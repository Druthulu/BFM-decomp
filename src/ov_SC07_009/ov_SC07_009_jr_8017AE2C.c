#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_009.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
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
            ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u = (u16)g[2];
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), g[2], 6);
            ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u + r;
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
                ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u =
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
                ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u =
                    ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u + r;
            }
            g[1] = (u16)g[1] - 1;
            if (g[1] > 0) {
                return;
            }
            g[1] = 0;
            return;
        }
        ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u =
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC07_009:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC07_009 objdump */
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





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC07_009:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC07_009 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC07_009:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC07_009 objdump */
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

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 engData_801A5694;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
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
    MTX_8017BB34 mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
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
#define SHARED_SLOT D_80181784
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


#include "../shared/ov/func_8017BEBC__t67f11bf2.h"

void func_8017CD9C(void *a0) {
    D_80181804[((Dst *)a0)->unk15]();
}

s32 func_8017CDD8(s32 arg0)
{
  s32 temp_v0;
 do { func_8017D150(); temp_v0 = (*((u8 *) (arg0 + 0x15))) + 1; *((u8 *) (arg0 + 0x15)) = temp_v0; } while (temp_v0 = 0);
  return temp_v0;
}


#define SHARED_FN func_8017CE14
#include "../shared/ov/cls_98ab17e54d84.h"
#undef SHARED_FN

void func_8017CE1C(void *a0) {
    D_8018180C[((Dst *)a0)->unk15]();
}


#define SHARED_FN func_8017CE58
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE74
#include "../shared/ov/cls_f3a306717878.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEC8
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN

void func_8017CEEC(void *a0) {
    D_80181818[((Dst *)a0)->unk15]();
}


#define SHARED_FN func_8017CF28
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF44
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFC0
#include "../shared/ov/cls_76a6aaa330d4.h"
#undef SHARED_FN

#define SHARED_FN func_8017D024
#define SHARED_SLOT D_80181858
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D060(void *a0)
{
    s16 *p;

    p = &D_801274EA;
    *p -= 0x280;
    D_801274F2 -= 0x500;
    func_80171A80((s32 *)a0, 0xA0);
    func_80171990((u8 *)a0);
    ((void (*)(void *))func_8017D0D4)(a0);
    D_800B9ABA[0] = 0;
}


#define SHARED_FN func_8017D0CC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017D0D4(s32 a0)
{
    s16 *p;

    if (func_80171A88(a0) != 0) {
        func_80171928((void *)a0);
        return;
    }
    p = &D_801274EA;
    (*p) += 4;
    D_801274F2 += 8;
    D_800B9ABA[0] += 2;
}

void func_8017D150(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80181824, 0x1000000);
}

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
#define SHARED_FN func_8017D178
#include "../shared/ov/cls_518a27edc96f.h"
#undef SHARED_FN

void func_8017D1A0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80181864, 0x1000000);
}

void func_8017D1C8(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D338, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D338(((u8 *)guess_g_MainCamera));
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017D260(void) {
    D_80126950 = 0x16F;
    D_801274E8 = *(u16 *)&D_8019EE74;
    D_801274EA = D_8019EE76;
    D_801274EC = D_8019EE78;
    D_801274F0 = D_8019EE7A;
    D_801274F2 = D_8019EE7C;
    D_801274F4 = D_8019EE7E;
    guess_SetMainCameraHandler((s32)func_8017D338, 0);
    func_8017D338(((u8 *)guess_g_MainCamera));
}

void func_8017D304(void) {
    D_80126950 = 0x16F;
    func_80174E9C((s32)&D_8019EE74);
}

void func_8017D338(void *a0) {
    D_80181878[((Unkstruct_80126948 *)a0)->unk4]();
}


void func_8017D374(int param_1) {
    func_8017D39C(param_1, &D_801274E8, &D_801274E8 + 4);
}


void func_8017D39C(int param_1, short *param_2, short *param_3) {
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk48 = param_3[0];
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk4C = param_3[1];
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = param_3[2];
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C = param_2[0];
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 = param_2[1];
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44 = param_2[2];
}

s32 func_8017D3E4(void) {
    return 0x91;
}


extern s32 guess_TestGameFlag(s32 arg);

void func_8017D3EC(int param_1)
{
    if ((u8)guess_TestGameFlag(0x123) != 0 && (s16)func_8002AE60() == 0 &&
        ((s16)func_80014C54(0, 0, 0x800) != 0 || (s16)func_80014C54(0, 0, 0x40) != 0) &&
        func_800CF8B4() != 0) {
        func_800D1724((s32)&D_801817D8);
    }
    D_8018199C[*(unsigned short *)(param_1 + 2)](param_1);
}

#define SHARED_FN func_8017D4AC
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN

void func_8017D4CC(s32 a0) {
    extern void (*D_8018187C[])(void);
    func_8017D980((s32)D_8018187C);
    func_8012AD50((void *)a0);
}


#include "common.h"

extern s32 D_8018187C;

void func_8017D508(s32 a0) {
    s32 result;

    result = func_8017D994((s32 *)&D_8018187C);
    if (result != 0) {
        guess_SetWaitTimer(a0, 0x52);
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}

extern s32 D_8018187C;

void func_8017D554(s32 a0) {
    s32 result;

    func_8017DA7C((s32 *)&D_8018187C);
    result = guess_TickWaitTimer(a0);
    if (result != 0) {
        func_8012AD50((void *)a0);
    }
}


extern s32 D_8018187C;

void func_8017D5A0(s32 a0) {
    s32 result;

    result = func_8017DA0C((s32 *)&D_8018187C);
    if (result != 0) {
        guess_SetWaitTimer(a0, 0x8);
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}

void func_8017D5EC(s32 a0) {
    s32 result;

    result = guess_TickWaitTimer(a0);
    if (result != 0) {
        func_8017D980((s32 *)&D_801818C4);
        func_8012AD50((void *)a0);
    }
}

void func_8017D634(s32 a0) {
    s32 result;

    result = func_8017D994((s32 *)&(*(s32 *)&D_801818C4));
    if (result != 0) {
        guess_SetWaitTimer(a0, 0x52);
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}

void func_8017D680(s32 a0) {
    s32 result;

    func_8017DA7C((s32 *)&(*(s32 *)&D_801818C4));
    result = guess_TickWaitTimer(a0);
    if (result != 0) {
        func_8012AD50((void *)a0);
    }
}

void func_8017D6CC(s32 a0) {
    s32 result;

    result = func_8017DA0C((s32 *)&(*(s32 *)&D_801818C4));
    if (result != 0) {
        guess_SetWaitTimer(a0, 0x8);
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}

void func_8017D718(s32 a0) {

    extern unsigned char D_8018190C;
    s32 result;

    result = guess_TickWaitTimer(a0);
    if (result != 0) {
        func_8017D980((s32 *)&D_8018190C);
        func_8012AD50((void *)a0);
    }
}


extern s32 D_8018190C;

void func_8017D760(s32 a0) {
    s32 result;

    result = func_8017D994((s32 *)&D_8018190C);
    if (result != 0) {
        guess_SetWaitTimer(a0, 0x52);
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}


extern s32 D_8018190C;

void func_8017D7AC(s32 a0) {
    s32 result;

    func_8017DA7C((s32 *)&D_8018190C);
    result = guess_TickWaitTimer(a0);
    if (result != 0) {
        func_8012AD50((void *)a0);
    }
}


extern s32 D_8018190C;

void func_8017D7F8(s32 a0) {
    s32 result;

    result = func_8017DA0C((s32 *)&D_8018190C);
    if (result != 0) {
        guess_SetWaitTimer(a0, 0x8);
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}

void func_8017D844(s32 a0) {

    s32 result;

    result = guess_TickWaitTimer(a0);
    if (result != 0) {
        func_8017D980((s32 *)&D_80181954);
        func_8012AD50((void *)a0);
    }
}

void func_8017D88C(s32 a0) {
    s32 result;

    result = func_8017D994((s32 *)&(*(s32 *)&D_80181954));
    if (result != 0) {
        guess_SetWaitTimer(a0, 0x52);
        ((void (*)(void *))func_8012AD50)((void *)a0);
    }
}

void func_8017D8D8(s32 a0) {
    s32 result;

    func_8017DA7C((s32 *)&D_80181954);
    result = guess_TickWaitTimer(a0);
    if (result != 0) {
        func_8012AD50((void *)a0);
    }
}

void func_8017D924(s32 arg0) {
    if (func_8017DA0C((s32 *)&D_80181954) != 0) {
        guess_SetWaitTimer(arg0, 0x8);
        func_8017D178();
        ((void (*)(void *))func_8012AD50)((void *)arg0);
    }
}


#define SHARED_FN func_8017D978
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017D980(s32 *a0) {
        ((Src_80017930 *)a0)->unk30.v1.unk0 = 0;
        ((Src_80017930 *)a0)->unk30.v1.unk4 = 0;
        ((Src_80017930 *)a0)->unk30.v1.unk8 = 0;
        ((Src_80017930 *)a0)->unk30.v1.unkC = 0;
    }

s32 func_8017D994(s32 *arg0) {
    s32 v;

    v = *(u8 *)((s32)arg0 + 0x30);
    v = v + 2;
    if (v >= 0x80) {
        v = 0x80;
    }
    v = (v << 16) | (v << 8) | v;
    *(s32 *)((s32)arg0 + 0x30) = v;
    *(s32 *)((s32)arg0 + 0x34) = v;
    *(s32 *)((s32)arg0 + 0x38) = v;
    *(s32 *)((s32)arg0 + 0x3C) = v;
    func_8017DA7C(arg0);
    return *(u8 *)((s32)arg0 + 0x30) == 0x80;
}

s32 func_8017DA0C(s32 *arg0) {
    s32 v;

    v = *(u8 *)((s32)arg0 + 0x30);
    v = v - 2;
    if (v < 0) {
        v = 0;
    }
    v = (v << 16) | (v << 8) | v;
    *(s32 *)((s32)arg0 + 0x30) = v;
    *(s32 *)((s32)arg0 + 0x34) = v;
    *(s32 *)((s32)arg0 + 0x38) = v;
    *(s32 *)((s32)arg0 + 0x3C) = v;
    func_8017DA7C(arg0);
    return *(u8 *)((s32)arg0 + 0x30) == 0;
}


void func_8017DA7C(s32 *arg0) {

    *(s16 *)((u8 *)arg0 + 4) = 4;
    *(s32 *)((u8 *)arg0 + 0x40) = 0x60000000;
    func_800178C8(arg0);
    *(s16 *)((u8 *)arg0 + 4) = 3;
    *(s32 *)((u8 *)arg0 + 0x40) = 0x50000000;
    func_800178C8(arg0);
}

void func_8017DACC(void *a0) {
    D_801819E4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017DB08
#include "../shared/ov/cls_65c892e09b07.h"
#undef SHARED_FN

void func_8017DB34(void)
{
    short sVar1;
    int iVar2;

    sVar1 = func_8012A758();
    iVar2 = sVar1 * 0x140;
    if (iVar2 < 0) {
        iVar2 = iVar2 + 0xfff;
    }
    D_800B9AB8[0] = (short)(iVar2 >> 12);
}

void func_8017DB80(void *a0) {
    if (*(s16 *)((s32)a0 + 0x70) == 0) {
        D_801819EC[*(u16 *)((s32)a0 + 0x2)]();
    }
}

void func_8017DBCC(s32 param_1) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 != 0) {
        func_8001CB6C((u8 *)v0, (s32)D_801819F4, 0x1E8, 0x190);
        ((Unkstruct_800B5BD8 *)v0)->head.unk24.b.unk27.u = 0x3C;
        ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
        func_8012AD50((void *)param_1);
    }
}

void func_8017DC40(s32 param_1)
{
    void *p;

    p = &D_80181A00[((Unkstruct_801202A0 *)param_1)->unkFC.h * 8];
    if (*(s16 *)p == 0) {
        p = D_80181A00;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
    }
    MoveImage(p, 0x1E8, 0x190);
    ((Unkstruct_801202A0 *)param_1)->unkFC.h = CAST_SIGN(u16, param_1, 0xFC) + 1;
}

#define SHARED_FN func_8017DCA8
#define SHARED_SLOT D_80181A78
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DCE4(s32 param_1)
{
    func_80016940(0);
    func_8012AD50((void *)param_1);
}

void func_8017DD18(void *param_1) {
    if ((func_80016978(0) & 0xFFFF) != 0) {
        func_8012C098(param_1);
    }
}





