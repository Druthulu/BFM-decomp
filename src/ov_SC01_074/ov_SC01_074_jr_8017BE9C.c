#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_074.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
















#define SHARED_FN func_8017BE9C
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN

#define SHARED_FN func_8017CD7C
#define SHARED_SLOT D_80182138
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CDB8
#define SHARED_SLOT func_8017D3FC
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017CDFC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE20
#define SHARED_SLOT D_80182140
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017CE5C
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE78
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEF4
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF14
#define SHARED_SLOT D_8018214C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017CF50
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

Handler func_8017CFC4(void)
{
    s32 x;

    x = guess_GetStoryProgress();
    if (x >= 900) {
        return D_80182114;
    }
    if (x >= 600) {
        return D_801820F0;
    }
    if (x >= 200) {
        return D_801820CC;
    }
    return D_801820A8;
}

#define SHARED_FN func_8017D034
#define SHARED_SLOT D_80182158
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D070
#define SHARED_SLOT func_8017D6D4
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D0B4
#define SHARED_SLOT D_80182160
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D0F0
#define SHARED_SLOT func_8017D964
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D134
#define SHARED_SLOT D_80182194
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D15C
#define SHARED_SLOT D_801821A0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D184(int param_1)
{
    D_801821BC[*(unsigned char *)(param_1 + 0x216)]();
    func_8017D2F8(param_1, *(signed short *)(param_1 + 0x20C));
    return;
}

void func_8017D1D8(void *a0) {
    func_8014706C(a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_80182168);
    func_80146DE8((s32 *)a0, 0, 0x20000, 0);
    ((Unkstruct_80126B58 *)a0)->unk200 = 0x40;
    ((Unkstruct_80126B58 *)a0)->unk20C.s = 1;
    guess_PlaySoundUnlessSkipped(0xBCA);
    func_80171990((u8 *)a0);
}


#include "common.h"

void func_8017D244(void *a0) {
    s32 v0;

    guess_AddMoveVectorThenSetVelocity((s32)a0, 0, 0, -0x8000);
    guess_ApplyVelocity(a0);
    v0 = ((Unkstruct_80126B58 *)a0)->unk200 - 1;
    ((Unkstruct_80126B58 *)a0)->unk200 = v0;
    if (v0 == -1) {
        func_800D1724((s32)D_8018202C);
        func_80171990((u8 *)a0);
    }
    func_8017D364(a0);
}


void func_8017D2B4(void *a0) {
    guess_AddMoveVectorThenSetVelocity((s32)a0, 0, 0, -0x8000);
    guess_ApplyVelocity(a0);
    func_8017D364(a0);
}

void func_8017D2F8(void *a0, s32 a1) {
    s32 v0;
    u32 t;

    v0 = func_8012E544(0x195);
    if (v0 != 0) {
        CAST_WIDTH(s32, v0, 4) = *(s32 *)((s32)a0 + 4);
        CAST_WIDTH(s32, v0, 8) = *(s32 *)((s32)a0 + 8) - 0x400000;
        t = *(u32 *)((s32)a0 + 0xC);
        ((Unkstruct_801202A0 *)v0)->unkFC.h = (s16)a1;
        CAST_WIDTH(s32, v0, 0xC) = t;
    }
}


extern void func_800139C8(s32 a0, void *a1, void *a2);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017D364(int param_1)
{
    u64 vec;
    u32 out;

    func_800139C8(((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.s, D_801821C8, &vec);
    func_80013E94(&vec, &out);
    out |= 0x80000000;
    if ((guess_g_FrameCounter & 3) == 0) {
        guess_SpawnSmallObject(6, (void *)param_1, ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s,
                      (s16)(((Unkstruct_80126B58 *)param_1)->unk8.i.hi.u - 0x40),
                      ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s, out, 0);
    }
}

#define SHARED_FN func_8017D3FC
#define SHARED_SLOT D_801821B4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D424
#define SHARED_SLOT D_801821E8
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017D460(void *a0) {
    func_8014706C(a0);
    func_8014708C(a0);
    func_801472C8(a0);
    ((Unkstruct_80126B58 *)a0)->unk200 = 0x316;
    ((Unkstruct_80126B58 *)a0)->unk204.s = 0;
    ((Unkstruct_80126B58 *)a0)->unk20C.s = 1;
    func_8017D98C(a0, 1, ((Unkstruct_80126B58 *)a0)->unk200, 0);
    ((Unkstruct_80126B58 *)a0)->unk20E.s = 30;
    func_80171990(a0);
}


void func_8017D4D0(void *param_1) {
    s16 v;

    v = ((Unkstruct_80126B58 *)param_1)->unk20E.s;
    v = v - 1;
    ((Unkstruct_80126B58 *)param_1)->unk20E.s = v;
    if (v == -1) {
        guess_RequestSound(0xBE8, 0);
        ((Unkstruct_80126B58 *)param_1)->unk20E.s = 0;
        func_80171990((u8 *)param_1);
    }
}

void func_8017D528(a0)
s32 a0;
{
    int p;
    u16 v;
    int s1byte;

    p = a0;
    do { v = ((Unkstruct_80126B58 *)p)->unk20E.u; } while (0);
    (((Unkstruct_80126B58 *)p)->unk20E.u) = v + 1;
    s1byte = D_80182200[(s16)v];
    if (s1byte == 0) {
        guess_RequestSound(0xBE7, 0);
        func_80171990((u8 *)p);
    }
    func_8017D98C((void *)p, ((Unkstruct_80126B58 *)p)->unk20C.s, ((Unkstruct_80126B58 *)p)->unk200, s1byte);
}


void func_8017D5A8(void *param_1) {

    *(s32 *)((s32)param_1 + 0x204) += 0x4000;
    if (*(s32 *)((s32)param_1 + 0x204) > 0xA0000) {
        *(s32 *)((s32)param_1 + 0x204) = 0xA0000;
    }
    *(s32 *)((s32)param_1 + 0x200) -= *(s16 *)((s32)param_1 + 0x206);
    if (*(s32 *)((s32)param_1 + 0x200) < 0x259) {
        func_80171990(param_1);
    }
    func_8017D98C(param_1, *(s16 *)((s32)param_1 + 0x20C), *(s32 *)((s32)param_1 + 0x200), 0);
    func_8017DB04(param_1, 0);
}

void func_8017D634(s32 param_1)
{
    s32 var;
    s32 t;

    var = guess_GetStoryProgress();
    t = *(s32 *)((s32)param_1 + 0x200) - 10;
    *(s32 *)((s32)param_1 + 0x200) = t;
    if (t < 0x6F) {
        if (var == 0x488) {
            func_800D1724((s32)D_80182074);
        } else {
            func_800D1724((s32)D_80182008);
        }
        func_80171990((u8 *)param_1);
    }
    func_8017D98C((void *)param_1, *(s16 *)((s32)param_1 + 0x20C), *(s32 *)((s32)param_1 + 0x200), 0);
    func_8017DB04((void *)param_1, 0);
}


#define SHARED_FN func_8017D6CC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017D6D4
#define SHARED_SLOT D_801821D0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D6FC
#define SHARED_SLOT D_80182210
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017D738(void *a0) {
    func_8014706C(a0);
    func_8014708C(a0);
    func_801472C8(a0);
    ((Unkstruct_80126B58 *)a0)->unk200 = 400;
    ((Unkstruct_80126B58 *)a0)->unk20C.s = 1;
    func_8017D98C(a0, 1, ((Unkstruct_80126B58 *)a0)->unk200, 0);
    guess_PlaySoundUnlessSkipped(0xC26);
    func_80171990(a0);
}

void func_8017D7A4(s32 arg0)
{
    func_8017D98C((void *)arg0, *(s16 *)(arg0 + 0x20C), *(s32 *)(arg0 + 0x200), 0);
    ((void (*)(s32, s32))func_8017DB04)(arg0, 0);
    *(s32 *)(arg0 + 0x200) += 0xA;
    if (*(s32 *)(arg0 + 0x200) >= 0x258) {
        *(s32 *)(arg0 + 0x204) = 0xA0000;
        func_80171990((u8 *)arg0);
    }
}

void func_8017D80C(s32 a0)
{
    func_8017D98C((void *)a0, *(s16 *)(a0 + 0x20C), *(s32 *)(a0 + 0x200), 0);
    func_8017DB04((void *)a0, 0);

    if ((*(s32 *)(a0 + 0x204) -= 0x4000) < 0x10000)
        *(s32 *)(a0 + 0x204) = 0x10000;
    if ((*(s32 *)(a0 + 0x200) += *(s16 *)(a0 + 0x206)) > 0x315) {
        *(s32 *)(a0 + 0x200) = 0x1E;
        func_8017D918(a0);
        guess_PlaySoundUnlessSkipped(0xC25);
        func_80171990((u8 *)a0);
    }
}

#define SHARED_FN func_8017D8A8
#include "../shared/ov/cls_59b71c23a41b.h"
#undef SHARED_FN

void func_8017D8DC(s32 a0) {
    func_800D1724((s32)D_80182050);
    func_80171928((void *)a0);
}


void func_8017D918(s32 a0)
{
    extern void func_80015954(SVECTOR *a0, s32 a1);
    s32 v0;

    v0 = func_8012E544(0x19C);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)v0)->unkFC.h = 0;
    }
    v0 = func_8012E544(0x29A);
    if (v0 != 0) {
        func_80015954((s32)&D_801821D8, v0 + 4);
    }
}

#define SHARED_FN func_8017D964
#define SHARED_SLOT D_80182208
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN




extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017D98C(void *a0, s32 a1, s32 a2, s32 a3) {

    struct {
        s16 x, y, z;
    } local;
    s32 v1;

    local.x = D_801821E0 + (D_801821D8 - D_801821E0) * a2 / 800;
    local.y = D_801821E2 + (D_801821DA - D_801821E2) * a2 / 800;
    local.z = D_801821E4 + (D_801821DC - D_801821E4) * a2 / 800;
    local.y = local.y + a3;

    func_80015954((s32)&local, (s32)a0 + 4);

    v1 = func_8012E544(0x195);
    if (v1 != 0) {
        CAST_WIDTH(s32, v1, 4) = *(s32 *)((s32)a0 + 4);
        CAST_WIDTH(s32, v1, 8) = *(s32 *)((s32)a0 + 8);
        CAST_WIDTH(s32, v1, 0xC) = *(s32 *)((s32)a0 + 0xC);
        ((Unkstruct_801202A0 *)v1)->unkFC.h = (s16)a1;
    }

    v1 = func_8012E544(0x285);
    if (v1 != 0) {
        CAST_WIDTH(s32, v1, 4) = *(s32 *)((s32)a0 + 4);
        CAST_WIDTH(s32, v1, 8) = *(s32 *)((s32)a0 + 8);
        CAST_WIDTH(s32, v1, 0xC) = *(s32 *)((s32)a0 + 0xC);
    }
}


void func_8017DB04(void *a0, s32 a1)
{
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern void func_800139C8(s32 a0, void *a1, void *a2);
    struct { s16 x, y, z; } local;
    u32 buf[2];
    int p;
    u32 v;

    p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    func_800139C8((s16)(CAST_SIGN(short, p, 0x12) + a1), D_80182224, &local);
    func_80013E94(&local, buf);
    v = buf[0] | 0x80000000;
    buf[0] = v;
    if ((guess_g_FrameCounter & 3) == 0) {
        guess_SpawnSmallObject(6, a0, CAST_SIGN(s16, (s32)a0, 6), CAST_SIGN(s16, (s32)a0, 0xA), CAST_SIGN(s16, (s32)a0, 0xE), v, 0);
    }
}


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC01_074/nonmatchings/ov_SC01_074_jr_8017BE9C/func_8017DBA0.s. */
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017DBA0(void) {
    D_80126954 = 0x12C;
    D_8012695C = 0x7D0;
    guess_g_MainCameraPitchTarget = 0x18E;
    guess_g_MainCameraYawTarget = 0xDE0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x19;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017DD1C, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017DD1C)(&guess_g_MainCamera);
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017DC3C(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = -0xE3;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0x40;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017DD1C, 1);
    func_8012A094(&guess_g_MainCamera);
    D_801269E4 = 0x5A;
    func_8017DD1C(&guess_g_MainCamera);
    *(Blk8_dc3c *)&D_801274E8 = *(Blk8_dc3c *)&guess_g_CameraFollowPos;
    D_801269E4 = 0x5A;
}

#define SHARED_FN func_8017DD1C
#define SHARED_SLOT D_8018222C
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017DD58(s32 a0) {
    s16 t1;
    s16 t2;

    *(Blk8_dd58 *)&guess_g_CameraFollowPos = *(Blk8_dd58 *)&D_80182234;

    t1 = CAST_SIGN(u16, a0, 0x20) - 5;
    ((Unkstruct_80126948 *)a0)->unk20.s = t1;
    ((Unkstruct_80126948 *)a0)->unk18.s = t1;
    if (t1 < 0) {
        ((Unkstruct_80126948 *)a0)->unk20.s = 0;
        ((Unkstruct_80126948 *)a0)->unk18.s = 0;
    }

    t2 = CAST_SIGN(u16, a0, 0x22) + 6;
    ((Unkstruct_80126948 *)a0)->unk22.s = t2;
    ((Unkstruct_80126948 *)a0)->unk1A.s = t2;
    if (t2 > 0xFE0) {
        ((Unkstruct_80126948 *)a0)->unk22.s = 0xFE0;
        ((Unkstruct_80126948 *)a0)->unk1A.s = 0xFE0;
    }

    func_8017DE88(a0, &guess_g_CameraFollowPos);
}


#include "common.h"

void func_8017DE0C(s32 param_1) {
    if (((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C != 0) {
        *(Blk8_dd58 *)&D_801274E8 = *(Blk8_dd58 *)&guess_g_CameraFollowPos;
        ((Unkstruct_80126948 *)param_1)->unk9C.v0.unk9C += -1;
    }
    func_8017DE88(param_1, &D_801274E8);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017DE88
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

#define SHARED_FN func_8017E020
#define SHARED_SLOT D_8018223C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E05C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


#include "common.h"

/* own tag (this function's own address), NOT func_8017E158's SVEC_8017E158 --
   that name is already bound, later in this TU (src/ov_SC01_074/
   ov_SC01_074_jr_8017BE9C.c), to a DIFFERENT (though layout-identical)
   anonymous struct typedef for func_8017E158's own locals. Two
   `typedef struct {...} NAME;` for the same NAME are two distinct
   anonymous-struct types to cc1 -> "conflicting types for `SVEC_8017E158'"
   once this draft is spliced in at the INCLUDE_ASM site above that
   declaration. func_8017E158's own draft already uses this same
   own-address-tag convention for the identical reason (see its comment).
   Same layout, disjoint name -> no clash either standalone (match_one) or
   in-TU. */

/* K&R-style (unprototyped) extern for func_8017E158: its real definition
   further down this TU declares `SVEC_8017E158 *` params -- a type
   distinct from SVEC_8017E07C above, so a prototyped forward decl here
   would itself conflict with that later definition. An unprototyped
   decl carries no parameter types to conflict with, and the call site
   only ever passes an address in $a0/$a1 -- byte-identical codegen
   either way (cookbook §43/§99). */

void func_8017E07C(s32 param_1) {
    SVEC_8017E07C sv0;
    SVEC_8017E07C sv1;
    SVEC_8017E07C sv2;

    sv0 = D_8019A8B0;
    sv1 = D_8019A8B8;

    if (*(s16 *)(param_1 + 0xFC) == 0) {
        func_8017E158(&sv0, &sv1);
    } else {
        guess_CopyVec3HighHalves(param_1 + 4, (s32 *)&sv2);
        if (sv0.vz > sv2.vz) {
            func_8017E158(&sv0, &sv1);
        } else {
            func_8017E158(&sv0, &sv2);
            func_8017E158(&sv2, &sv1);
        }
    }
}


#include "common.h"

/* identical layout to SVECTOR_8016E7C8 (src/shared/engine_types.h);
   own tag so this draft compiles standalone via match_one (no shared TU). */

void func_8017E158(SVEC_8017E158 *p0, SVEC_8017E158 *p1) {
    /* conform to the sibling TU's canon (`extern void func_8012EF70(s32, s32);`)
       and read the GTE flag through a cast at the call. */

    SVEC_8017E158 prev;
    SVEC_8017E158 cur;
    SVEC_8017E158 lo0;
    SVEC_8017E158 lo1;
    SVEC_8017E158 sv0;
    SVEC_8017E158 sv1;
    SVEC_8017E158 sv2;
    SVEC_8017E158 sv3;
    s32 more;

    more = 1;
    cur = *p0;
    do {
        prev = cur;
        cur.vz += 0x40;
        cur.vy = p0->vy + (p1->vy - p0->vy) * (cur.vz - p0->vz) / (p1->vz - p0->vz);
        if (cur.vz >= p1->vz) {
            cur.vz = p1->vz;
            more = 0;
        }
        lo0 = prev;
        lo0.vy -= 4;
        lo1 = cur;
        lo1.vy -= 4;
        if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv0) & ~0x1000) == 0 &&
            (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv1) & ~0x1000) == 0) {
            lo0 = prev;
            lo0.vy += 4;
            lo1 = cur;
            lo1.vy += 4;
            if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv2) & ~0x1000) == 0 &&
                (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv3) & ~0x1000) == 0) {
                func_8017E3E0(&sv0, &sv1, &sv2, &sv3);
            }
        }
    } while (more);
}






void func_8017E3E0(void *a0, void *a1, void *a2, void *a3)
{

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */

    prim.v[0] = *(SVECTOR_8016E7C8 *)a0;
    prim.v[1] = *(SVECTOR_8016E7C8 *)a1;
    prim.v[2] = *(SVECTOR_8016E7C8 *)a2;
    prim.v[3] = *(SVECTOR_8016E7C8 *)a3;
    prim.unk20.v1.unk0 = D_80182244;
    prim.unk20.v1.unk4 = D_80182248;
    prim.unk20.v1.unk8 = D_8018224C;
    prim.unk20.v1.unkC = D_80182250;
    prim.unk30.v0.rgbc = 0x808080;
    prim.attr = 0;
    prim.clut = 0x50;
    func_80016ED4(&prim);
}

#define SHARED_FN func_8017E4C8
#define SHARED_SLOT D_80182254
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E504(void *a0) {
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 != 0) {
        guess_InitModelObject(v0, (s32)D_80195D14);
        func_8012AD50(a0);
    }
}


#define SHARED_FN func_8017E54C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

s32 func_8017E554(s32 arg0) {
    if (arg0 == 10) {
        return 0x32;
    }
    if (arg0 == 0x488) {
        return 0x89;
    }
    if (arg0 - 900U < 0x6EU) {
        return 0x65;
    }
    if (D_80078EAE == 1) {
        return 0xF;
    }
    return 0x10;
}





