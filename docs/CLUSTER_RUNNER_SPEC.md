# BL2 Decomp Cluster Runner & Pre-Staged Queue Spec

## 1. One-Command Join Flow
Any machine with Python 3 (Windows or Linux, zero external pip dependencies) can join the shared BL2 decompilation cluster:

```bash
curl -s http://<MASTER_HOST>:8080/runner.py -o network_runner.py
python network_runner.py --server http://<MASTER_HOST>:8080 --llm http://127.0.0.1:8081/v1 --model qwen2.5-coder:7b
```

Optional flags:
- `--max-pdr <float>`: Override automatic PDR cap (`<=7B -> 2.5`, `<=14B -> 3.5`, `>14B -> 10.0`).
- `--git-pull`: Pull latest pre-staged `queue/` and `runner/network_runner.py` from GitHub before starting.
- `--dry-run`: Verify `/status`, `max_pdr`, and Gaming Shield without leasing tasks.

## 2. Pre-Staged `queue/` Schema (BYOG-Safe)
All files in `queue/` contain metadata only (no raw `.exe` bytes, no `.db` binaries):
- `queue/manifest.json`: `schema_version`, `updated_at`, `total_functions`, `matched_functions`, `unmatched_functions`, `tier_counts`, `staged_files`.
- `queue/staged_tier1_easy.jsonl`: Top 500 easiest unmatched functions (`pdr <= 3.0`, sorted `pdr ASC, size ASC`).
- `queue/staged_tier2_medium.jsonl`: Top 250 medium unmatched functions (`3.0 < pdr <= 6.0`).
- `queue/progress_ledger.json`: Shared progress summary (`matched_count`, `high_water_count`, latest 50 solved addresses, `tier_breakdown`).

## 3. Shared Progress Guarantees
- **Atomic Leases:** `GET /task?worker_id=...&tier=...&max_pdr=...` issues exclusive 300s leases so no two workers duplicate work.
- **Shared MSVC 2010 Verification:** `POST /submit` compiles and byte-matches against `Borderlands2.exe` on the master, updating `full_binary_index.db` and `high_water.json` atomically.
- **On-Demand Structural MindVault:** `POST /mv_examples` serves verified `matched=1 100.0%` structural twins over HTTP.
