#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_116.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s16 engData_801A5840;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &engData_801A5840;

    switch (g[0]) {
    case 0:
    default:
        return;
    case 1:
        g[1] = (u16)g[1] - 1;
        if (g[1] <= 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u = (u16)g[2];
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), g[2], 6);
            ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u + r;
        }
        return;
    case 2:
        guess_SetForwardVelocity(pv, (s32)g[4] << 8);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        break;
    case 3:
        if (g[1] != 0) {
            if (g[5] != 0) {
                void *p = (void *)(pv + 4);
                if ((s16)func_80012A60(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12),
                                       (s16)guess_YawToPoint(p, &g[6])) < 0x100) {
                    g[1] = 0;
                }
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
                    guess_YawToPoint(p, &engData_801A584C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &engData_801A5840+0xC == &engData_801A584C; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&engData_801A5840 + 0xC)) < 0x101) {
                    engData_801A5840 = 0;
                    engData_801A5842 = 0;
                }
            }
            {
                s32 t = guess_YawToPoint((void *)(pv + 4), &g[6]);
                s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), t, g[3]);
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u + r;
            }
            g[1] = (u16)g[1] - 1;
            if (g[1] > 0) {
                return;
            }
            g[1] = 0;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
            guess_YawToPoint((void *)(pv + 4), &engData_801A584C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&engData_801A5840 + 0xC)) < 0x101) {
            engData_801A5840 = 0;
            engData_801A5842 = 0;
        }
        return;
    case 4:
        guess_ApplyAccelAndVelocity(pv);
    }
    g[1] = (u16)g[1] - 1;
    if (g[1] > 0) {
        return;
    }
reset_both:
    g[0] = 0;
    g[1] = 0;
    return;
}

// @class: plumbing
// @unstuck(P36): none — MATCH


void func_8017B0E4(int param_1, int param_2)
{

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)engData_801A56EC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)engData_801A56EE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)engData_801A56F0, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)engData_801A56E4, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)engData_801A56E6, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)engData_801A56E8, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    func_8012A418();
    engData_801A5870 = 0;
    engData_801A5674 = 0;
    engData_801A56F4 = guess_g_PlayerPosX;
    engData_801A56F6 = guess_g_PlayerPosY;
    engData_801A56F8 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 engData_80182548[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &engData_80182548[((u32)param_2) * 0x10];
        a2addr = (s32)&engData_80182548[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &engData_801A56EC;
        s16 *p78C = &engData_801A56E4;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        engData_801A5870 = 1;
        engData_801A5674 = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_116:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_116 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 engData_801A5694;
    extern u16 engData_80182548;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&engData_801A5694;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = engData_801A569C;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&engData_80182548)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&engData_80182548)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&engData_801A56EC) = loc0;
    (*(SV4_8017B368 *)&engData_801A56E4) = loc1;
    engData_801A5870 = 1;
    engData_801A5674 = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_116:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_116 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 engData_801A5694;
    extern u16 engData_80182548;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&engData_801A5694;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = engData_801A569C;
    } else {
        s32 ax = (s32)&((Pair16 *)&engData_80182548)[n].x;
        s32 ay = (s32)&((Pair16 *)&engData_80182548)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&engData_801A56EC) = loc0;
    (*(SV4_8017B368 *)&engData_801A56E4) = loc1;
    engData_801A5870 = 1;
    engData_801A5674 = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&engData_801A56EC).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&engData_801A56EC).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&engData_801A56EC).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&engData_801A56E4).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&engData_801A56E4).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&engData_801A56E4).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 engData_80182548[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &engData_80182548[((u32)param_2) * 0x10];
        a2addr = (s32)&engData_80182548[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&engData_801A56EC = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&engData_801A56E4 = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    engData_801A5870 = 1;
    engData_801A5674 = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&engData_801A56EC)->vx;
    guess_g_MainCameraRefPointY = engData_801A56EE;
    guess_g_MainCameraRefPointZ = engData_801A56F0;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&engData_801A56E4)->vx;
    guess_g_MainCameraViewPointY = engData_801A56E6;
    guess_g_MainCameraViewPointZ = engData_801A56E8;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    engData_801A5674 = 0;
    engData_801A56EC = (s16) guess_g_StoredRefPointX;
    engData_801A56EE = (s16) guess_g_StoredRefPointY;
    engData_801A56F0 = (s16) guess_g_StoredRefPointZ;
    engData_801A56E4 = (s16) guess_g_StoredViewPointX;
    engData_801A56E6 = (s16) guess_g_StoredViewPointY;
    engData_801A56E8 = (s16) guess_g_StoredViewPointZ;
}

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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_116:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_116 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&engData_801A56EC) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&engData_801A56E4) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8  D_8012694C;

void func_8017B940(void *arg0)
{
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&engData_801A56F4);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&engData_801A56F6);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&engData_801A56F8);
    (engData_801A56FC[0]) = buf[0];
    (engData_801A56FE[0]) = buf[1];
    (engData_801A5700[0]) = buf[2];
    engData_801A56EC = guess_g_StoredRefPointX + buf[0];
    engData_801A5674 = 0;
    engData_801A56EE = guess_g_StoredRefPointY + buf[1];
    engData_801A56F0 = guess_g_StoredRefPointZ + buf[2];
    engData_801A56E4 = guess_g_StoredViewPointX + buf[0];
    engData_801A56E6 = guess_g_StoredViewPointY + buf[1];
    engData_801A56E8 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 engData_801A5694;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> engData_801A569C) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    engData_801A5694 = svec;

    v0.vx = -((Unkstruct_8017BB34 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BB34 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BB34 *)param_2)->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&v1, &buf1, &buf2);
    engData_801A569C = buf1;
}


// @class: struct
// @unstuck(P36): none — MATCH (65 ins)
#include "common.h"




void func_8017BB34(s32 param_1, s32 param_2)
{
    SV4_8017BB34 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX_8017BB34 mtx;           /* sp+0x18 : MATRIX, t[] at sp+0x2c */
    SV4_8017BB34 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4_8017BB34 svec;          /* sp+0x40 */
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&engData_801A569C)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&engData_801A5694) = svec;

    v0.vx = -((Unkstruct_8017BB34 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BB34 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BB34 *)param_2)->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&v1, &buf1, &buf2);
    (*(SV4_8017BB34*)&engData_801A569C) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*engData_801A56BC[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = engData_801A56BC;
    do {
        if (*p != (void (*)(int))0) {
            (*p)(param_1);
        }
        i = i + 1;
        p = p + 1;
    } while (i < 10);
    return;
}




// @class: plumbing
// @unstuck(P36): none — MATCH (expected); short-typed global increment + signed compare, store-2 on overflow

void func_8017BCA0(int param_1) {
    func_8017B0E4(param_1, 0xC);
    engData_801A5674 = engData_801A5674 + 1;
    if (engData_801A5674 >= 0x1F) {
        engData_801A5870 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    engData_801A5674 = engData_801A5674 + 1;
    if (0x18 < engData_801A5674) {
        guess_BlendToPresetCamera();
        engData_801A5870 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*engData_801A56B8)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    engData_801A5674 = engData_801A5674 + 1;
    if (engData_801A5674 >= 0x19) {
        if (engData_801A56B8 != 0) {
            (*engData_801A56B8)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + engData_801A56FC[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + engData_801A56FE[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + engData_801A5700[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + engData_801A56FC[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + engData_801A56FE[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + engData_801A5700[0];
            guess_BlendToPresetCamera();
        }
        engData_801A5870 = 0;
    }
}

#define SHARED_FN func_8017BE60
#define SHARED_SLOT D_80186290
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

void func_8017BEBC(s32 arg0)
{

    MTX mtx;
    s32 lim;

    lim = func_800491EC() + ((Unkstruct_8017BEBC_7 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);
    func_8017BF14(arg0, lim);
}


#include "common.h"
#include "../shared/engine_types.h"

/* ===========================================================================
 * func_8017BF14 -- 4,763 ins, ov_SC03_116 (behemoth #4).   *** MATCH ***
 *
 * STATUS (2026-07-25, session 20 round 2, gcc-2.7.2 pinned triple):
 *   python3 tools/match_one.py func_8017BF14 --c <this file> \
 *     --asm-subdir asm/ov_SC03_116/nonmatchings/ov_SC03_116_jr_8017AE2C
 *   -> MATCH (4763 ins)  func_8017BF14      [reproduced 3x, private work dirs]
 *      LENGTH EXACT | OPCODE HISTOGRAM EXACT (L1 = 0) | STACK FRAME EXACT
 *      (all 127 slots at the target's offsets, frame 0x360)
 *      masked index-wise diff: 0 / 4763 mismatched.
 *   `match_one` is the CANDIDATE gate.  The whole-binary SHA1 arbiter (G3/P9)
 *   is run by the coordinator and is the only thing that makes this final.
 *
 *   Round 1 closed at 45/4763 mismatched.  Round 2 took 45 -> 37 -> 33 -> 21
 *   -> 11 -> 3 -> 2 -> 0.  See scratch:giants/s19_bf14_report2.md.
 *
 * WHAT IT IS
 *   The *four*-light-box variant of the volumetric-light renderer whose
 *   3-box sibling func_8017D960 (3,338 ins, ov_SC03_090) is MATCHED, and whose
 *   unlit ancestor func_8017BEBC (ov_SC03_099) is MATCHED.  Same family, same
 *   skeleton; this is the biggest member.
 *
 *   Signature: func_8017BF14(s32 arg0, s32 lim).  Unlike every other member of
 *   the family this one is a LEAF -- 0 callees.  The 3-call prologue
 *   (func_800491EC / func_800547D8 / func_80052E38) of the siblings is gone;
 *   `lim` arrives as arg1 (spilled to 0xB0).  That is why the frame has no
 *   0x10 argument area (tmpxy[] starts at sp+0x00) and no $ra save.
 *
 *   Per part (stride 0x14, outer loop): build the 8-corner AABB in box[],
 *   rtpt/rtpt + rtps/rtps -> sxy[8], stszotz -> g.otz, reject on
 *   `lim >= g.otz`, then screen-space bbox reject on X (-0xA0..0xA1) and
 *   Y (-0x6E..0x6F).
 *   Per prim (stride 0xC, inner loop): rtpt the 3 vertices, stflg mask
 *   0x7F85E000, nclip, stopz > 0, then a 4-way range tree on `code = w & 7`
 *   that keeps ONLY codes 6,7 (tri) and 2,3 (quad); 0,1,4,5 fall through to
 *   the loop tail.
 *   Per drawn poly: screen bbox reject, then each vertex is tested against
 *   FOUR axis-aligned light boxes (flags f0..f3), and if any is lit a
 *   0x00..0x80 attenuation per active box is computed, summed, biased +0x10
 *   and clamped to 0x80 -> a grey gouraud vertex colour.
 *     lit   -> POLY_GT3 (0x28, tag 0x34000000, OT 0x9000000)
 *              POLY_GT4 (0x34, tag 0x3C000000, OT 0xC000000)
 *     unlit -> POLY_FT3 (0x20, OT 0x7000000) / POLY_FT4 (0x28, OT 0x9000000)
 *              with rgbc = (tp[0] & 0xFF000000) | 0x101010   <-- NOT black,
 *              unlike func_8017D960 where the unlit colour is plain black.
 *
 * THE FOUR LIGHT BOXES  (stride 0x1C, {s32 enable; u16 cx,cy,cz; s32 range})
 *   engData_801A57C0 / D_80197C44 / D_80197C60 / D_80197C7C.
 *   Falloff geometry differs from the 3-box sibling: RLO = R - 0x200 (not
 *   -0x80) and the ramp is ((R - d) / 4) (not (R - d)), so the 0x80 ceiling is
 *   reached over a 0x200-wide band instead of 0x80.  The `/ 4` is a SIGNED
 *   divide -- `bgez / addiu 3 / sra 2` -- not a shift.
 *
 * FIVE ORIGINAL-SOURCE COPY-PASTE ARTEFACTS, all byte-proven
 *   The 4th light box was bolted onto a copy of the 3-box source BY HAND and
 *   the hand edit was incomplete in five places.  Each was read off the target
 *   and each removed a measured delta.
 *   (1) `r3lo = r2 - 0x200;` -- box 3's low radius is derived from box 2's
 *       RANGE VARIABLE, not from its own D_80197C88.  Proven by the target's
 *       `addiu $t6, $s0, -0x200` reusing the register that box 2's `lw` filled;
 *       spelling it `D_80197C6C - 0x200` re-loads the global (+2 ins).
 *   (2) Only SIX of the eight radius variables are zero-initialised
 *       (r0,r1,r2,r0lo,r1lo,r2lo) -- r3/r3lo are left uninitialised, exactly
 *       the init list the 3-box version needed.
 *   (3) The ATTEN body is written out LONGHAND 7 times (3 tri vertices +
 *       4 quad vertices).  When box 3 was bolted on, the `R` of the z- and
 *       y-axis KILL tests was left as r2 in three of those copies:
 *         tri v0: z and y use r2   tri v2: z uses r2   all others use r3.
 *       Proven by the 24 `sll $v0,$s0,16` sites: 3 per group in box 2 plus
 *       exactly three extra at idx 1471, 1504 (tri v0) and 2178 (tri v2).
 *   (4) In the QUAD lit arm only, rgb2 and rgb3 take their `<< 16` term from
 *       c1, not from c2/c3.  Proven by the target CSE-ing ONE
 *       `sll $a0, $a0, 16` and re-using $a0 for all three stores.
 *   (5) *** ROUND 2 *** In the QUAD arm's VERTEX-1 group only, the box-3
 *       ATTEN's Y-axis `else if` branch accumulates into a2v instead of a3v,
 *       while that same test's KILL branch still says a3v.  Modelled by the
 *       ATTEN3W macro below (`AW` = the y-else destination).  Byte-proof:
 *         idx 3875  addu $a2,$zero,$zero   kill branch -> a3v ($a2)  [agreed]
 *         idx 3889  sra  $a3,$s2,7         else branch -> a2v ($a3)  [was the
 *                                          last structural residual]
 *       Costs zero instructions; the four other quad/tri sites are NOT like
 *       this (each was measured -- putting the artefact anywhere else is +2).
 *
 * FRAME (0x360, leaf -- no $ra, no argument area)
 *   0x000 tmpxy[4] | 0x010 box[8] | 0x050 sxy[8] |
 *   0x090 g{otz,flag,opz,sz0..sz3} | 0x0B0 lim | 0x0B8 j | 0x0C0 i |
 *   0x0C8 vd | 0x0D0 ot | 0x0D8 pkt | 0x0E0 f2 | 0x0E8 f3 |
 *   0x0F0/0x0F8/0x100 x3,z3,y3 | 0x108 prim | 0x110 nprim | 0x118 vtx |
 *   0x120 nparts | 0x128 part | 0x130..0x1D0 lo/hi bounds (21 s16 slots) |
 *   0x1D8..0x230 cx0..cz3 (12) | 0x238 r0 | 0x240 r1lo | 0x248 r2lo |
 *   0x250 r3lo | 0x288..0x2D0 the LICM-hoisted sign-extended bounds |
 *   0x328/0x330 spilled vertex coords | 0x338..0x358 s0-s7,fp.
 *   *** THE SLOT ORDER IS THE DECLARATION-ORDER ORACLE (see L5). ***
 *
 * ---------------------------------------------------------------------------
 * ROUND-1 LEVERS (kept; measured effect is byte-identical %, anchored)
 *
 * L1  `cb = (tp[0] & 0xFF000000) | 0x101010;` in both UNLIT arms.
 * L2  box-3 ATTEN kill-register per copy (artefact 3) + `r3lo = r2 - 0x200`
 *     (artefact 1).  89.15% -> 96.96% shape; killed sra+11 / sll+9.
 * L3  quad-lit rgb2/rgb3 use `c1 << 16` (artefact 4).  Killed the last sll+2.
 * L4  [SUPERSEDED BY R3] `s32 c0..c3` declared inside the two CULL blocks.
 * L5  `s32 f0, f1, f2, f3;` MOVED TO IMMEDIATELY AFTER `u8 *pkt;`.
 *     Spilled pseudos get stack slots in PSEUDO-NUMBER order and pseudo
 *     numbers are handed out in DECLARATION order, so the target's stack
 *     layout is a direct read-out of its declaration order.  After this one
 *     move ALL 127 stack slots agree with the target exactly.
 * L6  `u32 rgbw;` per emit arm.
 * L7  RC-15 zero-byte ref dial on `mny`, first statement of the TRI cull
 *     block -- flips my->$a3 / mny->$a2 to the target's grant.
 * L8  `cb` 2-statement accumulator [SUPERSEDED BY R2]; quad-lit rgb word as a
 *     3-statement accumulator [kept for rgb0/rgb1, SUPERSEDED for rgb2/rgb3
 *     by R5].
 * L9  FOUR REGISTER PINS: va->$t2, w->$a1, f0->$s3, c1->$a0.
 *     Round 2 removed va and w (see R4); f0 and c1 REMAIN and are both
 *     load-bearing.  This function has NO `jal`, so Sec.74's caller-saved
 *     pin-spanning-a-call hazard cannot arise -- that is why pins are usable
 *     on this family member and were a trap on the others.
 *
 * ---------------------------------------------------------------------------
 * ROUND-2 LEVERS -- 45 -> 0.  Metric is `match_one` MISMATCH COUNT (length is
 * exact throughout, so the raw count is honest).  Every number is measured.
 *
 * THE ONE MECHANISM BEHIND R1/R2/R4/R7.  A `register __asm__` pin makes the
 * variable a HARD REG in the RTL from the start.  When a 1-death local temp is
 * produced from, or consumed into, that hard reg, local-alloc.c's
 * `combine_regs` takes its hard-register branch (local-alloc.c:1795-1820) and
 * records the pinned register in `qty_phys_sugg` for the temp's quantity --
 * UNCONDITIONALLY, there is no death guard on that path.  The temp then lands
 * in the pinned register and the operation is done IN PLACE.  The target,
 * whose variable is an ordinary pseudo (reg_qty == -1 for anything crossing a
 * block), never gets that suggestion and keeps the temp in $v0/$v1.
 * Three independent cures, all used here:
 *   (i)  give the temp a NAMED variable with >1 death, so local-alloc.c:472
 *        (`reg_basic_block >= 0 && reg_n_deaths == 1`) refuses it a quantity
 *        and combine_regs bails at its very first test          -> R1
 *   (ii) drop the pin, if the pin is not load-bearing            -> R4
 *   (iii) keep the pinned value LIVE past the temp, so that
 *        find_free_reg cannot honour the suggestion              -> R7
 *
 * R1  `CLAMP80S` -- the four-way attenuation sum gets its own named variable
 *     `sv`, used at BOTH c1 sites (2 deaths).  Cure (i).       45 -> 37
 *     Target: `addu $v0,..; addu $v0,..; addu $v0,..; addiu <c>,$v0,0x10`.
 *     Without it the whole chain is tied into the pinned c1 ($a0).
 *     Only the two c1 sites: `sv` on all 7 sites collapses the frame (-64).
 * R2  UNLIT arms store `cb | 0x101010` as an expression instead of doing
 *     `cb |= 0x101010` in place.  `cb` is a function-scope global allocno, so
 *     the in-place form writes $a1; the expression form is a 1-death local
 *     that combine_regs ties to the DYING constant register $v1, which is
 *     what the target does.                                     37 -> 33
 * R3  *** `s32 c0, c1, c2, c3;` AT FUNCTION SCOPE, not per cull block. ***
 *     Read straight off the two MATCHED relatives (func_8017D960 line 310,
 *     func_8017F510 line 338), and confirmed by the target itself: its TRI
 *     grants (c0=$t4, c1=$a0, c2=$t2) are IDENTICAL to its QUAD grants, which
 *     is only possible if both arms share one set of allocnos.  Per-cull-block
 *     scope splits them into two independent allocno sets and the TRI set
 *     drifts.                                                   33 -> 21
 *     Declaration POSITION is neutral (5 anchors swept, all 21).
 *     NOTE this REVERSES round-1's L4.  L4 was correct on the round-1 base --
 *     it was supplying the extra local allocno that spills r1lo -- but R1+R2
 *     supply that pressure now, and the c1 pin does the rest.
 * R4  DROP the `va->$t2` and `w->$a1` pins.  With c0..c3 at function scope
 *     they are no longer load-bearing, and they were the sole cause of the
 *     prim-word producer ties (`andi`/`srl` written straight into $t2/$a1).
 *     Cure (ii).                                    21 -> 17 -> 13 (pair)
 *     Round 1 measured these as worth 4%; that was true of the round-1 base
 *     and is FALSE here.  Base-dependence, not a contradiction.
 * R5  QUAD lit rgb2/rgb3 revert to the SINGLE-EXPRESSION form (rgb0/rgb1 keep
 *     the 3-statement accumulator).  The intermediates then become 1-death
 *     local temps that alternate $v0/$v1, which is what lets the target's
 *     store of the previous rgb word sit one slot LATER.        21 -> 11
 *     Doing it to all four, or to rgb0/rgb1 only, is worse (23 / 21).
 * R6  Artefact 5 -- `ATTEN3W(a3v, a2v, ...)` at the QUAD vertex-1 site.  3 -> 2
 * R7  RC-15 zero-byte ref `__asm__ __volatile__ ("" :: "r" (c1));` placed
 *     immediately after the TRI arm's rgb1 store.  Cure (iii): it keeps the
 *     pinned c1 ($a0) live past `c1 << 16`, so find_free_reg cannot honour
 *     combine_regs' $a0 suggestion and the shift goes to $v0.       2 -> 0
 *     The c1 pin CANNOT simply be removed: it is what spills r1lo (dropping
 *     it, or moving it to any other colour, costs -64 length).  Measured.
 *
 * SCHEDULER ATTRIBUTION (Sec.76 primitive, run in round 2, never run before on
 * this function).  Compiled with -fno-schedule-insns, with
 * -fno-schedule-insns2, and with both.  The store/shift transposition at
 * idx 4643-4652 kept MY source order under all three.  It was therefore never
 * a `sched.c` decision: the ordering is a CONSEQUENCE of the register grant
 * (a 3-statement accumulator pins the value in one register, so no scheduler
 * could hoist the next `or` above the `sw`).  R5 fixed it by changing the
 * grant, exactly as Sec.78 predicts.
 * =========================================================================== */













/* ---- the two gouraud-textured packet layouts this function emits ---------- */
                                      /* 0x28 */

                                      /* 0x34 */


/* ---- the four light-volume descriptors (stride 0x1C) --------------------- */
extern s32 D_80197C34;

/* ---- the box-containment test for one vertex against one light box ------- */
#define BOXTEST(F, X, Y, Z, LX, HX, LY, HY, LZ, HZ) \
    if ((LX) < (X) && (X) < (HX) && (LY) < (Y) && (Y) < (HY) && (LZ) < (Z) && (Z) < (HZ)) F = 1

/* ---- the separable per-axis falloff, visited in x, z, y order ------------ */
#define ATTEN(A, F, X, Y, Z, CX, CY, CZ, R, RLO)                        \
    A = 0;                                                              \
    if (F) {                                                            \
        d = (X) - (CX);   if (d < 0) d = (CX) - (X);                    \
        if (d < (R)) { A = 0x80; if (d >= (RLO)) A = ((R) - d) / 4; }   \
        d = (Z) - (CZ);   if (d < 0) d = (CZ) - (Z);                    \
        if ((R) < d) A = 0;                                             \
        else if ((RLO) < d) A = (A * (((R) - d) / 4)) >> 7;             \
        d = (Y) - (CY);   if (d < 0) d = (CY) - (Y);                    \
        if ((R) < d) A = 0;                                             \
        else if ((RLO) < d) A = (A * (((R) - d) / 4)) >> 7;             \
    }

#define ATTEN3W(A, AW, F, X, Y, Z, CX, CY, CZ, R, RLO, RZ, RY)          \
    A = 0;                                                              \
    if (F) {                                                            \
        d = (X) - (CX);   if (d < 0) d = (CX) - (X);                    \
        if (d < (R)) { A = 0x80; if (d >= (RLO)) A = ((R) - d) / 4; }   \
        d = (Z) - (CZ);   if (d < 0) d = (CZ) - (Z);                    \
        if ((RZ) < d) A = 0;                                            \
        else if ((RLO) < d) A = (A * (((R) - d) / 4)) >> 7;             \
        d = (Y) - (CY);   if (d < 0) d = (CY) - (Y);                    \
        if ((RY) < d) A = 0;                                            \
        else if ((RLO) < d) AW = (A * (((R) - d) / 4)) >> 7;            \
    }

#define ATTEN3(A, F, X, Y, Z, CX, CY, CZ, R, RLO, RZ, RY)               \
    A = 0;                                                              \
    if (F) {                                                            \
        d = (X) - (CX);   if (d < 0) d = (CX) - (X);                    \
        if (d < (R)) { A = 0x80; if (d >= (RLO)) A = ((R) - d) / 4; }   \
        d = (Z) - (CZ);   if (d < 0) d = (CZ) - (Z);                    \
        if ((RZ) < d) A = 0;                                            \
        else if ((RLO) < d) A = (A * (((R) - d) / 4)) >> 7;             \
        d = (Y) - (CY);   if (d < 0) d = (CY) - (Y);                    \
        if ((RY) < d) A = 0;                                            \
        else if ((RLO) < d) A = (A * (((R) - d) / 4)) >> 7;             \
    }

#define CLAMP80(C, A0, A1, A2, A3)  C = (A0) + (A1) + (A2) + (A3) + 0x10; if ((C) > 0x80) C = 0x80
#define CLAMP80S(C, A0, A1, A2, A3)  sv = (A0) + (A1) + (A2) + (A3); C = sv + 0x10; if ((C) > 0x80) C = 0x80


void func_8017BF14(s32 arg0, s32 lim)
{

    extern u8 *D_800A5E60;

    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 j;
    u32 i;
    u8 *vd;
    u32 ot;
    u8 *pkt;
    register s32 f0 __asm__("$19");  // !FAKE: pin $19 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    s32 f1, f2, f3;
    s16 x3, z3, y3;
    Blk12 *prim;
    u32 nprim;
    u8 *vtx;
    s32 nparts;
    Part *part;
    s16 lo0x, hi0x, lo0y, hi0y, lo0z, hi0z;
    s16 lo1x, hi1x, lo1y, hi1y, lo1z, hi1z;
    s16 lo2x, hi2x, lo2y, hi2y, lo2z, hi2z;
    s16 lo3x, hi3x, lo3y, hi3y, lo3z, hi3z;
    s16 cx0, cy0, cz0, cx1, cy1, cz1, cx2, cy2, cz2, cx3, cy3, cz3;
    s16 r0;
    s16 r1;
    s16 r2;
    s16 r3;
    s16 r0lo;
    s16 r1lo;
    s16 r2lo;
    s16 r3lo;
    u8 *va, *vb, *vc;
    u32 w;
    s32 code;
    u32 vw, vzw;
    u32 wx, wy, wz;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;
    u8 *base;
    s16 x0, y0, z0, x1, y1, z1, x2, y2, z2;
    s32 a0v, a1v, a2v, a3v;
    register s32 c1 __asm__("$4"); s32 c0, c2, c3;  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    s32 d;
    u32 *tp;
    u32 uvw;
    u32 cb;
    s32 sv;

    base = ((u8 *)guess_g_RenderWork);

    r2lo = 0;
    r1lo = 0;
    r0lo = 0;
    r2 = 0;
    r1 = 0;
    r0 = 0;

    if (engData_801A57C0[0].f0) {
        cx0 = D_80197C2C;
        cy0 = D_80197C2E;
        r0lo = D_80197C34 - 0x200;
        r0 = D_80197C34;
        cz0 = D_80197C30;
    } else {
        cz0 = 0x6000;
        cy0 = 0x6000;
        cx0 = 0x6000;
    }
    if (D_80197C44) {
        cx1 = D_80197C48;
        cy1 = D_80197C4A;
        r1 = D_80197C50;
        r1lo = D_80197C50 - 0x200;
        cz1 = D_80197C4C;
    } else {
        cz1 = 0x6000;
        cy1 = 0x6000;
        cx1 = 0x6000;
    }
    if (D_80197C60) {
        cx2 = D_80197C64;
        cy2 = D_80197C66;
        r2 = D_80197C6C;
        r2lo = D_80197C6C - 0x200;
        cz2 = D_80197C68;
    } else {
        cz2 = 0x6000;
        cy2 = 0x6000;
        cx2 = 0x6000;
    }
    if (D_80197C7C) {
        cx3 = D_80197C80;
        cy3 = D_80197C82;
        r3lo = r2 - 0x200;
        r3 = D_80197C88;
        cz3 = D_80197C84;
    } else {
        cz3 = 0x6000;
        cy3 = 0x6000;
        cx3 = 0x6000;
    }

    lo0x = cx0 - r0;  hi0x = cx0 + r0;
    lo0y = cy0 - r0;  hi0y = cy0 + r0;
    lo0z = cz0 - r0;  hi0z = cz0 + r0;
    lo1x = cx1 - r1;  hi1x = cx1 + r1;
    lo1y = cy1 - r1;  hi1y = cy1 + r1;
    lo1z = cz1 - r1;  hi1z = cz1 + r1;
    lo2x = cx2 - r2;  hi2x = cx2 + r2;
    lo2y = cy2 - r2;  hi2y = cy2 + r2;
    lo2z = cz2 - r2;  hi2z = cz2 + r2;
    lo3x = cx3 - r3;  hi3x = cx3 + r3;
    lo3y = cy3 - r3;  hi3y = cy3 + r3;
    lo3z = cz3 - r3;  hi3z = cz3 + r3;

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017BEBC_7 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017BEBC_7 *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[(((Unkstruct_8012956C *)base)->unkA3D2) << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;
        box[4].vx = mn; box[4].vy = my;
        box[5].vx = mx; box[5].vy = my;
        box[6].vx = mn; box[6].vy = my;
        box[7].vx = mx; box[7].vy = my;
        wy = wz >> 16;
        box[0].vz = wz;
        box[1].vz = wz;
        box[4].vz = wz;
        box[5].vz = wz;
        box[2].vz = wy;
        box[3].vz = wy;
        box[6].vz = wy;
        box[7].vz = wy;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            xa32 = sxy[0].vx;
            xb32 = sxy[1].vx;
            if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
            t32 = sxy[2].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            t32 = sxy[3].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            xa32 = sxy[4].vx;
            xb32 = sxy[5].vx;
            if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
            t32 = sxy[6].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            t32 = sxy[7].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            mnc = xmn1;
            if (xmn2 < xmn1) mnc = xmn2;
            mxc = xmx1;
            if (mxc < xmx2) mxc = xmx2;
            if ((s16)mxc >= -0xA0 && (s16)mnc < 0xA1) {
                xa32 = sxy[0].vy;
                xb32 = sxy[1].vy;
                if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
                t32 = sxy[2].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                t32 = sxy[3].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                xa32 = sxy[4].vy;
                xb32 = sxy[5].vy;
                if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
                t32 = sxy[6].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                t32 = sxy[7].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                mnc = xmn1;
                if (xmn2 < xmn1) mnc = xmn2;
                mxc = xmx1;
                if (mxc < xmx2) mxc = xmx2;
                if ((s16)mxc >= -0x6E && (s16)mnc < 0x6F) {
                    nprim = part->nprim;
                    prim = (Blk12 *)part->unk10.v0.prim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vc = vtx + (w & 0xFFFF);
                        w = w >> 16;
                        gte_ldv3(va, vb, vc);
                        gte_rtpt();
                        gte_stflg(&g.flag);
                        if (!(g.flag & 0x7F85E000)) {
                            gte_nclip();
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 6:
                                case 7:
                                    /* ---------------- TRI (FT3 / GT3) ---------------- */
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (tmpxy[0].vx > tmpxy[1].vx) { mx = tmpxy[0].vx; mn = tmpxy[1].vx; }
                                    else { mn = tmpxy[0].vx; mx = tmpxy[1].vx; }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (tmpxy[0].vy > tmpxy[1].vy) { my = tmpxy[0].vy; mny = tmpxy[1].vy; }
                                        else { mny = tmpxy[0].vy; my = tmpxy[1].vy; }
                                        if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                        else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za, zb;
                                            __asm__ __volatile__ ("" :: "r" (mny));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref
                                            if (g.sz0 > g.sz1) { za = g.sz0; if (za < g.sz2) za = g.sz2; }
                                            else { za = g.sz1; if (za < g.sz2) za = g.sz2; }
                                            g.opz = za;

                                            f3 = 0; f2 = 0; f1 = 0; f0 = 0;

                                            vw = *(u32 *)va;
                                            vzw = *(u32 *)(va + 4);
                                            x0 = vw; y0 = vw >> 16; z0 = vzw;
                                            BOXTEST(f0, x0, y0, z0, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                            BOXTEST(f1, x0, y0, z0, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                            BOXTEST(f2, x0, y0, z0, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                            BOXTEST(f3, x0, y0, z0, lo3x, hi3x, lo3y, hi3y, lo3z, hi3z);
                                            vw = *(u32 *)vb;
                                            vzw = *(u32 *)(vb + 4);
                                            x1 = vw; y1 = vw >> 16; z1 = vzw;
                                            BOXTEST(f0, x1, y1, z1, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                            BOXTEST(f1, x1, y1, z1, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                            BOXTEST(f2, x1, y1, z1, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                            BOXTEST(f3, x1, y1, z1, lo3x, hi3x, lo3y, hi3y, lo3z, hi3z);
                                            vw = *(u32 *)vc;
                                            vzw = *(u32 *)(vc + 4);
                                            x2 = vw; y2 = vw >> 16; z2 = vzw;
                                            BOXTEST(f0, x2, y2, z2, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                            BOXTEST(f1, x2, y2, z2, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                            BOXTEST(f2, x2, y2, z2, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                            BOXTEST(f3, x2, y2, z2, lo3x, hi3x, lo3y, hi3y, lo3z, hi3z);

                                            if (f0 | f1 | f2 | f3) {
                                            u32 *otp;
                                            u32 rgbw;
                                                ATTEN(a0v, f0, x0, y0, z0, cx0, cy0, cz0, r0, r0lo);
                                                ATTEN(a1v, f1, x0, y0, z0, cx1, cy1, cz1, r1, r1lo);
                                                ATTEN(a2v, f2, x0, y0, z0, cx2, cy2, cz2, r2, r2lo);
                                                ATTEN3(a3v, f3, x0, y0, z0, cx3, cy3, cz3, r3, r3lo, r2, r2);
                                                CLAMP80(c0, a0v, a1v, a2v, a3v);
                                                ATTEN(a0v, f0, x1, y1, z1, cx0, cy0, cz0, r0, r0lo);
                                                ATTEN(a1v, f1, x1, y1, z1, cx1, cy1, cz1, r1, r1lo);
                                                ATTEN(a2v, f2, x1, y1, z1, cx2, cy2, cz2, r2, r2lo);
                                                ATTEN3(a3v, f3, x1, y1, z1, cx3, cy3, cz3, r3, r3lo, r3, r3);
                                                CLAMP80S(c1, a0v, a1v, a2v, a3v);
                                                ATTEN(a0v, f0, x2, y2, z2, cx0, cy0, cz0, r0, r0lo);
                                                ATTEN(a1v, f1, x2, y2, z2, cx1, cy1, cz1, r1, r1lo);
                                                ATTEN(a2v, f2, x2, y2, z2, cx2, cy2, cz2, r2, r2lo);
                                                ATTEN3(a3v, f3, x2, y2, z2, cx3, cy3, cz3, r3, r3lo, r2, r3);
                                                CLAMP80(c2, a0v, a1v, a2v, a3v);

                                                *(u32 *)&((PolyGT3 *)pkt)->unk8.v0.unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((PolyGT3 *)pkt)->unk14.v0.unk14.v0.x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((PolyGT3 *)pkt)->unk20.v0.unk20.v0.x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                cb = 0x34000000;
                                                rgbw = (c0 | cb) | (c0 << 8) | (c0 << 16);
                                                ((PolyGT3 *)pkt)->unk4.v0.rgb0 = rgbw;
                                                rgbw = (c1 | cb) | (c1 << 8) | (c1 << 16);
                                                ((PolyGT3 *)pkt)->unk10.v0.rgb1 = rgbw;
                                                __asm__ __volatile__ ("" :: "r" (c1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-copy-pref
                                                rgbw = (c2 | cb) | (c2 << 8) | (c2 << 16);
                                                ((PolyGT3 *)pkt)->unk1C.v0.rgb2 = rgbw;
                                                ((PolyGT3 *)pkt)->unkC.v0.unkC.v0.uv0 = tp[1];
                                                ((PolyGT3 *)pkt)->unk18.v0.unk18.v0.uv1 = tp[2];
                                                ((PolyGT3 *)pkt)->unk24.v0.uv2 = tp[3];
                                                otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x28;
                                            } else {
                                            u32 *otp;
                                            u32 rgbw;
                                                *(u32 *)&((PolyFT3 *)pkt)->unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((PolyFT3 *)pkt)->unk10.v0.x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((PolyFT3 *)pkt)->unk18.v0.x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                cb = tp[0] & 0xFF000000;
                                                ((PolyFT3 *)pkt)->unk4.v0.rgbc = cb | 0x101010;
                                                ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                                ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                                ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                                otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x20;
                                            }
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    /* ---------------- QUAD (FT4 / GT4) ---------------- */
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) { mx = tmpxy[0].vx; mn = tmpxy[1].vx; }
                                    else { mn = tmpxy[0].vx; mx = tmpxy[1].vx; }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) { my = tmpxy[0].vy; mny = tmpxy[1].vy; }
                                    else { mny = tmpxy[0].vy; my = tmpxy[1].vy; }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((POLY_FT4 *)pkt)->x3);
                                        if (((POLY_FT4 *)pkt)->x3 < mn) mn = ((POLY_FT4 *)pkt)->x3;
                                        else if (mx < ((POLY_FT4 *)pkt)->x3) mx = ((POLY_FT4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_FT4 *)pkt)->y3 < mny) mny = ((POLY_FT4 *)pkt)->y3;
                                            else if (my < ((POLY_FT4 *)pkt)->y3) my = ((POLY_FT4 *)pkt)->y3;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za, zb;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;

                                                f3 = 0; f2 = 0; f1 = 0; f0 = 0;

                                                vw = *(u32 *)va;
                                                vzw = *(u32 *)(va + 4);
                                                x0 = vw; y0 = vw >> 16; z0 = vzw;
                                                BOXTEST(f0, x0, y0, z0, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                                BOXTEST(f1, x0, y0, z0, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                                BOXTEST(f2, x0, y0, z0, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                                BOXTEST(f3, x0, y0, z0, lo3x, hi3x, lo3y, hi3y, lo3z, hi3z);
                                                vw = *(u32 *)vb;
                                                vzw = *(u32 *)(vb + 4);
                                                x1 = vw; y1 = vw >> 16; z1 = vzw;
                                                BOXTEST(f0, x1, y1, z1, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                                BOXTEST(f1, x1, y1, z1, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                                BOXTEST(f2, x1, y1, z1, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                                BOXTEST(f3, x1, y1, z1, lo3x, hi3x, lo3y, hi3y, lo3z, hi3z);
                                                vw = *(u32 *)vc;
                                                vzw = *(u32 *)(vc + 4);
                                                x2 = vw; y2 = vw >> 16; z2 = vzw;
                                                BOXTEST(f0, x2, y2, z2, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                                BOXTEST(f1, x2, y2, z2, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                                BOXTEST(f2, x2, y2, z2, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                                BOXTEST(f3, x2, y2, z2, lo3x, hi3x, lo3y, hi3y, lo3z, hi3z);
                                                vw = *(u32 *)vd;
                                                vzw = *(u32 *)(vd + 4);
                                                x3 = vw; y3 = vw >> 16; z3 = vzw;
                                                BOXTEST(f0, x3, y3, z3, lo0x, hi0x, lo0y, hi0y, lo0z, hi0z);
                                                BOXTEST(f1, x3, y3, z3, lo1x, hi1x, lo1y, hi1y, lo1z, hi1z);
                                                BOXTEST(f2, x3, y3, z3, lo2x, hi2x, lo2y, hi2y, lo2z, hi2z);
                                                BOXTEST(f3, x3, y3, z3, lo3x, hi3x, lo3y, hi3y, lo3z, hi3z);

                                                if (f0 | f1 | f2 | f3) {
                                                u32 *otp;
                                                u32 rgbw;
                                                    ATTEN(a0v, f0, x0, y0, z0, cx0, cy0, cz0, r0, r0lo);
                                                    ATTEN(a1v, f1, x0, y0, z0, cx1, cy1, cz1, r1, r1lo);
                                                    ATTEN(a2v, f2, x0, y0, z0, cx2, cy2, cz2, r2, r2lo);
                                                    ATTEN3(a3v, f3, x0, y0, z0, cx3, cy3, cz3, r3, r3lo, r3, r3);
                                                    CLAMP80(c0, a0v, a1v, a2v, a3v);
                                                    ATTEN(a0v, f0, x1, y1, z1, cx0, cy0, cz0, r0, r0lo);
                                                    ATTEN(a1v, f1, x1, y1, z1, cx1, cy1, cz1, r1, r1lo);
                                                    ATTEN(a2v, f2, x1, y1, z1, cx2, cy2, cz2, r2, r2lo);
                                                    ATTEN3W(a3v, a2v, f3, x1, y1, z1, cx3, cy3, cz3, r3, r3lo, r3, r3);
                                                    CLAMP80S(c1, a0v, a1v, a2v, a3v);
                                                    ATTEN(a0v, f0, x2, y2, z2, cx0, cy0, cz0, r0, r0lo);
                                                    ATTEN(a1v, f1, x2, y2, z2, cx1, cy1, cz1, r1, r1lo);
                                                    ATTEN(a2v, f2, x2, y2, z2, cx2, cy2, cz2, r2, r2lo);
                                                    ATTEN3(a3v, f3, x2, y2, z2, cx3, cy3, cz3, r3, r3lo, r3, r3);
                                                    CLAMP80(c2, a0v, a1v, a2v, a3v);
                                                    ATTEN(a0v, f0, x3, y3, z3, cx0, cy0, cz0, r0, r0lo);
                                                    ATTEN(a1v, f1, x3, y3, z3, cx1, cy1, cz1, r1, r1lo);
                                                    ATTEN(a2v, f2, x3, y3, z3, cx2, cy2, cz2, r2, r2lo);
                                                    ATTEN3(a3v, f3, x3, y3, z3, cx3, cy3, cz3, r3, r3lo, r3, r3);
                                                    CLAMP80(c3, a0v, a1v, a2v, a3v);

                                                    *(u32 *)&((PolyGT4 *)pkt)->x0.s = *(u32 *)&tmpxy[0];
                                                    *(u32 *)&((PolyGT4 *)pkt)->x1.s = *(u32 *)&tmpxy[1];
                                                    *(u32 *)&((PolyGT4 *)pkt)->x2.s = *(u32 *)&tmpxy[2];
                                                    gte_stsxy((long *)&((PolyGT4 *)pkt)->unk2C.v0.x3);
                                                    tp = (u32 *)prim->unk0.v0.a;
                                                    cb = 0x3C000000;
                                                    rgbw = c0 | cb; rgbw |= c0 << 8; rgbw |= c0 << 16;
                                                    ((PolyGT4 *)pkt)->unk4.v0.rgb0 = rgbw;
                                                    rgbw = c1 | cb; rgbw |= c1 << 8; rgbw |= c1 << 16;
                                                    ((PolyGT4 *)pkt)->unk10.v0.rgb1 = rgbw;
                                                    rgbw = (c2 | cb) | (c2 << 8) | (c1 << 16);
                                                    ((PolyGT4 *)pkt)->unk1C.v0.rgb2 = rgbw;
                                                    rgbw = (c3 | cb) | (c3 << 8) | (c1 << 16);
                                                    ((PolyGT4 *)pkt)->unk28.v0.rgb3 = rgbw;
                                                    ((PolyGT4 *)pkt)->unkC.v0.uv0 = tp[1];
                                                    ((PolyGT4 *)pkt)->unk18.v0.uv1 = tp[2];
                                                    uvw = tp[3];
                                                    ((PolyGT4 *)pkt)->unk24.v0.uv2 = uvw;
                                                    ((PolyGT4 *)pkt)->unk30.v0.uv3 = uvw >> 16;
                                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                    *(u32 *)pkt = (*otp & 0xFFFFFF) | 0xC000000;
                                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                    pkt += 0x34;
                                                } else {
                                                u32 *otp;
                                                u32 rgbw;
                                                    *(u32 *)&((POLY_FT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                    *(u32 *)&((POLY_FT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                    *(u32 *)&((POLY_FT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                    tp = (u32 *)prim->unk0.v0.a;
                                                    cb = tp[0] & 0xFF000000;
                                                    LOWU(((POLY_FT4 *)pkt)->r0) = cb | 0x101010;
                                                    LOWU(((POLY_FT4 *)pkt)->u0) = tp[1];
                                                    LOWU(((POLY_FT4 *)pkt)->u1) = tp[2];
                                                    uvw = tp[3];
                                                    LOHU(((POLY_FT4 *)pkt)->u2) = uvw;
                                                    LOHU(((POLY_FT4 *)pkt)->u3) = uvw >> 16;
                                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                    *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                    pkt += 0x28;
                                                }
                                            }
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    D_800A5E60 = pkt;
}



#define SHARED_FN func_80180980
#include "../shared/ov/cls_2ba5cb3efb7b.h"
#undef SHARED_FN

void func_80180994(void *a0) {
    D_801862EC[((Dst *)a0)->unk15]();
}

s32 func_801809D0(s32 a0) {
    func_80180C1C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_80180A14
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_80180A38(void *a0) {
    D_801862F4[((Dst *)a0)->unk15]();
}

s32 func_80180A74(s32 a0) {
    func_80180C44();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_80180AB4
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_80180B30
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_80180B50(void *a0) {
    D_80186300[((Dst *)a0)->unk15]();
}

s32 func_80180B8C(s32 a0) {
    s32 sp18 = guess_GetStoryProgress();
    s32 t = ((Dst *)a0)->unk28 - 1;

    ((Dst *)a0)->unk28 = t;
    if (t == -1) {
        if (sp18 < 600) {
            func_800D0C48(1);
        }
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D1E28();
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

void func_80180C1C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018630C, 0x1000000);
}

void func_80180C44(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186310, 0x1000000);
}

void func_80180C6C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80180D04, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80180D04(((u8 *)guess_g_MainCamera));
}

void func_80180D04(void *a0) {
    D_80186314[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_80180D40(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_80180D40 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_80180D40 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80186318[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_80180DE0(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_80180DE0
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

void func_80180F78(void) {
    s32 s0;

    s0 = func_8012E544(0x334);
    if (s0 != 0) {
        guess_RequestSound(0xA27, 0);
        func_8012AD50(s0);
    }
}

void func_80180FBC(void *a0) {
    D_80186324[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_80180FF8(s32 arg0) {
        *(s16 *)(arg0 + 0xFC) = 0;
        D_80186320 = 0x1;
        ((void (*)(void))func_8012AD50)();
    }


#define SHARED_FN func_80181028
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80181030(s32 a0)
{
    s16 buf[2];
    s32 color;

    color = 0x4020F0;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = CAST_SIGN(u16, a0, 0xFC) + 1;
    buf[0] = 0;
    buf[1] = CAST_SIGN(u16, a0, 0xFC);
    func_801812AC(a0, buf, D_8018631C, 1, color);
    if (((Unkstruct_801202A0 *)a0)->unkFC.h >= 0x20) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_116_80180FBC.unk100 = 0;
        guess_RequestSound(4, 0xA27);
        guess_RequestSound(0xA28, 0);
        func_8012AD50((void *)a0);
    }
}

void func_801810C8(s32 a0) {
    s16 buf[8];
    s16 *angle;
    s32 color;
    s32 t1;
    s32 t2;
    s32 w;

    angle = &D_80186320;
    t1 = CAST_SIGN(u16, a0, 0x100) + 0x40;
    t2 = CAST_SIGN(u16, a0, 0xFE) + t1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_116_80180FBC.unk100 = t1;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = t2;
    w = *(u16 *)angle + t2;
    *(u16 *)angle = w;
    if ((s16)w >= 0x2001) {
        *(u16 *)angle = 0x2000;
        guess_SetWaitTimer((s32 *)a0, 0xA);
        func_8012AD50((void *)a0);
    }
    color = 0x4020F0;
    buf[0] = 0;
    buf[1] = 0x20;
    func_801812AC(a0, buf, angle - 2, 0, color);
}

void func_8018117C(s32 a0)
{
    s16 buf[2];
    s32 color;

    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_116_80180FBC.unk100 = 0xF0;
        func_8012AD50((void *)a0);
    }
    color = (guess_g_FrameCounter & 1) ? 0x4020FF : 0x4020F0;
    buf[0] = 0;
    buf[1] = 0x20;
    func_801812AC(a0, buf, D_8018631C, 0, color);
}

void func_80181204(s32 a0)
{
    s16 buf[2];
    u8 comp[4];
    s32 t;
    u8 m;
    s32 color;

    t = CAST_SIGN(u16, a0, 0x100) - 8;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_116_80180FBC.unk100 = t;
    m = (u8)t;
    comp[0] = t;
    if (m != 0) {
        if (comp[0] < 0x20) {
            comp[1] = comp[0];
        } else {
            comp[1] = 0x20;
        }
        if (comp[0] < 0x40) {
            comp[2] = comp[0];
        } else {
            comp[2] = 0x40;
        }
        buf[0] = 0;
        buf[1] = 0x20;
        color = *(s32 *)comp;
        func_801812AC(a0, buf, D_8018631C, 0, color);
    } else {
        func_8012C098((void *)a0);
    }
}

void func_801812AC(s32 a0, void *a1, void *a2, s32 a3, s32 a4)
{
    Mtx_801812AC   mtx;
    Prim_801812AC  prim;
    s32            pad[4];
    Prim_801812AC *pr;
    V3_801812AC   *p;
    V3_801812AC   *q;
    s32            i;

    pr = &prim;
    p = &D_80194EEC[((DVECTOR *)a1)->vx];
    q = &D_80194FC0[((DVECTOR *)a1)->vx];
    if (a3 != 0) {
        func_80017DC4((void *)D_8018633C, &mtx);
    } else {
        func_80017DC4(a2, &mtx);
    }
    mtx.t[0] = 0;
    mtx.t[1] = -0x100;
    mtx.t[2] = 0x1EC0;
    pr->flags.s = 0x50000000;
    pr->unk20.v0.unk20.v0.rgb0.s = pr->unk20.v0.unk24.v0.rgb1.s = a4;
    pr->unk20.v0.unk28.v0.rgb2.s = pr->unk20.v0.unk2C.v0.rgb3.s = 0;
    for (i = ((DVECTOR *)a1)->vx; i < ((DVECTOR *)a1)->vy; i++) {
        pr->unk0.v0.v[0].vx = p[0].x;
        pr->unk0.v0.v[0].vy = p[0].y;
        pr->unk0.v0.v[0].vz = p[0].z;
        pr->unk0.v0.v[1].vx = p[1].x;
        pr->unk0.v0.v[1].vy = p[1].y;
        pr->unk0.v0.v[1].vz = p[1].z;
        if (a3 == 0) {
            pr->unk0.v0.v[2].vx = q[0].x;
            pr->unk0.v0.v[2].vy = q[0].y;
            pr->unk0.v0.v[2].vz = q[0].z;
            pr->unk0.v0.v[3].vx = q[1].x;
            pr->unk0.v0.v[3].vy = q[1].y;
            pr->unk0.v0.v[3].vz = q[1].z;
        } else {
            *(Unkstruct_8013B83C *)&pr->unk0.v0.v[2] = *(Unkstruct_8013B83C *)&pr->unk0.v0.v[0];
            *(Unkstruct_8013B83C *)&pr->unk0.v0.v[3] = *(Unkstruct_8013B83C *)&pr->unk0.v0.v[1];
            pr->unk0.v0.v[2].vz -= 8;
            pr->unk0.v0.v[3].vz -= 8;
        }
        guess_AddPolyG4(pr, &mtx);
        p++;
        q++;
    }
}

void func_801814B0(void *a0) {
    D_80186344[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801814EC(void *a0)
{

    s32 iVar1;

    iVar1 = (s32)guess_AllocSpriteObjectHigh();
    ((Unkstruct_801202A0 *)a0)->unk20.p = iVar1;
    if (iVar1 != 0) {
        func_8001CF00(iVar1);
        CAST_ALIAS(s16, (s32)a0, 0xA) = -0x100;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0x1EC0;
        func_8012AD50(a0);
    } else {
        func_8012C098(a0);
    }
}


void func_80181550(void *a0)
{

    if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
        func_8012AD44((s32 *)a0, 6);
    }
}


#include "common.h"

void func_80181580(s32 arg0) {
    u8 *ptr;
    s32 var_s2;

    var_s2 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ptr = D_80197B60 + (((Unkstruct_801202A0 *)arg0)->unk70 * 0x40);
    func_8001CD50(var_s2, (s32) ptr);
    guess_BuildCircle12Points(ptr, 0x80);
    KR_AS(void, func_80181844)(arg0, ptr);
    ((Unkstruct_800B5BD8 *)var_s2)->head.unk2C.u = 0xC040;
    CAST_WIDTH(s32, var_s2, 4) |= 0x50000000;
    func_801818B8(arg0);
    func_8012AD50(arg0);
}


void func_80181618(s32 arg0) {

    func_80181864(arg0, D_80197B60 + (((Unkstruct_801202A0 *)arg0)->unk70 << 6));
    if (func_801818DC((s32)arg0) != 0) {
        guess_SetWaitTimer((s32 *)arg0, 0x1E);
        func_8012AD50(arg0);
    }
}


void func_80181674(void *a0)
{

    s16 idx;
    u8 *ptr;

    idx = ((Unkstruct_801202A0 *)a0)->unk70;
    ptr = &D_80197B60[idx * 64];
    if (guess_TickWaitTimer((s32)a0) != 0) {
        func_8012AD50(a0);
    } else {
        func_80181864(a0, ptr);
    }
}


void func_801816D8(void *a0)
{
    s16 idx;
    u8 *ptr;
    u32 val;

    idx = ((Unkstruct_801202A0 *)a0)->unk70;
    ptr = &D_80197B60[idx * 64];
    val = *ptr;
    if (val < 5) {
        func_8012C098(a0);
    } else {
        *ptr = val - 4;
    }
}

void func_8018172C(s32 arg0)
{
    u8 *ptr;
    s32 var_s2;

    var_s2 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ptr = D_80197B60 + (((Unkstruct_801202A0 *)arg0)->unk70 * 0x40);
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u += 0x40;
    func_8001CD50(var_s2, (s32) ptr);
    guess_BuildCircle12Points(ptr, 0x80);
    KR_AS(void, func_80181844)(arg0, ptr);
    *(s32 *)(ptr + 0) = 0xF0;
    *(s32 *)(ptr + 4) = 0;
    ((Unkstruct_800B5BD8 *)var_s2)->head.unk2C.u = 0x8040;
    CAST_WIDTH(s32, var_s2, 4) |= 0x50000000;
    ((Unkstruct_801202A0 *)arg0)->unkFC.h = 0;
    func_8012AD50(arg0);
}


#include "common.h"

void func_801817D8(void *a0) {
    u16 v1;
    s32 t;
    u8 *s0;

    v1 = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h + 0x5B;
    s0 = D_80197B60 + (((Unkstruct_801202A0 *)a0)->unk70 << 6);
    ((Unkstruct_801202A0 *)a0)->unkFC.h = v1;
    t = rsin((s16)v1);
    *(s32 *)s0 = t * 63 / 4096 + 0xC0;
}

    void func_80181844(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        KR_AS(void, func_80181864)();
    }


/* func_80181864 — ov_SC03_116_jr_8017AE2C, 21 ins.
 *
 * COOKBOOK ESCAPE 4 (matching-cookbook L23505, indexed at cookbook-index.md:15):
 * "(void)-PARAMETERISED DEFINITION + register __asm__("$4") CAPTURE".
 *
 * DO NOT 'fix' this signature back to (void *a0, void *a1).  The destination TU
 * src/ov_SC03_116/ov_SC03_116_jr_8017AE2C.c:4785 carries a FILE-SCOPE
 *     extern void func_80181864(void);
 * immediately above the splice point, serving the already-banked func_80181844
 * (:4788), which calls it with no arguments so the $a0/$a1 pass-through emits no
 * `move` (§263).  A two-argument definition dies at
 *     cc1: 4795: conflicting types for `func_80181864'
 *          4785: previous declaration of `func_80181864'
 * which is precisely why the previous MATCHing draft was refused by the
 * whole-binary gate (bucket=integration, closeness 0).
 *
 * Verified this session with the pinned triple (cpp -> cc1 -O2 -> maspsx 2.56 -> as)
 * on the REAL spliced TU: cc1 rc=0, and all 21 emitted words are byte-identical to
 * asm/ov_SC03_116/nonmatchings/ov_SC03_116_jr_8017AE2C/func_80181864.s.
 * The pins are safe under §74: this is a leaf (no jal), so no caller-saved pin
 * spans a call, and neither $4 nor $5 is written after entry.
 */

void func_80181864(Unkstruct_801202A0 *a0, s32 *a1)
{
    s32 v1;
    v1 = (s16)a0->unkFC.h;
    if (guess_g_FrameCounter & 1) {
        v1 -= 4;
    }
    if (v1 < 0) {
        v1 = 0;
    } else if (v1 >= 0x100) {
        v1 = 0xFF;
    }
    a1[0] = v1;
    a1[1] = 0;
    a0->unkFC.h = (u16)a0->unkFC.h + 4;
}

    void func_801818B8(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_116_801814B0.unk100 = 0;
        ((void (*)(void))func_801818DC)();
    }


#include "common.h"

s32 func_801818DC(s32 a0) {
    s32 a1;
    s16 v0;

    a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = CAST_SIGN(u16, a0, 0xFE);
    ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.u = v0;
    if (v0 < 0x4000) {
        ((Unkstruct_801202A0 *)a0)->unkFE.h = CAST_SIGN(u16, a0, 0xFE) + 0x80;
    } else {
        ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.u = 0x4000;
    }
    if (CAST_SIGN(s16, a1, 0x1A) < CAST_SIGN(s16, a1, 0x18)) {
        ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u = CAST_SIGN(s16, a1, 0x18);
    }
    return CAST_SIGN(s16, a1, 0x18) == 0x4000;
}

/* $v0 at exit: slti $v0, $a0, 0x60 at ov_SC03_116:0x80181990; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x4C, ov_SC03_116 objdump */
s32 func_80181954(void)
{
    s32 i;
    u8 *rec;

    i = 0;
    while (i < 0x60) {
        rec = guess_g_ObjectTable + i;
        if (((Unkstruct_801202A0 *)rec)->unk0 == 0x33A && ((Unkstruct_801202A0 *)rec)->unk70 == 0) {
            ((Unkstruct_801202A0 *)rec)->unk2 = 2;
        }
        i++;
    }
}

s32 func_801819A4(void) {
    s32 i;
    s32 magic;
    u8 *p;

    i = 0;
    magic = 0x5033A;
    p = guess_g_ObjectTable;
    while (i < 0x60) {
        if (*(s32 *)p == magic && ((Unkstruct_801202A0 *)p)->unk70 == 0) {
            return 1;
        }
        i++;
        p += 0x10C;
    }
    return 0;
}

void func_801819F4(void *arg0)
{
    D_801864BC[((Unkstruct_801202A0 *)arg0)->unk2]();
    if (((Unkstruct_801202A0 *)arg0)->unk0 != 0) {
        func_80181E28(arg0);
        func_80181C4C((s32)arg0);
    }
}

void func_80181A5C(s32 a0) {
    s32 s0;

    if ((guess_TestGameFlag(0x11C) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    s0 = guess_AllocModelObject();
    if (s0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
    guess_InitModelObjectKind3(s0, (s32)D_80186364);
    CAST_WIDTH(u16, s0, 0x1C) = 0x4000;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = 0x4000;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = 0x4000;
    CAST_WIDTH(s32, s0, 0x4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;
    ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_801864AC | 0x40000000 | 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x8000;
    CAST_SIGN(u16, a0, 2) += 1;
    guess_StartActorSequence(a0, (s32)&D_80186424);
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_116_801819F4.unkAE = -9;
}

void func_80181B44(s32 a0) {
    if (func_8012D714(a0, 7) == 1) {
        u16 *q = &D_80126B96;
        *q |= 0x4200;
    }
}


void func_80181B88(s32 a0) {
    s32 s0 = a0;
    s16 sp10[3];

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u -= 0x80;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u -= 0x80;
    *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) -= 0x80;
    if (*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) <= 0) {
        sp10[0] = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
        sp10[1] -= 0x10;
        func_80143BDC(sp10);
        func_8018232C((s16 *)(s32)((Unkstruct_801202A0 *)s0)->unk70);
        guess_FreeActor((void *)s0);
    }
}

s32 func_80181C4C(s32 a0) {
    s32 pad[2];
    Unkstruct_8011DB30 *e;

    if (*(u16 *)(a0 + 2) == 2) {
        return 0;
    }
    if (*(s32 *)(a0 + 0xE0) != 0) {
        *(u16 *)(a0 + 0x5C) &= ~1;
        *(s32 *)(a0 + 0xE0) -= 1;
        *(s16 *)(a0 + 0x5E) = 0;
        *(u16 *)(*(s32 *)(a0 + 0x20) + 0x18) -= 0x80;
        *(u16 *)(*(s32 *)(a0 + 0x20) + 0x1A) -= 0x80;
        *(u16 *)(*(s32 *)(a0 + 0x20) + 0x1C) -= 0x80;
        if (*(s16 *)(*(s32 *)(a0 + 0x20) + 0x18) < 0x2001) {
            guess_RequestSound(0xA25, 0);
            if (*(s16 *)(a0 + 0xFE) != 0) {
                guess_RequestSound(4, 0xA2C);
                *(s16 *)(a0 + 0xFE) = -1;
            }
            *(u16 *)(a0 + 2) += 1;
        }
        return 0;
    }
    if ((*(u16 *)(a0 + 0x5C) & 1) == 0) {
        return 0;
    }
    *(u16 *)(a0 + 0x5C) &= ~1;
    if (*(u16 *)(a0 + 0x5E) == 0x22) {
        *(s16 *)(a0 + 0x5E) = 0;
        return 0;
    }
    *(s32 *)(a0 + 0xE0) = 8;
    *(s16 *)(a0 + 0x5E) = 0;
    guess_RequestSound(0xA26, 0);
    e = func_80132EF4(a0, 0x22);
    if (e != 0) {
        e->unk34.i.lo.u = *(u16 *)(*(s32 *)(a0 + 0x20) + 0x18) | 2;
        e->unk14.val.s = -0x80000 - ((rand() % 3) << 16);
        e->unk4.i.hi.u = *(u16 *)(a0 + 0x7C);
        e->unk8.i.hi.u = *(u16 *)(a0 + 0x7E);
        e->unkC.i.hi.u = *(u16 *)(a0 + 0x80);
    }
    return 1;
}

extern s32 func_800132BC(s32 a0, s32 a1);

s32 func_80181E28(void *arg0)
{
    s16 sp10[3];
    s16 sp18[3];
    s16 sp20[3];
    s16 sp28[3];
    s32 x;
    s32 var;

    x = 0x7F;
    if (((Unkstruct_801202A0 *)arg0)->unkFE.h == -1) {
        return 0;
    }
    sp10[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    ((void (*)(s32, s32))guess_WorldToScreenFlag)((s32)sp10, (s32)sp18);
    sp18[2] = 0;
    sp20[0] = guess_g_PlayerPosX;
    sp20[1] = guess_g_PlayerPosY;
    sp20[2] = guess_g_PlayerPosZ;
    ((void (*)(s32, s32))guess_WorldToScreenFlag)((s32)sp20, (s32)sp28);
    sp28[2] = 0;
    if ((var = func_800132BC((s32)sp18, (s32)sp28) - 0x400) > 0) {
        if (var < 0x6E40) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.h = 1;
            x -= var * 111 / 28224;
        } else {
            if (((Unkstruct_801202A0 *)arg0)->unkFE.h != 0) {
                guess_RequestSound(4, 0xA2C);
                ((Unkstruct_801202A0 *)arg0)->unkFE.h = 0;
            }
            return 0;
        }
        guess_RequestSound(0xA2C, (x | 0x1000) & 0xFFFF);
    }
    return 1;
}

void func_80181F6C(void *a0) {
    D_80186578[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181FA8(void *arg0) {
    s32 v;
    if ((u8)guess_TestGameFlag(0x11C) != 0) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk20.p = (u32)guess_AllocModelObject();
    if (CAST_SIGN(u32, (s32)arg0, 0x20) == 0) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    func_8001C810(CAST_SIGN(u32, (s32)arg0, 0x20), &D_80194EE0);
    CAST_WIDTH(u32, *(u32 *)((s32)arg0 + 0x20), 4) |= 0x8000;
    ((Unkstruct_801202A0 *)arg0)->unk58 = 0x40000000 | (u32)&D_801864E0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = 0xC800;
    *(u16 *)&D_801864C8 = 0;
    *(u16 *)&D_801864D4 = 0;
    ((Unkstruct_8001C9D0 *)*(u32 *)((s32)arg0 + 0x20))->head.unk20.s = (u32)&D_801864C8;
    v = CAST_SIGN(u32, (s32)arg0, 0x20);
    CAST_WIDTH(u16, (s32)arg0, 0xE4) = 0x80;
    *(u16 *)((s32)arg0 + 0xE2) = 0x80;
    CAST_WIDTH(u16, (s32)arg0, 0xE0) = 0x80;
    *(s16 *)((s32)arg0 + 0xE6) = -2;
    ((Unkstruct_8001C9D0 *)v)->head.unk2C.u |= 0x80;
    CAST_WIDTH(u32, *(u32 *)((s32)arg0 + 0x20), 0x80) = (u32)arg0 + 0xE0;
    CAST_SIGN(u16, (s32)arg0, 2) += 1;
}

void func_801820AC(s32 a0) {
    s32 s0;
    s32 v0, v1;

    s0 = a0;
    if (((Unkstruct_801202A0 *)s0)->unkFE.h == 0) {
        if (func_8012E57C(0x1C0, 2) == 0) {
            ((Unkstruct_801202A0 *)s0)->unkFE.h = 1;
            v1 = ((Unkstruct_801202A0 *)s0)->unk20.val;
            v1 = ((Unkstruct_8001C9D0 *)v1)->unk80.sv;
            ((SVECTOR *)v1)->vz = -0x20;
            ((SVECTOR *)v1)->vy = -0x20;
            ((SVECTOR *)v1)->vx = -0x20;
        }
    }
    if (func_8012E544(0x1C0) == 0) {
        ((Unkstruct_801202A0 *)s0)->unk2 += 1;
        ((Unkstruct_801202A0 *)s0)->unk1C = 0x40;
        func_80178B18((s32)s0, (s32)&D_80186500);
    }
}


void func_8018213C(void *a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        break;
    case 1:
        func_80180F78();
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        break;
    case 2:
        {
            short *psVar3 = *(short **)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x20);
            *psVar3 = *psVar3 - 2;
            psVar3[6] = psVar3[6] + 2;
            if (guess_TickWaitTimer((s32)a0) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk34 = 0;
                guess_RequestSound(0xA2A, 0);
            }
        }
        break;
    case 3:
        func_8018234C();
        guess_SetGameFlag(0x11C, 1);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        guess_HideObjectModel((u8 *)a0);
        break;
    }
    if (((s32 (*)(s32))func_80178970)((s32)a0) == 1) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = (s16)((Unkstruct_801202A0 *)a0)->unk2 + 1;
    }
}


#define SHARED_FN func_80182238
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_80182240(void) {
        func_80181954();
    }

    void func_80182260(void) {
        func_801819A4();
    }




#define SHARED_FN func_80182280
#include "../shared/ov/cls_c3d9803c3bdf.h"
#undef SHARED_FN


void func_801822A0(void) {

    if (engData_801A585C == 0) {
        func_8013B6A0(0, (s32)&D_80186588[0], 0x2E0);
        func_8013B6A0(1, (s32)&D_80186588[8], 0x2E0);
        func_8013B6A0(2, (s32)&D_80186588[16], 0x2E0);
        func_8013B6A0(3, (s32)&D_80186588[24], 0x2E0);
        engData_801A585C += 1;
    }
}

    void func_8018232C(void) {
        KR_AS(void, func_8013B7AC)();
    }

void func_8018234C(void) {
    func_8013B6A0(0, &D_801865A8, 0x3C0);
}

void func_80182378(void *a0) {
    D_80195174[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




// STEP 0 magic-literal grep: (*(LBlk16 *)&D_800A5E88) / func_8002850C / guess_SetFlatLightOrDefault / func_8012AD44
// all found together in this same TU (ov_SC02_027_jr_8017D898.c). Siblings func_8018A758,
// func_8018A808, func_8018A8B8, func_8018A970 (all banked, same TU) establish the byte-proven
// idioms reused here: struct-assignment for 16-byte Blk16 records (`dst[0]=src[0];` etc.),
// and `extern void func_8012AD44(s32 *a0, s16 a1);` cast-at-call. func_8018A8B8/func_8018A970
// also already declare (*(LBlk16 *)&D_8019510C) / (*(LBlk16 *)&D_80195144) as a *singular* Blk16_8018A8B8 elsewhere in
// this TU, and (*(LBlk16 *)&D_800A5E88) likewise — since my splice point (replacing the func_801823B4
// INCLUDE_ASM stub) sits ABOVE those file-scope decls/typedef, I cannot reuse the
// Blk16_8018A8B8 name here (typedef not yet visible) without a forward-reference problem, and
// per §138 (reconcile direction) redeclaring those two symbols with an INCOMPATIBLE type at
// file scope risks a clash once banked. So every symbol here is declared block-scoped (function
// body) using a locally-named struct type — block-scope externs don't collide with another
// function's block-scope externs for the same symbol (§S38/D2).

 /* 16-byte record, block-scoped local name only */

void func_801823B4(void *a0)
{

    extern Blk16_8018A8B8 D_800A5E88;

    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkFC.h;
    LBlk16 *s0;

    ((Unkstruct_801202A0 *)a0)->unkFE.h = 0;

    switch (v1) {
    case 0:
        func_8002850C(D_80195094, D_80195096, D_80195098);
        s0 = &D_8019509C;
        func_8012AD44((s32 *)a0, 1);
        break;
    case 1:
        func_8002850C(D_801950CC, D_801950CE, D_801950D0);
        s0 = &D_801950D4;
        func_8012AD44((s32 *)a0, 2);
        break;
    case 2:
        func_8002850C(D_80195104, D_80195106, D_80195108);
        s0 = &(*(GsF_LIGHT *)&D_8019510C);
        func_8012AD44((s32 *)a0, 3);
        break;
    case 3:
        func_8002850C(D_80195094, D_80195096, D_80195098);
        s0 = &D_8019509C;
        func_8012AD44((s32 *)a0, 4);
        break;
    case 4:
        func_8002850C(D_8019513C, D_8019513E, D_80195140);
        s0 = &(*(GsF_LIGHT *)&D_80195144);
        func_8012AD44((s32 *)a0, 5);
        break;
    }

    {
        LBlk16 *dst = &(*(LBlk16 *)&D_800A5E88);
        LBlk16 *src = s0;

        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];

        guess_SetFlatLightOrDefault(0, &dst[0]);
        guess_SetFlatLightOrDefault(1, &dst[1]);
        guess_SetFlatLightOrDefault(2, &dst[2]);
    }
}

void func_801825A8(void *a0) {

    extern B16_80185634 D_800A5EA8;
    D_800A5EA8 = D_801950BC;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 10 / 4096 - 5;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}


void func_80182658(void *a0) {

    extern B16_80185634 D_800A5EA8;
    D_800A5EA8 = D_801950F4;
    D_800A5EB0 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 6 / 4096 - 3;
    ((Unkstruct_80182658 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(2, &D_800A5EA8);
}



/* §71 sibling-first: func_80185634 (same TU, already MATCHed) is the exact template.
 * Deltas: record D_800A5EA8<-D_801CCBF8 becomes D_800A5E88<-D_8019510C,
 *         *10/4096-5 becomes *20/4096-10, slot 2 becomes slot 0.
 * The scaled member (D_800A5E90) is record base +8, written as a DIRECT global so it
 * emits `lui $at; sw %lo(..)($at)` rather than folding onto the $s1 record base. */

void func_80182708(void *a0) {

    extern B16_80185794 D_800A5E88;
    D_800A5E88 = D_8019510C;
    D_800A5E90 = rsin(CAST_SIGN(s16, (s32)a0, 0xFE)) * 20 / 4096 - 10;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88);
}


#define SHARED_FN func_801827B8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


/* §37 data asm-label alias: the TU already declares
 *   extern struct B16_80185794 D_800A5E88;
 * at file scope (that tag is defined next to func_80185794).  Re-declaring the
 * symbol with this function's own 16-byte record tag is a `conflicting types`
 * error, and the tag cannot be re-defined either.  Aliasing a private C
 * identifier onto the same linker symbol sidesteps the collision at zero blast
 * radius and emits the identical %hi/%lo(D_800A5E88) pair. */

void func_801827C0(void *a0) {

    extern B16_8018584C D_800A5E88;
    s32 t;

    D_800A5E88 = D_80195144;
    t = rsin(CAST_SIGN(s16, (s32)a0, 0xFE));
    if (t < 0) t += 0x1FF;
    D_800A5E90 = (t >> 9) + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = (CAST_ALIAS(u16, (s32)a0, 0xFE) + 0x71) & 0xFFF;
    guess_SetFlatLightOrDefault(0, &D_800A5E88);
}





