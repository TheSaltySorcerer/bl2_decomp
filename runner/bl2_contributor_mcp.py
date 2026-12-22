#!/usr/bin/env python3
"""Borderlands 2 Decompilation — Plug-and-Play Contributor MCP Server & CLI.

Pure Python 3 stdlib (zero third-party dependencies).
Supports:
  1. MCP stdio JSON-RPC 2.0 server (default when invoked with no --cli flag)
  2. Direct CLI mode:
       python runner/bl2_contributor_mcp.py --cli <tool_name> '<json_args>'
"""

from __future__ import annotations

import argparse
import json
import os
import socket
import sys
import urllib.error
import urllib.parse
import urllib.request
from pathlib import Path
from typing import Any, Optional

DEFAULT_SERVER = os.environ.get("BL2_SERVER_URL", "https://bl2.cryptid.systems").rstrip("/")
CREDS_PATH = Path.home() / ".bl2_runner_creds.json"

if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8")
if hasattr(sys.stderr, "reconfigure"):
    sys.stderr.reconfigure(encoding="utf-8")


def _load_api_key() -> str:
    env_key = os.environ.get("BL2_API_KEY", "").strip()
    if env_key:
        return env_key
    if CREDS_PATH.exists():
        try:
            data = json.loads(CREDS_PATH.read_text(encoding="utf-8-sig"))
            return str(data.get("api_key", "")).strip()
        except Exception:
            pass
    return ""


def _default_rig() -> str:
    raw = socket.gethostname() or "default"
    clean = "".join(ch if ch.isalnum() or ch in "-_" else "_" for ch in raw)
    return clean[:32] or "default"


def _http_json(
    method: str,
    path: str,
    payload: Optional[dict[str, Any]] = None,
    auth: bool = True,
    timeout: float = 30.0,
) -> dict[str, Any]:
    url = f"{DEFAULT_SERVER}{path}"
    headers = {
        "Accept": "application/json",
        "User-Agent": "BL2-Contributor-MCP/1.0",
    }
    if auth:
        key = _load_api_key()
        if not key:
            return {
                "error": "Missing API key. Run: python runner/network_runner.py --register (or set BL2_API_KEY)."
            }
        headers["Authorization"] = f"Bearer {key}"

    data = None
    if payload is not None:
        headers["Content-Type"] = "application/json"
        data = json.dumps(payload).encode("utf-8")

    req = urllib.request.Request(url, data=data, headers=headers, method=method)
    try:
        with urllib.request.urlopen(req, timeout=timeout) as resp:
            raw = resp.read().decode("utf-8")
            return json.loads(raw) if raw else {"status": resp.status}
    except urllib.error.HTTPError as exc:
        body = exc.read().decode("utf-8", errors="replace")
        try:
            err_json = json.loads(body)
        except Exception:
            err_json = {"raw": body[:500]}
        return {"error": f"HTTP {exc.code}", "details": err_json}
    except Exception as exc:
        return {"error": repr(exc)}


TOOLS_SPEC: list[dict[str, Any]] = [
    {
        "name": "bl2_get_stats",
        "description": "Get live Borderlands 2 decompilation progress, tier demand, and GitHub leaderboard.",
        "inputSchema": {"type": "object", "properties": {}, "required": []},
    },
    {
        "name": "bl2_get_task",
        "description": "Lease the next unmatched BL2 function (returning disassembly, callgraph hints, and best partial-match seed).",
        "inputSchema": {
            "type": "object",
            "properties": {
                "tier": {"type": "integer", "default": 1},
                "max_pdr": {"type": "number", "default": 6.0},
                "rig": {"type": "string"},
            },
            "required": [],
        },
    },
    {
        "name": "bl2_get_hints",
        "description": "Query server-side MindVault structural BL2 examples (matched=1 100.0% C++).",
        "inputSchema": {
            "type": "object",
            "properties": {
                "address": {"type": "string"},
                "disassembly": {"type": ["string", "array"]},
                "opcode_hash": {"type": "string", "default": ""},
                "error_text": {"type": "string", "default": ""},
                "limit": {"type": "integer", "default": 3},
            },
            "required": ["address", "disassembly"],
        },
    },
    {
        "name": "bl2_submit_code",
        "description": "Submit candidate MSVC 2010 C++ code for server-side compilation, byte-matching, and sibling sweeping.",
        "inputSchema": {
            "type": "object",
            "properties": {
                "address": {"type": "string"},
                "unit": {"type": "string"},
                "size": {"type": "integer"},
                "code": {"type": "string"},
                "tier": {"type": "integer", "default": 1},
                "rig": {"type": "string"},
            },
            "required": ["address", "unit", "size", "code"],
        },
    },
    {
        "name": "bl2_sweep_siblings",
        "description": "Trigger bounded server-side CPU sibling/template sweep after matching a function.",
        "inputSchema": {
            "type": "object",
            "properties": {
                "address": {"type": "string"},
                "max_siblings": {"type": "integer", "default": 25},
            },
            "required": ["address"],
        },
    },
    {
        "name": "bl2_release_task",
        "description": "Release an active function lease; if exhausted=true, escalates the function to tier + 1.",
        "inputSchema": {
            "type": "object",
            "properties": {
                "address": {"type": "string"},
                "exhausted": {"type": "boolean", "default": False},
                "tier": {"type": "integer", "default": 1},
                "rig": {"type": "string"},
            },
            "required": ["address"],
        },
    },
]


def call_tool(name: str, args: dict[str, Any]) -> dict[str, Any]:
    rig = str(args.get("rig") or _default_rig())
    if name == "bl2_get_stats":
        return _http_json("GET", "/api/v1/stats", auth=False)
    if name == "bl2_get_task":
        qs = urllib.parse.urlencode(
            {
                "tier": int(args.get("tier", 1)),
                "max_pdr": float(args.get("max_pdr", 6.0)),
                "rig": rig,
            }
        )
        return _http_json("GET", f"/api/v1/task?{qs}", auth=True)
    if name == "bl2_get_hints":
        return _http_json(
            "POST",
            "/api/v1/hints",
            payload={
                "address": args["address"],
                "disassembly": args["disassembly"],
                "opcode_hash": args.get("opcode_hash", ""),
                "error_text": args.get("error_text", ""),
                "limit": int(args.get("limit", 3)),
            },
            auth=True,
        )
    if name == "bl2_submit_code":
        return _http_json(
            "POST",
            "/api/v1/submit",
            payload={
                "address": args["address"],
                "unit": args["unit"],
                "size": int(args["size"]),
                "code": args["code"],
                "tier": int(args.get("tier", 1)),
                "rig": rig,
            },
            auth=True,
            timeout=60.0,
        )
    if name == "bl2_sweep_siblings":
        return _http_json(
            "POST",
            "/api/v1/sweep",
            payload={
                "address": args["address"],
                "max_siblings": int(args.get("max_siblings", 25)),
            },
            auth=True,
            timeout=60.0,
        )
    if name == "bl2_release_task":
        return _http_json(
            "POST",
            "/api/v1/release",
            payload={
                "address": args["address"],
                "exhausted": bool(args.get("exhausted", False)),
                "tier": int(args.get("tier", 1)),
                "rig": rig,
            },
            auth=True,
        )
    return {"error": f"Unknown tool: {name}"}


def _write_mcp(obj: dict[str, Any]) -> None:
    sys.stdout.write(json.dumps(obj) + "\n")
    sys.stdout.flush()


def run_mcp_stdio() -> int:
    for line in sys.stdin:
        line = line.strip()
        if not line:
            continue
        try:
            req = json.loads(line)
        except json.JSONDecodeError:
            continue
        req_id = req.get("id")
        method = req.get("method", "")
        params = req.get("params") or {}

        if method == "initialize":
            _write_mcp(
                {
                    "jsonrpc": "2.0",
                    "id": req_id,
                    "result": {
                        "protocolVersion": "2024-11-05",
                        "capabilities": {"tools": {}},
                        "serverInfo": {"name": "bl2-contributor", "version": "1.0.0"},
                    },
                }
            )
        elif method == "notifications/initialized":
            continue
        elif method == "tools/list":
            _write_mcp(
                {"jsonrpc": "2.0", "id": req_id, "result": {"tools": TOOLS_SPEC}}
            )
        elif method == "tools/call":
            t_name = params.get("name", "")
            t_args = params.get("arguments") or {}
            res = call_tool(t_name, t_args)
            _write_mcp(
                {
                    "jsonrpc": "2.0",
                    "id": req_id,
                    "result": {
                        "content": [{"type": "text", "text": json.dumps(res, indent=2)}],
                        "isError": "error" in res,
                    },
                }
            )
        elif req_id is not None:
            _write_mcp(
                {
                    "jsonrpc": "2.0",
                    "id": req_id,
                    "error": {"code": -32601, "message": f"Method not found: {method}"},
                }
            )
    return 0


def _coerce_scalar(val: str) -> Any:
    s = val.strip()
    low = s.lower()
    if low == "true":
        return True
    if low == "false":
        return False
    if low == "null" or low == "none":
        return None
    try:
        return int(s)
    except ValueError:
        pass
    try:
        return float(s)
    except ValueError:
        pass
    if (s.startswith('"') and s.endswith('"')) or (s.startswith("'") and s.endswith("'")):
        return s[1:-1]
    return s


def _parse_cli_args(raw_items: list[str]) -> dict[str, Any]:
    """Parse JSON, PowerShell-unquoted '{k: v}' pseudo-JSON, or cross-shell 'key=value' pairs."""
    if not raw_items:
        return {}
    if len(raw_items) > 1 or ("=" in raw_items[0] and not raw_items[0].lstrip().startswith("{")):
        out: dict[str, Any] = {}
        for item in raw_items:
            if "=" in item:
                k, v = item.split("=", 1)
                out[k.strip()] = _coerce_scalar(v)
        return out

    raw = raw_items[0].strip()
    if not raw:
        return {}
    try:
        return json.loads(raw)
    except json.JSONDecodeError:
        # Handle Windows PowerShell stripping inner double quotes from single-quoted JSON:
        # e.g. {tier: 1, max_pdr: 6.0, rig: my_rig}
        if raw.startswith("{") and raw.endswith("}"):
            out = {}
            inner = raw[1:-1].strip()
            if not inner:
                return {}
            for part in inner.split(","):
                if ":" in part:
                    k, v = part.split(":", 1)
                    out[k.strip().strip('"').strip("'")] = _coerce_scalar(v)
            if out:
                return out
        raise


def main() -> int:
    parser = argparse.ArgumentParser(description="BL2 Contributor MCP Server & CLI")
    parser.add_argument("--cli", nargs="+", metavar="TOOL_AND_ARGS")
    parser.add_argument("--cli-file", type=Path, help="Read JSON arguments from a file")
    args = parser.parse_args()

    if args.cli:
        tool_name = args.cli[0]
        if args.cli_file:
            parsed = json.loads(args.cli_file.read_text(encoding="utf-8-sig"))
        else:
            parsed = _parse_cli_args(args.cli[1:])
        res = call_tool(tool_name, parsed)
        print(json.dumps(res, indent=2))
        return 0 if "error" not in res else 1

    return run_mcp_stdio()


if __name__ == "__main__":
    raise SystemExit(main())
