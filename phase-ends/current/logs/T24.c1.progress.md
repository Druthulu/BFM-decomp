# T24.c1 progress (context handoff)
## Done so far
Rounds 1 to 6 typed, judged, settled in .run/3.45/t24/c1/W; tables typed.tsv, refused.tsv, reader.tsv, counts.md; wave.patch (111 files, applies). Tool fixes committed.
## In flight
Private-tree gates RED: types (36 uncovered raw casts), consolidation (2 cites, ratchets to lower). Log: phase-ends/current/logs/T24.c1.md
## Hypotheses rejected, with evidence
Unbacked macro rows: fixed by `kept --reback --write` (36 rows, 64 -> 0) in W/wt/ledgers/restruct.jsonl only.
## Current hypothesis
Not checked: the 36 uncovered casts may be kept rows whose text or line changed (P, X), or casts the wave wrote (castback). The 2 cites need new line ranges or wording in config/struct_dispositions.tsv.
## Next 5 steps
1. Name the 36 uncovered casts (W/gates/types.log gives counts only; ask type_census for the rows); give each its row again, or type it.
2. Re-cite Poly12Obj and Rec_8018B23C in W/wt/config/struct_dispositions.tsv (SC07_000 lines).
3. `type_wave.py gates --work W`; ratchets are lowered at landing.
4. `type_wave.py open` on census W/c4 (counts after are missing for `untypeable`), then `apply --patch`.
5. Blind audit, first the 978 typed rows whose evidence is `own` alone.
## Gotchas
Plan with new keys only (the tree is settled). Settle before and after hand edits, never on a red judge. `(u8 *)p + k` keeps its byte cast.
wave.patch does not show the ledger rows: run --reback again on the repo at landing.
## State to carry verbatim
W=.run/3.45/t24/c1/W  base census W/census0  end census W/c4  keys r1..r5, r7, r8
