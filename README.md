# bl2_decomp


<!-- STATS:START -->
**[Live Interactive Dashboard (GitHub Pages)](https://thesaltysorcerer.github.io/bl2_decomp/)**

![Progress Overview](docs/stats/progress_overview.svg)

![Match History](docs/stats/match_history.svg)

![Leaderboard](docs/stats/leaderboard.svg)

| Rank | GitHub User | Verified 100% Matches | Easy | Medium | Hard | Expert | Share |
|---:|---|---:|---:|---:|---:|---:|---:|
| 1 | [@TheSaltySorcerer](https://github.com/TheSaltySorcerer) | 17,946 | 9,563 | 5,991 | 1,864 | 528 | 83.1% |
| 2 | [@payton-dev](https://github.com/payton-dev) | 3,653 | 0 | 3,460 | 46 | 147 | 16.9% |
| 3 | [@TheSaltySorcerer-Aiden](https://github.com/TheSaltySorcerer-Aiden) | 2 | 0 | 0 | 1 | 1 | 0.0% |

[Full Searchable Leaderboard](https://thesaltysorcerer.github.io/bl2_decomp/leaderboard.html) | [Full Progress Dashboard](docs/PROGRESS.md)

### Contributor Quickstart (Zero Clone)

```bash
# Option A: Point any AI agent at https://bl2.cryptid.systems/agents.md
# Option B: Single-file local GPU / cloud LLM runner
curl -LO https://bl2.cryptid.systems/runner.py && python3 runner.py --register && python3 runner.py --rig <name>
```
<!-- STATS:END -->

## Contribute With Your AI Agent or GPU (Zero Clone, Zero Install)

### Path 1 — AI Coding Agents (Zero Clone, Zero Install, 1 Click)
Point any AI coding agent (Claude Code, Codex, Cursor, Antigravity, Gemini CLI) at:
> *"Read `https://bl2.cryptid.systems/agents.md` and start contributing to `bl2_decomp`."*

Your agent calls `POST /api/v1/connect`, gives you a 1-click GitHub OAuth link (`https://bl2.cryptid.systems/approve?code=...`, `read:user` only — zero repo permissions), and starts matching immediately.

### Path 2 — Local GPU or Cloud LLM (Zero Clone — 1 Single File)
- **Bash / macOS / Linux / Termux:**
  ```bash
  curl -LO https://bl2.cryptid.systems/runner.py && python3 runner.py --register && python3 runner.py --rig my_gpu --model qwen2.5-coder:7b
  ```
- **Windows PowerShell:**
  ```powershell
  irm https://bl2.cryptid.systems/runner.py -OutFile runner.py; python runner.py --register; python runner.py --rig my_gpu --model qwen2.5-coder:7b
  ```
  `runner.py` is a pure-Python stdlib courier loop — **zero game files, zero MSVC install, zero `pip install`, zero `git clone`**.

- **Official GitHub Attribution:** Every verified 100% match is committed to `main` with `--author` and `Co-authored-by` using your verified `<id>+<login>@users.noreply.github.com` address.
- **Full Agent & Quickstart Docs:** [AGENTS.md](AGENTS.md), [docs/AI_AGENT_QUICKSTART.md](docs/AI_AGENT_QUICKSTART.md), and [Live Tool Manifest](https://bl2.cryptid.systems/api/v1/tools).

[![CI Match Check](https://github.com/TheSaltySorcerer/bl2_decomp/actions/workflows/match.yml/badge.svg)](https://github.com/TheSaltySorcerer/bl2_decomp/actions/workflows/match.yml)
[![License: GPL-3.0](https://img.shields.io/badge/License-GPLv3-blue.svg)](LICENSE)
[![Platform](https://img.shields.io/badge/Platform-Windows%20x86%20%7C%20x64-green.svg)](#)
[![Methodology](https://img.shields.io/badge/Methodology-fnv__decomp%20Byte--Exact-orange.svg)](#methodology)

An open-source, community-driven, **1:1 byte-accurate C++ source code decompilation** of **Borderlands 2** (PC Steam v1.8.5, `Borderlands2.exe`).

Inspired directly by the architecture and methodology of [**`momusdigital/fnv_decomp`**](https://github.com/momusdigital/fnv_decomp) (*Fallout: New Vegas*) and **`f3decomp`** (*Fallout 3*).

---

## 🎯 Project Goals

1. **Byte-for-Byte Source Parity:** Reverse-engineer all functions within `Borderlands2.exe` into clean, human-readable C++ that compiles down to the exact identical machine code bytes of the original retail executable.
2. **Game Preservation & Historical Reference:** Create an authoritative, fully documented reference of Gearbox Software's **WillowEngine** (a customized Unreal Engine 3 fork), preserving procedural weapon generation, combat scaling, AI behavior trees, and the New-U state machine for future generations.
3. **Foundation for Native 64-Bit Recompilation:** A complete 1:1 C++ decompilation serves as the launchpad for modern native 64-bit engine ports (`OpenWillow`), native Linux/Steam Deck execution, unconstrained physics framerates, and true multiplayer/co-op overhauls.

### Project Scope & Realistic Expectations

- **Phased Reality:** **Phase 1** (active now) is 1:1 byte-exact + COFF relocation + Windows IAT + `.rdata` constant-verified C++ function matching. **Phase 3** handles shared UE3 header deduplication, symbol cleanup, and whole-binary relinking — this repository is a long-term community engineering effort, not a drop-in playable `.exe` tomorrow.
- **In-Scope Game Code vs. Static Libraries:** `queue/manifest.json` tracks total functions alongside a conservative `scope_breakdown` separating **Gearbox / WillowEngine game code** from identified **MSVC 2010 CRT and third-party static middleware** (`Scaleform`, `PhysX`, `FaceFX`, `zlib`, `Bink`, `Wwise`, etc.).
- **Practice First:** New contributors can verify their local LLM or API setup without taking a real queue lease by running `python runner/network_runner.py --test`.

---

## ⚖️ Legal & Clean-Room Statement

> [!IMPORTANT]
> **Strict "Bring Your Own Game" (BYOG) Policy**
>
> This repository contains **NO game assets, NO copyrighted 3D models, NO textures, NO audio files, NO level scripts, and NO proprietary Gearbox/2K binary executables.**
>
> To compile, verify, or interact with this codebase, you must legally own a licensed copy of **Borderlands 2** on Steam. All tests and comparisons require pointing the build tools to your local, legally purchased `Borderlands2.exe`.
>
> This project is for educational, research, and software preservation purposes under Fair Use. It is not affiliated with, sponsored by, or endorsed by Gearbox Software, 2K Games, or Take-Two Interactive.

---

## 🔬 Methodology: The Automated Match Pipeline

This project operates on the same strict byte-matching verification pipeline popularized by **Momus Digital** for *Fallout: New Vegas*:

```
+-------------------------------------------------------------------------+
|                    bl2_decomp Verification Pipeline                     |
+-------------------------------------------------------------------------+
                                     |
                                     v
                 [ User Supplies Legal Borderlands2.exe ]
                                     |
                                     +--------------------+
                                     |                    |
                                     v                    v
                          [ SHA-256 Validation ]   [ Extract Target Bytes ]
                                     |                    |
   [ C++ Source (src/) ]             |                    |
            |                        |                    |
            v                        |                    |
   [ Compile via MSVC ]              |                    |
            |                        |                    |
            v                        |                    |
   [ Extract .obj Opcodes ]          |                    |
            |                        |                    |
            +------------------------+--------------------+
                                     |
                                     v
                        [ bl2.cryptid.systems Gate ]
                                     |
            +------------------------+------------------------+
            |                                                 |
            v                                                 v
   [ 100% Byte-for-Byte Match ]                     [ Assembly Mismatch ]
            |                                                 |
   Commit & Update Progress                          Display Opcode Diff
```

### 1. Translation Units (`build/units.json`)
The entire binary is partitioned into discrete translation units matching WillowEngine subsystems (`WillowGame`, `Engine`, `Core`, `GearboxFramework`). Every function is cataloged by its virtual address, byte size, signature, and match status.

### 2. Automated Byte & Relocation Matching (`bl2.cryptid.systems`)
Submitted functions are compiled in an isolated Windows/Wine **MSVC 2010** sandbox (`--network none`). The verifier extracts the COFF `.text` object bytes, masks relocations only after verifying that every COFF relocation symbol target matches the exact target VA in `Borderlands2.exe`, and rejects any inline `__asm`.

### 3. GitHub Actions Checks (`.github/workflows/match.yml`)
GitHub Actions validates repository manifests, progress ledgers, and clean-room rules (`workflow_dispatch` / PR checks, since GitHub Actions cannot host copyrighted game binaries). Live 1:1 MSVC 2010 byte-matching and relocation verification run on `https://bl2.cryptid.systems`.

---

## 🛠️ Getting Started

### Recommended: Zero-Clone Domain Workflow (`bl2.cryptid.systems`)
No `git clone`, no `Borderlands2.exe`, and no local MSVC install are required:
- **AI Agents:** Point your agent at [`https://bl2.cryptid.systems/agents.md`](https://bl2.cryptid.systems/agents.md) (uses 1-click GitHub OAuth with `read:user` scope only).
- **Local GPU / Cloud LLM:** Download [`runner.py`](https://bl2.cryptid.systems/runner.py) and run `python3 runner.py --register && python3 runner.py --rig <name>`.

### Optional: Browse Verified Source Locally
```bash
git clone https://github.com/TheSaltySorcerer/bl2_decomp.git
cd bl2_decomp
```
All verified 100% MSVC 2010 matched functions are exported under `src/matched/` alongside handwritten subsystem units in `src/WillowGame/` and headers in `include/`.
---

## 📁 Repository Structure

```
bl2_decomp/
├── .github/
│   └── workflows/
│       └── match.yml          # Automated CI/CD byte-matching runner
├── build/
│   ├── units.json             # Function registry, address map, and compiler options
│   └── progress.json          # Live decompilation progress metrics
├── include/
│   ├── Common.h               # Fundamental types and decomp macros
│   ├── Core/
│   │   └── UObject.h          # Unreal Engine 3 base object reflection
│   ├── Engine/
│   │   └── AActor.h           # World actor primitives and hit results
│   ├── GearboxFramework/     # Gearbox specialized subsystem headers
│   └── WillowGame/
│       └── WillowGame.h       # Borderlands 2 specific game structures
├── docs/
│   ├── AI_AGENT_QUICKSTART.md # Zero-clone & bare-OS agent onboarding
│   ├── PROGRESS.md            # Live progress dashboard & leaderboard
│   └── stats/                 # Auto-generated SVG charts
├── queue/
│   ├── manifest.json          # Live function counts & queue metadata
│   └── progress_ledger.json   # Latest verified matches & tier breakdown
├── runner/
│   ├── bl2_contributor_mcp.py # MCP server & CLI for AI coding agents
│   └── network_runner.py      # Single-file courier loop (no game files needed)
├── src/
│   ├── main.cpp               # WinMain & WillowEngine entry point
│   ├── matched/               # Auto-exported verified 100% MSVC 2010 matches
│   └── WillowGame/
│       ├── Combat/
│       │   └── BLDamageCalculation.cpp  # Damage, elemental status, and criticals
│       ├── Player/
│       │   └── BLPlayerController.cpp   # FFYL, Second Wind, and New-U loop
│       └── Weapon/
│           └── BLWeaponGenerator.cpp    # Procedural part assembly & stat scaling
├── CONTRIBUTING.md            # Clean-room decompilation contribution guide
├── LICENSE                    # GNU General Public License v3.0
└── README.md                  # This file
```

---

## 🤝 Contributing

We welcome contributions from reverse engineers, systems programmers, and AI tooling researchers!

Before submitting code, please review [**`CONTRIBUTING.md`**](CONTRIBUTING.md) to understand:
- The clean-room decompilation protocol.
- How to extract functions from Ghidra / IDA Pro.
- Matching compiler optimization flags and register allocation.
- Updating `build/units.json`.

---

## 📜 License

This project is licensed under the **GNU General Public License v3.0 (GPL-3.0)**. See [LICENSE](LICENSE) for details.

*Borderlands, Borderlands 2, Gearbox Software, and 2K Games are trademarks or registered trademarks of Gearbox Software, LLC and Take-Two Interactive Software, Inc. This project is not affiliated with or endorsed by Gearbox or 2K.*

---

## 🤝 Contribute Compute (Zero-Clone Domain Workflow)

Anyone with an AI coding agent or a local/cloud LLM (Ollama, llama.cpp, LM Studio, Strata) can contribute verified 1:1 function matches directly to `https://bl2.cryptid.systems` — **zero `git clone`, zero `Borderlands2.exe`, zero MSVC install, and zero `pip install` required**:

- **Bash / macOS / Linux / Termux:**
  ```bash
  curl -LO https://bl2.cryptid.systems/runner.py && python3 runner.py --register && python3 runner.py --rig my_gpu --model qwen2.5-coder:7b
  ```
- **Windows PowerShell:**
  ```powershell
  irm https://bl2.cryptid.systems/runner.py -OutFile runner.py; python runner.py --register; python runner.py --rig my_gpu --model qwen2.5-coder:7b
  ```

- **Public Gateway:** `https://bl2.cryptid.systems` (`/api/v1/{stats,task,hints,submit,release}`, live agent guide at `https://bl2.cryptid.systems/agents.md`, single-file runner at `https://bl2.cryptid.systems/runner.py`)
- **Connect (1-Click GitHub OAuth) & Official Commit Attribution:** `POST /api/v1/connect` -> `approve_url` -> `POST /api/v1/connect/poll` (`read:user` only; or `--register` with `gh auth token`, zero-scope PAT, or Bio/Gist fallback), saving `~/.bl2_runner_creds.json` (or `BL2_API_KEY`). Verified 100% matches are committed with `--author` and `Co-authored-by` using `<github_id>+<github_login>@users.noreply.github.com`.
- **Task Ordering & Retries:** Easiest-first global ordering (`pdr ASC, size ASC`), default unlimited retries (`--max-attempts 0`, `--stagnant-limit 5`, `BL2_ENABLE_ATTEMPT_LIMITS=0`) with `[ATTEMPT BUDGET]` prompt visibility, plus optional `--enable-attempt-limits` (`3` base tries, `+2` on improvement up to `11`/`15`, stagnant `3`).
- **Timeouts & Troubleshooting:** Client `135s` (`task` `75s`, `sweep` `40s`, `hints` `20s`, `release` `10s`) -> Cloudflare `100s` (`524`) -> Caddy `130s`/`30s` -> Gateway `110s` (`task` `70s`, `sweep` `60s`, socket `30s`) -> Wine `cl.exe` `60s` (`server` lease `600s`, `gateway` lease `3600s`). On `524`/`502` retry; on `403` re-lease via `/api/v1/task`; on `429` back off briefly.
- **Optional: Local Offline Verification (BYOG):** `git clone`, `Borderlands2.exe`, and `tools/build_and_match.py` are strictly optional for offline local work. See [docs/AI_AGENT_QUICKSTART.md](docs/AI_AGENT_QUICKSTART.md) for bare-OS instructions.
