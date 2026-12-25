# TASK_PROGRESS -- T33.c3 (restruct D/T, type_wave, rename_sym, scratch_cmp on header declarations)
Line numbers: tools/restruct.py at fc6ba5ce94 (16,668 lines; the brief's numbers are ~130-1,900 lower, search by name).

## Done so far
- scratch_cmp.py affected set of extern-line retypes: committed, selftest 31/31, proof 2 holds (log T33.c3.md).
- Read, nothing edited: restruct rungs D and T, the fold walker, the recipes. Design under "Next 5 steps".
- HEAD baseline (old restruct, no headers, dry): 149 of 467 keys in k1.wt0.old.txt.

## In flight
Nothing half-made; no patch file. restruct.py, type_wave*, rename_sym.py are untouched.

## Hypotheses rejected, with evidence
- "Rung T cannot see headers": its indexes are the walk, which reads src/**/*.h and include/*.h, so t_hook_global and t_extern_files already find
  the header line. What breaks is (a) which binaries a header belongs to, (b) uses judged by the file's OWN declarations.
- R2 (recipe_extern_array) needs no header edit path: with no extern in the TU it already refuses R2-HEADER-EXTERN. Its candidate is one TU's
  text, so a header unit does not fit; a key HEAD solves with R2 can therefore differ. Report as a limit.
- unalias_function: alias-defined functions left at HEAD were not counted; decide after `len(fn_alias_index())`.

## Current hypothesis
One resolver in restruct (own file first, then the declaration headers a TU includes) plus one "binaries of a header line" function cover rung T;
rung D needs the header as its unit file. Only the three header kinds count (game.h, overlay.h, <dir>/<dir>.h, src/main.h), never other shared
headers: that keeps HEAD's output identical (proof 3).

## Next 5 steps
1. `bash .run/3.45/t33/c3/mkwt.sh` (both trees; its parts ran one by one, the script as a whole has not). Finish the baseline under pa_guard:
   in wt0, `restruct.py --type-batch` over the 318 keys of k1 after the 149th, with restruct_old.py's bytes; ~7 s a key.
2. Helpers after headers_of (:321): decl_header(rel); decl_headers_of(rel); _dh_index(h) = {name: masked statements}, cached on the TEXT (t_overlay
   changes it without the disk), names by scratch_cmp.extern_decl; header_decls(rel, name); decl_users(h, names) = TUs naming them (grep via _fold_files,
   0.05 s; a header body counts for its includers; a macro in a header adds its name; T_OVERLAY texts too; `##` in any #define -> None = all; none
   today); decl_bins(w, rel, name) = the includers' tu_aliases, main included, for game.h / overlay.h only the binaries that name it (empty -> all);
   unit_recs(rel, new) = recs_for narrowed to decl_users when extern_retypes says so and every new type word is visible at the header
   (its own includes, or what precedes it in the dir headers: overlay.h includes nothing itself).
3. Use them:
   - unit_recs for recs_for in judge_files (:348, :356), t_fleet, t_second `par`, t_judge, t_rebase, _t_plan_child, type_groups. t_rebase and type_groups hold
     spans at --write: t_splice first; "" = an emptied dry text -> recs_for. Write and restore a header in judge_files by os.replace: a parallel
     unit's compile must never read it half-written.
   - decl_bins wherever `startswith("src/shared/")` picks binaries: signature_change :2709, t_shared_fn_decls :9767, t_decl_reach :9900, t_alias_rets :12183;
     t_file_bins(rel, name) :10828.
   - declared_type (:774) global branch, by d["rel"] (set in _file_view; fdefs in t_member_uses; t_holder with d None); R1 and R3; e_units (same type
     in the header -> the alias line goes, never an insert); type_visible for a header.
   - t_noncast (:9380): after own slots and t_local_fnptr, the header's slot types, before t_visible_slot_types (it would mix in shared bodies);
     t_header_slot_types: each includer's header when the includer has no own line.
   - t_hook_global (:10892): a file with no own file-scope declaration takes its header's for gfk / gsk kinds, fold, elem_at, arr_of, nod; `unseen` also tests
     headers; GOV's B grows by the binaries of a game.h / overlay.h line. t_member_uses: a file naming S only through a header global.
   - rung D: defs_visible(header) = the includers' binaries' dirs (now it falls to the fleet-unique ones); unit_call_counts over the header's users; the
     signature-only path with --tu and a game.h / overlay.h callee takes every definition of the naming binaries. plan_D: argcheck (c2's
     version) names the header as `tu`, so such rows are drawn with --headers (serial); print their count otherwise.
   - fold engine _fold_accesses (:4486-4514) and _fold_pending: G holds every header's globals by NAME for every file; a dir header's must count
     only for its own dir (treat it as a .c in the Gc loop, G per file).
4. type_wave: plan.py decls / decl_file / slot_types (:242-366) and its `grep --include=*.c` at :344, retype.py :39, judge, respell; common.binaries. Then
   rename_sym.py. None of these read yet beyond the outline.
5. Selftests (header-only prototype; header line plus a differing per-file one; the same name in another binary; the narrowed set), proof 1 (keys + DIFF),
   proof 3 (k1 and some game.h keys of k_game in wt0, new against old output), log, commit.

## Gotchas
- Python's stdout to a file is block-buffered: run batches with PYTHONUNBUFFERED=1 (pa_guard does).
- judge_files writes candidates in place: never run restruct keys in the main tree beside the other coders; one restruct process per tree.
- Submodules are empty in a worktree (maspsx missing -> "output pipe has been closed"); mkwt.sh links them.
- c2 has uncommitted HeaderDecls / includes_of / header_includers in lever_census.py: once committed, reuse instead of a second resolver if it fits.
- Pointer-member narrowing (C0695): once game.h declares an object of the retyped struct, its line names the struct and every includer is kept.
  Correct, no longer narrow. Not asked for; for the expert.
- Disk: 11 GB free without the trees, about 6 GB with them.

## State to carry verbatim
- Scratch .run/3.45/t33/c3/: mkwt.sh, setup.sh, affected.py and affected2.py (proof 2; arg = tree.txt's hash, run in wt), cand.py, k1 k_glob k_src k_game,
  k1.wt0.old.txt, restruct_old.py (= HEAD's), tree.txt (rewritten by mkwt.sh).
- Checked keys at HEAD: src/ov_SC01_000/ov_SC01_000.c:func_8012ACA0:arg0 IDENTICAL (11 objects, 10 per-file declarations); &D_801A569C@ov_SC01_000 PENDING;
  &D_801A56E4@ov_SC01_000 PENDING. DIFF retypes for a rung-T key: game.h guess_g_DayPeriod, D_80078EB1, g_PlayerHpMax (sign flips).
