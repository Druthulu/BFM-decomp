#include "common.h"
#include "../shared/engine_prelude.h"

extern u8 *D_80126B10;
extern u8 D_801EFEEC[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);

int func_801EF47C(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801EFEEC;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}



#define SHARED_FN func_801EF4D4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



#include "../shared/slot_801EF468/func_801EF4F8.h"


#include "../shared/slot_801EF468/func_801EF544.h"


#define SHARED_FN func_801EF5D4
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801EF5F4(void *a0) {

    extern void (*D_801EFE90[])(void);
    D_801EFE90[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801EF630(void *a0) {

    extern void (*D_801EFE98[])(void);
    D_801EFE98[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801EF66C(void *a0) {

    extern void (*D_801EFF1C[])(void);
    D_801EFF1C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


#define SHARED_FN func_801EF6A8
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC03_073/nonmatchings/md_SC03_073", D_801EF468);


const Blk8 D_801EF46C = {0, -130, 176, 0};
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void*);

#define SHARED_FN func_801EF6D0
#include "../shared/slot_801EF468/cls_a094f430e63a.h"
#undef SHARED_FN



extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);

void func_801EF738(void *arg0) {

    extern u8 D_801EFEEC[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801EFEEC));
        func_80171A1C(arg0);
    }
}


#include "../shared/slot_801EF468/func_801EF790.h"



void func_801EF798(void *a0) {

    extern void (*D_801EFF2C[])(void);
    D_801EFF2C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


#define SHARED_FN func_801EF7D4
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN



const Blk8 D_801EF474 = {32, -130, -267, 0};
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

    extern void (*D_801EFF38[])(void);
    D_801EFF38[((Unkstruct_80126948 *)a0)->unk4]();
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
    extern s16 D_801EFF3C[];
    extern u16 D_801EFF40[];

    MATRIX_801EDED4_801EF98C  m1;
    SVECTOR_801EDED4_801EF98C svec_in;
    SVECTOR_801EDED4_801EF98C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0xC)  = D_801EFF3C[t];
        *(s16 *)(param_1 + 0x2E) = D_801EFF40[*(u8 *)(param_1 + 5)];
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

    extern void (*D_801F0040[])(void);
    D_801F0040[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801EFBC0(void) {
    extern s32 D_801F661C;

    D_801F661C = 0;
}




void func_801EFBD0(void) {

    extern s32 D_801F661C;
    D_801F661C = 1;
}




s32 func_801EFBE4(void) {

    extern s32 D_801F661C;
    return D_801F661C;
}


extern s32 guess_GetStoryProgress(void);
extern s32 func_801877C0(s32);
extern s32 func_80187890(void);
extern s32 func_80187904(void);
extern void func_80187960(void);

void func_801EFBF4(s32 a0) {

    extern s32 D_801EFFB4[];
    extern s32 D_801EFFC8[];
    extern s32 D_801EFFE4[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_801877C0)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_073_801EFB84.unkE4 = D_801EFFB4[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80187890();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_073_801EFB84.unkE4 = D_801EFFC8[v0];
    } else {
        s32 v0 = func_80187904();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_073_801EFB84.unkE4 = D_801EFFE4[v0];
        func_80187960();
    }
}


#include "common.h"

extern s32 func_801789AC(s32 arg0);
extern void func_80188F20(s32 a0);
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);
extern u8 *D_80126B10;

void func_801EFC94(void *a0) {

    extern s32 D_801EFFF8;
    extern s32 D_801F0010;
    extern s32 D_801EFF94;

    switch (((Unkstruct_801EFC94 *)a0)->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)a0);
        switch (v0) {
        case 1:
            ((Unkstruct_801EFC94 *)a0)->unk34.u = 2;
            func_80188F20(3);
            break;
        case 2:
            func_80178CBC((s32)a0, (s32)&D_801EFFF8);
            ((Unkstruct_801EFC94 *)a0)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)a0, (s32)&D_801F0010);
            ((Unkstruct_801EFC94 *)a0)->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        func_80178CBC((s32)a0, (s32)&D_801EFF94);
        ((Unkstruct_801EFC94 *)a0)->unk34.u = 0;
        break;
    case 3:
        if (func_801789AC((s32)a0) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801EFC94 *)a0)->unk34.u = 1;
        }
        break;
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80178B18(s32 a0, s32 a1);

void func_801EFDC8(void *a0) {
    extern s32 D_801F65F0;
    extern s32 D_801C3790;
    extern s32 D_801EFF44;
    extern s32 D_801EFF4C;
    s32 v0;
    s32 ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F65F0);
        ptr = ((Unkstruct_801202A0 *)a0)->unk68;
        *(s16 *)(ptr + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801C3790);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801EFF44);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801EFF4C);
    }
}



u8 func_801EFE60(u32 a0) {
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0xD;
}

