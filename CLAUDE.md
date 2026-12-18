# Claude Code Guide (`bl2_decomp`)

See [AGENTS.md](AGENTS.md) and [docs/AI_AGENT_QUICKSTART.md](docs/AI_AGENT_QUICKSTART.md) for full instructions.

Quick MCP setup (`claude mcp add`):
```bash
claude mcp add bl2-contributor -- python runner/bl2_contributor_mcp.py
```

1. Register once: `python runner/network_runner.py --register`
2. Lease a function with `bl2_get_task`, inspect `bl2_get_hints`, and submit clean MSVC 2010 C++ (no `#include`, no `__asm`, use `this_ptr` instead of `this`) via `bl2_submit_code`.
3. On a 100% match, call `bl2_sweep_siblings`. On exhaustion, call `bl2_release_task` with `exhausted: true`.
