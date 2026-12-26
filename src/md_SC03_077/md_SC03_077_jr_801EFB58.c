#include "common.h"

#include "common.h"
#include "md_SC03_077.h"

void func_800167B8(int);
void func_80175414(s32 _arg0);

void func_801EFB58(Unkstruct_801202A0 *param_1) {

    switch (param_1->unk34.u) {
    case 0: {
        s32 v0 = func_801789AC((s32)param_1);
        switch (v0) {
        case 1:
            param_1->unk34.u = 2;
            func_80188F20(2);
            break;
        case 2:
            func_80178CBC((s32)param_1, (s32)&D_801F0224);
            param_1->unk34.u = 0;
            break;
        case 3:
            func_80178CBC((s32)param_1, (s32)&D_801F023C);
            param_1->unk34.u = 3;
            break;
        }
        break;
    }
    case 1:
        break;
    case 2: {
        s32 v0 = (s16)func_80188F10();
        if (v0 != 0) {
            func_80178CBC((s32)param_1, (s32)D_801F0438[v0]);
            param_1->unk34.u = 4;
        } else {
            func_80178CBC((s32)param_1, (s32)&D_801F01C0);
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
            func_80188F20(2);
        }
        break;
    }
}




void func_801EFCB4(Unkstruct_80126B58 *a0) {

    D_801F0450[a0->unk2.u]();
}


void func_801EFCF0(void) {
    D_801F7464 = 0;
}




void func_801EFD00(void) {

    D_801F7464 = 1;
}




s32 func_801EFD14(void) {

    return D_801F7464;
}

#define SHARED_FN func_801EFD24
#include "../shared/multi/cls_842ac2428050.h"
#undef SHARED_FN

void func_801EFD60(Unkstruct_801202A0 *a0) {

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0;
        if (D_801F745C < 0x14) {
            v0 = 0;
        } else if (D_801F745C < 0x46) {
            v0 = 1;
        } else if (D_801F745C < 0x64) {
            v0 = 2;
        } else if (D_801F745C < 0x82) {
            v0 = 3;
        } else {
            v0 = 4;
        }
        a0->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801F01E0[v0];
    } else if (v1 < 0x384) {
        s32 v0 = func_80187890();
        a0->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801F01F4[v0];
    } else {
        s32 v0 = func_80187904();
        a0->blkDC.f.extC.kSC03_077_801EFCB4.unkE4 = D_801F0210[v0];
        func_80187960();
    }
}

#define SHARED_FN func_801EFE3C
#include "../shared/multi/cls_72bf727d40d3.h"
#undef SHARED_FN

void func_801EFE5C(void) {
    func_8018D0E4();
}


void func_801EFE7C(void) {

    switch (D_801EF318) {
    case 0:
        D_801EF3EC->a.w = (s32)D_801F0340;
        break;
    case 1:
        D_801EF3EC->a.w = (s32)D_801F0378;
        break;
    case 2:
        D_801EF3EC->a.w = (s32)D_801F03AC;
        break;
    }
}


void func_801EFF08(void) {
    D_801EF3EC->a.w = D_801EF31C;
}


void func_801EFF20(void) {

    { s32 *q = &D_801EF3EC->a.w; *q = D_801EF324; }
    D_801F03A8 = D_801EF320;
}


void func_801EFF50(void) {
    Cmd_80178D40 *p;
    s32 v;

    func_8018D0E4();
    if (D_801EF318 == 0) {
        p = D_801EF3EC;
        v = (s32)&D_801F0340;
    } else {
        p = D_801EF3EC;
        v = (s32)&D_801F0360;
    }
    p->a.w = v;
}

void func_801EFFAC(Unkstruct_801202A0 *a0) {
    s32 v0;
    struct S8012C658 *ptr;

    v0 = guess_AllocModelObject();
    a0->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801F742C);
        ptr = a0->unk68;
        D_801F7460 = 0;
        ptr->unkC.s = 0x7FFF;
        a0->unk2.s = 1;
        guess_StartActorSequence((s32)a0, (s32)&D_801C4188);
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801F0138);
        a0->unk34.u = 0;
        func_80178B18((s32)a0, (s32)&D_801F0168);
        v0 = guess_GetStoryProgress();
        D_801F745C = v0;
    }
}



u8 func_801F005C(u32 a0) {
    if ((u32)(a0 - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(a0 - 0x64) < 0x1E) {
        return 0x28;
    }
    return 0xD;
}


