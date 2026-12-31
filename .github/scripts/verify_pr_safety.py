#!/usr/bin/env python3
"""PR Security, Protected-Path, XSS, Clean-Room & OpSec verification gate.

Usage:
  python .github/scripts/verify_pr_safety.py --base <ref> --head <ref>
  python .github/scripts/verify_pr_safety.py --repo-audit
"""

from __future__ import annotations

import argparse
import json
import os
import py_compile
import re
import subprocess
import sys
from pathlib import Path
from typing import Iterable

REPO_ROOT = Path(__file__).resolve().parents[2]
SELF_REL = ".github/scripts/verify_pr_safety.py"

PROTECTED_PREFIXES = (
    ".github/",
    "tools/",
)

PROTECTED_EXACT = {
    "runner/network_runner.py",
    "runner/bl2_contributor_mcp.py",
    "AGENTS.md",
    "CLAUDE.md",
    "CONTRIBUTING.md",
    "LICENSE",
}

FORBIDDEN_EXTENSIONS = {
    ".exe",
    ".dll",
    ".pdb",
    ".obj",
    ".lib",
    ".7z",
    ".zip",
    ".rar",
    ".upk",
}

ALLOWED_SCRIPT_URL_PREFIXES = (
    "https://bl2.cryptid.systems/",
    "https://raw.githubusercontent.com/TheSaltySorcerer/bl2_decomp/",
    "https://api.github.com/repos/TheSaltySorcerer/bl2_decomp",
    "https://github.com/",
    "http://www.w3.org/2000/svg",
)

INLINE_EVENT_RE = re.compile(
    r"\bon(?:click|load|error|mouseover|focus|input|change|submit|keyup|keydown)\s*=",
    re.IGNORECASE,
)
EXTERNAL_SCRIPT_SRC_RE = re.compile(
    r"<script\b[^>]*\bsrc\s*=\s*['\"]?\s*(?:https?:)?//",
    re.IGNORECASE,
)
SCRIPT_BLOCK_RE = re.compile(
    r"<script\b[^>]*>(.*?)</script>",
    re.IGNORECASE | re.DOTALL,
)
DANGEROUS_JS_PATTERNS = (
    (re.compile(r"\beval\s*\("), "eval() call"),
    (re.compile(r"\bnew\s+Function\s*\("), "new Function() call"),
    (re.compile(r"\bdocument\.write\s*\("), "document.write() call"),
    (re.compile(r"javascript\s*:", re.IGNORECASE), "javascript: URI"),
    (re.compile(r"\bXMLHttpRequest\b"), "XMLHttpRequest usage"),
    (re.compile(r"\bWebSocket\b"), "WebSocket usage"),
    (re.compile(r"\.innerHTML\b"), ".innerHTML usage (use document.createElement + textContent)"),
    (re.compile(r"\.outerHTML\b"), ".outerHTML usage"),
    (re.compile(r"\binsertAdjacentHTML\s*\("), "insertAdjacentHTML() usage"),
)
URL_RE = re.compile(r"https?://[^\s'\"`<>)]+")

ASM_RE = re.compile(r"\b_{1,2}asm\b")

SECRET_PATTERNS = (
    (re.compile(r"\bghp_[A-Za-z0-9]{20,}\b"), "GitHub classic token pattern"),
    (re.compile(r"\bgithub_pat_[A-Za-z0-9_]{20,}\b"), "GitHub fine-grained token pattern"),
    (re.compile(r"-----BEGIN [A-Z ]*PRIVATE KEY-----"), "Private key header"),
)
LOCAL_PATH_PATTERNS = (
    (re.compile(r"(?<![A-Za-z0-9])[CME]:\\"), "Local Windows drive path"),
    (re.compile(r"/srv/bl2_decomp"), "Server filesystem path"),
)
PRIVATE_IP_RE = re.compile(r"\b(?:172\.16|192\.168|10\.0)\.\d{1,3}\.\d{1,3}\b")

SKIP_OPSEC_EXTENSIONS = {".svg", ".png", ".jpg", ".jpeg", ".gif", ".ico", ".woff", ".woff2"}
SKIP_OPSEC_PATHS = {SELF_REL}


def is_protected_path(rel_path: str) -> bool:
    norm = rel_path.replace("\\", "/").lstrip("./")
    if norm in PROTECTED_EXACT:
        return True
    return any(norm.startswith(prefix) for prefix in PROTECTED_PREFIXES)


def strip_c_comments(source: str) -> str:
    out = []
    i = 0
    n = len(source)
    while i < n:
        ch = source[i]
        nxt = source[i + 1] if i + 1 < n else ""
        if ch == "/" and nxt == "/":
            i += 2
            while i < n and source[i] != "\n":
                i += 1
        elif ch == "/" and nxt == "*":
            i += 2
            while i + 1 < n and not (source[i] == "*" and source[i + 1] == "/"):
                if source[i] == "\n":
                    out.append("\n")
                i += 1
            i += 2
        elif ch in ('"', "'"):
            quote = ch
            out.append(" ")
            i += 1
            while i < n:
                if source[i] == "\\" and i + 1 < n:
                    i += 2
                    continue
                if source[i] == quote:
                    i += 1
                    break
                if source[i] == "\n":
                    out.append("\n")
                i += 1
        else:
            out.append(ch)
            i += 1
    return "".join(out)


def check_docs_content(rel_path: str, content: str) -> list[str]:
    errors: list[str] = []
    lower = rel_path.lower()
    if not (lower.startswith("docs/") and (lower.endswith(".html") or lower.endswith(".js"))):
        return errors

    if lower.endswith(".html"):
        if EXTERNAL_SCRIPT_SRC_RE.search(content):
            errors.append(f"{rel_path}: external <script src=...> is forbidden on GitHub Pages")
        for m in INLINE_EVENT_RE.finditer(content):
            errors.append(f"{rel_path}: inline HTML event handler '{m.group(0)}' is forbidden (use addEventListener)")
        script_chunks = SCRIPT_BLOCK_RE.findall(content)
    else:
        script_chunks = [content]

    if re.search(r"javascript\s*:", content, re.IGNORECASE):
        errors.append(f"{rel_path}: javascript: URI is forbidden")

    for js in script_chunks:
        for pat, desc in DANGEROUS_JS_PATTERNS:
            if pat.search(js):
                errors.append(f"{rel_path}: forbidden JS pattern detected: {desc}")
        for m in URL_RE.finditer(js):
            url = m.group(0)
            if not any(url.startswith(prefix) for prefix in ALLOWED_SCRIPT_URL_PREFIXES):
                errors.append(f"{rel_path}: disallowed script URL origin '{url}'")

    return errors


def check_src_asm(rel_path: str, content: str) -> list[str]:
    norm = rel_path.replace("\\", "/")
    if not norm.startswith("src/"):
        return []
    if not norm.endswith((".c", ".cc", ".cpp", ".cxx", ".h", ".hpp")):
        return []
    stripped = strip_c_comments(content)
    if ASM_RE.search(stripped):
        return [f"{rel_path}: inline __asm/_asm block is forbidden in src/"]
    return []


def check_opsec_content(rel_path: str, content: str) -> list[str]:
    norm = rel_path.replace("\\", "/")
    if norm in SKIP_OPSEC_PATHS:
        return []
    errors: list[str] = []
    for pat, desc in SECRET_PATTERNS:
        if pat.search(content):
            errors.append(f"{rel_path}: potential secret leaked ({desc})")
    if norm.startswith(".github/scripts/") or norm.startswith("tests/"):
        return errors
    for pat, desc in LOCAL_PATH_PATTERNS:
        if pat.search(content):
            errors.append(f"{rel_path}: forbidden internal path detected ({desc})")
    if PRIVATE_IP_RE.search(content):
        errors.append(f"{rel_path}: forbidden RFC1918 private IP address detected")
    return errors


def check_file(rel_path: str, root: Path) -> list[str]:
    norm = rel_path.replace("\\", "/").lstrip("./")
    errors: list[str] = []
    full = root / norm
    ext = Path(norm).suffix.lower()

    if ext in FORBIDDEN_EXTENSIONS:
        errors.append(f"{norm}: forbidden binary/archive extension '{ext}'")
        return errors

    if not full.is_file():
        return errors

    if ext == ".py":
        try:
            py_compile.compile(str(full), doraise=True)
        except py_compile.PyCompileError as exc:
            errors.append(f"{norm}: Python syntax error: {exc.msg}")

    if ext in SKIP_OPSEC_EXTENSIONS:
        return errors

    try:
        content = full.read_text(encoding="utf-8")
    except UnicodeDecodeError:
        try:
            content = full.read_text(encoding="utf-8", errors="replace")
        except Exception as exc:
            return [f"{norm}: unreadable file: {exc}"]

    if ext == ".json":
        try:
            json.loads(content)
        except json.JSONDecodeError as exc:
            errors.append(f"{norm}: invalid JSON: {exc}")

    errors.extend(check_docs_content(norm, content))
    errors.extend(check_src_asm(norm, content))
    errors.extend(check_opsec_content(norm, content))
    return errors


def git_changed_files(base: str, head: str, root: Path) -> list[str]:
    out = subprocess.check_output(
        ["git", "diff", "--name-only", f"{base}...{head}"],
        cwd=str(root),
        text=True,
    )
    return [line.strip().replace("\\", "/") for line in out.splitlines() if line.strip()]


def git_tracked_files(root: Path) -> list[str]:
    out = subprocess.check_output(
        ["git", "ls-files"],
        cwd=str(root),
        text=True,
    )
    return [line.strip().replace("\\", "/") for line in out.splitlines() if line.strip()]


def check_protected_changes(changed_files: Iterable[str]) -> list[str]:
    if os.environ.get("ALLOW_PROTECTED_PATHS", "0") == "1":
        return []
    blocked = [f for f in changed_files if is_protected_path(f)]
    if not blocked:
        return []
    return [
        "Protected-path check failed for upstream PR to TheSaltySorcerer/bl2_decomp.\n"
        "You are free to modify any files in your own isolated fork, but upstream PRs\n"
        "cannot change protected infra/security/rule files without explicit maintainer\n"
        "approval (label 'maintainer-approved-protected'):\n  - "
        + "\n  - ".join(blocked)
    ]


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description="PR Security & Clean-Room Gate")
    ap.add_argument("--base", help="Base git ref for PR diff mode")
    ap.add_argument("--head", help="Head git ref for PR diff mode")
    ap.add_argument("--repo-audit", action="store_true", help="Audit all tracked files")
    args = ap.parse_args(argv)

    errors: list[str] = []
    if args.repo_audit:
        files = git_tracked_files(REPO_ROOT)
        print(f"[verify_pr_safety] Repo audit scanning {len(files)} tracked files...")
    elif args.base and args.head:
        files = git_changed_files(args.base, args.head, REPO_ROOT)
        print(f"[verify_pr_safety] PR diff scanning {len(files)} changed file(s)...")
        errors.extend(check_protected_changes(files))
    else:
        ap.error("Specify either --repo-audit or both --base and --head")

    for rel in files:
        errors.extend(check_file(rel, REPO_ROOT))

    if errors:
        print("[verify_pr_safety] FAILED:", file=sys.stderr)
        for err in errors:
            print(f"  * {err}", file=sys.stderr)
        return 1

    print("[verify_pr_safety] PASSED (all checks clean).")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
