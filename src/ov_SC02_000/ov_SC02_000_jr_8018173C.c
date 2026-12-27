#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 D_8012694C;

// @class: struct
// @unstuck(P36): none — MATCH (clean switch + jtbl; orchestrator owns jtbl/rodata migration)

void func_8018173C(int param_1) {
    int iVar1;

    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C + 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C = iVar1;
    if (iVar1 >= 0x3d) {
        ((void (*)(void))func_80130D48)();
        switch ((int)((unsigned int)*(unsigned short *)(param_1 + 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
            ((void (*)(int))func_8012C098)(param_1);
            break;
        case 3:
        case 7:
            ((void (*)(int))guess_FreeActor)(param_1);
            break;
        case 4:
            D_801270CC = D_801270CC + -1;
            ((void (*)(int))guess_FreeActor)(param_1);
        }
    } else if (0x1e < iVar1) {
        *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 4) =
            *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 4) ^ 0x80000000;
    }
    return;
}

#include "common.h"

#include "../shared/ov/func_80181820.h"


void func_801818C0(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 300;
    D_8012695C = 300;
    guess_g_MainCameraPitchTarget = -128;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
}


#include "../shared/ov/func_80181914__e88cba9a.h"


#include "common.h"

#include "../shared/ov/func_80181934__0bff6629.h"


#include "common.h"

#include "../shared/ov/func_801819F4__77651e74.h"


void func_80181A94(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    func_80181AD4(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80181D2C(((u8 *)guess_g_MainCamera));
}

void func_80181AD4(void *arg0)
{
    D_801274E8 = guess_g_PlayerPosX;
    CAST_ALIAS(s32, (s32)arg0, 0xC) = 0x12C;
    CAST_ALIAS(s32, (s32)arg0, 0x14) = 0x190;
    CAST_ALIAS(s16, (s32)arg0, 0x20) = 0x80;
    CAST_ALIAS(s16, (s32)arg0, 0x22) = 0x800;
    CAST_ALIAS(s16, (s32)arg0, 0x30) = -0x80;
    CAST_ALIAS(s16, (s32)arg0, 0x24) = 0;
    CAST_ALIAS(s16, (s32)arg0, 0x2E) = 0;
    CAST_ALIAS(s16, (s32)arg0, 0x32) = -0xC8;
    CAST_ALIAS(s32, (s32)arg0, 0x9C) = 0;
    CAST_WIDTH(u8, (s32)arg0, 0xA0) = 0;
    guess_SetMainCameraHandler((s32)func_80181D2C, 2);
}


#include "common.h"

#include "../shared/ov/func_80181B4C__86367a03.h"


#include "common.h"

#include "../shared/ov/func_80181C10.h"


#include "../shared/ov/func_80181CE0__de11b66c.h"


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    void func_80181D0C(void) {
        guess_g_MainCameraPitchTarget = 0x200;
        guess_g_MainCameraRefOffsetTargetY = -0x1C0;
    }


#define SHARED_FN func_80181D2C
#define SHARED_SLOT D_8018EA0C
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_80181D68(s32 param_1)
{
    s16 sp10[3];
    s32 angle;

    angle = ratan2((s16)guess_g_PlayerPosX, (s16)guess_g_PlayerPosZ);
    sp10[0] = guess_g_PlayerPosX;
    sp10[1] = guess_g_PlayerPosY;
    sp10[2] = guess_g_PlayerPosZ;
    func_80181E70(param_1, angle & 0xFFF, (s32)sp10);
    func_80182058(param_1);
}


#define SHARED_FN func_80181DE0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80181DE8(s32 param_1)
{
    s16 sp[3];

    sp[0] = D_801274E8;
    sp[1] = guess_g_PlayerPosY;
    sp[2] = guess_g_PlayerPosZ;
    if ((s16)guess_g_PlayerPosZ >= -0xCFF && (s16)guess_g_PlayerPosY >= -0x17F) {
        sp[1] = -0x180;
    }
    if ((s16)sp[2] < -0x1980) {
        sp[2] = -0x1980;
    }
    func_80181E70(param_1, 0, (s32)sp);
}

/* $v0 at exit: lh $v0, 0x3C($sp) at ov_SC02_000:0x80182030; no byte-neutral return: `return 0;` moved `lh v1,60(sp)` at +0x1C0, ov_SC02_000 objdump */
s32 func_80181E70(s32 param_1, s32 param_2, s32 param_3)
{
    Mtx_8017DECC mtx;
    Sv_8017DECC vec;
    Sv_8017DECC out;
    Sv_8017DECC rot;

    *(s32 *)(param_1 + 8) = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 8), (s32)*(s16 *)(param_1 + 0xc), 4);
    *(s32 *)(param_1 + 0x10) = (s16)((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1a) = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)*(s16 *)(param_1 + 0x1a), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1c) = ((s16 (*)(s32, s32, s32))func_80012ABC)((s32)*(s16 *)(param_1 + 0x1c), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2e), 0x10);
    *(s16 *)(param_1 + 0x2a) = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x2a), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2c) = ((s16 (*)(s32, s32, s32))guess_EaseToward)((s32)*(s16 *)(param_1 + 0x2c), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)((SVECTOR *)param_3)->vx;
    *(s32 *)(param_1 + 0x4c) = (s32)*(s16 *)(param_1 + 0x2a) + (s32)((SVECTOR *)param_3)->vy;
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2c) + (s32)((SVECTOR *)param_3)->vz;

    rot.vx = *(u16 *)(param_1 + 0x18);
    rot.vy = *(u16 *)(param_1 + 0x1a) + param_2;
    rot.vz = *(u16 *)(param_1 + 0x1c);

    func_80013F3C((s32)&mtx);
    func_800123F0((s32)&mtx, (s32)rot.vz);
    func_80012558((s32)&mtx, (s32)rot.vy);
    func_800126C4((s32)&mtx, (s32)rot.vx);

    mtx.t[0] = (s32)*(s16 *)(param_1 + 0x28) + (s32)((SVECTOR *)param_3)->vx;
    mtx.t[1] = (s32)*(s16 *)(param_1 + 0x2a) + (s32)((SVECTOR *)param_3)->vy;
    mtx.t[2] = (s32)*(s16 *)(param_1 + 0x2c) + (s32)((SVECTOR *)param_3)->vz;

    vec.vx = 0;
    vec.vy = 0;
    vec.vz = (s16)*(s32 *)(param_1 + 0x10);

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&mtx, (s32)&vec, (s32)&out);

    *(s32 *)(param_1 + 0x3c) = (s32)out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)out.vz;
}


#include "common.h"

void func_80182058(s32 param_1) {
    s32 v1[3];
    s32 v2[3];
    s32 dist;
    s32 angle;
    s32 v0;

    v1[0] = *(s32 *)(param_1 + 0x48);
    v1[1] = 0;
    v1[2] = *(s32 *)(param_1 + 0x50);
    v2[0] = *(s32 *)(param_1 + 0x3C);
    v2[1] = 0;
    v2[2] = *(s32 *)(param_1 + 0x44);
    dist = func_80013200(v1, v2);
    angle = ratan2(*(s32 *)(param_1 + 0x4C) - *(s32 *)(param_1 + 0x40), dist);
    if (angle >= 0x801) {
        angle = 0x1000 - angle;
    }
    v0 = angle * 360 / 1024 + 0xA0;
    D_800B9ABA[0] = (s16)v0;

    angle = ratan2(v1[0] - v2[0], v1[2] - v2[2]);
    v0 = angle * 640 / 4096 + 0x50;
    D_800B9AB8[0] = (s16)v0;
}

#define SHARED_FN func_80182154
#define SHARED_SLOT D_8018EAC4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_80182190__07c10fc3.h"


#include "common.h"

s32 func_801821E8(void) {
    if ((func_800167F0(0) & 0xFFFF) != 0) {
        D_80126D6C += 1;
        return 1;
    }
    return 0;
}

#define SHARED_FN func_80182234
#define SHARED_SLOT D_8018EACC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_80182270(s32 param_1) {
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_801826C4, 0x1000000);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    ((Dst *)param_1)->unk28 = 10;
    return 0;
}

#define SHARED_FN func_801822BC
#include "../shared/ov/cls_37db636c5fe7.h"
#undef SHARED_FN


#define SHARED_FN func_80182338
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN


#define SHARED_FN func_8018235C
#define SHARED_SLOT D_8018EAD8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_80182398(s32 param_1) {
    D_801E8770 = 0;
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_80183238, 0xB000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}


#define SHARED_FN func_801823F0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_80182414
#define SHARED_SLOT D_8018EAE0
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_80182450(s32 param_1) {
    D_801E8770 = 0;
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_80183718, 0xB000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}


#define SHARED_FN func_801824A8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_801824CC(void) {
    D_801E8770 = 1;
}

#define SHARED_FN func_801824E0
#define SHARED_SLOT D_8018ED20
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018251C(s32 param_1) {
    if (((s32 (*)(s32))func_800CF854)(param_1) != 0) {
        ((Unkstruct_80126B58 *)param_1)->unk214.u = 5;
    } else {
        guess_SetAnimScript((s32 *)param_1, (s32)D_800D5A34);
        func_8014708C((void *)param_1);
        func_801472C8((Unkstruct_80126B58 *)param_1);
        ((Unkstruct_80126B58 *)param_1)->unk4D += 1;
        ((Unkstruct_80126B58 *)param_1)->unk214.u += 1;
    }
}


#define SHARED_FN func_8018258C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80182594(void *a0) {
    guess_SpawnSmallObjectAtOrigin(0x1A, (s32)a0, 0x4CC04CD, 0);
    *(u8 *)((s32)a0 + 0x214) = *(u8 *)((s32)a0 + 0x214) + 1;
}

void func_801825E0(s32 a0) {
    if (func_8014C050(a0, 0x1A) == 0) {
        ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}


#include "common.h"

#define SHARED_FN func_80182630
#include "../shared/ov/cls_8c5875d38295.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (param_1 survives across func_8016F0E4 → lands in $s0; passed to func_80165770)

#define SHARED_FN func_8018268C
#include "../shared/ov/cls_d4e3e6ff9c5e.h"
#undef SHARED_FN

#define SHARED_FN func_801826C4
#define SHARED_SLOT D_8018ED38
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80182700(s32 a0)
{
    ((Unkstruct_80126B58 *)a0)->unk214.u = ((Unkstruct_80126B58 *)a0)->unk214.u + 1;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
    func_80171B44((s32 *)a0);
    func_80182744(a0);
}


#include "common.h"

void func_80182744(s32 a0)
{
    Unkstruct_80126948 *v1;
    s32 v0;

    v1 = guess_g_ActiveCamera;
    v0 = v1->unkC.v0.unkC.val + 2;
    v1->unkC.v0.unkC.val = v0;
    v1->unk8.v0.unk8 = v0;
    if (func_80171B4C(a0, 0x1E) != 0) {
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
    }
}

#define SHARED_FN func_801827A0
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN


void func_801827C0(void *a0) {

    if (((Unkstruct_80126B58 *)a0)->unk20E.s < 0) {
        if (((int (*)(s32))func_8001AAA0)(0x13) != 0) {
            ((Unkstruct_80126B58 *)a0)->unk20E.s = 0;
        }
    }
    if (((Unkstruct_80126B58 *)a0)->unk20E.s > 0) {
        ((Unkstruct_80126B58 *)a0)->unk20E.s = ((Unkstruct_80126B58 *)a0)->unk20E.s - 1;
        if (((Unkstruct_80126B58 *)a0)->unk20E.s == 0) {
            ((Unkstruct_80126B58 *)a0)->unk20E.s = -1;
        }
    }
    D_8018ED44[((Unkstruct_80126B58 *)a0)->unk214.u](a0);
}


void func_80182854(u8 *arg0) {
    func_80175454();
    func_801818C0();
    ((Unkstruct_80126B58 *)arg0)->unk214.u = ((Unkstruct_80126B58 *)arg0)->unk214.u + 1;
}


#include "common.h"



#include "../shared/ov/func_80182894.h"


void func_80182964(u8 *a0)
{
    s16 *p;
    s32 r;
    u8 v0;
    u16 v1;

    r = func_80012B04(((s16 **)a0)[8][9], 0xC00, 4);
    if ((s16)r == 0) {
        func_800D0C48(0);
        v0 = a0[0x214];
        v1 = ((Unkstruct_80126B58 *)a0)->unkBA;
        ((Unkstruct_80126B58 *)a0)->unk204.u = 0;
        a0[0x20C] = 0;
        a0[0x20D] = 0;
        ((Unkstruct_80126B58 *)a0)->unkB8.u = v1;
        a0[0x214] = v0 + 1;
    }
    p = ((s16 **)a0)[8];
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = (((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + r) & 0xFFF;
}


#include "common.h"

#include "../shared/ov/func_801829F8__d45e43ee.h"

void func_80182AE4(void *a0) {
    u16 flags = ((Unkstruct_80126B58 *)a0)->unkB8.u;
    if (flags & 0x2000) {
        func_801553A8((s32 *)a0);
        guess_PlaySoundUnlessSkipped(0x445);
    } else if (flags & 0x4000) {
        ((Unkstruct_80126B58 *)a0)->unkD4.u += 1;
    }
    if (((Unkstruct_80126B58 *)a0)->unkB8.u == 0x8000) {
        ((Unkstruct_80126B58 *)a0)->unk214.u += 1;
        ((Unkstruct_80126B58 *)a0)->unk4D -= 1;
    }
}

void func_80182B74(s32 param_1) {
    s32 s0 = param_1;
    if (func_8001B23C(0)) {
        ((void (*)(s32))func_8016F0E4)(s0);
        func_801599A4((void *)s0);
        func_801553A8((s32 *)s0);
        ((void (*)(void *, s32))func_8016EDEC)((void *)func_80182D00, 0x1000000);
    }
}


#include "common.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126E60[];


void func_80182BD0(u8 *a0) {
    u8 *t0 = ((u8 *)guess_g_MainCamera);
    u8 v0;

    v0 = a0[0x20C];
    if (v0 != 0) {
        v0 = v0 - 1;
        a0[0x20C] = v0;
        if (v0 == 0) {
            a0[0x20D] = a0[0x20D] + 1;
            *(Blk_0xA4 *) D_80126E60 = *(Blk_0xA4 *) t0;

            ((Unkstruct_80126948 *)t0)->unk18.s = 0x71;
            ((Unkstruct_80126948 *)t0)->unk20.s = 0x71;
            ((Unkstruct_80126948 *)t0)->unk10.val = 0x100;
            ((Unkstruct_80126948 *)t0)->unk14.v0.unk14 = 0x100;
            ((Unkstruct_80126948 *)t0)->unk2A = 0x40;
            ((Unkstruct_80126948 *)t0)->unk30 = 0x40;
            ((Unkstruct_80126948 *)t0)->unk2C = 0;
            ((Unkstruct_80126948 *)t0)->unk32 = 0;
        }
    }

    v0 = a0[0x20D];
    if (v0 != 0) {
        if (v0 == 1) {
            s16 t2, t3;
            t2 = ((Unkstruct_80126948 *)t0)->unk2A;
            t3 = CAST_SIGN(s16, t0, 0x1A);
            t2 = t2 - 1;
            t3 = t3 + 0x16;
            ((Unkstruct_80126948 *)t0)->unk2A = t2;
            ((Unkstruct_80126948 *)t0)->unk30 = t2;
            ((Unkstruct_80126948 *)t0)->unk1A.u = t3;
            ((Unkstruct_80126948 *)t0)->unk22.u = t3;
        }
    }
}


#define SHARED_FN func_80182CB4
#include "../shared/ov/cls_cdf718580b0f.h"
#undef SHARED_FN


#define SHARED_FN func_80182D00
#define SHARED_SLOT D_8018ED5C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80182D3C(u8 *a0) {
    ((Unkstruct_80126B58 *)a0)->unk44.u |= 0x2000000;
    func_80181914();
    ((Unkstruct_80126B58 *)a0)->unk214.u = ((Unkstruct_80126B58 *)a0)->unk214.u + 1;
}

void func_80182D84(param_1)
void *param_1;
{
    Blk8 buffer;

    buffer = D_801E6C84;
    if (func_80171D78((s32)param_1, (s32)&buffer)) {
        guess_RequestSound(0x4E0, 0);
        func_801831A8(param_1);
        ((Unkstruct_80126B58 *)param_1)->unk204.s = 8;
        ((Unkstruct_80126B58 *)param_1)->unk214.u += 1;
    }
}

void func_80182E08(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_80126B58 *)arg0)->unk204.s - 1;
    ((Unkstruct_80126B58 *)arg0)->unk204.s = temp_v0;
    if (temp_v0 == -1) {
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0x40;
        guess_SetAnimScript(arg0, (s32)&D_800D4744);
        ((Unkstruct_80126B58 *)arg0)->unkB0.s = (s32)&D_801A7F50;
        ((Unkstruct_80126B58 *)arg0)->unkCC.u = (s32)&D_801A7FF0;
        ((Unkstruct_80126B58 *)arg0)->unk4D = (u8) (((Unkstruct_80126B58 *)arg0)->unk4D + 1);
        ((Unkstruct_80126B58 *)arg0)->unk214.u = (u8) (((Unkstruct_80126B58 *)arg0)->unk214.u + 1);
    }
}

void func_80182E84(s32 param_1) {
    s32 temp_v0;

    ((void (*)(s32))func_801831A8)(param_1);
    temp_v0 = ((Unkstruct_80126B58 *)param_1)->unk204.s - 1;
    ((Unkstruct_80126B58 *)param_1)->unk204.s = temp_v0;
    if (temp_v0 != -1) {
        return;
    }
    guess_RequestSound(4, 0x4E0);
    ((Unkstruct_80126B58 *)param_1)->unk204.s = 0x40;
    ((Unkstruct_80126B58 *)param_1)->unk4D = ((Unkstruct_80126B58 *)param_1)->unk4D - 1;
    ((Unkstruct_80126B58 *)param_1)->unk214.u = ((Unkstruct_80126B58 *)param_1)->unk214.u + 1;
}

void func_80182EEC(a0)
void *a0;
{
    s32 *p = (s32 *)((u8 *)a0 + 0x204);
    *p = *p - 1;

    if (*p == -1) {
        *p = 0x10;
        func_80142454(-0x80);
        ((void (*)(void))func_80185E88)();
        (*(u8 *)((u8 *)a0 + 0x214))++;
    }
}


#define SHARED_FN func_80182F4C
#include "../shared/ov/cls_3577f9b1c213.h"
#undef SHARED_FN

void func_80182F78(s32 arg0)
{
    u8 local_18[16];

    __builtin_memcpy(local_18, D_801E6C8C, 8);
    __builtin_memcpy(local_18 + 8, D_801E6C94, 8);

    if (func_80171D78(arg0, (s32)local_18) != 0) {
        (((Unkstruct_80126B58 *)arg0)->unk214.u)++;
    }
}


#define SHARED_FN func_80183010
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80183018(u8 *a0) {
    guess_SpawnObject(3, (s32)a0, 0, 0, 0, 0, 0, 1);
    ((Unkstruct_80126B58 *)a0)->unk4D = ((Unkstruct_80126B58 *)a0)->unk4D + 1;
    guess_SetAnim((s32)a0, 0xF);
    guess_SetVertSpeed((s32 *)a0, 0);
    ((Unkstruct_80126B58 *)a0)->unk214.u = ((Unkstruct_80126B58 *)a0)->unk214.u + 1;
}

void func_80183098(s32 arg0)
{
    Unkstruct_8013B83C buf;

    buf = D_801E6C9C;
    if (((Unkstruct_80126B58 *)arg0)->unk8.i.hi.s >= -0xBFF) {
        CAST_ALIAS(u16, arg0, 0x88) = *(u16 *)&buf.unk0;
        CAST_ALIAS(u16, arg0, 0x06) = *(u16 *)&buf.unk0;
        CAST_ALIAS(u16, arg0, 0x8A) = *(u16 *)&buf.unk2;
        CAST_ALIAS(u16, arg0, 0x0A) = *(u16 *)&buf.unk2;
        ((Unkstruct_80126B58 *)arg0)->unk88.u.vz = *(u16 *)&buf.unk4;
        ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = *(u16 *)&buf.unk4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = 0;
        ((Unkstruct_80126B58 *)arg0)->unk4D -= 1;
        ((Unkstruct_80126B58 *)arg0)->unk214.u += 1;
    } else {
        guess_AddVertSpeed(arg0, 0x18000);
        guess_SetVelocityFromMoveVector(arg0);
        guess_ApplyVelocity(arg0);
        guess_ApplyVertSpeed(arg0);
    }
}

void func_8018316C(void)
{
  if (1000 < guess_g_MainCameraViewPointX) {
    guess_g_MainCameraViewPointX = guess_g_MainCameraViewPointX + -0x14;
    guess_g_MainCameraRefPointX = guess_g_MainCameraRefPointX + -0x14;
  }
  return;
}


#include "../shared/ov/func_801831A8__2e98bb22.h"

    void func_801831E4(void) {
        D_80126D6C = 0x8;
    }


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_801831F8(void) {
    ((void (*)(void *))func_8016F0E4)((void *)&guess_g_PlayerActor);
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_80183238, 0xB000000);
    ((void (*)(void))func_80175414)();
}

#define SHARED_FN func_80183238
#define SHARED_SLOT D_8018EDA0
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80183274(s32 *a0) {
    s32 v0;
    func_8016F094(a0);
    v0 = KR_AS(s32, func_800CF854)();
    if (v0 != 0) {
        ((void (*)(void))func_80175414)();
    }
    func_800D1744(&D_8018EA6C);
    ((Unkstruct_80126B58 *)a0)->unk136.s = 2;
    ((Unkstruct_80126B58 *)a0)->unkB0.s = (s32) &D_801A7F50;
    ((Unkstruct_80126B58 *)a0)->unkCC.s = (s32) &D_801A7FF0;
    ((Unkstruct_80126B58 *)a0)->unk132.s = 0;
    ((Unkstruct_80126B58 *)a0)->unk44.s = ((Unkstruct_80126B58 *)a0)->unk44.s | 0x3000000;
    func_80183A78(a0);
    v0 = ((Unkstruct_80126B58 *)a0)->unk214.u;
    ((Unkstruct_80126B58 *)a0)->unk214.u = v0 + 1;
}







extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 D_80126960;
extern s16 D_80126974;
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_80183310(s32 param_1)
{
  s16 v;
  s16 v2;

  func_801839C4((void *)param_1);
  func_80183A80(param_1);
  *(unsigned short *)(param_1 + 0xaa) = *(unsigned short *)(param_1 + 0xaa) & 0x5fff;
  *(unsigned short *)(param_1 + 0xac) = *(unsigned short *)(param_1 + 0xac) & 0x5fff;
  *(unsigned short *)(param_1 + 0xae) = *(unsigned short *)(param_1 + 0xae) & 0xff00 | 0x80;
  if (((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s < 0x2a00) {
    *(unsigned int *)(param_1 + 0x1f8) = *(unsigned int *)(param_1 + 0x1f8) | 0x1000000;
    v = guess_g_MainCameraPitchTarget + 0x22;
    guess_g_MainCameraPitchTarget = v;
    D_80126960 = v;
    if (v > 0x38e) {
      guess_g_MainCameraPitchTarget = 0x38e;
      D_80126960 = 0x38e;
    }
    v2 = guess_g_MainCameraRefOffsetTargetZ + 10;
    guess_g_MainCameraRefOffsetTargetZ = v2;
    D_80126974 = v2;
    if (0 < (v2 << 16)) {
      guess_g_MainCameraRefOffsetTargetZ = 0;
      D_80126974 = 0;
    }
  }
  if (((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s < 0x28e0) {
    *(unsigned short *)(param_1 + 0xaa) = *(unsigned short *)(param_1 + 0xaa) | 0x40;
    *(unsigned short *)(param_1 + 0xac) = *(unsigned short *)(param_1 + 0xac) | 0x40;
    if ((((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s < 0x28e0) && (0 < ((Unkstruct_80126B58 *)param_1)->unk34)) {
      D_800B9ABA[0] = 0x1e0;
      func_80185EC8();
      func_80188F08();
      *(unsigned int *)(param_1 + 0x1f8) = *(unsigned int *)(param_1 + 0x1f8) | 0x1000000;
      ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0x400;
      ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0;
      CAST_ALIAS(short, param_1, 0x8a) = 0xf940;
      ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = 0xf940;
      ((Unkstruct_80126B58 *)param_1)->unk88.u.vx = 0;
      ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s = 0;
      ((Unkstruct_80126B58 *)param_1)->unk88.u.vz = 0x1c7f;
      ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s = 0x1c7f;
      func_80146DE8((s32 *)param_1,0,0,0xfff00000);
      *(unsigned int *)(param_1 + 0x204) = 0x10;
      func_80181A94();
      ((Unkstruct_80126B58 *)param_1)->unk4D = CAST_SIGN(char, param_1, 0x4d) + 1;
      ((Unkstruct_80126B58 *)param_1)->unk214.u = CAST_SIGN(char, param_1, 0x214) + 1;
      func_80175454();
    }
  }
}


void func_801834EC(s32 arg0)
{
    guess_AddMoveVectorThenSetVelocity(arg0, 0, 0, 0);
    guess_ApplyVelocity((s32 *)arg0);
    func_80172414(arg0);
    if (--((Unkstruct_80126B58 *)arg0)->unk204.s == -1) {
        ((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk10.w.unk10.u = 0;
        guess_ClearMoveVector(arg0);
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0x10;
        ((Unkstruct_80126B58 *)arg0)->unk4D -= 1;
        ((Unkstruct_80126B58 *)arg0)->unk214.u += 1;
    }
}



void func_80183574(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_80126B58 *)arg0)->unk204.s - 1;
    ((Unkstruct_80126B58 *)arg0)->unk204.s = temp_v0;
    if (temp_v0 == -1) {
        func_80185F24();
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0x30;
        ((Unkstruct_80126B58 *)arg0)->unk214.u = (u8) (((Unkstruct_80126B58 *)arg0)->unk214.u + 1);
    }
}


void func_801835C8(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_80126B58 *)arg0)->unk204.s - 1;
    ((Unkstruct_80126B58 *)arg0)->unk204.s = temp_v0;
    if (temp_v0 == -1) {
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0x30;
        ((Unkstruct_80126B58 *)arg0)->unk214.u = (u8) (((Unkstruct_80126B58 *)arg0)->unk214.u + 1);
    }
}


void func_801835F8(void *arg0) {
    s32 temp_v0;

    ((Unkstruct_80126B58 *)arg0)->unk132.s = 0x800;
    if ((((Unkstruct_80126B58 *)arg0)->unk204.s & 0xF) == 0) {
        ((Unkstruct_80126B58 *)arg0)->unkAC.s = 0x40;
        ((Unkstruct_80126B58 *)arg0)->unkAA.s = 0x40;
    }
    temp_v0 = ((Unkstruct_80126B58 *)arg0)->unk204.s - 1;
    ((Unkstruct_80126B58 *)arg0)->unk204.s = temp_v0;
    if (temp_v0 == -1) {
        func_80185F58();
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0x10;
        ((Unkstruct_80126B58 *)arg0)->unk214.u = (u8) (((Unkstruct_80126B58 *)arg0)->unk214.u + 1);
    }
}

void func_8018366C(arg0)
void *arg0;
{
    s32 temp_v0;

    temp_v0 = ((Unkstruct_80126B58 *)arg0)->unk204.s - 1;
    ((Unkstruct_80126B58 *)arg0)->unk204.s = temp_v0;
    if (temp_v0 == -1) {
        guess_PlaySoundUnlessSkipped(0xA52);
        func_80142454(-0x80);
        ((Unkstruct_80126B58 *)arg0)->unk204.s = 0x1;
        ((Unkstruct_80126B58 *)arg0)->unk214.u = (u8) (((Unkstruct_80126B58 *)arg0)->unk214.u + 1);
    }
}

void func_801836C8(void *arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_80126B58 *)arg0)->unk204.s - 1;
    ((Unkstruct_80126B58 *)arg0)->unk204.s = temp_v0;
    if (temp_v0 == -1) {
        ((Unkstruct_80126B58 *)arg0)->unk132.u = 0;
        ((Unkstruct_80126B58 *)arg0)->unkAC.u = 0x40;
        ((Unkstruct_80126B58 *)arg0)->unkAA.u = 0x40;
        KR_AS(void, func_8016F0E4)();
        ((void (*)(void *, s32))func_8016EDEC)((void *)func_80183718, 0xB000000);
    }
}

#define SHARED_FN func_80183718
#define SHARED_SLOT D_8018EDC0
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_80183754__243cfc61.h"


#include "common.h"

#include "../shared/ov/func_80183814__7a31a7ed.h"


void func_801839C4(void *a0) {
    s32 bVar1;

    ((Unkstruct_80126B58 *)a0)->unk1F8.s = CAST_SIGN(u32, (s32)a0, 0x1F8) & 0xFEFFFFFF;
    ((Unkstruct_80126B58 *)a0)->unkAA.u = ((Unkstruct_80126B58 *)a0)->unkAA.u & 0xFF40;
    bVar1 = ((Unkstruct_80126B58 *)a0)->unkA9;
    ((Unkstruct_80126B58 *)a0)->unkAC.u = ((Unkstruct_80126B58 *)a0)->unkAC.u & 0xFF40;


    switch (bVar1) {
    case 0x41:
        ((Unkstruct_80126B58 *)a0)->unkAA.u = ((Unkstruct_80126B58 *)a0)->unkAA.u & 0xAFFF;
        ((Unkstruct_80126B58 *)a0)->unkAC.u = ((Unkstruct_80126B58 *)a0)->unkAC.u & 0xAFFF;
        ((Unkstruct_80126B58 *)a0)->unkAA.u = ((Unkstruct_80126B58 *)a0)->unkAA.u | 0x4000;
        ((Unkstruct_80126B58 *)a0)->unkAC.u = ((Unkstruct_80126B58 *)a0)->unkAC.u | 0x4000;
        break;
    case 0x53:
    case 0x73:
        ((Unkstruct_80126B58 *)a0)->unkAE = CAST_WIDTH(u8, (s32)a0, 0xAE) | 0xFF00;
        break;
    }
}


#include "../shared/ov/func_80183A78.h"


#include "common.h"

#include "../shared/ov/func_80183A80__ef4ae028.h"

void func_80183B64(Unkstruct_80126B58 *a0) {
    { u16 *q = &a0->unk20E.u; *q = D_800A5E94 << 8; }
    { u16 *q = &a0->unk210.u; *q = D_800A5E95 << 8; }
    a0->unk212.u = D_800A5E96 << 8;
}

void func_80183BA4(Unkstruct_80126B58 *arg0)
{
    s16 *p;

    arg0->unk20E.s = arg0->unk20E.s + 0x30;
    if (*(u8 *)((u8 *)arg0 + 0x20F) >= 0xFF) {
        *(u8 *)((u8 *)arg0 + 0x20F) = 0xFE;
    }
    arg0->unk210.s = arg0->unk210.s + 0x10;
    if (*(u8 *)((u8 *)arg0 + 0x211) > 0x90) {
        *(u8 *)((u8 *)arg0 + 0x211) = 0x90;
    }
    arg0->unk212.s = arg0->unk212.s - 0x10;
    if (*(u8 *)((u8 *)arg0 + 0x213) < 0x20) {
        *(u8 *)((u8 *)arg0 + 0x213) = 0x20;
    }
    func_80028558(0, *(u8 *)((u8 *)arg0 + 0x20F), *(u8 *)((u8 *)arg0 + 0x211), *(u8 *)((u8 *)arg0 + 0x213));
    p = &D_800AE7E0;
    *p += 3;
    if (*p > 0x1000) {
        *p = 0x1000;
    }
    func_8002850C(*p, D_800AE7E2, D_800AE7E4);
}


#include "../shared/ov/func_80183C94__703d398d.h"

void func_80183C9C(s32 a0) {

    s16 v;
    s16 d;
    v = D_8018EDD8[((Unkstruct_80126B58 *)a0)->unk20C.b.lo];
    if (v != 0) {
        d = v - ((Unkstruct_80126B58 *)a0)->unkC.i.hi.u;
        v = d;
        if (d < 0) {
            v = -d;
        }
        if (v < 0x180) {
            ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow((s32)&D_801A7CB0);
            switch (((Unkstruct_80126B58 *)a0)->unk20C.b.lo) {
            case 0:
                guess_PlaySoundUnlessSkipped(0x5A1);
                break;
            case 1:
                guess_PlaySoundUnlessSkipped(0x5F1);
                break;
            case 2:
                guess_PlaySoundUnlessSkipped(0x5F2);
                break;
            }
            ((Unkstruct_80126B58 *)a0)->unk20C.b.lo += 1;
        }
    }
}

void func_80183D80(void *arg0) {
    Tbl_801E6CA4 local = D_801E6CA4;
    u16 idx = *(u16 *)((s32)arg0 + 2);
    local.fn[idx](arg0);
}


#include "common.h"

/* file-scope decls already in scope at the INCLUDE_ASM site in the destination TU
 * (src/ov_SC02_000/ov_SC02_000_jr_8018173C.c), copied verbatim per §174 law 2. */

void func_80183DD8(s32 a0) {

    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    iVar2 = *(s32 *)(a0 + 0x4c);
    iVar1 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = iVar1;
    if (iVar1 != 0) {
        guess_InitModelObject(iVar1, (s32)&D_801DFBA8);
        *(s32 *)(iVar1 + 4) |= 0x40;
        *(s32 *)(iVar1 + 0x20) = (s32)&D_801DF720;
        guess_TransformPosByObjMatrix(iVar2, a0 + 4);
        iVar3 = ((Unkstruct_80126B58 *)a0)->unk20.val;
        iVar4 = ((Unkstruct_80126B58 *)iVar2)->unk20.val;
        CAST_WIDTH(Blk16, iVar3, 0x34) = CAST_WIDTH(Blk16, iVar4, 0x34);
        CAST_WIDTH(Blk16, iVar3, 0x44) = CAST_WIDTH(Blk16, iVar4, 0x44);
        guess_SetWaitTimer_2((s32 *)a0, 0x10);
        guess_NextStep((void *)a0);
    }
}

void func_80183EB8(void *a0) {
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        guess_SetWaitTimer_2(a0, 0x10);
        func_80146DE8(a0, 0, 0x40000, 0);
        guess_NextStep(a0);
    }
}

void func_80183F0C(void *a0) {
    func_80162FF4((s32)a0, 0, 0x1C000, 0);
    guess_AddVelocityToPos_2((s32 *)a0);
    if (guess_TickWaitTimer_2((s32)a0) != 0) {
        ((void (*)(void *))guess_ClearObjectAndSubObject)(a0);
    }
}

void func_80183F64(void *a0) {
    D_8018F1B4[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk2 >= 0xA) {
        func_8013D064();
    }
}


#include "common.h"

void func_80183FC8(s32 param_1) {
    s32 iVar1;
    u32 i;
    s16 v1;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }

    for (i = 0; i < 0x1A; i++) {
        D_8018F086[i].unk0.v0.unk0 = 0;
    }

    D_801E8010 = 0;
    guess_InitModelObject(iVar1, (s32)D_801AF280);
    func_8001D0E8(iVar1, 0x800, 0x800);
    guess_StartActorSequence(param_1, D_8018EDDC);

    CAST_WIDTH(s16, param_1, 0xF8) = 1;
    *(s16 *)(param_1 + 0xFA) = 0;

    v1 = D_800B9A0E;
    if (v1 == 0) {
        func_8013C414((s32)D_801AFAE8, (s32)D_801B6AD0);
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 0x2) + 1;
    } else if (v1 == 1) {
        func_80181934();
        *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) = -0x400;
        engData_801A58D8 = 1000;
        CAST_ALIAS(s16, param_1, 0xA) = -0x3F4;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x3C98;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 9;
    } else {
        func_80181B4C();
        *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) = -0x400;
        engData_801A58D8 = 1000;
        CAST_ALIAS(s16, param_1, 0xA) = -0x573;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x1C59;
        CAST_WIDTH(s16, param_1, 0xDC) = 0x10;
        CAST_WIDTH(s32, param_1, 0x18) = (s32)0xFFFE0000;
        ((Unkstruct_801202A0 *)param_1)->unk4C = -0x4000;
        *(s16 *)(param_1 + 0xE2) = 2;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0;
        *(s16 *)(param_1 + 0xDE) = 0;
        CAST_WIDTH(s16, param_1, 0xE0) = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 0x15;
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
}


#include "../shared/ov/func_80184164__3a6e48b9.h"


#include "../shared/ov/func_80184174__81949fd0.h"


#include "common.h"

#include "../shared/ov/func_8018419C__9b1d32bc.h"


#include "common.h"

#include "../shared/ov/func_80184250__7fb030ab.h"


#include "common.h"

void func_80184358(s32 p) {
    SVEC_80184358 sv;
    s32 q;
    s32 r;
    s16 t;

    guess_UpdateActorModelMatrix(p);

    if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
        guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)p)->unk20.p + 0x34, (s32) &D_8018F034, (s32) &sv);
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk8.w.unk8.u = sv.vx;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk8.w.unkA.u = sv.vy;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk8.w.unkC.u = sv.vz;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk10.u;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        *(s16 *)(((Unkstruct_801202A0 *)p)->unkCC.val + 0x14) = CAST_WIDTH(u16, q, 0x14);
    }

    if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
        guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)p)->unk20.p + 0x34, (s32) &D_8018F03C, (s32) &sv);
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk8.w.unk8.u = sv.vx;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk8.w.unkA.u = sv.vy;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk8.w.unkC.u = sv.vz;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk10.u;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        *(s16 *)(((Unkstruct_801202A0 *)p)->unkD0.val + 0x14) = CAST_WIDTH(u16, q, 0x14);
    }

    t = CAST_WIDTH(s16, p, 0xDC);
    if (t == 0) {
        s16 v = *(u16 *)(p + 0xDE) - 0x40;
        *(s16 *)(p + 0xDE) = v;
        if (v <= 0) {
            *(s16 *)(p + 0xDE) = 0;
        }
        D_8018EFF4 = (u8) *(u16 *)(p + 0xDE);
        if (*(s16 *)(p + 0xDE) == 0) {
            if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk0.u = 0;
            }
            if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk0.u = 0;
            }
            r = CAST_SIGN(u16, p, 0x2);
            CAST_WIDTH(s16, p, 0xDC) = 0x1000;
            D_801E8738 = 0;
            ((Unkstruct_801202A0 *)p)->unk2 = r + 1;
        }
    } else {
        CAST_WIDTH(s16, p, 0xDC) = t - 1;
    }
}

void func_8018453C(s32 param_1) {
    s16 sp10[4];
    s16 sp18[4];
    s16 sp20[4];
    s16 sp28[4];
    s32 s5;
    s32 v0;
    s32 v1;
    s32 s0;

    s5 = param_1;

    if (D_801E8738 == 0) {
        func_8018623C(0x4D5, 0);
        D_801E8738 = D_801E8738 + 1;
    }

    guess_UpdateActorModelMatrix(s5);

    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)s5)->unk20.p + 0x34, (s32)&D_8018F044, (s32)sp18);
    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)s5)->unk20.p + 0x34, (s32)&D_8018F04C, (s32)sp28);
    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)s5)->unk20.p + 0x34, (s32)&D_8018F054, (s32)sp10);
    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)s5)->unk20.p + 0x34, (s32)&D_8018F05C, (s32)sp20);
    ((void (*)(s32, s32, s32, s32))func_80185910)((s32)sp10, (s32)sp18, (s32)sp20, (s32)sp28);

    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)s5)->unk20.p + 0x34, (s32)&D_8018F044, (s32)sp18);
    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)s5)->unk20.p + 0x34, (s32)&D_8018F04C, (s32)sp28);
    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)s5)->unk20.p + 0x34, (s32)&D_8018F064, (s32)sp10);
    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)s5)->unk20.p + 0x34, (s32)&D_8018F06C, (s32)sp20);
    ((void (*)(s32, s32, s32, s32))func_80185910)((s32)sp10, (s32)sp18, (s32)sp20, (s32)sp28);

    ((Unkstruct_8001C9D0 *)*(s32 *)(s5 + 0x20))->head.unk10.w.unk12.u = 0xC00 - CAST_WIDTH(u16, s5, 0xDC);
    v0 = CAST_WIDTH(u16, s5, 0xDC) - 0x100;
    CAST_WIDTH(u16, s5, 0xDC) = v0;
    if ((s32)(v0 << 16) <= 0) {
        s0 = 1;
        v1 = ((Unkstruct_801202A0 *)s5)->unk20.p;
        D_801E86BC = s0;
        D_801E86C4 = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0xC00;
        CAST_WIDTH(u16, s5, 0xDC) = 4;
        D_801E87B0 = ((Unkstruct_801202A0 *)s5)->unk20.h->unk10.m;
        (*(MATRIX *)&D_801E8788) = *(MATRIX *)(((Unkstruct_801202A0 *)s5)->unk20.p + 0x34);
        func_801861D8(s5);
        func_8013C360((s32)D_801B6AD0);
        func_801831E4();
        D_801270D8 = s0;
        ((Unkstruct_801202A0 *)s5)->unk2 = CAST_SIGN(u16, s5, 2) + 1;
    }
}

void func_801847B8(s32 a0) {
    s32 val;

    if ((CAST_WIDTH(s16, a0, 0xDC) -= 1) == 0) {
        guess_StartActorSequence(a0, D_8018EDF4);
        CAST_WIDTH(u16, a0, 0xDC) = 0x3C;
        *(u16 *)(a0 + 0xDE) = 0xC;
        val = CAST_SIGN(u16, a0, 2);
        D_801E8754 = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk2 = val + 1;
    } else {
        func_8018483C(a0);
    }
}


#include "common.h"

/* Same layout as the shared `struct S80190C84` (src/shared/engine_types.h) — kept as a
   uniquely-named local typedef so banking cannot redefine that tag. */

extern u16 D_800B99DC;

extern void func_8013C9C4(s32);

void func_8018483C(s32 a0) {
    s32 s4;
    s32 i;
    u16 *p;
    s16 *q;
    s16 *r;
    s16 buf[4];
    struct S8012C658 sp;

    /* s4 = a0 MUST be here, above the early return: it puts `move $s4,$a0` in bb0, which
       gives the prologue's `sw $s4` an anti-dep successor. sched2 then ranks `sw $s4`
       above `sw $ra` (sched.md S7) = the target's swapped save pair. Below the `if` the
       two saves tie and fall back to descending-regno (ra first). reorg still steals the
       move into the bnez delay slot. */
    s4 = a0;

    if (--D_801E86BC != 0) {
        return;
    }

    i = 0;
    q = &D_801E87B2;
    /* loop.md L4 preheader-copy: the target materializes &D_800B99DC into $v0 and then
       `addu $s0,$v0,$zero`. A plain `p = &D_800B99DC` is coalesced straight into $s0.
       The zero-byte re-tie fence (cookbook §34) keeps the two pseudos apart, so the short-
       lived one lands in $v0 and the call-crossing one in $s0 = the extra move. */
    {
        u16 *pb = &D_800B99DC;
        __asm__("" : "=r"(pb) : "0"(pb));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus10) wall:cse-const-addr
        p = pb;
    }
    r = &D_8018F078;

    D_801E86BC = (*p & 1) + 3;
    D_801E86C0 = D_800B99D8;

    for (; i < 4; i++) {
        s32 c0;

        *q = *p & 0xFFF;
        RotMatrixZYX((s32)q - 2, (s32)&D_801E8788);

        a0 = *p;
        if ((a0 & 3) == 0) {
            /* Three statements, not one expression: `c` first makes the load head the
               block (a 2-insn macro is delay-slot-ineligible, so reorg falls through to
               the else thread and steals its `addiu $v0,$zero,0x80`), and splitting off
               `t` blocks fold from reassociating to (0x40 - (a0 & 0x3F)) - c. */
            s32 c = D_801E86C4;
            s32 t = 0x40 - c;
            D_8018F076 = t - (a0 & 0x3F);
        } else {
            D_8018F076 = 0x80 - D_801E86C4;
        }

        *r = 0xFE60 - (*p & 0x1C);
        guess_RotTransSVWithMatrix((s32)&D_801E8788, (s32)r - 4, (s32)buf);

        sp.unk6.s = 0x3E;
        sp.unkA.s = 0;
        sp.unk8.s = 0;
        sp.unk0.s = buf[0];
        sp.unk2.s = buf[1];
        sp.unk4.s = buf[2];
        func_8012C51C(&sp, s4);

        func_8018623C(0x4D6, 0);

        /* One cached read: `*p += D_801E86C0; D_801E86C0++;` reloads the global, because
           the `sh` through p kills the CSE (no TBAA in 2.7.2). */
        c0 = D_801E86C0;
        *p = *p + c0;
        D_801E86C0 = c0 + 1;
    }

    D_801E86C4 += 4;
    func_8013C9C4((s32)D_8018B358);
}


#include "common.h"

#include "../shared/ov/func_80184A08__5f634e86.h"


#define SHARED_FN guess_NextStep_5
#include "../shared/ov/cls_981b4c9251c5.h"
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_80184B14.h"


#include "common.h"

extern u16 D_800B99DC;
extern u8  guess_g_CameraWsMatrix[]; // Names ledger: config/names.tsv guess_g_CameraWsMatrix

extern void func_8013C9C4(s32);

void func_80184BD8(s32 p) {
    s32 sz[1];
    s32 pad[6];
    SVEC_84BD8 sv;
    s32 q;
    s32 q2;
    s32 r;
    s32 a;
    s32 b;
    s32 v;
    s32 flag;
    s32 c;
    s16 t;

    KR_AS(void, func_80185F8C)();
    func_801852E4(p);

    if (D_801E873C == 0) {
        q = *(s32 *)(p + 0x20);
        *(s16 *)(q + 0x12) = *(u16 *)(q + 0x12) + D_801E874C;
        if (*(s16 *)(p + 0xE) < (s32)(s16)guess_g_PlayerPosZ + 0x80) {
            func_8012DB84();
            guess_RequestSound(4, 0x4DF);
            guess_RequestSound(4, 0x4E2);
            D_801E8010 = 1;
        }
        if (func_80185C48(p, 1) != 0) {
            *(s32 *)(p + 0x18) = 0xFFF46667;
            *(s32 *)(p + 0x14) = 0xFFF60000;
            *(s32 *)(p + 0x44) = 0;
            *(s32 *)(p + 0x48) = 0x3000;
            *(s32 *)(p + 0x48) = D_800B99DC + 0x3000;
            *(s32 *)(p + 0x4C) = 0;
            ((void (*)(void *))func_8013C9C4)(D_8018B37C);
            ((void (*)(s32, s32))func_8018623C)(0x4D7, 0);
            sv.vx = *(u16 *)(p + 0x6) - 0xE1;
            sv.vy = *(u16 *)(p + 0xA) + 0x50;
            sv.vz = *(u16 *)(p + 0xE);
            func_8018762C(p, &sv);
            sv.vx = *(u16 *)(p + 0x6) + 0xE1;
            func_8018762C(p, &sv);
            D_801E874C += 8;
            func_80187354(p);
            return;
        }
        if (func_80185D58(p) != 1) {
            return;
        }
        *(s32 *)(p + 0x18) = 0xFFF4999A;
        *(s32 *)(p + 0x14) = 0xFFF00000;
        *(s16 *)(p + 0xDE) = 0;
        *(s32 *)(p + 0x44) = 0;
        *(s32 *)(p + 0x48) = 0x30000;
        *(s32 *)(p + 0x4C) = 0;
        *(s16 *)(p + 0x2) = *(u16 *)(p + 0x2) + 1;
        return;
    }

    *(s32 *)(p + 0x1C) -= 1;
    q2 = *(s32 *)(p + 0x20);
    *(s16 *)(q2 + 0x12) = *(u16 *)(q2 + 0x12) + 0x80;

    t = *(u16 *)(p + 0xDC) - 1;
    *(s16 *)(p + 0xDC) = t;
    if (t == 0) {
        *(s16 *)(p + 0xDC) = (D_800B99DC & 3) + 1;
        ((void (*)(void *))func_8013C9C4)(D_8018B37C);
        func_80187354(p);
        if ((u16)(*(u16 *)(p + 0xE) + 0x14FF) < 0x29FF && *(s32 *)(p + 0x1C) < 0) {
            guess_SpawnActorNoArg(0x67, 0);
            *(s32 *)(p + 0x1C) = 8;
        }
    }

    if ((*(u16 *)(*(s32 *)(p + 0x20) + 0x12) & 0xF80) == 0x380) {
        *(s32 *)(p + 0x18) = 0xFFF46667;
        *(s32 *)(p + 0x14) = 0xFFE00000;
        *(s32 *)(p + 0x48) = 0x80000;
        *(s32 *)(p + 0x44) = 0;
        *(s32 *)(p + 0x4C) = 0;
        *(s16 *)(p + 0xDE) = 0x100;
        *(s16 *)(p + 0x2) = *(u16 *)(p + 0x2) + 1;
        return;
    }

    if (*(s16 *)(p + 0xE) < (s32)(s16)guess_g_PlayerPosZ + 0x80) {
        func_8012DB84();
        guess_RequestSound(4, 0x4DF);
        guess_RequestSound(4, 0x4E2);
        D_801E8010 = 1;
    }
    if (func_80185C48(p, 0) == 0) {
        *(s32 *)(p + 0x14) = 0xFFE00000;
        *(s16 *)(p + 0xDE) = 0;
        *(s32 *)(p + 0x44) = 0;
        *(s32 *)(p + 0x48) = 0x40000;
        *(s32 *)(p + 0x4C) = 0;
        *(s16 *)(p + 0x2) = *(u16 *)(p + 0x2) + 1;
        return;
    }

    r = func_80185D58(p);
    if (r == 1 || *(s16 *)(p + 0xDE) == 1) {
        *(s32 *)(p + 0x18) = 0xFFF4999A;
        *(s32 *)(p + 0x14) = 0xFFE00000;
        *(s32 *)(p + 0x48) = 0x40000;
        *(s16 *)(p + 0xDE) = 0;
        *(s32 *)(p + 0x44) = 0;
        *(s32 *)(p + 0x4C) = 0;
        *(s16 *)(p + 0x2) = *(u16 *)(p + 0x2) + 1;
        if ((u16)(*(u16 *)(p + 0xE) + 0x17BD) < 0x2BC2) {
            ((void (*)(s32, s32))func_8018623C)(0x4DD, 0);
        }
        ((void (*)(s32, s32))func_8018623C)(0x4DF, 0x1000);
        return;
    }
    if (r == 2 || *(s16 *)(p + 0xDE) == 2) {
        *(s32 *)(p + 0x18) = 0;
        *(s32 *)(p + 0x14) = 0;
        *(s32 *)(p + 0x10) = 0;
        *(s32 *)(p + 0x4C) = 0;
        *(s32 *)(p + 0x48) = 0;
        *(s32 *)(p + 0x44) = 0;
        ((void (*)(s32, s32))func_8018623C)(0x4D9, 0);
        guess_RequestSound(4, 0x4DF);
        guess_RequestSound(4, 0x4E2);
        func_801824CC();
        ((void (*)(void *))func_8013C9C4)(D_8018B358);
        *(s16 *)(p + 0x2) = *(u16 *)(p + 0x2) + 2;
        return;
    }

    t = *(u16 *)(p + 0xF8) - 1;
    *(s16 *)(p + 0xF8) = t;
    if (t != 0) {
        return;
    }
    *(s16 *)(p + 0xF8) = 8;
    SetRotMatrix(guess_g_CameraWsMatrix);
    SetTransMatrix(guess_g_CameraWsMatrix);
    sv.vx = *(u16 *)(p + 0x6);
    sv.vy = *(u16 *)(p + 0xA);
    sv.vz = *(u16 *)(p + 0xE);
    gte_ldv0(&sv);
    gte_rtps();
    gte_stsz(&sz[0]);
    a = sz[0];
    b = (a > 0x424) ? 0x424 : a;
    sz[0] = b;
    v = (b < 100) ? 100 : b;
    c = (u16)(*(u16 *)(p + 0xE) + 0x17BD) < 0x2BC2;
    sz[0] = v;
    if (c) {
        ((void (*)(s32, s32))func_8018623C)(0x4E2, (0x7F - (v - 100) / 12) | 0x1000);
        flag = 1;
    } else {
        flag = 0;
    }
    if (flag != *(s16 *)(p + 0xFA) && flag == 0) {
        guess_RequestSound(4, 0x4E2);
    }
    *(s16 *)(p + 0xFA) = flag;
}


#include "common.h"

#include "../shared/ov/func_8018512C.h"


void func_801852E4(s32 arg0)
{
    s16 x = *(s16 *)(arg0 + 0xE);

    if (x >= 0x18F5) {
        *(s16 *)(arg0 + 6) = 0;
    } else if (x < 0x150E) {
        *(s16 *)(arg0 + 6) = 0x35;
    } else {
        *(s16 *)(arg0 + 6) = (0x18F3 - x) * 53 / 998;
    }
}


#define SHARED_FN func_8018535C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80185364__e0146320.h"


void func_8018537C(void *a0)
{
    u16 val;

    ((Unkstruct_801202A0 *)a0)->unk14.val = 0xB3333;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x40000;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = -0xB26;
    ((Unkstruct_801202A0 *)a0)->unk10.val = 0;
    ((Unkstruct_801202A0 *)a0)->unk18.val = 0;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = 0;
    ((Unkstruct_801202A0 *)a0)->unk4C = 0;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = 0x1C59;
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12) = 0;
    val = ((Unkstruct_801202A0 *)a0)->unk2;
    D_801E8784 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2 = val + 1;
}


#include "common.h"

extern void func_8013C9C4(s32);

void func_801853D4(s32 p) {
    s32 s0;

    /* head-crack: the copy must sit in bb0 so the prologue's `sw $s0`
       gets a true-dep successor and sched2 ranks it above `sw $ra`
       (same idiom byte-proven on func_8018483C). */
    s0 = p;

    if (func_80185C48(p, 1) == 0) {
        return;
    }

    func_8013C9C4((s32)D_8018B358);

    *(s32 *)(p + 0x14) = 0xFFE00000;
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x44) = 0;
    *(s32 *)(p + 0x48) = 0x40000;
    *(s32 *)(p + 0x4C) = 0;

    func_80187354(p);

    func_8018623C(0x4D7, 0);

    *(u16 *)(p + 0x2) += 1;
}

extern void func_8013C9C4(s32);

void func_8018545C(s32 a0) {
    if (func_80185C48(a0, 1) == 0) {
        return;
    }
    func_8013C9C4(D_8018B358);
    func_80187354(a0);
    func_8018623C(0x4D7, 0);
    *(u16 *)(a0 + 2) += 1;
}


#define SHARED_FN func_801854C4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

#include "../shared/ov/func_801854CC__7fb030ab.h"


#include "common.h"

void func_801855D4(s32 p) {
    SVEC_801855D4 sv;
    s32 q;
    s16 t;

    guess_UpdateActorModelMatrix(p);

    if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
        guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)p)->unk20.p + 0x34, (s32) &D_8018F034, (s32) &sv);
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk8.w.unk8.u = sv.vx;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk8.w.unkA.u = sv.vy;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk8.w.unkC.u = sv.vz;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk10.u;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        *(s16 *)(((Unkstruct_801202A0 *)p)->unkCC.val + 0x14) = CAST_WIDTH(u16, q, 0x14);
    }

    if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
        guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)p)->unk20.p + 0x34, (s32) &D_8018F03C, (s32) &sv);
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk8.w.unk8.u = sv.vx;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk8.w.unkA.u = sv.vy;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk8.w.unkC.u = sv.vz;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk10.u;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        *(s16 *)(((Unkstruct_801202A0 *)p)->unkD0.val + 0x14) = CAST_WIDTH(u16, q, 0x14);
    }

    t = CAST_WIDTH(s16, p, 0xDC);
    if (t == 0) {
        s16 v = *(u16 *)(p + 0xDE) - 0x20;
        *(s16 *)(p + 0xDE) = v;
        if (v <= 0) {
            *(s16 *)(p + 0xDE) = 0;
        }
        D_8018EFF4 = (u8) *(u16 *)(p + 0xDE);
        if (*(s16 *)(p + 0xDE) == 0) {
            if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xCC))->head.unk0.u = 0;
            }
            if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0xD0))->head.unk0.u = 0;
            }
            CAST_WIDTH(s16, p, 0xDC) = 0x2E;
            ((Unkstruct_801202A0 *)p)->unk2 = CAST_SIGN(u16, p, 0x2) + 1;
        }
    } else {
        CAST_WIDTH(s16, p, 0xDC) = t - 1;
    }
}

void func_801857B0(s32 param_1) {
    s16 val16;
    u16 val;

    val = (u16)((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo;
    val--;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo = val;
    val16 = (s16)val;
    if (val16 == 0) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk18.val = (s32)0xFFFE0000;
        ((Unkstruct_801202A0 *)param_1)->unk4C = -0x4000;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC02_000_80183F64.unkE2 = 2;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.hi = 0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC02_000_80183F64.unkE0 = 0;
        D_801E873C = 1;
        D_801E8750 = 0;
        func_8013D164();
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 0x2) + 1;
    }
}


#include "common.h"

void func_80185840(s32 param_1) {
    s16 t;
    u32 val;

    func_80185C48(param_1, 0);
    *(u16 *)(*(s32 *)(param_1 + 0x20) + 0x12) += *(u16 *)(param_1 + 0xE0);
    t = *(s16 *)(param_1 + 0xE0);
    /* if/else (NOT "r = 0x80; if (t < 0x80) r = ...;"): the else-arm shape keeps
     * `li r,0x80` in a block AFTER the branch at register-allocation time, so r
     * does not conflict with the slt result and gets $v0 instead of $a0. */
    if (t >= 0x80) {
        *(s16 *)(param_1 + 0xE0) = (0x80);
    } else {
        *(s16 *)(param_1 + 0xE0) = (t + *(u16 *)(param_1 + 0xE2));
    }
       /* cookbook §194-A: zero-byte sched fence — emits the  
                                 * sh first in the join block, ahead of li 0x27D7D */
    D_801E8750 += 0x27D7D;
    val = (u32)D_801E8750 >> 16;
    if (val >= 0x80) {
        val = 0x7F;
    }
    ((void (*)(s32, s32))func_8018623C)(0x4DF, val + 0x1000);
    if (*(s32 *)(param_1 + 0x18) < -0xB9999) {
        *(s32 *)(param_1 + 0x18) = -0xB9999;
        *(s16 *)(param_1 + 2) = 0xB;
        ((void (*)(s32, s32))func_8018623C)(0x4DF, 0x107F);
    }
}




extern s32 D_800A5E60;
extern u8  guess_g_CameraWsMatrix[]; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_80185910(SVECTOR *a0, SVECTOR *a1, SVECTOR *a2, SVECTOR *a3)
{
    s32 flag;               /* sp+0x28 */
    s32 otz;                /* sp+0x2C */
    s16 xy[6];              /* sp+0x18 */
    u8 *p;
    u32 *tbl;
    u32 *ot;
    u32 *ot2;

    SetRotMatrix(guess_g_CameraWsMatrix);
    SetTransMatrix(guess_g_CameraWsMatrix);

    gte_ldv3(a0, a1, a2);
    gte_rtpt();
    gte_stflg(&flag);
    if ((flag & 0x7F85E000) == 0) {
        do { p = *(u8 **)&D_800A5E60; } while (0);
        gte_stsxy3c(xy);
        gte_ldv0(a3);
        gte_rtps();
        ((POLY_G4 *)p)->code = 0x3A;
        p[3] = 8; /* len byte of the POLY_G4 tag */
        CAST_ALIAS(u32, p, 0x08) = *(u32 *)&xy[0];
        CAST_ALIAS(u32, p, 0x10) = *(u32 *)&xy[2];
        LOWU(((POLY_G4 *)p)->x2) = *(u32 *)&xy[4];
        gte_stsxy(p + 0x20);
        gte_stszotz(&otz);
        ((POLY_G4 *)p)->r1 = 0xFF;
        ((POLY_G4 *)p)->r3 = 0xFF;
        ((POLY_G4 *)p)->r0 = 0;
        ((POLY_G4 *)p)->r2 = 0;
        ((POLY_G4 *)p)->g0 = 0;
        ((POLY_G4 *)p)->g1 = 0;
        ((POLY_G4 *)p)->g2 = 0;
        ((POLY_G4 *)p)->g3 = 0;
        ((POLY_G4 *)p)->b0 = 0;
        ((POLY_G4 *)p)->b1 = 0;
        ((POLY_G4 *)p)->b2 = 0;
        ((POLY_G4 *)p)->b3 = 0;
        tbl = (u32 *)((s8 *)D_800A6610 + ((u32)(u16)guess_g_DoubleBufferIndex << 14));

        ot = (u32 *)((otz << 2) + (s32)tbl);
        ((PTAG_85910 *)p)->b.addr = ((PTAG_85910 *)ot)->b.addr;
        ((PTAG_85910 *)ot)->b.addr = (u32)p;
        p += 0x24;
        func_8005A600((s32)p, 0, 0, (u16)GetTPage(0, 1, 0, 0), 0);
        ot2 = (u32 *)((otz << 2) + (s32)tbl);
        ((PTAG_85910 *)p)->b.addr = ((PTAG_85910 *)ot2)->b.addr;
        ((PTAG_85910 *)ot2)->b.addr = (u32)p;
        D_800A5E60 = (s32)(p + 0xC);
    }
}

#define SHARED_FN func_80185B40
#define SHARED_SLOT D_8018F2E0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);

void func_80185B7C(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObjectKind3((void *)v0, D_8018F210);
    guess_StartActorSequence((s32)a0, D_8018F288);
    CAST_WIDTH(s16, (s32)a0, 0xDC) = 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
}

void func_80185BF0(int param_1) {
    short t;
    int obj;

    t = CAST_WIDTH(s16, param_1, 0xdc) - 1;
    CAST_WIDTH(s16, param_1, 0xdc) = t;
    if (t == 0) {
        guess_FreeActor((void *)param_1);
    } else {
        obj = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        CAST_WIDTH(s16, obj, 0x1c) = -0x8000;
        CAST_ALIAS(s16, obj, 0x1a) = -0x8000;
        CAST_ALIAS(s16, obj, 0x18) = -0x8000;
    }
}


#include "common.h"

s32 func_80185C48(s32 a0, s32 a1) {
    Vec3s16 v1;
    Vec3s16 v2;
    s32 ret;

    v1.vx = *(u16 *)(a0 + 0x3A);
    v1.vy = *(u16 *)(a0 + 0x3E) + 0x51;
    v1.vz = *(u16 *)(a0 + 0x42);

    *(s32 *)(a0 + 0x10) += *(s32 *)(a0 + 0x44);
    *(s32 *)(a0 + 0x14) += *(s32 *)(a0 + 0x48);
    *(s32 *)(a0 + 0x18) += *(s32 *)(a0 + 0x4C);

    *(s32 *)(a0 + 0x4) += *(s32 *)(a0 + 0x10);
    *(s32 *)(a0 + 0x8) += *(s32 *)(a0 + 0x14);
    *(s32 *)(a0 + 0xC) += *(s32 *)(a0 + 0x18);

    v2.vx = *(u16 *)(a0 + 0x6);
    v2.vy = *(u16 *)(a0 + 0xA) + 0x51;
    v2.vz = *(u16 *)(a0 + 0xE);

    ret = func_8012CEB0(&v1, &v2, a1);

    *(s16 *)(a0 + 0x6) = v2.vx;
    *(s16 *)(a0 + 0xA) = v2.vy - 0x51;
    *(s16 *)(a0 + 0xE) = v2.vz;

    if (ret & 0x6000) {
        *(s32 *)(a0 + 0x14) = 0;
    }
    return ret;
}


s32 func_80185D58(s32 a0) {
    s16 x = *(s16 *)(a0 + 0xE);
    if ((u32)(x - 0x3057) < 0x30) return 1;
    if ((u32)(x - 0x2D37) < 0x10) return 1;
    if ((u32)(x - 0x377) < 0x10) return 1;
    if ((u32)(x - 0x177) < 0x10) return 1;
    if ((u32)(x + 0xB54) < 0x10) return 1;
    if ((u32)(x + 0xF31) < 0x1B3) return 1;
    if ((u32)(x + 0x17E4) < 0x10) return 2;
    if ((u32)(x + 0x77E) < 0x28E) return 1;
    if ((u32)(x + 0x99A) < 0x10A) return 1;
    if ((u32)(x + 0x1391) < 0x197) return 1;
    return 0;
}

void func_80185E00(void)
{
    unsigned char *puVar2;
    unsigned int uVar3;
    unsigned int uVar4;
    int iVar1;

    uVar3 = 0;
    uVar4 = 0x29;
    puVar2 = guess_g_ObjectTable;
    iVar1 = 0;
    do {
        if ((*(unsigned short *)((u8 *)guess_g_ObjectTable + iVar1) != 0) &&
            (*(unsigned short *)((u8 *)guess_g_ObjectTable + iVar1) != uVar4)) {
            guess_FreeActor(puVar2);
        }
        puVar2 = puVar2 + 0x10c;
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 0x10c;
    } while (uVar3 < 0x60);
    return;
}

s32 func_80185E88(void) {
    Unkstruct_801202A0 *v1;

    v1 = func_8012E504(0, 0x29);
    if (v1 == 0) {
        return 0;
    }
    v1->unk2 = 4;
    return 1;
}

void func_80185EC8(void) {
    Unkstruct_801202A0 *ptr;

    ptr = func_8012E504(0, 0x29);
    if (ptr != 0) {
        guess_RequestSound(4, 0x4DF);
        ptr->unk8.i.hi.s = -0x1B26;
        ptr->unkC.i.hi.u = 0x1C59;
        ptr->unk4.i.hi.u = 0;
        ptr->unk2 = 0xE;
    }
}


#include "../shared/ov/func_80185F24.h"

    void func_80185F58(void) {
        Unkstruct_801202A0 *v1 = func_8012E504(0, 0x29);
        if (v1 != 0) {
            v1->unk2 = 0x13;
        }
    }


#include "common.h"

void func_80185F8C(s32 a0) {
    u32 i;
    s32 threshold;
    s16 v1;
    S80190C84 stk;

    threshold = *(s16 *)(a0 + 0xE) - 0x400;

    for (i = 0; i < 0x1A; i++) {
        if (D_8018F07C[i].unk0.v0.unkA != 0) {
            continue;
        }
        v1 = D_8018F07C[i].unk0.v0.unk4;
        if (v1 >= threshold) {
            continue;
        }
        if (v1 + 0x10 < threshold) {
            continue;
        }
        stk.unk0.s = D_8018F07C[i].unk0.v0.unk0;
        stk.unk2.s = D_8018F07C[i].unk0.v0.unk2;
        stk.unk4.s = D_8018F07C[i].unk0.v0.unk4;
        stk.unk6.s = D_8018F07C[i].unk0.v0.unk6;
        stk.unk8.s = D_8018F07C[i].unk0.v0.unk8;
        stk.unkA.s = 0;
        func_8012C51C(&stk, a0);

        D_8018F07C[i].unk0.v0.unkA = 1;
    }
}

#define SHARED_FN func_801860A8
#define SHARED_SLOT D_8018F2E8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_801860E4__93576b99.h"

void func_8018618C(s32 param_1)
{
    s32 s0 = param_1;

    guess_ApplyAccelAndVelocity(s0);
    if (--*(s16 *)(s0 + 0xDC) == 0) {
        guess_FreeActor((void *)s0);
    }
}

void func_801861D8(s32 a0) {
    struct S8012C658 spr;

    spr.unk2.s = -0xF70;
    spr.unk0.s = 0;
    spr.unk4.s = 0;
    spr.unk6.s = 0x41;
    spr.unkA.s = 0;
    spr.unk8.s = 0;
    func_8012C51C(&spr, a0);
}


#include "../shared/ov/func_8018621C__cd1fab6b.h"


#include "../shared/ov/func_8018623C__e7ce2fe1.h"

#include "common.h"

extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);

void func_8018626C(void) {
    s32 *ctr = &D_801270D0;
    struct S8012C658 pkt;
    s16 pos[3];
    s32 buf[2];
    s32 angle;

    *ctr = *ctr + 1;
    if (*ctr >= 0x3C && D_801270CC < D_8018F2F0 && D_80126D50 == 0) {
        *ctr = 0;
        pos[0] = guess_g_PlayerPosX;
        pos[1] = guess_g_PlayerPosY;
        pos[2] = guess_g_PlayerPosZ;
        angle = ratan2(*(s16 *)D_800D391C - (s16)guess_g_PlayerPosZ, (s16)guess_g_PlayerPosX - *(s16 *)D_800D3918);
        func_8012B0B4((unsigned int *)buf, (angle - 0x400) & 0xFFF, 0x110);
        pkt.unk2.s = -0x1004;
        pkt.unk6.s = 0x2F;
        pkt.unk8.s = 0x400;
        pkt.unkA.s = 0;
        pkt.unkC.s = 0x7FFF;
        pkt.unk10 = 0;
        pkt.unkE.s = 0;
        pkt.unk0.s = (s16)buf[0];
        pkt.unk4.s = (s16)(buf[0] >> 16);
        if (func_8012C51C(&pkt, 0) != 0) {
            D_801270CC = D_801270CC + 1;
        }
    }
}

#define SHARED_FN func_801863AC
#define SHARED_SLOT D_8018F2F4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_801863E8
#define SHARED_SLOT D_8018F2FC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "common.h"
#include "../shared/engine_prelude.h"

#include "../shared/ov/func_80186424__fac91b25.h"


void func_80186530(s32 self)
{

    s32 v1;
    s32 v0;
    s32 *a0;
    s32 t;
    s32 a1;

    func_80186424(self);
    v1 = ((Unkstruct_801202A0 *)self)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u += 0x10;
    a1 = ((Unkstruct_801202A0 *)self)->unkCC.val;
    ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)self)->unk4.i.hi.u;
    ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)self)->unk8.i.hi.u;
    t = ((Unkstruct_801202A0 *)self)->unkC.i.hi.u;
    ((Unkstruct_8001C9D0 *)a1)->head.unk2C.u |= 0x10;
    ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkC.u = t;
    v1 = D_8018F318 * ((Unkstruct_801202A0 *)self)->unkFC.h;
    if (v1 < 0) {
        v1 += 15;
    }
    v1 = (v1 >> 4) + D_8018F314;
    CAST_WIDTH(s16, a1, 0x1C) = v1;
    ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = v1;
    ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = v1;
    a0 = &D_801270C8;
    if (((Unkstruct_801202A0 *)self)->blkDC.f.unkDC.val != *a0) {
        ((Unkstruct_801202A0 *)self)->blkDC.f.unkDC.val = *a0;
        ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC02_000_801868D4.unkE0 = 8;
    }
    v0 = ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC02_000_801868D4.unkE0;
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC02_000_801868D4.unkE0 = v0 - 1;
    } else if (*a0 != 0) {
        if (((Unkstruct_801202A0 *)self)->unkFE.h == 0) {
            guess_RequestSound(0x4C6, 0);
            guess_RequestSound(0x4CE, 0);
        }
        ((Unkstruct_801202A0 *)self)->unkFE.h = 1;
        *(s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C = 0;
        if (func_8012BD14(self) < 0x901) {
            ((void (*)(void *, s32))func_8016EDEC)(func_801827C0, 0x1000000);
            D_801270D4 = 1;
            func_8005C2C8(CAST_ALIAS(s32, self, 0xCC), 0x84);
            guess_FreeActor((void *)self);
            return;
        }
    } else {
        if (((Unkstruct_801202A0 *)self)->unkFE.h == 1) {
            guess_RequestSound(0x4C7, 0);
        }
        ((Unkstruct_801202A0 *)self)->unkFE.h = 0;
        ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C = 0x800;
        *(s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 4) &= 0x7FFFFFFF;
    }
    v0 = *(s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 4);
    if (v0 < 0) {
        v0 = CAST_SIGN(u16, self, 0xFC) - 1;
        ((Unkstruct_801202A0 *)self)->unkFC.h = v0;
        if ((s16)v0 < 0) {
            ((Unkstruct_801202A0 *)self)->unkFC.h = 0;
        }
    } else {
        v0 = CAST_SIGN(u16, self, 0xFC) + 1;
        ((Unkstruct_801202A0 *)self)->unkFC.h = v0;
        if ((s16)v0 >= 0x11) {
            ((Unkstruct_801202A0 *)self)->unkFC.h = 0x10;
        }
    }
}


#include "common.h"

#include "../shared/ov/func_80186764.h"


#define SHARED_FN func_801868D4
#define SHARED_SLOT D_8018F31C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80186910
#define SHARED_SLOT D_8018F394
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018694C(void *a0)
{
    void *s0 = a0;
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    do { ((Unkstruct_801202A0 *)s0)->unk20.p = v0; } while (0);
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }

    guess_InitModelObject(v0, 0);
    guess_SetObjectPosAndYaw((s32)s0, (s32)&D_8018F324);

    v1 = ((Unkstruct_801202A0 *)s0)->unk68;
    *(s16 *)(v1 + 0xC) = 0x7FFF;
    v0 = CAST_SIGN(u16, (s32)s0, 0x2);
    D_801E8018 = 0;
    ((Unkstruct_801202A0 *)s0)->unk34 = 0;
    ((Unkstruct_801202A0 *)s0)->unk2 = v0 + 1;
}


void func_801869CC(s32 arg0)
{

    switch (((Unkstruct_801202A0 *)arg0)->unk34) {
    case 0:
        if (D_801E8018 == 0)
            return;
        func_80178B18(arg0, &D_8018F33C);
        break;
    case 1:
        if (func_80178970(arg0) == 0)
            return;
        ((void (*)(s32))func_80178D18)(arg0);
        break;
    case 2:
    default:
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk34 = ((Unkstruct_801202A0 *)arg0)->unk34 + 1;
}

    void func_80186A64(void *a0) {
        *(s32 *)((s32)a0 + 0x1C) = 0x96;
        *(s16 *)((s32)a0 + 0x2) += 1;
        guess_RequestSound(0x402, 0);
    }

void func_80186A9C(s32 *param_1)
{
    if (param_1[7] != 0 && ((s32 (*)(void))guess_TickWaitTimer)() != 0) {
        guess_RequestSound(0xD, 0x402);
    }
    func_8018626C();
}


#include "common.h"

/* Symbols per the TU's existing declarations (Law 2):
 *   guess_g_PlayerActor   -> extern s32   (ov_SC02_000_jr_8018173C.c:48, and local block :3883)
 *   D_801270C8   -> extern s32   (ov_SC02_000_jr_8018173C.c local block :3884, func_80188F60 body)
 *   guess_g_ObjectTable   -> extern u8[]  (ov_SC02_000_jr_8018173C.c:379)
 *   guess_g_BoxHitCenterX   -> extern u8[]  (ov_SC02_000_jr_8018173C.c:613)
 *   func_8012BC60(struct Vec*, struct Vec*) -> s32   (many sibling TUs, e.g. ov_SC02_000_jr_8013FFD8.c:302)
 *   func_8012BD14(s32) -> s32                        (engine_core.h:97641 canonical spelling; not yet
 *                                                      declared in THIS TU, result IS used here)
 * D_801E801C / D_801E8018 are not referenced anywhere else in the repo yet (first user) -> typed
 * by access width: both touched only via 4-byte lw/sw -> s32.
 */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

struct Vec;

/* the 0x10C-byte entity-table record type (only the two u16 fields this function
   actually touches are named; matches the guess_g_ObjectTable..guess_g_BoxHitCenterX table walked by
   the sibling MATCHed loop in ov_SC03_099_after.c). */

/* the 0x254-byte struct snapshot copied from guess_g_PlayerActor to D_801E801C
   (aligned 4-word block copy, see cookbook: "aligned 16-byte field-block copy
   -> one struct assignment"; here the struct is bigger than one Blk16, so gcc
   emits the movstrsi loop: 37 x 16-byte chunks + a 4-byte remainder = 0x254). */

void func_80186AE4(s32 self)
{
    s32 iVar1;
    Unkstruct_801202A0 *p;

    *(Unkstruct_80126B58 *)&D_801E801C = guess_g_PlayerActor;

    iVar1 = func_8012BD14(self);
    if (iVar1 < 0xC41) {
        D_801270C8 = 1;
        D_801E8018 += 1;
        return;
    }

    D_801270C8 = 0;
    for (p = guess_g_ObjectTable; p < guess_g_ObjectTable + 0x60;
         p = (Unkstruct_801202A0 *)((u8 *)p + 0x10C)) {
        if (p->unk0 == 0x2F && p->unk2 != 6 && p->unk2 != 4) {
            if (func_8012BC60((VECTOR *)(self + 4), (VECTOR *)((u8 *)p + 4)) < 0xC41) {
                D_801270C8 = 1;
                return;
            }
        }
    }
}


#include "common.h"

#include "../shared/ov/func_80186C44__684a4f85.h"

#define SHARED_FN func_80186CAC
#define SHARED_SLOT D_8018F3AC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_80186CE8.h"


#include "common.h"

#include "../shared/ov/func_80186D88.h"

#define SHARED_FN func_80186E30
#define SHARED_SLOT D_8018F3C4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_80186E6C.h"


#include "common.h"

extern u16 D_800B99DC;

void func_80186F44(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.s - 0x10 < ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s) {
        CAST_ALIAS(s32, a0, 0x18) = 0xFFDBC000;
        CAST_ALIAS(s32, a0, 0x14) = 0xFFE00000;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x80000;
        CAST_ALIAS(s32, a0, 0x44) = 0;
        CAST_ALIAS(s32, a0, 0x4C) = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.s = 0xF - (D_800B99DC & 0x1F);
        guess_RequestSound(0x4D8, 0);
        ((Unkstruct_801202A0 *)a0)->unk2 += 1;
    }
}


#include "common.h"

#define SHARED_FN func_80186FDC
#include "../shared/ov/cls_edd8502ee448.h"
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_80187060__71935dc1.h"

#define SHARED_FN func_801870DC
#define SHARED_SLOT D_8018F3D4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_80187118(s32 param_1) {
    s32 v0;
    void *a1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    a1 = &D_801E14AC;
    if (((Unkstruct_801202A0 *)param_1)->unk70 == 0) {
        a1 = &D_801E10B4;
    }
    ((void (*)(s32, void *))guess_InitModelObject)(v0, a1);
    func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x140, 0xF0);
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, engData_8017EF34);
    func_8012B200((u8 *)param_1);
    ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
}


extern u16 D_800B99DC;

void func_801871B8(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.s - 0x80 < ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s) {
        CAST_ALIAS(s32, a0, 0x18) = 0xFFDBC000;
        CAST_ALIAS(s32, a0, 0x14) = 0xFFE00000;
        CAST_ALIAS(s32, a0, 0x44) = 0;
        CAST_ALIAS(s32, a0, 0x48) = 0x80000;
        CAST_ALIAS(s32, a0, 0x4C) = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.s = 0xF - (D_800B99DC & 0x1F);
        KR_AS(void, func_80187480)();
        guess_RequestSound(0x4DA, 0);
        ((Unkstruct_801202A0 *)a0)->unk2 += 1;
    }
}

#define SHARED_FN func_80187254
#include "../shared/ov/cls_edd8502ee448.h"
#undef SHARED_FN

void func_801872D8(int param_1) {
    short v;
    ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk12.s =
        ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk12.s + 0x100;
    ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk14.s =
        ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk14.s + 0x20;
    v = *(unsigned short *)(param_1 + 0xFC) - 1;
    ((Unkstruct_801202A0 *)param_1)->unkFC.h = v;
    if (v == 0) {
        ((void (*)(void))guess_FreeActor)();
    } else {
        ((void (*)(void))guess_ApplyAccelAndVelocity)();
    }
}


#include "common.h"

#include "../shared/ov/func_80187354.h"


#include "common.h"

extern u16 D_800B99DC;

#ifndef BFM_ENGINE_TYPES_H
struct S8012C658 {
    short f0;   /* +0x00 */
    short f2;   /* +0x02 */
    short f4;   /* +0x04 */
    short f6;   /* +0x06 */
    short f8;   /* +0x08 */
    short fa;   /* +0x0a */
    short fc;   /* +0x0c */
    short fe;   /* +0x0e */
    int   f10;  /* +0x10 */
};
#endif

void func_80187480(s32 arg0)
{
    s32 acc;
    s32 i;
    s32 s2;
    s32 s3;
    struct S8012C658 spr;

    acc = D_800B99DC;
    s3 = D_800B99D8;
    s2 = arg0;
    i = 0;

    do {
        spr.unk0.s = ((Unkstruct_801202A0 *)s2)->unk4.i.hi.u + (acc & 0x1F) - 0x10;
        spr.unk2.s = ((Unkstruct_801202A0 *)s2)->unk8.i.hi.u + ((acc & 0x1F0) >> 4) - 0x10;
        spr.unk4.s = ((Unkstruct_801202A0 *)s2)->unkC.i.hi.u;
        spr.unk6.s = 0x48;
        if (i >= 4) {
            spr.unk8.s = 0;
        } else if (i >= 2) {
            spr.unk8.s = 1;
        } else {
            spr.unk8.s = 2;
        }
        spr.unkA.s = acc >> 16;
        func_8012C51C(&spr, s2);
        s3++;
        acc += s3;
        i++;
    } while (i < 8);
}


#include "common.h"

/* struct sprite8 is the SHARED type (src/shared/engine_types.h:417), reached in the real TU
 * via engine_core.h. common.h alone does not pull it in, so the standalone match_one compile
 * needs a local copy — guarded so the banked TU uses the shared definition and never redefines
 * it. Layout is byte-identical to the shared one (20-byte struct => frame 0x40). */
#ifndef BFM_ENGINE_TYPES_H
struct S8012C658 {
    short f0;   /* +0x00 */
    short f2;   /* +0x02 */
    short f4;   /* +0x04 */
    short f6;   /* +0x06 */
    short f8;   /* +0x08 */
    short fa;   /* +0x0a */
    short fc;   /* +0x0c */
    short fe;   /* +0x0e */
    int   f10;  /* +0x10 (unwritten, reserved -> 20-byte struct => frame 0x40) */
};
#endif

void func_80187558(Unkstruct_801202A0 *arg0)
{
    s32 i;
    s32 s2;
    u16 s3;
    struct S8012C658 spr;
    s32 t;

    s3 = D_800B99D8;
    i = 0;
    spr.unk4.s = arg0->unkC.i.hi.u;
    s2 = 0;

    do {
        t = arg0->unk4.i.hi.s;
        spr.unk0.s = (i & 1) ? (t + 0x20) : (t - 0x20);
        spr.unk2.s = arg0->unk8.i.hi.u - s2;
        spr.unk6.s = 0x4D;
        spr.unk8.s = rand() % 3;
        i++;
        spr.unkA.s = s3;
        s3++;
        s2 += 0xC;
        func_8012C51C(&spr, arg0);
    } while (i < 8);
}


#ifndef BFM_ENGINE_TYPES_H
struct S8012C658 {
    short f0;
    short f2;
    short f4;
    short f6;
    short f8;
    short fa;
    short fc;
    short fe;
    int   f10;
};
#endif

void func_8018762C(s32 a0, s32 a1)
{
    s32 i;
    s32 s1;
    u16 s2;
    struct S8012C658 spr;
    s32 t;

    s2 = D_800B99D8;
    i = 0;
    s1 = 0;
    spr.unk4.s = ((SVECTOR *)a1)->vz;

    do {
        t = ((SVECTOR *)a1)->vx;
        spr.unk0.s = (i & 1) ? (t + 0xC) : (t - 0xC);
        spr.unk2.s = ((SVECTOR *)a1)->vy - s1;
        spr.unk6.s = 0x4D;
        if (i >= 2) spr.unk8.s = 0;
        spr.unkA.s = s2;
        s2++;
        s1 += 0x18;
        i++;
        spr.unk8.s |= 0x100;
        func_8012C51C(&spr, a0);
    } while (i < 2);
}

#define SHARED_FN func_801876FC
#define SHARED_SLOT D_8018F460
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_80187738.h"

/* $v0 at exit: result of func_8012CBCC or addiu $v0, $v0, 0x1 at ov_SC02_000:0x801878B4; no byte-neutral return: `return 0;` moved `lui v0,0xffe8` at +0x48, ov_SC02_000 objdump */
s32 func_80187834(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + 0x100;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x40;
    if (((s32 (*)(void))func_8012CBCC)() != 0) {
        CAST_WIDTH(s32, param_1, 0x18) = 0xFFE80000;
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFC80000;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk44 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x80000;
        ((Unkstruct_801202A0 *)param_1)->unk4C = 0;
        guess_SpawnActorType1C(param_1, 0);
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 0x2) + 1;
    }
}

void func_801878D0(int param_1) {
    short v;
    ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk12.s =
        ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk12.s + 0x100;
    ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk14.s =
        ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk14.s + 0x20;
    v = *(unsigned short *)(param_1 + 0xFC) - 1;
    ((Unkstruct_801202A0 *)param_1)->unkFC.h = v;
    if (v == 0) {
        ((void (*)(void))guess_FreeActor)();
    } else {
        ((void (*)(void))guess_ApplyAccelAndVelocity)();
    }
}

#define SHARED_FN func_8018794C
#define SHARED_SLOT D_8018F46C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80187988(s32 param_1) {
    s32 v0;
    void *a1;
    s32 hi;
    s32 r;
    s32 nudge;
    s32 val;
    s32 c;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    hi = CAST_SIGN(u16, param_1, 0x70) & 0xFF00;
    a1 = &D_801E1B94;
    if ((CAST_SIGN(u16, param_1, 0x70) & 0xFF) == 0) {
        a1 = &D_801E1714;
    } else if ((CAST_SIGN(u16, param_1, 0x70) & 0xFF) == 1) {
        a1 = &D_801E1944;
    }
    ((void (*)(s32, void *))guess_InitModelObject)(((Unkstruct_801202A0 *)param_1)->unk20.p, a1);
    func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x140, 0xF0);
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, engData_8017EF34);
    func_8012B21C((void *)param_1);
    r = rand();
    nudge = r << 4;
    if (hi == 0) {
        nudge = r << 5;
    }
    c = rand();
    val = nudge;
    if (!(c & 1)) {
        val = -val;
    }
    CAST_WIDTH(s32, param_1, 0x10) = val;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kcls_225ef5f3fe50.unkE0 = val;
    val = 0xFFE70000 - (rand() << 4);
    CAST_WIDTH(s32, param_1, 0x18) = val;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kcls_225ef5f3fe50.unkE8 = val;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x60;
    if (hi != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFDD0000;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kcls_225ef5f3fe50.unkE4 = 0xFFDD0000;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 * (rand() % 3 + 3);
        ((Unkstruct_801202A0 *)param_1)->unk34 = 3;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFDA0000 - ((rand() & 0xF) << 16);
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kcls_225ef5f3fe50.unkE4 = ((Unkstruct_801202A0 *)param_1)->unk14.val;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 * 6;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48;
    ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 0x2) + 1;
}
