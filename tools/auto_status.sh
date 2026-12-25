#!/bin/bash
# auto_status.sh — show the unattended run's state (grinder + worker) for a remote check-in.
cd "$(dirname "$0")/.."
echo "=== grinder heartbeat (cache/auto/grinder_heartbeat.json) ==="
[ -f cache/auto/grinder_heartbeat.json ] && cat cache/auto/grinder_heartbeat.json || echo "(no grinder heartbeat yet)"
echo; echo "=== worker orchestrator state (cache/auto/orch_state.json) ==="
[ -f cache/auto/orch_state.json ] && cat cache/auto/orch_state.json || echo "(worker loop not started)"
echo; echo "=== legacy auto_driver heartbeat ==="
[ -f cache/auto/heartbeat.json ] && cat cache/auto/heartbeat.json || echo "(none)"
echo; echo "=== STOP requested? ==="; [ -f cache/auto/STOP ] && echo "YES — run is halting (rm cache/auto/STOP to resume)" || echo "no (running)"
echo; echo "=== backlog (open near-misses, ranked) ==="
[ -f cache/backlog.jsonl ] && .venv/bin/python tools/backlog.py show -n 12 2>/dev/null || echo "(backlog empty)"
echo; echo "=== last 12 phase-21 checkpoints ==="
git log --oneline -12 --grep='phase-21' 2>/dev/null || git log --oneline -12
echo; echo "=== supervisor tail ==="; tail -6 cache/auto/supervisor.log 2>/dev/null || echo "(none)"
echo; echo "=== running daemons ==="; pgrep -af 'grinder.py|auto_supervisor' | sed 's/ -c .*//' | head -4 || echo "(none)"
