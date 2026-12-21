# TASK_PROGRESS — T22 attempt 17 (expert handoff at context threshold, 2026-12-21)
Full running note: phase-ends/current/logs/T22.progress.md (tail = this attempt, from "2026-12-19 respawn (attempt 17").
Previous digest: logs/T22.progress17.md. Coder logs: logs/T22.c39.md .. T22.c52.md (+ .progress.md files).

## Done so far (this attempt; commits in the running note)
- Pass 2 rest + globals (c39, batch.sh exits 6 on an all-PENDING screen: C0712). Engine patches landed: c40/c41 GWHOLE/GPTRS/GPTR0
  9e211c3d22, GSTORE 135984b30f; c43/c44 GNAMED/GHEAD-P_TAG/GSCALE/LRAW/GLEAF 061bd680c8; c46/c47 GALIAS/GARI-COMMA/register
  1e146b6c31; c49 _t_in_string 622dd7898f; c50 parallel greedy_kept + PROGRESS probes af5ffe02cf; c51 keep CAST_* macros on holders
  f5195ed388 + scratch_cmp PROGRESS 290f506955.
- Judged rows applied: j14/j15/j16/j17 (c42, c45, c47, c48, c49, c50, c51), kept rows, X05 fold, M02, HUD28, POLY12, ActiveCamera,
  D_80127524, BOXP, BoxHitNormalX, kept re-judge (c52: 535 sites, 196 member, 218 KEPT, rest no member).
- FIXED POINT reached (c52): pass 4 (pass174-184, 3,107 keys) typed 0.
- Ratchet at 003024f91a: C 278017, P 89187, I 42359, X 10235, M 3721, untypeable 28300, decl_param_pending 25.
- Judgment wave on the 2,135 never-judged pending sources (w17/pend.py -> pending.tsv; w17/src = fresh --sources census:
  B1 left 4,210 sources / 18,181 casts). Inputs: in01-in04 (old split) + r01..r21 (w17/rechunk.py, ~75 keys, j1-j17 dupes dropped
  into w17/prior_judged.tsv: 70 keys to re-check, not re-judge). Judge brief template w17/judge_brief.md (sed <J>/<j>/<IN>).
  DONE rows: j27 (r06, after handoff), j18 (in01), j19 (in02), j20 (in03, j20b finished), j21 (in04, j21b finished), j22 (r01), j23 (r02), j24 (r03, j24b),
  j25 (r04), j26 (r05). Each .run/3.45/t22/j<N>/{rows.tsv,summary.md}.

## In flight at handoff (agents of this expert; they keep running and write to disk)
- c53 pa-coder (agent a17f45d0e5987c353): applying j18 rows (SVIEW asm-label alias views by script ~5,100 lines, FSYM, ADDR, CAMF,
  OT, CAMVP, records). Edits src/ and commits as T22.c53; log logs/T22.c53.md (+ .progress.md). It is the tree's only editor.
- c54 pa-coder (agent a76b2ca56dea6f950): engine dev copy .run/3.45/t22/c54/dev/restruct.py (RETOF, GAGG, GHEAD-ARG, EXTV, KRN,
  never-queued callees, t_slot_types check); log logs/T22.c54.md; does NOT land.
- Judges (read-only): j27 (r06, agent a2dc74360b12a6e8d), j28 (r07, ac7ea71b3e045bb6b), j29 (r08, ae76a58b78bcc4175).
- Respawn: before any tree edit, `pgrep -af 'loop.sh|type_batch|restruct|scratch_cmp|make'` and check c53's log/progress for its
  end; a judge that handed off leaves j<N>/TASK_PROGRESS.md + w/notes.tsv: brief a j<N>b to finish (as j20b/j21b/j24b).

## State after the session restart (2026-12-21, checked by the expert; no work started)
- c53 HANDOFF (tree clean at a2d13f4121): B1 SVIEW c94cf43886 (5,058 sites in 1,061 files, I -4573 X -139), B2 a6b0308ef1 (ADDR, CAMF, decls, scalar retypes; P -19 I -871). B3 in logs/T22.c53.progress.patch: 4284/4284 IDENTICAL, red only on 2 survivor cites (Rec12_800_b_2, Rec48_8006A69C) in config/struct_dispositions.tsv. Next: a coder git-applies the patch, fixes those cites, gates T22c53-B3c, commits; reruns c53/k_rerun.txt as pass185; writes logs/T22.c53.md; then the not-attempted j18 items (logs/T22.c53.progress.md). OLD NOTE (superseded): pid 3107692 `pa_guard ... gates.sh T22c53-SVIEW` (log .run/3.45/t22/c53/
  gates_S.log, at "steps 2/12 (type_census)" when checked). src/ has 1,060 modified files = c53's uncommitted SVIEW batch (scripts
  c53/sview.py, rows sview_rows.txt, held sview_held.tsv, compares cmp_S*.log). Respawn: let the gate end (never kill it); GREEN ->
  commit that batch via a coder (`bash tools/commit_task.sh T22.c53 ...` with an explicit path list, ledgers + regenerated docs);
  RED -> save the diff, restore src/include/config to HEAD, re-brief. No logs/T22.c53.md was written: the next coder writes it.
- j28 (r07) and j29 (r08) both finished after all (j28 75: engine 26 GTBL; j29 75: type 40, first 14, member 7, engine 6 GTAB = GTBL, proto 6). Judges still to run: r09..r21.
- c54 DONE (log logs/T22.c54.md b5e720e72b): dev c54/dev/restruct.py + dev.patch (base f83eddf08f, tools unchanged since), selftest 346 (old+new 342/346). Closed RETOF ((s32)f() at unreachable receivers; guess_SpawnActor unit 944 files -1410 casts), GHEAD-ARG, GAGG, EXTV (t_leaf_vote). Not gaps: KRN, j25 row 68 (stale). Never-queued callees: c18/chunk.py:30 skips a whole # file block if any key has a T22 row -> drop done keys only, or queue func_8001C9D0:a0v and func_8001CF48:a0 in a pass file. New gap: callee defined under an asm-label C name (aF80146A6C __asm__("guess_SpawnSmallObject"), func_80146A6C.h:6-9): t_hook_ret head regex. LAND after c53 ends; judge each RETOF unit alone.

## Hypotheses rejected
- Rung T alone finishes B1: pass 4 typed 0; the remainder is judgment (2,135 sources never judged).
- Judging a key list from scratch: many keys were already judged by earlier judges (C0711); dedupe first.

## Current hypothesis
Judged rows applied by appliers (mostly `type`/`first` = rung-T reruns with per-key --type, plus hand spells/members/protos) and
the c54 engine gaps clear most of the 2,135; what stays is walls/KEPT with both attempts.

## Next 5 steps
1. Collect j27-j29 reports (rows.tsv); start judges on r09..r21 (4 at a time) with w17/judge_brief.md.
2. When c53 ends: c55 lands c54's dev copy (base in logs/T22.c54.md; dry legs old vs dev, selftest, kit-corpus, tools-health via
   c47/health.py under pa_guard), then appliers per judge rows: j19-j26 (and later ones), `type` + `first` rows as rung-T batches
   (merged ~300-key files, per-key --type, c41/addhdr.py), then hand rows by shared cause (members/unions/records first).
3. Re-check the 70 prior-judged keys (w17/prior_judged.tsv) inside the applier batches.
4. Fixed point again (fresh emit per region, C0712) until a pass types 0; kept re-judge on newly typed bases.
5. Close: type_census --check --check-casts --residue (region 0 unledgered), struct_twins --gate --write-ratchet, R22 218/218,
   tools-health, struct-map + d1 snapshot, leverage_rank, T30 remainder with reasons, logs/T22.md + tasks/T22.md, task_log finish.

## Gotchas
- Coders cannot idle-wait for an expert message; spawn a follow-up when the condition holds (c40).
- Coders write handoff notes to logs/T22.c<k>.progress.md, never TASK_PROGRESS.md (c42 did once; moved).
- Engine patches: dev copy + st.py shim selftest, dry legs old vs dev (0 IDENTICAL changed), land, kit-corpus, tools-health > 280 s
  (background, c47/health.py wrapper), commit (R398).
- No whole-holder global key over ~1000 files through rung T's second attempt (developer correction 2026-12-20): split or hand.
- Never pass commit path lists through xargs (c50). Never stop a running make (c47).
- A global key's casts.tsv rows may list header sites only; judges grep TU copies (j18).
- Decisions in force: PFX (helper called on 2+ kinds at offsets whose layout they share: the 0x0-0x24 prefix and the +0x24..+0x2C move vector of player/POOL68 (j29 V24P),  -> `void *` + REINTERP row naming parents);
  kept rows via rung S/KEPT rows (c47 kept.py) or cast_views REINTERP; X05 by C0677 stamp; HUD28 record from its reads.

## State to carry verbatim
- Next rung-T label: T22c18-pass185. Hand labels T22c<k>-<cause>.
- Cookbook banked this attempt: C0711-C0720. Research adopted: R3.45-020, R3.45-021.
- Held keys: .run/3.45/t22/{c39,c41,c42,c44,c45,c47,c48,c49,c50,c51}/held.txt; walls listed in the running note.
