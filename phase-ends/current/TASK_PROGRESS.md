# T24.r2b handoff (reader R2 only; the other readers keep their own logs)
## Done so far
See phase-ends/current/logs/T24.r2b.md. Deliverables in .run/3.45/t24/r2/ are current: wave.patch, done, kept, t30, members, headers, dead_types, open.
## In flight
Nothing: the tree r2/W is at a clean fleet judge. No TASK_PROGRESS.patch, the work is in r2/wave.patch.
## Hypotheses rejected with evidence
Log, line "Rejected"; diffs in r2/kept.tsv.
## Current hypothesis
ov_SC02_005 bodies: most bases are actor or player pointers read from unk64, unkCC, unkD0; decide by owner list r2/own.
## Next 5 steps
1. ov_SC02_005_jr_80185E80.c: func_8018ADF0, func_8018AAAC, func_80185E80, func_801895E0, func_8018B96C, func_8018D04C.
2. D_801270CC as Unkstruct_801202A0 * in ov_SC02_005.h (five local externs and an asm alias in 8018EA04.c go).
3. D_801AAD6C in ov_SC07_001 func_8017E4DC; the rest of open.tsv by group sites.
4. The 19 silent rows; those that need a shared prototype are covered by headers.tsv.
5. D_80126B60: rebuild attempt 2 and read the class from dd.py.
## Gotchas
Log, line "Traps". Add ends to r2/done_b.py, then run gen.py in r2/.
## State to carry verbatim
W = .run/3.45/t24/r2/W; J = r2/j.sh FILE..; fleet = guard + r2/fleet3.sh (about 6 min).
