# INBOX

<!-- The developer writes here whenever they want; nobody asks them to. Freeform bullets.
     The loop consumes it at every task boundary (the mod), with `tools/status.py inbox-consume`,
     which prints the contents, archives them to discussions/inbox-<ts>.md and empties
     this file. Items that change the plan become plan_edit.py edits with a Changes line;
     items that change a standing fact go to HOW_WE_WORK.md.
     Routing: each bullet becomes an I<n> row in discussions/INDEX.md, deferred:<P> or now.
     First match wins: `-> 3.12` / `-> Gen 4`; `Gen N` beyond this generation; a later
     plan phase id (`3.11 ...`); the word `later` (next open phase); else now. The current
     or an earlier phase, or an id not in GENERATION_PLAN.md, routes now. -->

- <note, correction, priority change, or question>
- -> 3.48 The 88 RETURN-LIE dedup rows cleared for sharing in 3.44 (phase-ends/phase-3.44/logs/T10.return_lie_rows.tsv) can be merged into one shared source each; do it with the layout work (R174).
- -> after the 3.45 close: .run/P32, P33, P35, P36, P38, giants, s45 and S79w (about 2.5 GB) hold git-tracked scratch files; untrack them (git rm --cached), move anything still needed to its proper place, then delete (R260).
- -> after the 3.45 close: the one-time PA3 3.33 .run/ catch-up, deferred by the developer on 2026-11-23. Start from tools/run_cleanup.py --cites (2,674 tracked files cite 3,374 .run/ paths; 185 tools/ cites need rebuild-or-stop changes; about 6,720 tracked files inside .run/). Covers the R260 tracked old-phase folders.
- -> 3.47 Data in C (new phase, developer 2026-11-24): data migration. Most initialized data (splat `data` segments: 2,703 segments, ~33 MB summed over 218 binaries, vs ~54 MB of C code) is still assembled from extracted .s; write it as typed C definitions with R22 green. After 3.46 names, before 3.48 layout. First split program data (pointer tables, strings, small tables, ~3.3 MB, ~13% in C via .rodata) from bulk asset-like data (~29.8 MB of plain words, mostly one tail.data.s per location overlay; a sample in ov_SC01_009 looks like packed 16-bit vertex/normal/animation data): program data goes to typed C, bulk data is typed or extracted as assets as SOTN does; set the milestone target after that split (R271, R272). Developer 2026-11-24, after outside feedback that the repo is "missing data definitions".
- -> 3.46 Struct and field names: name hints from github.com/SadBoxMan/twinblade (independent BFM decomp, no license: read facts only, never copy text or code). Its docs/mode_dispatcher.md, stage_loader.md, animation_controller.md, draw_code.md and its src names (g_Camera*, FadeStep, StartPlayerActionScript, DrawTmdModel, AnimStep, field state table D_800D3430) are leads; each becomes ours only on our own evidence (code, Ghidra, PCSX-Redux), else a guess_ citing it as basis. Developer 2026-12-02.
