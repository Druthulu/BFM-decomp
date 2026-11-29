#include "common.h"
#include "../shared/engine_prelude.h"

extern u8 *D_80126B10;
extern u8 D_801F045C[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);

int func_801EF47C(u8 *arg) {
    extern u8 *D_80126B10;
    D_80126B10 = D_801F045C;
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

    extern void (*D_801F0400[])(void);
    D_801F0400[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801EF630(void *a0) {

    extern void (*D_801F0408[])(void);
    D_801F0408[((Unkstruct_80159698_2 *)a0)->unk15]();
}




void func_801EF66C(void *a0) {

    extern void (*D_801F048C[])(void);
    D_801F048C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}


#define SHARED_FN func_801EF6A8
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC03_075/nonmatchings/md_SC03_075", D_801EF468);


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

    extern u8 D_801F045C[];
    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724(&(*(int *)D_801F045C));
        func_80171A1C(arg0);
    }
}


#include "../shared/slot_801EF468/func_801EF790.h"



void func_801EF798(void *a0) {

    extern void (*D_801F049C[])(void);
    D_801F049C[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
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

    extern void (*D_801F04A8[])(void);
    D_801F04A8[((Unkstruct_80126948 *)a0)->unk4]();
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
    extern s16 D_801F04AC[];
    extern u16 D_801F04B0[];

    MATRIX_801EDED4_801EF98C  m1;
    SVECTOR_801EDED4_801EF98C svec_in;
    SVECTOR_801EDED4_801EF98C svec_out;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = t;
        *(s32 *)(param_1 + 0xC)  = D_801F04AC[t];
        *(s16 *)(param_1 + 0x2E) = D_801F04B0[*(u8 *)(param_1 + 5)];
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

    extern void (*D_801F0620[])(void);
    D_801F0620[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801EFBC0(void) {

    extern u8 D_80078EBA;
    extern s32 D_801F6CA4;
    extern s32 D_801EF3EC;
    extern s32 D_801F0940[];
    extern s32 D_801F0900[];

    D_801F6CA4 = 0;
    if (D_80078EBA == 4) {
        ((Cmd_80178D40 *)D_801EF3EC)->a.w = (s32)D_801F0940;
    } else {
        ((Cmd_80178D40 *)D_801EF3EC)->a.w = (s32)D_801F0900;
    }
}




void func_801EFC0C(void) {

    extern s32 D_801F6CA4;
    D_801F6CA4 = 1;
}




s32 func_801EFC20(void) {

    extern s32 D_801F6CA4;
    return D_801F6CA4;
}


extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_GetStoryProgress(void);
extern void guess_SetGameFlag(s32, s32);

s32 func_801EFC30() {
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
#define SHARED_FN func_801EFC94
#include "../shared/multi/cls_e848cc87e719.h"
#undef SHARED_FN




extern s32 guess_GetStoryProgress(void);
extern s32 func_801877C0(s32);
extern s32 func_80187890(void);
extern s32 func_80187904(void);
extern void func_80187960(void);

void func_801EFCD0(s32 a0) {

    extern s32 D_801F0594[];
    extern s32 D_801F05A8[];
    extern s32 D_801F05C4[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_801877C0)();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_075_801EFB84.unkE4 = D_801F0594[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80187890();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_075_801EFB84.unkE4 = D_801F05A8[v0];
    } else {
        s32 v0 = func_80187904();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_075_801EFB84.unkE4 = D_801F05C4[v0];
        func_80187960();
    }
}


#include "common.h"

extern s32 func_801789AC(s32 a0);
extern void func_80188F20(s32 a0);
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);
extern u8 *D_80126B10;

void func_801EFD70(void *param_1) {

    extern s32 D_801F05D8;
    extern s32 D_801F05F0;
    extern s32 D_801F0574;

    switch (((Unkstruct_801EFD70 *)param_1)->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)param_1);
        switch (v0) {
        case 1:
            ((Unkstruct_801EFD70 *)param_1)->unk34.u = 2;
            func_80188F20(0);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801F05D8);
            ((Unkstruct_801EFD70 *)param_1)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801F05F0);
            ((Unkstruct_801EFD70 *)param_1)->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2:
        func_80178CBC((s32)param_1, (s32)&D_801F0574);
        ((Unkstruct_801EFD70 *)param_1)->unk34.u = 0;
        break;
    case 3:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            ((Unkstruct_801EFD70 *)param_1)->unk34.u = 1;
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

void func_801EFEA4(void *a0) {
    extern s32 D_801F66FC;
    extern s32 D_801F04B4;
    extern s16 D_801C3890;
    extern s32 D_801F050C;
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
        guess_InitModelObject(v0, (s32)&D_801F66FC);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk68 + 0xC) = 0x7FFF;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F04B4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_StartActorSequence((s32)a0, (s32)&D_801C3890);
        func_80178B18((s32)a0, (s32)&D_801F050C);
    }
}


extern s32 func_8012BA10(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_801789AC(s32 a0);
extern void func_80178D18(s32 a0);

void func_801EFF54(void *param_1) {

    extern s32 D_801F0658[];
    extern s32 D_801F064C[];
    extern s32 D_801F0664[];

    switch (((Unkstruct_801202A0 *)param_1)->unkFC.s) {
    case 0: {
        s32 v0 = func_8012BA10((s32)param_1, 0x10);
        s32 cur;
        s32 target;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u =
            (((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u + v0) & 0xFFF;
        cur = ((Unkstruct_801202A0 *)param_1)->unk90;
        target = D_801F0658[((Unkstruct_801202A0 *)param_1)->unk70.s];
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
        target = D_801F064C[((Unkstruct_801202A0 *)param_1)->unk70.s];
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
        target = D_801F064C[((Unkstruct_801202A0 *)param_1)->unk70.s];
        if (cur != target) {
            guess_StartActorSequence((s32)param_1, target);
        }
        break;
    }
    case 3: {
        s32 cur = ((Unkstruct_801202A0 *)param_1)->unk90;
        s32 target = D_801F0664[((Unkstruct_801202A0 *)param_1)->unk70.s];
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


#include "common.h"

extern s32 guess_GetStoryProgress(void);
extern s32 guess_SpawnActor(s32 a0, s32 a1, Unkstruct_801202A0 *a2);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *a0);
extern void guess_InitModelObject(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ShowObjectModel(u8 *a0);
extern s32 func_80178B18(s32 a0, s32 a1);

extern s32 D_801F6CAC;
extern s32 D_801F6CA8;
extern s32 D_801F0640[];
extern s32 D_801F0628[][2];
extern s32 D_801F0658[];
extern s32 D_801F070C;

void func_801F00F8(void *a0) {
    s32 v0;
    s32 cur;
    s32 target;

    if ((u32)(guess_GetStoryProgress() - 0x122) >= 0xA) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        D_801F6CAC = guess_SpawnActor(0x1C1, 1, 0);
        D_801F6CA8 = guess_SpawnActor(0x1C1, 2, 0);
    }

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, D_801F0640[((Unkstruct_801202A0 *)a0)->unk70.s]);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk68 + 0xC) = 0x7FFF;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F0628[((Unkstruct_801202A0 *)a0)->unk70.s]);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F0628[((Unkstruct_801202A0 *)a0)->unk70.s]);
    guess_ShowObjectModel((u8 *)a0);

    cur = ((Unkstruct_801202A0 *)a0)->unk90;
    target = D_801F0658[((Unkstruct_801202A0 *)a0)->unk70.s];
    if (cur != target) {
        guess_StartActorSequence((s32)a0, target);
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        func_80178B18((s32)a0, (s32)&D_801F070C);
    }
}




void func_801F0250(void *a0) {

    extern void (*D_801F081C[])(void);
    D_801F081C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_801F6CA8;
extern s32 D_801F6CAC;

void func_801F028C(s32 arg0) {
    s32 a = D_801F6CA8;
    s32 b = D_801F6CAC;
    *(s16 *)(arg0 + 0xFC) = 1;
    ((Unkstruct_801202A0 *)a)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)b)->unkFC.s = 0;
}


void func_801F02B0(s32 a0_) {

    extern s32 D_801F6CA8;
    extern s32 D_801F6CAC;

    s32 c = 1;
    s32 a0 = a0_;
    s32 p1 = D_801F6CA8;

    *(s16 *)((s32)a0 + 0xFC) = 0;
    a0 = D_801F6CAC;
    do { ((Unkstruct_801202A0 *)p1)->unkFC.s = c; } while (0);
    *(s16 *)((s32)a0 + 0xFC) = 0;
}


void func_801F02D4(void *a0) {
    extern s32 D_801F6CA8;
    extern s32 D_801F6CAC;
    s32 v0;
    s32 p;
    do { v0 = D_801F6CA8; } while (0);
    *(s16 *)((s32)a0 + 0xFC) = 0;
    p = D_801F6CAC;
    ((Unkstruct_801202A0 *)v0)->unkFC.s = 2;
    ((Unkstruct_801202A0 *)p)->unkFC.s = 0;
}


void func_801F02F8(void *a0) {
    extern s32 D_801F6CA8;
    extern s32 D_801F6CAC;

    s32 var_v0 = D_801F6CA8;
    s32 var_v1 = D_801F6CAC;

    *(s16 *)((s32)a0 + 0xFC) = 0;
    ((Unkstruct_801202A0 *)var_v0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)var_v1)->unkFC.s = 1;
}


void func_801F031C(void *arg0) {
    extern s32 D_801F6CA8;
    extern s32 D_801F6CAC;
    s32 a = D_801F6CA8;
    s32 b = D_801F6CAC;
    *(s16 *)((s32)arg0 + 0xFC) = 0;
    ((Unkstruct_801202A0 *)a)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)b)->unkFC.s = 0;
}


extern s32 D_801F6CAC;
extern s32 D_801F6CA8;

void func_801F033C(void *a0) {
    Unkstruct_801202A0 *a;
    Unkstruct_801202A0 *b;

    a = (Unkstruct_801202A0 *)D_801F6CA8;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
    b = (Unkstruct_801202A0 *)D_801F6CAC;
    a->unkFC.s = 3;
    b->unkFC.s = 3;
}


extern void func_80029514(s32 a0);
extern void func_80174438(s32 a0);
extern void guess_SetGameFlag(s32 arg0, s32 arg1);
extern u8 *D_80126B10;

#define SHARED_FN func_801F0364
#include "../shared/multi/cls_007c9ae9fe6e.h"
#undef SHARED_FN




extern void guess_SetGameFlag(s32 arg0, s32 arg1);
#define SHARED_FN func_801F03A0
#include "../shared/multi/cls_09920ec2ce21.h"
#undef SHARED_FN



u8 func_801F03D0(u32 a0) {
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0xE;
}

