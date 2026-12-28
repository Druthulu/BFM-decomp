#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_023.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern u8 D_80126B5C;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex


#include "../shared/ov/func_8017AE2C.h"

// @class: plumbing
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_8017B0E4.h"

#include "../shared/ov/func_8017B1D8.h"


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


#include "../shared/ov/func_8017B238.h"



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_023:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_023 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_023:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_023 objdump */
#include "../shared/ov/func_8017B490.h"


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




#include "../shared/ov/func_8017B614.h"




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX


#include "../shared/ov/func_8017B7A8.h"

#include "../shared/ov/func_8017B824.h"



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

#include "../shared/ov/func_8017B880.h"


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&engData_801A56EC), src[8..15] -> (*(S8_8017B8E8 *)&engData_801A56E4) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_023:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_023 objdump */
#include "../shared/ov/func_8017B8E8.h"




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX


#include "../shared/ov/func_8017B940.h"



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */


#include "../shared/ov/func_8017BA3C.h"


// @class: struct
// @unstuck(P36): none — MATCH (65 ins)
#include "common.h"




#include "../shared/ov/func_8017BB34.h"




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0


#include "../shared/ov/func_8017BC38.h"




// @class: plumbing
// @unstuck(P36): none — MATCH (expected); short-typed global increment + signed compare, store-2 on overflow

#include "../shared/ov/func_8017BCA0.h"




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

#include "../shared/ov/func_8017BCF4.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)


extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

#include "../shared/ov/func_8017BD50.h"

#define SHARED_FN func_8017BE60
#define SHARED_SLOT D_801828C8
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017BE9C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEA4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEAC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEB4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEBC
#define SHARED_SLOT func_8017C294
#define SHARED_SLOT_B func_8017C338
#define SHARED_SLOT_C func_8017C530
#include "../shared/ov/screen_rect_to_ground_rect.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017C294
#include "../shared/ov/cls_dc415768c81a.h"
#undef SHARED_FN


#define SHARED_FN func_8017C338
#include "../shared/ov/line_meets_y0_near.h"
#undef SHARED_FN


#define SHARED_FN func_8017C530
#include "../shared/ov/cls_da26f0d2c5cb.h"
#undef SHARED_FN

















#define SHARED_FN func_8017C59C
#define SHARED_SLOT engData_801A5780
#define SHARED_SLOT_B func_8017BEBC
#include "../shared/ov/draw_map_cells.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D468
#define SHARED_SLOT D_801828FC
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D4A4
#define SHARED_SLOT func_8017D670
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D4E8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D50C
#define SHARED_SLOT D_80182904
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D548
#define SHARED_SLOT func_8017D698
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D588
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D604
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D624
#include "../shared/ov/cls_2a44159def9d.h"
#undef SHARED_FN

#define SHARED_FN func_8017D670
#define SHARED_SLOT D_80182910
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D698
#define SHARED_SLOT D_8018291C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D6C0
#define SHARED_SLOT D_80182930
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D6E8(void) {
    func_8016F250();
}

#define SHARED_FN func_8017D708
#define SHARED_SLOT D_801829DC
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D744(s32 *a0) {
    ((void (*)(s32 *))func_80171990)(a0);
    func_8017D774((s32)a0);
}

/* $v0 at exit: result of func_80171A04 or result of func_80171A10; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC03_023 objdump */
s32 func_8017D774(s32 param)
{
    if (((s32 (*)(s32))func_800D0EC4)(param) != 0) {
        ((void (*)(s32))func_80171A04)(param);
    } else {
        ((void (*)(s32))func_80171A10)(param);
    }
}

#define SHARED_FN func_8017D7BC
#define SHARED_SLOT D_801829E4
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D7F8(s32 a0) {
    ((void (*)(void))func_80171990)();
    ((void (*)(s32))func_8017D828)(a0);
}


void func_8017D828_c(s32 param_1) __asm__("func_8017D828");

void func_8017D828_c(s32 param_1)
{
    func_800D0F0C(func_800D0EC4(), 0x4D);
    func_800291A0(0xCC, 0xF);
    func_80029514(0x3C);
    guess_SetGameFlag(0xE6, 1);
    func_80171928(param_1);
}

#define SHARED_FN func_8017D884
#define SHARED_SLOT D_801829CC
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D8AC
#include "../shared/ov/cls_2e1be8624a8c.h"
#undef SHARED_FN

void func_8017D8CC(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_8012695C = 0x5dc;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DB48, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DB48(((u8 *)guess_g_MainCamera));
}

void func_8017D964(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1F4;
    D_8012695C = 0x258;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DB48, 1);
}

#define SHARED_FN func_8017D9DC
#include "../shared/ov/cls_5a538d39fe55.h"
#undef SHARED_FN

void func_8017DA54(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x1F4;
    D_8012695C = 0x258;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0x40;
    guess_SetMainCameraHandler((s32)func_8017DB48, 1);
}

#define SHARED_FN func_8017DAD0
#include "../shared/ov/cls_5a538d39fe55.h"
#undef SHARED_FN

#define SHARED_FN func_8017DB48
#define SHARED_SLOT D_801829EC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DB84(void)
{
  int new_var;
  ((s32 (*)(s32, s32))func_8017DBC4)(((long long) new_var) & 0xFFFFFFFFFFFFFFFFu, 0);
  new_var = 0x178000;
}

    void func_8017DBA4(s32 arg0) {
        func_8017DBC4(arg0, 1);
    }


/* Local address-suffixed clones of the PSX MATRIX/SVECTOR layouts (cookbook: match_one's isolated
 * compile only has -Iinclude, so "../shared/engine_core.h" can't resolve from its scratch dir --
 * the host TU already includes engine_core.h and therefore already has the real MATRIX/SVECTOR in
 * scope; these local names exist ONLY to let this file compile standalone under match_one and carry
 * zero risk of colliding with the host's globals at integration time). Layout: m[3][3] (18B) + 2B
 * pad + t[3] s32 (12B) = 0x20; vx/vy/vz/pad s16 = 8B. */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017DBC4(int param_1, short *param_2) {
    MATRIX_8017DBC4 m1;
    SVECTOR_8017DBC4 svec_in;
    SVECTOR_8017DBC4 svec_out;
    unsigned char t;

    if (param_2 == 0 && (guess_GetPadPressed(&guess_g_PlayerActor) & 3)) {
        t = (*(unsigned char *)(param_1 + 5) + 1) & 1;
        *(unsigned char *)(param_1 + 5) = t;
        *(int *)(param_1 + 0x14) = D_801829F4[t];
    }

    *(int *)(param_1 + 0x8)  = (short)guess_EaseToward((int)*(short *)(param_1 + 0x8),  (int)*(short *)(param_1 + 0xC),  4);
    *(int *)(param_1 + 0x10) = (short)guess_EaseToward((int)*(short *)(param_1 + 0x10), (int)*(short *)(param_1 + 0x14), 4);
    *(short *)(param_1 + 0x18) = func_80012ABC((int)*(short *)(param_1 + 0x18), (int)*(short *)(param_1 + 0x20), 4);
    *(short *)(param_1 + 0x1A) = func_80012ABC((int)*(short *)(param_1 + 0x1A), (int)*(short *)(param_1 + 0x22), 4);
    *(short *)(param_1 + 0x1C) = func_80012ABC((int)*(short *)(param_1 + 0x1C), (int)*(short *)(param_1 + 0x24), 4);
    *(short *)(param_1 + 0x28) = guess_EaseToward((int)*(short *)(param_1 + 0x28), (int)*(short *)(param_1 + 0x2E), 0x10);
    *(short *)(param_1 + 0x2A) = guess_EaseToward((int)*(short *)(param_1 + 0x2A), (int)*(short *)(param_1 + 0x30), 0x10);
    *(short *)(param_1 + 0x2C) = guess_EaseToward((int)*(short *)(param_1 + 0x2C), (int)*(short *)(param_1 + 0x32), 0x10);

    {
    short *p_D_80126940 = &guess_g_CameraFollowPos;
    *(int *)(param_1 + 0x48) = (int)*(short *)(param_1 + 0x28) + (int)*p_D_80126940;
    *(int *)(param_1 + 0x4C) = (int)*(short *)(param_1 + 0x2A) + (int)D_80126942;
    *(int *)(param_1 + 0x50) = (int)*(short *)(param_1 + 0x2C) + (int)D_80126944;
    RotMatrixZYX(param_1 + 0x18, (int)&m1);

    m1.t[0] = *(short *)(param_1 + 0x28) + *p_D_80126940;
    m1.t[1] = *(short *)(param_1 + 0x2A) + D_80126942;
    m1.t[2] = *(short *)(param_1 + 0x2C) + D_80126944;
    }
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(int *)(param_1 + 0x10);
    ((void (*)(int, int, int))guess_RotTransSVWithMatrix)((int)&m1, (int)&svec_in, (int)&svec_out);

    *(int *)(param_1 + 0x3C) = (int)svec_out.vx;
    *(int *)(param_1 + 0x40) = (int)svec_out.vy;
    *(int *)(param_1 + 0x44) = (int)svec_out.vz;
}

#define SHARED_FN func_8017DDBC
#define SHARED_SLOT D_80182A64
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017DDF8
#include "../shared/ov/cls_ccdec2e8d845.h"
#undef SHARED_FN




#define SHARED_FN func_8017DECC
#include "../shared/ov/cls_0ea294e0983a.h"
#undef SHARED_FN

void func_8017DF1C(s32 a0) {
    u16 tag = ((Unkstruct_801202A0 *)a0)->unk2;

    if (tag != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk76 < 0x3d4) {
            D_80182ADC[((Unkstruct_801202A0 *)a0)->extD.kSC03_023_8017DF1C.unk102]();
        } else {
            D_80182AC4[tag]();
        }
    } else {
        D_80182AC4[0]();
    }
}


void func_8017DFA0(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unkAA = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s = 0x1800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1C.s = 0x1800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = 0x100;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
    ((Unkstruct_801202A0 *)a0)->unk98 = 0;
    guess_RequestSound(0x526, 0);
}


void func_8017E014(s32 a0)
{
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0: {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = v0;
        if (v0 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
        }
        break;
    }
    case 1: {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = v0;
        if ((v0 & 2) != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1600;
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1600;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x400;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1800;
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1800;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x100;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C == 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFFEF;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1000;
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            guess_ClearVelocityAndSetGravity(a0);
        }
        break;
    }
    case 2:
        if (func_8012CBCC(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk76 = CAST_SIGN(u16, a0, 0x76) - 0xA;
            ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFFEF;
            ((Unkstruct_801202A0 *)a0)->unk98 = 1;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8810;
            ((Unkstruct_801202A0 *)a0)->unk1C = 1;
            ((Unkstruct_801202A0 *)a0)->unkB4 &= ~1;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 2;
            if (((Unkstruct_801202A0 *)a0)->unk76 < 0x370) {
                ((Unkstruct_801202A0 *)a0)->unk76 = 0x2BC;
            }
        }
        break;
    }
}

#define SHARED_FN func_8017E1F4
#define SHARED_SLOT D_80182B04
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E230(void *a0)
{
    void *s0;

    if (--((Unkstruct_801202A0 *)a0)->unk70 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() & 0xF) - 7;
        *(s16 *)((s32)a0 + 0x16) -= rand() & 0xF;
        *(s16 *)((s32)a0 + 0x16) -= 8;
        CAST_SIGN(s16, (s32)a0, 0x1A) -= rand() & 0xF;
        if (rand() & 1) {
            guess_StartActorSequence((s32)a0, &D_80182BAC);
        } else {
            guess_StartActorSequence((s32)a0, &D_80182BD4);
        }
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        if (rand() % 3 == 0) {
            guess_RequestSound(0x532, 0);
        }
    } else if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        if (rand() & 1) {
            guess_StartActorSequence((s32)a0, &D_80182BFC);
        } else {
            guess_StartActorSequence((s32)a0, &D_80182C24);
        }
    }
}

#define SHARED_FN func_8017E36C
#define SHARED_SLOT D_80182C3C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E3A8(s32 a0) {
    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_80182A08)) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unkB4 = 1;
        guess_StartActorSequence(s0, &engData_8017EF34);
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((Unkstruct_801202A0 *)s0)->unkBC = (s32)&D_80182A3C;
        ((Unkstruct_801202A0 *)s0)->unk75 = 0;
    }
}


extern volatile s32 D_801270C8;
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E414(s32 arg0) {
    s32 *pa;

    pa = (s32 *) &guess_g_PlayerActor;
    if (D_801270C8 == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C &= ~0x1000;
        return;
    }
    if (guess_g_PlayerModelPtr->head.unk10.w.unk12.s == 0x800) {
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C |= 0x1000;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C &= ~0x1000;
    }
    if (arg0 == ((Unkstruct_80126B58 *)pa)->unk170) {
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C &= ~0x1000;
        func_8017D6C0();
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        CAST_ALIAS(s32, arg0, 0x1C) = 0x28;
        ((Unkstruct_801202A0 *)D_801270C8)->unk2 = 4;
        CAST_ALIAS(s32, (s8 *)D_801270C8, 0x1C) = 0x14;
        guess_StartActorSequence(D_801270C8, &D_801932E8);
        guess_SpawnActor(0x88, 0, arg0);
        guess_RequestSound(0x529, 0);
        ((Unkstruct_801202A0 *)arg0)->unk84 = 0;
    }
}

void func_8017E524(s32 *a0) {
    s16 v;
    s32 *s0;

    v = CAST_SIGN(u16, (s32)a0, 0x84) + 1;
    ((Unkstruct_801202A0 *)a0)->unk84 = v;
    if (v >= 0x10) {
        guess_RequestSound(0x529, 0);
        ((Unkstruct_801202A0 *)a0)->unk84 = 0;
    }
    if (--((Unkstruct_801202A0 *)a0)->unk1C == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        func_8017D6E8();
        guess_SetGameFlag(0x8F, 1);
    }
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += 2;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u ^= 2;
    s0 = (s32 *)guess_SpawnActorType1C((s32)a0, 1);
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u -= 0x20;
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u += rand() & 0x3F;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u -= rand() & 0x1F;
    }
}


#define SHARED_FN func_8017E60C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
extern s32 D_801270C8;

void func_8017E614(s32 a0) {
    register s32 ok __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority

    if (guess_InitActorModel(a0, (s32)&D_80182A84) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4 = 0x4000;
    ((Unkstruct_801202A0 *)a0)->unkC4 = 3;
    ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_80182A3C;

    ok = guess_GetGameVarByte(0xCC);
    ok &= 0xFF;
    if (ok == 0xE) {
        ok = 1;
    } else {
        ok = 0;
    }

    if ((ok & 0xFF) == 0) {
        guess_FreeActor((void *)a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_023_8017DF1C.unk102 = 0;
        func_80143970(a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        guess_ClearVelocityAndSetGravity(a0);
        guess_StartActorSequence(a0, D_80193608);
        CAST_WIDTH(s32, a0, 4) = aD80126B5C_w;
        CAST_ALIAS(u16, a0, 6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - 0x40;
        CAST_WIDTH(s32, a0, 0xC) = D_80126B64;
        CAST_WIDTH(s16, a0, 0xDC) = -0x40;
        D_801270C8 = a0;
    }
}

void func_8017E70C(s32 param_1) {
    s32 v;

    if (CAST_SIGN(s16, param_1, 0xE) >= 0x2FC) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0x400;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0x800;
    guess_SetVelocityXZFromLocal(param_1, (s32)D_80182AB8);
    v = func_8012CBCC(param_1);
    if (v & 0x6000) {
        *(s16 *)(param_1 + 0x16) = -4;
    }
    if (v & 0x8000) {
        *(s16 *)(param_1 + 0x16) = -0xA;
    }
}

void func_8017E79C(s32 a0) {
    s32 v;

    if (CAST_SIGN(s16, a0, 6) < -0xA9) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        guess_StartActorSequence(a0, D_801933C0);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0xF;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0x400;
    guess_SetVelocityXZFromLocal(a0, (s32)D_80182AB8);
    v = func_8012CBCC(a0);
    if (v & 0x6000) {
        *(s16 *)(a0 + 0x16) = -4;
    }
    if (v & 0x8000) {
        *(s16 *)(a0 + 0x16) = -0xA;
    }
}

void func_8017E834(s32 a0) {
    s32 s0;
    s32 v1;
    s32 ret, ret2;
    u8 flag;

    ret = func_8012BA10(a0, 4);
    s0 = a0;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u + ret;

    ret2 = ((Unkstruct_801202A0 *)s0)->unk1C - 1;
    ((Unkstruct_801202A0 *)s0)->unk1C = ret2;
    if (ret2 == 0) {
        flag = *(u8 *)(s0 + 0xFF) ^ 1;
        *(u8 *)(s0 + 0xFF) = flag;
        if (flag != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C = 5;
            guess_StartActorSequence(s0, D_80193390);
            guess_RequestSound(0x525, 0);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk1C = 0xF;
            guess_StartActorSequence(s0, D_801933C0);
        }
    }
}

void func_8017E8E4(s32 a0) {
    s32 s0;
    s32 v1;

    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u - 3;
    v1 = ((Unkstruct_801202A0 *)s0)->unk1C - 1;
    ((Unkstruct_801202A0 *)s0)->unk1C = v1;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u + 1;
    if (v1 == 0) {
        guess_StartActorSequence(a0, D_801933C0);
        ((Unkstruct_801202A0 *)s0)->unk2 = 5;
    }
}

void func_8017E948(s32 a0) {
    if ((guess_GetGameVarByte(0xCC) & 0xFF) == 0xF) {
        *(s16 *)(a0 + 0x76) = 500;
    }
}


extern s32 D_801270C8;

void func_8017E988(s32 param_1) {
    guess_StartActorSequence(param_1, &D_80193608);
    if ((CAST_SIGN(s16, param_1, 6) - CAST_WIDTH(s16, param_1, 0xDC)) < -0x60) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0xC00;
    } else if ((CAST_SIGN(s16, param_1, 6) - CAST_WIDTH(s16, param_1, 0xDC)) >= 0x61) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0x400;
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0;
    }
    ((Unkstruct_801202A0 *)param_1)->unk84 = 0xA;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC03_023_8017DF1C.unk102 = 1;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0;
    if ((guess_GetGameVarByte(0xCC) & 0xFF) != 0xF) {
        func_800291A0(0xCC, 1);
    }
    D_801270C8 = 0;
}

void func_8017EA40(s32 s0) {
    s32 v1;
    s32 a0;

    v1 = CAST_SIGN(s16, s0, 6) - CAST_WIDTH(s16, s0, 0xDC);
    if (v1 < -0x60) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0xC00;
    } else if (v1 >= 0x61) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0x400;
    } else {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_023_8017DF1C.unk102 = 2;
    }
    guess_SetVelocityXZFromLocal(s0, (s32)D_80182AB8);
    a0 = func_8012CBCC(s0);
    if (a0 & 0x6000) {
        *(s16 *)(s0 + 0x16) = -4;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u -= 4;
    }
    if (a0 & 0x8000) {
        *(s16 *)(s0 + 0x16) = -8;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u -= 8;
    }
    if (--((Unkstruct_801202A0 *)s0)->unk84 == 0) {
        guess_RequestSound(0x526, 0);
        ((Unkstruct_801202A0 *)s0)->unk84 = 0xA;
    }
}

void func_8017EB2C(s32 a0) {
    s32 s0;
    s32 p;
    u16 flag;
    s16 t;

    s0 = a0;
    p = ((Unkstruct_801202A0 *)s0)->unk20.p;
    flag = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = (flag & 0x800) ? (flag + 0x80) : (flag - 0x80);

    guess_SetVelocityXZFromLocal(s0, (s32)D_80182AB8);
    a0 = func_8012CBCC(s0);
    if (a0 & 0x6000) {
        *(s16 *)(s0 + 0x16) = -4;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u -= 4;
    }
    if (a0 & 0x8000) {
        CAST_WIDTH(s32, s0, 0x4) += CAST_WIDTH(s32, s0, 0x10);
        CAST_WIDTH(s32, s0, 0xC) += CAST_WIDTH(s32, s0, 0x18);
    }
    if (CAST_SIGN(s16, s0, 0xE) - *(s16 *)(s0 + 0xDE) < -0x320) {
        guess_FreeActor((void *)s0);
    } else {
        t = CAST_SIGN(u16, s0, 0x84) - 1;
        ((Unkstruct_801202A0 *)s0)->unk84 = t;
        if (t == 0) {
            guess_RequestSound(0x526, 0);
            ((Unkstruct_801202A0 *)s0)->unk84 = 10;
        }
    }
}

void func_8017EC30(s32 a0)
{
    if ((guess_GetPlayerControlScript() == 0) && (func_8012BD14(a0) < 0x401)) {
        func_8017D884();
        *(s16 *)(a0 + 2) = 2;
    }
}

void func_8017EC84(s32 a0) {
    if ((guess_GetGameVarByte(0xCC) & 0xFF) >= 0xFU) {
        guess_FreeActor((void *)a0);
    }
}

    void func_8017ECC8(void *a0) {
        s32 v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
        } else {
            ((void (*)(s32, u8 *))guess_InitModelObjectKind3)(v0, D_80182AE8);
            ((void (*)(void *, u8 *))guess_StartActorSequence)(a0, ((u8 *)&D_80182AF4));
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        }
    }

void func_8017ED30(s32 a0)
{
    s32 s0;

    s0 = a0;
    func_8012CBCC(a0);
    if (((u16)(((Unkstruct_801202A0 *)s0)->unk4.i.hi.u + 0x300) >= 0x601U) ||
        (CAST_SIGN(s16, s0, 0xA) < -0x400) ||
        ((u16)(((Unkstruct_801202A0 *)s0)->unkC.i.hi.u + 0x100) >= 0x701U)) {
        guess_FreeActor((void *)s0);
    }
}

void func_8017EDAC(void *a0)
{
    void *s0;
    s32 v0;

    s0 = a0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {

        guess_InitModelObjectKind3(v0, (s32)&D_80182B10);
        if (rand() & 1) {
            guess_StartActorSequence((s32)s0, &D_80182BFC);
        } else {
            guess_StartActorSequence((s32)s0, &D_80182C24);
        }
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = 0x2000;

        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s0 + 0x20))->head.unk2C.u |= 0x10;
    }
}


s32 func_8017EE74(void) {
        return 0xC;
    }

#define SHARED_FN func_8017EE7C
#include "../shared/ov/cls_9dbe668f97c6.h"
#undef SHARED_FN




