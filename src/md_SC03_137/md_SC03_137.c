#include "common.h"
#include "../shared/engine_prelude.h"

extern u8 *D_80126B10;
extern u8 D_801E2FA4[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);

int func_801E25FC(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801E2FA4;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_801E2654
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_801E2928(void *arg0);

#include "../shared/slot_801E25E8/func_801E2678.h"




extern void func_800D1E28(void);
extern void guess_RequestSound(s32, s32);
extern void func_8001BFD0(void);
extern s32 guess_GetGameVarByte(s32);
extern s32 func_80029524(void);
extern void func_800D0C48(s32);

#define SHARED_FN func_801E26C4
#include "../shared/multi/cls_250b43160334.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_801E2764
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801E2784(void *a0) {

    extern void (*D_801E2F48[])(void);
    D_801E2F48[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801E27C0(void *a0) {

    extern void (*D_801E2F50[])(void);
    D_801E2F50[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801E27FC(void *a0) {

    extern void (*D_801E2FD4[])(void);
    D_801E2FD4[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
#define SHARED_FN func_801E2838
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC03_137/nonmatchings/md_SC03_137", D_801E25E8);


const Blk8 D_801E25EC = {0, -130, 176, 0};
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void*);

#define SHARED_FN func_801E2860
#include "../shared/slot_801E25E8/cls_b059d3822cce.h"
#undef SHARED_FN



extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);

void func_801E28C8(void *arg0) {

    extern u8 D_801E2FA4[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801E2FA4));
        func_80171A1C(arg0);
    }
}


void func_801E2920(void) {
}



void func_801E2928(void *a0) {

    extern void (*D_801E2FE4[])(void);
    D_801E2FE4[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
#define SHARED_FN func_801E2964
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN



const Blk8 D_801E25F4 = {-43, -130, -267, 0};
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void*);

#define SHARED_FN func_801E2984
#include "../shared/slot_801E25E8/cls_7649e7f887e6.h"
#undef SHARED_FN


void func_801E29EC(void) {
}


extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(s32 a0);
extern void func_801E2AB8(void *a0);

#include "../shared/slot_801E25E8/func_801E29F4.h"




void func_801E2AB8(void *a0) {

    extern void (*D_801E2FF0[])(void);
    D_801E2FF0[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/slot_801E25E8/func_801E2AF4.h"


/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

extern u16  guess_GetPadPressed(s32 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_801E2B1C(s32 param_1, s16 *param_2) {

    extern s32 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_801E2FF4[];
    extern u16 D_801E2FF8[];

    MATRIX_801EDED4_801E2B1C  m1;
    SVECTOR_801EDED4_801E2B1C svec_in;
    SVECTOR_801EDED4_801E2B1C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0xC)  = D_801E2FF4[t];
        *(s16 *)(param_1 + 0x2E) = D_801E2FF8[*(u8 *)(param_1 + 5)];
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



#define SHARED_FN func_801E2D14
#include "../shared/multi/cls_5a794f51671b.h"
#undef SHARED_FN




void func_801E2D1C(void *a0) {

    extern void (*D_801E30FC[])(void);
    D_801E30FC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_801E3018[];
extern s32 D_801E302C[];
extern s32 D_801E3048[];
extern s32 guess_GetStoryProgress(void);
extern s32 func_80184428(s32);
extern s32 func_801844F8(void);
extern s32 func_8018456C(void);

void func_801E2D58(s32 a0) {

    extern s32 D_801E3018[];
    extern s32 D_801E302C[];
    extern s32 D_801E3048[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_80184428)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801E3018[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_801844F8();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801E302C[v0];
    } else {
        s32 v0 = func_8018456C();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801E3048[v0];
    }
}




extern s32 func_8014CB1C(void);

#define SHARED_FN func_801E2DF8
#include "../shared/multi/cls_5e981265ebca.h"
#undef SHARED_FN





extern void func_8014B2A8(void);
extern void guess_RequestSound(s32 a0, s32 a1);

#define SHARED_FN func_801E2E18
#include "../shared/multi/cls_4ab0fc7a4435.h"
#undef SHARED_FN


void func_801E2E44(void *param_1) {

    extern u8 *D_80126B10;
    extern s32 D_801E30EC;
    extern s32 func_801789AC(s32 a0);
    extern void func_80178CBC(s32 a0, s32 a1);
    extern void func_80174438(s32 a0);

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (func_801789AC((s32)param_1) != 0) {
            func_80178CBC((s32)param_1, (s32)&D_801E30EC);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        }
        break;
    case 1:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
        }
        break;
    case 2:
        break;
    }
}


extern s32 D_801E3004[];
extern s32 func_80183EE4(void *a0, void *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
extern s32 D_801BF330;
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern s32 D_801E2FFC;
extern s32 func_80178B18(s32 a0, s32 a1);
extern void *D_801E3084;

void func_801E2ED8(void *param_1) {
    if (func_80183EE4(param_1, D_801E3004) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_StartActorSequence((s32)param_1, &D_801BF330);
        guess_SetObjectPosAndYaw((s32)param_1, (s32)&D_801E2FFC);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        func_80178B18((s32)param_1, (s32)&D_801E3084);
    }
}

