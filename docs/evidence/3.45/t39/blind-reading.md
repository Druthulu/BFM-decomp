# T39 blind reading (supplied by the developer, 2026-12-26, before the key was opened)

One reader, by reading and by counting casts and offsets; nothing was compiled. Version numbers are the shuffled ones on the page.

| Page | Function | Pick | Second | Worst |
|---|---|---|---|---|
| 1 | func_80182788 | v2 | v1, distant | v3, v5 |
| 2 | func_80184F08 | v2 | v1, close | v3 |
| 3 | func_80190D70 | v4 | v3 | v5 |
| 4 | func_8013CF68 | v5 | v3 | v1 |
| 5 | func_80182268 | v3 | v5 | v1 |
| 6 | func_80180A38 | v3 | v4 | v5 |
| 7 | func_800CCF50 | v4 | v5 | v2 |
| 8 | func_801816F0 | v4 | v5 | v2, v3 |

Against `blind-key.tsv`: all 8 picks are method E. Seconds: C 4, A 3, D 1. Firmest 4, 6, 8; closest call 2.

## Cleanup left in the winners (untested: rebuild and compare after each)
- All: several redeclare externs with better types than the headers have. Fix the shared headers, do not keep local externs.
- 1: every version reassigns a variable before each clamp. Try an inline clamp, or a macro with its own temporary.
- 2: `D_801DA7C8` should be `[10]`, not `[9]`: the code hands out slot 9, and ten 0x20-byte matrices end exactly at `D_801DA908`
  (checked: 0x140 / 0x20 = 10). `D_801DA908` as `SVECTOR` removes the last cast.
- 3: look for the same block elsewhere (`* 127 / 160`, then `(x + 160) / 20`); if it recurs, its helper goes to a shared header.
  Check whether the shared field `unk36` is `s16`.
- 5: the two private structs go to a header or become existing ones. `func_8017D8A4` probably takes a pointer, not `s32`.
- 6: `ABS` in a shared header. `unk88` as `SVECTOR` and `func_80181260` taking `SVECTOR *` drop the remaining casts.
- 7: real prototypes for `func_800CD1F4` and `guess_FreeObjectAndSubObject_23`, now empty `()`.
- 8: `D_80189928`, `D_80189930`, `D_80189938` are 8 bytes apart, one `SVECTOR` each. `D_80189928` as `SVECTOR` removes three casts.

## What became of the cleanup list (T42, 2026-12-27; each tried by rebuild and compare)
- All, local externs: done. The headers have the right types; no T42 body has an extern of its own. Rows: `header-worklist.tsv`.
- 1, clamp: not done. A macro with its own temporary, inline functions and `?:` all move bytes (best 8 lines). `limit` stays.
- 2, the pool as `[10]`: right (ten matrices in every stage), not done: `&pool[9]` gives the same instructions but relocates against another symbol,
  so it matches only once linked. `D_801DA908` is a stored pointer, `SVECTOR *`, not an `SVECTOR`; the cast is gone. Macro for the pool step: matches, reads worse.
- 3, the block elsewhere: yes, 55 other sites (`sound-helper-sites.tsv`). The whole block is one inline helper, `src/shared/ov/play_sound_at_position.h`.
  `unk36` is `s16`: done for the whole tree.
- 4 is func_8013CF68, T37's.
- 5: done. No private struct; `func_8017D8A4` takes three `struct Vec *`.
- 6: done. `ABS` is in `include/common.h`, `unk88` has an `SVECTOR` view, `func_80181260` takes `SVECTOR *`; no cast left.
- 7: done, both prototypes.
- 8: `D_80189928` and `D_80189930` are `SVECTOR`: done. `D_80189938` is a 0x14-byte model record, typed as that.
