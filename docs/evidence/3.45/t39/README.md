# T39: the same 24 functions, five working methods (2026-12-26)

Question: which way of working gives the most natural matching C? 192 runs by fresh coders, Opus 5.6 at one effort, 30 minutes each (none used
more than 16), each in its own folder: target assembly with jump tables, our headers and types, a match checker. No inline asm, no pins.

- **A** plain. **B** as A, the cookbook once stalled. **C** today's way: cookbook, habits notes and neighbouring code from the start.
- **D** as A, a second source of ideas once stalled. **E** as A, plus: "a byte match is not the finish. The finish is matching C that a Square
  game programmer would plausibly have written in 1998", then a sceptic's reread and rewrite.

The set (`functions.tsv`): P1-P8 have a register pin today, O1-O8 another lever, C1-C8 are clean. Three of T37's five sites are in it: P2, P4, O2.

## Result

E. Sums over the 24 functions, mean of a function's runs, comments out:

| | A | C | E, first match | E, final | today |
|---|---|---|---|---|---|
| Pointer casts | 144 | 57 | 31 | 25.5 | 364 |
| Value casts | 45 | 74.5 | 27 | 25 | 149 |
| Raw offset reads | 49 | 0 | 0 | 0 | 49 |
| goto | 17 | 18 | 7 | 7 | 32 |
| volatile | 0 | 0 | 0 | 0 | 0 |
| do-while(0) | 0.5 | 0 | 0 | 0 | 1 |
| Kept-cast macros | 0 | 5.5 | 4.5 | 7 | 42 |
| Own struct types | 28 | 4 | 5 | 5.5 | 1 |
| Throwaway local names | 5 | 2.5 | 0.5 | 0.5 | 64 |
| Lines | 1107 | 1045 | 1024 | 1045.5 | 1227 |
| Checker calls | 640 | 319.5 | - | 1282 | - |
| Dollars for all 24 | 6.96 | 11.70 | - | 12.06 | - |
| Minutes of run time for all 24 | 29 | 32 | 33 to the first match | 53 | - |

"A" pools 62 runs: A's own and the B and D runs that never stalled, which saw nothing A did not. Today's 24 bodies also hold the pins and fake asm of
the 16 lever functions; no run has any.

Per function, casts + raw reads + goto + tricks: E is lower than A on 21, equal on 3, higher on none; lower than C on 15, equal on 8, higher on 1.
C is lower than A on 16, higher on 6. Two runs of E on one function differ by 0.8 on average, C by 2.9, A by 8.6: E is also the steadiest.

By group (casts + raw reads + goto + tricks, same sums):

| Group | A | C | E, first match | E, final |
|---|---|---|---|---|
| Pins | 68.5 | 37 | 19 | 14.5 |
| Other levers | 105.5 | 67 | 31 | 31.5 |
| Clean | 81 | 46 | 15 | 11.5 |

The full columns per group are in `analysis.txt`, a row per run in `runs.tsv`.

**Matched.** A 31 of 31, B 33 of 33, C 48 of 48, D 31 of 32, E 47 of 48. All 16 lever functions matched without a lever in every method. The two
misses have the function's own code right: P6 E run 2 redeclares a table that seven other functions of the file use another way; P8 D run 1 names a
global by an address that has no symbol in that binary, so it does not link.

**B and D after a stall** (match count says nothing here: D's ideas hold a complete version by another author).
- B stalled in 9 functions, 18 runs: score 103 against 99 for A on the same functions. The cookbook made no difference to the C.
- D stalled in 8, 16 runs, and only some of those opened the ideas (P6, C7, P8 and O2, then P6 and O2). Score 94 against 106.5 for A, 37 for E. No D
  body follows the text of the ideas: its shared lines are at the level of runs that never saw them.
  No lever was removed by D that A or E did not remove alone.

**Cookbook** (81 runs of B and C could use it). The index was searched in 57, an entry opened in 13. No function needed it: A and E matched all 24
without. On P8 all four runs that opened entries matched with a trick (a dead store twice, an if/else with equal arms, the same matrix reached through
another global), and on O2 a C run matched with a dead branch; E has an inline helper and a plain array there. The counts miss two of these tricks. The one place where entries fitted the problem is the 8 bytes of extra stack in P6 (C0180,
C0376, C0435), and P6 is also where E missed once.

**What E still calls unnatural.** 138 remarks over 48 runs; about 62 blame our own headers: a symbol typed as `s32` or `u8[]`, a prototype taking
`s32` for a pointer, a long union path of the shared actor type. A coder can not fix those inside one function.

## For T37

E gave the same plain-C form in both runs on three of its sites:
- func_8013CF68 (O2): `extern GsF_LIGHT D_800A5E88[3];` and plain field stores, colours before the vector.
- func_80135004 (P4): the three differences as chained assignments, `CELL` compares, and a `goto` back into the hit block. The goto stayed after
  duplicated blocks, `||` and a result variable had been tried.
- func_8012B0B4 (P2): returns a two-halfword struct by value, as a union with an `s32` or as 16-bit bit-fields.
P2 was built in all 141 objects. P4 and O2 were built in one object each; the other 140 hold copies with other globals.

## Recommendations
1. **How coders write C from now on (T37, 3.47, any new match): E's instruction**, word for word as in the test:
   "A byte match is not the finish. The finish is matching C that a Square game programmer would plausibly have written in 1998. Save your first match
   as first.c. Then reread it as a sceptic: forced registers, fake asm, volatile or do-while tricks, needless goto, casts, temporaries without a purpose,
   odd control flow. Rewrite until nothing reads as written for the compiler, or the time is over. Write one line each on what still looks unnatural."
   It costs what today's way costs (12.06 against 11.70 dollars for the 24). Most of the gain is in the first match, so the sentence about the finish
   matters more than the reread: the reread took pointer casts from 31 to 25.5 for about 60% more run time.
2. **Added to C's extras?** Not tested. E without cookbook and neighbours beat C with them, so start from E alone, and try E plus neighbouring code
   on part of 3.47's pilot.
3. **T36 is done; for later lever work:** a ledgered wall is no proof. All 16 lever functions here, `no-c-spelling` among them, matched in plain C in
   every method. Give each remaining lever body one E attempt from the assembly alone, without today's body, before its wall row counts as a finish.
4. **3.47:** fix the headers first. About 45% of what E still calls unnatural is a wrong symbol type or prototype, which no body rewrite can cure.
   Collect those remarks as the pilot's header worklist. Then E per function, shared bodies first.
5. **Cookbook:** out of the coder's start. It is searched after a stall, with the diagnosis in hand. An entry whose cure is a fence, a dead store or
   equal arms is marked as a last resort behind the natural forms. Nothing is deleted on this evidence: 24 functions that all matched
   easily can not show which entries a hard one needs.
6. **Kit (3.50):** ship E's instruction, the isolated folder and a checker that builds the whole real source file, tests the jump tables and compares
   relocations by address, not by symbol name (a name test refused O2's most natural form). The cookbook is an appendix.

## What 24 functions can not show
- The counts overlap with what E was told to avoid, so they favour it. The blind reading is the check on that.
- One model at one effort. Nothing over 299 instructions, no `-O0` file, no hard-wall function beyond the tags in the set.
- The headers already hold types won from today's matched bodies, the same for every method. On a game with poor headers A and E would do worse.
- E's own names and types are guesses. Its bodies are not in the tree and use our names of 95dbf19c8f.

## Files
- `blind/index.html`: 8 functions, five versions side by side, shuffled; the same as `.c` files. `blind-key.tsv`: the key. Read it last.
- `header-worklist.tsv`, `name-proposals.tsv`, `sound-helper-sites.tsv`: from T42, which landed the winners: declarations to correct, names for 3.46,
  and the 55 other sites of the sound helper.
- `winners/`: E's better run per function, with its non-matching but nicer `lead.c` and its `unnatural.txt` where it wrote them.
- `other-runs/`: E's other run and both C runs per function.
- `bench/`: the scripts and method texts, as used (they expect `env/`, `judge/` and `snap/` beside `bin/` in a scratch folder), for a repeat such as
  E plus neighbouring code.

Checked by building every body in its real source file on a copy of the tree at 95dbf19c8f, jump tables included. Where the object spells an address
another way, the binary was linked and its SHA1 compared. The checker passed its 84 controls
after its last change; an object with one byte changed was refused by the link check.
