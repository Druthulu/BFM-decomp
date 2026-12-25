#include "common.h"
#include "../shared/engine_prelude.h"




/* TIER-3 (compiler-internals) of func_8017CE58 -- ov_SC03_092, region
 * ov_SC03_092_jr_8017AE2C, 733 instructions.  STATE: MATCH (733/733).
 *
 * Tier-2 left SCHEDULE-REORDER/2: the AABB corner fill's wy copy/shift pair
 * swapped around the wz load (idx 76/78), registers already correct.  Source
 * order bought the ORDER or the REGISTERS but never both.  Cracked by reading
 * gcc-2.7.2's own passes (sched.c, global.c) -- see "S3: THE TIER-3 CRACK"
 * below; the mechanism is now cookbook material (zero-byte live-length
 * steering of global-alloc via USE insns).
 * (tier-1 handoff was 729 ins / 693 mismatched, class LENGTH-DRIFT.)
 *
 * THE FAMILY EXEMPLAR. This function is a member of the ov_*_jr_8017C730 /
 * jr_8017AE2C "AABB-culled FT3/FT4 emitter" family. The already-BANKED MATCH
 * src/ov_SC03_010/ov_SC03_010_jr_8017C730.c::func_8017C730 is the same shape
 * and was the single biggest lever here: its `static inline bandsetup()`
 * helper, its declaration order, its macro pack and its min/max chains were
 * reused verbatim. Diff vs that exemplar: no hmid/hhi band test, `lim` gains
 * `+ *(s32*)(arg0+0x64)` and a gte_stszotz/otz early-out, prim codes are
 * 2/3 (FT4) and 6/7 (FT3) instead of 4/5+6/7, a variable nclip reject mask,
 * and a depth-fade recolour of rgbc in both tails.
 *
 * WHAT FIXED THE TIER-1 LENGTH-DRIFT (in order of size of win):
 *
 * 1. THE STACK FRAME (-8 bytes, and every sp offset in the function).
 *    gcc-2.7.2/mips grows locals UPWARD from sp+0x10 (the 16-byte outgoing-arg
 *    area) in DECLARATION order, so the declaration list below is load-bearing:
 *      0x10 tmpxy  0x20 box  0x60 sxy  0xA0 mtx  0xC0 org  0xC8 hv
 *      0xD0 rot    0xF0 inv  0x110 dv  0x118 gotz..gsz3
 *    reload's two spill slots then land at 0x138 (lim) and 0x1C0 (nprim), and
 *    the 10 saved regs at 0x1C8..0x1EC -> frame 0x1F0. Tier-1 was missing the
 *    zeroed `org` vector (8 bytes) and had the aggregates in the wrong order.
 *    NOTE rot/inv/dv are the INLINED helper's locals and still land mid-frame.
 *
 * 2. THE `static inline bandsetup()` HELPER (-2 instructions, whole prologue).
 *    Written straight-line in the caller, gcc CSEs `&rot` (used by both
 *    ReadRotMatrix and func_8004974C) into a call-saved pseudo and emits
 *    `addiu $s0,$sp,0xD0` + two `move $a0,$s0`. Expanded from an inline helper
 *    it rematerialises `addiu $a0,$sp,0xD0` at each use -- which is the target.
 *    (`s16` fields + a 16-bit-truncated subtract is why the target loads the
 *    operands with `lhu`, not `lh`: combine's force_to_mode turns the
 *    sign_extend into a zero_extend. No unsigned type is needed.)
 *
 * 3. BRANCH LAYOUT OF THE PRIM-CODE DISPATCH (~140 instructions of block
 *    reorder). gcc emits the THEN arm inline and the ELSE arm out of line, and
 *    the target puts the FT3 body FIRST and jumps to FT4 (`slti $v0,$v1,4;
 *    bnez -> .L8017D668`). So FT3 must be the THEN arm: `if (code >= 4) {...FT3
 *    ...} else {...FT4...}`. The two FT3 range tests must also be NESTED ifs,
 *    not `code < 8 && code > 5`: fold_range_test folds the `&&` into one
 *    `(unsigned)(code-6) < 2` sltiu, the target keeps two separate slti.
 *    Both tails then cross-jump into the shared 3-instruction OT-link tail.
 *
 * 4. AABB CORNER FILL ORDERING. All sixteen .vx/.vy stores first (index
 *    order), then the eight .vz stores GROUPED BY VALUE (0,1,4,5 = z low;
 *    2,3,6,7 = z high), with `wz` loaded up front but `wzh = wz >> 16`
 *    computed late. Any other arrangement makes the scheduler hoist or sink
 *    the z stores. `wzh` is pinned to $3 because otherwise gcc sinks the srl
 *    below the z-low stores and reuses $v0 (wz is dead by then).
 *
 * 5. THE DEPTH-FADE TAIL. `fade = 0x80 - (za - 400)/12; if (fade < 0) fade = 0;`
 *    -- a single clamp, NOT the tier-1 two-variable version; gcc duplicates
 *    `sll $v1,$v0,8` into the branch delay slot by itself. The colour is built
 *    as its own statement (`cc`) so the three fade terms are ORed together
 *    before being merged with `tp[0] & 0xFF000000`, and as a 3-step
 *    accumulate so the accumulator stays in one register:
 *        cc = fade << 8;  cc = fade | cc;  cc = cc | (fade << 16);
 *    In FT3 `gopz = za` must sit AFTER the fade computation (it is what fills
 *    the bgez delay slot); in FT4 it stays before the xy copies.
 *
 * 6. REGISTER PINS (cookbook S17). Four `register ... __asm__` pins carry the
 *    local-alloc coin-flips this shape cannot be steered into by source order:
 *        fade -> $2   cc -> $3   tp -> $6   wzh -> $3
 *    plus one zero-cost keep-alive `__asm__ volatile("" :: "r"(fade))` between
 *    the colour build and the rgbc store, which keeps $v0 live one insn longer
 *    so `fade << 16` lands in $a0 (as the target) instead of clobbering $v0.
 *    Each pin was picked by reading the target's register, and each was
 *    measured: 80 -> 54 -> 49 -> 43 -> 32 -> 22 -> 6 -> 4 -> 2 mismatches.
 *
 * 7. `vc`/`extra` need an explicit `wlo` temp so the andi/srl/addu come out in
 *    the target's order (andi, srl, addu) rather than (andi, addu, srl).
 *
 * S3: THE TIER-3 CRACK (why order and registers seemed mutually exclusive).
 *    Read from tools/reference/gcc-2.7.2 sched.c + global.c:
 *
 *    a. sched.c schedules each block BACKWARD (last insn first).  Rank:
 *       priority, then independence-from-last-scheduled (an insn anti-dependent
 *       on the just-placed insn is class 2 and loses -- that is what slots the
 *       wz load BETWEEN the pair), then INSN_LUID = source statement order.
 *       adjust_priority's REG_DEAD cases are dead code (notes stripped); only
 *       the birthing boost runs, and only for reg_n_sets==1 pseudos -- the
 *       single-set wz/wx/wy loads get boosted, the multi-set user vars
 *       my/mny/mx/mn never do.  Net: the pair's emitted order follows SOURCE
 *       statement order, so the target's `addu $a2 / lw / srl $a3` forces
 *       `mny = wy; my = wy >> 16;` (copy first).
 *
 *    b. global.c allocno_compare: pri = floor_log2(refs)*refs*10000/live_length
 *       (equal refs -> shorter life allocated FIRST -> gets the LOWER free
 *       register; exact tie -> lower allocno number, i.e. declaration order).
 *       reg_live_length is measured on SCHED1's OUTPUT order, +1 per insn per
 *       live segment.  Copy-first source births mny 2 insns earlier -> mny's
 *       life 104 vs my's 102 -> my would take $a2 and the whole poly-bbox
 *       cascades (47 mismatches).  Order and allocation chain to the SAME
 *       source order -- inside the corner block the fork is unwinnable.
 *
 *    c. The missing degree of freedom: USE-class insns occupy sched1 insn
 *       slots (every live pseudo's length +1) and extend their operand's
 *       range, yet emit ZERO bytes.  `__asm__ __volatile__("" :: "r"(my))` at
 *       the top of the FT3 band-passed block stretches my to 49 refs/111
 *       insns: pri(my) = 5*49*10000/111 = 22072 < pri(mny) = 5*46*10000/104
 *       = 22115 -> mny allocated first -> mny=$a2, my=$a3 with copy-first
 *       order.  KNIFE-EDGE: one slot earlier gives my 110 -> 22272 and flips
 *       back; deeper placements overshoot past $t0/$t1.
 *
 *    d. That +1 slot alone pushed the &gsz0/&gsz1 loop-invariant address
 *       pseudos (7 refs, 560/559 insns, pri floor(140000/L): 250==250 tie ->
 *       allocno order -> $s5/$s6) across the integer floor: 561/560 ->
 *       249 vs 250 -> they swap.  The BARE `__asm__ __volatile__("")` right
 *       after is a pure insn slot with no register refs: 562/561 -> 249==249
 *       tie restored -> $s5/$s6 keep their target homes.
 *
 *    Verified end-to-end with -dS/-dl/-dg/-dR RTL dumps at every step; every
 *    length/priority above is read from the dumps, not inferred.
 */














extern s32 func_800491EC(void);
extern void func_800547D8(s32, MATRIX2 *);
extern void func_80052E38(MATRIX2 *);
extern void ReadRotMatrix(void *a0);
extern void PushMatrix(void);
extern void func_8004974C(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void PopMatrix(void);
extern u8 *D_800A5E60;
extern u8 D_800A6610[];
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex














/* The proven family shape (src/ov_SC03_010/ov_SC03_010_jr_8017C730.c, MATCH):
 * the ReadRotMatrix/PushMatrix/transpose/ApplyMatrixSV/PopMatrix block is a
 * `static inline` helper whose THREE locals (rot / inv / dv) get the frame
 * slots 0xD0 / 0xF0 / 0x110 -- between the caller's `hv` (0xC8) and the GTE
 * scratch longs (0x118). Writing it inline in the caller instead makes gcc CSE
 * `&rot` into a call-saved pseudo ($s0) across the two calls; the inlined form
 * rematerialises `addiu $a0,$sp,0xD0` at each use, which is what the target does. */
static inline void bandsetup(SVECTOR2 *o, SVECTOR2 *out)
{
    MATRIX2 rot;
    MATRIX2 inv;
    SVECTOR2 dv;

    ReadRotMatrix(&rot);
    PushMatrix();
    dv.vx = o->vx - rot.t[0];
    dv.vy = o->vy - rot.t[1];
    dv.vz = o->vz - rot.t[2];
    func_8004974C(&rot, &inv);
    ApplyMatrixSV(&inv, &dv, out);
    PopMatrix();
}
   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern void func_801458E0(void);
extern s32 D_800AE6AC;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s16 D_800B9A0A;
extern u8 D_80078E50;
extern void func_800D185C(Blob36 *a0);
extern void func_801458E8(void);
extern s32 guess_GetStoryProgress(void);
extern void func_80145B24(void);
extern u8 D_80187238;
extern u8 D_801871A8;
extern u8 D_80187184;
extern u8 D_80187160;
extern u8 D_80187214;
extern u8 D_801871F0;
extern u8 D_801871CC;
extern u8 D_8018713C;
extern void func_80145934(void);
extern u8 D_801872C8;
extern u8 D_801872A4;
extern u8 D_80187280;
extern u8 D_8018725C;
extern void func_80145A2C(void);
extern s32 func_800291DC(s32);
extern void func_800291C8(s32, s32);
extern void func_80162120(void);
extern void guess_SetGameFlag(s32, s32);
extern s32 func_80165A50(s32);
extern void func_80029514(s32);
extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
extern u8 D_80078EC0;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8 func_80028FBC(void);
extern u8 func_80029000(void);
extern u8 func_80028D9C(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80145BF8(void);
extern s32 guess_GetGameVarByte(s32 arg);
extern void func_800291A0(s32, s32);
extern void func_80145C54(void);
extern s32 func_80145CEC(void);
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_MoveImageList(s32 a0);
extern unsigned char D_801866C0[];
extern unsigned char D_801866F0[];
extern unsigned char D_80186740[];
extern unsigned char D_80186770[];
extern unsigned char D_801867A0[];
extern void func_80145EE8(s32 param_1);
extern void MoveImage(void *a0, s32 a1, s32 a2);
extern void func_80146074(void);
extern s32 func_80146128(void);
extern void func_80146360(void);
extern void func_801463A0(void);
extern void func_8014607C(void);
extern u8 D_80078EC1;
extern s32 D_80078EC8;
extern s32 D_80126B9C;
extern s32 D_8011F730;
extern u16 D_801152B8;
extern u16 D_8012693A;
extern SVECTOR D_80126BE0[];
extern u8 D_801150F0[];
extern void *memcpy(void *dst, const void *src, u32 n);
extern void func_80146FC4(s32 a0);
extern void func_80150A70(s32 a0);
extern void guess_ClearHideRequest220(Unkstruct_80126B58 *a0);
extern void func_8014A638(Unkstruct_80126B58 *arg0);
extern s32  func_80155458(s32 a0);
extern u8 func_80029104(void);
extern void func_80029344(void);
extern void func_8014ADE0(Unkstruct_80126B58 *a0);
extern void func_8014B350(s32 a0);
extern void func_8014B7A4(s16 *param_1);
extern s32 func_80161D58(s32 a0);
extern void func_80161A90(Unkstruct_80126B58 *a0);
extern void func_8014B504(u16 *a0);
extern void func_80149BEC(Unkstruct_80126B58 *a0);
extern void func_8014B5D0(Unkstruct_80126B58 *a0);
extern void func_8014C99C(Unkstruct_80126B58 *a0);
extern void func_8014B190(Unkstruct_80126B58 *s0);
extern void func_80148648(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80149228(Unkstruct_80126B58 *a0);
extern void func_8014A59C(Unkstruct_80126B58 *a0);
extern void func_8016F14C(Unkstruct_80126B58 *a0);
extern void func_80154418(void *a0);
extern void func_80154BE4(Unkstruct_80126B58 *a0);
extern void func_80165694(Unkstruct_80126B58 *arg0);
extern void func_801654A8(Unkstruct_80126B58 *a0);
extern void func_8014A680(Unkstruct_80126B58 *a0);
extern void func_8014A6A8(Unkstruct_80126B58 *a0);
extern void func_8014A71C(Unkstruct_80126B58 *a0);
extern void func_80172588(Unkstruct_80126B58 *a0);
extern void func_801473DC(Unkstruct_80126B58 *a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void (*D_801867F0[])(void *);
extern u8 D_80126BA4;
extern s32 D_80127098;
extern s32 D_80127094;
extern s32 D_80127090;
extern void func_80146534(void);
extern s32 func_8001D074(s32 a0, s32 a1);
extern void func_80146554(void);
extern s32 func_80146578(void);
extern void *func_8001CFDC(s32, s32);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern s32 func_8001D074(s32, s32);
extern void *guess_AllocSpriteObject(void);
extern Unkstruct_8001C9D0 *func_801465E4(void);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern s32 D_8011F9D0;
extern s32 func_80146608(s32 a0, s32 a1, s32 a2, s32 a3, s16 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13);
extern void func_801466B4(u16 a0, void *a1, s32 a2, s32 a3, s32 arg5);
extern s32 D_8011F750;
extern s32 D_8011F754[][0xB];
extern u8 * func_801468C8(s32 arg0, u8 arg1);
extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern s32 func_80146924(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 arg0, void *arg1, s32 arg2, s32 arg3);
extern s32 func_801469C8(int a0, void *a1, int a2, int a3, u16 arg5, int arg6, int arg7, int arg8);
extern s32 func_80146B9C(D_87298 *arg0);
extern s32 func_80146AB4(s16 a0, s32 a1, s16 a2, s16 a3, u16 a4, s32 a5, s32 a6);
extern u16 D_8011DA28;
extern s32 func_80146B9C(D_87298 *arg0);
extern void guess_SetStep(void *a0, s16 a1);
extern void guess_NextStep(void *a0);
extern void func_80146CB4(Unkstruct_80126B58 *a0);
extern void func_80146CC8(Unkstruct_80126B58 *a0);
extern void func_80146D30(Ent_80164930_80164930 *a0);
extern void func_80146D80(Unkstruct_80126B58 *a0);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ClearMoveVector(void *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void func_80146DF8(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3, s32 t0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void func_80146F58(s32 a0, s32 a1);
extern void func_80146EC0(s32 a0, s32 a1, s32 a2, s32 a3);
extern s16 func_8012A68C(void);
extern s16 func_8012A758(void);
extern void func_8004978C(s16 *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern u8 D_80126DB0[];
extern u16 D_80126DB6;
extern void func_8014704C(Unkstruct_80126B58 *a0);
extern s32 func_80147054(void *a0);
extern void func_80147060(Unkstruct_80126B58 *a0);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void guess_ClearHideRequest221(Unkstruct_80126B58 *a0);
extern void func_8014708C(Unkstruct_80126B58 *arg0);
extern s32 func_801470A0(void *a0);
extern void guess_ClearHideRequest222(Unkstruct_80126B58 *a0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_801470C0(Unkstruct_80126B58 *a0);
extern void func_80147118(Unkstruct_80126B58 *a0);
extern s16 D_80126BB8;
extern s16 D_80126BBA;
extern s16 D_80126BBC;
extern void func_80147264(u16 *a0);
extern void func_80147290(void);
extern void func_801472B4(Unkstruct_80126B58 *a0);
extern s32 func_801472C8(Unkstruct_80126B58 *a0);
extern void *D_8012707C;
extern void func_801472DC(void);
extern void func_801472F0(void *a0);
extern void func_80147364(u16, s32);
extern void guess_PlaySound(u16 arg0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void func_80147514(Unkstruct_80126B58 *arg0);
extern void func_80147628(Unkstruct_80126B58 *a0);
extern void func_80147478(Unkstruct_80126B58 *a0);
extern void func_801474D8(Unkstruct_80126B58 *a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern void func_800129CC(s32 a0, s32 a1);
extern void func_80147514(Unkstruct_80126B58 *arg0);
extern void func_80013F3C(s32 a0);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);
extern void func_80147718(Unkstruct_80126B58 *a0);
extern void func_80147788(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801477A8(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801477C8(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_AddVertSpeedClamped(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80147928(Unkstruct_80126B58 *a0, int a1);
extern void func_8014799C(Unkstruct_80126B58 *a0, int a1);
extern void func_80147A10(Unkstruct_80126B58 *a0, int a1);
extern void func_80147860(int a0, int a1, int a2, int a3);
extern void func_80147948(void *a0, s32 a1, s32 a2);
extern void func_801479BC(void *a0, s32 a1, s32 a2);
extern void func_80147A30(void *a0, s32 a1, s32 a2);
extern void func_801478B8(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80147948(void *a0, s32 a1, s32 a2);
extern void func_801479BC(void *a0, s32 a1, s32 a2);
extern void func_80147A30(void *a0, s32 a1, s32 a2);
extern void guess_AddMoveVectorThenSetVelocity(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void func_80147C30(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_80147AAC(s32 arg0);
extern void func_80147CC8(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_80147B5C(Unkstruct_80126B58 *arg0, VECTOR *arg1);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void func_80147D38(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern void func_80147B18(s32 a0);
extern void func_80147B5C(Unkstruct_80126B58 *arg0, VECTOR *arg1);
extern void func_80147C30(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80147DC0(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80147D38(s32 a0, s32 a1, s32 a2, s32 a3, void * a4);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern void func_80147E44(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80147F78(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_80147F50(s32 arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 csqrt(s32 a0);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void func_80148094(Unkstruct_80126B58 *param_1, short *param_2, int *param_3);
extern void func_801485B8(u8 *arg0, s16 *arg1, s16 *arg2);
extern void guess_GetPlayerFramePointsA(s32 a0, s32 a1);
extern s32 func_80154358(Unkstruct_80126B58 *arg0);
extern void func_801484E8(s32 a0, s32 a1);
extern void guess_GetPlayerFramePointsB(s32 a0, s32 a1);
extern void func_8014856C(s32 a0, s32 a1);
extern void func_801485B8(u8 *arg0, s16 *arg1, s16 *arg2);
extern void func_80148634(Unkstruct_80126B58 *a0);
extern u8 D_800B9A64;
extern u8 func_80014DC0(u32 a0);
extern u16 func_80014D68(u32 a0);
extern s32 func_80014D94(s32 a0);
extern u8 func_80014CF8(u32 a0, u32 a1);
extern void func_800120DC(u16 *arg0, u16 *arg1);
extern s32 func_800CF8B4(void);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern u8 func_8014880C(Unkstruct_80126B58 *a0);
extern u16 func_80148818(Unkstruct_80126B58 *a0);
extern s32 func_80047D3C(s32 a0);
extern s32 func_80148824(Unkstruct_80126B58 *arg0);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern s32 func_8014891C(Unkstruct_80126B58 *a0);
extern s32 guess_IsDownHeld(Unkstruct_80126B58 *a0);
extern s32 func_801489E8(Unkstruct_80126B58 *a0);
extern s32 func_80148A48(Unkstruct_80126B58 *a0);
extern int func_80148AFC(void *a0);
extern s32 func_80148AAC(Unkstruct_80126B58 *a0);
extern s32 func_80148C18(void);
extern s32 func_80148C20(Unkstruct_80126B58 *a0, s16 a1);
extern s32 guess_SetYawToAnglePlus90(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148C4C(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148C64(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148C7C(void);
extern s32 func_80148C84(Unkstruct_80126B58 *a0, s32 a1);
extern s32 guess_SetYawToAnglePlus90_2(Unkstruct_80126B58 *a0, s32 a1);
extern s32 guess_SetYawToAngleMinus90(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148CCC(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148CE4(void);
extern s32 func_80148CEC(void);
extern s32 func_80148CF4(Unkstruct_80126B58 *a0, s32 a1);
extern s32 guess_SetYawToAngleMinus90_2(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148D24(Unkstruct_80126B58 *a0, int a1);
extern s32 func_80148D3C(void);
extern s32 func_80148F60(void);
extern s32 func_80148F68(s32 a0);
extern s32 guess_AnglePlusQuarterTurn(s32 a0);
extern s32 func_80148F80(s32 a0);
extern s32 func_80148F8C(s32 a0);
extern s32 func_80148F98(void);
extern s32 func_80148FA0(s32 a0);
extern s32 guess_AnglePlusQuarterTurn_2(s32 a0);
extern s32 guess_AngleMinusQuarterTurn(s32 a0);
extern s32 func_80148FC4(s32 a0);
extern s32 func_80148FD0(void);
extern s32 func_80148FD8(void);
extern s32 func_80148FE0(s32 a0);
extern s32 guess_AngleMinusQuarterTurn_2(s32 a0);
extern s32 func_80148FF8(s32 a0);
extern s32 func_80149004(void);
extern void func_8014900C(Unkstruct_80126B58 *a0);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_80149034(Unkstruct_80126B58 *a0);
extern void func_80149048(Unkstruct_80126B58 *a0);
extern void func_8014905C(Unkstruct_80126B58 *a0);
extern void func_801490E0(Unkstruct_80126B58 *a0, s16 a1);
extern void func_801490E8(Unkstruct_80126B58 *a0, s16 a1);
extern void func_801490F0(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80149078(s32 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80012B04(s32 a0, s32 a1, s32 a2);
extern void func_801490F8(s32 a0, s32 a1);
extern s32 guess_GetCameraYaw(void *a0);
extern s32 guess_GetCameraRelativeYaw(Unkstruct_80126B58 *a0);
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern void func_80149204(Unkstruct_80126B58 *a0);
extern void func_80149210(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80149284(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_80149290(Unkstruct_80126B58 *a0);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void func_801493D0(s32 param_1, s32 param_2, s32 param_3);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern void func_8014942C(Unkstruct_80126B58 *arg0);
extern s32 func_8012EF70(s32 a0, Vec3s *a1);
extern void func_80149544(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void func_80149584(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_8014964C(Unkstruct_80126B58 *param_1, s32 param_2);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern void func_8015AD08(void *arg0);
extern void guess_EnterJumpState(void);
extern void func_8015ACC4(s32 *arg0);
extern void guess_EnterJumpStateAndLaunch(void);
extern u8 D_80078EBF;
extern s32 guess_IsChargedSquarePressed(Unkstruct_80126B58 *a0);
extern void func_8015F7A0(s32 *arg0);
extern void guess_StartChargedSquareAction(void);
extern void func_801653B8(s32 *a0);
extern void func_80149864(void);
extern s16 currentLocationId;
extern s32 guess_GetPlayerControlScript(void);
extern s32 func_80149884(void);
extern void func_80160B00(s32 *arg0);
extern void func_801498C0(void);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern unsigned short *func_80146750(D_87298 *a0);
extern s32 func_801498E0(s32 *a0);
extern void func_8012E5CC(s32 param_1, u16 param_2, u16 param_3);
extern void func_80147364(u16 a0, s32 a1);
extern void func_800CCF28(Unkstruct_80126B58 *a0);
extern u8 D_80126B5C;
extern s32 func_80149954(Unkstruct_80126B58 *s0);
extern s32 guess_IsSquareOrTrianglePressed(s32 *a0);
extern void func_8015DAC4(Unkstruct_80126B58 *a0);
extern void func_8015554C(Unkstruct_80126B58 *a0);
extern void guess_StartSquareAction(Unkstruct_80126B58 *a0);
extern void func_80149B14(Unkstruct_80126B58 *a0);
extern u8 func_8014BEF8(void);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void func_8015DE24(Unkstruct_80126B58 *a0);
extern void func_80157510(Unkstruct_80126B58 *a0);
extern void guess_StartTriangleAction(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_80149C08(Unkstruct_80126B58 *arg0);
extern void func_801577C8(s32 arg0);
extern void func_80149C94(void);
extern void func_80157D20(void *param_1, s32 param_2);
extern void func_80149CB4(void *a0, s32 a1);
extern s32 guess_IsR1Held(Unkstruct_80126B58 *a0);
extern u8 func_8014B5B8(Unkstruct_80126B58 *a0);
extern s32 func_80149D10(Unkstruct_80126B58 *a0);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern s32 func_80149DD8(Unkstruct_80126B58 *a0);
extern s32 func_80149D9C(Unkstruct_80126B58 *a0);
extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern void func_80149FA8(void);
extern s32 D_801868B8[];
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s32 func_80149FB0(s32 a0);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern void func_8014A1B0(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_8014A048(Unkstruct_80126B58 *param_1);
extern u16 guess_RollActorEventValue(u16 a0);
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, SVECTOR *a3, s32 a4);
extern void func_8015D4B4(s16 *a0);
extern void func_8014A218(void);
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
extern s32 func_8014C2B0(Unkstruct_80126B58 *a0, void *a1, s32 a2);
extern s32 func_8014A238(s32 arg0);
extern s32 func_8014A2E4(s32 a0);
extern void func_8014A380(Unkstruct_80126B58 *a0, s32 a1);
extern SVECTOR D_801152B0;
extern s16 D_801152B4;
extern s32 func_8014A3E0(Unkstruct_80126B58 *a0);
extern s32 func_8014A454(Unkstruct_80126B58 *a0);
extern s32 func_8014A4B4(Unkstruct_80126B58 *a0);
extern void func_8015EDD4(s32 *arg0);
extern void func_8014A4FC(void);
extern s32 func_8014A674(Unkstruct_80126B58 *a0);
extern s32 func_8014A69C(Unkstruct_80126B58 *a0);
extern s32 func_8014A6C4(Unkstruct_80126B58 *a0);
extern void func_8015E184(s32 *arg0);
extern void func_8014A830(void);
extern s32 func_80029AF4(void);
extern s32 func_8014A850(Unkstruct_80126B58 *param_1);
extern void func_8014AA04(s32 a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern s32 func_80165A20(Unkstruct_80126B58 *a0);
extern void func_8014AB7C(s32 arg0);
extern void func_8014AC10(s32 arg0);
extern void func_8014AA28(void);
extern void func_8014AB5C(void);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *a0);
extern void func_8014AB7C(s32 arg0);
extern void func_8014ABF0(void);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void func_8014AC10(s32 arg0);
extern void func_8014ACC0(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8014AD30(void *a0, u16 *a1, s32 a2, s32 a3);
extern void guess_SpawnSmallObjectType1DAbove(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern s32 func_80146AFC(D_87298 *arg0);
extern void func_8014ADA8(s32 a0, s32 a1);
extern void func_8014AD7C(s32 a0);
extern s32 D_80078E8C;
extern void func_8014B034(s32 arg0);
extern void func_8014B00C(s32 arg0);
extern void func_8014B084(void);
extern s16 D_80078E90;
extern void func_8014B034(s32 a0);
extern u16 D_80078EAC;
extern u8 D_80078EBA;
extern void func_800D10EC(void);
extern void func_8002AC98(void);
extern s32 func_8014B154(Unkstruct_80126B58 *a0);
extern s32 func_8014B12C(void);
extern void func_8014B2F8(void);
extern void func_8014B4C4(void);
extern void func_8014B160(void *a0);
extern s32 func_8016F1C4(void);
extern s16 D_80078E96;
extern s16 D_80078EB8;
extern u16 D_80078EA6;
extern void func_8014B2A8(void);
extern void func_8014B310(void);
extern void func_8014B2D0(void);
extern s32 D_80078E94;
extern s32 D_80078ECC;
extern void func_8014B33C(void);
extern u8 D_80062BF4[];
extern void func_8014BC80(s32 a0, s32 a1);
extern void guess_StartPadVibration(void *a0);
extern s32 D_80078E98;
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8014B4D4(Unkstruct_80126B58 *a0);
extern s16 D_80078E9A;
extern u8 D_80126D1C;
extern s32 D_80126D74;
extern void func_8014B598(s32 a0, s32 a1);
extern void func_8014B5B0(Unkstruct_80126B58 *a0);
extern void func_8014B5C4(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_8014B5D8(s32 s1);
extern s32 D_80078E9C;
extern s32 D_80078ED0;
extern void func_8014B6F0(s32 a0, s32 a1);
extern void func_8014B768(s32 a0, s32 a1);
extern void func_8014B944(s32 a0, s32 a1, s32 a2);
extern s32 D_80078EA4;
extern u16 g_PlayerHpMax;
extern s16 g_PlayerHp;
extern void func_8014BB0C(void);
extern void func_8014BB24(s32 a0, s32 a1, s32 a2);
extern void func_8014BC0C(s32 a0, s32 a1);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern u8 D_800B9A17;
extern void func_8014BCC0(s32 a0, s32 a1);
extern u16 D_80078EB6;
extern s32 func_8014BCEC(s32 a0, s32 a1);
extern void func_8014BD24(s32 a0, s32 a1);
extern void func_8014BD60(void *param_1, s32 param_2);
extern void func_8014BD98(s32 a0, u16 a1);
extern void func_8014BDC8(void);
extern void func_8014BDE0(void);
extern s32 func_8017267C(Unkstruct_80126B58 *a0);
extern s32 func_80013294(void *a0, void *a1);
extern void func_80029ED4(s32 a0);
extern void func_8014BDE8(s32 a0);
extern void func_8014BE78(void);
extern void func_8014BE9C(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_8014BEC0(void);
extern void func_8014BF18(s32 a0);
extern void func_8014BF48(void);
extern u8 func_8014BF6C(void);
extern void func_8014BF8C(u8 arg0);
extern void func_8014BFB0(void);
extern u8 func_8014BFD4(void);
extern void func_8014BFF4(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1);
extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);
extern s32 func_8014C0C8(s32 a0_unused, s32 a1, s32 a2);
extern s32 func_8014C118(void * a0, s32 a1, s32 a2);
extern Unkstruct_801202A0 *func_8014C168(s32 * param_1, s32 param_2);
extern void func_8014C1C8(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2);
extern u8 D_80186940[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80186948;
extern s32 func_8014C5FC(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, SVECTOR *a2);
extern s16 func_8014C5D0(s32 a0, s32 a1);
extern s32 func_8014C5FC(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, SVECTOR *a2);
extern u8 D_80126D17;
extern void func_8014C6AC(void);
extern void func_8014C6C0(void);
extern u8 D_80126D1E;
extern void func_8014C6D0(void);
extern void func_8014C6E0(void);
extern s32 func_8014C860(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void func_8014C8C8(Unkstruct_80126B58 *dst, SVECTOR *src);
extern void func_8014C88C(s32 a0);
extern void func_8014C8C8(Unkstruct_80126B58 *dst, SVECTOR *src);
extern void func_8014C8F0(Unkstruct_80126B58 *arg0);
extern u8 D_801151F0[];
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
extern s32 D_80126B50;
extern void func_8014C968(void);
extern void func_8014C978(void);
extern s32 func_8014C98C(void);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
extern s32 func_8014CA00(Unkstruct_801202A0 *a0);
extern u16 func_8014CA70(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8014CA14(s32 a0, s32 a1);
extern u16 func_8014CAE4(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8014CA88(s32 *a0, s32 a1);
extern s32 func_8014CAFC(void);
extern s32 func_8014CB0C(void);
extern s32 func_8014CB1C(void);
extern u8 D_80126D1F;
extern s32 func_8014CB2C(void);
extern s32 func_8014CB58(void);
extern u8 D_80126D1D;
extern void func_8014CB68(void);
extern s32 func_8014CB7C(void);
extern s32 func_8014CB8C(void);
extern short D_80126C9E;
extern void func_8014CB9C(struct Packed8 *a0);
extern s32 D_80126CDC;
extern void func_8014CBD8(void);
extern s16 D_80126CC4;
extern void func_8014CBE8(void);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern s32 func_8014D3E0(Unkstruct_80126B58 *a0);
extern s32 func_8014D04C(void);
extern s32 func_8014CCB4(void);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014CD0C(Unkstruct_80126B58 *a0);
extern s32 func_8014CF04(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2);
extern int func_8014CD80(Unkstruct_80126B58 *param_1, unsigned short *param_2, unsigned short *param_3);
extern s32 func_8014D0A4(Unkstruct_80126B58 *a0);
extern s32 func_8014D2A0(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014D12C(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014D438(Unkstruct_80126B58 *a0);
extern s32 func_8014D3E0(Unkstruct_80126B58 *_arg0);
extern s32 func_8014D610(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014D4C0(Unkstruct_80126B58 *a0, Unkstruct_80126B58 *a1, Vec3s *a2);
extern s32 func_8014D790(Unkstruct_80126B58 *a0);
extern s32 func_8014D738(void);
extern s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2);
extern s32 func_8014D820(s32 a0, u16 *a1, u16 *a2);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014DCE0(Unkstruct_801202A0 *arg0, s32 arg1, s32 arg2);
extern s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2);
extern s32 func_8014DF94(Unkstruct_80126B58 *arg0);
extern void func_8014DF3C(void);
extern s32 func_8014E284(Unkstruct_80126B58 *a0, s16 *arg1, s16 *arg2);
extern s32 func_8014E048(Unkstruct_80126B58 *a0, u16 *a1, u16 *a2); /* u16*: def lhu semantics (T5b reconcile; ptr param type codegen-neutral for the caller) */
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern SVECTOR guess_g_BoxHitNormalX;   /* canonical TU type (engine_core) — read via *(u16*) cast */ // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s32 func_8014E048(Unkstruct_80126B58 *param_1, u16 * param_2, u16 * param_3);
extern s32 func_8014E48C(Unkstruct_80126B58 *a0);
extern s32 func_8014E434(void);
extern s32 func_8014E5B4(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014E514(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern s32 func_8014E6F8(Unkstruct_80126B58 *a0);
extern s32 func_8014E6A0(void);
extern s32 func_8014E83C(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E790(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E790(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E83C(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E934(Unkstruct_80126B58 *_arg0);
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
extern s32 func_8014E98C(Unkstruct_80126B58 *a0);
extern s32 guess_g_BoxHitFlags; // Names ledger: config/names.tsv guess_g_BoxHitFlags
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
extern s32 func_8014ED80(SubED80 *a0);
extern int D_801B1CC8;
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern s32 func_8014EE14(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014EE14(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014F24C(Unkstruct_80126B58 *a0);
extern s32 func_8014F1F4(void);
extern s32 func_8014F2E0(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014F2E0(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014F4C0(Unkstruct_80126B58 *arg0);
extern s32 func_8014F468(void);
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern int func_8014F6F4(void);
extern u8 D_800D3918[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s32 D_801152BC;
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern s32 func_8014FA70(Unkstruct_80126B58 *a0);
extern s32 D_801B1CCC;
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern s32 func_8014FBC0(void);
extern s32 func_8014FC18(Unkstruct_80126B58 *self);
extern int func_8014FD54(int param_1);
extern s32 func_8014FCFC(void);
extern s32 func_80150170(Unkstruct_80126B58 *e);
extern s32 func_8014FE60(Unkstruct_80126B58 *e);
extern void func_8014FDF4(Unkstruct_80126B58 *a0);
extern s32 func_8014FE60(Unkstruct_80126B58 *e);
extern s32 func_80134510(SVECTOR *arg);
extern s32 func_80150150(s32 a, s32 b);
extern s32 func_80150460(s32 a, s32 b);
extern s32 func_801504D8(u16 *a0);
extern s32 func_80150480(Unkstruct_80126B58 *_arg0);
extern s32 func_80150528(Unkstruct_80126B58 *arg0, void *arg1, void *arg2);
extern s32 func_80150528(Unkstruct_80126B58 *arg0, void *arg1, void *arg2);
extern void func_801506A4(s32 a0, s32 a1);
extern s32 func_801505FC(s32 a0);
extern void func_801506A4(s32 arg0, s32 arg1);
extern void func_80150820(s32 a0, s32 a1);
extern void func_8015086C(int param_1);
extern s32 func_801508B4(s32 a0);
extern s32 func_8015094C(s32 a0);
extern short func_801508F8(s32 a0);
extern s32 D_80186978;
extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 func_80021174(s32 a0, s32 a1);
extern s32 func_8015094C(s32 param_1);
extern void func_80150B9C(void);
extern s32 func_80151184(s32 a0, s32 a1, s32 a2);
extern s32 func_80150BA4(s32 a0);
extern s32 func_801619D0(Unkstruct_80126B58 *a0);
extern void func_80150BC8(s32 *a0);
extern s32 func_80150480(Unkstruct_80126B58 *a0);
extern u16 D_800AE6DC;
extern void func_80150C48(Unkstruct_80126B58 *a0);
extern int func_80151184(int arg, int a1, int a2);
extern int func_80150CA0(int arg);
extern void func_80150EC4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80150CC4(s32 a);
extern void func_80150CE4(s32 a);
extern void func_80150D04(s32 a);
extern void func_80150D24(s32 a);
extern void func_80150D44(s32 a);
extern void func_80150D64(s32 a);
extern void func_80150D84(s32 a);
extern void func_80150DA4(s32 a);
extern void func_80150DC4(s32 a);
extern void func_80150DE4(s32 a);
extern void func_80150E04(s32 a);
extern void func_80150E24(s32 a);
extern void func_80150E44(s32 a);
extern void func_80150EC4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80150E64(s32 a0);
extern void func_80150E84(s32 a0);
extern void func_80150EA4(s32 a0);
extern u8 D_800AE6C0;
extern s16 D_800AE6C8;
extern s16 D_800AE6CA;
extern s16 D_800AE6CC;
extern s32 D_800AE6C4;
extern s16 D_800AE6CE;
extern u8 D_800AE6BE;
extern u8 D_801201F8[];
extern void func_80150F78(void);
extern void func_80150F80(s32 a0);
extern int func_80150FB4(int arg);
extern void func_80150FD8(s32 a0);
extern int func_80151014(int arg);
extern void func_80151038(s32 a0);
extern int func_80151070(int arg);
extern int func_80151094(int arg);
extern void func_801510B8(void);
extern void func_801510C0(void);
extern int func_801510C8(int arg);
extern int func_801510EC(int arg);
extern s32 func_8012DB84(void);
extern s32 func_80151110(void);
extern void func_80151130(void);
extern int func_80151138(int arg);
extern void func_8015115C(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_80151164(s32 a0, s32 a1);
extern s32 func_80151184(s32 arg0, s32 arg1, s32 arg2);
extern void func_801511A8(Unkstruct_80126B58 *a0);
extern void func_801511C4(Unkstruct_80126B58 *a0);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern int func_801511E0(Unkstruct_80126B58 *arg);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern void func_80151238(Unkstruct_80126B58 *a0);
extern void func_8015126C(Unkstruct_80126B58 *p);
extern void func_80151780(Unkstruct_80126B58 *a0);
extern void func_801516F0(Unkstruct_80126B58 *a0);
extern void func_8015173C(Unkstruct_80126B58 *a0);
extern s16 D_8011DB1A;
extern s32 D_80127518;
extern s32 D_801151FC;
extern s32 func_801725CC(Unkstruct_80126B58 *a0);
extern s32 func_80029D3C(s32 n);
extern void func_80151878(void);
extern void func_80153B58(Unkstruct_80126B58 *a0);
extern s32 func_80151880(Unkstruct_80126B58 *a0);
extern s32 func_801518D8(Unkstruct_80126B58 *a0);
extern void func_80151944(Unkstruct_80126B58 *a0);
extern s32 func_80151924(void);
extern s32 func_8014E934(Unkstruct_80126B58 *a0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern void func_801519C8(Unkstruct_80126B58 *a0);
extern void func_80151980(s32 a0);
extern M2C_UNK D_800D5880;
extern s32 D_800D58AC;
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801519C8(Unkstruct_80126B58 *arg0);
extern void func_80151C54(s32 a0);
extern void func_801542DC(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8015BDD0(Unkstruct_80126B58 *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
extern u8 D_800D46E4[];
extern void func_80151AE4(Unkstruct_80126B58 *arg0);
extern void (*D_80186A20[])(void);
extern void func_80151D24(Unkstruct_80126B58 *a0);
extern void func_80151DB0(Unkstruct_80126B58 *a0);
extern void func_80151D60(Unkstruct_80126B58 *a0);
extern s32 func_80172630(Unkstruct_80126B58 *a0);
extern s32 D_80062C14;
extern void func_80151DB0(Unkstruct_80126B58 *param_1);
extern void func_80151E78(s32 *a0);
extern void func_80151ECC(Unkstruct_80126B58 *a0);
extern void func_80151FB4(Unkstruct_80126B58 *a0);
extern void func_80151F38(Unkstruct_80126B58 *a0);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void func_80153C18(void);
extern void (*D_80186A44[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80186A34;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80186A58[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80186A64[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80186A74[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80186A8C[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80186A7C;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80186AA0[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80186ABC[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80186AAC;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80186AD0[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80186AE4[])(void);
extern void func_80153320(Unkstruct_80126B58 *a0);
extern void func_801533A4(s32 a0);
extern void func_8015335C(s32 a0);
extern void func_80153410(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_5(Unkstruct_80126B58 *a0);
extern void func_80153550(s32 a0);
extern void func_801534D8(Unkstruct_80126B58 *a0);
extern void (*D_8011DB28)(s32 a0);
extern s32 func_801536DC(s32 param_1);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 func_80153978(s32 a0, u16 *src);
extern s32 func_80133784(s32 a0, SVECTOR *src, SVECTOR *dst);
extern s32 func_801539F8(Unkstruct_80126B58 *a0, void *a1);
extern s32 func_801539F8(Unkstruct_80126B58 *a0, void * a1);
extern s32 func_8016DA04(s32 a0);
extern s32 func_80153BD8(void *a0);
extern s32 func_80153BF0(s32 a0);
extern void func_80153C18(void);
extern u16 D_8011F748;
extern void func_80153C30(void);
extern void func_80153C74(s16 a0, s16 a1);
extern s16 D_8011DB18;
extern void func_80153C44(int a0, int a1, s16 a2);
extern s16 D_8011DB0C;
extern s32 D_80115210;
extern void func_80153C8C(void);
extern void func_80153C9C(void);
extern s32 func_80153CBC(void);
extern s32 D_80186AF8;
extern void (*D_80186B20[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80186B00;
extern void func_80153D7C(s32 param_1);
extern void func_8015410C(s32 a0);
extern void func_80153E00(Unkstruct_80126B58 *param_1);
extern void func_80151664(s32 a0v);
extern void func_80154134(Unkstruct_80126B58 *a0);
extern void func_80154190(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80154218(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void guess_SetAnimFromIndex(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern s32 func_801549F8(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_801542A4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801542A4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8015430C(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_8015430C(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_8015444C(void *a0, s32 *a1, s32 *a2, s32 *a3);
extern s32 func_80154358(Unkstruct_80126B58 *arg0);
extern void func_80154AB4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80154B20(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_80154AE0(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_80154B7C(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80154BC8(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_80154B98(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern u8 D_800D8D10[];
extern s16 D_80078E9E;
extern void func_801550FC(s32 a0);
extern void func_80154ED8(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80154F9C(Unkstruct_80126B58 *a0);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_801550FC(s32 arg0);
extern s32 func_8001D150(s32, s32);
extern void func_8001D130(int, int);
extern void func_80155150(Unkstruct_80126B58 *param_1);
extern s32 guess_g_PlayerTmdList[]; // Names ledger: config/names.tsv guess_g_PlayerTmdList
extern void func_801552F4(Unkstruct_80126B58 *a0);
extern void func_80155344(Unkstruct_80126B58 *a0);
extern s32 func_80155394(s32 *a0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32);
extern int (*D_80186B6C[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_80186B70[])(void);
extern s32 func_80161104(void);
extern void func_801555F4(Unkstruct_80126B58 *);
extern void func_801555BC(void *a0);
extern s32 func_80155800(Unkstruct_80126B58 *arg0);
extern int func_80155A44(int param_1);
extern int func_80161208(void *a0);
extern u8 D_800D4DA8[];
extern void func_80155B20(Unkstruct_80126B58 *a0);
extern s32 D_800D4DB4;
extern void func_80155B9C(Unkstruct_80126B58 *a0);
extern u8 D_800D4DD4[];
extern void func_80155C0C(Unkstruct_80126B58 *a0);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
extern s32 D_800D4DF4;
extern void func_80155C64(Unkstruct_80126B58 *a0);
extern void guess_EnterState11(s32 *a0);
extern void func_80155D70(Unkstruct_80126B58 *param_1);
extern void func_80155E30(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_80155EA4(Unkstruct_80126B58 *arg0);
extern void func_80155F58(void);
extern s32 func_80155F80(Unkstruct_80126B58 *a0);
extern s32 func_80155F60(void);
extern s32 func_80155F80(Unkstruct_80126B58 *a0);
extern int func_80155FB0(int arg, int a1);
extern int func_80155FD4(Unkstruct_80126B58 *arg, int a1);
extern void func_80156044(int arg, int a1);
extern s32 func_80029B4C(s32 a0, s32 a1);
extern s32 func_80029BC8(s32 a0, s32 a1);
extern s32 func_80029C44(s32 a0, s32 a1);
extern s32 func_8015640C(s32 a0, s32 a1);
extern s32 rand(void);
extern u32 func_8015616C(s32 param_1, u16 param_2);
extern u16 guess_RollActorEventValue(u16 param_1);
extern s32 func_801564B0(Unkstruct_80126B58 *a0);
extern s32 func_8002A1B4(void);
extern s32 func_8002A400(void);
extern s32 func_8002A670(void);
extern s32 func_8002A8E0(void);
extern s32 D_801151E0[];
extern s32 func_801565C0(s32 arg0);
extern void func_80156A14(Unkstruct_80126B58 *a0);
extern void func_80156648(Unkstruct_80126B58 *a0);
extern u8 D_8011DAD8[];
extern s32 func_8014C568(s16 *a0, s16 *a1);
extern void func_801567BC(s32 a0);
extern u8 D_80126730[];
extern void func_80156848(s32 param_1, Rec14_80156044 *param_2, s32 arg2);
extern unsigned char D_8011520C[];
extern unsigned short D_80186FD4[];
extern void func_80156A1C(s32 param_1, s32 param_2);
extern s32 D_801150E0[];
extern void func_80156A88(s32 a0, Rec14_80156044 *a1);
extern void func_80156B74(Unkstruct_80126B58 *param_1, u32 param_2, u8 *param_3);
extern void func_80156ECC(int param_1, int param_2, SVECTOR *param_3, SVECTOR *param_4, SVECTOR *param_5);
extern void func_80156FA8(SVECTOR *param_1, s16 *param_2, s16 *param_3);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80135004(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern u32 func_801571C4(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801575E4(Unkstruct_80126B58 *a0);
extern void func_801574DC(s32 *a0);
extern void func_80157544(void *a0);
extern void (*D_80186FE4[])(void);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);      /* defined  */
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);      /* declared */
extern void func_8015BDD0(Unkstruct_80126B58 *a0);     /* defined  */
extern void func_801575E4(Unkstruct_80126B58 *a0);    /* defined  */
extern void func_80157580(s32 arg0);
extern u8 D_800D4F14[];
extern void func_801576A8(Unkstruct_80126B58 *arg0);
extern s32 func_8015773C(Unkstruct_80126B58 *arg0);
extern s32 func_8015771C(u8 *a0);
extern s32 func_8015773C(Unkstruct_80126B58 *arg0);
extern int D_801B1D00;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018700C[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80186FEC;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80186FFC;
extern void func_8015795C(int param_1);
extern void func_80161D20(s32 a0, s32 a1);
extern void func_80157A8C(Unkstruct_80126B58 *a0);
extern void func_8016706C(s32 a0);
extern u8 D_800D51AC[];
extern void func_80157AC8(Unkstruct_80126B58 *param_1);
extern void func_80157B74(int param_1);
extern s32 func_8016158C(void *a0);
extern void func_8015BE04(s32 *a0);
extern void func_80157BC8(Unkstruct_80126B58 *a0);
extern void func_80157CCC(s32 a0);
extern void func_80157DC4(Unkstruct_80126B58 *a0);
extern void func_80157FC4(void *a0);
extern void func_80157D74(u16 *a0);
extern void (*D_8018704C[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80187054[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80187020;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80187060[])(void);
extern void func_8015824C(void *a0);
extern void func_801582C0(void *);
extern void func_80158288(void *a0);
extern u8 D_800D52A8[];
extern void func_801585A4(Unkstruct_80126B58 *a0);
extern void func_801582C0(void *a0);
extern s32 func_801585AC(Unkstruct_80126B58 *a0);
extern u8 D_800D52E8[];
extern void func_80158344(Unkstruct_80126B58 *a0);
extern s32 func_801615C4(Unkstruct_80126B58 *arg0, s32 arg1);
extern u8 D_80187030;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801B1D08;
extern s32 D_801B1D14;
extern s32 D_801B1D18;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018709C[])(s32 *);
extern void func_80158AE4(Unkstruct_80126B58 *a0);
extern void func_80158AB4(void *a0);
extern void func_8016F264(void);
extern void func_80165840(void);
extern void func_801658DC(void);
extern void func_80165A78(Unkstruct_80126B58 *arg0);
extern void func_80158AE4(Unkstruct_80126B58 *a0);
extern M2C_UNK D_800D58D8;
extern void func_80158BB0(void *arg0);
extern s32 func_80159404(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80158C40(s32 *a0);
extern void func_80158CD8(Unkstruct_80126B58 *a0);
extern s32 func_80159434(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80158D60(Unkstruct_80126B58 *a0);
extern M2C_UNK D_800D5904;
extern void func_80158E24(Unkstruct_80126B58 *a0);
extern s32 D_80187070[];
extern int rand(void);
extern s32 guess_OpenTextWindow(s32 a0);
extern void func_80158F00(int param_1);
extern u8 guess_g_StartPromptText[]; // Names ledger: config/names.tsv guess_g_StartPromptText
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
extern s32 func_80159464(void);
extern void func_801594E8(Unkstruct_80126B58 *, s32);
extern void func_80158FA4(s32 param_1);
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern u8 D_80110C94[];
extern u8 D_80110CD4[];
extern void func_80159070(Unkstruct_80126B58 *a0);
extern s32 func_80029A94(s32);
extern void func_80175454(void);
extern void func_800298BC(void *);
extern void func_8002992C(s32);
extern void func_800CF804(void);
extern void func_800CF818(void);
extern u8 D_80110D0C[];
extern void func_80159120(Unkstruct_80126B58 *a0);
extern void func_801592CC(Unkstruct_80126B58 *a0);
extern u8 guess_g_EventSubStep; // Names ledger: config/names.tsv guess_g_EventSubStep
extern s32 D_801B1D10;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_801872EC[])(void);
extern void func_80159698(void *a0);
extern s32 func_801596D4(Dst *a0);
extern void func_80174B6C(void);
extern void func_80129248(s16 a0);
extern void func_8013C938(void);
extern void func_8013CB20(void);
extern void func_8013C98C(void);
extern void func_8002850C(s32, s32, s32);
extern void guess_SetFlatLightOrDefault(s32, void *);
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern s16 D_800B9B00;
extern u16 D_801270C0;
extern u32 guess_g_PlayerModelObject[]; // Names ledger: config/names.tsv guess_g_PlayerModelObject
extern char D_8018710C[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80187390[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_801874E4[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80187300;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(Unkstruct_80126B58 *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_801874EC[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80187310;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80187330;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(Unkstruct_80126B58 *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_801874F4[])(void);
extern void func_8015ADB0(Unkstruct_80126B58 *);
extern void func_8015AD78(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *arg0);
extern s32 D_800D4A9C;
extern int func_8015B6F4(Unkstruct_80126B58 *param_1);
extern u8 D_800D4F8C[];
extern s32 func_8015B7B4(s32 a0);
extern u8 D_800D4BE0[];
extern int func_8014A51C(int param_1);
extern s32 func_8015B858(Unkstruct_80126B58 *a0);
extern s32 D_800D4B48;
extern void func_8015B8F8(Unkstruct_80126B58 *a0);
extern void func_8015BD8C(Unkstruct_80126B58 *a0);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_8015BE38(Unkstruct_80126B58 *a0);
extern s32 func_8015BE74(void);
extern void func_80161124(void *a0);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern s32 func_8015AE2C(s32 arg0);
extern s32 func_8015BEC4(void);
extern s32 func_8015B950(s32 arg0);
extern s32 func_8015BEE4(void);
extern void func_8015BF04(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015BFF4(void *a0);
extern void func_8015BF7C(s32 *a0);
extern void func_8015C030(Unkstruct_80126B58 *a0, Vec3s *a1);
extern void func_8015BFB0(s32 *a0, s32 a1);
extern void (*D_8018751C[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80187528[])(void);
extern void func_8015C788(s32);
extern void func_8015C750(s32 a0);
extern void func_8015CB94(Unkstruct_80126B58 *a0);
extern void func_8015CBCC(void);
extern void func_8015CBD4(void);
extern void func_8015CBDC(void);
extern void func_8015CBE4(void);
extern void func_8015CBEC(void);
extern void func_8015CBF4(void);
extern void func_8015CBFC(void);
extern void func_8015CC04(void);
extern void func_8015CC0C(s32 *param_1);
extern void func_8015CC74(Unkstruct_80126B58 *a0);
extern void func_8015CC40(s32 *a0);
extern s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
extern s32 func_8015CCB0(void);
extern s32 func_801725E0(Unkstruct_80126B58 *a0);
extern s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
extern s32 func_8015CD20(s32 arg0);
extern void func_8015CF24(s32 a0);
extern void func_8015D01C(int param_1);
extern void func_8015CF58(s32 *param_1);
extern void func_8015CFC0(s32 *a0);
extern void func_8015CF8C(s32 *a0);
extern void func_8015CFFC(void);
extern void func_8015D01C(int param_1);
extern void (*D_8018739C[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_801875CC;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_801866B0[];
extern void func_8015D414(int param_1);
extern void func_8015D57C(Unkstruct_80126B58 *arg0);
extern void func_8015D480(s32 *a0);
extern s32 func_8015D4E8(s16 *a0);
extern void func_8015D4B4(s16 *a0);
extern void func_8015D524(s32 arg0);
extern void func_8015D544(s32 a0);
extern void func_801746DC(void);
extern void func_8015D57C(Unkstruct_80126B58 *arg0);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *, int);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern unsigned char D_801875E0[];
extern void func_8015D5E8(int param_1);
extern int func_8015E0D4(Unkstruct_80126B58 *);
extern void guess_SetTexAnimAndReleaseGrab(s32 a0);
extern void func_8015DB6C(Unkstruct_80126B58 *a0);
extern void func_8015DA90(s32 *a0);
extern void func_8015DAF8(Unkstruct_80126B58 *a0);
extern void func_8015DB6C(Unkstruct_80126B58 *a0);
extern void func_8015DB34(s32 a0);
extern void func_8015DCB8(Unkstruct_80126B58 *a0);
extern void func_8014BD60(void *a0, s32 a1);
extern int func_8015DD74(Unkstruct_80126B58 *);
extern void func_8015DBD4(void *arg0);
extern int func_8015DC84(int a0);
extern s8 D_8018761C[];
extern void func_8015DCB8(Unkstruct_80126B58 *param_1);
extern int func_8015DD74(Unkstruct_80126B58 *arg0);
extern void func_8015DECC(Unkstruct_80126B58 *a0);
extern void func_8015DDF0(s32 *a0);
extern void func_8015DE58(Unkstruct_80126B58 *a0);
extern void func_8015DECC(Unkstruct_80126B58 *a0);
extern void func_8015DE94(s32 a0);
extern void func_8015E018(Unkstruct_80126B58 *a0);
extern void func_8015DF34(void *arg0);
extern int guess_SetTexAnimAndReleaseGrab_2(int a0);
extern void func_8015E018(Unkstruct_80126B58 *param_1);
extern int func_8015E0D4(Unkstruct_80126B58 *a0);
extern void func_8015E22C(Unkstruct_80126B58 *a0);
extern void func_8015E150(s32 *a0);
extern s32 func_8015E1B8(Unkstruct_80126B58 *a0);
extern void func_8015E184(s32 *arg0);
extern void func_8015E22C(Unkstruct_80126B58 *a0);
extern void func_8015E1F4(s32 a0);
extern u8 D_800D4FF4[];
extern u8 D_800D5098[];
extern u8 D_800D5060[];
extern s32 func_8014A850(Unkstruct_80126B58 *param_1);
extern void func_8015E40C(Unkstruct_80126B58 *a0);
extern void func_8015E588(void);
extern void func_8015E4B0(Unkstruct_80126B58 *a0);
extern void func_8015E288(Unkstruct_80126B58 *a0);
extern u16 D_80187664;
extern u16 D_80187666;
extern u16 D_80187668;
extern s32 D_8018766C;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80187674;
extern void func_8015E5B0(Unkstruct_80126B58 *self);
extern void func_8015E714(Unkstruct_80126B58 *a0);
extern void func_8015E95C(s32);
extern void func_8015E84C(s32 *a0);
extern void func_8015E8E8(s32 *a0);
extern void func_8015E9B8(s32 *a0);
extern void func_8015E8B4(s32 *a0);
extern void func_8015E924(s32 a0);
extern void func_8015E95C(s32 a0);
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
extern void func_80160818(s32 *a0);
extern void func_8015ED6C(Unkstruct_80126B58 *a0);
extern void func_8015EE7C(s32);
extern void func_8015EDA0(s32 *a0);
extern s32 func_8015EE08(Unkstruct_80126B58 *a0);
extern void func_8015EDD4(s32 *arg0);
extern void func_8015EE44(s32 a0);
extern int D_800D4C48;
extern int D_80187380;
extern void func_8015EE7C(s32 param_1);
extern void func_8015EEE0(void *arg0);
extern void func_8015EF9C(void);
extern void func_8015F080(Unkstruct_80126B58 *a0);
extern void func_8015EFA4(s32 *a0);
extern void func_8015F00C(s32 *a0);
extern void func_8015EFD8(s32 *a0);
extern void func_8015F048(s32 a0);
extern void func_8015F080(Unkstruct_80126B58 *a0);
extern s32 D_80062BE8;
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern s32 func_80161208(void *a0);
extern void func_8015F118(void *a0);
extern void func_8015F260(Unkstruct_80126B58 *a0);
extern void func_8015F380(Unkstruct_80126B58 *arg0);
extern void func_8015F2BC(s32 *a0);
extern void func_8015F324(s32 *a0);
extern void func_8015F2F0(s32 *a0);
extern void func_8015F360(void);
extern s32 func_801725B8(Unkstruct_80126B58 *a0);
extern void func_8015F380(Unkstruct_80126B58 *arg0);
extern void func_8015F738(s32 *a0);
extern void func_8015F848(s32 *a0);
extern void func_8015F76C(s32 *a0);
extern s32 func_8015F7D4(s32 a0);
extern void func_8015F7A0(s32 *arg0);
extern void func_8015F810(s32 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *);
extern void func_8015F89C(void *arg0);
extern void func_8015F948(s32 *param_1);
extern void func_8015F9A4(void *arg0);
extern void func_8015FA24(s32 arg0);
extern void func_8015FBE0(s32 *a0);
extern void func_8015FA44(s32 *a0);
extern void func_8015FAAC(Unkstruct_80126B58 *a0);
extern void func_8015FA78(s32 *a0);
extern s32 func_801612B8(void *a0, s32 a1);
extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void func_8015FAE8(void *arg0);
extern void func_8015FCC8(void *param_1);
extern unsigned int D_801876F8[];
extern void func_8015FD74(int param_1);
extern s32 func_80028DE0(void);
extern u8 func_80165700(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8015FDCC(s32 a0);
extern u8 D_80078EC2;
extern u8 func_801656E8(void *a0, s32 a1);
extern void func_80165670(s32 a0, s32 a1);
extern void func_8016004C(Unkstruct_80126B58 *a0);
extern void func_8015FF20(void *param_1);
extern void func_801601AC(s32 *a0);
extern void func_801600D0(s32 *a0);
extern void func_80160138(Unkstruct_80126B58 *a0);
extern void func_80160104(s32 *a0);
extern void func_80160174(s32 *a0);
extern void func_801601E4(Unkstruct_80126B58 *a0);
extern void func_80160244(Unkstruct_80126B58 *a0);
extern void func_8016032C(void);
extern void func_80160410(Unkstruct_80126B58 *a0);
extern void func_80160334(s32 *a0);
extern void func_8016039C(s32 *a0);
extern void func_80160368(s32 *a0);
extern void func_801603D8(s32 *a0);
extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
extern void func_80160410(Unkstruct_80126B58 *a0);
extern void func_801607B8(s32 *a0);
extern void func_801608C0(Unkstruct_80126B58 *a0);
extern void func_801607E4(s32 *a0);
extern void func_8016084C(s32 *a0);
extern void func_80160888(s32 *a0);
extern void func_80160A28(Unkstruct_80126B58 *a0);
extern void func_80160A74(s32 *a0);
extern void func_80160BB4(Unkstruct_80126B58 *a0);
extern void func_80160ACC(s32 *a0);
extern s32 func_80160B34(Unkstruct_80126B58 *a0);
extern void func_80160B00(s32 *arg0);
extern void func_80160B70(Unkstruct_80126B58 *a0);
extern void func_80160C28(Unkstruct_80126B58 *arg0);
extern void func_80160CB4(Unkstruct_80126B58 *a0);
extern void func_80160D10(void *arg0);
extern void func_80160DEC(Unkstruct_80126B58 *a0);
extern void func_80160F00(void* arg0);
extern void func_80160E3C(s32 *a0);
extern void func_80160EA4(Unkstruct_80126B58 *a0);
extern void func_80160E70(s32 *a0);
extern void (*D_801877A8[])(void);
extern void func_80160EA4(Unkstruct_80126B58 *a0);
extern void func_80160EE0(void);
extern void func_80160F00(void* arg0);
extern s32 func_800D0F4C(s32 a0);
extern u8 D_80110EC0;
extern void func_80160F70(Unkstruct_80126B58 *a0);
extern void func_80160FE0(s32 *a0);
extern void func_80161034(void *a0);
extern void func_80161094(Unkstruct_80126B58 *a0);
extern void func_801610FC(void);
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);
extern s32 func_80161A60(Unkstruct_80126B58 *a0);
extern s32 func_8016130C(void *a0, s32 a1);
extern s32 func_80161240(void *a0);
extern int func_80161374(Unkstruct_80126B58 *param_1, unsigned int param_2);
extern s32 func_80161278(void *a0);
extern s32 func_801612B8(void * a0, s32 a1);
extern s32 func_8016163C(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80161774(Unkstruct_80126B58 *a0, u32 a1);
extern s32 func_8016197C(s32 a0, s32 a1);
extern s32 func_80161488(Unkstruct_80126B58 *a0);
extern s32 func_80161888(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801614E4(void *a0);
extern int func_8016191C(void *a0, s32 a1);
extern s32 func_8016151C(void *a0);
extern void func_80161554(void *a0);
extern s32 func_801615C4(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_801619A4(Unkstruct_80126B58 *a0);
extern s32 func_80161A00(Unkstruct_80126B58 *a0);
extern s32 func_80161A30(Unkstruct_80126B58 *a0);
extern s32 func_801497A8(Unkstruct_80126B58 *a0);
extern int guess_TryStartCircleAction(void *param_1);
extern u16 D_801877D8[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018783C;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801B1D20[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80187860[])(void);
extern void func_80162330(void *a0);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern s32 func_8016236C(Dst *a0);
extern void func_800D0C48(s32 a0);
extern s32 func_801623B8(s32 *a0);
extern s32 func_800167F0(s32 a0);
extern s32 func_80162414(void);
extern s32 func_80162438(s32 _unused0);
extern int guess_GetTimeUntilGameVar12(void);
extern void func_80162714(void);
extern int D_801B1D78[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_801878A8[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80187898;
extern s32 D_800B5CBC;
extern u8 D_800B5CDF;
extern s32 D_800B5CEC;
extern void func_80162870(s32 param_1);
extern void func_801628F4(Unkstruct_80162870 *a0);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern void func_80162AC0(Unkstruct_80162870 *a0, s8 a1);
extern s32 func_80162AE0(u8 *a0);
extern void func_80162AF4(void);
extern void func_80162CC4(void);
extern void (**D_80126D40)(Ent_80164930_80164930 *);
extern void func_80162B1C(void);
extern void func_80162D28(Ent_80164930_80164930 *a0);
extern void func_80162D88(s32 *a0);
extern void func_80162DE8(s32 *a0);
extern void func_80162E48(s32 *a0);
extern void func_80162EA8(s32 *a0);
extern void func_80162F60(Ent_80164930_80164930 *arg0, s32 arg1);
extern void func_80162F80(Ent_80164930_80164930 *arg0, s32 arg1);
extern void func_80162FA0(Ent_80164930_80164930 *arg0, s32 arg1);
extern void func_80162F08(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_AddVelocityToPos_2(void *a0);
extern void func_80162FF4(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_801630C4(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80163194(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4);
extern void func_8016325C(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80163234(s32 a0);
extern Unkstruct_801202A0 *D_80115100[];
extern Unkstruct_801202A0 *func_801632E0(Ent_80164930_80164930 *arg0);
extern s32 D_80115200;
extern s32 func_801632F0(Ent_80164930_80164930 *arg0);
extern u16 D_80126B18[];
extern void func_80163328(Ent_80164930_80164930 *arg0);
extern s32 func_801633A8(s32 arg0);
extern s32 func_80163408(Ent_80164930_80164930 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void func_80163534(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 * a5);
extern s32 func_8016345C(Ent_80164930_80164930 *a0, u16 a1, s32 a2, u16 a3, s32 a4);
extern char D_801B159C[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_801878B0[])(void);
extern void func_80163A58(Unkstruct_80126B58 *a0);
extern void func_80163A94(Ent_80164930_80164930 *param_1);
extern void func_80163C2C(Ent_80164930_80164930 *param_1);
extern void func_80163EC8(s32 param_1);
extern void func_80164270(s32 *a0);
extern void func_80164418(Ent_80164930_80164930 *s0);
extern s32 func_80163764(Ent_80164930_80164930 *a0);
extern void func_801642AC(Ent_80164930_80164930 *a0);
extern void func_8016432C(Ent_80164930_80164930 *a0);
extern void func_80164410(void);
extern s32 func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80164530(Ent_80164930_80164930 *arg0);
extern void (*D_80187904[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_801878CC;
extern s16 D_80187900;
extern s16 D_801878FE;
extern s16 D_801878FC;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80187910[])(void);
extern void func_80164BA0(Unkstruct_80126B58 *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801B1DD8;
extern u8 D_801B1DD9;
extern u8 D_801B1DDA;
extern u8 D_801B1DDB;
extern u8 D_801B1DDC;
extern u8 D_801B1DDD;
extern u8 D_801B1DDE;
extern u8 D_801B1DDF;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80187920[])(void);
extern void func_80164EA4(void *a0);
extern void func_80165124(Ent_80164930_80164930 *a0);
extern void func_80164EE0(int param_1);
extern void func_80165140(s32 a0);
extern void func_801651B8(void *a0);
extern void func_80164F44(Ent_80164930_80164930 *arg0);
extern void func_80165024(void *a0);
extern void func_80165064(Ent_80164930_80164930 *a0);
extern void func_801650C4(Ent_80164930_80164930 *a0);
extern void func_80165140(s32 param_1);
extern void func_80165240(s32 a0, s32 a1, s32 a2);
extern s32 D_801B1E18;
extern void func_801651B8(void * param_1);
extern u8 D_80126CF8;
extern void func_8016533C(void);
extern void func_801653F4(s32 a0);
extern void func_80165580(s32 a0);
extern void func_80165374(Unkstruct_80126B58 *a0);
extern void func_80165580(s32 _arg0);
extern void func_801653B8(s32 *a0);
extern s32 func_80165624(void *a0);
extern u8 D_80078EC5;
extern void (*D_80187964[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_801879E0[];
extern s32 D_80187A00[];
extern u8 D_80187A7C[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80187A9C[];
extern u8 D_80187ABC[];
extern void func_800CAF6C(Unkstruct_80126B58 *a0);
extern void func_80165770(void);
extern void func_801657D8(void);
extern u8 D_80078EC3;
extern void func_801657A0(void);
extern s32 D_80078EA0;
extern s32 D_80078EA8;
extern u8 D_80078EBB;
extern s32 D_80078ED4;
extern s32 D_80078ED8;
extern s32 D_80078EDC;
extern u8 D_80078EE0;
extern void func_80165874(void);
extern s8 D_80078EC4;
extern void func_801658EC(void);
extern s32 func_80165900(void);
extern s32 func_80165910(void);
extern s32 D_8012672C;
extern s32 D_8012811C;
extern s32 D_80126B08;
extern void func_80165938(void);
extern void func_80165958(void);
extern s32 func_80165978(void);
extern void func_80165988(void);
extern s32 func_801659A8(void);
extern void func_801659B8(void);
extern s32 func_801659CC(void);
extern void func_80165A18(void);
extern s32 func_80165A50(s32 _arg0);
extern void func_80165AC8(void);
extern void func_80165A78(Unkstruct_80126B58 *arg0);
extern void (*D_80187B58[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80187BD4[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801B15AC;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80187BE0[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80187BE8[])(void);
extern void func_801663FC(Unkstruct_80126B58 *a0);
extern u8 D_800D387C[];
extern u8 D_800D3888[];
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_800D1FC8(s32 a0, s32 a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void func_801665B4(s32 *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_80166438(Unkstruct_8011D030 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void guess_AddVelocityToPos_4(void *a0);
extern void func_801665B4(s32 *a0);
extern void (*D_80187CB0[])(void);
extern void func_80166618(void *a0);
extern void (*D_80187CC0[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80187CD0[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80187CDC[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80187C3C[];
extern u8   D_80187C50[];
extern void func_80167DBC(s32 arg0, s32 arg1, s32 arg2);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_8016829C(Unkstruct_8011D030 *a0);
extern s32 func_80166690(s32 a0, s32 a1);
extern void func_80168328(Unkstruct_8011D030 *arg0);
extern void func_801683D8(Unkstruct_8011D030 *a0);
extern void func_801684B4(Unkstruct_8011D030 *a0);
extern void func_80168540(Unkstruct_8011D030 *a0);
extern void func_801685EC(s32 a0);
extern void func_80168640(Unkstruct_8011D030 *a0);
extern s32  RotMatrixX(s32 a0, void *a1);
extern void func_80168664(Unkstruct_8011D030 *arg0);
extern void (*D_80187CF4[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80187CFC[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80187D04[])(void);
extern void func_80168AA8(Unkstruct_80126B58 *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80187D0C[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80187D14[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80187D1C[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80187D24[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80187DD8[])(void);
extern void func_80169B80(Unkstruct_80126B58 *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80187DE0[])(void);
extern void func_80169F00(Unkstruct_80126B58 *a0);
extern char D_80187D90[];
extern char D_80187D50[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80187E18[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80187E24[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80187E6C[])(void);
extern void func_8016AB30(void *a0);
extern void func_8016B234(Unkstruct_8011D030 *param_1);
extern void func_8016AFB0(Unkstruct_8011D030 *a0);
extern void func_8016B114(Unkstruct_8011D030 *arg0);
extern s32 func_8016B448(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8016BA48(s32 a0);
extern void func_8016B3F4(void *a0);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_FreeSmallObjectAndParts(Unkstruct_8011D030 *a0);
extern s32 func_8016B448(Unkstruct_801202A0 *arg0, s32 arg1);
extern void (*D_80187EE8[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801B2138;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80187EDC[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80187F20[];
extern unsigned short D_80187F28[];
extern unsigned short D_80187F30[];
extern unsigned char D_801B2140[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801B2138;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80187F38[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801B2274;
extern M2C_UNK D_801B2278;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801B2200;
extern void (*D_80187F68[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801B227C[];
extern u8 D_801B2284[];
extern u8 D_801B2234[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80187F70[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80187F8C[])(void);
extern void func_8016D19C(Unkstruct_80126B58 *a0);
extern void (*D_80187F94[])(void);
extern void func_8016D428(void *a0);
extern void func_8016D464(Unkstruct_8011D030 *a0);
extern void func_8016D4DC(Unkstruct_8011D030 *a0);
extern void func_8016D5EC(s32 *a0);
extern short func_8016CBC0(void);
extern void func_8016D64C(int param_1);
extern void func_8016D778(s32 a0);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_8016D848(Unkstruct_8011D030 *a0);
extern void func_8016D984(Unkstruct_8011D030 *a0);
extern void func_8016DBD8(Unkstruct_8011D030 *a0);
extern void (*D_80187FFC[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80187FA0;
extern u8 D_80187FAC;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80188030[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80188038[])(void);
extern void func_8016DF20(Unkstruct_80126B58 *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018808C[])(void);
extern void func_8016E5B8(void *a0);
extern void func_8016E5F4(Unkstruct_8011D030 *arg0);
extern void func_8016E778(Unkstruct_8011D030 *param_1);
extern void func_8016E688(Unkstruct_8011D030 *a0);
extern void func_8016E6E4(Unkstruct_8011D030 *a0);
extern void func_8016E728(Unkstruct_8011D030 *a0);
extern void func_8016E7C8(Unkstruct_8011D030 *param_1, short *p1, unsigned int *p2);
extern void func_8016E778(Unkstruct_8011D030 *param_1);
extern void func_8016E7C8(Unkstruct_8011D030 *param_1, short *param_2, unsigned int *param_3);
extern struct Entry_8016E95C D_80115218[];
extern void func_8016E8F0(void);
extern void func_8016E918(short param_1, short param_2);
extern void func_8016E95C(void);
extern u16 D_801880C0[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_801880B0[];
extern void func_8016EB3C(s32 p);
extern void func_8016EBA8(u8 *param_1);
extern void func_8016ED6C(void);
extern s32 D_80126D70;
extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_8016ED8C(s32 a0, s32 a1, s32 a2);
extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern void func_8016EDBC(s32 a0, s32 a1, s32 a2);
extern void func_8016EE94(s32 a0, s32 a1);
extern void func_8016EDEC(s32 _arg0, s32 _arg1, s32 _arg2);
extern void func_8016EF78(s32 a0);
extern void guess_ReturnPlayerToStandingState(s32 _arg0, s32 _arg1, s32 _arg2);
extern void func_801726D0(void *a0);
extern s32 D_80126D50;
extern s32 D_80126D54;
extern u8 D_80126D6C;
extern u8 D_80126D6D;
extern u8 D_80126D6E;
extern s32 D_80126D5C;
extern s32 D_80126D60;
extern s16 D_80126D64;
extern s16 D_80126D66;
extern s16 D_80126D68;
extern s16 D_80126D6A;
extern u8 D_80126D1A;
extern s32 D_80127058;
extern s32 D_8012705C;
extern s32 D_80127060;
extern s32 D_80127064;
extern s32 D_80127068;
extern s32 D_8012706C;
extern s32 D_80127070;
extern s32 D_80127074;
extern s16 D_80126D20;
extern void func_8016EE94(s32 a0, s32 a1);
extern void func_8016EFC8(s32 *a0, s32 a1);
extern s32 func_8016EFA8(s32 a0);
extern void func_8016F094(Unkstruct_80126B58 *a0);
extern s32 func_8016F0AC(void);
extern s32 D_801880DC;
extern void func_8016F250(void);
extern void func_8016F288(void);
extern void func_8016F2A8(void);
extern void func_8016F2C8(void);
extern void func_8016F2EC(void);
extern void func_8016F30C(void);
extern void func_8016F330(void);
extern void func_8016F350(void);
extern void func_8016F374(void);
extern void func_8016F388(void);
extern void func_8016F398(void);
extern s32 func_8016F44C(s32 a0);
extern void func_8016F470(s32 a0);
extern s32 func_8016F410(s32 a0);
extern void func_80175414(s32 _arg0);
extern s32 func_8016F4C4(s32);
extern s32 func_8016F494(s32 a0);
extern void func_8016F0E4(Unkstruct_80126B58 *p);
extern s32 func_8016F4C4(s32 param_1);
extern void func_8016F4F4(void);
extern void func_801719A4(Unkstruct_80126B58 *a0, int a1);
extern void func_800D1724(s32 a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void *D_8011F738;
extern void func_8016F4FC(void *a0);
extern void func_8014708C(Unkstruct_80126B58 *arg0);
extern void func_8016F540(void *a0);
extern void func_8016F578(s32 *a0);
extern void func_8016F5B0(void *a0);
extern void func_80147060(Unkstruct_80126B58 *a0);
extern void func_8016F5E0(u8 *a0);
extern void func_8016F610(void *a0);
extern void func_8016F648(void *a0);
extern void func_8016F680(void *a0);
extern void func_8016F6B0(void *a0);
extern void (*D_80188154[])(void);
extern void func_8016F6E0(Unkstruct_80126B58 *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018815C[])(void);
extern void func_8016F798(Unkstruct_80126B58 *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80188164[])(void);
extern void func_8016F834(Unkstruct_80126B58 *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018816C[])(void);
extern void func_8016F8E4(Unkstruct_80126B58 *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80188174[])(void);
extern void func_8016F9C4(Unkstruct_80126B58 *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018817C[])(void);
extern void func_8016FA84(Unkstruct_80126B58 *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80188188[])(void);
extern void func_8016FB7C(Unkstruct_80126B58 *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80188194[])(void);
extern void func_8016FC90(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_801881A0[])(void);
extern void func_8016FDB4(Unkstruct_80126B58 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_801881B0[])(void);
extern void func_8016FF30(Unkstruct_80126B58 *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_801881C0[])(void);
extern void func_8016FFDC(Unkstruct_80126B58 *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_801881C8[])(void);
extern void func_80170150(Unkstruct_80126B58 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_801881D0[])(void);
extern void func_80170240(Unkstruct_80126B58 *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_801881D8[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_801881E0[])(void);
extern void func_801703E0(Unkstruct_80126B58 *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_801881E8[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_801881F0[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_801881F8[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80188200[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80188208[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80188210[])(void);
extern void func_80170810(void *a0);
extern void func_801708B0(void *a0);
extern u8 D_800D5DA8;
extern void func_8017084C(s32 a0);
extern u8 D_800D5A34[];
extern void func_80170AD8(Unkstruct_80126B58 *a0);
extern void func_80171904(s32 a0);
extern void func_80170B48(int a0);
extern void func_80170928(void);
extern u8 D_800D59EC[];
extern void func_80170970(void);
extern u8 D_800D599C[];
extern void func_801709B8(void);
extern u8 D_800D5934[];
extern void func_80170A00(void);
extern void func_80170A48(void);
extern u8 D_800D5DC0[];
extern void func_80170A90(void);
extern void (*D_80188218[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80188220[])(void);
extern void func_80170BD8(Unkstruct_80126B58 *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80188228[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80188230[])(void);
extern void func_80170D68(Unkstruct_80126B58 *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80188238[])(void);
extern void func_80170E34(Unkstruct_80126B58 *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern s32 func_800D0F8C(u8 arg0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80188240[])(void);
extern void func_80170EFC(Unkstruct_80126B58 *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80188248[])(void);
extern void func_80170FB0(Unkstruct_80126B58 *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80188250[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80188258[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80188260[])(void);
extern void func_801711C0(Unkstruct_80126B58 *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80188268[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80188270[])(void);
extern void func_801714E4(void *a0);
extern void func_8017162C(void *a0);
extern void func_80171520(Unkstruct_80126B58 *a0);
extern void func_801716AC(s32 a0, void *a1, s32 *a2);
extern s32 func_80012FC8(s32 a0, s32 a1, s32 a2, s32 a3);
extern u8 D_800A5E94;
extern u8 D_800A5E95;
extern u8 D_800A5E96;
extern void func_801716AC(s32 a0, void * a1, s32 * a2);
extern void func_800D0FE0(int a0);
extern void func_801717A0(void *a0);
extern void func_8013E588(void *a0);
extern void func_801717F4(void *a0);
extern void func_80171824(void *a0);
extern void func_80171854(void *a0);
extern void func_80171884(void);
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void func_8017196C(Unkstruct_80126B58 *a0, s8 a1);
extern void func_80171A04(Unkstruct_80126B58 *a0);
extern void func_80171A10(Unkstruct_80126B58 *a0);
extern void func_80171A34(Unkstruct_80126B58 *a0, s8 a1);
extern s32 func_80171A44(u8 *a0);
extern s32 func_80171A58(u8 *a0);
extern s32 func_80171A6C(u8 *a0);
extern void func_80171A80(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80171A88(Unkstruct_80126B58 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void func_80171B10(Unkstruct_80126B58 *a0);
extern void func_80171EC8(Unkstruct_80126B58 *a0);
extern s32 func_80171C64(Unkstruct_80126B58 *param_1, s32 param_2);
extern s32 func_80171D78(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern int func_8017250C(short *a0, short *a1);
extern s32 func_80171CC4(void * a0, void * a1);
extern s32 func_80171FFC(Unkstruct_80126B58 *a0, short *a1, s32 a2);
extern s32 func_80171D1C(void * a0, void * a1, s32 a2);
extern s32 func_8017248C(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern s32 func_80171E08(Unkstruct_80126B58 *arg0, SVECTOR *arg1, s32 arg2);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern void func_80172170(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_8017209C(Unkstruct_80126B58 *arg0, SVECTOR *arg1, s32 arg2, s32 arg3);
extern void func_801722CC(Unkstruct_80126B58 *a0);
extern void func_80172304(Unkstruct_80126B58 *a0);
extern void func_80172310(SVECTOR *a0);
extern void func_801723C4(Unkstruct_80126B58 *param_1, s32 param_2);
extern void func_80161C24(Unkstruct_80126B58 *, s32);
extern void func_80172414(Unkstruct_80126B58 *a0);
extern s32 func_801724EC(Unkstruct_80126B58 *a0);
extern s32 func_8017248C(Unkstruct_80126B58 *arg0, SVECTOR *arg1);
extern s32 func_80013450(s32);
extern s32 func_80172560(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern s32 func_8017261C(Unkstruct_80126B58 *a0);
extern s32 func_80172644(Unkstruct_80126B58 *a0);
extern s32 func_80172670(Unkstruct_80126B58 *a0);
extern s32 func_80172688(Unkstruct_80126B58 *a0);
extern s32 func_80172694(Unkstruct_80126B58 *a0);
extern s32 func_801726A0(Unkstruct_80126B58 *a0);
extern s32 func_801726AC(Unkstruct_80126B58 *a0);
extern s32 func_801726B8(Unkstruct_80126B58 *a0);
extern s32 func_801726C4(Unkstruct_80126B58 *a0);
extern s32 func_80172760(s32 a0);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
extern void (*D_80127088)(void);
extern s32 D_801270BC;
extern s16 D_80126B0C;
extern void func_801726D0(void * _arg0);
extern void func_80172710(void);
extern void func_80174684(void *);
extern void func_80172738(void);
extern SVECTOR D_80126B30;
extern s32 func_801727D0(Unkstruct_80126B58 *a0);
extern void func_80172780(SVECTOR *a0);
extern void func_80172844(u8 *a0);
extern void func_8017280C(u8 *a0);
extern void func_8017288C(void);
extern s32 func_801728E4(Unkstruct_80126B58 *a0);
extern void func_80172894(SVECTOR *a0);
extern void func_80172958(u8 *a0);
extern void func_80172920(u8 *a0);
extern s16 D_80126B36;
extern void func_80172958(u8 * a0);
extern void func_801729A8(void);
extern s32 func_801729F0(Unkstruct_80126B58 *a0);
extern s16 D_80126B34;
extern s16 D_80126B32;
extern void func_801729B0(s32 a0);
extern void func_80172A8C(Unkstruct_80126B58 *a0);
extern void func_80172A2C(Unkstruct_80126B58 *param_1);
extern void func_80172ACC(Unkstruct_80126B58 *a0);
extern void func_80172B0C(void);
extern s32 func_80172B44(void *a0);
extern void func_80172B14(s16 a0);
extern s32 D_801150F8;
extern void func_80172BC8(Unkstruct_80126B58 *a0);
extern void func_80172B80(u8 *a0);
extern void func_80172C48(void);
extern void (*D_801882B4[])(void);
extern void func_80172CA0(Unkstruct_80126B58 *a0);
extern void func_80172D14(u8 *a0);
extern void func_80172CDC(u8 *a0);
extern void func_80172D14(u8 * a0);
extern void func_80172D60(void);
extern s32 D_80127508;
extern s32 func_80172DAC(void *a0);
extern void func_80172D68(s32 a0);
extern void func_80172E20(u8 *a0);
extern void func_80172DE8(u8 *a0);
extern void func_80172E20(u8 * a0);
extern void func_80172E8C(void);
extern void func_8017303C(void *);
extern void func_80172E94(void);
extern void func_80172ED4(void);
extern void func_80172EFC(void);
extern void func_80172F24(void);
extern u8 D_800D47F4[];
extern void func_80172F4C(void);
extern void func_80172F9C(void);
extern u8 D_800D5C6C[];
extern void func_80172FEC(void);
extern s32 func_80173078(void *a0);
extern void func_8017303C(void * a0);
extern void func_801730FC(Unkstruct_80126B58 *a0);
extern void func_801730B4(s32 a0);
extern void func_8017316C(void);
extern s32 func_8017319C(void *a0);
extern void func_80173174(void);
extern u8 D_800D5AA0[];
extern void func_80173220(void *a0);
extern void func_801731D8(s32 *a0);
extern M2C_UNK D_80188278;
extern void func_80173220(void * arg0);
extern void func_80173294(void);
extern void func_801732C4(s32 *a0);
extern void func_8017329C(void);
extern void func_801732C4(s32 *a0);
extern void func_8017331C(s32 *a0);
extern void func_801732F4(void);
extern void func_8017331C(s32 *a0);
extern void func_80173374(s32 *a0);
extern void func_8017334C(void);
extern void func_80173374(s32 *a0);
extern void func_801733A4(void);
extern void func_801733CC(s32 a0);
extern void func_801734BC(s32 a0, SVECTOR *a1);
extern s16 D_80126B3E;
extern void func_80173460(s32 a0, SVECTOR *a1);
extern void func_801734BC(s32 arg0, SVECTOR *_unused1);
extern void (*D_801882E4[])(void);
extern void func_80173544(Unkstruct_80126B58 *a0);
extern void func_801735B8(Unkstruct_80126B58 *a0);
extern void func_80173580(u8 *a0);
extern s16 D_80126B40;
extern void func_801735EC(Unkstruct_80126B58 *a0);
extern void func_80173648(u8 *a0);
extern void func_801736A8(void);
extern s32 func_8014C118(void *a0, s32 a1, s32 a2);
extern s32 func_801736FC(Unkstruct_80126B58 *a0);
extern void func_801736B0(s32 a0, s32 a1);
extern void func_80173770(u8 *a0);
extern void func_80173738(u8 *a0);
extern void func_801723C4(Unkstruct_80126B58 *param_1, s32 param_2);
extern void func_801737B0(void);
extern s32 func_801737E8(void *a0);
extern void func_801737B8(s16 a0);
extern void func_8017385C(Unkstruct_80126B58 *a0);
extern void func_80173824(u8 *a0);
extern void func_801738D4(void);
extern s32 func_8017390C(void *a0);
extern void func_801738DC(s16 a0);
extern void func_80173980(Unkstruct_80126B58 *a0);
extern void func_80173948(u8 *a0);
extern void func_801739D8(Unkstruct_80126B58 *a0);
extern void func_80173A20(void);
extern s32 D_8012750C;
extern void func_80173A60(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_80173A28(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern void (*D_80188320[])(void);
extern void func_80173B4C(void *a0);
extern void func_80173BC0(u8 *a0);
extern void func_80173B88(u8 *a0);
extern void func_80173C64(u8 *a0);
extern void func_80173E1C(Unkstruct_80126B58 *a0);
extern s16 D_80126938;
extern s16 D_80126B3A;
extern s32 func_800D128C(s32, s32);
extern void func_80174158(Unkstruct_80126B58 *a0);
extern s32 func_8002A088(s32);
extern s32 func_8002A2D4(s32);
extern s32 func_8002A544(s32);
extern s32 func_8002A7B4(s32);
extern s32 func_80174188(s32 a0);
extern void func_801741A8(s32 a0);
extern s32  func_800D0EC4(void);
extern void func_800D0F0C(s32, s32);
extern void func_80145EE8(s32);
extern void func_80173EF8(Unkstruct_80126B58 *param_1);
extern s32 func_8014BCEC(s32, s32);
extern void func_801741A8(s32 _arg0);
extern s16 D_80126B3C;
extern s16 D_8011F9C8;
extern void func_801741EC(Unkstruct_80126B58 *a0);
extern void func_80174274(void);
extern s32 func_801742A4(void *a0);
extern void func_8017427C(void);
extern void func_80174318(u8 *a0);
extern void func_801742E0(u8 *a0);
extern void func_80174354(void);
extern s32 func_80174384(Unkstruct_80126B58 *a0);
extern void func_8017435C(void);
extern void func_801743F0(u8 *a0);
extern void func_801743C0(u8 *a0);
extern void func_801743F0(u8 * a0);
extern void func_80174430(void);
extern s32 func_80174474(Unkstruct_80126B58 *a0);
extern void func_80174438(s32 a0);
extern void func_801744E0(u8 *a0);
extern void func_801744B0(u8 *a0);
extern void func_80174524(void);
extern void func_80174554(s32 arg0);
extern void func_8017452C(void);
extern void func_80174554(s32 arg0);
extern void func_801745AC(s32 *a0);
extern void func_80174584(void);
extern void func_801745AC(s32 *a0);
extern void func_80174604(void);
extern void func_801745DC(void);
extern void func_80174630(void);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
extern void func_80174674(void);
extern void func_801746A4(void);
extern s32 func_800CF8CC(void);
extern void func_80174714(void);
extern s32 func_80174754(void);
extern s16 func_80174764(void);
extern s16 func_80174774(void);
extern s32 func_801747CC(Unkstruct_80126B58 *a0);
extern void func_80174784(void);
extern s32 func_801747AC(s32 a0);
extern s32 func_80174808(u8 *a0);
extern void func_8017481C(void);
extern s32 func_80174888(void *a0);
extern void func_80174824(void);
extern void func_8017484C(s32 a0);
extern void func_801748C4(Unkstruct_80126B58 *a0);
extern void func_801748E4(void);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern s32 func_8017496C(void *a0);
extern s32 D_80126954;
extern s32 D_80126950;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern void guess_SetMainCameraDefaults(void);
extern s32 func_801749C8(Unkstruct_80126948 *param_1);
extern s32 func_801749A8(s32 a0);
extern void func_80174BBC(Unkstruct_80126948 *a0);
extern void func_8012A0E0(void);
extern void func_80174BF4(void *a0);
extern void (*D_80188378[])();
extern void func_80174BF4(void * arg0);
extern s32 func_80174CB0(Unkstruct_80126948 *, s32);
extern s32 func_80174C60(s32 a0);
extern void func_80174C80(Unkstruct_80126948 *a0);
extern s32 D_8012697C;
extern u16 D_80126980;
extern s32 func_80174F28(Unkstruct_80126948 *a0);
extern void func_80174E9C(s32 a0);
extern void func_80174EF0(s32 a0, s16 a1);
extern s32 func_80175014(Unkstruct_80126948 *a0, Unkstruct_80180FE8 *a1, s32 a2);
extern void func_80174F64(Unkstruct_80126948 *a0);
extern void func_80174FBC(Unkstruct_80126948 *a0);
extern s32 func_8017509C(Unkstruct_80180FE8 *a0, s32 a1, SVECTOR *a2, SVECTOR *a3);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern void func_80175114(Unkstruct_80126B58 *a0);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern void func_80175150(s32 *a0);
extern void (*D_80188388[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80188390[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_801884F8[])();
extern void func_801758FC(void);
extern void func_80175820(void);
extern s32 func_801759D8(void);
extern void func_8017553C(s32 *param);
extern void func_801757A0(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80175590(Unkstruct_8011F7A8 *arg0);
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_801757A0(s32);
extern void func_80175624(void *a0);
extern void func_801757E0(int);
extern void func_80175668(void);
extern void (*D_80188504[])();
extern void func_80175690(s32 *param);
extern void func_80175DA8(s32 a0);
extern void func_80175AB8(s32 a0);
extern void func_80176144(s32 a0);
extern void func_801756E4(Unkstruct_8011F7A8 *arg0);
extern void func_80175798(void);
extern void func_80176734(s32 a0);
extern void func_80176218(s32 a0);
extern void func_80176D00(s32 a0);
extern void func_801757E0(s32 a0);
extern s32 func_80178004(s32 a0, s32 a1, s32 a2);
extern u8 D_8011F7B1;
extern u16 guess_g_HudHpPanelX; // Names ledger: config/names.tsv guess_g_HudHpPanelX
extern u16 guess_g_HudHpPanelY; // Names ledger: config/names.tsv guess_g_HudHpPanelY
extern s16 D_8011F81E;
extern void * func_80177784(Sp_80175DA8 *a0, s32 a1, s32 a2, s32 a3);
extern u32 guess_IntToBcd(s32 a0, s32 a1);
extern void *func_801777BC(Sp_80175DA8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern u16 guess_g_HudShownHp; // Names ledger: config/names.tsv guess_g_HudShownHp
extern u16 D_8011F82A;
extern u32 * func_80176D94(void *param_1, u32 param_2, s16 param_3_);
extern void func_801778A8(Sp_80175DA8 *param_1, unsigned int param_2, short param_3, short param_4);
extern void func_80176FF4(Sp_80175DA8 *a0);
extern u16 D_8011F830;
extern u16 D_8011F82E;
extern u32 * func_801770E0(void *param_1, u32 param_2, s16 param_3_);
extern void func_80177340(Sp_80175DA8 *a0);
extern u8 D_8011F837;
extern u8 guess_g_HudPlayerRecord; // Names ledger: config/names.tsv guess_g_HudPlayerRecord
extern u8 D_8011F7AB;
extern u32 * func_8017742C(u32 *param_1, s32 param_2, s32 param_3);
extern void func_801776EC(u8 *a0);
extern void * func_80177784(Sp_80175DA8 *a0, s32 a1, s32 a2, s32 a3);
extern uint * func_80177EA4(uint *param_1, int param_2, uint param_3, int param_4);
extern void func_80177F84(s32 param_1, s32 param_2);
extern u32 * func_80178298(Sp_80175DA8 *param_1, u8 *param_2, short param_3, short param_4);
extern M2C_UNK D_801B17F4;
extern void guess_ShowEneLabelAndValue(u16 *arg0);
extern void func_801787D4(void);
extern void func_8012A908(void);
extern void func_8017869C(Unkstruct_801202A0 *a0);
extern void func_80130D0C(Unkstruct_801202A0 *a0);
extern void func_8013E370(void);
extern s32 D_8011DB08;
extern void func_8017849C(void);
extern void func_8013E4B4(void);
extern s16 D_801270C4;
extern s32 D_801274D8;
extern s16 D_801270C2;
extern u8 D_801270C6;
extern u8 D_801270C7;
extern s32 D_801274DC;
extern s32 D_801274E0;
extern void func_80178608(void);
extern void func_80178744(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80178840(int param_1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern s16 D_801B3010;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801B29B8;
extern short D_801B3084;
extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80178D18(void);
extern void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_CloseTextWindowIfOpen(s32 a0);
extern void func_80179B74(u16 *p);
extern void func_80179D30(u16 *a0);
extern void func_80179D78(u16 *a0);
extern void func_80179B74(u16 *p);
extern void func_80179DCC(short a0);
extern void func_80179DF8(void);
extern void func_80179E1C(short a0);
extern void func_80179E48(s16 a0);
extern void func_80179E74(s16 a0);
extern void func_80179EA0(u16 *a0);
extern void func_80179B74(u16 *p);
extern void func_80179EE8(short a0);
extern void func_80179F14(s16 a0, s16 a1);
extern void func_80179F44(void);
extern void func_80179F6C(short a0);
extern void func_80179F98(u16 *a0);
extern void func_80179FEC(u16 *a0);
extern void func_8017A040(u16 *a0);
extern s32 D_801B2DE4;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801B2E0C;
extern void func_8017A144(s32 a0);
extern void func_8017A180(void);
extern void func_8017A1A8(void);
extern void func_8017A1D0(void);
extern void func_8017A1F8(void);
extern void func_8017A220(void);
extern void func_8017A248(void);
extern void func_8017A270(void);
extern void func_8017A298(void);
extern void func_8017A2C0(void);
extern void func_8017A2E8(void);
extern void func_8017A310(void);
extern void func_8017A338(void);
extern void func_8017A360(void);
extern void func_8017A388(void);
extern s16 D_801B2DC8;
extern s32 func_8017A3B0(void);
extern short D_801B2E04;
extern short D_801B2E00;
extern void func_800D0CA0(int);
extern s32 func_8001AAA0(s32 arg0);
extern int func_800D0CE0(void);
extern int func_8017A3D8(void);
extern void func_80172310(SVECTOR *a0);
extern void func_80172780(SVECTOR *a0);
extern void func_80172894(SVECTOR *a0);
extern void func_801729B0(s32);
extern void func_80172B14(s16);
extern void func_80172C50(SVECTOR *a0);
extern void func_80172D68(s32);
extern void func_801733FC(s32 a0, SVECTOR *a1);
extern void func_80173460(s32 a0, SVECTOR *a1);
extern void func_801734BC(s32, SVECTOR *);
extern void func_801736B0(s32, s32);
extern void func_801737B8(s16);
extern void func_801738DC(s16);
extern void func_80173A28(s32, s32, s32, s32, s32, s32);
extern void func_80174438(s32);
extern void func_8017A4AC(void);
extern s32 func_8017AD0C(s32 arg0);
extern s32 func_8017AD0C(s32);
extern s32 func_8017ADE8(s32 a0);
extern s32 func_8017AE08(void);


extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801B2FE0;
extern s16 D_801B2FE2;
extern s16 D_801B2FEC;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801B2FE0;

    switch (g[0]) {
    case 0:
    default:
        return;
    case 1:
        g[1] = (u16)g[1] - 1;
        if (g[1] <= 0) {
            ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u = (u16)g[2];
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s, g[2], 6);
            ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u =
                ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u + r;
        }
        return;
    case 2:
        guess_SetForwardVelocity(pv, (s32)g[4] << 8);
        guess_ApplyAccelAndVelocity(pv);
        CAST_SIGN(u16, pv, 0xA) -= 8;
        guess_SnapActorToGround((u8 *)pv);
        break;
    case 3:
        if (g[1] != 0) {
            if (g[5] != 0) {
                void *p = (void *)(pv + 4);
                if ((s16)func_80012A60(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s,
                                       (s16)guess_YawToPoint(p, &g[6])) < 0x100) {
                    g[1] = 0;
                }
                ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s =
                    guess_YawToPoint(p, &D_801B2FEC);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                CAST_SIGN(u16, pv, 0xA) -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801B2FE0+0xC == &D_801B2FEC; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801B2FE0 + 0xC)) < 0x101) {
                    D_801B2FE0 = 0;
                    D_801B2FE2 = 0;
                }
            }
            {
                s32 t = guess_YawToPoint((void *)(pv + 4), &g[6]);
                s32 r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s, t, g[3]);
                ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u =
                    ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u + r;
            }
            g[1] = (u16)g[1] - 1;
            if (g[1] > 0) {
                return;
            }
            g[1] = 0;
            return;
        }
        ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s =
            guess_YawToPoint((void *)(pv + 4), &D_801B2FEC);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        CAST_SIGN(u16, pv, 0xA) -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801B2FE0 + 0xC)) < 0x101) {
            D_801B2FE0 = 0;
            D_801B2FE2 = 0;
        }
        return;
    case 4:
        guess_ApplyAccelAndVelocity(pv);
    }
    g[1] = (u16)g[1] - 1;
    if (g[1] > 0) {
        return;
    }
reset_both:
    g[0] = 0;
    g[1] = 0;
    return;
}

// @class: plumbing
// @unstuck(P36): none — MATCH


void func_8017B0E4(int param_1, int param_2)
{
    extern s16 D_801B2E44;
    extern s16 D_801B2E46;
    extern s16 D_801B2E48;
    extern s16 D_801B2E3C;
    extern s16 D_801B2E3E;
    extern s16 D_801B2E40;

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801B2E44, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801B2E46, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801B2E48, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801B2E3C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801B2E3E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801B2E40, (s32)((s16)param_2));
}



extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s16 D_801B2DCC;
extern u16 D_801B2E4C;
extern u16 D_801B2E4E;
extern u16 D_801B2E50;
extern s16 D_801B3010;

void func_8017B1D8(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    func_8012A418();
    D_801B3010 = 0;
    D_801B2DCC = 0;
    D_801B2E4C = guess_g_PlayerPosX;
    D_801B2E4E = guess_g_PlayerPosY;
    D_801B2E50 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern void func_8017BE60(void *a0);
    extern u8 D_80188640[];
    extern s16 D_801B2E44;
    extern s16 D_801B2E3C;
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80188640[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80188640[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801B2E44;
        s16 *p78C = &D_801B2E3C;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801B3010 = 1;
        D_801B2DCC = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



void func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801B2DEC;
    extern SV4_8017B368 D_801B2DF4;
    extern s16 D_801B2E44;
    extern s16 D_801B2E3C;
    extern u16 D_80188640;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801B2DEC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801B2DF4;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_80188640)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_80188640)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801B2E44) = loc0;
    (*(SV4_8017B368 *)&D_801B2E3C) = loc1;
    D_801B3010 = 1;
    D_801B2DCC = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_092:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_092 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801B2DEC;
    extern SV4_8017B368 D_801B2DF4;
    extern s16 D_801B2E44;
    extern s16 D_801B2E3C;
    extern u16 D_80188640;
    extern s16 D_801B2DCC;
    extern s16 D_801B3010;
    extern s32 guess_g_MainCameraViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraViewPointX
    extern s32 guess_g_MainCameraViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraViewPointY
    extern s32 guess_g_MainCameraViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraViewPointZ
    extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
    extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
    extern s32 guess_g_MainCameraRefPointZ; // Names ledger: config/names.tsv guess_g_MainCameraRefPointZ

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801B2DEC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801B2DF4;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_80188640)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_80188640)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801B2E44) = loc0;
    (*(SV4_8017B368 *)&D_801B2E3C) = loc1;
    D_801B3010 = 1;
    D_801B2DCC = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801B2E44).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801B2E44).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801B2E44).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801B2E3C).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801B2E3C).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801B2E3C).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern void guess_UpdateCamera(void);
    extern void func_8017BE60(void *a0);
    extern u8 D_80188640[];
    extern s16 D_801B2E44;
    extern s16 D_801B2E46;
    extern s16 D_801B2E48;
    extern s16 D_801B2E3C;
    extern s16 D_801B2E3E;
    extern s16 D_801B2E40;
    extern u8 D_8012694C[];
    extern s32 guess_g_MainCameraRefPointZ; // Names ledger: config/names.tsv guess_g_MainCameraRefPointZ
    extern s32 guess_g_MainCameraViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraViewPointX
    extern s32 guess_g_MainCameraViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraViewPointY
    extern s32 guess_g_MainCameraViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraViewPointZ

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80188640[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80188640[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801B2E44 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801B2E3C = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801B3010 = 1;
    D_801B2DCC = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801B2E44)->vx;
    guess_g_MainCameraRefPointY = D_801B2E46;
    guess_g_MainCameraRefPointZ = D_801B2E48;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801B2E3C)->vx;
    guess_g_MainCameraViewPointY = D_801B2E3E;
    guess_g_MainCameraViewPointZ = D_801B2E40;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

extern u8 D_8012694C;
extern s16 D_801B2DCC;
extern s16 D_801B2E44;
extern s16 D_801B2E46;
extern s16 D_801B2E48;
extern s16 D_801B2E3C;
extern s16 D_801B2E3E;
extern s16 D_801B2E40;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801B2DCC = 0;
    D_801B2E44 = (s16) guess_g_StoredRefPointX;
    D_801B2E46 = (s16) guess_g_StoredRefPointY;
    D_801B2E48 = (s16) guess_g_StoredRefPointZ;
    D_801B2E3C = (s16) guess_g_StoredViewPointX;
    D_801B2E3E = (s16) guess_g_StoredViewPointY;
    D_801B2E40 = (s16) guess_g_StoredViewPointZ;
}




extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern s16 D_801B2E5C;
extern s16 D_801B2E5E;
extern s16 D_801B2E60;
extern s16 D_801B2E64;
extern s16 D_801B2E66;
extern s16 D_801B2E68;

void func_8017B824(void) {
    D_801B2E5C = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801B2E5E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801B2E60 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801B2E64 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801B2E66 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801B2E68 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s16 D_801B2E5C;
extern s16 D_801B2E5E;
extern s16 D_801B2E60;
extern s16 D_801B2E64;
extern s16 D_801B2E66;
extern s16 D_801B2E68;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801B2E5C;
    guess_g_StoredRefPointY = D_801B2E5E;
    guess_g_StoredRefPointZ = D_801B2E60;
    guess_g_StoredViewPointX = D_801B2E64;
    guess_g_StoredViewPointY = D_801B2E66;
    guess_g_StoredViewPointZ = D_801B2E68;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801B2E44), src[8..15] -> (*(S8_8017B8E8 *)&D_801B2E3C) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_092:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_092 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801B2E44) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801B2E3C) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_801B2E4C;
extern u16 D_801B2E4E;
extern u16 D_801B2E50;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

extern u8  D_8012694C;
extern s16 D_801B2DCC;
extern short D_801B2E54[];
extern short D_801B2E56[];
extern short D_801B2E58[];
extern s16 D_801B2E44;
extern s16 D_801B2E46;
extern s16 D_801B2E48;
extern s16 D_801B2E3C;
extern s16 D_801B2E3E;
extern s16 D_801B2E40;

void func_8017B940(void *arg0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801B2E4C);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801B2E4E);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801B2E50);
    (D_801B2E54[0]) = buf[0];
    (D_801B2E56[0]) = buf[1];
    (D_801B2E58[0]) = buf[2];
    D_801B2E44 = guess_g_StoredRefPointX + buf[0];
    D_801B2DCC = 0;
    D_801B2E46 = guess_g_StoredRefPointY + buf[1];
    D_801B2E48 = guess_g_StoredRefPointZ + buf[2];
    D_801B2E3C = guess_g_StoredViewPointX + buf[0];
    D_801B2E3E = guess_g_StoredViewPointY + buf[1];
    D_801B2E40 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801B2DEC;
extern SV4 D_801B2DF4;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801B2DF4) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801B2DEC = svec;

    v0.vx = -((Unkstruct_8017BB34 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BB34 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BB34 *)param_2)->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&v1, &buf1, &buf2);
    D_801B2DF4 = buf1;
}


// @class: struct
// @unstuck(P36): none — MATCH (65 ins)
#include "common.h"




void func_8017BB34(s32 param_1, s32 param_2)
{
    SV4_8017BB34 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX_8017BB34 mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4_8017BB34 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4_8017BB34 svec;          /* sp+0x40 */
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801B2DF4)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801B2DEC) = svec;

    v0.vx = -((Unkstruct_8017BB34 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BB34 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BB34 *)param_2)->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&v1, &buf1, &buf2);
    (*(SV4_8017BB34*)&D_801B2DF4) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801B2E14[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801B2E14;
    do {
        if (*p != (void (*)(int))0) {
            (*p)(param_1);
        }
        i = i + 1;
        p = p + 1;
    } while (i < 10);
    return;
}




// @class: plumbing
// @unstuck(P36): none — MATCH (expected); short-typed global increment + signed compare, store-2 on overflow

extern void func_8017B0E4(int, int);
extern s16 D_801B2DCC;
extern s16 D_801B3010;

void func_8017BCA0(int param_1) {
    func_8017B0E4(param_1, 0xC);
    D_801B2DCC = D_801B2DCC + 1;
    if (D_801B2DCC >= 0x1F) {
        D_801B3010 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

extern s16 D_801B2DCC;
extern s16 D_801B3010;

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801B2DCC = D_801B2DCC + 1;
    if (0x18 < D_801B2DCC) {
        guess_BlendToPresetCamera();
        D_801B3010 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

extern s16 D_801B2DCC;
extern void (*D_801B2E10)(void);
extern short D_801B2E54[0];
extern short D_801B2E56[0];
extern short D_801B2E58[0];
extern s16 D_801B3010;

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ
extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801B2DCC = D_801B2DCC + 1;
    if (D_801B2DCC >= 0x19) {
        if (D_801B2E10 != 0) {
            (*D_801B2E10)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801B2E54[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801B2E56[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801B2E58[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801B2E54[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801B2E56[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801B2E58[0];
            guess_BlendToPresetCamera();
        }
        D_801B3010 = 0;
    }
}



extern void (*D_801886E0[])(void);

void func_8017BE60(void *a0) {
    D_801886E0[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017BEBC
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN



extern void (*D_80188718[])(void);

#define SHARED_FN func_8017BEF8
#include "../shared/ov/cls_93ef0b1a934a.h"
#undef SHARED_FN


#define SHARED_FN func_8017BF34
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN


// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

#include "../shared/ov/func_8017BF84.h"



/* Entity record touched by func_8017BFE0 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

#include "../shared/ov/func_8017BFE0.h"




/* func_8017C064 — entity tick with a two-mode "hit/shake" arm.
 *   +0x1C s32  frame counter (lw / sw), signed compare against 0x20
 *   +0x34 ptr  sub-object read up-front (lives in $s0 across the jals)
 *   +0x30 s32  mode flag (0 = direct sub-object, else the +0x20 sub-sub-object)
 *   +0x02 u16  state word bumped in the timeout arm
 *
 * §71 sibling-first: func_8017C69C in this same TU is the identical shape —
 * counter @0x1C, sub-object @0x34, the 0x60/0x62/0x64 halfword triple and the
 * `do { guess_SpawnSmallObject(0x1B, obj, ...); } while (++i < 3);` s16 loop.
 */

#include "../shared/ov/func_8017C064.h"


#include "../shared/ov/func_8017C1CC__14ad4527.h"



/* func_8017C218 — 4-point primitive sweep driven by the 44-byte curve table
 * D_801886EC.  Builds a rotation matrix from the entity's angle @0x12, then a
 * translation from the sub-object @0x34, then walks the table three times
 * (10 x stride-4, 20 x stride-2, 20 x stride-2 guarded by the s16 @0x2A).
 */



           /* 0x34 */

            /* 0x20 */

extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);

void func_8017C218(Unkstruct_8011D030 *param_1)
{

    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8  D_801886EC[];
    SVec8_8017C218_8017C218 rot;
    s32   pad0[2];
    Src_80016C28  prim;
    s32   pad1[1];
    Mtx_8017C218_8017C218   mtx;
    s32   pad2[8];
    s32   obj;
    u8   *p;
    s16   i;
    s32   c;

    obj = param_1->unk34.val;
    rot.vx = rot.vy = rot.vz = param_1->unk10.i.hi.u;
    func_80017DC4(&rot, &mtx);

    prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[1].vy = prim.unk0.v1.unk0.v1.unk0[1].vz = 0;
    prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[2].vy = prim.unk0.v1.unk0.v1.unk0[3].vy = 0;
    prim.unk20.v2.unk0.v1.unk0[1].r = prim.unk20.v2.unk0.v1.unk0[1].g = prim.unk20.v2.unk0.v1.unk0[1].b = 0;

    c = ((s32)(s16)param_1->unk10.i.hi.u >> 5) + 0x20;
    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b =
    prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[2].g = prim.unk20.v2.unk0.v1.unk0[2].b =
    prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].g = prim.unk20.v2.unk0.v1.unk0[3].b = c;
    if (guess_g_FrameCounter & 1) {
        prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].r >> 1;
    }

    prim.flags.s = 0x50000000;
    rot.vx = ((Unkstruct_80126B58 *)obj)->unk4.i.hi.u;
    rot.vy = ((Unkstruct_80126B58 *)obj)->unk8.i.hi.u - 8;
    rot.vz = ((Unkstruct_80126B58 *)obj)->unkC.i.hi.u;
    func_80017E68(&rot, &mtx);

    p = D_801886EC;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[0].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 10);

    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b = 0;
    p = D_801886EC;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz << 1;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 0x14);

    if (param_1->unk24.w.unk2A.s != 0) {
        p = D_801886EC;
        i = 0;
        do {
            prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
            prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[1].vy = CAST_SIGN(u16, (u8 *)param_1, 0x2A);
            guess_AddPolyG4(&prim, &mtx);
            i++;
        } while (i < 0x14);
    }
}



extern void (*D_8018872C[])(void);

#define SHARED_FN func_8017C524
#include "../shared/ov/cls_17c22e27e46d.h"
#undef SHARED_FN


#define SHARED_FN func_8017C560
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN


/* func_8017C5A0 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8017C218)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8017C218's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

#include "../shared/ov/func_8017C5A0.h"



/* func_8017C610 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

#include "../shared/ov/func_8017C610.h"



#include "../shared/ov/func_8017C69C.h"


#include "../shared/ov/func_8017C770.h"


extern void (*D_80188740[])(void);

void func_8017C7C4(void *a0) {
    D_80188740[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_8017C800 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
 * MATCH (45 ins), match_one + rtu_match. Four levers, in the order they were found:
 *
 * 1. §71 sibling-first — same entity shape as func_8017C610 / func_8017C69C in this
 *    TU: sub-object pointer @0x34 read BEFORE the call (it lives in $s1 across the
 *    jal), state word @0x2 bumped last. §3-T4: `beqz $v1,else` => `if (p->f2C) {..}`.
 *    ONE rand() feeds three fields; the raw low 6 bits use a bare `andi` (no extend)
 *    while the >>12 / >>6 uses share one `sll $x,16` — that shared sign-extend is
 *    what forces `r` to be a `short` local rather than an int.
 *
 * 2. §5a CROSS-JUMP — both arms end in `sh ?,0xA($s0)`; gcc tail-merged them (23 off).
 *    They only stay separate because the loaded halfword lands in a DIFFERENT hard
 *    reg per arm, which needs (a) the load to be its own statement at the TOP of each
 *    arm and (b) a SEPARATE temp per arm (t / t2) — one shared temp is one pseudo,
 *    gets one register in both arms, and re-merges. 23 -> 10 -> 6.
 *
 * 3. +0x16 is SIGNED: the target materialises -0x20 as `addiu $v0,$zero,-0x20`, not
 *    `ori 0xffe0`, so that store must go through an s16.
 *
 * 4. §49 BIRTHING BOOST (the last 6 -> 2 -> 0). Residual was two ALU insns swapped
 *    with identical registers; source statement order does NOT flip it, because
 *    sched1's `adjust_priority`/`birthing_insn_p` hands every SET(REG,..) whose dest
 *    has REG_N_SETS==1 a 0x7f000001 priority, so it sinks to just before its consumer
 *    and fixes the .greg LUID order that sched2's tie-break then reads.
 *    THE DIAL: give the offending insn's dest a SECOND set so it loses the boost —
 *    here one `u16 d` reused by both tail statements. It must be a THIRD temp, not
 *    `c` itself: writing `c = c + 1;` also un-boosts c's LOAD, which then starves to
 *    the front of the block and swaps the two `lhu`s instead. Boost the loads, starve
 *    the arithmetic. */

#include "../shared/ov/func_8017C800.h"


#include "../shared/ov/func_8017C8B4__3d8efbf9.h"



#include "../shared/ov/func_8017C910.h"



extern void (*D_80188760[])(void);

void func_8017CA80(void *a0) {
    D_80188760[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);


void func_8017CABC(s32 param_1) {

    extern u8 D_80188748;
    s32 obj = *(s32 *)(param_1 + 0x34);
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8017) */
    s32 dead[8]; /* T21.c16: reserved frame tail, unaccessed */
    short i;
    Unkstruct_8011D030 *e;
    s32 node;

    guess_SpawnSmallObject(0x11, (void *)param_1, *(s16 *)(param_1 + 6),
                  (s16)(*(u16 *)(param_1 + 0xA) - 0x10),
                  *(s16 *)(param_1 + 0xE), 0, 0);

    w[0].vx = *(u16 *)(param_1 + 6);
    w[0].vy = *(u16 *)(param_1 + 0xA);
    w[0].vz = *(u16 *)(param_1 + 0xE);
    func_800D20C0(&w[0].vx, &w[1].vx, 10);
    *(s16 *)(param_1 + 6) = w[0].vx;
    *(s16 *)(param_1 + 0xE) = w[0].vz;
    w[1].vy = 0;
    func_800D23D0(&w[1].vx);

    i = 0;
    do {
        e = guess_SpawnSmallObject(0x12, (void *)param_1, *(s16 *)(obj + 6),
                          *(s16 *)(obj + 0xA), *(s16 *)(obj + 0xE), i, 0);
        if (e != 0) {
            e->unk10.i.hi.s = w[1].vx;
            e->unk14.i.hi.s = w[1].vy;
            e->unk18.i.hi.s = 0;
        }
        i = i + 1;
    } while (i < 3);

    node = func_800D222C(param_1, &D_80188748, 0xFD);
    if (node != 0) {
        *(s32 *)(param_1 + 0x20) = node;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x5D000100;
        ((void (*)(void *))func_8001CF30)((void *)node);
        CAST_WIDTH(s16, node, 0x18) = 0x4000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x200;
        *(s16 *)(param_1 + 0x16) = 0x200;
        *(s16 *)(param_1 + 0x14) = 0x1000;
        CAST_WIDTH(s16, node, 0x28) = 0x240;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x180;
        CAST_WIDTH(s16, node, 0x10) = w[1].vx;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk12.u = w[1].vy;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#include "../shared/ov/func_8017CC80__f0c4b97d.h"



extern void (*D_80188768[])(void);

void func_8017CD14(void *a0) {
    D_80188768[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern u8 D_80188754;

void func_8017CD50(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80188754, 0x18);
    if (r != 0) {
        *(s32 *)(a0 + 0x20) = r;
        CAST_WIDTH(u32, r, 4) = CAST_WIDTH(u32, r, 4) | 0x5C000140;
        func_8001CF30((void *)r);
        CAST_WIDTH(s16, r, 0x10) = 0x400;
        CAST_WIDTH(s16, r, 0x18) = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u = 0x3000;
        CAST_WIDTH(s16, r, 0x28) = 0x248;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk2A.u = 0x180;
        *(s16 *)(a0 + 2) = *(s16 *)(a0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#include "../shared/ov/func_8017CDF4__8ccdd4a3.h"

void func_8017CE58(s32 arg0)
{

    /* DECLARATION ORDER IS LOAD-BEARING: gcc-2.7.2/mips grows the frame UPWARD
     * from sp+0x10 (the 16-byte outgoing-arg area) in declaration order, so this
     * list reproduces the target's exact sp offsets:
     *   0x10 tmpxy  0x20 box  0x60 sxy  0xA0 mtx  0xC0 org  0xC8 hv
     * then bandsetup()'s inlined rot/inv/dv at 0xD0/0xF0/0x110, then the GTE
     * scratch longs at 0x118..0x133; reload's spills land at 0x138 and 0x1C0
     * and the 10 saved regs at 0x1C8 -> frame 0x1F0. */
    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    MATRIX2 mtx;
    SVECTOR2 org;
    SVECTOR2 hv;
    long gotz, gflag, gopz, gsz0, gsz1, gsz2, gsz3;

    s32 lim;
    s32 nparts;
    s32 j;
    u32 nprim;
    u32 i;
    Part *part;
    Blk12 *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, extra, mask;
    u32 wx, wy, wz;
    u32 wlo;
    register u32 wzh __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;
    s32 code;

    lim = func_800491EC() + ((Unkstruct_8017FA5C *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    /* View-relative origin: the ApplyMatrixSV result `hv` is written and then
     * only Y-biased; nothing reads it again, but its address escapes through the
     * call so the stores cannot be dead-code-eliminated -- same as the target. */
    org.vx = 0;
    org.vy = 0;
    org.vz = 0;
    bandsetup(&org, &hv);
    hv.vy = hv.vy - 0x180;

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017FA5C_2 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017FA5C *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;
        box[4].vx = mn; box[4].vy = my;
        box[5].vx = mx; box[5].vy = my;
        box[6].vx = mn; box[6].vy = my;
        box[7].vx = mx; box[7].vy = my;
        wzh = wz >> 16;
        box[0].vz = wz;  box[1].vz = wz;  box[4].vz = wz;  box[5].vz = wz;
        box[2].vz = wzh; box[3].vz = wzh; box[6].vz = wzh; box[7].vz = wzh;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&gotz);

        if (lim >= gotz) {
            xa32 = sxy[0].vx;
            xb32 = sxy[1].vx;
            if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
            t32 = sxy[2].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            t32 = sxy[3].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            xa32 = sxy[4].vx;
            xb32 = sxy[5].vx;
            if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
            t32 = sxy[6].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            t32 = sxy[7].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            mnc = xmn1;
            if (xmn2 < xmn1) mnc = xmn2;
            mxc = xmx1;
            if (mxc < xmx2) mxc = xmx2;
            if ((s16)mxc >= -0xA0 && (s16)mnc < 0xA1) {
                xa32 = sxy[0].vy;
                xb32 = sxy[1].vy;
                if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
                t32 = sxy[2].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                t32 = sxy[3].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                xa32 = sxy[4].vy;
                xb32 = sxy[5].vy;
                if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
                t32 = sxy[6].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                t32 = sxy[7].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                mnc = xmn1;
                if (xmn2 < xmn1) mnc = xmn2;
                mxc = xmx1;
                if (mxc < xmx2) mxc = xmx2;
                if ((s16)mxc >= -0x6E && (s16)mnc < 0x6F) {
                    prim = (Blk12 *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        wlo = w & 0xFFFF;
                        extra = w >> 16;
                        vc = vtx + wlo;

                        gte_ldv3(va, vb, vc);
                        gte_rtpt();

                        mask = 0x7F85E000;
                        code = extra & 7;
                        if (extra & 1) mask = 0x80000000;

                        gte_stflg(&gflag);
                        if (!(gflag & mask)) {
                            gte_nclip();
                            vd = vtx + (extra & 0xFFF8);
                            gte_stopz(&gopz);
                            if (gopz > 0 && code > 1) {
                                if (code >= 4) {
                                /* NOTE (layout, not semantics): the target lays the FT3 block
                                 * FIRST and jumps to the FT4 block, i.e. `slti v0,v1,4; bnez
                                 * -> .L8017D668`. gcc-2.7.2 emits the THEN arm inline and the
                                 * ELSE arm out of line, so FT3 must be the THEN arm. The two
                                 * range tests are also NESTED, not `&&`: fold_range_test folds
                                 * `code<8 && code>5` into `(unsigned)(code-6) < 2` (one
                                 * sltiu), while the target keeps two separate slti's. */
                                if (code < 8) {
                                if (code > 5) {
                                    /* ---- code 6,7 -- FT3 (tri) ---- */
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&gsz0, &gsz1, &gsz2);
                                    if (((PolyFT3 *)pkt)->unk8.v0.x0 > ((PolyFT3 *)pkt)->unk10.v0.x1) {
                                        mx = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mn = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mx = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((PolyFT3 *)pkt)->unk18.v0.x2 > mx) mx = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    else if (((PolyFT3 *)pkt)->unk18.v0.x2 < mn) mn = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((PolyFT3 *)pkt)->unk8.v0.y0 > ((PolyFT3 *)pkt)->unk10.v0.y1) {
                                            my = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            mny = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        } else {
                                            mny = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            my = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((PolyFT3 *)pkt)->unk18.v0.y2 > my) my = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        else if (((PolyFT3 *)pkt)->unk18.v0.y2 < mny) mny = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            gte_avsz3();
                                            /* ZERO-BYTE allocation steering -- see header S3. The first asm
                                             * is a USE of `my`: it emits nothing but extends my's live range
                                             * to this point (+7 insns, +3 weighted refs) so that global-alloc
                                             * ranks mny (46r/104i, pri 22115) above my (49r/111i, pri 22072)
                                             * and hands mny the lower register $a2 -- while the corner fill
                                             * keeps its copy-first statement order. The second, BARE volatile
                                             * asm is a pure insn slot (no register refs): it bumps the
                                             * &gsz0/&gsz1 loop-invariant address pseudos from 561/560 back to
                                             * a floor-priority tie (562/561 -> 249==249) so their allocno
                                             * order keeps $s5/$s6 (the first asm alone flips them). Both sit
                                             * between two volatile asms, so no schedule freedom is lost. */
                                            __asm__ __volatile__("" : : "r"(my));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
                                            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
                                            {
                                            s32 za;
                                            u32 *otp;
                                            register u32 *tp __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
                                            register u32 cc __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
                                            register s32 fade __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
                                            if (gsz0 > gsz1) {
                                                za = gsz0;
                                                if (za < gsz2) za = gsz2;
                                            } else {
                                                za = gsz1;
                                                if (za < gsz2) za = gsz2;
                                            }
                                            tp = (u32 *)prim->unk0.v0.a;
                                            fade = 0x80 - (za - 400) / 12;
                                            gopz = za;
                                            if (fade < 0) fade = 0;
                                            cc = fade << 8;
                                            cc = fade | cc;
                                            cc = cc | (fade << 16);
                                            __asm__ __volatile__("" : : "r"(fade));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
                                            ((PolyFT3 *)pkt)->unk4.v0.rgbc = (tp[0] & 0xFF000000) | cc;
                                            ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((za >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x20;
                                            }
                                        }
                                    }
                                }
                                }
                                } else {
                                    /* ---- code 2,3 -- FT4 (quad) ---- */
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) {
                                        mx = tmpxy[0].vx;
                                        mn = tmpxy[1].vx;
                                    } else {
                                        mn = tmpxy[0].vx;
                                        mx = tmpxy[1].vx;
                                    }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    gte_stflg(&gflag);
                                    if (!(gflag & mask)) {
                                        gte_stsz4(&gsz0, &gsz1, &gsz2, &gsz3);
                                        gte_stsxy((long *)&((POLY_FT4 *)pkt)->x3);
                                        if (((POLY_FT4 *)pkt)->x3 < mn) mn = ((POLY_FT4 *)pkt)->x3;
                                        else if (mx < ((POLY_FT4 *)pkt)->x3) mx = ((POLY_FT4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_FT4 *)pkt)->y3 < mny) mny = ((POLY_FT4 *)pkt)->y3;
                                            else if (my < ((POLY_FT4 *)pkt)->y3) my = ((POLY_FT4 *)pkt)->y3;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za, zb;
                                                u32 *otp;
                                                register u32 *tp __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
                                                register u32 cc __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
                                                u32 uvw;
                                                register s32 fade __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
                                                zb = gsz2;
                                                if (zb < gsz3) zb = gsz3;
                                                za = gsz0;
                                                if (za < gsz1) za = gsz1;
                                                if (za < zb) za = zb;
                                                gopz = za;
                                                *(u32 *)&((POLY_FT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                fade = 0x80 - (za - 400) / 12;
                                                if (fade < 0) fade = 0;
                                                cc = fade << 8;
                                                cc = fade | cc;
                                                cc = cc | (fade << 16);
                                                __asm__ __volatile__("" : : "r"(fade));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
                                                LOWU(((POLY_FT4 *)pkt)->r0) = (tp[0] & 0xFF000000) | cc;
                                                LOWU(((POLY_FT4 *)pkt)->u0) = tp[1];
                                                LOWU(((POLY_FT4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((POLY_FT4 *)pkt)->u2) = uvw;
                                                LOHU(((POLY_FT4 *)pkt)->u3) = uvw >> 16;
                                                otp = (u32 *)(((za >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x28;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    D_800A5E60 = pkt;
}



extern void (*D_80188918[])(void);

void func_8017D9CC(void *a0) {
    D_80188918[((Dst *)a0)->unk15]();
}




extern void func_8017DCC8(void);
extern void func_800167B8(s32 a0);

s32 func_8017DA08(s32 a0) {
    func_8017DCC8();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017DA4C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_80188920[])(void);

void func_8017DA70(void *a0) {
    D_80188920[((Dst *)a0)->unk15]();
}




extern void func_8017DE4C(void);
extern void func_800167B8(s32 a0);

s32 func_8017DAAC(s32 a0) {
    func_8017DE4C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern void (*D_80188928[])(void);

void func_8017DAF0(void *a0) {
    D_80188928[((Dst *)a0)->unk15]();
}




extern void func_8017DCF0(void);

s32 func_8017DB2C(s32 a0) {
    func_8017DCF0();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017DB6C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017DBE8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_80188934[])(void);

void func_8017DC08(void *a0) {
    D_80188934[((Dst *)a0)->unk15]();
}




extern void func_8017DE24(void);
extern void func_800167B8(s32 a0);

s32 func_8017DC44(s32 a0) {
    func_8017DE24();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_8017DC88
#include "../shared/ov/cls_0af86c3955a3.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017DCC8(void) {

    extern s32 D_8018893C(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018893C, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017DCF0(void) {

    extern s32 D_80188940(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188940, 0x1000000);
}



extern void (*D_80188954[])(void);

void func_8017DD18(void *a0) {
    D_80188954[((Unkstruct_80126B58 *)a0)->unk216]();
}


extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8014708C(Unkstruct_80126B58 *arg0);
extern s32 func_801472C8(Unkstruct_80126B58*);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern void func_8017DD9C(s32 arg0);
void func_8017DD54(s32 a0) {
    ((void (*)(s32))func_80171990)(a0);
    ((void (*)(s32))func_8014708C)(a0);
    ((s32 (*)(s32))func_801472C8)(a0);
    ((void (*)(s32))func_8014706C)(a0);
    ((void (*)(void *))func_8017DD9C)((void *)a0);
}


void func_8017DD9C(s32 arg0) {
}

extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern s32 func_80171990(Unkstruct_80126B58 *a0);

void func_8017DDA4(s32 arg0) {
    guess_SpawnSmallObjectAtOrigin(0x1A, arg0, 0x68E068F, 0);
    func_80171990((u8 *)arg0);
}



extern Unkstruct_8011D030 *func_8014C050(void *arg0, s32 arg1);
    extern void func_80171928(Unkstruct_80126B58 *a0);
#define SHARED_FN func_8017DDE8
#include "../shared/ov/cls_fd3a6b2bfe1f.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017DE24(void) {

    extern s32 D_8018894C(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018894C, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017DE4C(void) {

    extern s32 D_801889A4(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801889A4, 0x1000000);
}


extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017E008(void *a0);

extern Blk8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern Blk8 D_801274E8;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017DE74(void) {
    s32 *s0;

    D_80126954 = 0x190;
    D_8012695C = 0x258;
    guess_g_MainCameraPitchTarget = 0x9F;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E008, 0);
    D_801274E8 = guess_g_CameraFollowPos;
    s0 = (s32 *)((u8 *)guess_g_MainCamera);
    func_8012A094((s32)s0);
    func_8017E008(s0);
}


#include "common.h"



extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8017E008(void *a0);

extern Blk8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern Blk8 D_801274E8;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 D_80127504;

void func_8017DF40(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x258;
    guess_g_MainCameraPitchTarget = 0x9F;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E008, 0);
    D_801274E8 = guess_g_CameraFollowPos;
    func_8017E008(((u8 *)guess_g_MainCamera));
    D_80127504 = 0x30;
}



extern void (*D_801889B4[])(void);

void func_8017E008(void *a0) {
    D_801889B4[((Unkstruct_80126948 *)a0)->unk4]();
}




extern Blk8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern Blk8 D_801274E8;
extern s16 D_801274EA;
extern s16 D_801274EC;
extern u8 D_801889B8[];
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

extern s32 func_8017E524(s16 *a0, s16 *a1);
extern void func_8017E580(int a0, short *a1, short *a2);
extern void func_8017E60C(s32 a0, s32 a1, s32 a2);
extern void func_8017E2FC(s32 a0, s16 *a1);
extern s32 func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_GetPlayerControlScript(void);
extern s32 func_80161A30(Unkstruct_80126B58 *a0);
extern s32 func_80012A60(s32 a0, s32 a1);

void func_8017E044(s32 param_1) {
    Blk8 sp10;
    s32 *g = &guess_g_PlayerActor;
    s32 flag;
    s32 v;
    s32 x;

    sp10 = guess_g_CameraFollowPos;
    if (((s16 *)&sp10)[1] >= -0xBF) {
        ((s16 *)&sp10)[1] = -0xC0;
    }
    flag = 0;
    if (func_8017E524((s16 *)&sp10, (s16 *)&D_801889B8[0])) {
        func_8017E580(param_1, (short *)&sp10, (short *)&D_801889B8[0]);
        flag = 1;
    } else if (func_8017E524((s16 *)&sp10, (s16 *)&D_801889B8[8])) {
        func_8017E580(param_1, (short *)&sp10, (short *)&D_801889B8[8]);
        flag = 1;
    } else if (func_8017E524((s16 *)&sp10, (s16 *)&D_801889B8[0x10])) {
        func_8017E60C(param_1, (s32)&sp10, (s32)&D_801889B8[0x10]);
        flag = 1;
    } else if (func_8017E524((s16 *)&sp10, (s16 *)&D_801889B8[0x18])) {
        func_8017E60C(param_1, (s32)&sp10, (s32)&D_801889B8[0x18]);
        flag = 1;
    } else if (func_8017E524((s16 *)&sp10, (s16 *)&D_801889B8[0x20])) {
        func_8017E60C(param_1, (s32)&sp10, (s32)&D_801889B8[0x20]);
        flag = 1;
    } else if (func_8017E524((s16 *)&sp10, (s16 *)&D_801889B8[0x28])) {
        func_8017E60C(param_1, (s32)&sp10, (s32)&D_801889B8[0x28]);
        flag = 1;
    }
    if ((flag << 16) != 0) {
        v = func_80012DBC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0xA0), 4, 1);
        *(s16 *)(param_1 + 0x22) = v;
        *(s16 *)(param_1 + 0x1A) = v;
    } else {
        if (((s16 *)&sp10)[2] >= 0x601) {
            x = 0x800;
        } else {
            if (guess_GetPlayerControlScript() != 0) goto L250;
            if (func_80161A30((s32)g) != 0) goto L250;
            if (((Unkstruct_80126B58 *)g)->unk0 == 0x11) goto L250;
            if ((s16)func_80012A60((s32)*(s16 *)(g[8] + 0x12),
                                   (*(u16 *)(param_1 + 0x1A) + 0x800) & 0xFFF) < 0xE4) goto L250;
            x = *(u16 *)(g[8] + 0x12);
        }
        /* Zero-byte reorg fence: without it, gcc fills the then-arm's `j` with a stolen
           copy of the shared `sh` (+1 ins). A volatile asm at the join blocks the steal,
           the `j` becomes a jump-to-next and is deleted, leaving the load-delay nop the
           target has at .L8017E248 (byte-gate). */
        *(s16 *)(param_1 + 0xA0) = x;
    L250:
        v = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0xA0), 0x14);
        *(s16 *)(param_1 + 0x22) = v;
        *(s16 *)(param_1 + 0x1A) = v;
    }
    *(s16 *)&D_801274E8 = func_80012F74((s32)*(s16 *)&D_801274E8, (s32)((s16 *)&sp10)[0], 0xA, 1);
    D_801274EA = func_80012F74((s32)D_801274EA, (s32)((s16 *)&sp10)[1], 0xA, 1);
    D_801274EC = func_80012F74((s32)D_801274EC, (s32)((s16 *)&sp10)[2], 0xA, 1);
    func_8017E2FC(param_1, (s16 *)&D_801274E8);
}




extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80013294(void*, void*);
extern s16 D_801889EA[];

void func_8017E2FC(s32 param_1, s16 *param_2) {
    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;
    s32 ret;
    s16 var;

    *(s32 *)(param_1 + 0x8) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8), (s32)*(s16 *)(param_1 + 0xC), 4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_2[2];
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    D_801889EA[0] = *(u16 *)&svec_out.vy;
    ret = ((s32 (*)(s32, s32))func_80013294)(&svec_out, D_801889EA - 1);
    if ((s16)ret < 0x300) {
        var = ret - 0x80;
        if (var < 0) {
            var = 0;
        }
        svec_out.vy -= (svec_out.vy - *(s32 *)(param_1 + 0x4C)) * (0x280 - var) / 640;
    }

    *(s32 *)(param_1 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)svec_out.vz;
}


#define SHARED_FN func_8017E524
#include "../shared/ov/cls_33064d2e7e6a.h"
#undef SHARED_FN


void func_8017E580(int param_1, short *param_2, short *param_3)
{
    short sVar1;

    if ((*(short *)(param_1 + 0xa0) != 0) && (*(short *)(param_1 + 0xa0) != 0x800)) {
        sVar1 = *(short *)(param_1 + 0x1a);
        sVar1 = (0x7ff < sVar1) ? (0xfff - sVar1) : sVar1;
        if (0x400 < sVar1) {
            *(s16 *)(param_1 + 0xa0) = 0x800;
        } else {
            *(s16 *)(param_1 + 0xa0) = 0;
        }
    }
    *param_2 = *param_3 + (short)(((int)param_3[1] - (int)*param_3) / 2);
}


void func_8017E60C(s32 param_1, s32 param_2, s32 param_3) {
    s16 uVar2;

    if ((*(s16 *)(param_1 + 0xA0) != 0x400) && (*(s16 *)(param_1 + 0xA0) != 0xC00)) {
        uVar2 = (*(s16 *)(param_1 + 0x1A) - 0x400U) & 0xFFF;
        uVar2 = (uVar2 < 0x800) ? uVar2 : (0xFFF - uVar2);
        *(s16 *)(param_1 + 0xA0) = (0x400 < uVar2) ? 0xC00 : 0x400;
    }
    *(s16 *)(param_2 + 4) = ((Unkstruct_8017E60C *)param_3)->unk4 +
        (s16)(((s32)((Unkstruct_8017E60C *)param_3)->unk6 - (s32)((Unkstruct_8017E60C *)param_3)->unk4) / 2);
    return;
}


extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern s32 func_800D0F4C(s32 a0);

void func_8017E6A0(void)
{
    u8 *p;
    s32 i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (((Unkstruct_80126B58 *)p)->unk0 == 0x179) {
            if ((CAST_SIGN(u16, p, 0x70) & 0xF0) != 0) {
                *(u16 *)(p + 0xFE) = 1;
                guess_RequestSound(0x758, 0);
                guess_SetGameFlag(0xB3, 1);
                func_800D0F4C(0x5A);
            }
        }
    }
}


extern s16 D_801889F0[];

void func_8017E754(void) {
    MoveImage(D_801889F0, 0x340, 0x100);
}


/* func_8017E780 (ov_SC03_092) — byte-matched.
 *
 * Two non-obvious levers, both byte-proven (match_one MATCH, 200/200 ins, vars=0):
 *
 *  1) The three "* D_80188B66[i]" multiplier loads are spelled through DIFFERENT base
 *     symbols that resolve to the SAME address 0x80188B66:
 *         (u8 *)D_80188B90 - 0x2A   (u8 *)D_80188BA0 - 0x3A   (u8 *)D_80188410 + 0x756
 *     Reason (cookbook §165-03 / §167-06 / §172 orphan-slot mechanism): four references to
 *     ONE symbol inside one basic block make cse share a single symbol-address pseudo; combine
 *     then folds each MEM back to the `lhu $r,SYM($idx)` macro form but strands the surviving
 *     `(plus idx sym)` pseudos as `(use (reg))` orphans (`; ST_REGS or none` in -dl), and
 *     alter_reg charges each one 8 bytes -> vars=48, frame 72 instead of 24, with no $sp
 *     reference to the excess. Distinct base symbols keep every address pseudo single-use, so
 *     combine's 3->2 merge consumes it and no orphan is born. The emitted instructions and the
 *     linked relocation values are identical either way.
 *
 *  2) `*(u16 *)(p + 2) = 5;` must be the LAST statement of the <=0x10000 arm (not before the
 *     +0xE update): sched1 otherwise hoists its `addiu $r,$zero,5` into the load-delay nop at
 *     0x8017E9EC and the block loses an instruction (LENGTH-DRIFT -1, 39 mismatches).
 *
 *  3) The zero-byte re-tie on `t` makes `lw $a0,0x20($s0)` emit before `addiu $a1,$zero,0x140`
 *     at .L8017E900 (house idiom, cf. func_8017EE8C in this TU).
 */
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32  guess_TestGameFlag(s32 a0);
extern void MoveImage(void *a0, s32 a1, s32 a2);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32  func_801788B8(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8017EDDC(void *a0);

extern u8   D_80188A28[];
extern u8   D_8018502C[];
extern s16  D_801889F0[];
extern u16  D_80188B60[];
extern u16  D_80188B62[];
extern u16  D_80188B64[];
extern u16  D_80188B66[];
extern u16  D_80188B90[];
extern u16  D_80188BA0[];
extern u16  D_80188410[];
extern s32  D_80188C48[];
extern u16  guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16  guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_8017E780(void *arg0) {
    u8 *p;

    p = (u8 *)arg0;
    if (guess_InitActorModel((s32)p, (s32)(D_80188A28 + (CAST_SIGN(u16, p, 0x70) & 0xF) * 0x34)) == 0) {
        return;
    }
    CAST_WIDTH(u32, *(u32 *)(p + 0x20), 4) |= 0x1000000;
    guess_StartActorSequence((s32)p, D_8018502C);
    if ((CAST_SIGN(u16, p, 0x70) & 0xF0) != 0) {
        ((Unkstruct_80126B58 *)p)->unk2.u = 2;
        if ((guess_TestGameFlag(0xB3) & 0xFF) != 0) {
            MoveImage(D_801889F0, 0x340, 0x100);
            ((Unkstruct_80126B58 *)p)->unkFC =
                *(u16 *)((u8 *)D_80188B66 + (CAST_SIGN(u16, p, 0x70) & 0xF) * 8);
            ((Unkstruct_80126B58 *)p)->unk4.i.hi.s = CAST_SIGN(u16, p, 6)
                + *(u16 *)((u8 *)D_80188B60 + (CAST_SIGN(u16, p, 0x70) & 0xF) * 8)
                * *(u16 *)((u8 *)D_80188B90 - 0x2A + (CAST_SIGN(u16, p, 0x70) & 0xF) * 8);
            ((Unkstruct_80126B58 *)p)->unk8.i.hi.s = CAST_SIGN(u16, p, 0xA)
                + *(u16 *)((u8 *)D_80188B62 + (CAST_SIGN(u16, p, 0x70) & 0xF) * 8)
                * *(u16 *)((u8 *)D_80188BA0 - 0x3A + (CAST_SIGN(u16, p, 0x70) & 0xF) * 8);
            ((Unkstruct_80126B58 *)p)->unkC.i.hi.s = CAST_SIGN(u16, p, 0xE)
                + *(u16 *)((u8 *)D_80188B64 + (CAST_SIGN(u16, p, 0x70) & 0xF) * 8)
                * *(u16 *)((u8 *)D_80188410 + 0x756 + (CAST_SIGN(u16, p, 0x70) & 0xF) * 8);
        }
        {
            s32 t;
            t = ((Unkstruct_80126B58 *)p)->unk20.val;
            __asm__ __volatile__("" : "=r"(t) : "0"(t));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
            func_8001D0E8(t, 0x140, 0xF0);
        }
        *(u8 *)(p + 0x75) = 0;
        return;
    }
    if ((guess_TestGameFlag(D_80188C48[(s16)CAST_SIGN(u16, p, 0x70)]) & 0xFF) != 0) {
        guess_FreeActor(p);
        return;
    }
    CAST_ALIAS(u16, p, 2) = 1;
    if ((((Unkstruct_80126B58 *)p)->unk4.i.hi.s - (s16)guess_g_PlayerPosX) * (((Unkstruct_80126B58 *)p)->unk4.i.hi.s - (s16)guess_g_PlayerPosX)
      + (((Unkstruct_80126B58 *)p)->unkC.i.hi.s - (s16)guess_g_PlayerPosZ) * (((Unkstruct_80126B58 *)p)->unkC.i.hi.s - (s16)guess_g_PlayerPosZ)
        <= 0x10000) {
        ((Unkstruct_80126B58 *)p)->unkFC =
            *(u16 *)((u8 *)D_80188B66 + ((Unkstruct_80126B58 *)p)->unk70 * 8);
        ((Unkstruct_80126B58 *)p)->unk4.i.hi.s = CAST_SIGN(u16, p, 6)
            + *(u16 *)((u8 *)D_80188B60 + ((Unkstruct_80126B58 *)p)->unk70 * 8)
            * *(u16 *)((u8 *)D_80188B90 - 0x2A + ((Unkstruct_80126B58 *)p)->unk70 * 8);
        ((Unkstruct_80126B58 *)p)->unk8.i.hi.s = CAST_SIGN(u16, p, 0xA)
            + *(u16 *)((u8 *)D_80188B62 + ((Unkstruct_80126B58 *)p)->unk70 * 8)
            * *(u16 *)((u8 *)D_80188BA0 - 0x3A + ((Unkstruct_80126B58 *)p)->unk70 * 8);
        ((Unkstruct_80126B58 *)p)->unkC.i.hi.s = CAST_SIGN(u16, p, 0xE)
            + *(u16 *)((u8 *)D_80188B64 + ((Unkstruct_80126B58 *)p)->unk70 * 8)
            * *(u16 *)((u8 *)D_80188410 + 0x756 + ((Unkstruct_80126B58 *)p)->unk70 * 8);
        ((Unkstruct_80126B58 *)p)->unk2.u = 5;
    } else {
        func_801788B8((s32)p, (s32)func_8017EDDC);
    }
    *(u8 *)(p + 0x75) = 0;
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80178970(void);
extern void func_80178D18(void);
extern u16 D_80188B60[];
extern u16 D_80188B62[];
extern u16 D_80188B64[];
extern u16 D_80188B66[];

void func_8017EAA0(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        break;
    case 1:
        guess_RequestSound(0x739, 0);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        break;
    case 2:
        if (CAST_SIGN(s16, a0, 0xFC) < *(s16 *)(((u8 *)D_80188B66) + ((Unkstruct_801202A0 *)a0)->unk70.s * 8)) {
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + *(u16 *)(((u8 *)D_80188B60) + ((Unkstruct_801202A0 *)a0)->unk70.s * 8);
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + *(u16 *)(((u8 *)D_80188B62) + ((Unkstruct_801202A0 *)a0)->unk70.s * 8);
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + *(u16 *)(((u8 *)D_80188B64) + ((Unkstruct_801202A0 *)a0)->unk70.s * 8);
            ((Unkstruct_801202A0 *)a0)->unkFC.u = ((Unkstruct_801202A0 *)a0)->unkFC.u + 1;
            ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u ^= 3;
            break;
        }
        guess_RequestSound(0x73B, 0);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        break;
    }
    if (((s32 (*)(s32))func_80178970)(a0) != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
    }
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_80188B60[];
extern u16 D_80188B62[];
extern u16 D_80188B64[];
extern u16 D_80188B66[];

void func_8017EBD0(void *arg0) {
    u8 *a1;

    a1 = (u8 *)arg0;
    if ((s16)guess_g_PlayerPosX * (s16)guess_g_PlayerPosX +
        ((s16)guess_g_PlayerPosZ - 2530) * ((s16)guess_g_PlayerPosZ - 2530) <= 0xD2400) {
        *(u32 *)(((Unkstruct_801202A0 *)a1)->unk20.val + 4) &= 0x7FFFFFFF;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a1)->unk20.val + 4) |= 0x80000000;
    }

    if (((Unkstruct_801202A0 *)a1)->unkFE.s != 0) {
        if (CAST_SIGN(s16, a1, 0xFC) <
            *(s16 *)((u8 *)D_80188B66 + ((((Unkstruct_801202A0 *)a1)->unk70.u & 0xF) * 8))) {
            ((Unkstruct_801202A0 *)a1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a1)->unk4.i.hi.u +
                *(u16 *)((u8 *)D_80188B60 + ((((Unkstruct_801202A0 *)a1)->unk70.u & 0xF) * 8));
            ((Unkstruct_801202A0 *)a1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a1)->unk8.i.hi.u +
                *(u16 *)((u8 *)D_80188B62 + ((((Unkstruct_801202A0 *)a1)->unk70.u & 0xF) * 8));
            ((Unkstruct_801202A0 *)a1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a1)->unkC.i.hi.u +
                *(u16 *)((u8 *)D_80188B64 + ((((Unkstruct_801202A0 *)a1)->unk70.u & 0xF) * 8));
            ((Unkstruct_801202A0 *)a1)->unkFC.u = ((Unkstruct_801202A0 *)a1)->unkFC.u + 1;
        }
    }
}



extern void (*D_80188C70[])(void);

void func_8017ECFC(void *a0) {
    D_80188C70[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017ED38(void *a0) {
    extern void (*D_80188DD0[])(void);
    extern u16 D_80126B96;
    extern s32 func_8012D624(Unkstruct_801202A0 *a0, s32 arg1, s32 arg2);
    u16 *q;

    D_80188DD0[((Unkstruct_80126B58 *)a0)->unk2.u]();
    if (((Unkstruct_80126B58 *)a0)->unk0 != 0) {
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(u16, (s32)a0, 0xA) - 0x40;
        if (func_8012D624(a0, 0x10, 10) == 1) {
            q = &D_80126B96;
            *q |= 0x200;
        }
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(u16, (s32)a0, 0xA) + 0x40;
    }
}


extern s32 func_8012BE54(s32 a0);
extern void func_80178BF8();
extern void func_80172710(void);


s32 func_8017EDDC(void *a0)
{
    if (((s32 (*)(s32))func_8012BE54)(((Unkstruct_801202A0 *)a0)->unk64) >= 0x2401) {
        return 0;
    }
    *(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x2) = 3;
    func_80178BF8();
    return (s32)func_80172710;
}


void func_8017EE38(void) {
}


extern void func_80178CBC(Unkstruct_801202A0 *, s32);

void func_8017EE40(s32 *a0)
{

    extern signed char D_80188C58[];
    s32 v0;

    v0 = *(s16 *)((s32)a0 + 0x70);
    v0 = v0 * 4;
    ((void (*)(s32 *, s32))func_80178CBC)(a0, *(s32 *)((s32)D_80188C58 + v0));
    *(s16 *)((s32)a0 + 0x2) = 0x4;
}


extern s32 func_8017EDDC(void *a0);
extern u16 D_80188B60[];
extern u16 D_80188B62[];
extern u16 D_80188B64[];
extern s32 func_801788B8(Unkstruct_801202A0 *a0, s32 a1);

void func_8017EE8C(s32 arg0) {
    s32 a1;
    s32 arg02;
    arg02 = arg0;
    a1 = arg02;

    if (((Unkstruct_80126B58 *)a1)->unkFC != 0) {
        s32 idx;
        idx = ((Unkstruct_80126B58 *)a1)->unk70 * 4;
        CAST_SIGN(u16, a1, 6) -= *(u16 *)(&D_80188B60[0] + idx);
        idx = ((Unkstruct_80126B58 *)a1)->unk70 * 4;
        CAST_SIGN(u16, a1, 0xA) -= *(u16 *)(&D_80188B62[0] + idx);
        idx = ((Unkstruct_80126B58 *)a1)->unk70 * 4;
        CAST_SIGN(u16, a1, 0xE) -= *(u16 *)(&D_80188B64[0] + idx);
        CAST_SIGN(u16, a1, 0xFC) -= 1;
        *(u16 *)(a1 + 0x52) ^= 3;
    } else {
        ((Unkstruct_80126B58 *)a1)->unk2.u = 1;
        ((Unkstruct_80126B58 *)a1)->unkFC = 0;
        *(s16 *)(a1 + 0x52) = 0;
        func_801788B8(a1, (s32)func_8017EDDC);
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 rand(void);

extern u8 D_80188C88[];
extern u8 D_80188D48[];

void func_8017EF54(s32 param_1)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_ClearVelocityAndSetGravity((void *)param_1);
        guess_InitModelObjectKind3((void *)((Unkstruct_80126B58 *)param_1)->unk20.m, D_80188C88);
        guess_StartActorSequence(param_1, D_80188D48);
        ((Unkstruct_80126B58 *)param_1)->unk2.u += 1;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk18.w.unk18.s = 0x2000;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk18.w.unk1A.s = 0x2000;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = rand() & 0xF;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk4.u |= 0x50000000;
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk2C.u |= 0x10;
    }
}


extern s32 func_8012BE54(s32 a0);

void func_8017F01C(s32 a0) {
    if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x400000) {
        *(u32 *)(*(u32 *)(a0 + 0x20) + 4) &= 0x7FFFFFFF;
    } else {
        *(u32 *)(*(u32 *)(a0 + 0x20) + 4) |= 0x80000000;
    }
}


















extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void func_8017F088(void)
{
  int new_var;
  ((void (*)(s32, s32)) func_8012AD44)(new_var, 1);
  new_var = 0x100000;
}

void func_8017F0A8(s32 arg0)
{
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern s16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s32 D_80188DD8;
    extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
    extern s32 func_80178970(void);
    extern void func_80178D18(void);
    extern s32 func_800D0F8C(u8 arg0);

    s32 v0;
    s32 v1;
    s32 a0;
    s32 t;

    switch (*(u16 *)(arg0 + 0x34)) {
    case 0:
        v0 = *(u16 *)(arg0 + 6);
        v1 = guess_g_PlayerPosX;
        v1 = v0 - v1;
        t = v1 * 0x10000;
        a0 = v1;
        if (t < 0)
            a0 = -v1;
        v0 = (a0 * 0x10000) >> 16;
        if (v0 >= 0x61)
            return;
        v0 = guess_g_PlayerPosY;
        if (v0 >= -0xBF)
            return;
        v1 = *(s16 *)(arg0 + 0xE);
        v0 = (*(s16 *)&guess_g_PlayerPosZ);
        if (v0 < v1)
            return;
        v0 = (guess_g_PlayerActor.unk0);
        v0 -= 2;
        if ((u32)v0 < 2)
            return;
        func_80178B18(arg0, (s32)&D_80188DD8);
        *(u16 *)(arg0 + 0x34) = *(u16 *)(arg0 + 0x34) + 1;
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)(arg0) == 0)
            return;
        ((void (*)(s32))func_80178D18)(arg0);
        if (((s32 (*)(s32))func_800D0F8C)(0x5A) != 0) {
            func_8017F214(arg0);
            return;
        }
        *(u16 *)(arg0 + 0x34) = *(u16 *)(arg0 + 0x34) + 1;
        break;
    case 2:
        v0 = *(s16 *)(arg0 + 0xE);
        v0 -= 0x200;
        v1 = (*(s16 *)&guess_g_PlayerPosZ);
        v1 = v1 < v0;
        if (v1 == 0)
            return;
        *(u16 *)(arg0 + 0x34) = 0;
        return;
    }
}




extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8017F214(void *arg0) {

    extern M2C_UNK D_80188E00;
    ((void (*)(s32, s32))func_80178B18)((s32)arg0, (s32)&D_80188E00);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x2);
}



extern void func_8017E754(void);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017F250(void) {
    func_8017E754();
    ((s32 (*)(s32, s32))guess_RequestSound)(0xB16, 0);
}


extern void func_8017E6A0(void);
void func_8017F27C(void) {
    func_8017E6A0();
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8017F29C(void *arg0) {
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x3);
}



extern void (*D_80188E48[])(void);

void func_8017F2BC(void *a0) {
    D_80188E48[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017F2F8(void *a0)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern s32 guess_TestGameFlag(s32 a0);
    extern void MoveImage(void *a0, s32 a1, s32 a2);
    extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
    extern s32 D_801A2368[];
    extern s32 D_801A21B0[];
    extern void *D_80188E78[];
    extern u8 D_80188E58[];
    extern void *D_80188E68[];
    extern u8 D_80188E88[];
    extern u8 D_80188E8A[];
    extern u8 D_80188E8C[];
    extern u8 D_80188E8E[];

    s32 handle;
    s32 i;
    s32 off;
    s16 buf[4];

    handle = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = handle;
    if (handle == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if (((Unkstruct_80126B58 *)a0)->unk70 == 0) {
        i = 0;
        guess_InitModelObject(handle, (s32)D_801A2368);
        off = 0;
        ((Unkstruct_80126B58 *)a0)->unk58 = (s32)D_80188E58 | 0x40000000;
        ((Unkstruct_80126B58 *)a0)->unkFC = 1;
        while (i < 4) {
            if ((guess_TestGameFlag((s32)D_80188E78[i]) & 0xFF) != 0) {
                buf[0] = *(u16 *)((s32)D_80188E8C + off);
                buf[1] = *(u16 *)((s32)D_80188E8E + off);
                buf[2] = 0x20;
                buf[3] = 0x40;
                MoveImage(buf,
                          *(s16 *)((s32)D_80188E88 + off),
                          *(s16 *)((s32)D_80188E8A + off));
            } else {
                ((Unkstruct_80126B58 *)a0)->unkFC = 0;
            }
            off += 8;
            i += 1;
        }
        guess_SpawnActor(0x188, 1, (s32)a0);
    } else {
        guess_InitModelObject(handle, (s32)D_801A21B0);
        ((Unkstruct_80126B58 *)a0)->unk58 = (s32)D_80188E68 | 0x40000000;
        CAST_SIGN(u16, (s32)a0, 0xE) += 0x100;
    }

    ((Unkstruct_80126B58 *)*(s32 *)((s32)a0 + 0x20))->unk28 = 0x1800180;
    CAST_WIDTH(u16, (s32)a0, 0x5C) = 0xC800;
    *(u8 *)((s32)a0 + 0x75) = 0;
    ((Unkstruct_80126B58 *)a0)->unk100.u = CAST_SIGN(u16, (s32)a0, 0xE);
    func_8012AD50((void *)a0);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8017F49C(void *arg0) {
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x2);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8017F4BC(s32 a0) {
    CAST_WIDTH(u32, *(u32 *)(a0 + 0x20), 4) |= 0x80000000;
    ((void (*)(s32, s32))func_8012AD44)(a0, 3);
}


#define SHARED_FN func_8017F4F4
#include "../shared/ov/cls_dc3e37c5bb23.h"
#undef SHARED_FN



extern void (*D_80188EE8[])(void);

void func_8017F508(void *a0) {
    D_80188EE8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017F544(s32 param_1)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
    extern s32 guess_TestGameFlag(s32 a0);
    extern void func_8017F088(void);
    extern void func_8017F29C(void *arg0);

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        func_8001C2C4(v0);
        if ((guess_TestGameFlag(0xB3) & 0xFF) != 0) {
            func_8017F29C(param_1);
        } else {
            ((void (*)(s32))func_8017F088)(param_1);
        }
    }
}


extern s32 func_80178970(void);
extern void func_80178D18(void);
extern void func_8017F29C(void *arg0);

void func_8017F5B8(s32 a0) {
    if (((s32 (*)(s32))func_80178970)(a0) != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        func_8017F29C(a0);
    }
}


void func_8017F5F8(void *arg0) {
}

void func_8017F600(s32 arg0)
{
    extern void func_8017F49C(void *arg0);
    extern void func_8018074C(s32 a0, s32 a1);
    extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    extern void (*D_80188EB8[])(void);

    s32 v0;
    s32 v1;
    s32 a0;
    s32 a1;
    s32 t;
    s32 pad[2];
    (void)&pad;

    if (((Unkstruct_80126B58 *)arg0)->unk70 == 0) {
        v0 = ((Unkstruct_80126B58 *)arg0)->unkFC;
        if (v0 != 0) {
            a1 = v0;

            v0 = CAST_SIGN(u16, arg0, 0x6);
            v1 = guess_g_PlayerPosX;
            v1 = v0 - v1;
            t = v1 * 0x10000;
            a0 = v1;
            if (t < 0) {
                a0 = -v1;
            }

            v1 = CAST_SIGN(u16, arg0, 0xE);
            v0 = guess_g_PlayerPosZ;
            v1 = v1 - v0;
            v0 = (a0 * 0x10000) >> 16;
            if (v0 < 0xC0) {
                v0 = v1 + 0xFF;
                v0 = v0 & 0xFFFF;
                if ((u32)v0 < 0xFF) {
                    ((Unkstruct_80126B58 *)arg0)->unkFC = a1 | 0x8000;
                    func_8017F49C((void *)arg0);

                    ((Unkstruct_80126B58 *)arg0)->unk1C = 0x30;
                    ((Unkstruct_801202A0 *)arg0)->unk84.s = 0x30;
                    func_80178B18(arg0, (s32)&D_80188EB8);
                }
            }
        }
    } else {
        v0 = CAST_WIDTH(s32, arg0, 0x64);
        v0 = *(s16 *)(v0 + 0xFC);
        if ((v0 & 0x8000) != 0) {
            func_8017F49C((void *)arg0);
        }
    }

    func_8018074C(arg0, arg0 + 0x24);
}


void func_8017F704(s32 arg0)
{
    extern void func_8018074C(s32 a0, s32 a1);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_8017F4BC(s32 a0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern int func_80178970(void);

    s16 v1;
    s16 cnt;

    func_8018074C(arg0, arg0 + 0x24);
    if (((Unkstruct_80126B58 *)arg0)->unk70 == 0) {
        if (guess_TickWaitTimer(arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = CAST_SIGN(u16, arg0, 0xFE) + 4;
            ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk100.u - CAST_SIGN(u16, arg0, 0xFE);
            if (((Unkstruct_801202A0 *)arg0)->unkFE.s >= 0x90) {
                func_8017F4BC(arg0);
            } else {
                ((Unkstruct_80126B58 *)arg0)->unk1C = 3;
            }
        }
        v1 = ((Unkstruct_801202A0 *)arg0)->unk84.s;
        if (v1 != 0) {
            cnt = v1 - 1;
            ((Unkstruct_801202A0 *)arg0)->unk84.s = cnt;
            if (cnt == 0) {
                guess_RequestSound(0x757, 0);
            }
        }
        ((int (*)(s32))func_80178970)(arg0);
    } else {
        ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk100.u + CAST_NONSTRUCT(u16, CAST_WIDTH(s32, arg0, 0x64), 0xFE);
        if (CAST_NONSTRUCT(s16, CAST_WIDTH(s32, arg0, 0x64), 0xFE) >= 0x90) {
            func_8017F4BC(arg0);
        }
    }
}


extern int func_80178970(void);
extern void func_80178D18(void);
extern s16 D_801B3010;

void func_8017F7FC(s32 arg0) {
    if ((((Unkstruct_801202A0 *)arg0)->unk70.s == 0) && (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) &&
        (func_80178970() != 0) && (D_801B3010 == 0)) {
        ((void (*)(s32))func_80178D18)(arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
    }
}


extern s32 guess_GetStoryProgress(void);

s32 func_8017F87C(void) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x140) {
        return 0;
    }
    if (v1 < 0x14a) {
        return 1;
    }
    if (v1 < 0x172) {
        return 2;
    }
    if (v1 < 0x17c) {
        return 3;
    }
    return 4;
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 D_801B2E70;
extern void func_8018074C(s32 a0, s32 a1);
extern s32 guess_GetStoryProgress(void);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_8012CB64(SVECTOR *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 func_80178B18(Unkstruct_801202A0 *a0, s32 a1);
extern void (*D_80188FB8[])(void);
extern void (*D_80189190[])(void);
extern void (*D_801892E0[])(void);

void func_8017F8D8(s32 arg0)
{
    s32 *g = &guess_g_PlayerActor;
    s16 vec[3];
    s32 v1;
    s32 idx;

    func_8018074C(arg0, arg0 + 0x24);

    v1 = guess_GetStoryProgress();
    if (v1 < 0x140) {
        idx = 0;
    } else if (v1 < 0x14A) {
        idx = 1;
    } else if (v1 < 0x172) {
        idx = 2;
    } else if (v1 < 0x17C) {
        idx = 3;
    } else {
        idx = 4;
    }

    switch (idx) {
    case 0:
        break;
    case 1:
        if ((CAST_SIGN(s32, (s32)g, 0x44) & 0x8000000) != 0 &&
            ((Unkstruct_80126B58 *)g)->unkC.i.hi.s >= -0x16F) {
            ((Unkstruct_80126B58 *)arg0)->unk2.u = 3;
            D_801B2E70 = 0;
            func_80178B18(arg0, (s32)&D_80188FB8);
        }
        break;
    case 2:
        break;
    case 3:
        vec[0] = CAST_SIGN(u16, (s32)g, 6);
        vec[1] = CAST_SIGN(u16, (s32)g, 0xA);
        vec[2] = CAST_SIGN(u16, (s32)g, 0xE);
        if ((guess_TestGameFlag(0x105) & 0xFF) == 0) {
            if (func_8012CB64((s32)vec, -0x880, -0x680, -0x100, 0x100) != 0) {
                ((Unkstruct_80126B58 *)arg0)->unk2.u = 3;
                func_80178B18(arg0, (s32)&D_801892E0);
            }
        } else if ((CAST_SIGN(s32, (s32)g, 0x44) & 0x8000000) != 0) {
            if (func_8012CB64((s32)vec, -0xE60, -0xDA0, -0x60, 0x60) != 0) {
                ((Unkstruct_80126B58 *)arg0)->unk2.u = 3;
                func_80178B18(arg0, (s32)&D_80189190);
            }
        }
        break;
    case 4:
        break;
    }
}


extern void func_8017B368(s32);
extern s32 func_80178970(void);
extern void func_80178D18(void);
extern s32 guess_GetStoryProgress(void);

void func_8017FA74(s32 arg0)
{
    /* NOTE: this typedef is deliberately BLOCK scope. The file-scope
     * `typedef ... Tbl8_8017FC44;` lives a few lines below this function and a
     * second file-scope copy is a C89 redefinition -- gcc-2.7.2 exits 33
     * ("conflicting types for `Tbl8_8017FC44'"), which is what the whole-binary
     * gate kept rejecting even though the body is byte-identical. */

    extern s32 D_801B2E70;
    extern void func_8017FE04(s32 a0);
    extern u8 D_80188EF8;
    extern u8 D_80188F10;
    extern u8 D_80188F30[];
    extern u8 D_80188F40[];
    extern u8 D_80188F50[];
    extern u8 D_80188F70[];
    extern Unkstruct_80180CD4 D_80189380[];

    s32 a0;
    s32 v1;
    s32 idx;
    Unkstruct_80180CD4 *rec;

    switch (D_801B2E70) {
    case 0:
        break;
    case 1:
        ((s32 (*)(s32, s32))func_8017B368)(arg0, (s32)D_80188F30);
        break;
    case 2:
        ((s32 (*)(s32, s32))func_8017B368)(arg0, (s32)D_80188F40);
        break;
    case 3:
        ((s32 (*)(s32, s32))func_8017B368)(arg0, (s32)D_80188F50);
        break;
    case 4:
        ((s32 (*)(s32, s32))func_8017B368)(arg0, (s32)D_80188F70);
        D_801B2E70 = 0;
        break;
    }

    if (((s32 (*)(s32))func_80178970)(arg0) != 0) {
        ((void (*)(s32))func_80178D18)(arg0);
        v1 = guess_GetStoryProgress();
        a0 = 0;
        if (v1 >= 0x140) {
            if (v1 < 0x14A) {
                a0 = 1;
            } else if (v1 < 0x172) {
                a0 = 2;
            } else if (v1 < 0x17C) {
                a0 = 3;
            } else {
                a0 = 4;
            }
        }
        if (a0 == 4) {
            func_8017FE04(arg0);
        } else {
            ((Unkstruct_80126B58 *)arg0)->unk2.u = 1;
            v1 = guess_GetStoryProgress();
            idx = 0;
            if (v1 >= 0x140) {
                if (v1 < 0x14A) {
                    idx = 1;
                } else if (v1 < 0x172) {
                    idx = 2;
                } else if (v1 < 0x17C) {
                    idx = 3;
                } else {
                    idx = 4;
                }
            }
            rec = &D_80189380[idx];
            guess_SetObjectPosAndYaw(arg0, (s32)&D_80188EF8 + rec->unk0 * 8);
            guess_StartActorSequence(arg0, (void *)rec->unk4);
            ((Unkstruct_80126B58 *)arg0)->unk58 = (s32)&D_80188F10 | 0x40000000;
            CAST_WIDTH(u16, arg0, 0x5C) = 0x800;
            D_801B2E70 = 0;
        }
    }
}





extern s32 guess_GetStoryProgress(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_801788B8(Unkstruct_801202A0 *a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_8017FC44(void *a0)
{
    extern u8 D_801AC5AC[];
    extern Unkstruct_80180CD4 D_80189380[];
    extern u8 D_80188EF8;
    extern u8 D_80188F10;
    extern s32 func_80180150(void *a0);
    extern s32 D_801B2E70;

    s32 v1;
    s32 idx;
    s32 s3;
    Unkstruct_80180CD4 *p;
    s32 t;

    v1 = guess_GetStoryProgress();
    if (v1 < 0x140) {
        s3 = 0;
    } else if (v1 < 0x14A) {
        s3 = 1;
    } else if (v1 < 0x172) {
        s3 = 2;
    } else {
        s32 c = (v1 < 0x17C);
        if (c) {
            s3 = 3;
        } else {
            s3 = 4;
        }
    }

    if (s3 == 0 || s3 == 4) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    ((Unkstruct_80126B58 *)a0)->unk20.val = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_80126B58 *)a0)->unk20.val == 0) {
        guess_FreeActorDuringSpawn(a0);
    }
    guess_InitModelObject(((Unkstruct_80126B58 *)a0)->unk20.val, (s32)&D_801AC5AC);
    ((Unkstruct_80126B58 *)a0)->unk2.u = 1;

    v1 = guess_GetStoryProgress();
    if (v1 < 0x140) {
        idx = 0;
    } else if (v1 < 0x14A) {
        idx = 1;
    } else if (v1 < 0x172) {
        idx = 2;
    } else {
        s32 c = (v1 < 0x17C);
        if (c) {
            idx = 3;
        } else {
            idx = 4;
        }
    }

    p = &D_80189380[idx];
    t = p->unk0 * 8;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80188EF8 + t);
    guess_StartActorSequence((s32)a0, (void *)p->unk4);

    ((Unkstruct_80126B58 *)a0)->unk58 = (s32)&D_80188F10 | 0x40000000;
    CAST_WIDTH(u16, (s32)a0, 0x5C) = 0x800;
    D_801B2E70 = 0;
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;

    t = func_801788B8((s32)a0, (s32)func_80180150);
    CAST_WIDTH(s32, (s32)a0, 0xD4) = t;
    guess_SetObjectPosAndYaw(t, (s32)&D_80188EF8);

    if (s3 == 3) {
        guess_SpawnActor(0x1AF, 0, 0);
        guess_SpawnActor(0x1AF, 1, 0);
    }
}


extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern u8 D_80188EF8;

void func_8017FE04(s32 a0)
{
    ((Unkstruct_80126B58 *)a0)->unk2.u = 4;
    guess_HideObjectModel((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    CAST_WIDTH(u16, a0, 0x5C) = 0;
    guess_SetObjectPosAndYaw(a0, (s32)&D_80188EF8);
}



extern void (*D_801893A0[])(void);

void func_8017FE4C(void *a0) {
    D_801893A0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
