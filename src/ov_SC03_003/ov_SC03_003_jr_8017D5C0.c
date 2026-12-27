#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_003.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#define SHARED_FN func_8017D5C0
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN

#define SHARED_FN func_8017E4A0
#define SHARED_SLOT func_8017EDB4
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E4E4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017E508
#define SHARED_SLOT func_8017EDDC
#include "../shared/ov/func_8012A110_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E550
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E5CC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#include "../shared/ov/func_8017E5EC.h"

#define SHARED_FN func_8017E62C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E6A8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E6C8
#define SHARED_SLOT D_80182CC4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E704
#define SHARED_SLOT D_80182CCC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E740
#define SHARED_SLOT D_80182CD8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E77C
#define SHARED_SLOT D_80182F84
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8017E7B8__a697eca0.h"

#include "../shared/ov/func_8017E808__7af1f6e0.h"


#include "../shared/ov/func_8017E844__b9fed6ce.h"

#include "../shared/ov/func_8017E8E8__efd7c3b2.h"

#define SHARED_FN func_8017E91C
#include "../shared/ov/cls_b883cd28fb66.h"
#undef SHARED_FN

#define SHARED_FN func_8017E950
#define SHARED_SLOT D_80182F98
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E98C
#define SHARED_SLOT func_8017EEB4
#include "../shared/ov/call_then_set_unk200_8.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E9CC
#define SHARED_SLOT func_8017EC64
#include "../shared/ov/call_then_countdown_unk200.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017EA10(void *a0) {
    if (D_8018FB78 == 0) {
        if (func_8017EC64(a0) < 0x190) {
            ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow(&D_801830B0);
            guess_SetAnimScript((s32 *)a0, &D_80182D58);
            guess_PlaySoundUnlessSkipped(0x7E7);
            func_80171990((u8 *)a0);
        }
    }
}

void func_8017EA88(u8 *a0) {
    if (func_8017EC64(a0) == 0x12C) {
        if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
            ((Unkstruct_80126B58 *)a0)->unkB8.u = ((Unkstruct_80126B58 *)a0)->unkBA;
            func_80171990(a0);
        }
    }
}

void func_8017EADC(void *a0) {
    if (D_8018FB78 != 0) {
        return;
    }
    ((void (*)(void))func_8017EC64)();
    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
        if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)a0)->unk198) != 0) {
            guess_CloseTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
            ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow(&D_801830D8);
            ((Unkstruct_80126B58 *)a0)->unkB8.u = ((Unkstruct_80126B58 *)a0)->unkBA;
            func_80171990(a0);
        }
    }
}

void func_8017EB6C(void *a0) {
    if (D_8018FB78 != 0) {
        return;
    }
    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
        if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)a0)->unk198) != 0) {
            guess_CloseTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
            ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow((s32)D_8018310C);
            ((Unkstruct_80126B58 *)a0)->unkB8.u = ((Unkstruct_80126B58 *)a0)->unkBA;
            func_80171990(a0);
        }
    }
}

void func_8017EBF4(void *a0) {
    if (D_8018FB78 == 0) {
        if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
            if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)a0)->unk198) != 0) {
                guess_CloseTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
                ((Unkstruct_80126B58 *)a0)->unk198 = 0;
                func_80171928(a0);
            }
        }
    }
}

#define SHARED_FN func_8017EC64
#include "../shared/ov/cls_4abe986e2082.h"
#undef SHARED_FN

#define SHARED_FN func_8017ECBC
#define SHARED_SLOT D_80182FB4
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017ECF8
#include "../shared/ov/cls_958828822ba3.h"
#undef SHARED_FN

void func_8017ED44(s32 a0) {
    guess_AddVertSpeed(a0, 0x1A000);
    guess_ApplyVertSpeed(a0);
    if (((((s32 (*)(void *))func_80161450)((void *)a0)) & 5) != 0) {
        func_80147060((u8 *)a0);
        if (D_8018FB78 == 0) {
            func_80171928((void *)a0);
        }
    }
}

#define SHARED_FN func_8017EDB4
#define SHARED_SLOT D_80182F50
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EDDC
#define SHARED_SLOT D_80182FBC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017EE04(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x1F4;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    guess_SetMainCameraHandler((s32)func_8017EF5C, 0);
    func_8017EF5C((void *)((u8 *)guess_g_MainCamera));
    guess_SetMainCameraHandler((s32)func_8017EF5C, 1);
}

extern s32 D_80126E60;

void func_8017EEB4(void)
{
    s32 s0 = (s32)&D_80126E60;

    D_80126E6C = 0x1F4;
    D_80126E74 = 0x320;
    D_80126E80 = 0xAA;
    D_80126E82 = 0x400;
    D_80126E84 = 0;
    D_80126E8E = 0;
    D_80126E90 = -0x32;
    D_80126E92 = 0;

    func_8012A094(s0);
    func_8012A048((void *)s0, (void *)&func_8017EF5C, 1);
    func_8017EF5C((void *)s0);
    func_8012A100(1);
}

#define SHARED_FN func_8017EF5C
#define SHARED_SLOT D_80182FC0
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017EF98(void) {
        KR_AS(s32, func_8017EFEC)();
    }

void func_8017EFB8(void) {

    D_80126942 = -0xC1;
    D_80126944 = 0;
    ((void (*)(void))func_8017EFEC)();
}

#define SHARED_FN func_8017EFEC
#include "../shared/ov/cls_23e079374d27.h"
#undef SHARED_FN



#define SHARED_FN func_8017F198
#include "../shared/ov/cls_5a0ca0f2a2d7.h"
#undef SHARED_FN

#define SHARED_FN func_8017F1A0
#define SHARED_SLOT D_80182FC8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F1DC(void) {

    D_8018FB78 = 0;
    KR_AS(s32, func_8012AD50)();
}

void func_8017F204(void *arg0) {
    s32 result;
    s32 v0;
    s32 a0;

    result = func_80014C54(0, 0, 0x800);
    if ((result << 16) != 0) {
        v0 = func_800CF8B4();
        if (v0 != 0) {
            a0 = *(s32 *)((s32)arg0 + 0xDC);
            D_8018FB78 = 1;
            func_800D1724(a0);
            ((void (*)(void *))func_8012AD50)(arg0);
        }
    }
}


#define SHARED_FN func_8017F270
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN





