# TASK_PROGRESS — T37.c1 (func_8012B0B4 returns Rot1CDC by value), context handoff
Nothing committed (the brief forbids it). Work is in the private copy `.run/3.45/t37/e/c1/tree`; `TASK_PROGRESS.patch` = copy minus real tree.

## Done so far
- body: no pin, no asm; the 141 objects that hold it build IDENTICAL except where a caller in the same object is still open
- 82 prototypes in 76 files: `extern Rot1CDC func_8012B0B4(s32 angle, s32 speed);`; `Rot1CDC` moved to `include/struct_types.h` (md_SC07_003 does not see engine_types.h)
- all 4,284 objects judged: 4,262 IDENTICAL, 22 open (`c1/left.txt`); callers: 155 functions in 125 texts, rewritten by script

## In flight (22 objects; group ids = `c1/groups.pkl`, `show.py <id>` prints the original text)
- 88 90 95 99 107 109 (func_80189000 and twins, 12 diff lines): order of `&ofs` / baseY init in the prologue, and v1/a1 at `rand() % 0x80`
- 12 (func_801809C4, ov_SC01_084_jr_8017F690): best form 16 lines: `v[i].vx = ofs.a; v[i].vy = cy; v[i].vz = z;` for v[i] and v[i + 3], a second Rot1CDC for the second call, `z = ofs.b` read first (`l14.py`, 'b 2v')
- 11 (inline ApproachPlayerFront, measured in func_8017EA98): 34 lines with every form tried
- 23 62 71 72 84 (sprite spawn + `unk44/unk4C`): compile error only, `low = *(s16 *)buf` has to become `buf.a`; original frame has 16 more bytes
- 79: compile error only, `v1 = sp20;` was not taken over by xf.py; needs `sp20.a` / `sp20.b`
- shared bodies: cls_4771362e4429 (compile error, `(s16)xz` / `(s32)xz >> 16` -> `.a` / `.b`); actor_keep_0x41_from_actor (compile error, `LOW(buf)` and its own prototype); cls_06a3588b2e1c 0aaa0aa686f1 2c6831e6ad3b 8e7cbde12e32 a49bc87c4a0e a4a18dc8798f (2 lines) and cls_74cf3dd7a1fc (49 lines): the original copies the WHOLE word into `a0->unk8.val` / `unk14.val`, xf.py wrote `.a`

## Hypotheses rejected with evidence
- `&v` passed to func_8012B77C: gcc then copies the result to a second slot (`sw v0,40(sp)`); the original has one slot, so these calls also return by value
- group 97, 104 frame: wrapper inline, two variables, sign spelled other ways: no. A `for` loop: match
- group 100 frame: ~600 spellings no; flat `s16 D_801888EC[]` indexed `[i * 4 + k]`: match

## Current hypothesis
- gcc merges the load with the FIRST read of the pair. Where the original keeps `lw` + `sh` + `sra`, `.b` was read first: `yaw = rot.b;` before `.a` is stored
- extra frame bytes behind the result slot are orphan slots (cookbook C0180): look for a `for` loop, an inline helper or a flat table, not for padding. The sprite group most likely has its spawn part in an inline function
- struct address computed early, before the arguments: the argument is an inline call (AngleBehindPlayer in group 87) or a nested call

## Next 5 steps
1. `over2.py` (dict `G2`, group id -> function on the text; over.py loads it): 79, sprite group, 12
2. shared bodies by hand rules in the same place (ids 113-124); for the whole-word copy try a Rot1CDC assignment, else report it
3. 88 group and 11: two different natural attempts each, then the cast the brief allows
4. `bash redo.sh` (rebuilds the copy from the real tree, about 5 s), `python3 pj.py callers`, `python3 fd.py`, last `python3 pj.py all` (84 s)
5. tidy: rename leftover buffers (`sp20`, `auStack_18`, `buf48`) and comments above callers that quote the old prototype; then RESULT.md

## Gotchas
- edits made by hand in the copy are lost at `redo.sh`: put them in over2.py. The real tree must be unchanged while redo.sh reads it
- `srch.py <ids>` tries read orders and split variables; `l13.py test()` measures one function while editing another; both chdir to the repo root, so write files with absolute paths
- `fd.py` shows `?` for functions reached through shared bodies or K&R heads

## State to carry verbatim
- casts removed: 10 `((void (*)(s32 *, s32, s32))func_...)` calls, 90 `(u32 *)` on the call. Casts ADDED: 20 on func_8012B77C, 1 each on func_80184BAC, func_8018271C, func_8017FC5C, func_80184888, func_80185730, all `((Rot1CDC (*)(s32, s32))f)(...)`: these six really return Rot1CDC by value but are declared with an out pointer
- callers on the old signature through a cast: 0 so far
- new inline helpers: AngleBehindPlayer (6 overlays), FollowOwner (ov_SC01_084); one header changed beside the prototypes: ov_SC06_025.h `extern s16 D_801888EC[];` (was SVECTOR[])
