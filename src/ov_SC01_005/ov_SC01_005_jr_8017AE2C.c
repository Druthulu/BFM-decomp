#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_005.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC01_005:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC01_005 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC01_005:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC01_005 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC01_005:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC01_005 objdump */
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
#define SHARED_SLOT D_80185D90
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017BE9C(void) {
    func_80174684(&func_8017BEC4);
}




#define SHARED_FN func_8017BEC4
#define SHARED_SLOT D_80185E08
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017BF00(s32 *a0) {
    func_8014706C(a0);
    func_801553A8(a0);
    func_80155440(a0);
    guess_SetAnim((s32)a0, 0x26);
    guess_SetTexAnim((s32)a0, 0x1E);
    CAST_NONSTRUCT(s16, (u8 *)(CAST_SIGN(s32 *, (u8 *)a0, 0x20)), 0x10) = 0xFE9;
    ((Unkstruct_80126B58 *)a0)->unk208.val = 0;
    func_80171A1C((u8 *)a0);
    func_8017BF70(a0);
}


#define SHARED_FN func_8017BF70
#include "../shared/ov/cls_4f6b64907be7.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017BFEC
#include "../shared/ov/cls_1fb2571d8e19.h"
#undef SHARED_FN


#define SHARED_FN func_8017C048
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_8017C050(void) {
        func_80174684(&func_8017C078);
    }




#define SHARED_FN func_8017C078
#define SHARED_SLOT D_80185E18
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017C0B4
#include "../shared/ov/cls_c58457435f69.h"
#undef SHARED_FN


#define SHARED_FN func_8017C120
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_8017C128(void) {
        func_80174684(&func_8017C150);
    }




#define SHARED_FN func_8017C150
#define SHARED_SLOT D_80185E20
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_8017C18C(s32 *a0) {
    func_8014706C(a0);
    guess_SetAnimScript(a0, (s32)D_80185D9C);
    CAST_NONSTRUCT(s16, (u8 *)(CAST_SIGN(s32 *, (u8 *)a0, 0x20)), 0x10) = 0xC00;
    guess_PlaySoundUnlessSkipped(0xA05);
    func_80171A1C((u8 *)a0);
    func_8017C1E8(a0);
}


#define SHARED_FN func_8017C1E8
#include "../shared/ov/cls_72bf44a01e74.h"
#undef SHARED_FN


#define SHARED_FN func_8017C238
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_8017C240(void) {
        func_80174684((void *)func_8017C268);
    }




#define SHARED_FN func_8017C268
#define SHARED_SLOT D_80185E2C
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017C2A4(void *a0) {
    func_8014706C(a0);
    guess_SetAnim((s32)a0, 0x24);
    guess_SetTexAnim((s32)a0, 0x1D);
    func_80171A1C((u8 *)a0);
    KR_AS(void, func_8017C338)((s32)a0);
}

#define SHARED_FN func_8017C2F4
#include "../shared/ov/cls_07b82d6f5540.h"
#undef SHARED_FN


#define SHARED_FN func_8017C338
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

