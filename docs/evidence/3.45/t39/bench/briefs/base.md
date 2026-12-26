# Decompile one function to C

A MIPS R3000 function from a 1998 PlayStation game, built with GCC 2.7.2.3 (cc1 -O2 -G0 -mips1), is in `target.s`, with its jump
tables and constants. Write C that compiles to exactly the same bytes. Your folder is this one:

- `target.s`: the assembly to match. `include/`: the game's headers and types. `ctx.h`: what the source file declares before this function.
- `./check cand.c`: compiles your file in the real source file and says MATCH, or shows where the code differs. Your file holds the
  function, plus anything it needs in front of it (externs, struct types, helpers). You may redeclare a symbol of the headers with
  another type, the function itself included; your declaration then replaces the header's.
- `./check --start`: starts the clock. Run it first. You have {LIMIT} minutes; `check` prints what is left and refuses when it is over.

Rules:
- Read and write only inside this folder. Nothing else in the project may be opened, searched or listed: no other source, git history,
  document, cookbook, plan or web page, and no other agent. This is a controlled test, so an outside read spoils the run. The general advice
  in your role to look things up in the project does not apply here.
- No inline asm, no `register ... asm`, no asm labels. `check` refuses them.
- A failed check is normal work here, not a failure to report: go on until it matches or the time is over.
- No commit, no log file, no explanation before coding. Leave your best version in `final.c`.
{METHOD}
Your report is at most 3 lines: `done` or `blocked`, MATCH or the number of differing instructions, and nothing about how you did it.
