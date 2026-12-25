# T20.c9 second-pass judge (wave A4 refused rows; read-only)
12 types (11 briefed + Unkstruct_8017D598_2 added by expert message from c7). judgments.tsv 12 rows, 11 cols (writer rows.py).
Tally: absorb 4, fold 4, survivor 3, refuse 1.
Scratch (in session scratchpad, not kept): scan.sh (jal.py over every build/*/ binary with its .ld base), k26.py (jal to
spawn entries 801466F0/801466B4/80146750/8014680C with `addiu/ori rX,zero,K` within N insns), hilo.py (lui + addiu/load/
store pairs into an address range, all binaries + main SLUS at base 0x8000F800).

## Decisions
- 800CD314_2 (D_8011F758@md_MAIN_047) -> absorb sprite Unkstruct_800B5BD8 +0x0 (med). 0x8011F758 = control block
  Unkstruct_80162870 (resident D_8011F750, 0x58) +0x8 = sprite pointer (SC03_014 sets it to &D_800B5CB8, a sprite
  inited by func_8001CB6C, src/800.c:8597); D_8011F75C = its +0xC MATRIX (the Blk32 copy). Missing piece c1 lacked:
  the block is an existing T18 root. hilo scan: 0x8011F758 read only by md_MAIN_047.
- 800CB00C family (md_MAIN_034 func_800CB00C, GsSortObject5-style sorter): dead (func_800CAE88 has no jal/word/la/hi-lo
  ref in any binary incl. main; md_MAIN_034 IS a special-move module: player action table D_800CCA18, dispatcher
  func_800CC16C referenced from every ov table; but 0x800CAE88 is not). Judged from the body (T19 rule):
  - 800CB00C -> survivor GsOT record (arg1 +4 = OT org); grow 8 -> 0x14, name GsOT; type guess_g_OrderingTables[2] and
    guess_g_FrontOrderingTables[2] with it (see claim a). low.
  - _2 -> survivor value: PsyQ TMD object-table entry (vert/normal/primitive tops at +0/+8/+0x10); grow to 0x1C. low.
  - _3 -> survivor value: preset packet block header {code<<24|next, count}. low.
  arg0 itself (GsDOBJ5-like: +8 tmd, +0xC packet) is raw `*(s32 *)` in C, not in any list.
- 801832BC_2 -> fold Rec_80166690_80166690 (low) and 80182AC0_2 -> fold Rec_80166690_80166690 (med). Model head.unk20 =
  anim frame entry + 0x10 (func_8015444C default op); the data there is an array of 12-byte part poses {pos x3, rot x3}:
  801832BC_2 reads +0x108 = [22], 80182AC0_2 reads +0x60 = [8], T19's refused SC06 Rec_80166690 keys read +0x90 = [12];
  all three are multiples of 12 and read the same pos-then-rot unit; Rec_80166690_80166690 (u16 h[6], T19 survivor) is
  that unit. Applier: array-index rewrite for 801832BC_2; sign flags. Suggest the expert settle T19's refused SC06 keys
  the same way (fold, element [12]).
- 8017E4D8 -> absorb RenderHead +0x0 (med). Body = rot +0x10, scale +0x18/+0x1A/+0x1C, t +0x8..+0xC; live twin
  func_8001D70C (src/800.c:9097, the sprite draw's matrix setup). Not the SC07_002 strip record (its +0x4..+0x10 are
  points).
- 8017EA50 -> absorb camera Unkstruct_80126948 +0x0 (med). Every one of the 6 copies directly follows a camera handler
  that passes cam+0xA0 as the u8 *dir state (SC03_001 func_8017EA1C = D_801913D0[0]). Applier: byte member in unkA0.
- 80181120 -> fold Unkstruct_80180FE8 (high): exact twin (14-byte stride, 0x7FFF end mark at +0xC), the live
  func_80180FE8 sits right before it in SC06_006.
- 801879A8 -> fold P_TAG (low): writes r0/g0/b0 at +4..+6 of a word-headed object; its sibling body (cls_88bf11bedbc0)
  writes +0..+2 (CVECTOR). Both copies dead. Alternative considered: RenderHead +4 (rejected: s32 attr word).
- 8017D598_2 -> absorb player Unkstruct_80126B58 +0x0 (med). Correction to c7: the body's caller func_8017F1BC is POOL68
  kind 26 (D_801EB978[26]; [21] is func_8017EE0C). Kind 0x1A has exactly one spawn in all binaries: md_MAIN_034
  func_800CC1E8 guess_SpawnObject(0x1A, player, ...) (k26.py). Flag: s32 reads over player halves +0x4..+0xE.
  c7's Unkstruct_8017D598 row (POOL68, "kind 21") keeps its parent; only the kind label is wrong.
- 8012BF4C -> refuse (no rule decides; options below).

## 8012BF4C options (guess_SetWaitTimer / _2, body cls_b039ed440779, +0x1C = a1)
Measured heads to +0x20 (include/struct_types.h): actor, player, small, fx, POOL68 all = +0 u16 type, +2 u16 state,
+4/+8/+C s32 position (half views differ: actor/fx unions, player/small/POOL68 u16/s16 halves or pads), +0x10..+0x18
s32 velocity, +0x1C s32 timer (actor/fx union{s32,u32}, player/small s32, POOL68 pad1C[4] -> s32 already flagged by c2b).
Same widths at every word; the half-level spellings differ, so no existing struct is an exact common head.
Sites: guess_SetWaitTimer 73 calls, guess_SetWaitTimer_2 1493 calls (args mostly untyped s32/a0); body included in 272
files; extern decls `(s32 *a0, s32 a1)` 1321 + 3152 (unchanged by A or B).
Precedents: guess_ClearVelocityAndSetGravity body typed Unkstruct_801202A0 * (src/shared/ov/func_8012B23C.h:6, 1231
calls, any pool); T17 c24 kept S800D22E4 (7 x s32) as survivor "own 0x1C block + generic helper param (any pool)" for
guess_AddVelocityToPos; T17 c19 absorbed S800D22E4's actor keys into the actor.
- A (recommended): absorb actor +0x0 `-` (unk1C common field). Edit: one body cast (272 includes, 0 caller edits).
  Lying cast for player/small/POOL68/fx callers (C0629), same width at +0x1C; matches the ClearVelocityAndSetGravity
  precedent. Risk none for bytes.
- B: fold onto S800D22E4 grown to 0x20 (add s32 f1C). One body edit + one struct edit; S800D22E4's own allocation passes
  a literal 0x1C (no sizeof/array use found by grep), but its survivor object is a prim-words block: role mismatch, a
  layout-only fold.
- C: new shared pool head (0x20) embedded as the first member of actor/player/small/fx/POOL68 (R232 RenderHead
  pattern). Correct model, but rewrites every +0x0..+0x1F access in five roots (player struct map alone 65397 sites):
  out of proportion for one setter.

## Claim (a) OtBlk_80180894 mis-based: TRUE
guess_g_OrderingTables 0x800A6518 is GsOT[2] x 0x14 (src/800.c:1104-1111: +0 length = 0xC, +4 org = D_800A6610 +
0x4000*i, +8/+0xC = 0; config/names.tsv:1178). OtBlk at D_800A651C = record +4: its +0 is org, b[0..2] = offset, point,
tag, b[3] = the NEXT record's length. All C users read only `.a`/unk0 (org) indexed [buffer] with stride 0x14 (src/800.c
:1985, :2403, :2541; boot.c:316-385 open-codes *5<<2). guess_g_FrontOrderingTables 0x800AE7B8 (+4 org =
guess_g_FrontOrderingTablesOrg 0x800AE7BC, typed OtBlk_80016450 at src/800.c:3016 and ov_SC03_099_jr_80140608.c:1032)
is the same shape and the same mis-base.
Fix: rebase, not a fold at +0 (a fold keeps the +4 base and the lie). Make one GsOT type (0x14: length, org, offset, point,
tag) as the survivor (this list's Unkstruct_800CB00C, grown and renamed, or a new GsOT), type guess_g_OrderingTables[2]
and guess_g_FrontOrderingTables[2] with it, and absorb OtBlk_80180894 (aliases OtBlk_80016450, OtBlk_80016450_80015F04,
Env_800D29F8, the anonymous {s32 a; s32 b[4]} at src/800.c:2395) into GsOT at +0x4 (D_800A651C[i].a ->
guess_g_OrderingTables[i].org). Bytes: sym+4 folds into the same %lo immediate, stride stays 0x14, so the address math
should be unchanged, but several bodies were matched against this exact spelling (src/800.c:4330 "scalar rival
spelling measured worse") and engine_core.h DEFINE_ macros declare D_800A651C scalar: the applier needs a clean
rebuild + byte check per touched body. Keep D_800A651C as a symbol if a macro still needs it.

## Claim (b) Rot1CDC vs DVECTOR: a fold does NOT keep bytes
src/ov_SC05_010/ov_SC05_010_jr_80181CDC.c:2722-2726, :2762 (lever 1, verified by revert): `{s32 a:16; s32 b:16}` is SImode
(align 32): the pair lives in one register, field writes are insv (andi 0xFFFF / or v<<16; lui 0xFFFF / and / or), the
store is one sw (also *(Rot1CDC *)out = t in src/shared/ov/func_8012B77C.h:20). DVECTOR `{s16 vx, vy}` (include/
struct_types.h:820) is BLKmode (align 16): sh/sh plus lwl/lwr/swl/swr copies, so the function changes. Keep Rot1CDC
as the value survivor (c8's row stands); at most add a comment naming it a DVECTOR-shaped packed angle pair.

## Cost
12 types, about 60 tool calls, no retriever.
