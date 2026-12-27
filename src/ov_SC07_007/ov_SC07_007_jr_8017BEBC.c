#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_007.h"

   /* size 8, alignment 1 -> unaligned copy */
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
/* canonical (sibling): u8[] — cast (s32*) at use */
extern u16 D_801270C0;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern int guess_TestGameFlag(int);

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




#define SHARED_FN func_8017CD9C
#define SHARED_SLOT D_80186990
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017CDD8(s32 a0)
{
    func_8014BE78();
    func_80182EBC();
    func_800167B8(0);
    ((Unkstruct_8017CDD8_2 *)a0)->unk15 += 1;
    return 0;
}


#define SHARED_FN func_8017CE24
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




#define SHARED_FN func_8017CE48
#define SHARED_SLOT D_80186998
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017CE84
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN


#define SHARED_FN func_8017CEA0
#include "../shared/ov/cls_f3a306717878.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEF4
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN




#define SHARED_FN func_8017CF18
#define SHARED_SLOT D_801869A4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017CF54
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF70
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN


#include "common.h"

s32 func_8017CFEC(void) {
    s32 v0;

    v0 = func_800167F0(4);
    if ((v0 & 0xFFFF) != 0) {
        func_800146B0(1);
        D_800B9A18 = 2;
        func_80029514(0x6A4);
        guess_SetGameFlag(0x11D, 1);
        guess_SetGameFlag(0x123, 1);
        D_80078EC6 = 1;
        func_8002AEE4();
        return 1;
    }

    return 0;
}

#define SHARED_FN func_8017D064
#define SHARED_SLOT D_801869B0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D08C
#define SHARED_SLOT D_801869BC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017D0B4(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x190;
    guess_g_MainCameraYawTarget = 0x1C7;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x40;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D648, 0);
    D_801C7804 = 0;
    D_801C7800 = 0;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D648(((u8 *)guess_g_MainCamera));
}


#include "common.h"

void func_8017D158(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x15E;
    guess_g_MainCameraYawTarget = 0x155;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x60;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_8017D648, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D648(((u8 *)guess_g_MainCamera));
}


#include "common.h"

void func_8017D1F0(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x15E;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x60;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D648, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D648(((u8 *)guess_g_MainCamera));
}


#include "common.h"

void func_8017D288(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x15E;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x60;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_8017D648, 3);
    D_801274F0 = D_801869C0;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D648(((u8 *)guess_g_MainCamera));
}


#include "common.h"

void func_8017D350(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x15E;
    guess_g_MainCameraPitchTarget = -0x38;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x60;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_8017D648, 4);
    *(BlkT *)&D_801274E8 = *(BlkT *)&D_801869C8;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D648(((u8 *)guess_g_MainCamera));
}


#include "common.h"

void func_8017D41C(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x15E;
    guess_g_MainCameraPitchTarget = -0x38;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x60;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_8017D648, 5);
    *(BlkT *)&D_801274E8 = *(BlkT *)&D_801869D0;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D648(((u8 *)guess_g_MainCamera));
}


#include "common.h"

void func_8017D4E4(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x190;
    D_8012695C = 0x15E;
    guess_g_MainCameraPitchTarget = -0x38;
    guess_g_MainCameraRefOffsetTargetX = -0x140;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x60;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_8017D648, 6);
    *(UnalignedShortBlock *)&D_801274E8 = *(UnalignedShortBlock *)&D_801869D8;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D648(((u8 *)guess_g_MainCamera));
}

void func_8017D5B0(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x414;
    guess_g_MainCameraPitchTarget = -0x38;
    guess_g_MainCameraYawTarget = 0x155;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D648, 7);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D648(((u8 *)guess_g_MainCamera));
}




#define SHARED_FN func_8017D648
#define SHARED_SLOT D_801869E0
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017D684(s32 a0) {
    u8 *base = D_801274E8;
    Blk8_80133CD4 buffer;

    *(Blk8_80133CD4 *)base = *(Blk8_80133CD4 *)D_80186A00;
    buffer = CAST_WIDTH(Blk8_80133CD4, base, 8);
    ((void (*)(void *, void *))func_8017DAE8)((void *)a0, &buffer);
    CAST_WIDTH(Blk8_80133CD4, base, 8) = buffer;
    ((void (*)(void *))func_8017DF04)((void *)a0);
    func_8017DC20((void *)a0, base, base + 8);
}


#include "common.h"

#define SHARED_FN func_8017D744
#include "../shared/ov/cls_2a237fca8ef9.h"
#undef SHARED_FN


#include "common.h"

/* SVECTOR is declared in src/shared/engine_types.h (pulled into the real TU via
 * engine_core.h); match_one's standalone compile only sees common.h, so mirror the
 * exact same layout/alignment here (align-2 short quad) purely for the isolated check. */

#define SHARED_FN func_8017D7D8
#include "../shared/ov/cls_2a237fca8ef9.h"
#undef SHARED_FN


#include "common.h"

void func_8017D86C(void *a0) {
    u8 *s1 = D_801274E8;

    *(Blk8 *)s1 = *(Blk8 *)D_80186A08;

    KR_AS(void, func_8017DF04)(a0);
    func_8017DC20(a0, s1, s1 + 8);
}

#define SHARED_FN func_8017D8E0
#include "../shared/ov/cls_0f2253abe035.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017D978
#include "../shared/ov/cls_0f2253abe035.h"
#undef SHARED_FN


#include "common.h"

/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2 / §160a):
   a struct-typed global with a sub-4-byte declared alignment always falls
   through gcc-2.7.2's output_block_move to the unaligned lwl/lwr+swl/swr
   pair, even though both source and stack destination are physically
   4-byte aligned at runtime. Declaring D_801274F0 as a scalar s32 (the
   first-pass attempt) instead folds the copy to plain lw/sw. */

#define SHARED_FN func_8017DA10
#include "../shared/ov/cls_0f2253abe035.h"
#undef SHARED_FN


#include "common.h"

void func_8017DAA8(void *a0) {
    KR_AS(void, func_8017DF04)(a0);
    func_8017DC20(a0, D_80186A10, D_80186A18);
}


void func_8017DAE8(void *a0, void *a1)
{
    extern s16 D_801274F8;

    SV4 loc0;
    s16 s;

    if (D_801C7800 != -1) {
        if (D_801C7800 == 0) {
            loc0 = *(SV4 *)&guess_g_CameraFollowPos;
        } else {
            s32 v = func_8012E544(D_801C7800);
            if (v != 0) {
                guess_CopyVec3HighHalves(v + 4, (s32 *)&loc0);
            }
        }
    } else {
        loc0 = *(SV4 *)&D_801274F8;
    }
    s = (s16)D_801C7804;
    if (D_801C7804 == -1) {
        *(SV4 *)a1 = loc0;
    } else {
        ((SVECTOR *)a1)->vx = func_800130D0(((SVECTOR *)a1)->vx, loc0.vx, s);
        ((SVECTOR *)a1)->vy = func_800130D0(((SVECTOR *)a1)->vy, loc0.vy, s);
        ((SVECTOR *)a1)->vz = func_800130D0(((SVECTOR *)a1)->vz, loc0.vz, s);
    }
}

void func_8017DC20(void *param_1, void *param_2, void *param_3) {
    s32 pad[12];
    s32 p1 = (s32)param_1;
    s32 p2 = (s32)param_2;
    s32 p3 = (s32)param_3;

    *(s32 *)(p1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(p1 + 0x8),  (s32)*(s16 *)(p1 + 0xC),  4);
    *(s32 *)(p1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(p1 + 0x10), (s32)*(s16 *)(p1 + 0x14), 4);
    *(s16 *)(p1 + 0x18) = func_80012ABC((s32)*(s16 *)(p1 + 0x18), (s32)*(s16 *)(p1 + 0x20), 4);
    *(s16 *)(p1 + 0x1A) = func_80012ABC((s32)*(s16 *)(p1 + 0x1A), (s32)*(s16 *)(p1 + 0x22), 4);
    *(s16 *)(p1 + 0x1C) = func_80012ABC((s32)*(s16 *)(p1 + 0x1C), (s32)*(s16 *)(p1 + 0x24), 4);
    *(s16 *)(p1 + 0x28) = guess_EaseToward((s32)*(s16 *)(p1 + 0x28), (s32)*(s16 *)(p1 + 0x2E), 0x10);
    *(s16 *)(p1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(p1 + 0x2A), (s32)*(s16 *)(p1 + 0x30), 0x10);
    *(s16 *)(p1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(p1 + 0x2C), (s32)*(s16 *)(p1 + 0x32), 0x10);

    *(s32 *)(p1 + 0x48) = (s32)*(s16 *)(p1 + 0x28) + (s32)((SVECTOR *)p3)->vx;
    *(s32 *)(p1 + 0x4C) = (s32)*(s16 *)(p1 + 0x2A) + (s32)((SVECTOR *)p3)->vy;
    *(s32 *)(p1 + 0x50) = (s32)*(s16 *)(p1 + 0x2C) + (s32)((SVECTOR *)p3)->vz;

    *(s32 *)(p1 + 0x3C) = (s32)((SVECTOR *)p2)->vx;
    *(s32 *)(p1 + 0x40) = (s32)((SVECTOR *)p2)->vy;
    *(s32 *)(p1 + 0x44) = (s32)((SVECTOR *)p2)->vz;
}




// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017DD6C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

void func_8017DF04(void)
{
    short sVar1;
    int iVar2;

    sVar1 = func_8012A758();
    iVar2 = sVar1 * 0x140;
    if (iVar2 < 0) {
        iVar2 = iVar2 + 0x1ff;
    }
    D_800B9AB8[0] = (short)(iVar2 >> 9);
    D_800B9ABA[0] = 0xf0;
}


void func_8017DF5C(s32 a0, s32 a1) {

    D_801C7800 = a0;
    D_801C7804 = a1;
}



void func_8017DF74(s32 a0, s32 a1)
{
    extern s32 D_801274F8;

    D_801C7800 = -1;
    D_801C7804 = a1;
    *(Blk8U *)&D_801274F8 = *(Blk8U *)a0;
}


// @class: schedule
// @stuck: none — MATCH (110 ins)
//
// func_8017DFB8 — per-frame entity tick: bail out through func_800D1724 when the
// pad/state guard passes, otherwise dispatch through the D_801882B8 handler table and
// rebuild the three 16-byte light records at D_800A5E88[0..2] from three rotated copies
// of the D_80187C60 source vectors (func_800139C8 = "rotate SVECTOR by angle").
//
// Guard shape copied verbatim from the already-banked twin func_8017D3EC
// (src/ov_SC07_009/ov_SC07_009_jr_8017AE2C.c:4092-4102) — same five tests, same
// literals; ours differs only in setting D_801C79CC and RETURNING from the arm.
//
// FOUR LOAD-BEARING LEVERS (do NOT "clean these up" — each was byte-measured):
//
//  (1) §249 asm-INITIALISATION of the record base.  `__asm__("la %0, D_800A5E88" : "=r"(p))`
//      gives one pseudo whose single SET is ASM_OPERANDS, so it is never CONSTANT_P: no
//      REG_EQUIV, update_equiv_regs' absolute fold stays blocked, and the three first-field
//      stores keep the target's base-relative `sw $v0,0/0x10/0x20($s0)` form.  A plain
//      `s32 *p = &D_800A5E88;` const-folds the +0x10/+0x20 stores back to
//      `lui $at; sw %lo(D_800A5E98)($at)` (+2 ins each) — measured, closeness 45.
//
//  (2) §385 PRIORITY-DONOR inputs on that same asm.  The `la` insn is dependence-free, so
//      sched1 hoists it to the top of the block (it landed before the `jalr`, closeness 66).
//      The dead `"r"(x0),"r"(y0),"r"(z0)` inputs release it only after the three `lh`s, and
//      the dead `"r"(ab)` input additionally releases it after the next call's $a1 setup —
//      which is what pulls `addu $a0,$s1,$zero` / `addiu $a1,$s2,0x8` ahead of the loads
//      (target idx 59-60).  Dropping just `"r"(ab)` costs 8 instructions of rotation.
//
//  (3) $a0/$a1 PINS (aa/ab) give the second func_800139C8 call's argument copies a source
//      statement — hence an early LUID and an addressable name for lever (2).  The call's
//      own copies degenerate to self-moves and are deleted, so this is zero bytes.
//
//  (4) §385 donor asm for the pointer bump.  `p += 0x20; guess_SetFlatLightOrDefault(2, p);` is folded by
//      combine into a single `addiu $a1,$s0,0x20` (-1 ins); spelling the bump as a one-
//      instruction asm keeps `addiu $s0,$s0,0x20` + `addu $a1,$s0,$zero`, and its dead
//      `"r"(aa)` input orders it AFTER `addiu $a0,$zero,0x2` (target idx 99-100).
//      The trailing zero-byte use-barrier keeps p live so the bump cannot be dead-coded.
#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);
extern void func_800139C8(s32 a0, void *a1, void *a2);

void func_8017DFB8(void *a0) {
    u8 *p;
    u8 *tbl;
    register s32 aa __asm__("$4");  // !FAKE: pin $4 — gives `aa = idx` (the second call's a0 copy) an early LUID that cse would otherwise fold away, and makes `aa = 2` the asm input in $a0 (P36 S105 f6 minimum-lever) wall:cse-copy-merge
    u8 *ab;
    s32 idx;
    s16 v[3];
    s32 x0, y0, z0;
    s32 x1, y1, z1;
    s32 x2, y2, z2;

    if ((u8)guess_TestGameFlag(0x123) != 0 && (s16)func_8002AE60() == 0 &&
        ((s16)func_80014C54(0, 0, 0x800) != 0 || (s16)func_80014C54(0, 0, 0x40) != 0) &&
        func_800CF8B4() != 0) {
        D_801C79CC = 1;
        func_800D1724((s32)D_80186964);
        return;
    }
    D_801882B8[*(u16 *)((u8 *)a0 + 2)](a0);
    idx = func_8012A758();
    tbl = D_80187C60;
    func_800139C8(idx, tbl, v);
    aa = idx;
    ab = tbl + 8;
    x0 = v[0]; y0 = v[1]; z0 = v[2];
    __asm__("la %0, D_800A5E88" : "=r"(p) : "r"(x0), "r"(y0), "r"(z0), "r"(ab));  // !FAKE: instruction la — cse find_best_addr (cse.c:2622) folds (plus p K) to the absolute symbol whenever p is a known constant; the dead inputs place it after the lh loads (sched1 LUID) (P36 S105 f6 minimum-lever) wall:no-c-spelling
    ((GsF_LIGHT *)p)->vx = x0;
    D_800A5E8C = y0;
    D_800A5E90 = z0;
    func_800139C8(aa, ab, v);
    x1 = v[0]; y1 = v[1]; z1 = v[2];
    ((GsF_LIGHT *)p + 1)->vx = x1;
    D_800A5E9C = y1;
    D_800A5EA0 = z1;
    func_800139C8(idx, tbl + 0x10, v);
    x2 = v[0]; y2 = v[1]; z2 = v[2];
    ((GsF_LIGHT *)p + 2)->vx = x2;
    D_800A5EAC = y2;
    D_800A5EB0 = z2;
    guess_SetFlatLightOrDefault(0, p);
    guess_SetFlatLightOrDefault(1, p + 0x10);
    aa = 2;
    __asm__("addiu %0,%1,0x20" : "=r"(p) : "0"(p), "r"(aa));  // !FAKE: instruction addiu — combine folds `p += 0x20; f(2, p)` into `addiu a1,s0,32` unless a CALL_INSN separates add and copy (combine.c:929); the "r"(aa) input orders it after `li a0,2` (P36 S105 f6 minimum-lever) wall:no-c-spelling
    guess_SetFlatLightOrDefault(aa, p);
}


#include "common.h"

void func_8017E170(s32 *a0) {
    u16 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk72;
    D_801C7AC4 = 0;
    D_801C79CC = 0;
    v0 |= 0x1000;
    ((Unkstruct_801202A0 *)a0)->unk72 = v0;

    func_80175494();
    guess_ZeroMemory(&D_801C7808, 0x18);
    func_8012AD44(a0, 0x2);
}


#define SHARED_FN func_8017E1D0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

void func_8017E1D8(void) {
    s32 i;
    s32 *p;

    i = 0;
    p = (s32 *)D_801C7808;
    do {
        if (*p != 0) {
            ((void (*)(s32 *))(*p))((s32 *)p);
        }
        i++;
        p += 6;
    } while (i < 4);
}

void func_8017E234(void *a0) {
    guess_ZeroMemory(a0, 0x18);
}


#define SHARED_FN func_8017E254
#include "../shared/ov/cls_d9738169fa91.h"
#undef SHARED_FN

void func_8017E268(s32 a0) {
    Unkstruct_80126948 *p;
    s32 t;

    p = guess_g_ActiveCamera;
    t = p->unk14.v0.unk14 - 1;
    p->unk14.v0.unk14 = t;
    p->unk10.val = t;
    if (t < 400) {
        p->unk10.val = 400;
        p->unk14.v0.unk14 = 400;
        guess_ZeroMemory((void *)a0, 0x18);
    }
}

/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC07_007:0x8017E2D4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC07_007 objdump */
s32 func_8017E2B8(void *arg0)
{
    func_8017D288();
    ((Unkstruct_8017E634 *)arg0)->unk6.s = 0;
    ((Unkstruct_8017E634 *)arg0)->unk4 = (u16) (((Unkstruct_8017E634 *)arg0)->unk4 + 1);
}


/* func_8017E2F0 — ov_SC07_007, TU src/ov_SC07_007/ov_SC07_007_jr_8017BEBC.c
 *
 * §28b #5: this TU gets `Blk8` from src/shared/engine_types.h (via engine_core.h), but
 * match_one compiles standalone with only common.h. Guarding the typedef on that header's
 * own include guard makes ONE body compile under BOTH oracles. Do NOT re-typedef `Blk8`
 * unguarded: the previous attempt's local `typedef struct { s8 c[8]; } Blk8;` shadowed the
 * shared one, so its `extern Blk8 D_801274F0;` collided with the TU's file-scope
 * `extern Blk8 D_801274F0;` (line ~4236) -> cc1 "conflicting types for `D_801274F0'", which
 * also broke func_8017E350 below it. match_one MATCHed it; the whole-binary gate could not
 * compile the TU. That was the rejection.
 */
#ifndef BFM_ENGINE_TYPES_H

#endif

void func_8017E2F0(s32 a0) {
    s16 t;

    t = *(u16 *)&D_801274F0 + 4;
    *(u16 *)&D_801274F0 = t;
    if (t >= 0x81) {
        guess_ZeroMemory((void *)a0, 0x18);
    }
}


#define SHARED_FN func_8017E33C
#include "../shared/ov/cls_d9738169fa91.h"
#undef SHARED_FN


#include "common.h"

void func_8017E350(s32 a0) {
    u16 prev;
    s16 t;

    if ((*(u16 *)(a0 + 8) & 3) == 0) {
        (CAST_SIGN(u16, D_801274E8, 2)) += 1;
    }

    prev = *(u16 *)(a0 + 8);
    *(u16 *)(a0 + 8) = prev + 1;
    if ((prev & 1) != 0) {
        (CAST_SIGN(u16, D_801274E8, 4)) -= 1;
    }

    t = *(s16 *)D_801274E8 - 1;
    ((SVECTOR *)D_801274E8)->vx = t;
    if (t < *(s16 *)((u8 *)&D_801274F0)) {
        guess_ZeroMemory((void *)a0, 0x18);
    }
}

void func_8017E400(s32 arg0) {
    u16 var_v1;

    var_v1 = ((Unkstruct_8017E634 *)arg0)->unk4;
    ((Unkstruct_8017E634 *)arg0)->unk10 = (s32) D_80187E48;
    ((Unkstruct_8017E634 *)arg0)->unk8.u = 0;
    ((Unkstruct_8017E634 *)arg0)->unk6.u = 0;
    ((Unkstruct_8017E634 *)arg0)->unk4 = var_v1 + 1;
}


void func_8017E424(s32 s0) {
    s32 s1;

    if (((Unkstruct_8017E634 *)s0)->unk8.s == 0) {
        s1 = ((Unkstruct_8017E634 *)s0)->unk10;
        if (((Unkstruct_80180CD4 *)s1)->unk0 != 0) {
            KR_AS(void, func_80181120)(0, ((Unkstruct_80180CD4 *)s1)->unk0);
            ((Unkstruct_8017E634 *)s0)->unk8.s = ((Unkstruct_80180CD4 *)s1)->unk4;
            ((Unkstruct_8017E634 *)s0)->unk10 = ((Unkstruct_8017E634 *)s0)->unk10 + 8;
        } else {
            guess_ZeroMemory((void *)s0, 0x18);
        }
    } else {
        ((Unkstruct_8017E634 *)s0)->unk8.s = ((Unkstruct_8017E634 *)s0)->unk8.s - 1;
    }
}


#define SHARED_FN func_8017E4B0
#include "../shared/ov/cls_d9738169fa91.h"
#undef SHARED_FN

void func_8017E4C4(s32 a0) {
    Unkstruct_80126948 *p;
    s32 t;

    p = guess_g_ActiveCamera;
    t = p->unk10.val - 2;
    p->unk10.val = t;
    p->unk14.v0.unk14 = t;
    if (p->unk10.val < 300) {
        p->unk10.val = 300;
        p->unk14.v0.unk14 = 300;
        guess_ZeroMemory((void *)a0, 0x18);
    }
}

void func_8017E51C(s32 arg0)
{
    Unkstruct_80126948 *ptr = guess_g_ActiveCamera;
    ptr->unk1A.u = 0xE00;
    ptr->unk22.u = 0xE00;
    *(u16 *)(arg0 + 6) = 0;
    *(u16 *)(arg0 + 4) = *(u16 *)(arg0 + 4) + 1;
}

void func_8017E544(void) {
    Unkstruct_80126948 *p = guess_g_ActiveCamera;
    p->unk1A.u -= 2;
    p->unk22.u = p->unk1A.u;
}

void func_8017E568(void *arg0) {
    Unkstruct_80126948 *p;

    p = guess_g_ActiveCamera;
    p->unk10.val = 0x190;
    p->unk14.v0.unk14 = 0x190;
    p->unk1A.u = 0x200;
    p->unk22.u = 0x200;
    M2C_FIELD(arg0, u16 *, 4) = (u16)(M2C_FIELD(arg0, u16 *, 4) + 1);
    M2C_FIELD(arg0, s16 *, 0x6) = 0;
}

void func_8017E59C(void) {
    Unkstruct_80126948 *p = guess_g_ActiveCamera;
    p->unk1A.u += 2;
    p->unk22.u = p->unk1A.u;
}


/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC07_007:0x8017E5CC; no byte-neutral return: `return 0;` moved `sh v0,4(a0)` at +0x10, ov_SC07_007 objdump */
s32 func_8017E5C0(void * arg0)
{
    ((Unkstruct_8017E634 *)arg0)->unk8.u = 0;
    ((Unkstruct_8017E634 *)arg0)->unk6.s = 0;
    ((Unkstruct_8017E634 *)arg0)->unk4 = (u16) (((Unkstruct_8017E634 *)arg0)->unk4 + 1);
}


void func_8017E5D8(s32 arg0) {
    s16 temp;

    temp = CAST_SIGN(u16, arg0, 8) + 1;
    ((Unkstruct_8017E634 *)arg0)->unk8.s = temp;
    if (temp > 0x12) {
        ((Unkstruct_8017E634 *)arg0)->unk8.s = 0;
    }
}


void func_8017E608(s32 arg0) {
    s16 t;

    t = ((Unkstruct_8017E634 *)arg0)->unk4;
    ((Unkstruct_8017E634 *)arg0)->unk10 = -1;
    ((Unkstruct_8017E634 *)arg0)->unk8.u = 0;
    ((Unkstruct_8017E634 *)arg0)->unkA.s = -1;
    ((Unkstruct_8017E634 *)arg0)->unkC = 0;
    ((Unkstruct_8017E634 *)arg0)->unk6.u = 0;
    ((Unkstruct_8017E634 *)arg0)->unk4 = t + 1;
}

void func_8017E634(void *arg0) {
    s32 base;
    s32 entry;

    if (func_80181334(0, 7) != 0) {
        ((Unkstruct_8017E634 *)arg0)->unk8.u = 0;
        ((Unkstruct_8017E634 *)arg0)->unkA.u = 0;
        ((Unkstruct_8017E634 *)arg0)->unkC = 0;
        ((Unkstruct_8017E634 *)arg0)->unk10 += 1;
    }

    switch (CAST_SIGN(s16, arg0, 10)) {
    case 0:
        base = D_801884EC[((Unkstruct_8017E634 *)arg0)->unk10];
        entry = base + (CAST_SIGN(s16, arg0, 8) << 3);
        ((Unkstruct_8017E634 *)arg0)->unkE = *(s32 *)(entry + 4);
        if (((Unkstruct_8017E634 *)arg0)->unkE == 0) {
            CAST_ALIAS(s16, arg0, 10) = -1;
        } else {
            KR_AS(void, func_80181120)(0, *(s32 *)entry);
            ((Unkstruct_8017E634 *)arg0)->unkA.u += 1;
        }
        break;

    case 1:
        ((Unkstruct_8017E634 *)arg0)->unkE -= 1;
        if (((Unkstruct_8017E634 *)arg0)->unkE == 0) {
            ((Unkstruct_8017E634 *)arg0)->unkA.u = 0;
            ((Unkstruct_8017E634 *)arg0)->unk8.u += 1;
        }
        break;
    }
}

void func_8017E730(int param_1)
{
    int v0;
    v0 = ((int (*)(void))func_80180F84)();

    if (v0 == 0x1a) {
        ((void (*)(int))func_8012C098)(param_1);
    } else {
        D_80188554[*(unsigned short *)(param_1 + 2)](param_1);
    }
}


#include "common.h"

void func_8017E798(s32 a0) {
    s32 s1;

    func_801812BC();
    s1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = s1;

    if (s1) {
        guess_InitModelObject(s1, (s32)&D_801A9B78);
        *(s32 *)(s1 + 0x28) = 0x7FFF7FFF;
        *(s16 *)(a0 + 0x52) = 0x4;
        ((void (*)(s32, s32))func_80181048)(a0, (s32)&D_80187C98);
        func_80143994(a0, 0x4000);
        func_801813EC(a0);
        guess_SetWaitTimer((s32 *)a0, 0xA);
        func_8012AD50((void *)a0);
    }
}


#include "common.h"

void func_8017E838(s32 a0) {
    s32 v0;

    v0 = guess_TickWaitTimer(a0);

    if (v0 != 0) {
        ((void (*)(s32, s32))func_80181048)(a0, (s32)&(*(s32 *)D_80186B50));
        ((void (*)(s32, s32))func_80181120)(a0, (s32)&(*(s32 *)D_80187E28));
        ((void (*)(s32, s32))guess_SetWaitTimer)(a0, 0x1E);
        func_801813CC(a0);
        ((s32 (*)(s32))func_8012AD50)(a0);
    }
}


#include "common.h"

void func_8017E8A4(s32 a0) {
    s32 result;
    s32 i;
    s32 *ptr;
    s32 func_addr;

    result = guess_TickWaitTimer(a0);
    if (result == 0) {
        return;
    }

    ((void (*)(s32, s32))func_80181048)(a0, (s32)&D_80186AA8);
    ((void (*)(s32, s32))func_80181120)(a0, (s32)&D_80187D88);
    ((void (*)(s32, s32))func_80181524)(a0, (s32)&D_8018854C);
    func_80180F94(2);

    func_addr = (s32)func_80182768;
    i = 0;
    ptr = (s32 *)((s32 *)&D_801C7808);
    for (; i < 4; i++) {
        if (*ptr == 0) {
            *ptr = func_addr;
            break;
        }
        ptr = (s32 *)((s32)ptr + 0x18);
    }

    func_8012AD50((void *)a0);
}


#include "common.h"

void func_8017E94C(void *a0) {
    s32 i;
    s32 *current;
    s32 value;
    s32 comparator;

    if (KR_AS(s32, func_8018152C)() == 0) {
        return;
    }

    comparator = (s32)func_80182768;
    current = (s32 *)((s32 *)&D_801C7808);

    for (i = 0; i < 4; i++) {
        value = *current;

        if (value == comparator) {
            func_8017E234(current);
        }

        current = (s32 *)((char *)current + 0x18);
    }

    func_80181048(a0, D_80187C98);
    ((void (*)(void *, s32))guess_SetWaitTimer)(a0, 0x1E);
    func_8012AD50(a0);
}

void func_8017E9F0(s32 a0) {
    s32 s0;

    s0 = a0;
    if (guess_TickWaitTimer(a0) != 0) {
        func_8017D158();
        func_80180F94(3);
        func_8018122C(s0, &D_801888BC);
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

void func_8017EA48(s32 a0) {
    Unkstruct_80126948 *s1 = guess_g_ActiveCamera;
    s32 s0 = a0;

    ((s32 (*)(s32, void *, s32))func_80180FA4)(s0, (void *)&D_80186C38, 0);
    if (func_80181384(s0, 3) != 0) {
        s1->unk14.v0.unk14 -= 0x64;
    }
    ((s32 (*)(s32, void *, s32))func_8018107C)(s0, (void *)&D_80187E08, 3);
    func_801810CC(s0, (s32)&D_80187DA8, 1);
    ((s32 (*)(s32, s32, s32))func_80180FA4)(s0, (s32)D_80186B50, 1);
    func_801810CC(s0, (s32)&D_80187D88, 5);
    ((s32 (*)(s32, s32, s32))func_80180FA4)(s0, (s32)&D_80187CA8, 5);
    if (func_80181280(s0) != 0) {
        func_80180F94(4);
        ((void (*)(s32))func_8012AD50)(s0);
    }
}


#include "common.h"

void func_8017EB34(s32 a0) {
    s32 s0 = a0;
    Unkstruct_80126948 *s1 = guess_g_ActiveCamera;
    s32 v0;

    if (func_80180F84() != 6) {
        return;
    }

    func_8017D158();

    v0 = 0x11C;
    s1->unk1A.u = v0;
    s1->unk22.u = v0;

    func_801813EC((s32)s0);
    func_8018122C((s32)s0, &D_80188AA8);
    ((void (*)(s32, void *))func_80181048)((void *)s0, (void *)&D_80186BC8);
    ((void (*)(s32, void *))func_80181120)((s32)s0, (void *)&D_80187DA8);
    func_8012AD50((void *)s0);
}


#include "common.h"

void func_8017EBCC(s32 a0) {
    s32 s0 = a0;

    ((s32 (*)(s32, void *, s32))func_80180FA4)(s0, (void *)&D_80186E88, 0x4);
    ((s32 (*)(s32, void *, s32))func_801810CC)(s0, (void *)&D_80187E08, 0x2);
    ((s32 (*)(s32, void *, s32))func_80180FA4)(s0, (void *)&D_80186C38, 0x2);

    if (func_80181280(s0) != 0) {
        ((s32 (*)(s32, void *))func_80181048)(s0, (void *)&D_80187C98);
        ((void (*)(s32, void *))func_80181120)(s0, (void *)&D_80187D88);
        func_80180F94(0x7);
        ((void (*)(s32))func_8012AD50)(s0);
    }
}


void func_8017EC68(s32 *a0) {

    Unkstruct_80126948 *s1 = guess_g_ActiveCamera;
    s32 *s0 = a0;
    s32 status;
    s32 *v1;
    s32 v0;
    s32 a4;
    void *fnptr;

    status = func_80180F84();

    if (status != 0xA) {
        return;
    }

    func_8018122C((s32)s0, &D_80188BA8);
    func_8017D41C();
    func_801813EC((s32)s0);

    s1->unk14.v0.unk14 = 0x190;
    s1->unk10.val = 0x190;

    fnptr = (void *)func_8018263C;
    a4 = 0;
    v1 = (s32 *)&D_801C7808;
    do {
        v0 = *v1;
        a4++;
        if (v0 == 0) {
            *v1 = (s32)fnptr;
            goto loop_done;
        }
        v1 = (s32 *)((u8 *)v1 + 0x18);
    } while (a4 < 4);
loop_done:
    func_8012AD50(s0);
}


#include "common.h"

void func_8017ED18(s32 a0) {
    if (((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_80186EA0, 0) != 0) {
        ((void (*)(void *, void *, s32))func_80181494)(0, (void *)&D_80187C80, 1);
        func_8012AD50((void *)a0);
    }
}


#include "common.h"

void func_8017ED6C(s32 a0) {
    func_801810CC(a0, (s32)D_80187E28, 0);
    ((s32 (*)(s32, s32, s32))func_80180FA4)(a0, (s32)D_80186B50, 0);
    if (func_80181280(a0) != 0) {
        func_80180F94(0xB);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}


#include "common.h"

void func_8017EDD4(s32 *a0) {
    Unkstruct_80126948 *s1 = guess_g_ActiveCamera;
    s32 *s0 = a0;
    s32 status;
    s32 *v1;
    s32 v0;
    s32 a4;
    void *fnptr;

    status = func_80180F84();

    if (status != 0xE) {
        return;
    }

    func_8017D158();
    func_801813EC((s32)s0);

    s1->unk14.v0.unk14 = 0x190;
    s1->unk10.val = 0x190;
    ((void (*)(s32, u8 *))func_80181048)((s32)s0, &D_80187C98);

    guess_SetWaitTimer(s0, 0x3C);

    fnptr = (void *)func_80182678;
    a4 = 0;
    v1 = (s32 *)&D_801C7808;
    do {
        v0 = *v1;
        a4++;
        if (v0 == 0) {
            *v1 = (s32)fnptr;
            goto loop_done;
        }
        v1 = (s32 *)((u8 *)v1 + 0x18);
    } while (a4 < 4);
loop_done:
    func_8012AD50(s0);
}


#include "common.h"

void func_8017EE90(s32 a0) {
    s32 s0;

    s0 = a0;
    if (guess_TickWaitTimer(a0) != 0) {
        func_80180F94(0xF);
        func_8018122C(s0, &D_80188C4C);
        func_80181048((void *)s0, &D_80186DB0);
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

void func_8017EEF0(s32 a0) {
    if (((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_80186F98, 0) != 0) {
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}


#include "common.h"

void func_8017EF34(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
        func_80180F94(0x10);
        func_8012AD50((void *)a0);
    }
}

void func_8017EF78(s32 a0) {
    if (func_80181280(a0) != 0) {
        func_80180F94(0x11);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}


void func_8017EFB8(void* arg0) {
    if (func_80180F84() == 0x12) {
        func_8018141C(arg0, 1);
        guess_SetWaitTimer(arg0, 10);
        func_8012AD50(arg0);
    }
}


#include "common.h"

void func_8017F008(s32 a0) {
    if (guess_TickWaitTimer(a0) != 0) {
        func_8018122C(a0, &D_80188D50);
        ((void (*)(s32, void *))func_80181120)(a0, &(*(void * *)D_80187E28));
        ((void (*)(s32, void *))func_80181048)(a0, &D_80186E28);
        func_8012AD50((void *)a0);
    }
}

void func_8017F070(s32 a0) {
    s32 s0;
    s0 = a0;
    if (((Unkstruct_801202A0 *)s0)->unk98 == 0) {
        ((void (*)(s32, void *))func_80181048)(s0, &D_80187020);
        ((s32 (*)(s32))func_8012AD50)(s0);
    }
}


#include "common.h"

void func_8017F0BC(s32 a0) {
    s32 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk98;
    if (v0 == 0) {
        ((void (*)(s32, void *))func_80181048)(a0, (void *)&D_80187D18);
    }

    if (func_80181280(a0) != 0) {
        guess_SetWaitTimer((s32 *)a0, 0x1E);
        func_8012AD50((void *)a0);
    }
}


#include "common.h"

void func_8017F120(s32 a0)
{
    s32 *p;
    s32 i;
    s32 callback;

    if (guess_TickWaitTimer(a0) != 0) {
        func_80180F94(0x13);
        func_8018122C(a0, D_80188D68);
        func_80181470(a0, D_80187C90, 1);

        callback = (s32)func_801826B4;
        i = 0;
        p = ((s32 *)&D_801C7808);
        for (; i < 4; i++) {
            if (*p == 0) {
                *p = callback;
                break;
            }
            p += 6;
        }

        func_8012AD50(a0);
    }
}


#include "common.h"

void func_8017F1BC(s32 a0)
{
    void *fn_ptr;
    s32 i;
    void **v1;

    if (func_80181334(a0, 0) != 0) {
        /* func_80181120 is already banked in this TU as `void func_80181120(void)`
         * (a register-passthrough tail-call wrapper, TU-committed and non-conflictable);
         * cast-call it here so this call site can pass its real (s32, void*) args
         * without producing a conflicting declaration in the TU. */
        ((void (*)(s32, void *))func_80181120)(a0, &D_80187D88);
        ((void (*)(s32, void *))func_80181048)(a0, &D_80187C98);

        fn_ptr = func_801826F0;
        i = 0;

        for (v1 = (void **)&(*(s16 *)&D_801C7808); i < 4; i++, v1 = (void **)((char *)v1 + 0x18)) {
            if (v1[0] == 0) {
                v1[0] = fn_ptr;
                break;
            }
        }

        func_8012AD50((void *)a0);
    }
}

void func_8017F250(s32 a0) {
    s32 i;
    s32 j;
    s32 *ptr;
    s32 *ptr2;
    s32 cmp1;
    s32 cmp2;

    func_801815B8(a0, 0);
    if (func_80181280(a0) != 0) {
        func_8018122C(a0, &D_80188DCC);

        cmp1 = (s32)func_801826F0;
        i = 0;
        ptr = (s32 *)&D_801C7808;
        for (; i < 4; i++) {
            if (*ptr == cmp1) {
                func_8017E234(ptr);
            }
            ptr = (s32 *)((s32)ptr + 0x18);
        }

        cmp2 = (s32)func_8018272C;
        j = 0;
        ptr2 = (s32 *)&D_801C7808;
        for (; j < 4; j++) {
            if (*ptr2 == 0) {
                *ptr2 = cmp2;
                break;
            }
            ptr2 = (s32 *)((s32)ptr2 + 0x18);
        }

        func_8012AD50((void *)a0);
    }
}

void func_8017F330(s32 a0) {
    if (func_80181280(a0) != 0) {
        func_80180F94(0x14);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}

#define SHARED_FN func_8017F370
#include "../shared/ov/cls_ef5c4326fc52.h"
#undef SHARED_FN

void func_8017F390(int param_1)
{
    int v0;
    v0 = ((int (*)(void))func_80180F84)();

    if (v0 == 0x1a) {
        ((void (*)(int))func_8012C098)(param_1);
    } else {
        D_801885B8[*(unsigned short *)(param_1 + 2)](param_1);
    }
}


#include "common.h"

void func_8017F3F8(s32 a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801AFCBC);
    *(s32 *)(v0 + 0x28) = 0x7FFF7FFF;
    *(s16 *)(a0 + 0x52) = 4;
    ((void (*)(s32, s32))func_80181048)(a0, (s32)&D_80187088);
    func_80143970(a0);
    func_8012AD50((void *)a0);
}


#include "common.h"

void func_8017F478(s32 arg0) {
    s32 s0v;
    s32 *s1;
    s32 v0;
    s32 *v1;
    s32 a0;
    s32 a1;

    s0v = arg0;
    s1 = (s32 *)guess_g_ActiveCamera;
    v0 = func_80180F84();

    if (v0 != 4) {
        return;
    }

    func_8018122C(s0v, (void *)D_80188970);
    func_8017D1F0();
    ((void (*)(s32, void *))func_8018144C)(s0v, (void *)((char *)D_80187C78));

    v0 = 0x320;
    s1[5] = v0;
    s1[4] = v0;
    ((void (*)(s32, void *))func_80181048)(s0v, (void *)D_801870A0);

    a1 = (s32)func_801825C4;
    a0 = 0;
    v1 = (s32 *)((char *)&D_801C7808);

    for (; a0 < 4; a0++) {
        if (*v1 == 0) {
            *v1 = a1;
            break;
        }
        v1 = (s32 *)((char *)v1 + 0x18);
    }

    func_8012AD50((void *)s0v);
}

void func_8017F540(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk98 != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u -= 1;
    } else {
        func_8012AD50((void *)a0);
    }
}


void func_8017F584(s32 a0) {
    s32 this = a0;
    s32 i;
    s32 j;
    s32 *ptr;
    s32 *p2;
    s32 fn;
    s32 cmp1;
    s32 cmp2;

    ((s32 (*)(s32, void *, s32))func_80180FA4)(this, (void *)&D_80187298, 1);
    if (func_80181334(this, 0) != 0) {
        cmp1 = (s32)func_801825C4;
        ptr = (s32 *)&D_801C7808;
        for (i = 0; i < 4; i++) {
            if (*ptr == cmp1) {
                func_8017E234(ptr);
            }
            ptr = (s32 *)((char *)ptr + 0x18);
        }
        fn = (s32)func_80182600;
        j = 0;
        p2 = (s32 *)&D_801C7808;
        for (; j < 4; j++) {
            if (*p2 == 0) {
                *p2 = fn;
                break;
            }
            p2 = (s32 *)((char *)p2 + 0x18);
        }
    }
    if (func_80181280(this) != 0) {
        cmp2 = (s32)func_80182600;
        ptr = (s32 *)&D_801C7808;
        for (i = 0; i < 4; i++) {
            if (*ptr == cmp2) {
                func_8017E234(ptr);
            }
            ptr = (s32 *)((char *)ptr + 0x18);
        }
        func_80181048(this, &D_80187E80);
        func_80180F94(5);
        func_8012AD50(this);
    }
}

void func_8017F6BC(s32 a0) {
    if (((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&(*(s32 *)D_80187440), 0) != 0) {
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}

void func_8017F700(s32 a0) {
    if (((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_80187EE0, 0x2) != 0) {
        func_8012AD50(a0);
    }
}

void func_8017F744(s32 a0) {
    if (((s32 (*)(s32, void *, s32))func_80180FF4)(a0, (void *)&D_801874E8, 0x3) != 0) {
        func_8012AD50(a0);
    }
}


#include "common.h"

void func_8017F788(void *a0)
{
    s32 *s1;
    s32 v0;
    void *s0;

    s1 = (s32 *)guess_g_ActiveCamera;
    v0 = func_80180F84();
    s0 = a0;

    if (v0 == 0x7) {
        func_8017D350();
        func_8018144C(s0, D_80187C78);
        s1[0x14 / 4] = 0x190;
        s1[0x10 / 4] = 0x190;
        func_80181048(s0, D_80187440);
        guess_SetWaitTimer((s32 *)s0, 0x1E);
        func_8012AD50(s0);
    }
}


#include "common.h"

void func_8017F814(s32 a0) {
    s32 s0;

    s0 = a0;
    if (guess_TickWaitTimer(a0) != 0) {
        func_80180F94(8);
        func_8018122C(s0, &D_80188B18);
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

void func_8017F864(s32 a0) {
    ((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_80187240, 0);
    if (func_80181280(a0) != 0) {
        ((void (*)(s32, void *))func_80181048)(a0, (void *)&D_80187E80);
        func_80180F94(0x9);
        func_8012AD50((void *)a0);
    }
}

void func_8017F8C8(s32 a0) {
    if (((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_80187F30, 0) != 0) {
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}


#include "common.h"

void func_8017F90C(void *a0) {
    Unkstruct_80126948 *p;
    s32 v0;
    s32 i;
    u8 *q;
    void (*cmp)(void *);

    p = guess_g_ActiveCamera;
    v0 = func_80180F84();
    if (v0 == 0xB) {
        cmp = func_8018263C;
        q = ((u8 *)&D_801C7808);
        for (i = 0; i < 4; i++) {
            if (*(void (**)(void *))q == cmp) {
                func_8017E234(q);
            }
            q += 0x18;
        }
        func_8018122C(a0, D_80188BDC);
        func_80181048(a0, &D_80187298);
        func_8017D350();
        func_8018144C(a0, D_80187C78);
        p->unk14.v0.unk14 = 0x190;
        p->unk10.val = 0x190;
        func_8012AD50(a0);
    }
}

void func_8017F9EC(s32 a0) {
    if (func_80181280(a0) != 0) {
        func_80180F94(0xc);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}

void func_8017FA2C(a0)
s32 a0;
{
    s32 s0 = a0;
    s32 v0 = func_80180F84();
    if (v0 == 13) {
        func_80181048((void *)s0, (void *)&D_80187440);
        func_8012AD50((void *)s0);
    }
}

void func_8017FA78(a0)
s32 a0;
{
    s32 s0 = a0;
    s32 v0 = func_80180F84();
    if (v0 == 19) {
        func_80181048((void *)s0, (void *)&D_80187E80);
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

void func_8017FAC4(s32 a0) {
    Unkstruct_80126948 *p = guess_g_ActiveCamera;
    s32 i;
    S_801C7808_Entry *entry;

    if (func_80180F84() == 0x14) {
        func_8018122C(a0, (s32)D_80188DFC);
        ((s32 (*)(s32, s32))func_80181048)(a0, (s32)&D_80187318);
        {
            void (*target)(void *) = func_8018272C;
            i = 0;
            entry = D_801C7808;
            for (; i < 4; i++, entry++) {
                if (entry->fn == target) {
                    func_8017E234(entry);
                }
            }
        }
        func_8017D1F0();
        func_801813EC(a0);
        p->unk14.v0.unk14 = 0x190;
        p->unk10.val = 0x190;
        ((s32 (*)(s32))func_8012AD50)(a0);
    }
}


#include "common.h"

void func_8017FBA0(s32 a0) {
    Unkstruct_80126948 *ptr = guess_g_ActiveCamera;

    func_801815B8(a0, 0);
    if (func_80181334(a0, 0) != 0) {
        ptr->unk14.v0.unk14 = 0x12C;
        func_8012AD50((void *)a0);
    }
}

void func_8017FBFC(s32 a0) {
    if (func_80181280(a0) != 0) {
        func_80180F94(0x15);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}


#define SHARED_FN func_8017FC3C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017FC44(int param_1)
{
    int v0;
    v0 = ((int (*)(void))func_80180F84)();

    if (v0 == 0x1a) {
        ((void (*)(int))func_8012C098)(param_1);
    } else {
        D_80188604[*(unsigned short *)(param_1 + 2)](param_1);
    }
}


#include "common.h"

/* Correcting the TU declaration: the assembly clearly uses v0 as return value */

void func_8017FCAC(s32 a0) {
    s32 s0;
    s32 s1 = a0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;
    if (s0 != 0) {
        guess_InitModelObject(s0, (s32)&D_801B5C84);
        *(s32 *)(s0 + 0x28) = 0x7FFF7FFF;
        *(s16 *)(s1 + 0x52) = 4;
        ((void (*)(s32, s32))func_80181048)(s1, (s32)&D_80187610);
        func_80143970(s1);
        func_8012AD50((void *)s1);
    }
}


#include "common.h"

void func_8017FD2C(void *a0) {
    s32 *s1;
    void *s0 = a0;
    s32 v0;

    s1 = (s32 *)guess_g_ActiveCamera;
    do { v0 = ((s32 (*)(void *))func_80180F84)(s0); } while (0);

    if (v0 != 5) {
        return;
    }

    func_8017D350();
    func_8018144C(s0, (void *)((s32 *)D_80187C78));
    s1[5] = 0x190;
    s1[4] = 0x190;
    func_8018122C(s0, (void *)D_80188A34);
    func_80181048(s0, (void *)D_80187628);
    func_8012AD50(s0);
}


#include "common.h"

void func_8017FDBC(s32 a0) {
    if (func_80181334(a0, 1) != 0) {
        func_8018141C(a0, 1);
    }

    if (func_80181280(a0) != 0) {
        ((void (*)(s32, void (*a1[])(void)))func_80181048)(a0, D_80187610);
        func_80180F94(6);
        func_8012AD50(a0);
    }
}

void func_8017FE28(a0)
s32 a0;
{
    s32 s0 = a0;
    s32 v0 = func_80180F84();
    if (v0 == 7) {
        func_80181048((void *)s0, (void *)&D_801877C8);
        func_8012AD50((void *)s0);
    }
}

void func_8017FE74(s32 a0) {
    s32 s0 = a0;
    s32 v0 = func_80180F84();
    if (v0 == 8) {
        func_80181048((void *)s0, (void *)&D_80187858);
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

void func_8017FEC0(void *a0) {
  if (((Unkstruct_801202A0 *)a0)->unk98 == 0) {
    func_80181048(a0, &D_801878B8);
  }

  if (((s32 (*)(s32, void *, s32))func_80180FA4)((s32)a0, (void *)&D_80188030, 1) != 0) {
    func_8012AD50(a0);
  }
}

void func_8017FF28(a0)
s32 a0;
{
    s32 s0 = a0;
    s32 v0 = func_80180F84();
    if (v0 == 9) {
        func_80181048((void *)s0, (void *)&D_80188008);
        func_8012AD50((void *)s0);
    }
}

void func_8017FF74(s32 a0) {
    s32 s0;
    s0 = a0;
    if (((Unkstruct_801202A0 *)s0)->unk98 == 0) {
        ((void (*)(s32, void *))func_8018122C)(s0, &D_80188B5C);
        ((s32 (*)(s32))func_8012AD50)(s0);
    }
}

void func_8017FFC0(s32 a0) {
    if (func_80181280(a0) != 0) {
        func_80180F94(0xa);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}

void func_80180000(a0)
s32 a0;
{
    s32 s0 = a0;
    s32 v0 = func_80180F84();
    if (v0 == 11) {
        func_80181048((void *)s0, (void *)&D_801877C8);
        func_8012AD50((void *)s0);
    }
}

void func_8018004C(s32 a0) {
    if (((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_80187F68, 0) != 0) {
        func_80181048((void *)a0, (void *)&D_80187F68);
        func_8012AD50((void *)a0);
    }
}

void func_801800A4(s32 a0) {
    s32 status;
    s32 *s0;

    status = func_80180F84();
    s0 = (s32 *)a0;

    if (status == 0xC) {
        func_801813CC((s32)s0);
        guess_SetWaitTimer(s0, 0x1E);
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

void func_801800F4(s32 a0) {
    s32 s0 = a0;

    if (guess_TickWaitTimer(s0) != 0) {
        func_80180F94(0xD);
        func_8018122C(s0, &D_80188C00);
        func_80181048((void *)s0, &D_80187740);
        guess_SetWaitTimer((s32 *)s0, 0);
        func_801325B8((s32)&D_801B54FC, (s32)&D_801B5CB0, (s32)&D_801B6438, 0, 0x1000);
        func_8012AD50((void *)s0);
    }
}


void func_80180188(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk1C + 0x100;
    if (((Unkstruct_801202A0 *)a0)->unk1C == 0x1000) {
        func_8012AD50((void *)a0);
    }
}

void func_801801C8(s32 a0) {
    if (func_80181280(a0) != 0) {
        func_80180F94(0xe);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}


#include "common.h"

void func_80180208(s32 a0) {
    s32 s0 = a0;
    s32 v0 = func_80180F84();
    if (v0 == 0x15) {
        func_801813EC(0);
        func_8017D4E4();
        func_8018122C(s0, (s32)&D_80188E4C);
        ((void (*)(s32, s32))func_80181048)(s0, (s32)&D_801876B8);
        func_8012AD50((void *)s0);
    }
}

void func_80180274(s32 a0) {
    if (func_80181280(a0) != 0) {
        func_80180F94(0x17);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}


#define SHARED_FN func_801802B4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_801802BC(int param_1)
{
    int v0;
    v0 = ((int (*)(void))func_80180F84)();

    if (v0 == 0x1a) {
        ((void (*)(int))func_8012C098)(param_1);
    } else {
        D_80188654[*(unsigned short *)(param_1 + 2)](param_1);
    }
}


#include "common.h"

void func_80180324(s32 a0) {
    s32 s0;
    s32 s1;

    s1 = a0;
    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;

    if (s0 != 0) {
        guess_InitModelObject(s0, (s32)&D_801BA63C);
        *(s32 *)(s0 + 0x28) = 0x7FFF7FFF;
        *(s16 *)(s1 + 0x52) = 4;
        ((void (*)(s32, s32))func_80181048)(s1, (s32)&D_80188098);
        func_80143994(s1, 0x3000);
        func_8012AD50((void *)s1);
    }
}

void func_801803A8(s32 a0)
{
    s32 v0;

    v0 = func_8012E544(0x357);
    v0 = func_801815B8(a0, v0);
    v0 = func_80180F84();
    if (v0 == 3) {
        ((void (*)(s32))func_8012AD50)(a0);
    }
}

void func_801803FC(s32 a0) {
    s32 s0 = a0;

    func_80181614(a0, 0xA00);
    if (((s32 (*)(s32, void *, s32))func_80180FA4)(s0, (void *)&D_80187AE8, 4) != 0) {
        ((void (*)(s32))func_8012AD50)(s0);
    }
}


#include "common.h"

void func_8018044C(s32 a0) {
    s32 s0;
    s32 v0;
    s32 a02;
    a02 = a0;

    s0 = a02;
    v0 = func_8012E544(0x357);
    func_801815B8(s0, v0);

    if (*(s16 *)((u8 *)s0 + 0x98) == 0) {
        ((void (*)(s32, void *))func_80181048)(s0, &D_80187B90);
    }

    v0 = func_80180F84();
    if (v0 == 4) {
        ((void (*)(s32, void *))func_80181048)(s0, &D_80188098);
        ((s32 (*)(s32))func_8012AD50)(s0);
    }
}

void func_801804D0(s32 a0) {
    s32 v0;

    v0 = func_8012E544(0x358);
    func_801815B8(a0, v0);

    v0 = func_80181334(a0, 0);
    if (v0 == 0) {
        return;
    }

    func_8012AD50((void *)a0);
}


#include "common.h"

void func_80180524(s32 a0)
{
    s32 v0;

    v0 = func_8012E544(0x357);
    v0 = func_801815B8(a0, v0);
    v0 = ((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_80187AE8, 1);
    if (v0 != 0) {
        ((void (*)(s32))func_8012AD50)(a0);
    }
}

void func_80180580(s32 a0) {
    if (((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_80187AE8, 0x3) != 0) {
        func_8012AD50(a0);
    }
}

void func_801805C4(s32 a0) {
    s32 s0;
    s0 = a0;
    if (((Unkstruct_801202A0 *)s0)->unk98 == 0) {
        ((void (*)(s32, void *))func_80181048)(s0, &D_80187B90);
        ((s32 (*)(s32))func_8012AD50)(s0);
    }
}

void func_80180610(s32 a0) {
    s32 s0 = a0;
    s32 v0 = func_80180F84();
    if (v0 == 8) {
        func_80181048((void *)s0, (void *)&D_80188098);
        func_8012AD50((void *)s0);
    }
}

void func_8018065C(s32 a0)
{
    s32 v0;

    v0 = func_8012E544(0x358);
    v0 = func_801815B8(a0, v0);
    v0 = func_80180F84();
    if (v0 == 14) {
        ((void (*)(s32))func_8012AD50)(a0);
    }
}


#include "common.h"

void func_801806B0(s32 a0) {
    s32 v0;

    v0 = func_8012E544(0x357);
    func_801815B8(a0, v0);
    v0 = func_80180F84();

    if (v0 != 0xF) {
        return;
    }

    v0 = func_80181334(a0, 1);
    if (v0 == 0) {
        return;
    }

    func_801813CC(a0);
    func_80181470(a0, (void *)&D_80187C88, 1);
    func_8012AD50((void *)a0);
}

void func_80180730(s32 a0) {
    s32 s0 = a0;

    if (func_80180F84() == 0x11) {
        func_8018122C(s0, D_80188CA4);
        guess_SpawnActorNoArg(0x388, s0);
        ((Unkstruct_801202A0 *)s0)->unkFC.h = 0;
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

void func_8018078C(s32 a0) {
    s32 v0;
    s16 state = ((Unkstruct_801202A0 *)a0)->unkFC.h;

    switch (state) {
        case 0:
            if (((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_801879C0, 0) != 0) {
                ((Unkstruct_801202A0 *)a0)->unkFC.h = CAST_SIGN(u16, a0, 0xFC) + 1;
            }
            break;
        case 1:
            v0 = func_8012E544(0x358);
            v0 = func_801815B8(a0, v0);
            v0 = func_80181334(a0, 1);
            if (v0 != 0) {
                ((void (*)(s32, void *))func_80181048)(a0, (void *)&D_80188098);
                ((void (*)(s32, void *))func_80181048)(a0, (void *)&D_801879C0);
                ((Unkstruct_801202A0 *)a0)->unkFC.h = CAST_SIGN(u16, a0, 0xFC) + 1;
            }
            break;
        case 2:
            v0 = func_8012E544(0x357);
            v0 = func_801815B8(a0, v0);
            v0 = ((s32 (*)(s32, void *, s32))func_80180FA4)(a0, (void *)&D_80187900, 2);
            if (v0 != 0) {
                ((Unkstruct_801202A0 *)a0)->unkFC.h = CAST_SIGN(u16, a0, 0xFC) + 1;
                func_80180F54();
                func_80181524((s32 *)a0, (s32)&D_8018864C);
                func_8012AD50((void *)a0);
            }
            break;
    }
}

void func_801808C4(s32 a0) {
    s32 s0 = a0;
    s32 v0 = func_8018152C(a0);
    if (v0 != 0) {
        func_80181048((void *)s0, (void *)&D_80188098);
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

void func_8018090C(s32 a0) {
    void *ptr = &D_80187BD8;

    ((s32 (*)(s32, void *, s32))func_80180FA4)(a0, ptr, 3);

    if (func_80181334(a0, 4) != 0) {
        func_80181048(a0, &D_80188098);
        func_80181048(a0, ptr);
    }
    if (func_80181334(a0, 5) != 0) {
        func_80181048(a0, &D_80188098);
        func_80181048(a0, ptr);
    }
    if (func_80181334(a0, 6) != 0) {
        func_80181048(a0, &D_80188098);
        func_80181048(a0, ptr);
    }
    if (func_80181280(a0) != 0) {
        func_80180F94(0x12);
        func_8012AD50((void *)a0);
    }
}

void func_801809FC(s32 a0)
{
    if (func_80180F84() == 0x13 && func_80181334(a0, 1) != 0) {
        func_8012AD50(a0);
    }
}

void func_80180A48(s32 a0)
{
    s32 v0;

    func_801815B8(a0, 0);
    v0 = func_80180F84();
    if (v0 == 0x14) {
        ((void (*)(s32))func_8012AD50)(a0);
    }
}

void func_80180A90(s32 a0)
{
    s32 v0;

    v0 = func_8012E544(0x358);
    v0 = func_801815B8(a0, v0);
    v0 = func_80180F84();
    if (v0 == 21) {
        ((void (*)(s32))func_8012AD50)(a0);
    }
}

void func_80180AE4(s32 a0)
{
    s32 v0;

    v0 = func_8012E544(0x359);
    v0 = func_801815B8(a0, v0);
    v0 = func_80180F84();
    if (v0 == 22) {
        ((void (*)(s32))func_8012AD50)(a0);
    }
}


#define SHARED_FN func_80180B38
#include "../shared/ov/cls_ef5c4326fc52.h"
#undef SHARED_FN

void func_80180B58(int param_1)
{
    int v0;
    v0 = ((int (*)(void))func_80180F84)();

    if (v0 == 0x1a) {
        ((void (*)(int))func_8012C098)(param_1);
    } else {
        D_801886A4[*(unsigned short *)(param_1 + 2)](param_1);
    }
}


#include "common.h"

/* Externs needed by func_80180BC0 */
/* NOTE: the destination TU (src/ov_SC07_007/ov_SC07_007_jr_8017BEBC.c:296) declares
 * guess_AllocModelObject as `void guess_AllocModelObject(void)`, even though it clearly returns a value
 * (used to seed s1). This mirrors the established idiom already used elsewhere in this
 * TU / sibling TUs (e.g. src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:6815) for the SAME
 * function: keep the TU's `void` decl and cast to a function-pointer type at the call
 * site instead of redeclaring with a conflicting return type. */

void func_80180BC0(void *a0) {
    s32 s2 = (s32)a0;
    s32 s1;
    s32 s0;

    s1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s2)->unk20.p = s1;

    if (!s1) {
        return;
    }

    s0 = (s32)&D_801C1E00;
    guess_InitModelObject(s1, s0);

    CAST_WIDTH(s32, s1, 0x28) = 0x7FFF7FFF;

    *(u16 *)(s2 + 0x52) = 0x4;
    ((void (*)(s32, s32))func_80181048)(s2, (s32)&D_801880A8);

    func_8001D150(s0, 0x19);
    func_8001D150(s0, 0x16);

    CAST_WIDTH(s32, s1, 0x4) |= 0x80000000;

    func_8012AD50((void *)s2);
}


#include "common.h"

void func_80180C6C(s32 param_1)
{
    s32 s0;

    s0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (func_80180F84() == 0x18) {
        ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.u = 0xC00;
        CAST_WIDTH(s32, s0, 4) &= 0x7FFFFFFF;
        ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;
        func_8017D5B0();
        func_801813EC(param_1);
        func_8012AD50((void *)param_1);
    }
}

void func_80180CE8(void *a0) {
    s32 s0;
    s32 ret;

    s0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ret = guess_GetAngleStepToward(CAST_SIGN(s16, s0, 0x12), 0x940, 4);
    CAST_WIDTH(s16, s0, 0x1C) = 0xB33;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = 0xB33;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = 0xB33;
    ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.u = (((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.u + ret) & 0xFFF;
    if ((s16)ret == 0) {
        func_8012AD50(a0);
    }
}


#include "common.h"

void func_80180D5C(s32 a0)
{
    void *fn_ptr;
    s32 i;
    void **v1;

    func_8018122C(a0, &D_80188EB0);

    fn_ptr = func_801827A4;
    i = 0;

    for (v1 = (void **)&D_801C7808; i < 4; i++, v1 = (void **)((char *)v1 + 0x18)) {
        if (v1[0] == 0) {
            v1[0] = fn_ptr;
            break;
        }
    }

    func_8012AD50((void *)a0);
}


#include "common.h"

void func_80180DCC(s32 a0) {
    s32 v0;

    v0 = func_80181334(a0, 0);
    if (v0 != 0) {
        ((s32 (*)(s32, void *))func_80181048)(a0, &D_80188150);
    }

    v0 = func_80181280(a0);
    if (v0 != 0) {
        func_80180F94(0x19);
        func_8012AD50(a0);
    }
}


#define SHARED_FN func_80180E30
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



#define SHARED_FN func_80180E38
#define SHARED_SLOT D_801886E8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180E74(void *a0) {
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 != 0) {
        guess_InitModelObject(v0, (s32)D_801C4C44);
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        func_80180F38(a0);
        func_8012AD50(a0);
    }
}

void func_80180EC8(s32 param_1)
{
    s32 temp_v0;

    temp_v0 = (u16)((Unkstruct_801202A0 *)param_1)->unkFC.h;
    ((Unkstruct_801202A0 *)param_1)->unkFC.h = temp_v0 + 1;
    if (D_801886C8[(temp_v0 << 16) >> 16] == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = 1;
        guess_AllocRenderWorkRecord(D_801886C8[0]);
    } else {
        guess_AllocRenderWorkRecord(D_801886C8[(temp_v0 << 16) >> 16]);
    }
    ((void (*)(s32))func_80180F38)(param_1);
}


void func_80180F38(void *a0) {
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x12);
}

    void func_80180F54(void) {
        s32 result = func_8012E544(0x388);
        if (result != 0) {
            ((s32 (*)(void *))func_8012C098)((void *)result);
        }
    }




#define SHARED_FN func_80180F84
#define SHARED_SLOT D_801C7A08
#include "../shared/ov/return_word.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_80180F94(s32 a0) {

    D_801C7A08 = a0;
}


#include "common.h"

s32 func_80180FA4(s32 a0, s32 a1, s32 a2) {
    if (func_80180FF4(a0, a1, a2) != 0) {
        func_801813A8(a0, a2);
        return 1;
    }
    return 0;
}

s32 func_80180FF4(s32 a0, s32 a1, s32 a2) {
    if (func_80181384(a0, a2) != 0) {
        func_80181048(a0, a1);
        return 1;
    }
    return 0;
}


s32 func_80181048(void *a0, void *a1)
{

    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)a1) {
        return 0;
    }
    guess_StartActorSequence((s32)a0, a1);
    return 1;
}

s32 func_8018107C(s32 a0, s32 a1, s32 a2) {
    s32 s1 = a0;
    s32 s0;
    s32 res;
    s0 = a2;
    res = ((s32 (*)(s32, s32, s32))func_801810CC)(a0, a1, a2);
    if (res != 0) {
        func_801813A8(s1, s0);
        return 1;
    }
    return 0;
}

s32 func_801810CC_body(s32 a0, s32 a1, s32 a2) __asm__("func_801810CC");
s32 func_801810CC_body(s32 a0, s32 a1, s32 a2) {
    if (func_80181384(a0, a2) != 0) {
        ((void (*)(s32, s32))func_80181120)(a0, a1);
        return 1;
    }
    return 0;
}

void func_80181120(void) {
    KR_AS(void, func_80181140)();
}


void func_80181140(s32 a0, s32 a1) {
    s32 *r = (s32 *)a1;
    if (r[3] == 0) {
        return;
    }
    do {
        MoveImage(r, r[2], r[3]);
        r += 4;
    } while (r[3] != 0);
}

void func_801811A0(s32 param_1, s32 param_2, s32 param_3)
{
    u16 sp10[3];
    s32 ret;

    func_801812BC();
    if (D_801C79CC == 0) {
        guess_CopyVec3HighHalves(param_1 + 4, (s32 *)sp10);
        ret = ((s32 (*)(s32, s32))guess_WorldToScreenFlag)((s32)sp10, (s32)sp10);
        if ((ret & ~0x1000) != 0) {
            sp10[0] = 0;
        }
        *(s32 *)(param_1 + 0xCC) =
            ((s32 (*)(s32, s16, s32))guess_OpenTextWindowWithFlags)(param_2, (s16)sp10[0], (u16)param_3);
    }
}

void func_8018122C(s32 param_1, void* param_2)
{
    func_801812BC();
    if (D_801C79CC == 0) {
        s32 r = guess_OpenTextWindow((s32)param_2);
        do { ((Unkstruct_801202A0 *)param_1)->unkCC.val = r; } while (0);  // !FAKE: do-while — flow.c:2067 loop_depth ref weight, global.c:594-607 allocno_compare (P36 S105 f6)
    }
}

s32 func_80181280(s32 a0) {
    if (D_801C79CC == 0) {
        return guess_GetTextWindowResult(((Unkstruct_801202A0 *)a0)->unkCC.val) != 0;
    }
    return 0;
}

#define SHARED_FN func_801812BC
#include "../shared/ov/cls_35715f92bd04.h"
#undef SHARED_FN

s32 func_80181334(s32 a0, s32 a1) {
    if (func_80181384(a0, a1) != 0) {
        func_801813A8(a0, a1);
        return 1;
    }
    return 0;
}


extern s32 guess_TestGameFlag(s32 arg);

s32 func_80181384(s32 a0, s32 a1)
{
    return (guess_TestGameFlag(a1 + 0x125) & 0xFF) != 0;
}

void func_801813A8(s32 a0, s32 a1) {
    guess_SetGameFlag(a1 + 0x125, 0);
}

void func_801813CC(s32 a0) {
    func_80142414(a0, -0x8C);
}


#include "common.h"

void func_801813EC(s32 param_1) {
    s32 var;

    if (param_1 == 0) {
        var = 0;
    } else {
        var = ((Unkstruct_801202A0 *)param_1)->unk0;
    }
    func_8017DF5C(var, -1);
}


#include "common.h"

void func_8018141C(s32 param_1, s32 param_2) {
    s32 var;

    if (param_1 == 0) {
        var = 0;
    } else {
        var = ((Unkstruct_801202A0 *)param_1)->unk0;
    }
    ((void (*)(s32))func_8017DF5C)(var);
}

void func_8018144C(void *param_1, void *param_2) {
    func_8017DF74((s32)param_2, -1);
}

void func_80181470(s32 a0, void *a1, s32 a2) {
    ((void (*)(void *, s32))func_8017DF74)(a1, a2);
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80181494(s32 a0, u16 *arg1, void *a2)
{
    u16 sp10[3];
    s32 base;

    base = (s32)&guess_g_PlayerActor;
    if (a0 == 0) {
        a0 = base + 4;
    } else {
        a0 = a0 + 4;
    }
    guess_CopyVec3HighHalves(a0, sp10);
    sp10[0] = sp10[0] + *(u16 *)arg1;
    sp10[1] = sp10[1] + *(u16 *)(arg1 + 1);
    sp10[2] = sp10[2] + *(u16 *)(arg1 + 2);
    ((void (*)(s32, s32 *))func_8017DF74)((s32)sp10, (s32 *)a2);
}



void func_80181524(s32 *a0, s32 a1) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_007_801802BC.unkF4 = a1;
}

s32 func_8018152C(s32 a0) {
    s16 *s1;
    s1 = CAST_SIGN(s16 *, a0, 0xF4);
    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)s1) < 0x101) {
        goto ret1;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = guess_YawToPoint((void *)(a0 + 4), (void *)s1);
    guess_SetForwardVelocity(a0, CAST_MISALIGNED(s16, s1, 3) << 16);
    guess_ApplyAccelAndVelocity(a0);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 8;
    guess_SnapActorToGround((u8 *)a0);
    return 0;
ret1:
    return 1;
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* $v0 at exit: result of func_80181614; no byte-neutral return: `return func_80181614(...);` moved `sll v0,v0,0x10` at +0x48, ov_SC07_007 objdump */
s32 func_801815B8(s32 arg0, s32 arg1) {
    s16 *ptr;
    s16 var;

    ptr = (s16 *) &guess_g_PlayerActor;
    if (arg1 == 0) {
        var = func_8012B6D4((s16 *) (arg0 + 4), ptr + 2);
    } else {
        var = func_8012B6D4((s16 *) (arg0 + 4), (s16 *) (arg1 + 4));
    }
    func_80181614(arg0, var);
}


s16 func_80181614_body(s32 param_1, s32 param_2) __asm__("func_80181614");
s16 func_80181614_body(s32 param_1, s32 param_2)
{
    s32 s0;
    s16 ret;

    s0 = *(s32 *)(param_1 + 0x20);
    ret = guess_GetAngleStepToward(CAST_SIGN(s16, s0, 0x12), (s16)param_2, 4);
    ((RenderHead *)s0)->unk10.w.unk12.u = (((RenderHead *)s0)->unk10.w.unk12.u + ret) & 0xFFF;
    return (ret << 16) == 0;
}




#define SHARED_FN func_80181668
#define SHARED_SLOT D_801886FC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_801816A4(s32 a0) {
    s32 s1 = a0;
    s32 s0;
    u16 v0;

    v0 = *(u16 *)(s1 + 0x72);
    v0 = v0 | 0x1000;
    *(u16 *)(s1 + 0x72) = v0;

    s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();

    *(s32 *)(s1 + 0x20) = s0;

    if (s0 != 0) {
        func_8001CBDC((void *)s0, (void *)&D_801886F0, 0x300, 0x100);

        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x33;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0x1;
        CAST_WIDTH(s32, s0, 0x4) = CAST_WIDTH(s32, s0, 0x4) | 0x80000000;

        func_8012AD50((void *)s1);
    }
}


#include "common.h"

void func_80181730(void *a0)
{
    s32 *s1;
    s32 v0;
    void *s0;

    v0 = D_801C7A08;
    s1 = *(s32 **)(a0 + 0x20);
    s0 = a0;

    if (v0 == 0x19) {
        func_801827E0();
        *(u16 *)(s0 + 0x72) |= 0x1000;
        s1[4 / 4] &= 0x7FFFFFFF;
        func_80181960(0xFFFFFF, 2, 0);
        guess_SetWaitTimer((s32 *)s0, 0x3C);
        D_801C7A08 = 0x1A;
        func_8012AD50(s0);
    }
}


#include "common.h"

void func_801817D0(s32 a0) {
    func_80181960(0xFFFFFF, 2, 0);
    if (guess_TickWaitTimer(a0) != 0) {
        guess_SetWaitTimer((s32 *)a0, 0x1E);
        func_8012AD50((void *)a0);
    }
}


void func_80181828(s32 a0) {
    s32 s0;

    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        func_8012AD50((void *)a0);
    }
    func_80181960((void *)0xFFFFFF, 2, 0);
}


#include "common.h"

extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern u16 D_801270C0;

void func_80181878(void *param_1)
{
    s32 v0;
    s32 v1;

    func_80181960(0xFFFFFF, 2, 0);
    v0 = CAST_SIGN(u16, param_1, 0xFC) + 4;
    ((Unkstruct_801202A0 *)param_1)->unkFC.h = v0;
    v1 = (v0 << 16) >> 16;
    if (v1 < 0x100) {
        func_80181960(v1 | (v1 << 16 | v1 << 8), 0, 0x60000000);
    } else {
        func_80181960(0xFFFFFF, 0, 0x60000000);
        D_801C7A08 = 0x1B;
        func_8012C098(param_1);
        guess_g_BackgroundLayerPriority[0] = 0x7FFF;
        D_800B9B00 = 0x7FFF;
        D_801270C0 = 3;
        func_80129248(0);
        func_8013C938();
        func_8013CB20();
        D_800B9A11 = 1;
    }
}


#include "common.h"

void func_80181960(s32 arg0, s32 arg1, s32 arg2)
{
    struct {
        u32 f00;
        u16 f04;
        u16 pad06;
        u32 f08;
        u32 pad0C;
        u32 f10;
        u32 pad14;
        u32 f18;
        u32 pad1C;
        void *f20;
        void *f24;
    } st;

    st.f20 = (void *)arg0;
    st.f00 = 0xFF10FEC0;
    st.f08 = 0xFF100140;
    st.f10 = 0x00F0FEC0;
    st.f18 = 0x00F00140;
    st.f04 = arg1;
    st.f24 = (void *)arg2;
    func_80017254(&st);
}


void func_801819BC(s32 arg0)
{

    D_801887B8[*(u16 *)(arg0 + 2)](arg0);

    if (0x19 < D_801C7A08) {
        D_801C799C = D_801C799C + 1;
    }

    if (D_801C7868 != 1) {
        if (D_801C7868 < 2) {
            return;
        }
        if (D_801C7868 == 2) {
            goto Lstore;
        }
        return;
    } else {
        D_801C7870 = 0;
        if (D_801C79CC != 0) {
            return;
        }
        if (func_8018283C(D_801C786C) == 0) {
            return;
        }
        D_801C7868 = D_801C7868 + 1;
    }
Lstore:
    D_801C7870 = 1;
}


void func_80181AA8(s32 *a0) {

    s32 one;
    u16 flags;
    s32 v0;

    one = 1;
    flags = ((Unkstruct_801202A0 *)a0)->unk72;
    do { D_801C7870 = one; } while (0);
    ((Unkstruct_801202A0 *)a0)->unk72 = flags | 0x1000;

    v0 = D_801C7A08;
    D_801C7868 = 0;
    D_801C79A4 = 0;
    D_801C79B0 = 0;

    if (v0 == 0x1B) {
        func_800146B0(7);
        D_800B9A18 = 0;
        func_8012AD50((void *)a0);
    }
}


#include "common.h"

void func_80181B28(s32 a0) {
    s32 s0 = a0;

    if (func_80181B8C() != 0) {
        func_800146B0(1);
        D_800B9A18 = 2;
        func_800D1724((s32)D_80186940);
        func_8012AD50((void *)s0);
    }
}


#define SHARED_FN func_80181B84
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

/* func_80181B8C — the 6-state cutscene/step machine driven by D_801C79A0.
 *
 * Two load-bearing levers (do NOT "clean these up"):
 *
 * §5a / §162 (cross-jump tail-merge).  Cases 0, 1, 3 and 4 all end with the
 *   byte-identical 4-instruction tail
 *       lui $v0,%hi(D_801C79A0); lw $v0,%lo(..)($v0); j .L80181DDC; addiu $v0,$v0,1
 *   and the original keeps ALL FOUR copies, sharing only the 2-instruction store
 *   block (.L80181DDC).  cc1 wants to collapse them, and it did so in two
 *   different ways depending on register allocation:
 *
 *   (a) `register s32 t __asm__("$2")` in cases 0 and 3.  Left alone, cc1 homes
 *       the D_801C79A0 reload of those two cases in $v1 (cases 1/4 get $v0).
 *       With $v1 their tails no longer match case 5's `sw $v0`, so they miss the
 *       depth-2 merge onto .L80181DDC, keep an inline `lui $at; sw $v1`, and
 *       instead deep-merge into EACH OTHER at the shared `jal func_80181DFC`
 *       (case 0 degenerates to `j` into case 3's body).  Pinning both to $v0
 *       restores the target's four-copies-plus-shared-store shape.
 *
 *   (b) the volatile alias `vD_801C79A0` for case 3's reload ONLY.  Once case 3
 *       is in $v0 its tail becomes an exact duplicate of case 1's and cc1
 *       back-merges it (`beqz $v0,<case 1's lui>` + `j` — 2 instructions short).
 *       A volatile MEM makes that tail non-equivalent and blocks the merge.
 *       NOTE: it must be an __asm__-aliased volatile OBJECT, not
 *       `*(volatile s32 *)&D_801C79A0` — the pointer cast materialises the
 *       address (`lui`+`addiu %lo`+`lw 0(..)`) and costs one instruction, while
 *       the aliased object keeps the folded `lui %hi` / `lw %lo(..)` pair.
 *       (The TU's own idiom, cf. `aB9A02` in func_80181F4C.)
 *
 * §195-A: func_80181E38 is called with TWO arguments here even though the TU
 * defines it as `void func_80181E38(s32)`; the unspecified-parameter-list
 * declaration below is C89-compatible with that definition and is what puts
 * D_801C79B0 in $a1 at both call sites.
 */

extern s32 vD_801C79A0 __asm__("D_801C79A0"); /* §5a cross-jump barrier */

s32 func_80181B8C(void) {
    s32 *p = &D_80188710[D_801C79A4 * 3];
    s32 r0;
    s32 r1;

    switch (D_801C79A0) {
    case 0:
        func_80181DFC(D_801C79A4);
        {
            s32 t;
            t = D_801C79A0 + 1;
            do { D_801C79A0 = t; } while (0);
        }
        return 0;
    case 1:
        if (func_80181E28() == 0) {
            return 0;
        }
        if (p[0] <= D_801C799C) {
            D_801C79AC = p[1];
            KR_AS(void, func_80181E38)(0, D_801C79B0);
            KR_AS(void, func_80181E38)(1, D_801C79B0);
            D_801C79A0 = D_801C79A0 + 1;
        }
        return 0;
    case 2:
        r0 = func_80181E50(0, D_801C79B0);
        r1 = func_80181E50(1, D_801C79B0);
        if (r0 != 0) {
            if (r1 != 0) {
                D_801C79A4 = D_801C79A4 + 1;
                D_801C79A0 = D_801C79A0 + 1;
            }
        }
        return 0;
    case 3:
        func_80181E50(0, D_801C79B0);
        func_80181E50(1, D_801C79B0);
        if (D_801C79A4 < 0xD) {
            func_80181DFC(D_801C79A4);
        }
        {
            s32 t;
            t = vD_801C79A0 + 1;
            do { D_801C79A0 = t; } while (0);
        }
        return 0;
    case 4:
        func_80181E50(0, D_801C79B0);
        func_80181E50(1, D_801C79B0);
        if (func_80181E28() == 0) {
            return 0;
        }
        if (D_801C79AC <= D_801C799C) {
            D_801C79A0 = D_801C79A0 + 1;
        }
        return 0;
    case 5:
        r0 = func_80181ED4(0, D_801C79B0);
        r1 = func_80181ED4(1, D_801C79B0);
        if (r0 != 0) {
            if (r1 != 0) {
                D_801C79B0 = D_801C79B0 ^ 1;
                if (D_801C79A4 >= 0xD) {
                    return 1;
                }
                D_801C79A0 = 1;
            }
        }
        return 0;
    }
    return 0;
}


void func_80181DFC(s32 arg0) {

    if (D_801C7870 != 0) {
        D_801C7868 = 1;
        D_801C786C = arg0;
    }
}




#define SHARED_FN func_80181E28
#define SHARED_SLOT D_801C7870
#include "../shared/ov/return_word.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181E38(s32 a0) {
    D_801C7994[a0] = 0;
}


#include "common.h"

s32 func_80181E50(s32 a0, s32 a1) {
    s32 val;
    s32 s0 = 0;

    val = D_801C7994[a0] + 1;
    D_801C7994[a0] = val;

    if (val >= 0x80) {
        D_801C7994[a0] = 0x80;
        s0 = 1;
    }

    if (a0 == 0) {
        ((void (*)(u8, u8))func_80181F4C)((u8)D_801C7994[0], (u8)(a1 & 0xFF));
    } else {
        ((void (*)(u8, u8))func_80182184)((u8)D_801C7994[a0], (u8)(a1 & 0xFF));
    }

    return s0;
}


#include "common.h"

s32 func_80181ED4(s32 a0, s32 a1) {
    s32 *base = D_801C7994;
    s32 s0 = 0;
    s32 *v1 = base + a0;
    s32 v0 = *v1;

    v0--;
    *v1 = v0;

    if (v0 <= 0) {
        *v1 = 0;
        s0 = 1;
    }

    if (a0 == 0) {
        func_80181F4C((s32)*(u8*)&D_801C7994[0], a1 & 0xFF);
    } else {
        func_80182184((s32)*(u8*)v1, a1 & 0xFF);
    }

    return s0;
}


#include "common.h"

/* func_80181F4C — links one 0x18-byte double-buffered sprite packet
   (D_801C7874[arg1 & 0xFF][guess_g_DoubleBufferIndex]) into OT bank D_800A661C[guess_g_DoubleBufferIndex].

   Levers that make this byte-exact (all four symbols spelled from the target .s):

   §195-H  guess_g_DoubleBufferIndex must be the ARRAY spelling + a constant index — that is the
           MEM_IN_STRUCT_P (/s) reload dial that produces the 13 per-statement
           `lhu 0($t1)` reloads.  The scalar spelling collapses them (measured:
           142 -> 115 ins).  The TU already declares `extern s16 guess_g_DoubleBufferIndex;` at
           file scope, so the array view is reached through this TU's own
           __asm__-alias idiom (cf. `aD800B9A02` @L564) — no C-level conflict.

   §238-ish The +3 store MUST name D_801C7877 (its own symbol, exactly as the .s
           spells it).  Written as D_801C7874[idx+3] the constant `D_801C7874+3`
           becomes cse's related-value ANCHOR: the held base register turns into
           sym+3 and every later access pays an extra `addiu` (+22 ins), plus a
           stray `addiu $t0,$t0,-3` where the target has a nop.

   §17     local_alloc ranks the guess_g_DoubleBufferIndex pointer (14 refs) above the
           D_801C7874 pointer `p` (13 refs), so plain C lands the two in $t1/$t0
           swapped (26 residual instructions).  P40 T10 replaced the `$8` pin with
           `do { r = p + i; } while (0);` in the 0xE store: flow's REG_N_REFS +=
           loop_depth gives p one loop-weighted ref more (priority 1875 > 1842).

   §186b/§226  vars=16 with no saved registers: the dead addressed `pad` array.
           The scheduler drops the resulting `addiu $sp,$sp,-0x10` into the
           load-delay slot after the 6th `lhu`, exactly as the target does.

   Address shapes: `p4 = p + 4` first (a pointer VALUE) is what yields
   `addiu $a2,$t0,4` + `addu` + `sw 0(..)`; every other access is written
   `p + idx + K` so K stays in the memory operand (`addu` + `sb K(..)`).
   The clut is `(x >> 4) & 0x3F` on x = n*0x100 — combine folds it to
   `sll 4; andi 0x3F` only AFTER cse, which is why it does not share the
   `sll $v0,$a1,4` of the tpage word (the target emits both). */

#define F4C_IDX (aB9A02[0] * 0x18 + n * 0x30)

void func_80181F4C(s32 arg0, s32 arg1) {
    extern u16 aB9A02[1] __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s32 n = arg1 & 0xFF;
    u8 *p = D_801C7874;
    u8 *p4 = p + 4;
    u8 *q;
    u32 *ot;
    s32 pad[4];

    *(u8 *)(D_801C7877 + F4C_IDX) = 5;
    *(u32 *)(p4 + F4C_IDX) = ((n * 0x10 + 0x8E) & 0x9FF) | 0xE1000000;
    *(u8 *)(p + F4C_IDX + 0xB) = 0x64;
    q = p + (n * 0x30 + aB9A02[0] * 0x18);
    q[0xA] = arg0;
    q[0x9] = arg0;
    q[0x8] = arg0;
    *(s16 *)(p + F4C_IDX + 0xC) = 0;
    {
        s32 i = n * 0x30 + aB9A02[0] * 0x18;
        u8 *r;
        do { r = p + i; } while (0);  // !FAKE: do-while — flow REG_N_REFS += loop_depth: +1 loop-weighted ref on p puts it ahead of &guess_g_DoubleBufferIndex in local-alloc (replaces the pin $8) (P40 T10)
        ((Sprt24 *)r)->y0 = -0x70;
    }
    *(u8 *)(p + F4C_IDX + 0x10) = 0;
    *(u8 *)(p + F4C_IDX + 0x11) = 0;
    *(u16 *)(p + F4C_IDX + 0x12) = (((n * 0x100) >> 4) & 0x3F) | 0x7800;
    *(s16 *)(p + F4C_IDX + 0x14) = 0x100;
    *(s16 *)(p + F4C_IDX + 0x16) = 0xC0;

    *(u32 *)(p + F4C_IDX) = (*(u32 *)(p + F4C_IDX) & 0xFF000000) |
                            (*(u32 *)((u8 *)D_800A661C + (aB9A02[0] << 14)) & 0xFFFFFF);

    ot = (u32 *)((u8 *)D_800A661C + (aB9A02[0] << 14));
    *ot = (*ot & 0xFF000000) | ((n * 0x30 + (aB9A02[0] * 0x18 + (u32)p)) & 0xFFFFFF);
}

#undef F4C_IDX


/* func_80182184 — links TWO 0x18-byte double-buffered sprite packets
   (D_801C78D4[n][guess_g_DoubleBufferIndex] and D_801C7934[n][guess_g_DoubleBufferIndex], n = arg1 & 0xFF)
   into OT bank D_800A6618[guess_g_DoubleBufferIndex].  It is the two-block sibling of the
   already-banked func_80181F4C, 20 lines up in this TU (§330 neighbour-shape).

   Levers (all six symbols spelled from this function's own .s relocations):

   §195-H  guess_g_DoubleBufferIndex must be the ARRAY spelling + a constant index — that is the
           MEM_IN_STRUCT_P (/s) reload dial that produces the 26 per-statement
           `lhu 0($t1)` reloads.  Same __asm__-alias idiom func_80181F4C uses, so
           the TU's own `extern s16 guess_g_DoubleBufferIndex;` is untouched (no C-level clash).

   §186b/§226  `s32 pad[6]` = 24 bytes of addressed locals; with the four saved
           registers that is the target's `addiu $sp,$sp,-0x28` frame exactly.

   NEW (this function) — THE OT BASE IS TWO DIFFERENT ADDRESSING MODES, AND THE
           SPELLING PICKS WHICH.  The FIRST read of D_800A6618 is written with the
           SYMBOL (`(u8 *)D_800A6618 + (idx << 14)`) and keeps the `lui $at /
           addu / lw %lo($at)` form; every later access is written through the
           pointer VARIABLE `ob` and gets the 1-instruction-shorter `addu $x,$t5 /
           lw 0($x)` form.  Writing the symbol in all four places is +1 instruction
           (block 2's link read) — that single row was the whole length drift.

   §17/§325 pins — three, each fixing an independent local-alloc permutation that
           no source reordering reaches (local-alloc's qty_compare priority, and
           find_free_reg always takes the lowest free register):
             r  -> $6  : without it `r4` (2 refs) outranks `r` (13 refs) and takes
                         $a2, pushing D_801C7934 to $a3  (15 residual rows).
             mLO-> $12 : the 0xFFFFFF mask, otherwise $t7 (15 rows in a 3-cycle
                         with 0x100 and 0xFF000000).  A §137 zero-byte `"r"(K)`
                         ref is NOT available here — cse does not fold the extra
                         reference onto the existing constant pseudo, so each
                         probe cost a real +1/+2 instructions.
             ob -> $13 : the D_800A6618 base, otherwise $t6 and 0xFF000000 $t5.
           Pinning 0xFF000000 instead of `ob` also re-orders sched1 (the
           `lui $t4,0xFF` moves from idx 72 to 63) — pin the POINTER, not the
           second constant (§325's direction, replicated).

   Address shapes copied from func_80181F4C: `p4 = p + 4` first (a pointer VALUE)
   yields `addiu $a2,$t2,4` + `addu` + `sw 0(..)`; every other access is written
   `p + F184_IDX + K` so K stays in the memory operand.  `q` gives the three 0xA/0x9/0x8
   byte stores one shared index computation. */

extern u16 aB9A02[1] __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#define F184_IDX (aB9A02[0] * 0x18 + n * 0x30)

void func_80182184(s32 arg0, s32 arg1) {
    s32 n = arg1 & 0xFF;
    u8 *p = D_801C78D4;
    u8 *p4 = p + 4;
    u8 *r;
    u8 *r4;
    u8 *q;
    PTag *ot1;
    PTag *ot2;
    u8 *ob;
    s32 pad[4];

    *(u8 *)(D_801C78D7 + F184_IDX) = 5;
    *(u32 *)(p4 + F184_IDX) = ((n * 2 + 0x8A) & 0x9FF) | 0xE1000000;
    *(u8 *)(p + F184_IDX + 0xB) = 0x64;
    q = p + (n * 0x30 + aB9A02[0] * 0x18);
    q[0xA] = arg0;
    q[0x9] = arg0;
    q[0x8] = arg0;
    *(s16 *)(p + F184_IDX + 0xC) = -0x118;
    *(s16 *)(p + F184_IDX + 0xE) = -0xF0;
    *(u8 *)(p + F184_IDX + 0x10) = 0;
    *(u8 *)(p + F184_IDX + 0x11) = 0;
    *(u16 *)(p + F184_IDX + 0x12) = ((n << 4) & 0x3F) | 0x7880;
    *(s16 *)(p + F184_IDX + 0x14) = 0x100;
    *(s16 *)(p + F184_IDX + 0x16) = 0x100;

    ob = (u8 *)D_800A6618;
    ((PTag *)(p + F184_IDX))->b.addr = ((PTag *)(ob + (aB9A02[0] << 14)))->b.addr;
    ot1 = (PTag *)(ob + (aB9A02[0] << 14));
    ot1->b.addr = n * 0x30 + (aB9A02[0] * 0x18 + (u32)p);

    r = D_801C7934;
    r4 = r + 4;
    *(u8 *)(D_801C7937 + F184_IDX) = 5;
    *(u32 *)(r4 + F184_IDX) = ((n * 2 + 0x9A) & 0x9FF) | 0xE1000000;
    *(u8 *)(r + F184_IDX + 0xB) = 0x64;
    q = r + (n * 0x30 + aB9A02[0] * 0x18);
    q[0xA] = arg0;
    q[0x9] = arg0;
    q[0x8] = arg0;
    do { *(s16 *)(r + F184_IDX + 0xC) = -0x118; } while (0);  // !FAKE: do-while — flow.c:2067 loop_depth ref weight for r: local-alloc qty_compare_1 (local-alloc.c:1598) ranks r (13 refs/202 = 1930) below r4 (2 refs/10 = 2000) (P36 S105 f6)
    *(s16 *)(r + F184_IDX + 0xE) = 0x10;
    *(u8 *)(r + F184_IDX + 0x10) = 0;
    *(u8 *)(r + F184_IDX + 0x11) = 0;
    *(u16 *)(r + F184_IDX + 0x12) = ((n << 4) & 0x3F) | 0x7880;
    *(s16 *)(r + F184_IDX + 0x14) = 0x100;
    *(s16 *)(r + F184_IDX + 0x16) = 0xE0;

    ((PTag *)(r + F184_IDX))->b.addr = ((PTag *)(ob + (aB9A02[0] << 14)))->b.addr;
    ot2 = (PTag *)(ob + (aB9A02[0] << 14));
    ot2->b.addr = n * 0x30 + (aB9A02[0] * 0x18 + (u32)r);
}

#undef F184_IDX




void func_801825C4(void *a0) {

    D_801882C4[((Unkstruct_8017E634 *)a0)->unk4]();
}




void func_80182600(void *a0) {

    D_801882CC[((Unkstruct_8017E634 *)a0)->unk4]();
}




void func_8018263C(void *a0) {

    D_801882D4[((Unkstruct_8017E634 *)a0)->unk4]();
}




void func_80182678(void *a0) {

    D_801882DC[((Unkstruct_8017E634 *)a0)->unk4]();
}




void func_801826B4(void *a0) {

    D_801882E4[((Unkstruct_8017E634 *)a0)->unk4]();
}




void func_801826F0(void *a0) {

    D_801882EC[((Unkstruct_8017E634 *)a0)->unk4]();
}




void func_8018272C(void *a0) {

    D_801882F4[((Unkstruct_8017E634 *)a0)->unk4]();
}




void func_80182768(void *a0) {

    D_801882FC[((Unkstruct_8017E634 *)a0)->unk4]();
}




void func_801827A4(void *a0) {

    D_80188544[((Unkstruct_8017E634 *)a0)->unk4]();
}

/* Copies the 0x944B-byte SEQ/MIDI blob at 0x80199D4C (== D_80199AC4 + 0x288,
 * starts "MThd") up to the 0x801F0000 scratch buffer, then opens + plays it.
 *
 * Two levers were needed over the numeric warm-start body:
 *  (1) the loop test is SIGNED (slt, not sltu): 0x801F944A is an `unsigned int`
 *      in C89, so a bare `p <= 0x801F944A` converts p and emits sltu. Cast it.
 *  (2) the `lui $at / addu $at,$at,$v1 / lbu %lo($at)` triple is an ASPSX
 *      big-offset macro expansion, and its operand order is a TELL for how the
 *      offset was spelled in the source (maspsx __init__.py, load path):
 *          numeric  offset -> addu $at,<base>,$at
 *          SYMBOLIC addend -> addu $at,$at,<base>
 *      Fleet census: 26/26 numeric-`lui $at` sites use the first order, 569/569
 *      `%hi(sym)` sites use the second. This target has a numeric-looking `lui
 *      $at,0xFFFB` but the SECOND order — the lone outlier fleet-wide — because
 *      the addend is a symbol MINUS a constant, which splat cannot name. So the
 *      source indexes a real data symbol; `*(u8 *)(p - 0x562B4)` cannot emit it.
 *      gcc folds `sym[p - K]` into `%hi(sym+(-K))`, giving 0x80199AC4 + 0x288 -
 *      0x801F0000 = -0x562B4 -> lui 0xFFFB / lbu -0x62B4. Byte-verified with the
 *      symbol resolved: all 23 words identical, relocations included. */
void func_801827E0(void) {
    s32 p = 0x801F0000;

    do {
        *(u8 *)p = D_80199AC4[(p - 0x801F0000) + 0x288];
        p += 1;
    } while (p <= (s32)0x801F944A);

    func_8002D844(0x801F0000);
    guess_RequestSound(0x18E, 0);
}

s32 func_8018283C(s32 param_1) {
    return guess_RequestResourceLoad(0, 0, (u8 *)&cdFileLocTable[D_801887C4[param_1]], 0, 0);
}

void func_80182888(void) {
    ((void (*)(void))func_80171928)();
}

void func_801828A8(s32 a0) {
    s32 s0 = a0;
    if (func_80180F84() == 2) {
        func_80147060((u8 *)s0);
        func_80171928((void *)s0);
    }
}

    void func_801828EC(void *a0) {
        if (((s32 (*)(s32))func_80180F84)((s32)a0) == 3) {
            ((void (*)(s32))func_80171928)((s32)a0);
        }
    }

    void func_80182928(void *a0) {
        if (((s32 (*)(s32))func_80180F84)((s32)a0) == 4) {
            ((void (*)(s32))func_80171928)((s32)a0);
        }
    }

    void func_80182964(void *a0) {
        if (((s32 (*)(s32))func_80180F84)((s32)a0) == 6) {
            ((void (*)(s32))func_80171928)((s32)a0);
        }
    }

void func_801829A0(s32 a0) {
    if (func_80180F84() == 0xA) {
        func_80147060((u8 *)a0);
        func_80171928((void *)a0);
    }
}

    void func_801829E4(void *a0) {
        if (((s32 (*)(s32))func_80180F84)((s32)a0) == 15) {
            ((void (*)(s32))func_80171928)((s32)a0);
        }
    }

    void func_80182A20(void *a0) {
        if (((s32 (*)(s32))func_80180F84)((s32)a0) == 18) {
            ((void (*)(s32))func_80171928)((s32)a0);
        }
    }

    void func_80182A5C(void *a0) {
        if (((s32 (*)(s32))func_80180F84)((s32)a0) == 19) {
            ((void (*)(s32))func_80171928)((s32)a0);
        }
    }

    void func_80182A98(void *a0) {
        if (((s32 (*)(s32))func_80180F84)((s32)a0) == 21) {
            ((void (*)(s32))func_80171928)((s32)a0);
        }
    }




#define SHARED_FN func_80182AD4
#define SHARED_SLOT D_801A359C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80182B10(u8 *a0) {
    u8 *s0 = a0;

    func_80147060(s0);
    func_80180F94(0x16);
    func_80171990(s0);
    func_80182B50((s32)s0);
}

void func_80182B50(s32 a0) {

    if (func_80180F84() == 0x17) {
        func_80171A80((s32 *)a0, 0xA);
        func_80171928((void *)a0);
    }

    func_80171D1C((void *)a0, &D_801A35A4, 0x50);
}

void func_80182BA8(s32 a0) {
    u8 *p = CAST_SIGN(u8 *, a0, 0x20);
    ((RenderHead *)p)->unk10.w.unk12.u = ((RenderHead *)p)->unk10.w.unk12.u - 0x2D;
    if (func_80171A88(a0) != 0) {
        func_80180F94(0x18);
        func_80171928((void *)a0);
    }
}




#define SHARED_FN func_80182C00
#define SHARED_SLOT D_801A35AC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80182C3C(u8 *a0) {
    func_801719A4((int)a0, 1);
    func_80171990(a0);
    func_80182C78(a0);
}

void func_80182C78(u8 *a0)
{
    if (func_80181334(0, (s32)D_8011F738) != 0) {
        func_80171928((void *)a0);
    }
}

void func_80182CBC(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_801A3198);
    ((s32 (*)(u8 *))func_80171928)((u8 *)a0);
}

void func_80182CFC(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_801A31B8);
    ((s32 (*)(u8 *))func_80171928)((u8 *)a0);
}

void func_80182D3C(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_801A3228);
    ((s32 (*)(u8 *))func_80171928)((u8 *)a0);
}

void func_80182D7C(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_801A325C);
    ((s32 (*)(u8 *))func_80171928)((u8 *)a0);
}

void func_80182DBC(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_801A3300);
    ((s32 (*)(u8 *))func_80171928)((u8 *)a0);
}

void func_80182DFC(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_801A333C);
    ((s32 (*)(u8 *))func_80171928)((u8 *)a0);
}

void func_80182E3C(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_801A3394);
    ((s32 (*)(u8 *))func_80171928)((u8 *)a0);
}

void func_80182E7C(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_801A3424);
    ((s32 (*)(u8 *))func_80171928)((u8 *)a0);
}

void func_80182EBC(void) {

    ((void (*)(void *, s32))func_8016EFA8)((void *)D_801A34B8, 0x1000000);
}


