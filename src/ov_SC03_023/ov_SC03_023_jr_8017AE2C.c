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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_023:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_023 objdump */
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





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_023:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_023 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_023:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_023 objdump */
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

#include "../shared/ov/func_8017BEBC__b0ea1ff1.h"


#define SHARED_FN func_8017C294
#include "../shared/ov/cls_dc415768c81a.h"
#undef SHARED_FN


#include "../shared/ov/func_8017C338__ec532abc.h"


#define SHARED_FN func_8017C530
#include "../shared/ov/cls_da26f0d2c5cb.h"
#undef SHARED_FN



/* func_8017C59C — ov_SC03_023_jr_8017AE2C — MAP-TILE model renderer (947 ins).
* Family clone of the byte-matched func_8017C6F4 (ov_SC03_126, s43). Same 947-ins body;
 * only the D_* cell-table and the rect-helper callee differ per overlay (s43 wave remap).
 * Outer: screen rect -> 64x64 cell grid window -> per-cell bbox RTPT/RTPS cull.
 * Inner: per-prim RTPT -> flag/nclip/opz cull -> switch(w & 0xF):
 *   0,1=POLY_F4 / 2,3=POLY_FT4 / 4,5=POLY_F3 / 6,7=POLY_FT3 -> OT insert.
 * NOTE: the F3 arm bbox-tests the packet through PFT3_C59C offsets (8/0x10/0x18)
 * — a source-level copy/paste quirk of this variant, reproduced verbatim.
 *
 * MATCH (947 ins, pin-free) — s43 Fable crack. Two load-bearing source shapes
 * (byte-proven; see scratch:s43/fable/8017C6F4/NOTES.md):
 *   1. X-pass and Y-pass bbox min/max intermediates are DISTINCT variables
 *      (xmn1..xmx2 vs ymn1..ymx2) — the target allocates them differently.
 *   2. The cell-level clamps REUSE the prim-loop vars (mn/mx for X, mny/my
 *      for Y); there are no separate mnc/mxc. This puts the clamps in
 *      $t0/$a2/$a3/$a1 and makes the Y-pass `mny = ymn1` a deleted self-move.
 * Neither change matches alone (63 / 624 mismatches); prim lands $t5 and
 * cell $t3 naturally once the bbox block allocates right.
 */















void func_8017C59C(s32 arg0)
{
    extern u8 D_80198C20[];
    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s16 rect[4];
    DVEC2_C59C tmpxy[4];
    SVEC2_C59C box[8];
    SVEC2_C59C sxy[8];
    MTX_C59C mtx;
    struct { long flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 cx0, cx1, cy0, cy1, y, col;
    CellC59C **rowptr;
    CellC59C **p;
    CellC59C *cell;
    Blk12 *prim;
    Blk12 *end;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, code;
    u32 wx, wy, wz;
    u32 xlo, xhi, ylo, yhi, zlo, zhi;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 ymn1, ymx1, ymn2, ymx2;
    s32 my, mny, mx, mn;

    func_800491EC();
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);
    func_8017BEBC(D_80198C20, rect, ((Unkstruct_8017FA5C *)arg0)->unk60);

    pkt = D_800A5E60;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    cx0 = (rect[0] + 0x4000) / 512;
    cx1 = (rect[0] + rect[2] + 0x4000) / 512 + 2;
    cx0 = (cx0 < 0) ? 0 : ((cx0 > 0x3F) ? 0x3F : cx0);
    cx1 = (cx1 < 0) ? 0 : ((cx1 > 0x3F) ? 0x3F : cx1);
    cy0 = (rect[1] + 0x4000) / 512 - 1;
    cy1 = (rect[1] + rect[3] + 0x4000) / 512 + 2;
    cy0 = (cy0 < 0) ? 0 : ((cy0 > 0x3F) ? 0x3F : cy0);
    cy1 = (cy1 < 0) ? 0 : ((cy1 > 0x3F) ? 0x3F : cy1);

    rowptr = (CellC59C **)(((Unkstruct_8017FA5C *)arg0)->unkC) + (cy0 * 64 + cx0);

    for (y = cy0; y < cy1; y++, rowptr += 0x40) {
        for (col = cx0, p = rowptr; col < cx1; col++, p++) {
            cell = *p;
            if (cell == 0) continue;

            wx = cell->xx;
            xlo = wx & 0xFFFF;
            xhi = wx >> 16;
            wy = cell->yy;
            ylo = wy & 0xFFFF;
            yhi = wy >> 16;
            wz = cell->zz;
            zlo = wz & 0xFFFF;
            zhi = wz >> 16;

            box[0].vx = xlo; box[0].vy = ylo; box[0].vz = zlo;
            box[1].vx = xhi; box[1].vy = ylo; box[1].vz = zlo;
            box[2].vx = xlo; box[2].vy = ylo; box[2].vz = zhi;
            box[3].vx = xhi; box[3].vy = ylo; box[3].vz = zhi;
            box[4].vx = xlo; box[4].vy = yhi; box[4].vz = zlo;
            box[5].vx = xhi; box[5].vy = yhi; box[5].vz = zlo;
            box[6].vx = xlo; box[6].vy = yhi; box[6].vz = zhi;
            box[7].vx = xhi; box[7].vy = yhi; box[7].vz = zhi;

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
            mn = xmn1;
            if (xmn2 < mn) mn = xmn2;
            mx = xmx1;
            if (mx < xmx2) mx = xmx2;
            if (mx < -0xA0) continue;
            if (!(mn < 0xA1)) continue;

            xa32 = sxy[0].vy;
            xb32 = sxy[1].vy;
            if (xb32 < xa32) { ymx1 = xa32; ymn1 = xb32; } else { ymn1 = xa32; ymx1 = xb32; }
            t32 = sxy[2].vy;
            if (ymx1 < t32) ymx1 = t32; else if (t32 < ymn1) ymn1 = t32;
            t32 = sxy[3].vy;
            if (ymx1 < t32) ymx1 = t32; else if (t32 < ymn1) ymn1 = t32;
            xa32 = sxy[4].vy;
            xb32 = sxy[5].vy;
            if (xb32 < xa32) { ymx2 = xa32; ymn2 = xb32; } else { ymn2 = xa32; ymx2 = xb32; }
            t32 = sxy[6].vy;
            if (ymx2 < t32) ymx2 = t32; else if (t32 < ymn2) ymn2 = t32;
            t32 = sxy[7].vy;
            if (ymx2 < t32) ymx2 = t32; else if (t32 < ymn2) ymn2 = t32;
            mny = ymn1;
            if (ymn2 < mny) mny = ymn2;
            my = ymx1;
            if (my < ymx2) my = ymx2;
            if (my < -0x78) continue;
            if (!(mny < 0x79)) continue;

            prim = cell->prim;
            end = cell->end;
            vtx = cell->vtx;
            while (prim < end) {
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
                    code = w & 0xF;
                    vd = vtx + ((w & 0xFFF0) >> 1);
                    gte_stopz(&g.opz);
                    if (g.opz > 0) {
                        switch (code) {
                        case 4:
                        case 5:
                            gte_stsxy3_f3(pkt);
                            gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                            if (((PFT3_C59C *)pkt)->unk8.v0.x0 > ((PFT3_C59C *)pkt)->unk10.v0.x1) {
                                mx = ((PFT3_C59C *)pkt)->unk8.v0.x0;
                                mn = ((PFT3_C59C *)pkt)->unk10.v0.x1;
                            } else {
                                mn = ((PFT3_C59C *)pkt)->unk8.v0.x0;
                                mx = ((PFT3_C59C *)pkt)->unk10.v0.x1;
                            }
                            if (((PFT3_C59C *)pkt)->unk18.v0.x2 > mx) mx = ((PFT3_C59C *)pkt)->unk18.v0.x2;
                            else if (((PFT3_C59C *)pkt)->unk18.v0.x2 < mn) mn = ((PFT3_C59C *)pkt)->unk18.v0.x2;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (((PFT3_C59C *)pkt)->unk8.v0.y0 > ((PFT3_C59C *)pkt)->unk10.v0.y1) {
                                    my = ((PFT3_C59C *)pkt)->unk8.v0.y0;
                                    mny = ((PFT3_C59C *)pkt)->unk10.v0.y1;
                                } else {
                                    mny = ((PFT3_C59C *)pkt)->unk8.v0.y0;
                                    my = ((PFT3_C59C *)pkt)->unk10.v0.y1;
                                }
                                if (((PFT3_C59C *)pkt)->unk18.v0.y2 > my) my = ((PFT3_C59C *)pkt)->unk18.v0.y2;
                                else if (((PFT3_C59C *)pkt)->unk18.v0.y2 < mny) mny = ((PFT3_C59C *)pkt)->unk18.v0.y2;
                                if (my >= -0x78 && mny < 0x79) {
                                    s32 za;
                                    u32 *otp;
                                    if (g.sz0 > g.sz1) {
                                        za = g.sz0;
                                        if (za < g.sz2) za = g.sz2;
                                    } else {
                                        za = g.sz1;
                                        if (za < g.sz2) za = g.sz2;
                                    }
                                    g.opz = za;
                                    if (code != 4) g.opz = za + 0x200;
                                    ((PF3_C59C *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                    *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x4000000;
                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                    pkt += 0x14;
                                }
                            }
                            break;
                        case 6:
                        case 7:
                            gte_stsxy3c(&tmpxy[0]);
                            gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                            if (tmpxy[0].vx > tmpxy[1].vx) {
                                mx = tmpxy[0].vx;
                                mn = tmpxy[1].vx;
                            } else {
                                mn = tmpxy[0].vx;
                                mx = tmpxy[1].vx;
                            }
                            if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                            else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (tmpxy[0].vy > tmpxy[1].vy) {
                                    my = tmpxy[0].vy;
                                    mny = tmpxy[1].vy;
                                } else {
                                    mny = tmpxy[0].vy;
                                    my = tmpxy[1].vy;
                                }
                                if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                if (my >= -0x78 && mny < 0x79) {
                                    s32 za;
                                    u32 *otp;
                                    u32 *tp;
                                    gte_avsz3();
                                    if (g.sz0 > g.sz1) {
                                        za = g.sz0;
                                        if (za < g.sz2) za = g.sz2;
                                    } else {
                                        za = g.sz1;
                                        if (za < g.sz2) za = g.sz2;
                                    }
                                    g.opz = za;
                                    if (code != 6) g.opz = za + 0x200;
                                    *(u32 *)&((PFT3_C59C *)pkt)->unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                    *(u32 *)&((PFT3_C59C *)pkt)->unk10.v0.x1 = *(u32 *)&tmpxy[1];
                                    *(u32 *)&((PFT3_C59C *)pkt)->unk18.v0.x2 = *(u32 *)&tmpxy[2];
                                    tp = (u32 *)prim->unk0.v0.a;
                                    ((PFT3_C59C *)pkt)->unk4.v0.rgbc = tp[0];
                                    ((PFT3_C59C *)pkt)->unkC.v0.uvc0 = tp[1];
                                    ((PFT3_C59C *)pkt)->unk14.v0.uvp1 = tp[2];
                                    ((PFT3_C59C *)pkt)->unk1C.v0.uv2 = tp[3];
                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                    *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                    pkt += 0x20;
                                }
                            }
                            break;
                        case 0:
                        case 1:
                            gte_stsxy3_f3(pkt);
                            gte_ldv0(vd);
                            gte_rtps();
                            if (((PF4_C59C *)pkt)->x0 > ((PF4_C59C *)pkt)->x1) {
                                mx = ((PF4_C59C *)pkt)->x0;
                                mn = ((PF4_C59C *)pkt)->x1;
                            } else {
                                mn = ((PF4_C59C *)pkt)->x0;
                                mx = ((PF4_C59C *)pkt)->x1;
                            }
                            if (((PF4_C59C *)pkt)->x2 > mx) mx = ((PF4_C59C *)pkt)->x2;
                            else if (((PF4_C59C *)pkt)->x2 < mn) mn = ((PF4_C59C *)pkt)->x2;
                            if (((PF4_C59C *)pkt)->y0 > ((PF4_C59C *)pkt)->y1) {
                                my = ((PF4_C59C *)pkt)->y0;
                                mny = ((PF4_C59C *)pkt)->y1;
                            } else {
                                mny = ((PF4_C59C *)pkt)->y0;
                                my = ((PF4_C59C *)pkt)->y1;
                            }
                            if (((PF4_C59C *)pkt)->y2 > my) my = ((PF4_C59C *)pkt)->y2;
                            else if (((PF4_C59C *)pkt)->y2 < mny) mny = ((PF4_C59C *)pkt)->y2;
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                gte_stsxy((long *)&((PF4_C59C *)pkt)->x3);
                                if (((PF4_C59C *)pkt)->x3 < mn) mn = ((PF4_C59C *)pkt)->x3;
                                else if (mx < ((PF4_C59C *)pkt)->x3) mx = ((PF4_C59C *)pkt)->x3;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (((PF4_C59C *)pkt)->y3 < mny) mny = ((PF4_C59C *)pkt)->y3;
                                    else if (my < ((PF4_C59C *)pkt)->y3) my = ((PF4_C59C *)pkt)->y3;
                                    if (my >= -0x78 && mny < 0x79) {
                                        s32 za, zb;
                                        u32 *otp;
                                        zb = g.sz2;
                                        if (zb < g.sz3) zb = g.sz3;
                                        za = g.sz0;
                                        if (za < g.sz1) za = g.sz1;
                                        if (za < zb) za = zb;
                                        g.opz = za;
                                        if (code != 0) g.opz = za + 0x200;
                                        LOWU(((PF4_C59C *)pkt)->r0) = prim->unk0.v0.a;
                                        otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                        *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x5000000;
                                        *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                        pkt += 0x18;
                                    }
                                }
                            }
                            break;
                        case 2:
                        case 3:
                            gte_stsxy3c(&tmpxy[0]);
                            gte_ldv0(vd);
                            gte_rtps();
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsxy(&tmpxy[3]);
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                if (tmpxy[0].vx > tmpxy[1].vx) {
                                    mx = tmpxy[0].vx;
                                    mn = tmpxy[1].vx;
                                } else {
                                    mn = tmpxy[0].vx;
                                    mx = tmpxy[1].vx;
                                }
                                if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                if (tmpxy[3].vx > mx) mx = tmpxy[3].vx;
                                else if (tmpxy[3].vx < mn) mn = tmpxy[3].vx;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    if (tmpxy[3].vx > my) my = tmpxy[3].vx;
                                    else if (tmpxy[3].vx < mny) mny = tmpxy[3].vx;
                                    if (my >= -0x78 && mny < 0x79) {
                                        s32 za, zb;
                                        u32 *otp;
                                        u32 *tp;
                                        u32 uvw;
                                        gte_avsz4();
                                        zb = g.sz2;
                                        if (zb < g.sz3) zb = g.sz3;
                                        za = g.sz0;
                                        if (za < g.sz1) za = g.sz1;
                                        if (za < zb) za = zb;
                                        g.opz = za;
                                        if (code != 2) g.opz = za + 0x200;
                                        *(u32 *)&((PFT4_C59C *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                        *(u32 *)&((PFT4_C59C *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                        *(u32 *)&((PFT4_C59C *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                        *(u32 *)&((PFT4_C59C *)pkt)->x3 = *(u32 *)&tmpxy[3];
                                        tp = (u32 *)prim->unk0.v0.a;
                                        LOWU(((PFT4_C59C *)pkt)->r0) = tp[0];
                                        LOWU(((PFT4_C59C *)pkt)->u0) = tp[1];
                                        LOWU(((PFT4_C59C *)pkt)->u1) = tp[2];
                                        uvw = tp[3];
                                        LOHU(((PFT4_C59C *)pkt)->u2) = uvw;
                                        LOHU(((PFT4_C59C *)pkt)->u3) = uvw >> 16;
                                        otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                        *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                        *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                        pkt += 0x28;
                                    }
                                }
                            }
                            break;
                        }
                    }
                }
                prim++;
            }
        }
    }
    D_800A5E60 = pkt;
}

void func_8017D468(void *a0) {
    D_801828FC[((Dst *)a0)->unk15]();
}

s32 func_8017D4A4(s32 a0) {
    func_8017D670();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D4E8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017D50C(void *a0) {
    D_80182904[((Dst *)a0)->unk15]();
}

s32 func_8017D548(s32 a0) {
    func_8017D698();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017D588
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017D604
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D624
#include "../shared/ov/cls_2a44159def9d.h"
#undef SHARED_FN

void func_8017D670(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182910, 0x1000000);
}

void func_8017D698(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018291C, 0x1000000);
}

void func_8017D6C0(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182930, 0x1000000);
}

void func_8017D6E8(void) {
    func_8016F250();
}

void func_8017D708(void *a0) {
    D_801829DC[((Unkstruct_80126B58 *)a0)->unk216]();
}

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

void func_8017D7BC(void *a0) {
    D_801829E4[((Unkstruct_80126B58 *)a0)->unk216]();
}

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

void func_8017D884(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801829CC, 0x1000000);
}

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

void func_8017DB48(void *a0) {
    D_801829EC[((Unkstruct_80126948 *)a0)->unk4]();
}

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

void func_8017DDBC(void *a0) {
    D_80182A64[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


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

void func_8017E1F4(void *a0) {
    D_80182B04[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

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




