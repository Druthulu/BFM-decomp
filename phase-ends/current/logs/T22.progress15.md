# TASK_PROGRESS — T22 attempt 14 (paused for WSL image move/restart; safe)
Full running note: phase-ends/current/logs/T22.progress.md (tail = this attempt). Coder logs: logs/T22.c29..c34.md.

## Done so far
- GADD/GDX patch proven (722f734f01) and landed by Claude f84771538b; c30 GARR/GADD-U/GD(a) proven, landed c37c4ae312; c32 per-run
  file_view cache landed 55088ee1ab (plan wall -53%, 0 verdict/block diffs). c31 split-planning NOT landed (no wall gain; C0708).
- Pass 1 loop B3 (pass16-34): green commits 97b71d0e07, 374d06fd67, 107e9d30f2, da56f7bab9 (6 keys, 12 casts); rest typed 0.
- Globals: pass35 9227e2aa6d (22 globals, -37 C31 I1 P5, kept 27), pass37 aae5b44ad5 (3, kept 12), pass36 0; held keys pass39
  f25450b7a1 (func_80165FA4:arg0, func_8012DEB8:a0). Held still: &D_8011F9D0@md_MAIN_039 (GARR: mixed decls), func_80130D0C:a0 (GDX:
  header declares for ov_SC01_000 own body), func_8014350C:a0 (GADD) — c18/held.txt.
- Pass 2 (c29, 46 batches in c29/p2/): pass40-46 typed 0 (shared_01..07). Paused at pass47 to apply judged rows first.
- j9 applier: c33 B1a f68daa8410, B1b c3ac6c5bc1, B2 119ead7bce, B3 a2f45d9a73; c34 B4 4acc4862bc (M02 dropped: s32 union SImode),
  B5 956dad22af, B6 1d5962aeb0 (MorphTbl dropped: twin of Unkstruct_8001FC08); B7 pass91 1b76e3dbe5 (1 field key, -2 P); pass92 0.
- Banked C0707 (untypeable rise diagnosis), C0708 (reuse beats splitting + c32 outcome), C0709 (applier byte/gate traps).
- loop.sh prints its own PROGRESS batches/keys; c18/keys_now.py also prints steps s/19 (developer correction).

## In flight
- Nothing running (pgrep clean). STOP set at .run/3.45/t22/c18/STOP. src/include/config/tools/docs clean at HEAD.
- docs/progress.fleet.md, progress.json, story-timeline.{md,svg} were dirty (generated, pre-existing): copies saved in
  .run/3.45/t22/a14/docs_dirty/, files restored to HEAD; regenerate at the close (d1-snapshot skill).

## Hypotheses rejected
- Splitting a big job's plan across forks (c31): verdicts identical, wall unchanged, busy +13-17%.
- Pass 2 before applying judged rows: 7 batches typed 0.

## Current hypothesis
Applied judged units unblock keys; B7 then the pass-2/3 fixed point type what the engine can; the remainder goes to c35's judgment work.

## Next 5 steps
1. B7 rest: `rm .run/3.45/t22/c18/STOP; RATE=25 /usr/bin/python3 tools/pa_guard.py --log .run/3.45/t22/c34/loopB7p1b.log
   --estimate 9000 -- bash .run/3.45/t22/c18/loop.sh 93 pass .run/3.45/t22/c34/k_B7_3.txt .run/3.45/t22/c34/k_B7_4.txt`; then
   k_B7R_1/k_B7R_2 (per-key --type; first remove those types' `## Dead kept` bullets in docs/struct-twins.md in the same batch);
   B7 pass 2; replace the 13 R survivor rows' definition-line cites with a typed user (c34 log). A coder does these (c35).
2. Pass 2 resume: `loop.sh <next n> pass $(tr ' ' '\n' < .run/3.45/t22/c29/p2_files.txt | tail -n +8)` (from shared_08) under pa_guard
   (RATE=25), then the 530 globals passkeys skipped (glob-style batches), then pass 3 until a pass types nothing.
3. c35/c36 judgment work: rejected-t30 units (X01-X05 respell script, C01/C02, Z02/Z03/Z05/Z06, Z01 KEPT rows with byte reason),
   j11/j12/j13 rows, j10 typeline/respell rows; dropped units (M02, A01, S01, GD_80078E9C/ED0, cls_58d4c216fa82 p2, func_80147514
   buf, func_8012CEB0 a1) re-judged once; held keys with the next engine gaps (GARR mixed decls, GD(a) own-body header).
4. Kept-cast macro sites on newly typed bases re-judged once.
5. Close: type_census --check --check-casts --residue (region 0 unledgered), ratchet lowered (struct_twins --gate --write-ratchet),
   R22 218/218, make tools-health, struct-map + d1 snapshot, T30 remainder with reasons, log + summary, task_log finish.

## Gotchas
- PA3 3.36.11: no side reporter shell; the loop script prints its own PROGRESS (keys, steps). Never edit loop.sh while it runs.
- Engine patches are T22's own: the coder that builds one proves it (dry legs old vs dev, 0 IDENTICAL changed) and lands it
  itself in a STOP window (wait on the loop's guard pid with `tail --pid`), kit-corpus + tools-health + commit. R358 retired.
- Coders must not write phase-ends/current/TASK_PROGRESS.* (expert slot): their handoffs go to logs/T22.c<k>.progress.md.
- tools-health / gates regenerate docs/struct-map.md and docs/progress*: restore before the next batch.
- A PENDING rerun of a hand-closed key replaces the IDENTICAL row that backs kept macros (c34): exclude such owners from reruns.
- Labels: B7 continues at T22c18-pass93; pass-2 resume uses pass47..85 (free, c29's numbering). Check a label is unused in
  .run/P37/restruct/ledger.jsonl before reuse.

## State to carry verbatim
- Ratchet after B3: casts_C 281543 P 90466 I 43527 X 10249 M 3738 untypeable 28966; B4: I 43525, U 28958; B6: P 90443, I 43523.
- Scratch: .run/3.45/t22/{c18 (loop, batch, keys_now, held.txt, STOP), c29/p2, c30, c31, c32, c33, c34, x13, a14}.

## Coder runs so far
- c29 pass 2 (paused) logs/T22.c29.md; c30 engine GARR/GADD-U/GD(a) logs/T22.c30.md; c31 split (not landed) logs/T22.c31.md;
  c32 reuse cache landed logs/T22.c32.md; c33 B1-B3 handoff logs/T22.c33.md + .progress.md; c34 B4-B6 + B7 part logs/T22.c34.md.

## Reports commissioned
- none this attempt
