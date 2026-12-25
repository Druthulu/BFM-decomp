# tools/type_wave/judge — the read-only judging wave (3.45 T18-T21)

Judges read code and decide, per placeholder type, what object it really is; the expert merges their rows into batches for the appliers.
`<S>` = the wave's scratch folder (`.run/<phase>/<task>`), one judge per `<S>/c<k>/`. Scripts run from the repo root unless a line says otherwise.

Wave (in order):
- `python3 tools/type_wave/judge/status.py <S>` — ledger rows still pending: counts, `<S>/pending.tsv`, `<S>/led_pend.tsv`
- `cd <S> && cp <repo>/cache/struct_inventory.tsv inventory.tsv && python3 <repo>/tools/type_wave/judge/partition.py 6` — `list1.tsv` .. `list6.tsv`, by region
- `judge_spec.md` — the judges' spec; copy to `<S>`, rewrite its wave facts
- `cd <S>/c<k> && python3 <repo>/tools/type_wave/judge/check.py` — a judge's own check: every type of `list.tsv` has a row, two cites each
- `python3 tools/type_wave/judge/merge.py <S> [c9]` — all `judgments.tsv` into `<S>/all.tsv`; a second-pass judge's folder overrides
- `python3 tools/type_wave/judge/batches.py <S> a1 c1,c2 actC` — `<S>/batch_a1.tsv` for one applier, finished types left out
- `edit_procedure.md` — the appliers' steps; `bash tools/type_wave/judge/gates.sh` — its gate list after R22 and sig_evidence

A judge's lookups:
- `bash tools/type_wave/judge/uses.sh <S>/c1` — every use of each listed type, in `<S>/c1/u/<type>.txt`
- `python3 tools/type_wave/judge/def.py RenderHead` — a type's definition on one line
- `bash tools/type_wave/judge/ctx.sh src/800_c.c:3888 8 4` — a cite with its context
- `python3 tools/type_wave/judge/where.py ov_SC03_118 func_8017CFBC 7` — tables and callers above a function (needs asm/)
- `bash tools/type_wave/judge/kind2.sh ov_SC03_118 func_8017CFBC` — the same, table chain only, down to the owning kind
- `python3 tools/type_wave/judge/owner.py md_SC07_006 D_801A0100` — a module's state table to the overlay table that owns its dispatcher
- `python3 tools/type_wave/judge/jal.py <binary> 0x80128158 0x8017E1AC` — raw calls and references to an address in a binary
- `python3 tools/type_wave/judge/rng.py <binary> 0x80128158 0x8018D480 0x8018D4A0` — words and address pairs into a range

An applier's checks:
- `bash tools/type_wave/judge/cc1chk.sh src/800_c.c` — the game compiler's type errors for one file
- `bash tools/type_wave/judge/cc1all.sh <S>/cc1.txt` — the same over every source file
- `python3 tools/type_wave/judge/recite.py` — survivor rows' first cite back onto the definition (writes config/struct_dispositions.tsv)
