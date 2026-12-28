#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_004.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC02_004:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC02_004 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC02_004:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC02_004 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC02_004:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC02_004 objdump */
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
#define SHARED_SLOT D_801816BC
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

#include "common.h"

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

void func_8017D468(void) {
    func_80174E9C((s32)&D_801919B0);
    D_80126950 = 0x1F4;
}

#define SHARED_FN func_8017D49C
#define SHARED_SLOT D_80181718
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017D4D8
#define SHARED_SLOT func_8017D670
#include "../shared/ov/func_8016EDEC_slot_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D528
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D54C
#define SHARED_SLOT D_80181720
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_8017D588(s32 param_1) {
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_8017D804, 0x1000000);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    ((Dst *)param_1)->unk28 = 10;
    return 0;
}

#define SHARED_FN func_8017D5D4
#include "../shared/ov/cls_6a968000882a.h"
#undef SHARED_FN

#define SHARED_FN func_8017D650
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D670
#define SHARED_SLOT D_8018172C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D6AC
#include "../shared/ov/cls_5894bc5cb9d9.h"
#undef SHARED_FN




#define SHARED_FN func_8017D6C4
#include "../shared/ov/cls_3577f9b1c213.h"
#undef SHARED_FN

void func_8017D6F0(s32 param_1) {
    Blk8 buf10;
    Blk8 buf18;

    buf10 = D_80194F04;
    buf18 = D_80194F0C;

    if (((s32 (*)(s32, s32))func_801724EC)(param_1, (s32)&buf18)) {
        if (func_80172664((s32 *)param_1) == 0) {
            ((Unkstruct_80126B58 *)param_1)->unkAC.u = 0x40;
            ((Unkstruct_80126B58 *)param_1)->unkAA.u = 0x40;
        }
    }
    if (func_80171D78(param_1, (s32)&buf10)) {
        ((Unkstruct_80126B58 *)param_1)->unk204.s = 0x20;
        ((Unkstruct_80126B58 *)param_1)->unk214.u += 1;
    }
}

void func_8017D7B4(a0)
void *a0;
{
    s32 v0 = *(s32 *)((u8 *)a0 + 0x204) - 1;
    *(s32 *)((u8 *)a0 + 0x204) = v0;
    if (v0 == -1) {
        func_800D1724((s32)&D_801816EC);
        ((void (*)(void *))func_8016F0E4)(a0);
    }
}

#define SHARED_FN func_8017D804
#define SHARED_SLOT D_8018173C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D840
#include "../shared/multi/cls_0e3d12a08721.h"
#undef SHARED_FN

#define SHARED_FN func_8017D854
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D874
#define SHARED_SLOT D_801817F8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D8B0(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unkC.i.hi.s > (*(s16 *)&guess_g_PlayerPosZ)) {
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2 += 1;
        func_8013C9C4(&D_801817E0);
        guess_RequestSound(0x4e8, 0);
    }
}

void func_8017D910(void *a0) {
    s32 var_s0;
    for (var_s0 = 0; var_s0 < ((Unkstruct_801202A0 *)a0)->unk1C; var_s0++) {
        func_8017D9C4(a0);
    }
    func_8017D9C4(a0);
    func_8017D9C4(a0);
    ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk1C >> 1;
    if (((Unkstruct_801202A0 *)a0)->unk1C == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 += 1;
    }
}

    void func_8017D99C(s32 *a0) {
        if (*(s16 *)((char *)a0 + 0xe) < *(s16 *)&guess_g_PlayerPosZ) {
            *(s16 *)((char *)a0 + 0x2) = 0;
        }
    }

void func_8017D9C4(void *a0)
{
    u8 *var_s0;
    u8 *var_s1;

    var_s1 = a0;
    var_s0 = func_8012913C(5);
    if (var_s0 != NULL) {
        ((Unkstruct_8011DB30 *)var_s0)->unk4.i.hi.u = *(u16 *)(var_s1 + 6);
        ((Unkstruct_8011DB30 *)var_s0)->unk8.i.hi.u = *(u16 *)(var_s1 + 0xA);
        ((Unkstruct_8011DB30 *)var_s0)->unkC.i.hi.u = *(u16 *)(var_s1 + 0xE);
        ((Unkstruct_8011DB30 *)var_s0)->unk2C.i.hi.u = rand() & 3;
    }
}

void func_8017DA30(s32 a0) {
    register s32 ent __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 sub;
    s32 hw;
    u32 r;

    ent = a0;
    sub = *(s32 *)((u8 *)ent + 0x20);
    if (*(s16 *)((u8 *)ent + 0x2E) != 0) {
        func_8001CC3C(sub, (s32)D_800D387C, 0, 0);
        ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk27.u = 0x9C;
        ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = 0x4000;
        ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = 0x4000;
        CAST_WIDTH(s32, (u8 *)sub, 4) |= 0x50000040;
        guess_StartPairSequence(sub, (s32)((u8 *)ent + 0x24), (s32)D_800D3888);
        hw = 0x2C;
    } else {
        register s32 q __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
        s32 p;
        s32 e;
        func_8001CC3C(sub, (s32)D_801817A4, 0, 0);
        q = sub;
        p = (s32)((u8 *)ent + 0x24);
        e = (s32)D_801817B0;
        __asm__ __volatile__("" : "=r"(q), "=r"(p), "=r"(e) : "0"(q), "1"(p), "2"(e));  // !FAKE: launder — REFUSED launder with 3 outputs (P36 rung B t8_tus2) wall:sched1-argcopy-hoist
        ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk27.u = 0x33;
        guess_StartPairSequence(q, p, e);
        hw = 0x1C;
    }
    *(u16 *)((u8 *)ent + 0x1A) = hw;
    r = rand();
    *(s16 *)((u8 *)ent + 0x12) = (r & 0x3F) - 0x20;
    *(u16 *)((u8 *)ent + 0x16) = 0x20 - ((r >> 4) & 0x3F);
    *(u16 *)((u8 *)ent + 2) += 1;
}


void func_8017DB2C(s32 a0) {
    s32 ret;
    u16 vecA[4];
    u16 vecB[4];

    ret = guess_StepPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, (s32 *)(a0 + 0x24));
    if (ret != 0) {
        func_801292C8((u8 *)a0);
    } else {
        if (CAST_SIGN(s16, a0, 0x2E) != 0) {
            guess_AddVelocityToPos((S800D22E4 *)a0);
            CAST_WIDTH(s32, a0, 0x10) -= CAST_WIDTH(s32, a0, 0x10) >> 3;
            ((Unkstruct_8011DB30 *)a0)->unk14.val.s += -0x4000;
            CAST_WIDTH(s32, a0, 0x18) -= CAST_WIDTH(s32, a0, 0x18) >> 3;
        } else {
            vecA[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
            vecA[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
            vecA[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
            guess_AddVelocityToPos((S800D22E4 *)a0);
            vecB[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
            vecB[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
            vecB[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
            ret = func_80135168(0, vecA, vecB);
            if (ret != 0) {
                ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u = vecB[0];
                ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u = vecB[1];
                ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u = vecB[2];
                ((Unkstruct_8011DB30 *)a0)->unk14.val.s = -(((Unkstruct_8011DB30 *)a0)->unk14.val.s >> 1);
            }
            ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x1C000;
        }
    }
}

#define SHARED_FN func_8017DC54
#define SHARED_SLOT D_80181804
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN





