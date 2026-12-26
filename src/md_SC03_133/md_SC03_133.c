#include "common.h"
#include "../shared/engine_prelude.h"
#include "md_SC03_133.h"

void func_800167B8(int);

int func_801E25FC(u8 *arg) {
    D_80126B10 = D_801E30FC;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}

#define SHARED_FN func_801E2654
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#include "../shared/slot_801E25E8/func_801E2678.h"

#define SHARED_FN func_801E26C4
#include "../shared/multi/cls_250b43160334.h"
#undef SHARED_FN

#define SHARED_FN func_801E2764
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801E2784(Dst *a0) {

    D_801E30A0[a0->unk15]();
}




void func_801E27C0(Dst *a0) {

    D_801E30A8[a0->unk15]();
}




void func_801E27FC(Unkstruct_80126B58 *a0) {

    D_801E312C[a0->unk214.u]();
}

#define SHARED_FN func_801E2838
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC03_133/nonmatchings/md_SC03_133", D_801E25E8);


const Blk8 D_801E25EC = {0, -130, 176, 0};

#define SHARED_FN func_801E2860
#include "../shared/slot_801E25E8/cls_b059d3822cce.h"
#undef SHARED_FN

void func_801E28C8(void *arg0) {

    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724((s32)D_801E30FC);
        func_80171A1C(arg0);
    }
}


#define SHARED_FN func_801E2920
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



void func_801E2928(Unkstruct_80126B58 *a0) {

    D_801E313C[a0->unk214.u]();
}

#define SHARED_FN func_801E2964
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN



const Blk8 D_801E25F4 = {-43, -130, -267, 0};

#define SHARED_FN func_801E2984
#include "../shared/slot_801E25E8/cls_7649e7f887e6.h"
#undef SHARED_FN


#define SHARED_FN func_801E29EC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/slot_801E25E8/func_801E29F4.h"




void func_801E2AB8(Unkstruct_80126948 *a0) {

    D_801E3148[a0->unk4]();
}


#include "../shared/slot_801E25E8/func_801E2AF4.h"


/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

void func_801E2B1C(Unkstruct_80126948 *param_1, s16 *param_2) {

    MATRIX_801EDED4_801E2B1C  m1;
    SVECTOR_801EDED4_801E2B1C svec_in;
    SVECTOR_801EDED4_801E2B1C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (param_1->unk5 + 1) & 1;
        param_1->unk5 = t;
        param_1->unkC.v0.unkC.val  = D_801E314C[t];
        param_1->unk2E = D_801E3150[param_1->unk5];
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



#define SHARED_FN func_801E2D14
#include "../shared/multi/cls_5a794f51671b.h"
#undef SHARED_FN




void func_801E2D1C(Unkstruct_80126B58 *a0) {

    D_801E3288[a0->unk2.u]();
}


void func_801E2D58(void) {

    D_801E906C = 0;
    if (D_80078EB1 >= 0x12) {
        D_801E256C->a.w = (s32)D_801E32C0;
    } else {
        D_801E256C->a.w = (s32)D_801E3290;
    }
}




void func_801E2DA4(void) {

    D_801E906C = 1;
}




s32 func_801E2DB8(void) {

    return D_801E906C;
}

#define SHARED_FN func_801E2DC8
#include "../shared/multi/cls_388042195473.h"
#undef SHARED_FN


void func_801E2E04(Unkstruct_801202A0 *a0) {

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = func_80184428();
        a0->blkDC.f.extC.kSC03_074_801EFB84.unkE4 = D_801E31FC[v0];
    } else if (v1 < 0x384) {
        if ((u32)(v1 - 0x136) < 0x122) {
            a0->blkDC.f.extC.kSC03_074_801EFB84.unkE4 = (s32)&D_801E37C0;
        } else {
            s32 v0 = func_801844F8();
            a0->blkDC.f.extC.kSC03_074_801EFB84.unkE4 = D_801E3210[v0];
        }
    } else {
        s32 v0 = func_8018456C();
        a0->blkDC.f.extC.kSC03_074_801EFB84.unkE4 = D_801E322C[v0];
        func_801845C8();
    }
}


#include "common.h"

void func_801E2EC0(Unkstruct_801202A0 *a0) {

    switch (a0->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)a0);
        switch (v0) {
        case 1:
            a0->unk34.u = 2;
            func_80185B88(1);
            break;
        case 2:
            func_80178CBC((s32)a0, (s32)&D_801E3240);
            a0->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)a0, (s32)&D_801E3258);
            a0->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        func_80178CBC((s32)a0, (s32)&D_801E31DC);
        a0->unk34.u = 0;
        break;
    case 3:
        if (func_801789AC((s32)a0) != 0) {
            func_80174438((s32)D_80126B10);
            a0->unk34.u = 1;
        }
        break;
    }
}

void func_801E2FF4(Unkstruct_801202A0 *a0) {
    s32 v0;
    struct S8012C658 *v1;

    v0 = guess_AllocModelObject();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801E904C);
        v1 = a0->unk68;
        { s16 *q = &a0->unk4.i.hi.s; *q = D_801E3154; }
        { s16 *q = &a0->unk8.i.hi.s; *q = D_801E3156; }
        a0->unkC.i.hi.u = D_801E3158;
        v1->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801BEBF8);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801E3184);
    }
}

