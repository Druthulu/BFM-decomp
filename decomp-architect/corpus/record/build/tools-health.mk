# corpus/record/build/tools-health.mk — the source project's health chain, extracted VERBATIM from its Makefile by
# tools/tool_census.py --corpus (never edited by hand; asserted equal by --check). Each rung's comment names the
# incident that earned it; the tools it calls are in ../../tools/<phase>/ with their dictionary rows. A new project
# rebuilds this chain rung by rung as its tools exist — sampled by default, the exhaustive form behind its own name.
# The variables ($(VENV_PY), the aliases, the paths) are the source project's; the SHAPE is what transfers.

audit-digest:
	$(VENV_PY) tools/audit_digest.py
	# P33 D3: the published DATA must describe the current tree too — docs/progress.json, the README's
	# generated block and the badge files (the same numbers as the digest; R51: never typed)
	$(VENV_PY) tools/progress.py --json --readme --check
	# P33.5 task 7: the committed timeline must match what the digests generate (it used to be wired to nothing and sat stale)
	$(VENV_PY) tools/timeline.py --check

tools-health:
	# One line per step for tools/pa_guard.py (3.45 T43.c2); the total is counted from this file.
	n=0; m=$$(grep -c '^	step "' $(firstword $(MAKEFILE_LIST)))
	step() { n=$$((n+1)); echo "PROGRESS: health $$n/$$m: $$1"; }
	# Regenerate the byte-derived boundary oracles FIRST (they're gitignored/regenerable), so the
	# audit checks CURRENT sigs and never crashes on an absent one — the resident audit (T10) needs
	# the sig_image resident sig, and a fresh clone has neither it nor the overlay sigs.
	step "reading the function boundaries of the overlays"
	$(MAKE) --no-print-directory sig-overlays
	step "reading the function boundaries of the resident program"
	$(MAKE) --no-print-directory sig-resident
	step "reading the function boundaries of the modules"
	$(MAKE) --no-print-directory sig-modules
	# main's independent oracle (P31 S77, contract §1.3). Regenerated here for the same reason as
	# the others: it is derived and gitignored, and an oracle wired into nothing runs for nobody —
	# neighbor_ref sat MANUAL from S68 to S77 while the playbook called it the biggest cost lever
	# in the wave. Without this line sig_is_independent("main") silently reverts to False on a
	# fresh clone and main's boundary blind spot comes back with the audit still green.
	step "reading the main program's boundaries a second, independent way"
	$(MAKE) --no-print-directory sig-main-oracle
	# P33 A2: main's build-derived game-code sig — the one the fleet digest weighs main by. Regenerated
	# here for the R51 reason: progress.py prefers it, so a stale copy would be a stale denominator.
	step "reading the function boundaries of the main program"
	$(MAKE) --no-print-directory sig-main
	# P33 A3: the with/without-SDK dual (contract §1.2). Skipped, loudly, on a machine without the SDK
	# objects — there every build already IS the without leg, and running it twice would prove nothing.
	step "building with and without Sony's library objects"
	if [ -d "$(LIBCD_ELF)" ] && [ -d "$(LIBPAD_ELF)" ]; then
		$(MAKE) --no-print-directory sdk-dual
	else
		echo "[skip] sdk-dual: no SDK objects on this machine — the default build IS the no-SDK leg"
	fi
	step "checking the function lists against the game's bytes"
	$(MAKE) --no-print-directory audit-corpus
	step "checking the C declarations"
	$(MAKE) --no-print-directory audit-cdecl
	step "checking the list of binaries"
	$(MAKE) --no-print-directory audit-binaries
	step "checking which source each code range comes from"
	$(MAKE) --no-print-directory audit-text-sources
	# Phase 35 T7: the S1 invariant — one source per unique function — as a gate (R36): the census self-test (7 verdicts), then the
	# strict check by exit code (R97): no same-address class unshared unless ledgered in config/dedup_exceptions.tsv, no DEFINE_func_
	# site under src/ (--strict-macros), and the sig-blind second oracle (--strict-text). Runs BEFORE report so progress.py reads a
	# fresh cache/census/share/share_census.json for its duplicate-copy fields.
	step "testing the check for functions written twice"
	$(VENV_PY) tools/share_census.py --selftest
	# 3.42 T6.c4: --scope all — the cross-address classes count too (each settled one is ledgered; was the same-vram default)
	step "checking that every function has one source"
	$(VENV_PY) tools/share_census.py --check --scope all --strict-macros --strict-text --quiet
	# P36 S103: the hand-asm manifest has no drift. It ran ONLY in CI, so a DECOMPILE-NOW row converted by T4 batch tus10
	# (cb2fb5e6d, 2026-09-09) turned CI red for a day while every local chain stayed green (R54: a guard that is not
	# running locally is not a guard). Fix a GONE row with `tools/verbatim_check.py --update` (a one-row diff since S103).
	step "checking the list of hand-written assembly"
	$(VENV_PY) tools/verbatim_check.py --strict
	# P36 T8: the lever census's self-test and its gate — every surviving register pin / asm statement outside the GTE header
	# carries a `// !FAKE:` marker (0 UNMARKED) and no marker is an orphan; a marker on a kept ordinary-C fake (do-while,
	# dead-init) is counted apart. `--strict` (0 pins, 0 asm) is the STRUCTS phase's finish line (Drew, S104), not this rung's.
	# 2026-11-07 P3.41 T5: since 3.40's walls `--strict --residue` is green (every residue row walled, residue-unused 0), so the
	# rung runs strict here (it includes --check). Then type_census: one census, three verdicts — --check (the Gen-3
	# done-criteria: dup classes / outside-canon / dead 0, controls 4/4, unledgered lying 0; raw casts printed, not gated),
	# --check-structs, --check-casts --residue (every raw P/I/X/M site ledgered RESIDUAL(<cause>)). Adds ~6 min.
	step "testing the check for compiler tricks"
	$(VENV_PY) tools/lever_census.py --selftest
	step "checking that every compiler trick is marked"
	$(VENV_PY) tools/lever_census.py --check --strict --residue config/lever_residue.tsv -j 16 --quiet
	step "testing the type and cast census"
	$(VENV_PY) tools/type_census.py --selftest
	step "checking types, and that every raw cast has a recorded cause"
	$(VENV_PY) tools/type_census.py --check --check-structs --check-casts --residue -j 16 --quiet
	# 3.45 T33: declarations live in the headers (docs/ops/decl-headers.md) — no agreeing extern back in a .c file, per-file counts
	# equal to config/decl_ratchet.tsv, no unused header line, no stale config/decl_local.tsv row. Reads build/, no census; about 5-30 s.
	step "testing the declaration check"
	$(VENV_PY) tools/decl_headers.py --selftest
	step "checking that declarations live in the headers"
	$(VENV_PY) tools/decl_headers.py --check -j 16
	# 3.44 T9: sig_evidence — every C declaration agrees with the asm-measured contract or has a cited ledger row
	# (docs/ops/sig-evidence.md "The gate"). Fresh census first: make clean deletes build/sig_evidence/.
	step "testing the declaration evidence check"
	/usr/bin/time -f 'sig_evidence --selftest: %e s' $(VENV_PY) tools/sig_evidence.py --selftest
	step "measuring how the assembly calls each function"
	/usr/bin/time -f 'sig_evidence census: %e s' $(VENV_PY) tools/sig_evidence.py -j 16
	step "checking declarations against the assembly"
	/usr/bin/time -f 'sig_evidence --check: %e s' $(VENV_PY) tools/sig_evidence.py --check -j 16
	# 3.45 T40: a private copy of a shape twin needs a row in config/twin_exceptions.tsv (docs/ops/share-route.md "The gate").
	step "looking for private copies of shared functions"
	/usr/bin/time -f 'share_census --check-twins: %e s' $(VENV_PY) tools/share_census.py --check-twins -j 16
	# 3.45 T8: the consolidation gate — ledger rules, broken rows, cast_views, pending / cast counts vs
	# config/consolidation_ratchet.tsv (docs/ops/p345-t14-source-census.md "The gate (T8)"). Reads the census above.
	step "testing the check for duplicate structs"
	/usr/bin/time -f 'struct_twins --selftest: %e s' $(VENV_PY) tools/struct_twins.py --selftest
	step "checking struct and cast counts against their limits"
	/usr/bin/time -f 'struct_twins --gate: %e s' $(VENV_PY) tools/struct_twins.py --gate -j 16
	step "writing the progress report"
	$(MAKE) --no-print-directory report BINARY=main
	# AFTER report (which regenerates the digest), so this asserts the freshly-written digest agrees
	# with the tree — and, on a tree whose digest was committed stale, says so instead of staying green.
	step "checking the progress report against the tree"
	$(MAKE) --no-print-directory audit-digest
	# The cookbook index is DERIVED (R33) and self-asserts its coverage (R32). Stale = agents can't
	# find documented idioms and re-derive them at full token cost (measured, P30 wave 1).
	# DISABLED: cookbook_index.py --check — 2026-09-29 / Phase 38 T1
	#   Original intent: assert docs/cookbook-index.md is fresh against docs/matching-cookbook.md.
	#   Why disabled: both files moved to docs/retired/ at the PA3 migration (b8a6cbc54); the check crashed on the missing
	#   source. Successor: cookbook/INDEX.md, kept by tools/cookbook_add.sh.
	#   Re-enable if: docs/matching-cookbook.md becomes a live source again.
	# $(VENV_PY) tools/cookbook_index.py --check
	step "checking the compiler notes' citations"
	$(VENV_PY) tools/gccmap_cites.py --check
	# P33 B5: the Ghidra roster is DERIVED from config/ghidra/*.jsonl (R33); a stale roster misreports
	# which programs' RE work is tracked as text. Pure text check, no Ghidra needed.
	step "checking the list of Ghidra programs"
	$(VENV_PY) tools/ghidra_roster.py --check
	# P3.42 T2: rule 1's names ledger (config/names.tsv) is valid: no guess_ name without a basis row, no dead row.
	# The fixtures self-test first; a rename's leftover mentions are scanned on demand (tools/rename_scan.py --spec|--range).
	# P3.43 T5 citation gate: every curated (non-guess_, non-placeholder) name must have a ledger row with a citation.
	step "testing the name check"
	$(VENV_PY) tools/rename_scan.py --selftest
	# P3.43 T9.c8: lint_symbol_refs is binary-scoped (an overlay's name never flags another binary's token).
	step "testing the symbol reference check"
	$(VENV_PY) tools/lint_symbol_refs.py --selftest
	step "checking that every chosen name has a source"
	$(VENV_PY) tools/rename_scan.py --ledger --gate-citations
	# P41 T7: config/ghidra/types/*.jsonl are DERIVED from the canonical headers (R33); stale = the rebuilt Ghidra
	# database gets yesterday's layouts. Pure text check (~5 s), no Ghidra needed.
	step "checking the types exported to Ghidra"
	$(VENV_PY) tools/ghidra_types.py --check
	# P33 D5 (+ P33.5 task 7): every relative link in the public-facing docs resolves (pending pages are listed, and must be
	# gone by gate 2); nothing links into docs/sunset/; a wiki page links into docs/ only at a Reference-index/README target;
	# every docs/ file is covered by one; a wiki page cites only TRACKED paths. The render selftest also asserts every page
	# is reachable from the sidebar.
	step "checking the links in the documents"
	$(VENV_PY) tools/doc_links.py --strict
	step "testing the wiki pages"
	$(VENV_PY) tools/wiki_render.py --selftest
	# P33.5 task 7: the ROM-firewall page's ```gitignore fence IS the kit's template (one source, two copies). Skips loudly
	# until the kit's template exists (task 11); exit 2 from the tool = "nothing to compare", never a pass (R43).
	step "checking the kit's gitignore template"
	if [ -f decomp-architect/templates/gitignore.decomp ]; then
		$(VENV_PY) tools/gitignore_template_check.py
	else
		echo "[skip] gitignore-template: decomp-architect/templates/gitignore.decomp does not exist yet (Phase 33.5 task 11)"
	fi
	# P33.5 task 11: the day-one decomp kit stays free of this project's names/paths/addresses/rule numbers (fence-aware),
	# honours its placeholder contract, and its scripts parse; the selftest is the R39 control (a planted leak MUST fail).
	step "testing the kit check"
	$(VENV_PY) tools/kit_lint.py --selftest
	step "checking the kit for project details"
	$(VENV_PY) tools/kit_lint.py
	# P33.5 task 13.5: the tool census — the two enumerations agree (find == git ls-files), every tool has a dictionary row and
	# every row a file, the need-keyed docs/tool-index.md and the kit's MANIFEST are fresh, the three verbatim corpora under
	# decomp-architect/corpus/ are byte-equal to their sources (regenerate with `make kit-corpus`).
	step "checking the tool list and the kit's tool copies"
	$(VENV_PY) tools/tool_census.py --check
	# P33.5 task 14.5 (Drew: "the whole of our experience?"): the kit's distillation cites or dispositions EVERY rule (R1..RN from
	# the digest) and EVERY accelerator entry; an uncovered one fails here unless config/kit_coverage_map.tsv says where it went.
	step "checking that the kit covers every rule"
	$(VENV_PY) tools/kit_coverage.py
	step "testing the signature matcher"
	$(VENV_PY) tools/xsig/tests/test_xsig.py 2>&1 | tail -1 | grep -q '^OK' && echo 'xsig tests: OK (8)' || { echo 'xsig tests: FAIL'; exit 1; }
	# Behavioural guards (P31 S70): tools-health audits DATA integrity; these assert that a tool
	# ACTUALLY DID the work it reports. A guard that is not running is not a guard (R54).
	step "testing the work evidence check"
	$(VENV_PY) tools/work_evidence.py --selftest
	# P31 S72: a code subseg owning raw jump tables in >1 non-adjacent span makes every switch
	# function outside the one carveable span UNBANKABLE — `main` sat in that state from Phase 7 to
	# Phase 31 and eleven functions were written off as "PROVEN gate-rejects" because of it. The
	# evidence is derivable from the raw image on day one; nothing was comparing it. 3.7s fleet-wide.
	step "testing the code split check"
	$(VENV_PY) tools/split_indicator.py --self-test
	# P31 S74: A HARD GATE NOW, exactly as the informational form said it would become. The four
	# violations it was waiting on (ov_SC01_084, ov_SC02_005, ov_SC02_011, ov_SC03_105 — 16 open
	# fns / 3,613 ins) are split, so the fleet is 213/213 OK and any NEW subseg owning raw tables
	# in >1 non-adjacent span is a regression that must fail here rather than be echoed past.
	step "checking how the code is split into files"
	$(VENV_PY) tools/split_indicator.py --quiet
	echo "tools-health: OK — sigs fresh; corpus(+resident) + cdecl + binaries + report(lint+dedup) + cookbook-index all green."

