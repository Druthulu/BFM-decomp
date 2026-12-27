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
