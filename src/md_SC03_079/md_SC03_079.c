#include "common.h"

#include "common.h"
#include "md_SC03_079.h"

void func_800167B8(int);
void func_80175414(s32 _arg0);

int func_801EF48C(u8 *arg) {
    D_80126B10 = D_801EFF60;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}

#define SHARED_FN func_801EF4E4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

s32 func_801EF508(Dst *param_1) {
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_801EF7A8, 0x1000000);
    param_1->unk15 = param_1->unk15 + 1;
    param_1->unk28 = 16;
    return 0;
}

    s32 func_801EF554(Dst *param_1) {
        if ((param_1->unk28 = param_1->unk28 - 1) == -1) {
            func_800D1E28();
            guess_RequestSound(0x1C, 0);
            func_8001BFD0();
            if ((guess_GetGameVarByte(0xCE) & 0xFF) == 0) {
                guess_RequestSound(0x1D, 0);
                func_800D0C48(1);
            }
            param_1->unk15 = param_1->unk15 + 1;
        }
        return 0;
    }

#define SHARED_FN func_801EF5E4
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801EF604(Dst *a0) {

    D_801EFF04[a0->unk15]();
}




void func_801EF640(Dst *a0) {

    D_801EFF0C[a0->unk15]();
}




void func_801EF67C(Unkstruct_80126B58 *a0) {

    D_801EFF90[a0->unk214.u]();
}

#define SHARED_FN func_801EF6B8
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC03_079/nonmatchings/md_SC03_079", D_801EF468);

const Blk8_md_SC03_076 D_801EF46C = {0, -130, 176, 0};

#define SHARED_FN func_801EF6E0
#include "../shared/slot_801EF468/cls_a094f430e63a.h"
#undef SHARED_FN

void func_801EF748(void *arg0) {

    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724((s32)D_801EFF60);
        func_80171A1C(arg0);
    }
}


void func_801EF7A0(void) {
}



void func_801EF7A8(Unkstruct_80126B58 *a0) {

    D_801EFFA0[a0->unk214.u]();
}

#define SHARED_FN func_801EF7E4
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN


#include "common.h"

const Blk8_md_SC03_076 D_801EF474[3] = {
    {-43, -130, -267, 0},
    {8, 992, 0, 0},
    {8, 992, 0, 0},
};

void func_801EF804(u32 arg0) {
    Blk8_md_SC03_076 buffer;

    buffer = D_801EF474[0];

    if (func_80171D78(arg0, &buffer)) {
        ((void (*)(u32))func_80171A1C)(arg0);
    }
}


void func_801EF86C(void) {
}

void func_801EF874(void) {

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x82;
    guess_g_MainCameraPitchTarget = 0xFB1;
    guess_g_MainCameraYawTarget = 0x7C7;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x36;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_801EF938, 0);
    func_801EF938(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801274EA = -0x82;
    D_801274E8 = 0;
    D_801274EC = -0x1B0;
}




void func_801EF938(Unkstruct_80126948 *a0) {

    D_801EFFAC[a0->unk4]();
}

void func_801EF974(s32 param_1) {
    func_801EF99C(param_1, &D_801274E8);
}



/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

void func_801EF99C(Unkstruct_80126948 *param_1, s16 *param_2) {

    MATRIX_801EDED4_801EF99C  m1;
    SVECTOR_801EDED4_801EF99C svec_in;
    SVECTOR_801EDED4_801EF99C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (param_1->unk5 + 1) & 1;
        param_1->unk5 = t;
        param_1->unkC.v0.unkC.val  = D_801EFFB0[t];
        param_1->unk2E = D_801EFFB4[param_1->unk5];
    }

    param_1->unk8.v0.unk8  = (s16)guess_EaseToward((s32)param_1->unk8.v1.unk0,  (s32)param_1->unkC.v1.unk0,  0xA);
    param_1->unk10.val = (s16)guess_EaseToward((s32)param_1->unk10.i.lo, (s32)param_1->unk14.v1.unk0, 0xA);
    param_1->unk18.s = func_80012ABC((s32)param_1->unk18.s, (s32)param_1->unk20.s, 0xA);
    param_1->unk1A.s = func_80012ABC((s32)param_1->unk1A.s, (s32)param_1->unk22.s, 0xA);
    param_1->unk1C.s = func_80012ABC((s32)param_1->unk1C.s, (s32)param_1->unk24.s, 0xA);
    param_1->unk28 = guess_EaseToward((s32)param_1->unk28, (s32)param_1->unk2E, 0xA);
    param_1->unk2A = guess_EaseToward((s32)param_1->unk2A, (s32)param_1->unk30, 0xA);
    param_1->unk2C = guess_EaseToward((s32)param_1->unk2C, (s32)param_1->unk32, 0xA);

    param_1->unk3C.w.unk48 = (s32)param_1->unk28 + (s32)param_2[0];
    param_1->unk3C.w.unk4C = (s32)param_1->unk2A + (s32)param_2[1];
    param_1->unk3C.w.unk50 = (s32)param_1->unk2C + (s32)param_2[2];
    RotMatrixZYX((u8 *)param_1 + 0x18, (s32)&m1);

    m1.t[0] = param_1->unk28 + param_2[0];
    m1.t[1] = param_1->unk2A + param_2[1];
    m1.t[2] = param_1->unk2C + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = param_1->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    param_1->unk3C.w.unk3C = (s32)svec_out.vx;
    param_1->unk3C.w.unk40 = (s32)svec_out.vy;
    param_1->unk3C.w.unk44 = (s32)svec_out.vz;
}


#include "common.h"

void func_801EFB94(Unkstruct_801202A0 *a0) {

    switch (a0->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)a0);
        switch (v0) {
        case 1:
            a0->unk34.u = 2;
            func_80188F20(5);
            break;
        case 2:
            func_80178CBC((s32)a0, (s32)&D_801F00AC);
            a0->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)a0, (s32)&D_801F00C4);
            a0->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        if ((func_80188F10() << 16) != 0) {
            func_800D1724(&D_800D39CC);
            a0->unk34.u = 1;
        } else {
            func_80178CBC((s32)a0, (s32)&D_801F0048);
            a0->unk34.u = 0;
        }
        break;
    case 3:
        if (func_801789AC((s32)a0) != 0) {
            func_80174438((s32)D_80126B10);
            a0->unk34.u = 1;
        }
        break;
    }
}




void func_801EFCF0(Unkstruct_80126B58 *a0) {

    D_801F00F4[a0->unk2.u]();
}


#include "common.h"

void func_801EFD2C(void) {
    D_801F8E10 = 0;
}




void func_801EFD3C(void) {

    D_801F8E10 = 1;
}




s32 func_801EFD50(void) {

    return D_801F8E10;
}

#define SHARED_FN func_801EFD60
#include "../shared/multi/cls_66363ca5e975.h"
#undef SHARED_FN

void func_801EFD9C(Unkstruct_801202A0 *a0) {

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_801877C0)();
        a0->blkDC.f.extC.kSC03_079_801EFCF0.unkE4 = D_801F0068[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80187890();
        a0->blkDC.f.extC.kSC03_079_801EFCF0.unkE4 = D_801F007C[v0];
    } else {
        s32 v0 = func_80187904();
        a0->blkDC.f.extC.kSC03_079_801EFCF0.unkE4 = D_801F0098[v0];
        func_80187960();
    }
}

void func_801EFE3C(Unkstruct_801202A0 *a0) {
    s32 v0;
    struct S8012C658 *ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F800C);
        ptr = a0->unk68;
        ptr->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801F8DB8);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801EFFB8);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801EFFE8);
    }
}



u8 func_801EFED4(u32 a0) {
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0x29;
}

