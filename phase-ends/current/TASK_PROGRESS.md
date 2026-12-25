# T31.c4 progress (context handoff)
## Done so far
cookbook, cookbook/scripts, tools/type_wave/{loop,judge}, struct_dispositions.tsv + docs/evidence/3.45, dictionary rows: committed, gates equal (logs/T31.c4.md).
## In flight
Nothing; no patch.
## Hypotheses rejected
None.
## Current hypothesis
None open.
## Next 5 steps
1. After c2 moved sig.*.jsonl to cache/: config/modules.mk (75) and config/overlays.mk (141) `.run/sig.` -> `cache/sig.`; generators tools/new_binary.sh, new_overlay.sh must write the same.
   Not before: the Makefile reads these values.
2. Comment cites: dedup.us.yaml:22,30, symbols.ov_SC01_077.txt:3 -> cache/sig.*; splat.us.exe.yaml:194 -> cache/obj40/libgpu; symbols.us.txt:1095, names_worklist.tsv:2,
   verbatim_manifest.json:16 -> scratch:; ghidra/ROSTER.md:19 (path as c2's ghidra_rebuild.sh writes it); kit_coverage_map.tsv:11 -> "the scratch folder".
3. config/tool_dictionary.tsv: 8 old rows (75, 76, 290, 295 and discussion, status, scratch_cmp, pa_park), paths from MAP.md `## c1 final`.
4. phase-ends/current/tasks/T18.md:62, T19.md:59, T20.md:58 "Next task needs": -> tools/type_wave/judge/.
5. `git grep -n '\.run/' -- cookbook config tools/type_wave/loop tools/type_wave/judge` empty but the two READMEs' template; both gates again; commit.
## Gotchas
struct_twins --gate takes 250-330 s and prints no PROGRESS: run .run/3.45/t31/c4/gate_prog.py with .venv/bin/python under pa_guard.
make kit-corpus is still owed: tool_census --check fails on the corpus copies until then.
## State to carry verbatim
Baselines: .run/3.45/t31/c4/base_twins2.log, base_census.txt.
