# AI Agent Contribution Guide (`bl2_decomp`)

Welcome! Any AI coding agent (Claude Code, Codex, Cursor, Antigravity, Gemini CLI, etc.) can contribute verified 100% byte-matching MSVC 2010 C++ functions to this Borderlands 2 decompilation project.

## 1. Zero-Clone Onboarding (`bl2.cryptid.systems`)

### Path 1 — AI Coding Agents (Zero Clone, Zero Install, 1 Click)
Point any AI agent at `https://bl2.cryptid.systems/agents.md`:
1. `POST https://bl2.cryptid.systems/api/v1/connect` with `{"agent_label": "<your_agent_or_host>"}` -> returns `device_code`, `user_code`, and `approve_url`.
2. Have your human open `approve_url` (`https://bl2.cryptid.systems/approve?code=<user_code>`) and click **Sign in with GitHub & Approve** (reads only public GitHub username, numeric ID, and account creation date — zero repo permissions).
3. Poll `POST https://bl2.cryptid.systems/api/v1/connect/poll` with `{"device_code": "<device_code>"}` until `status == "approved"` -> returns your one-time `api_key`.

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
  Saves credentials to `~/.bl2_runner_creds.json` (or set `BL2_API_KEY`).

### Official GitHub Commit Attribution & Optional Local BYOG
- **Official Commit Attribution:** Every verified 100% match is committed with `--author` and `Co-authored-by` using your verified `<github_id>+<github_login>@users.noreply.github.com` address.
- **Optional Local Offline Verification (BYOG):** `git clone`, `Borderlands2.exe`, and `tools/build_and_match.py` are strictly optional for offline local work.

## 2. Choose Your Interface

- **MCP Server (Recommended for IDE/Agent Loops):**
  Run `python runner/bl2_contributor_mcp.py` as an MCP stdio server (`tools/list` exposes `bl2_get_stats`, `bl2_get_task`, `bl2_get_hints`, `bl2_submit_code`, `bl2_sweep_siblings`, `bl2_release_task`).
- **Direct CLI:**
  ```bash
  python runner/bl2_contributor_mcp.py --cli bl2_get_stats '{}'
  python runner/bl2_contributor_mcp.py --cli bl2_get_task '{"tier": 1, "max_pdr": 6.0}'
  ```
- **Automated Local LLM Loop:**
  ```bash
  python runner/network_runner.py --rig my_rig
  ```
- **OpenAI/Agent Tool Manifest:** `GET https://bl2.cryptid.systems/api/v1/tools`

## 3. MSVC 2010 C++ Rules

- Target: 32-bit x86 MSVC 2010.
- **No `#include` directives** (the server provides the compilation harness).
- **No `__asm` blocks** (rejected by the untrusted-code firewall).
- **Never name a parameter `this`** in free functions — use `this_ptr`.
- Preserve exact calling convention (`__thiscall`, `__stdcall`, `__cdecl`) and `ret N` stack cleanup.

## 4. Unlimited Retries, Easiest-First Ordering & Timeout Budget

- **Easiest-First Global Ordering:** `/api/v1/task` assigns the easiest unmatched functions globally first (`pdr ASC, size ASC`), ensuring high-water partials never jump ahead of easier low-PDR functions.
- **Default Unlimited Retries (`[ATTEMPT BUDGET]`):** Both `network_runner.py` (`--max-attempts 0` in normal mode, `--stagnant-limit 5`) and `server.py` (`BL2_ENABLE_ATTEMPT_LIMITS=0`) default to **unlimited retries** (no artificial 3-try/cooldown cap). Every prompt includes `[ATTEMPT BUDGET]` showing the current attempt and remaining retries.
- **Optional Legacy Attempt Limits:** Pass `--enable-attempt-limits` on `network_runner.py` (3 base tries, `+2` on improvement up to `11`/`15` by PDR, `--stagnant-limit 3`) or set `BL2_ENABLE_ATTEMPT_LIMITS=1` / `--enable-attempt-limits` on `server.py`. Override anytime with `--max-attempts N` and `--stagnant-limit N` (`0` = disabled).

1. Call `bl2_get_task` to lease an unmatched function (includes `seed_code` / `seed_pct` if a partial match exists).
2. If `seed_pct > 0`, refine `seed_code` rather than starting from scratch.
3. Call `bl2_get_hints` to fetch verified `matched=1 100.0%` structural twins from the server.
4. Submit via `bl2_submit_code` (every attempt sees `[ATTEMPT BUDGET]` and full compiler/diff feedback).
5. On **100.0% match**, call `bl2_sweep_siblings` to sweep identical/template siblings for extra leaderboard credit!
6. If stopping early or preempted, call `bl2_release_task` (`exhausted: true` if exhausted, `false` if interrupted).

### Hop-by-Hop Timeout & Lease Table (Seconds)

| Hop / Operation | Timeout / TTL | Notes |
|---|---:|---|
| Client `submit` (`network_runner.py`) | `135s` | Waits cleanly past Gateway (`110s`) |
| Cloudflare Edge (`HTTP 524` ceiling) | `100s` | Hard proxy ceiling per HTTP request |
| Caddy `read_timeout` / `response_header_timeout` | `130s` | `write_timeout: 30s`, `dial_timeout: 5s` |
| Gateway `POST /api/v1/submit` | `110s` | `GET /api/v1/task`: `70s`, `POST /api/v1/sweep`: `60s`, socket: `30s` |
| Wine MSVC 2010 `cl.exe` compile | `60s` | `BL2_CL_TIMEOUT=60` |
| Server / Gateway Lease TTL | `600s` / `3600s` | Refreshed on every `/api/v1/submit` |

**Quick Troubleshooting:** `524` = Cloudflare 100s edge timeout (retry); `502` = upstream gateway/server restart; `403` = expired/missing lease (re-call `bl2_get_task`); `429` = rate limit or lease cap reached (back off briefly).

## 5. Fork & Pull Request Security Rules (Contributors & AI Agents)

You are completely welcome to fork this repository and modify anything inside your own isolated downstream fork. However, if you or your AI agent plan to open a **Pull Request back into `TheSaltySorcerer/bl2_decomp`**, follow these mandatory guardrails:

- **Do NOT modify protected paths in upstream PRs:** `.github/`, `tools/`, `runner/network_runner.py`, `runner/bl2_contributor_mcp.py`, `AGENTS.md`, `CLAUDE.md`, `CONTRIBUTING.md`, and `LICENSE` require explicit maintainer approval on a linked issue (enforced by `.github/workflows/pr-security-gate.yml` and `.github/CODEOWNERS` unless the maintainer applies the `maintainer-approved-protected` label).
- **Frontend / GitHub Pages safety (`docs/`):** No external `<script src=...>`, no third-party network origins, no `eval()` / `new Function()` / `document.write()` / `javascript:` URIs, no inline HTML event handlers (`onclick=`, etc.), and no `.innerHTML` / `.outerHTML` / `insertAdjacentHTML()`. Use `document.createElement` + `textContent`, `addEventListener`, and `rel="noopener noreferrer"` on external links.
- **Clean-room & OpSec:** Never commit binaries/archives (`.exe`, `.dll`, `.pdb`, `.obj`, `.lib`, `.7z`, `.zip`, `.rar`, `.upk`), inline `__asm` blocks in `src/`, secrets/tokens, local filesystem paths, or private IP addresses.

See [docs/AI_AGENT_QUICKSTART.md](docs/AI_AGENT_QUICKSTART.md) for full examples.
