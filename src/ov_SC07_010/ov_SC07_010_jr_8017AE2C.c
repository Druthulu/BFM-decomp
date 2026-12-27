#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_010.h"

   /* 8 bytes */
                 /* 32 bytes */
extern s32 guess_TestGameFlag(s32 arg);
extern s32  guess_TestGameFlag(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern int guess_TestGameFlag(int);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void ApplyMatrixSV(void *a, void *b, void *c);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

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
        *(Blk8_8017B238 *)&buf[8] = *(Blk8_8017B238 *)(src + 8);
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC07_010:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC07_010 objdump */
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
        s32 ax = (s32)&((Pair16 *)&engData_80182548)[n].x;
        s32 ay = (s32)&((Pair16 *)&engData_80182548)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&engData_801A56EC) = loc0;
    (*(SV4_8017B368 *)&engData_801A56E4) = loc1;
    engData_801A5870 = 1;
    engData_801A5674 = 0;
}




/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC07_010:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC07_010 objdump */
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



void func_8017B7A8(void *arg0)
{

    extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
    extern u8 D_8012694C;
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



#include "../shared/ov/func_8017B880.h"





/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC07_010:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC07_010 objdump */
s32 func_8017B8E8(s32 src) {

    (*(S8_8017B8E8 *)&engData_801A56EC) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&engData_801A56E4) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)




void func_8017B940(void *arg0)
{

    extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
    extern u8  D_8012694C;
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

/* PSX MATRIX_c2: 3x3 short rotation + pad + 3 long translation (offset 0x14) */


void func_8017BA3C(s32 param_1, s32 param_2)
{

    extern SV4 engData_801A5694;
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_c2, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> engData_801A569C) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    engData_801A5694 = svec;

    v0.vx = -((Unkstruct_8017BA3C_3 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BA3C_3 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BA3C_3 *)param_2)->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&v1, &buf1, &buf2);
    engData_801A569C = buf1;
}

void func_8017BB34(s32 param_1, s32 param_2)
{

    extern s32 engData_801A5694;
    SV4_8017BB34 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX_8017BB34 mtx;           /* sp+0x18 : MATRIX, t[] at sp+0x2c */
    SV4_8017BB34 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4_8017BB34 svec;          /* sp+0x40 */
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&engData_801A569C)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&engData_801A5694) = svec;

    v0.vx = -((Unkstruct_8017BB34_2 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BB34_2 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BB34_2 *)param_2)->unkA;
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


void func_8017BC38(int param_1)
{

    extern void (*engData_801A56BC[10])(int);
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

void func_8017BD50(int param_1)
{

    extern void (*engData_801A56B8)(void);
    extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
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
#define SHARED_SLOT D_801859A0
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



/* func_8017C59C — ov_SC07_010_jr_8017AE2C — MAP-TILE model renderer (947 ins).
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
    extern u8 D_801A93E0[];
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
    func_8017BEBC(D_801A93E0, rect, ((Unkstruct_8017FA5C *)arg0)->unk60);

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

    D_801859FC[((Unkstruct_80159698_2 *)a0)->unk15]();
}


#include "common.h"

s32 func_8017D4A4(s32 a0) {
    func_80019028();
    func_80175494();
    func_8017DC68();
    func_800167B8(0);
    *(u8 *)(a0 + 0x15) += 1;
    return 0;
}

#define SHARED_FN func_8017D4F8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




void func_8017D51C(void *a0) {

    D_80185A04[((Unkstruct_80159698_2 *)a0)->unk15]();
}


#define SHARED_FN func_8017D558
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

#define SHARED_FN func_8017D574
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017D5F0
#include "../shared/ov/cls_76a6aaa330d4.h"
#undef SHARED_FN

void func_8017D654(void *a0) {
    func_8017DCB8(1);
    func_80171928(a0);
}




void func_8017D688(void *a0) {

    D_80185BF8[((Unkstruct_8016F6E0_2 *)a0)->unk216]();
}


void func_8017D6C4(s32 *a0) {
    func_8017DCB8(2);
    func_80171A80(a0, 0x12C);
    ((Unkstruct_80126B58 *)a0)->unk20C.s = 0;
    func_80171990((u8 *)a0);
}

void func_8017D708(s32 param_1) {
    u16 sVar1;
    s32 sum;
    s32 ret;
    s8 *base;

    if ((guess_g_FrameCounter & 3) == 0) {
        sVar1 = CAST_SIGN(u16, param_1, 0x20c) + 1;
        ((Unkstruct_80126B58 *)param_1)->unk20C.s = sVar1;
        sum = ((Unkstruct_80126B58 *)param_1)->unk204.s + (s16)sVar1;
        ((Unkstruct_80126B58 *)param_1)->unk204.s = sum;
        if (sum > 0x800) {
            ((Unkstruct_80126B58 *)param_1)->unk204.s = 0x800;
        }
        base = &D_80185C00;
        *base = (s8)(((Unkstruct_80126B58 *)param_1)->unk204.s >> 8);
        D_80185C02 = (s8)(-(((Unkstruct_80126B58 *)param_1)->unk204.s >> 8));
        func_8013C9C4(base);
        *(u8 *)&D_80185C08 = (u8)((u8)*base * 0x10 + 0x3F);
        guess_StartPadVibration(&D_80185C08);
    }
    ret = func_80171A88(param_1);
    if (ret != 0) {
        func_8017DCB8(3);
        func_80171928((void *)param_1);
    }
}

    void func_8017D7E4(void *a0) {
        if (((s32 (*)(s32))func_8017DCC8)((s32)a0) == 4) {
            ((void (*)(s32))func_80171928)((s32)a0);
        }
    }




void func_8017D820(void *a0) {

    D_80185C24[((Unkstruct_8016F6E0_2 *)a0)->unk216]();
}

void func_8017D85C(s32 *a0) {
    s32 *s = a0;
    func_8017DDA0(s);
    func_80171A80(s, 0x1e);
    ((void (*)(void *))func_80171990)(s);
}

void func_8017D898(s32 param_1) {
    s32 sp10[2];

    if (func_80171A88(param_1) != 0) {
        guess_CopyVec3HighHalves(param_1 + 4, sp10);
        ((DVECTOR *)sp10)->vx -= 0x20;
        ((DVECTOR *)sp10)->vy -= 0x20;
        func_8017EBB8((void *)0, sp10);
        guess_PlaySoundUnlessSkipped(0xC13);
        func_8014706C((void *)param_1);
        func_801542A4((s32 *)param_1, (s32)&D_80185A10);
        func_80171990((u8 *)param_1);
    }
}

void func_8017D91C(u8 *a0) {
    Unkstruct_80126948 *ws = guess_g_ActiveCamera;
    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
        ws->unk22.s = 0x200;
        ws->unk1A.s = 0x200;
        func_801542A4((s32 *)a0, (s32)&D_80185AC8);
        func_80171990(a0);
    }
}

void func_8017D974(a0)
u8 *a0;
{
    Unkstruct_80126948 *ws = guess_g_ActiveCamera;
    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
        ws->unk22.s = 0x600;
        ws->unk1A.s = 0x600;
        func_801542A4((s32 *)a0, (s32)&D_80185AC8);
        func_80171990(a0);
    }
}

void func_8017D9CC(u8 *a0) {
    Unkstruct_80126948 *ws = guess_g_ActiveCamera;
    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
        ws->unk20.s = -0x38;
        ws->unk18.s = -0x38;
        ws->unk22.s = 0x400;
        ws->unk1A.s = 0x400;
        func_801542A4((s32 *)a0, (s32)&D_80185AC8);
        func_80171990(a0);
    }
}

void func_8017DA30(void *arg0) {
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x4000) {
        guess_PlaySoundUnlessSkipped(0xC12);
        func_8013C9C4(&D_80185C10);
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
        func_8017EBB8((void *)3, D_80185B70);
        func_8017EBB8((void *)4, D_80185B70);
        ((void (*)(s32))func_8017F5FC)(0);
        ((void (*)(s32))func_8017F5FC)(1);
        func_80171990(arg0);
    }
}

void func_8017DAD0(void *a0) {
    if (func_8017DCC8() == 5) {
        func_80016940(4);
        func_80171990(a0);
    }
}

void func_8017DB14(void *arg0) {
    Unkstruct_80126948 *p;
    s32 i;
    s32 c1;
    s32 c2;
    u16 h;
    u8 *q;

    p = guess_g_ActiveCamera;
    if ((func_80016978(4) & 0xFFFF) == 0) {
        return;
    }
    guess_PlaySoundUnlessSkipped(0xC15);
    i = 0;
    c1 = 0x3A9;
    c2 = 0x3AA;
    q = guess_g_ObjectTable;
    for (; i < 0x60; i++, q += 0x10C) {
        h = ((Unkstruct_801202A0 *)q)->unk0;
        if (h == c1) {
            func_8012C098((void *)q);
            h = ((Unkstruct_801202A0 *)q)->unk0;
        }
        if (h == c2) {
            func_8012C098((void *)q);
        }
    }
    func_8017DCB8(6);
    func_80171A80((s32 *)arg0, 0x7F);
    func_8014708C(arg0);
    func_801472C8((Unkstruct_80126B58 *)arg0);
    p->unk20.s = 0x38;
    p->unk18.s = 0x38;
    func_80171990((u8 *)arg0);
}

void func_8017DC10(void *arg0) {
    func_80016450((((Unkstruct_80126B58 *)arg0)->unk200 << 1) & 0xFE, 0);
    if (func_80171A88((s32)arg0) != 0) {
        func_8017DCB8(7);
        func_80171928(arg0);
    }
}

void func_8017DC68(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185B78, 0x1000000);
}

void func_8017DC90(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185C48, 0x1000000);
}


void func_8017DCB8(s32 a0) {

    D_801A7CF8 = a0;
}




s32 func_8017DCC8(void) {

    return D_801A7CF8;
}




void func_8017DCD8(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_801274E8 = D_80185C5C;
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DE68, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DE68((void *)((u8 *)guess_g_MainCamera));
}




void func_8017DDA0(s32 *a0) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_801274E8 = D_80185C64;
    D_80126954 = 0x190;
    D_8012695C = 0x190;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0x400;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x10;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DE68, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DE68((void *)((u8 *)guess_g_MainCamera));
}




void func_8017DE68(void *a0) {

    D_80185C6C[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8-byte, alignment-1 blob: the target copies it with lwl/lwr + swl/swr,
 * which is gcc's emit_block_move for align < 4. */

void func_8017DEA4(s32 a0) {

    SVECTOR tmp;

    tmp = D_801274E8;
    ((void (*)(s32, SVECTOR *))func_8017DEEC)(a0, &tmp);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017DEEC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN




void func_8017E084(void *a0) {

    D_80185CE8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017E0C0(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v1;
    s32 v0;

    s1 = a0;
    func_8017DCB8(0);
    v1 = 9;
    {
        char *p = (char *)&D_801A7D09;
        do {
            *p = 0;
            v1--;
            p--;
        } while (v1 >= 0);
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = v0;
    ((Unkstruct_801202A0 *)s1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s1);
    } else {
        guess_InitModelObject(s0, (s32)&D_80192358);
        func_8001D0E8(s0, 0x7FFF, 0x7FFF);
        *(s32 *)(s0 + 4) |= 0x40;
        func_8012AD50((void *)s1);
    }
}


#define SHARED_FN func_8017E168
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



#define SHARED_FN func_8017E170
#define SHARED_SLOT D_80185CF0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017E1AC(s32 param_1)
{
    s32 s0;
    s32 s1;
    s32 v0;

    s32 param_12;
    param_12 = param_1;

    s1 = param_12;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = v0;
    ((Unkstruct_801202A0 *)s1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s1);
        return;
    }
    guess_InitModelObject(s0, (s32)&D_80193564);
    func_8001D0E8(s0, 0x7FFF, 0x7FFF);
    *(u32 *)(s0 + 4) |= 0x80000040;
    func_8012AD50((void *)s1);
}


void func_8017E234(void *a0) {
    s32 *s0 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    if (func_8017DCC8() == 6) {
        CAST_WIDTH(s32, (s32)s0, 4) &= 0x7FFFFFFF;
        func_8012AD50(a0);
    }
}


#define SHARED_FN func_8017E290
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN



void func_8017E298(void *a0) {

    D_80185CFC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017E2D4(s32 param_1)
{
    s32 s0;
    s32 s1;
    s32 v0;

    s32 param_12;
    param_12 = param_1;

    s1 = param_12;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = v0;
    ((Unkstruct_801202A0 *)s1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s1);
        return;
    }
    guess_InitModelObject(s0, (s32)&D_8019EDE4);
    func_8001D0E8(s0, 0x7FFF, 0x7FFF);
    *(u32 *)(s0 + 4) |= 0x40;
    *(u16 *)(s0 + 0x2C) |= 0x10;
    *(u16 *)(s0 + 0x18) = 0;
    ((Unkstruct_801202A0 *)s1)->blkDC.f.unkDC.val = 0;
    ((Unkstruct_801202A0 *)s1)->unkFC.h = 0;
    ((Unkstruct_801202A0 *)s1)->unkFE.h = 4;
    func_8012AD50((void *)s1);
}

void func_8017E374(s32 a0) {
    s32 v0;
    s32 s0;
    s0 = a0;
    v0 = func_8017DCC8();
    if (v0 == 2) {
        if ((guess_g_FrameCounter & 3) == 0) {
            KR_AS(void, func_8017E70C)(s0);
        }
    }
    v0 = func_8017DCC8();
    if (v0 == 3) {
        *(s16*)(s0 + 0x100) = 0x80;
        func_8012AD44((s32*)s0, 2);
    }
}

void func_8017E3EC(s32 param_1) {
    s32 s0;
    s32 s1;
    u16 v0;
    s32 param_12;
    param_12 = param_1;

    s0 = param_12;

    s1 = ((Unkstruct_801202A0 *)s0)->unk20.p;

    v0 = CAST_SIGN(u16, s0, 0x100) - 4;
    ((Unkstruct_801202A0 *)s0)->extD.kSC07_010_8017E3EC.unk100 = v0;

    if ((s16)v0 < 0) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC07_010_8017E3EC.unk100 = 0;
    }

    func_80016450(CAST_WIDTH(u8, s0, 0x100), 0);
    func_8017E520(s0);

    ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val += 0xC0000;

    v0 = ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk18.u + *(u16 *)(s0 + 0xDE);
    ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk18.u = v0;

    if ((s16)v0 >= 0x1001) {
        ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk18.u = 0x1000;
        guess_StartPadVibration(D_80185D20);
        func_8013C9C4(D_80185D18);
        guess_SetWaitTimer((s32 *)s0, 0x1E);
        func_8012AD50((void *)s0);
    } else {
        func_8013C9C4(D_80185D10);
    }
}

void func_8017E4D0(s32 a0) {
    func_8017E520(a0);
    if (guess_TickWaitTimer(a0) != 0) {
        func_8017DCB8(0x4);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}


#define SHARED_FN func_8017E518
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017E520(s32 a0) {
    s16 t;
    if (((Unkstruct_801202A0 *)a0)->unkFC.h < 6) {
        t = CAST_SIGN(u16, (s32)a0, 0xFE) - 1;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = t;
        if (t == -1) {
            func_8017E5B8(a0, (((Unkstruct_801202A0 *)a0)->unkFC.h)++);
            func_8017E5B8(a0, (((Unkstruct_801202A0 *)a0)->unkFC.h)++);
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 4;
        }
    }
}


void func_8017E5B8(s32 a0, s32 a1) {
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
    extern void func_80015954(SVECTOR *a0, s32 a1);
    Unkstruct_801202A0 *p;
    s32 i;

    guess_SpawnSmallObject(0x1E, (void *)a0, D_80185D28[a1].vx, D_80185D2A[a1].vx,
                  D_80185D2C[a1].vx, 0, 0);
    for (i = 0; i < 4; i++) {
        p = (Unkstruct_801202A0 *)guess_SpawnActorNoArg(0x3A6, 0);
        if (p != 0) {
            func_80015954((s32)&D_80185D28[a1], (s32)p + 4);
            p->unkFC.h = (u16)(D_80185D5A[D_80185D2E[a1].vx].vx + (i * 170 - 341));
            p->blkDC.w[0] = 0;
        }
        p = (Unkstruct_801202A0 *)guess_SpawnActorNoArg(0x3A6, 0);
        if (p != 0) {
            func_80015954((s32)&D_80185D28[a1], (s32)p + 4);
            p->unkFC.h = (u16)(D_80185D5A[D_80185D2E[a1].vx].vx + (i * 170 - 227));
            p->blkDC.w[0] = 1;
        }
    }
}


extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017E70C(void) {
    s32 r; /* incoming $s3, never written */
    Unkstruct_801202A0 *p;
    s32 t;

    t = rand() % 6;
    p = (Unkstruct_801202A0 *)guess_SpawnActorNoArg(0x3A6, 0);
    if (p != 0) {
        func_80015954((s32)&D_80185D6C[t], (s32)p + 4);
        p->unkFC.h = (u16)(D_80185D9E[D_80185D72[t].vx].vx + (r * 170 - 341));
        p->blkDC.w[0] = 0;
    }
    p = (Unkstruct_801202A0 *)guess_SpawnActorNoArg(0x3A6, 0);
    if (p != 0) {
        func_80015954((s32)&D_80185D6C[t], (s32)p + 4);
        p->unkFC.h = (u16)(D_80185D9E[D_80185D72[t].vx].vx + (r * 170 - 227));
        p->blkDC.w[0] = 1;
    }
}




#define SHARED_FN func_8017E854
#define SHARED_SLOT D_80185DB0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017E890(s32 a0) {

    s32 s0 = a0;
    s32 s1;
    s32 r;

    do { r = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(); } while (0);
    s1 = r;
    ((Unkstruct_801202A0 *)s0)->unk20.p = r;

    if (r == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
    } else {
        func_8001CEC0(s1, (void *)D_80185CB0);
        *(s16 *)(s1 + 0x2C) = func_80010B10();
        func_8012AD50((void *)s0);
    }
}

void func_8017E900(void *a0) {
    D_800B9ABA = 0xF0;
    *(s16 *)((s32)a0 + 0xA) = 0xF0;
}


void func_8017E914(void *a0) {

    D_80185DB8[CAST_SIGN(u16, (s32)a0, 0x2)]();

    if (a0 != 0 && ((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
        guess_UpdateActorModelMatrix((s32)a0);
    }
}

#define SHARED_FN func_8017E97C
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN

void func_8017E99C(s32 param_1) {
    s32 v1;
    s32 s0;
    s32 sp[3];

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = s0;
    if (s0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    guess_InitModelObject(s0, D_8019F064);
    func_8001D0E8(s0, 0x7FFF, 0x7FFF);
    *(u32 *)(s0 + 4) |= 0x40;
    v1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
    if (v1 != 0) {
        if (v1 != 1) {
            goto label;
        }
        *(u16 *)(s0 + 0x1C) = 0x400;
        *(u16 *)(s0 + 0x1A) = 0x400;
        *(u16 *)(s0 + 0x18) = 0x400;
        v1 = *(u16 *)(s0 + 0x2C);
        v1 |= 0x10;
        *(u16 *)(s0 + 0x2C) = v1;
        CAST_SIGN(u16, param_1, 0xFC) += (rand() & 3) * 0x38;
    }
    sp[0] = 0;
    sp[1] = (rand() & 0xF) * -0x100000 / 16;
    sp[2] = (rand() & 0xF) * -0x40000 / 16;
label:
    func_8001382C(((Unkstruct_801202A0 *)param_1)->unkFC.h, &sp[0], &sp[0]);
    func_8001599C(&sp[0], (void *)(param_1 + 0x10));
    func_8001599C(D_80185DD4, (void *)(param_1 + 0x44));
    guess_SetWaitTimer((s32 *)param_1, 0x5A);
    func_8012AD50((void *)param_1);
}


void func_8017EAF4(s32 arg0) {
    s32 pv = arg0;
    s32 wp;
    u16 flag;
    u8 *a;
    s32 t;

    flag = guess_g_FrameCounter;
    wp = ((Unkstruct_801202A0 *)pv)->unk20.p;
    if ((flag & 3) == 0) {
        a = func_8012913C(0x75);
        if (a != 0) {
            *(s32 *)(a + 4) = CAST_WIDTH(s32, pv, 4);
            *(s32 *)(a + 8) = CAST_WIDTH(s32, pv, 8);
            t = CAST_WIDTH(s32, pv, 0xC);
            *(s32 *)(a + 0x34) = 1;
            *(s32 *)(a + 0xC) = t;
        }
    }
    ((Unkstruct_8001C9D0 *)wp)->head.unk10.w.unk10.u += 0x38;
    ((Unkstruct_8001C9D0 *)wp)->head.unk10.w.unk12.u += 0x71;
    CAST_WIDTH(u16, wp, 0x14) += 0x5B;
    guess_ApplyAccelAndVelocity(pv);
    if (guess_TickWaitTimer(pv) != 0) {
        func_8012C098((void *)pv);
    }
}

extern void func_80015954(SVECTOR *a0, s32 a1);

s32 func_8017EBB8(s32 a0, s32 a1)
{
    s32 i = 0;
    s32 one = 1;
    u8 *p = D_801A7D00;

    for (; i < 10; i++, p++) {
        if (*p == 0) {
            Unkstruct_801202A0 *ent = guess_SpawnActorNoArg(0x3A9, 0);
            if (ent != 0) {
                func_80015954(a1, (u8 *)ent + 4);
                ent->unkFC.h = a0;
                ent->unk70 = i;
                *p = one;
            }
            return 1;
        }
    }
    return 0;
}

void func_8017EC6C(Unkstruct_801202A0 *arg0)
{
    void (*pfn)(void *);

    switch (arg0->unkFC.h) {
    case 0:
        pfn = D_80185DE4[arg0->unk2];
        break;
    case 1:
        pfn = D_80185DF0[arg0->unk2];
        break;
    case 2:
        pfn = D_80185DFC[arg0->unk2];
        break;
    case 3:
        pfn = D_80185E08[arg0->unk2];
        break;
    case 4:
        pfn = D_80185E1C[arg0->unk2];
        break;
    default:
        return;
    }
    pfn((void *)arg0);
}

#define SHARED_FN func_8017ED54
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


#include "common.h"

void func_8017ED74(s32 a0) {
    s32 s2 = a0;
    s32 s0;
    s32 s1;
    s32 t;
    s32 u;
    s32 r;

    t = ((Unkstruct_801202A0 *)s2)->unk70;
    u = (s32)(u8 *)D_801A7D0C;
    t <<= 6;
    do { s1 = t + u; } while (0);
    r = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    s0 = r;
    ((Unkstruct_801202A0 *)s2)->unk20.p = r;

    if (r == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
    } else {
        guess_InitObjectKind6(s0, (void *)s1);
        *(u16 *)(s0 + 0x1E) = 0x199;
        *(s32 *)(s0 + 4) |= 0x50000000;
        guess_BuildCircle12Points((void *)s1, 0x40);
        *(s32 *)s1 = 0x2020C0;
        *(s32 *)(s1 + 4) = 0;
        func_8012AD50((void *)s2);
    }
}


#include "common.h"

void func_8017EE24(void *a0) {
    s32 v0;

    v0 = func_8017F4A8(a0, D_80185E2C);
    if (v0 == 0) {
        v0 = func_8017F51C(a0, D_80185E30);
    }
    if (v0 != 0) {
        func_8017F478((u8 *)a0);
    }
}

#define SHARED_FN func_8017EE7C
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN

void func_8017EE9C(a0)
s32 a0;
{
    s32 s2 = a0;
    s32 s0;
    s32 s1;
    s32 t;
    s32 u;
    s32 r;

    t = ((Unkstruct_801202A0 *)s2)->unk70;
    do { u = (s32)(u8 *)D_801A7D0C; } while (0);
    t <<= 6;
    s1 = t + u;
    r = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    s0 = r;
    ((Unkstruct_801202A0 *)s2)->unk20.p = r;

    if (r == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
    } else {
        guess_InitObjectKind6(s0, (void *)s1);
        *(u16 *)(s0 + 0x1E) = 0x199;
        *(s32 *)(s0 + 4) |= 0x50000000;
        guess_BuildCircle12Points((void *)s1, 0x40);
        *(s32 *)s1 = 0x2020C0;
        *(s32 *)(s1 + 4) = 0;
        func_8012AD50((void *)s2);
    }
}

void func_8017EF4C(void *a0) {
    s32 v0;

    v0 = func_8017F4A8(a0, D_80185E34);
    if (v0 == 0) {
        v0 = func_8017F51C(a0, D_80185E38);
    }
    if (v0 != 0) {
        func_8017F478((u8 *)a0);
    }
}

#define SHARED_FN func_8017EFA4
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


void func_8017EFC4(s32 a0) {

    s32 s2 = a0;
    s32 s0;
    s32 v0;
    s32 s1;

    do { s1 = (((Unkstruct_801202A0 *)s2)->unk70 << 6) + (s32)&D_801A7D0C; } while (0);
    v0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    s0 = v0;
    ((Unkstruct_801202A0 *)s2)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
    } else {
        guess_InitObjectKind6(s0, (void *)s1);
        guess_BuildCircle12Points((void *)s1, 0x80);
        *(s16 *)(s0 + 0x1E) = 0xC00;
        *(s16 *)(s0 + 0x10) = 0x400;
        *(s32 *)(s0 + 4) |= 0x50000000;
        *(s16 *)(s0 + 0x1A) = 0;
        *(s16 *)(s0 + 0x18) = 0;
        *(s32 *)s1 = D_80185C90[rand() & 7];
        *(s32 *)(s1 + 4) = 0;
        func_8012AD50((void *)s2);
    }
}

void func_8017F094(void *a0) {
    s32 v0;

    v0 = func_8017F4A8(a0, D_80185E3C);
    if (v0 == 0) {
        v0 = func_8017F51C(a0, D_80185E40);
    }
    if (v0 != 0) {
        func_8017F478((u8 *)a0);
    }
}

#define SHARED_FN func_8017F0EC
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


#include "common.h"

void func_8017F10C(s32 a0) {
    s32 s2 = a0;
    s32 s0;
    s32 s1;
    s32 t;
    s32 u;
    s32 r;

    t = ((Unkstruct_801202A0 *)s2)->unk70;
    u = (s32)(u8 *)D_801A7D0C;
    t <<= 6;
    do { s1 = t + u; } while (0);
    r = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    s0 = r;
    ((Unkstruct_801202A0 *)s2)->unk20.p = r;

    if (r == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
    } else {
        guess_InitObjectKind6(s0, (void *)s1);
        guess_BuildCircle12Points((void *)s1, 0x30);
        *(u16 *)(s0 + 0x2C) = 0xC010;
        *(s32 *)(s0 + 4) |= 0x50000000;
        *(s32 *)(s1 + 0) = 0xFFFFFF;
        *(s32 *)(s1 + 4) = 0x10;
        guess_SetWaitTimer((s32 *)s2, 0x96);
        func_8012AD50((void *)s2);
    }
}

void func_8017F1CC(s32 a0) {
    s32 s0 = a0;
    KR_AS(void, func_8017F2BC)();
    if (guess_TickWaitTimer(s0) != 0) {
        guess_RequestSound(0xC14, 0);
        func_8012AD50((void *)s0);
    }
}

void func_8017F214(s32 a0) {
    u8 *s0;
    u16 val16;

    s0 = *(u8 **)(a0 + 0x20);
    KR_AS(void, func_8017F2BC)();

    val16 = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;
    val16 += 0x80;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = val16;

    {
        s16 temp = (s16)val16;
        if (temp >= 0x4001) {
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x4000;
        }
    }

    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;

    if (CAST_SIGN(s16, s0, 0x18) == 0x4000) {
        func_8017DCB8(0x5);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}

void func_8017F29C(void) {
    KR_AS(void, func_8017F2BC)();
}

void func_8017F2BC(s16 *arg0) {
    u32 *dst = (u32 *)((u8 *)D_801A7D0C + ((s32)arg0[0x38] << 6));
    if (guess_g_FrameCounter & 1)
        *dst = 0xC0C0C0;
    else
        *dst = 0xFFFFFF;
}

#define SHARED_FN func_8017F2FC
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


#include "common.h"

void func_8017F31C(s32 a0) {
    s32 s1 = a0;
    s32 s0;
    s32 v0;
    s32 s2;

    do { s2 = (((Unkstruct_801202A0 *)s1)->unk70 << 6) + (s32)&D_801A7D0C; } while (0);
    v0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    s0 = v0;
    ((Unkstruct_801202A0 *)s1)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s1);
    } else {
        guess_InitObjectKind6(s0, (void *)s2);
        guess_BuildCircle12Points((void *)s2, 0xA0);
        *(s16 *)(s0 + 0x2C) = 3;
        *(s16 *)(s0 + 0x1A) = 0;
        *(s16 *)(s0 + 0x18) = 0;
        *(s32 *)(s0 + 4) |= 0x50000000;
        *(s32 *)s2 = 0xFFFFFF;
        *(s32 *)(s2 + 4) = 0x10;
        func_8012AD50((void *)s1);
    }
}

void func_8017F3D8(s32 *param_1) {
    s16 *s0 = (s16 *)param_1[8];
    s16 v = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u + 0x400;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v;
    if (v > 0x2000) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x2000;
        func_8012AD50((void *)param_1);
    }
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;
}

void func_8017F438(void *a0) {

    if (func_8017F51C(a0, &D_80185E44)) {
        func_8017F478((u8 *)a0);
    }
}

s32 func_8017F478(u8 *a0) {
    D_801A7D00[((Unkstruct_801202A0 *)a0)->unk70] = 0;
    return func_8012C098(a0);
}


s32 func_8017F4A8(void *a0, void *a1) {
    s32 p;
    s16 t;
    s16 u;
    s32 r;

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;

    t = *(u16 *)(p + 0x1a) + *(u16 *)a1;
    *(s16 *)(p + 0x1a) = t;
    *(s16 *)(p + 0x18) = t;
    if (*(s16 *)(p + 0x1a) > 0x7000) {
        *(s16 *)(p + 0x1a) = 0x7000;
        *(s16 *)(p + 0x18) = 0x7000;
    }

    u = *(u16 *)(p + 0x1e) + CAST_MISALIGNED(u16, (u16 *)a1, 1);
    *(s16 *)(p + 0x1e) = u;
    if ((s16)u < 0x1001) {
        r = 0;
    } else {
        *(s16 *)(p + 0x1e) = 0x1000;
        r = 1;
    }
    return r;
}

s32 func_8017F51C(void *arg0, void *arg1) {
    return func_8017F54C((void *)((u8 *)D_801A7D0C + (((Unkstruct_801202A0 *)arg0)->unk70 << 6)), arg1);
}

s32 func_8017F54C(void *a0, void *a1) {
    func_8017F5A4(a0, *(s16 *)a1);
    func_8017F5A4((s8 *)a0 + 4, *((s16 *)a1 + 1));
    return (*(u32 *)a0 | *(u32 *)((s8 *)a0 + 4)) == 0;
}


void func_8017F5A4(void *a0, s32 a1) {
    s32 v0;

    v0 = ((u8 *)a0)[0] - a1;
    if (v0 < 0) {
        v0 = 0;
    }
    do { ((u8 *)a0)[0] = v0; } while (0);  // !FAKE: do-while
    v0 = ((u8 *)a0)[1] - a1;
    if (v0 < 0) {
        v0 = 0;
    }
    do { ((u8 *)a0)[1] = v0; } while (0);  // !FAKE: do-while
    v0 = ((u8 *)a0)[2] - a1;
    if (v0 < 0) {
        v0 = 0;
    }
    do { ((u8 *)a0)[2] = v0; } while (0);  // !FAKE: do-while
}

void func_8017F5FC(s16 param_1)
{
    Unkstruct_801202A0 *v0;
    v0 = guess_SpawnActorNoArg(0x3AA, 0);
    if (v0 != 0) {
        v0->unkFC.h = param_1;
    }
}


void func_8017F638(s32 arg0) {
    u8 sp10[8];
    s32 state;
    s32 found;
    s32 *ptr;
    s32 i;
    Unkstruct_801202A0 *obj;
    extern void func_80015954(SVECTOR *a0, s32 a1);

    switch (*(s16 *)(arg0 + 0xFC)) {
    case 0:
        D_80185E48[*(u16 *)((s32)arg0 + 2)]((void *)arg0);
        if ((guess_g_FrameCounter & 7) == 0) {
            guess_CopyVec3HighHalves(arg0 + 4, sp10);
            state = 2;
            ptr = (s32 *)sp10;
            for (i = 0, found = 1; i < 10; i++) {
                if (D_801A7D00[i] == 0) {
                    obj = guess_SpawnActorNoArg(0x3A9, 0);
                    if (obj == 0) {
                        return;
                    }
                    func_80015954(ptr, (u8 *)obj + 4);
                    obj->unkFC.h = state;
                    obj->unk70 = i;
                    D_801A7D00[i] = found;
                    return;
                }
            }
        }
        break;
    case 1:
        D_80185E54[*(u16 *)((s32)arg0 + 2)]((void *)arg0);
        break;
    }
}

#define SHARED_FN func_8017F778
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


void func_8017F798(void *arg0) {
    u8 *p;
    s32 i;
    s32 j;
    s32 color;

    guess_ZeroMemory(&D_801A7F8C, 0x1C0);
    func_80015954((s32)D_80185E60, (s32)arg0 + 4);
    i = 0;
    color = 0x2020C0;
    p = D_801A7F8C + 0x14;
    j = 0;
    for (; i < 0x10; i++, j += 0x1C) {
        *(s16 *)(D_801A7F8E + j) = (i / 2) + 1;
        *(s16 *)(D_801A7F92 + j) = ((i / 2) * 0x200) + (((i & 1) * 3) * 15);
        *(s32 *)p = color;
        p += 0x1C;
    }
    func_8012AD50(arg0);
}

void func_8017F860(s32 arg0) {
    Unkstruct_8017FA24 *rec;
    s32 i;

    for (i = 0; i < 0x10; i++) {
        rec = &((Unkstruct_8017FA24 *)D_801A7F8C)[i];
        rec->unk6 = (rec->unk6 - 0x2D) & 0xFFF;
        switch (rec->unk0) {
        case 0:
            if (rec->unk2 != 0) {
                rec->unk2--;
                if (rec->unk2 == 0) {
                    rec->unk4 = -0x155;
                    rec->unk0++;
                }
            }
            break;
        case 1:
            rec->unkC += 0x100;
            if (rec->unkC > 0x1000) {
                rec->unkC = 0x1000;
            }
            rec->unkE = rec->unk10 = rec->unkC;
            func_8017FA50(arg0, rec);
            if (rec->unkC == 0x1000) {
                rec->unk2 = 0x1E;
                rec->unk0++;
            }
            break;
        case 2:
            func_8017FA24(rec);
            func_8017FA50(arg0, rec);
            rec->unk2--;
            if (rec->unk2 == -1) {
                rec->unk0++;
            }
            break;
        case 3:
            func_8017FA24(rec);
            func_8017FA50(arg0, rec);
            if (rec->unkC == 0) {
                rec->unk2 = 0;
                rec->unk0 = 0;
            }
            break;
        }
    }
}


void func_8017FA24(void *a0) {
    u16 idx;

    idx = ((Unkstruct_8017FA24 *)a0)->unk18;
    ((Unkstruct_8017FA24 *)a0)->unk18 = idx + 1;
    ((Unkstruct_8017FA24 *)a0)->unk14 = D_80185C70[idx & 7];
}

void func_8017FA50(s32 a0, void *s0)
{
    s32 sp10[2];

    guess_CopyVec3HighHalves(a0 + 4, sp10);
    func_8017FA94((s8 *)s0 + 0xC, (s8 *)s0 + 4, sp10, (s8 *)s0 + 0x14);
}

void func_8017FA94(s32 a0, s32 a1, s32 a2, s32 a3)
{
    Src_80016C28 quad; /* T21.c18: Quad_td (4 SVECTOR) + u32 out[0..4] were one 0x34 request */
    s32 tail[1]; /* T21.c18: was out[5], never touched */
    u8 buf[32];

    quad.flags.u = 0x50000000;
    quad.unk0.v0.v[0] = D_80185E68;
    quad.unk0.v0.v[1] = D_80185E70;
    quad.unk0.v0.v[2] = D_80185E78;
    quad.unk0.v0.v[3] = D_80185E80;
    quad.unk20.v0.unk24.v0.rgb1.u = *(u32 *)a3;
    quad.unk20.v0.unk20.v0.rgb0.u = quad.unk20.v0.unk24.v0.rgb1.u;
    quad.unk20.v0.unk2C.v0.rgb3.u = 0;
    quad.unk20.v0.unk28.v0.rgb2.u = 0;
    func_80017DC4((void *)a0, buf);
    func_80017E30((void *)a1, buf);
    func_80017E68((void *)a2, buf);
    func_80017738(&quad, buf);
}

#define SHARED_FN func_8017FBB8
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


void func_8017FBD8(void *arg0)
{
    extern u8 D_801A814C[];
    u8 *p;
    s32 i;

    guess_ZeroMemory(D_801A814C, 0x1100);
    func_80015954((s32)D_80185E88, (s32)arg0 + 4);
    i = 0;
    p = D_801A814C;
    do {
        func_8017FD54(p);
        p += 0x44;
    } while (++i < 0x40);
    func_8012AD50(arg0);
}

extern u8 D_801A814C[][0x44];

void func_8017FC54(u8 *arg0) {
    s32 i;
    u8 *p;
    s16 kind;
    s16 t;

    for (i = 0; i < 0x40; i++) {
        p = D_801A814C[i];
        kind = *(s16 *)p;
        switch (kind) {
        case 0:
            t = ((Unkstruct_80182564 *)p)->unk2;
            t = t - 1;
            ((Unkstruct_80182564 *)p)->unk2 = t;
            if (t == -1) {
                ((Unkstruct_80182564 *)p)->unk2 = 0x14;
                ((Unkstruct_80182564 *)p)->unk0 = ((Unkstruct_80182564 *)p)->unk0 + 1;
            }
            break;
        case 1:
            t = ((Unkstruct_80182564 *)p)->unk2;
            t = t - 1;
            ((Unkstruct_80182564 *)p)->unk2 = t;
            if (t == -1) {
                func_8017FD54(p);
            } else {
                func_8017FF68(arg0, p);
                func_8017FED8(p);
            }
            break;
        }
    }
}


void func_8017FD54(void *param_1) {
    extern SVECTOR aD_80185EB0 __asm__("D_80185EB0"); /* 8-byte copy unit held by the global (T18.c20) */
    extern u8 D_80185EB0[];
    u16 idx;

    *(u16 *)((s32)param_1 + 0x0) = 0;
    *(u16 *)((s32)param_1 + 0x2) = (rand() & 7) + 1;
    *(u16 *)((s32)param_1 + 0xC) = -((rand() & 3) * 113);
    *(u16 *)((s32)param_1 + 0xE) =
        ((rand() & 3) << 10) +
        ((rand() & 3) * 284) +
        ((rand() & 3) * 56);

    idx = *(u16 *)((s32)param_1 + 0x4);
    *(u16 *)((s32)param_1 + 0x4) = idx + 1;
    *(s32 *)((s32)param_1 + 0x8) = D_80185C70[idx & 7];

    func_800134FC(*(s16 *)((s32)param_1 + 0xC), (void *)D_80185E90, (void *)((s32)param_1 + 0x1C));
    func_8001382C(*(s16 *)((s32)param_1 + 0xE), (void *)((s32)param_1 + 0x1C), (void *)((s32)param_1 + 0x1C));

    func_800134FC(*(s16 *)((s32)param_1 + 0xC), (void *)D_80185EA0, (void *)((s32)param_1 + 0x2C));
    func_8001382C(*(s16 *)((s32)param_1 + 0xE), (void *)((s32)param_1 + 0x2C), (void *)((s32)param_1 + 0x2C));

    *(SVECTOR *)((s8 *)param_1 + 0x3C) = aD_80185EB0;

    *(u16 *)((s32)param_1 + 0x16) = 0x1000;
    if (rand() & 1) {
        *(u16 *)((s32)param_1 + 0x14) = 0x400;
        *(u16 *)((s32)param_1 + 0x18) = 0x7000;
    } else {
        *(u16 *)((s32)param_1 + 0x18) = 0x1000;
        *(u16 *)((s32)param_1 + 0x14) = 0x1000;
    }
}




#define SHARED_FN func_8017FED8
#include "../shared/ov/cls_534c6ebf26eb.h"
#undef SHARED_FN

void func_8017FF68(s32 a0, void *a1) {
    s32 sp18[2];

    guess_CopyVec3HighHalves(a0 + 4, sp18);
    func_8017FFB4((s8 *)a1 + 0x14, (s8 *)a1 + 0xC, (void *)sp18, (s8 *)a1 + 8, (s8 *)a1 + 0x3C);
}



/* Local layout typedefs for standalone match_one compilation.
 * SVECTOR: {s16 vx,vy,vz,pad;} 8 bytes, align 2.
 * MATRIX_L: {s16 m[3][3]; s32 t[3];} 0x20 bytes, align 4.
 * Prim_L:  {SVECTOR v[4]; s16 k30..k3e (8 shorts); u32 bcast; s32 tag; u8 code; u8 pad[7];} 0x40 bytes.
 * Byte-identical sibling of func_8018DA64 (ov_SC04_011, banked): only the
 * D_* data-symbol addresses differ (D_80194DD0/DD8/DE0/DE8 -> D_80185EB8/
 * ED4/EDC/EE4).
 */

void func_8017FFB4(void *a0, void *a1, SVECTOR_80182800 *a2, s32 *a3, SVECTOR_80182800 *a4) {
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    MATRIX_80182800 mtx;

    prim.attr = 0x50000000;
    prim.clut = 0x9B;

    prim.v[0] = D_80185EB8;
    prim.v[1] = D_80185EC0;
    prim.v[2] = D_80185EC8;
    prim.v[3] = D_80185ED0;

    {
        s32 rK30 = 0x010009C0;   /* $t1 */
        s32 rK34 = 0x010009DF;   /* $t0 */
        s32 rK38 = 0x011F09C0;   /* $a2 */
        s32 rK3c = 0x011F09DF;   /* $v1 */

        prim.unk30.v0.rgbc = *(u32 *)a3;

        prim.unk20.v1.unk0 = rK30;
        prim.unk20.v1.unk4 = rK34;
        prim.unk20.v1.unk8 = rK38;
        prim.unk20.v1.unkC = rK3c;
    }

    func_80017DC4(a0, &mtx);
    ((s32 (*)(void *, void *))func_80017E30)(a1, &mtx);

    mtx.t[0] = a2->vx + a4->vx;
    mtx.t[1] = a2->vy + a4->vy;
    mtx.t[2] = a2->vz + a4->vz;

    func_80016EF8(&prim, &mtx);
}


extern s32 guess_TestGameFlag(s32 a0);

void func_80180138(short *a0) {

    extern void (*D_801859D0)(void *);

    switch (CAST_ALIAS(s16, a0, 0x38)) {
    case 0:
        D_80185ED8[CAST_MISALIGNED(u16, a0, 1)](a0);
        break;
    case 1:
        D_80185EFC[CAST_MISALIGNED(u16, a0, 1)](a0);
        break;
    case 2:
        if (guess_TestGameFlag(0x123) & 0xFF) {
            if (((short (*)(void))func_8002AE60)() << 16 == 0) {
                if ((func_80014C54(0, 0, 0x800) << 16 != 0) ||
                    (func_80014C54(0, 0, 0x40) << 16 != 0)) {
                    if (func_800CF8B4() != 0) {
                        func_800D1724((s32)&D_801859D0);
                    }
                }
            }
        }
        D_80185F10[CAST_MISALIGNED(u16, a0, 1)](a0);
        break;
    case 3:
        D_80185F28[CAST_MISALIGNED(u16, a0, 1)](a0);
        break;
    case 4:
        D_80185F34[CAST_MISALIGNED(u16, a0, 1)](a0);
        break;
    }

    if ((((Unkstruct_801202A0 *)a0)->unk0 != 0) && (CAST_WIDTH(s32, a0, 0x10) != 0)) {
        guess_UpdateActorModelMatrix((s32)a0);
    }
}

void func_801802CC(s32 a0) {
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = v0;
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObject(s0, (s32)&D_801A52E4);
        func_8001D0E8(s0, 0x7FFF, 0x7FFF);
        *(s32 *)(s0 + 0x80) = (s32)&D_801A924C;
        *(s16 *)(s0 + 0x1C) = 0x600;
        *(s16 *)(s0 + 0x1A) = 0x600;
        *(s16 *)(s0 + 0x18) = 0x600;
        *(s32 *)(s0 + 0x04) |= 0x80000000;
        *(u16 *)(s0 + 0x2C) |= 0x90;
        func_8012AD50((void *)a0);
    }
}

void func_80180378(void *a0) {
    s32 *s0 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    if (func_8017DCC8() == 6) {
        ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.u = 0x400;
        CAST_WIDTH(s32, (s32)s0, 4) &= 0x7FFFFFFF;
        ((void (*)(void *, s32))func_80180674)(a0, 0x80);
        func_8012AD50(a0);
    }
}


void func_801803E8(s32 *a0) {
    if (func_8017DCC8() == 7) {
        guess_SetWaitTimer(a0, 30);
        func_8012AD50(a0);
    }
}


void func_8018042C(s32 a0) {
    Unkstruct_80126948 *p;
    s32 v0;

    p = guess_g_ActiveCamera;
    v0 = p->unk10.val;
    v0 -= 3;
    p->unk10.val = v0;
    p->unk14.v0.unk14 = v0;
    if (guess_TickWaitTimer(a0) != 0) {
        func_8012AD50((void *)a0);
    }
}


void func_80180480(s32 a0) {
    extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
    register Unkstruct_80126948 *p __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority
    s32 v0;

    p = guess_g_ActiveCamera;
    v0 = p->unk10.val;
    v0 = v0 - 3;
    p->unk10.val = v0;
    p->unk14.v0.unk14 = v0;
    if (((s32 (*)(s32))func_8013D13C)(10) == 0) {
        guess_g_BackgroundLayerPriority[0] = 0x7FFF;
        D_800B9B00 = 0x7FFF;
        func_8013C938();
        v0 = func_8012E544(0x397);
        if (v0 != 0) {
            func_8012C098((void *)v0);
        }
        v0 = func_8012E544(0x395);
        if (v0 != 0) {
            func_8012C098((void *)v0);
        }
        v0 = func_8012E544(0x396);
        if (v0 != 0) {
            func_8012C098((void *)v0);
        }
        v0 = func_8012E544(0x398);
        if (v0 != 0) {
            func_8012C098((void *)v0);
        }
        guess_SetWaitTimer((s32 *)a0, 0x1E);
        func_8012AD50((void *)a0);
    }
}

void func_80180558(s32 a0) {
    if (guess_TickWaitTimer(a0) != 0) {
        func_8017DCB8(0x8);
        ((void (*)(s32))func_8012AD50)(a0);
    }
}

void func_80180598(s32 a0) {
    func_80180694(a0);
    if (func_8017DCC8() == 9) {
        guess_SetWaitTimer((s32 *)a0, 0x1E);
        func_8012AD50((void *)a0);
    }
}


void func_801805E4(s32 arg0) {
    s32 s0 = arg0;
    s32 v0;

    func_80180694(arg0);
    v0 = guess_TickWaitTimer(s0);
    if (v0 != 0) {
        func_80180A50(s0);
        func_8012AD50((void *)s0);
    }
}

void func_8018062C(s32 a0) {
    func_80180694(a0);
    if (func_80180A98(a0) != 0) {
        func_8017DCB8(0xA);
        func_8012C098((void *)a0);
    }
}

void func_80180674(s32 a0, s16 a1) {
    D_801A9250 = a1;
    D_801A924E = a1;
    D_801A924C = a1;
}

void func_80180694(s32 _arg0)
{
    s16 *p = &D_801A924C;
    *p += -8;
    if (*p < -0xFF) {
        *p = -0xFF;
    }
    D_801A9250 = *p;
    D_801A924E = *p;
}

void func_801806E0(void *a0) {
    s32 s1;
    s32 s0;
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = v0;
    s1 = (s32)a0;
    ((Unkstruct_801202A0 *)s1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s1);
    } else {
        func_8001C810(s0, (s32)&D_8019D52C);
        func_8001D0E8(s0, 0x7FFF, 0x7FFF);
        *(u16 *)((s8 *)s0 + 0x18) = *(u16 *)((s8 *)s0 + 0x1A) = *(u16 *)((s8 *)s0 + 0x1C) = 0x600;
        *(s32 *)((s8 *)s0 + 0x80) = (s32)&D_801A9254;
        *(s32 *)((s8 *)s0 + 0x4) |= 0xC0000000;
        *(u16 *)((s8 *)s0 + 0x2C) |= 0x30;
        func_8012AD50((void *)s1);
    }
}

void func_8018078C(void *a0) {
    s32 *s0 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    if (func_8017DCC8() == 6) {
        CAST_WIDTH(s32, (s32)s0, 4) &= 0x7FFFFFFF;
        func_8012AD50(a0);
        D_801A9261 = 0xFF;
        D_801A9282 = 0xFF;
        D_801A9290 = 0xFF;
        D_801A9261 = 0xFF;
        D_801A9272 = 0xFF;
        D_801A9270 = 0xFF;
        D_801A9261 = 0xFF;
        D_801A9262 = 0xFF;
        D_801A9260 = 0xFF;
    }
}

void func_80180834(s32 arg0) {
    /* §176-B2: pin the SHORT-LIVED interloper out of the way, not the contested
       pointer.  local-alloc's qty_compare gives the halfword temp (R=4, L=3 ->
       pri 26666) priority over the 0x20 pointer (R=3, L=8 -> pri 3750), so
       first-fit hands the halfword $v0 and the pointer $v1 -- the exact inverse
       of the target.  Pinning the halfword to $v1 frees $v0 for the pointer. */
    s32 v1;
    s32 s0 = arg0;
    s32 v0;

    func_80180944(arg0);
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v1 = ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u;
    v1 += 0x10;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u = v1;
    if (func_8017DCC8() == 9) {
        guess_SetWaitTimer((s32 *)s0, 0x1E);
        func_8012AD50((void *)s0);
    }
}


void func_80180894(s32 arg0) {
    s32 s0 = arg0;
    s32 v0, v1;
    func_80180944(arg0);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u;
    v0 += 0x10;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = v0;
    v0 = guess_TickWaitTimer(s0);
    if (v0 != 0) {
        func_80180A50(s0);
        func_8012AD50((void *)s0);
    }
}

void func_801808F0(s32 arg0) {
    s32 s0 = arg0;
    s32 v1;

    func_80180944(s0);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u += 0x10;
    if (func_80180A98(s0) != 0) {
        func_8012C098((void *)s0);
    }
}





void func_80180944(s32 param_1)
{
    SV4_L_8017C294 vec;   /* sp+0x10 */
    MTX_L_8017C294 mtx;   /* sp+0x18 */
    s32 prim;
    s32 mode;
    s32 code;
    s32 hi;
    s32 val;

    if ((rand() & 0xF) != 0) {
        mode = 0x40000000;
    } else {
        mode = 0x50000000;
    }
    prim = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    code = *(s32 *)(prim + 4) & 0xCFFFFFFF;
    hi = 0x40000000;
    *(s32 *)(prim + 4) = code | (mode | hi);
    val = ((Unkstruct_801202A0 *)param_1)->extD.kSC07_010_80180138.unk108 + 0x80;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_010_80180138.unk108 = val;
    vec.vx = val;
    val = CAST_SIGN(u16, param_1, 0x10A) + 0x100;
    ((Unkstruct_801202A0 *)param_1)->unk10A.h = val;
    vec.vy = val;
    vec.vz = 0;
    RotMatrixYXZ(&vec, &mtx);
    vec.vy = 0;
    vec.vx = 0;
    vec.vz = 0x200;
    ApplyMatrixSV(&mtx, &vec, &vec);
    D_801A9274 = vec.vx;
    D_801A9264 = vec.vx;
    D_801A9254 = vec.vx;
    D_801A9278 = vec.vy;
    D_801A9268 = vec.vy;
    D_801A9258 = vec.vy;
    D_801A927C = vec.vz;
    D_801A926C = vec.vz;
    D_801A925C = vec.vz;
}

void func_80180A50(int param_1)
{
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    *(unsigned short *)(param_1 + 0x100) = *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x18);
    guess_SetWaitTimer((s32 *)param_1, 0);
}

s32 func_80180A98(s32 param_1)
{
    int iVar1;
    int iVar3;
    short sVar2;

    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C;
    iVar3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (iVar1 < 0x3c) {
        CAST_ALIAS(short, param_1, 6) =
             CAST_SIGN(short, param_1, 0x12) +
             (short)((((int)D_80185F50 - (int)CAST_SIGN(short, param_1, 0x12)) * iVar1) / 0x3c);
        CAST_ALIAS(short, param_1, 10) =
             *(short *)(param_1 + 0x16) +
             (short)((((int)D_80185F52 - (int)*(short *)(param_1 + 0x16)) * ((Unkstruct_801202A0 *)param_1)->unk1C) / 0x3c);
        CAST_ALIAS(short, param_1, 0xe) =
             CAST_SIGN(short, param_1, 0x1a) +
             (short)((((int)D_80185F54 - (int)CAST_SIGN(short, param_1, 0x1a)) * ((Unkstruct_801202A0 *)param_1)->unk1C) / 0x3c);
        sVar2 = ((Unkstruct_801202A0 *)param_1)->extD.kSC07_010_80180138.unk100 +
                (short)((((int)D_80185F56 - (int)((Unkstruct_801202A0 *)param_1)->extD.kSC07_010_80180138.unk100) * ((Unkstruct_801202A0 *)param_1)->unk1C) / 0x3c);
        *(short *)(iVar3 + 0x1c) = sVar2;
        *(short *)(iVar3 + 0x1a) = sVar2;
        *(short *)(iVar3 + 0x18) = sVar2;
        ((Unkstruct_801202A0 *)param_1)->unk1C = ((Unkstruct_801202A0 *)param_1)->unk1C + 1;
        return 0;
    }
    return 1;
}

void func_80180BEC(void *param_1) {
    s32 v0;
    s32 s0;

    func_801325B8((s32)&D_8019F5EC, (s32)&D_8019F8F4, (s32)&D_8019FBF4, 0, 0);
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = v0;
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(s0, (s32)&D_8019F8EC);
        func_8001D0E8(s0, 0x7FFF, 0x7FFF);
        *(s32 *)((s8 *)s0 + 0x80) = (s32)&D_80185F58;
        *(s32 *)((s8 *)s0 + 0x04) |= 0xD0000000;
        *(u16 *)((s8 *)s0 + 0x2C) |= 0xB0;
        D_80185F8C = 0;
        D_80185F8A = 0;
        D_80185F88 = 0;
        *(s16 *)((s8 *)s0 + 0x1C) = 0;
        *(s16 *)((s8 *)s0 + 0x1A) = 0;
        *(s16 *)((s8 *)s0 + 0x18) = 0;
        func_8012AD50(param_1);
    }
}

void func_80180CD4(void *a0) {
    s32 *s0 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    if (func_8017DCC8() == 8) {
        CAST_WIDTH(s32, (s32)s0, 4) &= 0x7FFFFFFF;
        func_8012AD50(a0);
    }
}

void func_80180D30(Unkstruct_801202A0 *a0) {
    u8 *s1;
    u16 w;

    s1 = CAST_SIGN(u8 *, (u8 *)a0, 0x20);
    func_80181204(a0);
    ((void (*)(Unkstruct_801202A0 *))func_80181224)(a0);

    w = ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk1A.u;
    w = w + 0x10;
    ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk1A.u = w;
    if ((s16)w >= 0x24A) {
        ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk1A.u = 0x249;
    }

    func_801811C8((s32)a0);
    if (CAST_SIGN(s16, s1, 0x1A) == 0x249) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        guess_SetWaitTimer((s32 *)a0, 0x5A);
        func_8012AD50((void *)a0);
    }
}

void func_80180DC4(Unkstruct_801202A0 *a0) {
    void *s1 = CAST_SIGN(void *, (u8 *)a0, 0x20);
    func_80181204(a0);
    ((void (*)(Unkstruct_801202A0 *))func_80181224)(a0);
    if (guess_TickWaitTimer((s32)a0) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unkFC.h != 0) {
            if (CAST_SIGN(s16, (u8 *)s1, 0x12) >= 0x400) {
                ((Unkstruct_8001C9D0 *)s1)->head.unk10.w.unk12.u = 0x400;
                ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
                func_8012AD50((void *)a0);
            }
        } else {
            if (CAST_SIGN(s16, (u8 *)s1, 0x12) < 0x400) {
                ((Unkstruct_801202A0 *)a0)->unkFC.h = 1;
            }
        }
    }
}


#include "common.h"

void func_80180E68(s32 a0) {
    s32 obj;
    Unkstruct_80126948 *ws;
    s32 v;
    s16 t;

    obj = ((Unkstruct_801202A0 *)a0)->unk20.p;

    v = ((Unkstruct_801202A0 *)a0)->unkFC.h * 286 / 60 + 0xD6;
    ws = guess_g_ActiveCamera;
    ws->unk10.val = v;
    ws->unk14.v0.unk14 = v;

    v = ((Unkstruct_801202A0 *)a0)->unkFC.h * 0x800 / 60 + 0x400;
    *(s16 *)(obj + 0x12) = v;
    *(s16 *)(obj + 0x1A) = ((Unkstruct_801202A0 *)a0)->unkFC.h * 1463 / 60 + 0x249;
    func_801811C8(a0);
    func_801325B8((s32)&D_8019F5EC, (s32)&D_8019F8F4, (s32)&D_8019FBF4, 0,
                  ((Unkstruct_801202A0 *)a0)->unkFC.h * 0x1000 / 60);

    t = CAST_SIGN(u16, a0, 0xFC) + 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = t;
    if (t >= 0x3D) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0x3C;
        *(s32 *)(obj + 4) |= 0x80000000;
        func_801810F8((void *)a0);
        func_8017DCB8(9);

        D_801A9287 = 5;
        D_801A9288 = 0xE10000BB;
        D_801A928F = 0x66;
        D_801A928E = 0x80;
        D_801A928D = 0x80;
        D_801A928C = 0x80;
        *(s16 *)&D_801A9290 = -0x80;
        D_801A9292 = -0x10;
        D_801A9294 = 0;
        D_801A9295 = 0xE0;
        D_801A9296 = 0x7FC0;
        D_801A9298 = 0x100;
        D_801A929A = 0x20;

        D_801A929F = 5;
        D_801A92A0 = 0xE10000BB;
        D_801A92A7 = 0x66;
        D_801A92A6 = 0x80;
        D_801A92A5 = 0x80;
        D_801A92A4 = 0x80;
        D_801A92A8 = -0x80;
        D_801A92AA = -0x10;
        D_801A92AC = 0;
        D_801A92AD = 0xE0;
        D_801A92AE = 0x7FC0;
        D_801A92B0 = 0x100;
        D_801A92B2 = 0x20;

        func_8012AD50((void *)a0);
    }
}

extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_801810F8(void *a0) { extern u16 aB9A02[] __asm__("guess_g_DoubleBufferIndex");
    u32 *node;
    u32 *ot;
    u32 tmp;
    u8 *pbase;
    register u32 lomask __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority
    u8 *obase;

    if (func_8017DCC8() == 0xC) {
        func_8012C098(a0);
        return;
    }

    pbase = D_801A9284;
    obase = D_800A6620;
    lomask = 0xFFFFFF;

    node = (u32 *)(((aB9A02[0]) * 24) + (s32)pbase);
    tmp = (*node & 0xFF000000) |
          (*(u32 *)&obase[(aB9A02[0]) << 14] & lomask);
    *node = tmp;

    ot = (u32 *)(((aB9A02[0]) << 14) + (s32)obase);
    *ot = (*ot & 0xFF000000) |
          ((((aB9A02[0]) * 24) + (s32)pbase) & lomask);
}


void func_801811C8(s32 arg0) {
    u16 temp;
    arg0 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    temp = ((Unkstruct_801202A0 *)arg0)->unk18.i.hi.u;
    CAST_WIDTH(s16, arg0, 0x1C) = temp;
    ((Unkstruct_801202A0 *)arg0)->unk18.i.lo = (((s32)(s16)temp << 7) / 94);
}


void func_80181204(Unkstruct_801202A0 *a0) {
    Unkstruct_8001C9D0 *v1 = a0->unk20.p;
    v1->head.unk10.w.unk12.u = (v1->head.unk10.w.unk12.u + 0x44) & 0xFFF;
}

void func_80181224(void) {
    u16 *p = &D_80185F88;

    *p += 4;
    if ((s16)*p >= 0x100) {
        *p = 0xFF;
    }
    D_80185F8C = *p;
    D_80185F8A = *p;
}

void func_80181270(void *a0) {
    if (func_8017DCC8() == 0xA) {
        guess_RequestSound(0xC16, 0);
        func_801813F8(a0, &D_80185F90[0], &D_80185FC0[0]);
        func_801813F8(a0, &D_80185F90[2], &D_80185FC0[1]);
        func_801813F8(a0, &D_80185F90[4], &D_80185FC0[2]);
        func_8012AD50(a0);
    }
}

void func_80181304(s32 a0)
{

    extern s32 D_801859D0;
    s32 s0;
    s32 v0;

    s0 = a0;
    v0 = func_8018140C();
    if (v0 != 0) {
        v0 = func_80014D94(0);
        if ((v0 & 0xF0) != 0) {
            v0 = func_8002AE60();
            if ((v0 << 16) != 0) {
                func_8017DCB8(0xB);
            } else {
                func_800D1724((s32)&D_801859D0);
            }
            func_8012AD50((void *)s0);
        }
    } else {
        KR_AS(void, func_801813D0)(s0);
    }
}

    void func_80181394(void *a0) {
        if (((s32 (*)(s32))func_8017DCC8)((s32)a0) == 12) {
            ((void (*)(s32))func_8012C098)((s32)a0);
        }
    }


extern void func_8001739C(s32 *a0);
void func_801813D0(void) {

    func_8001739C(&D_80185FA8);
}


void func_801813F8(void *a0, void *a1, void *a2) {
    u16 var;
    var = ((Unkstruct_801813F8 *)a1)->unk6;
    ((Unkstruct_801813F8 *)a1)->unk0 = 0;
    ((Unkstruct_801813F8 *)a1)->unk2 = var;
    *(s32 *)((s32)a2 + 0) = 0;
}

s32 func_8018140C(void)
{
    s32 done;
    s32 i;
    s32 c;
    u16 *p;
    u8 *q;

    done = 0;
    for (i = 0; i < 3; i++) {
        p = (u16 *)((u32 *)D_80185F90 + i * 2);
        q = (u8 *)(D_80185FC0 + i);
        switch ((s16)p[0]) {
        case 0:
            p[1] -= 1;
            if ((s16)p[1] == -1) {
                p[0] = p[0] + 1;
            }
            break;
        case 1:
            c = *q;
            c += 0x10;
            if (c >= 0x100) {
                c = 0xFF;
                p[0] = p[0] + 1;
            }
            c = (c << 0x10) | (c << 8) | c;
            *(u32 *)q = c;
            break;
        case 2:
            c = *q;
            c -= 0x10;
            if (c < 0) {
                c = 0;
                p[0] = p[0] + 1;
            }
            c = (c << 0x10) | (c << 8) | c;
            *(u32 *)q = c;
            break;
        case 3:
            done += 1;
            break;
        }
    }
    return done == 3;
}

void func_80181534(void *a0) {
    if (func_8017DCC8() == 11) {
        func_800167B8(4);
        func_8012AD50(a0);
    }
}

void func_80181578(void *arg0) {
    u16 v0;
    v0 = D_800AF7CE;
    D_800AF7CE = v0 + 4;
    if ((u16)(v0 + 4) < 0xFF) {
    } else {
        D_800AF7CE = 0xFF;
    }
    func_80016224((u8)D_800AF7CE, 0);
    if (D_800AF7CE == 0xFF) {
        func_8017DCB8(0xC);
        func_800167B8(0);
        D_800B9A11 = 1;
        func_800146B0(7);
        D_800B9A18 = 0;
        func_8012AD50(arg0);
    }
}


void func_80181620(void *a0) {
    if (func_80181F40() != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
        func_8012AD50(a0);
    }
}


void func_8018165C(void *a0) {
    u16 v;

    v = CAST_SIGN(u16, (s32)a0, 0xFC) + 4;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = v;
    if ((s16)v > 0x7f) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0x80;
    }
    func_801817D0(aD800B9A02, ((Unkstruct_801202A0 *)a0)->unkFC.h);
    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0x80) {
        func_8012AD50(a0);
    }
}


void func_801816D4(void *a0) {
    if ((func_80014D94(0) & 0xF0) != 0) {
        func_8012AD50(a0);
    }
    func_801817D0(aD800B9A02, ((Unkstruct_801202A0 *)a0)->unkFC.h);
}


void func_80181728(void *a0) {
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern void (*D_801859D0)(void *);
    u16 v;

    v = CAST_SIGN(u16, (s32)a0, 0xFC) - 4;
    ((Unkstruct_801202A0 *)a0)->unkFC.h = v;
    if ((s16)v < 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
    }
    func_801817D0(aD800B9A02, ((Unkstruct_801202A0 *)a0)->unkFC.h);
    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0) {
        func_800146B0(1);
        D_800B9A18 = 2;
        guess_g_PlayerRecord.unk0 = 1;
        func_800D1724((s32)&D_801859D0);
        func_8012AD50(a0);
    }
}


#define SHARED_FN func_801817C8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "common.h"

/* func_801817D0 (215 ins, ov_SC07_010) -- MATCH.
 * Builds six 24-byte "DR_MODE word + SPRT" packets (setlen 5, code 0x64, 256x256,
 * clut 0x7800) at &D_801A92B4[arg0*0x90 + {0,0x18,0x30,0x48,0x60,0x78}], then
 * addPrim()s all six into the OT word at &D_800A6620[arg0 << 14].
 *
 * Two non-obvious levers were needed (both byte-proven here):
 *  1. sched1 LUID order (sched.md S1 / rank rule 4.iii): the target materialises each
 *     SYMBOL ADDRESS *before* the index arithmetic (`lui/addiu D_801A92B4` then
 *     `sll/addu/sll`). A plain `&SYM[i + K]` expands the index first, so the la gets a
 *     HIGHER luid and sched (which runs BACKWARD) places it later. Fix: assign the bare
 *     symbol to a pointer local FIRST (`pbase`/`obase`) and form the base pointer as
 *     `(u8 *)(i + (s32)pbase)` -- the cast keeps the `addu $t3,$v1,$t4` operand order.
 *     The +K siblings must stay `&D_801A92B4[i + K]` (symbol+const is a CONST rtx, which
 *     is what produces `addiu $v0,$t4,K` + `addu`; going through the pointer local would
 *     collapse them to a single `addiu p0,4`).
 *  2. local-alloc qty order (regalloc.md K2/K3): the 0xFFFFFF mask lands in $t7 and the
 *     0xE100008E constant in $t6 -- the target has them the other way round. Pinning the
 *     mask to $14 (cookbook §17) fixes all 20 affected instructions; it is byte-clean
 *     (constant computed straight into the hard reg, no copy, no spills in this function).
 */

void func_801817D0(s32 arg0, s32 arg1) {
    u8 *p0;
    u8 *p1;
    u8 *p2;
    u8 *p3;
    u8 *p4;
    u8 *p5;
    u32 *q0;
    u32 *q1;
    u32 *q2;
    u32 *q3;
    u32 *q4;
    u32 *q5;
    u32 *ot;
    register u32 m24 __asm__("$14");  // !FAKE: pin $14 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority
    s32 i;
    u8 *pbase;
    u8 *obase;

    pbase = D_801A92B4;
    i = arg0 * 0x90;

    p0 = (u8 *)(i + (s32)pbase);
    p0[3] = 5;
    q0 = (u32 *)&D_801A92B4[i + 0x4];
    *q0 = 0xE100008A;
    p0[0xB] = 100;
    p0[0xA] = arg1;
    p0[9] = arg1;
    p0[8] = arg1;
    ((Unkstruct_800CF290 *)p0)->unkC = -0x140;
    ((Unkstruct_800CF290 *)p0)->unkE = -0xF0;
    p0[0x10] = 0;
    p0[0x11] = 0;
    ((Unkstruct_800CF290 *)p0)->unk12 = 0x7800;
    ((Unkstruct_800CF290 *)p0)->unk14 = 0x100;
    ((Unkstruct_800CF290 *)p0)->unk16 = 0x100;

    p1 = &D_801A92B4[i + 0x18];
    p1[3] = 5;
    q1 = (u32 *)&D_801A92B4[i + 0x1C];
    *q1 = 0xE100008C;
    p1[0xB] = 100;
    p1[0xA] = arg1;
    p1[9] = arg1;
    p1[8] = arg1;
    ((Unkstruct_800CF290 *)p1)->unkC = -0x40;
    ((Unkstruct_800CF290 *)p1)->unkE = -0xF0;
    p1[0x10] = 0;
    p1[0x11] = 0;
    ((Unkstruct_800CF290 *)p1)->unk12 = 0x7800;
    ((Unkstruct_800CF290 *)p1)->unk14 = 0x100;
    ((Unkstruct_800CF290 *)p1)->unk16 = 0x100;

    p2 = &D_801A92B4[i + 0x30];
    p2[3] = 5;
    q2 = (u32 *)&D_801A92B4[i + 0x34];
    *q2 = 0xE100008E;
    p2[0xB] = 100;
    p2[0xA] = arg1;
    p2[9] = arg1;
    p2[8] = arg1;
    ((Unkstruct_800CF290 *)p2)->unkC = 0xC0;
    ((Unkstruct_800CF290 *)p2)->unkE = -0xF0;
    p2[0x10] = 0;
    p2[0x11] = 0;
    ((Unkstruct_800CF290 *)p2)->unk12 = 0x7800;
    ((Unkstruct_800CF290 *)p2)->unk14 = 0x100;
    ((Unkstruct_800CF290 *)p2)->unk16 = 0x100;

    p3 = &D_801A92B4[i + 0x48];
    p3[3] = 5;
    q3 = (u32 *)&D_801A92B4[i + 0x4C];
    *q3 = 0xE100009A;
    p3[0xB] = 100;
    p3[0xA] = arg1;
    p3[9] = arg1;
    p3[8] = arg1;
    ((Unkstruct_800CF290 *)p3)->unkC = -0x140;
    ((Unkstruct_800CF290 *)p3)->unkE = 0x10;
    p3[0x10] = 0;
    p3[0x11] = 0;
    ((Unkstruct_800CF290 *)p3)->unk12 = 0x7800;
    ((Unkstruct_800CF290 *)p3)->unk14 = 0x100;
    ((Unkstruct_800CF290 *)p3)->unk16 = 0x100;

    p4 = &D_801A92B4[i + 0x60];
    p4[3] = 5;
    q4 = (u32 *)&D_801A92B4[i + 0x64];
    *q4 = 0xE100009C;
    p4[0xB] = 100;
    p4[0xA] = arg1;
    p4[9] = arg1;
    p4[8] = arg1;
    ((Unkstruct_800CF290 *)p4)->unkC = -0x40;
    ((Unkstruct_800CF290 *)p4)->unkE = 0x10;
    p4[0x10] = 0;
    p4[0x11] = 0;
    ((Unkstruct_800CF290 *)p4)->unk12 = 0x7800;
    ((Unkstruct_800CF290 *)p4)->unk14 = 0x100;
    ((Unkstruct_800CF290 *)p4)->unk16 = 0x100;

    p5 = &D_801A92B4[i + 0x78];
    p5[3] = 5;
    q5 = (u32 *)&D_801A92B4[i + 0x7C];
    *q5 = 0xE100009E;
    p5[0xB] = 100;
    p5[0xA] = arg1;
    p5[9] = arg1;
    p5[8] = arg1;
    ((Unkstruct_800CF290 *)p5)->unkC = 0xC0;
    ((Unkstruct_800CF290 *)p5)->unkE = 0x10;
    p5[0x10] = 0;
    p5[0x11] = 0;
    ((Unkstruct_800CF290 *)p5)->unk12 = 0x7800;
    ((Unkstruct_800CF290 *)p5)->unk14 = 0x100;
    ((Unkstruct_800CF290 *)p5)->unk16 = 0x100;

    obase = D_800A6620;
    ot = (u32 *)((arg0 << 14) + (s32)obase);
    m24 = 0xFFFFFF;

    ((Unkstruct_800CF290 *)p0)->unk0 = (((Unkstruct_800CF290 *)p0)->unk0 & 0xFF000000) | (*ot & m24);
    *ot = (*ot & 0xFF000000) | ((u32)p0 & m24);
    ((Unkstruct_800CF290 *)p1)->unk0 = (((Unkstruct_800CF290 *)p1)->unk0 & 0xFF000000) | (*ot & m24);
    *ot = (*ot & 0xFF000000) | ((u32)p1 & m24);
    ((Unkstruct_800CF290 *)p2)->unk0 = (((Unkstruct_800CF290 *)p2)->unk0 & 0xFF000000) | (*ot & m24);
    *ot = (*ot & 0xFF000000) | ((u32)p2 & m24);
    ((Unkstruct_800CF290 *)p3)->unk0 = (((Unkstruct_800CF290 *)p3)->unk0 & 0xFF000000) | (*ot & m24);
    *ot = (*ot & 0xFF000000) | ((u32)p3 & m24);
    ((Unkstruct_800CF290 *)p4)->unk0 = (((Unkstruct_800CF290 *)p4)->unk0 & 0xFF000000) | (*ot & m24);
    *ot = (*ot & 0xFF000000) | ((u32)p4 & m24);
    ((Unkstruct_800CF290 *)p5)->unk0 = (((Unkstruct_800CF290 *)p5)->unk0 & 0xFF000000) | (*ot & m24);
    *ot = (*ot & 0xFF000000) | ((u32)p5 & m24);
}


void func_80181B2C(void *a0) {
    switch (((Unkstruct_80126B58 *)a0)->unk34) {
    case 0:
        D_80186070[((Unkstruct_80126B58 *)a0)->unk2.u]();
        break;
    case 1:
        func_80181E20(a0);
        break;
    }
}

void func_80181B98(s32 param_1)
{
    s32 work;
    s32 val;
    s32 res;

    work = *(s32 *)(param_1 + 0x20);
    ((void (*)(s32, s32, s32, s32))func_8001CC3C)(work, D_800D387C, 0, 0);
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk27.u = 0x9C;
    CAST_WIDTH(s32, work, 4) = CAST_WIDTH(s32, work, 4) | 0x50000000;
    val = *(s32 *)(param_1 + 0x2C);
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk24.u = 0xC0;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk25.u = 0x40;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk26 = 0x20;
    res = ((8 - val) * 3) << 9;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk1A.u = res;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk18.u = res;
    guess_StartPairSequence(work, param_1 + 0x24, &D_80185FD0);
    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}


void func_80181C54(void *a0)
{
    s32 *s = (s32 *)a0;
    s32 *tbl = &D_80186088;
    s16 sp10[8];
    s32 v0;
    s32 vT3;
    u16 v1;

    *tbl = -(*(s32 *)(s + 0xB) << 18);
    func_800134FC(*(s16 *)((s8 *)a0 + 0x30), tbl - 2, sp10);
    func_8001382C(*(s16 *)((s8 *)a0 + 0x32), sp10, sp10);

    v0 = *(s32 *)&sp10[0];
    v1 = *(u16 *)((s8 *)a0 + 2);
    *(s32 *)(s + 4) = v0;
    do { v0 = *(s32 *)&sp10[2]; } while (0);
    v1 = v1 + 1;
    *(s32 *)(s + 5) = v0;
    vT3 = *(s32 *)&sp10[4];
    *(s32 *)(s + 7) = (8);
    *(u16 *)((s8 *)a0 + 2) = v1;
    *(s32 *)(s + 6) = vT3;
}


void func_80181CDC(void *a0) {
    extern void guess_AddVelocityToPos(S800D22E4 *);
    u16 t;
    if ((CAST_ALIAS(s32, (s32)a0, 0x1C))-- == 0) {
        ((Unkstruct_8011DB30 *)a0)->unk10.val.s >>= 1;
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s >>= 1;
        ((Unkstruct_8011DB30 *)a0)->unk18.val.s >>= 1;
        t = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
        ((Unkstruct_8011DB30 *)a0)->unk2.u = t;
    } else {
        guess_AddVelocityToPos(a0);
    }
}


void func_80181D48(s32 a0) {
    u8 *s0;
    u8 v1;
    s16 v0;

    s0 = *(u8 **)(a0 + 0x20);
    guess_AddVelocityToPos();

    v0 = ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk24.u;
    v0 = v0 - 4;
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk24.u = v0;
    if ((u8)v0 > 0xC0) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk24.u = 0;
    }

    v1 = ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk24.u;
    if (v1 < ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk25.u) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk25.u = v1;
        v1 = ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk24.u;
    }
    if (v1 < ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk26) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk26 = v1;
    }

    v0 = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u + 0x100;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;
    if ((s16)v0 >= 0x4001) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x4000;
    }

    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;

    if (((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk24.u == 0) {
        func_801292C8(a0);
    }
}




#define SHARED_FN func_80181E20
#define SHARED_SLOT D_80186090
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181E5C(s32 param_1)
{
    s32 work;

    work = *(s32 *)(param_1 + 0x20);
    ((void (*)(s32, s32, s32, s32))func_8001CC3C)(work, D_800D387C, 0, 0);
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk27.u = 0x9C;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk1A.u = 0x3000;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk18.u = 0x3000;
    CAST_WIDTH(u32, work, 4) = CAST_WIDTH(u32, work, 4) | 0x50000000;
    guess_StartPairSequence(work, param_1 + 0x24, D_80186020);
    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}

void func_80181EEC(int param_1)
{
    int base;
    unsigned short *p;
    unsigned short val;

    base = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    p = (unsigned short *)(base + 0x1A);
    val = *p - 0x100;
    p[0] = val;
    p[-1] = val;
    if (guess_StepPairSequence(base, (s32 *)(param_1 + 0x24)) != 0) {
        func_801292C8((u8 *)param_1);
    }
}




extern s32 guess_RequestResourceLoad(u32, u32, void *, u32, u32);

s32 func_80181F40(void) {

    return guess_RequestResourceLoad(0, 0, D_800AF608, 0, 0);
}



