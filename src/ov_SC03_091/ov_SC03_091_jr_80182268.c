#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_091.h"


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

#define SHARED_FN func_80182268
#define SHARED_SLOT D_801906D4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80182290
#define SHARED_SLOT D_801906F4
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801822CC(void *a0) {
    func_80171990((u8 *)a0);
    guess_SpawnSmallObjectAtOrigin(0x19, (s32)a0, 0x06920693, 0);
    func_80182314(a0);
}

#define SHARED_FN func_80182314
#include "../shared/ov/cls_52eb9cc0e478.h"
#undef SHARED_FN

#define SHARED_FN func_80182368
#define SHARED_SLOT D_801906EC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC03_091/nonmatchings/ov_SC03_091_jr_80182268/func_80182390.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_80182390(void) {
    D_80126954 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8018268C, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8018268C)(&guess_g_MainCamera);
}

void func_8018242C(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x2AA;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8018268C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8018268C(((u8 *)guess_g_MainCamera));
}

void func_801824C4(void) {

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
    guess_SetMainCameraHandler((s32)func_8018268C, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8018268C(((u8 *)guess_g_MainCamera));
}

void func_8018255C(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1f4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8018268C, 3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8018268C(((u8 *)guess_g_MainCamera));
}

void func_801825F4(void) {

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
    guess_SetMainCameraHandler((s32)func_8018268C, 4);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8018268C(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8018268C
#define SHARED_SLOT D_801906FC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_801826C8(s32 a0) {


    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_801826C8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_801826C8 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80190710[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x340;
    {
        s16 lim = -0x740;
        if (sp10.vz < lim) {
            sp10.vz = lim;
        }
    }
    func_80182B48(a0, &sp10.vx);
}


#include "../shared/engine_prelude.h"

void func_80182788(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_80182A98 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_80182A98 sp10;
    u8 t;
    s16 v1;
    register s16 c __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80190714[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vx;
    if (v1 >= 0x700) {
        if (v1 < 0x7C0) {
            ((Unkstruct_80126948 *)a0)->unk2E = 0x7C0 - v1;
        } else {
            ((Unkstruct_80126948 *)a0)->unk2E = 0;
        }
    } else {
        ((Unkstruct_80126948 *)a0)->unk2E = 0;
    }

    ((Unkstruct_80126948 *)a0)->unk28 = (s16)func_80012F74(((Unkstruct_80126948 *)a0)->unk28, ((Unkstruct_80126948 *)a0)->unk2E, 4, 1);

    {
        s16 lo = 0x540;
        if (sp10.vx < lo) {
            c = lo;
            sp10.vx = c;
        }
    }
    {
        s16 lim = 0x800;
        if (lim < sp10.vx) {
            c = lim;
            sp10.vx = c;
        }
    }
    {
        s16 lo2 = -0x3C0;
        if (sp10.vz < lo2) {
            c = lo2;
            sp10.vz = c;
        }
    }

    func_80182B48(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_801828B8(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_801828B8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_801828B8 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80190718[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x800;
    sp10.vz = 0x3F0;
    func_80182B48(a0, &sp10.vx);
}




/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_80182968(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_80182A98 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_80182A98 sp10;
    u8 t;
    s16 v1;
    register s16 c __asm__("$4"); /* clamp store value — target stores every bound from $a0 */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8019071C[t];
    }
    sp10 = guess_g_CameraFollowPos;

    v1 = sp10.vx;
    if (v1 >= 0x440) {
        if (v1 < 0x500) {
            ((Unkstruct_80126948 *)a0)->unk2E = 0x500 - v1;
        } else {
            ((Unkstruct_80126948 *)a0)->unk2E = 0;
        }
    } else {
        ((Unkstruct_80126948 *)a0)->unk2E = 0;
    }

    ((Unkstruct_80126948 *)a0)->unk28 = (s16)func_80012F74(((Unkstruct_80126948 *)a0)->unk28, ((Unkstruct_80126948 *)a0)->unk2E, 4, 1);

    {
        s16 lo = 0x380;
        if (sp10.vx < lo) {
            c = lo;
            sp10.vx = c;
        }
    }
    {
        s16 lim = 0x580;
        if (lim < sp10.vx) {
            c = lim;
            sp10.vx = c;
        }
    }
    {
        s16 lo2 = 0xC0;
        if (sp10.vz < lo2) {
            c = lo2;
            sp10.vz = c;
        }
    }

    func_80182B48(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_80182A98(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D6D0_80182A98 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_80182A98 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80190720[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x340;
    sp10.vz = 0x780;
    func_80182B48(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_80182B48
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


#define SHARED_FN func_80182CE0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80182CE8(s32 param_1)
{
    ((void (*)(s32, s32))func_8013B7F4)(D_80190744[param_1], 0);
}

void func_80182D18(u8 *parent)
{
    switch (*(s16 *)(parent + 0x70)) {
    case 0:
        func_8013B598(1, D_80190724);
        func_8013B598(2, D_80190724 + 4);
        break;
    case 1:
        func_8013B598(1, D_80190734);
        engData_801C6820 = 0x140;
        func_8013B598(2, D_80190734 + 4);
        break;
    }
}

void func_80182D9C(s32 param_1) {
    int iVar1;

    if (CAST_SIGN(u16, param_1, 2) == 0) {
        iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
        if (iVar1 == 0) {
            guess_FreeActorDuringSpawn((void *)param_1);
        } else {
            func_8001C2C4(iVar1);
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0x40;
            ((Unkstruct_801202A0 *)param_1)->unk75 = 4;
            ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
            ((Unkstruct_801202A0 *)param_1)->unk58 = (s32)&D_80190758 + (((Unkstruct_801202A0 *)param_1)->unk70 * 0x10);
        }
    }
}




#define SHARED_FN func_80182E2C
#include "../shared/ov/cls_7ae4c97baa87.h"
#undef SHARED_FN



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_801A3B58 / D_801A3B80 / D_801A3BA8 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_801A3BD0 is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_80182E4C(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_80182E4C p1;
    V4_8017FAC0_80182E4C p2;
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
        p1.vx = D_801A3B58[i];
        p1.vz = D_801A3B58[i + 1];
        p2.vx = D_801A3B58[i + 2];
        p2.vz = D_801A3B58[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A3B80[i];
        p1.vz = D_801A3B80[i + 1];
        p2.vx = D_801A3B80[i + 2];
        p2.vz = D_801A3B80[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_801A3BA8[i];
        p1.vz = D_801A3BA8[i + 1];
        p2.vx = D_801A3BA8[i + 2];
        p2.vz = D_801A3BA8[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_801A3BD0[CAST_SIGN(u16, a0, 0x2)](a0);

    ret = func_8012BD14(a0);
    if (ret > 0x3FFFF) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 1;
        func_8002D59C(4, 0x609, CAST_SIGN(u16, a0, 0x70));
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = CAST_SIGN(u16, a0, 0xFE) - 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.h == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 4;
            func_8002D59C(0x609, ((0x40000 - ret) * 127) / 0x40000 | 0x1000,
                          CAST_SIGN(u16, a0, 0x70));
        }
    }
}



/* func_801830E4 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801A3C1C (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_801830E4(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_801830E4 unused[2];
    V4_8017FD58_801830E4 pos;
    V4_8017FD58_801830E4 tmp;
    V4_8017FD58_801830E4 dst;
    Ent_8017FD58_801830E4 *p;
    Ent_8017FD58_801830E4 *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_801830E4 *)arg0;
    D_801A3C1C[p->unk2](p);
    e = (Ent_8017FD58_801830E4 *)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x12C) {
            pos.vx = e->unk4.i.hi.u;
            pos.vy = e->unk8.i.hi.u;
            pos.vz = e->unkC.i.hi.u;
            ang = func_8012B6D4((s16 *)&p->unk4.i.lo, (s16 *)&e->unk4.i.lo);
            if (p->unk64->unkFC.h < 0) {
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
            if (func_80135888(p->unk20.val, p->unk58, (s32)&pos, (s32)&dst) != 0) {
                e->unk4.i.hi.u = pos.vx;
                e->unkC.i.hi.u = pos.vz;
            }
        }
    }
}
