#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_008.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800139C8(s32 a0, void *a1, void *a2);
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
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC04_008:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC04_008 objdump */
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





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC04_008:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC04_008 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC04_008:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC04_008 objdump */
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
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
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
#define SHARED_SLOT D_801824A4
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

/* NOTE: func_8017D3A8 is DEFINED later in this TU as `int func_8017D3A8(int)`.
 * Conform to that signature (byte-neutral: return value unused, $a0 = 0). */

void func_8017CD9C(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD6, 1);
    func_800291F0(4, 0xD6);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_80182694;
    D_801274CC = (void *)&D_80182B6C;
    func_8017D3A8(0);
}

void func_8017CE0C(void *a0) {
    D_80182500[((Dst *)a0)->unk15]();
}

#include "../shared/ov/func_8017CE48__c6936270.h"

#define SHARED_FN func_8017CE8C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

s32 func_8017CEB0(s32 a0) {
    func_8017D064();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017CEF0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF6C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017CF8C(void *a0) {
    D_80182514[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017CFC8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017D03C(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182520, 0x1000000);
}

void func_8017D064(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80182524, 0x1000000);
}

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017D08C(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x320;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRefOffsetTargetY = -0x60;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0x30;
    guess_SetMainCameraHandler((s32)func_8017D12C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017D12C(((u8 *)guess_g_MainCamera));
}

void func_8017D12C(void *a0) {
    D_80182530[((Unkstruct_80126948 *)a0)->unk4]();
}



void func_8017D168(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017D168 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D168 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80182534[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vz = -0x480;
    func_8017D210(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017D210
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC04_008 objdump */
int func_8017D3A8(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80182538 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}

#define SHARED_FN func_8017D3D8
#include "../shared/ov/cls_9dbe668f97c6.h"
#undef SHARED_FN


/* func_8017D3F8 — ov_SC04_008 / ov_SC04_008_jr_8017AE2C.c
 *
 * 8 falling "rain streak" LINE_F2 particles held in arg0[0xDC..0xFB] as an
 * interleaved {u16 x, u16 y} pair array; +0x2 is the seeded flag/counter,
 * +0x6/+0xA the emitter origin.  First call seeds the field (rand()%2432-0x4C0
 * about the origin X, rand()%511 below the origin Y); every later call drops
 * each streak 0x40, recycles it above the origin when it passes -0x4E0, and
 * emits the 0x1C-byte packet through RotTransPers into D_800A651C[tag].a.
 *
 * Idioms that decided the bytes:
 *  - §194-E TU house style: D_800A651C is OtBlk (0x14 stride, .a at 0), indexed
 *    by (u16)guess_g_DoubleBufferIndex (the TU spells the global `short`, unsigned at use).
 *  - ONE pointer `p` with p[0]/p[1] + `p += 2`: loop.c strength-reduces the
 *    second reference into its own giv, which is why the else-arm holds TWO
 *    pointer registers while the seeding arm holds one — and why the giv init
 *    ($s4 = arg0+0xDE) is emitted AFTER move_movables' &L.p/&L.flag hoists.
 *  - `i = 0;` at the head of BOTH arms: reorg steals the else-arm's copy into
 *    the `bnez` delay slot precisely because the seeding arm's own copy makes
 *    it redundant on the fall-through.
 *  - x/y read into locals before the L stores: `L`'s address escapes to
 *    RotTransPers, so without the temps gcc's alias oracle reloads p[0]/p[1]
 *    after every stack store (+5 insns).  Statement order a[0], b[0], a[1],
 *    b[1] with the y load between a[0] and b[0] is what fills the load slots.
 *  - The FIRST AddPrim call is placed BEFORE `p += 2; i++;` (they are dead
 *    across it): that is what gives its `$a1` copy the low LUID that wins the
 *    final `bltz` delay slot, with the two giv increments falling into the
 *    slots behind it.  (§176-A statement-order sweep; a zero-byte §194-A fence
 *    is barred here by its own BOUND 5 — never at the head of a block whose
 *    first insn the target steals into a delay slot.)
 */

extern s32 RotTransPers(s32, s32, s32 *, s32 *);

void func_8017D3F8(s32 param_1)
{
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    struct { s16 a[4]; s16 b[4]; s32 p; s32 flag; } L;
    u16 *p;
    s32 i;
    s32 x;
    s32 y;
    s32 otz;
    s32 prim;
    s32 line;

    if (((Unkstruct_801202A0 *)param_1)->unk2 == 0) {
        guess_RequestSound(0x98C, 0);
        p = (u16 *)(param_1 + 0xDC);
        i = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2 = ((Unkstruct_801202A0 *)param_1)->unk2 + 1;
        do {
            i++;
            p[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + rand() % 2432 - 0x4C0;
            p[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + rand() % 511;
            p += 2;
        } while (i < 8);
    } else {
        i = 0;
        p = (u16 *)(param_1 + 0xDC);
        L.a[2] = L.b[2] = -0x4D0;
        do {
            p[0] -= 0x40;
            if ((s16)p[0] < -0x4E0) {
                p[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + rand() % 2432 - 0x4C0;
                p[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
            } else {
                p[1] += 0x20;
            }
            x = p[0];
            L.a[0] = x;
            y = p[1];
            L.b[0] = x - 0x200;
            L.a[1] = y;
            L.b[1] = y + 0x100;
            prim = (s32)func_80010A08(0x1C);
            if (prim == 0) {
                return;
            }
            line = prim + 0xC;
            func_8005A600(prim, 0, 0, (u16)GetTPage(0, rand() & 1, 0, 0), 0);
            *(s32 *)(prim + 0x10) = 0xFFFFFF;
            SetLineF2((void *)line);
            SetSemiTrans((void *)line, 1);
            SetRotMatrix(&guess_g_CameraWsMatrix);
            SetTransMatrix(&guess_g_CameraWsMatrix);
            otz = RotTransPers((s32)L.a, prim + 0x14, &L.p, &L.flag);
            if (otz <= 0) {
                return;
            }
            if (L.flag < 0) {
                return;
            }
            if (RotTransPers((s32)L.b, prim + 0x18, &L.p, &L.flag) <= 0) {
                return;
            }
            if (L.flag < 0) {
                return;
            }
            AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + otz * 4, (void *)line);
            p += 2;
            i++;
            AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + otz * 4, (void *)prim);
        } while (i < 8);
    }
}

#define SHARED_FN func_8017D738
#include "../shared/ov/cls_3f9a49591d32.h"
#undef SHARED_FN

#define SHARED_FN func_8017D740
#define SHARED_SLOT D_8018255C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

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
 *   stores, fixed by emitting D_80193340 before D_80193344 in source order.
 *
 * The loads inside the loop are deliberately left in the raw `*(T *)(p + K)` form -- that
 * region was already byte-identical and granting them MEM_IN_STRUCT_P would re-open it.
 */
void func_8017D77C(s32 a0) {

    extern u8 D_80126B5C;

    s16 buf[4];
    s32 i;
    s8 *p;
    u8 *obj;

    /* [] form (not *(T *)(a0 + K)) -- see the MEM_IN_STRUCT_P note above. */
    D_80193340 = ((s16 *)a0)[0xFC / 2];
    D_80193344 = ((s32 *)a0)[0xDC / 4];
    D_80193348 = (s32)(D_8018253C + ((s16 *)a0)[0x70 / 2] * 4);
    D_8019334C = (s32)(D_80182544 + ((s16 *)a0)[0x70 / 2] * 8);

    guess_CopyVec3HighHalves((s32)&D_80126B5C, (s32 *)buf);
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;

    p = &D_80191F3F;
    for (i = 0x4F; i >= 0; i--) {
        *p = 0;
        p--;
    }

    for (i = 0; i < D_80193340; i++) {
        obj = func_801290DC(0x61, (u8 *)buf);
        if (obj != 0) {
            *(&D_80191EF0 + i) = 1;
            ((Unkstruct_8011DB30 *)obj)->unk34.val.s = i;
            func_8017DCB4((s32)obj);
            ((Unkstruct_8011DB30 *)obj)->unk8.i.hi.u += (rand() & 0xF) * 3 * 16;
        }
    }

    ((s32 (*)(void *))func_8012AD50)((void *)a0);
}


void func_8017D8C4(s32 a0) {
    extern u8 D_80126B5C;

    s16 buf[4];
    s32 i;
    s32 id;
    u8 *obj;

    id = -1;
    guess_CopyVec3HighHalves((s32)&D_80126B5C, (s32 *)buf);
    buf[1] = *(u16 *)(a0 + 0xA);

    for (i = 0; i < D_80193340 && id == -1; i++) {
        if (*(u8 *)(&D_80191EF0 + i) == 0) {
            id = i;
        }
    }

    if (id != -1) {
        obj = func_801290DC(0x61, (u8 *)buf);
        if (obj != 0) {
            *(&D_80191EF0 + id) = 1;
            ((Unkstruct_8011DB30 *)obj)->unk34.val.s = id;
        }
    }
}

#define SHARED_FN func_8017D990
#define SHARED_SLOT D_80182564
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017D9CC(int param_1)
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
    dst = (s32)(D_80191F40 + idx * 0x40);

    guess_InitObjectKind6(p, (void *)dst);
    guess_BuildCircle12Points((void *)dst, 0x10);

    r = rand();
    r = (r & 7) + 1;
    *(s32 *)(dst + 0) = (r << 7) | ((r << 23) | (r << 15));
    *(s32 *)(dst + 4) = 0;

    CAST_WIDTH(s32, p, 4) = CAST_WIDTH(s32, p, 4) | 0x50000000;

    func_8017DCB4(param_1);

    r = rand();
    v = (r & 3) * 1365;
    ptr = D_8019334C;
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



void func_8017DB64(int param_1)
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
    ptr = D_8019334C;
    o[8] = o[8] + *(unsigned short *)ptr;
    o[9] = o[9] - o[8];
    o[0xC] = o[0xC] + *(unsigned short *)(ptr + 2);
    o[0xD] = o[0xD] - o[0xC];

    if (D_80193344 < ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.s) {
        o[1] = o[1] + 1;
    }
}

void func_8017DC54(s32 param_1) {
    s32 rec;
    s32 val;

    rec = (s32)(D_80191F40 + ((Unkstruct_8011DB30 *)param_1)->unk34.val.s * 0x40);
    val = *(u8 *)rec;
    val = val - 8;
    if (val > 0) {
        goto join;
    }
    func_8017DE40(param_1);
join:
    if (val <= 0) {
        return;
    }
    val = (val << 16 | val << 8) | val;
    *(s32 *)rec = val;
}

extern void func_800139C8(s32 a0, void *a1, void *a2);

void func_8017DCB4(s32 param_1)
{
    UVec_8017DED4 v;
    s16 lim;

    v.vx = ((rand() & 1) << 8) + ((rand() & 0x1F) << 3) + (rand() & 0x1F);
    v.vz = 0;
    v.vy = 0;

    func_800139C8(((rand() & 3) << 10) + ((rand() & 0x1F) << 5) + ((rand() & 3) << 8) + (rand() & 0xFF), &v, &v);

    if (v.vx > ((DVECTOR *)D_80193348)->vx) {
        lim = ((DVECTOR *)D_80193348)->vx;
        v.vx = v.vx - lim;
    } else if (v.vx < -((DVECTOR *)D_80193348)->vx) {
        lim = ((DVECTOR *)D_80193348)->vx;
        v.vx = lim + v.vx;
    }

    if (v.vz > ((DVECTOR *)D_80193348)->vy) {
        lim = ((DVECTOR *)D_80193348)->vy;
        v.vz = v.vz - lim;
    } else if (v.vz < -((DVECTOR *)D_80193348)->vy) {
        lim = ((DVECTOR *)D_80193348)->vy;
        v.vz = lim + v.vz;
    }

    ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u += v.vx;
    ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u += v.vy;
    ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u += v.vz;

    ((Unkstruct_8011DB30 *)param_1)->unk14.i.hi.u = (rand() & 7) + 8;
}

void func_8017DE40(s32 *param_1)
{

    *(&D_80191EF0 + param_1[0x34 / 4]) = 0;
    ((void (*)(u8 *))func_801292C8)((u8 *)param_1);
}

#define SHARED_FN func_8017DE70
#define SHARED_SLOT D_80182570
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DEAC
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN

void func_8017DEE0(void *a0)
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

    func_8017E030(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017E030(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017E030(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017E030(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017E030(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017E030(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}

void func_8017E030(void *a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_80182578[t * 8];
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

#define SHARED_FN func_8017E11C
#define SHARED_SLOT D_801825AC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* func_8017E158 — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_801825A0 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_8017E158(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_801825A0, 0x270, 0x100);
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

#define SHARED_FN func_8017E23C
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_8017E2A8 — per-frame update for the effect entity that func_8017E8CC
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

#define SHARED_FN func_8017E2A8
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN

void func_8017E394(s32 a0) {

    extern s16 D_80126B96;
    s32 i;
    Unkstruct_801202A0 *e;
    s32 lim;
    s16 d;

    if (func_8014CB7C() != 0) {
        if (func_8012BE54(a0) < 0x1000) {
            lim = 0x40;
            if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
                lim = 0x80;
            }
            d = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - guess_g_PlayerPosY;
            if ((d >= 0) && (d <= lim)) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B8A4(a0);
                ((Unkstruct_801202A0 *)a0)->unkFC.h = (rand() & 0xFF) - 0x80;
                ((Unkstruct_801202A0 *)a0)->unkFE.h = (rand() & 0xFF) - 0x80;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_80180ED4.unk100 = (rand() & 0xFF) - 0x80;
                guess_UpdateActorModelMatrix(a0);
                guess_SetVelocityXZFromLocal(a0, &D_8018ED38);
                *(s16 *)(a0 + 0x16) = -0x18;
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x3C;
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
                ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 0x2) + 1;
                if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
                    guess_StartActorSequence(a0, &D_8018ED50);
                    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
                    guess_RequestSound(0xB41, 0);
                } else {
                    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, &D_8018F508);
                    i = 0;
                    do {
                        e = guess_SpawnActor(0x244, 3, a0);
                        if (e != 0) {
                            s32 r = rand();
                            s32 b = *(u16 *)(e->unk64->unk20.p + 0x12) - 0x200;
                            ((Unkstruct_8001C9D0 *)e->unk20.val)->head.unk10.w.unk12.u = b + (r & 0x3FF);
                            e->unkFC.h = (rand() & 0xFF) - 0x80;
                            e->unkFE.h = (rand() & 0xFF) - 0x80;
                            e->extD.kSC04_008_8017E628.unk100 = (rand() & 0xFF) - 0x80;
                            guess_UpdateActorModelMatrix(e);
                            guess_SetVelocityXZFromLocal(e, &D_8018ED38);
                            e->unk14.i.hi.s = -0x18;
                            e->unk1C = 0x3C;
                            guess_RequestSound(0xB42, 0);
                        }
                        i++;
                    } while (i < 3);
                }
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk70 != 0) {
            if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
                if (func_8012D624(a0, 0x100, 0xA) != 0) {
                    D_80126B96 = 0x4007;
                }
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            if (func_8012D624(a0, 0x18, 0xA) != 0) {
                D_80126B96 = 0x4007;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
        }
    }
}

void func_8017E628(s32 a0)
{
    s32 s0;
    s32 v0;
    s32 v1;

    s0 = a0;
    D_8018EE98[CAST_SIGN(u16, s0, 0x2)]();
    if (((Unkstruct_801202A0 *)s0)->extD.kSC04_008_8017E628.unk102 != 0) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v0)->head.unk18.w.unk18.u -= 0x80;
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        if (CAST_SIGN(s16, v1, 0x18) < 0x100) {
            guess_FreeActor((void *)s0);
        } else {
            ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u -= 0x80;
            v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
            CAST_WIDTH(u16, v1, 0x1C) -= 0x80;
            if (--((Unkstruct_801202A0 *)s0)->extD.kSC04_008_8017E628.unk102 == 0) {
                ((Unkstruct_801202A0 *)s0)->extD.kSC04_008_8017E628.unk102 = 3;
                s0 = func_80143C74(s0, 0);
                if (s0 != 0) {
                    *(s16 *)(s0 + 0x16) = -8;
                    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u -= 0x20;
                    ((Unkstruct_801202A0 *)s0)->unk10.i.hi.u = (rand() & 7) - 4;
                    ((Unkstruct_801202A0 *)s0)->unk18.i.hi.u = (rand() & 7) - 4;
                }
            }
        }
    }
}



#define SHARED_FN func_8017E754
#include "../shared/ov/cls_508421ee24c9.h"
#undef SHARED_FN

void func_8017E780(s32 a0) {

    s16 v1;

    if (guess_InitActorModel(a0, (s32)D_8018ECE4) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0 = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4 = 0;
    ((Unkstruct_801202A0 *)a0)->unkC4 = 3;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8018ED18;
    ((Unkstruct_801202A0 *)a0)->unk2 = CAST_SIGN(u16, a0, 0x2) + 1;
    guess_ClearVelocityAndSetGravity(a0);

    v1 = ((Unkstruct_801202A0 *)a0)->unk70;
    switch (v1) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_041_80180ED4.unkAE = -5;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0xC;
        break;
    case 1:
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_041_80180ED4.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        ((void (*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_8018F488);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C | 0xC00;
        break;
    case 2:
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        break;
    case 3:
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
        ((void (*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_8018F508);
        ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        break;
    }
}

#define SHARED_FN func_8017E8B8
#include "../shared/ov/cls_d47f0640740a.h"
#undef SHARED_FN

extern void func_800599B8();

void func_8017E9D8(s32 a0) {
    s32 r;

    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        (((Unkstruct_801202A0 *)a0)->unk1C)--;
        return;
    }
    r = ((u16)((Unkstruct_801202A0 *)a0)->unkFC.h + 1) & 7;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = r;
    if (r == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C = (rand() & 0x1F) + 10;
        func_800599B8(D_8018EE58, D_8018ED58);
    } else {
        MoveImage(&D_8018EE58[r * 8], 0x2F0, 0x120);
    }
}





