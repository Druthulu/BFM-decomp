# type_census --check: dead / dead kept / dup_classes / twins listing, and restruct --type-source on a dead type

task: gate --check fails dead=15 dup_classes=1 for 15 new record typedefs in include/struct_types.h (users in a later engine batch)
agent: retriever-code
tags: type_census, struct_twins, dead, dead-kept, dup_classes, twins, restruct, type-source

## Answer
- dead: canon names (defs in include/struct_types.h, src/shared/engine_types.h) not reachable from any use outside the canon headers. Gated count is `structs_reading()` dead, not the census-wide `dead_canon_names`.
- A "kept" dead name is a `- Name — cause` bullet under `## Dead kept` in docs/struct-twins.md (TWINS_DOC). The cause text is not checked; only the name must be dead. No config file, comment marker or ledger row keeps a dead name.
- dup_classes drops only when a `### <lhash>` section under `## Twins` lists the full name set (`names:`) and a `cause:` containing an address. Tier-1 rows also need every definition to be a pending row in config/struct_dispositions.tsv (`apart` or `no-evidence`) except the one canonical/PsyQ type.
- restruct `--type-source` has no liveness check: it refuses only when the type is not visible in the header (restruct.py:9456). A dead type is accepted.

## Findings
- tools/type_census.py:1176-1206 `structs_reading`: canon_names from canon defs; live = canon names appearing as tokens (ident_counts and ident_dropped) in any non-canon TU (1192-1196), then transitively through canon def bodies/aliases (1197-1203). dead_counter = canon_names - live (1204). kept_ok = kept names that are in dead_counter (1205). dead = dead_counter - kept_ok (1206). A kept name that is live or not canon is counted in twins_stale (1230).
- tools/type_census.py:611-630 `_blank_dead_guards`: `#ifndef BFM_ENGINE_TYPES_H` guard blocks in TUs are blanked before counting (not counted as use).
- tools/type_census.py:1409-1420 census-wide `dead_canon_names` (uses==0, no transitive closure): reported in render (1776), NOT gated by --check.
- tools/type_census.py:1139-1151: LEDGER = config/struct_dispositions.tsv; load_ledger_disp reads column 5 (disposition).
- tools/type_census.py:1154-1164 `tier1_listable`: tier-1 row listable only if all its ledger-keyed defs have disposition in PENDING_DISP and the rest of the class is <=1 type.
- tools/type_census.py:1209-1214: t1ok = tier-1 rows passing tier1_listable; tier2 = tier-2 rows + t1ok; twins_ok = listed lhashes in tier2 whose `names:` set == full name set (dup_full_names) and cause matches ADDR_RX (1113, 8 hex digits or 0x...). gating_rows = dup rows not in tier2∩twins_ok (1214).
- tools/type_census.py:1345-1393: tiers. tier 1 = one meaningful member-name signature (placeholders are wildcards); tier 2 = all placeholder (opaque); tier 3 = different meaningful names, NOT a dup (layout_twins only).
- tools/type_census.py:2199 and 2205-2208: --check gates dup_classes, outside_canon, dead; the line prints "(kept N)" from dead_kept.
- tools/type_census.py:1230-1231: adding a name to the `## Dead kept` list when it is live, or not in canon, shows as twins_stale.
- tools/type_census.py:1139-1151 and 1116-1136 `load_twins`: `## Twins` sections keyed by `### <lhash>`; `## Dead kept` bullets parsed by name. Cause for dead kept is not validated.
- tools/struct_twins.py:3984 `--write` regenerates only the `## Twins` section (write at ~945-957); text outside it, including `## Dead kept`, is kept. The generated header says "regenerate, do not hand-edit", so a hand-written `## Twins` entry can be overwritten by the next --write.
- tools/struct_twins.py:4002-4004 `--gate` / `--final` are a separate gate (ratchet), not the --check counters.
- docs/struct-twins.md:1-12 documents both sections and the T7.c17 tier-1 rule. Example `### 02f0fdb60da1` at line 18 shows the format.
- tools/restruct.py:12295-12302 `type_sources`: no dead/use check; only t_plan decides. restruct.py:9887-9918 t_plan: refusals are "no such file", "no definition of fn", "not a tu:fn:base key". restruct.py:9456 "type not in this header" is the only type-visibility refusal seen.

## Dead ends
- No config file, comment marker, or ledger row for dead names apart from the `## Dead kept` section. grep for dead_kept/kept in tools/ gave no other keep mechanism for canon names.
- I did not verify whether MorphTbl_801325B8 / Unkstruct_8001FC08 are tier 1 or tier 2 (no census output read). Their tier decides whether the tier-1 ledger path or the `## Twins` tier-2 path applies.
- docs/ops: not checked for this gate (out of time budget).

sources:
- /home/musashi/bfm-decomp/tools/type_census.py (lines cited above)
- /home/musashi/bfm-decomp/tools/struct_twins.py (3984, 945-957)
- /home/musashi/bfm-decomp/tools/restruct.py (9456, 9887-9918, 12295-12302)
- /home/musashi/bfm-decomp/docs/struct-twins.md (1-30)
- /home/musashi/bfm-decomp/config/struct_dispositions.tsv (not read; referenced by type_census.py:1139)
