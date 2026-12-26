#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_092.h"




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

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern u8 *D_800A5E60;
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
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 func_80012A60(s32 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_80013294(void *a0, void *a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern s32 func_800D0F4C(s32 a0);
extern void func_800D0C48(s32 a0);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern s32 func_800D0F8C(u8 arg0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801B2FE0;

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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801B2E44, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801B2E46, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801B2E48, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801B2E3C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801B2E3E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801B2E40, (s32)((s16)param_2));
}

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
    extern u8 D_80188640[];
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
    extern SV4_8017B368 D_801B2DEC;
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
    extern SV4_8017B368 D_801B2DEC;
    extern u16 D_80188640;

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
    extern u8 D_80188640[];
    extern u8 D_8012694C[];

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

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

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

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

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

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8  D_8012694C;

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

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801B2DEC;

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

void func_8017BCA0(int param_1) {
    func_8017B0E4(param_1, 0xC);
    D_801B2DCC = D_801B2DCC + 1;
    if (D_801B2DCC >= 0x1F) {
        D_801B3010 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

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

extern void (*D_801B2E10)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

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
            prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[1].vy = param_1->unk24.w.unk2A.u;
            guess_AddPolyG4(&prim, &mtx);
            i++;
        } while (i < 0x14);
    }
}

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

void func_8017CA80(void *a0) {
    D_80188760[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017CABC(s32 param_1) {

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

#include "../shared/ov/func_8017CC80__f0c4b97d.h"

void func_8017CD14(void *a0) {
    D_80188768[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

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

void func_8017D9CC(void *a0) {
    D_80188918[((Dst *)a0)->unk15]();
}

s32 func_8017DA08(s32 a0) {
    func_8017DCC8();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017DA4C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017DA70(void *a0) {
    D_80188920[((Dst *)a0)->unk15]();
}

s32 func_8017DAAC(s32 a0) {
    func_8017DE4C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

void func_8017DAF0(void *a0) {
    D_80188928[((Dst *)a0)->unk15]();
}

s32 func_8017DB2C(s32 a0) {
    func_8017DCF0();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017DB6C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017DBE8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017DC08(void *a0) {
    D_80188934[((Dst *)a0)->unk15]();
}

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

void func_8017DCC8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018893C, 0x1000000);
}

void func_8017DCF0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188940, 0x1000000);
}

void func_8017DD18(void *a0) {
    D_80188954[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017DD54(s32 a0) {
    ((void (*)(s32))func_80171990)(a0);
    ((void (*)(s32))func_8014708C)(a0);
    ((s32 (*)(s32))func_801472C8)(a0);
    ((void (*)(s32))func_8014706C)(a0);
    ((void (*)(void *))func_8017DD9C)((void *)a0);
}


void func_8017DD9C(s32 arg0) {
}

void func_8017DDA4(s32 arg0) {
    guess_SpawnSmallObjectAtOrigin(0x1A, arg0, 0x68E068F, 0);
    func_80171990((u8 *)arg0);
}

#define SHARED_FN func_8017DDE8
#include "../shared/ov/cls_fd3a6b2bfe1f.h"
#undef SHARED_FN

void func_8017DE24(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018894C, 0x1000000);
}

void func_8017DE4C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801889A4, 0x1000000);
}

extern Blk8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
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

extern Blk8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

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

void func_8017E008(void *a0) {
    D_801889B4[((Unkstruct_80126948 *)a0)->unk4]();
}




extern Blk8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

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

extern s32 func_80013294(void*, void*);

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
extern s32  guess_TestGameFlag(s32 a0);

extern u8   D_8018502C[];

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

void func_8017ECFC(void *a0) {
    D_80188C70[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017ED38(void *a0) {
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

extern void func_80178BF8();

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

void func_8017EE40(s32 *a0)
{

    s32 v0;

    v0 = *(s16 *)((s32)a0 + 0x70);
    v0 = v0 * 4;
    ((void (*)(s32 *, s32))func_80178CBC)(a0, *(s32 *)((s32)D_80188C58 + v0));
    *(s16 *)((s32)a0 + 0x2) = 0x4;
}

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

extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);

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

void func_8017F01C(s32 a0) {
    if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x400000) {
        *(u32 *)(*(u32 *)(a0 + 0x20) + 4) &= 0x7FFFFFFF;
    } else {
        *(u32 *)(*(u32 *)(a0 + 0x20) + 4) |= 0x80000000;
    }
}

void func_8017F088(void)
{
  int new_var;
  ((void (*)(s32, s32)) func_8012AD44)(new_var, 1);
  new_var = 0x100000;
}

void func_8017F0A8(s32 arg0)
{
    extern s16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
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

void func_8017F214(void *arg0) {

    ((void (*)(s32, s32))func_80178B18)((s32)arg0, (s32)&D_80188E00);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x2);
}

void func_8017F250(void) {
    func_8017E754();
    ((s32 (*)(s32, s32))guess_RequestSound)(0xB16, 0);
}

void func_8017F27C(void) {
    func_8017E6A0();
}

void func_8017F29C(void *arg0) {
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x3);
}

void func_8017F2BC(void *a0) {
    D_80188E48[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017F2F8(void *a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern s32 guess_TestGameFlag(s32 a0);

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

void func_8017F49C(void *arg0) {
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x2);
}

void func_8017F4BC(s32 a0) {
    CAST_WIDTH(u32, *(u32 *)(a0 + 0x20), 4) |= 0x80000000;
    ((void (*)(s32, s32))func_8012AD44)(a0, 3);
}


#define SHARED_FN func_8017F4F4
#include "../shared/ov/cls_dc3e37c5bb23.h"
#undef SHARED_FN

void func_8017F508(void *a0) {
    D_80188EE8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017F544(s32 param_1)
{
    extern s32 guess_TestGameFlag(s32 a0);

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

void func_8017F7FC(s32 arg0) {
    if ((((Unkstruct_801202A0 *)arg0)->unk70.s == 0) && (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) &&
        (func_80178970() != 0) && (D_801B3010 == 0)) {
        ((void (*)(s32))func_80178D18)(arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
    }
}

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
extern s32 guess_TestGameFlag(s32 a0);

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

void func_8017FA74(s32 arg0)
{
    /* NOTE: this typedef is deliberately BLOCK scope. The file-scope
     * `typedef ... Tbl8_8017FC44;` lives a few lines below this function and a
     * second file-scope copy is a C89 redefinition -- gcc-2.7.2 exits 33
     * ("conflicting types for `Tbl8_8017FC44'"), which is what the whole-binary
     * gate kept rejecting even though the body is byte-identical. */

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

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017FC44(void *a0)
{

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

void func_8017FE04(s32 a0)
{
    ((Unkstruct_80126B58 *)a0)->unk2.u = 4;
    guess_HideObjectModel((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    CAST_WIDTH(u16, a0, 0x5C) = 0;
    guess_SetObjectPosAndYaw(a0, (s32)&D_80188EF8);
}

void func_8017FE4C(void *a0) {
    D_801893A0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
