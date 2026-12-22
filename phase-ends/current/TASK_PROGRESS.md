# TASK_PROGRESS — T22 attempt 18 (paused for the developer, 2026-12-21: "pause all work after the next shell finishes")
Full running note: phase-ends/current/logs/T22.progress.md (tail from "2026-12-21 respawn (attempt 18"). Previous digest
logs/T22.progress18.md. Coder logs this attempt: logs/T22.c55.md, T22.c56.md, T22.c58.md (+ T22.c58.progress.md).

## Done so far (this attempt)
- c55: c53's B3 2228116e57 (survivor cite rule: each path:line names the key type), B4 3a09fd060d, B5 98ad196cd7 (held sites
  typed or CAST_ALIAS/HIHU KEPT after 2 DIFF); pass185 typed 0 (4 keys need hand firsts). Ratchet P -112 I -15 X -1.
- Judgment wave COMPLETE: j30-j42 judged r09..r21; all inputs in01-in04 + r01-r21 done. Merged: .run/3.45/t22/w17/all_rows.tsv
  (w17/merge_rows.py; 2,216 rows, no key twice): type 946, first 466, spell 235, member 165, proto 123, engine 69, scalar 56,
  noop 48, kept 40, record 35, union 33. Causes per judge in the running note (one bullet each, j30..j42).
- c56: engine 01a8039032 (c54's RETOF/GHEAD-ARG/GAGG/EXTV + GTBL + ASMHEAD; selftest 348), type_census PROGRESS 1d9040e428,
  pass186 a9ad44b6f7 (51 keys: 30 typed; P -85 I -54 C -3), chunk.py fix (scratch c18/chunk.py:30). pass187 red (3 walls).
- c58: engine 8f2caad670 (ret-of return only, same-address decls in other binaries, (s32) at integer uses) + ff016122d7 (C-alias
  decls, lying=33); selftest 351; tools-health OK. pass189 22d8d72586 green: 4 typed, 2 no-edit, 3 WALL-PENDING (80188670:obj
  ov_SC06_033_jr_8018C2D8.o; 801A8E34:s1 + 801AD640:s0 regalloc ov_SC06_024_jr_80186F00.o); P -2757 I -12 C -207.
- Expert: c33/gates.sh r22 step prints `PROGRESS: r22-lines n/474` (the silent ~10 min step). Banked C0721-C0724.
- Ratchet now: casts_P 86214, casts_I 36834, casts_C 277807.

## In flight
- Nothing. STOP set (.run/3.45/t22/c18/STOP). pgrep clean (restruct/type_batch/pa_guard/scratch_cmp/make), git status clean on
  src/include/config/tools/docs at 225454b378. c58 saved 3 dirty generated docs to .run/3.45/t22/c58/docs_saved/ and restored HEAD.

## Hypotheses rejected
- RETOF splitting by TU clears the param-list DIFF: no; the fix was return-only signature change (c58).
- c56 killed by the session restart: it was alive (its own SIGTERM of a proof run). Check guard logs before re-spawning (c57 waste).

## Current hypothesis
Applying the 2,216 judged rows (structural members/records/protos first, then type rows callee-first as rung-T batches with
per-key --type, then first rows, then hand spells) clears most of B1's remaining ~4,200 sources; the rest are KEPT/walls.

## Next 5 steps (on resume)
1. rm .run/3.45/t22/c18/STOP; pgrep + git status clean check.
2. One coder: pass190 on .run/3.45/t22/c56/w/b188.txt via .run/3.45/t22/c58/batch.sh (short MSG; ~4000 s for 9 keys), then pass191
   801AD5B4:s1 --type Unkstruct_8011DB30; second attempt / hand fix for the 3 pass189 WALL-PENDING keys.
3. Applier A (structural): members/unions/records/protos from all_rows.tsv, shared ones first: small obj Unkstruct_8011D030 unk34
   `pl` (asked by 7 judges), +0x24 PairSeqCur union, unk30 act, unk10/14/18 s, unk24 u; actor unkD0 h/s; Ent_80164930 +0x20/+0x2C/
   +0x44/+0x50/+0x58; player unk217 / sign unions / unk184 a; HUD Unkstruct_8011F7A8 tables + HUDE0 (0x98 block: Unkstruct_80078E78
   if sizes/widths match, else new 0x98 record; j26's 0x4C rejected); Sp_80175DA8 SPUV/SPXY/SPWH; Unkstruct_8017FA5C unk10 COORD2;
   protos (allocator returns LEFTV0, func_800D222C, func_801734BC slot 1, func_8014C168); records CollBox, SprtTmpl, TMD draw obj.
4. Applier B: type rows (946) as merged rung-T batch files (~300 keys, per-key --type parsed from arg `--type T[ *]`), callee-first
   order (C0721 DEADLOCK rows first), then first rows (466), then a fresh emit / fixed point (C0712); then spell/hand rows by cause.
5. Close: kept re-judge on newly typed bases; type_census --check --check-casts --residue (region 0 unledgered), struct_twins --gate
   --write-ratchet, R22 218/218, tools-health, struct-map + d1 snapshot, leverage_rank, T30 remainder with reasons, logs/T22.md +
   tasks/T22.md, task_log finish.

## Gotchas
- Memory: restruct t_plan proof legs and selftests ~4.3 GB RSS each on 32 GB: <= 4 heavy python processes at once (12 legs OOMed;
  likely cause of the WSL restarts).
- Proof legs need one output suffix per engine version (C0724). type_batch commit MSG + its suffix must stay <= 100 chars.
- Expert decisions in force: PFX/V24P (helper on 2+ kinds through any shared offset range -> void * + REINTERP row); HUDE0 (above);
  DESC (j40 descriptor words: trace guard of guess_g_CurrentEvent to Dst, else kept); func_80169A4C a0 under V24P.
- After a respawn/restart, check every coder's guard log and pgrep before spawning a replacement.

## State to carry verbatim
- Next rung-T label: T22c18-pass190. Hand labels T22c<k>-<cause>. Next coder id c59.
- Judge briefs: w17/judge_brief.md (sed <J>/<j>/<IN>); judge rows .run/3.45/t22/j18..j42/rows.tsv; merged w17/all_rows.tsv.
- Held: c53/c55 held items in logs/T22.c55.md; pass186's 21 PENDING keys (heads in logs/T22.c56.md); pass189's 3 WALL-PENDING.
