#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_000.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"

void func_8017CD9C(void *a0) {
    D_80182668[((Dst *)a0)->unk15]();
}


#include "common.h"

s32 func_8017CDD8(s32 a0)
{
    func_80019028();
    func_8017CFD4();
    func_800167B8(0);
    ((Unkstruct_8017CDD8_2 *)a0)->unk15 += 1;
    return 0;
}


#define SHARED_FN func_8017CE24
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017CE48(void *a0) {
    D_80182670[((Dst *)a0)->unk15]();
}

s32 func_8017CE84(s32 a0) {
    func_8017CFFC();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

s32 func_8017CEC4(u8 *a0) {
    if (--(((Dst *)a0)->unk28) == -1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D0C48(1);
        func_8017EB28();
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

s32 func_8017CF40(void) {
    return (u32)func_8017EB54() != 0;
}

void func_8017CF60(void *a0) {
    D_8018267C[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017CF9C
#include "../shared/ov/cls_3cab769924f6.h"
#undef SHARED_FN

void func_8017CFD4(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182688, 0x1000000);
}

void func_8017CFFC(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182694, 0x1000000);
}

void func_8017D024(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D1B4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D1B4(((u8 *)guess_g_MainCamera));
}


void func_8017D0BC(void)
{
    extern s16 D_80182698;
    extern s16 D_8018269A;
    extern s16 D_8018269C;
    extern s16 D_801826A0;
    extern s16 D_801826A2;
    extern s16 D_801826A4;
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    guess_g_MainCameraViewPointX = D_80182698;
    guess_g_MainCameraViewPointY = D_8018269A;
    guess_g_MainCameraViewPointZ = D_8018269C;
    guess_g_MainCameraRefPointX = D_801826A0;
    guess_g_MainCameraRefPointY = D_801826A2;
    guess_g_MainCameraRefPointZ = D_801826A4;
    guess_SetMainCameraHandler((s32)func_8017D1B4, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D1B4(((u8 *)guess_g_MainCamera));
}


void func_8017D164(u16 *arg0, u16 *arg1) {
    extern u16 D_80182698;
    extern u16 D_8018269A;
    extern u16 D_8018269C;
    extern u16 D_801826A0;
    extern u16 D_801826A2;
    extern u16 D_801826A4;

    D_80182698 = *(u16 *)((s32)arg0 + 0x0);
    D_8018269A = *(u16 *)((s32)arg0 + 0x2);
    D_8018269C = *(u16 *)((s32)arg0 + 0x4);
    D_801826A0 = *(u16 *)((s32)arg1 + 0x0);
    D_801826A2 = *(u16 *)((s32)arg1 + 0x2);
    D_801826A4 = *(u16 *)((s32)arg1 + 0x4);
}

void func_8017D1B4(void *a0) {
    D_801826A8[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D1F0(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D1F0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D1F0 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801826B0[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D290(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D290
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


extern s16 D_80182698;
extern s16 D_8018269A;
extern s16 D_8018269C;
extern s16 D_801826A0;
extern s16 D_801826A2;
extern s16 D_801826A4;

void func_8017D428(s32 param_1)
{
    CAST_ALIAS(s32, param_1, 0x3C) = D_80182698;
    CAST_ALIAS(s32, param_1, 0x40) = D_8018269A;
    CAST_ALIAS(s32, param_1, 0x44) = D_8018269C;
    CAST_ALIAS(s32, param_1, 0x48) = D_801826A0;
    CAST_ALIAS(s32, param_1, 0x4C) = D_801826A2;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = D_801826A4;
}


s32 func_8017D488(void) {
        return 0x80;
    }


#include "common.h"

/* func_8017D490 (ov_SC01_000) -- 541 ins, byte-exact.
 *
 * Three non-obvious levers were needed (all three are pure scheduling/regalloc,
 * none change semantics):
 *
 *  1. register pin `v` to $2.  The func_800149E0 result must survive in $v0
 *     while engData_801A585C is loaded into $v1; without the pin gcc gives the
 *     engData_801A585C temp $v0 and emits an extra `move $v1,$v0` after the jal.
 *
 *  2. The s16 halves at +2 (D_801A5722/574E/5752/575E/5762) are spelled as
 *     offsets INTO their containing s32 (macros below), not as independent
 *     externs.  gcc-2.7.2's alias analysis keys on the base SYMBOL_REF: with
 *     independent symbols it thinks D_801A5752 cannot alias D_801A5750, and the
 *     scheduler hoists the `lh` past the store that writes it.  The target has
 *     the dependence, so the store must be spelled as the same base object.
 *     (The reloc is %lo(SYM+2), which assembles to the identical word.)
 *
 *  3. FOUR distinct pointer locals (r0..r3), not two reused ones.  The
 *     read-modify-write pairs in case 6 address their globals through a
 *     register ($a0/$a1) rather than %lo($at), which only happens when the
 *     address lives in a pseudo.  More importantly gcc-2.7.2 records
 *     REG_BASE_VALUE only for a register SET ONCE in the function -- reusing
 *     r0/r1 for the second pair loses the base and every store then aliases
 *     every load, costing a nop per half.  r0..r3 still share $a0/$a1 because
 *     their live ranges do not overlap.
 *
 * func_8017E594 is declared with the TU's own (s32,s32,s32,u8) prototype and
 * called through a cast so the s32 argument is NOT narrowed (a plain call emits
 * `lbu` instead of `lw` -- WIDTH/lbu!=lw).  Casting a callee at the call site is
 * already this TU's house style (see guess_RotTransSVWithMatrix in func_8017D3xx).
 */

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

#define D_801A5722 (*(s16 *)((s32)&D_801A5720 + 2))
#define D_801A574E (*(s16 *)((s32)&D_801A574C + 2))
#define D_801A5752 (*(s16 *)((s32)&D_801A5750 + 2))
#define D_801A575E (*(s16 *)((s32)&D_801A575C + 2))
#define D_801A5762 (*(s16 *)((s32)&D_801A5760 + 2))

void func_8017D490(void)
{
    s32 v;
    u16 *q0;
    u16 *q1;
    s32 *r0;
    s32 *r1;
    s32 *r2;
    s32 *r3;
    u8 *p;

    p = ((u8 *)guess_g_MainCamera);
    v = func_800149E0(0);
    if ((engData_801A585C < 0xE) && (v & 0x840)) {
        func_800D1724((s32)D_8018263C);
        engData_801A585C = 0xF;
    }

    switch (engData_801A585C) {
    case 0:
        q0 = &D_801A5724;
        q1 = &D_801A572C;
        ((Unkstruct_80126948 *)p)->unk8.v0.unk8 = 0x190;
        D_801A5718 = 0xFB550000;
        D_801A571C = 0xFAC10000;
        *q0 = 0x4C8;
        D_801A5728 = -0x18C;
        *q1 = 0x151;
        D_801A5730 = -0x18C;
        D_801A5726 = D_801A571A;
        D_801A572E = D_801A571E;
        func_8017D164(q0, q1);
        D_801A5720 = 0;
        D_801A5734 = 0x16F8;
        func_8017DD04(0, D_801A5722);
        D_801A5738 = 0x3C;
        D_801A5740 = 0;
        guess_RequestSound(0xB5B, 0);
        engData_801A585C++;
        break;
    case 1:
        func_8017DD04(0, D_801A5722);
        if (--D_801A5738 == 0) {
            engData_801A585C++;
        }
        break;
    case 2:
        func_8017DD04(0, D_801A5722);
        func_8017E210(D_801A5740);
        D_801A5740 += 8;
        if (D_801A5740 >= 0x80) {
            D_801A5738 = 0x1E;
            engData_801A585C++;
        }
        break;
    case 3:
        func_8017DD04(0, D_801A5722);
        func_8017E210(D_801A5740);
        if (--D_801A5738 == 0) {
            engData_801A585C++;
        }
        break;
    case 4:
        func_8017DD04(0, D_801A5722);
        D_801A5740 -= 8;
        if (D_801A5740 <= 0) {
            D_801A5740 = 0;
            engData_801A585C++;
        }
        func_8017E210(D_801A5740);
        break;
    case 5:
        func_8017DD04(0, D_801A5722);
        D_801A5734 -= 0x50;
        if (D_801A5734 <= 0x1000) {
            D_801A5734 = 0x1000;
            D_801A574C = 0xFF800000;
            D_801A5750 = 0xFF800000;
            D_801A5758 = -0x10;
            D_801A5754 = 0x200000;
            D_801A575C = 0x800000;
            D_801A5760 = 0x800000;
            D_801A5768 = 0x10;
            D_801A5764 = 0xFFE00000;
            D_801A576C = 0x10;
            engData_801A585C++;
        }
        break;
    case 6:
        func_8017DD04(0, D_801A5722);
        r0 = &D_801A5750;
        r1 = &D_801A5754;
        *r0 += *r1;
        *r1 += 0xC0000;
        if (D_801A5752 >= 0x80) {
            D_801A5752 = 0x80;
        }
        func_8017E3A0(D_801A574E, D_801A5758, D_801A5752, D_801A5758, D_801A576C, 0);
        r2 = &D_801A5760;
        r3 = &D_801A5764;
        *r2 += *r3;
        *r3 -= 0xC0000;
        if (D_801A5762 < -0x7F) {
            D_801A5762 = -0x80;
            engData_801A585C++;
        }
        func_8017E3A0(D_801A575E, D_801A5768, D_801A5762, D_801A5768, D_801A576C, 1);
        D_801A576C += 0x10;
        break;
    case 7:
        func_8017DD04(0, D_801A5722);
        D_801A576C += 0x10;
        if (D_801A576C >= 0x100) {
            D_801A576C = 0xFF;
            D_801A5770 = 0;
            D_801A5748 = 0x80;
            engData_801A585C++;
        }
        func_8017E3A0(D_801A574E, D_801A5758, D_801A5752, D_801A5758, D_801A576C, 0);
        func_8017E3A0(D_801A575E, D_801A5768, D_801A5762, D_801A5768, D_801A576C, 1);
        break;
    case 8:
        func_8017DD04(0, D_801A5722);
        func_8017E3A0(D_801A574E, D_801A5758, D_801A5752, D_801A5758, D_801A576C, 0);
        func_8017E3A0(D_801A575E, D_801A5768, D_801A5762, D_801A5768, D_801A576C, 1);
        ((void (*)(s32, s32, s32, s32))func_8017E594)(D_801A5770, -0x10, 0x10, D_801A5748);
        D_801A5770++;
        if (D_801A5770 >= 0x10) {
            D_801A5738 = 0x3C;
            engData_801A585C++;
        }
        break;
    case 9:
        func_8017DD04(0, D_801A5722);
        ((void (*)(s32, s32, s32, s32))func_8017E594)(D_801A5770, -0x10, 0x10, D_801A5748);
        if (--D_801A5738 == 0) {
            engData_801A585C++;
        }
        break;
    case 10:
        func_8017DD04(0, D_801A5722);
        if (D_801A5748 != 0) {
            D_801A5748 -= 8;
            if (D_801A5748 <= 0) {
                D_801A5748 = 0;
                engData_801A585C++;
                func_80174E9C((s32)D_801A1E94);
                D_801A5744 = 0;
                D_801A573C = 0;
            }
            ((void (*)(s32, s32, s32, s32))func_8017E594)(D_801A5770, -0x10, 0x10, D_801A5748);
        }
        break;
    case 11:
        func_8017DD04(0, D_801A5722);
        D_801A573C++;
        if (D_801A573C < 0xA0) {
            D_801A5720 += -0x18000;
        }
        if ((s16)func_80174ED4() != 0) {
            D_801A5738 = 0x3C;
            engData_801A585C++;
        }
        break;
    case 12:
        func_8017DD04(0, D_801A5722);
        func_8017E4A0();
        if (--D_801A5738 == 0) {
            func_80174E9C((s32)D_801A2770);
            D_801A5738 = 0x2C;
            engData_801A585C++;
        }
        break;
    case 13:
        func_8017DD04(0, D_801A5722);
        if (((s16)func_80174ED4() != 0) || (--D_801A5738 == 0)) {
            func_800D1724((s32)D_80182618);
            engData_801A585C++;
        }
        break;
    case 14:
        func_8017DD04(0, D_801A5722);
        break;
    case 15:
        break;
    }
}

#undef D_801A5722
#undef D_801A574E
#undef D_801A5752
#undef D_801A575E
#undef D_801A5762


/* func_8017DD04 — emit 4 linked 0x28-byte packets (code 0x2C) into the ordering table.
 *
 * MATCHING NOTES (byte-proven, ov_SC01_000):
 *  - Tag word is a PLAIN cast (§351): a P_TAG COMPONENT_REF on pkt grants /s and lets cse keep the
 *    OT index live across the store (-13 ins). OT reads may be plain `& mlo` or bitfield (identical
 *    bytes); the OT WRITES must stay P_TAG bitfields or the trailing `D_800A5E60 = pkt` stops floating.
 *  - `(u16)guess_g_DoubleBufferIndex`, not `*(u16 *)&guess_g_DoubleBufferIndex` (§351): the ADDR_EXPR form cse's the base into a reg.
 *  - Base-split (§351): block 1 reads the OT off the raw symbol (lui $at/addu/lw %lo), then
 *    `ob = D_800AA60C` and every later reference goes through `ob` ($t2).
 *  - 0x80 ($a3) and 0xFFFFFF ($a2) must NOT be pinned: $6/$7 are ALSO set by this function's own
 *    call-argument copies, so a pin makes reg_n_sets==2, kills the birthing boost (§3-B) and sched1
 *    hoists the `li` to the block top (the previous attempt's 5-ins residual). Both are left to
 *    local-alloc's density order (QTY_CMP_PRI). Measured densities (lreg): 0x80 refs 13/L 319 = 4890,
 *    0xFFFFFF refs 9/L 345 = 3130 -> 0x80 would take $6. The six-input asm below adds +6 zero-byte
 *    refs to mlo (45*40000/345 = 5217 > 4890) so mlo takes $6 first and 0x80 falls to $7. It sits at
 *    the blk3/blk4 boundary, the only cut in the target schedule that no hoisted constant crosses.
 *  - cFF/cDF/ob pins ($8/$9/$10) are single-set registers here, so their boost survives.
 */
void func_8017DD04(s32 arg0, s32 arg1)
{
    extern u8 *D_800A5E60;
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    u8 *pkt;
    register u8 *ob __asm__("$10");  // !FAKE: pin $10 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    u32 mlo;
    u32 c80;
    u32 cFF;
    u32 cDF;
    u32 pad[2];

    func_8017E1A8(D_801826EC, arg0, arg1, D_801A5734);
    pkt = D_800A5E60;

    *(u8 *)(pkt + 3) = 9;
    *(u8 *)(pkt + 7) = 0x2C;
    *(s16 *)(pkt + 0x16) = 0x8E;
    *(s16 *)(pkt + 0xE) = 0x7DC0;
    c80 = 0x80;
    *(u8 *)(pkt + 6) = c80;
    *(u8 *)(pkt + 5) = c80;
    *(u8 *)(pkt + 4) = c80;
    *(u8 *)(pkt + 0xC) = 0x0;
    *(u8 *)(pkt + 0xD) = 0;
    cFF = 0xFF;
    *(u8 *)(pkt + 0x14) = cFF;
    *(u8 *)(pkt + 0x15) = 0;
    *(u8 *)(pkt + 0x1C) = 0x0;
    *(u8 *)(pkt + 0x1D) = cFF;
    *(u8 *)(pkt + 0x24) = cFF;
    *(u8 *)(pkt + 0x25) = cFF;
    *(s16 *)(pkt + 0x8) = D_801826F0;
    *(s16 *)(pkt + 0xA) = D_801826F2;
    *(s16 *)(pkt + 0x10) = D_801826F8;
    *(s16 *)(pkt + 0x12) = D_801826FA;
    *(s16 *)(pkt + 0x18) = D_80182708;
    *(s16 *)(pkt + 0x1A) = D_8018270A;
    *(s16 *)(pkt + 0x20) = D_80182710;
    *(s16 *)(pkt + 0x22) = D_80182712;
    mlo = 0xFFFFFF;
    *(u32 *)pkt = (*(u32 *)pkt & 0xFF000000) | (*(u32 *)((s32)D_800AA60C + (((u16)guess_g_DoubleBufferIndex) << 14)) & mlo);
    ob = D_800AA60C;
    ((P_TAG_SC01_000_8017DD04 *)((s32)ob + (((u16)guess_g_DoubleBufferIndex) << 14)))->b.addr = (u32)pkt;
    pkt += 0x28;

    *(u8 *)(pkt + 3) = 9;
    *(u8 *)(pkt + 7) = 0x2C;
    *(s16 *)(pkt + 0x16) = 0x9F;
    *(s16 *)(pkt + 0xE) = 0x7DC0;
    *(u8 *)(pkt + 6) = c80;
    *(u8 *)(pkt + 5) = c80;
    *(u8 *)(pkt + 4) = c80;
    *(u8 *)(pkt + 0xC) = 0x40;
    *(u8 *)(pkt + 0xD) = 0;
    *(u8 *)(pkt + 0x14) = 0x7F;
    *(u8 *)(pkt + 0x15) = 0;
    *(u8 *)(pkt + 0x1C) = 0x40;
    *(u8 *)(pkt + 0x1D) = cFF;
    *(u8 *)(pkt + 0x24) = 0x7F;
    *(u8 *)(pkt + 0x25) = cFF;
    *(s16 *)(pkt + 0x8) = D_801826F8;
    *(s16 *)(pkt + 0xA) = D_801826FA;
    *(s16 *)(pkt + 0x10) = D_80182700;
    *(s16 *)(pkt + 0x12) = D_80182702;
    *(s16 *)(pkt + 0x18) = D_80182710;
    *(s16 *)(pkt + 0x1A) = D_80182712;
    *(s16 *)(pkt + 0x20) = D_80182718;
    *(s16 *)(pkt + 0x22) = D_8018271A;
    *(u32 *)pkt = (*(u32 *)pkt & 0xFF000000) | (*(u32 *)((s32)ob + (((u16)guess_g_DoubleBufferIndex) << 14)) & mlo);
    ((P_TAG_SC01_000_8017DD04 *)((s32)ob + (((u16)guess_g_DoubleBufferIndex) << 14)))->b.addr = (u32)pkt;
    pkt += 0x28;

    *(u8 *)(pkt + 3) = 9;
    *(u8 *)(pkt + 7) = 0x2C;
    *(s16 *)(pkt + 0x16) = 0x8C;
    *(s16 *)(pkt + 0xE) = 0x7DC0;
    *(u8 *)(pkt + 6) = c80;
    *(u8 *)(pkt + 5) = c80;
    *(u8 *)(pkt + 4) = c80;
    *(u8 *)(pkt + 0xC) = 0x0;
    *(u8 *)(pkt + 0xD) = 0;
    *(u8 *)(pkt + 0x14) = cFF;
    *(u8 *)(pkt + 0x15) = 0;
    *(u8 *)(pkt + 0x1C) = 0x0;
    cDF = 0xDF;
    *(u8 *)(pkt + 0x1D) = cDF;
    *(u8 *)(pkt + 0x24) = cFF;
    *(u8 *)(pkt + 0x25) = cDF;
    *(s16 *)(pkt + 0x8) = D_80182708;
    *(s16 *)(pkt + 0xA) = D_8018270A;
    *(s16 *)(pkt + 0x10) = D_80182710;
    *(s16 *)(pkt + 0x12) = D_80182712;
    *(s16 *)(pkt + 0x18) = D_80182720;
    *(s16 *)(pkt + 0x1A) = D_80182722;
    *(s16 *)(pkt + 0x20) = D_80182728;
    *(s16 *)(pkt + 0x22) = D_8018272A;
    *(u32 *)pkt = (*(u32 *)pkt & 0xFF000000) | (*(u32 *)((s32)ob + (((u16)guess_g_DoubleBufferIndex) << 14)) & mlo);
    ((P_TAG_SC01_000_8017DD04 *)((s32)ob + (((u16)guess_g_DoubleBufferIndex) << 14)))->b.addr = (u32)pkt;
    pkt += 0x28;
    __asm__("" :: "r"(mlo), "r"(mlo), "r"(mlo), "r"(mlo), "r"(mlo), "r"(mlo));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority

    *(u8 *)(pkt + 3) = 9;
    *(u8 *)(pkt + 7) = 0x2C;
    *(s16 *)(pkt + 0x16) = 0x9F;
    *(s16 *)(pkt + 0xE) = 0x7DC0;
    *(u8 *)(pkt + 6) = c80;
    *(u8 *)(pkt + 5) = c80;
    *(u8 *)(pkt + 4) = c80;
    *(u8 *)(pkt + 0xC) = 0x0;
    *(u8 *)(pkt + 0xD) = 0;
    *(u8 *)(pkt + 0x14) = 0x3F;
    *(u8 *)(pkt + 0x15) = 0;
    *(u8 *)(pkt + 0x1C) = 0x0;
    *(u8 *)(pkt + 0x1D) = cDF;
    *(u8 *)(pkt + 0x24) = 0x3F;
    *(u8 *)(pkt + 0x25) = cDF;
    *(s16 *)(pkt + 0x8) = D_80182710;
    *(s16 *)(pkt + 0xA) = D_80182712;
    *(s16 *)(pkt + 0x10) = D_80182718;
    *(s16 *)(pkt + 0x12) = D_8018271A;
    *(s16 *)(pkt + 0x18) = D_80182728;
    *(s16 *)(pkt + 0x1A) = D_8018272A;
    *(s16 *)(pkt + 0x20) = D_80182730;
    *(s16 *)(pkt + 0x22) = D_80182732;
    *(u32 *)pkt = (*(u32 *)pkt & 0xFF000000) | (*(u32 *)((s32)ob + (((u16)guess_g_DoubleBufferIndex) << 14)) & mlo);
    ((P_TAG_SC01_000_8017DD04 *)((s32)ob + (((u16)guess_g_DoubleBufferIndex) << 14)))->b.addr = (u32)pkt;
    pkt += 0x28;

    D_800A5E60 = pkt;
}


/* func_8017E1A8 — rescale 9 screen-space points about the 320x240 centre.
 *
 * For each of 9 records: subtract the screen centre (0xA0, 0x78), scale by the
 * 12.4 fixed-point factor arg3, then re-centre on (arg1, arg2).
 *
 * MATCHING NOTE: each axis MUST reuse ONE local across the subtract and the
 * divide (`ax = p[i].x - 0xA0; ax = (ax * arg3) / 0x1000;`).  Splitting them
 * into two locals (dx/qx) gives each pseudo reg_n_sets==1, which hands sched1
 * the birthing_insn_p LAUNCH_PRIORITY boost (cookbook §350) — sched1 then
 * hoists the `mult` above the y-load, `dx` dies before $v0 is rewritten and
 * local-alloc puts it in $v0 instead of the target's $v1.  The second set is
 * the zero-byte dial (§349/§350 "a second assignment to a pseudo is a
 * first-class dial"), here reached by plain variable reuse — no asm re-tie.
 */

void func_8017E1A8(RECT *p, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 ax;
    s32 ay;

    for (i = 0; i < 9; i++) {
        ax = p[i].x - 0xA0;
        ay = p[i].y - 0x78;
        ax = (ax * arg3) / 0x1000;
        ay = (ay * arg3) / 0x1000;
        p[i].w = ax + arg1;
        p[i].h = ay + arg2;
    }
}


#include "common.h"

extern u8 *D_800A5E60;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* $v0 at exit: or $v0, $v0, $a3 at ov_SC01_000:0x8017E384; asm body, no C return */
s32 func_8017E210(s32 arg0)
{
    u8 *p;
    u32 *q;
    register u32 mlo __asm__("$7");  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-copy-pref
    u32 mhi;
    s32 frame_pad[2];

#define EMIT_E210(TAG, UV, VY)                       \
    *(u8  *)(p + 0x03) = 5;                     \
    *(u32 *)(p + 0x04) = (TAG);                 \
    *(u8  *)(p + 0x0B) = 0x64;                  \
    *(u8  *)(p + 0x0A) = arg0;                  \
    *(u8  *)(p + 0x09) = arg0;                  \
    *(u8  *)(p + 0x08) = arg0;                  \
    *(s16 *)(p + 0x0C) = -0x50;                 \
    *(s16 *)(p + 0x0E) = -0x10;                 \
    *(u8  *)(p + 0x10) = 0;                     \
    *(u8  *)(p + 0x11) = (VY);                  \
    *(s16 *)(p + 0x12) = (UV);                  \
    *(s16 *)(p + 0x14) = 0xA0;                  \
    *(s16 *)(p + 0x16) = 0x20;                  \
    *(u8  *)(p + 0x0B) = 0x66;

#define HEAD1_E210()                                                            \
    *(u32 *)p = (*(u32 *)p & mhi) |                                        \
        (*(u32 *)&D_800AA608[(guess_g_DoubleBufferIndex & 0xFFFF) << 14] & mlo);          \
    q = (u32 *)D_800AA608;

#define HEADN_E210()                                                            \
    *(u32 *)p = (*(u32 *)p & mhi) |                                        \
        (*(u32 *)((s32)q + ((guess_g_DoubleBufferIndex & 0xFFFF) << 14)) & mlo);

#define TAILL_E210(TAIL)                                                        \
    {                                                                      \
    u32 *addrw;                                                            \
    u32 v1;                                                                \
    u32 val;                                                               \
    addrw = (u32 *)((s32)q + ((guess_g_DoubleBufferIndex & 0xFFFF) << 14));               \
    v1 = (u32)p & mlo;                                                     \
    val = *addrw;                                                          \
    TAIL;                                                                  \
    *addrw = (val & mhi) | v1;                                             \
    }

    (void)&frame_pad;

    p = D_800A5E60;

    EMIT_E210(0xE100003E, 0x4017, 0)
    mlo = 0xFFFFFF;
    mhi = 0xFF000000;
    HEAD1_E210()
    TAILL_E210(p += 0x18)
    EMIT_E210(0xE100005E, 0x4057, 0x20)
    HEADN_E210()
    TAILL_E210(D_800A5E60 = (p += 0x18))
}

#undef EMIT_E210
#undef HEAD1_E210
#undef HEADN_E210
#undef TAILL_E210


void func_8017E3A0(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4, s32 arg5)
{
    extern u8 *D_800A5E60;

    u8 *prim;
    u8 *fl;
    u32 *q;
    u32 *addrw;
    u32 v1;
    u32 val;
    u32 mlo, mhi;
    volatile s32 pad;

    prim = D_800A5E60;
    fl = ((u8 *)guess_g_RenderWork);
    prim[3] = 4;
    prim[7] = 0x50;
    if (arg5 == 0) {
        prim[0xC] = 0xFF;
        prim[0xE] = 0;
        prim[0xD] = 0;
        prim[4] = arg4;
        prim[6] = 0;
    } else {
        prim[0xE] = 0xFF;
        prim[0xD] = 0;
        prim[0xC] = 0;
        prim[6] = arg4;
        prim[4] = 0;
    }
    do { prim[5] = 0; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    mlo = 0xFFFFFF;
    ((Unkstruct_8017E3A0 *)prim)->unk8.h.hi = a1;
    mhi = 0xFF000000;
    ((Unkstruct_8017E3A0 *)prim)->unk8.h.lo = a0;
    ((Unkstruct_8017E3A0 *)prim)->unk10.h.lo = a2;
    ((Unkstruct_8017E3A0 *)prim)->unk10.h.hi = a3;
    ((Unkstruct_8017E3A0 *)prim)->unk0 = (((Unkstruct_8017E3A0 *)prim)->unk0 & mhi) | (*(u32 *)&D_800AA608[((Unkstruct_8012956C *)fl)->unkA3D2 << 14] & mlo);
    q = (u32 *)D_800AA608;
    addrw = (u32 *)((s32)q + (((Unkstruct_8012956C *)fl)->unkA3D2 << 14));
    v1 = (u32)prim & mlo;
    val = *addrw;
    D_800A5E60 = (prim += 20);
    *addrw = (val & mhi) | v1;
}


void func_8017E4A0(void)
{
    u8 *p;
    register u32 u __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:cse-const-fold
    register u32 w __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:cse-const-fold
    u32 mlo;
    u32 mhi;
    u32 ent;
    u32 c64;
    s32 frame_pad[2];
    extern u8 *D_800A5E60;
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    (void)&frame_pad;
    w = 0xE100001E;
    mlo = 0xFFFFFF;

    p = D_800A5E60;
    mhi = 0xFF000000;
    *(s8 *)(p + 3) = 5;
    __asm__ __volatile__("li\t%0,0x64\n\tsw\t%1,4(%2)"  // !FAKE: instruction li — REFUSED instruction `li` has no C spelling in the table (P36 rung B tus10) wall:no-c-spelling
                         : "=&r"(c64)
                         : "r"(w), "r"(p)
                         : "memory");
    *(s8 *)(p + 0xB) = c64;
    w = 0x80;
    *(s16 *)(p + 0xC) = -0x40;
    *(s16 *)(p + 0xE) = 0x50;
    *(s16 *)(p + 0x12) = 0x40D7;
    *(s16 *)(p + 0x14) = 0xA0;
    *(s16 *)(p + 0x16) = 0x20;
    *(s16 *)(p + 0x14) = 0x80;
    *(s8 *)(p + 0xA) = w;
    *(s8 *)(p + 0x9) = w;
    *(s8 *)(p + 0x8) = w;
    *(s8 *)(p + 0x10) = 0;
    *(s8 *)(p + 0x11) = w;
    *(s16 *)(p + 0x16) = 0x10;

    u = guess_g_DoubleBufferIndex & 0xFFFF;
    w = *(u32 *)p;
    u = *(u32 *)(D_800A6614 + (u << 14));
    w = (w & mhi) | (u & mlo);
    *(u32 *)p = w;

    u = (u32)D_800A6614;
    ent = (u32 *)(u + ((guess_g_DoubleBufferIndex & 0xFFFF) << 14));
    mlo = (u32)p & mlo;
    u = *(u32 *)ent;
    p += 0x18;
    D_800A5E60 = p;
    u = (u & mhi) | mlo;
    *(u32 *)ent = u;
}


#include "common.h"

extern u8 *D_800A5E60;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017E594(s32 arg0, s32 arg1, s32 arg2, u8 arg3)
{
    u8 *p;
    u32 *q;
    register u32 mlo __asm__("$10");  // !FAKE: pin $10 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
    register u32 mhi __asm__("$12");  // !FAKE: pin $12 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
    s32 h0;
    s32 frame_pad[2];

#define EMIT(TAG, UV, VY, W, H)                 \
    *(u8  *)(p + 0x03) = 5;                     \
    *(u32 *)(p + 0x04) = (TAG);                 \
    *(u8  *)(p + 0x0B) = 0x64;                  \
    *(u8  *)(p + 0x0A) = arg3;                  \
    *(u8  *)(p + 0x09) = arg3;                  \
    *(u8  *)(p + 0x08) = arg3;                  \
    *(s16 *)(p + 0x0C) = -0x80;                 \
    *(s16 *)(p + 0x0E) = 0;                     \
    *(u8  *)(p + 0x10) = 0;                     \
    *(u8  *)(p + 0x11) = (VY);                  \
    *(s16 *)(p + 0x12) = (UV);                  \
    *(s16 *)(p + 0x14) = 0xA0;                  \
    *(s16 *)(p + 0x16) = 0x20;                  \
    *(u8  *)(p + 0x0B) = 0x66;                  \
    *(s16 *)(p + 0x0E) = (W);                   \
    *(s16 *)(p + 0x14) = 0x100;                 \
    *(s16 *)(p + 0x16) = (H);

#define HEAD1()                                                             \
    *(u32 *)p = (*(u32 *)p & mhi) |                                  \
        (*(u32 *)&D_800AA608[(guess_g_DoubleBufferIndex & 0xFFFF) << 14] & mlo);      \
    q = (u32 *)D_800AA608;

#define HEADN()                                                             \
    *(u32 *)p = (*(u32 *)p & mhi) |                                  \
        (*(u32 *)((s32)q + ((guess_g_DoubleBufferIndex & 0xFFFF) << 14)) & mlo);

#define TAILL(TAIL)                                                         \
    {                                                                       \
    u32 *addrw;                                                             \
    u32 v1;                                                                 \
    u32 val;                                                                \
    addrw = (u32 *)((s32)q + ((guess_g_DoubleBufferIndex & 0xFFFF) << 14));                \
    v1 = (u32)p & mlo;                                                 \
    val = *addrw;                                                           \
    TAIL;                                                                   \
    *addrw = (val & mhi) | v1;                                       \
    }

    (void)&frame_pad;

    h0 = arg0;
    p = D_800A5E60;

    EMIT(0xE100003E, 0x4097, 0x40, arg1 - arg0, h0)
    mlo = 0xFFFFFF;
    mhi = 0xFF000000;
    HEAD1()
    TAILL(p += 0x18)
    EMIT(0xE100005E, 0x4117, 0x90, arg1 - arg0, h0)
    HEADN()
    TAILL(p += 0x18)
    EMIT(0xE100003E, 0x4097, 0x5F - arg0, arg1, arg0 + 1)
    HEADN()
    TAILL(p += 0x18)
    EMIT(0xE100005E, 0x4117, -0x51 - arg0, arg1, arg0 + 1)
    HEADN()
    TAILL(p += 0x18)
    EMIT(0xE100003E, 0x4097, 0x60, arg2 - arg0, h0)
    HEADN()
    TAILL(p += 0x18)
    EMIT(0xE100005E, 0x4117, 0xB0, arg2 - arg0, h0)
    HEADN()
    TAILL(p += 0x18)
    EMIT(0xE100003E, 0x4097, 0x7F - arg0, arg2, arg0 + 1)
    HEADN()
    TAILL(p += 0x18)
    EMIT(0xE100005E, 0x4117, -0x31 - arg0, arg2, arg0 + 1)
    HEADN()
    TAILL(D_800A5E60 = (p += 0x18))
}

    void func_8017EB28(void) {
        D_800AF7CE = 0;
        func_80016224(0, 0);
    }

s32 func_8017EB54(void) {
    D_800AF7CE = (u16)D_800AF7CE + 4;
    if ((u16)D_800AF7CE > 0xFF) {
        D_800AF7CE = 0xFF;
    }
    func_80016224((u8)D_800AF7CE, 0);
    return (u16)D_800AF7CE >= 0xFF;
}



