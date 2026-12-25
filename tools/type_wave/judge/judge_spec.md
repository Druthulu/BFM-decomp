# T21 judging spec (wave A5: the last 522 placeholder types + the Unkstruct_800B5CB8 carry; read-only judges)

(Kept as the pattern for a later judging wave: copy it to the wave's scratch folder `<S>` and rewrite the title, "Wave A5 facts", the
parent line numbers and "Decisions so far"; the method, verdicts and output format stay. Scripts: tools/type_wave/judge/README.md.)

Goal: for each placeholder type in your list.tsv, decide BY READING CODE what real object it is, so the applier can
absorb it into that parent, fold it, keep it as a cited survivor, or finish it as scalar. The bar (docs/gen3-standards.md
rule 4, :75-110; READ :84-110 first): one real struct per real object; per-kind data inside the parent as a named gap union
of per-kind variants; a type seen only through views of another type's objects is never a survivor. Fields may stay unkNN.
Every placeholder must finish: a type that resists every parent is a survivor only with its root object cited; otherwise
trace it further. `refuse` is for a type the code truly does not decide, with exactly what is missing.

## Wave A5 facts (new)
- These types have NO cast sources: the source census never sees them. They are used through DECLARATIONS: pointer or
  value locals (320 of 522 are locals only), parameters (P), globals/externs (G), returns (R), members of other structs,
  typedef aliases, sizeof, macros. list.tsv columns tus/binaries/access/G/P/R/L are the inventory's counts; file_line the
  definition; evidence/reason the T2 ledger row's first object cite (a hint, not binding).
- Find every use: `git grep -nw <Type> -- src include` (single pattern; fast). Never grep with -f over many names (slow).
- (c4) "No cast source" is a T16 snapshot: many types are read at HEAD as `((T *)*(s32 *)(a0 + K))->f` deref-operand
  casts (K 0x20 render pointer, 0x64 spawner, 0xCC/0xD0 held sprite/actor, 0x68 spawn record S8012C658, 0x78 per-kind
  descriptor): C0672 (READ). Stack spawn requests passed to func_8012C51C fold link onto S8012C658. list.tsv file_line
  cites are stale: find a definition by `} Name;`. Helper scripts: tools/type_wave/judge/ (uses.sh, def.py, ctx.sh, check.py).
- Typed POINTER local/param/global (`T *p`): trace the pointer to its object exactly as a view (callers' args, the
  assignment, the global's address in config/symbols.<bin>.txt, the holder field, the callee's return); its parent is that
  object; absorb at the offset the pointer lands at. A param typed T whose callers pass an actor/sprite/model/player/...
  pointer is a view of that parent.
- By-VALUE object (`T v;` local, `extern T D_8xxx;` global, array `T D_8xxx[N]`, a member `T m;` inside another struct):
  the object exists as itself. A global/static/array is a survivor (global|static|element, cite the address/symbol and the
  definition). A member of a real struct: survivor member (cite the holder and offset) unless the holder is itself pending
  (then judge both together). A by-value stack local: if its layout is a PsyQ/value type (SVECTOR, VECTOR 12 B C0633,
  DVECTOR, MATRIX, RECT, CVECTOR, packet types) fold it; if it is a copy of a parent's member block (memcpy/struct
  assignment from/to `x->field`), it is that member's type; otherwise flag `conflicts: stack-record` and give the
  function:line; the expert decides the class.
- Exact layout twins of 3+ fields (same kind, size, layout) fold on shape alone (G62 amended): if your type is one, name
  the twin (prefer a finished/survivor/PsyQ type) in a fold row, class twin, evidence `lhash:<12 hex> fields:<n>` when
  you can get it (`/usr/bin/python3 tools/struct_twins.py --show <lhash>` or the h_exact column) else cite both defs.
  Small dense value shapes (fields from +0 cover the size, <= 32 B) recurring as twins fold class value onto one shared
  value type (PsyQ when one fits). A fold onto a PENDING type is no finish: judge the target too (it may be in your list or
  another; say so in conflicts `target-pending:<name>`).
- Unused / no-object types (tus 0 or access 0, "macro only", "named in 1 files... no placed object"): check the macro or
  the one mention; a definition nothing uses becomes a fold onto the type the macro/mention really means, or (truly dead)
  verdict `dead` with the grep evidence (the applier deletes it; the expert maps it to a finish).
- Text or plain scalar words (C0656): verdict scalar (class text|scalar), object cited; never for a hard record.
- engine_types.h types (src/shared/engine_types.h) back SHARED_FN bodies included per site (`#define SHARED_FN f`):
  judge the body once for all its copies; many are named after a host overlay address.
- Same object in several binaries (main records, md copies): merge only on evidence (same global/allocation, or an exact
  3+ field twin), never on name.
- Family members (bucket `families`): judge together, consistent decisions.

## Parents already built (include/struct_types.h unless noted; grep `} Name;` for the end line, verify widths there)
- actor slot `Unkstruct_801202A0` (ends :497, 0x10C, guess_g_ObjectTable 0x801202A0 x 96): common fields flat, per-kind
  data in gap unions ext*, `union { u8 raw[n]; <variant> k...; }`; variant named by the kind's handler `k<ovl>_<handler>`
  (C0630) or shared-body class `kcls_<hash>`; +0x20 render pointer union {p, m, s, h}; +0x64 spawner (C0640).
- player `Unkstruct_80126B58` (:384, 0x254); sprite `Unkstruct_800B5BD8` (:522, 0x38) and model `Unkstruct_8001C9D0`
  (:168, 0x84) both begin with `RenderHead head;` (:150, 0x30); fx `Unkstruct_8011DB30` (:576, 0x38); small object
  `Unkstruct_8011D030` (:634, 0x58); POOL68 `Ent_80164930_80164930` (:3168); packet-model `Unkstruct_8017FA5C` (:773);
  event runner `Dst` (:1753); hit-box `Unkstruct_80135EB0`; control block `Unkstruct_80162870`; `Unkstruct_8018364C`.
- main roots: sound slot `Ent30D80` (:2137; D_800A46E8[16] x 0x54), request queue `Unkstruct_80034DFC` (:3911;
  D_80076118[4] x 0x30), SPU voice `Unkstruct_80037F3C` (:5407; D_800C6DD0[16] x 0x60), sequencer `Unkstruct_80039C70`
  (:4533; D_800B9CD8[2] x 0x1FC), PsyQ `GsOT` (:786), DR_TPAGE `DRM`. Earlier roots: grep
  config/struct_dispositions.tsv for a parent or view name (disposition, target, evidence).
- `Unkstruct_800B5CB8` is a MIS-MERGE (C0624): never a parent.
- Any other real parent is fine: an existing ledger key you judge `survivor` in the same list, or a finished type outside
  your list (its row in config/struct_dispositions.tsv shows survivor/applied).

## Cookbook (cookbook/C<nnnn>.md; read what you need)
C0663 A4 judging (md modules = player special moves, five header tables, raw word scans, dead bodies; READ FIRST) ·
C0657 A3 judging (header tables, false kind edges) · C0653 A2 judging (event records, spawn callbacks) · C0624/C0629 pool
tests, sprite vs model · C0630 variant by kind · C0631 call args vs params, KR_AS, struct-return shift · C0636/C0638/C0651
tracing passes (asm callers, dispatch tables, tables cut at data labels) · C0640 unk64 spawner · C0646/C0648 render
pointee by offsets · C0656 scalar · C0662 packet/value folds · C0669 survivors, PsyQ rows.
Tools (tools/type_wave/judge/): where.py (kind edges, noisy), jal.py (raw jal scan), kind2.sh (script-word function -> kind),
owner.py (md state table -> kind), rng.py (word scan).

## Method per type
1. Every use (git grep). For each declared object: pointer or value? where does its value come from?
2. Decide the root object and the offset inside it; compare each accessed field's width/sign with the parent's field there;
   a field the parent keeps per kind goes into a variant (which gap, which owner).
3. Verdict (closed list): absorb (parent, offset, variant or `-`); fold (target, class link|twin|value, why); survivor
   (class global|static|element|alloc|member|sdk; cite the object, and the cite must name the type, C0652); scalar
   (text|scalar, C0656); dead (no use; grep evidence); refuse (what is missing, honest, never a guess).
4. Per use group: when a type's declarations reach different parents, one row per group; `source` names the
   file:function(s) of that group (or a keys file `keys_<type>_<parent>.txt` in your dir, one `file:function:name` per line).
5. Flag for the applier in `conflicts` (not refusals): s32 vs pointer, typed pointer vs void * (C0626), half reads of an s32,
   a field straddling a gap edge, arithmetic on a typed pointer field (C0627), new gap union or variant, width/sign over a
   PsyQ type, stack-record, target-pending:<name>, by-value copy into a parent member.

## Output (your dir only: `<S>/c<k>/`; never edit src/, include/, config/, tools/; never run restruct or make)
- judgments.tsv `type source verdict parent offset variant target object facts conflicts confidence` (tab-separated, one
  header line, one row per decision; source `*` or a use group; offset `+0xNN`; variant `extX.<name>` or `-`; target the
  fold target or survivor/scalar class; object the cited root object for survivors; facts `path:line what; ...` >= 2
  cites; conflicts `-` or flags; confidence high|med|low).
- notes.md: surprises, new variants named (gap, owner, offsets), new roots, cost (types judged, minutes).
Every type in list.tsv gets at least one row.

## Decisions so far (expert)
- Frame-layout struct (a stack struct only fixing the order of several unrelated locals): verdict `refuse` is NOT needed;
  write verdict `split` with the locals' true types in `target` (e.g. `MATRIX m; SVECTOR a; SVECTOR b`), function:line
  in object; the applier splits it into locals under the byte gate (second attempt up the ladder; else a wall).
- Draw-request types of main (Src_80016A7C, S16F18, Src_800173DC, Src_80017B98) are judged by c1; folds onto them are
  fine (keep target-pending flag).
- Stack records (expert decision): a by-value stack local that is ONE record used as itself (a request handed to a callee,
  a local record whose fields are its own) is a survivor class `alloc` (a stack allocation every use of which is this
  type): cite the function:line of the declaration and the callee it is handed to, and write `stack` in the object. A stack
  record that is the callee's parameter type folds onto that type instead (link). Only a struct grouping several unrelated
  locals is `split`.
