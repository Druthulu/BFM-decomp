#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_097.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017D898 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017D898__t67f11bf2.h"

#define SHARED_FN func_8017E778
#define SHARED_SLOT D_80189E9C
#define SHARED_SLOT_B D_8018A068
#define SHARED_SLOT_C func_8017F6D4
#include "../shared/ov/set_801274C8_pair_0.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E7B8(void)
{
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = (u8 *)D_8018A07C;
    D_801274CC = D_8018A108;
    func_8017F6D4(1);
    D_8012704C = 1;
}

#define SHARED_FN func_8017E804
#define SHARED_SLOT D_8018A11C
#define SHARED_SLOT_B D_8018A1D0
#define SHARED_SLOT_C func_8017F6D4
#include "../shared/ov/set_801274C8_pair_2.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E844
#define SHARED_SLOT D_80189B2C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E880
#define SHARED_SLOT func_8017ED78
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E8C4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017E8E8
#define SHARED_SLOT D_80189B34
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E924
#define SHARED_SLOT func_8017EDA0
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E964
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E9E0
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017EA00
#define SHARED_SLOT D_80189B40
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EA3C
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017EAB0
#define SHARED_SLOT D_80189B4C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017EAEC(s32 arg0)
{
  s32 temp_v0;
 do { func_8017EEA0(); temp_v0 = (*((u8 *) (arg0 + 0x15))) + 1; *((u8 *) (arg0 + 0x15)) = temp_v0; } while (temp_v0 = 0);
  return temp_v0;
}


#define SHARED_FN func_8017EB28
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

#define SHARED_FN func_8017EB30
#include "../shared/ov/cls_30e9e720d3d3.h"
#undef SHARED_FN

#define SHARED_FN func_8017EB98
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017EBB8
#define SHARED_SLOT D_80189B5C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EBF4
#define SHARED_SLOT func_8017EFD4
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_8017EC38
#include "../shared/ov/cls_0af86c3955a3.h"
#undef SHARED_FN

#define SHARED_FN func_8017EC78
#define SHARED_SLOT D_80189B64
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017ECB4(s32 arg0)
{
  s32 temp_v0;
  u8 *new_var;
  func_8017F0D4();
  new_var = (u8 *) (arg0 + 0x15);
  temp_v0 = 1;
  ;
  *new_var = (*new_var) + temp_v0;
  temp_v0++;
  temp_v0 = 1;
  temp_v0--;
  return ((((((temp_v0 & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu) & 0xFFu;
}

#define SHARED_FN func_8017ECF0
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN

#define SHARED_FN func_8017ECF8
#include "../shared/ov/cls_b4e82ef46be8.h"
#undef SHARED_FN

#define SHARED_FN func_8017ED58
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017ED78
#define SHARED_SLOT D_80189B74
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EDA0
#define SHARED_SLOT D_80189B78
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EDC8
#define SHARED_SLOT D_80189B84
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017EE04(void *param_1) {
    func_80171990(param_1);
    guess_SpawnSmallObjectAtOrigin(0x19, (s32)param_1, 0x6940695, 0);
    ((void (*)(s32))func_8017EE4C)((s32)param_1);
}

#define SHARED_FN func_8017EE4C
#include "../shared/ov/cls_52eb9cc0e478.h"
#undef SHARED_FN

#define SHARED_FN func_8017EEA0
#define SHARED_SLOT D_80189B7C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EEC8
#define SHARED_SLOT D_80189B94
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017EF04(s32 a0) {
    ((void (*)(s32))func_80171990)(a0);
    ((void (*)(s32))func_8014708C)(a0);
    ((s32 (*)(s32))func_801472C8)(a0);
    ((void (*)(s32))func_8014706C)(a0);
    ((void (*)(void *))func_8017EF4C)((void *)a0);
}


#define SHARED_FN func_8017EF4C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017EF54(arg0)
s32 arg0;
{
    guess_SpawnSmallObjectAtOrigin(0x1A, arg0, 0x69407A4, 0);
    func_80171990((u8 *)arg0);
}

#define SHARED_FN func_8017EF98
#include "../shared/ov/cls_fd3a6b2bfe1f.h"
#undef SHARED_FN

#define SHARED_FN func_8017EFD4
#define SHARED_SLOT D_80189B8C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EFFC
#define SHARED_SLOT D_80189BAC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F038(void *param_1) {
    func_80171990(param_1);
    guess_SpawnSmallObjectAtOrigin(0x19, (s32)param_1, 0x6940695, 0);
    ((void (*)(s32 *))func_8017F080)((s32 *)param_1);
}

#define SHARED_FN func_8017F080
#include "../shared/ov/cls_52eb9cc0e478.h"
#undef SHARED_FN

#define SHARED_FN func_8017F0D4
#define SHARED_SLOT D_80189BA4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F0FC(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x31c;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F2C8, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F2C8(((u8 *)guess_g_MainCamera));
}


void func_8017F194(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x35;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x73;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F2C8, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F2C8(((u8 *)guess_g_MainCamera));
}

void func_8017F230(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F2C8, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F2C8(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017F2C8
#define SHARED_SLOT D_80189BB4
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN




extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Blk8_80126940_8017D6D0_8017F48C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017F304(s32 a0) {
    Blk8_80126940_8017D6D0_8017F48C sp10;
    u8 t;
    s16 lo;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80189BC0[t];
    }

    sp10 = guess_g_CameraFollowPos;

    lo = -0x1440;
    if (sp10.vx < lo) {
        sp10.vx = lo;
    }
    lo = -0x10c0;
    if (sp10.vx > lo) {
        sp10.vx = lo;
    }
    func_8017F53C(a0, &sp10.vx);
}




extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Blk8_80126940_8017D6D0_8017F48C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017F3D4(s32 a0) {
    Blk8_80126940_8017D6D0_8017F48C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80189BC4[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = -0x1720;
    sp10.vy = -0x202;
    sp10.vz = 0xF00;
    func_8017F53C(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017F48C(s32 a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    extern Blk8_80126940_8017D6D0_8017F48C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F48C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80189BC8[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = -0x1280;
    sp10.vz = 0x11A0;
    func_8017F53C(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017F53C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC03_097 objdump */
int func_8017F6D4(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80189BCC + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}




#define SHARED_FN func_8017F704
#include "../shared/ov/cls_623f7207d03f.h"
#undef SHARED_FN

#define SHARED_FN func_8017F724
#include "../shared/ov/cls_471b093346ac.h"
#undef SHARED_FN

#define SHARED_FN func_8017F7C0
#include "../shared/ov/cls_8e38eefefb27.h"
#undef SHARED_FN

void func_8017F7E4(void *a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    s16 *p = (s16 *)&guess_g_PlayerActor;
    s32 flag;

    flag = 0;
    switch (((Unkstruct_801202A0 *)a0)->unk70) {
    case 0:
    case 1:
        if (*(s16 *)&guess_g_PlayerPosZ < CAST_SIGN(s16, (char *)a0, 0xE) &&
            CAST_SIGN(s16, (char *)a0, 0xE) + D_8019AE44[((Unkstruct_801202A0 *)a0)->unk70] < *(s16 *)&guess_g_PlayerPosZ) {
            flag = 1;
        }
        break;
    case 2:
        if (*(s16 *)&guess_g_PlayerPosZ > CAST_SIGN(s16, (char *)a0, 0xE) &&
            *(s16 *)&guess_g_PlayerPosZ < CAST_SIGN(s16, (char *)a0, 0xE) + D_8019AE48) {
            flag = 1;
        }
        break;
    case 3:
        if (*(s16 *)&guess_g_PlayerPosY > CAST_SIGN(s16, (char *)a0, 0xA) &&
            *(s16 *)&guess_g_PlayerPosY < CAST_SIGN(s16, (char *)a0, 0xA) + D_8019AE4A) {
            flag = 1;
        } else if (p[3] < CAST_SIGN(s16, (char *)a0, 0x6) &&
                   CAST_SIGN(s16, (char *)a0, 0x6) + D_8019AE46[((Unkstruct_801202A0 *)a0)->unk70] < p[3]) {
            flag = 1;
        }
        break;
    }

    if (flag != 0 && D_801AAAD8 == 0) {
        func_8017FC1C(0x12F);
        func_8017F994(a0);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unkFE.h != 0) {
            s16 t = ((Unkstruct_801202A0 *)a0)->unkFE.h - 0x10;
            ((Unkstruct_801202A0 *)a0)->unkFE.h = t;
            if (t < 0) {
                ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
            }
        }
    }
    func_8017FBB4(a0);
}

#define SHARED_FN func_8017F994
#include "../shared/ov/cls_966e4d16d3dc.h"
#undef SHARED_FN

void func_8017F9BC(void *a0) {

    s16 state = ((Unkstruct_801202A0 *)a0)->unk70;
    s32 invalid = 0;

    switch (state) {
        case 0:
        case 1: {
            s16 lim = (*(s16 *)&guess_g_PlayerPosZ);
            s16 pos = CAST_SIGN(s16, (u8 *)a0, 0xE);

            if (lim < pos) {
                if (pos + D_8019AE44[state] < lim) {
                    /* valid */
                } else {
                    invalid = 1;
                }
            } else {
                invalid = 1;
            }
            break;
        }
        case 2: {
            s16 pos = CAST_SIGN(s16, (u8 *)a0, 0xE);
            s16 lim = (*(s16 *)&guess_g_PlayerPosZ);

            if (lim > pos) {
                if (lim < pos + D_8019AE48) {
                    /* valid */
                } else {
                    invalid = 1;
                }
            } else {
                invalid = 1;
            }
            break;
        }
        case 3: {
            s16 p1 = CAST_SIGN(s16, (u8 *)a0, 0xA);
            s16 t1 = (*(s16 *)&guess_g_PlayerPosY);

            if (t1 > p1 && t1 < p1 + D_8019AE4A) {
                /* valid */
            } else {
                s16 t2 = (*(s16 *)&guess_g_PlayerPosX);
                s16 p2 = CAST_SIGN(s16, (u8 *)a0, 0x6);

                if (t2 < p2 && p2 + D_8019AE4C < t2) {
                    /* valid */
                } else {
                    invalid = 1;
                }
            }
            break;
        }
    }

    if (invalid || D_801AAAD8 != 0) {
        func_8017FC80(0x12F);
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        func_8012AD44((s32 *)a0, 1);
    } else {
        s16 t = ((Unkstruct_801202A0 *)a0)->unkFE.h;
        if (t < 0x70) {
            ((Unkstruct_801202A0 *)a0)->unkFE.h = t + 0x10;
        }
    }
    func_8017FBB4(a0);
}

void func_8017FB54(void) {
    D_801AAAD8 = 1;
}

void func_8017FB68(void) {
    D_801AAAD8 = 0;
}

#define SHARED_FN func_8017FB78
#define SHARED_SLOT D_8019AE50
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017FBB4
#include "../shared/ov/cls_08c5824beac9.h"
#undef SHARED_FN


#define SHARED_FN func_8017FC1C
#include "../shared/ov/cls_3709b7156207.h"
#undef SHARED_FN


#define SHARED_FN func_8017FC80
#include "../shared/ov/cls_2aa3141a1408.h"
#undef SHARED_FN

#define SHARED_FN func_8017FCE8
#define SHARED_SLOT D_8019AE68
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017FD24(s32 a0) {
    s32 s0 = a0;
    s32 v1 = ((Unkstruct_801202A0 *)s0)->unk70;
    u16 temp;

    if (v1 < 3) {
        func_8017F724(s0, D_8019AE38[v1], 0);
    } else {
        func_8017F724(s0, (s32)&D_8019AE08, 1);
        func_8017F724(s0, (s32)&D_8019AE1C, 2);
    }

    temp = ((Unkstruct_801202A0 *)s0)->unk72;
    ((Unkstruct_801202A0 *)s0)->unkFE.h = 0;
    D_801AAAD8 = 0;
    ((Unkstruct_801202A0 *)s0)->unk72 = temp | 0x1000;
    func_8017F7C0(s0);
}


#include "common.h"

void func_8017FDBC(s32 arg0) {
    s32 s0 = arg0;
    s32 ret;

    ret = ((s32 (*)())guess_AllocModelObject)();
    do { ((Unkstruct_801202A0 *)s0)->unk20.p = ret; } while (0);
    if (ret == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
    guess_InitModelObject(ret, D_8019AE5C[((Unkstruct_801202A0 *)s0)->unk70]);
    *(u32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 4) |= 0x8000;
    ((Unkstruct_801202A0 *)s0)->unk72 |= 0x1000;
    func_8012AD50((void *)s0);
}


void func_8017FE4C(s32 a0) {
    if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xFC) != 0) {
        s32 *ptr = (s32 *)((Unkstruct_801202A0 *)a0)->unk20.val;
        s32 field = ptr[1];
        field |= 0x80000000;
        ptr[1] = field;
    } else {
        s32 *ptr = (s32 *)((Unkstruct_801202A0 *)a0)->unk20.val;
        s32 field = ptr[1];
        field &= 0x7FFFFFFF;
        ptr[1] = field;
    }
}

extern s32 guess_TestGameFlag(s32 arg);

/* 4-byte, align-4 unaligned block: forces lwl/lwr + swl/swr (cookbook §48-C2 /
 * matches the sibling idiom at ov_SC02_005:func_8018CE04). */
/* 4-byte, align-4 unaligned block: forces lwl/lwr + swl/swr (cookbook §48-C2 /
 * matches the sibling idiom at ov_SC02_005:func_8018CE04). */

/* §183 TYPE-adopted-sibling: func_80182060 / func_80182688 land in this same TU
 * and spell D_801AAAE0 as a plain `u8` (byte lbu/sb arithmetic).  This function
 * wants the 4-byte block view, so it adopts the raw `u8` spelling on the
 * DECLARATION and takes the block view at the USE SITE — which it was already
 * doing via `(s32)&D_801AAAE0` + `*(Blk4_80181EDC_8017FEA0 *)s0`, so this is byte-free. */

void func_8017FEA0(s32 s1)
{

    s32 v1;
    s32 a1ptr;
    s32 s2;

    if (guess_InitActorModel(s1, (s32)&D_8019AE80) != 0) {
        s32 t0;

        t0 = 1;
        ((Unkstruct_801202A0 *)s1)->unkC0 = t0;
        t0 = (s32)&D_8019AEB4;
        ((Unkstruct_801202A0 *)s1)->unkBC = t0;
        t0 = ((Unkstruct_801202A0 *)s1)->unkC4;
        v1 = 0x14;
        ((Unkstruct_801202A0 *)s1)->unk75 = v1;
        v1 = ((Unkstruct_801202A0 *)s1)->unk70;
        ((Unkstruct_801202A0 *)s1)->unkB4 = 0;
        ((Unkstruct_801202A0 *)s1)->unkC1 = 0;
        t0 |= 2;
        ((Unkstruct_801202A0 *)s1)->unkC4 = t0;
        t0 = ((Unkstruct_801202A0 *)s1)->unk72;
        t0 |= 0x1000;
        ((Unkstruct_801202A0 *)s1)->unk72 = t0;
        v1 = v1 << 2;

        if ((guess_TestGameFlag(*(s32 *)((u8 *)D_8019AEF4 + v1)) & 0xFF) != 0) {
            a1ptr = ((Unkstruct_801202A0 *)s1)->unk20.p;
            CAST_WIDTH(u32, a1ptr, 4) |= 0x80000000;
            ((Unkstruct_801202A0 *)s1)->extE.kSC02_028_801822F0.unkAE = -1;
            func_80180294((void *)s1);
            ((Unkstruct_801202A0 *)s1)->unk34 += 1;
        } else {
            ((Unkstruct_801202A0 *)s1)->extE.kSC02_028_801822F0.unkAE = -4;
            s2 = (s32)guess_AllocSpriteObjectHigh();
            ((Unkstruct_801202A0 *)s1)->unkCC.val = s2;
            if (s2 != 0) {
                s32 s0 = (s32)&D_801AAAE0;
                guess_InitObjectKind6(s2, (void *)s0);
                guess_BuildCircle12Points((void *)s0, 0x80);
                *(CVECTOR *)s0 = *(CVECTOR *)&D_801A94BC;
                *(CVECTOR *)&D_801AAAE4 = *(CVECTOR *)&D_801A94C0;
                ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk18.u = 0x800;
                ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk1A.u = 0x800;
                CAST_WIDTH(u32, s2, 4) |= 0x50000000;
            }
            KR_AS(void, func_801818DC)();
            func_8012AD50((void *)s1);
        }
    }
}

void func_80180024(void *a0)
{
    void *s0 = a0;
    void *v0;
    s16 t18;
    u16 t1a;
    s16 tfc;
    s16 val;
    u16 nfc;
    u8 c1, c2, c0, nc0;
    u8 *p;

    v0 = CAST_SIGN(void *, (u8 *)s0, 0xCC);
    if (v0 != NULL) {
        s16 e18, p18;
        
        e18 = *(s16 *)((u8 *)v0 + 0x18);
        if (e18 < 0x1C00) {
            t18 = e18 + 0x200;
            *(s16 *)((u8 *)v0 + 0x18) = t18;
            t1a = *(u16 *)((u8 *)v0 + 0x1A);
            t1a = t1a + 0x200;
            *(u16 *)((u8 *)v0 + 0x1A) = t1a;
        }
        p18 = *(s16 *)((u8 *)v0 + 0x18);
        if (p18 >= 0x1001) {
            tfc = ((Unkstruct_801202A0 *)s0)->unkFC.h;
            val = D_8019AF04[tfc];
            if (val >= 0) {
                func_80180158((void *)(s32)val);
                nfc = CAST_SIGN(u16, (u8 *)s0, 0xFC);
                nfc = nfc + 1;
                ((Unkstruct_801202A0 *)s0)->unkFC.h = nfc;
            }
        }
    }

    p = &D_801AAAE0;
    
    c0 = *p;
    if (c0 < 0xFF) {
        do { nc0 = c0 + 0x10; } while (0);
        *p = nc0;
        c2 = D_801AAAE2;
        c1 = D_801AAAE1;
        c1 = c1 + 0x10;
        c2 = c2 + 0x10;
        D_801AAAE1 = c1;
        D_801AAAE2 = c2;
        if (nc0 == 0) {
            *p = 0xFF;
            D_801AAAE1 = 0xFF;
            D_801AAAE2 = 0xFF;
        }
    }

    func_801803B8((s32)s0);
    if (guess_TickWaitTimer((s32)s0) != 0) {
        func_801801F4(s0);
    }
}

void func_80180158(s32 a0) {
    s32 s0;
    CVECTOR b1, b2;
    SVECTOR p;

    s0 = a0;
    b1 = D_801A94C4;
    b2 = D_801A94C8;
    b1.b = (s8)((rand() & 0x3F) - 0x80);
    p.vx = 0x100;
    p.vz = 0x80;
    p.vy = s0;
    p.pad = 1;
    func_80181A64(&p, &b1, &b2);
}

#define SHARED_FN func_801801F4
#include "../shared/ov/cls_033644294f53.h"
#undef SHARED_FN

#define SHARED_FN func_80180230
#include "../shared/ov/cls_2bf292786f8a.h"
#undef SHARED_FN

    void func_80180258(s32 arg0) {
        s32 temp_s0 = arg0;
        func_80178B18(temp_s0, &D_8019AECC);
        ((void (*)(s32, s32))func_8012AD44)(temp_s0, 5);
    }

#define SHARED_FN func_80180294
#include "../shared/ov/cls_fb0a4d4e82bd.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

void func_801802B4(int param_1)
{
    D_8019AF18[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_801803FC)(param_1);
    return;
}


void func_80180304(s32 arg0) {
    CVECTOR sp10;
    s32 s0 = arg0;

    ((Unkstruct_801202A0 *)s0)->unkC1 = 0;
    CAST_WIDTH(s16, s0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x800;
    *(CVECTOR *)&D_801AAAE0 = *(CVECTOR *)&D_801A94BC;
    KR_AS(void, func_801818DC)();
    func_801819A0((s32)&sp10, 0x1000, 0);
    guess_UpdateActorModelMatrix(s0);
    func_801819D0(s0 + 4);
    ((Unkstruct_801202A0 *)s0)->unkFC.h = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C = 0x40;
    func_80178B18(s0, &D_8019AEC4);
    func_8012AD44((s32 *)s0, 2);
    guess_RequestSound(0x700, 0);
}

void func_801803B8(s32 a0) {
    func_80181A48(0x8);
    guess_UpdateActorModelMatrix(a0);
    func_801819D0(a0 + 0x4);
    func_80181C18();
}

#define SHARED_FN func_801803FC
#include "../shared/ov/cls_49c7c560f5e3.h"
#undef SHARED_FN




/* local mirrors of the TU's shared engine_types.h structs (Blk8_80180450 @497, Blk32_8018AA98_80183D30_80180450
 * @1413) — match_one compiles this draft standalone without the shared header chain, so the
 * types are re-declared here verbatim rather than pulled through engine_core.h. */
/* 20-byte spawn-message record built at sp+0x10: x,y,z / type / sub-id / pad / flag / pad,
 * then a trailing s32 "extra" field copied out of *(a0+0xDC). §193-I: this aggregate's frame
 * slot rounds up to 24 (ceil(20,8)), which is exactly the 4-byte gap between it and `vec`
 * below in the target's stack layout (sp+0x24-0x27 unused). */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80180450(s32 a0, s32 a1) {
    /* §183 TYPE-shadowed-block-scope.  Blk8_80180450 / Blk32_8018AA98_80183D30_80180450 come from
     * the TU's own engine_types.h (lines 497 / 1413) — the draft's file-scope
     * mirrors were dropped to avoid DUPLICATE-TYPEDEF.  D_800AE620 has NO
     * file-scope decl in this TU: it is already declared twice, block-scoped and
     * with two different types (Blk32_8018AA98_80183D30_80180450 @5594, s32 @6053).  This
     * body follows that existing TU precedent verbatim. */
    Msg_8018248C_80180450 msg;          /* sp+0x10 (24-byte stride, §193-I) */
    Blk8_80180450 vec;                 /* sp+0x28 */
    Blk32_8018AA98_80183D30_80180450 m; /* sp+0x30 */

    vec = D_801A94CC;
    m = D_800AE620;

    RotMatrixY(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s, &m);
    ApplyMatrixSV(&m, &vec, &vec);

    if (a0 != 0 && ((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        msg.unk0.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 0);
        msg.unk2.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 2);
        msg.unk4.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 4);
    } else {
        msg.unk4.s = 0;
        msg.unk2.s = 0;
        msg.unk0.s = 0;
    }

    msg.unk6.s = 0x1E1;
    msg.unk8.s = (s16)a1;
    msg.unkA.s = 0;
    msg.unkE.s = 0;
    msg.unk10 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    msg.unkC.s = 0x7FFF;

    func_8012C51C(&msg, a0);
}

#define SHARED_FN func_801805B0
#define SHARED_SLOT D_8019AF44
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801805EC(a0)
void *a0;
{
    s32 t;
    u8 v;

    t = ((Unkstruct_801202A0 *)a0)->unk1C + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = t;
    if (t & 0x10) {
        v = ((t & 0xF) >> 1) + 9;
    } else {
        v = 0x10 - ((t & 0xF) >> 1);
    }
    D_801AAAE2 = v * 8;
    D_801AAAE1 = v * 8;
    D_801AAAE0 = v * 8;
}

void func_8018064C(void *arg0) {
    s16 v;
    void *s1;
    u8 *p;

    v = ((Unkstruct_801202A0 *)arg0)->unkFC.h;
    s1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;

    if (v < 0x10) {
        func_80181BCC(v, 1);
        ((Unkstruct_801202A0 *)arg0)->unkFC.h = CAST_SIGN(u16, (u8 *)arg0, 0xFC) + 1;
    }

    if (((Unkstruct_801202A0 *)arg0)->unkFC.h >= 9) {
        if (s1 != NULL) {
            s16 h = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s;
            if (h > 0) {
                ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = h - 0x100;
                ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u - 0x100;
            }
        }

        p = &D_801AAAE0;
        if (*p >= 17) {
            *p -= 0x10;
            D_801AAAE1 -= 0x10;
            D_801AAAE2 -= 0x10;
        } else {
            ((Unkstruct_800B5BD8 *)s1)->head.unk0.s = 0;
            CAST_SIGN(s32, (u8 *)arg0, 0xCC) = 0;
            func_80180450((s32)arg0, 0x4000);
            func_80180230(arg0);
        }
    }

    func_801803B8((s32)arg0);
}

extern s32 guess_TestGameFlag(s32 arg);

void func_80180758(void *a0) {
    s32 i;
    s32 flag;
    s16 idx;

    if (guess_TickWaitTimer((s32)a0) == 0) {
        return;
    }

    ((void (*)(s32))func_80178D18)((s32)a0);

    flag = 0;
    for (i = 0; i < 4; i++) {
        flag |= guess_TestGameFlag(D_8019AEF4[i]) & 0xFF;
    }

    if (flag == 0) {
        ((void (*)(void *))func_80180258)(a0);
    } else {
        func_80180294(a0);
    }
    flag = 1;

    idx = ((Unkstruct_801202A0 *)a0)->unk70;
    guess_SetGameFlag(D_8019AEF4[idx], 1);

    for (i = 0; i < 4; i++) {
        if ((guess_TestGameFlag(D_8019AEF4[i]) & 0xFF) == 0) {
            flag = 0;
        }
    }

    if (flag != 0) {
        func_80029514(0x172);
    }
}

void func_80180864(void *a0) {
    if (func_80178970(a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        func_80180294(a0);
    }
}


void func_801808A4(s32 param_1)
{
    if (((Unkstruct_801202A0 *)param_1)->unk34 != 0) {
        func_80180450(param_1, 0);
        ((Unkstruct_801202A0 *)param_1)->unk34 -= 1;
    }
}

void func_801808F0(s32 arg0) {
    s32 s0 = arg0;
    s32 ret;

    ret = ((s32 (*)())guess_AllocModelObject)();
    do { ((Unkstruct_801202A0 *)s0)->unk20.p = ret; } while (0);
    if (ret == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
    func_8001C2C4(ret);
    ((Unkstruct_801202A0 *)s0)->unk58 = 0x40000000 | (u32)&D_8019AF34;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x800;
    ((Unkstruct_801202A0 *)s0)->unk72 |= 0x1000;
    D_8019AEE8 = ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val;
    func_8012AD50((void *)s0);
}


#define SHARED_FN func_80180978
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80180980(void *a0)
{

    s32 s2;
    s32 s1;
    u16 v0;
    s16 v1;
    s16 s0raw;

    s2 = (s32)a0;
    s1 = (s32)guess_AllocSpriteObjectHigh();
    if (s1 == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s2)->unk72;
    ((Unkstruct_801202A0 *)s2)->unk20.p = s1;
    v0 |= 0x1000;
    ((Unkstruct_801202A0 *)s2)->unk72 = v0;
    v1 = ((Unkstruct_801202A0 *)s2)->unk70;
    s0raw = v1;

    if ((v1 & 0x8000) != 0) {
        s32 idx;
        u8 *p;
        u16 b;

        idx = s0raw & 1;
        p = D_8019AFB8 + idx * 8;
        func_8001CB6C((u8 *)s1, D_8019AFC8[idx], *(s16 *)(p + 0), *(s16 *)(p + 2));
        b = *(u16 *)(p + 4);
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = b;
    } else {
        func_8001CF00(s1);
        ((Unkstruct_800B5BD8 *)s1)->head.unk20.s = (s32)D_801AAB20;
        ((Unkstruct_800B5BD8 *)s1)->head.unk28.w.unk28.s = 0x300;
        ((Unkstruct_800B5BD8 *)s1)->head.unk28.w.unk2A.u = 0x110;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = 0x78;
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = 0x800;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = 0x800;

        if ((CAST_SIGN(u16, s2, 0x70) & 3) == 0) {
            guess_BuildCircle12Points(D_801AAB20, 0x80);
        }

        {
            u16 flags = CAST_SIGN(u16, s2, 0x70);
            if ((flags & 1) != 0) {
                *(u16 *)(D_8019AF50 + (flags & 3) * 12) = 0x10;
                CAST_WIDTH(u16, s1, 0x14) = 0x400;
                goto shared_tail;
            }
            *(u16 *)(D_8019AF50 + (flags & 3) * 12) = 0x20;
        }

        CAST_WIDTH(u32, s1, 4) |= 0x40000000;

        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            guess_RequestSound(0x701, 0);
        }
        if ((CAST_SIGN(u16, s2, 0x70) & 0x2000) != 0) {
            s32 ret = guess_GetGameVarByte(((Unkstruct_801202A0 *)s2)->unkFC.h);
            if ((ret & 0xFF) == 0) {
                CAST_SIGN(u16, s2, 0x70) |= 0x4000;
            } else {
                CAST_SIGN(u16, s2, 0x70) &= 0xDFFF;
            }
        }
        guess_SpawnActor(0x1E1, (s16)(CAST_SIGN(u16, s2, 0x70) | 1), s2);

    shared_tail:
        *(u16 *)(D_8019AF52 + ((CAST_SIGN(u16, s2, 0x70)) & 3) * 12) = 0x20;
        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = 0;
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = 0;
        }
    }

    func_8012AD50((void *)s2);
}

void func_80180BD8(Unkstruct_801202A0 *a0)
{
    s32 *p = &D_8019AFD4;
    s32 hi;

    hi = a0->unkC.i.hi.s << 16;
    *p = a0->unk4.i.hi.u | hi;
    func_80178B18(a0, (s32)(p - 1));
    func_8012AD44(a0, 2);
}

#define SHARED_FN func_80180C2C
#define SHARED_SLOT D_8019AFE8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180C68(void *a0)
{

    s32 s0;
    s32 s1;
    u8 *s2;
    u16 v0;
    u32 idx;

    s0 = (s32)a0;
    idx = (u16)((Unkstruct_801202A0 *)s0)->unk70;
    s1 = ((Unkstruct_801202A0 *)s0)->unk20.val;
    idx &= 3;
    s2 = D_8019AF4C + idx * 12;

    func_80180F98((void *)s1, (void *)s2);

    v0 = (u16)((Unkstruct_801202A0 *)s0)->unk70;
    if (v0 & 1) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk14.u -= 4;
        v0 = ((Unkstruct_801813B4_2 *)s2)->unk4.u + 1;
        ((Unkstruct_801813B4_2 *)s2)->unk4.u = v0;
        if ((s16)v0 >= 0x30) {
            ((Unkstruct_801813B4_2 *)s2)->unk4.u = 0x10;
        }
    } else {
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk14.u += 4;
        v0 = ((Unkstruct_801813B4_2 *)s2)->unk4.u - 1;
        ((Unkstruct_801813B4_2 *)s2)->unk4.u = v0;
        if ((s16)v0 < 0x11) {
            ((Unkstruct_801813B4_2 *)s2)->unk4.u = 0x30;
        }
    }
}

#define SHARED_FN func_80180D54
#include "../shared/ov/cls_ae15a405313d.h"
#undef SHARED_FN


#define SHARED_FN func_80180E14
#include "../shared/ov/cls_e12eb6ef6a85.h"
#undef SHARED_FN

void func_80180E64(void *a0)
{
    s32 s1;
    s16 flags;
    s16 v0;

    flags = ((Unkstruct_801202A0 *)a0)->unk70;
    s1 = ((Unkstruct_801202A0 *)a0)->unk20.p;

    if ((flags & 0x8000) != 0) {
        return;
    }

    if ((flags & 0x2000) != 0) {
        if ((flags & 0x1000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk70 = flags & 0xDFFF;
        guess_RequestSound(0x701, 0);
    }

    v0 = CAST_SIGN(s16, s1, 0x18);
    if (v0 < 0x800) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = v0 + 0x40;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u + 0x40;
    } else if ((CAST_SIGN(u16, (s32)a0, 0x70) & 1) == 0) {
        if (func_80180D54(a0, 0x30) != 0) {
            func_80180BD8(a0);
            guess_SetGameFlag(0xAE, 0);
            guess_SetGameFlag(0xAF, 0);
            guess_SetGameFlag(0xB0, 0);
        }
    }

    func_80180C68(a0);
}

void func_80180F4C(s32 param) {
    s32 local;

    if (func_80178970(param) != 0) {
        ((void (*)(s32))func_80178D18)(param);
        local = ((Unkstruct_801202A0 *)param)->blkDC.f.unkDC.val;
        func_800D1724(local);
    }
    ((void (*)(s32))func_80180C68)(param);
}


/* func_80180F98 — 12-point (6-segment) ribbon/trail projector.
 *   Byte-identical routine to the already-banked func_80182FD4 in
 *   src/ov_SC02_028/ov_SC02_028_jr_8017D898.c (STEP-0 magic-literal/field-offset
 *   sibling match: 0x20/0x34/0x2E/0x30/0x32/0x2C/0x1E field offsets, guess_g_DoubleBufferIndex/
 *   D_800A6610 shared symbols, 0xC000/0xFFF/0x1000 OTZ-clamp constants, and the
 *   12/6/3 loop bounds all agree instruction-for-instruction with the target
 *   .s). Only the callee's symbol differs (func_801813B4 here vs func_801833F0
 *   there) and the local type names are suffixed for this TU.
 *
 *   a0 = entity, a1 = ctx.  Projects the entity origin (RTPS) into buf[0], then
 *   the 12 offset points at (*(a0+0x20))->pt[0..11] into buf[1..12].
 *
 *   Gate 1: RTPS flag & ~0x1000 must be clear.
 *   Gate 2: z = otz + 1, biased by the 12-bit field of the u16 @0x2C according
 *           to its top two bits (0xC000 = subtract & clamp at 0, else add), and
 *           the whole draw is dropped unless z < 0x1000.
 *   Bit 0x8000 of the s16 @0x1E picks the "per-segment OT" variant: the six EVEN
 *   points go through RTPT three-at-a-time (screen xy only) and the six ODD ones
 *   go through RTPS one at a time, each also depositing its own otz+1 into
 *   buf[13..18]; func_801813B4 then gets the OT *base*.  Otherwise all 12 points
 *   go through RTPT three-at-a-time and func_801813B4 gets the single slot &ot[z].
 */








void func_80180F98(void *a0, void *a1)
{

    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); /* Names ledger: config/names.tsv guess_g_DoubleBufferIndex */ /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0);
                                * unsigned access forced at the use — §8d sub-class (b) */

    Vec8_80180F98 base;
    Vec8_80180F98 v[3];
    u32  buf[19];
    long flag;
    long otz;
    long flag2;

    Src_80180F98 *s;
    u32 *ot;
    s32 z;
    s32 i;
    u16 w;

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    s = *(Src_80180F98 **)((s32)a0 + 0x20);
    if (s == 0) {
        return;
    }

    if (((Unkstruct_800B5BD8 *)a0)->unk34.s != 0) {
        KR_AS(void, func_8001E094)();
    } else {
        func_8001E378(a0);
    }

    base.unk0.v1.unk0 = ((Unkstruct_800B5BD8 *)a0)->head.unk2E.u;
    base.unk0.v1.unk2 = ((Unkstruct_800B5BD8 *)a0)->unk30.u;
    base.unk0.v1.unk4 = ((Unkstruct_800B5BD8 *)a0)->unk32.u;

    gte_ldv0(&base);
    gte_rtps();
    gte_stsxy(&buf[0]);
    gte_stflg(&flag);
    gte_stszotz(&otz);

    if (flag & ~0x1000) {
        return;
    }

    w = ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u;
    z = otz + 1;
    if ((w & 0xC000) != 0) {
        if ((w & 0xC000) == 0xC000) {
            z -= (w & 0xFFF);
            if (z < 0) {
                z = 0;
            }
        } else {
            z += (w & 0xFFF);
        }
    }
    if (z >= 0x1000) {
        return;
    }

    if (((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk1E.s & 0x8000) {
        for (i = 0; i < 12; i += 6) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 4].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 4].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 3], &buf[i + 5]);
        }
        for (i = 1; i < 12; i += 2) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv0(&v[0]);
            gte_rtps();
            gte_stsxy(&buf[i + 1]);
            gte_stflg(&flag2);
            gte_stszotz(&otz);
            buf[13 + (i >> 1)] = otz + 1;
        }
        func_801813B4(a0, a1, &buf[0], ot);
    } else {
        for (i = 0; i < 12; i += 3) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 1].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 1].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 2], &buf[i + 3]);
        }
        func_801813B4(a0, a1, &buf[0], ot + z);
    }
}


#define ADDPRIM_801833F0(o, p)                                                 \
    (((PTag_801833F0 *)(p))->b.addr = ((PTag_801833F0 *)(o))->b.addr,              \
     ((PTag_801833F0 *)(o))->b.addr = (u32)(p))
#define SR3_801833F0(a) (((s32)(*(u16 *)(a) << 16)) >> 19)

void func_801813B4(void *ent, void *spr, u32 *q, u32 *ot)
{
    extern u8 *D_800A5E60;
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus9) wall:dead-set-delete

    POLY_FT4 *poly;
    DRM *dm;
    s32 vtx;
    u32 flags;
    s32 tp, abr, code, shift;
    u16 x;
    u32 y;
    s32 tpage, clut, cy;
    s32 su, sv, uu, vv;
    u16 fl;
    s32 i, m;
    u32 b;

    poly = (POLY_FT4 *)D_800A5E60;
    fl = CAST_SIGN(u16, (s32)ent, 0x1E) & 0x8000;
    flags = ((Unkstruct_800B5BD8 *)ent)->head.unk4.u;
    tp = (flags >> 24) & 3;
    shift = 2 - tp;
    x = ((Unkstruct_800B5BD8 *)ent)->head.unk28.w.unk28.u + (((Unkstruct_801813B4_2 *)spr)->unk4.s >> shift);
    y = ((Unkstruct_800B5BD8 *)ent)->head.unk28.w.unk2A.u + ((Unkstruct_801813B4_2 *)spr)->unk6;
    vtx = CAST_SIGN(s32, (s32)ent, 0x20);
    D_800A5E60 += 0xF0;
    if (flags & 0x40000000) {
        code = 0x2E;
        abr = (flags >> 28) & 3;
    } else {
        code = 0x2C;
        abr = 1;
    }
    tpage = (tp << 7) | (abr << 5) | ((y & 0x100) >> 4) | ((x & 0x3C0) >> 6) |
            ((y & 0x200) << 2);
    b = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk27.u;
    cy = (b + 0x100) << 6;
    if (b < 0xE0) {
        clut = cy | 0x16;
    } else {
        clut = cy | 0x10;
    }
    {
        s32 t = ((x - ((tpage & 0xF) << 6)) << shift) +
                (CAST_SIGN(u16, (s32)spr, 4) & ((1 << shift) - 1));
        su = t + zr;
        __asm__ __volatile__("" ::"r"(t + ((Unkstruct_801813B4_2 *)spr)->unk2 - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:dead-set-delete
        __asm__ __volatile__("" ::"r"(t));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:dead-set-delete
    }
    y = y & 0xFFFF;
    if (tpage & 0x10) {
        sv = y - 0x100;
    } else {
        sv = y + zr;
    }
    __asm__ __volatile__("" ::"r"(sv + ((Unkstruct_801813B4_2 *)spr)->unk3 - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:dead-set-delete

    i = 1;
    uu = su;
    vv = sv;
    for (; i < 13; i += 2, poly++) {
        s32 k = (i - 1) * 4;
        __asm__ __volatile__("" ::"r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:dead-set-delete
        setlen(poly, 9);
        poly->code = code;
        poly->tpage = tpage;
        poly->u2 = su;
        poly->v2 = sv;
        poly->u0 = SR3_801833F0(vtx + k + 0x10) + uu;
        poly->v0 = SR3_801833F0(vtx + k + 0x12) + vv;
        poly->u1 = SR3_801833F0(vtx + i * 4 + 0x10) + uu;
        poly->v1 = SR3_801833F0(vtx + i * 4 + 0x12) + vv;
        /* k2 is recorded as a giv HERE, AFTER the u1/v1 mem giv - see (1). */
        {
            s32 k2 = (i + 1) * 4;
            poly->u3 = SR3_801833F0(vtx + k2 + 0x10) + uu;
            poly->v3 = SR3_801833F0(vtx + k2 + 0x12) + vv;
        }
        poly->clut = clut;
        __asm__ __volatile__("" ::"r"(i), "r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:dead-set-delete
        poly->r0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk24.u;
        poly->g0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk25.u;
        poly->b0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk26;
        poly->x0 = ((u16 *)q)[i * 2];
        poly->y0 = ((u16 *)q)[i * 2 + 1];
        poly->x1 = ((u16 *)q)[i * 2 + 2];
        poly->y1 = ((u16 *)q)[i * 2 + 3];
        poly->x2 = ((SVECTOR *)q)->vx;
        poly->y2 = ((SVECTOR *)q)->vy;
        poly->x3 = ((u16 *)q)[i * 2 + 4];
        poly->y3 = ((u16 *)q)[i * 2 + 5];
        if (fl != 0) {
            ADDPRIM_801833F0(&ot[*(s32 *)((s32)q + 0x34 + (i >> 1) * 4)], poly);
        } else {
            ADDPRIM_801833F0(ot, poly);
        }
    }
    poly[-1].x3 = ((SVECTOR *)q)->vz;
    poly[-1].y3 = ((SVECTOR *)q)->pad;
    poly[-1].u3 = su + SR3_801833F0(vtx + 0x10);
    poly[-1].v3 = sv + SR3_801833F0(vtx + 0x12);

    if (flags & 0x40000000) {
        dm = (DRM *)poly;
        if (fl != 0) {
            m = 0;
            D_800A5E60 += 0x30;
            do {
                m++;
                setlen(dm, 1);
                dm->code0 = (abr << 5) | 0xE100000A;
                ADDPRIM_801833F0(&ot[*(volatile s32 *)((s32)q + 0x34)], dm);
                q = (u32 *)((s32)q + 4);
                dm++;
            } while (m < 6);
        } else {
            dm->code0 = (abr << 5) | 0xE100000A;
            D_800A5E60 += 8;
            setlen(dm, 1);
            ADDPRIM_801833F0(ot, dm);
            /* Zero-byte live-range stretch: puts vtx's allocno priority at
             * 1232, inside the (1228, 1296) window - see (2).  Placement is
             * load-bearing; do not move this statement. */
            __asm__ __volatile__("" ::"r"(vtx));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:dead-set-delete
        }
    }
}


#define SHARED_FN func_801818D4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_801818DC(void *arg0) {

    s16 *p = &D_801AAC74;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_80181900 — cookbook §71 (sibling-first).
 * func_801819A0 is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_801819A0(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_80181ABC (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
 * lh+6 => the sp+0x10 local is a 4 x s16 record.
 *
 * Two levers took it 32 -> 2 -> 0 (match_one MATCH, rtu_match MATCH):
 *  1. LENGTH-DRIFT (-2, cookbook §78): writing `sp10.unk2 = i * 0x100`
 *     leaves gcc-2.7.2 recomputing `sll v0,s1,8` instead of building the
 *     strength-reduced giv, so only s0..s3 get saved and the frame is two
 *     instructions short.  An EXPLICIT accumulator (`ang += 0x100`) forces
 *     the second callee-saved register ($s2) and restores sw/lw $s4.
 *  2. REGALLOC-PERM $s1>$s2 (cookbook §3-T2, source order drives emission):
 *     `ang = 0;` on its own line before the loop emits the $s2 zero-init
 *     FIRST.  Folding it into the for-init (`for (i = 0, ang = 0; ...)`)
 *     puts $s1's zero-init first, which is the target order.
 */

void func_80181900(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_80181900 sp10;
    s32 i;
    s32 ang;

    func_801819A0(arg0, 0x1000, 0);
    sp10.vx = (u16)((Unkstruct_80181900 *)arg3)->vx;
    sp10.vz = (u16)((Unkstruct_80181900 *)arg3)->vy;
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_80181ABC(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}


void func_801819A0(s32 arg0, s32 arg1, s32 arg2) {
    extern s16 D_801AAC72;

    D_801AAC6C = (u16)((Unkstruct_801819A0 *)arg0)->vx;
    D_801AAC6E = CAST_ALIAS(u16, (s32)arg0, 0x2);
    D_801AAC70 = arg1;
    D_801AAC72 = arg2;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801819D0(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801AAC6C = sxy[0];
    D_801AAC6E = sxy[1];
}


    void func_80181A48(s32 arg0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 D_801AAC72;
        s32 * p;
        s32 v;
        p = &D_801AAC72;
        v = *(u16 *)p;
        v += arg0;
        *(u16 *)p = v;
    }

void func_80181A64(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_80181B90();
    if (v0 >= 0) {
        func_80181ABC(v0, (void *)a0, a1, a2);
    }
}



/* func_80181ABC — SPLICE RECONCILE (bytes unchanged from the s6h draft).
 *
 * THREE in-TU collisions, all fixed without touching an emitted instruction
 * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c):
 *
 * (1) memcpy — cookbook §2959 / the sibling note at TU L3742.  The TU declares
 *     memcpy THREE times: L81 + L1518 with the builtin-compatible signature
 *     (void*, const void*, unsigned) and then L1524 as
 *     `extern void *memcpy(void *dst, void *src, s32 n);`.  L1524 disagrees with
 *     gcc's built-in, so duplicate_decls "throws away the built-in" (warning only,
 *     because the old decl was still DECL_BUILT_IN) and installs a PLAIN function
 *     decl.  Two consequences at the splice point (L3635):
 *       a. my own builtin-shaped redeclaration now conflicts with a plain decl —
 *          hard error ("conflicting types for `memcpy'", :3637 vs :1524);
 *       b. even if it compiled, the identifier `memcpy` is no longer a builtin
 *          here, so both copies would lower to `jal memcpy` — but the TARGET
 *          bytes are the INLINE block move (lwl 3 / lwr 0 / swl / swr, no jal).
 *     Fix = do not name memcpy at all: a 4-byte STRUCT ASSIGN through an
 *     ALIGN-1 struct (u8 x4).  That is exactly the sibling func_8018ADA8 lever
 *     in this same TU (TU L3736-3744, cookbook §48-C2): align 1 routes
 *     mips.c expand_block_move, which copy_addr_to_reg's the source into one
 *     held register -> the identical lwl/lwr + swl/swr pair, zero memcpy ref.
 *     The typedef is BLOCK-scoped so it cannot collide with the TU's own
 *     block-scoped `V4` at L3758.
 *
 * (2) func_80181ABC itself — the TU prototypes it at L3570 as
 *     `extern void func_80181ABC(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_80181ABC") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_801AAC74 / rand — declared VERBATIM as the TU already has them
 *     (D_801AAC74: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_80181ABC");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801AAC74);

    ((Unkstruct_80181ABC_2 *)s1)->unk0 = *(u16 *)a1;

    *(B4_80181ABC *)((u8 *)s1 + 6) = *(B4_80181ABC *)a2;
    ((Unkstruct_80181ABC_2 *)s1)->unk9 = 0;

    *(B4_80181ABC *)((u8 *)s1 + 10) = *(B4_80181ABC *)a3;
    ((Unkstruct_80181ABC_2 *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = *(u16 *)((u8 *)a1 + 2);
    ((Unkstruct_80181ABC_2 *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = *(s16 *)((u8 *)a1 + 4);
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_80181ABC_2 *)s1)->unk4.u = (s16)v0;

    v0 = *(s16 *)((u8 *)a1 + 6);
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_80181ABC_2 *)s1)->unk4.u;
        ((Unkstruct_80181ABC_2 *)s1)->unk9 = 1;
        ((Unkstruct_80181ABC_2 *)s1)->unk4.u = 0;
        ((Unkstruct_80181ABC_2 *)s1)->unkD = (u8)v1;
    }
}




s32 func_80181B90(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801AAC74 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_80181BCC(s32 a0, s32 a1) {

    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801AAC74);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_80181C18 — 16-entry table walk, stride 0xE, over D_801AAC74.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_801AAC74; s16 *p = &D_801AAC74; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

void func_80181C18(void) {

    s16 *p = &D_801AAC74;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_80181CF4(i);
            switch (((Unkstruct_80181970 *)p)->unk9) {
            case 1:
                if (((Unkstruct_80181970 *)p)->unk4.s < ((Unkstruct_80181970 *)p)->unkD) {
                    ((Unkstruct_80181970 *)p)->unk4.s = ((Unkstruct_80181970 *)p)->unk4.s + 8;
                } else {
                    ((Unkstruct_80181970 *)p)->unk9 = 0;
                }
                break;
            case 2:
                t = ((Unkstruct_80181970 *)p)->unk4.s;
                if (t != 0) {
                    t -= 0x10;
                    ((Unkstruct_80181970 *)p)->unk4.s = t;
                    if (t > 0) {
                        break;
                    }
                }
                *p = 0;
                break;
            }
        }
        i++;
        p = (s16 *)((s32)p + 0xe);
    } while (i < 0x10);
}



/* func_80181CF4 — draws one entry of the 16-slot D_801AAC74 particle table:
 * bump-allocates a 0x1C-byte GPU packet out of D_800A5E60, fills it from the
 * table entry, runs two RotMatrixZ/ApplyMatrixSV passes to place the two
 * endpoints, then link-ins the packet into the current double-buffer's OT
 * (the PSY-Q `addPrim` macro pair) and calls func_80016638.
 *
 * STATUS: byte-MATCH, 177/177 instructions (match_one standalone AND spliced
 * into the real TU — the in-TU compile adds ZERO new cc1 diagnostics over the
 * unmodified TU baseline).
 *
 * ---------------------------------------------------------------------------
 * LEVERS (each byte-checked against asm/.../func_80181CF4.s)
 *
 *  §48  STRUCT ASSIGN, not a hand-rolled temp copy.  `m = D_800AE620;` on a
 *       32-byte aggregate routes expr.c move_by_pieces, which emits the exact
 *       lw/lw/lw + sw/sw/sw (x2) + lw/lw + sw/sw grouping AND picks the
 *       target's registers ($a2 = source address, $v0/$v1/$a1 = carriers), and
 *       keeps the arg0*14 allocator chain OUT of the copy.  The manual
 *       three-temp form (DEFINE_func_8012B4B8, engine_core.h L29487) emits the
 *       same instruction MIX but a different allocation (+60 mismatches).
 *
 *  §21/T6  The double-buffer index guess_g_DoubleBufferIndex is read at ALL THREE use sites
 *       (three `lhu`s off ONE materialised `la`).  A PLAIN read is CSEd down to
 *       two AND keeps -G0 symbol addressing (lui+lhu per read, +1 insn); a
 *       POINTER local gives the `la` but lets cse fold the third read.  The
 *       `volatile u16 *` pointer local reproduces BOTH properties and leaves
 *       the TU's own `extern s16 guess_g_DoubleBufferIndex;` untouched.
 *
 *  T6   The OT base is bound to an s32 local (`ot`) so the tag read/write keep
 *       the `0x40($v1)` displacement form instead of folding into the pointer.
 *
 *  L4   `mp`, a pointer local bound to &m, is what puts the matrix address in a
 *       callee-saved register ($s2) and turns each argument setup into a move;
 *       passing the array directly re-materialises `addiu $aN,$sp,0x10` at
 *       every call site and drops $s6 from the frame entirely.
 *
 *  S1   `t = *(u16 *)ent;` is hoisted ABOVE the two `sh $zero` stores — the
 *       sp-relative stores are not disambiguated from the $s0-based load, so
 *       only SOURCE ORDER moves it (4 mismatches).
 *
 *  T-form  `u16 bx/by` (not s32) is what makes `addu $v0,$s3,$v0` come out with
 *       the accumulator first; through s32 locals combine canonicalises the
 *       zero_extend into operand 0 and both adds emit reversed.
 *
 *  §83c-inverse  FRAME: 0x70 = 16 args + 56 declared vars + 32 saved regs + an
 *       8-byte COMPILER TEMP that gcc allocates for the two `symbol+register`
 *       memory references (both D_800A651C).  So the DECLARED locals must total
 *       56, not 60: m(32)@0x10, sv(8)@0x30, out(8)@0x38, v(8)@0x40 — the third
 *       word of the vector handed to func_8004901C (sp+0x48) lands INSIDE that
 *       compiler temp.  `s32 v[3]` gives a 0x78 frame and 19 extra mismatches.
 *       Do NOT invent a dead local to reach the frame size.
 *
 * ---------------------------------------------------------------------------
 * THE TWO RESIDUAL CLUSTERS AND WHAT ACTUALLY CLOSED THEM
 * (both are gcc-2.7.2-map/sched.md §1 rule 7 "BIRTHING BOOST" + rule 5(b)
 *  "potential hazard"; diagnosed from the cc1 `-dS` ready-list trace, which
 *  names the decision verbatim: `;; insn 245 has a greater potential hazard`.)
 *
 *  (a) The three symbol loads before the first RotMatrixZ came out E4,EA,E6
 *      instead of EA,E4,E6.  `lh $a0,D_801AAC72` is a single-set SET(REG,…) —
 *      the sched1 birthing boost sinks it to just before its consumer (the
 *      jal), i.e. one slot too late.  Statement order CANNOT fix this: written
 *      as a plain local the load is combined into the call's arg setup, so its
 *      LUID is the call's either way (verified: two source orders, identical
 *      bytes).  `register s32 ang __asm__("$4")` keeps the load a separate insn
 *      AT its source position — zero extra instructions, +0 bytes.
 *
 *  (b) The tail's `lw $v1,0($s1)` (`*(u32 *)p`) belongs in the load-delay slot
 *      of `lhu $a0,0($a2)`; ours landed 7 insns later with `lui $a0,0xff00`
 *      taking the slot.  sched1 trace: at T-27 the ready list is
 *      `247 (7f000001) 245 (7f000001)` — BOTH boosted — and the tie goes to the
 *      LOAD via `potential_hazard` (memory-unit users beat ALU insns), so the
 *      load is picked first = placed LAST.  TWO edits are needed and neither
 *      works alone:
 *        1. KILL the boost on the load's destination — `pv` gets a second SET
 *           from `pv &= 0xFF000000;` split out of the store expression (T11
 *           crack; replaced P36's zero-byte dead `__asm__ __volatile__` on
 *           `pv`).  With the boost dead, sched1 emits the target order.
 *        2. PIN `pv` to $v1 (`register u32 pv __asm__("$3")`).  Without it,
 *           local-alloc gives $v1 to the shorter, denser index quantity and
 *           `pv` lands in $a1/$t0; sched2 then re-applies rule 5(b) and undoes
 *           sched1's order.  With `pv` in $v1 the index is pushed to $a0, the
 *           0xFF000000 constant reuses $a0, and its output-dependence on the
 *           index's `sll/addu` FREEZES it after them — which is precisely the
 *           target's shape, and what makes sched2 leave sched1's order alone.
 *
 *      Pin-trim log (all re-scored): dropping the $a2 `bidx` pin — MATCH;
 *      dropping the $a3 0xFFFFFF pin — MATCH; dropping `ang` — 4 mismatches
 *      (a dead-volatile boost-kill on `ang` does NOT substitute); dropping
 *      `pv` — 11.  Two pins are the minimum found.  (The dead `pv` asm of
 *      edit 1 is gone since T11: the `pv &=` split does its job.)
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_801AAC6C/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_801AAC70, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_80181CF4 is byte-identical.
 */

void func_80181CF4(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern s16 D_801AAC72;
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    Blk32_8018AA98_80181CF4 m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P37 S+A t17_ov_S4) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_801AAC74);
    p = (u8 *)D_800A5E60;
    D_800A5E60 = (s32)p + 0x1C;

    p[3] = 6;
    p[7] = 0x32;
    p[4] = ent[6];
    p[5] = ent[7];
    p[6] = ent[8];
    p[0xC] = ent[0xA];
    p[0xD] = ent[0xB];
    p[0xE] = ent[0xC];
    p[0x14] = ent[0xA];
    p[0x15] = ent[0xB];
    p[0x16] = ent[0xC];

    ang = D_801AAC72;
    bx = (u16)D_801AAC6C;
    by = (u16)D_801AAC6E;
    RotMatrixZ(ang, mp);

    ((Unkstruct_80181CF4_3 *)v)->vz = D_801AAC70;
    v[1] = ((Unkstruct_80181CF4_3 *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_80181CF4 *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_80181CF4 *)ent)->unk2.s - (((s32)((Unkstruct_80181CF4 *)ent)->unk4.u << 16) >> 17), mp);
    ApplyMatrixSV(mp, sv, out);
    *(s16 *)(p + 0x10) = bx + (u16)out[0];
    *(s16 *)(p + 0x12) = by + (u16)out[1];

    RotMatrixZ(CAST_SIGN(s16, ent, 4), mp);
    ApplyMatrixSV(mp, sv, out);
    bx += (u16)out[0];
    *(s16 *)(p + 0x18) = bx;
    by += (u16)out[1];
    *(s16 *)(p + 0x1A) = by;

    /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
    bidx = &aD800B9A02;
    pv = *(u32 *)p;
    pv &= 0xFF000000;
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_80181FB8(void) {

    s16 *p = &D_801AAB6C;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}

void func_80181FDC(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_80182004((s32)pv);
}



/* func_80182004 — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_801A94D4 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_8018208C arg0
 *   sp+0x18  s32 pv[4]   (16 bytes) -> pv[0] = copy dest, &pv[2]/&pv[3] = 0x20/0x24
 *
 * The lwl 0x3 / lwr 0x0 / swl 0x1B / swr 0x18 block move: a 4-byte struct assign
 * whose type has ALIGNMENT 1 (cookbook §48-C2).  Align 1 (not 2) is load-bearing —
 * it is what pushes the copy off the move_by_pieces path (which keeps the SYMBOL
 * in the address and emits a fresh `lui $at,%hi` per reference) onto mips.c
 * expand_block_move, which copy_addr_to_reg's the source address into ONE held
 * register first -> `lui $a1,%hi; addiu $a1,$a1,%lo; lwl 3($a1); lwr 0($a1)`.
 * A {u16,u16} (align 2) struct compiles to the same opcode sequence but with the
 * folded-symbol addressing: 4 mismatches.  Struct assign, NOT memcpy (memcpy
 * byte-matches in isolation but lowers to `jal memcpy` in any TU that declares
 * it — §2959).
 *
 * All four callee prototypes are copied VERBATIM from this TU (SetRotMatrix /
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_8018208C from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_801A94D4 appears nowhere else in the TU.
 */

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80182004(s32 a0) {
    u16 sxy[4];
    s32 pv[4];

    *(V4_80182004 *)pv = D_801A94D4;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_8018208C(sxy, pv, 0x10, 0x18);
}

extern void func_8018222C(s32 a0, s16 a1, u16 a2);

void func_8018208C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_801820F8(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_8018222C(i, j, arg3);
    }
}





void func_801820F8(void *a0, void *a1, s16 a2) {

    if (a0 != NULL) {
        D_801AAB60 = ((DVECTOR *)a0)->vx;
        D_801AAB62 = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_801AAB60 = 0;
        D_801AAB62 = 0;
    }

    D_801AAB68 = ((CVECTOR *)a1)->r;
    D_801AAB69 = ((CVECTOR *)a1)->g;
    D_801AAB6A = ((CVECTOR *)a1)->b;
    D_801AAB64 = (u32)a2 << 16;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80182168(s32 a0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801AAB60 = sxy[0];
    D_801AAB62 = sxy[1];
}

extern void func_8018222C(s32 a0, s16 a1, u16 a2);

void func_801821E0(s32 a0, s32 a1) {
    s32 result = func_80182348();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_8018222C(result, ext_a0, (u16)a1);
    }
}



/* func_8018222C — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_801AAB6C.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_801AAB6C : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_801AAB66 : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_8018222C(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_8018222C");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_801AAB66[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_8018222C *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_8018222C *)((s32)&D_801AAB6C + (a0 << 4));

    rad = a2;
    rad = a2 + (rand() % (rad >> 2) - (rad >> 3));

    ang = a1 + (rand() & 0x3f) - 0x20;
    p->f6 = ang;

    m = rad;
    t8 = (rcos(p->f6) * m) >> 12;
    tC = (rsin(p->f6) * m) >> 12;
    p->f8 = t8 << 16;
    p->fC = tC << 16;

    p->f0.s = (rand() & 0xf) + 0x10;
    p->f2 = m << 6;
    p->f4.s = (s32)D_801AAB66[0] * 64;
}




s32 func_80182348(void) {

    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801AAB6C + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_80182384 — the 16-slot particle/effect stepper over D_801AAB6C[16]
 * (0x10-byte records; slot 0 = the `active` u16 that func_8018AD5C clears and
 * func_8018B0EC scans).  Layout used here, all as byte-offsets off ONE walked
 * base pointer:
 *   +0x0 u16 active   +0x2 s16 angle   +0x4 u16 dangle
 *   +0x6 s16 dir      +0x8 s32 x       +0xC s32 z
 *
 * IV shape (cookbook §3-Giv / gcc-map L1): the target has ONE biv (the walked
 * base, kept alive by the bare +0x0 accesses, which find_mem_givs excludes from
 * giv formation) plus ONE combined DEST_ADDR giv anchored at base+2
 * (`addiu $s1, $s2, 0x2`).  combine_givs takes g1 from the list HEAD and
 * record_giv PREPENDS, so *the last-emitted offset reference anchors*: the
 * `+= dangle` statement (which ends on a +0x2 store) must therefore come LAST
 * in the body.  Written before the two s32 updates it anchors at base+0xC
 * instead -> 14 mismatched immediates.
 *
 * Both rsin/rcos products are computed BEFORE any store because gcc-2.7.2's
 * sched.c makes every mem ref depend on last_function_call — a store emitted
 * between the two `jal`s could not have floated below the second one.
 *
 * `i++` precedes the pointer bump in the for-increment: that emission order is
 * what puts `addiu $s4,$s4,1` ahead of the giv's `addiu $s1,$s1,0x10` (the
 * biv's own bump then fills the branch delay slot).
 *
 * rcos / rsin keep this TU's file-scope prototypes verbatim
 * (L2197-2198, `s32` param) — the s16 field is sign-extended at the call site
 * by the `lh`, so the narrower m2c-style `s16` prototype is not needed (§17a-1).
 * D_801AAB6C uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

void func_80182384(void) {

    extern s16 D_801AAB66;

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_801AAB66;
    p = &D_801AAB6C;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (*(u16 *)p != 0) {
            if ((ang > 0 && *(s16 *)((s32)p + 2) > 0x4000) ||
                (ang < 0 && *(s16 *)((s32)p + 2) <= 0)) {
                *p = 0;
            } else {
                func_80182498(i);
                vx = rcos(*(s16 *)((s32)p + 6)) * ang * 0x10;
                vz = rsin(*(s16 *)((s32)p + 6)) * ang * 0x10;
                *(s32 *)((s32)p + 8) += vx;
                *(s32 *)((s32)p + 12) += vz;
                *(u16 *)((s32)p + 2) += *(u16 *)((s32)p + 4);
            }
        }
    }
}



/* func_80182498 — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_801AAB6C[a0] record, projects the
 * four corner offsets into the packet, then links the packet into the OT.
 *
 * Byte-verified levers (all three were needed; each is worth 8-31 insns):
 *
 *  A. THE OT LINK IS THE libgpu P_TAG BITFIELD, NOT HAND-MASKING.  Writing
 *     `*(u32*)q = (*(u32*)q & 0xFF000000) | (ot & 0xFFFFFF)` is byte-correct
 *     arithmetic but gives the WRONG register assignment (16 mismatches: the
 *     0xFFFFFF / 0xFF000000 / &guess_g_DoubleBufferIndex pseudos land in a0/a2/a3 permuted,
 *     and the `lw $v1,0($s3)` gets serialised behind the index load).  The
 *     `unsigned addr:24; unsigned len:8` bitfield insert reproduces both the
 *     allocation and the schedule exactly.  This is just `addPrim(ot, q)`.
 *
 *  B. THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`), NOT
 *     `*(s32*)((u8*)&D_800A651C + i*20)`.  With the pointer-arith spelling gcc
 *     allocates a phantom 8-byte stack temp that is never referenced, pushing
 *     the frame from 0x68 to 0x70 (cookbook D6 in reverse: the frame is too
 *     BIG).  The temp only appears when the SAME lookup expression occurs in
 *     two statements; the ARRAY_REF form (engine_core.h `OtBlk`) kills it.
 *
 *  C. THE LAST ApplyMatrixSV RECOMPUTES THE MATRIX ADDRESS.  The first four
 *     matrix arguments come out of $s4 (`addu $aX,$s4,$zero`), but the fifth is
 *     `addiu $a0,$sp,0x10`.  cse.c cannot be talked out of folding a fifth
 *     `&m` into the existing pseudo: the conditional above it is a
 *     "branch around a block", so cse_end_of_basic_block EXTENDS the basic
 *     block through the join label (status AROUND) and the equivalence class
 *     for (plus fp 16) is still live.  Every source-level attempt to break it
 *     (pointer local, `mp = m` in the skipped arm, a §21 zero-byte re-tie,
 *     do{}while(0) loop notes) either changed nothing or cost 3 insns by
 *     turning the pointer into a two-def global allocno.  Pinning a reader to
 *     $sp makes the expression `(plus (reg 29) 16)` — a different rtx from
 *     `(plus (reg fp) 16)`, so cse never looks it up, and the single-use pseudo
 *     is folded by combine into the one `addiu` the target has.
 *
 *  The svp/outp block around the FIRST ApplyMatrixSV is load-bearing too:
 *  removing it costs 6 insns and two extra callee-saved registers.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

/* 0x10-byte-stride record table at D_801AAB6C (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_80182498(s32 a0) {

    extern u8 *D_800A5E60;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_80182498 *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_80182498 *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_80182498 *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_80182498 *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_80182498 *)q)->unk4.v0.unk4 = D_801AAB68;
    ((Unkstruct_80182498 *)q)->unk4.v0.unk5 = D_801AAB69;
    ((Unkstruct_80182498 *)q)->unk4.v0.unk6 = D_801AAB6A;

    p = (Rec_8018B23C_80182498 *)((s32)&D_801AAB6C + (a0 << 4));
    x = p->f8.i.hi + (u16)D_801AAB60;
    y = p->fC.i.hi + (u16)D_801AAB62;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_80182498_3 *)p)->f2;
    scale[1] = ((Unkstruct_80182498_3 *)p)->f2;
    scale[2] = ((Unkstruct_80182498_3 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_80182498_2 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_80182498 *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_80182498 *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_80182498 *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_80182498 *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_80182498 *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_80182498 *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_80182498_2 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_80182498 *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_80182498 *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_80182498 *bp = (Bidx_8018B23C_80182498 *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->f].a[0x10], q) */
        ((PTag_8018B23C_80182498 *)q)->b.addr =
            ((PTag_8018B23C_80182498 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_80182498 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_8019C590 / D_8019C5B8 / D_8019C5E0 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_8019C608 is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_8018277C(s32 a0) {

 /* 8 bytes */

    V4_8017FAC0_8018277C p1;
    V4_8017FAC0_8018277C p2;
    s32 i;
    s32 t;
    s32 y;
    s32 ret;

    t = CAST_SIGN(s16, a0, 0xA) + 0x20;
    y = *(s16 *)&guess_g_PlayerPosY - t;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    p1.vy = y;
    p2.vy = y;

    for (i = 0; i < 20; i += 4) {
        p1.vx = D_8019C590[i];
        p1.vz = D_8019C590[i + 1];
        p2.vx = D_8019C590[i + 2];
        p2.vz = D_8019C590[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_8019C5B8[i];
        p1.vz = D_8019C5B8[i + 1];
        p2.vx = D_8019C5B8[i + 2];
        p2.vz = D_8019C5B8[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.vx = D_8019C5E0[i];
        p1.vz = D_8019C5E0[i + 1];
        p2.vx = D_8019C5E0[i + 2];
        p2.vz = D_8019C5E0[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_8019C608[CAST_SIGN(u16, a0, 0x2)](a0);

    ret = func_8012BD14(a0);
    if (ret > 0x3FFFF) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 1;
        func_8002D59C(4, 0x609, CAST_SIGN(u16, a0, 0x70));
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = CAST_SIGN(u16, a0, 0xFE) - 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.h == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 4;
            func_8002D59C(0x609, ((0x40000 - ret) * 127) / 0x40000 | 0x1000,
                          CAST_SIGN(u16, a0, 0x70));
        }
    }
}



/* func_80182A14 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_8019C654 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

void func_80182A14(void *arg0) {

                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_80182A14 unused[2];
    V4_8017FD58_80182A14 pos;
    V4_8017FD58_80182A14 tmp;
    V4_8017FD58_80182A14 dst;
    Ent_8017FD58_80182A14 *p;
    Ent_8017FD58_80182A14 *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_80182A14 *)arg0;
    D_8019C654[p->unk2](p);
    e = (Ent_8017FD58_80182A14 *)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x12C) {
            pos.vx = e->unk4.i.hi.u;
            pos.vy = e->unk8.i.hi.u;
            pos.vz = e->unkC.i.hi.u;
            ang = func_8012B6D4((s16 *)&p->unk4.i.lo, (s16 *)&e->unk4.i.lo);
            if (p->unk64->unkFC.h < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            pos.vx -= rsin(ang) >> 8;
            pos.vz -= rcos(ang) >> 8;
            tmp.vx = e->unk4.i.hi.u;
            tmp.vy = e->unk8.i.hi.u;
            tmp.vz = e->unkC.i.hi.u;
            dst = tmp;
            if (func_80135888(p->unk20.val, p->unk58, (s32)&pos, (s32)&dst) != 0) {
                e->unk4.i.hi.u = pos.vx;
                e->unkC.i.hi.u = pos.vz;
            }
        }
    }
}
