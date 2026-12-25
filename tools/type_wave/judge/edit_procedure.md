# Edit procedure (plan Context, 3.45) for every fold/absorb/typing batch; applier coders (3.45 T21's; `<S>` = the wave's scratch folder)
From a clean committed tree:
1. The batch from the judgments (`<S>/batch_<name>.tsv`).
2. Dry run, then apply with the engine (`tools/restruct.py --fold-batch`, C0627/C0654), or hand-fold (C0655).
3. Byte verdict on every touched object (the engine's oracle, or `tools/scratch_cmp.py`, or per-file cc1 asm vs HEAD
   tools/type_wave/judge/cc1chk.sh, or `make check BINARY=<alias>`). A DIFF localized to object+offset gets its second attempt
   up the ladder (docs/levers.md §4: S2 minimal kept set, R recipes, permuter, ...) before it is a wall row with evidence.
4. R22 alone per commit: `make clean && make extract-all JOBS=16 && make check-all JOBS=16` -> `218 passed, 0 failed of 218`
   (via tools/run.sh with a raised timeout; a header edit re-fans the fleet). Restore docs/progress.json,
   docs/story-timeline.md/.svg, docs/struct-map.md to HEAD before R22 if tools-health touched them.
5. `/usr/bin/python3 tools/sig_evidence.py -j 16` then `--check -j 16`; then `bash tools/type_wave/judge/gates.sh`
   (type_census --check --check-structs --check-casts --residue --sites; struct_twins --write as its own call (C0539);
   ghidra_types --write/--check; dispositions --check; lever_census --check --strict --residue; restruct --check-residue
   on touched segments; recite.py; struct_twins --gate -j 16). Ratchet: `struct_twins.py --gate -j 16 --write-ratchet`
   run alone when pending counts drop (config/consolidation_ratchet.tsv). Rule T2: `restruct.py --residue`, `--restamp`
   on every segment touched when KEPT/RESIDUAL rows shift.
6. Commit through `bash tools/commit_task.sh T<n>.c<k> "<line>" <explicit paths>` with ledgers and regenerated docs
   (config/struct_dispositions.tsv, config/type_folds.tsv, config/tnc_band.tsv, config/consolidation_ratchet.tsv,
   config/ghidra/types/, docs/struct-twins.md, include/, src/ ...). Run `git diff --cached --name-only` first; never stage
   anything under cache/ or ledgers/ (untracked; ledgers/restruct.jsonl is over 600 MB).
Ledger rows: absorbs `absorb <parent> <offset/variant>` with cites, stamped ` applied:<commit>` after the apply commit
(C0654, C0656 for row formats; `struct_twins.py --dispositions --check` validates).
Memory: dry runs at -P 6; ratchet write alone; foreground long gates (the low-memory reaper kills idle background jobs).
