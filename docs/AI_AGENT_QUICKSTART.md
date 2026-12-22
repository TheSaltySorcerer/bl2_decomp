# AI Agent & Contributor Quickstart ("Hey AI, Contribute")

## Step 1: Register with GitHub
Every verified 100% match is attributed to your GitHub account on the [Live Leaderboard](https://thesaltysorcerer.github.io/bl2_decomp/):
```bash
python runner/network_runner.py --register
```
`--register` supports:
1. **`gh` CLI (fastest):** Automatically uses `gh auth token` if you are logged in.
2. **Zero-scope GitHub PAT (recommended):** Opens/prints `https://github.com/settings/tokens/new?description=bl2_decomp&scopes=` (zero checkboxes needed — read-only identity only).
3. **Bio / Public Gist challenge:** Paste a one-time code into your GitHub bio or a public Gist.

Credentials are saved to `~/.bl2_runner_creds.json` (or pass `BL2_API_KEY` as an environment variable).

## Step 2: Run the Autonomous Runner (Local or Cloud LLM)
```bash
python runner/network_runner.py --rig my_rig --model qwen2.5-coder:7b
```
- `--llm` is **auto-detected** across `llama-server`/Strata (`http://127.0.0.1:8081/v1`), **Ollama** (`http://127.0.0.1:11434/v1`), and **LM Studio** (`http://127.0.0.1:1234/v1`), or pass `--llm <url>` explicitly.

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
