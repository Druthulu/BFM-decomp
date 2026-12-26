#include "common.h"
#include "md_SC03_136.h"

void func_800167B8(int);

void func_801E2CD0(Unkstruct_801202A0 *param_1) {

    switch (param_1->unk34.u) {
    case 0: {
        s32 v1 = func_801789AC((s32)param_1);
        switch (v1) {
        case 1:
            param_1->unk34.u = 2;
            func_80185B88(2);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801E336C);
            param_1->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801E3384);
            param_1->unk34.u = 3;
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
            param_1->unk34.u = 4;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801E3308);
            param_1->unk34.u = 0;
        }
        break;
    }
    case 3:
        if (func_801789AC((s32)param_1) != 0) {
            func_80174438((s32)D_80126B10);
            param_1->unk34.u = 1;
        }
        break;
    case 4:
        if (func_801789AC((s32)param_1) != 0) {
            param_1->unk34.u = 2;
            func_80185B88(2);
        }
        break;
    }
}




void func_801E2E2C(Unkstruct_80126B58 *a0) {

    D_801E3598[a0->unk2.u]();
}


#include "common.h"

void func_801E2E68(void) {
    D_801EA5AC = 0;
}




void func_801E2E78(void) {

    D_801EA5AC = 1;
}




s32 func_801E2E8C(void) {

    return D_801EA5AC;
}

#define SHARED_FN func_801E2E9C
#include "../shared/multi/cls_842ac2428050.h"
#undef SHARED_FN

void func_801E2ED8(Unkstruct_801202A0 *a0) {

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
        a0->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801E3328[idx];
    } else if (v1 < 0x384) {
        s32 v0 = func_801844F8();
        a0->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801E333C[v0];
    } else {
        s32 v0 = func_8018456C();
        a0->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801E3358[v0];
        func_801845C8();
    }
}

#define SHARED_FN func_801E2FB4
#include "../shared/multi/cls_72bf727d40d3.h"
#undef SHARED_FN

void func_801E2FD4(void) {
    func_8018A788();
}


#include "common.h"

void func_801E2FF4(void) {
    switch (D_801E2498) {
    case 0:
        D_801E256C->a.w = (s32)((void *)&D_801E3488);
        break;
    case 1:
        D_801E256C->a.w = (s32)D_801E34C0;
        break;
    case 2:
        D_801E256C->a.w = (s32)D_801E34F4;
        break;
    }
}


void func_801E3080(void) {
    D_801E256C->a.w = D_801E249C;
}


void func_801E3098(void) {

    LOW(D_801E256C->a) = D_801E24A4;
    D_801E34F0 = D_801E24A0;
}

void func_801E30C8(void) {
    func_8018A788();
    if (D_801E2498 == 0) {
        D_801E256C->a.w = (s32)&D_801E3488;
    } else {
        D_801E256C->a.w = (s32)&D_801E34A8;
    }
}

void func_801E3124(Unkstruct_801202A0 *a0) {
    s32 v0;
    struct S8012C658 *ptr;

    v0 = guess_AllocModelObject();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801EA574);
        ptr = a0->unk68;
        D_801EA5A8 = 0;
        ptr->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801BF4F0);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801E3280);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801E32B0);
        v0 = guess_GetStoryProgress();
        D_801EA5A4 = v0;
    }
}


