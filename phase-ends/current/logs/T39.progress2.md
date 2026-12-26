# TASK_PROGRESS: T39 (attempt 2, handed over at the context threshold, 2026-12-26)
R = .run/3.45/t39 (scratch, all of it needed until the task ends). Read this file, then logs/T39.progress.md (short, older).

## Done so far
- 24 functions fixed: docs/evidence/3.45/t39/functions.tsv (C6 replaced before any attempt, asm label alias)
- Bench (T39.c1, logs/T39.c1.md), pilot, controls 84/84 with the first checker
- Round 1: 120 of 120 runs finished, every one ended on a checker MATCH (24 functions x A-E). Round cost $43.90, plus $5.38 for five void O2 runs, plus pilot
- Checker fault found and fixed mid-round: relocations were compared by name (`D_800A5E88+0xc` against `D_800A5E94`), now by address.
  953 logged candidates judged again: only O2 changed (43). O2's five old runs are rep `void` in R/judge/runs.tsv and were repeated as rep 1
- audit.py leak filter fixed (sed patterns were read as paths). R/judge/leaks.txt has 13 lines, all looked at: sed or awk text, or C2/C using the session
  scratchpad for its own notes. No run read outside its folder by this audit
- R/judge/table.tsv (a row per run; E also first.c), R/judge/summary.tsv (per method and group; `now` = today's 24 bodies), scripts R/bin/mktable.py, sum.py

## First numbers (24 functions, comments out, final.c; UNVERIFIED until verify is read)
method: cost $ / time s / checks / lines / pointer casts / value casts / raw offset reads / goto / fake marks / own struct types
- A 6.45 / 1532 / 521 / 1099 / 150 / 44 / 63 / 14 / 0 / 31
- B 7.42 / 1676 / 469 / 1073 / 170 / 61 / 46 / 17 / 3 / 28
- C 11.93 / 1874 / 272 / 1053 / 53 / 58 / 0 / 18 / 5 / 4
- D 7.00 / 1561 / 323 / 1205 / 96 / 54 / 23 / 19 / 1 / 34
- E 11.10 / 2556 / 666 / 1047 / 29 / 20 / 0 / 13 / 0 / 6 (E's first match: 1003 lines, 31 / 27 / 0 / 13 / 0 / 4)
- today's 24 bodies: 1227 lines / 364 / 149 / 49 / 32, 1 do-while, 42 ledgered cast macros, pins and fake asm in the 16 lever functions
- volatile and do-while(0): 0 in every run. All 16 lever functions matched without asm in all five methods
- Cookbook entries opened: B in 6 runs (O8 O7 C6 O2 index only; P6 C0170 C0670 C0501; P8 C0295 C0357). C: index in 23 of 24, entries in 4 (P6 C0376 C0180;
  P8 C0171; O1 C0376 C0435; O2 C0051 C0173 C0225 C0719, C0535 after the match). Whether one led to a match: NOT checked, read those transcripts
- D stalled, so could read ideas/, in 8: P3 O8 O7 P6 C7 P8 P7 O2. The other 16 D matches are the same condition as A
- O2's natural form: `extern GsF_LIGHT D_800A5E88[3];`, plain field stores, for T37 site 2. C's O2 has 4 fake marks, one a dead branch

## In flight
- verify of all 120 (E first.c too) in the real units, released guard run: log R/verifyall.log, results R/judge/verify.txt and verify.tsv.
  At hand-over about 10 of 120. Wait: `python3 tools/pa_guard.py --wait .run/3.45/t39/verifyall.log` as a background shell

## Hypotheses rejected, with evidence
- "The levers are needed": 16 of 16 lever functions matched without asm (checker; verify pending)
- "The cookbook is needed to match": A never saw it and matched 24 of 24
- "The checker's name-based relocation test is strict enough": it refused the most natural O2

## Current hypothesis
- E writes the most natural C; most of the gain is already in its first match (31 pointer casts, against 150 for A), so the instruction works from the start, not
  only in the reread. C has no raw reads either but more casts, uses union steps and marks fakes. Both cost about 1.7 times A. The developer's blind reading decides

## Next five steps
1. Wait for verify, read R/judge/verify.txt: anything not IDENTICAL or SAME-CODE is no match. SAME-CODE (address spelled otherwise, O2 for sure): prove the linked
   binary with tools/delever_oracle.py judge_linked(recipe, object bytes); judge() returns the object as r["obj"]. Rerun R/bin/controls.py on the changed checker (about 290 s, background)
2. Second runs (done-when 4): match count ties everywhere, so noise must be judged on the naturalness counts. Fix the rule before looking per function, then
   `R/bin/mkenv.py <id> <method> 2` and one pa-coder per folder, 8 at once, methods mixed, prompt word for word:
   "Your folder is <absolute path>. Work there: your brief is its BRIEF.md. Read it and do exactly that." Round 1 costs $0.37 a run on average
3. D: similarity of final.c to R/ideas/<id>/version.c (text, local, field and type names) for the 8 stalled runs; C7's coder says its four min/max lines
   follow the structure of the ideas. A copied body is reported and left out of winners and blind set. Say which forms replaced which lever
4. Blind set: 8 functions, versions A-E (E final) in random order, comments stripped (C writes `// !FAKE:` marks, which give it away), same formatting, key in a separate file
5. docs/evidence/3.45/t39/: table, winning bodies, blind set, key; recommendations for T36 (already done), T37, 3.47, cookbook, 3.50; summary tasks/T39.md
   with the Review: block, log logs/T39.md, delete R (ideas/ included), hand back `review`

## Gotchas
- Never credit or quote the second source of ideas in a tracked file (R343); write "a second source of ideas"
- Table notes: P3's C folder has a neighbour with 78% of its lines; C6's replacement; P4 and O2 verified in one unit (140 copies use other globals)
- No script in R/bin may carry a Python module's name (queue.py broke the thread pool and made 120 extra folders; removed)
- D is never ranked against A, B, C, E on match count alone; report before and after the stall apart
- T36 ran before this review, so its recommendation is for later work of that kind
- Metrics: raw_offset_reads and casts count own code only; `fake` counts FAKE marks, constant conditions and self-assignments by regex
- Claude's limits: 8 coders at once; a question only if cost for the first 120 passes $300 (it did not)

## State to carry verbatim
- Order and key: R/judge/queue.txt, R/judge/runs.tsv (env id, function id, method, rep). Snapshot R/snap at 95dbf19c8f
- Method texts: R/briefs/base.md, methods.md, unchanged since the pilot. Time limit 30 minutes; no run reached it
