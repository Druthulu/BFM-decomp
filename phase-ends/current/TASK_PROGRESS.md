# TASK_PROGRESS: T42.c10 (coder), 2026-12-27
## Done so far
name-proposals.tsv written, checked and committed with logs/T42.c10.md. The brief is complete.
## In flight
Nothing. No patch.
## Hypotheses rejected with evidence
None.
## Current hypothesis
None.
## Next 5 steps
1. Expert reviews the list. 2. After the fleet coder's last commit and O6's landing: rerun `/usr/bin/python3 -W ignore .run/3.45/t42/c10/gen.py`, commit the tsv if cites moved.
## Gotchas
Cites are lines at HEAD of the commit; gen.py stops with the pattern it no longer finds. gen.py checks a clash against the whole tree.
## State to carry verbatim
Scratch .run/3.45/t42/c10/: rows.py, gen.py, audit.py.
