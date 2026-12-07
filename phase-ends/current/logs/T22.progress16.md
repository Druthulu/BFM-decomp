# TASK_PROGRESS — T22 attempt 14 (paused at the developer's word; safe)
Full running note: phase-ends/current/logs/T22.progress.md; previous digest logs/T22.progress15.md (whole state before the WSL restart).
Coder logs: logs/T22.c29..c35.md.

## Done so far
- Everything in logs/T22.progress15.md "Done so far", plus:
- B7 pass93 (k_B7_3) and pass94 (k_B7_4) typed 0 without judged types (`no type` 40, field 23, holder untyped 14).
- c35 pass95 GREEN 59650b5d43: 60 holder keys (c35/k_H.txt) with their j9 unit's `--type`: IDENTICAL 37 (param 32, param-copy 5),
  -163 casts (P 158, I 2, X 3), kept 81, R22 218/218; open 19 PENDING, 2 NO-EDIT, 1 CE, 1 WP (list in logs/T22.c35.md). 129 s/key.

## In flight
- Nothing running (pgrep clean). STOP set at .run/3.45/t22/c18/STOP. src/include/config/tools/docs clean at 384f0e8d78.
- Key split saved: .run/3.45/t22/c35/{k_H.txt (holders, done), k_F.txt (62 field keys), units.py, mk.py, pend.txt}.

## Hypotheses rejected
- B7 keys type without their judged `--type` (pass92-94: 0 of 104).

## Current hypothesis
With the holders typed, the field keys' holders exist; the field batch types most of them.

## Next 5 steps
1. `rm .run/3.45/t22/c18/STOP`; field batch: `RATE=130 /usr/bin/python3 tools/pa_guard.py --log .run/3.45/t22/c35/loop2.log
   --estimate 14000 -- bash .run/3.45/t22/c18/loop.sh 96 pass .run/3.45/t22/c35/k_F.txt` (loop prints batches/keys/steps itself).
2. Second attempt on the open holders (k_H2.txt: member views over pads, e.g. S8013A0A4 pad38; callee params first for arg-int
   keys) — coder work (c36), with the R batches: remove k_B7R_1's types' `## Dead kept` bullets in docs/struct-twins.md, then
   `loop.sh 97 pass .run/3.45/t22/c34/k_B7R_1.txt` (same RATE/guard form); k_B7R_2 as pass98; a red batch also restores
   docs/struct-twins.md.
3. The 13 R survivor cites in config/struct_dispositions.tsv -> a typed user line; `struct_twins.py --dispositions --check`,
   `--gate -j 16`; commit.
4. Pass 2 from shared_08: `loop.sh 47 pass $(tr ' ' '\n' < .run/3.45/t22/c29/p2_files.txt | tail -n +8)` under pa_guard
   (RATE from measured pace), then the 530 global keys passkeys skipped (glob-style batches), then pass 3 to the fixed point.
5. Judgment remainder (rejected-t30 units, j11/j12/j13, j10 rows, dropped units, held keys), kept re-judge, close
   (see logs/T22.progress15.md step 5).

## Gotchas
- See logs/T22.progress15.md Gotchas (no side reporter; engine patches landed by the coder that proves them; coders never write
  TASK_PROGRESS.*; restore generated docs after gates; hand-closed owners with kept macros stay out of reruns).
- Judged-type batches run ~129 s/key (wide shared keys): set RATE and --estimate from that, not 25.

## State to carry verbatim
- Labels used: T22c18-pass86..95. Free: pass47..85 (pass-2 resume), 96+ (B7 rest).
- Held: c18/held.txt (&D_8011F9D0@md_MAIN_039 GARR, func_80130D0C:a0 GDX, func_8014350C:a0 GADD).

## Coder runs so far
- c29..c34 as in logs/T22.progress15.md; c35 pass95 holders, paused (logs/T22.c35.md).

## Reports commissioned
- none this attempt
