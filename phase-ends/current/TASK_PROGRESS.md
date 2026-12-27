# TASK_PROGRESS: T40.c2 (coder handoff, context threshold)
## Done so far
- tools/share_twins.py --probe / --joint / --selftest committed. Log: phase-ends/current/logs/T40.c2.md.
- Texts, declarations and neighbour edits of 8 functions (7 of the 8 families) agreed and judged together: `PY tools/share_twins.py --joint .run/3.45/t40/c2/t` -> 949 files OK, 0 refused.
- Inputs: .run/3.45/t40/c2/t/{picks,decls,edits}.tsv and *.c (neutral names). Scratch: git does not hold it, keep the folder.
## In flight
- Nothing half-edited. No patch: src/, include/, config/symbols* are HEAD's.
## Hypotheses rejected with evidence
- 8013D53C under one text: distance 801A5778..801A5790 differs in 17 of 136 files (p3/twins.tsv, text c5). One symbol for both reads: other code (cse). Only `&engData_801A5799 - 9` links equal (136/136), relocations differ: to ask, not to land.
- Header line `SVECTOR *` for 8017F198 group: cc1 refuses a block-scope extern of another type against a file-scope one (`conflicting types`); neighbours have u8/s16 */u16 */void * block externs.
## Current hypothesis
- Spelling 1 holds for 7 of the brief's 8 families = 8 of 9 functions (all but 8013D53C); proven on objects with today's names, not yet with the names renamed.
## Next 5 steps
1. scratch_cmp.py `--renamed MAP` (dir, old, new): HEAD's object vs new with only symbol names mapped (sections, relocations with addends, .pdr, symbol table), `IDENTICAL-RENAMED`; refuse two olds to one new. Plant wrong map, two-address name, addend change.
2. rename_sym.py bulk path: per dir one pass over D_ tokens with a dict; symbol file lines + count + one comment on the prefix; src/shared headers by includers (straddle = error); config rows scoped by the src path on the line; restruct.jsonl by `tu`. share_twins.rename_map gives map and aliases.
3. PLACEHOLDER in rename_scan.py:109 and leverage_rank.py:49 learn engData_; address from the symbols file (struct_twins.py:103, leverage_rank.py:453, restruct.py:1957, lever_census NORM_SYM). Check splat: a symbol inside a data blob, a duplicate address.
4. share_twins --land: rename, apply_decls, apply_edits (blanked lines go), bodies to src/shared/ov/func_X.h, old func_X__hash.h and their groups out, registry_append_text (h_text, h_exact per member), rekey_ledgers, rekey_restruct. MAIN_012: name 8017E338 engData_8017EBC0; the 801457A4 site defines engData_8017EBBC as it.
5. Copy ledgers/restruct.jsonl first. Then decl_headers remap --apply, dead typedefs (V8_*_80131340, 132), R22, ledger gates, tools-health; time a retype of one shared object and the rename.
## Gotchas
- --joint compiles only files with a site. Other files that use a retyped object are judged first by scratch_cmp --full.
- decls.tsv third column = apply in that file only. edits.tsv rules must keep the line count while probing.
- 3 lever_residue rows of the 80133CD4 `lh` asm copies (ov_MAIN_012, SC02_037, SC03_107) go stale at the landing: the picked text has no asm.
## State to carry verbatim
- 8013D53C files that differ from the 0x18 text: SC01_077 SC01_084 SC02_005 SC03_001 SC03_002 SC03_105 SC03_124 SC03_125 SC04_015 SC04_018 SC04_020 SC05_008 SC05_017 SC05_018 SC06_011 SC07_000 SC07_007
