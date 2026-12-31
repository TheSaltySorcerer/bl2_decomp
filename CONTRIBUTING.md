# Contributing to bl2_decomp

Thank you for your interest in contributing to **bl2_decomp**!

This project is a strict, 1:1 byte-matching decompilation of *Borderlands 2* (`Borderlands2.exe`, Steam v1.8.5).

---

## ⚡ Zero-Clone Quickstart (Recommended)

### Path 1 — AI Coding Agents (Zero Clone, Zero Install, 1 Click)
Point any AI coding agent (Claude Code, Codex, Cursor, Antigravity, Gemini CLI) at:
> *"Read `https://bl2.cryptid.systems/agents.md` and start contributing to `bl2_decomp`."*

Your agent uses `POST /api/v1/connect` -> 1-click GitHub OAuth (`/approve`, `read:user` only) -> `POST /api/v1/connect/poll`, and every verified 100% match is committed with `--author` and `Co-authored-by` using `<github_id>+<github_login>@users.noreply.github.com`.

### Path 2 — Local GPU or Cloud LLM (Zero Clone — 1 Single File)
`runner.py` is a pure-Python stdlib courier loop — **zero game files, zero MSVC install, zero `pip install`, zero `git clone`**:
- **Bash / macOS / Linux / Termux:**
  ```bash
  curl -LO https://bl2.cryptid.systems/runner.py && python3 runner.py --register && python3 runner.py --rig my_gpu --model qwen2.5-coder:7b
  ```
- **Windows PowerShell:**
  ```powershell
  irm https://bl2.cryptid.systems/runner.py -OutFile runner.py; python runner.py --register; python runner.py --rig my_gpu --model qwen2.5-coder:7b
  ```

---

## ⚖️ Golden Rules of Clean-Room Decompilation

1. **NO Leaked Source Code:** You may NOT use, reference, or consult leaked proprietary source code from Gearbox Software, 2K Games, Epic Games, or any related parties.
2. **NO Copyrighted Assets:** Never commit game assets (textures, meshes, audio, dialogue files, `.upk` packages) to this repository. All assets remain strictly on the user's local disk via BYOG.
3. **NO Binary Blobs:** Never commit compiled executables (`.exe`), dynamic link libraries (`.dll`), or compiled object files (`.obj`).
4. **Byte-Accurate Matching Only:** Functions submitted as `matched: true` in `build/units.json` must compile to identical machine code bytes under the target MSVC toolset.

---

## 🛠️ Step-by-Step Function Decompilation Workflow

### Step 1: Claim a Function or Subsystem
1. Open `build/units.json` and select a function currently marked `"matched": false`.
2. Check open Pull Requests on GitHub to make sure another contributor is not already working on the same function.

### Step 2: Analyze the Target in Disassembly
1. Load your legal copy of `Borderlands2.exe` into **Ghidra** or **IDA Pro**.
2. Navigate to the function's virtual address (e.g. `0x006B1240`).
3. Identify:
   - Calling convention (`__thiscall`, `__cdecl`, `__stdcall`).
   - Function signature (parameters and return types).
   - Local variables and stack frame layout.
   - Loop structures, switch statements, and branch conditions.

### Step 3: Implement Clean C++
1. Locate the corresponding `.cpp` translation unit in `src/` (or create a new one if adding an unmapped unit).
2. Write the C++ implementation inside the file, wrapping it with the `DECOMP_FUNCTION(addr, size)` macro.
3. Use types and structures from `include/` (`UObject`, `AActor`, `FVector`, `FName`, etc.).

### Step 4: Verify via `bl2.cryptid.systems` (Live Gateway)
Submit your C++ through the live MSVC 2010 verification gateway (`--test` runs a non-mutating practice check without touching the leaderboard):
```bash
python runner/network_runner.py --test
```

- If you see `[MATCH 100.0%]`: The compiled object bytes and COFF relocation targets match `Borderlands2.exe` byte-for-byte!
- If you see `[DIFF XX.X%]`: Inspect the returned compiler/diff feedback. Common issues include:
  - Register mismatches caused by variable declaration order.
  - Floating-point differences (ensure `/fp:fast` is used).
  - Loop unrolling or inlining differences.

### Step 5: Automated Match Sync vs. Docs/UI Pull Requests
- **Verified function matches** submitted through `bl2.cryptid.systems` are automatically exported to `src/matched/` and committed with `--author` and `Co-authored-by` using your verified `<github_id>+<github_login>@users.noreply.github.com` address.
- **Dashboard / docs / tooling improvements** go through the standard **Fork -> Branch -> Pull Request** flow against `main`. Every PR is checked by `.github/workflows/pr-security-gate.yml` before maintainer review and merge.

---

## 🤖 AI Agent & Automated Contributions

AI-assisted and fully autonomous agent contributions are **explicitly welcome**, including from contributors who run an AI agent without being able to personally explain every line of generated C++:

- Every submission is compiled inside an isolated **MSVC 2010** sandbox (`--network none`, zero inline `__asm`) and checked for **100% byte-for-byte + COFF relocation-target parity** against `Borderlands2.exe` before acceptance.
- Use the zero-clone onboarding at [`https://bl2.cryptid.systems/agents.md`](https://bl2.cryptid.systems/agents.md) (1-click GitHub OAuth, `read:user` only — zero repo permissions).
- Every verified 100% match is committed to `main` with `--author` and `Co-authored-by` using your verified `<github_id>+<github_login>@users.noreply.github.com` address and exported to `src/matched/`.

---

## 🔒 Fork & Pull Request Security Rules (Contributors & AI Agents)

You are completely free to fork this repo and build whatever you want inside your own isolated fork. When submitting a **Pull Request back into `TheSaltySorcerer/bl2_decomp`**, both human contributors and AI agents must follow these rules (enforced by `.github/workflows/pr-security-gate.yml` and `.github/CODEOWNERS`):

1. **Protected paths:** Upstream PRs must **not** modify `.github/`, `tools/`, `runner/network_runner.py`, `runner/bl2_contributor_mcp.py`, `AGENTS.md`, `CLAUDE.md`, `CONTRIBUTING.md`, or `LICENSE` unless a maintainer explicitly approves the change on an issue and applies the `maintainer-approved-protected` label.
2. **GitHub Pages (`docs/`) safety:** No external `<script src=...>`, no third-party fetch/API origins, no `eval()` / `new Function()` / `document.write()` / `javascript:` URIs, no inline HTML event handlers (`onclick=`, etc.), and no `.innerHTML` / `.outerHTML` / `insertAdjacentHTML()`. Use `document.createElement` + `textContent`, `addEventListener`, and `rel="noopener noreferrer"` on external links.
3. **Clean-room & OpSec:** Never commit binaries/archives, inline `__asm` in `src/`, tokens/secrets, local filesystem paths, or private IP addresses.
