#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_005.h"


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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC02_005:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC02_005 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC02_005:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC02_005 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC02_005:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC02_005 objdump */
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
#define SHARED_SLOT D_801942C0
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017BE9C(s32 arg0, s32 arg1) {
    func_8017BF14(arg0, arg1, 0xC, 0);
}

    void func_8017BEC0(s32 arg0, s32 arg1, s16 arg2) {
        func_8017BF14(arg0, arg1, arg2, 0);
    }

    void func_8017BEE8(void *a0, void *a1, s32 a2, s32 a3) {
        ((void (*)(void *, void *, s32, s32))func_8017BF14)(a0, a1, (s16)a2, (s16)a3);
    }

#define SHARED_FN func_8017BF14
#include "../shared/ov/spawn_actor_6B_with_table.h"
#undef SHARED_FN




void func_8017BF9C(s32 a0, s32 a1) {
    u8 *p;
    s16 i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x6B) {
            ((Unkstruct_801202A0 *)p)->unkD4.p = a0;
            ((Unkstruct_801202A0 *)p)->unkD8.val = a1;
            return;
        }
        p += 0x10C;
    }
}



void func_8017BFF0(s32 a0, s32 a1, s32 a2) {

    u8 *p;
    short i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x6B) {
            ((Unkstruct_801202A0 *)p)->unk70 = a2;
            ((Unkstruct_801202A0 *)p)->unkD4.p = a0;
            ((Unkstruct_801202A0 *)p)->unkD8.val = a1;
            return;
        }
        p += 0x10C;
    }
}



void func_8017C048(void) {

    u8 *p;
    short i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x6B) {
            if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                guess_ZeroMemory(CAST_SIGN(void *, p, 0xCC), 0x38);
            }
            if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                guess_ZeroMemory(CAST_SIGN(void *, p, 0xD0), 0x38);
            }
            guess_FreeActor(p);
            return;
        }
        p += 0x10C;
    }
}

#define SHARED_FN func_8017C0F4
#define SHARED_SLOT D_80194320
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_8017C130
#include "../shared/ov/gauge_init.h"
#undef SHARED_FN

#define SHARED_FN func_8017C41C
#include "../shared/ov/gauge_update.h"
#undef SHARED_FN

void func_8017C8B0(void *a0, void *a1, s32 a2)
{
    SVEC_BEBC corner[4];
    SVEC_BEBC view[4];
    SVEC_BEBC hit[4];
    SVEC_BEBC org;
    SVEC_BEBC eye;
    s16 *rect = (s16 *)a0;
    s32 i;
    s32 x0, y0, x1, y1;
    s16 m;
    s32 d;
    s32 z;
    s16 u, v;
    s32 mnx, mnz, mxx, mxz;

    x0 = rect[0];
    y0 = rect[1];
    x1 = x0 + rect[2];
    y1 = y0 + rect[3];
    m = (rect[2] < rect[3]) ? rect[3] : rect[2];
    d = (s16)(m / 20);
    z = func_800491EC();

    corner[0].vx = x0; corner[0].vy = y0; corner[0].vz = z;
    corner[1].vx = x1; corner[1].vy = y0; corner[1].vz = z;
    corner[2].vx = x0; corner[2].vy = y1; corner[2].vz = z;
    corner[3].vx = x1; corner[3].vy = y1; corner[3].vz = z;

    org.vx = 0;
    org.vy = 0;
    org.vz = 0;
    func_8017CC88((u16 *)&org, &eye);

    for (i = 0; i < 4; i++) {
        func_8017CC88((u16 *)&corner[i], &view[i]);
        if (func_8017CD2C((short *)&eye, (short *)&view[i], (short *)&hit[i], a2)) {
            func_8017CF24((s32)&hit[i], (s32)&corner[i]);
            corner[i].vx = (corner[i].vx < x0 - d) ? (x0 - d)
                : ((corner[i].vx > x1 + d) ? (x1 + d) : corner[i].vx);
            corner[i].vy = (corner[i].vy < y0 - d) ? (y0 - d)
                : ((corner[i].vy > y1 + d) ? (y1 + d) : corner[i].vy);
            func_8017CC88((u16 *)&corner[i], &view[i]);
            func_8017CD2C((short *)&eye, (short *)&view[i], (short *)&hit[i], a2);
        }
    }

    v = (hit[2].vx > hit[3].vx) ? hit[3].vx : hit[2].vx;
    u = (hit[0].vx > hit[1].vx) ? hit[1].vx : hit[0].vx;
    if (u > v) u = v;
    mnx = u;
    if (eye.vx < mnx) mnx = eye.vx;

    v = (hit[2].vz > hit[3].vz) ? hit[3].vz : hit[2].vz;
    u = (hit[0].vz > hit[1].vz) ? hit[1].vz : hit[0].vz;
    if (u > v) u = v;
    mnz = u;
    if (eye.vz < mnz) mnz = eye.vz;

    v = (hit[2].vx < hit[3].vx) ? hit[3].vx : hit[2].vx;
    u = (hit[0].vx < hit[1].vx) ? hit[1].vx : hit[0].vx;
    if (u < v) u = v;
    mxx = u;
    if (mxx < eye.vx) mxx = eye.vx;

    v = (hit[2].vz < hit[3].vz) ? hit[3].vz : hit[2].vz;
    u = (hit[0].vz < hit[1].vz) ? hit[1].vz : hit[0].vz;
    if (u < v) u = v;
    mxz = u;
    if (mxz < eye.vz) mxz = eye.vz;

    ((Unkstruct_8017C8B0_2 *)a1)->x = mnx;
    ((Unkstruct_8017C8B0_2 *)a1)->y = mnz;
    ((Unkstruct_8017C8B0_2 *)a1)->w = mxx - mnx;
    ((Unkstruct_8017C8B0_2 *)a1)->h = mxz - mnz;
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
#define SHARED_FN func_8017CC88
#include "../shared/ov/cls_dc415768c81a.h"
#undef SHARED_FN


int func_8017CD2C(short *param_1, short *param_2, short *param_3, int param_4) {
    s16 i2o;
    int i4o;
    short sVar1; int rx, rz, uVar5;
    i4o = param_2[1];
    i2o = param_1[1]; uVar5 = 0;
    if (i2o >= i4o) {
        rx = param_1[0] - i2o * (param_2[0] - param_1[0]);
        rz = param_1[2] - i2o * (param_2[2] - param_1[2]);
    } else {
        int den;
        int p2x = param_2[0], p2z = param_2[2];
        den = i2o - i4o;
        rx = p2x + i4o * (p2x - param_1[0]) / den;
        rz = p2z + i4o * (p2z - param_1[2]) / den;
    }
    if (rx >= -0x7fff) { i2o = 0x7fff; if (rx < 0x8000) i2o = rx; }
    else i2o = -0x7fff;
    *param_3 = (short)i2o;
    if (rz >= -0x7fff) { i2o = 0x7fff; if (rz < 0x8000) i2o = rz; }
    else i2o = -0x7fff;
    param_3[2] = (short)i2o; param_3[1] = 0; sVar1 = (short)param_4;
    if ((int)*param_3 < *param_1 - param_4) { uVar5 = 0xffffffff; *param_3 = *param_1 - sVar1; }
    if (*param_1 + param_4 < (int)*param_3) { uVar5 = 0xffffffff; *param_3 = *param_1 + sVar1; }
    if ((int)param_3[2] < param_1[2] - param_4) { uVar5 = 0xffffffff; param_3[2] = param_1[2] - sVar1; }
    if (param_1[2] + param_4 < (int)param_3[2]) { uVar5 = 0xffffffff; param_3[2] = param_1[2] + sVar1; }
    return uVar5;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
#define SHARED_FN func_8017CF24
#include "../shared/ov/cls_da26f0d2c5cb.h"
#undef SHARED_FN
