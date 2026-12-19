# TASK_PROGRESS — T22 attempt 15 (paused at the developer's word, 2026-12-07; safe)
Full running note: phase-ends/current/logs/T22.progress.md; previous digests logs/T22.progress15.md, logs/T22.progress16.md.
Coder logs: logs/T22.c36.md (written by c37), T22.c37.md, T22.c38.md.

## Done so far
- Everything in logs/T22.progress16.md "Done so far", plus:
- c36 (died API 529): pass96 8317c441c0, pass97 cf51db3b8b, extern fix 11848748fe, pass99 c346f30131 (pass98, pass100 red dead=1).
- c37: pass103 58a477d30e (13 typed, -44 P42 I2), pass106 8492487eb4 (2 typed, -9 P), pass107 399749ada2 (1 typed), survivor cites
  2997b10ff0 (10 typed-user cites, 3 keep def cite with reason). Open B7: 62 fields PENDING (need holder records), 23 holders as in
  T22.c37.md (typed 8, held 2, wall 1, NO-EDIT 2, pending 10, T30 3). Banked C0710.
- c38: pass-2 keys regenerated at HEAD (fresh --type-check per region + c20/passkeys.py, minus 656 tried in c29 shared_01..07 via
  c38/drop_tried.py): 40 files / 2,105 keys in c38/p2_files.txt. pass108-125 (entries 1-18, 490 keys) typed 0 (all PENDING: no type,
  field, non-cast other/arg-int, width-view P); no commits from them.

## In flight
- Nothing running (pgrep clean 2026-12-07). STOP set at .run/3.45/t22/c18/STOP. src/include/config/tools/docs clean at 9f375d1f8e.

## Hypotheses rejected
- B7 keys type without judged --type (pass92-94). Pass 2 re-run of rung T alone types the shared remainder (pass40-46, 108-125: 0).

## Current hypothesis
Rung T alone is saturated on B1; what types next is judgment: holder records for the field keys, the rejected-t30 units, j10-j13 rows.

## Next 5 steps
1. `rm .run/3.45/t22/c18/STOP`. Merge the remaining small pass-2 files (entries 19-40: p2/shared_25..36, rest_01..10, 1,615 keys) into
   fewer batches (each batch ~770 s fixed cost; c38 gap), then run from pass126 under pa_guard:
   `RATE=20 /usr/bin/python3 tools/pa_guard.py --log .run/3.45/t22/c38/loopP2_2.log --estimate 26000 -- bash .run/3.45/t22/c18/loop.sh
   126 pass <merged files>` (or `$(tail -n +19 .run/3.45/t22/c38/p2_files.txt)` unmerged).
2. Globals: c38/g/glob_01..04 (535 keys: 530 PENDING globals + 5 c18/held.txt in glob_04), next free labels, same form.
3. Judgment remainder (coder): holder records for the 62 B7 field keys (no single typed holder 35, holder untyped 22, no type 5);
   rejected-t30 units (X01-X05 respell script, C01/C02, Z02/Z03/Z05/Z06, Z01 KEPT rows); j11/j12/j13, j10 typeline/respell rows;
   dropped units (M02, A01, S01, GD_80078E9C/ED0, cls_58d4c216fa82 p2, func_80147514 buf, func_8012CEB0 a1); held keys (c37 ratchet
   holds func_8013C414 p/q, func_8014D12C arg0, func_8014D4C0 a0; func_8013DD68 puVar10; func_80132288 p3 CE).
4. Fixed point (pass 3+) after step 3; kept-cast macro sites on newly typed bases re-judged once.
5. Close: type_census --check --check-casts --residue (region 0 unledgered), ratchet lowered (struct_twins --gate --write-ratchet),
   R22 218/218, make tools-health, struct-map + d1 snapshot, T30 remainder with reasons, leverage_rank, log + summary, task_log finish.

## Gotchas
- logs/T22.progress15.md and progress16.md Gotchas still hold.
- A loop.sh key file without `# file` blocks runs 0 keys and reads green: check the key count in the log.
- Removing a `## Dead kept` bullet for a type whose keys then stay PENDING fails type_census dead=1 (pass98, pass100).
- Ratchet casts_I/P can rise with no new cast text (C0710): diff casts.tsv P/I rows HEAD vs red, hold the moving key.
- Every batch has ~770 s fixed cost (pre ~120, screens ~37, batch ~575): merge small key files.

## State to carry verbatim
- Labels used: T22c18-pass86..125 (pass47-85 never used; free). Next: pass126.
- Held: c18/held.txt (5: 3 DECL-PARAM, func_8014350C a0 GADD, &D_8011F9D0@md_MAIN_039 GARR) + c37 holds above.

## Coder runs so far
- c29..c35 as in logs/T22.progress16.md; c36 died (API 529; log written by c37); c37 done; c38 blocked (paused; logs/T22.c38.md).

## Reports commissioned
- none this attempt
