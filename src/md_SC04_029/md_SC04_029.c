#include "common.h"

extern u8 *D_80126B10;
extern u8 D_801E850C[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);

int func_801E7B3C(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801E850C;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_801E7B94
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_801E7E68(void *arg0);

#include "../shared/slot_801E7B28/func_801E7BB8.h"




extern void func_800D1E28(void);
extern void guess_RequestSound(s32, s32);
extern void func_8001BFD0(void);
extern s32 guess_GetGameVarByte(s32);
extern s32 func_80029524(void);
extern void func_800D0C48(s32);

#define SHARED_FN func_801E7C04
#include "../shared/multi/cls_250b43160334.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_801E7CA4
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801E7CC4(void *a0) {

    extern void (*D_801E84B0[])(void);
    D_801E84B0[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801E7D00(void *a0) {

    extern void (*D_801E84B8[])(void);
    D_801E84B8[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801E7D3C(void *a0) {

    extern void (*D_801E853C[])(void);
    D_801E853C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
#define SHARED_FN func_801E7D78
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC04_029/nonmatchings/md_SC04_029", D_801E7B28);

const Blk8_md_SC03_076 D_801E7B2C = {0, -130, 176, 0};
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void*);

#define SHARED_FN func_801E7DA0
#include "../shared/slot_801E7B28/cls_db39c5710d91.h"
#undef SHARED_FN



extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);

void func_801E7E08(void *arg0) {

    extern u8 D_801E850C[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801E850C));
        func_80171A1C(arg0);
    }
}


void func_801E7E60(void) {
}



void func_801E7E68(void *a0) {

    extern void (*D_801E854C[])(void);
    D_801E854C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
#define SHARED_FN func_801E7EA4
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN



const Blk8_md_SC03_076 D_801E7B34 = {-43, -130, -267, 0};
extern s32 func_80171D78(u32, void *);
extern void func_80171A1C(void*);

#define SHARED_FN func_801E7EC4
#include "../shared/slot_801E7B28/cls_8843d2e74e11.h"
#undef SHARED_FN


void func_801E7F2C(void) {
}


extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(s32 a0);
extern void func_801E7FF8(void *a0);

#include "../shared/slot_801E7B28/func_801E7F34.h"




void func_801E7FF8(void *a0) {

    extern void (*D_801E8558[])(void);
    D_801E8558[((Unkstruct_80126948 *)a0)->unk4]();
}


extern void func_801E805C(s32 param_1, s16 *param_2);

#include "../shared/slot_801E7B28/func_801E8034.h"



/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

extern u16  guess_GetPadPressed(s32 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_801E805C(s32 param_1, s16 *param_2) {

    extern s32 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_801E855C[];
    extern u16 D_801E8560[];

    MATRIX_801EDED4_801E805C  m1;
    SVECTOR_801EDED4_801E805C svec_in;
    SVECTOR_801EDED4_801E805C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0xC)  = D_801E855C[t];
        *(s16 *)(param_1 + 0x2E) = D_801E8560[*(u8 *)(param_1 + 5)];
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



u8 func_801E8254(u32 a0) {
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0x17;
}




void func_801E8284(void *a0) {

    extern void (*D_801E8664[])(void);
    D_801E8664[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_801E8580[];
extern s32 D_801E8594[];
extern s32 D_801E85B0[];
extern s32 guess_GetStoryProgress(void);
extern s32 func_80184D00(s32);
extern s32 func_80184DD0(void);
extern s32 func_80184E44(void);

void func_801E82C0(s32 a0) {

    extern s32 D_801E8580[];
    extern s32 D_801E8594[];
    extern s32 D_801E85B0[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_80184D00)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801E8580[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80184DD0();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801E8594[v0];
    } else {
        s32 v0 = func_80184E44();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_078_801EFB84.unkE4 = D_801E85B0[v0];
    }
}




extern s32 func_8014CB1C(void);

#define SHARED_FN func_801E8360
#include "../shared/multi/cls_5e981265ebca.h"
#undef SHARED_FN





extern void func_8014B2A8(void);
extern void guess_RequestSound(s32 a0, s32 a1);

#define SHARED_FN func_801E8380
#include "../shared/multi/cls_4ab0fc7a4435.h"
#undef SHARED_FN


extern u8 *D_80126B10;
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);

void func_801E83AC(void *param_1) {
    extern s32 func_801789AC();  // K&R: 0/1 of 1 args (P37 rung D t4_D58)
    extern s32 D_801E8654;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (func_801789AC() != 0) {
            func_80178CBC((s32)param_1, (s32)&D_801E8654);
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


extern s32 func_801847BC(void *a0, void *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void *a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80178B18(s32 param_1, s32 param_2);

extern s32 D_801E856C;
extern s32 D_801BA288;
extern s32 D_801E8564;
extern s32 D_801E85EC;

void func_801E8440(void *param_1) {
    if (func_801847BC(param_1, &D_801E856C) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_StartActorSequence((s32)param_1, &D_801BA288);
        guess_SetObjectPosAndYaw((s32)param_1, (s32)&D_801E8564);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        func_80178B18((s32)param_1, (s32)&D_801E85EC);
    }
}

