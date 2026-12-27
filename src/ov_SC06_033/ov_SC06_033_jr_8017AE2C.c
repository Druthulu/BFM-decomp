#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_033.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex


#include "../shared/ov/func_8017AE2C.h"

// @class: plumbing
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_8017B0E4.h"



extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC06_033:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC06_033 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC06_033:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC06_033 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC06_033:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC06_033 objdump */
#include "../shared/ov/func_8017B8E8.h"




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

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
#define SHARED_SLOT D_80195214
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
#define SHARED_SLOT D_8019522C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017BEF8(void *a0) {

    s32 node;
    s32 r1, r2, r3;
    s32 w, mag;
    u32 v;
    s32 t;
    s32 vec[3];
    s32 ang32;
    s16 ang;

    node = func_800D21C4((s32)a0, engData_80196FC0, 0x26);
    ((Unkstruct_80126B58 *)a0)->unk20.val = node;
    if (node != 0) {
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk28.s = 0x234;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x1C0;
        CAST_WIDTH(u32, node, 4) |= 0x8000000;
        r1 = rand();
        r2 = rand();
        w = (r1 & 3) << 17;
        mag = ((r2 & 3) << 15) + 0x40000;
        engData_80196FE8 = w + mag;

        v = CAST_SIGN(u32, (s32)a0, 0x2C);
        t = v >> 20;
        vec[0] = t & 0x3FF;
        if (t & 0x200) {
            vec[0] |= 0xFFFFFE00;
        } else {
            vec[0] = t & 0x1FF;
        }

        v = CAST_SIGN(u32, (s32)a0, 0x2C);
        t = v;
        vec[2] = t & 0x3FF;
        if (t & 0x200) {
            vec[2] |= 0xFFFFFE00;
        } else {
            vec[2] = t & 0x1FF;
        }

        ang32 = ratan2(vec[0], vec[2]);
        r3 = rand();
        ang32 = ang32 - 0x1C7;
        ang = ang32 + (r3 & 7) * 113;
        CAST_WIDTH(s16, node, 0x14) = ang;
        func_8001382C(ang, engData_80196FE0, vec);
        ((Unkstruct_80126B58 *)a0)->unk10.val = vec[0];
        ((Unkstruct_80126B58 *)a0)->unk18.val = vec[2];
        ((Unkstruct_80126B58 *)a0)->unk14 = 0xFFFC0000;
        guess_SetWaitTimer_2(a0, (rand() & 7) | 8);
        ((Unkstruct_80126B58 *)a0)->unk2.u += 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}


#define SHARED_FN guess_NextStep_2
#include "../shared/ov/cls_981b4c9251c5.h"
#undef SHARED_FN

#include "../shared/ov/func_8017C0A4.h"

extern void func_800139C8(s32 a0, void *a1, void *a2);

void func_8017C120(param_1)
int param_1;
{
    int addr;
    int tmp;
    int iVar1;
    int cnt;
    s16 *p;
    u16 local[4];

    addr = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    tmp = ((Unkstruct_80126B58 *)param_1)->unk2C.val + 0xE3;
    ((Unkstruct_80126B58 *)param_1)->unk2C.val = tmp;
    iVar1 = rsin(tmp);
    p = &engData_80196FF4;
    if (iVar1 < 0) {
        iVar1 = iVar1 + 0xFF;
    }
    *p = (s16)(iVar1 >> 8);
    func_800139C8(*(short *)(addr + 0x14), p - 2, local);
    ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s = *(u16 *)(param_1 + 0x12) + local[0];
    ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s = *(u16 *)(param_1 + 0x1A) + local[2];
    cnt = ((Unkstruct_80126B58 *)param_1)->unk1C - 1;
    ((Unkstruct_80126B58 *)param_1)->unk1C = cnt;
    if (cnt == -1) {
        guess_SetWaitTimer_2(param_1, 0x10);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = ((Unkstruct_80126B58 *)param_1)->unk2.u + 1;
    }
}

#include "../shared/ov/func_8017C1DC.h"


