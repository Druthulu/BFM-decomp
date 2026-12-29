# TASK_PROGRESS — T23 attempt 1

Task: T23 Fleet-wide types: box-hit centre, header worklists and shared bodies typed before the stages
Attempt: 1   Agent: pa-expert   Ctx at handoff: threshold   Base of the task: 76e771ca85

## Done so far
- Part 1, 2f4c269463: guess_g_BoxHitCenterY/Z are .vy/.vz; 987 pairs in 282 linked-only objects, docs/evidence/3.45/t23/linked.tsv + linked_control.tsv; R22 218/218.
- Part 2: d40a3bb9e9 (`apply --all` runs to its end), 16a1fdf29e (23 header rows, 33 ignored arguments, actor fields flat, unkD0.seq), 57627ebeb5 + 5fbbf7b522 (apply --all; writes 0). Rows: docs/evidence/3.45/t23/header-rows.tsv, unread-args.tsv; worklists marked. tools-health rc 0.
- Part 3, listed sites: 0df4ecc158 (judge reports NEW / UNCHECKED), 3281c3ae49 (types), 1a327d1501 (apply --all), f208630113 (evidence), 587402f964 (tools-health OK). src/shared C/P/I/X 820 -> 250; `open` shared: 17 KEPT, 1 REINTERP, 60 of later stages, 0 T30. Commit 3281c3ae49's message says 419; 570 is right.
- Blind audit 1: 60 of 60 agree, docs/evidence/3.45/t23/type-audit.tsv.
- 3eb6e5003c: `type_wave open` prints the end `address` (casts the census has no typeable row for).
- Cookbook: C0770 (three quiet plants), C0771 (refuse-and-retry loop), C0772 (LINKED hides new linked-only changes).
- Developer's disk correction done: c4/gates/share and c11/m/wt deleted.

## In flight
Nothing runs. The repo is clean; the unfinished change is a judged patch, NOT landed, and not copied beside this file: do not `git apply` it to the repo before its open points are closed.
- Patch .run/3.45/t23/c15/part1.patch (1,160 files), same text in the private tree .run/3.45/t23/c14/wt (work folder .run/3.45/t23/c14). Fleet judge: 3,650 IDENTICAL, 634 LINKED as HEAD, 0 DIFF / ERR / NEW / UNCHECKED. Not run: gates, remap, scratch_cmp, R22, ratchets, decl_headers, tools-health.
- Pointer casts in our shared bodies: 1,953 at HEAD, 1,068 in the tree. No silent conversion is new in a shared body (c15/silent.py, planted case); one ruled exception, func_8014C308(a0, ..) in func_80164ACC.
- Audit 2: 117 of 135 scripted types agreed; all 18 others settled in the tree but 101 (func_80163EC8, untouched). docs/evidence/3.45/t23/type-audit-2.tsv; per row: logs/T23.c15.progress.md.
- c15 went wider than my ruling: the whole hit-test family (about 25 functions) takes SVECTOR *. Evidence given: callers pass 8-byte vectors, func_8014EA4C copies 8 bytes. I have not checked it: sample it before the landing.
- 1,024 int/pointer conversions stand in STAGE files on lines the patch does not change (about 330 at func_80135888). My ruling: no casts for them, as before, but they go into docs/evidence/3.45/t23/stage-callers.tsv before the landing, and func_80135888's parameters are checked once more against the original first.

## Hypotheses rejected
- "`open --region shared` shows everything left": it hid `untypeable` and address casts, about 1,950 pointer casts in the text of our shared bodies (c14).
- "The LINKED list is unchanged, so nothing linked-only is new": 141 objects of func_8016BBE0 (C0772).
- "The cast count fell without more warnings, so the drops are right" (c14's auto.py): int members went silently to pointer parameters, e.g. `guess_ZeroMemory(a0->unk10.s, 0x38)`.
- "Script-guessed types can be sampled": the hand-read ones agreed 60 of 60, the scripted ones 117 of 135: audit those in full.

## Current hypothesis
Most of the casts left hang on a few untyped globals and return types (list in logs/T23.c14.progress.md, Next 2 and 3). Typing those with fleet-wide evidence should remove most; the rest gets a missing record arm or an honest recorded reason. c15/left.tsv, sorted by source, would confirm it.

## Next 5 steps
1. Fresh coder, from logs/T23.c15.progress.md, in c14/wt: the raw arms (cls_0b021a360555.h:15, cls_d109ee79f546.h:55, 59 need SVECTOR arms), the pad read as a member in func_801508F8, the up to five casts dropped on `void *` targets (func_80168664, cls_8966ceb4ce9e, func_8012F49C, cls_6f9410f401e1, func_801472DC), every member member.py picked read in the diff.
2. Land that patch alone, by logs/T23.c12.md: stage-callers.tsv first, then gates, remap once, scratch_cmp --rev HEAD --full 0 differ, R22 218, ratchets, apply --all writes 0. Write left.tsv from c15/casts_now.tsv, ranked by the source whose type removes most casts.
3. Next coders: globals and returns from the top of left.tsv (candidates: logs/T23.c14.progress.md, Next 2 and 3), missing arms, func_80163EC8 by hand (param_1 Ent_80164930_80164930). Audit every type a script guessed, in full.
4. The remainder: honest reasons (tagged words 32/39/49, func_8013C0F8's relocation view) in docs/evidence/3.45/t23/address-casts.tsv, KEPT rows after two attempts, open-shared.tsv remade; final apply --all, R22, `make tools-health`, figures; run_cleanup.py --cites.
5. logs/T23.md, tasks/T23.md (both audits, Deviations below), task_log.py finish T23, commit, report `done`.

## Gotchas
- c14/heal.py can restore an offset that scales wrongly on a typed base: fleet judge after every run. More tool pitfalls: logs/T23.c15.progress.md.
- Judge: LINKED must read "as HEAD"; NEW and UNCHECKED fail. An object equal only once linked never lands: docs/evidence/3.45/t23/t30.tsv.
- Never touch: tools/type_wave/tree.py's free-space limit, cache/, tools/share_census.py (own task after T23), type_census.py's pattern (ratchet, Claude decides).
- `type_wave tree --gates` 6.8 GB, plain 0.8 GB. PHASE_PLAN.md and .claude-state/journal may show modified: the router's.
- Coders hand off by logs/T23.c<k>.progress.md, never this file.

## State to carry verbatim
- Deviation (developer's correction, relayed by Claude 2026-12-28, disk at 92%): c4/gates/share deleted at once, c11/m/wt after part 3's landing; limit, cache/ and share_census.py untouched.
- Scope decided by the expert: all pointer casts in our shared bodies (files not in .run/3.45/t23/p3/later.tsv) get an end; pointer-to-int casts only where typing the callee takes them; untyped parameters without a cast are not T23's.
- Told Claude (FYI): census misses `*((T *) (e))`, 555 sites in src, 195 in src/shared; small task before T24 recommended.
- Accepted: int/pointer warnings at stage call sites, docs/evidence/3.45/t23/stage-callers.tsv (563 rows), input for the stage waves.
- Findings for the summary: our VECTOR is 12 bytes, PsyQ's 16; Dst (0x2C) may be short, the game clears 0x3C at 0x800AE6A8; engData_801EB4C8..F4 are one Src_80016C28.
- Full running note: phase-ends/current/logs/T23.progress.md
