# share_body.py — giving byte-identical functions one source (3.45 T35)

The route: `--probe`, then `--land`. The batch loop (`--plan`, `--apply --bucket ...`, `share_body_cycle.sh`) is the older one: it gates per
binary, takes hours per batch, and can refuse a class for a neighbour's error. Mechanism in full: the docstring (THE PROBE, THE LANDING).
Traps: cookbook C0753 (the judge), C0754 (what moves besides the definition), C0755 (second attempts). The gate: `PY tools/share_census.py
--check --scope all --strict-macros --strict-text` (tools-health); its ledger is `config/dedup_exceptions.tsv`.

## The four commands
- `PY tools/share_body.py --probe [--only H] [--out DIR] -j 16`: edits nothing. Every ledgered class x every distinct text x every member,
  one file compiled with one replacement. Writes `matrix.tsv`, `blockers.tsv`, `summary.txt`. 615 classes: 43 min cold, 9 min warm.
- `--land DIR [--dry-run] [--skip H]`: every class with a text OK at all members, in one pass. 356 classes: about 10 min.
- `--land DIR --partial`: the classes without such a text, shared at the members that take the best one; the class keeps a rewritten row.
- `--land DIR --edited`: classes whose texts need other declarations. Edit `src/` and `include/` first, uncommitted, and name one text per
  class in `DIR/picks.tsv`; every file is judged with all its classes against HEAD's object, and one refusal stops the landing.

## The order of a landing
1. Clean committed tree, build done. Copy `ledgers/restruct.jsonl`: git ignores it, so `git checkout` does not undo a failed landing.
2. `--probe`. Again after every landing or header edit: `--land` stops on a stale matrix. Never trust an old row's reason, re-probe it.
3. `--land DIR --dry-run`, then `--land DIR`. Then `--partial` or `--edited` for the rest; most refusals are one header prototype (C0755).
4. `PY tools/decl_headers.py remap --apply` before the commit, once (docs/ops/decl-headers.md step 3); settle by hand what it lists.
5. By hand (C0754): aliases whose last user went, `class:E_...` scopes in `names.tsv`, `cast_views.tsv` keys.
6. `PY tools/scratch_cmp.py --full -j 16`, R22, then the ledger gates in docs/ops/decl-headers.md steps 5-6, then `make tools-health`.
   A landing that renames a resident symbol needs `make extract-all` before the commit (C0755).
7. Commit src, include, config and the generated docs together.

## The ledger
A row = one class that does not share everywhere, with what refused it and how the second attempt ended. The check fails both ways: an
unledgered copy is a violation, and a row nothing needs any more (its class is gone, or shares one source) is stale: delete it.
1 row is left of 615 (`ebc6c5b4bc44` in resident).

## Shape twins: one text, another address per overlay (3.45 T40)
`PY tools/share_census.py --twins -j 16` (16 s, needs a current build) measures them from the objects' relocations and writes
`cache/census/share/twins/`: families, slots (relocations with one target per member), objects (slots joined over all families by address
per overlay), conflicts, groups, summary. Terms: the docstring. `h_norm` is no substitute: it keeps an indexed access (`lui at` / `addu at` /
`lw lo(at)`) unmasked and misses more than half of the twins.

### The gate (T40.c18)
`PY tools/share_census.py --check-twins -j 16` (10 s, needs a current build; in tools-health): a private copy of a twin without a row in `config/twin_exceptions.tsv`
fails, and so does a row nothing needs. It also finds a copy at another address (own `j` targets made relative) when a shared body with varying symbols
fits it as it is. A copy that would need one more slot is not found: a one-call function has the shape of every other one. A row comes after two failed attempts.

### Slot body or engData_ body (T40.c6)
- Slot body (`dispatch_unk2.h`: SHARED_FN + SHARED_SLOT, both #defined at the site): the text serves functions at MORE than one address, as a byte-identical
  class that runs across addresses does. Short bodies: table dispatchers, getters. The site says today's symbol; no rename needed first.
- engData_ body (`func_<ADDR>.h`): one engine function at one address in every overlay. Its data gets one shared name, the site is one #include.
- Never give a cross-address class an engData_ body for some members: the rest keeps a second source and the share gate fails.
- A name below the overlays (main, resident) is the same address at every site: written out in the body, no slot.
Landing: DIR/slots.tsv (body, file, line, symbols) + DIR/<body>.h + decls.tsv with the file in column 3 (prototypes `<ret> F(<entity> *)`, tables
`void (*D_x[])(void)`), picks.tsv (may be empty). `share_twins.py --joint DIR`, then `--land DIR --label L`, steps 5 and 6 below. A body that exists
takes more sites: name it again in slots.tsv; its group `S_<body>` keeps the members it has.
- One function linked at several addresses (T40.c14): `--twins` lists a family per address, because the masked bytes keep the function's own `j` targets. Compare with
  the targets relative to the function first. DIR/objects.tsv (name, overlay, address) joins the objects over all addresses; the slot body then says `engData_` names, its
  site SHARED_FN and the function slots only (`-` in slots.tsv when there is none). Names first, as for engData_ bodies.

### `--linked`: equal only once linked (T40.c20)
`scratch_cmp.py`, `share_twins.py --joint` and `--land` take `--linked docs/evidence/3.45/t40/linked.tsv`: 993 (function, object) pairs that spell an address with
another symbol + addend (`engData_X+0xC` for `engData_Y`). Verdict IDENTICAL-LINKED: same instructions, every relocation at the same address, all else in the object equal.
Only for pairs approved by name, each function in each object. There is no general tolerance: any other pair DIFFERs, and a new one is a question to the developer
first, never a new row. R22 proves the link. `linked.py` beside the table makes it again; `linked_control.tsv` shows that a moved address fails.

### Landing twins: the names first, then the bodies (T40.c3)
An overlay names its own address for a shared object `engData_<8 hex>` (hex = the address in ov_SC01_000) in `config/symbols.<overlay>.txt`; its
type stands once in `include/overlay.h`, or in `src/<ov>/<ov>.h` when the overlays disagree on it (decl-headers.md). It is a placeholder: tools read an overlay's address from its symbol file (`lint_symbol_refs.engine_data`), no names.tsv row.
DIR holds `picks.tsv`, `decls.tsv`, `edits.tsv` and the texts (share_twins docstring).
0. `share_twins.py --sweep --out OUT` judges all core families without one body (517 families, 2,042 texts: 31 min). A batch = whole groups of families
   joined by the objects they use, plus the families of fewer overlays whose objects all get names.
1. `share_twins.py --propose DIR --sweeps OUT --only ..`, then `--joint DIR`, until every file is OK. Texts by hand: `--probe`. Copy `ledgers/restruct.jsonl`.
   `--inline --only ..` when a family has `cls_*.h` includes, after `--map` (which needs a current build) and before `rename_sym` (same commit as the names;
   `remap --apply` between the two when bodies outgrow their block).
   `--propose` declares what most headers say; a refusal it can't explain goes into DIR/decls.tsv or edits.tsv by hand. Then `--joint` again.
2. `share_twins.py --map MAP --joint DIR` (or `--core`), `rename_sym.py --bulk MAP --dry-run`, then without `--dry-run` (7 s). A refusal writes nothing.
3. `scratch_cmp.py --full --renamed MAP -j 16` (2 min): only IDENTICAL and IDENTICAL-RENAMED. Then R22, commit.
   The rename leaves the new names in N dir headers: `decl_census.py -j 16`, then `decl_headers.py hoist` moves those with one type to overlay.h (T44);
   `scratch_cmp.py --full`, `remap --apply`, R22, commit.
4. `share_twins.py --land DIR --label L` (8 min) on that committed, built tree: every object must equal HEAD's.
5. `decls.tsv` can leave engData_ lines in dir headers: build, `decl_census.py -j 16`, `decl_headers.py hoist`. `decl_headers.py --check`: delete the lines it names. Then `remap --apply > LOG` and `share_twins.py --settle LOG`, each once.
6. "The order of a landing" above from step 5, then `decl_headers.py --check --write-ratchet` and `struct_twins.py --gate --write-ratchet` (both only lower).
Traps:
- Cut a batch by objects, not functions: once an object is renamed, every private copy that uses it reads the same in all overlays, and
  `share_census --check --strict-text` fails until those families land too. 17 objects of 8 pilot functions pulled in 14 more functions.
- `rename_sym --bulk` refuses a shared body whose includers mean different objects by one `D_` name. T40.c6 made slot bodies of those `cls_*.h`; for a new one do
  the same (`--inline`, c4's cure, writes the copies out again and splits classes).
- A `cls_` class that loses only some members to a landing fails `share_census --check --scope all`: its bytes then have a source without all sites
  (T40.c5 pilot of 5 families: 98 classes, 130 sites left; batch 1: 1,493 classes, 1,903 sites). A class whose members all land passes, also over several families. Land the groups
  with 0 in `cls_includes` (batches.tsv) by themselves: 146 families of batch 1 did, with no split class.
- A retyped object or prototype can break files without a site (T40.c8: 112 of 2,579). `--joint` compiles them too (T40.c9; joint.tsv says `no site`): run it
  to 0 refused before the rename commit. It does not compile `src/md_*`: a retyped player function can be called there and in `src/shared/slot_*`. Apply
  DIR's rows for those files to the tree, `scratch_cmp.py -j 16`, `git checkout -- src`.
- A landed body that keeps a `LOWU`-type macro needs its rung-S ledger row; when `type_census --check-casts` says `unbacked`, run
  `share_body.rekey_restruct` with the old header as the copy.
- `--land` ends `NOT CLEAN` on a prototype that contradicts the one body (`LIE f`): correct the declaration it names, `scratch_cmp.py`, go on with step 5.
- `--settle` writes `at commit` where no line survives; `struct_twins --gate` refuses that for an absorb row: cite the shared body's lines by hand.
- splat refuses a second name for one address: the later family's site has `#define engData_A engData_B` (8017E338 in ov_MAIN_012).
- After types were deleted, `remap` carries a range that ended on one to the file's end (`:1776-2088`): `--settle` works those out again.
- Overlays whose object equals the text's only once linked keep their own copy: third column of picks.tsv, `-ov_A,ov_B` (T40.c11). Two such copies with one text fail `--strict-text`.
- A slot body that keeps `LOWU`-type macros: `share_body.rekey_restruct` names the unit SHARED_FN only for `cls_` headers, and the row's lines must shift with the body (T40.c11).
