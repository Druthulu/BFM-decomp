#include "common.h"

#include "common.h"
#include "md_SC03_077.h"

void func_800167B8(int);
void func_80175414(s32 _arg0);

int func_801EF490(u8 *arg) {
    D_80126B10 = D_801F00E8;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}

#define SHARED_FN func_801EF4E8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

s32 func_801EF50C(Dst *param_1) {
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_801EF7CC, 0x1000000);
    param_1->unk15 = param_1->unk15 + 1;
    param_1->unk28 = 16;
    return 0;
}

s32 func_801EF558(Dst *param_1) {
    if ((param_1->unk28 = param_1->unk28 - 1) == -1) {
        func_800D1E28();
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        if ((guess_GetGameVarByte(0xCE) & 0xFF) == 0) {
            guess_RequestSound(0x1D, 0);
            func_800D0C48(1);
        } else if ((guess_TestGameFlag(0x12E) & 0xFF) == 0) {
            guess_SetGameFlag(0x12E, 1);
            guess_RequestSound(0x1D, 0);
            func_800D0C48(1);
        }
        param_1->unk15 = param_1->unk15 + 1;
    }
    return 0;
}

#define SHARED_FN func_801EF608
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801EF628(Dst *a0) {

    D_801F008C[a0->unk15]();
}




void func_801EF664(Dst *a0) {

    D_801F0094[a0->unk15]();
}




void func_801EF6A0(Unkstruct_80126B58 *a0) {

    D_801F0118[a0->unk214.u]();
}

#define SHARED_FN func_801EF6DC
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC03_077/nonmatchings/md_SC03_077", D_801EF468);

#include "common.h"


const Blk8_md_SC03_076 D_801EF46C = {0, -130, 176, 0};

#define SHARED_FN func_801EF704
#include "../shared/slot_801EF468/cls_a094f430e63a.h"
#undef SHARED_FN

void func_801EF76C(void *arg0) {

    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724((s32)D_801F00E8);
        func_80171A1C(arg0);
    }
}


#define SHARED_FN func_801EF7C4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



void func_801EF7CC(Unkstruct_80126B58 *a0) {

    D_801F0128[a0->unk214.u]();
}

#define SHARED_FN func_801EF808
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN


#include "common.h"



const Blk8_md_SC03_076 D_801EF474 = {-43, -130, -267, 0};

#define SHARED_FN func_801EF828
#include "../shared/slot_801EF468/cls_fabecac7ca9c.h"
#undef SHARED_FN


#define SHARED_FN func_801EF890
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_801EF898(void) {

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x82;
    guess_g_MainCameraPitchTarget = 0xFB1;
    guess_g_MainCameraYawTarget = 0x7C7;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_801EF95C, 0);
    func_801EF95C(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801274EA = -0x82;
    D_801274E8 = 0;
    D_801274EC = -0x1B0;
}




void func_801EF95C(Unkstruct_80126948 *a0) {

    D_801F0134[a0->unk4]();
}

void func_801EF998(s32 param_1) {
    func_801EF9C0(param_1, &D_801274E8);
}

#define SHARED_FN func_801EF9C0
#include "../shared/multi/cls_89463c3facc6.h"
#undef SHARED_FN
