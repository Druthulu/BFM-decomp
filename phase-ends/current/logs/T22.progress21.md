# TASK_PROGRESS -- T22 attempt 20 (handoff at the context threshold, 2026-12-24 evening)

Task: T22 typing wave B1: shared bodies, main, resident, md_* and ov_MAIN. Agent: pa-expert. The running note `phase-ends/current/logs/T22.progress.md` (from "## 2026-12-23 respawn (attempt 20"
on, read that range) holds every coder's result; this file is the summary and the resume point.

## Done so far
- Commits of this attempt, all green, R22 218/218: e5979321e3 (c65 prototypes), f74649031d (pass194 part 1), 14937487e1 (engine: whole-tree units stacked by edit spans), bf7a716220 (pass194b), 3a65e632cf (25 blocking
  functions), c8314b3ca3 (pass195), d93605f5ad (4,450 params and locals by script, -21,685 casts), bc06160e66 (audit corrections), 3310f5d8a0 (round 3), f5308b3162 and 1070d25b9d (members, union arms), ce399d0cb4 (judged
  records, 17 wrong declarations), 0f1f66b0dc (globals, Rsc24), 4af41ccea1 (splits, loops).
- Census of cast sites 427,191 (before the scripted set) -> 398,599. T22's region: 6,614 (c73) -> 2,854 after c76, less c77's 557; c81 and c83 carry about 1,200 more.
- Ratchet at 4af41ccea1: casts_C 251678, P 73967, I 35590, X 8109, M 3518, untypeable 25736, decl_param_pending 20, pending_types 0.
- Judgment wave complete: 1,061 open sources judged (j44-j51), final list `.run/3.45/t22/j50/final.tsv`; audits: 131 inferred types (19 wrong, corrected), 60 sure judgments blind (56 hold).
- Banked C0729-C0744.

## In flight (nothing runs; two pieces of work wait)
- c81 has REPORTED (handoff, logs/T22.c81.md, T22.c81.progress.md ad2d80e489): ad54395feb landed c80's patch green (398,599 -> 397,666 casts; 130 of the 933 respelled as view macros, 13 setlen; 34 WALL rows). R22 218/218.
  Ratchet now C 251574 P 73568 I 35349 X 8076 M 3518 untypeable 25527. Its second landing (e1.py, e2.py about 85 keys, c14.py 15 edits, func_800CB030, about 15 more) is written but never run. Open there: md_* 130 casts, main + resident 103.
  Not banked yet: replay an old "both attempts DIFF" before writing a row; run lg.sh on the private tree before handing a patch over; a record of unkN members only counts as a twin of any type with its layout.
- NO CODER RUNS. The repo tree is clean and free. First coder: land c83's patch (next item) on HEAD. Second, beside it in a private tree: c81's second landing.
- c83 has REPORTED (handoff, logs/T22.c83.md, T22.c83.progress.md b7699dc469): `.run/3.45/t22/c83/part.patch` against 13e4425053, 3,810 files, replaces c82's patch; not landed. Private fleet judge
  4,000 IDENTICAL, 284 LINKED, 0 DIFF; sig --check 0; no cheap gates, census, scratch_cmp or R22. All 29 aliases gone (22 a true type, 7 back to a cast with rows). 168 of 199 rows applied, 22 KEPT, 9 open (left83.txt).
  To land it (fresh coder, now: the tree is free): its note's "Next step"; ledger rows cast_views_c83.tsv + alias_rows_c83.tsv, not c82's; don't rerun g2.py. The 284 LINKED objects come from guess_g_BoxHitCenterX's Y and Z now being
  .vy/.vz of one SVECTOR: handland.sh needs an explicit list of exactly those objects, each proven by its linked bytes (as c76 did for two), every other object IDENTICAL, then R22 and all gates. Never a general tolerance.
  Still to do there: the 9 open rows, guess_g_OpenMenuId, ov_MAIN menu panel sites, the open script and union rows. Not banked yet: CAST_*(T, p, k) on a retyped pointer scales k; c82's quick judge read LINKED as DIFF, so its DIFF
  verdicts on another symbol's member deserve a second look.
  Open question from c83: D_80078EAE is guess_g_PlayerRecord.unk36; needs about 4,700 `u8 []` declarations retyped. Recommendation: do it by script as its own landing, the record type is known and the cast is not byte-needed.
- No patch of the expert's own.

## Hypotheses rejected with evidence
- "Rung T's callee-first passes finish the region": pass195 typed 349 keys in hours; the all-at-once script typed 4,450 in one commit (C0735). Don't go back to engine passes for params and locals.
- "Neighbours that agree prove a type": 19 of 131 sampled were wrong (C0737). Inference is dry; only read judgments or a hard fact count.
- "Both attempts DIFF from a script is a wall": many held by hand (C0739, C0741, C0744).
- "Macros and same-symbol aliases are finishes": they hide casts from the census (MACRO RULE in c79/brief.md, ALIAS RULE in c83/brief.md).

## Current hypothesis
- After c81 and c83 land, what is left in the region is a few hundred casts: KEPT with both attempts, a few open sources without a fact (11 judged open), and rows without a second try. Then T22 can close.

## Next 5 steps
1. Archive this file as logs/T22.progress21.md; pgrep and git status clean. Bank the lessons named under In flight,
   lessons, update T22.progress.md.
2. Finish what they leave (fresh coder from their progress notes). Then a fresh census and open.tsv, reclassified: every cast on a typeable source of shared, main+resident, md_* and ov_MAIN is typed, KEPT or wall with a
   ledger row, or listed for T30 with its reason. The done-when wants 0 unledgered.
3. Second blind sample audit of the types that landed since bc06160e66 (about 60, fresh reader, as j51).
4. Closing coder: alias typedefs without users (283 in struct_types.h) deleted with their ledger rows; KEPT macro sites on newly typed bases re-judged once; mass.py, infer.py, refuse.py, resp.py and the judge scripts get a home in
   tools/ with a dictionary row for T23-T30; .run/3.45/scratch_cmp_cache pruned; T22's scratch tidied (`PY tools/run_cleanup.py --cites`; rung-T loop scripts R3.45-018 names); docs/struct-map.md, d1-snapshot skill.
5. Full verify (make clean && make extract-all JOBS=16 && make check-all JOBS=16), make tools-health, logs/T22.md, tasks/T22.md (per batch: sources typed, casts removed by form, kept, walls), `PY tools/task_log.py finish T22`, commit, `done`.

## Gotchas
- One heavy process at a time (engine write 20 GB, census 11 GB): two together got both killed (C0736). A private tree needs its own asm/ copy: a gate's R22 wipes the repo's.
- Commit lines give the census difference. A stopped engine write can be landed (C0730).
- Coders reach their context threshold after one or two landings: give each one region and land early.
- Long idle notices ("waiting on its own background work") are interim: act only on the hand-back.

## State to carry verbatim
- Rules in force: R381, R405, R429 (counts), R425 (at most 4 heavy restruct processes), R398 (engine patches are T22's), R422 (medium), R436 (no D_801EC44C sweep), hand-over by `/usr/bin/python3 tools/pa_guard.py --wait <log>`.
- For the plan (tell Claude at the close): 121,901 overlay casts sit in private copies of 183 functions whose shared or ov_MAIN body T22 typed (c73, ncopy.py): T35's dedupe first pays for T23-T30; the scripted method (C0735) should replace
  rung-T loops there.
- "TMD_OBJECT" is not confirmed by the SDK headers: the record keeps Unkstruct_800CB00C_2. guess_AddVelocityToPos stays S800D22E4 * unless all 86 callers are read.
- c74's 30 value casts and later ones are listed in the coders' logs, for the summary's account of casts the census no longer sees.
