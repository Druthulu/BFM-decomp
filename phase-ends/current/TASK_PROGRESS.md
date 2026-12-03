# TASK_PROGRESS — T22 attempt c20 (pause for the PA3 restart)

Task: T22 rung-T loop, coder T22.c20 (resume c18's loop on the landed engine 1012d01e7d)
Attempt: c20   Agent: pa-coder   Commit: 941039a314 (last green batch, chunk45)

## Done so far
- batch.sh `--task T22.c20`; region loops to 0 fresh blocks, globals held: md_* (chunk03-10), ov_MAIN* (chunk11-20), main (chunk21),
  shared (chunk22-45). 33 green commits T22.c20 since 1012d01e7d, chunk03 5df2cb6fc1 .. chunk45 941039a314 (`git log --oneline 1012d01e7d..`).
- Reds (restored, label rows dropped, rerun green without the cause key): chunk03 WATCHDOG SLOW (single-core global plans, below);
  chunk11 and chunk18 sig_check_decl unledgered DECL-PARAM -> keys in .run/3.45/t22/c18/held.txt with causes.
- Engine fix (correction 2026-12-01): .run/3.45/t22/c20/lane.patch (dev copy .run/3.45/t22/c20/dev/restruct.py), NOT applied (tools/ is
  the developer's). walk() under t_overlay re-walked every overlaid file per overlay change (2,189-file global unit: ~350 s per later
  key of its group); now unchanged files reuse their walk. Plus a line_starts memo (declared_type/_head_parts). selftest 303/303 (st.py).
  Proof (loop stopped): dry --type-batch of the 6 global groups, 153 keys, old vs dev: sorted (key, verdict, pending) diff 0 lines;
  wall 6946 s (45.2 s/key) -> 1257 s (8.19 s/key); md_MAIN_039 job 3594 s / 8149 MB -> 436 s / 5450 MB.
- Pass keys: .run/3.45/t22/c20/passkeys.py (rule: rerun every PENDING key whose first head is not STATIC — kind mixed judgment, type not
  canonical, array declaration, 2+ cast types, conflicting flows, `X is not` — plus every j10 gap / c17 held / c18 screen-held key; out:
  globals and c18 held.txt; no prev filter). Pass 1 built in .run/3.45/t22/c20/p1/: 47 batches / 2,823 keys (md 3, ov_MAIN 7, main 1, shared 36).

## In flight
- Pass 1 batch T22c18-pass01 (p1/md_01.txt, 250 keys) started 19:29 under loop.sh pid 2062034 / watchdog 2062046 (est 62275 s).
  STOP set (.run/3.45/t22/c18/STOP); a kill by pid was refused by the permission system (auto-mode classifier). The batch runs to its end:
  GREEN commits as T22.c20 (gates as always), RED restores + drops its rows; then the loop exits 4 at STOP. Tree clean at pause; no patch.

## Next 5 steps
1. Check out_T22c18-pass01.txt: GREEN (commit) or red (cause key -> c18/held.txt, rerun md_01).
2. rm .run/3.45/t22/c18/STOP; resume from the next unrun file (pass01 green -> start at 2):
   `bash .run/3.45/t22/c18/loop.sh 2 pass .run/3.45/t22/c20/p1/md_02.txt .run/3.45/t22/c20/p1/md_03.txt .run/3.45/t22/c20/p1/ov_MAIN_0*.txt .run/3.45/t22/c20/p1/main_resident_01.txt`
   then `loop.sh <n> pass .run/3.45/t22/c20/p1/shared_*.txt`.
3. Pass 2+: rebuild with passkeys.py into p2/ from fresh `restruct.py --type-check --only <region>` logs (tools/run.sh); stop a region when
   a pass types nothing new.
4. Once lane.patch lands: HOLD_GLOBALS=0 (chunk.py) and pass the 337 keys of c20/globals_held.txt (passkeys.py skips `&?name@bin` keys).
5. End: make tools-health; c20_r22 clean extract-all + check-all 218/218; per-region --type-check into notes; log T22.c20.md.

## Gotchas
- Pause (expert, attempt 11): if the restart (or the developer) cut pass01 off mid-batch (out file ends with no GREEN/RED line), the
  batch did neither: `git status --short src include config` -> restore to HEAD, drop T22c18-pass01's rows from the restruct
  ledger as a RED would, check no scratch_cmp/make of it remains, then rerun from md_01 (`loop.sh 1 pass ...md_01.txt ...`).
- lane.patch (tools/restruct.py) is NOT applied: per R327 it goes to Claude for the developer to apply himself.
- loop.sh estimate = keys x rate x 1.5 + 1900; rate = (screens+batch)/keys of the latest GREEN out file + 1: small wide batches inflate it.
- md_* pass files were renamed md_NN.txt (no `*` in names).
- Disk: 6.6 GB free; .run/P37/restruct is 12 GB (restruct's RUN, not this task's scratch).

## State to carry verbatim
- held cause keys: src/ov_MAIN_012/ov_MAIN_012.c:func_80130D0C:a0 (DECL-PARAM src/shared/ov/func_8017849C.h:6);
  src/ov_MAIN_012/ov_MAIN_012_jr_8015A3C8.c:func_80165FA4:arg0 (DECL-PARAM src/md_MAIN_047/md_MAIN_047.c:129).
- globals held: .run/3.45/t22/c20/globals_held.txt (337), waiting on lane.patch.

## Coder runs so far
- c20 pa-coder — paused mid pass 1 — logs/T22.c20.md (not yet written; notes in .run/3.45/t22/c18/notes.md)
