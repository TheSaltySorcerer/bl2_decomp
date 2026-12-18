"""Formal expandable BL2 decompilation network runner (pure Python 3 stdlib)."""

import argparse
import json
import os
import re
import subprocess
import sys
import time
from pathlib import Path
from urllib import error, parse, request

SYSTEM_PROMPT = (
    "You are a senior C++ reverse-engineering compiler expert targeting MSVC 2010 SP1 (x86 32-bit, Borderlands 2).\n"
    "Output ONLY compilable C++ code matching the exact target function name and x86 assembly.\n"
    "NEVER use inline __asm, NEVER name a parameter 'this' (use 'this_ptr'), and NEVER output prose."
)

GAMING_PROCS = {
    "borderlands2.exe", "cs2.exe", "valorant.exe", "cyberpunk2077.exe",
    "eldenring.exe", "helldivers2.exe", "baldursgate3.exe", "starfield.exe",
    "vodka.exe", "gta6.exe", "gtavi.exe",
}


def http_json(url: str, payload: dict | None = None, timeout: int = 30) -> dict:
    data = json.dumps(payload).encode("utf-8") if payload is not None else None
    headers = {"User-Agent": "BL2-NetworkRunner/1.0"}
    if payload is not None:
        headers["Content-Type"] = "application/json"
    req = request.Request(url, data=data, headers=headers)
    with request.urlopen(req, timeout=timeout) as resp:
        return json.loads(resp.read().decode("utf-8"))


def detect_active_game() -> str | None:
    if sys.platform != "win32":
        return None
    try:
        out = subprocess.check_output(["tasklist", "/FO", "CSV", "/NH"], text=True, timeout=5)
        for line in out.splitlines():
            exe = line.split(",")[0].strip('"').lower()
            if exe in GAMING_PROCS:
                return exe
    except Exception:
        pass
    return None


def infer_max_pdr(model_name: str, explicit_max_pdr: float | None) -> float:
    if explicit_max_pdr is not None:
        return explicit_max_pdr
    m = model_name.lower()
    if any(k in m for k in ("0.5b", "1b", "1.5b", "3b", "7b", "8b")):
        return 2.5
    if any(k in m for k in ("14b", "12b")):
        return 3.5
    return 10.0


def strip_thinking(text: str) -> str:
    cleaned = re.sub(r"<think>.*?</think>", "", text, flags=re.DOTALL | re.IGNORECASE)
    if "<think>" in cleaned.lower():
        m = re.search(r"```(?:cpp|c\+\+|c)?\s*(.*?)```", cleaned, flags=re.DOTALL | re.IGNORECASE)
        cleaned = m.group(1) if m else re.sub(r"<think>.*$", "", cleaned, flags=re.DOTALL | re.IGNORECASE)
    fences = re.findall(r"```(?:cpp|c\+\+|c)?\s*(.*?)```", cleaned, flags=re.DOTALL | re.IGNORECASE)
    if fences:
        return max(fences, key=len).strip()
    return cleaned.strip()


def build_task_prompt(task: dict) -> str:
    disasm_raw = task.get("disassembly", [])
    if isinstance(disasm_raw, str):
        disasm_text = disasm_raw
    else:
        disasm_text = "\n".join(
            f"  {i['address']}:  {i['bytes']:12s}  {i['mnemonic']:8s} {i['op_str']}"
            for i in disasm_raw
        )
    seed_code = task.get("seed_code", "")
    seed_pct = float(task.get("seed_pct") or 0.0)
    seed_sec = f"\n[SEED ({seed_pct:.1f}%)]:\n```cpp\n{seed_code}\n```\n" if seed_code else ""
    hints = f"\n[HINTS]:\n{task['hints']}\n" if task.get("hints") else ""
    return (
        f"Target Function: {task.get('name')}\n"
        f"Virtual Address: {task.get('address')}\n"
        f"Size: {task.get('size')} bytes\n"
        f"Signature: {task.get('signature')}\n"
        f"{seed_sec}{hints}\n"
        f"x86 Disassembly:\n{disasm_text}\n\n"
        f"Generate the exact C++ function implementation."
    )


def call_llm(llm_url: str, model: str, prompt: str, temperature: float = 0.2) -> str:
    endpoint = llm_url.rstrip("/") + "/chat/completions"
    payload = {
        "model": model,
        "messages": [
            {"role": "system", "content": SYSTEM_PROMPT},
            {"role": "user", "content": prompt},
        ],
        "max_tokens": 2048,
        "temperature": temperature,
    }
    resp = http_json(endpoint, payload=payload, timeout=300)
    content = ((resp.get("choices") or [{}])[0].get("message") or {}).get("content") or ""
    return strip_thinking(content)


def main() -> int:
    ap = argparse.ArgumentParser(description="BL2 Decomp Expandable Network Runner")
    ap.add_argument("--server", default="https://bl2.cryptid.systems", help="Gateway/server URL")
    ap.add_argument("--llm", required=True, help="OpenAI-compatible LLM base URL, e.g. http://127.0.0.1:8081/v1")
    ap.add_argument("--model", required=True, help="Model name")
    ap.add_argument("--worker-id", default=f"net_worker_{os.getpid()}")
    ap.add_argument("--handle", default=None, help="Public contributor handle (alias for --worker-id)")
    ap.add_argument("--tier", type=int, default=1)
    ap.add_argument("--max-pdr", type=float, default=None)
    ap.add_argument("--git-pull", action="store_true")
    ap.add_argument("--dry-run", action="store_true")
    args = ap.parse_args()

    worker_id = args.handle or args.worker_id
    is_public = "bl2.cryptid.systems" in args.server or ":8085" in args.server
    max_pdr = infer_max_pdr(args.model, args.max_pdr)
    server = args.server.rstrip("/")

    if args.git_pull:
        subprocess.run(["git", "pull", "--ff-only"], check=False)

    if args.dry_run:
        status_ep = f"{server}/api/v1/stats" if is_public else f"{server}/status"
        status = http_json(status_ep, timeout=5)
        print(json.dumps({
            "dry_run": True,
            "server": server,
            "llm": args.llm,
            "model": args.model,
            "worker_id": worker_id,
            "tier": args.tier,
            "max_pdr": max_pdr,
            "server_status": status.get("whole_project", {}),
            "active_game": detect_active_game(),
        }, indent=2))
        return 0

    if not is_public:
        try:
            http_json(f"{server}/register_worker", payload={
                "worker_id": worker_id, "model": args.model, "tier": args.tier
            }, timeout=10)
        except Exception:
            pass

    while True:
        active_game = detect_active_game()
        if active_game:
            print(f"[GamingShield] Active game '{active_game}' — pausing with 0 VRAM.", flush=True)
            time.sleep(15)
            continue
        try:
            if is_public:
                q = parse.urlencode({"handle": worker_id, "max_pdr": max_pdr})
                task = http_json(f"{server}/api/v1/task?{q}", timeout=15)
            else:
                q = parse.urlencode({"worker_id": worker_id, "tier": args.tier, "max_pdr": max_pdr})
                task = http_json(f"{server}/task?{q}", timeout=15)
        except Exception as exc:
            print(f"[Runner] /task error: {exc}", flush=True)
            time.sleep(5)
            continue

        if task.get("status") != "assigned":
            time.sleep(10)
            continue

        addr = task.get("address", "")
        unit = task.get("unit", "")
        fn_size = int(task.get("size", 32) or 32)
        pdr = float(task.get("pdr") or 5.0)
        op_hash = str(task.get("opcode_hash") or "")
        prompt = build_task_prompt(task)

        best_pct = float(task.get("seed_pct") or 0.0)
        best_code = str(task.get("seed_code") or "")
        last_fb = ""
        stagnant = 0
        prev_code = ""
        prev_pct = -1.0
        current_cap, max_cap = (3, 10) if pdr <= 3.0 else ((4, 14) if pdr <= 6.0 else (5, 18))

        attempt = 0
        while attempt < current_cap:
            attempt += 1
            aprompt = prompt
            if attempt > 1 and (best_code or last_fb):
                aprompt += f"\n\n[FEEDBACK ({best_pct:.1f}%)]:\n{last_fb[:600]}"
            try:
                hints_ep = f"{server}/api/v1/hints" if is_public else f"{server}/mv_examples"
                mv = http_json(hints_ep, payload={
                    "address": addr,
                    "disassembly": task.get("disassembly", []),
                    "opcode_hash": op_hash,
                    "error_text": last_fb,
                    "limit": 3,
                }, timeout=10)
                if (attempt == 1 and mv.get("has_exact_twin")) or (attempt >= 2 and mv.get("formatted_context")):
                    aprompt += f"\n\n{mv['formatted_context']}"
            except Exception:
                pass

            temp = 0.2 if stagnant == 0 else (0.55 if stagnant == 1 else 0.8)
            try:
                code = call_llm(args.llm, args.model, aprompt, temperature=temp)
                if is_public:
                    res = http_json(f"{server}/api/v1/submit", payload={
                        "handle": worker_id, "unit": unit, "address": addr, "size": fn_size, "code": code,
                    }, timeout=30)
                else:
                    res = http_json(f"{server}/submit", payload={
                        "unit": unit, "address": addr, "size": fn_size,
                        "code": code, "worker_id": worker_id, "worker_tier": args.tier,
                    }, timeout=30)
            except Exception as exc:
                print(f"[Runner] attempt {attempt} error: {exc}", flush=True)
                time.sleep(5)
                continue

            pct = float(res.get("match_pct", 0.0) or 0.0)
            if pct > best_pct:
                best_pct = pct
                best_code = code
                current_cap = min(max_cap, current_cap + 2)
                stagnant = 0
            elif attempt > 1 and (code.strip() == prev_code.strip() or pct == prev_pct):
                stagnant += 1
            else:
                stagnant = 0
            prev_code, prev_pct = code, pct
            last_fb = str(res.get("error_snippet") or res.get("diff") or "")

            if res.get("status") == "accepted" and pct >= 100.0:
                print(f"[Runner] MATCHED {addr} (100.0%) in {attempt} attempts!", flush=True)
                break
            if stagnant >= 3:
                break
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
