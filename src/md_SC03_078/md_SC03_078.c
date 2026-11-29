#include "common.h"
#include "../shared/engine_prelude.h"

extern u8 *D_80126B10;
extern u8 D_801EFE3C[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);

int func_801EF47C(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801EFE3C;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}



#define SHARED_FN func_801EF4D4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



#include "../shared/slot_801EF468/func_801EF4F8.h"


    extern void func_800D1E28(void);
    extern void guess_RequestSound(s32, s32);
    extern void func_8001BFD0(void);
    extern s32 guess_GetGameVarByte(s32);
    extern void func_800D0C48(s32);
    s32 func_801EF544(s32 param_1) {
        if ((((Dst *)param_1)->unk28 = ((Dst *)param_1)->unk28 - 1) == -1) {
            func_800D1E28();
            ((s32 (*)(s32, s32))guess_RequestSound)(0x1C, 0);
            func_8001BFD0();
            if ((guess_GetGameVarByte(0xCE) & 0xFF) == 0) {
                ((s32 (*)(s32, s32))guess_RequestSound)(0x1D, 0);
                func_800D0C48(1);
            }
            ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
        }
        return 0;
    }


#define SHARED_FN func_801EF5D4
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801EF5F4(void *a0) {

    extern void (*D_801EFDE0[])(void);
    D_801EFDE0[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801EF630(void *a0) {

    extern void (*D_801EFDE8[])(void);
    D_801EFDE8[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801EF66C(void *a0) {

    extern void (*D_801EFE6C[])(void);
    D_801EFE6C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


#define SHARED_FN func_801EF6A8
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC03_078/nonmatchings/md_SC03_078", D_801EF468);

#include "common.h"



const Blk8 D_801EF46C = {0, -130, 176, 0};

extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void *);

#define SHARED_FN func_801EF6D0
#include "../shared/slot_801EF468/cls_a094f430e63a.h"
#undef SHARED_FN



extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);

void func_801EF738(void *arg0) {

    extern u8 D_801EFE3C[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801EFE3C));
        func_80171A1C(arg0);
    }
}


#include "../shared/slot_801EF468/func_801EF790.h"



void func_801EF798(void *a0) {

    extern void (*D_801EFE7C[])(void);
    D_801EFE7C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


#define SHARED_FN func_801EF7D4
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN



const Blk8 D_801EF474 = {-43, -130, -267, 0};
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void*);

void func_801EF7F4(u32 arg0) {
    Blk8 buffer;

    buffer = D_801EF474;

    if (func_80171D78(arg0, &buffer)) {
        ((void (*)(u32))func_80171A1C)(arg0);
    }
}


#include "../shared/slot_801EF468/func_801EF85C.h"


#include "../shared/slot_801EF468/func_801EF864.h"




void func_801EF928(void *a0) {

    extern void (*D_801EFE88[])(void);
    D_801EFE88[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/slot_801EF468/func_801EF964.h"



/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

extern u16  guess_GetPadPressed(s32 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_801EF98C(s32 param_1, s16 *param_2) {

    extern s32 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_801EFE8C[];
    extern u16 D_801EFE90[];

    MATRIX_801EDED4_801EF98C  m1;
    SVECTOR_801EDED4_801EF98C svec_in;
    SVECTOR_801EDED4_801EF98C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0xC)  = D_801EFE8C[t];
        *(s16 *)(param_1 + 0x2E) = D_801EFE90[*(u8 *)(param_1 + 5)];
    }

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  0xA);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 0xA);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 0xA);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 0xA);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 0xA);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0xA);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0xA);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0xA);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_2[2];
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(param_1 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)svec_out.vz;
}




void func_801EFB84(void *a0) {

    extern void (*D_801EFF94[])(void);
    D_801EFF94[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_GetStoryProgress(void);
extern s32 func_801877C0(s32);
extern s32 func_80187890(void);
extern s32 func_80187904(void);

void func_801EFBC0(s32 a0) {

    extern s32 D_801EFEB0[];
    extern s32 D_801EFEC4[];
    extern s32 D_801EFEE0[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_801877C0)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801EFEB0[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80187890();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801EFEC4[v0];
    } else {
        s32 v0 = func_80187904();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801EFEE0[v0];
    }
}




extern s32 func_8014CB1C(void);

#define SHARED_FN func_801EFC60
#include "../shared/multi/cls_5e981265ebca.h"
#undef SHARED_FN





extern void func_8014B2A8(void);
extern void guess_RequestSound(s32 a0, s32 a1);

#define SHARED_FN func_801EFC80
#include "../shared/multi/cls_4ab0fc7a4435.h"
#undef SHARED_FN


extern u8 *D_80126B10;
extern s32 func_801789AC(s32 a0);
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);

void func_801EFCAC(void *param_1) {

    extern s32 D_801EFF84;

    switch (((Unkstruct_801EFCAC *)param_1)->unk34.u) {
    case 0:
        if (func_801789AC((s32)param_1) != 0) {
            func_80178CBC((s32)param_1, (s32)&D_801EFF84);
            ((Unkstruct_801EFCAC *)param_1)->unk34.u = 1;
        }
        break;
    case 1:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801EFCAC *)param_1)->unk34.u = 2;
        }
        break;
    case 2:
        break;
    }
}


void func_801EFD40(void *a0) {
    extern s32 func_8018727C(void *a0, void *a1);
    extern u8 D_801EFE9C[];
    extern u8 D_801C3FC8[];
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
    extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
    extern u8 D_801EFE94[];
    extern void (*D_801EFF1C[])(void);
    extern s32 func_80178B18(s32 a0, s32 a1);

    s32 s0 = (s32)a0;

    if (func_8018727C(a0, D_801EFE9C)) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_StartActorSequence(s0, D_801C3FC8);
        guess_SetObjectPosAndYaw(s0, (s32)D_801EFE94);
        ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
        func_80178B18(s0, (s32)D_801EFF1C);
    }
}



u8 func_801EFDB0(u32 a0) {
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0x17;
}

