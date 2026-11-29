#include "common.h"

extern u8 *D_80126B10;
extern u8 D_801E3230[];
extern void func_80175414(s32 _arg0);
void func_800167B8(int);
extern int func_801E2610(u8 *arg);
extern s32 func_800167F0(s32 a0);
extern s32 func_801E2668(void);
extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_801E293C(void *arg0);
extern s32 func_801E268C(s32 param_1);
extern void func_800D1E28(void);
extern void guess_RequestSound(s32, s32);
extern void func_8001BFD0(void);
extern s32 guess_GetGameVarByte(s32);
extern s32 func_80029524(void);
extern void func_800D0C48(s32);
extern s32 func_801E26D8(Dst *param_1);
extern s32 func_800D1EBC(void);
extern void func_801E2778(void);
extern void func_801E2798(void *a0);
extern void func_801E27D4(void *a0);
extern void func_801E2810(void *a0);
extern void func_80171A1C(void*);
extern void func_801E284C(void);
extern s32 func_80171D78(u32, void *);
extern void func_801E2874(u32 arg0);
extern s32 func_80014C54(s32, s32, s32);
extern void func_800D1724(void *);
extern void func_80171A1C(void *);
extern void func_801E28DC(void *arg0);
extern void func_801E2934(void);
extern void func_801E293C(void *a0);
extern void func_801E2978(void);
extern void func_801E2998(u32 arg0);
extern void func_801E2A00(void);
extern void func_801E2ACC(void *a0);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_801E2B30(Unkstruct_80126948 *param_1, s16 *param_2);
extern s32 func_801E2CC8(void);


extern s32 func_801789AC(s32 a0);
extern void func_80178CBC(s32 a0, s32 a1);
extern void func_80174438(s32 a0);
extern void func_80185B88(s32 a0);
extern s16 func_80185B78(void);
extern u8 *D_80126B10;

void func_801E2CD0(void *param_1) {

    extern s32 D_801E336C;
    extern s32 D_801E3384;
    extern s32 D_801E3308;
    extern s32 D_801E3580[];

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0: {
        s32 v1 = func_801789AC((s32)param_1);
        switch (v1) {
        case 1:
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80185B88(2);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801E336C);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801E3384);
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
            func_80178CBC((s32)param_1, (s32)D_801E3580[v0]);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801E3308);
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
    case 4:
        if (func_801789AC((s32)param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            func_80185B88(2);
        }
        break;
    }
}




void func_801E2E2C(void *a0) {

    extern void (*D_801E3598[])(void);
    D_801E3598[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

void func_801E2E68(void) {
    extern s32 D_801EA5AC;
    D_801EA5AC = 0;
}




void func_801E2E78(void) {

    extern s32 D_801EA5AC;
    D_801EA5AC = 1;
}




s32 func_801E2E8C(void) {

    extern s32 D_801EA5AC;
    return D_801EA5AC;
}





extern s32 guess_TestGameFlag(s32 arg);
    extern void guess_SetGameFlag(s32, s32);
#define SHARED_FN func_801E2E9C
#include "../shared/multi/cls_842ac2428050.h"
#undef SHARED_FN


extern s32 guess_GetStoryProgress(void);
extern s32 func_801844F8(void);
extern s32 func_8018456C(void);
extern void func_801845C8(void);

void func_801E2ED8(s32 a0) {

    extern s32 D_801EA5A4;
    extern s32 D_801E3328[];
    extern s32 D_801E333C[];
    extern s32 D_801E3358[];

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 x = D_801EA5A4;
        s32 idx;
        if (x < 0x14) {
            idx = 0;
        } else if (x < 0x46) {
            idx = 1;
        } else if (x < 0x64) {
            idx = 2;
        } else if (x < 0x82) {
            idx = 3;
        } else {
            idx = 4;
        }
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801E3328[idx];
    } else if (v1 < 0x384) {
        s32 v0 = func_801844F8();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801E333C[v0];
    } else {
        s32 v0 = func_8018456C();
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801E3358[v0];
        func_801845C8();
    }
}


extern void func_80029514(int);
#define SHARED_FN func_801E2FB4
#include "../shared/multi/cls_72bf727d40d3.h"
#undef SHARED_FN


extern void func_8018A788(void);
void func_801E2FD4(void) {
    func_8018A788();
}


#include "common.h"

extern s16 D_801E2498;
extern s32 D_801E256C;
extern s32 D_801E3488;
extern void *D_801E34C0[];
extern void *D_801E34F4[];

void func_801E2FF4(void) {
    switch (D_801E2498) {
    case 0:
        *(s32 *)(*(s32 *)&D_801E256C + 4) = (s32)((void *)&D_801E3488);
        break;
    case 1:
        *(s32 *)(*(s32 *)&D_801E256C + 4) = (s32)D_801E34C0;
        break;
    case 2:
        *(s32 *)(*(s32 *)&D_801E256C + 4) = (s32)D_801E34F4;
        break;
    }
}


void func_801E3080(void) {
    extern s32 D_801E256C;
    extern s32 D_801E249C;
    ((Cmd_80178D40 *)D_801E256C)->a.w = D_801E249C;
}


void func_801E3098(void) {
    extern s32 D_801E256C;
    extern s32 D_801E24A4;
    extern s32 D_801E24A0;
    extern s32 D_801E34F0;

    *(s32 *)(*(s32 *)&D_801E256C + 4) = D_801E24A4;
    D_801E34F0 = D_801E24A0;
}


extern void func_8018A788(void);
extern s16 D_801E2498;
extern s32 D_801E256C;
extern s32 D_801E3488;
extern s32 D_801E34A8;

void func_801E30C8(void) {
    func_8018A788();
    if (D_801E2498 == 0) {
        ((Cmd_80178D40 *)D_801E256C)->a.w = (s32)&D_801E3488;
    } else {
        ((Cmd_80178D40 *)D_801E256C)->a.w = (s32)&D_801E34A8;
    }
}


extern s32 D_801BF4F0;
extern s32 D_801E3280;
extern s32 D_801E32B0;
extern s32 D_801EA574;
extern s32 D_801EA5A4;
extern s32 D_801EA5A8;
extern s32 guess_GetStoryProgress(void);
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(s32, s32);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, s32);
extern void guess_FreeActorDuringSpawn(void *);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *, s32);
extern void func_80178B18(s32, s32);

void func_801E3124(void *a0) {
    extern s32 D_801EA574;
    extern s32 D_801BF4F0;
    extern s32 D_801E3280;
    extern s32 D_801E32B0;
    extern s32 D_801EA5A8;
    extern s32 D_801EA5A4;
    s32 v0;
    s32 ptr;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801EA574);
        ptr = ((Unkstruct_801202A0 *)a0)->unk68;
        *(s32 *)&D_801EA5A8 = 0;
        *(s16 *)(ptr + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801BF4F0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E3280);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801E32B0);
        v0 = guess_GetStoryProgress();
        *(s32 *)&D_801EA5A4 = v0;
    }
}


