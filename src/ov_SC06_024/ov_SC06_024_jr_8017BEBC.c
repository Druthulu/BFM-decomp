#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_024.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
/* canonical TU type (engine_core) — read via *(u16*) cast */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800D23D0(void *a0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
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

#define SHARED_FN func_8017CD9C
#define SHARED_SLOT D_801939DC
#define SHARED_SLOT_B D_80193B1C
#define SHARED_SLOT_C func_8017D7D4
#include "../shared/ov/set_801274C8_pair_3C00000_0.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017CDE4(void)
{
    func_8002931C(0x3C00000);
    D_801274C8 = D_80193B80;
    D_801274CC = D_80193BE4;
    func_8017D7D4(1);
}

#define SHARED_FN func_8017CE2C
#define SHARED_SLOT D_8019327C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CE68
#define SHARED_SLOT func_8017D0D8
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CEAC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CED0
#define SHARED_SLOT func_8017D100
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF10
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF8C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFAC
#define SHARED_SLOT D_80193290
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CFE8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D05C
#define SHARED_SLOT D_8019329C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D098
#define SHARED_SLOT func_8017D128
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D0D8
#define SHARED_SLOT D_801932A8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D100
#define SHARED_SLOT D_801932B4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D128
#define SHARED_SLOT D_801932C8
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017D150(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D34C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D34C(((u8 *)guess_g_MainCamera));
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017D1EC(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D34C, 0x1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D34C(((u8 *)guess_g_MainCamera));
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017D288(void) {
    func_8014C6AC();
    guess_SetMainCameraHandler((s32)func_8017D34C, 0x2);
    func_8017D34C(((u8 *)guess_g_MainCamera));
}

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017D34C(Unkstruct_80126948 *a0);

void func_8017D2C8(void)
{
    func_8014C6C0();
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D34C, 0);
}

#define SHARED_FN func_8017D34C
#define SHARED_SLOT D_801932D4
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017D388(s32 a0) {


    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D388 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D388 sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801932E0[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] */
    v1 = sp10.vx;
    if (v1 < -0xF80) {
        sp10.vx = -0xF80;
    } else if (v1 < 0x941) {
        /* v1 stays unchanged */
    } else {
        sp10.vx = 0x940;
    }

    /* Clamp sp10.v[2] */
    v0 = sp10.vz;
    if (v0 < -0x100) {
        sp10.vz = -0x100;
    } else if (v0 < 0x481) {
        /* v0 stays unchanged */
    } else {
        sp10.vz = 0x480;
    }

    func_8017D63C(a0, &sp10.vx);
}



void func_8017D474(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D474 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D474 sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801932E4[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] */
    v1 = sp10.vx;
    if (v1 < -0xF50) {
        sp10.vx = -0xF50;
    } else if (v1 < -0xEAF) {
        /* v1 stays unchanged */
    } else {
        sp10.vx = -0xEB0;
    }

    /* Clamp sp10.v[2] */
    v0 = sp10.vz;
    if (v0 < 0x900) {
        sp10.vz = 0x900;
    }

    func_8017D63C(a0, &sp10.vx);
}




void func_8017D550(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D474 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D474 sp10;
    u8 t;
    s16 v0, v1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801932E8[t];
    }
    sp10 = guess_g_CameraFollowPos;

    /* Clamp sp10.v[0] */
    v1 = sp10.vx;
    if (v1 < -0xF80) {
        sp10.vx = -0xF80;
    } else if (v1 < 0x941) {
        /* v1 stays unchanged */
    } else {
        sp10.vx = 0x940;
    }

    /* Clamp sp10.v[2] */
    v0 = sp10.vz;
    if (v0 < 0x43E) {
        sp10.vz = 0x43E;
    } else if (v0 < 0x481) {
        /* v0 stays unchanged */
    } else {
        sp10.vz = 0x480;
    }

    func_8017D63C(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D63C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC06_024 objdump */
int func_8017D7D4(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_801932EC + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

void func_8017D804(s32 a0) {
    D_80193514[CAST_SIGN(u16, a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8017E8F8(a0);
        func_8017F4FC((void *)a0);
        if (func_8012BDBC(a0, 0x200) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C |= 0x4000;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C &= 0xBFFF;
        }
    }
}

void func_8017D89C(s32 param_1) {
    s32 s1;
    s32 p;
    s32 i;
    s32 j;
    s32 v;
    s32 o;
    u8 *s0;

    if (guess_InitActorModel(param_1, &D_80193304) != 0) {
        func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(param_1, &D_801AA430);
        s1 = (s32)guess_AllocSpriteObjectHigh();
        if (s1 != 0) {
            s0 = &D_80193470;
            ((Unkstruct_801202A0 *)param_1)->unkD4.p = s1;
            guess_InitObjectKind6(s1, s0);
            *(s16 *)(s1 + 0x18) = 0x400;
            *(s16 *)(s1 + 0x1A) = 0x400;
            *(u16 *)(s1 + 0x2C) = 0xC010;
            *(s32 *)(s1 + 4) |= 0xD0000000;
            *s0 = 0x20;
            D_80193471 = 0x20;
            D_80193472 = 0x20;
        }
        s1 = (s32)guess_AllocSpriteObjectHigh();
        if (s1 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = s1;
            guess_InitObjectKind6(s1, &D_801934B0);
            *(s16 *)(s1 + 0x18) = 0x555;
            *(s16 *)(s1 + 0x1A) = 0x555;
            *(s32 *)(s1 + 4) |= 0xD0000000;
        }
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_024_8017D804.unkAE = -1;
        CAST_WIDTH(s16, param_1, 0xD0) = 0xC0;
        *(s16 *)(param_1 + 0xCE) = 0xC0;
        CAST_WIDTH(s16, param_1, 0xCC) = 0xC0;
        *(s16 *)(param_1 + 0xD2) = -2;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = param_1 + 0xCC;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
        p = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk20.s + 0xC;
        i = 3;
        do {
            *(s16 *)(p + 6) = 0;
            p += 0xC;
        } while (--i >= 0);
        func_80128D60(0, D_801E1120, &D_80193438);
        *(s32 *)D_801E1128 = D_801AA37C[0];
        D_801E112C = D_801AA394;
        i = 0;
        do {
            o = i << 3;
            j = i + 1;
            v = *(s32 *)((s32)D_801AA37C + (j << 2));
            *(s32 *)((s32)D_801E1134 + o) = 0;
            *(s32 *)((s32)D_801E1130 + o) = v;
            i = j;
        } while (i < 5);
        D_801E1158 = 5;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
    }
}

void func_8017DA9C(s32 a0) {
    s32 v0 = func_8012BE54(a0);
    if (v0 <= 0x23FFF) {
        *(s16 *)(a0 + 0x34) = 0;
        *(s16 *)(a0 + 0x2) = 2;
    }
}

void func_8017DAE0(s32 param_1)
{
    s32 *p;

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 0:
        func_80128D60(0, D_801E1120, &D_80193418);
        ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0x3C;
        /* fall through */
    case 1:
        p = D_801E1120;
        func_80128DB4(0, p);
        if (guess_TickWaitTimer(param_1) != 0) {
            func_80128D60(0, p, &D_801933F8);
            ((Unkstruct_801202A0 *)param_1)->unk34 = ((Unkstruct_801202A0 *)param_1)->unk34 + 1;
        }
        return;
    case 2:
        if (func_80128DB4(0, D_801E1120) == 1) {
            func_80128D60(0, D_801E1120, &D_80193338);
            ((Unkstruct_801202A0 *)param_1)->unk2 = 5;
            ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
            ((Unkstruct_801202A0 *)param_1)->extE.kSC06_024_8017D804.unkAE = 0;
        }
        return;
    }
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017DBFC(s32 arg0)
{
    s32 s0;
    Unkstruct_8011DB30 *s1;
    u16 buf[16];
    u16 vec[8];

    s0 = arg0;
    switch (((Unkstruct_801202A0 *)s0)->unk34) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 & ~4;
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk100 = 0;
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk102 = 0;
        ((Unkstruct_801202A0 *)s0)->unk1C = 0;
        break;
    case 1:
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        }
        break;
    case 2:
    {
        s32 v0;
        s32 v1;
        v0 = func_8012BA10(s0, 8);
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(s16 *)(v1 + 0x12) = *(s16 *)(v1 + 0x12) + v0;
        if (func_8012BDBC(s0, 0x100) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x1E;
            ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
            guess_RequestSound(0x95A, 0);
        }
        break;
    }
    case 3:
    {
        s32 v0;
        s32 v1;
        v0 = func_8012BA10(s0, 8);
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(s16 *)(v1 + 0x12) = *(s16 *)(v1 + 0x12) + v0;
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 7;
            ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
            guess_RequestSound(4, 0x95A);
        }
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk102 = CAST_SIGN(u16, s0, 0x102) + 0x10;
        func_8017EADC(s0);
        break;
    }
    case 4:
    {
        s32 v0;
        s32 v1;
        s1 = func_80132EF4(&guess_g_PlayerActor, 0x5B);
        if (s1 != 0) {
            v0 = ((Unkstruct_801202A0 *)s0)->unk1C;
            v1 = s1->unk20.val;
            *(s16 *)(v1 + 0x1A) = v0 << 12;
            *(s16 *)(v1 + 0x18) = v0 << 12;
            s1->unk8.i.hi.u = s1->unk8.i.hi.u - 0x30;
            if (((Unkstruct_801202A0 *)s0)->unk1C == 7) {
                guess_RequestSound(0x95B, 0);
            }
        }
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk102 = 0;
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x1E;
            ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
            func_80128D60(0, D_801E1120, D_80193378);
            *(s32 *)((s32)((Unkstruct_801202A0 *)s0)->unkD4.p + 4) &= 0x7FFFFFFF;
            D_80193470 = 0x20;
            D_80193471 = 0x20;
            D_80193472 = 0x20;
        }
        break;
    }
    case 5:
    {
        u8 *p = &D_80193470;
        *p = *p + 7;
        D_80193471 = D_80193471 + 7;
        D_80193472 = D_80193472 + 7;
        if (guess_TickWaitTimer(s0) != 0) {
            func_80128D60(0, D_801E1120, D_801933B8);
            ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
            guess_RequestSound(0x95C, 0);
        }
        break;
    }
    case 6:
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk102 = CAST_SIGN(u16, s0, 0x102) + 0x18;
        if ((((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 & 4) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x20;
            ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        }
        func_8017EC4C(s0);
        break;
    case 7:
    {
        s32 v1;
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk102 = CAST_SIGN(u16, s0, 0x102) + 0x18;
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 0x60;
            ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
            v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
            if ((u32)((*(u16 *)(v1 + 0x12) & 0xFFF) - 0x501) < 0x800) {
                guess_RequestSound(0x963, 0);
                D_801E1118 = 0;
            } else {
                guess_RequestSound(0x962, 0);
                D_801E1118 = 1;
            }
        }
        func_8017EC4C(s0);
        break;
    }
    case 8:
    {
        s32 v0;
        s32 v1;
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk102 = CAST_SIGN(u16, s0, 0x102) + 0x18;
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(s16 *)(v1 + 0x12) = *(s16 *)(v1 + 0x12) + 0x80;
        v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        if (D_801E1118 != 0) {
            if ((u32)(v0 - 0x501) < 0x800) {
                guess_RequestSound(0x963, 0);
                D_801E1118 = 0;
            }
        } else {
            if ((u32)(v0 - 0x501) >= 0x800) {
                guess_RequestSound(0x962, 0);
                D_801E1118 = 1;
            }
        }
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 0xA;
            ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        }
        if ((((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 & 4) != 0) {
            s1 = func_80132EF4(s0, 0x22);
            if (s1 != 0) {
                func_8012EC04(s0, D_801E1158, buf);
                vec[0] = D_80193440[0];
                vec[1] = D_80193442;
                vec[2] = D_80193444 - 0xD0;
                guess_RotTransSVWithMatrix(buf, vec, &vec[4]);
                s1->unk34.i.lo.u = 0x3000;
                s1->unk4.i.hi.u = vec[4];
                s1->unk8.i.hi.u = vec[5];
                s1->unkC.i.hi.u = vec[6];
            }
        }
        func_8017EC4C(s0);
        break;
    }
    case 9:
    {
        s32 v0;
        s32 v1;
        u8 *p;
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk100 = CAST_SIGN(u16, s0, 0x100) + 0x18;
        if ((((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 & 4) == 0) {
            ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk102 = CAST_SIGN(u16, s0, 0x102) + 0x18;
        }
        if (guess_TickWaitTimer(s0) == 0) {
            p = &D_80193470;
            *p = *p - 0x18;
            D_80193471 = D_80193471 - 0x18;
            D_80193472 = D_80193472 - 0x18;
        }
        v0 = ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk100 - ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk102;
        if (v0 >= 0) {
            if (v0 < 0x20) {
                goto Ljoin9;
            }
            goto Lexit9;
        }
        if (((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk102 - ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk100 >= 0x20) {
            goto Lexit9;
        }
    Ljoin9:
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_024_8017D804.unk100 = CAST_SIGN(u16, s0, 0x102);
        v1 = func_8012BE54(s0);
        if (0x2FFFF < v1) {
            func_80128D60(0, D_801E1120, ((u16 *)&D_80193438));
            ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2 = 3;
        }
        ((Unkstruct_801202A0 *)s0)->unk34 = 0;
        ((Unkstruct_801202A0 *)s0)->unkD4.p->unk4.val |= 0x80000000;
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unkD8.val + 4) |= 0x80000000;
        guess_RequestSound(4, 0x95C);
        break;
    Lexit9:
        func_8017EC4C(s0);
        break;
    }
    default:
        break;
    }
    ((void (*)(s32, s32 *))func_80128DB4)(0, D_801E1120);
}

void func_8017E1F0(s32 param_)
{
    s32 s1;
    Unkstruct_8011DB30 *ent;
    s32 i;
    struct {
        s16 m[16];
        s16 out[4];
        s16 ax, ay, az;
        s16 w03;
        s16 idx;
        s16 f06;
        s16 f07;
        s16 f08;
        s32 f09;
    } frm;
    s32 *pp;
    s16 *cp;
    s32 cnt;
    s32 rnd;
    s32 cur;
    s32 ret;
    s32 idx;
    s32 tbl;
    s32 tmp;

    s1 = param_;
    switch (((Unkstruct_801202A0 *)s1)->unk34) {
    case 0:
        ((Unkstruct_801202A0 *)s1)->unk1C = 0;
        ((Unkstruct_801202A0 *)s1)->unk34 = ((Unkstruct_801202A0 *)s1)->unk34 + 1;
        func_80128D60(0, D_801E1120, &D_80193338);
        break;
    case 1:
        if (guess_TickWaitTimer(s1) != 0) {
            guess_RequestSound(0x956, 0);
            ((Unkstruct_801202A0 *)s1)->unk34 = ((Unkstruct_801202A0 *)s1)->unk34 + 1;
        }
        break;
    case 2:
        pp = CAST_SIGN(s32 *, s1, 0x20);
        pp = (s32 *)*(s32 *)((s32)pp + 0x20);
        i = 3;
        cp = (s16 *)pp + 6;
        do {
            cp[3] = CAST_SIGN(u16, s1, 0xFE);
            cp += 6;
        } while (--i >= 0);
        ((Unkstruct_801202A0 *)s1)->unkFE.h = CAST_SIGN(u16, s1, 0xFE) + 0x1E;
        if (((Unkstruct_801202A0 *)s1)->unkFE.h < 0x385) {
            break;
        }
        ((Unkstruct_801202A0 *)s1)->unkFE.h = 900;
        ((Unkstruct_801202A0 *)s1)->unk1C = 0;
        ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC06_024_8017D804.unkE0 = 0;
        ((Unkstruct_801202A0 *)s1)->unk34 = ((Unkstruct_801202A0 *)s1)->unk34 + 1;
        guess_RequestSound(4, 0x956);
        guess_RequestSound(0x957, 0);
        break;
    case 3:
        if (guess_TickWaitTimer(s1) == 0) {
            break;
        }
        tmp = D_801E1158;
        frm.w03 = 0x2D5;
        frm.f06 = 0;
        frm.f09 = 0;
        frm.f08 = 0;
        frm.f07 = 0x7FFF;
        ((Unkstruct_801202A0 *)s1)->extD.kSC06_024_8017D804.unk108 = 0;
        func_8012EC04(s1, tmp, (s32 *)frm.m);
        i = 0;
        while (i < 4) {
            guess_RotTransSVWithMatrix((s32)frm.m, (s32)&D_80193448[i * 4], (s32)frm.out);
            frm.idx = i;
            frm.ax = frm.out[0];
            frm.ay = frm.out[1];
            frm.az = frm.out[2];
            func_8012C51C(&frm.ax, s1);
            ent = func_80132EF4(s1, 0x22);
            if (ent != 0) {
                ent->unk34.i.lo.u = rand() & 1 | 0x2000;
                ((Unkstruct_800B5BD8 *)ent->unk20.val)->head.unk2C.u = 0xC006U;
                frm.out[1] = frm.out[1] - 0x20;
                ent->unk4.i.hi.u = frm.out[0];
                ent->unk8.i.hi.u = frm.out[1];
                ent->unkC.i.hi.u = frm.out[2];
            }
            i++;
        }
        guess_RequestSound(0x953, 0);
        cnt = ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC06_024_8017D804.unkE0 + 1;
        ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC06_024_8017D804.unkE0 = cnt;
        if (cnt < 2) {
            rnd = rand();
            cur = *(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12);
            idx = rnd % 4;
            tbl = cur + *(s16 *)&D_80193530[idx * 2];
            ((Unkstruct_801202A0 *)s1)->unk34 = 5;
            ((Unkstruct_801202A0 *)s1)->unk1C = 0x1E;
            D_801E111C = tbl;
        } else {
            ((Unkstruct_801202A0 *)s1)->unk1C = 0;
            ((Unkstruct_801202A0 *)s1)->unk34 = ((Unkstruct_801202A0 *)s1)->unk34 + 1;
        }
        break;
    case 4:
        if (guess_TickWaitTimer(s1) != 0) {
            ((Unkstruct_801202A0 *)s1)->unk2 = 4;
            ((Unkstruct_801202A0 *)s1)->unk34 = 0;
            guess_RequestSound(0x958, 0);
        }
        break;
    case 5:
        if (guess_TickWaitTimer(s1) != 0) {
            ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12), D_801E111C, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(s1 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s1 + 0x20))->head.unk10.w.unk12.u + ret;
            if (ret == 0) {
                ((Unkstruct_801202A0 *)s1)->unk34 = 3;
            }
        }
        break;
    }
    func_80128DB4(0, D_801E1120);
}

void func_8017E548(s32 param_1) {
    s32 i;
    char *p;
    u16 uVar1;

    p = (char *)(*(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x20) + 0xC);
    for (i = 3; i >= 0; i--) {
        *(u16 *)(p + 6) = (u16)((Unkstruct_801202A0 *)param_1)->unkFE.h;
        p += 12;
    }
    uVar1 = (u16)((Unkstruct_801202A0 *)param_1)->unkFE.h - 0x1E;
    ((Unkstruct_801202A0 *)param_1)->unkFE.h = uVar1;
    if ((s16)uVar1 < 0) {
        if (func_8012BE54(param_1) > 0x2FFFF) {
            func_80128D60(0, D_801E1120, &D_80193438);
            ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 5;
        }
        ((Unkstruct_801202A0 *)param_1)->unkFE.h = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        guess_RequestSound(4, 0x958);
        guess_RequestSound(0x959, 0);
    }
    func_80128DB4(0, D_801E1120);
}

void func_8017E61C(s32 p) {
    Unkstruct_8011DB30 *e;
    s32 m;
    s32 i;
    s32 n;
    s32 r;
    s32 v;
    s32 w;
    s32 t;
    u32 buf[4];

    switch (((Unkstruct_801202A0 *)p)->unk34) {
    case 0:
        func_80128D60(0, D_801E1120, &D_80193418);
        ((Unkstruct_801202A0 *)p)->unk1C = 0x3D;
        ((Unkstruct_801202A0 *)p)->unk34 += 1;
        ((Unkstruct_801202A0 *)p)->unkD4.p->unk4.val |= 0x80000000;
        *(u32 *)(((Unkstruct_801202A0 *)p)->unkD8.val + 4) |= 0x80000000;
        func_8001C924(((Unkstruct_801202A0 *)p)->unk20.p, &D_801E1128);
        guess_StartActorSequence(p, &D_80193504);
        D_801E1158 = 1;
        for (i = 0; i < 5; i++) {
            guess_SpawnActor(0x3B4, i, p);
        }
        CAST_SIGN(u32, p, 0xE4) &= ~1;
        CAST_SIGN(u32, p, 0xE4) &= ~2;
        guess_RequestSound(4, 0x95A);
        guess_RequestSound(4, 0x95C);
        guess_RequestSound(0xB92, 0);
        break;
    case 1:
        n = rand() % 5;
        i = 0;
        if (n > 0) {
            do {
                e = func_80132EF4(p, 0x23);
                if (e != 0) {
                    func_8012B0B4(buf, rand() % 0x1000, 0x60);
                    w = buf[0];
                    e->unk4.i.hi.u += w;
                    e->unk8.i.hi.u = (t = e->unk8.i.hi.u - 0x180) - rand() % 0xC0;
                    e->unkC.i.hi.u += w >> 16;
                    r = rand();
                    v = rand();
                    e->unk34.i.lo.u = ((r % 0x6000) + 0x1000) & 0x7FF0 | v & 1;
                    ((Unkstruct_800B5BD8 *)e->unk20.val)->head.unk2C.u = 0xC010;
                }
                i++;
            } while (i < n);
        }
        func_80128DB4(0, D_801E1120);
        if (guess_TickWaitTimer(p) != 0) {
            ((Unkstruct_801202A0 *)p)->unk34 += 1;
            func_8002A04C(p);
            m = func_8012E57C(0x390, 0);
            if (m != 0) {
                guess_FreeActor(m);
            }
        }
        break;
    case 2:
        break;
    }
}


#include "common.h"

/* declarations copied verbatim from src/ov_SC06_024/ov_SC06_024_jr_8017BEBC.c */

s32 func_8017E8F8(s32 a0) {
    s16 t;
    u16 st;
    s16 *q;
    t = ((Unkstruct_801202A0 *)a0)->extD.kSC06_024_8017D804.unk106;
    if (t != 0) {
        q = *(s16 **)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80);
        t = t - 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_024_8017D804.unk106 = t;
        if (t == 0) {
            q[2] = 0xC0;
            q[1] = 0xC0;
            q[0] = 0xC0;
        } else {
            q[0] = ((rsin(t << 6) << 6) >> 12) + 0xC0;
            q[2] = 0;
            q[1] = 0;
        }
        CAST_WIDTH(s16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C & 0xFFFE;
        return 0;
    }

    if (((Unkstruct_801202A0 *)a0)->unk76 <= 0) {
        return 0;
    }
    if ((((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C & 1) == 0) {
        return 0;
    }

    st = CAST_WIDTH(u16, a0, 0x5E);
    /* the store is written in EACH arm: cse then never sees store-then-reload,
       and cross_jump (jump2, after sched2) merges the identical `sh` suffix
       into the single one the target shows at .L8017EA20.  (§193-C) */
    if (st == 0x23 || st == 0x24) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60 = 8;
    } else if (st == 0x2A) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60 = (s16) CAST_SIGN(u16, a0, 0x60) / 10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60 = (s16) CAST_SIGN(u16, a0, 0x60) / 5;
    }
    func_8016AA50(a0, ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60);

    ((Unkstruct_801202A0 *)a0)->extD.kSC06_024_8017D804.unk106 = 8;
    CAST_WIDTH(s16, a0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)a0)->unk76 = CAST_SIGN(u16, a0, 0x76) - CAST_SIGN(u16, a0, 0x60);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C & 0xFFFE;

    if (CAST_SIGN(u16, a0, 0x76) >= 0x1F && CAST_SIGN(u16, a0, 0x76) <= 0x32) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 |= 1;
    }
    if (CAST_SIGN(u16, a0, 0x76) >= 0xB && CAST_SIGN(u16, a0, 0x76) <= 0x1E) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 & ~1) | 2;
    }
    if (((Unkstruct_801202A0 *)a0)->unk76 <= 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    }
    return 1;
}

extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");

void func_8017EADC(s32 a0) {
    s16 m[16];
    s16 s1[4];
    s16 tmp2[3];
    s16 tmp[3];
    s32 s2[3];
    s16 s3[6];
    s16 outb[6];
    s32 val;

    func_8012EC04(a0, D_801E1158, (s32 *)m);
    guess_RotTransSVWithMatrix((s32)m, (s32)&D_80193468, (s32)s1);
    guess_RotTransSVWithMatrix((s32)m, (s32)&D_80193440, (s32)&((Unkstruct_801202A0 *)a0)->unkD4.p->unk8);

    s2[0] = aD80126B5C_w;
    s2[1] = D_80126B60 + 0xFFD00000;
    s2[2] = D_80126B64;
    s3[1] = s1[0];
    s3[3] = s1[1];
    s3[5] = s1[2];
    func_8012B77C(&val, (s32)s3, (s32)s2);

    tmp[0] = val;
    tmp[1] = val >> 16;
    tmp[2] = 0;
    RotMatrixZYX((s32)tmp, (s32)m);

    ((Unkstruct_801202A0 *)a0)->extD.kSC06_024_8017D804.unk102 = func_800133BC((s32)s1, (s32)s2);

    *(s32 *)&s3[2] = 0;
    *(s32 *)&s3[0] = 0;
    s3[5] = -CAST_SIGN(u16, a0, 0x102);
    s3[4] = 0;
    ApplyMatrixLV((s32)m, (s32)s3, (s32)outb);

    tmp2[0] = s1[0] + outb[1];
    tmp2[1] = s1[1] + outb[3];
    tmp2[2] = s1[2] + outb[5];
    func_8012D3B4((s32)s1, (s32)tmp2, 0xFF);
}


/* func_8017EC4C  (ov_SC06_024, TU ov_SC06_024_jr_8017BEBC.c) — S68 fable escalation, MATCH 556/556.
 *
 * Warm-started from the opus draft (closeness 16); every opus lever preserved:
 * func_8012EC04(param_1,..), D_80193440[1]/[2] spelling, dbase in $fp with the
 * raw *(u16*)(dbase+0xA3AA) parity read, 16-byte stride on D_80193550/54/58/5C,
 * the g{} frame sizing, the in-place abs #1 + zero-byte asm on n (verified
 * load-bearing: removing it costs -2 length; its addu $a0,$s1,$zero copy is IN
 * the target), the blez guard shape, the two-armed 0x102 write, i reuse, otp/otq.
 *
 * What closed the final 16 (the two addPrim merge clusters):
 * the wrong-register rows were LOCAL-ALLOC QTY DENSITY ORDER, not a scheduling
 * tie. gcc-2.7.2 local-alloc allocates qtys by qty_compare density
 * (floor_log2(refs)*refs*size/life) and the FIRST qty through the scan grabs the
 * scan-order register the next one wanted. Each addPrim RMW merge is spelled:
 *
 *     w = *(u32 *)prim;            // raw tag word named EARLY (its own stmt)
 *     ...interleaving stmts...     // nextpri update / otq addr / E1 store
 *     w &= 0xFF000000;             // in-place mask, SPLIT from the ior
 *     *(u32 *)prim = w | (*otp & 0xFFFFFF);   // ior op1 = prim side
 *
 * The early def + split &= lengthens w's qty life, DROPPING its density below
 * the competing address-chain qty, so the chain allocates first (taking $v1)
 * and w's tied {lw,and,ior,sw} chain lands on the target's register; the ior
 * operand order (op1 = prim word) then emits or $rP,$rP,$rV with dest tied to
 * op1. Statement order around pk2[3]=1 is FORCED by a real dependence: the sb
 * writes byte 3 of the same word the lw reads, so their source order IS their
 * final order — the target's source read *pk2 AFTER pk2[3]=1 (merge-3) and
 * *otp BEFORE D_800A5E60=pk2+8 (merge-2). Mask-hoist order (t2 before t3) pins
 * the *value*-side and to first LUID use, which is why merge-1 splits BOTH
 * sides (wv first, then w1 &= mask).
 *
 * Verified against tools/reference/gcc-2.7.2 sched.c (no birthing boost for
 * block-dying pseudos, so sched1 load order is priority-fixed; final order is
 * sched2 under the colors) and local-alloc.c qty_compare. Reloc audit: 1:1 with
 * the target .s; D_80193440+2/+4 addends == D_80193442/D_80193444 (contiguous).
 */
#include "common.h"

extern void ApplyMatrixSV(void *, void *, void *);
extern void func_800D23D0(void *);

extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 *D_800A5E60;
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_8017EC4C(s32 param_1)
{
    SV_8017EC4C v[4];
    SV_8017EC4C tmp;
    struct { s32 vx, vy, vz, pad; } vec;
    MT_8017EC4C cmat;
    MT_8017EC4C M;
    struct { s32 flag, flag2, otz, x0, x1, x2, x3, x4; } g;

    u8 *dbase;
    u8 *pkt;
    u8 *pk2;
    u16 *tp;
    u32 *otp;
    u32 *otq;
    u32 ot;
    s32 hit;
    s32 d, n, t, rem, i, j, k;
    s32 aa, bb, cc, rr;
    u32 w2;
    u32 w1, wv;
    u32 w3;

    hit = 0;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    dbase = ((u8 *)guess_g_RenderWork);
    func_8012EC04(param_1, D_801E1158, (s32 *)&cmat);
    guess_RotTransSVWithMatrix((s32)&cmat, (s32)&D_80193440[0], (s32)&((Unkstruct_801202A0 *)param_1)->unkD4.p->unk8);

    v[0].vx = D_80193440[0];
    v[0].vy = D_80193440[1];
    v[0].vz = D_80193440[2] - CAST_SIGN(u16, param_1, 0x100);
    v[1].vx = D_80193440[0];
    v[1].vy = D_80193440[1];
    v[1].vz = D_80193440[2] - CAST_SIGN(u16, param_1, 0x102);
    guess_RotTransSVWithMatrix((s32)&cmat, (s32)&v[0], (s32)&v[0]);
    guess_RotTransSVWithMatrix((s32)&cmat, (s32)&v[1], (s32)&v[1]);
    tmp = v[1];
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&v[0], (s32)&v[1]) != 0) {
        guess_SetPlayerHit(1, 0x4018, *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), 0x96,
                      (s32)&v[1], (s32)&guess_g_BoxHitNormalX);
    }

    d = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_024_8017D804.unk102 - ((Unkstruct_801202A0 *)param_1)->extD.kSC06_024_8017D804.unk100;
    t = d / 128;
    n = t;
    if (t < 0) {
        t = -t;
    }
    {
        s32 keep = n;
        rem = d - n * 128;
        n = 0;
        n = keep;
    }
    if ((d - n * 128) < 0) {
        rem = -rem;
    }

    i = 0;
    if (t > 0) {
        do {
            v[1].vx = D_80193440[0];
            v[1].vy = D_80193440[1];
            v[1].vz = D_80193440[2] - CAST_SIGN(u16, param_1, 0x100) - ((i + 1) << 7);
            guess_RotTransSVWithMatrix((s32)&cmat, (s32)&v[1], (s32)&v[1]);
            hit = func_80133784(1, (void *)&v[0], (s32)&v[1]);
            if (hit != 0) {
                break;
            }
            v[0].vx = v[1].vx;
            v[0].vy = v[1].vy;
            v[0].vz = v[1].vz;
            i = i + 1;
        } while (i < t);
    }

    if (hit == 0) {
        v[1].vx = D_80193440[0];
        v[1].vy = D_80193440[1];
        v[1].vz = D_80193440[2] - CAST_SIGN(u16, param_1, 0x100) - (t << 7) - rem;
        guess_RotTransSVWithMatrix((s32)&cmat, (s32)&v[1], (s32)&v[1]);
        hit = func_80133784(1, (void *)&v[0], (s32)&v[1]);
    }

    if (hit != 0) {
        *(SV_8017EC4C *)(((Unkstruct_801202A0 *)param_1)->unkD8.val + 8) = v[1];
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unkD8.val + 4) &= 0x7FFFFFFF;
        *(s32 *)D_801934B0 = D_801934F0[guess_g_FrameCounter & 1];
        func_8012F038((s32)&cmat, (short *)&v[1], (short *)&v[1]);
        cc = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_024_8017D804.unk100;
        aa = (s32)*(s16 *)&D_80193440[2] - cc;
        bb = aa - v[1].vz;
        if (bb < 0) {
            rr = cc + (v[1].vz - aa);
        } else {
            rr = cc + bb;
        }
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_024_8017D804.unk102 = rr;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_024_8017D804.unkE4 |= 4;
    } else {
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unkD8.val + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_024_8017D804.unkE4 &= ~4;
    }

    v[0].vx = 0;
    v[0].vy = D_80193440[1];
    v[0].vz = D_80193440[2];
    guess_RotTransSVWithMatrix((s32)&cmat, (s32)&v[0], (s32)&v[0]);
    func_800D20C0((void *)&v[0], (void *)&v[1], 8);
    func_80017E68((void *)&v[0], (void *)&M);
    v[1].vx = 0;
    v[1].vy = 0;
    k = CAST_SIGN(u16, param_1, 0x100);
    v[1].vz = CAST_SIGN(u16, param_1, 0x102) - k;
    ApplyMatrixSV((void *)&cmat, (void *)&v[1], (void *)&v[1]);
    func_800D23D0((void *)&v[1]);
    RotMatrixYXZ((void *)&v[1], (void *)&M);
    vec.vx = guess_g_MainCameraAppliedViewPointX - v[0].vx;
    vec.vy = guess_g_MainCameraAppliedViewPointY - v[0].vy;
    vec.vz = guess_g_MainCameraAppliedViewPointZ - v[0].vz;
    ApplyTransposeMatrixLV((void *)&M, (void *)&vec, (void *)&vec);
    v[1].vz = -ratan2(vec.vx, vec.vy);
    RotMatrixYXZ((void *)&v[1], (void *)&M);

    gte_SetRotMatrix(dbase + 0x18);
    gte_mulcol(&M.m[0][0]);
    gte_mulcol(&M.m[0][1]);
    gte_mulcol(&M.m[0][2]);
    gte_SetTransMatrix(dbase + 0x18);
    gte_multrans(&M.t[0]);

    gte_SetRotMatrix(&M);
    gte_SetTransMatrix(&M);

    tp = D_80193538;
    for (i = 0; i < 3; i++) {
        pkt = D_800A5E60;
        k = (i * 2 + (((Unkstruct_8012956C *)dbase)->unkA3AA & 1)) * 4;
        D_800A5E60 = pkt + 0x24;
        *(u32 *)(pkt + 4) = D_80193550[k];
        *(u32 *)(pkt + 0xC) = D_80193554[k];
        *(u32 *)(pkt + 0x14) = D_80193558[k];
        *(u32 *)(pkt + 0x1C) = D_8019355C[k];
        pkt[3] = 8;
        pkt[7] = 0x38;

        v[0].vx = D_80193440[0] + *tp++;
        v[0].vy = 0;
        v[0].vz = -CAST_SIGN(u16, param_1, 0x100);
        v[1].vx = D_80193440[0] + *tp++;
        v[1].vy = 0;
        v[1].vz = -CAST_SIGN(u16, param_1, 0x102);
        v[2].vx = D_80193440[0] - *tp++;
        v[2].vy = 0;
        v[2].vz = -CAST_SIGN(u16, param_1, 0x100);
        v[3].vx = D_80193440[0] - *tp++;
        v[3].vy = 0;
        v[3].vz = -CAST_SIGN(u16, param_1, 0x102);

        gte_ldv3(&v[0], &v[1], &v[2]);
        gte_rtpt();
        gte_stflg(&g.flag);
        gte_stsxy3(pkt + 8, pkt + 0x10, pkt + 0x18);
        gte_ldv0(&v[3]);
        gte_rtps();
        gte_stflg(&g.flag2);
        g.flag |= g.flag2;
        gte_stsxy(pkt + 0x20);
        gte_avsz4();
        gte_stotz(&g.otz);

        if ((g.flag & ~0x1000) == 0) {
            g.otz = g.otz + 1;
            if (g.otz < 0x1000) {
                pkt[7] |= 2;
                w1 = *(u32 *)pkt;
                otp = (u32 *)((g.otz << 2) + ot);
                pk2 = D_800A5E60;
                wv = *otp & 0xFFFFFF;
                w1 &= 0xFF000000;
                *(u32 *)pkt = w1 | wv;
                w3 = *otp;
                D_800A5E60 = pk2 + 8;
                *otp = (w3 & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                pk2[3] = 1;
                w2 = *(u32 *)pk2;
                otq = (u32 *)((g.otz << 2) + ot);
                *(u32 *)(pk2 + 4) = 0xE100002A;
                w2 &= 0xFF000000;
                *(u32 *)pk2 = w2 | (*otq & 0xFFFFFF);
                *otq = (*otq & 0xFF000000) | ((u32)pk2 & 0xFFFFFF);
            }
        }
    }
}

void func_8017F4FC(void* a0)
{
    s16 m[16];
    s16 vec[4];
    Unkstruct_8011DB30 *obj;

    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 & 1) {
        if (guess_g_FrameCounter % 5 == 0) {
            obj = func_80132EF4(a0, 0x22);
            if (obj != 0) {
                func_8012EC04(a0, D_801E1158, (s32 *)m);
                guess_RotTransSVWithMatrix((s32)m, (s32)&D_801935B0, (s32)vec);
                obj->unk34.i.lo.u = 0x2001;
                obj->unk4.i.hi.u = vec[0];
                obj->unk8.i.hi.u = vec[1];
                obj->unkC.i.hi.u = vec[2];
                obj->unk14.val.s = -0x60000 - ((rand() % 3) << 16);
            }
        }
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_024_8017D804.unkE4 & 2) {
        if (guess_g_FrameCounter % 5 == 0) {
            obj = func_80132EF4(a0, 0x22);
            if (obj != 0) {
                func_8012EC04(a0, D_801E1158, (s32 *)m);
                guess_RotTransSVWithMatrix((s32)m, (s32)&D_801935B0, (s32)vec);
                obj->unk34.i.lo.u = 0x2001;
                obj->unk4.i.hi.u = vec[0];
                obj->unk8.i.hi.u = vec[1];
                obj->unkC.i.hi.u = vec[2];
                obj->unk14.val.s = -0x60000 - ((rand() % 3) << 16);
            }
        }
        if (guess_g_FrameCounter % 6 == 0) {
            obj = func_80132EF4(a0, 0x22);
            if (obj != 0) {
                func_8012EC04(a0, D_801E1158, (s32 *)m);
                guess_RotTransSVWithMatrix((s32)m, (s32)&D_801935B8, (s32)vec);
                obj->unk34.i.lo.u = 0x2001;
                obj->unk4.i.hi.u = vec[0];
                obj->unk8.i.hi.u = vec[1];
                obj->unkC.i.hi.u = vec[2];
                obj->unk14.val.s = -0x60000 - ((rand() % 3) << 16);
            }
        }
    }
}

#define SHARED_FN func_8017F7B8
#define SHARED_SLOT D_801935C8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017F7F4(s32 param_1) {
    s32 buf[8];
    u16 vec[4];
    s16 t;
    u16 q;
    s32 rr;
    s32 sh;
    s32 adj;
    Unkstruct_8011DB30 *obj;
    s32 e;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_801202A0 *)param_1)->unk20.p == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)D_801AA398);
    t = ((Unkstruct_801202A0 *)param_1)->unk70;
    if ((t & 0x8000) == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x12) +
            ((t & 0xF) << 10);
        guess_UpdateActorModelMatrix(param_1);
        guess_RotTransSVWithObjMatrix(param_1, (s32)&D_801935C0, param_1 + 0xF4);
    } else {
        vec[0] = *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x10);
        q = CAST_SIGN(u16, param_1, 0x70);
        rr = ((Unkstruct_801202A0 *)param_1)->unk64;
        sh = (q & 0xF) << 10;
        adj = *(s16 *)(((Unkstruct_801202A0 *)rr)->unk20.p + 0x12) +
              ((q & 0x800) ? 0x200 : -0x200);
        vec[1] = adj + sh;
        vec[2] = *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x14);
        buf[5] = *(s32 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x48);
        buf[6] = *(s32 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x4C);
        buf[7] = *(s32 *)(((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.p + 0x50);
        RotMatrixZYX((s32)vec, (s32)buf);
        guess_RotTransSVWithMatrix((s32)buf, (s32)&D_801935C0, param_1 + 0xF4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            guess_YawToPoint(param_1 + 4, param_1 + 0xF4);
        guess_UpdateActorModelMatrix(param_1);
    }
    guess_SetForwardVelocity(param_1, -0x3D800);
    ((Unkstruct_801202A0 *)param_1)->unk14.val = -0x200000;
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x12000;
    obj = func_80132EF4(param_1, 0x22);
    if (obj != 0) {
        e = obj->unk20.val;
        obj->unk34.i.lo.u = 0x2001;
        *(u16 *)(e + 0x2C) = 0xC006;
        obj->unk10.val.s = CAST_WIDTH(s32, param_1, 0x10);
        obj->unk18.val.s = CAST_WIDTH(s32, param_1, 0x18);
    }
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_80143994(param_1, 0x800);
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
}

void func_8017FA1C(s32 arg0) {
    s32 s0;
    s0 = arg0;

    if (CAST_SIGN(s16, (u8 *)s0, 0xA) >= 0x10) {
        guess_FreeActor(s0);
        return;
    }
    if (func_8012CBF4(s0) != 0) {
        func_8017FB84(s0);
        {
            s32 t = CAST_SIGN(u16, (u8 *)s0, 0x2);
            ((Unkstruct_801202A0 *)s0)->unk1C = 0xA;
            t += 1;
            ((Unkstruct_801202A0 *)s0)->unk2 = t;
            guess_HideObjectModel((u8 *)s0);
        }
        return;
    }
    if (((Unkstruct_801202A0 *)s0)->unk34 == 0 && ((Unkstruct_801202A0 *)s0)->unk14.val >= 0) {
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)s0)->unk20.p)->head.unk10.w.unk10.u = 0x800;
        ((Unkstruct_801202A0 *)s0)->unk34 = ((Unkstruct_801202A0 *)s0)->unk34 + 1;
        guess_RequestSound(0x954, 0);
    }
    {
        s32 a1 = CAST_SIGN(s16, (u8 *)s0, 0xA);
        if (a1 < -0x602) {
            s32 a0 = -0x900 - a1;
            Unkstruct_801202A0 *a2 = (Unkstruct_801202A0 *)((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)s0)->unkCC.val)->unkCC.val;
            s32 v0;
            if (a0 >= 0) v0 = a0 * 5;
            else v0 = (a1 + 0x900) * 5;
            v0 <<= 1;
            a2->unk18.i.hi.u = v0;
            a2->unk18.i.lo = v0;
        }
    }
}

void func_8017FB28(s32 param_1) {
    if (func_8012D624((void *)param_1, 0x40, 0x78) == 1) {
        D_80126B96 = 0x4001;
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor(param_1);
    }
}


void func_8017FB84(s32 self) {
    Unkstruct_8011DB30 *obj;
    char *p;

    obj = func_80132EF4(self, 0x23);
    if (obj != 0) {
        u16 v = obj->unk8.i.hi.u;
        obj->unk34.i.lo.u = 0x6001;
        obj->unk8.i.hi.u = v - 0x10;
        p = *(char **)(self + 0x64);
        if (*(s16 *)(p + 0x108) == 0) {
            guess_RequestSound(0x95D, 0);
            *(s16 *)(*(char **)(self + 0x64) + 0x108) = 1;
        }
    }
}

#define SHARED_FN func_8017FBF8
#define SHARED_SLOT D_801935E0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017FC34(void *a0) {
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = (s32) D_801935D4;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk24.b.unk27.u = 0x3D;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk28.w.unk28.s = 0x2D1;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk28.w.unk2A.s = 0x160;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u = 0xC020U;
    ((Unkstruct_8011DB30 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 7;
}

#define SHARED_FN func_8017FC8C
#include "../shared/ov/cls_61a817931067.h"
#undef SHARED_FN

#define SHARED_FN func_8017FCC0
#define SHARED_SLOT D_80193608
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FCFC(void *a0) {
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    s32 v1;
    s32 key;
    register s32 tbl __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    s32 st[11];
    s32 *row;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((s32)a0);
        return;
    }
    guess_InitModelObject(v0, (s32)D_801E1130 + (((Unkstruct_801202A0 *)a0)->unk70 << 3));
    key = ((Unkstruct_801202A0 *)a0)->unk70;
    row = (s32 *)(D_80193610 + key * 6);
    if (key != 4) {
        tbl = (s32)D_8019364C;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16 *)((s32)row + 0) + *(u16 *)((s32)tbl + 0) + ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = *(u16 *)((s32)row + 2) + D_8019364E + ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)((s32)row + 4) + D_80193650 + ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = *(u16 *)((s32)row + 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)((s32)row + 8) + *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = *(u16 *)((s32)row + 0xA);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = tbl;
        guess_UpdateActorModelMatrix((s32)a0);
        st[8] = 0;
        v0 = rand();
        st[10] = 0xFFF80000;
        st[9] = 0xFFF00000 - (v0 % 9 << 16);
        guess_SetLocalVelocity((s32)a0, (s32)&st[8]);
        v0 = rand();
        v1 = v0;
        if (v1 < 0) {
            v0 = v1 + 255;
        }
        v0 = v1 - ((v0 >> 8) << 8) + 0x100;
    } else {
        tbl = (s32)D_80193658;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16 *)((s32)row + 0) + *(u16 *)((s32)tbl + 0) + ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = *(u16 *)((s32)row + 2) + D_8019365A + ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)((s32)row + 4) + D_8019365C + ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x12);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk20.s = tbl;
        guess_UpdateActorModelMatrix((s32)a0);
        st[8] = 0;
        v0 = rand();
        st[10] = 0x80000;
        st[9] = 0xFFF00000 - (v0 % 9 << 16);
        guess_SetLocalVelocity((s32)a0, (s32)&st[8]);
        v0 = rand();
        v1 = v0;
        if (v1 < 0) {
            v0 = v1 + 255;
        }
        v0 = -(v1 - ((v0 >> 8) << 8) + 0x100);
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.h = v0;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0xC000;
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x60;
    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
}


#include "common.h"

/* TU-canon forms (matches src/ov_SC06_024/ov_SC06_024_jr_8017BEBC.c file-scope decls,
 * lines 643 / 2523 / 3514-3515). */

/* func_8012CC64 is NOT declared anywhere in this TU. Cross-TU canon (many overlays,
 * e.g. src/ov_SC06_008/ov_SC06_008_jr_8012ACE0.c:1603 + call site :1694) is `void`
 * return with the actual s32 result recovered via a function-pointer cast at the
 * call site. */

/* Only address-of used ($a1 for func_8012CC64) -- raw byte array is enough. */

void func_8017FFCC(s32 a0) {
    s32 v0;
    struct {
        u16 f0, f1, f2;
    } sp10;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0xFE);

    if (((Unkstruct_801202A0 *)a0)->unk34 == 0 && ((Unkstruct_801202A0 *)a0)->unk70 != 4 &&
        ((Unkstruct_801202A0 *)a0)->unk1C < 0x4C) {
        sp10.f0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10.f1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10.f2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        if (func_80134510((s32)&sp10) != 0) {
            if (CAST_SIGN(u16, a0, 0x70) & 1) {
                guess_SpawnActor(0x33, 3, a0);
            } else {
                guess_SpawnActor(0x32, 2, a0);
            }
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
        }
    }

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10 || guess_TickWaitTimer(a0) != 0) {
        guess_FreeActor(a0);
        return;
    }

    v0 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)D_80193664);
    if (v0 & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 0x2) + 1;
    }
}

#define SHARED_FN func_80180104
#define SHARED_SLOT D_8019366C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_80180140(s32 param_1) {

    s32 v0;
    u16 a0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }

    guess_InitModelObject(v0, 0);
    func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x7FFF, 0x7FFF);

    v0 = 0x800;
    a0 = CAST_SIGN(u16, param_1, 0x2) + 1;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = v0;
    v0 = ((Unkstruct_801202A0 *)param_1)->unk70;
    ((Unkstruct_801202A0 *)param_1)->unk58 = ((v0 << 4) + (s32)&D_801935E8) | 0x50000000;
    ((Unkstruct_801202A0 *)param_1)->unk2 = a0;
}


#define SHARED_FN func_801801D0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_801801D8
#include "../shared/ov/cls_63bfe5476ba6.h"
#undef SHARED_FN



#define SHARED_FN func_80180218
#include "../shared/ov/cls_971f591d878b.h"
#undef SHARED_FN

void func_80180220(int param_1)
{
    u8 *pos;
    s16 *rec;
    s32 i;
    s32 dx;
    s32 dy;

    pos = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        rec = (s16 *)(pos + 0xE);
        if (((Unkstruct_801202A0 *)pos)->unk0 == 0x263) {
            dx = rec[-4] - *(s16 *)(param_1 + 6);
            dy = rec[0] - *(s16 *)(param_1 + 0xE);
            if ((u32)(dx + 0x7F) < 0xFF && (u32)(dy + 0x7F) < 0xFF) {
                if (rec[0x77] == 0) {
                    rec[-2] = *(u16 *)(param_1 + 0xA) - 0x20;
                    *(s32 *)&rec[3] = 0;
                    *(s32 *)&rec[-5] += *(s32 *)(param_1 + 4) - *(s32 *)(param_1 + 0x38);
                    *(s32 *)&rec[-1] += *(s32 *)(param_1 + 0xC) - *(s32 *)(param_1 + 0x40);
                    dx = rec[-4] - *(s16 *)(param_1 + 6);
                    dy = rec[0] - *(s16 *)(param_1 + 0xE);
                }
                if (dx > 0x40) {
                    rec[-4] = *(u16 *)(param_1 + 6) + 0x40;
                }
                if (dx < -0x40) {
                    rec[-4] = *(u16 *)(param_1 + 6) - 0x40;
                }
                if (dy > 0x40) {
                    rec[0] = *(u16 *)(param_1 + 0xE) + 0x40;
                }
                if (dy < -0x40) {
                    rec[0] = *(u16 *)(param_1 + 0xE) - 0x40;
                }
            }
        }
        pos += 0x10C;
    }
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
/* §37 aliases: the TU canon for these two is `u16`, but this function reads and
 * writes them SIGNED (lh / addiu $v0,$zero,-K), which a u16 lvalue cannot spell
 * (a u16 store constant materialises as `ori`, not `addiu`). */
extern s16 aD80126B5E __asm__("guess_g_PlayerPosX"); // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s16 aD80126B66 __asm__("guess_g_PlayerPosZ"); // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_8018036C(s32 param_1)
{
    s16 var;
    s16 *p;

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 0:
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u -= 4;
        var = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 2;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi = var;
        if (var < -0x4E1) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = 1;
        }
        return;
    case 1:
        if (aD80126B5E < -0x29E) {
            if ((u16)(guess_g_PlayerPosZ + 0x114) >= 0xE9) {
                aD80126B5E = -0x29E;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk34 = 2;
            }
        }
        return;
    case 2:
        p = (s16 *)&guess_g_PlayerActor;
        if (aD80126B5E < -0x29E) {
            if (aD80126B66 < -0x114) {
                aD80126B66 = -0x114;
            }
            if (aD80126B66 > -0x2C) {
                aD80126B66 = -0x2C;
            }
            if (aD80126B5E < -0x38B) {
                aD80126B5E = -0x38B;
            }
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk34 = 1;
        }
        if (p[3] < -0x2DE) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = 3;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk74 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
            ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
            guess_RequestSound(0xB26, 0);
        }
        return;
    case 3:
        if (aD80126B5E > -0x2DE) {
            aD80126B5E = -0x2DE;
        }
        if (aD80126B66 < -0x114) {
            aD80126B66 = -0x114;
        }
        if (aD80126B66 > -0x2C) {
            aD80126B66 = -0x2C;
        }
        if (aD80126B5E < -0x38B) {
            aD80126B5E = -0x38B;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk74 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
            ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
            guess_RequestSound(0xB26, 0);
        }
        return;
    }
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
/* §37 aliases: the TU canon for these two is `u16` (see the identical pair at
 * ov_SC06_024_jr_8017BEBC.c:4926-4932, declared for the sibling func_8018036C),
 * but this function reads them SIGNED (`lh`) and stores negative results, which a
 * u16 lvalue cannot spell. */
extern s16 aD80126B5E __asm__("guess_g_PlayerPosX"); // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s16 aD80126B66 __asm__("guess_g_PlayerPosZ"); // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_80180594(s32 param_1)
{
    s16 var;
    s32 d;
    s16 *px;   /* &guess_g_PlayerPosX held in a reg (lui+addiu %lo) — reassigned per case */

    switch (((Unkstruct_801202A0 *)param_1)->unk34) {
    case 0:
        CAST_SIGN(u16, param_1, 6) -= 4;
        var = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 2;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = var;
        if (var < -0x96E) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = 1;
        }
        px = &aD80126B5E;
        d = *px - ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s;
        if (d < -0x78) {
            *px = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s - 0x78;
        }
        if (d > 0x78) {
            *px = CAST_SIGN(u16, param_1, 6) + 0x78;
        }
        d = aD80126B66 - ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s;
        if (d < -0x78) {
            aD80126B66 = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s - 0x78;
        }
        if (d > 0x78) {
            aD80126B66 = CAST_SIGN(u16, param_1, 0xE) + 0x78;
        }
        return;
    case 1:
        px = &aD80126B5E;
        d = *px - ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s;
        if (d < -0x90) {
            ((Unkstruct_801202A0 *)param_1)->unk34 = 2;
        }
        if (d > 0x78) {
            *px = CAST_SIGN(u16, param_1, 6) + 0x78;
        }
        d = aD80126B66 - ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s;
        if (d < -0x78) {
            aD80126B66 = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s - 0x78;
        }
        if (d > 0x78) {
            aD80126B66 = CAST_SIGN(u16, param_1, 0xE) + 0x78;
        }
        return;
    case 2:
        px = &aD80126B5E;
        d = *px - ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s;
        if (d > -0x90) {
            *px = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s - 0x90;
        }
        return;
    }
}

void func_80180724(s32 arg0) {
    s32 s1 = arg0;
    s32 s2;
    Unkstruct_801202A0 *s0;
    s32 v0;
    s32 v1;

    s2 = ((Unkstruct_801202A0 *)s1)->unk34;
    switch (s2) {
    case 0:
        v0 = func_8012BE54(s1 + 0);
        if (v0 <= 0x64000) {
            ((Unkstruct_801202A0 *)s1)->unk34 = 1;
        }
        break;
    case 1:
        s0 = guess_SpawnActorNoArg(0x263, s1);
        if (s0 != 0) {
            ((Unkstruct_801202A0 *)s1)->unkCC.a = s0;
            ((Unkstruct_801202A0 *)s1)->unkFC.h = s0->unk36;
            s0->unkFC.h = 0x60;
            ((Unkstruct_801202A0 *)s1)->unk34 = 2;
            s0->blkDC.f.unkDC.val = s2;
        }
        break;
    case 2:
        s0 = ((Unkstruct_801202A0 *)s1)->unkCC.val;
        if (((Unkstruct_801202A0 *)s1)->unkFC.h == (s16)s0->unk36) {
            v0 = ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u;
            v1 = 0x19;
            s0->unkFC.h = v1;
            s0->unk8.i.hi.u = v0 - 0x20;
        }
        v1 = CAST_SIGN(s16, s1, 6);
        v0 = ((Unkstruct_801202A0 *)s1)->unk64->unk4.i.hi.s;
        if ((u32)(v0 - v1 - 1) < 0x7F) {
            v0 = -0x14;
            s0->unk14.i.hi.u = v0;
            v0 = -7;
            s0->unk18.i.hi.u = v0;
            ((Unkstruct_801202A0 *)s1)->unk34 = 3;
        }
        break;
    case 3:
        s0 = ((Unkstruct_801202A0 *)s1)->unkCC.val;
        if (((Unkstruct_801202A0 *)s1)->unkFC.h == (s16)s0->unk36) {
            func_8012CBCC(s0);
            if (s0->unkFC.h == 0) {
                ((Unkstruct_801202A0 *)s1)->unk34 = 4;
            }
        }
        break;
    }
}

void func_80180894(void *a0)
{
    D_801936D0[*(u16 *)((s32)a0 + 0x2)]();
    if (*(u16 *)a0 != 0) {
        func_8012DFD4(a0);
        if (*(s16 *)((s32)a0 + 0x70) == 0) {
            func_80180220((s32)a0);
        }
    }
}

void func_8018090C(void *a0) {

    D_80193764[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8012DFD4(a0);
    }
}

#define SHARED_FN func_8018096C
#define SHARED_SLOT D_801937B4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801809A8(s32 a0)
{
    Unkstruct_801202A0 *v1;

    if (guess_InitActorModel(a0, &D_80193688) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4 = -1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_024_80180894.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        guess_StartActorSequence(a0, &D_801936C8);
        if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 4;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
            guess_UpdateActorModelMatrix(a0);
            v1 = guess_SpawnActor(0x346, 1, a0);
            if (v1 != 0) {
                v1->unk4.i.hi.s = -0x660;
                v1->unk8.i.hi.s = -0x682;
                v1->unkC.i.hi.u = 0x80;
            }
            v1 = guess_SpawnActor(0x346, 1, a0);
            if (v1 != 0) {
                v1->unk4.i.hi.s = -0xA60;
                v1->unk8.i.hi.s = -0x882;
                v1->unkC.i.hi.u = 0x80;
            }
        }
    }
}

void func_80180AA8(void *a0) {
    s32 i;
    u8 *p;
    u16 t;

    switch (*(u16 *)((s32)a0 + 0x34)) {
    case 0:
        p = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++) {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x390) {
                *(void **)((s32)a0 + 0x6C) = p;
                t = ((Unkstruct_801202A0 *)p)->unk36;
                *(u16 *)((s32)a0 + 0x34) = 1;
                *(u16 *)((s32)a0 + 0xFE) = t;
            }
            p += 0x10C;
        }
        break;
    case 1: {
        u8 *p2 = *(u8 **)((s32)a0 + 0x6C);
        if (*(s16 *)((s32)a0 + 0xFE) != *(s16 *)(p2 + 0x36)) {
            *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 4) &= 0x7FFFFFFF;
            *(u16 *)((s32)a0 + 2) = 2;
            *(u16 *)((s32)a0 + 0x34) = 0;
        }
        break;
    }
    }
}


#include "common.h"

s32 func_80180B5C(s32 arg0)
{
    u16 v1 = *(u16 *)((s32)arg0 + 0x34);

    switch (v1) {
    case 0: {
        u16 t = *(u16 *)((s32)arg0 + 0xFC);
        t = t + 0x40;
        *(u16 *)((s32)arg0 + 0xFC) = t;
        if ((s16)t >= 0x400) {
            *(u16 *)((s32)arg0 + 0x34) = *(u16 *)((s32)arg0 + 0x34) + 1;
        }
        *(s32 *)((s32)arg0 + 0x8) =
            *(s32 *)((s32)arg0 + 0x8) -
            ((0x1000 - rcos(*(s16 *)((s32)arg0 + 0xFC))) << 7);
        break;
    }
    case 1:
        if (D_80126B60 != *(s32 *)((s32)arg0 + 0xDC)) {
            *(u16 *)((s32)arg0 + 0xA) = *(u16 *)((s32)arg0 + 0xA) - 8;
        }
        break;
    }

    *(s32 *)((s32)arg0 + 0xDC) = D_80126B60;
    return 0;
}

void func_80180C34(s32 a0) {
    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_8019371C)) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4 = -1;
        ((Unkstruct_801202A0 *)s0)->extE.kSC06_024_8018090C.unkAE = -1;
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((Unkstruct_801202A0 *)s0)->unk75 = 0;
        guess_StartActorSequence(s0, (s32)&D_8019375C);
    }
}

void func_80180C9C(s32 a0)
{
    if (func_8012BE54(a0) < 0x6401) {
        func_80178B18(a0, &D_801936E4);
        *(s16 *)(a0 + 2) = 2;
    }
}

#define SHARED_FN func_80180CE8
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

void func_80180D28(s32 param_1)
{
    if (guess_InitActorModel(param_1, &D_80193780) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4 = -1;
        ((Unkstruct_801202A0 *)param_1)->extE.kcls_99f444c3ad2b.unkAE = -1;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 8;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
    }
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_80180D98(void *arg) {
    u16 sp10[3];
    s32 sp18;
    s32 sp1C;
    u8 *ptr;
    s32 i;
    s32 temp;
    s32 *p20;

    if (((Unkstruct_801202A0 *)arg)->unk34 == 0) {
        ((Unkstruct_801202A0 *)arg)->unk34 = 1;
        guess_UpdateActorModelMatrix((s32) arg);
    }
    sp10[0] = guess_g_PlayerPosX;
    sp10[1] = guess_g_PlayerPosY;
    sp10[2] = guess_g_PlayerPosZ;
    func_8012F038(((Unkstruct_801202A0 *)arg)->unk20.p + 0x34, (s16 *) sp10, (s16 *) &sp18);
    if ((((s16) guess_g_PlayerPosY) < -1535)
            && ((u16) (*(u16 *) &sp1C + 0x14) < 0xB)
            && ((u16) (*(u16 *) &sp18 + 0x60) < 0xC1)) {
        ((Unkstruct_801202A0 *)arg)->unk2 = 2;
        guess_RequestSound(0xC2A, 0);
        ptr = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++) {
            if (*(u16 *) ptr == 0x390) {
                ((Unkstruct_801202A0 *)arg)->unk6C = (s32) ptr;
                temp = *(u16 *) ((s32) ptr + 0x36);
                p20 = CAST_SIGN(s32 *, (s32) arg, 0x20);
                ((Unkstruct_801202A0 *)arg)->unk5C.h.unk5C = 0x800;
                ((Unkstruct_801202A0 *)arg)->unkFE.h = temp;
                *(s32 *) ((s32) p20 + 4) &= 0x7FFFFFFF;
            }
            ptr += 0x10C;
        }
    }
}

void func_80180ECC(void *a0) {
    s16 t;

    t = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h + 0x40;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = t;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = (rcos(t) >> 6) - 0x600;
    if (CAST_SIGN(s16, (char *)a0, 0xFC) < 0x400) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
}


















void func_80180F2C(void *a0)
{
  s32 v0;
  void *p = *((void **) (((char *) a0) + 0x6c));
  v0 = *((short *) (((char *) p) + 0x36));
  if (v0 != (*((short *) (((char *) a0) + 0xfe))))
  {
    *((short *) (((char *) a0) + 0x2)) = 4;
    *((short *) (((char *) a0) + 0xfc)) = 0;
  }
}

void func_80180F58(s32 param_1)
{
    s16 var;

    var = CAST_SIGN(u16, param_1, 0xFC) + 0x40;
    ((Unkstruct_801202A0 *)param_1)->unkFC.h = var;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = (rsin(var) >> 6) - 0x600;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.h >= 0x400)
    {
        guess_FreeActor(param_1);
    }
}

#define SHARED_FN func_80180FB8
#define SHARED_SLOT D_801937D8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_80180FF4(s32 arg0) {
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk58 = (u32)&D_801937C8 | 0x10000000 | 0x40000000;
        ((Unkstruct_801202A0 *)arg0)->unk2 = ((Unkstruct_801202A0 *)arg0)->unk2 + 1;
    }
}


#include "common.h"

void func_80181068(s32 arg0) {
    s32 i;
    u8 *p;
    u16 kind;
    s16 buf1[3];
    s16 buf2[3];

    i = 0;
    p = guess_g_ObjectTable;
    for (; i < 0x60; i++, p += 0x10C) {
        kind = ((Unkstruct_801202A0 *)p)->unk0;
        switch (kind) {
        case 0x263:
        case 0x25D:
        case 0x27A:
            buf1[0] = ((Unkstruct_801202A0 *)p)->unk38.h.unk3A;
            buf1[1] = ((Unkstruct_801202A0 *)p)->unk38.h.unk3E;
            buf1[2] = ((Unkstruct_801202A0 *)p)->unk38.h.unk42;
            buf2[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            buf2[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            buf2[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
            if (func_80135A4C(*(s32 *)(arg0 + 0x20), *(s32 *)(arg0 + 0x58),
                               (s32 *)buf1, (s32)buf2) != 0) {
                if ((func_8012CEB0(buf1, buf2, 0) & 0x2000) != 0) {
                    ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = buf2[0];
                    ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = buf2[1];
                    ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = buf2[2];
                } else {
                    func_8012ADE4(p);
                }
            }
            break;
        }
    }
}

#define SHARED_FN func_801811AC
#define SHARED_SLOT D_801937E0
#define SHARED_SLOT_B D_80193808
#include "../shared/ov/pad_vibration_then_dispatch_unk2.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181204(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_80181254(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_80181254(s32 p)
{
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))func_801511E0)(p);
    ((void (*)(s32, s32))guess_SetAnimScript)(p, (s32)D_801937E8);
    ((void (*)(s32))func_80149020)(p);
    ((Unkstruct_80126B58 *)p)->unkDE.s = 0x1E;
    ((Unkstruct_80126B58 *)p)->unkDF = 0;
    func_80181468();
    ((void (*)(s32))func_80172630)(p);
    ((void (*)(s32))guess_NextStep)(p);
}



/* func_801812C0 @ ov_SC02_016 (subseg ov_SC02_016_jr_8017DC70) — 85 ins.
 *
 * GATE: .venv/bin/python tools/match_one.py func_801812C0 --binary ov_SC02_016 \
 *         --src scratch:wave-s40/ov_SC02_016/func_801812C0.c
 *
 * Exemplar of an OPEN-ONLY h_norm cluster (9 members). Real TU is
 * src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c — the immediate NEXT function in that
 * file, func_80181414 (already MATCHed, see its comment there), confirms:
 *   - actor pointer arg is plain `s32 a0`
 *   - func_80172630 canon extern: `extern s32 func_80172630(u8 *a0);` (cast at call)
 *   - func_80159B3C canon extern: `extern void func_80159B3C(void *a0);` (cast at call)
 *   - func_80165718 canon extern: `extern void func_80165718(s32 a0);` (no cast)
 *   - guess_SpawnSmallObject canon extern (used 30+ times fleet-wide):
 *       extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
 *
 * `func_8018148C` is DEFINED in this same TU (a few lines below the INCLUDE_ASM
 * stub for this function) — a simple "find a free slot, mark it used" scan
 * returning the slot index or -1.
 *
 * Body shape (byte-confirmed against the .s, no residual after first draft):
 *   guess_CopyVec3HighHalves(a0+4, buf)     -- fills a 3-short (SVECTOR-shaped) local from
 *                                    the actor's position substruct at a0+4; this
 *                                    exact `s16 buf[4]; guess_CopyVec3HighHalves(a0+4,(s32*)buf);`
 *                                    idiom is the established fleet form (see
 *                                    engine_core.h DEFINE_func_8014A380/8016D778/
 *                                    8017C908 dedup macros).
 *   buf[1] -= 0x40                -- immediately after the call. The readback here
 *                                    is `lhu` (not `lh`) even though buf is a SIGNED
 *                                    s16 array: gcc-2.7.2 always emits `lhu` for a
 *                                    plain HImode load that feeds straight into an
 *                                    `sh` store (cookbook: "It does NOT cost you the
 *                                    lhu on readback" bullet, P30 wave 4). No cast
 *                                    needed, no separate unsigned local needed.
 *   do { ... } while (++i < 3)    -- the asm has NO initial top-of-loop test before
 *                                    label .L80182318 (s3=0 set, then falls straight
 *                                    into the body) -- a genuine do-while in the
 *                                    source, not a for-loop gcc happened to rotate.
 *   if (func_8018148C() >= 0) { guess_SpawnSmallObject(0x51,...); 3x rand(); guess_SpawnSmallObject(0x52,...); }
 *      - the three back-to-back `rand()` calls assign straight to 3 locals in
 *        source order; gcc's own delay-slot filler moves each captured value into
 *        a callee-saved reg ($s0/$s1) via the NEXT call's branch-delay slot
 *        (standard call-crossing-value idiom, cookbook "ORDER" register-allocation
 *        entry) -- no manual reordering needed, plain sequential C reproduces it.
 *      - the final random offset is computed into a **s16 local** (not s32): the
 *        assignment truncates+sign-extends via `sll/sra` in-register (matches the
 *        target's `sll $s0,$s0,16 / sra $s0,$s0,16` with NO memory round-trip,
 *        because the s16 value is used immediately as a call argument rather than
 *        stored to a separate memory slot).
 *   cnt = *(u8*)(a0+0xDE); *(u8*)(a0+0xDE) = cnt + 0xff; if (cnt == 0) { ... } else { ... }
 *      - `lbu` (not `lb`) for the read: the "feeds only a truncated store + an
 *        equality-to-zero test" idiom, so either signedness of the C type reads
 *        identically; u8 chosen to match the common counter-byte convention used
 *        elsewhere in this TU.
 *      - THE ONE non-obvious lever: write the decrement as `cnt + 0xff`, not
 *        `cnt - 1`. Both are mathematically identical mod 256 (only the low byte
 *        survives the `sb`), and both compile to a single `addiu`, but gcc-2.7.2
 *        picks a DIFFERENT immediate encoding for each source spelling: `cnt - 1`
 *        emits `addiu $v0,$v1,-1` (imm 0xFFFF, sign-extended -1); `cnt + 0xff`
 *        emits `addiu $v0,$v1,0xFF` (imm 0x00FF, the literal as typed) — which is
 *        what the target has. Confirmed the signedness of `cnt` (s8 vs u8) makes
 *        no difference here; the literal's own spelling is the lever. New
 *        cookbook idiom candidate (not in §31 as of this match).
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_801812C0(s32 param_1)
{
    s16 buf[4];
    s32 i;
    s32 iVar1;
    s32 uVar3;
    s32 uVar4;
    s32 uVar5;
    s16 rnd;
    u8 cnt;

    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    buf[1] -= 0x40;

    i = 0;
    do {
        iVar1 = func_8018148C();
        if (iVar1 >= 0) {
            guess_SpawnSmallObject(0x51, (void *)param_1, buf[0], buf[1], buf[2], iVar1, 0);

            uVar3 = rand();
            uVar4 = rand();
            uVar5 = rand();
            rnd = (uVar3 & 3) * 0x400 + (uVar4 & 3) * 0xfa + (uVar5 & 3) * 0x44;
            guess_SpawnSmallObject(0x52, (void *)param_1, 0, -0x20, 0x10, rnd, 0);
        }
        i++;
    } while (i < 3);

    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_80181414(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}

extern void func_80147364(u16, s32);

/* func_80181414 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
 * the standard `func_8014BC44(actor, actor->0xF2)` animation kick, set 0xA8 = 0x20,
 * then hand the actor to func_80151664.
 *
 * Two load-bearing derivations (both byte-verified against the .s):
 *
 *  1. The final call TAKES THE ACTOR. The .s sets `addu $a0,$s0,$zero` immediately
 *     before `jal func_80151664`, but the whole fleet declares
 *         extern void func_80151664(void);
 *     (16 TUs + engine_core.h:2924; ov_SC02_016_after.c:3151 records that a
 *     `void func_80151664(s32)` definition is `conflicting types` everywhere).
 *     So: cookbook idiom 9 — cast at the CALL SITE, never touch the decl:
 *         ((void (*)(s32))func_80151664)(a0)
 *     The scratch:ghidra_c seed shows `FUN_80151664()` with no argument and is WRONG
 *     here; the .s wins. This is the single instruction the previous draft missed.
 *
 *  2. `sb $v0, 0xA8($a0)` uses $a0 — NOT $s0 — as its base, and lands in the jal's
 *     delay slot. That needs no local-variable lever (no `s32 s0 = a0;` as the
 *     sibling DEFINE_func_80152790 template uses): the arg copy into $a0 is emitted
 *     ahead of the store, so the store simply addresses off the live copy, and
 *     reorg.c then lifts the last pre-jal insn into the delay slot. Writing a
 *     separate pointer local here would only add a pseudo.
 *
 * Declaration surface (D2 pass over the whole TU, one grep):
 *   func_80147364  -> ov_SC02_016_jr_8017DC70.c:194,360  extern void (u16, s32)
 *   guess_PlaySoundUnlessSkipped  -> :196,777                           extern void (s32)
 *   func_8014BC44  -> :486                                extern void (s32, s32)
 *   func_80151664  -> :880                                extern void (void)  [re-declared
 *                     identically below, which is a legal duplicate declaration]
 *   func_80181414  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_80181414
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_80181468(void)
{
    s32 i = 19;
    u8 *p = &D_801E1173;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_8018148C(void)
{

    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801E1160;
    do {
        if (*p == 0) {
            *p = v;
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 20);
    ret = -1;
done:
    return ret;
}

#define SHARED_FN func_801814D0
#define SHARED_SLOT D_80193814
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801E1174 + idx*0x40 (materialize form, arg to callees).

void func_8018150C(int param_1)
{

    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801E1174 + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_80181700)(iVar5);
        *(unsigned int *)(iVar3 + 4) = *(unsigned int *)(iVar3 + 4) | 0x50000000;
        if (((Unkstruct_8011D030 *)param_1)->unk2C.val.s != 0) {
            sVar2 = (rand() & 3) * 0x800 + 0x1000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = sVar2;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = sVar2;
            *(unsigned short *)(param_1 + 0x12) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s;
            }
            *(unsigned short *)(param_1 + 0x1a) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s;
            }
        } else {
            iVar3b->head.unk18.w.unk1A.s = 0x4000;
            iVar3b->head.unk18.w.unk18.s = 0x4000;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    } else {
        ((void (*)(int))func_801816D0)(param_1);
    }
}

void func_80181658(s32 *a0)
{

    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801E1174 + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_80181714(a0, table_base) == 0) {
            return;
        }
    }

    func_801816D0(a0);
}

void func_801816D0(s32 *param_1)
{

    D_801E1160[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}



#define SHARED_FN func_80181700
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_80181714 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_80181714(s32 *a0, s32 a1);
 *
 * Two derivations that mattered (both byte-verified against the .s):
 *  - Both `-0x20` subtractions and the `sll $v0,$a2,16` in the bnez delay slot
 *    are reorg.c fill-from-target duplicates, NOT source duplication: one
 *    `t -= 0x20` after the if reproduces them exactly.
 *  - `(t << 8) | (t | 0xFF0000)` written as ONE expression is reassociated by
 *    fold()'s associate/split_tree step into `t | ((t<<8) | 0xFF0000)`, which
 *    swaps $v0/$v1 on the two temps. Splitting it into three statements gives
 *    fold nothing to reassociate and reproduces the target's temp lifetimes
 *    (local-alloc's qty_compare gives the SHORT-lived temps the lower reg, so
 *    the long-lived `x` correctly lands in $v1 and the pair in $v0).
 */
s32 func_80181714(s32 *a0, s32 a1) {
    s32 t;
    s32 ret;

    if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
        t = *(u8 *)(a1 + 1);
    } else {
        t = *(u8 *)(a1 + 2);
    }
    t -= 0x20;
    ret = 1;
    if (t > 0) {
        if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
            s32 x = t << 8;
            s32 y = t | 0xFF0000;
            t = x | y;
        } else {
            t = (t << 16) | 0xFFFF;
        }
        *(s32 *)a1 = t;
        ret = 0;
    }
    return ret;
}

#define SHARED_FN func_8018177C
#define SHARED_SLOT D_8019384C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_801817B8
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_80181804(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_80181854(param);
    }
}


#define SHARED_FN func_8018184C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80181854(s32 param_1) {

    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_80193844[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_80193860[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_801819B8(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
        }
    }
}


#include "common.h"
#include "../shared/engine_types.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (223 ins). Giant GTE coord transform. Two levers: (1) vy = {int t=vy-0x10; t+(r&0x1f);}
//   blocks the (r&0x1f)-16 reassoc that materialized -0x10 via `li 0xfff0` (+1 ins); (2) inline the one-shot
//   r0_00+1 stsv arg so it stays a $v0 temp instead of stealing a saved reg from the reused pSVar6.

   /* 8, align 2 -> lwl/lwr copy */
  /* 0x20 */
    /* 4, align 1 -> lwl/lwr */

void func_801819B8(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
                   M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h)
{
    MATRIX_8017E6D8 m;
    M8_801312D0 *r0_00;
    M8_801312D0 *pSVar6;
    M8_801312D0 *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801E1674[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801E16A4 = 0x50000000;
        D_801E169C = 0;
        D_801E169D = 0;
        D_801E169E = 0;
        D_801E16A0 = 0;
        D_801E16A1 = 0;
        D_801E16A2 = 0;
    }
    D_801E1694 = h[0];
    D_801E1698 = h[1];

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (*(u16 *)(a + 0x12) & 1)
        f->unk0.v1.unk0 = f->unk0.v1.unk0 + mask;
    else
        f->unk0.v1.unk0 = f->unk0.v1.unk0 - mask;
    r = rand();
    { int t = f->unk0.v1.unk2 - 0x10; f->unk0.v1.unk2 = t + (r & 0x1f); }

    gte_ldv0(c);
    gte_rtv0tr();
    gte_stsv(r0_00);

    gte_ldv0(f);
    gte_rtv0tr();
    gte_stsv(r0_00 + 1);

    gte_ldv0(d);
    gte_rtv0tr();
    r0 = r0_00 + 2;
    gte_stsv(r0);

    *d = *f;
    r = rand();
    d->unk0.v1.unk0 = d->unk0.v1.unk0 - (f->unk0.v1.unk6 & r);

    gte_ldv0(d);
    gte_rtv0tr();
    pSVar6 = r0_00 + 3;
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(r0);

    *e = *f;
    r = rand();
    e->unk0.v1.unk0 = e->unk0.v1.unk0 + (f->unk0.v1.unk6 & r);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    *c = *f;
}
