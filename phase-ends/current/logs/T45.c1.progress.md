# TASK_PROGRESS — T45.c1 (context threshold reached after the change was complete)

## Done so far
All of T45.c1, committed as 2eb8542664: census rows for every called function, DECL-SHORT, the declarations, docs, R22 218/218. Details: `logs/T45.c1.md`.
## In flight
Nothing. No patch.
## Hypotheses rejected, with evidence
Loosening `gap_rows` to sizeless symbols (admits data labels); scanning every cut row for callees (42,097 candidates, 41,997 of them data symbols).
## Current hypothesis
None open.
## Next steps
1. T45.c2: levers in the callers named in the log's report (func_800CFC1C, func_800CFEB4, func_80138ED0, func_8013D9B0, func_8017DD80, func_8017E120, func_8001DA34, main, func_80035270, func_800D1E9C and func_80052E38's callers).
2. Last coder: `make tools-health`.
## Gotchas
Deleting lines from a .c file needs `PY tools/decl_headers.py remap --apply` before the commit, else type_census reports false `unbacked` macros.
## State to carry verbatim
unledgered by rule: all 0; lying_exceptions rows 25; kr_view_casts rows 275; casts_I ratchet 1556.
