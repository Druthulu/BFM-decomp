#include "common.h"
#include "md_SC05_027.h"

void func_800167B8(int);

void func_801EE0C0(Unkstruct_801202A0 *param_1) {

    switch (param_1->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)param_1);
        switch (v0) {
        case 1:
            param_1->unk34.u = 2;
            func_80186160(2);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801EE75C);
            param_1->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801EE774);
            param_1->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2: {
        s16 v0 = func_80186150();
        if (v0 != 0) {
            func_80178CBC((s32)param_1, D_801EE970[v0]);
            param_1->unk34.u = 4;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801EE6F8);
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
            func_80186160(2);
        }
        break;
    }
}




void func_801EE21C(Unkstruct_80126B58 *a0) {

    D_801EE988[a0->unk2.u]();
}


#include "common.h"

void func_801EE258(void) {
    D_801F599C = 0;
}




void func_801EE268(void) {

    D_801F599C = 1;
}




s32 func_801EE27C(void) {

    return D_801F599C;
}

#define SHARED_FN func_801EE28C
#include "../shared/multi/cls_842ac2428050.h"
#undef SHARED_FN

void func_801EE2C8(Unkstruct_801202A0 *a0) {

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 t = D_801F5994;
        s32 idx;

        if (t < 0x14) {
            idx = 0;
        } else if (t < 0x46) {
            idx = 1;
        } else if (t < 0x64) {
            idx = 2;
        } else if (t < 0x82) {
            idx = 3;
        } else {
            idx = 4;
        }
        a0->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801EE718[idx];
    } else if (v1 < 0x384) {
        s32 v0 = func_80184AD0();
        a0->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801EE72C[v0];
    } else {
        s32 v0 = func_80184B44();
        a0->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801EE748[v0];
        func_80184BA0();
    }
}

#define SHARED_FN func_801EE3A4
#include "../shared/multi/cls_72bf727d40d3.h"
#undef SHARED_FN

void func_801EE3C4(void) {
    func_8018CDB0();
}


void func_801EE3E4(void) {

    switch (D_801ED838) {
    case 0:
        D_801ED90C->a.w = (s32)D_801EE878;
        break;
    case 1:
        D_801ED90C->a.w = (s32)D_801EE8B0;
        break;
    case 2:
        D_801ED90C->a.w = (s32)D_801EE8E4;
        break;
    }
}

void func_801EE470(void) {
    D_801ED90C->a.w = D_801ED83C;
}


void func_801EE488(void) {

    { s32 *q = &D_801ED90C->a.w; *q = D_801ED844; }
    D_801EE8E0 = D_801ED840;
}


void func_801EE4B8(void) {

    func_8018CDB0();
    if (D_801ED838 == 0) {
        D_801ED90C->a.w = (s32)D_801EE878;
    } else {
        D_801ED90C->a.w = (s32)D_801EE898;
    }
}

void func_801EE514(Unkstruct_801202A0 *a0) {
    s32 v0;
    struct S8012C658 *ptr;

    v0 = guess_AllocModelObject();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F5964);
        ptr = a0->unk68;
        D_801F5998 = 0;
        ptr->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801BA404);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801EE670);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801EE6A0);
        v0 = guess_GetStoryProgress();
        D_801F5994 = v0;
    }
}


