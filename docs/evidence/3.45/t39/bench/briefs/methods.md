## A
(nothing)
## B
- When your attempts stall, `check` says so and unpacks `cookbook/`: matching techniques, one per file, `cookbook/INDEX.md` to grep. Use what helps.
## C
- `cookbook/` holds matching techniques, one per file: grep `cookbook/INDEX.md` for what you see before your first attempt and when stuck.
  `habits/` holds the project's code standards and its notes on what steers this compiler: follow them. `neighbours/` holds matched source of
  the same binary and shared code: read the closest ones first and write in their way.
## D
- When your attempts stall, `check` says so and unpacks `ideas/`: a second source of ideas. Read it for technique only and never copy its
  text: every line in `final.c` is your own.
## E
- A byte match is not the finish. The finish is matching C that a Square game programmer would plausibly have written in 1998. Save your
  first match as `first.c`. Then reread it as a sceptic: forced registers, fake asm, volatile or do-while tricks, needless goto, casts, temporaries
  without a purpose, odd control flow. Rewrite until nothing reads as written for the compiler, or the time is over. `final.c` is the most
  natural version that still matches. If a more natural one does not match, keep it as `lead.c`. Write in `unnatural.txt`, one line each, what
  in `final.c` still looks unnatural.
