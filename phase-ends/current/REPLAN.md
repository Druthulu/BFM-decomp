# REPLAN — Phase 3.45

Trigger: T23 to T30 are out of date. The headers, dedupe and common header (T32 to T45) and T37 are done and cut their work by three quarters; T23 has been blocked since 2026-12-02 for Claude's re-split. The loop stopped 2026-12-28: nothing runnable.
Question: none for the milestone or the scope, both unchanged. One side question is with the developer: may three cleanups land that match only once linked (below).
Recommended (expert): T40, repeated after T43's recount: T23 with T24, T25 with T26, T27 alone, T28 with T29.
Critic decision: edit — the seven wave tasks become four and the residue task is refreshed; T11 to T13 change only where they name a replaced task or a stale fact.
Plan state: done T1 to T22, T31 to T45 (see the plan) · blocked T23 · queued T24 to T30, T11, T12, T13
Logs to consult: tasks/T22.md, T40.md, T42.md, T43.md, T44.md, T45.md, T37.md

Decided (Claude, inside the milestone; developer decisions marked):
1. Waves: A ov_SC01 + ov_SC07 + ov_SC02; B ov_SC04 + ov_SC05; C ov_SC06; D ov_SC03. Counts of T43 (docs/evidence/3.45/t40/waves.tsv, shared-casts.tsv): sites/files SC01+07 8,802/40, SC02 16,234/42, SC04 9,578/26, SC05 7,476/29, SC06 25,539/54, SC03 38,431/132; together 106,060/323. T44, T45 and T37 moved them a little since.
2. src/shared holds 1,170 sites in 369 files: wave A types the 880 of bodies used by several stages and its own first; the other 290 go with their stage's wave.
3. Wave A begins with the box-hit centre as one SVECTOR (developer, R491): the 282 objects by name, regenerated on today's tree, each binary proven linked.
4. Header rows to assign across the waves: the 9 rows marked T23-T30 in docs/evidence/3.45/t39/header-worklist.tsv (R547), docs/evidence/3.45/t45/header-worklist.tsv (two of its rows were done by T37: func_8012B77C, func_8012B0B4) and t45/unread-args.tsv, and T44's engData_8017F130 struct question. Fleet-wide types come first, in wave A, so later waves see them.
5. Rules that hold for every wave: actor fields are plain types in the one shared actor struct, a sign cast on a read is fine, no sign union before the plain type failed twice, no type per actor kind (developer, T38); a dropped volatile or const must be meant (R618); a new or retyped engData_ name goes in include/overlay.h, then `decl_headers.py hoist` (T44); hand rewriting follows method E (docs/evidence/3.45/t39/README.md, Recommendations 1), the cookbook only after a stall; the ledger is ledgers/restruct.jsonl.
6. Function bodies that still cheat (319, docs/evidence/3.45/t45/list-3.47.tsv) stay for 3.47. No names (3.46), no file moves (3.49).

Developer decides:
1. Land three cleanups that match only once linked: the light table's member access (docs/evidence/3.45/t37/lights-linked.patch, 318 objects), the matrix pool as one array of ten (16 source files), the spawn table as SVECTOR[] (21 stages) — a small task before wave A.
2. Leave them — the spellings stay as they are.
Recommended: 1, the finished game is identical and the code reads as real tables. Claude sends the answer to the planner.
Answer (developer 2026-12-28): 1, land all three. It covers exactly the objects these three changes touch, listed by name, and is no general tolerance.
