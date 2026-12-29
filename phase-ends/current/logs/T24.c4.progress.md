# T24.c4 progress (context handoff; nothing landed)
W = .run/3.45/t24/c1/W, C = .run/3.45/t24/c4 (relative to the repo root). Log: phase-ends/current/logs/T24.c4.md
## Done so far
- Step 1 (corrections) complete in W. Step 2: new.tsv + new_copies.tsv typed, one more `infer` round judged, `respell --judge` run once (n1).
- W settled; last fleet judge (C/h2.log) 4,284 objects, 0 DIFF/ERR/NEW/UNCHECKED. C/wave.patch (150 files, everything since `tree`), `git apply --check` rc 0.
- `owner --check` on region + shared: 1 row left, cls_194bedddb279 (refused on purpose, see the log).
## In flight
- `silent` is not at its goal. src/shared, include, 800.c: 0 NEW, 1 OTHER. Stage files: 169 NEW, 46 OTHER (W/h2.silent); c2 ended with 95 + 20. `python3 C/snew.py h2.silent` prints the rows c2 did not have (106).
- W/n2.keys: 49 arguments the owner walk proves (camera, actor, fx, small object), declared s32 / void * / u8 *, behind most of those rows. Not planned yet.
## Hypotheses rejected, with evidence
- "Velocity helper cls_194bedddb279 takes an fx record": the same body also serves small-object callers (_2, _4, _5, _6 in md_MAIN_015/022/027/039/040/044). Stays S800D22E4.
- "Render keys of the last infer round are models": 61 keys, all refused by c1 as unproven; family.py proves 2.
## Current hypothesis
Typing the 49 arguments, then the dispatch tables, removes most new silent rows without a cast. Not tested.
## Next 5 steps
1. `T apply --work W --settle`, then C/hand-style round on W/n2.keys: `bash .run/3.45/t24/c1/round.sh n2.keys n2`; keys reported `blocked` in W/n2.tsv go through C/swap.py (LIST: file, function, variable, record), then a `hand` key list and C/hand.sh.
2. Dispatch tables still `(int)`: D_8018A454, D_8018A468 (ov_SC01_080.h:307,309), D_80188554 (ov_SC07_007.h:310); others in the snew list. Give the entries their record. Copies `s0 = (s32 *)a0` lose their cast; old casts on calls (`((void (*)(s32))guess_FreeSmallObject)(a0)`) go when the real prototype takes the record.
3. `silent` until no row is new against c2's list; `respell --judge` on a census taken after the last edits (W/c6 is older than the s3/s4/s5 edits); fleet judge; `gates --work W` (not run since c2); `apply --patch`.
4. Landing as in the brief, step 4. The fold row S_801C7808_Entry (config/struct_dispositions.tsv:849) has no `applied:` yet: land, then stamp it with the landing hash in a small second commit (as T17, T20 did); until then the gate counts one pending row.
5. Step 5 of the brief: `tree --gates` on the landed HEAD, census, reader.tsv. C/render-left.tsv (26 render values from unkCC/unkD0 etc.) belongs in it.
## Gotchas
- A member store beside a scalar global load moves the load (gcc aliasing): keep that store raw / CAST_ALIAS. C/sub.py searches the smallest raw set.
- CAST_*(T, p, k) and `p + k` scale by p's type after a retype: grep the variable for macros without `(u8 *)`.
- swap.py loses the sign of `u16 *` indexing and does not know the type names short / int inside casts and macros: check its MISS lines and grep the leftovers.
- Deleted types leave blank lines: about 640 cites in config/ name later lines of engine_types.h.
- od.py OBJ FN.. diffs the judged object's instructions against build/.
- Never settle on a red judge. Nothing else may run in W while a judge compiles.
## State to carry verbatim
base census W/census0; censuses W/c5 (c2's end), W/c6 (after n1); key lists r1 r2 r3 r4 r5 r7 r8 p1 p2 n1 h1 h2 (typed), n2 (next); struct copy of func_801876C4 stays out.
