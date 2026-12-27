#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_012.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC04_012:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC04_012 objdump */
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





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC04_012:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC04_012 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC04_012:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC04_012 objdump */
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
#define SHARED_SLOT D_80181FE0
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
    D_80182064[((Dst *)a0)->unk15]();
}

s32 func_8017CDD8(s32 a0) {
    D_8011F9C4 = 1;
    guess_SetGameFlag(0x117, 1);
    guess_RequestSound(7, 0);
    func_8017D06C();
    func_800167B8(0);
    *(u8 *)(a0 + 0x15) += 1;
    return 0;
}

#define SHARED_FN func_8017CE44
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017CE68(void *a0) {
    D_8018206C[((Dst *)a0)->unk15]();
}


#define SHARED_FN func_8017CEA4
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEC0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF3C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN




#define SHARED_FN func_8017CF5C
#include "../shared/ov/cls_3a9d33bce73d.h"
#undef SHARED_FN

void func_8017CFEC(void *a0) {
    D_80182084[((Dst *)a0)->unk15]();
}

s32 func_8017D028(s32 param_1) {
    func_8002931C(0x30C0000);
    ((Dst *)param_1)->unk28 = 0xA;
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

void func_8017D06C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182090, 0x1000000);
}

void func_8017D094(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018209C, 0x1000000);
}


void func_8017D0BC(void)
{
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x21C;
    D_8012695C = 0x384;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D154, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D154(((u8 *)guess_g_MainCamera));
}

void func_8017D154(void *a0) {
    D_801820A4[((Unkstruct_80126948 *)a0)->unk4]();
}











extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern SVECTOR guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017D190(s32 a0) {
    SVECTOR sp10;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        u8 t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_801820A8[t];
    }

    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0;
    if (sp10.vz < 0x180) {
        sp10.vz = 0x180;
    }

    func_8017D248(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D248
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

void func_8017D3E0(s32 a0) {
    switch (CAST_SIGN(u16, a0, 2)) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x14;
        ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 2) + 1;
        break;
    case 1:
        if (--((Unkstruct_801202A0 *)a0)->unk1C == 0) {
            if ((s16)guess_g_PlayerPosZ < 0x400) {
                func_80178B18(a0, (s32)&D_80182154);
            } else {
                func_80178B18(a0, (s32)&D_801821A4);
            }
            ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 2) + 1;
        }
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)(a0) == 0) {
            return;
        }
        ((void (*)(s32))func_80178D18)(a0);
        guess_FreeActor((void *)a0);
        return;
    default:
        return;
    }
}


/* func_8017D4CC — 115 ins, MATCH.
 *
 * Three levers over the backlog draft (which sat at closeness 23):
 *
 * 1. §dbr "steal the join's first insn" — `sVar4 = 3;` belongs AFTER both inner
 *    `if`s, ONCE. dbr fills the `bne`'s delay slot with a COPY of the join's
 *    first insn and retargets the branch past it, leaving the original for the
 *    fall-through: that is the duplicated `addiu $v0,$zero,3` at 8017D66C /
 *    8017D67C. The old draft wrote it both before and inside the `if`; gcc
 *    deleted the redundant one => exactly one instruction short (nins 114).
 *
 * 2. regalloc.md K3 (first-fit over the birth..death window): the else-arm's
 *    `sVar4 = 2;` must live INSIDE the `if (uVar6 < 2)` arm, not before the
 *    compare. Written before it, sVar4 is live across the `sltiu` temp, so the
 *    two conflict and everything shifts up a register ($v0->$v1->$a0). Written
 *    inside the arm it is born after the temp dies and shares $v0 with it —
 *    which is why the target can hold uVar6 in $v1 and sVar4 in $v0.
 *
 * 3. regalloc.md K3 again, for the 0x60000000 flag store: the or-chain must be
 *    written out in EACH arm, not through a shared accumulator behind a `goto`.
 *    In one block the three values (address, 0x40000000, 0x20000000) are all
 *    block-LOCAL qtys, so local-alloc's first-fit gives the address $v0 and the
 *    two constants $v1 (they die immediately); cross_jump then merges the
 *    identical `or/lui/or/sw` suffix back into one copy and dbr lifts the
 *    surviving `lui $v1,0x4000` into the `j`'s delay slot. Held in a shared
 *    local across the join it becomes a GLOBAL allocno instead, local-alloc
 *    hands the constants $v0 first, and the whole chain comes out swapped.
 */

void func_8017D4CC(s32 param_1) {
    s32 iVar2;
    u32 uVar5;
    s16 sVar4;
    u16 uVar6;

    iVar2 = guess_InitActorModel(param_1, (s32)D_8018224C);
    if (iVar2 == 0) {
        return;
    }
    sVar4 = ((Unkstruct_801202A0 *)param_1)->unk70;
    if (sVar4 == 1) goto CASE1;
    if (sVar4 < 2) goto SKIP;
    if (sVar4 == 2) goto CASE2;
    if (sVar4 == 3) goto CASE3;
    goto SKIP;
CASE1:
    guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)D_8018F198);
    ((Unkstruct_801202A0 *)param_1)->unk58 = (u32)D_8018222C | 0x40000000 | 0x20000000;
    goto SKIP;
CASE2:
    guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)D_8018F210);
    ((Unkstruct_801202A0 *)param_1)->unk58 = (u32)D_8018223C | 0x40000000 | 0x20000000;
    goto SKIP;
CASE3:
    guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)D_8018F288);
    ((Unkstruct_801202A0 *)param_1)->unk58 = (u32)D_8018223C | 0x40000000 | 0x20000000;
SKIP:
    ((Unkstruct_801202A0 *)param_1)->unkC0 = 1;
    ((Unkstruct_801202A0 *)param_1)->unk75 = 2;
    ((Unkstruct_801202A0 *)param_1)->extE.kSC04_012_8017D698.unkAE = -1;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
    uVar5 = guess_GetStoryProgress();
    if (uVar5 >= 0x2f0) {
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0xd00;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 1) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0xd00;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 2) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0x300;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 3) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0x300;
        }
    } else {
        uVar6 = CAST_SIGN(u16, param_1, 0x70);
        if (uVar6 < 2) {
            sVar4 = 2;
        } else {
            if ((s16)uVar6 == 2) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0x100;
            }
            if (((Unkstruct_801202A0 *)param_1)->unk70 == 3) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0x100;
            }
            sVar4 = 3;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2 = sVar4;
    }
}

void func_8017D698(void *a0) {
    D_80182280[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    s32 func_8017D6D4(void) {
        return 0x2 - engData_801A578C;
    }


s32 func_8017D6E8(void) {
    if ((u32)guess_GetStoryProgress() < 0x2F0) {
        func_80029514(0x2F0);
        return 0;
    }
    return 1;
}

extern s32 guess_TestGameFlag(s32 arg);

s32 func_8017D720(void) {
    if ((u32)guess_GetStoryProgress() < 0x384) {
        return 0;
    }
    if ((guess_TestGameFlag(0x99) & 0xFF) == 0) {
        guess_SetGameFlag(0x99, 1);
        return 1;
    }
    return 0;
}

void func_8017D770(void) {

    ((s32 (*)(s32 *))func_800D1724)(&D_80182010);
}

void func_8017D798(void) {

    ((s32 (*)(s32 *))func_800D1724)(&D_80181FEC);
}

void func_8017D7C0(void) {

    ((s32 (*)(s32 *))func_800D1724)(&D_80182034);
}


#define SHARED_FN func_8017D7E8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017D7F0(s32 param_1)
{
    u16 var;

    if ((s16)guess_g_PlayerPosZ >= 0x6D0) {
        if (((Unkstruct_801202A0 *)param_1)->unk34 == 0) {
            guess_RequestSound(0xB40, 0);
            ((Unkstruct_801202A0 *)param_1)->unk34 = 1;
        }
        *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x12) = -(rsin(CAST_SIGN(s16, param_1, 0xFC)) * 0x300 >> 12);
        var = (u16)((Unkstruct_801202A0 *)param_1)->unkFC.h + 0x10;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = var;
        if ((s16)var >= 0x400) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        }
    }
}

void func_8017D894(s32 param_1)
{
    u16 var;

    if ((s16)guess_g_PlayerPosZ >= 0x710) {
        *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x12) = (rsin(CAST_SIGN(s16, param_1, 0xFC)) * 0x200 >> 12) + 0x100;
        var = (u16)((Unkstruct_801202A0 *)param_1)->unkFC.h + 0x10;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = var;
        if ((s16)var >= 0x400) {
            ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        }
    }
}

#define SHARED_FN func_8017D910
#include "../shared/ov/cls_9dbe668f97c6.h"
#undef SHARED_FN


extern s32 guess_TestGameFlag(s32 arg);

s32 func_8017D930(void) {
    if ((guess_TestGameFlag(0x117) & 0xFF) != 0) {
        return 0x74;
    }
    return 0x53;
}

void func_8017D960(void *a0) {
    D_801822B0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

/* MATCH (82 ins, relocation-masked; all 27 relocs verified against the target .s).
 *
 * The whole 17-instruction entry-block residual of the first pass was ONE alias fact,
 * not scheduling or regalloc:
 *
 *   sched.c:817 true_dependence()/anti_dependence() drop the dependence between a
 *   MEM_IN_STRUCT_P reference at a VARYING address (non-QImode) and a non-MEM_IN_STRUCT
 *   reference at a FIXED address.  The four D_801EB1xx stores are plain extern scalars
 *   (fixed SYMBOL_REF address, MEM_IN_STRUCT_P == 0), so if the a0-derived reads carry
 *   MEM_IN_STRUCT_P the scheduler may hoist ALL of them above ALL of the stores -- which
 *   is exactly the target's opening block (lh 0xFC / lh 0x70 / lw 0xDC all before the
 *   first store, three simultaneously-live temps in $v0/$v1/$a2, and the a1 arg setup
 *   free to float to the top of the block).
 *
 *   expr.c:4567-4577 sets MEM_IN_STRUCT_P on an INDIRECT_REF only when the address
 *   TREE is a PLUS_EXPR.  `*(s16 *)(a0 + 0x70)` is INDIRECT_REF(NOP_EXPR(PLUS_EXPR)) --
 *   the NOP sits on top, so the flag is NOT set and every load stays pinned below the
 *   preceding store.  `((s16 *)a0)[0x70/2]` is build_array_ref -> INDIRECT_REF(PLUS_EXPR)
 *   with the NOP inside, so the flag IS set.  Identical addressing bytes, opposite
 *   scheduling freedom.  Rewriting the three entry-block reads in the [] form took the
 *   residual 17 -> 4; the last 4 were the $v0/$a2 assignment of the two independent
 *   stores, fixed by emitting D_801930C0 before D_801930C4 in source order.
 *
 * The loads inside the loop are deliberately left in the raw `*(T *)(p + K)` form -- that
 * region was already byte-identical and granting them MEM_IN_STRUCT_P would re-open it.
 */
void func_8017D99C(s32 a0) {

    extern u8 D_80126B5C;

    s16 buf[4];
    s32 i;
    s8 *p;
    u8 *obj;

    /* [] form (not *(T *)(a0 + K)) -- see the MEM_IN_STRUCT_P note above. */
    D_801930C0 = ((s16 *)a0)[0xFC / 2];
    D_801930C4 = ((s32 *)a0)[0xDC / 4];
    D_801930C8 = (s32)(D_80182290 + ((s16 *)a0)[0x70 / 2] * 4);
    D_801930CC = (s32)(D_80182298 + ((s16 *)a0)[0x70 / 2] * 8);

    guess_CopyVec3HighHalves((s32)&D_80126B5C, (s32 *)buf);
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;

    p = &D_80191CBF;
    for (i = 0x4F; i >= 0; i--) {
        *p = 0;
        p--;
    }

    for (i = 0; i < D_801930C0; i++) {
        obj = func_801290DC(0x61, (u8 *)buf);
        if (obj != 0) {
            *(&D_80191C70 + i) = 1;
            *(s32 *)(obj + 0x34) = i;
            func_8017DED4((s32)obj);
            *(u16 *)(obj + 0xA) += (rand() & 0xF) * 3 * 16;
        }
    }

    func_8012AD50((void *)a0);
}

void func_8017DAE4(s32 a0) {
    extern u8 D_80126B5C;

    s16 buf[4];
    s32 i;
    s32 j;
    s32 slot;
    u8 *obj;

    slot = -1;
    guess_CopyVec3HighHalves((s32)&D_80126B5C, (s32 *)buf);
    buf[1] = *(u16 *)(a0 + 0xA);

    for (j = 0, i = 0; j < D_801930C0; j++, i++) {
        if (slot != -1) {
            break;
        }
        if (*((u8 *)&D_80191C70 + i) == 0) {
            slot = i;
        }
    }

    if (slot != -1) {
        obj = func_801290DC(0x61, (u8 *)buf);
        if (obj != 0) {
            *(&D_80191C70 + slot) = 1;
            *(s32 *)(obj + 0x34) = slot;
        }
    }
}

#define SHARED_FN func_8017DBB0
#define SHARED_SLOT D_801822B8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017DBEC(int param_1)
{

    s32 p;
    s32 idx;
    s32 dst;
    s32 ptr;
    s32 r;
    s32 v;
    s32 c1, c2, c3, c4;
    s32 s0v;
    s32 v1a;

    p = *(s32 *)(param_1 + 0x20);
    idx = *(s32 *)(param_1 + 0x34);
    dst = (s32)(D_80191CC0 + idx * 0x40);

    guess_InitObjectKind6(p, (void *)dst);
    guess_BuildCircle12Points((void *)dst, 0x10);

    r = rand();
    r = (r & 7) + 1;
    *(s32 *)(dst + 0) = (r << 7) | ((r << 23) | (r << 15));
    *(s32 *)(dst + 4) = 0;

    CAST_WIDTH(s32, p, 4) = CAST_WIDTH(s32, p, 4) | 0x50000000;

    func_8017DED4(param_1);

    r = rand();
    v = (r & 3) * 1365;
    ptr = D_801930CC;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;

    *(s16 *)(param_1 + 0x12) = *(u16 *)(param_1 + 6) + *(u16 *)(ptr + 2);
    v1a = *(u16 *)(param_1 + 0xE) + *(u16 *)(ptr + 6);
    *(s16 *)(param_1 + 0x10) = 0;
    *(s16 *)(param_1 + 0x18) = 0;
    *(s16 *)(param_1 + 0x1A) = v1a;

    c1 = rand();
    c2 = rand();
    c3 = rand();
    c4 = rand();

    s0v = ((c1 & 3) << 10) + ((c2 & 0x1F) << 5) + ((c3 & 3) << 8) + (c4 & 0xFF);
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk12.u = s0v;

    r = rand();
    *(s16 *)(param_1 + 0x2E) = (r & 7) * 11;

    r = rand();
    *(s16 *)(param_1 + 0x2C) = (r & 0x1F) + 4;
    *(s16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}






void func_8017DD84(int param_1)
{

    Vec3s v;
    int p;
    s32 ptr;
    u16 *o;

    p = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    o = (u16 *)param_1;
    v.y = 0;
    v.x = 0;
    v.z = o[0x16];
    func_800139C8(((RenderHead *)p)->unk10.w.unk12.s = *(unsigned short *)(p + 0x12) + o[0x17], &v, &v);

    o[3] = o[9] + v.x;
    o[7] = o[0xD] + v.z;
    o[5] = o[5] + o[0xB];
    ptr = D_801930CC;
    o[8] = o[8] + *(unsigned short *)ptr;
    o[9] = o[9] - o[8];
    o[0xC] = o[0xC] + *(unsigned short *)(ptr + 2);
    o[0xD] = o[0xD] - o[0xC];

    if (D_801930C4 < ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.s) {
        o[1] = o[1] + 1;
    }
}


void func_8017DE74(s32 arg0) {
    s32 val;
    s32 *ptr;

    ptr = (s32 *)(D_80191CC0 + (*(s32 *)(arg0 + 0x34) << 6));
    val = *(u8 *)ptr;
    val = val - 8;
    if (val <= 0) {
        func_8017E060((s32 *)arg0);
        return;
    }
    val |= (val << 16) | (val << 8);
    *ptr = val;
}

extern void func_800139C8(s32 a0, void *a1, void *a2);

void func_8017DED4(s32 param_1)
{
    UVec_8017DED4 v;
    s16 lim;

    v.vx = ((rand() & 1) << 8) + ((rand() & 0x1F) << 3) + (rand() & 0x1F);
    v.vz = 0;
    v.vy = 0;

    func_800139C8(((rand() & 3) << 10) + ((rand() & 0x1F) << 5) + ((rand() & 3) << 8) + (rand() & 0xFF), &v, &v);

    if (v.vx > ((DVECTOR *)D_801930C8)->vx) {
        lim = ((DVECTOR *)D_801930C8)->vx;
        v.vx = v.vx - lim;
    } else if (v.vx < -((DVECTOR *)D_801930C8)->vx) {
        lim = ((DVECTOR *)D_801930C8)->vx;
        v.vx = lim + v.vx;
    }

    if (v.vz > ((DVECTOR *)D_801930C8)->vy) {
        lim = ((DVECTOR *)D_801930C8)->vy;
        v.vz = v.vz - lim;
    } else if (v.vz < -((DVECTOR *)D_801930C8)->vy) {
        lim = ((DVECTOR *)D_801930C8)->vy;
        v.vz = lim + v.vz;
    }

    ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u += v.vx;
    ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u += v.vy;
    ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u += v.vz;

    ((Unkstruct_8011DB30 *)param_1)->unk14.i.hi.u = (rand() & 7) + 8;
}

void func_8017E060(s32 *param_1)
{

    *(&D_80191C70 + param_1[0x34 / 4]) = 0;
    func_801292C8((u8 *)param_1);
}

void func_8017E090(void *a0) {
    D_801822C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017E0CC
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

void func_8017E100(void *a0)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_8017DC9C_2 *)a0)->unk70;

    if (v1 != 0) {
        if (v1 != 1) {
            goto default_case;
        }
    } else {
        v0 = guess_g_PlayerModelPtr->head.unk4.s;
        if (v0 < 0)
            goto end_func;
        if (func_8017267C(&guess_g_PlayerActor) != 0)
            goto end_func;
    }

    func_8017E250(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017E250(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017E250(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017E250(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017E250(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017E250(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}

void func_8017E250(void *a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_801822CC[t * 8];
    switch (t) {
    case 0:
        ((void (*)(void *, void *, void *))guess_ObjRotTransSV)(&guess_g_PlayerActor, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    case 1:
        o = func_8012E544(0x245);
        if (o == 0) {
            return;
        }
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)((void *)o, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    default:
        p = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++) {
            if (((Unkstruct_801202A0 *)p)->unk0 == *(s16 *)(r + 6)) {
                ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(p, r, out);
                func_801290DC(0x56, (u8 *)out);
            }
            p += 0x10C;
        }
        break;
    }
}

#define SHARED_FN func_8017E33C
#define SHARED_SLOT D_80182300
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* func_8017E378 — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_801822F4 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_8017E378(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_801822F4, 0x270, 0x100);
    *(unsigned char *)(p + 0x27) = 0x9c;
    *(unsigned char *)(p + 0x26) = 0x40;
    *(unsigned char *)(p + 0x25) = 0x40;
    *(unsigned char *)(p + 0x24) = 0x40;
    *(unsigned int *)(p + 4) = *(unsigned int *)(p + 4) | 0xd0000000;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s = 0;
    *(unsigned short *)(param_1 + 0x30) = (rand() & 3) + 1;
    r1 = rand();
    r2 = rand();
    *(unsigned short *)(p + 0x12) = (r1 & 3) * 0x400 + (r2 & 0xf) * 0x44;
    ((void (*)(int, int))guess_SetWaitTimer_2)(param_1, rand() & 0xf);
    *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
}

#define SHARED_FN func_8017E45C
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_8017E4C8 — per-frame update for the effect entity that func_8017E8CC
 * initialises (its GPU primitive lives at +0x20).  Advance the spin angle at
 * +0x2C by 0x40, take rsin(angle)/256 as the Z component of a stack vector,
 * rotate that vector by the primitive's own angle at p+0x12, then re-derive
 * the draw position words at +6/+0xA/+0xE, grow the size counter at +0x2E
 * (mirrored into the primitive's w/h at p+0x18/p+0x1A), fade the RGB triple
 * at p+0x24..0x26 by 4 per frame, and retire the entity via func_801292C8
 * once the shared lifetime check guess_TickWaitTimer_2 reports done.
 *
 * Matching notes (cookbook §S1/§S4 in gcc-2.7.2-map/sched.md): the three
 * position statements and the +0x2E statement all tie at sched priority 1,
 * so their SOURCE ORDER is the schedule.  The target's order is
 * 0x6, 0xE, 0xA, 0x2E — writing them in field order (0x6, 0xA, 0xE, 0x2E)
 * costs 12 mismatches because the 0x30 load, not the 0x2E load, wins the
 * load-delay filler slot after the first group.  `siz` must be an explicit
 * temporary (a re-read of +0x2E in the p+0x1A statement re-groups the whole
 * block, 26+ mismatches).
 */

extern void func_800139C8(s32 a0, void *a1, void *a2);

#define SHARED_FN func_8017E4C8
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN





