# For bfm-decomp: 21 functions matched again by a plain Claude Code session (2026-12-22/23)

Opus 5.6 at medium, one session, no project rules. Compared with bfm HEAD `5edd774cbb`. The plain session's
files are beside this one, `<id>.c`; each file's first line names the source file it came from. Nothing has been tried on bfm's HEAD: byte-check everything there.

| Comments out, 21 functions | plain | our bench coders | bfm today |
|---|---|---|---|
| Pointer casts | 381 | 825 | 1,651 |
| Raw offset reads, `*(T *)(p + 0x..)` | 6 | 468 | 250 |
| Field uses with a real name (not `unkNN`) | 89% | 64% | 59% |
| Throwaway local names (`v0`, `temp`, `t`) | 30% | 41% | 56% |
| `volatile` / `do {} while (0)` / `goto` | 0 / 2 / 20 | 2 / 22 / 31 | 3 / 7 / 39 |
| Own struct types it declared | 55 | 2 | 0 |

**Worth taking**
1. **The shape:** one typed actor pointer at the top (`Actor *a = arg0;`), then `a->field` everywhere. It matched on all the actor functions, so
   the `((Unkstruct_801202A0 *)a0)->` cast at each use is not needed for the bytes there.
2. **Repeated blocks as `static inline` helpers** (x08: Restore, PushApart, StartCharge, StartIdle; x03: LinkPart, FacePlayer, FireBeam). bfm's x08
   is 420 lines with the blocks written out, plain's is 229.
3. **Spellings without a trick where bfm has one:** l02 (6 goto and 1 do-while to none), l05 (a do-while to none, a real `TPageSprite` packet), l06 (2 volatile to
   none), l07 (1 volatile to none), l08 (1 do-while to none). All five are byte-identical including the hidden jumps (snapshot headers).
4. **Field names as evidence for 3.46**, not as facts. Agreeing in 3+ functions: 0x00 id, 0x02 state, 0x04/08/0C x y z (16.16), 0x10/14/18 vx vy vz, 0x1C timer,
   0x20 render, 0x34 step, 0x64 parent, 0x70 kind or type; render 0x10/12 rotX rotY. From 0xCC up the names differ per actor kind (0xFC: angle,
   index, phase, dir, swingX), which fits a per-kind union. All of them: `fields.txt` beside this file.

**Do not take**
- **Its struct types.** It declared a new `Actor_<addr>` in nearly every function: against "one real struct per real object". Move the body onto the shared type.
- **Its `case` numbers.** The bench target hides jump tables, so it guessed. Byte-identical with the tables: h01, l02, l03, l05, l06, l07, l08, x02, x03.
  The other 12 need bfm's own numbers and jump targets first.
- l03's `src += 2; src--;` is a register trick; x02 has more casts than bfm's own.
