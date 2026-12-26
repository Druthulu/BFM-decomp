# TASK_PROGRESS: T35.c3 (share the 259 classes left in config/dedup_exceptions.tsv)
HEAD b5305e3c45. No src/, include/ or config/ edit in the repo yet; nothing landed; ledgers/ not backed up yet.

## Done so far
- Scratch S = `.run/3.45/t35/c3/`. Private tree `S/wt` = detached git worktree of HEAD (build, asm, .venv, gcc linked; ledgers copied; made by `S/mkwt.sh`, plus links for tools/bin/gcc-2.7.2-{psx,cdk}).
- `S/run.sh` = whole loop, ~2.5 min (run it under pa_guard): reset wt's src/include, `mkpicks.py` (the picks and regex edits of the 75 non-dispatcher classes), `apply.py wt` (all edits, from HEAD-side `view0.pkl`), `judge.py` (EVERY .c of the fleet, 4,121, compiled with all its picked classes, against HEAD's assembly, object when that differs). Writes `S/red.txt`, `red.json`, `picks.tsv`.
- 184 table dispatchers (`T[a0->unkN.u]()`, 492 private copies): all green together, 0 red of 4,121 files. One text form: `void F(Unkstruct_80126B58 *a0)`; 151 texts written into the lowest private copy because no copy said both void and the entity type; header lines retyped; 10 K&R externs deleted from shared headers (each binary's header has its own line); func_8015F00C's 136 file-scope externs moved to the dir headers; 12 classes' tables typed `(Unkstruct_80126B58 *)` in 27 headers lines, `()` in ov_SC02_031 (it holds a (void) function).
- With 73 of the other 75 added: 39 red files of 4,121 (red.txt of that run), causes and fixes below. No pick: fabecac7ca9c, ebc6c5b4bc44.

## In flight (TASK_PROGRESS.patch = the uncommitted diff of tools/share_body.py)
- `--land DIR --edited`: reads DIR/picks.tsv, the working tree may hold uncommitted src/include edits, HEAD's objects judge every member file with all its classes at once, one refusal stops the landing. `probe_tree(edited=True)` is exercised by judge.py; `land_picked`, `picked_text`, `read_picks` and run_land's new branch have NOT run. --probe --selftest 14/14.

## Hypotheses rejected, with evidence
- A full --probe of the 259: 98k-120k compiles, nearly all of them class 767854057419 (11,415 sites). c1's matrix.tsv still serves (S/mx2.txt: per text, refusals that are not the function's own prototype).
- --probe on edited declarations: a class judged alone meets its neighbours' old private copies beside the new header lines. Hence the joint judge.

## Current hypothesis: fixes for the 39 red files (none tried yet)
- ApplyMatrixSV (most of them): mkpicks' regex misses the named-parameter form `(void *m, Svec_801372B0 *in, Svec_801372B0 *out)`; allow names, and give src/shared/ov/func_801372B0.h the same `(void *, void *, void *)`.
- RotMatrixX: drop the three dir-header subs; instead make src/shared/ov/func_80168664.h say `extern void RotMatrixX(s32 a0, void *a1);` (its call discards the value) as subs of b5c3 (the line has two spaces after s32).
- RotTransPers: the sub misses `s32 *a1` (no space before the name) in ov_SC07_006.c.
- guess_AddVelocityToPos_4: 6 ov_SC02_037 files have a prototype without `extern`: `void guess_AddVelocityToPos_4(void *a0);`; game.h declares it: delete the lines.
- D_80126CC4: ov_SC07_011_jr_801457A4.c also says s16: widen the glob (u16 is right: func_80136DFC.h reads it unsigned; func_8014CBE8.h only stores 0).
- 767854057419 (empty body, void(void)): callers pass an argument to func_8001AA98 (md_MAIN_007.c:80, 129) and func_8017C338 (ov_SC01_005): KR_AS(void, f) there + a kr_view_casts.tsv row each (KR-OVER).
- cdf718580b0f: a caller passes a0 to func_80182CB4 (func_801829F8__d45e43ee.h:19): take k1 `s32 _arg0`.
- 163a3ca9b6f8: callers in ov_SC03_089/090 pass a0: try k5 `s32 arg0`; if others pass none, keep k0 + KR_AS. In ov_SC03_090_jr_8017CA80.c and ov_SC03_115_jr_8017BEBC.c delete `extern u8 D_80078EC1[]` / `[0]` (check that the dir header has the scalar line).
- 258b42413985: ov_SC04_005_jr_8017BEBC.c declares D_800AE620 only later, as Blk20_80187714 (line 5840 at HEAD); add `extern Blk20 D_800AE620;` to its header and retype that use, or leave the class.
- 2fd7daec62e4: aOrderingTables is an asm-label alias (not allowed as a finish): take k0's text (D_800A651C[], fewer casts, no pin) with a void head; D_800A651C needs an `OtPair_800A651C []` declaration in ov_SC06_025 and ov_SC06_027, whose jr_80135D20 / jr_801380E0 files say `extern s32 D_800A651C;`: a file-scope line in the class's file is enough.

## Next 5 steps
1. `git diff` of tools/share_body.py = the patch; copy it to S/wt/tools/. Put the fixes above in mkpicks.py / apply.py, run S/run.sh until red.txt has only `leaves dead` notes (those types are deleted by the landing). A class that will not clear: remove its pick, row in S/left.tsv.
2. h: func_80140D68.h: add guess_g_DoubleBufferIndex to ov_SC07_010.h and put c2's nicer setaddr() text back (not in view0: the class is no longer excepted). Not started.
3. Dry run in wt: `share_body.py --land <S> --edited --dry-run`. Back up ledgers/ (restruct.jsonl). In the repo: `apply.py /home/musashi/bfm-decomp`, `--land <S> --edited --label t35c3`.
4. decl_headers `--check` (delete .c externs that now agree with a header; `--write-ratchet`, never raise), `remap --apply` before the commit, cites by hand as c2 did, KR_AS / RET_AS rows; then the brief's gates in c2's order (.run/3.45/t35/c2/gates.sh). lying_exceptions rows of the 10 K&R externs (about 136 per name, DECL-EMPTY) go only when sig_evidence --check calls them unused after the rebuild.
5. left.tsv, log, commit. `git worktree remove --force S/wt`.

## Gotchas
- cross_norm / disp.norm drop comments: a private copy with the same code as a shared header stands for it, and the header then keeps its text and comment.
- `s32` dispatchers carried a `$v0 at exit` comment; apply.py deletes it where it makes the head void.
- The probe tree of a killed run stays in cache/share/probe_tree (removed); judge.py's trees are in S/wt/cache/share.
- wt/cache/share/probe is a link to the repo's memo (by content, safe); wt/ledgers is a copy.

## State to carry verbatim
- Leave for the third attempt unless solved: fabecac7ca9c (6 sites, k0 fits 5 with Blk8; md_SC03_079 defines D_801EF474 as a 3-element const array; splitting it adds a symbol, so its object differs from HEAD's); ebc6c5b4bc44 (5 sites; resident calls 0x801399F0 / 0x80139914 as func_801399F0 / func_80139914, the overlays as guess_GetTextWindowResult / guess_CloseTextWindow: one function, two names; a rename in resident clears it, its object's symbol names change).
- Before: 259 rows (TU-CONFLICT 215, RETURN-LIE 21, DEAD-TYPE 23), 2,013 private copies in excepted classes. The (class, file) count now is not measured (2,304 before the task).
