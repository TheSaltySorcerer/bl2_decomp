"""Formal expandable BL2 decompilation network runner (pure Python 3 stdlib)."""

import argparse
import json
import os
import re
import socket
import subprocess
import sys
import time
from pathlib import Path
from urllib import error, parse, request

CREDS_PATH = Path.home() / ".bl2_runner_creds.json"
CURSOR_PATH = Path.home() / ".bl2_rolling_cursor.json"

SYSTEM_PROMPT = (
    "You are a senior C++ reverse-engineering compiler expert targeting MSVC 2010 SP1 (x86 32-bit, Borderlands 2).\n"
    "Output ONLY compilable C++ code matching the exact target function name and x86 assembly.\n"
    "NEVER use inline __asm, NEVER name a parameter 'this' (use 'this_ptr'), "
    "NEVER use #include, #define, #pragma, or any '#' preprocessor directive, and NEVER output prose."
)

GAMING_PROCS = {
    "borderlands2.exe", "borderlands3.exe", "cs2.exe", "valorant.exe", "cyberpunk2077.exe",
    "eldenring.exe", "helldivers2.exe", "baldursgate3.exe", "starfield.exe",
    "vodka.exe", "gta6.exe", "gtavi.exe",
    "fsd-win64-shipping.exe", "dontstarve_steam_x64.exe", "factorygame-win64-shipping.exe",
}

CPP_STARTERS = (
    "extern", "typedef", "struct", "int", "void", "unsigned", "char",
    "short", "long", "float", "double", "bool", "__", "//", "/*",
)

REASONING_MODELS = ("qwen3.8", "gpt-oss", "glm", "deepseek-r1", "qwq", "thinking")


def http_json(url: str, payload: dict | None = None, timeout: int = 30, api_key: str | None = None) -> dict:
    data = json.dumps(payload).encode("utf-8") if payload is not None else None
    headers = {"User-Agent": "BL2-NetworkRunner/1.0"}
    if payload is not None:
        headers["Content-Type"] = "application/json"
    if api_key:
        headers["Authorization"] = f"Bearer {api_key}"
    req = request.Request(url, data=data, headers=headers)
    try:
        with request.urlopen(req, timeout=timeout) as resp:
            return json.loads(resp.read().decode("utf-8"))
    except error.HTTPError as exc:
        body = ""
        try:
            body = exc.read().decode("utf-8", "ignore")[:240]
        except Exception:
            pass
        if exc.code == 401:
            print("[Runner] HTTP 401 Unauthorized — run: python runner/network_runner.py --register", flush=True)
        raise RuntimeError(f"HTTP {exc.code} {exc.reason}: {body}") from exc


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


def unload_ollama_vram(llm_url: str, model: str) -> None:
    if ":11434" not in llm_url:
        return
    try:
        p = parse.urlparse(llm_url)
        base = f"{p.scheme}://{p.netloc}"
        http_json(f"{base}/api/generate", payload={"model": model, "keep_alive": 0}, timeout=5)
    except Exception:
        pass


def infer_max_pdr(model_name: str, explicit_max_pdr: float | None) -> float:
    if explicit_max_pdr is not None:
        return explicit_max_pdr
    m = model_name.lower()
    if any(k in m for k in ("0.5b", "1b", "1.5b", "3b", "7b", "8b", "9b", "qwen3.5-9b")):
        return 3.5 if "9b" in m else 2.5
    if any(k in m for k in ("14b", "12b")):
        return 3.5
    if any(k in m for k in ("qwen3-coder-30b", "30b")):
        return 6.5
    return 10.0


def sanitize_cpp_for_gateway(code: str) -> str:
    """Sanitize Unicode punctuation, non-ASCII, '#' comments, trigraphs, digraphs, and size."""
    repls = {
        "\u2014": "-", "\u2013": "-", "\u2192": "->", "\u21d2": "->",
        "\u201c": '"', "\u201d": '"', "\u2018": "'", "\u2019": "'",
        "\u2026": "...", "\u00a0": " ",
    }
    for k, v in repls.items():
        code = code.replace(k, v)
    code = "".join(ch for ch in code if ch in ("\t", "\r", "\n") or 32 <= ord(ch) <= 126)
    lines = [ln for ln in code.splitlines() if not ln.lstrip().startswith("#")]
    code = "\n".join(lines).replace("#", "num").replace("??", "? ?").replace("%:", "% :")
    lines = code.splitlines()[:250]
    code = "\n".join(lines)
    if len(code) > 16000:
        code = code[:16000]
    return code.strip()


def strip_thinking(text: str) -> str:
    cleaned = re.sub(r"<\|channel>thought[\s\S]*?<channel\|>", "", text, flags=re.IGNORECASE)
    if re.search(r"<\|channel>thought", cleaned, flags=re.IGNORECASE):
        m = re.search(r"```(?:cpp|c\+\+|c)?\s*(.*?)```", cleaned, flags=re.DOTALL | re.IGNORECASE)
        cleaned = m.group(1) if m else re.sub(r"<\|channel>thought[\s\S]*$", "", cleaned, flags=re.IGNORECASE)
    cleaned = re.sub(r"<think>.*?</think>", "", cleaned, flags=re.DOTALL | re.IGNORECASE)
    if "<think>" in cleaned.lower():
        m = re.search(r"```(?:cpp|c\+\+|c)?\s*(.*?)```", cleaned, flags=re.DOTALL | re.IGNORECASE)
        cleaned = m.group(1) if m else re.sub(r"<think>.*$", "", cleaned, flags=re.DOTALL | re.IGNORECASE)
    fences = re.findall(r"```(?:cpp|c\+\+|c)?\s*(.*?)```", cleaned, flags=re.DOTALL | re.IGNORECASE)
    if fences:
        cleaned = max(fences, key=len).strip()
    lines = [ln for ln in cleaned.strip().splitlines() if not ln.lstrip().startswith("#")]
    for i, ln in enumerate(lines):
        if ln.lstrip().startswith(CPP_STARTERS):
            return sanitize_cpp_for_gateway("\n".join(lines[i:]).strip())
    return sanitize_cpp_for_gateway("\n".join(lines).strip())


def build_task_prompt(task: dict) -> str:
    disasm_raw = task.get("disassembly", [])
    if isinstance(disasm_raw, str):
        disasm_text = disasm_raw
    else:
        disasm_text = "\n".join(
            f"  {i['address']}:  {i['bytes']:12s}  {i['mnemonic']:8s} {i['op_str']}"
            for i in disasm_raw
        )

    inst_section = f"\n[TASK-SPECIFIC INSTRUCTIONS & CONTEXT]:\n{task['task_instructions']}\n" if task.get("task_instructions") else ""
    if task.get("semantic_flow"):
        inst_section += f"\n[SEMANTIC DATAFLOW & CALL TARGETS]:\n{task['semantic_flow']}\n"
    adv_section = f"\n[SUPERVISOR ADVERSARIAL ALERT]:\n{task['adversarial_warning']}\n" if task.get("adversarial_warning") else ""

    seed_code = task.get("seed_code", "")
    seed_pct = float(task.get("seed_pct") or 0.0)
    seed_origin = str(task.get("seed_origin") or "")
    seed_src = str(task.get("seed_source_addr") or "")
    seed_section = ""
    if seed_code:
        if seed_origin == "cpu_cross_match":
            src_lbl = f" FROM {seed_src}" if seed_src else ""
            seed_section = (
                f"\n[CPU CROSS-MATCH HEADSTART ({seed_pct:.1f}% STRUCTURAL OVERLAP{src_lbl}) "
                f"- USE AS A STARTING POINT & ADAPT TO TARGET ASSEMBLY]:\n```cpp\n{seed_code}\n```\n"
            )
        elif seed_pct >= 100.0:
            seed_section = f"\n[VERIFIED ARCHETYPE SIBLING TEMPLATE - ADAPT THIS WORKING CODE]:\n```cpp\n{seed_code}\n```\n"
        else:
            seed_section = f"\n[HIGH-WATER DRAFT ({seed_pct:.1f}% ACCURACY) - REFINE THIS BASE]:\n```cpp\n{seed_code}\n```\n"

    guardrail_section = f"\n[TACTICAL COMPILER GUARDRAIL]:\n{task['tactical_guardrail']}\n" if task.get("tactical_guardrail") else ""
    hint_section = f"\n[SUPERVISOR ARCHITECTURAL GUIDELINE]:\n{task['hints']}\n" if task.get("hints") else ""
    fb_section = f"\n[PRIOR COMPILER / TIER FEEDBACK]:\n{task['prior_feedback']}\n" if task.get("prior_feedback") else ""

    return (
        f"Target Function: {task.get('name')}\n"
        f"Virtual Address: {task.get('address')}\n"
        f"Size: {task.get('size')} bytes\n"
        f"Signature: {task.get('signature')}\n"
        f"{inst_section}{adv_section}{seed_section}{guardrail_section}{hint_section}{fb_section}\n"
        f"x86 Disassembly from Borderlands2.exe:\n{disasm_text}\n\n"
        f"Please generate the C++ function implementation matching this assembly."
    )


def choose_reasoning_effort(pdr: float, attempt: int) -> str:
    if pdr <= 3.0:
        return "low" if attempt <= 2 else "medium"
    if pdr <= 6.0:
        return "low" if attempt == 1 else "medium"
    return "medium" if attempt == 1 else "high"


def call_llm(
    llm_url: str,
    model: str,
    prompt: str,
    temperature: float = 0.2,
    max_tokens: int = 8192,
    reasoning_effort: str | None = None,
    llm_api_key: str | None = None,
) -> str:
    if ":11434" in llm_url and reasoning_effort in (None, "off", "none"):
        p = parse.urlparse(llm_url)
        endpoint = f"{p.scheme}://{p.netloc}/api/chat"
        payload = {
            "model": model,
            "messages": [
                {"role": "system", "content": SYSTEM_PROMPT},
                {"role": "user", "content": prompt},
            ],
            "think": False,
            "stream": False,
            "options": {"num_ctx": 6144, "num_predict": max_tokens, "temperature": temperature},
        }
        resp = http_json(endpoint, payload=payload, timeout=300)
        content = (resp.get("message") or {}).get("content") or ""
        return strip_thinking(content)

    endpoint = llm_url.rstrip("/") + "/chat/completions"
    payload = {
        "model": model,
        "messages": [
            {"role": "system", "content": SYSTEM_PROMPT},
            {"role": "user", "content": prompt},
        ],
        "max_tokens": max_tokens,
        "temperature": temperature,
        "stream": False,
    }
    if reasoning_effort:
        payload["reasoning_effort"] = "none" if reasoning_effort == "off" else reasoning_effort
    resp = http_json(endpoint, payload=payload, timeout=300, api_key=llm_api_key)
    msg = (resp.get("choices") or [{}])[0].get("message") or {}
    content = msg.get("content") or ""
    r_text = msg.get("reasoning") or msg.get("reasoning_content") or ""
    if not content.strip() and r_text:
        m = re.search(r"```(?:cpp|c\+\+|c)?\s*(.*?)```", r_text, flags=re.DOTALL | re.IGNORECASE)
        if m:
            content = m.group(1)
    return strip_thinking(content)


def infer_tier(model_name: str, explicit_tier: int | None) -> int:
    if explicit_tier is not None:
        return max(1, min(6, explicit_tier))
    m = model_name.lower()
    if any(k in m for k in ("120b", "320b", "coder-next", "qwen3-coder-next", "nemochonk", "95b", "80b")):
        return 4
    if any(k in m for k in ("flash-next", "125b", "qwen4-35b", "35b", "qwen4")):
        return 3
    if any(k in m for k in ("qwen3-coder-30b", "30b", "14b", "12b")):
        return 2
    if any(k in m for k in ("qwen3.5-9b", "9b", "8b", "7b", "3b", "1.5b", "1b", "0.5b", "fast")):
        return 1
    return 1


def release_lease(server: str, is_public: bool, worker_id: str, addr: str, api_key: str | None = None, rig: str = "default", exhausted: bool = False, tier: int = 1) -> None:
    if not addr:
        return
    try:
        if is_public:
            http_json(f"{server}/api/v1/release", payload={"rig": rig, "address": addr, "exhausted": exhausted, "tier": tier}, timeout=10, api_key=api_key)
        else:
            http_json(f"{server}/release?address={parse.quote(addr)}&exhausted={'1' if exhausted else '0'}&tier={tier}", timeout=10)
    except Exception:
        pass


def load_api_key(explicit_key: str | None) -> str | None:
    if explicit_key:
        return explicit_key.strip()
    if os.environ.get("BL2_API_KEY"):
        return os.environ["BL2_API_KEY"].strip()
    if CREDS_PATH.exists():
        try:
            return (json.loads(CREDS_PATH.read_text(encoding="utf-8-sig")).get("api_key") or "").strip() or None
        except Exception:
            pass
    return None


def load_rolling_cursor() -> str:
    if CURSOR_PATH.exists():
        try:
            return str(json.loads(CURSOR_PATH.read_text(encoding="utf-8-sig")).get("cursor") or "").strip()
        except Exception:
            pass
    return ""


def save_rolling_cursor(cursor: str) -> None:
    try:
        tmp = CURSOR_PATH.with_suffix(".json.tmp")
        tmp.write_text(json.dumps({"cursor": cursor}, indent=2), encoding="utf-8")
        os.replace(tmp, CURSOR_PATH)
    except Exception:
        pass


def detect_local_llm_url() -> str:
    """Auto-detect a running OpenAI-compatible local LLM server (llama-server/Strata, Ollama, LM Studio)."""
    candidates = [
        ("http://127.0.0.1:8081/v1", "llama-server / Strata (:8081)"),
        ("http://127.0.0.1:11434/v1", "Ollama (:11434)"),
        ("http://127.0.0.1:1234/v1", "LM Studio (:1234)"),
    ]
    for base_url, label in candidates:
        try:
            req = request.Request(f"{base_url}/models", headers={"Accept": "application/json"})
            with request.urlopen(req, timeout=1.5) as resp:
                if resp.status == 200:
                    print(f"[Runner] Auto-detected local LLM: {label} -> {base_url}", flush=True)
                    return base_url
        except Exception:
            continue
    return "http://127.0.0.1:8081/v1"


def do_register(server: str) -> int:
    import webbrowser
    res = None
    try:
        conn = http_json(f"{server}/api/v1/connect", payload={"agent_label": socket.gethostname()}, timeout=15)
        if conn.get("oauth_configured") and conn.get("device_code") and conn.get("approve_url"):
            user_code = conn.get("user_code", "")
            approve_url = conn["approve_url"]
            interval = max(2, int(conn.get("interval") or 5))
            expires_in = int(conn.get("expires_in") or 600)
            print("\n=== One-Click GitHub OAuth Connect ===", flush=True)
            print(f"Code: {user_code}", flush=True)
            print(f"Approve URL: {approve_url}", flush=True)
            open_q = input("Open approval page in your browser? (Y/n): ").strip().lower()
            if open_q in ("", "y", "yes"):
                try:
                    webbrowser.open(approve_url)
                except Exception:
                    pass
            print("Waiting for browser approval...", flush=True)
            deadline = time.time() + expires_in
            while time.time() < deadline:
                time.sleep(interval)
                try:
                    poll = http_json(f"{server}/api/v1/connect/poll", payload={"device_code": conn["device_code"]}, timeout=15)
                except Exception:
                    continue
                if poll.get("status") == "approved" and poll.get("api_key"):
                    res = poll
                    break
                if poll.get("status") in ("expired", "claimed"):
                    break
    except Exception:
        res = None

    if not res:
        pat_url = "https://github.com/settings/tokens/new?description=bl2_decomp&scopes="
        print("\nGitHub linking is required so every verified match is attributed to your GitHub account.", flush=True)
        print(f"Quickest option (zero checkboxes needed): {pat_url}", flush=True)
        choice = input("Register via [1] zero-scope GitHub PAT (recommended) or [2] GitHub bio/Gist challenge? (1/2): ").strip()
        if choice == "1":
            open_q = input("Open the pre-filled GitHub token page in your browser? (y/N): ").strip().lower()
            if open_q in ("y", "yes"):
                try:
                    webbrowser.open(pat_url)
                except Exception:
                    pass
            pat = input("Paste GitHub PAT: ").strip()
            res = http_json(f"{server}/api/v1/register", payload={"github_token": pat}, timeout=15)
        else:
            uname = input("Enter GitHub username: ").strip()
            ch = http_json(f"{server}/api/v1/register/challenge", payload={"github_username": uname}, timeout=15)
            print(f"\nChallenge code: {ch['challenge']}\n{ch['instructions']}")
            input("Press Enter once added to your bio or public Gist...")
            res = http_json(f"{server}/api/v1/register/verify", payload={"github_username": uname}, timeout=15)

    if not res or not res.get("api_key"):
        print(f"[Register] Failed: {res}", file=sys.stderr, flush=True)
        return 1

    CREDS_PATH.write_text(json.dumps({
        "server": server,
        "github_login": res.get("github_login"),
        "api_key": res.get("api_key"),
    }, indent=2), encoding="utf-8")
    print(f"[Register] Registered as {res.get('github_login')}! Saved credentials to {CREDS_PATH}")
    return 0


def main() -> int:
    ap = argparse.ArgumentParser(description="BL2 Decomp Expandable Network Runner")
    ap.add_argument("--server", default="https://bl2.cryptid.systems", help="Gateway/server URL")
    ap.add_argument("--llm", default=None, help="OpenAI-compatible LLM base URL (auto-detects :8081 llama-server, :11434 Ollama, :1234 LM Studio)")
    ap.add_argument("--model", default="qwen2.5-coder:7b", help="Model name")
    ap.add_argument("--worker-id", default=f"net_worker_{os.getpid()}")
    ap.add_argument("--handle", default=None, help="Alias for --rig")
    ap.add_argument("--rig", default=None, help="Rig label (defaults to sanitized hostname)")
    ap.add_argument("--api-key", default=None, help="Gateway API key (or BL2_API_KEY env / ~/.bl2_runner_creds.json)")
    ap.add_argument("--llm-api-key", default=None, help="Optional Bearer API key for --llm endpoint (or LLM_API_KEY env)")
    ap.add_argument("--register", action="store_true", help="Register GitHub username and save ~/.bl2_runner_creds.json")
    ap.add_argument("--mode", choices=("normal", "rolling-highwater", "rolling_highwater"), default="normal", help="Task selection mode")
    ap.add_argument("--max-attempts", type=int, default=None, help="Max attempts per function (0 = unlimited; default: 0 in normal mode, 5 in rolling_highwater mode)")
    ap.add_argument("--enable-attempt-limits", action="store_true", help="Re-enable legacy artificial attempt limits (3 base tries, +2 on improvement up to 11/15 by PDR, stagnant-limit 3). Off by default (unlimited).")
    ap.add_argument("--stagnant-limit", type=int, default=None, help="Early-exit after N identical/flat attempts (0 = never stop early; default 5, or 3 with --enable-attempt-limits)")
    ap.add_argument("--tier", type=int, default=None)
    ap.add_argument("--max-pdr", type=float, default=None)
    ap.add_argument("--max-tokens", type=int, default=8192)
    ap.add_argument("--reasoning-mode", choices=("auto", "off", "on"), default="auto")
    ap.add_argument("--git-pull", action="store_true")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--test", action="store_true", help="Fetch one practice task (mode=test), run 1 non-mutating verification, and exit")
    ap.add_argument("--no-gaming-shield", action="store_true", help="Keep running during games (rely on OS process priority instead of pausing)")
    args = ap.parse_args()

    server = args.server.rstrip("/")
    if args.register:
        return do_register(server)

    llm_url = args.llm or detect_local_llm_url()
    args.llm = llm_url

    raw_rig = args.rig or args.handle or socket.gethostname()
    rig_name = re.sub(r"[^A-Za-z0-9_-]", "_", raw_rig)[:32] or "default"
    worker_id = rig_name
    api_key = load_api_key(args.api_key)
    tier = infer_tier(args.model, args.tier)
    is_public = "bl2.cryptid.systems" in args.server or ":8085" in args.server
    max_pdr = infer_max_pdr(args.model, args.max_pdr)
    server = args.server.rstrip("/")
    use_reasoning = (
        args.reasoning_mode == "on"
        or (args.reasoning_mode == "auto" and any(k in args.model.lower() for k in REASONING_MODELS))
    )

    if args.git_pull:
        subprocess.run(["git", "pull", "--ff-only"], check=False)

    if args.dry_run:
        status_ep = f"{server}/api/v1/stats" if is_public else f"{server}/status"
        status = http_json(status_ep, timeout=5)
        mode_param_dr = "rolling_highwater" if args.mode in ("rolling-highwater", "rolling_highwater") else "normal"
        eff_max_att = (3 if args.enable_attempt_limits else (5 if mode_param_dr == "rolling_highwater" else 0)) if args.max_attempts is None else max(0, int(args.max_attempts))
        eff_stag = (3 if args.enable_attempt_limits else 5) if args.stagnant_limit is None else max(0, int(args.stagnant_limit))
        print(json.dumps({
            "dry_run": True,
            "server": server,
            "llm": args.llm,
            "model": args.model,
            "worker_id": worker_id,
            "tier": args.tier,
            "max_pdr": max_pdr,
            "enable_attempt_limits": bool(args.enable_attempt_limits),
            "max_attempts": eff_max_att,
            "stagnant_limit": eff_stag,
            "timeouts_seconds": {"submit": 135, "task": 75, "hints": 20, "sweep": 40, "release": 10},
            "server_status": status.get("whole_project", {}),
            "active_game": detect_active_game(),
        }, indent=2))
        return 0

    if args.test:
        if is_public and not api_key:
            print("[Runner] Missing GitHub contributor API key. Run `python runner/network_runner.py --register` first.", file=sys.stderr, flush=True)
            return 1
        t_ep = f"{server}/api/v1/task?mode=test" if is_public else f"{server}/task?tier=1&max_pdr=2.0"
        t_obj = http_json(t_ep, headers=({"Authorization": f"Bearer {api_key}"} if api_key else None), timeout=30)
        if t_obj.get("status") != "assigned":
            print(json.dumps({"test_mode": True, "status": t_obj.get("status", "empty")}, indent=2))
            return 0
        print(f"[Practice] Got {t_obj.get('address')} ({t_obj.get('size')}B, unit={t_obj.get('unit')}). Querying {args.model}...")
        prompt = build_prompt(t_obj)
        llm_out = call_llm(args.llm, args.model, prompt, max_tokens=args.max_tokens, llm_api_key=args.llm_api_key, use_reasoning=use_reasoning)
        cand = extract_cpp_code(llm_out)
        if not cand:
            print("[Practice] LLM did not return a C++ block; pipeline connectivity OK.")
            return 0
        sub_ep = f"{server}/api/v1/submit" if is_public else f"{server}/submit"
        sub_res = http_json(
            sub_ep,
            payload={"unit": t_obj.get("unit"), "address": t_obj.get("address"), "size": t_obj.get("size"), "code": cand, "test_mode": True, "rig": rig_name},
            headers=({"Authorization": f"Bearer {api_key}"} if api_key else None),
            timeout=110,
        )
        print(json.dumps({"test_mode": True, "address": t_obj.get("address"), "result": sub_res}, indent=2))
        return 0

    if is_public and not api_key and not args.dry_run:
        print(
            "[Runner] Missing GitHub contributor API key. Run `python runner/network_runner.py --register` "
            "(or set BL2_API_KEY) so matches are attributed to your GitHub account.",
            file=sys.stderr,
            flush=True,
        )
        return 1

    if not is_public:
        try:
            http_json(f"{server}/register_worker", payload={
                "worker_id": worker_id, "model": args.model, "tier": args.tier
            }, timeout=10)
        except Exception:
            pass

    llm_api_key = (args.llm_api_key or os.environ.get("LLM_API_KEY") or "").strip() or None
    mode_param = "rolling_highwater" if args.mode in ("rolling-highwater", "rolling_highwater") else "normal"
    rolling_cursor = load_rolling_cursor() if mode_param == "rolling_highwater" else ""

    while True:
        active_game = None if args.no_gaming_shield else detect_active_game()
        if active_game:
            print(f"[GamingShield] Active game '{active_game}' — pausing with 0 VRAM.", flush=True)
            unload_ollama_vram(args.llm, args.model)
            time.sleep(15)
            continue

        try:
            if is_public:
                q_params = {"rig": rig_name, "tier": tier, "max_pdr": max_pdr}
                if mode_param == "rolling_highwater":
                    q_params["mode"] = "rolling_highwater"
                    if rolling_cursor:
                        q_params["cursor"] = rolling_cursor
                q = parse.urlencode(q_params)
                task = http_json(f"{server}/api/v1/task?{q}", timeout=75, api_key=api_key)
            else:
                q_params = {"worker_id": worker_id, "tier": tier, "max_pdr": max_pdr}
                if mode_param == "rolling_highwater":
                    q_params["mode"] = "rolling_highwater"
                    if rolling_cursor:
                        q_params["cursor"] = rolling_cursor
                q = parse.urlencode(q_params)
                task = http_json(f"{server}/task?{q}", timeout=75)
        except Exception as exc:
            msg = str(exc)
            print(f"[Runner] /task error: {msg}", flush=True)
            if is_public and ("401" in msg or "Unauthorized" in msg):
                print(
                    "[Runner] Authentication rejected (HTTP 401). Re-run `python runner/network_runner.py --register`.",
                    file=sys.stderr,
                    flush=True,
                )
                return 1
            time.sleep(5)
            continue

        if task.get("status") != "assigned":
            if mode_param == "rolling_highwater" and rolling_cursor:
                rolling_cursor = ""
                save_rolling_cursor(rolling_cursor)
            time.sleep(10)
            continue

        addr = task.get("address", "")
        unit = task.get("unit", "")
        fn_size = int(task.get("size", 32) or 32)
        pdr = float(task.get("pdr") or 5.0)
        op_hash = str(task.get("opcode_hash") or "")
        prompt = build_task_prompt(task)

        best_pct = 0.0 if task.get("seed_origin") in ("cpu_cross_match", "archetype", "lifter") else float(task.get("seed_pct") or 0.0)
        best_code = str(task.get("seed_code") or "")
        best_diff = ""
        last_fb = ""
        stagnant = 0
        prev_code = ""
        prev_pct = -1.0
        if args.enable_attempt_limits:
            if args.max_attempts is None:
                current_cap, max_cap = (3, 11 if pdr <= 6.0 else 15)
            else:
                max_att = max(0, int(args.max_attempts))
                current_cap, max_cap = max_att, max_att
            stag_lim = 3 if args.stagnant_limit is None else max(0, int(args.stagnant_limit))
        else:
            if mode_param == "rolling_highwater":
                max_att = 5 if args.max_attempts is None else max(0, int(args.max_attempts))
            else:
                max_att = 0 if args.max_attempts is None else max(0, int(args.max_attempts))
            current_cap, max_cap = max_att, max_att
            stag_lim = 5 if args.stagnant_limit is None else max(0, int(args.stagnant_limit))
        cap_str = "inf" if current_cap == 0 else str(current_cap)
        matched = False
        interrupted_by_game = False
        cached_hints_fb = None
        cached_hints_ctx = ""

        attempt = 0
        try:
            while current_cap == 0 or attempt < current_cap:
                mid_game = None if args.no_gaming_shield else detect_active_game()
                if mid_game:
                    print(f"[GamingShield] Active game '{mid_game}' mid-task — unloading VRAM & releasing {addr}.", flush=True)
                    unload_ollama_vram(args.llm, args.model)
                    interrupted_by_game = True
                    break

                attempt += 1
                t0 = time.time()
                aprompt = prompt
                if attempt > 1 and (best_code or last_fb):
                    fb_parts = []
                    if best_code and best_pct > 0.0:
                        fb_parts.append(f"Best partial match so far ({best_pct:.1f}%):\n```cpp\n{best_code[:900]}\n```")
                    if best_diff:
                        fb_parts.append(f"Best diff:\n{best_diff[:400]}")
                    if last_fb:
                        fb_parts.append(f"Latest feedback:\n{last_fb[:500]}")
                    if stagnant >= 1:
                        fb_parts.append(
                            "STAGNANT-MATCH ALERT: Your previous attempt repeated identical code or match_pct. "
                            "You MUST change the control flow, stack variable layout, or instruction sequence."
                        )
                    aprompt += "\n\n[PREVIOUS ATTEMPT FEEDBACK — REFINE BEST PARTIAL & FIX ERRORS]:\n" + "\n".join(fb_parts)[:1600]

                if attempt == 1 or last_fb != cached_hints_fb:
                    try:
                        hints_ep = f"{server}/api/v1/hints" if is_public else f"{server}/mv_examples"
                        mv = http_json(hints_ep, payload={
                            "rig": rig_name,
                            "address": addr,
                            "disassembly": task.get("disassembly", []),
                            "opcode_hash": op_hash,
                            "error_text": last_fb,
                            "limit": 3,
                        }, timeout=20, api_key=api_key if is_public else None)
                        cached_hints_fb = last_fb
                        if (attempt == 1 and mv.get("has_exact_twin")) or (attempt >= 2 and mv.get("formatted_context")):
                            cached_hints_ctx = str(mv.get("formatted_context") or "")
                        else:
                            cached_hints_ctx = ""
                    except Exception:
                        cached_hints_ctx = ""
                if cached_hints_ctx:
                    aprompt += f"\n\n{cached_hints_ctx}"

                if current_cap > 0:
                    remaining = max(0, current_cap - attempt)
                    ext_note = f" (improves extend +2 up to {max_cap})" if args.enable_attempt_limits and current_cap < max_cap else ""
                    budget_line = f"[ATTEMPT BUDGET]: Attempt {attempt}/{current_cap} ({remaining} retries remaining after this attempt{ext_note}; stagnant_limit={'off' if stag_lim == 0 else stag_lim})."
                else:
                    budget_line = f"[ATTEMPT BUDGET]: Attempt {attempt} (unlimited retries; stagnant_limit={'off' if stag_lim == 0 else stag_lim})."
                aprompt += f"\n\n{budget_line}"

                temp = 0.2 if stagnant == 0 else (0.55 if stagnant == 1 else 0.8)
                effort = "none" if args.reasoning_mode == "off" else (choose_reasoning_effort(pdr, attempt) if use_reasoning else None)
                try:
                    code = call_llm(
                        args.llm, args.model, aprompt,
                        temperature=temp, max_tokens=args.max_tokens, reasoning_effort=effort,
                        llm_api_key=llm_api_key,
                    )
                    if not code.strip():
                        print(f"[Runner] empty code after strip_thinking (skipping submit)", flush=True)
                        use_reasoning = False
                        continue
                    if is_public:
                        res = http_json(f"{server}/api/v1/submit", payload={
                            "rig": rig_name, "tier": tier, "unit": unit, "address": addr, "size": fn_size, "code": code,
                        }, timeout=135, api_key=api_key)
                    else:
                        res = http_json(f"{server}/submit", payload={
                            "unit": unit, "address": addr, "size": fn_size,
                            "code": code, "worker_id": worker_id, "worker_tier": tier,
                        }, timeout=135)
                except Exception as exc:
                    print(f"[Runner] {worker_id} {addr} att={attempt}/{cap_str} error: {exc}", flush=True)
                    time.sleep(5)
                    continue

                dt = round(time.time() - t0, 2)
                pct = float(res.get("match_pct", 0.0) or 0.0)
                st = str(res.get("status", "unknown"))
                if res.get("best_code") and float(res.get("best_match_pct", pct) or 0.0) >= best_pct:
                    best_code = str(res.get("best_code") or "")
                elif pct >= best_pct and code:
                    best_code = code
                if res.get("diff") and pct >= best_pct:
                    best_diff = str(res.get("diff") or "")

                if pct > best_pct:
                    best_pct = pct
                    stagnant = 0
                    if args.enable_attempt_limits and current_cap > 0 and current_cap < max_cap:
                        current_cap = min(max_cap, current_cap + 2)
                        cap_str = str(current_cap)
                elif attempt > 1 and (code.strip() == prev_code.strip() or pct == prev_pct):
                    stagnant += 1
                else:
                    stagnant = 0
                prev_code, prev_pct = code, pct

                fb_vals = [str(res.get(k)) for k in ("error", "reason", "compiler_error", "feedback", "diff", "message", "error_snippet") if res.get(k)]
                last_fb = " | ".join(fb_vals)[:800]

                print(f"[Runner] {worker_id} {addr} att={attempt}/{cap_str} pct={pct:.1f}% best={best_pct:.1f}% status={st} ({dt}s)", flush=True)
                if st == "accepted" and pct >= 100.0:
                    matched = True
                    print(f"[Runner] MATCHED {addr} (100.0%) in {attempt} attempts!", flush=True)
                    try:
                        if is_public:
                            sw = http_json(f"{server}/api/v1/sweep", payload={"address": addr, "max_siblings": 25}, timeout=40, api_key=api_key)
                        else:
                            sw = http_json(f"{server}/sweep_siblings", payload={"address": addr, "max_siblings": 25}, timeout=40)
                        scnt = int(sw.get("count") or 0)
                        if scnt > 0:
                            print(f"[Runner] SWEEP MULTIPLIER: +{scnt} sibling functions matched from {addr}!", flush=True)
                    except Exception:
                        pass
                    break
                if stag_lim > 0 and stagnant >= stag_lim:
                    break
        finally:
            if not matched:
                release_lease(
                    server, is_public, worker_id, addr,
                    api_key=api_key, rig=rig_name,
                    exhausted=(not interrupted_by_game), tier=tier,
                )
            if mode_param == "rolling_highwater" and not interrupted_by_game:
                rolling_cursor = str(task.get("next_cursor") or addr or "")
                save_rolling_cursor(rolling_cursor)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
