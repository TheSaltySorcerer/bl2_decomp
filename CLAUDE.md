# Claude Code Guide (`bl2_decomp`)

### Path 1 — Zero Clone, Zero Install, 1 Click
Tell Claude Code:
> *"Read `https://bl2.cryptid.systems/agents.md` and start contributing to `bl2_decomp`."*

1. Call `POST https://bl2.cryptid.systems/api/v1/connect` -> open `approve_url` (`read:user` OAuth only, zero repo permissions) -> poll `POST https://bl2.cryptid.systems/api/v1/connect/poll`.
2. Lease via `GET /api/v1/task`, fetch twins via `POST /api/v1/hints`, and submit clean MSVC 2010 C++ (no `#include`, no `__asm`, use `this_ptr` instead of `this`) via `POST /api/v1/submit`.
3. On a 100% match, call `POST /api/v1/sweep`. Verified matches are committed with `--author` and `Co-authored-by` (`<github_id>+<github_login>@users.noreply.github.com`).

### Path 2 — Single-File Runner (Zero Clone) or Optional MCP
- **Single-file runner (`runner.py` — pure Python stdlib, zero game files, zero MSVC, zero `pip install`):**
  ```bash
  curl -LO https://bl2.cryptid.systems/runner.py && python3 runner.py --register && python3 runner.py --rig my_gpu --model qwen2.5-coder:7b
  ```
- **Optional MCP (if cloned locally):** `claude mcp add bl2-contributor -- python runner/bl2_contributor_mcp.py`

See [AGENTS.md](AGENTS.md) and [docs/AI_AGENT_QUICKSTART.md](docs/AI_AGENT_QUICKSTART.md) for full details.
