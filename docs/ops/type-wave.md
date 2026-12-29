# type-wave — a stage's typing wave in a private tree (tools/type_wave.py)

What it is for: type a region's open sources all at once, judge them away from the repo, land one patch. Made from the scripts of T22
(3.45); T23-T30 use it. The engine (`docs/ops/p345-t15-typing-engine.md`) still does single keys, fields and expression bases.
`W` = a scratch folder of your own (`<task>/<run>` in the open phase's scratch folder), `T` = `python3 tools/type_wave.py`, `R` = the region names of
`sources.tsv` column 3 (`shared 'md_*' ov_SC01`). Nothing here writes the repo. One heavy command at a time: `plan` takes about 12 GB with `-j 6`.

## One wave
1. `T tree --work W --gates` (seconds, 5 GB). Again after every landing.
2. `T gates --work W --census W/now` (about 10 min). `--base` of the next step is a census from before any scripted typing of this region; keep it.
3. `T infer --work W --census W/now --base W/base --region R --have OLD_KEYS --out W/k1` writes `k1`, `k1.why`, `k1.refused`. A refused or
   "neighbours only" source goes to a reader, never into the list. Hand-made lists: `T infer --work W --check KEYS` first. The refusals also
   hit true types (a `P_TAG *` is a head type): read them, do not delete by count.
   `T owner --work W --region R --out W/own --check W/k1` (seconds) before `plan`: the object pool of each first argument, proven from the game's own
   tables. rc 1 and `W/own.wrong`: keys a proven owner contradicts, fix them. Without a list, `--check` reads the texts' own declarations. See "Owners".
4. `T plan --work W W/k1 W/o1 -j 6`, `T apply --work W`, `T judge --work W --fleet --blame W/o1.tsv` (4 min and 2.5 min).
   - `o1.add` not empty: a shared prototype reaches bodies the list lacks. Append it to the keys, never drop the key.
   - `o1.drop` = keys in functions that DIFF. The function is blamed, not the key: `T solve --work W W/k1 W/o1.solved --drop W/o1.drop`, then
     `plan ... --keep W/o1.solved`, with `--drop` only for keys solve reports as DIFF. ERR: read the line, usually a name clash or a missing member.
   - Repeat until the fleet judge has no DIFF, ERR, NEW or UNCHECKED.
5. `plan` first puts the texts from before the last plan back. When the judge is clean, `T apply --work W --settle`: the tree's texts are the next
   plan's start. Also before and after hand edits in `W/wt`. A body typed by hand: list its key with a third column `hand`, and its declarations
   follow. `--fixes` = TSV of file, old, new put on top of the plans.
6. `T respell --work W --region R --census W/now --out W/r1 --judge`: raw accesses through bases that are typed now. `r1.miss` = members a record lacks.
7. Globals: `T global --work W --name D_x --decl "SVECTOR D_x[]" --of ov_SC01_000 --show 40` lists the uses (`*` = no `--sub` touches it); without
   `--show` it changes, judges, and puts everything back unless all objects hold. `--sub OLD NEW`, or `re:<regex>`; write the end form.
8. What is left: `T kept --work W --census W/now --replay SPEC --tag "P3.45 T23.c1" --out W/rows` (SPEC: `tools/type_wave/kept.py` header). A
   spelling that holds refuses the row; a compile error is no attempt. `T open ... --out W/open.tsv` gives the region's sites by end.
   End `address` = the pointer casts the census has no typeable row for, read from the text: `untypeable ..`, `address` (`(T *)(p + k)`),
   `paren` (`*((T *) (e))`, which the census does not count at all) and `plain`. A `--later` line (source prefix, reason) fills their `why`.
9. `T silent --work W --out W/silent.tsv` (half a minute): what the compiler converts without a cast that the text `tree` built did not (`--rev REV` or
   `--base DIR`: against another text). A wave is not finished when only the count fell: silent must be 0 NEW. rc 1 on a NEW in `src/shared`, `include` or
   `src/800.c`, also on a line the wave did not touch (a prototype changed above it). A stage file's rows are counted and listed: type them in that stage.
   A record member the wave renamed is another expression, so its old conversion shows as NEW: read the row. "errors .. the base has not" are read too.
   `T casts --work W --out W/casts.tsv` (or `--repo`; seconds): every pointer cast in the text of the shared bodies, `--region R` for others, with type to
   and type from, `*((T *) (e))` included. `open` says how a cast ends, `casts` what it casts.
   `T idle --work W --region R --out W/idle --judge` (about 2 min for three stages) after every typing step: takes away the pointer casts that change
   nothing. See "Idle casts".
10. `T gates --work W` until GREEN, with `T kept --work W --reback` for macro sites whose base changed. `T apply --work W --patch W/wave.patch` (everything since `tree`).
    In the repo: `git apply`, then `tools/scratch_cmp.py`, R22 and the full gates, as for every landing.

## Declarations in headers (3.45 T33)
A symbol's declaration may live in `include/game.h` (fleet objects), `include/overlay.h` (engine functions) or `src/<dir>/<dir>.h` (one dir; main:
`src/main.h`). The wave finds which binaries a line speaks for with restruct's helpers (`decl_header`, `decl_bins`):
- `plan` respells the header's line once, and every per-file or shared-body declaration that is left. It never adds an extern.
- A dir header's line belongs to that dir. Where the dir holds a body of its own under the name (C, or `INCLUDE_ASM`), the line stays as it is.
- A `game.h` / `overlay.h` line is one object for every includer whose code names it. If two of those bodies get different types, or one gets none,
  the line is a conflict: `o1.add` lists the copies to add.
- `global --of B`: a name declared in `game.h` / `overlay.h` takes all its binaries with it (the first printed line counts them); a name in a dir
  header changes in that dir only.
- `infer` reads a handler's kind from the headers its dir includes; a file's own declaration wins over them.
- `judge` compiles every includer of an edited header: one dir for a dir header, the whole fleet (as `--fleet`) for `game.h` / `overlay.h` once all
  dirs include them.
- A type the header does not see is an ERR at the header's own line: include the type's header there.

## Owners (3.45 T24)
A blind audit of 120 scripted types found 3 wrong, each a type that fits every read and names the wrong pool. `owner` reads the original payload
(`extracted/`), never the C text: from the overlay header's tables (+0x58 player, +0x5C small object, +0x60 actor, +0x64 fx), handler setters, script
commands, allocators and frees, along every call and static table that still carries the function's own a0 (a dataflow over the instructions).
- `OUT`: file, function, argument, record, path. `OUT.conflict`: two pools reach the function: no verdict, both paths. No row: nothing reaches it.
- First arguments only. A local, a copy, a handler kept in an object's field (`+0xDC`, `+0xBC` lists) is a reader's. `--region shared` walks every overlay.
- "free of its own a0 .." paths are read upwards: a function that frees its a0 as a small object owns one, and so does the dispatcher that runs it.
- A record made for one kind only (`Ent_8017BFE0_*`) is listed as wrong too: whether it stays is a judgement. `T owner --planted` checks the rules.

## Idle casts (3.45 T24)
`plan` types sources, `respell` makes members; `idle` removes the `(void *)a0` that is left where a0's own type fits. A cast goes when its operand has the
cast's type already, qualifiers included (then everywhere, also under a read, in arithmetic, under another cast and to a callee without a prototype; `*(T *)&e`
becomes `e`, `((T *)&e)->m` becomes `e.m`; T24.c10), or when its place (argument of a prototyped callee, assignment target, return, comparison partner) has the operand's type or is a
`void *` and the operand a data pointer. Types are host gcc's; casts of casts are judged by the innermost operand. Line numbers never move.
- Never touched when the types differ: under `*`, `[]`, `->`, in arithmetic, under another cast, in a macro's argument, to a callee without a prototype. Never
  on an int. `(u8 *)p` on a `const u8 *` or a `volatile u8 *` is another type.
- `W/idle.wrong`: casts between two record types, also through a `void *`: one of the types is wrong. A reader's, never dropped. A typedef that only renames
  a record is the same type.
- `W/idle.left`: every other cast with its reason and both types. `from an int` and `converts` name the source to type; run `idle` again after it.
- It puts a line back when gcc reports a conversion or an error there that it did not before (every .c file that reads the text), and with `--judge` when an
  object fails; every cast of that line comes back. `silent` and `judge --fleet` still run once over the whole wave.
- A cast into a `void *` variable goes silently: search `W/idle` for place `assignment`, type `void *`, and type the variable (C0774).

## Verdicts
IDENTICAL: same object. LINKED: another object, the same binary, and the object is HEAD's own (section bytes and relocations): the wave did not
make it so; it never counts as identical, `W/linked.txt` lists it. rc 1 for the rest: DIFF; ERR; NEW: linked-only and not HEAD's object, so this
wave made it (`W/new.txt`; put the text back, or landing it needs its own named proof, C0746); UNCHECKED: linked-only, but HEAD's object under
`build/` is missing or older than its sources (`make check-all`), or the tree is older than HEAD (`T tree` again).
The judge reads objects; a stale prototype in a file that never sees the body is found by `gates` only.

## Checks
`T selftest --work W` (3 min, 3 GB): a tree of c8314b3ca3 with planted faults. Run it after a change here or in restruct.py's planner: `plan` patches
`t_noncast` by text and stops when the engine changed there. Proof of 2026-12-25: `plan` over the 5,323 keys of d93605f5ad on its parent wrote
all 4,469 files byte for byte as that commit (`T selftest --work W --proof KEYS REV` repeats it for any landed list).

## Limits
- `infer`: the record names, free wrappers and the allocator are constants at the head of `infer.py`; a new object kind goes there.
- A type that fits every read can still be the wrong kind: sample and read the code (C0737).
- `global` compares no meaning: `CAST_*(T, p, k)` scales k by p's type, and only a use on another line of the same change shows it as a DIFF.

Cookbook: C0729, C0735, C0737-C0739, C0743-C0747, C0774.
