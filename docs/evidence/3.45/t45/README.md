# 3.45 T45: wrong signatures behind the levers
A lever = a register pin or asm statement that only forces the compiler's output (docs/levers.md). Question: which of the levers left were
there because a function's arguments or return type were declared wrong? Techniques: cookbook C0764, C0765. Gate: docs/ops/sig-evidence.md.

## Numbers (counts.tsv)
| | base dcf7180b1d | after 4adfa48e8e | shared bodies | private bodies |
|---|---:|---:|---:|---:|
| lever sites | 1,169 | 926 | 210 to 144 | 959 to 782 |
| residue rows | 558 | 449 | 112 to 80 | 446 to 369 |
| functions | 394 | 323 | 83 to 59 | 311 to 264 |

| removed by | sites | rows | functions freed |
|---|---:|---:|---:|
| missing argument (1 site on weak evidence) | 8 | 7 | 4 |
| missing return | 26 | 19 | 9 |
| wrong return type | 4 | 1 | 1 |
| wrong parameter type | 3 | 1 | 1 |
| plain retry after the corrections (c5) | 48 | 10 | 5 |
| method E: written again from the assembly (c14) | 154 | 70 | 50 |
| unused macro ENGINE_SHB deleted (c5) | 0 | 1 | not a function |

- Function = file + name. The plan's 388 functions / 559 rows (2026-12-27, 96421a0c05) counted names: the same ledger has 395 keys, 7 of them
  with a name another file has too. c22edd3606 (T42) then took one row and one function out: 558 rows, 394 keys, 387 names at the base.
- lever_census prints 391 and 321 bodies: it leaves out two files' file-scope asm (2 keys); at the base also ENGINE_SHB, a row with no site.
- LoadImage's missing argument (4e20dac8a1, 10 levers) was corrected before the base and is not counted here.
- shared = more than one binary holds the body.

## Evidence rule
gcc 2.7.2 -O2 deletes a register write nothing uses. A write to an argument register that nothing reads before the call, and that reaches no
other call, proves an argument; the same for $v0 before `jr $ra`. A register that still holds a value used elsewhere proves nothing unless the
callee reads it. Matching bytes prove nothing.

## Files
- `sig-levers.tsv`: a row per checked call or return of the 394 functions, with cites, verdict and action. `sig-levers-notes.tsv`: hand
  notes it takes in. `unread-args.tsv`: callees whose callers prove more arguments than they are declared with. `through-weak.tsv`: the one
  forwarded argument left unproven.
- `wrong-signature.txt`: the 73 functions with a corrected signature. `e-list.tsv`: the 53 of them that still had levers after c5.
- `retry.tsv`: every lever taken out again, the verdict per function.
- `method-e.tsv`: result per function of e-list.tsv, 50 match, 3 no match. `candidates/`: the best lever-free bodies of those three.
- `header-worklist.tsv`: declarations found wrong or doubtful and not changed, with how sure each is.
- `counts.tsv`: the numbers above, per step, per cause, and every function freed.
- `list-3.47.tsv`: the functions left, shared bodies first: 323 after T45, 319 since T37 (9bd0ff4726). `hint` is a lead from a text test, not a result.

## Rerun
Needs a build (`make extract-all JOBS=16 && make check-all JOBS=16`).
- `sig_levers.py`: also needs `tools/sig_evidence.py -j 16` first. Its scratch tree is rebuilt from git.
- `retry.py --judge`, then `--table`: also needs `tools/delever_oracle.py --snapshot-baseline`. Verdicts and trees go to cache/t45_retry/.
- `counts.py --counts --list`: unpacks and measures each commit once (20 s each). `--list` reads today's tree, so it changes when levers leave.
