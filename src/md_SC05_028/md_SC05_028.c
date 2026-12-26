#include "common.h"
#include "md_SC05_028.h"

void func_800167B8(int);

int func_801ED99C(u8 *arg) {
    D_80126B10 = D_801EE394;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}

#define SHARED_FN func_801ED9F4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#include "../shared/slot_801ED988/func_801EDA18.h"

#define SHARED_FN func_801EDA64
#include "../shared/slot_801ED988/cls_2a4b688c54b1.h"
#undef SHARED_FN

#define SHARED_FN func_801EDB1C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801EDB3C(Dst *a0) {

    D_801EE338[a0->unk15]();
}




void func_801EDB78(Dst *a0) {

    D_801EE340[a0->unk15]();
}




void func_801EDBB4(Unkstruct_80126B58 *a0) {

    D_801EE3C4[a0->unk214.u]();
}

#define SHARED_FN func_801EDBF0
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC05_028/nonmatchings/md_SC05_028", D_801ED988);


const Blk8_md_SC03_076 D_801ED98C = {0, -130, 176, 0};

#define SHARED_FN func_801EDC18
#include "../shared/slot_801ED988/cls_630164eaff26.h"
#undef SHARED_FN

void func_801EDC80(void *arg0) {

    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724((s32)D_801EE394);
        func_80171A1C(arg0);
    }
}


#define SHARED_FN func_801EDCD8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



void func_801EDCE0(Unkstruct_80126B58 *a0) {

    D_801EE3D4[a0->unk214.u]();
}

#define SHARED_FN func_801EDD1C
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN


const Blk8_md_SC03_076 D_801ED994 = {-43, -130, -267, 0};

#define SHARED_FN func_801EDD3C
#include "../shared/slot_801ED988/cls_8ece44014e55.h"
#undef SHARED_FN


#define SHARED_FN func_801EDDA4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/slot_801ED988/func_801EDDAC.h"




void func_801EDE70(Unkstruct_80126948 *a0) {

    D_801EE3E0[a0->unk4]();
}


#include "../shared/slot_801ED988/func_801EDEAC.h"



/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

void func_801EDED4(Unkstruct_80126948 *param_1, s16 *param_2) {

    MATRIX_801EDED4_801EDED4  m1;
    SVECTOR_801EDED4_801EDED4 svec_in;
    SVECTOR_801EDED4_801EDED4 svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (param_1->unk5 + 1) & 1;
        param_1->unk5 = t;
        param_1->unkC.v0.unkC.val  = D_801EE3E4[t];
        param_1->unk2E = D_801EE3E8[param_1->unk5];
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




u8 func_801EE0CC(a0)
u32 a0;
{
    if ((u32)(a0 - 0x460) < 0x32) {
        return 0x89;
    }
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0x17;
}




void func_801EE10C(Unkstruct_80126B58 *a0) {

    D_801EE4EC[a0->unk2.u]();
}

void func_801EE148(Unkstruct_801202A0 *a0) {

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_80184A00)();
        a0->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801EE408[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80184AD0();
        a0->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801EE41C[v0];
    } else {
        s32 v0 = func_80184B44();
        a0->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801EE438[v0];
    }
}

#define SHARED_FN func_801EE1E8
#include "../shared/multi/cls_5e981265ebca.h"
#undef SHARED_FN

#define SHARED_FN func_801EE208
#include "../shared/multi/cls_4ab0fc7a4435.h"
#undef SHARED_FN

void func_801EE234(Unkstruct_801202A0 *param_1) {

    switch (param_1->unk34.u) {
    case 0:
        if (((s32 (*)(void))func_801789AC)() != 0) {
            func_80178CBC((s32)param_1, (s32)&D_801EE4DC);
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

void func_801EE2C8(Unkstruct_801202A0 *param_1) {

    if (func_801844BC(param_1, &D_801EE3F4) != 0) {
        param_1->unk2.s = 1;
        guess_StartActorSequence((s32)param_1, &D_801BA244);
        guess_SetObjectPosAndYaw((s32)param_1, (s32)&D_801EE3EC);
        param_1->unk34.u = 0;
        func_80178B18((s32)param_1, (s32)&D_801EE474);
    }
}

