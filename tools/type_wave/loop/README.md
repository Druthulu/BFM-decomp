# tools/type_wave/loop — the rung-T batch loop (3.45 T22)

Use `tools/type_wave.py` first (docs/ops/type-wave.md): T22 found it far faster than this loop. The loop types key by key through the engine
and commits every green batch; it is for a short list of keys, or where the whole-region wave can't judge a source.
`<S>` = your scratch folder (`.run/<phase>/<task>/<run>`). Run from a clean tree: a red batch restores src, include and config to HEAD.
Read C0685, C0686, C0696 and C0700 first.

- `MAXB=1 bash tools/type_wave/loop/loop.sh <S> T23.c1 1 region ov_SC01` — batches of a region until no fresh key is left (rc 3); `MB` blocks, `MK` keys
- `bash tools/type_wave/loop/loop.sh <S> T23.c1 5 pass keys_a.txt keys_b.txt` — one batch per keys file; `touch <S>/STOP` stops between batches
- `bash tools/type_wave/loop/batch.sh <S> T23.c1 keys_a.txt T23c1-pass05` — one batch, committed when green
- `bash tools/type_wave/loop/pre.sh <S> <logs>` — a batch's precondition: R22, signature census, baseline snapshot, control
- `python3 tools/type_wave/loop/chunk.py EMIT OUT 100 250 17 <S>` — the next fresh keys of a `restruct.py --emit-keys` file
- `python3 tools/type_wave/loop/prescreen.py KEYS OUT <S>` — holds keys that would raise casts_C
- `python3 tools/type_wave/loop/insscreen.py DRYLOG KEYS OUT <S>` — holds keys whose dry plan inserts a member or types a local array
- `python3 tools/type_wave/loop/keys_now.py LABEL KEYS <S> <logs>` — the running batch's PROGRESS lines
- `python3 tools/type_wave/loop/control.py src/shared/ov/cls_071c59d7ec5e.h` — an unedited file must judge IDENTICAL
- `python3 tools/type_wave/loop/drop_label.py T23c1-pass05` — a red batch's rows out of ledgers/restruct.jsonl (backup `.killed_last`)
