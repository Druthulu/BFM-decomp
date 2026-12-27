# How we work — bfm-decomp

<!-- The card: standing facts for every agent. Never appended to; the cap is
     card.max_chars in .claude/pa.json (default 10000) on the project's own lines (PA3's lines don't count).
     Each role prints its slice with `tools/card.py slice <role>`.
     Written at install (interview) and edited in the same task as whatever changed it (H7). -->

## Project <!-- roles: claude expert coder planner review auditor curator -->
bfm-decomp. Constitution `PROJECT_CONTEXT.md`; roadmap `GENERATION_PLAN.md`;
rules `rules/INDEX.md`; techniques `cookbook/INDEX.md`; ops detail `docs/ops/INDEX.md`.

## Developer <!-- roles: claude planner review auditor curator -->
Who: Drew, solo developer; Claude does nearly all the work. Experience: cannot hand-read MIPS asm, so relies on
Claude to explain domain tools. Domain: Brave Fencer Musashi (SLUS-00726) matching decomp, now legible source.
Preferences: recommendations, not questions. Plain-English recaps at phase end. A notification
whenever anything waits on them. Autonomy: autonomous within phases; execute an approved plan without per-step asking. Notification: the harness toast.
The developer pushes; agents never do. They ratify rules at the next plan approval.
- "Should we X?" asks for Claude's recommendation: answer it with the reason; record it as Claude's recommendation.
- Offered stop rules, he picks the strictest and amends it once the residue is bucketed: offer the buckets.
- A misconception in a request is corrected before any costly or hard-to-reverse step.
- A new tool or dependency: what it does, what ours already does, the delta. Environment needs stated plainly.
- Live co-op: end the turn with the answer he waits on before any long work; say plainly when his part is done.
- "Pause all work" includes running shells: Claude stops a paused task's leftover shells by pid himself, then checks the tree.
- The agent cap is his live dial; the latest word binds from the next spawn.
- Names: a prefixed best guess beats a bare placeholder; he wants structs-as-you-go and pure C taught as rules for new projects.
- Readability bar is the SOTN decomp: real organized structs, typed pointers, no cast that isn't needed. Gen 3 finishes its work; no Gen 4 deferral.
- After a Ghidra MCP restart or program switch, ask him to run `/mcp` first (`docs/ops/mcp-reconnect-after-restart.md`).
- Every phase plan ends with a docs task (rule T5): story §10, retrospective §7, wiki, timeline, each moved series and README graph, and its lessons into the day-1 guide and wiki. Once per phase, not per session.
- When a finding changes how we work, the older wiki, guide and kit pages that teach the old way are rewritten, not appended to. The kit's goal: every lesson usable from day 1 of a new project.
- Proposed rules: explain each in plain words before approval: what it requires, the incident behind it, for and against.
- "Make the smartest choice possible": the most efficient sound method now (batch-and-bisect checks, memoized verdicts), never a slow one-at-a-time loop or a fix deferred to later.
- Use all 16 cores at all times: long work runs in parallel (`-j 16`); a single-core stretch in a tool is a bug to fix, within the memory caps.
- Long runs watch themselves: a coder launches each one under a watchdog (stall: no CPU or log growth for 10 min; pace: over
  2x its estimate) that ends the run and wakes the coder, who fixes the cause or the slow path at once and relaunches.


## Tools <!-- roles: expert coder planner review auditor curator -->
PY = /usr/bin/python3

| Name | Command | Purpose |
|---|---|---|
| launch | `PY tools/launch.py --state-json` | the state detector: the mod's read-only report; never typed by the developer |
| plan_edit | `PY tools/plan_edit.py` | the only writer of `PHASE_PLAN.md` (status, Changes, add/reopen) |
| status | `PY tools/status.py` | `.run/status.json` for the statusline; INBOX consume; waiting flags |
| task_log | `PY tools/task_log.py` | lint and finish a task summary |
| research_add | `PY tools/research_add.py` | allocate a report id, write the index line |
| rules_add | `PY tools/rules_add.py` | add, supersede, promote, retire a rule |
| skill_add | `PY tools/skill_add.py` | turn a `workflow:` gotcha into `.claude/skills/<name>/SKILL.md` |
| cookbook_add | `bash tools/cookbook_add.sh` | add a cookbook entry and its index line |
| phaseend_index | `PY tools/phaseend_index.py` | assemble and archive a PhaseEnd; `history` rebuilds `docs/PHASE_HISTORY.md` |
| genend_index | `PY tools/genend_index.py` | assemble a GenerationEnd |
| commit_task | `bash tools/commit_task.sh` | the only commit path; explicit paths, no trailers, never pushes; auto-staging: `docs/ops/commit-task-autostage.md` |
| type_census gates | `PY tools/type_census.py --check --check-structs --check-casts --residue` | `--check`: dup/outside/dead 0, controls 4/4, unledgered lying 0; `--check-casts --residue`: raw P/I/X/M pass if RESIDUAL-ledgered; tools-health |
| sig_evidence gate | `PY tools/sig_evidence.py --check -j 16` | asm census vs C (DECL-PARAM incl.): 0 unledgered, failed cites, unused rows; tools-health; `docs/ops/sig-evidence.md` |
| decl_headers | `PY tools/decl_headers.py --check` | externs live in headers: plan, apply, remap, check; tools-health; `docs/ops/decl-headers.md` |
| consolidation gate | `PY tools/struct_twins.py --gate -j 16 [--final] [--write-ratchet]` | broken disposition rows; counts vs `config/consolidation_ratchet.tsv` (fail above or below); tools-health |
| rename_sym | `PY tools/rename_sym.py --spec TSV --task T<n> [--dry-run]` | apply a rename per binary: symbol files, live mentions, names.tsv row (validated first; re-rename rewrites it, history stamped); prints gates and regenerators |
| rename_scan | `PY tools/rename_scan.py --range HEAD.. \| --spec TSV \| --ledger \| --worklist FILE [--complete]` | R32: renames land at 0 stale; `--ledger` (tools-health) checks names.tsv |
| leverage_rank | `PY tools/leverage_rank.py -j 16 [--check]` | naming ranking to docs/leverage.md/.tsv; rerun after names land |
| run | `bash tools/run.sh` | any command that may print >40 lines |
| watchdog | `PY tools/watchdog.py --log L --estimate S -- cmd` | every long background run: STALL/SLOW stop of its own pgid, non-zero exit (C0696) |
| curate | `PY tools/curate.py` | `memory --route\|--reindex`, `rules --reseed\|--demote`, `cookbook --demote`, `claude-md\|card --refresh`, `living-docs --entry`, `how-we-work --retire`; `--dry-run` first |
| every other tool | `docs/tool-index.md` | generated from `config/tool_dictionary.tsv`; read by need |

## Skills <!-- roles: expert planner -->
<!-- one line per captured workflow; the SKILL.md is the canonical text -->
- restruct-cycle-watch — Launch, find, wake on and stop a detached restruct_cycle.sh without racing inflight.json
- retire-doc-consumers — Grep and repoint tools, Makefile and docs that read a doc being retired, in the same task
- commit-task-autostage — Commit logs and research deliberately; force-add ignored tracked paths before commit_task.sh
- d1-snapshot — D1 readability snapshot: census + --check-casts --residue to newest P dir, snapshot, timeline, progress --readme
- tools-edit-kit-corpus — After any tools/ or Makefile edit: make kit-corpus, tool_dictionary row for new files, then make tools-health

## External coders <!-- roles: claude expert planner -->
Func cracking: openrouter-deepseek/deepseek (high) only.
Other coder work in-house. No Opus/Haiku escalation; failures wait for his OK.

## Paths <!-- roles: claude expert coder planner review auditor curator -->
- Oracles (the ground truth X3 names): the Ghidra database (static) and PCSX-Redux (runtime), G1
- Data: docs/decision-log.md
- Generated (never hand-edited, H1): `asm/`, `extracted/`, `assets/`, `build/`, `docs/tool-index.md`, `config/ghidra/types/` (tools/ghidra_types.py --write)
- Hand-edited: `src/`, `include/`, `config/`, `tools/`, `docs/`
- Scratch: all of a phase's work in `.run/` goes under `.run/<phase>/` (gitignored; never the system temp), nowhere
  else in `.run/`. It is a temp folder only, never a home for long-term content: what the project needs lives in its
  proper place in the repo, and nothing tracked points into `.run/`. A tool or coder deletes the copies it made
  (tree copies, build output) when done with them; an expert, at its task's end, moves what later tasks, docs or
  tools need to its proper place and deletes leftover copies; the phase's cleanup task checks the rest and the
  close deletes it.
- Permanent homes: `cache/` (rebuildable tool data) and `ledgers/` (append-only, never delete), both gitignored; `docs/evidence/`, `cookbook/scripts/`
- Tool data: no tool reads a phase's scratch by a fixed path. A tool whose data is missing rebuilds it or stops with
  a message naming the command that rebuilds it; it never skips a check quietly.

## Build / run / test <!-- roles: claude expert coder planner review auditor curator -->
- Build: `make`
- Gate (R22): `make clean && make extract-all JOBS=16 && make check-all JOBS=16` → `218 passed, 0 failed of 218`
- Per binary: `make check BINARY=<alias>` (pass `-j`); main only via `tools/gate_main.py`
Long gates go through `tools/run.sh` with a raised timeout, never a poll loop.
- Phase close, before the PhaseEnd archive: `tools/ledger_backup.py` (docs/ops/phase-close-ledger-backup.md)

## Conventions & house style <!-- roles: claude expert coder planner review auditor curator -->
- One commit per task; the developer pushes; no co-author or Claude-Session trailer; no tags or releases at closes.
- Third-party tools (maspsx, asm-differ, m2c, decomp-permuter) are git submodules, never vendored.
- Writing or rewriting C (T39): work from the assembly and headers; a byte match is not the finish, the finish is matching C a Square
  programmer would plausibly have written in 1998. Brief coders with the full text in `docs/evidence/3.45/t39/README.md`, Recommendations 1.
  Never imitate neighbouring code's casts; search the cookbook only after a stall; trick cures (fence, dead store, equal arms) come last.
<!-- project-specific only; the general house style is in the project-architect skill -->

## Environment <!-- roles: claude expert coder planner review auditor curator -->
- OS / shells: Linux / bash
- Python: /usr/bin/python3 (3.12.3)
- Pins: `docs/ops/version-pin-summary.md`; WSL disk capped at 75 GB (`docs/ops/wsl-disk-capped-75gb.md`)
- Harness gotchas: `make tools-health` takes over 600 s: run it as a background shell under `pa_guard.py`, exit code read directly, never through a pipe

## Docs map <!-- roles: expert coder planner review auditor curator -->
- `docs/ops/INDEX.md` — setup, env, pins, per-topic ops notes
- `cookbook/INDEX.md` — techniques, grep by tag
- `rules/INDEX.md` — full rule texts
- `phase-ends/TASK_INDEX.md`, `phase-ends/RESEARCH_INDEX.md` — what was done and what was learned
- `docs/research-archive/` — migrated legacy reports
- `docs/retired/` — everything moved out of the load order

## Living docs <!-- roles: claude expert planner curator -->
- `docs/gen3-standards.md`: the accuracy, readability and naming bar (guess_ rule 1); update when the developer amends a standard
- `docs/levers.md`: lever counts, doctrine, walls; numbers generated; update the prose when a lever task lands
- `docs/struct-map.md`: the struct map; generated by `type_census.py`, regenerate after type work
- `docs/leverage.md`/`.tsv`: naming leverage ranking; generated by `leverage_rank.py`, rerun after names
- `docs/struct-twins.md`: layout twins kept apart, read by `--check-structs`; update in the same change as a fold
- `docs/readability.md`, `docs/progress.md`: readability and match series; generated, re-snapshot at task close
- `docs/formats.md`: disc and container formats; update when a format is verified
- `docs/memory-map.md`: seed address ledger (Ghidra wins once imported); update on a new address
- `docs/verification.md`: the byte-identity recipe; update when a gate command or its output changes
- `docs/decision-log.md`: strategic pivots, append-only; append at a direction change
- `docs/story.md`, `docs/retrospective.md`, `docs/wiki/`, `README.md`: public record; extend at each phase close
- `docs/tool-index.md`: generated from `config/tool_dictionary.tsv`; add the row with a new tool
