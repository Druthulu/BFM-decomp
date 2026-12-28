# TASK_PROGRESS: T42.c9 (fleet-wide prototypes and symbol types), handoff 1

## Done so far (committed, all gates of the brief green at each commit)
- 901718f1b5 A · 17ec3dbce3 B · 4abd9e5686 C · f6034a10e3 D first half · 442faef2b2 D: guess_g_DoubleBufferIndex u16. Detail: `phase-ends/current/logs/T42.c9.md`.

## In flight
Nothing. No patch. src, include and config are clean at 442faef2b2.

## Hypotheses rejected with evidence
- guess_GetGameVarByte -> u8: 7 functions use the raw $v0 (func_80018E9C, SC05_008 func_8017D2AC add 1 without an andi). s32 stands.
- `D_800AF648_b` aliases of guess_g_CameraWsMatrix (29 files) -> the plain name: every one moves bytes (cse of the address).
- `aB9A02[0]` -> guess_g_DoubleBufferIndex in nine functions: moves bytes.

## Current hypothesis
guess_RequestSound (s32, u16) could hold if its 61 pan sites also drop their `& 0xFFFF` (PlaySoundAtPosition writes `(u16)`). One attempt made without that: 61 functions in 25 objects move.

## Next 5 steps
1. Optional second attempt on guess_RequestSound: apply `.run/3.45/t42/c9/rs.patch` with `--include='src/*' --include='include/*'`, drop the outer `& 0xFFFF` at the pan sites, `funcs.py 5`. Else list it.
2. Group E: SPRT, getTPage, getClut, addPrim from src/main.h:7-12 to include/struct_types.h beside setaddr (line 773); MIN, MAX, CLAMP out of src/shared/ov/screen_rect_to_ground_rect.h and ABS
   into the fitting common header (grep for name clashes first); PlaySoundAtPosition out of src/shared/ov/actor_rise_turn_and_fly_off.h into a shared header of its own.
3. Dead typedefs: SVECTOR_80184F08, V8_SC06_025_80181E08, SVEC_BEBC (src/shared/engine_types.h), Unkstruct_8017C8B0_2 (include/struct_types.h, config/type_folds.tsv:12906). Recheck that src has no user.
4. Status column of docs/evidence/3.45/t39/header-worklist.tsv, symbols and prototypes, all scopes, those of c3 to c8 included. Of the fleet rows: not judged by c9 are D_800A5E88, func_8012B0B4,
   func_80135004 (not in the brief's items); the rest are in the log with their commits. Rows are `status` = last column, today `open`.
5. `scratch_cmp --full`, settle.sh, commit, finish the log.

## Gotchas
- Scripts in `.run/3.45/t42/c9/`, run from the repo root: judge.py (all changed objects against base.json, 45 s; base.json holds cc1's assembly at HEAD and stays valid while objects are identical),
  fleet.py SPEC (declarations), casts.py (use sites), funcs.py N (which functions move, with diffs), uses.py SYMBOL, undecl.py NAMES (uses left without a declaration: gcc is silent),
  settle.sh (remap, dead ledger rows, ratchet, gates), cites.py (cites remap could not carry), commit.sh "MSG" (src, include, config and the log).
- settle.sh runs `decl_headers remap --apply`: once per commit. A second run before the same commit: `settle.sh noremap`.
- A cite reported as not carried is often still right: compare line counts first.
- Moving a macro or typedef changes every object's preprocessed text: judge with `judge.py --all`.
- A hook refuses sed or cat on a .c over 20,000 chars without a range; perl -pi works for edits.
- type_census --check rewrites docs/struct-map.md, which is another step's file.

## State to carry verbatim
Brief: the T42.c9 coder brief. Never touch docs/struct-map.md, docs/*.md, PHASE_PLAN.md. Struct fields belong to the next coder. No trailers, never push.
