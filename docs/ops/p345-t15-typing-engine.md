# 3.45 T15 — rung T, the typing engine (tools/restruct.py)

One pointer SOURCE gets its struct type at its declaration; its casts become member accesses. Every unit is judged on
the objects (delever_oracle); nothing is written unless IDENTICAL / IDENTICAL-LINKED. Code: restruct.py section
"THE TYPING ENGINE" (`t_plan`, `T_KIND_HOOKS`, `t_second`, `type_sources`, `type_check`, `type_selftest`).

## CLI
- `PY tools/restruct.py --type-source KEY[,KEY…] | --type-batch FILE [--type T] [--write] [--label L]`: dry run prints
  kind, type, declaration, edits, verdict / pending; judged, nothing written. `--write`: git-clean guard on the unit's
  files, writes IDENTICAL units, appends one rung-T ledger row per key (`.run/P37/restruct/ledger.jsonl`).
- `PY tools/restruct.py --type-check [--only REGION…] [--sources-dir DIR] [--emit-keys FILE]`: see below. Exit 0.
- `--type-batch FILE --group file [-j N]`: file groups judged as units, in parallel (see "Grouped and parallel judging").
- `--type T`: the type for a raw-only base (no struct cast on it, no single typed T14 flow).

## Keys (T14's source key, docs/ops/p345-t14-source-census.md "Source key")
- `tu:fn:base` — param / param-copy / local / ret-of / field / global copy (a local assigned from a global).
- `tu:fn:<holder text>` — T14's nested / member base (kind field): `H` or `H + k`, H the member expression.
- `name@binary` (the global's value: a pointer) / `&name@binary` (the object's address: the object is the struct).
  T14's directory keys (`shared/ov`, `src/resident`) take the one address the name has across the binaries of the
  files naming it; 2+ addresses -> pending (key one binary).
- A name used in a function but declared nowhere in it (`tu:fn:D_x`) -> its `name@<the TU's binary>` key.

## Kinds (t_kind: T14's local-kind refinement over the base's assignments)
- param: the definition head + every declaration (signature_change `--body`, plan_only) — one judged unit.
- param-copy / local / global copy: the local's declaration only (C0383: never a local copy added).
- global (`t_hook_global`): EVERY declaration of the one object. Scope: the files naming it whose binaries resolve
  the name to the key's address (TU -> binaries: walk `tu_aliases` = the build's source sets; header -> its includers'
  binaries; name -> address: `mipsel-linux-gnu-nm` on build/us/SLUS_007.26.elf or build/<b>/<b>.elf, else
  config/symbols.<b>.txt + symbols.us.txt; C0586). A file also built into a binary where the name is another object
  -> pending (G41: never by name alone across binaries). Declarations `extern T D_x;` (`&` key) / `extern T *D_x;`,
  file and block scope. Pending: array declaration, an initializer, a multi-declarator statement, a file-scope use.
- ret-of (`t_hook_ret`, a local assigned from a call): the callee's return type `T *` (its one definition's head
  rewritten, signature_change `--body` plan_only: definition + every declaration of its binaries), the local's
  declaration, its casts. Pending: 0 / 2+ definitions, a K&R head, a kept-cast macro / M2C_FIELD on the right
  (a field read). Every other use of the call (`f(…)` in the unit's files) through t_noncast; a discarded call keeps.
- field (`t_hook_field`): the holder `((S *)X)->m` / `x->m` (x declared `S *`) / `x.m` (x declared S); member m of
  canonical S, pointer-sized (width 4, a pointer or s/u scalar), retyped `T *m` in S's definition (`t_member_retype`).
  T defined after S in the same header -> pending. A local assigned from the member: its declaration typed too; a
  holder text key: the sites on `H` / `H + k` respelled `H->f`. Every other use of S.m in the files naming S through
  t_noncast (`t_member_uses`; a chain / call object is not read: the judge covers its bytes). A header edit reaching
  more than 40 objects (`T_HDR_RECS_CAP`, all files' objects) is UNJUDGED in a dry run and judged by
  tools/scratch_cmp.py vs HEAD at --write (C0589/C0590).

## Type decision
The struct-view casts on the base in the LIVE text (sources.tsv's type column predates T7's folds): C sites, raw sites
with a struct pointee, plain `(T *)b` casts — ONE struct type (2+ -> pending `2+ cast types`). None: `--type`, else one
typed T14 flow (`flows.tsv`), else pending `no type`. Then canonical (`canon_types`) and visible in every edited TU.

## Respell rules
- C `((T *)b)->f` -> `b->f`; global `((T *)&D_x)->f` -> `D_x.f`, `((T *)D_x)->f` -> `D_x->f`.
- Raw P / I / X(constant) / M through rung S's `s_edits` on T's field map -> `b->unkNN`; a missing member is inserted
  by splitting T's `pad`/`unk` byte array (size unchanged, audit_definition clean).
- A member of another width / sign, a variable index, a negative offset: the site stays (pending width-view / index /
  negative, non-blocking).

## Non-cast rules (t_noncast; any non-cast pending blocks the source: no edit)
Keep: a cast, an lvalue, `== / != 0|NULL`, a truth test, a `void *` / `T *` slot or variable, M2C_FIELD arg 0, a
discarded call. Edit: `b + k` / `b - k` -> `(u8 *)b ± k` (a global: only when its old type is byte-scaled; else
pending `ptr-arith`). Pending: arith, compare, deref, addr-of, kept-macro (CAST_* `(p)+(k)` would scale), arg-int,
arg (untyped / unplaced), assign <type>, return, value (a `&` object's value use), file-scope use, other.

## Verdict and the second attempt (`t_second`)
Attempt 1: the whole unit. On DIFFERS:
1. `greedy_kept` over the respelled sites (leave-one-out, cumulative revert, minimise); each trial rebuilds the unit
   (`P["_compose"](sub)`) with the kept sites spelled as rung-S kept-cast macros (`t_kept_text`: `respell_edit` with
   `S_KEPT_MACRO[site_class(kept=True)]`, the base as `(u8 *)b` — on a typed b `(p) + (k)` would scale). IDENTICAL ->
   written with the kept set; the row's `kept_sites` are KEPT(<class>) site rows.
2. No set: `run_recipes` on the source TU's kept view (every site kept, raw casts); an IDENTICAL recipe is adopted.
3. Still DIFFERS: no edit, verdict WALL-PENDING; `wall` = the judge's first differing object recompiled on the
   candidate, its first differing .text word vs the baseline (objdump) as symbol+offset, classify_residual's class
   (REG / COUNT / ORDER / MIXED / OTHER; COMPILE-ERROR, NON-TEXT, UNSCORED).

## Ledger row (rung T, unit `type:<key>`; the latest row per key is the verdict)
ts, label, rung, tu (or the key), unit, fn, source, kind, type, casts_removed, kept, pending[], verdict (IDENTICAL /
IDENTICAL-LINKED / PENDING / NO-EDIT / WALL-PENDING / DIFFERS / UNJUDGED / COMPILE-ERROR …), objects, files[], err,
forms {form: n removed}, attempt (1 / 2), kept_sites [site rows + text], recipe, wall {object, function, offset, cls}.

## --type-check
The latest rung-T row per key joined with T14's `sources.tsv` (`--sources-dir`, default .run/3.45/t14; built there
by `struct_twins.py --sources` when absent). Per region (`struct_twins.region_of`, `--only` names / globs): sources,
typed, casts removed (total and by form), kept, pending, wall, untried by T14 verdict; the pending reasons' heads; per
binary: sources / typed / pending / wall / untried; one line per ledgered source (kind, type, verdict, casts by form,
kept, wall, pending).

## Edit procedure per batch
1. R22 green at HEAD, then `PY tools/delever_oracle.py --snapshot-baseline` (C0622, C0538); control: a known-neutral
   key's dry run says IDENTICAL.
2. Dry run the batch (`--type-batch FILE`); read PENDING reasons and walls; drop or `--type` keys as judged.
3. `git status --short src include` empty, then `--write`; keys apply in order on the tree the previous left (the guard
   allows files this run wrote, `t_dirty`). A header unit > 40 objects is judged by scratch_cmp vs HEAD: run in background.
4. Gates, in order, each its own call (BEFORE numbers: `struct_twins.py --sources --check` and `--gate -j 16` before step 3):
   1. R22 alone: `make clean && make extract-all JOBS=16 && make check-all JOBS=16` -> 218/218.
   2. `sig_evidence.py -j 16`, then `--check -j 16` rc 0 (a DECL-PARAM row a retype made unused: remove it from
      config/lying_exceptions.tsv). `struct_twins --sources` needs `build/sig_evidence/census.jsonl`: run sig_evidence first.
   3. `type_census.py -j 16 --check --check-structs --check-casts --residue --sites` OK (`tools/run.sh --bg`).
   4. `struct_twins.py --write` alone (C0539).
   5. Every batch: `ghidra_types.py --check`; stale -> `--write`, then `--check` (src-only batches move types too, C0689).
   6. `lever_census.py --check --strict --residue config/lever_residue.tsv -j 16 --quiet` rc 0.
   7. Rule T2: `restruct.py --rung S --residue --forms P,I,X,M --only <bin> --label <l>`, `--residue --restamp …`,
      `--check-residue --forms P,I,X,M --only <bin>` -> uncovered 0.
   8. `struct_twins.py --sources --check` AFTER; `--gate -j 16` (a stale ratchet FAILs), `--gate --write-ratchet -j 16`.
   9. Commit the batch: src, include, config/consolidation_ratchet.tsv, config/ghidra/types/, docs/struct-twins.md
      (docs/struct-map.md: restore to HEAD, only a stamp churns).
   10. `restruct.py --type-check --only <bin|region> [--sources-dir DIR]` printed (`--only` matches a region or a binary).

## Grouped and parallel judging (T22.c1)
- `PY tools/restruct.py --type-check --only R [--sources-dir DIR] --emit-keys FILE`: the selected keys whose latest rung-T row is
  not IDENTICAL* / WALL-PENDING (`T_DONE`), as `# file <owner>` blocks: a `tu:fn:…` key's owner is its TU, a global's the first
  file (sorted) citing its casts in DIR/casts.tsv. Files sorted, keys sorted in a file. A chunk = the first N `# file` blocks.
- `--type-batch FILE --group file [-j N] [--write]` (`type_groups`): rounds of three phases.
  1. Plan: every group's head segment in a fork worker; key k planned on the text keys < k left, through `t_overlay` (an in-memory
     overlay: `Path.read_text` and `walk()` read it; nothing written). No judge runs during a plan phase.
  2. Judge: ONE `t_judge` on the segment's union. IDENTICAL -> the parent writes all files, one row per key. Else 2+ editing keys
     -> `t_split` (A = first half of the editing keys, B the rest after A resolves, both replanned); one editing key -> keys before
     it stand, it gets its verdict (DIFFERS -> phase 3), keys after it are replanned.
  3. Serial: a key that DIFFERS alone runs `type_sources` exactly as per key (replan, judge, `t_second`, write, row).
- Lock rule (`t_pick`, pure): units in flight together only with disjoint object sets (`recs_for` of every file) AND disjoint file
  sets; at most N; a unit over `T_HDR_RECS_CAP` objects (scratch_cmp) only alone or in a stack ("Span stacks" below). `--write`: after a
  landing a unit is stale -> replanned next round only when its plan read a name the landed units wrote or its spans overlap theirs
  (was: any shared file or object); else its spans move onto the new texts. The parent alone writes files and appends rows; compile
  tags are per unit.
- Verdicts as per key: on a 20-file slice the per-key and group `-j 16` dry runs gave the same typed set and pending reasons (T22.c1).
  A dry run's later key in a group sees the earlier keys' IDENTICAL text (per key it sees HEAD): order effects show only there.
- `t_includers` (once per walk, keyed on tu_aliases) also serves `signature_change` (was `dl.includers()` per call, 2 s each).
- The run ends with `group:` lines: keys, rounds, units judged, bisects, stale, solo, serial, wall s/key and s/typed key, plan / judge
  wall, busy, occupancy (busy / (wall x N)), verdict counts.
- Measured (T22.c1, shared chunk 1: 100 files, 120 keys, 1.2 keys/file, -j 16): `--write` 508 s wall = 4.2 s/key, 9.4 s/typed key
  (54 typed) vs T16.c9's ~9.4 s/key, ~40 s/typed key. Of the 508 s: warm (walk, includers, recipes, flows) 214 s over 4 rounds
  (~50 s each: a re-walk after every round that wrote), the one serial DIFFERS key 200 s (a >40-object unit: each t_second trial
  is a scratch_cmp), plan phases 27 s (occupancy 48 %), judge phases 56 s (16 %); 17 stale units replanned. Dry run: 76 s.
- Trap: a SHARED_FN param retype leaves the function's per-instance `extern` declarations untyped (C0628) — chunk 1's
  func_80168640 alone: 1,292 declarations in 1,230 files. After every `--write`: `sig_evidence --check`, retype the named
  declarations (decl_param -> def_param at decl_file:line), R22 again. (Fixed in T22.c2, below.)

## Engine fixes and the batch driver (T22.c2)
- SHARED_FN declarations in the unit (`t_shared_fn_decls`, `t_shared_instances`): a param retype of a SHARED_FN body (`fn ==
  SHARED_FN`, a .h) also respells, inside the planned unit, every declaration of every instance (the `#define SHARED_FN name` in
  force at each includer's `#include`) in the files of the includers' binaries (all files for a main/resident includer; the
  `signature_change` scope rule). Only the retyped parameter, only where the declaration spells the old type; another spelling (a
  lie) is left and logged (`shared decls <name>: n respelled in f file(s); left k`). Such a unit is often > T_HDR_RECS_CAP objects:
  UNJUDGED in a dry run, scratch_cmp alone at `--write`.
- COMPILE-ERROR is not DIFFERS (`t_judge`, `t_cmp_verdict`): scratch_cmp's `FAIL new` -> COMPILE-ERROR (its first such line); a
  judge_files unit with a compile error among its objects -> COMPILE-ERROR (judge_files' own verdict unchanged for other rungs).
  No t_second, no wall.
- Warm-up: after a write, `t_refresh(files)` re-walks only the written files into the walk (tu_aliases kept: t_includers stays
  cached; canon_types re-read only for a canonical header). Was a full walk_all + includers + canon: 44 s; now 2.4 s for 100 files.
- `PY tools/type_batch.py --keys FILE --label L [-j 16] [--task T<n>.c<k> --msg "<line>"]`: the procedure's steps 2-9 in one
  command (precondition: step 1 green, tree clean): dry run, sources/gate BEFORE, --write, R22, sig_evidence + --check (new
  DECL-PARAM counted), type_census, struct_twins --write, ghidra --check (stale: --write, --check), lever_census, residue/restamp/check-residue
  on the touched binaries, sources after, `--gate --write-ratchet` (green: no FAIL but `ratchet stale`), commit (struct-map.md
  restored). Stops at the first red; one summary block; logs `<logs>/<label>_<step>.log`. `make clean` (R22) deletes
  build/sig_evidence/: run `sig_evidence.py -j 16` before a batch that starts right after one.
- Measured (T22.c2, shared chunk 2: next 100 files, 125 keys, -j 16): `--write` 192 s = 1.53 s/key, 3.6 s/typed key (54 typed; c1
  4.2 / 9.4); warm 72 s over 4 rounds (the first round's cold load ~55 s, then the refreshes); 6 solo scratch_cmp units; dry 166 s.
  New DECL-PARAM 0 (c1: 1,339, hand-fixed). Whole driver 2,413 s, of which the gates ~1,900 s (type_census 414, sources x2 660,
  gate x2 605). Compile errors 26, one class: the instance is declared in a shared `func_*.h` header that reaches binaries where the
  name is another body — not retypable for this unit alone (logged `left … (reaches n other binaries)`).

## Engine gaps of the judge pilot (T22.c4; T22.j1, C0686)
- Alias (gap 4): `canon_alias(T)` maps `typedef C A;` (no stars/dims, chains) to canonical C before the one-type, flow, --type and
  canon checks (t_plan, `_t_types_of`); `((A *)b)->f` respells `b->f` (the same type). Logged `alias A -> C`.
- Member tag (gap 2): a member retyped to T defined after its struct S in the same header is spelled `struct <T's tag> *` (no tag:
  pending as before); a member already spelled so is not retyped. Reached only once the holder's local is typed (TPOM iVar2: --type).
- Kept-macro base (gap 5): t_noncast(old=<the base's declared type>): `CAST_*(T, b, k)` arg 1 -> `(u8 *)b` when old is byte-scaled
  (`t_byte_scaled`: integer, `void *`, `u8 *`/`s8 *`/`char *`; `(b) + (k)` was a byte offset); else pending `kept-macro`.
- Declarations (C0686): t_shared_fn_decls respells a parameter spelled the old type OR an untyped word (`t_word_spelling`: 4-byte
  integer, pointer to void / scalar) — the c3 misses (`s32 param_1`, block-scope `s32 a0`, md `s32 a1` vs `void* a1`) were one cause:
  a word spelling other than the head's; a struct pointer of another type stays left. The includers' own prototypes without `extern`
  are scanned too (were missed: walk extern_fns only).
- Heads: an indented head (share_body) matches signature_change --body (`^[ \t]*`); a K&R head (`t_kr_ansi`) becomes its ANSI head
  with the param typed when every parameter is a word (narrow / float -> pending `K&R head: non-word parameter (…)`, promoted).
  T22.c6: t_shared_fn_decls reads a K&R SHARED_FN head through `t_kr_ansi` too (was `head unreadable`: the instances' declarations
  left, a new DECL-PARAM lie at sig_check, pass 2 batch 03).
- Name unit (gap 1, `t_name_unit`): a SHARED_FN instance declared in a file reaching other binaries (t_shared_fn_decls `left … reaches`)
  -> one unit over the closure of names (every instance name of every SHARED_FN body of a name) and bodies (C definitions + headers),
  each body planned `--type T` with `_decls=False`, then parameter i of every declaration of every name (`t_respell_decl_param`).
  Disagreeing bodies -> `name bodies disagree: A/B`; over `T_NAME_CAP`/`T_BODY_CAP` (100/200) -> `name unit: closure over …`; on
  IDENTICAL one row per other body (`unit_of`). Measured: the player-handler closure is the engine (1,994 names, 15,876 bodies from
  cls_007aca99c143.h; 243 of 291 chunk 1-14 CE keys reach >= 2,000 bodies; a 150-body sample: 14 disagree, 12 blocked) -> pending.
  Fix B (prototype per includer TU) is the route for that family.
  T22.c6: only a `left` prototype visible in a TU the unit compiles (the file, or a transitive includer, is a compiled .c of the
  unit) AND clashing (a full list spelling a retyped param otherwise; `f()` does not) routes to the name unit (a certain `conflicting
  types`); else it is left (logged `not visible` / `does not clash`) and judged as planned (c3 behaviour).
- Callee first (gap 3): --emit-keys orders blocks so a callee's file precedes the files whose keys wait on it (`non-cast arg F#i`;
  `t_callee_first`, `t_callee_keys`), adding F's param key from outside the selection (one definition, not done, <= 1 flow type).
  A header body's callee slot is placed by its includers' declarations (`t_header_slot_types`; was `unplaced`). Chunks 1-14: 85
  caller keys wait on 25 callee files. Effect shows only at --write (a dry run's groups do not share texts).

## Engine fixes of the judges (T22.c8; T22.j2-j4, C0690)
- E1 flows (`t_flow_canon`, inside `t_flow_types`: every flow user, callee-first included): a flow type no longer canonical follows
  config/struct_dispositions.tsv's fold / absorb row (+0x0, or class variant without an offset; chained) to its target, then
  canon_alias. A nonzero absorb offset is left (parent+off is not the parent's pointer). T14's flows name absorbed placeholders
  (Unkstruct_800B5CB8 -> the actor): was `conflicting flows` / `not canonical`.
- E2 union view (`t_union_rhs`, `t_view_pick`, in t_hook_field): a local assigned from `X->u.v` / `((S *)X)->u.v` / a raw
  `*(T *)((s32)X + k)` (X declared `S *`, +k a top-level union member), or a holder text key `X->u.v [+ k]`, where u is a union of S
  with struct pointer views: the view whose type t_plan decides (casts, else one flow; `--type` names it) is picked; with no type, the
  one view whose field map takes every site (no pending, nothing inserted, a cast removed), 2+ -> pending `union view: n views … fit`.
  The RHS is respelled `.<view>` (a holder key's sites `X->u.V->f`: `_expr["spell"]`); the union member is not retyped, its other
  uses not read. Raw sites on a sign-union leaf are `aggregate-field` to rung S: a raw-only view fit fails on them (needs `--type`).
- E3 receiving locals (t_hook_ret): every other `x = f(…);` / `W x = f(…);` in the unit's files whose x is a single-declarator local of
  a byte-scaled word type (s32 / int / u32, `void *`, `u8 *`) is planned `--type T` as a local (declaration, casts, non-cast uses),
  chained per file; its pending blocks the unit (`receiving local rel:fn:x: …`). Stores, multi-declarator locals and narrow locals
  stay `assign` pending. Casts removed and forms include the receivers'.
- E4 fn-pointer calls (`t_fnptr_slot`, t_noncast): a call through `((R (*)(A, B))F)(…)`, `tbl[k](…)` with `R (*tbl[…])(A, B)`
  declared, `KR_AS(R, F)(…)` / `((R (*)())F)(…)` (unprototyped: Keep) reads slot i like a named callee's (`void *` / `T *` Keep; a
  scalar slot -> `arg-int fnptr#i`). Was `other`.
- E5 name unit (t_name_unit): the closure starts at the visible clashing names and grows only where t_shared_fn_decls, run on each
  planned header body, finds an instance name's left prototype visible and clashing (c6's rule); the header's other instance names'
  declarations are respelled inside the unit. The chunk 1-14 name units: 1 name, 133-135 bodies each (was over 100/200).
- E6 types: `--type u16` (or `'u16 *'`) types a raw-only param / local `u16 *` (P sites of that width/sign -> `*b` / `b[k/w]`, others
  width-view on `(u8 *)b`; a struct cast, a field / ret-of / global -> pending). A field key with no type whose member is already
  `T *` / `struct <tag> *` takes T. A field plan whose member keeps its type (already `T *`) no longer reads the member's other uses.
- Not covered (judge rows `engine` left): local arrays keyed as globals (`not a symbol`), `CAST_SIGN(…)` as a field read, a tag-only
  `struct S8013A0A4` as --type, cls_235175c0f9c0's line map, width-view picks (`unk64->`, `unk208.i.hi`, `unkC1.u`).

## Plan memory and per-key types (T22.c9)
- Per-key type: a batch line `<key>\t--type <T>` (a TAB, then `--type`; T may hold spaces) types that key with T in place of the
  run's `--type` (`t_batch_line`, `_T_KEY_TYPE`; t_groups keeps the key only). type_batch.py passes the keys file through unchanged.
- Plan phase (`t_plan_phase`, -j > 1): one fork per job (was a pool: a worker kept every job's heap and caches), results down a pipe.
  Lanes (`t_lanes`): a head whose key was planned this run over `T_WIDE_FILES` (300) files or as a name unit is wide: serial lane,
  one at a time, started first. Admission (`t_plan_next`): parent PSS + each running job's max(PSS, its lane's observed private
  peak) + the new job's lane peak <= `T_PLAN_PSS_CAP_MB` (20000), else wait; nothing in flight -> start (progress). PSS from
  `/proc/<pid>/smaps_rollup`. The run ends `group: plan memory: PSS peak …; job private peak …; jobs wide lane n, narrow m`.
- Measured (c8's 534-key replan, -j 16, 1,799 s): 65 wide plans (name units 964-2,028 files, decl-wide param units 1,392-2,184),
  private 0.8-1.46 GB each, one 3.7 GB (cls_58c6901041b6 a0, 1,099 files, 244 s). The wall was the PARENT: it held every wide unit's
  texts until the judge phase (PSS 28.2 GB). Fix: a dry run's unit over T_HDR_RECS_CAP objects (UNJUDGED, texts never read) comes
  back as names with empty texts; at --write it comes as edit spans, its texts composed at the judge (T22.c67; was zlib-compressed
  texts), and its plans' files as names. `T_PLAN_MARGIN_MB` (MemAvailable kept free) is 6000 (was 3000): below ~7 GB available planning is serial. Measured at --write before that (pass 3 batch 1, 100 files): parent PSS 22.5 GB, stopped by the harness.
- A first-round plan's width is unknown before it runs (a param key's declaring files over-predict: 141 of 534 vs 65 real), so the
  wide lane serializes replans; the PSS reservation bounds round 1.

## Sub-leaves, judged member chains, the DECL-PARAM round (T22.c11)
- E7 (`t_sub_leaves`, `t_leaf_pick`, t_plan's `leafed`): a raw site s_edits skips as `no-field` / `aggregate-field` whose offset
  lands on a scalar / pointer leaf INSIDE a union or struct member (any depth; arrays and named aggregates not entered) is spelled
  on that leaf: width equal, a load's sign equal (a store: either s/u when one leaf), a pointer leaf's pointee the site's
  (`*(s16 *)(b + 6)` -> `b->unk4.i.hi.s`). 2+ leaves: the one inside a variant the body owns (`t_own_variants`: `kcls_<h>` for
  src/shared/ov/cls_<h>.h, `k<SCxx_nnn>_<addr>` for func_<addr> in ov_<SCxx_nnn>), else pending width-view as before.
- E8 member chain (the TPOM family: player unk178 -> actor, actor unk78 -> Unkstruct_80186C30):
  - a field unit retyping a member respells the member's other uses outside the unit's files to keep their old meaning
    (`t_member_uses(…, old=, unit=)`, `t_use_respell`): an rvalue use `(old)expr` (an `assign <scalar>` local `(<its type>)expr`),
    pointer arithmetic on an integer member `(old)expr`, on a byte-scaled pointer t_noncast's `(u8 *)expr`; `*(T *)(X->m)` kept;
    an lvalue use (`++`, `op=`), `&`, a dereference, a kept-cast macro, a use in the unit's own files, a nested use stay pending.
  - a raw 4-byte integer load on a pointer member that holds nested sites of the function (`*(s32 *)(iVar2 + 0x78)` under
    `*(s16 *)(… + 0xc)`) is kept raw by its base's key (`t_nested_holder`; the base respelled `(u8 *)iVar2`), not pending.
  - a field key whose holder is such a raw load on a base now declared `S *` (`t_raw_holder`, holder text matched with the
    `(u8 *)` respell removed, `t_holder_norm`) types S's pointer member at +k: sites `iVar2->unk78->unkC`, the member retyped with
    the key's `--type` (other uses as above).
  - a local read `x = (s32)X->m;` of a member already `T *` loses the word cast when x is typed (the first unit's respell undone).
- Not covered: scalar-union globals (`&D_80127058`, `&D_801270C0`: plain value uses `D_x = 0` pend `non-cast value`), nested union
  holder paths (`a0->blkDC.f.unkDC.p`: field source no single typed holder), GsGetLw's 1,311 `(s32, s32)` prototypes.
- type_batch.py DECL-PARAM round (`decl_round`, `decl_respell`; was c9's declnew/fixdecl/fixname by hand): sig_check red with new
  unledgered DECL-PARAM rows -> each row whose definition head this batch changed and no lying_exceptions row covers gets its
  declaration's i-th parameter respelled to the definition's type keeping the declaration's own name; then `r22_decl`,
  `sig_census_decl`, `sig_check_decl`. The commit carries every changed config/ file (`git diff --name-only config`).

## Alias uses, member-once, localized second attempt (T22.c12, landed T22.c14)
- `t_member_uses`: a use through a typedef alias of S (`typedef Unkstruct_801202A0 Unkstruct_80181A4C;`, `canon_alias`) is a
  use of S and is respelled (was unread: `((A *)a0)->unk78 + 2` kept its text and scaled by the new pointee; SC02_026
  func_80181A4C `lhu v0,2(v0)` vs `lhu v0,104(v0)`, every TPOM field key's DIFF).
- Member retype judged once per run: `P["member"]` = `S.mem: T *`; a WALL-PENDING whose DIFF object `t_member_blame` pins on the
  retype (an object of a respelled-use file or of none of the key's own files) records `T_MEMBER_REFUSED[member] = obj`; the
  family's later keys pend `member retype refused <obj>` with nothing composed, no rebuild; `type_groups` drops units planned
  before the refusal (`member-refused` count in the group line).
- `t_second` on a fleet unit (`t_fleet`: > T_HDR_RECS_CAP objects): greedy probes compile only the DIFF objects (`t_err_obj`,
  `judge_files(objs=)`), the final candidate fleet-judged; a fleet DIFF on a new object joins and re-runs (`T_SECOND_ROUNDS` 3).
- type_batch.py (T22.c14): residue / restamp / check_residue `--only` = the binaries plus every changed non-.c file (a shared
  header is its own census tu; E8's `(u8 *)iVar2` base respell left its 3 raw sites per TPOM header uncovered, 90 in bank401); the
  type_census step may be red before the residue rows (its sites.jsonl feeds them) and is rerun after them (`type_census_res`, rc 0).
- Batch-and-bisect of whole-tree units (T22.c14, `t_stack`, `t_stack_judge`): at --write, with nothing in flight, the ready units over
  T_HDR_RECS_CAP objects that do not clash by edit spans and names (T22.c67, next section; was: pairwise disjoint file sets), each
  planned on the round's base, are stacked into one tree state and
  judged by one scratch_cmp; IDENTICAL accepts them all (written), else the stack splits in halves and recurses; a lone unit's verdict
  is its own (DIFFERS -> the serial t_second as before). The member-refused and stale filters run first. Group line: `stacks N calls
  N bisects N s` (was: each alone, ~150 s per 4,284-object unit).
- scratch_cmp (T22.c14, C0695): the affected set of a pointer-member retype (closure over the header's declarations; objects whose
  preprocessed text outside it names none are skipped; any other header edit keeps the full set; `--full` off), the pipe split
  `cpp > .i` / `< .i rest`, a REV-object cache keyed by every input (`--no-cache` off). Proof: equal verdicts to --full on 5 samples.

## Span stacks (T22.c67, c69; landed T22.c70)
- Why: shared-header parameter units each respell a prototype in the same 1,200-2,200 caller files, so file-disjoint stacks held one unit
  and one landing made the rest stale.
- A --write unit is `spans` {file: [(a, b, old, new)]} (`t_diff`: token runs against the round's base) + the names it writes and read
  (`t_unit_names`; reads recorded in `T_READS` by `t_note_reads`). Texts are composed at judge time (`t_compose`), one per file.
- Clash (`t_clash`): a name one writes and the other read; spans that overlap or touch; lines one moves and the other cites; no span of
  its own. The same span with the same replacement counts once. `t_stack` takes units in ready order; one that clashes with ANY earlier
  unit (stacked, waiting, or failed this round) waits, so the result is the one-by-one run's.
- Landing: the other half and every open unit move onto the new texts (`t_rebase`); halves are composed from spans, never cut from the
  merged text. A landed unit leaves the open list (T22.c69: it was checked again with its old offsets and ended the run).
- `group: <key> waits a round and is replanned: clashes inside its stack (…)` (`t_compose_fit`, `land`) is the safety net: such a line is
  a bug to look at. The compose check sees only units whose texts do not compose.
- Prints `PROGRESS: rounds n/m`, `PROGRESS: units n/m`, one `group: round …` line per round. rc 1 with the closing `group:` lines and no
  `type_groups:` error or traceback = a finished run in which a key ended COMPILE-ERROR.
- Measured on pass194's 566 keys at -j 5: 5,014 s, 4 rounds, 419 plan jobs, 229 units landed, 22 s/unit, 41 replans, 3 stacks (116, 58, 5
  units) in 41 judges. Before, group mode: 299 min, 17 rounds, 1,682 plan jobs, stopped before it had judged 193 of the keys. The 8 serial
  DIFFERS units took 1,518 s, 3 of them whole-tree (each t_second trial is a scratch_cmp).
- Proof: the 373 keys pass194 judged came out the same, bar 3 PENDING -> IDENTICAL (their callee landed first); all its edits in 3,645
  files are in the run's texts; the 9 refused units are refused alone too.

## Pilot (T15.c3, md_SC02_009, 51 keys = sources.tsv's 50 + `guess_g_BoxHitNormalX@md_SC02_009`)
- typed 17 (IDENTICAL; the field unit func_801E5338:a1 through scratch_cmp, 4284 objects), pending 34, wall 0, no real
  DIFFERS (second attempt not exercised). Casts removed 46, all C; kept 0 written.
- Pending reasons (first per key): non-cast arg-int 17, no type 8, field holder untyped 4, 2+ cast types 1,
  non-cast assign ? 1, kept-macro CAST_WIDTH 1, non-cast other 1, width-view P 1.
- `--sources --check`: cast sites 482681 -> 482635 (C 309741 -> 309695; P/I/X/M unchanged), sources 103626 -> 103610.
- Gate: casts_C 295509 -> 295463 (ratchet lowered); every other metric unchanged.

## Selftest (`--selftest`, the stub oracle, fixture .run/P37/restruct/selftest/t/)
(a) param typed in its definition and declarations; (b) two cast types -> pending; (c) raw site -> member inserted
into pad; global `&D_x@bin` over two TUs of its binary, the other binary's same-named object left; ret-of; field (the
member retyped in the header); (d1) a planted DIFF on one site -> kept as `CAST_ALIAS(s32, (u8 *)a0, 0x8)`, written,
KEPT row; (d2) every candidate DIFFERS -> WALL-PENDING naming object, function+offset, class; nothing written
(assembled objects through `T_OBJ_STUB`). T22.c8: one test per fix E1-E6 (fixture `t8_types.h`: a union member with views).
T22.c11 (fixture `t11_types.h`): E7 leaves and owned variants (2), E8 member chain (4: uses kept / pending, field key on a raw
holder, word cast dropped), a tag-form union view, type_batch.decl_respell. T22.c12: alias use respelled, refused member pends,
t_member_blame, t_err_obj, t_second fleet-localized (5). T22.c14: a planted bad unit in a stack of 4 isolated (5 judges,
2 bisects). T22.c67: the span and name clash rules, identical spans, halves moved after a landing, the replan rule (replaces T22.c14's
disjoint-file case). T22.c69: a compose clash waits, a landed unit is not checked again, both nets end to end.
