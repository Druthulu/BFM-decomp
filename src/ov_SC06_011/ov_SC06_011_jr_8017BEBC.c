#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_011.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);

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
    func_8002931C(0x1A40000);
    D_801274C8 = (u8 *)&D_8018436C;
    D_801274CC = (void *)&D_801844AC;
    func_8017DA88(0);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CDE4()
{
    func_8002931C(0x1A40000);
    D_801274C8 = (u8 *)&D_801844C0;
    D_801274CC = (void *)&D_801845C4;
    func_8017DA88(1);
}


#include "common.h"

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CE2C(void)
{
    func_8002931C(0x1A40000);
    D_801274C8 = (u8 *)&D_801845D8;
    D_801274CC = (void *)&D_80184650;
    func_8017DA88(2);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CE74(void)
{
    func_8002931C(0x1A40000);
    D_801274C8 = (u8 *)&D_80184664;
    D_801ABBF4 = 0;
    D_801274CC = (void *)&D_801846B4;
    func_8017DA88(3);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CEC4(void)
{
    func_8002931C(0x1A40000);
    D_801ABBF4 = 1;
    D_801274C8 = (u8 *)&D_80184664;
    D_801274CC = (void *)&D_801846B4;
    func_8017DA88(3);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CF18(void)
{
    func_8002931C(0x1A40000);
    D_801274C8 = (u8 *)&D_801846C8;
    D_801274CC = (void *)&D_8018472C;
    func_8017DA88(4);
}

void func_8017CF60(void *a0) {
    D_801840BC[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017CF9C
#include "../shared/ov/cls_a6536e1c5ad8.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFE0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017D004(void *a0) {
    D_801840C4[((Dst *)a0)->unk15]();
}

s32 func_8017D040(s32 a0) {
    func_8017F278();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

void func_8017D084(void *a0) {
    D_801840CC[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017D0C0
#include "../shared/ov/cls_ea411a4a9dfa.h"
#undef SHARED_FN

#define SHARED_FN func_8017D100
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D17C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017D19C(void *a0) {
    D_801840D8[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017D1D8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D24C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801840E4, 0x1000000);
}

void func_8017D274(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801840E8, 0x1000000);
}


void func_8017D29C(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D594, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D594((void *)((u8 *)guess_g_MainCamera));
}


void func_8017D334(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D594, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D594((void *)((u8 *)guess_g_MainCamera));
}


void func_8017D3CC(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D594, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D594((void *)((u8 *)guess_g_MainCamera));
}


void func_8017D464(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D594, 3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D594((void *)((u8 *)guess_g_MainCamera));
}

void func_8017D4FC(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x90;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D594, 4);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D594(((u8 *)guess_g_MainCamera));
}

void func_8017D594(void *a0) {
    D_801840F0[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D5D0(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D5D0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D5D0 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80184104[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D8F0(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D670(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D670 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D670 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80184108[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D8F0(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D710(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D710 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D710 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018410C[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D8F0(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D7B0(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D7B0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D7B0 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80184110[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D8F0(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017D850(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D850 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D850 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80184114[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017D8F0(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D8F0
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC06_011 objdump */
int func_8017DA88(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80184118 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_8017DAB8(void *a0) {
    D_80184170[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017DAF4
#include "../shared/ov/cls_f3fd007e5bd8.h"
#undef SHARED_FN


void func_8017DB30(s32 param_1)
{
    s32 s0;
    s32 q;
    s16 v;

    s0 = param_1;
    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)s0)->unk74 != 0 && (func_8014CB2C() & 0x7FFFFFFF) == 2) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + 0x20;
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x6C))->unk4.i.hi.s = *(u16 *)((s32)((Unkstruct_801202A0 *)s0)->unk6C + 6) + 0x10;
        if (((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x6C))->unk4.i.hi.s >= -0x300) {
            ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x6C))->unk4.i.hi.s = -0x300;
            if (((Unkstruct_801202A0 *)s0)->unk84.s != 0) {
                if (func_8012E778((s32)((Unkstruct_801202A0 *)s0)->unk6C, 0xAA0300) == 1) {
                    guess_RequestSound(0x977, 0);
                }
                guess_RequestSound(4, 0x976);
                ((Unkstruct_801202A0 *)s0)->unk84.s = 0;
            }
            ((Unkstruct_801202A0 *)s0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x96;
        } else {
            if (((Unkstruct_801202A0 *)s0)->unk84.s == 0 && func_8012E778((s32)((Unkstruct_801202A0 *)s0)->unk6C, 0xAA0300) == 1) {
                guess_RequestSound(0x976, 0);
                ((Unkstruct_801202A0 *)s0)->unk84.s = 1;
            }
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)s0)->unk1C.s != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
        } else {
            ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u - 0x20;
            func_8012DFD4(s0);
        }
        break;
    }
    if (((Unkstruct_801202A0 *)s0)->unk34.u == 0) {
        v = ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x6C))->unk4.i.hi.s;
        if (v >= -0x47F) {
            ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x6C))->unk4.i.hi.s = v - 0x10;
            if (((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x6C))->unk4.i.hi.s < -0x47F) {
                ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x6C))->unk4.i.hi.s = -0x480;
                if (((Unkstruct_801202A0 *)s0)->unk84.s != 0) {
                    if (func_8012E778((s32)((Unkstruct_801202A0 *)s0)->unk6C, 0xAA0300) == 1) {
                        guess_RequestSound(0x977, 0);
                    }
                    guess_RequestSound(4, 0x976);
                    ((Unkstruct_801202A0 *)s0)->unk84.s = 0;
                }
            } else if (((Unkstruct_801202A0 *)s0)->unk84.s == 0 && func_8012E778((s32)((Unkstruct_801202A0 *)s0)->unk6C, 0xAA0300) == 1) {
                guess_RequestSound(0x976, 0);
                ((Unkstruct_801202A0 *)s0)->unk84.s = 1;
            }
        }
    }
}

#define SHARED_FN func_8017DD9C
#include "../shared/ov/cls_b182d769c468.h"
#undef SHARED_FN

void func_8017DDD8(void *a0) {
    D_80184258[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern OtPair_800A651C D_800A651C[];
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* $v0 at exit: result of func_80010A08 or result of AddPrim; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x14C, ov_SC06_011 objdump */
s32 func_8017DE14(s32 a0)
{
    u8 *p;
    s32 ot;
    s32 tp;

    ot = D_800A651C[(u16)guess_g_DoubleBufferIndex].a;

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

        *(s16 *)(p + 0x14) = -0xA0;  /* x0 */
        *(s16 *)(p + 0x1C) = 0xA0;   /* x1 */
        *(s16 *)(p + 0x24) = -0xA0;  /* x2 */
        *(s16 *)(p + 0x2C) = 0xA0;   /* x3 */
        *(s16 *)(p + 0x16) = -0x78;  /* y0 */
        *(s16 *)(p + 0x1E) = -0x78;  /* y1 */
        *(s16 *)(p + 0x26) = 0x78;   /* y2 */
        *(s16 *)(p + 0x2E) = 0x78;   /* y3 */

        AddPrim(ot, p + 0xC);
        AddPrim(ot, p);
    }
}

void func_8017DF7C(s32 param_1)
{
    s32 s0 = param_1;
    s32 t;

    switch (((Unkstruct_801202A0 *)s0)->unk2.u) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xF;
        ((Unkstruct_801202A0 *)s0)->unk2.u = ((Unkstruct_801202A0 *)s0)->unk2.u + 1;
        if (((Unkstruct_801202A0 *)s0)->unk70.s == 1) {
            ((Unkstruct_801202A0 *)s0)->unk2.u = 5;
        }
        break;
    case 1:
        t = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = t;
        if (t == 0) {
            if (D_80126B64 - ((Unkstruct_801202A0 *)s0)->unkC.val < 0) {
                ((Unkstruct_801202A0 *)s0)->unk2.u = 2;
            } else {
                ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
            }
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x7F;
        }
        break;
    case 2:
        if (D_80126B64 - ((Unkstruct_801202A0 *)s0)->unkC.val > 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
            guess_RequestSound(0xC46, 0);
        }
        break;
    case 3:
        if (D_80126B64 - ((Unkstruct_801202A0 *)s0)->unkC.val < 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
            guess_RequestSound(0xC46, 0);
        }
        break;
    case 4:
        func_8017DE14(s0);
        t = ((Unkstruct_801202A0 *)s0)->unk1C.s - 8;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = t;
        if (t <= 0) {
            guess_FreeActor(s0);
        }
        break;
    case 5:
        t = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = t;
        if (t == 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.u = 6;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x7F;
        }
        break;
    case 6:
        if (D_80126B64 - ((Unkstruct_801202A0 *)s0)->unkC.val > 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.u = 3;
        }
        break;
    }
}


void func_8017E0FC(s32 a0) {
    extern u8 D_8018077C[];

    if (guess_InitActorModel(a0, (s32)&D_8018413C)) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8018077C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x400, 0x400);
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_011_8017DAB8.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    }
}


void func_8017E174(void) {
}

void func_8017E17C(s32 param_1)
{
    s32 v;

    v = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 0x10;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = v;
    if ((s16)v >= -0x1C0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.u = ((Unkstruct_801202A0 *)param_1)->unk2.u - 1;
        guess_RequestSound(4, 0xA66);
        guess_RequestSound(0xA67, 0);
    }
}


void func_8017E1DC(s32 a0) {
    extern u8 D_8018077C[];

    if (guess_InitActorModel(a0, (s32)&D_8018418C)) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8018077C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x400, 0x400);
        ((Unkstruct_801202A0 *)a0)->extE.kcls_f3fd007e5bd8.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    }
}


void func_8017E254(void) {
}

void func_8017E25C(void *a0) {
    extern u8 D_8018077C[];
    s32 ret;

    if (guess_InitActorModel((s32)a0, (s32)D_801841D8) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8018077C);
        ((Unkstruct_801202A0 *)a0)->extE.kcls_b182d769c468.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 2) + 1;
        ret = (s32)guess_SpawnActorNoArg(0x2BE, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk6C = ret;
        CAST_ALIAS(s16, ret, 6) = -0x480;
        CAST_ALIAS(s16, *(s32 *)((s32)a0 + 0x6C), 0xA) = -0x2E0;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x6C))->unkC.i.hi.u = 0x440;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    }
}


void func_8017E2F4(void *a0) {
    extern u8 D_8018077C[];
    s32 ret;

    if (guess_InitActorModel((s32)a0, (s32)&D_80184224) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        guess_StartActorSequence((s32 *)a0, (s32)D_8018077C);
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_011_8017DDD8.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 2) + 1;
        ret = (s32)guess_SpawnActorNoArg(0x2BD, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk6C = ret;
        CAST_ALIAS(s16, ret, 6) = -0x240;
        CAST_ALIAS(s16, *(s32 *)((s32)a0 + 0x6C), 0xA) = -0x440;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x6C))->unkC.i.hi.u = 0xA80;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    }
}

void func_8017E394(s32 arg0) {
    s32 s0 = arg0;
    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        if (((Unkstruct_801202A0 *)s0)->unk74 != 0) {
            u16 temp;
            temp = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)s0)->unk2.u = 2;
            ((Unkstruct_801202A0 *)s0)->unkFE.u = 0;
            ((Unkstruct_801202A0 *)s0)->unk8A.u = temp + 0x40;
        }
    }
}


void func_8017E3F8(s32 a0) {
    s16 val16;
    u16 val;
    s32 q;

    ((Unkstruct_801202A0 *)a0)->unkFE.u = ((Unkstruct_801202A0 *)a0)->unkFE.u + 0x80;
    q = rcos((s16) ((Unkstruct_801202A0 *)a0)->unkFE.u);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8A.u - (q * 0x50 >> 12);
    if (CAST_SIGN(s16, a0, 0xFE) >= 0x400) {
        val = ((Unkstruct_801202A0 *)a0)->unkFC.u - 1;
        ((Unkstruct_801202A0 *)a0)->unkFC.u = val;
        val16 = (s16)val;
        if (val16 == 0) {
            ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x6C))->unk2.u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x6C))->unk2.u + 1;
            guess_RequestSound(0xA66, 0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    }
}


void func_8017E4A8(void) {
}

void func_8017E4B0(void *a0) {
    D_80184288[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




s32 func_8017E4EC(void *a0, s32 *p) {
    s32 cur = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;

    if (p[0] != cur) {
        p += 2;
        for (;;) {
            s32 t = p[0];
            if (t == 0) {
                return cur;
            }
            p += 2;
            if (t == cur) {
                break;
            }
        }
        p -= 2;
    }
    return p[1];
}


void func_8017E534(void *a0) {

    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s32 g;

    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, 0);
        CAST_SIGN(u8 *, (s32)a0, 0x58) = &D_80184278;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x80;
        g = D_801ABBF4;
        CAST_SIGN(u16, (s32)a0, 0x2) += 1;
        if (g == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_8017E4EC(a0, (s32 *)&D_80184268);
        }
    }
}


void func_8017E5C0(void) {
}

#define SHARED_FN func_8017E5C8
#include "../shared/ov/cls_e84c333194e2.h"
#undef SHARED_FN


/* func_8017E5D0 — draws a 4-segment perspective-scaled "trail/shadow" fan of
 * gouraud-shaded quads (POLY_G4-shaped, stride 0x24) behind an object.
 *
 * Derivation notes (no banked sibling existed — first crack of a 6-member family):
 *  - GTE matrix load + RotTransSV + RotTransPers pipeline matches the byte-proven
 *    gte_SetRotMatrix/gte_SetTransMatrix macros (ov_SC03_099_jr_8017BEBC.c) and the
 *    engine_core.h RotTransPers canonical form.
 *  - D_800A651C OT-table lookup uses the canonical engine_core.h idiom:
 *    `*(s32*)((s8*)&D_800A651C + ((u16)guess_g_DoubleBufferIndex * 0x14))` (DEFINE_func_8012D4B4 et al).
 *  - The per-prim struct (0x24-byte stride) decodes as a libgpu POLY_G4: tag(4,
 *    AddPrim-owned except the `len` top byte we set), 4x{rgb+code/pad(4), x,y(4)}.
 *    All 14 fields matched a `base = s0 - 0x22` model with s0 anchored at the LAST
 *    field (y3) — negative-offset addressing off that anchor pointer.
 *  - D_8019E198/199/19A/19B, D_8019E178/179/17A/17B, D_8019E188/189/18A/18B are each
 *    individually-addressed consecutive byte tables (cookbook idiom: multi-symbol
 *    byte array, same class as ov_SC03_101's D_8019E170..D_8019E178 chain) — accessed
 *    via `*(u8*)((s32)&D_8019Exxx + i)`, NOT array indexing.
 *  - RotTransSV / SetRotMatrix / SetTransMatrix are ALREADY file-scope declared
 *    above the splice point in this TU (void* params) — reused verbatim, not redeclared.
 *
 * CLOSING RESIDUAL (S34, gcc-2.7.2-map/sched.md §S2 — "CREATE the boost"):
 *  The 262/265 draft emitted `lhu $a2,0x54(sp)` BEFORE the `lui/lhu %hi/%lo(guess_g_DoubleBufferIndex)`
 *  pair; the target has the pair first. All four insns tie at pri 1, so the pick was
 *  decided by adjust_priority's BIRTHING BOOST (sched.c:2507 / birthing_insn_p:2469):
 *  a SET(REG,..) whose dest has REG_N_SETS==1 is raised to max_priority and, because
 *  schedule_block runs BACKWARD, is PICKED EARLY == PLACED LATE. `sy` had TWO sets
 *  (`sy = L.sy0` then `sy = sy + sc`) so its load was never boosted and could not sink
 *  past the guess_g_DoubleBufferIndex pair. Giving the accumulate its own single-set local (`sye`)
 *  makes `sy = L.sy0` a single-set def -> boosted -> the whole 4-load group lands in
 *  the target order. (Splitting `sx` the same way OVER-shoots: it re-groups the
 *  0x36/0x40 store cluster — 9 mismatches. ONLY `sy` is split. Byte-verified: the
 *  three tested variants scored sx-only 9, both 5, sy-only 0.)
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

extern OtPair_800A651C D_800A651C[];
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern void RotTransSV(void *a0, void *a1, void *a2);


/* §37/§124 SELF-axis: the TU declares `extern void func_8017E5D0(void);` (L3765) but the
   byte-true definition takes a pointer. Define under a private C name bound to the real
   symbol so both live in one TU — zero blast radius on every caller. */
void func_8017E5D0(void *a0)
{

    s32 primPtrs[4];   /* sp+0x18 */
    s16 sv0[4];         /* sp+0x28 : RotTransSV out */
    s16 sxArr[8];       /* sp+0x30 */
    s16 syArr[8];       /* sp+0x40 */
    struct {
        s32 flag;   /* sp+0x50 */
        u16 sx0;    /* sp+0x54 */
        u16 sy0;    /* sp+0x56 */
        s32 p;      /* sp+0x58 */
    } L;

    s32 m;
    s32 cnt;
    s32 sc;
    s32 sx, sy;
    s32 sye;    /* single-set split of sy (see header note: §S2 birthing boost) */
    s32 d;
    register s32 ot __asm__("$9");  // !FAKE: pin $9 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    s32 otAddr;
    void *buf;
    s32 tpage;
    u8 *prim;
    register s8 *fp __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    s32 i;

    m = *(s32 *)((s32)a0 + 0x20) + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(&D_8019E164, sv0, &L.flag);

    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);

    cnt = RotTransPers((s32)sv0, (s32)&L.sx0, &L.p, &L.flag);
    if (cnt <= 0) {
        return;
    }
    if (L.flag < 0) {
        return;
    }
    cnt = cnt << 2;

    sc = ((D_80126950 + 0x1F4) * 3) << 4;
    sc = sc / cnt;

    ot = D_800A651C[(u16)guess_g_DoubleBufferIndex].a;
    sx = L.sx0;
    sy = L.sy0;

    sxArr[2] = sx;
    syArr[2] = sy;

    otAddr = ot + cnt;

    {
        s32 t;

        t = sx - sc;
        sxArr[0] = t;

        d = (sc * 179) >> 8;

        t = sx - d;
        sxArr[1] = t;
        t = sx + d;
        sxArr[3] = t;
        sx = sx + sc;

        t = sy - sc;
        syArr[0] = t;
        t = sy - d;
        sxArr[4] = sx;
        syArr[1] = t;
        syArr[3] = sy + d;
        sye = sy + sc;
    }

    syArr[4] = sye;

    buf = func_80010A08(0x9C);

    if (buf == 0) {
        return;
    }

    tpage = GetTPage(0, 1, 0, 0);
    func_8005A600((s32)buf, 0, 0, (u16)tpage, 0);

    {
        register s32 t0c __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        t0c = (s32)((u8 *)buf + 0xC);
        prim = (u8 *)t0c;
    }

    primPtrs[1] = (s32)((u8 *)buf + 0x30);
    primPtrs[2] = (s32)((u8 *)buf + 0x54);
    primPtrs[0] = (s32)prim;
    primPtrs[3] = (s32)((u8 *)buf + 0x78);

    {
        s32 *table;
        s8 *cbase;
        table = D_8019E16C;
        cbase = (s8 *)primPtrs;
        fp = (s8 *)prim + 0x22;

        i = 0;
        for (; i < 0x10; i += 4) {
            *(s32 *)(fp - 0x1E) = table[*(u8 *)((s32)&D_8019E198 + i)];
            *(s32 *)(fp - 0x16) = table[*(u8 *)((s32)&D_8019E199 + i)];
            *(s32 *)(fp - 0xE)  = table[*(u8 *)((s32)&D_8019E19A + i)];

            {
                s32 rgb3 = table[*(u8 *)((s32)&D_8019E19B + i)];
                *(u8 *)(fp - 0x1F) = 8;
                *(u8 *)(fp - 0x1B) = 0x3A;
                *(s32 *)(fp - 0x6) = rgb3;
            }

            *(s16 *)(fp - 0x1A) = *(s16 *)(cbase + 0x18 + (*(u8 *)((s32)&D_8019E178 + i) << 1));
            *(s16 *)(fp - 0x12) = *(s16 *)(cbase + 0x18 + (*(u8 *)((s32)&D_8019E179 + i) << 1));
            *(s16 *)(fp - 0xA)  = *(s16 *)(cbase + 0x18 + (*(u8 *)((s32)&D_8019E17A + i) << 1));
            *(s16 *)(fp - 0x2)  = *(s16 *)(cbase + 0x18 + (*(u8 *)((s32)&D_8019E17B + i) << 1));

            *(s16 *)(fp - 0x18) = *(s16 *)(cbase + 0x28 + (*(u8 *)((s32)&D_8019E188 + i) << 1));
            *(s16 *)(fp - 0x10) = *(s16 *)(cbase + 0x28 + (*(u8 *)((s32)&D_8019E189 + i) << 1));
            *(s16 *)(fp - 0x8)  = *(s16 *)(cbase + 0x28 + (*(u8 *)((s32)&D_8019E18A + i) << 1));
            *(s16 *)(fp - 0x0)  = *(s16 *)(cbase + 0x28 + (*(u8 *)((s32)&D_8019E18B + i) << 1));

            AddPrim(otAddr, prim);

            prim += 0x24;
            fp += 0x24;
        }
    }

    AddPrim(otAddr, buf);
}

void func_8017E9F4(s32 param_1)
{
    s32 diff;
    s32 obj;
    s32 quotient;
    s16 sVar1;
    u16 uVar2;

    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x14) + ((Unkstruct_801202A0 *)param_1)->unkFC.u;

    obj = (s32)&guess_g_PlayerPosY;
    /* §137 zero-byte barrier: closes the $s2<->$s3 REGALLOC-PERM. global.c:allocno_compare
     * ranks pri = floor_log2(R)*R/L*1e4*size; without this, diff (R=7,L=46) = 3043 outranks
     * obj (R=11,L=109) = 3027 and takes $s2. This adds ONE reference to obj (R 11->12,
     * L 109->110 => 3272) with no emitted bytes, so obj wins $s2 and diff falls to $s3. */
    if (*(s16 *)obj < -0x4E0) {
        diff = (s32)(s16)guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s;
        if (diff < 0x140) {
            uVar2 = ((Unkstruct_801202A0 *)param_1)->unkFC.u - 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = uVar2;
            if ((s16)uVar2 < 0) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0;
            }
        } else {
            sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
            if (sVar1 > 0x300) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
            }
            if ((diff < 0x900) && (func_800CF8B4() != 0) && (func_8014CB8C() == 0)) {
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x900 - diff)) / 0x900;
                if (func_801726C4((s32 *)(obj - 0xA)) != 0) {
                    quotient = quotient * 2;
                }
                guess_g_PlayerPosZ = guess_g_PlayerPosZ + quotient;
                guess_RequestSound(0x978, ((quotient * 0x7F / 0xD) | 0x1000) & 0xFFFF);
                ((Unkstruct_801202A0 *)param_1)->unkFE.u = 1;
            }
        }
    } else {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x10;
        ((Unkstruct_801202A0 *)param_1)->unkFC.u = sVar1;
        if (sVar1 > 0x300) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0x300;
        }
    }

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    } else {
        if (CAST_SIGN(s16, param_1, 0xFC) > 0x40) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 3;
            obj = func_80143C74(param_1, 0);
            if (obj != 0) {
                ((Unkstruct_801202A0 *)obj)->unk4.i.hi.s = rand() % 0x120 - 0xE0;
                ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u = -(rand() & 0x3F) - 0x502;
                diff = rand() % 0x560 + 0x140;
                ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u + diff;
                quotient = (CAST_SIGN(s16, param_1, 0xFC) * 0xD) / 0x300;
                quotient = (quotient * (0x800 - diff)) / 0x800;
                ((Unkstruct_801202A0 *)obj)->unk18.i.hi.s = quotient * 2;
                do { ((Unkstruct_801202A0 *)obj)->unk44.w.unk48 = -((rand() & 0x1FF) << 7); } while (0);
            }
        }
    }

    if (CAST_SIGN(s16, param_1, 0xFE) == 2) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 0;
        guess_RequestSound(4, 0x978);
    }
    if (CAST_SIGN(s16, param_1, 0xFE) == 1) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 2;
    }
}

void func_8017ED68(void *a0) {
    D_8019E1EC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern u8 D_8018077C[];

void func_8017EDA4(void *a0) {
    if (guess_InitActorModel((s32)a0, (s32)D_8019E204) != 0) {
        u16 v1 = CAST_SIGN(u16, (s32)a0, 0x70);

        if (v1 & 0x10) {
            u16 v0 = v1 & ~0x10;
            ((Unkstruct_801202A0 *)a0)->unk70.s = v0;
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_8019E238[(s16)v0]);
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x60000040;
        } else {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_8019E238[(s16)v1]);
        }

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 8 || ((Unkstruct_801202A0 *)a0)->unk70.s == 0xA) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 9) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        }
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0xB) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        }

        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        guess_StartActorSequence((s32 *)a0, (s32)D_8018077C);

        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_011_8017F09C.unkAE = -1;
    }
}
