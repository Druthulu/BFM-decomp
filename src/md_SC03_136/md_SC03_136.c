#include "common.h"
#include "md_SC03_136.h"

void func_800167B8(int);

int func_801E2610(u8 *arg) {
    D_80126B10 = D_801E3230;
    func_800167B8(0);
    ((void (*)(void))func_80175414)();
    arg[0x15]++;
    return 0;
}

#define SHARED_FN func_801E2668
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

s32 func_801E268C(Dst *param_1) {
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_801E293C, 0x1000000);
    param_1->unk15 = param_1->unk15 + 1;
    param_1->unk28 = 16;
    return 0;
}

#define SHARED_FN func_801E26D8
#include "../shared/multi/cls_250b43160334.h"
#undef SHARED_FN

#define SHARED_FN func_801E2778
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




void func_801E2798(Dst *a0) {

    D_801E31D4[a0->unk15]();
}




void func_801E27D4(Dst *a0) {

    D_801E31DC[a0->unk15]();
}




void func_801E2810(Unkstruct_80126B58 *a0) {

    D_801E3260[a0->unk214.u]();
}

#define SHARED_FN func_801E284C
#include "../shared/multi/cls_b9caea59f74f.h"
#undef SHARED_FN


INCLUDE_RODATA("asm/md_SC03_136/nonmatchings/md_SC03_136", D_801E25E8);

const Blk8_md_SC03_076 D_801E25EC = {0, -130, 176, 0};

#define SHARED_FN func_801E2874
#include "../shared/slot_801E25E8/cls_b059d3822cce.h"
#undef SHARED_FN

void func_801E28DC(void *arg0) {

    s32 result;
    result = func_80014C54(0, 0, 0x80);
    if ((result << 16) != 0) {
        func_800D1724((s32)D_801E3230);
        func_80171A1C(arg0);
    }
}


#define SHARED_FN func_801E2934
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



void func_801E293C(Unkstruct_80126B58 *a0) {

    D_801E3270[a0->unk214.u]();
}

#define SHARED_FN func_801E2978
#include "../shared/multi/cls_88741b5adb4e.h"
#undef SHARED_FN



const Blk8_md_SC03_076 D_801E25F4 = {-43, -130, -267, 0};

#define SHARED_FN func_801E2998
#include "../shared/slot_801E25E8/cls_7649e7f887e6.h"
#undef SHARED_FN


#define SHARED_FN func_801E2A00
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_801E2A08(void) {

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x82;
    guess_g_MainCameraPitchTarget = 0xFB1;
    guess_g_MainCameraYawTarget = 0x7C7;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_801E2ACC, 0);
    func_801E2ACC(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801274EA = -0x82;
    D_801274E8 = 0;
    D_801274EC = -0x1B0;
}




void func_801E2ACC(Unkstruct_80126948 *a0) {

    D_801E327C[a0->unk4]();
}


void func_801E2B08(void) {
    s32 x;

    func_801E2B30(x, &D_801274E8);
}

#define SHARED_FN func_801E2B30
#include "../shared/multi/cls_89463c3facc6.h"
#undef SHARED_FN



#define SHARED_FN func_801E2CC8
#include "../shared/multi/cls_5a794f51671b.h"
#undef SHARED_FN
