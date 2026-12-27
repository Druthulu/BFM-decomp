#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_010.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern s32 D_80127058;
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

extern u16 engData_801A56F4;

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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_010:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_010 objdump */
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





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_010:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_010 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_010:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_010 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&engData_801A56EC) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&engData_801A56E4) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 engData_801A56F4;

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8  D_8012694C;

void func_8017B940(void *arg0)
{
    s32 buf[3];
    extern s16 aD8019FF14 __asm__("engData_801A56F4"); /* saved player x, signed read (T19.c13 scalar) */

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - aD8019FF14;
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
#define SHARED_SLOT D_801838D8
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

#include "../shared/ov/func_8017BEBC__68c14c5a.h"


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80147364(u16, s32);

#include "../shared/ov/func_8017BEE8__41748fa2.h"

void func_8017BFC8(void *a0) {
    D_80183A08[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_8017C004 — ov_SC03_010 / jr_8017AE2C, 132 ins, family x3
 * (ov_SC03_010 / ov_SC03_011 / ov_SC03_013 — pure data-symbol remap)
 *
 * "Build the 5-piece HUD/menu widget set" ctor:
 *   clear six object slots, then allocate five sprite objects in sequence,
 *   each guarded by a NULL test that bails to the shared epilogue.
 *
 * Codegen notes (why this exact C):
 *  - $s3 = 1 (HImode) is the CSE'd `f2C = 1` constant, live across all five
 *    blocks; $s4 = 1 (QImode) is a SEPARATE pseudo for `f27 = 1` — same value,
 *    different mode => different pseudo. $s6 = -0x20 and $s5 = -0x2C are the
 *    twice-used `fA` constants. Block 5's -0xC / 0xB6 appear once each and stay
 *    in $v0, which is the tell that CSE only banks a repeated constant.
 *  - $s0 holds the shared second argument of the guess_SjisToGlyphCodes/func_8001CE28
 *    pair (used twice => one pseudo, live across the call).
 *  - the trailing `lhu 0x2($s2)` is ZERO-extending => the counter field is u16.
 *
 * Integration surface (§52b/§161c): the host TU already declares
 *   line 130  extern void guess_AllocSpriteObject(void);
 *   line 3339 extern void func_8017C234();
 * Both texts are reproduced VERBATIM here and the calls go through §17a-1
 * casts, so nothing in the host has to change.
 */

/* --- host-TU-exact declarations (do not re-spell) ----------------------- */

/* --- callees the host TU does not declare ------------------------------ */
extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern void func_8001CE28(struct Unkstruct_800B5BD8 *, s32);

/* --- data ------------------------------------------------------------- */
extern s16 D_8019FF38;

void func_8017C004(s32 arg0) {
    s32 p;

    ((Unkstruct_8017C004_4 *)arg0)->unk20 = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk34.val = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk10.val = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk14.val = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk18.val = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk1C.s = 0;

    p = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (p != 0) {
        ((Unkstruct_8017C004_4 *)arg0)->unk34.val = p;
        func_8001CEC0(p, D_801838E4);
        ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = 0x40;
        ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0x20;
        ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;
        ((Unkstruct_8017C004_3 *)p)->head.unk4.s |= 0x40000000;

        p = ((s32 (*)(void))guess_AllocSpriteObject)();
        if (p != 0) {
            ((Unkstruct_8017C004_4 *)arg0)->unk10.val = p;
            guess_SjisToGlyphCodes(D_801839E0, D_8019FF44);
            func_8001CE28(p, D_8019FF44);
            ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = 0x30;
            ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0x2C;
            ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;
            ((Unkstruct_8017C004_3 *)p)->head.unk24.b.unk27.u = 1;

            p = ((s32 (*)(void))guess_AllocSpriteObject)();
            if (p != 0) {
                ((Unkstruct_8017C004_4 *)arg0)->unk14.val = p;
                func_8001CEC0(p, D_80183954);
                ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = -0x40;
                ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0x20;
                ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;

                p = ((s32 (*)(void))guess_AllocSpriteObject)();
                if (p != 0) {
                    ((Unkstruct_8017C004_4 *)arg0)->unk18.val = p;
                    guess_SjisToGlyphCodes(D_801839EC, D_8019FF64);
                    func_8001CE28(p, D_8019FF64);
                    ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = -0x58;
                    ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0x2C;
                    ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;
                    ((Unkstruct_8017C004_3 *)p)->head.unk24.b.unk27.u = 1;

                    p = ((s32 (*)(void))guess_AllocSpriteObject)();
                    if (p != 0) {
                        ((Unkstruct_8017C004_4 *)arg0)->unk1C.s = p;
                        guess_SjisToGlyphCodes(D_80183A00, D_8019FF94);
                        func_8001CE28(p, D_8019FF94);
                        ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = -0x68;
                        ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0xC;
                        ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;
                        ((Unkstruct_8017C004_3 *)p)->head.unk24.b.unk27.u = 0xB6;
                        ((Unkstruct_8017C004_4 *)arg0)->unk24.w.unk2A.s = 0;
                        ((Unkstruct_8017C004_4 *)arg0)->unk24.w.unk28.s = 0;
                        D_8019FF40 = 0;
                        D_8019FF3C[0] = 0;
                        D_8019FF38 = 0;
                        ((void (*)(s32))func_8017C234)(arg0);
                        ((Unkstruct_8017C004_4 *)arg0)->unk2.u = ((Unkstruct_8017C004_4 *)arg0)->unk2.u + 1;
                    }
                }
            }
        }
    }
}

#include "../shared/ov/func_8017C214.h"


extern s16 D_8019FF38;
extern u16 D_8019FF38_u __asm__("D_8019FF38");
extern void func_80147364(u16 a0, s32 a1);

void func_8017C234(s32 arg0) {
    u16 w1;
    u16 w2;
    s16 t;
    s32 v1;
    s32 cur;
    s32 r;
    u16 m;
    u16 fld1;
    u16 fld2;
    u8 c;

    w1 = **(u16 **)(arg0 + 0x2C);
    t = w1 - (D_8019FF3C[0]);
    v1 = D_8019FF40;
    w2 = **(u16 **)(arg0 + 0x30);
    if (v1 == 0) {
        if ((s16)t != 0) {
            if ((s16)t > 0) {
                guess_PlaySoundUnlessSkipped(0x542);
            } else {
                guess_PlaySoundUnlessSkipped(0x543);
            }
        }
    } else {
        if ((s16)t == 0) {
            func_80147364(4, 0x542);
            func_80147364(4, 0x543);
        }
    }
    if (D_8019FF38 == 0) {
        guess_PlaySoundUnlessSkipped(0x541);
    }
    if ((s16)w2 == D_8019FF38) {
        func_80147364(4, 0x541);
    }
    cur = CAST_SIGN(s16, arg0, 0x28);
    D_8019FF40 = t;
    D_8019FF38 = w2;
    r = func_80012F74(cur, (s16)w1, 4, 1);
    CAST_ALIAS(u16, arg0, 0x28) = r;
    m = guess_g_FrameCounter;
    (*(u16 *)D_8019FF3C) = r;
    fld1 = ((Unkstruct_8011D030 *)arg0)->unk24.w.unk28.u;
    D_801838EA = 0x61 - fld1;
    fld2 = CAST_ALIAS(u16, arg0, 0x28);
    D_8018395A = 0x61 - D_8019FF38_u;
    D_8018395E = D_8019FF38_u;
    D_801838EE = fld2;
    r = rsin((m & 0xF) << 8);
    if (r < 0) {
        r += 0x3F;
    }
    c = (r >> 6) + 0x40;
    D_80183961 = c;
    D_80183965 = c;
    D_80183960 = c + (u8)D_8019FF38;
    D_80183964 = c + (u8)D_8019FF38;
}

void func_8017C404(int param_1)
{
    D_80183A10[*(unsigned char *)(param_1 + 0x216)]();
    ((void (*)(int))func_80148634)(param_1);
    return;
}

#include "../shared/ov/func_8017C454.h"

#include "../shared/ov/func_8017C4C4.h"

extern s32 D_80127058;

#include "../shared/ov/func_8017C528.h"

#include "../shared/ov/func_8017C5D8.h"


#include "../shared/ov/func_8017C628__af037f84.h"

#include "../shared/ov/func_8017C670.h"


#include "common.h"

void func_8017C6B8(s32 arg0, s32 arg1) {
    s16 temp;

    temp = CAST_SIGN(u16, arg0, 0x20E) + D_80183A28[arg1];
    ((Unkstruct_80126B58 *)arg0)->unk20E.s = temp;
    if (temp > 0x60) {
        ((Unkstruct_80126B58 *)arg0)->unk20E.s = 0;
    }
}


/* func_8017C6F4 — 15 ins, ov_SC03_010 / ov_SC03_011 / ov_SC03_013
 * (jr_8017AE2C switch-case body: "stat bump + clamp to 0x60")
 *
 * NOTE ON DISPATCH: the tier-2 brief named ov_SC05_017 / 548 ins / an asm path
 * that does not exist. That tuple is not real (see report). This is the ONLY
 * unmatched func_8017C6F4 in the tree — the 15-ins body — cracked here.
 *
 * Codegen shape (why this exact C):
 *   lbu  $v1, %lo(D_80183A30)($at)   -> D_80183A30 is u8[]  (zero-extending byte load)
 *   lhu  $v0, 0x20C($a0)             -> the field is read as u16 (zero-extending)
 *   addu / sh                        -> sum stored back truncated
 *   sll 16 / sra 16 / slti 0x61      -> the SAME $v0 is then sign-extended for the
 *                                       compare, i.e. the sum lives in an s16 local
 *                                       that is stored FIRST and compared AFTER.
 * So: u16 field read, s16 local, store, then `if (local > 0x60)` re-store 0x60.
 * The store-before-compare order is load-bearing; hoisting the clamp above the
 * store re-orders sh/sll and breaks the match.
 */

void func_8017C6F4(Unkstruct_80126B58 *arg0, s32 arg1) {
    s16 temp;

    temp = arg0->unk20C.u + D_80183A30[arg1];
    arg0->unk20C.s = temp;
    if (temp > 0x60) {
        arg0->unk20C.s = 0x60;
    }
}

