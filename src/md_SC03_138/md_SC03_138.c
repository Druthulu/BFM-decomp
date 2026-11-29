#include "common.h"
#include "../shared/engine_prelude.h"

extern u8 *D_80126B10;
extern u8 D_801E334C[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);

int func_801E25FC(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801E334C;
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

s32 func_801E26C4(s32 param_1) {
    if ((((Unkstruct_801E26C4_2 *)param_1)->unk28 = ((Unkstruct_801E26C4_2 *)param_1)->unk28 - 1) == -1) {
        func_800D1E28();
        if ((guess_GetGameVarByte(0xCE) & 0xFF) == 0 && func_80029524() == 0) {
            guess_RequestSound(0x1C, 0);
            func_8001BFD0();
            guess_RequestSound(0x1D, 0);
            func_800D0C48(1);
        }
        ((Unkstruct_801E26C4_2 *)param_1)->unk15 = ((Unkstruct_801E26C4_2 *)param_1)->unk15 + 1;
    }
    return 0;
}


extern s32 func_800D1EBC(void);
#define SHARED_FN func_801E2764
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801E2784(void *a0) {

    extern void (*D_801E32F0[])(void);
    D_801E32F0[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801E27C0(void *a0) {

    extern void (*D_801E32F8[])(void);
    D_801E32F8[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801E27FC(void *a0) {

    extern void (*D_801E337C[])(void);
    D_801E337C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
#define SHARED_FN func_801E2838
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC03_138/nonmatchings/md_SC03_138", D_801E25E8);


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

    extern u8 D_801E334C[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801E334C));
        func_80171A1C(arg0);
    }
}


void func_801E2920(void) {
}



void func_801E2928(void *a0) {

    extern void (*D_801E338C[])(void);
    D_801E338C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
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

    extern void (*D_801E3398[])(void);
    D_801E3398[((Unkstruct_80126948 *)a0)->unk4]();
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
    extern s16 D_801E339C[];
    extern u16 D_801E33A0[];

    MATRIX_801EDED4_801E2B1C  m1;
    SVECTOR_801EDED4_801E2B1C svec_in;
    SVECTOR_801EDED4_801E2B1C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0xC)  = D_801E339C[t];
        *(s16 *)(param_1 + 0x2E) = D_801E33A0[*(u8 *)(param_1 + 5)];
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




void func_801E2D14(void *a0) {

    extern void (*D_801E3464[])(void);
    D_801E3464[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801E2D50(void) {
    extern s32 D_801E2460;
    extern s32 D_801EC2C4;
    extern s32 D_801E256C;
    extern s32 D_801E3904[];
    extern s32 D_801E3920[];

    s32 var;

    var = D_801E2460;
    D_801EC2C4 = var;
    if (var == 1) {
        ((Cmd_80178D40 *)D_801E256C)->a.w = (s32)D_801E3904;
    } else {
        ((Cmd_80178D40 *)D_801E256C)->a.w = (s32)D_801E3920;
    }
}


void func_801E2D9C(void) {
    extern s32 D_801E2460;
    extern s32 D_801EC2C4;
    extern s32 D_801E256C;
    extern s32 D_801E3904[];
    extern s32 D_801E394C[];

    s32 var;

    var = D_801E2460;
    D_801EC2C4 = var;
    if (var == 1) {
        ((Cmd_80178D40 *)D_801E256C)->a.w = (s32)D_801E3904;
    } else {
        ((Cmd_80178D40 *)D_801E256C)->a.w = (s32)D_801E394C;
    }
}




void func_801E2DE8(void) {

    extern s32 D_801EC2C4;
    extern s32 D_801E2460;
    D_801E2460 = D_801EC2C4;
}


extern u8 *D_80126B10;
extern s32 func_801789AC(s32 a0);
extern void func_80174438(s32 a0);

void func_801E2E00(void *param_1) {

    extern u8 D_800D39CC[];
    extern void func_800D1724(void *);
    extern void guess_SetGameFlag(s32, s32);
    s32 st;

    st = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    switch (st) {
    case 0:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
        }
        break;
    case 1:
        switch (func_801789AC((s32)param_1)) {
        case 1:
            func_800D1724(D_800D39CC);
            guess_SetGameFlag(0xFF, 1);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            break;
        case 2:
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            break;
        }
        break;
    case 2:
        break;
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80178B18(s32 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_GetStoryProgress(void);

void func_801E2EC4(s32 a0) {
    extern s32 D_801E33A4;
    extern s32 D_801E33DC;
    extern s32 D_801E33F4;
    extern s32 D_801E342C;
    s32 v0;
    s32 ptr;
    s32 flag;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(v0, 0);
    ptr = ((Unkstruct_801202A0 *)a0)->unk68;
    *(s16 *)(ptr + 0xC) = 0x7FFF;
    flag = 1;
    ((Unkstruct_801202A0 *)a0)->unk2.s = flag;
    guess_SetObjectPosAndYaw(a0, (s32)&D_801E33A4);
    if (guess_GetStoryProgress() < 0x140) {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_80178B18(a0, (s32)&D_801E33DC);
    } else {
        if ((guess_TestGameFlag(0xFF) & 0xFF) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = flag;
            func_80178B18(a0, (s32)&D_801E342C);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk34.u = flag;
            func_80178B18(a0, (s32)&D_801E33F4);
        }
    }
}



#define SHARED_FN func_801E2F98
#include "../shared/multi/cls_5a794f51671b.h"
#undef SHARED_FN


void func_801E2FA0(void) {
}

void func_801E2FA8(void) {
}

extern u8 *D_80126B10;
extern s32 func_801789AC(s32 a0);
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);
extern void func_80185B88(s32 a0);
extern s16 func_80185B78(void);
extern void func_800D1724(void *);

void func_801E2FB0(void *param_1) {

    extern s32 D_801E34FC;
    extern s32 D_801E3560;
    extern s32 D_801E3578;
    extern s32 D_800D39CC;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0: {
        s32 v1 = func_801789AC((s32)param_1);
        switch (v1) {
        case 1:
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80185B88(5);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801E3560);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801E3578);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2: {
        s32 v0 = func_80185B78();
        if (v0 != 0) {
            func_800D1724((void *)&D_800D39CC);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801E34FC);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        }
        break;
    }
    case 3:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        }
        break;
    }
}




void func_801E310C(void *a0) {

    extern void (*D_801E35A8[])(void);
    D_801E35A8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801E3148(void) {

    extern s32 D_801EC2C8;
    D_801EC2C8 = 0;
}




void func_801E3158(void) {

    extern s32 D_801EC2C8;
    D_801EC2C8 = 1;
}




s32 func_801E316C(void) {

    extern s32 D_801EC2C8;
    return D_801EC2C8;
}





extern s32 guess_TestGameFlag(s32 arg);
    extern void guess_SetGameFlag(s32, s32);
#define SHARED_FN func_801E317C
#include "../shared/multi/cls_66363ca5e975.h"
#undef SHARED_FN




extern s32 guess_GetStoryProgress(void);
extern s32 func_80184428(s32);
extern s32 func_801844F8(void);
extern s32 func_8018456C(void);
extern void func_801845C8(void);

void func_801E31B8(s32 a0) {

    extern s32 D_801E351C[];
    extern s32 D_801E3530[];
    extern s32 D_801E354C[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_80184428)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_079_801EFCF0.unkE4 = D_801E351C[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_801844F8();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_079_801EFCF0.unkE4 = D_801E3530[v0];
    } else {
        s32 v0 = func_8018456C();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_079_801EFCF0.unkE4 = D_801E354C[v0];
        func_801845C8();
    }
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80178B18(s32 a0, s32 a1);

void func_801E3258(void *a0) {
    extern s32 D_801EB4C0;
    extern s32 D_801EC26C;
    extern s32 D_801E346C;
    extern s32 D_801E349C;
    s32 v0;
    s32 ptr;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801EB4C0);
        ptr = ((Unkstruct_801202A0 *)a0)->unk68;
        *(s16 *)(ptr + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801EC26C);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E346C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801E349C);
    }
}

