#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_028.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017D898 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017D898__t67f11bf2.h"

extern u8 *D_801274C8;
extern void *D_801274CC;

#define SHARED_FN func_8017E778
#include "../shared/ov/cls_75b9026f3eaa.h"
#undef SHARED_FN

#define SHARED_FN func_8017E7C4
#include "../shared/ov/cls_75b9026f3eaa.h"
#undef SHARED_FN

void func_8017E810(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018F584;
    D_801274CC = D_8018F624;
    func_8017FB44(1);
}

extern u8 *D_801274C8;
extern void *D_801274CC;
extern s32 *D_801151D8;

void func_8017E850(void) {
    D_801274C8 = D_8018F638;
    D_801274CC = D_8018F7A0;
    func_8017FB44(2);
    D_801151D8 = 1;
}

void func_8017E89C(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018F7B4;
    D_801274CC = D_8018F854;
    func_8017FB44(3);
}

void func_8017E8DC(void)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018F868;
    D_801274CC = D_8018F91C;
    func_8017FB44(4);
}


void func_8017E91C(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018F930;
    D_801274CC = D_8018F9BC;
    func_8017FB44(5);
    D_8012704C = 2;
}

void func_8017E968(void *a0) {
    D_8018F1A4[((Dst *)a0)->unk15]();
}

s32 func_8017E9A4(s32 a0) {
    func_8017EEDC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017E9E8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017EA0C(void *a0) {
    D_8018F1AC[((Dst *)a0)->unk15]();
}

s32 func_8017EA48(s32 a0) {
    func_8017EF04();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

s32 func_8017EA88(a0)
void *a0;
{
    s32 cnt;
    s32 sentinel = -1;
    cnt = ((Unkstruct_8017EA88_4 *)a0)->unk28;
    cnt -= 1;
    ((Unkstruct_8017EA88_4 *)a0)->unk28 = cnt;
    if (cnt == sentinel) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        if (func_8017FB74() != 0) {
            func_800D0C48(1);
        }
        func_800D1E28();
        ((Unkstruct_8017EA88_4 *)a0)->unk15 += 1;
    }
    return 0;
}

#define SHARED_FN func_8017EB14
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017EB34(void *a0) {
    D_8018F1B8[((Dst *)a0)->unk15]();
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017EB70
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

void func_8017EBEC(void *a0) {
    D_8018F1C4[((Dst *)a0)->unk15]();
}

s32 func_8017EC28(s32 a0) {
    func_8017EF2C();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}


#define SHARED_FN func_8017EC68
#include "../shared/ov/cls_f9ad7aa5085b.h"
#undef SHARED_FN

void func_8017ED00(void *a0) {
    D_8018F1D0[((Dst *)a0)->unk15]();
}

s32 func_8017ED3C(s32 arg0)
{
  s32 temp_v0;
 do { func_8017F02C(); temp_v0 = (*((u8 *) (arg0 + 0x15))) + 1; *((u8 *) (arg0 + 0x15)) = temp_v0; } while (temp_v0 = 0);
  return temp_v0;
}

#define SHARED_FN func_8017ED78
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017ED80
#include "../shared/ov/cls_30e9e720d3d3.h"
#undef SHARED_FN

#define SHARED_FN func_8017EDE8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017EE08(void *a0) {
    D_8018F1E0[((Dst *)a0)->unk15]();
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017EE44
#include "../shared/ov/cls_f9ad7aa5085b.h"
#undef SHARED_FN

void func_8017EEDC(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F1EC, 0x1000000);
}

void func_8017EF04(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F1F0, 0x1000000);
}

void func_8017EF2C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018F1F4, 0x1000000);
}

void func_8017EF54(void *a0) {
    D_8018F204[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_8017EF90(void *a0) {
    func_80171990((u8 *)a0);
    guess_SpawnSmallObjectAtOrigin(0x19, (s32)a0, 0x06900691, 0);
    func_8017EFD8(a0);
}

#define SHARED_FN func_8017EFD8
#include "../shared/ov/cls_52eb9cc0e478.h"
#undef SHARED_FN

void func_8017F02C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018F1FC, 0x1000000);
}


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC02_028/nonmatchings/ov_SC02_028_jr_8017D898/func_8017F054.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F054(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x1F4;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x40;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017F3E4, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017F3E4)(&guess_g_MainCamera);
}

void func_8017F0F0(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}


/* A-prop sibling of func_8017F054 / func_8017F0F0 in this TU (same skeleton,
 * different per-overlay constants + guess_SetMainCameraHandler's second arg). Symbol
 * surface taken from asm/ov_SC02_028/nonmatchings/ov_SC02_028_jr_8017D898/func_8017F188.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F188(void) {
    D_80126954 = 0x12C;
    D_8012695C = 0x2BC;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x70;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}

void func_8017F220(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}

void func_8017F2B4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xA6;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 4);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}

void func_8017F34C(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x35;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x73;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 5);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}

void func_8017F3E4(void *a0) {
    D_8018F20C[((Unkstruct_80126948 *)a0)->unk4]();
}




void func_8017F420(s32 param_1) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0 sp10;
    u8 t;
    s16 k;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk5 = t;
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = D_8018F224[t];
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vx < 0x280) {
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = 0x1F4;
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0x71;
        ((Unkstruct_80126948 *)param_1)->unk22.s = 0x600;
        ((Unkstruct_80126948 *)param_1)->unk30 = -0x40;
        ((Unkstruct_80126948 *)param_1)->unk2E = 0;
    } else {
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = 0x2EE;
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0x71;
        ((Unkstruct_80126948 *)param_1)->unk22.s = 0x800;
        ((Unkstruct_80126948 *)param_1)->unk30 = -0x90;
        ((Unkstruct_80126948 *)param_1)->unk2E = 0x380 - (u16)sp10.vx;
    }
    ((Unkstruct_80126948 *)param_1)->unk28 = func_80012F74((s32)((Unkstruct_80126948 *)param_1)->unk28, (s32)((Unkstruct_80126948 *)param_1)->unk2E, 4, 1);
    k = 0x1000;
    if (sp10.vz < k) {
        sp10.vz = k;
    }
    func_8017F9AC(param_1, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017F558(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_8017F558 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F558 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F228[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x380;
    sp10.vz = 0x1320;
    func_8017F9AC(a0, &sp10.vx);
}

void func_8017F608(void *arg0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017F608 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017F608 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)arg0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)arg0)->unk5 = t;
    }

    sp10 = guess_g_CameraFollowPos;

    if (sp10.vx < 0x700) {
        s16 clampval = 0x600;
        if (sp10.vx < clampval) {
            sp10.vx = clampval;
        }
        t = ((Unkstruct_80126948 *)arg0)->unk5;
        ((Unkstruct_80126948 *)arg0)->unk2E = 0;
        ((Unkstruct_80126948 *)arg0)->unk14.v0.unk14 = D_8018F22C[t];
    } else {
        if (sp10.vz < 0x1200) {
            s16 thresh = 0x800;
            if (sp10.vx < thresh) {
                ((Unkstruct_80126948 *)arg0)->unk2E = thresh - sp10.vx;
            } else {
                ((Unkstruct_80126948 *)arg0)->unk2E = 0;
            }
        } else {
            s16 thresh = 0x7C0;
            if (sp10.vx < thresh) {
                ((Unkstruct_80126948 *)arg0)->unk2E = thresh - sp10.vx;
            } else {
                ((Unkstruct_80126948 *)arg0)->unk2E = 0;
            }
        }

        if (sp10.vz < 0x1040) {
            t = ((Unkstruct_80126948 *)arg0)->unk5;
            ((Unkstruct_80126948 *)arg0)->unk14.v0.unk14 = D_8018F22C[t];
        } else {
            ((Unkstruct_80126948 *)arg0)->unk14.v0.unk14 = 0x12C;
        }
    }

    ((Unkstruct_80126948 *)arg0)->unk28 = func_80012F74((s32)((Unkstruct_80126948 *)arg0)->unk28, (s32)((Unkstruct_80126948 *)arg0)->unk2E, 4, 1);

    {
        s16 thresh = 0x940;
        if (thresh < sp10.vx) {
            sp10.vx = thresh;
        }
    }
    {
        s16 thresh = -0x880;
        if (thresh < sp10.vy) {
            sp10.vy = thresh;
        }
    }

    func_8017F9AC((s32)arg0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017F794(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_8017F794 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F794 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F230[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x880;
    sp10.vz = 0x980;
    func_8017F9AC(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017F844(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_8017F844 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F844 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F234[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x880;
    sp10.vz = 0xC40;
    func_8017F9AC(a0, &sp10.vx);
}




void func_8017F8F4(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F238[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x880;
    sp10.vy = -0xAC2;
    sp10.vz = 0xA00;
    func_8017F9AC(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017F9AC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC02_028 objdump */
int func_8017FB44(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_8018F27C + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

    s32 func_8017FB74(void) {
        return (u32)(resLoad_lastId ^ 0x39) != 0;
    }

#define SHARED_FN func_8017FB8C
#include "../shared/ov/cls_5c7004fcb541.h"
#undef SHARED_FN

    void func_8017FBBC(void) {
        func_8017FD30();
    }


#include "common.h"

/* §183 reconciled with sibling draft func_8017FD30, which landed in this same TU
 * spelling this symbol `u16 []`.  u16 costs this function a byte (the array type
 * feeds gcc's alias set, which reorders the block), s16 is byte-free for BOTH —
 * so s16 is the unified spelling and func_8017FD30 was flipped to it. */

s32 func_8017FBDC(void) {
    s32 result = 0;

    switch (D_801D30CC) {
    case 0:
        D_801D30C0 = 1;
        D_801D30C4 = 0;
        D_801D30C8 = 1;
        D_801D30CC = 1;
        break;
    case 1:
        if (--D_801D30C0 == 0) {
            D_801D30C0 = 4;
            func_8017FF68(D_801A4B6C, D_801D30C4 * 6);
            if (++D_801D30C4 >= 10) {
                D_801D30CC++;
                result = 1;
            }
        }
        break;
    case 2:
        result = 1;
        break;
    default:
        D_801D30CC = 0;
        break;
    }

    return result;
}

    void func_8017FD0C(void) {
        D_801D30C8 = 0;
        D_801D30C0 = 1;
        D_801D30C4 = 0;
    }


#include "common.h"

extern s32 guess_TestGameFlag(s32 a0);

void func_8017FD30(void) {
    switch (D_801D35B4) {
    case 0:
        D_801D30CC = 0;
        D_801D30B0 = 1;
        D_801D30B4 = 0;
        D_801D30B8 = 1;
        D_801D30BC = 1;
        D_801D30C0 = 1;
        D_801D30C4 = 0;
        D_801D30D0 = 0;
        D_801D30D4 = 0;
        D_801D30C8 = 0;
        if ((guess_TestGameFlag(0xB0) & 0xFF) != 0) {
            func_8017FF68(D_801A4B6C, 0x36);
            D_801D30C8 = 1;
        }
        D_801D35B4 = D_801D35B4 + 1;
        break;

    case 1:
        if (D_801D30C8 == 0) {
            D_801D30C0 = D_801D30C0 - 1;
            if (D_801D30C0 == 0) {
                D_801D30C0 = 4;
                func_8017FF68(D_801A4A04, D_801D30C4 * 6);
                D_801D30C4 = D_801D30C4 + 1;
                if (D_801D30C4 >= 30) {
                    D_801D30C4 = 0;
                }
            }
        }

        D_801D30B0 = D_801D30B0 - 1;
        if (D_801D30B0 == 0) {
            D_801D30B0 = 2;
            func_8017FF68(D_801A45A4, D_801D30B4 * 6);
            D_801D30B4 = (D_801D30B4 + 1) & 7;
        }

        D_801D30B8 = D_801D30B8 - 1;
        if (D_801D30B8 == 0) {
            D_801D30B8 = 8;
            guess_AllocRenderWorkRecord(D_8018F23C[D_801D30BC]);
            D_801D30BC = (D_801D30BC + 1) & 0xF;
        }
        break;
    }
}



#define SHARED_FN func_8017FF68
#include "../shared/ov/cls_a769aaf7bf9b.h"
#undef SHARED_FN

s32 func_8017FFC8(void) {
    switch (D_8012704C) {
    case 1:
        if ((guess_TestGameFlag(0xAE) & 0xFF) != 0) {
            return 0x39;
        }
        return 0x3B;
    case 0:
        return 0x39;
    case 2:
        return 0x45;
    }
}




/* Sibling shape in the SAME TU: func_80182244 (already banked, line ~3980)
 * uses the identical idiom for the same actor kind: void *a0, raw
 * (s32)a0+offset field access, guess_AllocModelObject cast-called as (s32(*)(void)),
 * guess_FreeActorDuringSpawn, guess_InitModelObject, and the 0x70-indexed table lookup + 0x1000000
 * OR-flag pattern at (*(s32*)(sub+4)) |= 0x1000000. Adopted as a structural
 * hint only (law 1) — none of its per-location symbols are reused here. */

extern s32 guess_TestGameFlag(s32 a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* idx = *(s16*)(a0+0x70): lhu direct load, 2-byte stride -> u16 table */

/* address-of only in the target (lui/addiu, no load/store through it here) */

void func_80180040(s32 a0)
{
    s32 s0;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if ((guess_TestGameFlag((s32)D_801A4C1C[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
        s0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (s0 != 0) {
            s32 a1 = *(s32 *)(s0 + 0x4);
            if (a1 != 0) {
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, a1);
                if (*(s32 *)(s0 + 0xC) != 0) {
                    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
                }
            }
        }
        func_8012AD50((void *)a0);
    } else {
        s0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (s0 != 0) {
            s32 a1 = *(s32 *)s0;
            if (a1 != 0) {
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, a1);
                if (*(s32 *)(s0 + 0xC) != 0) {
                    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
                }
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A4C0C;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4BFC | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_026_8017DC3C.unkAE = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
    }
    func_8012AD50((void *)a0);
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_801801C4(int param_1)
{
    D_801A4C2C[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8018030C)(param_1);
    return;
}


void func_80180214(void *a0)
{
    s32 v0;
    s32 a1;
    v0 = ((Unkstruct_801202A0 *)a0)->unk70.s;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    guess_SetGameFlag(D_801A4C1C[v0], 1);
    a1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    if (a1 != 0) {
        a1 = *(s32 *)(a1 + 0x4);
        if (a1 != 0) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.val, (s32 *)a1);
        }
    }
    func_80180294(a0);
}

void func_80180294(s32 arg0)
{
    s32 v1;
    s32 v0;
    s32 s2;
    s32 s0;

    v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    s2 = ((Unkstruct_8001C9D0 *)v1)->head.unk20.s;
    ((Unkstruct_8001C9D0 *)v1)->head.unk20.s = D_801A4BE4;
    for (s0 = 0; s0 < 5; s0++) {
        guess_SpawnActor(0x150, s0, arg0);
    }
    v0 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v0)->head.unk20.s = s2;
}




/* $v0 at exit: result of an indirect call or lw $v0, 0xDC($a0) at ov_SC02_026:0x8017DD8C or lw $v0, 0xC($v0) at ov_SC02_026:0x8017DD9C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x34, ov_SC02_028 objdump */
s32 func_8018030C(u8 *a0)
{
    s32 *p;
    void (*fp)(u8 *, u8 *);

    p = *(s32 **)(a0 + 0xDC);
    if (p != 0) {
        fp = (void (*)(u8 *, u8 *))p[3];
        if (fp != 0) {
            fp(a0, a0 + 0x24);
        }
    }
}



/* 8-byte, align-4 pair record: the per-index slot pair at D_801D30D8/D_801D30DC */

/* 8-byte, align-2 record: forces move_by_pieces onto the lwl/lwr + swl/swr
 * unaligned block-move path (cookbook §48-C2) for the 0x10..0x18 copy. */

/* 16-byte stride table indexed by *(s16*)(obj+0x70) */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018034C(void *a0)
{

    Unkstruct_8011DB30 *v0;
    s32 s1;
    s32 t;

    /* §162: fold the store AND the test into ONE expression so cc1 keeps both
     * on the call's native $v0 instead of coalescing them into a fresh copy. */
    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    s1 = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->blkDC.f.unkDC.val;
    if (s1 != 0) {
        t = *(s32 *)(s1 + 0x8);
        if (t != 0) {
            D_801D30D8[((Unkstruct_801202A0 *)a0)->unk70.s].unk0 =
                ((s32 *)t)[((Unkstruct_801202A0 *)a0)->unk70.s];
        }
    }
    D_801D30D8[((Unkstruct_801202A0 *)a0)->unk70.s].unk4 = 0;
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p,
                  (s32)&D_801D30D8[((Unkstruct_801202A0 *)a0)->unk70.s]);

    if (*(s32 *)(s1 + 0xC) != 0) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
    }

    /* source order is DESCENDING here (0xE, 0xA, 0x6) — the emitted stores keep
     * source order, and the target's are 0xE/0xA/0x6 with 0x6 in the delay slot. */
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unk64, CAST_SIGN(u16, (s32)a0, 0x70));

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk48;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk4C;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk50;

    *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) =
        *(SVECTOR *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x10);

    guess_ClearVelocityAndSetGravity(a0);

    ApplyMatrixLV(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x34,
                  (s32)&D_801A4C38[((Unkstruct_801202A0 *)a0)->unk70.s],
                  (s32)a0 + 0x10);

    ((Unkstruct_801202A0 *)a0)->unkFC.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017DFE0.unk100 = rand() & 0x30;

    v0 = func_80132EF4((s32)a0, 0x22);
    if (v0 != 0) {
        v0->unk34.i.lo.s = 0x4001;
        v0->unk10.val.s = CAST_WIDTH(s32, (s32)a0, 0x10) >> 2;
        v0->unk14.val.s = ((Unkstruct_801202A0 *)a0)->unk14.val >> 2;
        v0->unk18.val.s = CAST_WIDTH(s32, (s32)a0, 0x18) >> 2;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    func_8012AD50(a0);
}

void func_80180568(void *a0) {
    D_801A4C88[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801805A4(void) {
}

void func_801805AC(void) {
}

#include "common.h"

void func_801805B4(s32 arg0)
{
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, arg0, 0xFC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, arg0, 0xFE);
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) + CAST_SIGN(u16, arg0, 0x100);

    s1 = ((s32 (*)(s32))func_8012CBF4)(arg0);

    if (CAST_SIGN(s16, arg0, 0xA) >= 0x101) {
        guess_FreeActor((void *)arg0);
    }

    if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
        if ((s1 & 0x6000) != 0) {
            guess_FreeActor((void *)arg0);
        }
    } else if ((s1 & 0x6000) != 0) {
        u16 newcount;

        ((Unkstruct_801202A0 *)arg0)->unk14.val = 0xFFF80000;
        newcount = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = (s16)CAST_SIGN(u16, arg0, 0xFC) >> 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = (s16)CAST_SIGN(u16, arg0, 0xFE) >> 1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = newcount;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_026_8017DFE0.unk100 = (s16)CAST_SIGN(u16, arg0, 0x100) >> 1;
    }
}

void func_801806B8(s32 *a0) {
    a0[7] = 0x20;
    func_8012AD44(a0, 1);
}


#define SHARED_FN func_801806E0
#include "../shared/ov/cls_aebc1a3cf374.h"
#undef SHARED_FN

void func_80180718(s32 a0)
{
    s32 s0 = a0;

    func_80153C30();
    func_8012DB84();
    func_8013C9C4(&D_8018BBA0);
    func_8012AD44((s32 *)s0, 3);
    guess_RequestSound(4, 0x675);
    guess_RequestSound(0xAAE, 0);
}

void func_8018077C(s32 *arg0) {
    s32 temp;

    D_801A4CA0[CAST_SIGN(u16, (s32)arg0, 2)]();
    func_8012E138((s32)arg0);
    temp = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (temp != 0) {
        ((Unkstruct_8001C9D0 *)temp)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)temp)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)temp)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u - 0x27E;
    }
}

#define SHARED_FN func_80180804
#include "../shared/ov/cls_71c351e41207.h"
#undef SHARED_FN

#define SHARED_FN func_8018082C
#include "../shared/ov/cls_c532870c3b43.h"
#undef SHARED_FN

void func_80180860(void *a0)
{
    func_8013C9C4(&(*(u8 *)&D_8018BBA0));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = *(s16 *)((s32)D_801A4CC0 + (((Unkstruct_801202A0 *)a0)->extD.kSC02_028_801808D0.unk100) * 4);
    func_8012AD44((s32 *)a0, 3);
    guess_RequestSound(4, 0x684);
    guess_RequestSound(0x685, 0);
}

void func_801808D0(s32 s0)
{
    typedef void (*FuncPtr)(void);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801A4CEC[((Unkstruct_801202A0 *)s0)->unk2.u];
    fn();

    v0 = ((Unkstruct_801202A0 *)s0)->extD.kSC02_028_801808D0.unk100;
    if (v0 == 0) {
        KR_AS(void, func_80180930)(s0);
    }
}

#define SHARED_FN func_80180930
#include "../shared/ov/cls_4f69ede75c50.h"
#undef SHARED_FN



/* stride-8 tables, only the field-0 short of each record is ever read by
 * this function; each is a SEPARATE relocation symbol in the target .s
 * (D_801A4D0C/672/674/676 are 2/4/6/8 bytes apart but referenced as four
 * independently-based arrays, never as one array + constant offset). */

void func_80180970(void *a0)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern s32 guess_TestGameFlag(s32);

    s32 v0;
    s16 state;
    s16 i;
    s16 id;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801A6578);

    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x2000200;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801A4CFC | 0x10000000;

    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    }

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = D_801A4D0C[((Unkstruct_801202A0 *)a0)->unk70.s].vx;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = D_801A4D0E[((Unkstruct_801202A0 *)a0)->unk70.s].unk0;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_801A4D10[((Unkstruct_801202A0 *)a0)->unk70.s].unk0;
    func_80180B4C(a0);

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 3) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0x800;
    }

    if ((guess_TestGameFlag(0xAE) & 0xFF) == 0) {
        return;
    }

    if (D_801A4CC0[0] != 0) {
        state = ((Unkstruct_801202A0 *)a0)->unk70.s;
        i = 0;
        for (;;) {
            id = D_801A4CC0[i + 1];
            if (id == state) {
                if (id >= 2) {
                    if (D_801A4D12[id].x != 0) {
                        CAST_SIGN(s16, (s32)a0, 0x6) -= 0x200;
                    } else {
                        CAST_SIGN(s16, (s32)a0, 0x6) += 0x200;
                    }
                }
            }
            i += 2;
            if (D_801A4CC0[i] == 0) {
                break;
            }
        }
    }
}


extern s32 guess_TestGameFlag(s32 arg);

void func_80180B4C(void *arg0) {
    if (((guess_TestGameFlag(0xAE) & 0xFF) != 0) || (((Unkstruct_801202A0 *)arg0)->unk70.s == 0)) {
        func_8012AD44((s32 *)arg0, 3);
    } else {
        func_8012AD44((s32 *)arg0, 1);
    }
}




void func_80180BAC(void *a0)
{

    s32 v;

    v = D_801A4D12[((Unkstruct_801202A0 *)a0)->unk70.s].x;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = (v == 0) ? 0x8000 : -0x8000;
    func_8012AD44(a0, 2);
    guess_RequestSound(0x686, 0);
}


/* func_80180C04 — ov_SC02_028 / ov_SC02_028_jr_8017D898
 *
 * The `zr` pin is §249-3 (the RC-12 `+ zr` opaque copy), needed twice here:
 *   - `flag = 1 + zr;` keeps the SET's source non-CONSTANT_P, so local-alloc's
 *     update_equiv_regs cannot rematerialise the 1 at the use site (a plain
 *     `flag = 1;` folds the guard to `li $v0,1` and drops `addiu $a1,$zero,1`
 *     out of the `beqz $v1` delay slot);
 *   - `(flag + zr) != 0` is the retail `addu $v0,$a1,$zero` before `beqz $v0`;
 *     a plain `if (flag)` tests `$a1` directly and length-drifts −1.
 * Both read $0, so the guard is semantically the retail always-true test.
 */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80180C04(void *arg0)
{
    /* stride-8 tables, field 0 only — the TU already declares these two typedefs
     * at file scope (above func_80180970); repeated at block scope so this
     * function also compiles standalone. */

    u8 *base;
    void *s0;
    s16 id;
    s32 b;
    s32 val;
    s32 lim;
    s32 d;
    s16 flag;

    s0 = arg0;
    guess_ApplyAccelAndVelocity((s32)s0);
    base = (u8 *)&guess_g_PlayerActor;

    if (((Unkstruct_801202A0 *)s0)->unk74 != 0) {
        func_8012E014((s32)s0);
        func_80180E54((u8 *)s0, (u8 *)D_801A4CFC, -1);
    } else {
        func_80180E54((u8 *)s0, (u8 *)D_801A4CFC,
                      D_801A4D12[((Unkstruct_801202A0 *)s0)->unk70.s].x);
    }

    lim = 0x200;
    id = ((Unkstruct_801202A0 *)s0)->unk70.s;
    if (id == 1) {
        lim = 0x180;
    }

    b = D_801A4D12[id].x;
    val = (u16)D_801A4D0C[id].vx;
    flag = 1;

    if (b != 0) {
        if (CAST_WIDTH(s32, (s32)s0, 0x10) < -0x80000) {
            ((Unkstruct_801202A0 *)s0)->unk44.w.unk44 = 0;
        }
        d = val - ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    } else {
        if (0x80000 < CAST_WIDTH(s32, (s32)s0, 0x10)) {
            ((Unkstruct_801202A0 *)s0)->unk44.w.unk44 = 0;
        }
        d = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u - val;
    }

    if ((s16)d >= lim - 0x18 && flag != 0 &&
        CAST_SIGN(s16, (s32)s0, 0xA) + D_801A4D04 <= ((Unkstruct_80126B58 *)base)->unk8.i.hi.s) {
        func_8012DB84();
    }

    if ((s16)d >= lim) {
        func_80180D80(s0);
    }
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80180D80(void *a0)
{
    s32 handler;

    func_8013C9C4(&D_8018BBC4);
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0x12) {
        if (guess_g_PlayerActor.unk0 != 0x1A) {
            guess_SetGameFlag(0xAE, 1);
            handler = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->blkDC.f.unkDC.val;
            if (handler != 0) {
                ((void (*)())handler)();
            }
        }
    }
    func_8012AD44((s32 *)a0, 3);
    guess_RequestSound(0x685, 0);
}

void func_80180E18(void *a0) {
    D_801A4DA4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* guess_g_PlayerActor already declared in TU as `extern s32`; accessed here as a small header
 * struct: u16 state @+0x0, u16 field @+0xA. Raw form kept, cast at each use site. */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* guess_g_PlayerPosX already declared file-scope in the TU as `extern u16` (TU:1789), read
 * via `lh` (signed) at the use sites. */

/* Skeleton twin of ov_SC02_027:func_80182D4C (sim 1.0, same 64-ins body). */
void func_80180E54(u8 *a0, u8 *a1, s32 a2)
{
    u8 *base = (u8 *)&guess_g_PlayerActor;
    s16 selfA, self6, other4, other6;
    s32 sum1, sum2, sum3, sum4;
    s16 lim1, lim2;
    u16 tmp;

    if (((Unkstruct_80126B58 *)base)->unk0 == 0x1A) {
        return;
    }

    selfA = *(s16 *)(a0 + 0xA);
    sum1 = selfA + *(s16 *)(a1 + 0x8);
    lim1 = *(s16 *)&guess_g_PlayerPosY;
    if (lim1 < sum1) {
        return;
    }

    sum2 = selfA + *(s16 *)(a1 + 0xA);
    if (!(lim1 < sum2)) {
        return;
    }

    self6 = *(s16 *)(a0 + 0x6);
    other4 = *(s16 *)(a1 + 0x4);
    lim2 = *(s16 *)&guess_g_PlayerPosX;
    sum3 = self6 + other4;
    if (sum3 >= lim2) {
        return;
    }

    other6 = *(s16 *)(a1 + 0x6);
    sum4 = self6 + other6;
    if (sum4 <= lim2) {
        return;
    }

    if (a2 < 0) {
        /* fall through to shared tail */
    } else if (a2 != 0) {
        if (lim2 < sum3 + 0x18) {
            guess_g_PlayerPosX = self6 + other4;
            return;
        }
    } else {
        if (sum4 - 0x18 < lim2) {
            guess_g_PlayerPosX = self6 + other6;
            return;
        }
    }

    tmp = *(u16 *)(a0 + 0xA) + *(u16 *)(a1 + 0x8);
    tmp -= 1;
    ((Unkstruct_80126B58 *)base)->unk8.i.hi.s = tmp;
}


#include "common.h"

/* func_80180F54 -- ov_SC02_028 / ov_SC02_028_jr_8017D898
 * Mechanical remap of the banked twin func_80182E4C (ov_SC02_027, same TU
 * family, skeleton sim 1.0): identical instruction shapes throughout, only
 * the data symbols differ (D_801A6220/D_801A4C90/func_801806B8 here vs
 * D_801ACA00/D_801AB5F4/func_801825B0 there).
 *
 * Structure: two independent early returns, each written out in full (NOT a
 * hand-merged shared tail) -- gcc's cross_jump pass merges the duplicate
 * "guess_FreeActorDuringSpawn(a0); return;" bodies on its own.
 *
 * guess_AllocModelObject declared void-returning + cast to (s32(*)(void)) at the call
 * site, matching the TU's own existing idiom for this exact callee.
 */

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180F54(void *a0)
{
    s32 v0;
    s32 s1;
    s32 v1;
    u16 t;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_801A6220);

    s1 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s1 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(s1, (s32)&D_801A6220);

    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, v1, 0x4) = CAST_WIDTH(s32, v1, 0x4) | 0x8000;

    *(s32 *)(s1 + 0x4) = *(s32 *)(s1 + 0x4) | 0x8000;

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1800180;
    *(s32 *)(s1 + 0x28) = 0x1800180;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4C90 | 0x10000000;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC800;

    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    guess_SetGameFlag(0xAE, 0);

    t = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = t;
    func_801806B8((s32 *)a0);
}

void func_80181044(int param_1)
{
    if (((int (*)(void))guess_TickWaitTimer)() != 0) {
        ((void (*)(int))func_801806E0)(param_1);
    }
}

void func_8018107C(s32 arg0) {
    s32 s0 = arg0;
    guess_ApplyAccelAndVelocity(arg0);
    if (CAST_SIGN(s16, (s32)s0, 6) - ((Unkstruct_801202A0 *)s0)->unkFC.s >= 0x161) {
        func_80180718(s0);
    }
}


void func_801810C8(s32 arg0) {
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801810D0(void *a0)
{
    u16 t;
    s32 i;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801A6360);

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8000;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1800180;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4CB0 | 0x10000000;
    t = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = t;

    for (i = 0; i < 0x13; i++) {
        guess_SpawnActor(0x160, i, (s32)a0);
    }

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_028_801808D0.unk100 = 0;
    func_80180804((s32 *)a0);
}


extern s32 guess_TestGameFlag(s32 arg);

void func_801811A4(void *a0) {
    if ((guess_TestGameFlag(0xAE) & 0xFF) == 0) {
        if (guess_TickWaitTimer((s32)a0)) {
            ((void (*)(s32))func_8018082C)((s32)a0);
        }
    }
}

void func_801811F4(s32 arg0) {
    guess_ApplyAccelAndVelocity(arg0);

    if (CAST_WIDTH(s32, (s32)arg0, 0x10) > 0x7FFFF) {
        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk44 = 0;
    }

    func_8012E138(arg0);

    if (CAST_SIGN(s16, (s32)arg0, 6) - ((Unkstruct_801202A0 *)arg0)->unkFC.s >= 0x3E0) {
        func_80180860((void *)arg0);
    }
}


void func_80181264(void *arg0)
{
    u16 cnt;
    s32 r;
    volatile s32 pad;

    if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
        return;
    }
    if (guess_TickWaitTimer((s32)arg0) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unkFE.s = *(u16 *)((char *)D_801A4CC2 + (((Unkstruct_801202A0 *)arg0)->extD.kSC02_028_801808D0.unk100) * 4);
    cnt = CAST_SIGN(u16, (char *)arg0, 0x100);
    cnt = cnt + 1;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC02_028_801808D0.unk100 = cnt;
    r = D_801A4CC0[(s16)cnt * 2];
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = r;
    if (r != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
}

void func_801812FC(s32 arg)
{
    s32 a0;

    a0 = arg;
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 1:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == ((Unkstruct_801202A0 *)a0)->unk70.s) {
            s32 *base = (s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p);
            s32 r = *(base + 1) & 0x7FFFFFFF;
            *(base + 1) = r;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
            func_80180BAC((void *)a0);   /* direct call: the retail bytes `j .L80183298` land on the shared jal (cross-jump), not on the recheck */
        }
        break;
    case 3:
        if (*(s16 *)&guess_g_PlayerPosX >= 0x281) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0;
        }
        /* fall through */
    default:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == ((Unkstruct_801202A0 *)a0)->unk70.s) {
            func_80180BAC((void *)a0);
        }
        break;
    }
}

void func_801813B8(s32 param_1)
{
    func_80180E54((u8 *)param_1, (u8 *)D_801A4CFC, -1);
}

    void func_801813E0(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((void (*)(s32 *, s32))func_8012AD44)(a0, 0x1);
    }

#define SHARED_FN func_80181404
#include "../shared/ov/cls_5c7a3349dbaf.h"
#undef SHARED_FN

#define SHARED_FN func_8018144C
#include "../shared/ov/cls_67e86f007bee.h"
#undef SHARED_FN

void func_801814A4(s32 s0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801A4DC8[*(u16 *)(s0 + 2)];
    fn();

    v0 = *(s16 *)(s0 + 0x100);
    if (v0 == 0) {
        if (func_80181520(s0) != 0) {
            D_80126B96 = 0xC00B;
            D_80126B98 = 0x18;
        }
    }
}

s32 func_80181520(void *a0) {
    short arr[4][4];
    s32 s0 = 0;
    arr[3][0] = -0x118; arr[2][0] = -0x118; arr[1][0] = -0x118; arr[0][0] = -0x118;
    arr[3][1] = -0x20; arr[2][1] = -0x20; arr[1][1] = -0x20; arr[0][1] = -0x20;
    arr[0][2] = 0x133;
    arr[2][2] = 0x393; arr[1][2] = 0x393;
    arr[3][2] = 0x5F3;
    do {
        if (func_8012DEB8((s32)a0, (s32)&arr[0], (s32)&arr[1]) != 0) return 1;
        if (func_8012DEB8((s32)a0, (s32)&arr[2], (s32)&arr[3]) != 0) return 1;
        arr[0][0] += 0x33;
        arr[3][0] = arr[0][0];
        arr[2][0] = arr[0][0];
        arr[1][0] = arr[0][0];
        s0++;
    } while (s0 < 0xC);
    return 0;
}

void func_801815F0(void *a0)
{

    s32 v0;

    /* §162-style: fold the store AND the test into ONE expression so cc1
     * keeps the call's return value live in $v0 for the following call. */
    if ((v0 = ((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C810(v0, (s32)&D_801A6958);

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8040;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
        D_801A4DDA[((Unkstruct_801202A0 *)a0)->unk70.s][0];

    if (((Unkstruct_801202A0 *)a0)->unk70.s < 2) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4DE4 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC400;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u =
            D_801A4DD4[((Unkstruct_801202A0 *)a0)->unk70.s][0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u =
            D_801A4DD6[((Unkstruct_801202A0 *)a0)->unk70.s][0];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u =
            D_801A4DD8[((Unkstruct_801202A0 *)a0)->unk70.s][0];

        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->extD.kSC02_027_8018339C.unk100 == 0) {
            ((s32 (*)(s32, s32))func_80178B18)((s32)a0, (s32)&D_801A4DF4);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
            ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s = 2;
            func_80181760(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x280;
            func_801817B8(a0);
        }
    } else {
        func_80181A20(a0);
    }
}

#define SHARED_FN func_80181760
#include "../shared/ov/cls_71c351e41207.h"
#undef SHARED_FN

#define SHARED_FN func_80181788
#include "../shared/ov/cls_5e8384473cfa.h"
#undef SHARED_FN

#define SHARED_FN func_801817B8
#include "../shared/ov/cls_24b770e3f65a.h"
#undef SHARED_FN



/* Declarations copied VERBATIM from the destination TU
 * (src/ov_SC02_027/ov_SC02_027_jr_8017D898.c):
 *   func_8014C088   TU:511  `s32 (s32,s32)`
 *   func_8002A088   TU:2350 `void (s32)`
 *   func_8002A2D4   TU:2351 `void (s32)`
 *   func_8002A544   TU:2352 `void (s32)`
 *   func_8002A7B4   TU:2353 `void (s32)`
 *   func_8016AA50   TU:1791 `void (s32,s32)`
 *   func_80178970   TU:2526 `int (void)`
 *   func_80178B18   TU:2527 `s32 (s32,s32)`
 *   func_80178D18   TU:2534 `void (void)`
 *   guess_SetGameFlag   TU:500  `void (s32,s32)`
 *   guess_TickWaitTimer   TU:3912 `s32 (s32)`
 *   func_801819F0   TU:4178 defined in this TU as `void (s32 *)`
 *   guess_RequestSound   TU:3708 `void (s32,s32)`
 *
 * D_801A4DFC / D_801A4DC4 are NOT declared anywhere in this TU yet.
 * Declared here in the rawest form the access widths demand (law 4):
 *   D_801A4DFC is only ever address-of'd (la), never dereferenced by
 *     this function -> raw scalar is enough.
 *   D_801A4DC4 is indexed by a signed s16 (sll #1 -> 2-byte stride) and
 *     read with lhu -> u16 array.
 */

void func_80181824(void *a0) {

    u16 sub;

    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == 2) {
        goto L801838C0;
    }

    sub = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (sub) {
    case 1:
        goto L8018384C;
    case 0:
        goto L8018377C;
    case 2:
        goto L801838B0;
    }
    return;

L8018377C:
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk102 != 0) {
        goto L801837B0;
    }
    if (func_8014C088(0, 0xA) != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk102 = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk100 = CAST_SIGN(u16, (s32)a0, 0x100) + 1;
    }
    goto L801837DC;

L801837B0:
    if (func_8014C088(0, 0xA) != 0) {
        goto L801837DC;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk102 = 0;
    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk106) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk104 = 1;
    }

L801837DC:
    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk104 != 0) {
        goto L8018382C;
    }
    func_8002A088(0x64);
    func_8002A2D4(0x64);
    func_8002A544(0x64);
    func_8002A7B4(0x64);
    func_8016AA50((s32)a0, -1);

L8018382C:
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    ((s32 (*)(s32, s32))func_80178B18)((s32)a0, (s32)&D_801A4DFC);
    return;

L8018384C:
    /* The TU's file-scope decls are `int func_80178970(void)` / `void
     * func_80178D18(void)`, but the target fills BOTH call delay slots with
     * `addu $a0,$s0,$zero` -- i.e. the original source passed the object
     * pointer.  Same resolution already banked in the sibling overlay
     * (src/ov_SC03_006/ov_SC03_006_jr_8017AE2C.c:4104/4107, func_8017D058):
     * keep the TU's declaration and cast AT THE USE (law 4 / §181.4). */
    if (((s32 (*)(s32))func_80178970)((s32)a0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)((s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->extD.kSC02_027_8018339C.unk100 = 1;
    guess_SetGameFlag(((u16 *)&D_801A4DC4)[((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s], 1);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA0;
    return;

L801838B0:
    if (guess_TickWaitTimer((s32)a0) == 0) {
        return;
    }

L801838C0:
    ((void (*)(s32 *))func_801819F0)((s32 *)a0);
    guess_RequestSound(0x6CA, 0);
}

    void func_801819F0(void *a0) {
        *(s32 *)((s32)a0 + 0x14) = 0xFFF80000;
        *(s32 *)((s32)a0 + 0x1C) = 0x50;
        ((void (*)(s32 *, s32))func_8012AD44)(a0, 0x4);
    }

#define SHARED_FN func_80181A20
#include "../shared/ov/cls_2e3772ddf907.h"
#undef SHARED_FN

void func_80181A40(void *a0)
{
    D_801A4E14[CAST_SIGN(u16, (s32)a0, 2)]();
    if (((Unkstruct_801202A0 *)a0)->unk64 != 0 &&
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == 0) {
        guess_FreeActor(a0);
    } else if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        func_8012E014((s32)a0);
    }
}

#define SHARED_FN func_80181AD0
#include "../shared/ov/cls_6d2ffa14de65.h"
#undef SHARED_FN


#define SHARED_FN func_80181B48
#include "../shared/ov/cls_c6efc5e29475.h"
#undef SHARED_FN


s32 func_80181B90(s32 *a0)
{
    s32 **tbl;
    s32 (*fp)(s32 *);

    tbl = *(s32 ***)(*(s32 *)((s32)a0 + 0x64) + 0xDC);
    if (tbl != 0 && tbl[1] != 0)
        return ((s32 (*)(s32 *))tbl[1])(a0);
    return 1;
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);

void func_80181BE4(void *a0) {
    s32 v0;

    if ((v0 = ((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801A6AD8);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0xA00;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4DB4 | 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0;

    if ((guess_TestGameFlag(((u16 *)&D_801A4DC4)[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
        func_8018144C((s32 *)a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        func_801813E0((s32 *)a0);
    }
}


void func_80181CCC(void *a0)
{
    s16 val;

    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        val = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (val >= 3) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0x100;
            guess_g_PlayerPosY = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u +
                (*(s16 *)&D_801A4DBC * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) / 4096;
            func_80181404((s32)a0);
            ((void (*)(s32))func_8001AAA0)(0x3A);
            guess_RequestSound(0x6CB, 0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = val + 1;
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}


void func_80181D84(void) {
}

#include "common.h"

void func_80181D8C(s32 a0) {
    s32 *a1;

    if (guess_TickWaitTimer(a0) != 0) {
        a1 = CAST_SIGN(s32 *, a0, 0x64);
        if (((Unkstruct_801202A0 *)a1)->unkFE.s == 2) {
            ((Unkstruct_801202A0 *)a1)->unkFE.s = 1;
            func_80181AD0(a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk100 = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk104 = 0;
        }
        func_80181788((s32 *)a0);
        guess_RequestSound(0x6CA, 0);
    }
}

void func_80181DFC(arg0)
s32 arg0;
{
    s32 s0 = arg0;

    if (func_800CF8B4() != 0) {
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) != 0) {
            func_801817B8((void *)s0);
            guess_RequestSound(4, 0x6CA);
            guess_RequestSound(0x6CC, 0);
        }
    }
}


#define SHARED_FN func_80181E64
#include "../shared/ov/cls_b766d9c94d74.h"
#undef SHARED_FN


void func_80181ED4(s32 arg0) {
}

#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);

/* 4-byte, align-4 unaligned block: forces lwl/lwr + swl/swr (cookbook §48-C2 /
 * matches the sibling idiom at ov_SC02_005:func_8018CE04). */
/* 4-byte, align-4 unaligned block: forces lwl/lwr + swl/swr (cookbook §48-C2 /
 * matches the sibling idiom at ov_SC02_005:func_8018CE04). */

/* §183 TYPE-adopted-sibling: func_80182060 / func_80182688 land in this same TU
 * and spell D_801D3100 as a plain `u8` (byte lbu/sb arithmetic).  This function
 * wants the 4-byte block view, so it adopts the raw `u8` spelling on the
 * DECLARATION and takes the block view at the USE SITE — which it was already
 * doing via `(s32)&D_801D3100` + `*(Blk4_80181EDC *)s0`, so this is byte-free. */

void func_80181EDC(s32 s1)
{
    s32 v1;
    s32 a1ptr;
    s32 s2;

    if (guess_InitActorModel(s1, (s32)&D_801A4E3C) != 0) {
        s32 t0;

        t0 = 1;
        ((Unkstruct_801202A0 *)s1)->unkC0.u = t0;
        t0 = (s32)&D_801A4E70;
        ((Unkstruct_801202A0 *)s1)->unkBC = t0;
        t0 = ((Unkstruct_801202A0 *)s1)->unkC4;
        v1 = 0x14;
        ((Unkstruct_801202A0 *)s1)->unk75 = v1;
        v1 = ((Unkstruct_801202A0 *)s1)->unk70.s;
        ((Unkstruct_801202A0 *)s1)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)s1)->unkC1.s = 0;
        t0 = t0 | 2;
        ((Unkstruct_801202A0 *)s1)->unkC4 = t0;
        t0 = ((Unkstruct_801202A0 *)s1)->unk72;
        t0 = t0 | 0x1000;
        ((Unkstruct_801202A0 *)s1)->unk72 = t0;
        v1 = v1 << 2;

        if ((guess_TestGameFlag(*(s32 *)((u8 *)D_801A4EB0 + v1)) & 0xFF) != 0) {
            a1ptr = ((Unkstruct_801202A0 *)s1)->unk20.p;
            *(u32 *)(a1ptr + 4) |= 0x80000000;
            ((Unkstruct_801202A0 *)s1)->extE.kSC02_028_801822F0.unkAE = -1;
            func_801822D0((void *)s1);
            ((Unkstruct_801202A0 *)s1)->unk34.u += 1;
        } else {
            ((Unkstruct_801202A0 *)s1)->extE.kSC02_028_801822F0.unkAE = -4;
            s2 = (s32)guess_AllocSpriteObjectHigh();
            ((Unkstruct_801202A0 *)s1)->unkCC.val = s2;
            if (s2 != 0) {
                s32 s0 = (s32)&D_801D3100;
                guess_InitObjectKind6(s2, (void *)s0);
                guess_BuildCircle12Points((void *)s0, 0x80);
                *(CVECTOR *)s0 = *(CVECTOR *)&D_801D1A8C;
                *(CVECTOR *)&D_801D3104 = *(CVECTOR *)&D_801D1A90;
                *(s16 *)(s2 + 0x18) = 0x800;
                *(s16 *)(s2 + 0x1A) = 0x800;
                *(u32 *)(s2 + 4) |= 0x50000000;
            }
            func_80183918();
            func_8012AD50((void *)s1);
        }
    }
}


#include "common.h"

/* func_80182060 — per-frame tick for an entity at $a0.
 *
 *  1. If entity->0xCC (a sub-object pointer) is non-NULL:
 *       - "energy meter" accumulate: if (s16)obj->0x18 < 0x1C00, add 0x200 to
 *         both obj->0x18 (s16) and obj->0x1A (u16).
 *       - re-read obj->0x18; if it is >= 0x1001, look up
 *         D_801A4EC0[(s16)entity->0xFC]; when that entry is >= 0, fire
 *         func_80182194(entry) and bump the u16 counter at entity->0xFC.
 *  2. Saturating triple-counter: D_801D3100/1/2 each += 0x10 while
 *     D_801D3100 < 0xFF; on the u8 wrap to 0 all three are pinned to 0xFF.
 *  3. func_801823F4(entity); if (guess_TickWaitTimer(entity)) func_80182230(entity).
 *
 * ---------------------------------------------------------------------------
 * S54 second pass — the residual the first draft could not move was NOT
 * register allocation.  It was sched.c's ALIAS ORACLE.
 *
 * The first draft compiled the triple-counter block as
 *      lbu D_801D3101 ; lbu D_801D3102 ; sb *p ; andi ...
 * while the target is
 *      sb *p ; andi ; lbu D_801D3101 ; lbu D_801D3102 ...
 * and the two orders carry DIFFERENT colours ($v0/$v1 swapped on nc0 vs c1).
 * Statement order in C is inert here: sched1 re-derives the order from the
 * dependence graph, so both source orders emit the load-first form.
 *
 * Why the target is load-LAST: sched.c:614 memrefs_conflict_p canonicalises a
 * MEM's base register through canon_rtx -> reg_known_value (sched.c:371,399).
 * init_alias_analysis only records reg_known_value[r] when
 * `reg_n_sets[r] == 1` (sched.c:426).  With a single `p = &D_801D3100;` the
 * pseudo canonicalises to (symbol_ref D_801D3100), which provably differs from
 * (symbol_ref D_801D3101/2) -> no anti-dependence -> the loads (priority 4,
 * a lbu->addu->sb chain) outrank the leaf store (priority 0) and get hoisted.
 *
 * Giving `p` a SECOND set blinds that oracle: canon_rtx then leaves (reg p)
 * alone, memrefs_conflict_p falls through to its final `return 1`, and the two
 * lbu's become anti-dependent on `*p = nc0` — pinning the store first, which in
 * turn hands nc0 the dying compare temp's $v0 and lets c1 re-use c0's $v1.
 * The re-tie below is the second set; it emits zero bytes.  A plain source
 * `p = &D_801D3100;` written twice does NOT work — cse deletes the redundant
 * set and reg_n_sets falls back to 1 (verified: 10 mismatches, unchanged).
 *
 * The cached `u8 *p = &D_801D3100;` itself (vs. plain globals for D_801D3101/2)
 * is the twin func_8018C07C's `p = &D_801EFE60` idiom and is what produces the
 * `la $a1,D_801D3100` + three 0($a1) accesses.
 */

void func_80182060(void *a0)
{
    void *s0 = a0;
    void *v0;
    s16 t18;
    u16 t1a;
    s16 tfc;
    s16 val;
    u16 nfc;
    u8 c1, c2, c0, nc0;
    u8 *p;

    v0 = CAST_SIGN(void *, (u8 *)s0, 0xCC);
    if (v0 != NULL) {
        s16 e18, p18;
        /* e18 and p18 must be SEPARATE locals: the re-read at 0x18 below is a
         * distinct cse interval, and merging them costs a spurious reload. */
        e18 = CAST_SIGN(s16, (u8 *)v0, 0x18);
        if (e18 < 0x1C00) {
            t18 = e18 + 0x200;
            ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.u = t18;
            t1a = ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.u;
            t1a = t1a + 0x200;
            ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.u = t1a;
        }
        p18 = CAST_SIGN(s16, (u8 *)v0, 0x18);
        if (p18 >= 0x1001) {
            tfc = ((Unkstruct_801202A0 *)s0)->unkFC.s;
            val = D_801A4EC0[tfc];
            if (val >= 0) {
                func_80182194((void *)(s32)val);
                nfc = CAST_SIGN(u16, (u8 *)s0, 0xFC);
                nfc = nfc + 1;
                ((Unkstruct_801202A0 *)s0)->unkFC.s = nfc;
            }
        }
    }

    p = &D_801D3100;
    /* Zero-byte second set of `p` — blinds sched.c's reg_known_value alias
     * oracle so `*p = nc0` anti-depends on the D_801D3101/2 loads.  See header. */
    c0 = *p;
    if (c0 < 0xFF) {
        do { nc0 = c0 + 0x10; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
        *p = nc0;
        c1 = D_801D3101;
        c2 = D_801D3102;
        c1 = c1 + 0x10;
        c2 = c2 + 0x10;
        D_801D3101 = c1;
        D_801D3102 = c2;
        if (nc0 == 0) {
            *p = 0xFF;
            D_801D3101 = 0xFF;
            D_801D3102 = 0xFF;
        }
    }

    func_801823F4((s32)s0);
    if (guess_TickWaitTimer((s32)s0) != 0) {
        func_80182230(s0);
    }
}

void func_80182194(s32 a0) {
    CVECTOR sp10;
    CVECTOR sp18;
    Unkstruct_801343C4 arg;

    sp10 = D_801D1A94;
    sp18 = D_801D1A98;
    *(s8 *)((u8 *)&sp10 + 2) = (rand() & 0x3F) - 0x80;
    arg.unk0 = 0x100;
    arg.unk4 = 0x80;
    arg.unk2 = a0;
    arg.unk6.u = 1;
    func_80183AA0((void *)&arg, (void *)&sp10, (void *)&sp18);
}

#define SHARED_FN func_80182230
#include "../shared/ov/cls_033644294f53.h"
#undef SHARED_FN

    void func_8018226C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, s32))func_8012AD44)((s32)a0, 0x4);
    }

void func_80182294(void *arg0) {
    func_80178B18((s32)arg0, (s32)&D_801A4E88);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x5);
}

#define SHARED_FN func_801822D0
#include "../shared/ov/cls_fb0a4d4e82bd.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_801822F0(int param_1)
{
    D_801A4ED4[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_80182438)(param_1);
    return;
}

void func_80182340(void *arg0)
{
    s32 stack[2];
    s32 s0 = (s32)arg0;

    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    CAST_WIDTH(s16, s0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x800;
    *(CVECTOR *)(s32)&D_801D3100 = *(CVECTOR *)&D_801D1A8C;
    func_80183918();
    func_801839DC((s32)stack, 0x1000, 0);
    guess_UpdateActorModelMatrix(s0);
    func_80183A0C(s0 + 4);
    ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x40;
    func_80178B18(s0, (s32)&D_801A4E80);
    func_8012AD44((s32 *)s0, 2);
    guess_RequestSound(0x700, 0);
}

void func_801823F4(s32 a0) {
    func_80183A84(0x8);
    guess_UpdateActorModelMatrix(a0);
    func_80183A0C(a0 + 0x4);
    func_80183C54();
}


#include "common.h"

/* $v0 at exit: result of func_801330E0 or entry $v0, unset; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x48, ov_SC02_028 objdump */
s32 func_80182438(s32 a0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (v1 != 0) {
        ((RenderHead *)v1)->unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((RenderHead *)v1)->unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((RenderHead *)v1)->unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        func_801330E0((void *)(v1 + 0x8), (s16 *)(v1 + 0x8), -0x100);
    }
}


#include "common.h"

/* local mirrors of the TU's shared engine_types.h structs (Blk8 @497, Blk32_8018AA98_80183D30
 * @1413) — match_one compiles this draft standalone without the shared header chain, so the
 * types are re-declared here verbatim rather than pulled through engine_core.h. */
/* 20-byte spawn-message record built at sp+0x10: x,y,z / type / sub-id / pad / flag / pad,
 * then a trailing s32 "extra" field copied out of *(a0+0xDC). §193-I: this aggregate's frame
 * slot rounds up to 24 (ceil(20,8)), which is exactly the 4-byte gap between it and `vec`
 * below in the target's stack layout (sp+0x24-0x27 unused). */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8018248C(s32 a0, s32 a1) {
    /* §183 TYPE-shadowed-block-scope.  Blk8 / Blk32_8018AA98_80183D30 come from
     * the TU's own engine_types.h (lines 497 / 1413) — the draft's file-scope
     * mirrors were dropped to avoid DUPLICATE-TYPEDEF.  D_800AE620 has NO
     * file-scope decl in this TU: it is already declared twice, block-scoped and
     * with two different types (Blk32_8018AA98_80183D30 @5594, s32 @6053).  This
     * body follows that existing TU precedent verbatim. */
    struct S8012C658 msg;          /* sp+0x10 (24-byte stride, §193-I) */
    Blk8 vec;                 /* sp+0x28 */
    Blk32_8018AA98_80183D30 m; /* sp+0x30 */

    vec = D_801D1A9C;
    m = D_800AE620;

    RotMatrixY(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s, &m);
    ApplyMatrixSV(&m, &vec, &vec);

    if (a0 != 0 && ((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        msg.unk0.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 0);
        msg.unk2.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 2);
        msg.unk4.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 4);
    } else {
        msg.unk4.s = 0;
        msg.unk2.s = 0;
        msg.unk0.s = 0;
    }

    msg.unk6.s = 0x1E1;
    msg.unk8.s = (s16)a1;
    msg.unkA.s = 0;
    msg.unkE.s = 0;
    msg.unk10 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    msg.unkC.s = 0x7FFF;

    func_8012C51C(&msg, a0);
}

void func_801825EC(void *a0) {
    D_801A4F00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80182628(void *a0) {
    s32 t;
    u8 v;

    t = *(s32 *)((s32)a0 + 0x1C) + 1;
    *(s32 *)((s32)a0 + 0x1C) = t;
    if (t & 0x10) {
        v = ((t & 0xF) >> 1) + 9;
    } else {
        v = 0x10 - ((t & 0xF) >> 1);
    }
    D_801D3102 = v * 8;
    D_801D3101 = v * 8;
    D_801D3100 = v * 8;
}


#include "common.h"

void func_80182688(void *arg0) {
    s16 v;
    void *s1;
    u8 *p;

    v = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    s1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;

    if (v < 0x10) {
        func_80183C08(v, 1);
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = CAST_SIGN(u16, (u8 *)arg0, 0xFC) + 1;
    }

    if (((Unkstruct_801202A0 *)arg0)->unkFC.s >= 9) {
        if (s1 != NULL) {
            s16 h = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s;
            if (h > 0) {
                ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = h - 0x100;
                ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u - 0x100;
            }
        }

        p = &D_801D3100;
        if (*p >= 17) {
            *p -= 0x10;
            D_801D3101 -= 0x10;
            D_801D3102 -= 0x10;
        } else {
            ((Unkstruct_800B5BD8 *)s1)->head.unk0.s = 0;
            CAST_SIGN(s32, (u8 *)arg0, 0xCC) = 0;
            func_8018248C((s32)arg0, 0x4000);
            func_8018226C(arg0);
        }
    }

    func_801823F4((s32)arg0);
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 a0);

void func_80182794(void *a0) {
    s32 i;
    s32 flag;
    s16 idx;

    if (guess_TickWaitTimer((s32)a0) == 0) {
        return;
    }

    ((void (*)(s32))func_80178D18)((s32)a0);

    flag = 0;
    for (i = 0; i < 4; i++) {
        flag |= guess_TestGameFlag(D_801A4EB0[i]) & 0xFF;
    }

    if (flag == 0) {
        func_80182294(a0);
    } else {
        func_801822D0(a0);
    }
    flag = 1;

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    guess_SetGameFlag(D_801A4EB0[idx], 1);

    for (i = 0; i < 4; i++) {
        if ((guess_TestGameFlag(D_801A4EB0[i]) & 0xFF) == 0) {
            flag = 0;
        }
    }

    if (flag != 0) {
        func_80029514(0x172);
    }
}

void func_801828A0(void *a0) {
    if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        func_801822D0(a0);
    }
}

void func_801828E0(param_1)
s32 param_1;
{
    if (((Unkstruct_801202A0 *)param_1)->unk34.u != 0) {
        func_8018248C(param_1, 0);
        ((Unkstruct_801202A0 *)param_1)->unk34.u -= 1;
    }
}


#include "common.h"

void func_8018292C(void *a0)
{

    void *s0;
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = a0;

    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        func_8001C2C4(v0);
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)&D_801A4EF0 | 0x40000000;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)s0)->unk72 |= 0x1000;
        D_801A4EA4 = ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val;
        func_8012AD50(s0);
    }
}


void func_801829B4(void) {
}

void func_801829BC(void *a0)
{

    s32 s2;
    s32 s1;
    u16 v0;
    s16 v1;
    s16 s0raw;

    s2 = (s32)a0;
    s1 = (s32)guess_AllocSpriteObjectHigh();
    if (s1 == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s2)->unk72;
    ((Unkstruct_801202A0 *)s2)->unk20.p = s1;
    v0 |= 0x1000;
    ((Unkstruct_801202A0 *)s2)->unk72 = v0;
    v1 = ((Unkstruct_801202A0 *)s2)->unk70.s;
    s0raw = v1;

    if ((v1 & 0x8000) != 0) {
        s32 idx;
        u8 *p;
        u16 b;

        idx = s0raw & 1;
        p = D_801A4F74 + idx * 8;
        func_8001CB6C((u8 *)s1, D_801A4F84[idx], *(s16 *)(p + 0), *(s16 *)(p + 2));
        b = *(u16 *)(p + 4);
        *(u16 *)(s1 + 0x10) = 0x400;
        *(u16 *)(s1 + 0x1A) = 0x2000;
        *(u16 *)(s1 + 0x18) = 0x2000;
        *(u8 *)(s1 + 0x27) = b;
    } else {
        func_8001CF00(s1);
        *(u32 *)(s1 + 0x20) = (s32)D_801D3140;
        *(u16 *)(s1 + 0x28) = 0x300;
        *(u16 *)(s1 + 0x2A) = 0x110;
        *(u8 *)(s1 + 0x27) = 0x78;
        *(u16 *)(s1 + 0x10) = 0x400;
        *(u16 *)(s1 + 0x1A) = 0x800;
        *(u16 *)(s1 + 0x18) = 0x800;

        if ((CAST_SIGN(u16, s2, 0x70) & 3) == 0) {
            guess_BuildCircle12Points(D_801D3140, 0x80);
        }

        {
            u16 flags = CAST_SIGN(u16, s2, 0x70);
            if ((flags & 1) != 0) {
                *(u16 *)(D_801A4F0C + (flags & 3) * 12) = 0x10;
                *(u16 *)(s1 + 0x14) = 0x400;
                goto shared_tail;
            }
            *(u16 *)(D_801A4F0C + (flags & 3) * 12) = 0x20;
        }

        *(u32 *)(s1 + 4) |= 0x40000000;

        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            guess_RequestSound(0x701, 0);
        }
        if ((CAST_SIGN(u16, s2, 0x70) & 0x2000) != 0) {
            s32 ret = guess_GetGameVarByte(((Unkstruct_801202A0 *)s2)->unkFC.s);
            if ((ret & 0xFF) == 0) {
                CAST_SIGN(u16, s2, 0x70) |= 0x4000;
            } else {
                CAST_SIGN(u16, s2, 0x70) &= 0xDFFF;
            }
        }
        guess_SpawnActor(0x1E1, (s16)(CAST_SIGN(u16, s2, 0x70) | 1), s2);

    shared_tail:
        *(u16 *)(D_801A4F0E + ((CAST_SIGN(u16, s2, 0x70)) & 3) * 12) = 0x20;
        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            *(u16 *)(s1 + 0x1A) = 0;
            *(u16 *)(s1 + 0x18) = 0;
        }
    }

    func_8012AD50((void *)s2);
}

void func_80182C14(void *arg0) {
    s32 *base = &D_801A4F90;
    s32 v = (u32)((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u | ((s32)CAST_SIGN(s16, (s32)arg0, 0xE) << 16);
    *base = v;
    func_80178B18((s32)arg0, (s32)base - 4);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x2);
}

void func_80182C68(void *a0) {
    D_801A4FA4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_80182CA4(void *a0)
{
    s32 s0;
    s32 s1;
    u8 *s2;
    u16 v0;
    u32 idx;

    s0 = (s32)a0;
    idx = ((Unkstruct_801202A0 *)s0)->unk70.u;
    s1 = ((Unkstruct_801202A0 *)s0)->unk20.val;
    idx &= 3;
    s2 = D_801A4F08 + idx * 12;

    func_80182FD4((void *)s1, (void *)s2);

    v0 = ((Unkstruct_801202A0 *)s0)->unk70.u;
    if (v0 & 1) {
        CAST_WIDTH(u16, s1, 0x14) -= 4;
        v0 = ((Unkstruct_80182CA4_2 *)s2)->unk4 + 1;
        ((Unkstruct_80182CA4_2 *)s2)->unk4 = v0;
        if ((s16)v0 >= 0x30) {
            ((Unkstruct_80182CA4_2 *)s2)->unk4 = 0x10;
        }
    } else {
        CAST_WIDTH(u16, s1, 0x14) += 4;
        v0 = ((Unkstruct_80182CA4_2 *)s2)->unk4 - 1;
        ((Unkstruct_80182CA4_2 *)s2)->unk4 = v0;
        if ((s16)v0 < 0x11) {
            ((Unkstruct_80182CA4_2 *)s2)->unk4 = 0x30;
        }
    }
}

#define SHARED_FN func_80182D90
#include "../shared/ov/cls_ae15a405313d.h"
#undef SHARED_FN


#define SHARED_FN func_80182E50
#include "../shared/ov/cls_e12eb6ef6a85.h"
#undef SHARED_FN

void func_80182EA0(void *a0)
{
    s32 s1;
    s16 flags;
    s16 v0;

    flags = ((Unkstruct_801202A0 *)a0)->unk70.s;
    s1 = ((Unkstruct_801202A0 *)a0)->unk20.p;

    if ((flags & 0x8000) != 0) {
        return;
    }

    if ((flags & 0x2000) != 0) {
        if ((flags & 0x1000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk70.s = flags & 0xDFFF;
        guess_RequestSound(0x701, 0);
    }

    v0 = CAST_SIGN(s16, s1, 0x18);
    if (v0 < 0x800) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = v0 + 0x40;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u + 0x40;
    } else if ((CAST_SIGN(u16, (s32)a0, 0x70) & 1) == 0) {
        if (func_80182D90(a0, 0x30) != 0) {
            func_80182C14(a0);
            guess_SetGameFlag(0xAE, 0);
            guess_SetGameFlag(0xAF, 0);
            guess_SetGameFlag(0xB0, 0);
        }
    }

    func_80182CA4(a0);
}

void func_800D1724(s32);

void func_80182F88(s32 param) {
    s32 local;

    if (((s32 (*)(s32))func_80178970)(param) != 0) {
        ((void (*)(s32))func_80178D18)(param);
        local = ((Unkstruct_801202A0 *)param)->blkDC.f.unkDC.val;
        func_800D1724(local);
    }
    ((void (*)(s32))func_80182CA4)(param);
}


#include "common.h"

/* func_80182FD4 — 12-point (6-segment) ribbon/trail projector.
 *   a0 = entity, a1 = ctx.  Projects the entity origin (RTPS) into buf[0], then
 *   the 12 offset points at (*(a0+0x20))->pt[0..11] into buf[1..12].
 *
 *   Gate 1: RTPS flag & ~0x1000 must be clear.
 *   Gate 2: z = otz + 1, biased by the 12-bit field of the u16 @0x2C according
 *           to its top two bits (0xC000 = subtract & clamp at 0, else add), and
 *           the whole draw is dropped unless z < 0x1000.
 *   Bit 0x8000 of the s16 @0x1E picks the "per-segment OT" variant: the six EVEN
 *   points go through RTPT three-at-a-time (screen xy only) and the six ODD ones
 *   go through RTPS one at a time, each also depositing its own otz+1 into
 *   buf[13..18]; func_801833F0 then gets the OT *base*.  Otherwise all 12 points
 *   go through RTPT three-at-a-time and func_801833F0 gets the single slot &ot[z].
 *
 *   buf is ONE flat 19-word packet (76 bytes; gcc rounds the BLKmode stack slot
 *   up to 80) — the OT indices are written as buf[13 + (i >> 1)], NOT through a
 *   second array.  That is what folds the +0x34 into the hoisted base register
 *   (`addiu $a3,$sp,0x64` / `addu $v1,$a3,$v1`); a separate `s32 z[6]` member or
 *   local reverses the addu operands and 8-aligns the slot (frame 0xB0 not 0xA8).
 *
 *   GTE ops are the verbatim PsyQ inline_c.h macro bodies — token-identical to
 *   the ones already defined at file scope for the banked func_8017D898 in this
 *   TU, so the redefinition below is legal where this is spliced in (line ~4003,
 *   well after that block); the reconciler may also just drop them.
 */








void func_80182FD4(void *a0, void *a1)
{

    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); /* Names ledger: config/names.tsv guess_g_DoubleBufferIndex */ /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0);
                                * unsigned access forced at the use — §8d sub-class (b) */

    Vec8_80182FD4 base;
    Vec8_80182FD4 v[3];
    u32  buf[19];
    long flag;
    long otz;
    long flag2;

    Poly12Obj *s;
    u32 *ot;
    s32 z;
    s32 i;
    u16 w;

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    s = CAST_SIGN(Poly12Obj *, (s32)a0, 0x20);
    if (s == 0) {
        return;
    }

    if (CAST_WIDTH(s32, (s32)a0, 0x34) != 0) {
        KR_AS(void, func_8001E094)();
    } else {
        func_8001E378(a0);
    }

    base.unk0.v1.unk0 = ((Unkstruct_800B5BD8 *)a0)->head.unk2E.u;
    base.unk0.v1.unk2 = CAST_WIDTH(u16, (s32)a0, 0x30);
    base.unk0.v1.unk4 = *(u16 *)((s32)a0 + 0x32);

    gte_ldv0(&base);
    gte_rtps();
    gte_stsxy(&buf[0]);
    gte_stflg(&flag);
    gte_stszotz(&otz);

    if (flag & ~0x1000) {
        return;
    }

    w = ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u;
    z = otz + 1;
    if ((w & 0xC000) != 0) {
        if ((w & 0xC000) == 0xC000) {
            z -= (w & 0xFFF);
            if (z < 0) {
                z = 0;
            }
        } else {
            z += (w & 0xFFF);
        }
    }
    if (z >= 0x1000) {
        return;
    }

    if (*(s16 *)((s32)a0 + 0x1E) & 0x8000) {
        for (i = 0; i < 12; i += 6) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 4].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 4].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 3], &buf[i + 5]);
        }
        for (i = 1; i < 12; i += 2) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv0(&v[0]);
            gte_rtps();
            gte_stsxy(&buf[i + 1]);
            gte_stflg(&flag2);
            gte_stszotz(&otz);
            buf[13 + (i >> 1)] = otz + 1;
        }
        func_801833F0(a0, a1, &buf[0], ot);
    } else {
        for (i = 0; i < 12; i += 3) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 1].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 1].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 2], &buf[i + 3]);
        }
        func_801833F0(a0, a1, &buf[0], ot + z);
    }
}


/* func_801833F0 - ov_SC02_028 (328 ins, frame 0x38, leaf, 11-member family).
 *
 * Emits a 6-quad POLY_FT4 fan (getTPage/getClut/addPrim) from the entity's
 * vertex table, then 6 (or 1) 8-byte DR_MODE-style prims when flags bit30 set.
 *
 * STATUS: MATCH - 328/328 instructions, byte-identical (relocation-masked).
 *   Also verified IN-TU: splicing this body over the INCLUDE_ASM in
 *   src/ov_SC02_028/ov_SC02_028_jr_8017D898.c compiles with no new diagnostic
 *   and emits an instruction stream identical to the standalone compile
 *   (only $L local-label numbers differ).
 *
 * RE-VERIFIED (retry wave, independent redraft pass).  The prior wave's
 * ledgered byte-DIFF is STALE - it describes the 324/328 intermediate, not this
 * file.  Three checks, all green, no source edit needed:
 *   (a) tools/match_one.py standalone            -> MATCH (328 ins).
 *   (b) FULL-TU splice compiled cpp->cc1->maspsx->as with the Makefile's exact
 *       flags, then masked_diff on func_801833F0 out of the real object:
 *          in-TU: mine=328 tgt=328 diffs=0.
 *       cc1 diagnostic set is IDENTICAL to the unspliced TU baseline modulo
 *       line-number shift (D2: no hidden second declaration conflict; the
 *       engine_core.h `extern s32 D_800A5E60` at :12926 lives inside
 *       DEFINE_func_8013AB54(), which this TU never expands - grepped).
 *   (c) BLAST RADIUS: every other .text symbol in the TU byte-compared between
 *       the spliced and unspliced objects -> NONE perturbed.  The only symbol
 *       delta is func_801833F0.NON_MATCHING disappearing, which is the point.
 *
 * ==========================================================================
 * THE TWO CLOSING LEVERS (this pass; the previous draft stopped at 324/328)
 * ==========================================================================
 *
 * (1) GIV RECORD ORDER.  Residual was 4 ins: two independent `addiu` pairs
 *     swapped, in the preheader AND in the loop tail:
 *          mine [addiu t5,t9,4 ; li t8,8]      target [li t8,8 ; addiu t5,t9,4]
 *          mine [addiu t5,t5,8 ; addiu t8,t8,8] target [addiu t8,t8,8 ; ...]
 *     loop.c:record_giv PREPENDS to bl->giv, and strength_reduce walks
 *     `for (v = bl->giv; ...)` emitting each giv's preheader init with
 *     emit_iv_add_mult(..., loop_start) and each giv's increment before the
 *     biv increment.  Both accumulate in WALK order, so:
 *          preheader/tail order  ==  REVERSE of source record order.
 *     Target walk order is [q+4i, k2, vtx+4i, k] -> record order
 *     [k, vtx+4i, k2, q+4i]: the mem-giv for the MIDDLE vertex pair must be
 *     recorded BETWEEN k and k2.  A DEST_REG giv is recorded at its defining
 *     insn, a DEST_ADDR giv at the insn holding the memref -- so the fix is
 *     to move `k2 = (i+1)*4` BELOW the u1/v1 statements (block-scoped here).
 *     Byte-verified: fixes all 4.
 *
 * (2) THE 1-UNIT ALLOCNO PRIORITY FLIP (global.c:allocno_compare).
 *     (1) alone costs 8 ins: `vtx` and the k2 giv swap $t9/$t8.  Measured out
 *     of the real cc1 with `-dl -dg` (t.i.lreg "Register N used R times across
 *     L insns" + t.i.greg ";; Register dispositions"):
 *          pri = (int)((floor_log2(R) * R) / L * 10000 * size)
 *          vtx     = pseudo 79 : R=8, L=185 -> 24/185*1e4 = 1297
 *          k2 giv  = pseudo 375: R=7, L=108 -> 14/108*1e4 = 1296
 *     ONE unit apart, and higher-priority is allocated first and takes the
 *     lower hard reg (MIPS has no REG_ALLOC_ORDER, so it is plain ascending;
 *     $t8=24 before $t9=25).  Both R and L are forced by the emitted code
 *     (1 def + 1 preheader ref + 2 in-loop refs at loop_depth 2 + 2 post-loop
 *     refs = 8; L is post-sched1 so moving the `lw` in the source changes
 *     NOTHING -- measured, twice).
 *     The lever that works is a ZERO-BYTE dead read placed to stretch vtx's
 *     live range into the far tail: `__asm__ __volatile__("" ::"r"(vtx));`
 *     at the end of the fl==0 arm of the second block gives R=9, L=219 ->
 *     27/219*1e4 = 1232, which lands in the ONLY admissible window
 *     (1228, 1296) -- between the k2 giv (1296) and the next allocno down
 *     (pseudo 93 at 1228).  Then k2 is allocated first and takes $t8, vtx
 *     takes $t9.  Placement is everything: the same asm one statement earlier
 *     gives L=190 -> pri 1421 (vtx steals $t7, 10 diffs); at the very end of
 *     the function L=258 -> pri 1046 (vtx falls past pseudos 93/92/275,
 *     19 diffs).  Probed placements L = 190/194/196/219/233/258.
 *
 * >>> GENERALISABLE: when a REGALLOC-PERM residual is a clean 2-register swap,
 * >>> compile with `cc1 -dl -dg`, read R and L for the two pseudos out of the
 * >>> .lreg dump, evaluate floor_log2(R)*R/L*1e4 for BOTH, and read the ranked
 * >>> neighbour list to get the exact admissible priority WINDOW.  Then pick a
 * >>> zero-byte dead-read placement whose L lands inside it.  This turns a
 * >>> "permuter / unsteerable" class into a two-compile arithmetic problem.
 *
 * ==========================================================================
 * LEVERS THAT CLOSED THE FIRST 324 (kept from the previous draft, all
 * byte-measured, 306 -> 4 mismatches)
 * ==========================================================================
 *  1. DEAD CODE IS REAL: the target computes `u0 + spr[2] - 1` and
 *     `v0 + spr[3] - 1` and never uses them.  gcc-2.7.2 deletes any pure-C
 *     spelling; a zero-byte `__asm__ __volatile__("" :: "r"(expr))` reproduces
 *     both, byte-exactly, including the load-delay nop after `lbu 0x3(spr)`.
 *  2. (x & 0x3C0) >> 6 keeps `andi;srl`.  (x & 0x3ff) >> 6 emits andi 0x3ff.
 *     For the y field the SAME shape folds to `srl;andi` when y is u16 - y must
 *     be a 32-bit local for `(y & 0x100) >> 4` to stay `andi 0x100; srl 4`.
 *  3. `cy = (b + 0x100) << 6;` hoisted to its own 2-use statement blocks
 *     combine folding +0x100 into the `ori` (target keeps addiu/sll/ori 0x16).
 *     `b` must be UNSIGNED for `sltiu $a0,$a0,0xE0`.
 *  4. uu/vv: a plain `uu = su;` before the loop SURVIVES as `addu $s0,$s3,$zero`
 *     because cse's EBB cannot reach the loop body to copy-propagate it.  The
 *     target genuinely has two variables per axis (store/post-loop vs the
 *     in-loop adds); without them the draft is 15 instructions short.
 *  5. RC-12 $0-add opaque copy (`register s32 zr __asm__("$0"); su = t + zr;`)
 *     for the two copies cse WOULD dissolve (su<-t, and sv<-y in the else arm,
 *     which also restores the target's `j`+else-block layout).
 *  6. loop-2's OT index `*(volatile s32 *)((s32)q + 0x34)`: without volatile,
 *     loop.c reduces the address giv and ELIMINATES the q biv (preheader gains
 *     `addiu a2,a2,52`, loads become `lw 0(a2)`).  volatile mems are skipped by
 *     find_mem_givs, so the biv survives -> `lw 0x34($a2)` as in the target.
 *  7. k/k2 must be loop-BODY givs (`s32 k = (i-1)*4;`), not preheader bivs:
 *     that is what puts their init/update in loop.c's giv block and produces
 *     `addu $v1,$t9,$t7` + `lhu 0x10($v1)` instead of one merged pointer.
 *     The middle pair stays inline (`vtx + i*4 + 0x10`) so it reduces to the
 *     `addiu $t5,$t9,0x4` address giv.
 *  8. Density dead-reads on `i` (one single-input + one two-input) lift i past
 *     the loop.c 0xFFFFFF mask constant in allocno_compare: $t3/$t4 swap, 10
 *     instructions.  Two single-input reads do NOT do it; the two-input form
 *     (sched.md "multi-input anchors at the latest def") does.
 *  9. loop 2 written as `m = 0; do { m++; ... } while (m < 6);` puts the
 *     counter increment at the top of the body as the target has it (-4).
 * 10. `__asm__("" :: "r"(t))` after the dead-u1 barrier keeps `t` live past it,
 *     so local-alloc ties the dead temp to the DYING `lbu` operand ($v0) rather
 *     than to t ($a0) - the `addu $v0,$a0,$v0` vs `addu $a0,$a0,$v0` residual.
 *
 * ==========================================================================
 * DECLARATION SURFACE (grepped over the WHOLE TU + engine_core.h in one pass)
 * ==========================================================================
 *  - Signature is the TU's CANONICAL one:
 *      ov_SC02_028_jr_8017D898.c:4089
 *        extern void func_801833F0(void *a0, void *a1, u32 *a2, u32 *a3);
 *    The byte-true body wants (s32, s32, u16 *, u32 *); per §73 / idiom 9 the
 *    DECLARATION is left alone and every disagreement is a CAST AT THE USE
 *    SITE -- `(s32)ent`, `(s32)spr`, `((u16 *)q)[k]`, and the q biv step is
 *    `q = (u32 *)((s32)q + 4)`.  Byte-neutral: verified MATCH before and after.
 *  - `extern u8 *D_800A5E60;` is function-scope, identical to the TU's own
 *    function-scope decl at line 2818.  engine_core.h:12926 declares it
 *    `extern s32` but only INSIDE the DEFINE_func_8013AB54() macro body
 *    (function scope), and that macro is NOT expanded in this TU - checked.
 *  - PTag_/Ft4_/Drm_/ADDPRIM_/SR3_801833F0 do not appear anywhere in the TU
 *    or in engine_core.h.
 *  - The function is a LEAF (no jal), so there is no callee decl surface.
 */
#include "common.h"




#define ADDPRIM_801833F0(o, p)                                                 \
    (((PTag_801833F0 *)(p))->b.addr = ((PTag_801833F0 *)(o))->b.addr,              \
     ((PTag_801833F0 *)(o))->b.addr = (u32)(p))

/* lhu / sll 16 / sra 19 : signed 13-bit field held at bit 3 of a u16 */
#define SR3_801833F0(a) (((s32)(*(u16 *)(a) << 16)) >> 19)

void func_801833F0(void *ent, void *spr, u32 *q, u32 *ot)
{
    extern u8 *D_800A5E60;
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    POLY_FT4 *poly;
    DRM *dm;
    s32 vtx;
    u32 flags;
    s32 tp, abr, code, shift;
    u16 x;
    u32 y;
    s32 tpage, clut, cy;
    s32 su, sv, uu, vv;
    u16 fl;
    s32 i, m;
    u32 b;

    poly = (POLY_FT4 *)D_800A5E60;
    fl = *(u16 *)((s32)ent + 0x1E) & 0x8000;
    flags = CAST_WIDTH(u32, (s32)ent, 4);
    tp = (flags >> 24) & 3;
    shift = 2 - tp;
    x = CAST_SIGN(u16, (s32)ent, 0x28) + (*(s16 *)((s32)spr + 4) >> shift);
    y = ((Unkstruct_800B5BD8 *)ent)->head.unk28.w.unk2A.u + *(u16 *)((s32)spr + 6);
    vtx = ((Unkstruct_800B5BD8 *)ent)->head.unk20.s;
    D_800A5E60 += 0xF0;
    if (flags & 0x40000000) {
        code = 0x2E;
        abr = (flags >> 28) & 3;
    } else {
        code = 0x2C;
        abr = 1;
    }
    tpage = (tp << 7) | (abr << 5) | ((y & 0x100) >> 4) | ((x & 0x3C0) >> 6) |
            ((y & 0x200) << 2);
    b = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk27.u;
    cy = (b + 0x100) << 6;
    if (b < 0xE0) {
        clut = cy | 0x16;
    } else {
        clut = cy | 0x10;
    }
    {
        s32 t = ((x - ((tpage & 0xF) << 6)) << shift) +
                (*(u16 *)((s32)spr + 4) & ((1 << shift) - 1));
        su = t + zr;
        __asm__ __volatile__("" ::"r"(t + *(u8 *)((s32)spr + 2) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        __asm__ __volatile__("" ::"r"(t));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
    }
    y = y & 0xFFFF;
    if (tpage & 0x10) {
        sv = y - 0x100;
    } else {
        sv = y + zr;
    }
    __asm__ __volatile__("" ::"r"(sv + *(u8 *)((s32)spr + 3) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    i = 1;
    uu = su;
    vv = sv;
    for (; i < 13; i += 2, poly++) {
        s32 k = (i - 1) * 4;
        __asm__ __volatile__("" ::"r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        setlen(poly, 9);
        poly->code = code;
        poly->tpage = tpage;
        poly->u2 = su;
        poly->v2 = sv;
        poly->u0 = SR3_801833F0(vtx + k + 0x10) + uu;
        poly->v0 = SR3_801833F0(vtx + k + 0x12) + vv;
        poly->u1 = SR3_801833F0(vtx + i * 4 + 0x10) + uu;
        poly->v1 = SR3_801833F0(vtx + i * 4 + 0x12) + vv;
        /* k2 is recorded as a giv HERE, AFTER the u1/v1 mem giv - see (1). */
        {
            s32 k2 = (i + 1) * 4;
            poly->u3 = SR3_801833F0(vtx + k2 + 0x10) + uu;
            poly->v3 = SR3_801833F0(vtx + k2 + 0x12) + vv;
        }
        poly->clut = clut;
        __asm__ __volatile__("" ::"r"(i), "r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        poly->r0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk24.u;
        poly->g0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk25.u;
        poly->b0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk26;
        poly->x0 = ((u16 *)q)[i * 2];
        poly->y0 = ((u16 *)q)[i * 2 + 1];
        poly->x1 = ((u16 *)q)[i * 2 + 2];
        poly->y1 = ((u16 *)q)[i * 2 + 3];
        poly->x2 = ((u16 *)q)[0];
        poly->y2 = ((u16 *)q)[1];
        poly->x3 = ((u16 *)q)[i * 2 + 4];
        poly->y3 = ((u16 *)q)[i * 2 + 5];
        if (fl != 0) {
            ADDPRIM_801833F0(&ot[*(s32 *)((s32)q + 0x34 + (i >> 1) * 4)], poly);
        } else {
            ADDPRIM_801833F0(ot, poly);
        }
    }
    poly[-1].x3 = ((u16 *)q)[2];
    poly[-1].y3 = ((u16 *)q)[3];
    poly[-1].u3 = su + SR3_801833F0(vtx + 0x10);
    poly[-1].v3 = sv + SR3_801833F0(vtx + 0x12);

    if (flags & 0x40000000) {
        dm = (DRM *)poly;
        if (fl != 0) {
            m = 0;
            D_800A5E60 += 0x30;
            do {
                m++;
                setlen(dm, 1);
                dm->code0 = (abr << 5) | 0xE100000A;
                ADDPRIM_801833F0(&ot[*(volatile s32 *)((s32)q + 0x34)], dm);
                q = (u32 *)((s32)q + 4);
                dm++;
            } while (m < 6);
        } else {
            dm->code0 = (abr << 5) | 0xE100000A;
            D_800A5E60 += 8;
            setlen(dm, 1);
            ADDPRIM_801833F0(ot, dm);
            /* Zero-byte live-range stretch: puts vtx's allocno priority at
             * 1232, inside the (1228, 1296) window - see (2).  Placement is
             * load-bearing; do not move this statement. */
            __asm__ __volatile__("" ::"r"(vtx));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        }
    }
}


void func_80183910(void) {
}

void func_80183918(void) {

    s16 *p = &D_801D3294;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_8018393C — cookbook §71 (sibling-first).
 * func_801839DC is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_801839DC(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_80183AF8 (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
 * lh+6 => the sp+0x10 local is a 4 x s16 record.
 *
 * Two levers took it 32 -> 2 -> 0 (match_one MATCH, rtu_match MATCH):
 *  1. LENGTH-DRIFT (-2, cookbook §78): writing `sp10.unk2 = i * 0x100`
 *     leaves gcc-2.7.2 recomputing `sll v0,s1,8` instead of building the
 *     strength-reduced giv, so only s0..s3 get saved and the frame is two
 *     instructions short.  An EXPLICIT accumulator (`ang += 0x100`) forces
 *     the second callee-saved register ($s2) and restores sw/lw $s4.
 *  2. REGALLOC-PERM $s1>$s2 (cookbook §3-T2, source order drives emission):
 *     `ang = 0;` on its own line before the loop emits the $s2 zero-init
 *     FIRST.  Folding it into the for-init (`for (i = 0, ang = 0; ...)`)
 *     puts $s1's zero-init first, which is the target order.
 */

void func_8018393C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_8018393C sp10;
    s32 i;
    s32 ang;

    func_801839DC(arg0, 0x1000, 0);
    sp10.vx = (u16)((Unkstruct_8018393C *)arg3)->vx;
    sp10.vz = (u16)((Unkstruct_8018393C *)arg3)->vy;
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_80183AF8(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}

    void func_801839DC(s32 arg0, s32 arg1, s32 arg2) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
        D_801D328C = ((DVECTOR *)arg0)->vx;
        D_801D328E = CAST_ALIAS(u16, (s32)arg0, 0x2);
        D_801D3290 = arg1;
        D_801D3292 = arg2;
    }

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80183A0C(s32 a0) {

    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801D328C = sxy[0];
    D_801D328E = sxy[1];
}

    void func_80183A84(s32 arg0) {
        *(s16 *)((s32)&D_801D3292 + 0x0) += arg0;
    }




void func_80183AA0(void* a0, void* a1, void* a2)
{
    s32 v0 = func_80183BCC();
    if (v0 >= 0) {
        func_80183AF8(v0, (Rec_8018A6A4_8018393C *)a0, a1, a2);
    }
}



/* func_80183AF8 — SPLICE RECONCILE (bytes unchanged from the s6h draft).
 *
 * THREE in-TU collisions, all fixed without touching an emitted instruction
 * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c):
 *
 * (1) memcpy — cookbook §2959 / the sibling note at TU L3742.  The TU declares
 *     memcpy THREE times: L81 + L1518 with the builtin-compatible signature
 *     (void*, const void*, unsigned) and then L1524 as
 *     `extern void *memcpy(void *dst, void *src, s32 n);`.  L1524 disagrees with
 *     gcc's built-in, so duplicate_decls "throws away the built-in" (warning only,
 *     because the old decl was still DECL_BUILT_IN) and installs a PLAIN function
 *     decl.  Two consequences at the splice point (L3635):
 *       a. my own builtin-shaped redeclaration now conflicts with a plain decl —
 *          hard error ("conflicting types for `memcpy'", :3637 vs :1524);
 *       b. even if it compiled, the identifier `memcpy` is no longer a builtin
 *          here, so both copies would lower to `jal memcpy` — but the TARGET
 *          bytes are the INLINE block move (lwl 3 / lwr 0 / swl / swr, no jal).
 *     Fix = do not name memcpy at all: a 4-byte STRUCT ASSIGN through an
 *     ALIGN-1 struct (u8 x4).  That is exactly the sibling func_8018ADA8 lever
 *     in this same TU (TU L3736-3744, cookbook §48-C2): align 1 routes
 *     mips.c expand_block_move, which copy_addr_to_reg's the source into one
 *     held register -> the identical lwl/lwr + swl/swr pair, zero memcpy ref.
 *     The typedef is BLOCK-scoped so it cannot collide with the TU's own
 *     block-scoped `V4` at L3758.
 *
 * (2) func_80183AF8 itself — the TU prototypes it at L3570 as
 *     `extern void func_80183AF8(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_80183AF8") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_801D3294 / rand — declared VERBATIM as the TU already has them
 *     (D_801D3294: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_80183AF8");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801D3294);

    ((Unkstruct_80183AF8 *)s1)->unk0 = (u16)((Unkstruct_80183AF8_2 *)a1)->vx;

    *(B4_80183AF8 *)((u8 *)s1 + 6) = *(B4_80183AF8 *)a2;
    ((Unkstruct_80183AF8 *)s1)->unk9 = 0;

    *(B4_80183AF8 *)((u8 *)s1 + 10) = *(B4_80183AF8 *)a3;
    ((Unkstruct_80183AF8 *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = (u16)((Unkstruct_80183AF8_2 *)a1)->vy;
    ((Unkstruct_80183AF8 *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((Unkstruct_80183AF8_2 *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_80183AF8 *)s1)->unk4.u = (s16)v0;

    v0 = ((Unkstruct_80183AF8_2 *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_80183AF8 *)s1)->unk4.u;
        ((Unkstruct_80183AF8 *)s1)->unk9 = 1;
        ((Unkstruct_80183AF8 *)s1)->unk4.u = 0;
        ((Unkstruct_80183AF8 *)s1)->unkD = (u8)v1;
    }
}




s32 func_80183BCC(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801D3294 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_80183C08(s32 a0, s32 a1) {

    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801D3294);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_80183C54 — 16-entry table walk, stride 0xE, over D_801D3294.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_801D3294; s16 *p = &D_801D3294; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

void func_80183C54(void) {

    s16 *p = &D_801D3294;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_80183D30(i);
            switch (((Unkstruct_80181970 *)p)->unk9) {
            case 1:
                if (((Unkstruct_80181970 *)p)->unk4.s < ((Unkstruct_80181970 *)p)->unkD) {
                    ((Unkstruct_80181970 *)p)->unk4.s = ((Unkstruct_80181970 *)p)->unk4.s + 8;
                } else {
                    ((Unkstruct_80181970 *)p)->unk9 = 0;
                }
                break;
            case 2:
                t = ((Unkstruct_80181970 *)p)->unk4.s;
                if (t != 0) {
                    t -= 0x10;
                    ((Unkstruct_80181970 *)p)->unk4.s = t;
                    if (t > 0) {
                        break;
                    }
                }
                *p = 0;
                break;
            }
        }
        i++;
        p = (s16 *)((s32)p + 0xe);
    } while (i < 0x10);
}



/* func_80183D30 — draws one entry of the 16-slot D_801D3294 particle table:
 * bump-allocates a 0x1C-byte GPU packet out of D_800A5E60, fills it from the
 * table entry, runs two RotMatrixZ/ApplyMatrixSV passes to place the two
 * endpoints, then link-ins the packet into the current double-buffer's OT
 * (the PSY-Q `addPrim` macro pair) and calls func_80016638.
 *
 * STATUS: byte-MATCH, 177/177 instructions (match_one standalone AND spliced
 * into the real TU — the in-TU compile adds ZERO new cc1 diagnostics over the
 * unmodified TU baseline).
 *
 * ---------------------------------------------------------------------------
 * LEVERS (each byte-checked against asm/.../func_80183D30.s)
 *
 *  §48  STRUCT ASSIGN, not a hand-rolled temp copy.  `m = D_800AE620;` on a
 *       32-byte aggregate routes expr.c move_by_pieces, which emits the exact
 *       lw/lw/lw + sw/sw/sw (x2) + lw/lw + sw/sw grouping AND picks the
 *       target's registers ($a2 = source address, $v0/$v1/$a1 = carriers), and
 *       keeps the arg0*14 allocator chain OUT of the copy.  The manual
 *       three-temp form (DEFINE_func_8012B4B8, engine_core.h L29487) emits the
 *       same instruction MIX but a different allocation (+60 mismatches).
 *
 *  §21/T6  The double-buffer index guess_g_DoubleBufferIndex is read at ALL THREE use sites
 *       (three `lhu`s off ONE materialised `la`).  A PLAIN read is CSEd down to
 *       two AND keeps -G0 symbol addressing (lui+lhu per read, +1 insn); a
 *       POINTER local gives the `la` but lets cse fold the third read.  The
 *       `volatile u16 *` pointer local reproduces BOTH properties and leaves
 *       the TU's own `extern s16 guess_g_DoubleBufferIndex;` untouched.
 *
 *  T6   The OT base is bound to an s32 local (`ot`) so the tag read/write keep
 *       the `0x40($v1)` displacement form instead of folding into the pointer.
 *
 *  L4   `mp`, a pointer local bound to &m, is what puts the matrix address in a
 *       callee-saved register ($s2) and turns each argument setup into a move;
 *       passing the array directly re-materialises `addiu $aN,$sp,0x10` at
 *       every call site and drops $s6 from the frame entirely.
 *
 *  S1   `t = *(u16 *)ent;` is hoisted ABOVE the two `sh $zero` stores — the
 *       sp-relative stores are not disambiguated from the $s0-based load, so
 *       only SOURCE ORDER moves it (4 mismatches).
 *
 *  T-form  `u16 bx/by` (not s32) is what makes `addu $v0,$s3,$v0` come out with
 *       the accumulator first; through s32 locals combine canonicalises the
 *       zero_extend into operand 0 and both adds emit reversed.
 *
 *  §83c-inverse  FRAME: 0x70 = 16 args + 56 declared vars + 32 saved regs + an
 *       8-byte COMPILER TEMP that gcc allocates for the two `symbol+register`
 *       memory references (both D_800A651C).  So the DECLARED locals must total
 *       56, not 60: m(32)@0x10, sv(8)@0x30, out(8)@0x38, v(8)@0x40 — the third
 *       word of the vector handed to func_8004901C (sp+0x48) lands INSIDE that
 *       compiler temp.  `s32 v[3]` gives a 0x78 frame and 19 extra mismatches.
 *       Do NOT invent a dead local to reach the frame size.
 *
 * ---------------------------------------------------------------------------
 * THE TWO RESIDUAL CLUSTERS AND WHAT ACTUALLY CLOSED THEM
 * (both are gcc-2.7.2-map/sched.md §1 rule 7 "BIRTHING BOOST" + rule 5(b)
 *  "potential hazard"; diagnosed from the cc1 `-dS` ready-list trace, which
 *  names the decision verbatim: `;; insn 245 has a greater potential hazard`.)
 *
 *  (a) The three symbol loads before the first RotMatrixZ came out E4,EA,E6
 *      instead of EA,E4,E6.  `lh $a0,D_801D3292` is a single-set SET(REG,…) —
 *      the sched1 birthing boost sinks it to just before its consumer (the
 *      jal), i.e. one slot too late.  Statement order CANNOT fix this: written
 *      as a plain local the load is combined into the call's arg setup, so its
 *      LUID is the call's either way (verified: two source orders, identical
 *      bytes).  `register s32 ang __asm__("$4")` keeps the load a separate insn
 *      AT its source position — zero extra instructions, +0 bytes.
 *
 *  (b) The tail's `lw $v1,0($s1)` (`*(u32 *)p`) belongs in the load-delay slot
 *      of `lhu $a0,0($a2)`; ours landed 7 insns later with `lui $a0,0xff00`
 *      taking the slot.  sched1 trace: at T-27 the ready list is
 *      `247 (7f000001) 245 (7f000001)` — BOTH boosted — and the tie goes to the
 *      LOAD via `potential_hazard` (memory-unit users beat ALU insns), so the
 *      load is picked first = placed LAST.  TWO edits are needed and neither
 *      works alone:
 *        1. KILL the boost on the load's destination — `pv` gets a second SET
 *           from the masking statement `pv = pv & 0xFF000000;` written on its
 *           own before the store (T11 c110: this replaced the former zero-byte
 *           dead `__asm__` launder at the end of the function, byte-identical;
 *           reusing one local across BOTH addPrim halves does kill the boost
 *           but makes `pv` a 2-death GLOBAL allocno that loses $v1, §136).
 *           With the boost dead, sched1 emits the target order exactly.
 *        2. PIN `pv` to $v1 (`register u32 pv __asm__("$3")`).  Without it,
 *           local-alloc gives $v1 to the shorter, denser index quantity and
 *           `pv` lands in $a1/$t0; sched2 then re-applies rule 5(b) and undoes
 *           sched1's order.  With `pv` in $v1 the index is pushed to $a0, the
 *           0xFF000000 constant reuses $a0, and its output-dependence on the
 *           index's `sll/addu` FREEZES it after them — which is precisely the
 *           target's shape, and what makes sched2 leave sched1's order alone.
 *
 *      Pin-trim log (all re-scored): dropping the $a2 `bidx` pin — MATCH;
 *      dropping the $a3 0xFFFFFF pin — MATCH; dropping `ang` — 4 mismatches
 *      (a dead-volatile boost-kill on `ang` does NOT substitute); dropping
 *      `pv` — 11.  Two pins are the minimum found (the dead `pv` asm is gone,
 *      see 1.).
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_801D328C/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_801D3290, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_80183D30 is byte-identical.
 */

void func_80183D30(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    Blk32_8018AA98_80183D30 m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P37 S+A t17_ov_S2) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_801D3294);
    p = (u8 *)D_800A5E60;
    D_800A5E60 = (s32)p + 0x1C;

    p[3] = 6;
    p[7] = 0x32;
    p[4] = ent[6];
    p[5] = ent[7];
    p[6] = ent[8];
    p[0xC] = ent[0xA];
    p[0xD] = ent[0xB];
    p[0xE] = ent[0xC];
    p[0x14] = ent[0xA];
    p[0x15] = ent[0xB];
    p[0x16] = ent[0xC];

    ang = D_801D3292;
    bx = (u16)D_801D328C;
    by = (u16)D_801D328E;
    RotMatrixZ(ang, mp);

    ((VECTOR *)v)->vz = D_801D3290;
    v[1] = ((VECTOR *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_80183D30 *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_80183D30 *)ent)->unk2.s - (((s32)((Unkstruct_80183D30 *)ent)->unk4.u << 16) >> 17), mp);
    ApplyMatrixSV(mp, sv, out);
    *(s16 *)(p + 0x10) = bx + (u16)out[0];
    *(s16 *)(p + 0x12) = by + (u16)out[1];

    RotMatrixZ(CAST_SIGN(s16, ent, 4), mp);
    ApplyMatrixSV(mp, sv, out);
    bx += (u16)out[0];
    *(s16 *)(p + 0x18) = bx;
    by += (u16)out[1];
    *(s16 *)(p + 0x1A) = by;

    /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
    bidx = &aD800B9A02;
    pv = *(u32 *)p;
    pv = pv & 0xFF000000;
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_80183FF4(void) {

    s16 *p = &D_801D318C;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}

void func_80184018(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_80184040((s32)pv);
}



/* func_80184040 — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_801D1AA4 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_801840C8 arg0
 *   sp+0x18  s32 pv[4]   (16 bytes) -> pv[0] = copy dest, &pv[2]/&pv[3] = 0x20/0x24
 *
 * The lwl 0x3 / lwr 0x0 / swl 0x1B / swr 0x18 block move: a 4-byte struct assign
 * whose type has ALIGNMENT 1 (cookbook §48-C2).  Align 1 (not 2) is load-bearing —
 * it is what pushes the copy off the move_by_pieces path (which keeps the SYMBOL
 * in the address and emits a fresh `lui $at,%hi` per reference) onto mips.c
 * expand_block_move, which copy_addr_to_reg's the source address into ONE held
 * register first -> `lui $a1,%hi; addiu $a1,$a1,%lo; lwl 3($a1); lwr 0($a1)`.
 * A {u16,u16} (align 2) struct compiles to the same opcode sequence but with the
 * folded-symbol addressing: 4 mismatches.  Struct assign, NOT memcpy (memcpy
 * byte-matches in isolation but lowers to `jal memcpy` in any TU that declares
 * it — §2959).
 *
 * All four callee prototypes are copied VERBATIM from this TU (SetRotMatrix /
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_801840C8 from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_801D1AA4 appears nowhere else in the TU.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80184040(s32 a0) {
    u16 sxy[4];
    s32 pv[4];

    *(V4_80184040 *)pv = D_801D1AA4;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_801840C8(sxy, pv, 0x10, 0x18);
}

extern void func_80184268(s32 a0, s16 a1, u16 a2);

void func_801840C8(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_80184134(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_80184268(i, j, arg3);
    }
}





void func_80184134(void *a0, void *a1, s16 a2) {

    if (a0 != NULL) {
        D_801D3180 = ((DVECTOR *)a0)->vx;
        D_801D3182 = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_801D3180 = 0;
        D_801D3182 = 0;
    }

    D_801D3188 = ((CVECTOR *)a1)->r;
    D_801D3189 = ((CVECTOR *)a1)->g;
    D_801D318A = ((CVECTOR *)a1)->b;
    D_801D3184 = (u32)a2 << 16;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801841A4(s32 a0) {

    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801D3180 = sxy[0];
    D_801D3182 = sxy[1];
}

extern void func_80184268(s32 a0, s16 a1, u16 a2);

void func_8018421C(s32 a0, s32 a1) {
    s32 result = func_80184384();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_80184268(result, ext_a0, (u16)a1);
    }
}



/* func_80184268 — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_801D318C.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_801D318C : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_801D3186 : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_80184268(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_80184268");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_801D3186[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_80184268 *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_80184268 *)((s32)&D_801D318C + (a0 << 4));

    rad = a2;
    rad = a2 + (rand() % (rad >> 2) - (rad >> 3));

    ang = a1 + (rand() & 0x3f) - 0x20;
    p->f6 = ang;

    m = rad;
    t8 = (rcos(p->f6) * m) >> 12;
    tC = (rsin(p->f6) * m) >> 12;
    p->f8 = t8 << 16;
    p->fC = tC << 16;

    p->f0.s = (rand() & 0xf) + 0x10;
    p->f2 = m << 6;
    p->f4.s = (s32)D_801D3186[0] * 64;
}




s32 func_80184384(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801D318C + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_801843C0 — the 16-slot particle/effect stepper over D_801D318C[16]
 * (0x10-byte records; slot 0 = the `active` u16 that func_8018AD5C clears and
 * func_8018B0EC scans).  Layout used here, all as byte-offsets off ONE walked
 * base pointer:
 *   +0x0 u16 active   +0x2 s16 angle   +0x4 u16 dangle
 *   +0x6 s16 dir      +0x8 s32 x       +0xC s32 z
 *
 * IV shape (cookbook §3-Giv / gcc-map L1): the target has ONE biv (the walked
 * base, kept alive by the bare +0x0 accesses, which find_mem_givs excludes from
 * giv formation) plus ONE combined DEST_ADDR giv anchored at base+2
 * (`addiu $s1, $s2, 0x2`).  combine_givs takes g1 from the list HEAD and
 * record_giv PREPENDS, so *the last-emitted offset reference anchors*: the
 * `+= dangle` statement (which ends on a +0x2 store) must therefore come LAST
 * in the body.  Written before the two s32 updates it anchors at base+0xC
 * instead -> 14 mismatched immediates.
 *
 * Both rsin/rcos products are computed BEFORE any store because gcc-2.7.2's
 * sched.c makes every mem ref depend on last_function_call — a store emitted
 * between the two `jal`s could not have floated below the second one.
 *
 * `i++` precedes the pointer bump in the for-increment: that emission order is
 * what puts `addiu $s4,$s4,1` ahead of the giv's `addiu $s1,$s1,0x10` (the
 * biv's own bump then fills the branch delay slot).
 *
 * rcos / rsin keep this TU's file-scope prototypes verbatim
 * (L2197-2198, `s32` param) — the s16 field is sign-extended at the call site
 * by the `lh`, so the narrower m2c-style `s16` prototype is not needed (§17a-1).
 * D_801D318C uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

void func_801843C0(void) {

    extern s16 D_801D3186;

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_801D3186;
    p = &D_801D318C;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_801844D4(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}



/* func_801844D4 — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_801D318C[a0] record, projects the
 * four corner offsets into the packet, then links the packet into the OT.
 *
 * Byte-verified levers (all three were needed; each is worth 8-31 insns):
 *
 *  A. THE OT LINK IS THE libgpu P_TAG BITFIELD, NOT HAND-MASKING.  Writing
 *     `*(u32*)q = (*(u32*)q & 0xFF000000) | (ot & 0xFFFFFF)` is byte-correct
 *     arithmetic but gives the WRONG register assignment (16 mismatches: the
 *     0xFFFFFF / 0xFF000000 / &guess_g_DoubleBufferIndex pseudos land in a0/a2/a3 permuted,
 *     and the `lw $v1,0($s3)` gets serialised behind the index load).  The
 *     `unsigned addr:24; unsigned len:8` bitfield insert reproduces both the
 *     allocation and the schedule exactly.  This is just `addPrim(ot, q)`.
 *
 *  B. THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`), NOT
 *     `*(s32*)((u8*)&D_800A651C + i*20)`.  With the pointer-arith spelling gcc
 *     allocates a phantom 8-byte stack temp that is never referenced, pushing
 *     the frame from 0x68 to 0x70 (cookbook D6 in reverse: the frame is too
 *     BIG).  The temp only appears when the SAME lookup expression occurs in
 *     two statements; the ARRAY_REF form (engine_core.h `OtBlk`) kills it.
 *
 *  C. THE LAST ApplyMatrixSV RECOMPUTES THE MATRIX ADDRESS.  The first four
 *     matrix arguments come out of $s4 (`addu $aX,$s4,$zero`), but the fifth is
 *     `addiu $a0,$sp,0x10`.  cse.c cannot be talked out of folding a fifth
 *     `&m` into the existing pseudo: the conditional above it is a
 *     "branch around a block", so cse_end_of_basic_block EXTENDS the basic
 *     block through the join label (status AROUND) and the equivalence class
 *     for (plus fp 16) is still live.  Every source-level attempt to break it
 *     (pointer local, `mp = m` in the skipped arm, a §21 zero-byte re-tie,
 *     do{}while(0) loop notes) either changed nothing or cost 3 insns by
 *     turning the pointer into a two-def global allocno.  Pinning a reader to
 *     $sp makes the expression `(plus (reg 29) 16)` — a different rtx from
 *     `(plus (reg fp) 16)`, so cse never looks it up, and the single-use pseudo
 *     is folded by combine into the one `addiu` the target has.
 *
 *  The svp/outp block around the FIRST ApplyMatrixSV is load-bearing too:
 *  removing it costs 6 insns and two extra callee-saved registers.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

/* 0x10-byte-stride record table at D_801D318C (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_801844D4(s32 a0) {

    extern u8 *D_800A5E60;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_801844D4 *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_801844D4 *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_801844D4 *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_801844D4 *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_801844D4 *)q)->unk4.v0.unk4 = D_801D3188;
    ((Unkstruct_801844D4 *)q)->unk4.v0.unk5 = D_801D3189;
    ((Unkstruct_801844D4 *)q)->unk4.v0.unk6 = D_801D318A;

    p = (Rec_8018B23C_801844D4 *)((s32)&D_801D318C + (a0 << 4));
    x = p->f8.i.hi + (u16)D_801D3180;
    y = p->fC.i.hi + (u16)D_801D3182;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_801844D4_4 *)p)->f2;
    scale[1] = ((Unkstruct_801844D4_4 *)p)->f2;
    scale[2] = ((Unkstruct_801844D4_4 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_801844D4_3 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801844D4 *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_801844D4 *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_801844D4 *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_801844D4 *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_801844D4 *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_801844D4 *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_801844D4_3 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801844D4 *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_801844D4 *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_801844D4 *bp = (Bidx_8018B23C_801844D4 *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->f].a[0x10], q) */
        ((PTag_8018B23C_801844D4 *)q)->b.addr =
            ((PTag_8018B23C_801844D4 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_801844D4 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_801A71B4 / D_801A71DC / D_801A7204 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_801A722C is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_801847B8(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_801847B8 p1;
    V4_8017FAC0_801847B8 p2;
    s32 i;
    s32 t;
    s32 y;
    s32 ret;

    t = CAST_SIGN(s16, a0, 0xA) + 0x20;
    y = *(s16 *)&guess_g_PlayerPosY - t;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    p1.vy = y;
    p2.vy = y;

    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A71B4[i];
        p1.vz = D_801A71B4[i + 1];
        p2.vx = D_801A71B4[i + 2];
        p2.vz = D_801A71B4[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A71DC[i];
        p1.vz = D_801A71DC[i + 1];
        p2.vx = D_801A71DC[i + 2];
        p2.vz = D_801A71DC[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A7204[i];
        p1.vz = D_801A7204[i + 1];
        p2.vx = D_801A7204[i + 2];
        p2.vz = D_801A7204[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_801A722C[CAST_SIGN(u16, a0, 0x2)](a0);

    ret = func_8012BD14(a0);
    if (ret > 0x3FFFF) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        func_8002D59C(4, 0x609, CAST_SIGN(u16, a0, 0x70));
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
            func_8002D59C(0x609, ((0x40000 - ret) * 127) / 0x40000 | 0x1000,
                          CAST_SIGN(u16, a0, 0x70));
        }
    }
}



/* func_80184A50 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801A7278 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_80184A50(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_80184A50 unused[2];
    V4_8017FD58_80184A50 pos;
    V4_8017FD58_80184A50 tmp;
    V4_8017FD58_80184A50 dst;
    Ent_8017FD58_80184A50 *p;
    Ent_8017FD58_80184A50 *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_80184A50 *)arg0;
    D_801A7278[p->unk2.u](p);
    e = (Ent_8017FD58_80184A50 *)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x12C) {
            pos.vx = e->unk4.i.hi.u;
            pos.vy = e->unk8.i.hi.u;
            pos.vz = e->unkC.i.hi.u;
            ang = func_8012B6D4((s16 *)&p->unk4.i.lo, (s16 *)&e->unk4.i.lo);
            if (p->unk64->unkFC.s < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            pos.vx -= rsin(ang) >> 8;
            pos.vz -= rcos(ang) >> 8;
            tmp.vx = e->unk4.i.hi.u;
            tmp.vy = e->unk8.i.hi.u;
            tmp.vz = e->unkC.i.hi.u;
            dst = tmp;
            if (func_80135888(p->unk20.val, p->unk58.s, (s32)&pos, (s32)&dst) != 0) {
                e->unk4.i.hi.u = pos.vx;
                e->unkC.i.hi.u = pos.vz;
            }
        }
    }
}
