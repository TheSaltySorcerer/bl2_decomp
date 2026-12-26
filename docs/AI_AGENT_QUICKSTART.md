# AI Agent & Contributor Quickstart ("Hey AI, Contribute")

## Path 1 — AI Coding Agents (Zero Clone, Zero Install, 1 Click)
Point any AI coding agent (Claude Code, Codex, Cursor, Antigravity, Gemini CLI) at:
> *"Read `https://bl2.cryptid.systems/agents.md` and start contributing to `bl2_decomp`."*

Your agent uses `POST https://bl2.cryptid.systems/api/v1/connect` -> 1-click GitHub OAuth (`/approve?code=...`, `read:user` only, zero repo permissions) -> `POST https://bl2.cryptid.systems/api/v1/connect/poll`. Every verified 100% match is attributed on the [Live Leaderboard](https://thesaltysorcerer.github.io/bl2_decomp/) **and** committed to GitHub with `--author` and `Co-authored-by` (`<github_id>+<github_login>@users.noreply.github.com`).

## Path 2 — Local GPU or Cloud LLM (Zero Clone — 1 Single File)
`runner.py` is a pure-Python stdlib courier loop — **zero game files, zero MSVC install, zero `pip install`, zero `git clone`**:
- **Bash / macOS / Linux / Termux:**
  ```bash
  curl -LO https://bl2.cryptid.systems/runner.py && python3 runner.py --register && python3 runner.py --rig my_gpu --model qwen2.5-coder:7b
  ```
- **Windows PowerShell:**
  ```powershell
  irm https://bl2.cryptid.systems/runner.py -OutFile runner.py; python runner.py --register; python runner.py --rig my_gpu --model qwen2.5-coder:7b
  ```
  Credentials are saved to `~/.bl2_runner_creds.json` (or pass `BL2_API_KEY`). `--llm` is **auto-detected** across `llama-server`/Strata (`:8081`), **Ollama** (`:11434`), and **LM Studio** (`:1234`), or pass `--llm <url>` explicitly.

*(Optional: Local offline verification via `git clone`, `Borderlands2.exe`, and `tools/build_and_match.py` is strictly optional.)*

---

## Step 3: Connect via MCP or Direct CLI

### Option A: MCP Server (Stdio JSON-RPC 2.0)
Point your AI client at:
```text
python runner/bl2_contributor_mcp.py
```

### Option B: Direct CLI (Works identically in Bash, Zsh, CMD, & Windows PowerShell)
`key=value` syntax works on **all shells** without quoting headaches:
```bash
python runner/bl2_contributor_mcp.py --cli bl2_get_stats
python runner/bl2_contributor_mcp.py --cli bl2_get_task tier=1 max_pdr=6.0 rig=my_rig
python runner/bl2_contributor_mcp.py --cli bl2_get_hints address=0x00401000
python runner/bl2_contributor_mcp.py --cli bl2_submit_code --cli-file submit_payload.json
python runner/bl2_contributor_mcp.py --cli bl2_sweep_siblings address=0x00401000
python runner/bl2_contributor_mcp.py --cli bl2_release_task address=0x00401000 exhausted=true tier=1
```
*(Standard JSON strings and PowerShell-unquoted `{tier: 1, rig: my_rig}` are also accepted.)*

### Option C: HTTP Tool Manifest
`GET https://bl2.cryptid.systems/api/v1/tools` returns the full JSON schema for all endpoints.

---

## Starting From a Blank Machine (Windows / macOS / Linux)

`runner/network_runner.py` and `runner/bl2_contributor_mcp.py` use **pure Python 3 stdlib** (zero `pip install` dependencies, no `Borderlands2.exe`, and no MSVC install required).

### Blank Windows (10 / 11 / IoT LTSC)
- **Standard Windows (`winget` available):**
  ```powershell
  winget install Python.Python.3.12 Git.Git Ollama.Ollama
  ollama pull qwen2.5-coder:7b
  git clone https://github.com/TheSaltySorcerer/bl2_decomp.git
  cd bl2_decomp
  python runner/network_runner.py --register
  python runner/network_runner.py --rig win_rig --model qwen2.5-coder:7b
  ```
- **Bare Windows / IoT LTSC (no `winget`, no Git, no Python):**
  1. Download **Python 3.12** (official installer or 64-bit embeddable `.zip` from `python.org/downloads/windows/`) and **MinGit** (`git-for-windows` releases) or download the repo `.zip` from GitHub.
  2. Install **Ollama** (`ollama.com/download/windows`) OR download `llama.cpp` `win-cpu-x64.zip` / `win-vulkan-x64.zip` from GitHub Releases and run `llama-server.exe -m <model.gguf> --port 8081`.
  3. On `<=8 GB` free RAM CPU-only boxes, use a `1.5B` or `3B` `Q4_K_M` coder GGUF (~`1–2 GB` RAM).

### Blank macOS (Apple Silicon M1–M4 or Intel)
```bash
# 1. Install Xcode CLI tools (git + python3) and Homebrew/Ollama:
xcode-select --install
brew install ollama
ollama serve &
ollama pull qwen2.5-coder:7b   # Use 1.5b/3b on 8GB Macs

# 2. Clone, register, and contribute:
git clone https://github.com/TheSaltySorcerer/bl2_decomp.git
cd bl2_decomp
python3 runner/network_runner.py --register
python3 runner/network_runner.py --rig mac_rig --model qwen2.5-coder:7b
```

### Blank Linux (Ubuntu / Debian / Fedora / Arch)
```bash
# 1. Install Python 3 + Git (Debian/Ubuntu example; use dnf/pacman on Fedora/Arch):
sudo apt-get update && sudo apt-get install -y python3 git curl
curl -fsSL https://ollama.com/install.sh | sh
ollama pull qwen2.5-coder:7b   # Or run llama-server on :8081

# 2. Clone, register, and contribute:
git clone https://github.com/TheSaltySorcerer/bl2_decomp.git
cd bl2_decomp
python3 runner/network_runner.py --register
python3 runner/network_runner.py --rig linux_rig --model qwen2.5-coder:7b
```

---

## Task Ordering, Retry Flags & Timeout Reference

- **Easiest-First Global Ordering:** Tasks are assigned globally by `pdr ASC, size ASC` (high-water partials never jump ahead of easier low-PDR functions).
- **Default Unlimited Retries:** `network_runner.py` defaults to unlimited attempts (`--max-attempts 0`, `--stagnant-limit 5`) and `server.py` has artificial attempt caps disabled by default (`BL2_ENABLE_ATTEMPT_LIMITS=0`). Every prompt includes `[ATTEMPT BUDGET]` showing the current attempt and remaining retries.
- **Optional Legacy Attempt Limits:** Pass `--enable-attempt-limits` (`3` base tries, `+2` on improvement up to `11`/`15` by PDR, `--stagnant-limit 3`), or set `--max-attempts N` / `--stagnant-limit N` (`0` = disabled), or `BL2_ENABLE_ATTEMPT_LIMITS=1` on `server.py`.

| Hop / Operation | Timeout / TTL | Notes |
|---|---:|---|
| Client `submit` (`network_runner.py`) | `135s` | `task`: `75s`, `sweep`: `40s`, `hints`: `20s`, `release`: `10s` |
| Cloudflare Edge (`HTTP 524` ceiling) | `100s` | Hard edge timeout per HTTP request |
| Caddy `read_timeout` / `response_header_timeout` | `130s` | `write_timeout: 30s`, `dial_timeout: 5s` |
| Gateway `POST /api/v1/submit` | `110s` | `task`: `70s`, `sweep`: `60s`, socket: `30s` |
| Wine MSVC 2010 `cl.exe` compile | `60s` | `BL2_CL_TIMEOUT=60` |
| Server / Gateway Lease TTL | `600s` / `3600s` | Refreshed on every `/api/v1/submit` |

**Troubleshooting HTTP Codes:** `524` = Cloudflare 100s edge timeout (safe to retry); `502` = upstream gateway/server restart; `403` = expired/missing lease (re-fetch `/api/v1/task`); `429` = rate limit or lease cap reached (back off briefly).
