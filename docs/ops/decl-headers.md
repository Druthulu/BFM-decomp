# decl_headers.py — the declaration headers: landing, checking, editing by hand (3.45 T33)

`extern` lines live in headers, not in each .c file. `PY tools/decl_headers.py` moves them, judges the move on cc1's assembly and
checks that they stay moved. Mechanism in full: the docstring. Techniques: cookbook C0750 (the move), C0751 (censuses and ledgers).

## The three headers
- `include/game.h`: objects of main and resident (and unowned ones) with one type over the whole fleet. Needs only `common.h`.
- `include/overlay.h`: engine data `engData_<8 hex>` with one type in every overlay that declares it, however few (T44), and functions every
  overlay carries at one address from one shared body, used by 100+ overlays. After the engine types. An engData_ line only says the type: the
  address is each overlay's own, in `config/symbols.<ov>.txt`. An overlay without the object sees the line too; a use there fails at link.
- `src/<dir>/<dir>.h` (main: `src/main.h`): that dir's own symbols, fleet symbols whose type differs between binaries, and those that need
  `src/shared/engine_types.h` or whose name another binary uses for its own object. It includes the other two. Every .c of the dir includes this one and only this one, also when
  it uses no header symbol; the exceptions are the files whose bytes or compile refuse the include (`include` rows of `config/decl_local.tsv`).
Order inside: by address (engData_: the hex in the name), data first, then functions. No types in them: types stay in the type headers.

## A landing
1. Clean committed tree, build done, census fresh: `PY tools/decl_census.py -j 16` (apply stops when it is stale).
2. `PY tools/decl_headers.py plan --binary B`: counts only. `apply --binary B [--binary B2 ...] -j 16` (or `--all`): edits, once every
   touched TU compiles to HEAD's assembly. `--dry-run --out DIR` leaves a patch in DIR and the repo alone.
   Both print the engData_ count: names in overlay.h, lines that leave the dir headers, each name left out with its cause and types.
   It lists what leaves game.h and overlay.h, by reason; no reason, or over 5% of one without `--allow-shrink REASON`: rc 1, nothing written.
   Name all binaries in one run: the fixed cost is paid once, and a shared body loses an extern only when every includer has the header.
   Pace: 16 ov_SC02 overlays, 490 units, 3 rounds: 76 s, 3.1 GB at -j 16; the whole fleet, 4,121 units: 3 min warm, 19 to 39 min
   when many def-conflicts have to be isolated, up to 12.7 GB. A second run on a landed binary writes 0 files.
3. `PY tools/decl_headers.py remap --apply`, BEFORE the commit: it reads `git diff HEAD` and moves every `file:line` cite under `config/`
   and the line-matched rows of `ledgers/restruct.jsonl`. rc 1 = it lists cites it could not carry: settle each by hand.
   A cited range keeps its surviving lines and gains the header line of each extern that left it (`a.c:9-20, a.h lines 3`; the header first
   when the range's first line left). Listed, never silent: a line gone and in no header, `lines N` in prose, `lines 9 and 12`, a name two
   files share. A deleted unused extern: write `a.c at commit <hash before the landing> line N (unused extern, since deleted)`; remap skips that form.
   Never run it again over a landed commit: the lines shift twice.
4. `PY tools/scratch_cmp.py --full -j 16` (0 differ, 0 fail), then R22.
5. After the rebuild, never before it (old .d files make live rows look unused: func_8016EE40): `PY tools/sig_evidence.py -j 16`, then
   `--check -j 16`. It names the ledger rows without a use (`config/lying_exceptions.tsv`; the pilot had 1, func_80178BF8, which has one row
   per binary). Drop one only when its unused extern was deleted, or the header's type, equal to the definition's, replaced the wrong extern.
6. `type_census --check --check-structs --check-casts --residue --sites`, `restruct --rung S --residue [--restamp] --only <dir>` and
   `--check-residue --only <dir>` (rule T2; `--only` takes the dir's name, not a path), `struct_twins --write`, `ghidra_types --write`,
   `sig_evidence --check`, `lever_census --check --strict --residue`, `leverage_rank.py` (else the names columns go blank),
   `struct_twins --gate`, `make tools-health`.
   After `remap`, `type_census` with those flags and `--out-dir cache/census/P38`, then `make report`: else progress.py shows false `macro_unbacked`.
7. Commit src, include, config and the generated docs together. Build and rerun the census before the next `plan` or `apply`.

## The check and its ledgers
`decl_headers.py --check -j 16` (tools-health; no census, needs `build/`) fails on:
- an agreeing extern in a .c file for a symbol its headers declare: delete the line;
- a file whose count of declaration lines is not its row in `config/decl_ratchet.tsv` (no row = 0);
- a header line no .c uses: delete the line;
- a .c file without its dir's header and without an `include` row: add the #include after the prelude;
- an engData_ name in an overlay's own header that overlay.h declares too: delete the line; one that overlay.h lacks though all declarations agree
  (full run only): `decl_headers.py hoist`;
- a `config/decl_local.tsv` row that no longer says anything true.
Counts that went down: `--check --write-ratchet`. A count that must go up: `--check --write-ratchet --raise "<reason>"`; first try the
header. `apply` writes the rows of a dir's first header and lowers others, never raises.
`config/decl_local.tsv` = what the judge refused: `scope name kind cause evidence`. A refusal in `game` or `overlay` sends the name to the
dir headers, one in a dir leaves it per file; kind `include` = a .c file that refused the #include itself. Rows are not retried without `apply --retry`.
Evidence `today's line stays; ...`: a new type (the definition's) was refused and the dir's header keeps the line it had. Such a row stands beside its line;
the check wants it gone once the types agree. `apply` stops with `refusing no further symbol helps` when a round only repeats rows: it prints them, with the error.

## By hand
- Add: one line, `extern <type> <name>;`, in the header of the narrowest scope that fits the rules above, at its address. Not in the .c.
- An engData_ name with one type: not by hand. `PY tools/decl_headers.py hoist` (fresh census; `--dry-run` counts) writes its line in overlay.h, deletes
  its lines in the dir headers and its externs in .c files, unused ones of another type too, and touches nothing else. A used extern of another type
  keeps the name out, unless the header lines all agree and it compiles beside them (an asm alias, or `()`): it then stays in its file. It judges no bytes: go on with "A landing" from step 3, as it prints. A second run writes 0 files.
- Retype: edit the header line, then `scratch_cmp.py -j 16` (it compiles only the units that use the name). A game.h or overlay.h line
  speaks for every binary that includes it; if one refuses the type, move the line to the dir headers.
- Engines that do it for you: `restruct` rungs D and T, `type_wave` (docs/ops/type-wave.md), `rename_sym`. A rename that covers only some
  users of a game.h / overlay.h line stops with `straddle`.
- Trailing comments: only what describes the object (`// Names ledger: ...`). No process notes, no parameter names needed.

## What stays per file, and why
- `block-scope`: only the declarations inside functions differ in type. `held`: other text shares the declaration's lines.
- `def-conflict`: callers agree with each other, not with the C definition, whose type the compiler or the bytes refused.
- `asm-alias`: only the `extern T alias asm("label")` declarations differ: one object under a second type on purpose.
- `array-or-scalar`, `width-sign`, `qualifier`, `void-return`, `wave-type`, `kr-empty`: the files declare different types.
- `placeholder`: `SHARED_SLOT` in a shared body, a macro each including site defines: no object, never in a header.
- `ledgered-lie`: a declaration kept wrong on purpose, with a row in `config/lying_exceptions.tsv`.
- `file-local-type`: its type is defined in that .c.
- `include-refused`: the file refused its header, so it keeps every declaration it uses.
- `includer-without-header` (shared bodies): some unit that includes the body has no dir header (not landed yet, or refused).
`plan` and `--check` print the counts by cause. Each is a real disagreement to settle (retype, then `apply` again), not a format matter.

## Traps
- `apply` does not delete rows of `config/decl_local.tsv`. When a name a dir refused moves up to overlay.h, `--check` lists the dir's rows ("no file of ... declares"): delete them.
- `src/ov_SC07_002/ov_SC07_002_jr_8017C8D0.c` has 5 `#line` lines that change cc1's code: keep them (cookbook, tag line-directive).
- When the last dir lands, names whose type is now the same everywhere move up to game.h and overlay.h: run `apply --all` until it writes 0.
- A scratch tree whose `ledgers/` is a symlink writes the real ledgers.
- `type_census` rewrites `docs/struct-map.md` of the tree it runs in, `--out-dir` or not.
- `make clean` deletes the sig census (`build/sig_evidence/`): rerun `sig_evidence.py -j 16` before `--check` or `struct_twins`.
