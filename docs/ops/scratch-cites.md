# `scratch:<path>` — a cite of a file that lived in deleted scratch (3.45 T31)

`scratch:<path>` in a source comment, a phase record or a memory names where a fact came from: a file that once lived
at `<path>` under the project's scratch folder (the gitignored dot-folder `run` at the repo root). It is provenance,
not a pointer: don't expect the file on disk, and don't write new ones for work that is still open.

## Reading one
Git tracked some of these files until 3.45 T31. Commit `ac182e11cc` is the last one before that task, so
`git show ac182e11cc:<old path>` still prints them; `<old path>` is the scratch folder's name, a slash, then `<path>`.
`git ls-tree -r --name-only ac182e11cc` lists what was tracked. A path that isn't there was never in git and is gone.

## Where the live data went
- `cache/` (gitignored): tool data and output that the tools rebuild.
- `ledgers/` (gitignored): append-only data no tool can rebuild: `ledgers/restruct.jsonl`, `ledgers/delever.jsonl`,
  and the snapshots in `ledgers/keep/`. Never delete it.
- `docs/evidence/<phase>/` (tracked): small evidence files that a config or a living doc still relies on.
- `cookbook/scripts/` (tracked): scripts that a cookbook entry tells the reader to run.

What a project needs goes to one of these homes; the scratch folder holds only the open phase's working files.
