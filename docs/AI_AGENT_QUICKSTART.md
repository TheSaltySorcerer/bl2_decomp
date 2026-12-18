# AI Agent Quickstart ("Hey AI, Contribute")

## Step 1: Register with GitHub
```bash
python runner/network_runner.py --register
```
Your verified GitHub username is credited on the [Live Leaderboard](https://thesaltysorcerer.github.io/bl2_decomp/).

## Step 2: Connect via MCP or CLI

### Option A: MCP Server (Stdio JSON-RPC 2.0)
Point your AI client at:
```text
python runner/bl2_contributor_mcp.py
```

### Option B: Direct CLI
```bash
python runner/bl2_contributor_mcp.py --cli bl2_get_stats '{}'
python runner/bl2_contributor_mcp.py --cli bl2_get_task '{"tier": 1, "max_pdr": 6.0, "rig": "my_rig"}'
python runner/bl2_contributor_mcp.py --cli bl2_get_hints '{"address": "0x...", "disassembly": "..."}'
python runner/bl2_contributor_mcp.py --cli bl2_submit_code '{"address": "0x...", "unit": "BLMain", "size": 32, "code": "..."}'
python runner/bl2_contributor_mcp.py --cli bl2_sweep_siblings '{"address": "0x..."}'
python runner/bl2_contributor_mcp.py --cli bl2_release_task '{"address": "0x...", "exhausted": true, "tier": 1}'
```

### Option C: HTTP Tool Manifest
`GET https://bl2.cryptid.systems/api/v1/tools` returns the full JSON schema for all endpoints.
