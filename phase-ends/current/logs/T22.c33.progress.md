# T22.c33 progress (handoff at B4)
## Done so far (committed, each R22 218/218 + every gates.sh gate green)
- B1a f68daa8410 (G units), B1b c3ac6c5bc1 (V01-V07), B2 119ead7bce (P01-P12), B3 a2f45d9a73 (H01 HiLo32 + survivor row).
- Details, drops, counts: phase-ends/current/logs/T22.c33.md.
## In flight: B4 (A01 S01 S02 M01-M04) — NOT green, saved as phase-ends/current/TASK_PROGRESS.patch; tree restored to HEAD (clean)
Patch content: header hunks S02 (unk34 `.i` view), M01 (MoveT unk6 union u/b), M02 (Unkstruct_8018234C unk8 union xy/w, dL-1),
M03 (Unkstruct_80186C30 unk0 union, unk4, unk14[0xC], unk2C), M04 (ET Ent_956C `Blk16_956C map` + pad10) ; ~440 compile-error
lines respelled by .run/3.45/t22/c33/b4_fix.py (`.unk6` -> `.unk6.u`; 8018234C-family `unk8/unkA` -> `.unk8.w.unk8/.unkA`);
func_8014F4C0/F74C `sp18.unk6.b`; func_8012956C__3fa9093d sp0 `Blk16_956C *` + `*sp0 = base->map` (judged IDENTICAL);
ST + ET cites re-lined (reline.py, 60 + 35 rows). A01 already reverted inside the patch (line 399 back to `void *unk68`).
Where it stopped: after reverting A01, 15 objects still DIFFER (objdiff.py list below). Looked at ov_SC03_014_jr_801848E4.c:
its only change is `((Unkstruct_8018B23C *)q)->unkA = ...` -> `->unk8.w.unkA = ...` (an M02-family alias typedef).
## Hypotheses rejected (evidence)
- A01 (actor unk68 -> struct S8012C658 *): 73 sites do void* arithmetic `*(s16 *)(a0->unk68 + 0xC)` -> scaled; 34 objects
  DIFFER. Dropped for c34 (needs a 73-site `(u8 *)` respell or a defined S8012C658).
- S01 (small object unk20 -> RenderHead *): header now `Unkstruct_800B5BD8 *unk20` (sprite fields used); dropped for c34.
## Current hypothesis
The 15 remaining DIFFs come from M02: a store to the `.unk8.w.unkA` half of the new s32/struct union (or the union's 4-byte
alignment vs the old two s16) changes codegen in the `q->unkA = y + ...` store family (Unkstruct_8018B23C, _80185150, ... are
typedef aliases of Unkstruct_8018234C). Check: apply patch, revert only the M02 hunk + its respells, rebuild the 15 binaries,
objdiff. If clean, drop M02 (key func_8012CFA8 temp_v0 -> c34) or try the union with `s16` alignment kept (e.g. the w struct first).
DIFF objects: ov_SC06_000_jr_8017AE2C ov_SC07_000_jr_8017F8B8 ov_SC02_011_jr_80188E3C ov_SC02_028_jr_8017D898
ov_SC03_014/015_jr_801848E4 ov_SC03_024_jr_80183BF8 ov_SC03_097_jr_8017D898 ov_SC03_101_jr_8017CA80 ov_SC03_104_jr_80182038
ov_SC03_118/119_jr_80183830 ov_SC04_011_jr_8017D494 ov_SC06_016_jr_801839D0 ov_SC07_002_jr_8017C8D0.
## Next 5 steps
1. `git apply phase-ends/current/TASK_PROGRESS.patch`; test the M02 hypothesis (scratch objdiff.py <binaries>, after
   `make BINARY=<b> build` for the 15 binaries).
2. Fix or drop M02 (drop = revert its hunk, its respells, and re-run reline.py from a pre-B4 header copy), get objdiff clean.
3. `bash .run/3.45/t22/c33/gates.sh T22c33-B4` under pa_guard; on green: `git restore docs/struct-map.md`, commit
   `T22.c33 "B4: ..."` with src include config docs/struct-twins.md.
4. B5 (T01/T02 text box + Cursor_8013A9B4; T02 new type needs a survivor row like HiLo32's), then B6 (R01-R11, survivor rows).
5. B7: key files from j9/spec.tsv closed+unblocked keys (minus dropped), `# file <owner>` blocks, rm STOP, loop.sh 86 pass,
   touch STOP after.
## Gotchas
- Engine (restruct --type-source --write) refuses files with uncommitted changes: commit hand batches before engine writes.
- REINTERP kept macros (LOWU/LOHU/HIHU/...) are backed by LINE: never insert lines above them (sameline.py joins alias decls).
- A survivor row's every `path:line` cite must name the type (cite_holds); a cite to a code file breaks it.
- `struct_twins --dispositions` (write) adds new placeholder rows undisposed + refreshes file_line; then hand-dispose.
- Big .c files (>20k chars): sed -i is blocked by the read guard; use Read range + Edit.
- `#line` directives in some TUs shift compiler error line numbers (ov_SC07_002_jr_8017C8D0.c).
- check-all hides compile errors: errs.sh builds each binary with -k and greps the error lines.
- R22 takes ~2.5 min; gates.sh ~22 min.
## State to carry verbatim
- STOP still set at .run/3.45/t22/c18/STOP. Scratch .run/3.45/t22/c33/ (scripts listed in the log; pre-B4 header copies
  st_preB4.h / et_preB4.h are the reline inputs for the patch's headers).
- Ratchet after B3: casts_C 281543 P 90466 I 43527 X 10249 M 3738 untypeable 28966.
