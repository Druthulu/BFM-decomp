#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_025.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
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


#include "common.h"

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CD9C(void)
{
    ((void (*)(s32))func_8002931C)(0x3C00000);

    D_801274C8 = D_80189E74;
    D_801274CC = D_80189EC4;

    func_8017DAF0(0);
}


#include "common.h"

/* match_one compiles standalone with -Iinclude only, so the shared Blk16
 * type (src/shared/engine_types.h) is kept file-local here. */


/* Local-file decls (TU adopted verbatim where present; law 2). */

extern Blk16 D_800A5E88;

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CDE4(void)
{
    u8 *s0;

    func_8002850C(D_80188720, D_80188722, D_80188724);

    s0 = (u8 *)&D_800A5E88;

    *(Blk16 *)s0 = D_80188728;
    guess_SetFlatLightOrDefault(0, s0);

    *(Blk16 *)(s0 + 0x10) = D_80188738;
    guess_SetFlatLightOrDefault(1, s0 + 0x10);

    *(Blk16 *)(s0 + 0x20) = D_80188748;
    guess_SetFlatLightOrDefault(2, s0 + 0x20);

    ((void (*)(s32))func_8002931C)(0x3C00000);

    D_801274C8 = D_80189ED8;
    D_801274CC = D_80189F28;

    func_8017DAF0(1);
}

void func_8017CF00(void *a0) {
    D_80188758[((Dst *)a0)->unk15]();
}

s32 func_8017CF3C(s32 a0) {
    func_8017D2A0();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CF80
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017CFA4(void *a0) {
    D_80188760[((Dst *)a0)->unk15]();
}

s32 func_8017CFE0(s32 a0) {
    func_8017D2C8();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D024
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017D048(void *a0) {
    D_80188768[((Dst *)a0)->unk15]();
}

s32 func_8017D084(s32 a0) {
    func_8017D2F0();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D0C4
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D140
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017D160(void *a0) {
    D_80188774[((Dst *)a0)->unk15]();
}

s32 func_8017D19C(s32 a0) {
    func_8017D350();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D1DC
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

s32 func_8017D258(void) {
    s32 result = func_800167F0(4);
    if ((result & 0xFFFF) == 0) {
        return 0;
    }
    ((void (*)(s32))func_8002931C)(0x41A0000);
    func_80029514(0x5DC);
    func_8002AED0();
    return 1;
}

void func_8017D2A0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188780, 0x1000000);
}

void func_8017D2C8(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188784, 0x1000000);
}

void func_8017D2F0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188788, 0x1000000);
}

    void func_8017D318(void *a0) {
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x3B9, 0);
        ((void (*)(void *))func_80171928)(a0);
    }

void func_8017D350(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188794, 0x1000000);
}


void func_8017D378(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0x100;
    guess_SetMainCameraHandler((s32)func_8017D4B4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D4B4(((u8 *)guess_g_MainCamera));
}


#include "common.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017D418(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x6A4;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017D4B4, 0x1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D4B4((void *)((u8 *)guess_g_MainCamera));
}

void func_8017D4B4(void *a0) {
    D_8018879C[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

extern s32 D_801270C8;
extern void func_8017D8C8(s32 param_1, s16 *param_2, s32 param_3); /* K&R: real def is void(void*), but this call
                                 site passes 3 args (obj, &buf, 4); callee
                                 ignores the extras — see cookbook §61 */

void func_8017D4F0(void *param_1) {
    Buf8_8017D4F0 buf = *(Buf8_8017D4F0 *)&guess_g_CameraFollowPos;
    s32 state = D_801270C8;
    void *a0;

    switch (state) {
    case 0:
        buf.vx = 0;
        if (buf.vy < -0x300) {
            buf.vy = -0x300;
        }
        if (buf.vy >= -0x17F) {
            buf.vy = -0x180;
        }
        if (buf.vz < -0x3E0) {
            buf.vz = -0x3E0;
        } else if (buf.vz >= 0x401) {
            buf.vz = 0x400;
        }
        a0 = param_1;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = 0x4B0;
        ((Unkstruct_80126948 *)a0)->unk30 = -0x20;
        func_8017D8C8(a0, &buf, 4);
        break;
    case 1:
        buf.vy = -0x178;
        buf.vz = 0x1C9;
        buf.vx = 0;
        a0 = param_1;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = 0x4B0;
        ((Unkstruct_80126948 *)a0)->unk30 = -0x20;
        func_8017D8C8(a0, &buf, 4);
        break;
    case 2:
        a0 = param_1;
        buf.vy = -0x178;
        buf.vz = 0x280;
        buf.vx = 0;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = 0x320;
        ((Unkstruct_80126948 *)a0)->unk30 = -0x80;
        func_8017D8C8(a0, &buf, 4);
        break;
    case 3:
        a0 = param_1;
        buf.vy = -0x178;
        buf.vz = 0x280;
        buf.vx = 0;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = 0x320;
        ((Unkstruct_80126948 *)a0)->unk30 = -0x80;
        func_8017D8C8(a0, &buf, 4);
        break;
    default:
        break;
    }
}

void func_8017D654(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    Blk8_80126940_8017D654 sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801887A4[t];
    }
    sp10 = *(Blk8_80126940_8017D654 *)&guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] */
    v1 = sp10.vx;
    if (v1 < -0x100) {
        sp10.vx = -0x100;
    } else if (v1 < 0x101) {
        /* v1 stays unchanged */
    } else {
        sp10.vx = 0x100;
    }

    /* Clamp sp10.v[2] */
    v0 = sp10.vz;
    if (v0 < 0x9B0) {
        sp10.vz = 0x9B0;
    }

    func_8017D730(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D730
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


// @class: integration / self_decl_tu
// @lever: NOT a codegen problem. The body was already byte-correct; the whole-binary gate
//   died on `conflicting types for func_8017D8C8' at the definition site. This TU
//   forward-declares the target K&R-style at ov_SC06_025_jr_8017BEBC.c:3526
//   (`extern void func_8017D8C8();`, used by the four call sites in func_8017D4F0),
//   so the definition must be compatible with the default argument promotions:
//   a `s16 param_3` parameter is promotable and therefore conflicts. Declaring
//   param_3 as s32 and sign-extending inside (`s32 ang = (s16)param_3;`) reproduces
//   the entry `sll $s1,$a2,16 / sra $s1,$s1,16` pair identically and makes the
//   definition promotion-compatible. Verified with recover_integration --probe-only:
//   blocker class self_decl_tu -> none, real-TU cc1 MATCH 138 ins.
// @shape: twin of the banked neighbour func_8017D730 in this same TU (same MATRIX(0x20:
//   m@0,t@0x14)+SVECTOR stack frame, same source order: m1.t[2] before svec_in.vx/vy so
//   the two `sh zero` stores schedule into the t[2] load-delay slot). Differences: this
//   one takes the angle as a parameter instead of the literals 4/0x10, and it routes
//   0x48/0x4C/0x50 and 0x3C/0x40/0x44 through guess_EaseToward instead of storing directly.

void func_8017D8C8(s32 param_1, s16 *param_2, s32 param_3) {
    s32 ang = (s16)param_3;
    struct { short m[3][3]; int t[3]; } m1;
    struct { short vx, vy, vz; } svec_in;
    struct { short vx, vy, vz; } svec_out;

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  ang);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), ang);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), ang);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), ang);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), ang);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), ang);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), ang);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), ang);

    *(s32 *)(param_1 + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x48), (s16)(*(s16 *)(param_1 + 0x28) + param_2[0]), ang);
    *(s32 *)(param_1 + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x4C), (s16)(*(s16 *)(param_1 + 0x2A) + param_2[1]), ang);
    *(s32 *)(param_1 + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x50), (s16)(*(s16 *)(param_1 + 0x2C) + param_2[2]), ang);

    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = (s16)*(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(param_1 + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x3C), svec_out.vx, ang);
    *(s32 *)(param_1 + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x40), svec_out.vy, ang);
    *(s32 *)(param_1 + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x44), svec_out.vz, ang);
}

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC06_025 objdump */
int func_8017DAF0(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_801887A8 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_8017DB20(void) {

    if (D_801B21FC == 0) {
        func_8017DD80(&D_801AC714);
        D_801B21FC = D_801B21FC + 1;
    }
}

void func_8017DB6C(s32 a0) {

    func_8017DB98((s32)&D_801AC714, a0);
}


#include "common.h"

/* --------------------------------------------------------------------------
 * func_8017DB98 — 15-bit-RGB "creep one step toward the target palette" pass.
 *
 * Walks a 0x10-byte display-list record array until the 0xFF terminator.
 * For every tag==9 record it copies the record's 4 halfwords into a stack
 * header (sp+0x10, handed to func_800599B8) and then, for each of the n
 * entries, nudges each of the three 5-bit channels of the LIVE word one step
 * toward the TARGET word.  Returns 1 if anything moved (OR of every record's
 * per-record flag), else 0.
 *
 * Record layout (stride 0x10):
 *    +0x00 u16 tag      9 = process, 0xFF = end of list
 *    +0x02 u16 unk02
 *    +0x04 u16 x        -> hdr[0]
 *    +0x06 u16 y        -> hdr[1]
 *    +0x08 s16 n        -> hdr[2]   (entry count; read signed everywhere else)
 *    +0x0A u16 h        -> hdr[3]
 *    +0x0C u16 *base    base[0..n)   = "A" source
 *                       base[n..2n)  = "B" source
 *                       base[2n..3n) = live/destination
 * a1 != 0 selects source A, a1 == 0 selects source B.
 *
 * ---- MATCHING NOTES (the four levers, all byte-verified) -------------------
 * 1. THE RECORD WALKER IS THE PARAMETER ITSELF, NOT A DERIVED LOCAL.
 *    The target's giv init reads the raw incoming argument register:
 *        addiu $s0, $a0, 0x8
 *    loop.c's record_initial() takes bl->initial_value from the SET_SRC of the
 *    biv's pre-loop set.  If the source writes `rec = (Rec *)a0;` that set is
 *    `(set rec a0pseudo)`, the two coalesce, and the giv init reads $s2 — which
 *    is what the previous draft emitted.  Incrementing the PARAMETER makes the
 *    biv BE the parm pseudo, whose only pre-loop set is `(set parm (reg $a0))`,
 *    so the initial value is the HARD REG and the giv init reads $a0.
 *    (42 -> 32 mismatches, and it also fixed the whole prologue save order and
 *     put `tag` in $a1.)
 *
 * 2. THE EQUALITY GUARDS ARE WRITTEN target-FIRST.
 *    Target: `beq $v1,$a3` = (tr, r).  `if (tr != r)`, not `if (r != tr)`.
 *    The following slt keeps natural order, so only the beq operands move.
 *    (-3 mismatches.)
 *
 * 3. THE DESTINATION BASE IS ITS OWN PSEUDO, LIVE ACROSS THE INNER LOOP.
 *    Target:  addu $a1,$v1,$v0   /  blez $a0,...  /  addu $t3,$a1,$zero
 *    i.e. base+n*2 lands in $a1 and is COPIED into the loop pointer $t3.
 *    Naturally gcc ties the addu's destination to its dying first operand
 *    (global.c:set_preference takes XEXP(plus,0)'s hard reg as a preference —
 *    the .greg dump literally prints ";; 75 preferences: 3"), so it emitted
 *    `addu $v1,$v1,$v0` and the whole a0..t5 file rotated one slot down.
 *    Two source facts fix it: `dst = pal;` sits ABOVE the `if (n > 0)` guard
 *    (that is why the target's delay slot holds the COPY and not the addu),
 *    and `pal` is still live after the loop, which makes it conflict with the
 *    loop pointer so the copy cannot be coalesced away.  The zero-byte
 *    `__asm__("" :: "r"(pal))` is what states "still live" at C level.
 *    (32 -> 9 -> 5 mismatches.)
 *
 * 4. THE GUARD BLOCK'S THREE SCRATCH VALUES ARE NAMED.
 *    Because `pal` has to be pinned to $a1 (see 3), $a1 is otherwise free for
 *    local-alloc to grab as the `n*4` scratch, which shifts n and base down to
 *    $v1/$v0.  Naming the count-scale and the base and pinning them to $v0/$v1
 *    reproduces the target's  lh $a0 / lw $v1 / sll $v0 / addu $a1  exactly.
 *    (5 -> 0.)
 *
 * ---- REQUIRED TU EDIT (blocking, but byte-neutral) ------------------------
 * src/ov_SC06_025/ov_SC06_025_jr_8017BEBC.c:3445 currently reads
 *     extern void func_8017DB98(s32 a0, s32 a1);
 * The target ends `addu $v0, $s3, $zero` — it RETURNS a value — so the
 * declaration must become
 *     extern s32 func_8017DB98(s32 a0, s32 a1);
 * The sole caller (:3449) discards the result, so the edit changes no bytes
 * there.  The (s32 a0, s32 a1) parameter spelling is the TU's and is kept
 * verbatim (§20 def-side wall); every narrowing is done inside the body.
 *
 * Only relocation in the target is `jal func_800599B8`; there are no data
 * symbols, and every load/store below goes through a0 or $sp (law 1c
 * re-walked against the .s).  func_800599B8 is spelled with the fleet-modal
 * `void func_800599B8(u16 *)` (n=1066); the TU does not declare it.
 * ------------------------------------------------------------------------- */

#define REC8017DB98 ((Rec8017DB98 *)a0)

s32 func_8017DB98(s32 a0, s32 a1)
{
    u16 buf[8];                              /* sp+0x10 header for func_800599B8 */
    u16 *src;
    u16 *dst;
    register u16 *bp __asm__("$3");          /* lw   $v1, 4($s0)  — record base   */  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
    register s32 kk __asm__("$2");           /* sll  $v0, $a0, 2  — n*4 bytes     */  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
    register u16 *pal __asm__("$5");         /* addu $a1, $v1, $v0 — dst base     */  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
    s32 i;
    s32 flag;
    s32 any;
    u16 tag;
    s32 cur;
    s32 tgt;
    s32 r, g, b;
    s32 tr, tg, tb;
    s32 result;

    tag = REC8017DB98->tag;
    any = 0;
    if (tag != 0xff) {
        do {
            if (tag == 9) {
                buf[0] = REC8017DB98->x;
                buf[1] = REC8017DB98->y;
                buf[2] = *(u16 *)&REC8017DB98->n;   /* lhu, unlike every other read of n */
                buf[3] = REC8017DB98->h;
                if (a1) {
                    src = REC8017DB98->base;
                } else {
                    src = REC8017DB98->base + REC8017DB98->n;
                }
                i = 0;
                flag = 0;
                bp = REC8017DB98->base;
                kk = REC8017DB98->n * 4;
                pal = (u16 *)((u8 *)bp + kk);
                dst = pal;                          /* ABOVE the guard — lever 3 */
                if (REC8017DB98->n > 0) {
                    do {
                        cur = *dst;
                        tgt = *src;
                        r = cur & 0x1F;
                        g = cur & 0x3E0;
                        b = cur & 0x7C00;
                        tr = tgt & 0x1F;
                        tg = tgt & 0x3E0;
                        tb = tgt & 0x7C00;
                        if (tr != r) {
                            flag = 1;
                            if (r < tr) r += 1;
                            else if (tr < r) r -= 1;
                        }
                        if (tg != g) {
                            flag = 1;
                            if (g < tg) g += 0x20;
                            else if (tg < g) g -= 0x20;
                        }
                        if (tb != b) {
                            flag = 1;
                            if (b < tb) b += 0x400;
                            else if (tb < b) b -= 0x400;
                        }
                        result = r | g | b | (tgt & 0x8000);
                        if (result == 0 && tgt != 0) {
                            result = 0x8000;
                        }
                        *dst = result;
                        dst++;
                        i++;
                        src++;
                    } while (i < REC8017DB98->n);
                    __asm__("" :: "r"(pal));        /* zero bytes: keeps pal live */  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-hardreg-conflict
                }
                if (flag) {
                    func_800599B8(buf);
                }
                any |= flag;
            }
            a0 += 0x10;
            tag = REC8017DB98->tag;
        } while (tag != 0xff);
    }
    return any;
}

#undef REC8017DB98


#include "common.h"

void func_8017DD80(s16 *param_1)
{
    u16 sVar1;
    s16 uVar2;
    register s16 *puVar3 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-order
    s16 *puVar4;
    register s16 *puVar7 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-order
    s32 iVar5;
    register s32 iOff __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-order
    s16 stackBuf[8];

    if (param_1 != (s16 *)0x0) {
        sVar1 = *param_1;
        while (sVar1 != 0xFF) {
            iVar5 = 0;
            if (sVar1 == 9) {
                puVar4 = *(s16 **)(param_1 + 6);
                iOff = param_1[4] * 4;
                puVar7 = (s16 *)((s32)puVar4 + iOff);
                __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus9) wall:dbr-delay-fill
                if (0 < param_1[4]) {
                    puVar3 = puVar7;
                    do {
                        iVar5 = iVar5 + 1;
                        uVar2 = *puVar4;
                        puVar4 = puVar4 + 1;
                        *puVar3 = uVar2;
                        puVar3 = puVar3 + 1;
                    } while (iVar5 < param_1[4]);
                }
                stackBuf[0] = param_1[2];
                stackBuf[1] = param_1[3];
                stackBuf[2] = param_1[4];
                stackBuf[3] = param_1[5];
                func_800599B8((u16 *)stackBuf);
            }
            param_1 = param_1 + 8;
            sVar1 = *param_1;
        }
    }
}




















s32 func_8017DE5C(s32 arg0)
{
  s32 ret;
 ret = 0x9E; if (0x5dc > arg0) { ret = 0x75;
  }
  else
  {
  }
  return ret;
}


void func_8017DE9C(void *a0);

void func_8017DE74(void) {
    func_80174684(func_8017DE9C);
}

void func_8017DE9C(void *a0) {
    D_801887B0[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}

void func_8017DED8(void *a0) {
    void *s0 = a0;
    func_8014706C(s0);
    func_8016F264();
    func_8016F2A8();
    func_8016F2EC();
    func_8017E0F0(s0);
    func_80171A1C((u8 *)s0);
    func_8017DF30(s0);
}

    void func_8017DF30(void) {
        KR_AS(s32, func_8017E05C)();
    }

void func_8017DF50(void *arg0) {
    s32 b;
    s32 a;
    a = ((Unkstruct_80126B58 *)arg0)->unk20.val;
    func_8017E100();
    *(s16 *)(a + 0x12) = func_8014C568((s16 *)arg0, (s16 *)D_801B12E4);
    if (guess_TickWaitTimer_2(arg0) != 0) {
        ((void (*)(s32 *))func_8017E230)(arg0);
        guess_SetAnim(arg0, 0x10);
        func_80171A1C((u8 *)arg0);
    } else {
        ((void (*)(s32 *))func_8017E230)(arg0);
        if (((Unkstruct_80126B58 *)arg0)->unk20C.s == 0) {
            if ((((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) != 0) {
                ((Unkstruct_80126B58 *)arg0)->unk20C.s = 1;
                ((Unkstruct_80126B58 *)arg0)->unkB8.u = ((Unkstruct_80126B58 *)arg0)->unkBA;
            }
        }
    }
}

void func_8017E008(void *a0) {
    if (((s32 (*)(void))func_8017E05C)() == 0) {
        if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
            func_80171A34((s32 *)a0, 1);
        }
    }
}


void func_8017E054(void) {
}

void func_8017E18C();


s32 func_8017E05C(void *a0)
{

    func_8017E100();
    D_801B12E4 = D_801B12E8;
    if (D_801B12E0 != 0) {
        D_801B12E0 = 0;
        guess_SetWaitTimer_2(a0, 4);
        func_8017E18C(a0, D_801B12E4, 4);
        guess_SetAnim((s32)a0, 0xF);
        ((Unkstruct_80126B58 *)a0)->unk20C.s = 0;
        func_80171A34((s32 *)a0, 2);
        return 1;
    }
    return 0;
}

void func_8017E0F0(s32 arg0)
{
    D_801B12E0 = 0;
}

void func_8017E100(void) {
    s32 bits = ((s32 (*)(void))guess_GetPadPressed)();
    s32 var_a0 = -1;

    if (bits & 0x10) {
        var_a0 = 0;
    } else if (bits & 0x40) {
        var_a0 = 1;
    } else if (bits & 0x80) {
        var_a0 = 2;
    } else if (bits & 0x20) {
        var_a0 = 3;
    }

    if (var_a0 >= 0) {
        D_801B12E8 = func_80180ED4(var_a0);
        D_801B12E0 = 1;
    }
}


void func_8017E18C(s32 arg0, s16 *arg1, s32 arg2, s32 arg3)
{
    s32 q1;
    s32 q2;

    arg3 = arg0;
    if (arg2 <= 0) {
        arg2 = 1;
    }
    q1 = ((arg1[0] - ((Unkstruct_80126B58 *)arg3)->unk4.i.hi.s) << 16) / arg2;
    q2 = ((arg1[2] - ((Unkstruct_80126B58 *)arg3)->unkC.i.hi.s) << 16) / arg2;
    ((Unkstruct_80126B58 *)arg3)->unk28 = arg2 * -0x100000;
    ((Unkstruct_80126B58 *)arg3)->unk24.val = q1;
    ((Unkstruct_80126B58 *)arg3)->unk2C.val = q2;
}


void func_8017E230(s32 a0)
{
    *(s32 *)(a0 + 0x28) += 0x200000;
    *(s32 *)(a0 + 4) += *(s32 *)(a0 + 0x24);
    *(s32 *)(a0 + 8) += *(s32 *)(a0 + 0x28);
    *(s32 *)(a0 + 0xC) += *(s32 *)(a0 + 0x2C);
    if (*(s16 *)(a0 + 0xA) >= -0x177)
    {
        *(s16 *)(a0 + 0xA) = -0x178;
    }
}

void func_8017E290(void *a0) {

    D_8018884C[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8012DFD4(a0);
    }
}

s32 func_8017E2F0(s32 a0)
{
    switch (*(u16 *)(a0 + 0x34)) {
    case 0:
        *(u16 *)(a0 + 0xFC) += 0x40;
        if (*(s16 *)(a0 + 0xFC) >= 0x400) {
            *(u16 *)(a0 + 0x34) += 1;
        }
        *(s32 *)(a0 + 8) -= (0x1000 - rcos(*(s16 *)(a0 + 0xFC))) << 7;
        break;
    case 1:
        if (*(s16 *)(a0 + 0xA) < -0x156) {
            *(s16 *)(a0 + 0xA) = -0x156;
            return 1;
        }
        *(s16 *)(a0 + 0xA) -= 8;
        break;
    }
    return 0;
}


#include "common.h"

void func_8017E3C0(s32 a0)
{
    if (guess_InitActorModel(a0, (s32)D_80188804) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_025_8017E290.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        guess_StartActorSequence(a0, &D_80188844);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
    }
}

void func_8017E430(s32 *a0)
{
    if (--a0[7] == 0) {
        func_80178B18((s32)a0, (s32)&D_801887C4);
        *(u16 *)((s32)a0 + 2) = 2;
        guess_RequestSound(0xC0C, 0);
    }
}

void func_8017E48C(s32 *param_1)
{
    if (func_80178970() != 0) {
        ((void (*)(s32 *))func_80178D18)(param_1);
        *(u16 *)((s32)param_1 + 2) = 3;
        guess_RequestSound(0xC11, 0);
    }
}


void func_8017E4D8(void) {
}

#include "common.h"

/* decl_prior fleet-modal spellings (wave law #2); none of these are declared at file
 * scope in the destination TU (src/ov_SC06_025/ov_SC06_025_jr_8017BEBC.c) -- the TU's
 * only relevant file-scope decls are "extern short guess_g_DoubleBufferIndex;" (2466) and
 * "extern s16 guess_g_DoubleBufferIndex;" (2468), and the s16 spelling below is copied verbatim from
 * the latter.  D_800A651C: see the OtBlk note below. */
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* engine_types.h:525 `OtBlk` VERBATIM (typedef struct { s32 a; s32 b[4]; } OtBlk;).  The real TU
 * reaches it through engine_core.h -> engine_types.h, so the bank driver strips this local copy;
 * match_one's standalone -Iinclude compile cannot see that header, hence the restatement.  Spelled
 * IDENTICALLY in every draft of this wave that touches D_800A651C (func_8017E4E0 / func_8017FB50 /
 * func_80181E08) so the merged TU ends with one declaration of the symbol (wave law 4).  The
 * array-of-struct form is load-bearing: the raw-word `extern s32 D_800A651C;` + &-arithmetic
 * spelling costs the %lo fold (lui $at/addu/lw %lo -> la + addu + lw) inside a loop. */

extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

/*
 * func_8017E4E0 -- allocate a 0x30-byte prim pair, tint it from a0->field_0x1C, and
 * queue both halves onto the current OT.
 *
 * Layout (recovered from the store offsets): the block holds TWO prims. The second one
 * lives at p+0xC and is a POLY_G4 (p+0xF = tag len = 8 words, p+0x13 = code = 0x3A =
 * 0x38 POLY_G4 | 0x02 semi-transparent):
 *      p+0x10/0x11/0x12  r0,g0,b0     p+0x14/0x16  x0,y0 = (-160,-120)
 *      p+0x18/0x19/0x1A  r1,g1,b1     p+0x1C/0x1E  x1,y1 = ( 160,-120)
 *      p+0x20/0x21/0x22  r2,g2,b2     p+0x24/0x26  x2,y2 = (-160, 120)
 *      p+0x28/0x29/0x2A  r3,g3,b3     p+0x2C/0x2E  x3,y3 = ( 160, 120)
 * i.e. a full-screen 320x240 gouraud quad, every channel of every vertex set to the
 * same byte. The prim at p+0 is initialised by func_8005A600 (tpage from GetTPage).
 *
 * Two shape facts drive the byte-exact output:
 *
 * 1. The 12 colour bytes each RE-READ *(s32 *)((u8 *)a0 + 0x1C) (target: 12 separate
 *    "lw ...,0x1C($s1)"). Every read is separated from the next by a store through the
 *    unrelated pointer p, and cse's store-kill is unconditional there (S193-E/H), so
 *    each read is its own CSE-live interval. Caching the value in a C local would
 *    collapse all twelve into one load. The 12th read lands in $a2 on its own -- no pin
 *    needed, $v0 is busy with the literal churn and $v1 is taken (see 2).
 *
 * 2. The x0/x2 constant -160 is held in $v1 across the whole literal block while
 *    +160/-120/+120 cycle through $v0, and its "addiu $v1,$zero,-0xA0" is hoisted by
 *    sched2/reorg into the 11th colour load's delay slot. Written as a bare literal (or
 *    as a plain named local -- gcc folds it straight back) all four constants share one
 *    $v0 pseudo, so -160 can never be hoisted, the slot stays a nop and the function
 *    comes out at 91 instructions. Giving it its own hard register with a register pin
 *    is what buys the distinct live range; the pin must be a DECLARATION with a
 *    SEPARATE assignment ("register s32 c1 __asm__("$3"); ... c1 = -0xA0;") -- the
 *    initialiser form "register s16 c1 __asm__("$3") = -0xA0;" makes cc1 drop the set
 *    entirely (no li is emitted at all, and the function silently stores whatever $v1
 *    happens to hold). A zero-byte __asm__ re-tie also creates the live range but plants
 *    an APP block that eats the 9th load's delay slot -> 4 residual instructions.
 */
void func_8017E4E0(void *a0)
{
    u8 *p;
    s32 ot;
    s32 tp;
    register s32 c1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority

    ot = ((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org);

    p = (u8 *)func_80010A08(0x30);
    if (p != 0) {
        tp = GetTPage(0, 1, 0, 0);
        func_8005A600((s32)p, 0, 0, (u16)tp, 0);

        /* r0,r1,r2,r3 then g0..g3 then b0..b3 -- one load each */
        *(u8 *)(p + 0x10) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x18) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x20) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x28) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x11) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x19) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x21) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x29) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x12) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x1A) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x22) = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        *(u8 *)(p + 0x2A) = ((Unkstruct_801202A0 *)a0)->unk1C.s;

        *(u8 *)(p + 0xF) = 8;      /* tag len  */
        *(u8 *)(p + 0x13) = 0x3A;  /* code     */

        *(s16 *)(p + 0x1C) = 0xA0;   /* x1 */
        *(s16 *)(p + 0x2C) = 0xA0;   /* x3 */
        *(s16 *)(p + 0x16) = -0x78;  /* y0 */
        *(s16 *)(p + 0x1E) = -0x78;  /* y1 */
        c1 = -0xA0;
        *(s16 *)(p + 0x14) = c1;     /* x0 */
        *(s16 *)(p + 0x24) = c1;     /* x2 */
        *(s16 *)(p + 0x26) = 0x78;   /* y2 */
        *(s16 *)(p + 0x2E) = 0x78;   /* y3 */

        AddPrim(ot, p + 0xC);
        AddPrim(ot, p);
    }
}

void func_8017E648(void *a0)
{
    switch (CAST_SIGN(u16, (s32)a0, 0x2)) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x7F;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        break;
    case 1:
        if (--((Unkstruct_801202A0 *)a0)->unk1C.s > 0) {
            func_8017E4E0(a0);
        } else {
            guess_FreeActor(a0);
        }
        break;
    }
}


#include "common.h"

extern s32 D_801270C8;

void func_8017E6C0(void *a0) {
    u16 state;
    u16 next;

    state = *(u16 *)((s32)a0 + 0x2);
    switch (state) {
    case 0:
        next = state + 1;
        *(u16 *)((s32)a0 + 0x2) = next;
        D_801B1720 = -1;
        D_801B1740 = 4;
        D_801270C8 = 0;
        D_801270CC = 0;
        D_801B170C = 0;
        D_801B1708 = 0;
        D_801B1704 = 0;
        D_801B1700 = 0;
        D_801B1724 = 0;
        D_801B1738 = 0;
        D_801B171C = 0;
        D_801B1718 = 0;
        D_801B1710 = 0;
        D_801B1714 = 0;
        D_801B1B54 = 0;
        D_801B1730 = 0;
        D_801B172C = 0;
        D_801B1728 = 0;
        D_801B1734 = 0;
        D_801B173C = 0;
        D_801B1744 = 0;
        D_801B1748 = 0;
        D_801B174C = 0xFF;
        guess_SpawnActor(0x2CD, 0, 0);
        guess_SpawnActor(0x2C7, 0, 0);
        guess_SpawnActor(0x2C7, 1, 0);
        guess_SpawnActor(0x2C7, 2, 0);
        guess_SpawnActor(0x2C7, 3, 0);
        guess_SpawnActor(0x2C8, 0, 0);
        guess_SpawnActor(0x2C8, 1, 0);
        guess_SpawnActor(0x2C8, 2, 0);
        guess_SpawnActor(0x2C8, 3, 0);
        guess_SpawnActor(0x2CA, 0, 0);
        guess_SpawnActor(0x2CA, 1, 0);
        guess_SpawnActor(0x2CA, 2, 0);
        guess_SpawnActor(0x2CA, 3, 0);
        guess_SpawnActor(0x2CB, 0, 0);
        guess_SpawnActor(0x2CB, 1, 0);
        guess_SpawnActor(0x327, 0, 0);
        guess_SpawnActor(0x327, 1, 0);
        guess_SpawnActor(0x327, 2, 0);
        guess_SpawnActor(0x2C9, 0, 0);
        guess_SpawnActor(0x32F, 0, 0);
        guess_SpawnActor(0x32F, 1, 0);
        func_8017E95C();
        break;
    case 1:
        func_8017E9B8();
        func_8017EEC4();
        func_8017F580();
        func_8017F894();
        func_80181BC8();
        func_801817A8();
        break;
    }
}

void func_8017E95C(void) {
    s32 i;

    guess_ZeroMemory(D_801B12F0, 0x410);
    for (i = 0; i < 4; i++) {
        D_801B12F0[i].unk0 = 1;
        D_801B12F8[i].unk0 = i;
    }
}

void func_8017E9B8(void) {
    Unkstruct_80181E08 *rec;
    s32 i;

    rec = D_801B12F0;
    for (i = 0; i < 4; i++) {
        if (rec->unk0 != 0) {
            D_801888B8[rec->unk0]((s32)rec);
        }
        rec++;
    }

    rec = D_801B12F0;
    for (i = 0; i < 4; i++) {
        if ((rec->unk0 != 0) && (*(s32 *)((u8 *)rec + 0xC) != 0)) {
            func_80181E08((s32)rec);
        }
        rec++;
    }
}


#include "common.h"

              /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */

                 /* 8-byte stride record */

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_8017EA74(s32 a0) {
    Tbl8_801AFF3C tbl;
    s16 vecA[4];
    s16 vecB[4];
    s32 buf[6];
    s32 rec;
    s16 mode;
    s32 ret;

    tbl = D_801AFF3C;

    rec = func_8012E544(0x2CD);
    if (rec == 0) {
        return;
    }
    if (CAST_SIGN(u16, rec, 0x2) >= 8) {
        return;
    }

    mode = *(s16 *)(a0 + 0x2);
    switch (mode) {
    case 0:
        if (CAST_SIGN(u16, rec, 0x2) == 3) {
            *(s16 *)(a0 + 0x2) = mode + 1;
        }
        break;

    case 1:
        *(u16 *)(a0 + 0x16) = D_801888CC[*(s16 *)(a0 + 0x8)].vx;
        *(u16 *)(a0 + 0x1A) = D_801888CC[*(s16 *)(a0 + 0x8)].vy;
        *(u16 *)(a0 + 0x1E) = D_801888CC[*(s16 *)(a0 + 0x8)].vz;
        *(u16 *)(a0 + 0x2) = *(u16 *)(a0 + 0x2) + 1;
        *(s16 *)(a0 + 0xA) = 0;
        break;

    case 2:
        if (*(s16 *)(a0 + 0x8) < 2) {
            vecA[0] = ((Unkstruct_801202A0 *)rec)->unk4.i.hi.u;
            vecA[1] = ((Unkstruct_801202A0 *)rec)->unk8.i.hi.u;
            vecA[2] = ((Unkstruct_801202A0 *)rec)->unkC.i.hi.u;
            *(s32 *)(a0 + 0xC) = 1;
        } else {
            vecA[0] = guess_g_PlayerPosX;
            vecA[1] = guess_g_PlayerPosY;
            vecA[2] = guess_g_PlayerPosZ;
            if (CAST_SIGN(u16, rec, 0x2) == 4) {
                *(s32 *)(a0 + 0xC) = 1;
            } else {
                *(s32 *)(a0 + 0xC) = 0;
            }
        }

        vecA[1] = D_801888EC[*(s16 *)(a0 + 0x8)].vy;
        vecA[0] = vecA[0] + D_801888EC[*(s16 *)(a0 + 0x8)].vx;
        vecA[2] = vecA[2] + D_801888EC[*(s16 *)(a0 + 0x8)].vz;

        vecB[0] = *(u16 *)(a0 + 0x16);
        vecB[1] = *(u16 *)(a0 + 0x1A);
        vecB[2] = *(u16 *)(a0 + 0x1E);

        func_8012B0B4((u32 *)buf, *(s16 *)(a0 + 0x4), 0x50);

        vecA[0] = vecA[0] + ((s16)buf[0] * 2);
        vecA[2] = vecA[2] + (buf[0] >> 16);

        *(u16 *)(a0 + 0x4) = *(u16 *)(a0 + 0x4) + tbl.v[*(s16 *)(a0 + 0x8)];
        *(u16 *)(a0 + 0xA) = *(u16 *)(a0 + 0xA) + 0x200;
        if (*(s16 *)(a0 + 0xA) >= 0x1000) {
            *(s16 *)(a0 + 0xA) = 0x1000;
        }

        ret = func_80182090(0x105050, *(s16 *)(a0 + 0xA));
        func_80181CA4(a0, vecA, 0x60, ret, vecB, 8, ret, 3);
        break;
    }
}


#include "common.h"

void func_8017ED5C(s32 a0) {
    s32 rec;
    s16 mode;
    s16 vecA[4]; /* sp+0x20 : SVECTOR-shaped (vx,vy,vz,pad) */
    s16 vecB[4]; /* sp+0x28 : SVECTOR-shaped (vx,vy,vz,pad) */
    s32 buf[2];  /* sp+0x30 : func_8012B0B4 out-param; only word 0 is read back */

    rec = func_8012E544(0x2CD);
    if (rec == 0) {
        return;
    }

    mode = *(s16 *)(a0 + 0x2);
    switch (mode) {
    case 0:
        *(s32 *)(a0 + 0x14) = CAST_WIDTH(s32, rec, 0x4);
        *(s32 *)(a0 + 0x18) = CAST_WIDTH(s32, rec, 0x8) + 0xFF000000;
        *(s32 *)(a0 + 0x1C) = CAST_WIDTH(s32, rec, 0xC);
        *(u16 *)(a0 + 0x2) = *(u16 *)(a0 + 0x2) + 1;
        *(s16 *)(a0 + 0xA) = 0;
        break;
    case 1: {
        s16 tmp0;
        s32 ret;

        vecA[0] = ((Unkstruct_801202A0 *)rec)->unk4.i.hi.u;
        vecA[1] = ((Unkstruct_801202A0 *)rec)->unk8.i.hi.u;
        vecA[2] = ((Unkstruct_801202A0 *)rec)->unkC.i.hi.u;
        tmp0 = *(u16 *)(a0 + 0x16);
        *(s32 *)(a0 + 0xC) = mode;
        vecB[0] = tmp0;
        vecB[1] = *(u16 *)(a0 + 0x1A);
        vecB[2] = *(u16 *)(a0 + 0x1E);

        func_8012B0B4((u32 *)buf, 0, 0x50);

        /* buf[0] is a 16.16 pair: low half doubled into vecA[0], high half into vecA[2] */
        vecA[0] = vecA[0] + ((s16)buf[0] * 2);
        vecA[2] = vecA[2] + (buf[0] >> 16);

        *(s16 *)(a0 + 0xA) = 0x1000;
        ret = func_80182090(0x82828, 0x1000);

        vecA[2] = vecA[2] - 0x20;
        vecB[2] = vecB[2] - 0x20;

        func_80181CA4(a0, vecA, 0x60, ret, vecB, 8, ret, mode);
        break;
    }
    }
}
