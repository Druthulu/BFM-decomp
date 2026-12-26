#include "common.h"
#include "md_SC04_029.h"

void func_800167B8(int);

int func_801E7B3C(u8 *arg) {
    D_80126B10 = D_801E850C;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}

#define SHARED_FN func_801E7B94
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#include "../shared/slot_801E7B28/func_801E7BB8.h"

#define SHARED_FN func_801E7C04
#include "../shared/multi/cls_250b43160334.h"
#undef SHARED_FN

#define SHARED_FN func_801E7CA4
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801E7CC4(Dst *a0) {

    D_801E84B0[a0->unk15]();
}




void func_801E7D00(Dst *a0) {

    D_801E84B8[a0->unk15]();
}




void func_801E7D3C(Unkstruct_80126B58 *a0) {

    D_801E853C[a0->unk214.u]();
}

#define SHARED_FN func_801E7D78
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC04_029/nonmatchings/md_SC04_029", D_801E7B28);

const Blk8_md_SC03_076 D_801E7B2C = {0, -130, 176, 0};

#define SHARED_FN func_801E7DA0
#include "../shared/slot_801E7B28/cls_db39c5710d91.h"
#undef SHARED_FN

void func_801E7E08(void *arg0) {

    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724((s32)D_801E850C);
        func_80171A1C(arg0);
    }
}


#define SHARED_FN func_801E7E60
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



void func_801E7E68(Unkstruct_80126B58 *a0) {

    D_801E854C[a0->unk214.u]();
}

#define SHARED_FN func_801E7EA4
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN



const Blk8_md_SC03_076 D_801E7B34 = {-43, -130, -267, 0};

#define SHARED_FN func_801E7EC4
#include "../shared/slot_801E7B28/cls_8843d2e74e11.h"
#undef SHARED_FN


#define SHARED_FN func_801E7F2C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/slot_801E7B28/func_801E7F34.h"




void func_801E7FF8(Unkstruct_80126948 *a0) {

    D_801E8558[a0->unk4]();
}

#include "../shared/slot_801E7B28/func_801E8034.h"



/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

void func_801E805C(Unkstruct_80126948 *param_1, s16 *param_2) {

    MATRIX_801EDED4_801E805C  m1;
    SVECTOR_801EDED4_801E805C svec_in;
    SVECTOR_801EDED4_801E805C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (param_1->unk5 + 1) & 1;
        param_1->unk5 = t;
        param_1->unkC.v0.unkC.val  = D_801E855C[t];
        param_1->unk2E = D_801E8560[param_1->unk5];
    }

    param_1->unk8.v0.unk8  = (s16)guess_EaseToward((s32)param_1->unk8.v1.unk0,  (s32)param_1->unkC.v0.unkC.i.lo,  0xA);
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



u8 func_801E8254(u32 a0) {
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0x17;
}




void func_801E8284(Unkstruct_80126B58 *a0) {

    D_801E8664[a0->unk2.u]();
}

void func_801E82C0(Unkstruct_801202A0 *a0) {

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_80184D00)();
        a0->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801E8580[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80184DD0();
        a0->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801E8594[v0];
    } else {
        s32 v0 = func_80184E44();
        a0->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801E85B0[v0];
    }
}

#define SHARED_FN func_801E8360
#include "../shared/multi/cls_5e981265ebca.h"
#undef SHARED_FN

#define SHARED_FN func_801E8380
#include "../shared/multi/cls_4ab0fc7a4435.h"
#undef SHARED_FN

void func_801E83AC(Unkstruct_801202A0 *param_1) {

    switch (param_1->unk34.u) {
    case 0:
        if (func_801789AC() != 0) {
            func_80178CBC((s32)param_1, (s32)&D_801E8654);
            param_1->unk34.u = 1;
        }
        break;
    case 1:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            param_1->unk34.u = 2;
        }
        break;
    case 2:
        break;
    }
}

void func_801E8440(Unkstruct_801202A0 *param_1) {
    if (func_801847BC(param_1, &D_801E856C) != 0) {
        param_1->unk2.s = 1;
        guess_StartActorSequence((s32)param_1, &D_801BA288);
        guess_SetObjectPosAndYaw((s32)param_1, (s32)&D_801E8564);
        param_1->unk34.u = 0;
        func_80178B18((s32)param_1, (s32)&D_801E85EC);
    }
}

