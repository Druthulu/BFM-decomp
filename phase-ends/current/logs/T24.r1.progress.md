# T24.r1 (reader R1) context handoff, 2026-12-29
## Done so far
94 of 275 reader rows typed, 5 kept; fleet judge clean. Verdicts: .run/3.45/t24/r1/{done,kept,t30,members}.tsv. Log: logs/T24.r1.md (committed).
## In flight
Nothing half made. The typing is uncommitted by design (an applier merges R1..R4): .run/3.45/t24/r1/wave.patch = TASK_PROGRESS.patch beside this file, 45 files against HEAD, `git apply --check` rc 0.
## Hypotheses rejected, with evidence
See "Rejected" in the log; both attempts of each kept row in kept.tsv.
## Current hypothesis
Findings per open body in open.tsv, column "found so far". Read from the code, not judged yet.
## Next 5 steps
1. New edit script e15.py after e14.py's pattern: the 14 bodies already read (e477731d95 .. cd456d0572, first in open.tsv).
2. `r1/j.sh FILE..` (short names), fix, add the verdicts to notes.tsv.
3. Remaining bodies: `python3 sites.py KEY..`; then the globals (D_8018A940 group: test for linked-only, t30).
4. The 54 rows of silent.tsv.
5. `judge --fleet` and `silent` under heavy.lock, `apply --settle`, `apply --patch`, `python3 gen.py`, log, report.
## Gotchas
Heavy commands only under `flock .run/3.45/t24/heavy.lock`. Header edits cost a fleet judge. More in the log.
## State to carry verbatim
W = .run/3.45/t24/r1/W; stamp = r1/stamp (j.sh without names judges every file newer than it).
