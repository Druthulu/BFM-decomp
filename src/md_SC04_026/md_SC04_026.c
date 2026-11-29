#include "common.h"

extern u8 D_801E8B2C[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);

int func_801E7B3C(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801E8B2C;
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

    extern void (*D_801E8AD0[])(void);
    D_801E8AD0[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801E7D00(void *a0) {

    extern void (*D_801E8AD8[])(void);
    D_801E8AD8[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801E7D3C(void *a0) {

    extern void (*D_801E8B5C[])(void);
    D_801E8B5C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


extern void func_80171A1C(void*);
extern void func_80175414(s32 _arg0);
#define SHARED_FN func_801E7D78
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC04_026/nonmatchings/md_SC04_026", D_801E7B28);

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

    extern u8 D_801E8B2C[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801E8B2C));
        func_80171A1C(arg0);
    }
}


void func_801E7E60(void) {
}



void func_801E7E68(void *a0) {

    extern void (*D_801E8B6C[])(void);
    D_801E8B6C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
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

    extern void (*D_801E8B78[])(void);
    D_801E8B78[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/slot_801E7B28/func_801E8034.h"



/* MATRIX 0x20: short m[3][3] @0x00 (18B) + 2B pad, long t[3] @0x14  (PsyQ layout) */

extern u16  guess_GetPadPressed(s32 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_801E805C(s32 param_1, s16 *param_2) {

    extern s32 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_801E8B7C[];
    extern u16 D_801E8B80[];

    MATRIX_801EDED4_801E805C  m1;
    SVECTOR_801EDED4_801E805C svec_in;
    SVECTOR_801EDED4_801E805C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0xC)  = D_801E8B7C[t];
        *(s16 *)(param_1 + 0x2E) = D_801E8B80[*(u8 *)(param_1 + 5)];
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



#include "../shared/slot_801E7B28/func_801E8254__3b1ba0f8.h"




void func_801E8284(void *a0) {

    extern void (*D_801E8CF0[])(void);
    D_801E8CF0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801E82C0(void) {
    extern u8 D_80078EBA;
    extern s32 D_801E7AAC;
    extern u8 *D_801E8EF4[];
    extern u8 *D_801E8F34[];
    extern s32 D_801EF374;

    D_801EF374 = 0;
    if (D_80078EBA == 4) {
        ((Cmd_80178D40 *)D_801E7AAC)->a.w = (s32)D_801E8F34;
    } else {
        ((Cmd_80178D40 *)D_801E7AAC)->a.w = (s32)D_801E8EF4;
    }
}




void func_801E830C(void) {

    extern s32 D_801EF374;
    D_801EF374 = 1;
}




s32 func_801E8320(void) {

    extern s32 D_801EF374;
    return D_801EF374;
}


s32 func_801E8330(void) {
    extern s32 guess_TestGameFlag(s32 arg);
    extern void guess_SetGameFlag(s32, s32);
    extern s32 guess_GetStoryProgress(void);

    if ((guess_TestGameFlag(0xF5) & 0xFF) != 0) {
        return 0;
    }
    if ((u32)(guess_GetStoryProgress() - 0xC8) < 0x190) {
        guess_SetGameFlag(0xF5, 1);
        guess_SetGameFlag(0x10F, 1);
        return 1;
    }
    return 0;
}





extern s32 guess_TestGameFlag(s32 arg);
    extern void guess_SetGameFlag(s32, s32);
#define SHARED_FN func_801E8394
#include "../shared/multi/cls_e848cc87e719.h"
#undef SHARED_FN




extern s32 guess_GetStoryProgress(void);
extern s32 func_80184D00(s32);
extern s32 func_80184DD0(void);
extern s32 func_80184E44(void);
extern void func_80184EA0(void);

void func_801E83D0(s32 a0) {

    extern s32 D_801E8C64[];
    extern s32 D_801E8C78[];
    extern s32 D_801E8C94[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_80184D00)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_075_801EFB84.unkE4 = D_801E8C64[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80184DD0();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_075_801EFB84.unkE4 = D_801E8C78[v0];
    } else {
        s32 v0 = func_80184E44();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_075_801EFB84.unkE4 = D_801E8C94[v0];
        func_80184EA0();
    }
}



extern s32 func_801789AC(s32 a0);
extern s32 func_80186460(s32 a0);
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);

void func_801E8470(void *param_1) {

    extern u8 *D_80126B10;

    extern s32 D_801E8CA8;
    extern s32 D_801E8CC0;
    extern s32 D_801E8C44;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)param_1);
        switch (v0) {
        case 1:
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80186460(0);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801E8CA8);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801E8CC0);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        func_80178CBC((s32)param_1, (s32)&D_801E8C44);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        break;
    case 3:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        }
        break;
    }
}


extern s32 guess_GetStoryProgress(void);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80178B18(s32 a0, s32 a1);

void func_801E85A4(void *a0) {
    extern s32 D_801EEDCC;
    extern s32 D_801E8B84;
    extern s16 D_801B9B50;
    extern s32 D_801E8BDC;
    s32 v0;

    if ((u32)(guess_GetStoryProgress() - 0x122) < 0xA) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801EEDCC);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk68 + 0xC) = 0x7FFF;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E8B84);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_StartActorSequence((s32)a0, (s32)&D_801B9B50);
        func_80178B18((s32)a0, (s32)&D_801E8BDC);
    }
}



extern s32 func_8012BA10(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_801789AC(s32 a0);
extern void func_80178D18(s32 a0);

void func_801E8654(void *param_1) {

    extern s32 D_801E8D28[];
    extern s32 D_801E8D1C[];
    extern s32 D_801E8D34[];

    switch (((Unkstruct_801202A0 *)param_1)->unkFC.s) {
    case 0: {
        s32 v0 = func_8012BA10((s32)param_1, 0x10);
        s32 cur;
        s32 target;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u =
            (((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u + v0) & 0xFFF;
        cur = ((Unkstruct_801202A0 *)param_1)->unk90;
        target = D_801E8D28[((Unkstruct_801202A0 *)param_1)->unk70.s];
        if (cur != target) {
            guess_StartActorSequence((s32)param_1, target);
        }
        break;
    }
    case 1: {
        s32 v0 = func_8012BA10((s32)param_1, 0x10);
        s32 cur;
        s32 target;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u =
            (((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u + v0) & 0xFFF;
        cur = ((Unkstruct_801202A0 *)param_1)->unk90;
        target = D_801E8D1C[((Unkstruct_801202A0 *)param_1)->unk70.s];
        if (cur != target) {
            guess_StartActorSequence((s32)param_1, target);
        }
        break;
    }
    case 2: {
        s32 v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), 0x600, 8);
        s32 cur;
        s32 target;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u =
            (((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u + v0) & 0xFFF;
        cur = ((Unkstruct_801202A0 *)param_1)->unk90;
        target = D_801E8D1C[((Unkstruct_801202A0 *)param_1)->unk70.s];
        if (cur != target) {
            guess_StartActorSequence((s32)param_1, target);
        }
        break;
    }
    case 3: {
        s32 cur = ((Unkstruct_801202A0 *)param_1)->unk90;
        s32 target = D_801E8D34[((Unkstruct_801202A0 *)param_1)->unk70.s];
        if (cur != target) {
            guess_StartActorSequence((s32)param_1, target);
        }
        break;
    }
    }

    if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
        if (func_801789AC((s32)param_1) != 0) {
            func_80178D18((s32)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk70.s = 2;
        }
    }
}



extern s32 guess_GetStoryProgress(void);
extern s32 guess_SpawnActor(s32 a0, s32 a1, Unkstruct_801202A0 *a2);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ShowObjectModel(u8 *a0);
extern s32 func_80178B18(s32 a0, s32 a1);


void func_801E87F8(void *a0) {

    extern s32 D_801EF37C;
    extern s32 D_801EF378;
    extern s32 D_801E8D10[];
    extern s32 D_801E8CF8[][2];
    extern s32 D_801E8D28[];
    extern s32 D_801E8DDC;
    s32 v0;
    s32 cur;
    s32 target;

    if ((u32)(guess_GetStoryProgress() - 0x122) >= 0xA) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        D_801EF37C = guess_SpawnActor(0x1C1, 1, 0);
        D_801EF378 = guess_SpawnActor(0x1C1, 2, 0);
    }

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, D_801E8D10[((Unkstruct_801202A0 *)a0)->unk70.s]);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk68 + 0xC) = 0x7FFF;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E8CF8[((Unkstruct_801202A0 *)a0)->unk70.s]);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E8CF8[((Unkstruct_801202A0 *)a0)->unk70.s]);
    guess_ShowObjectModel((u8 *)a0);

    cur = ((Unkstruct_801202A0 *)a0)->unk90;
    target = D_801E8D28[((Unkstruct_801202A0 *)a0)->unk70.s];
    if (cur != target) {
        guess_StartActorSequence((s32)a0, target);
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        func_80178B18((s32)a0, (s32)&D_801E8DDC);
    }
}




void func_801E8950(void *a0) {

    extern void (*D_801E8EEC[])(void);
    D_801E8EEC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801E898C(void *param_1) {

    extern s32 D_801EF378;
    extern s32 D_801EF37C;
    s32 ptr1;
    s32 ptr2;

    ptr1 = D_801EF378;
    ptr2 = D_801EF37C;
    *(s16 *)((s32)param_1 + 0xFC) = 1;
    ((Unkstruct_801202A0 *)ptr1)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)ptr2)->unkFC.s = 0;
}


void func_801E89B0(void *arg0) {

    extern s32 D_801EF378;
    extern s32 D_801EF37C;
    s32 var;
    s32 var2;

    do { var = D_801EF378; } while (0);
    *(s16 *)((s32)arg0 + 0xFC) = 0;
    var2 = D_801EF37C;
    ((Unkstruct_801202A0 *)var)->unkFC.s = 1;
    ((Unkstruct_801202A0 *)var2)->unkFC.s = 0;
}


void func_801E89D4(void *arg0) {

    extern s32 D_801EF378;
    extern s32 D_801EF37C;
    s32 var;
    s32 var2;

    do { var = D_801EF378; } while (0);
    *(s16 *)((s32)arg0 + 0xFC) = 0;
    var2 = D_801EF37C;
    ((Unkstruct_801202A0 *)var)->unkFC.s = 2;
    ((Unkstruct_801202A0 *)var2)->unkFC.s = 0;
}


void func_801E89F8(void *a0) {
    extern s32 D_801EF378;
    extern s32 D_801EF37C;
    s32 v0;
    s32 v1;

    v0 = D_801EF378;
    v1 = D_801EF37C;
    *(s16 *)((s32)a0 + 0xFC) = 0;
    ((Unkstruct_801202A0 *)v0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)v1)->unkFC.s = 1;
}


void func_801E8A1C(void *a0) {

    extern s32 D_801EF37C;
    extern s32 D_801EF378;
    s32 v0;
    s32 v1;

    v0 = D_801EF378;
    v1 = D_801EF37C;
    *(s16 *)((s32)a0 + 0xFC) = 0;
    ((Unkstruct_801202A0 *)v0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)v1)->unkFC.s = 0;
}


void func_801E8A3C(void *a0) {
    extern s32 D_801EF37C;
    extern s32 D_801EF378;
    Unkstruct_801202A0 *p;
    Unkstruct_801202A0 *q;

    p = (Unkstruct_801202A0 *)D_801EF378;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
    q = (Unkstruct_801202A0 *)D_801EF37C;
    p->unkFC.s = 3;
    q->unkFC.s = 3;
}


#define SHARED_FN func_801E8A64
#include "../shared/multi/cls_007c9ae9fe6e.h"
#undef SHARED_FN




extern void guess_SetGameFlag(s32 arg0, s32 arg1);
#define SHARED_FN func_801E8AA0
#include "../shared/multi/cls_09920ec2ce21.h"
#undef SHARED_FN

