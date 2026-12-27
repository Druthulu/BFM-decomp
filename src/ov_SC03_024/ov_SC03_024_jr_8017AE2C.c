#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_024.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern s16 D_80126B36;
extern s16 D_80126B3A;
extern s16 D_8011F9C8;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s16 D_801C17A8;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801C17A8;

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
                    guess_YawToPoint(p, &D_801C17B4);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801C17A8+0xC == &D_801C17B4; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801C17A8 + 0xC)) < 0x101) {
                    D_801C17A8 = 0;
                    D_801C17AA = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801C17B4);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801C17A8 + 0xC)) < 0x101) {
            D_801C17A8 = 0;
            D_801C17AA = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801C1184, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801C1186, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801C1188, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801C117C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801C117E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801C1180, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    func_8012A418();
    D_801C17D8 = 0;
    D_801C110C = 0;
    D_801C118C = guess_g_PlayerPosX;
    D_801C118E = guess_g_PlayerPosY;
    D_801C1190 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_8018A84C[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018A84C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018A84C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801C1184;
        s16 *p78C = &D_801C117C;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801C17D8 = 1;
        D_801C110C = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_024:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_024 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801C112C;
    extern u16 D_8018A84C;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801C112C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801C1134;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_8018A84C)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_8018A84C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801C1184) = loc0;
    (*(SV4_8017B368 *)&D_801C117C) = loc1;
    D_801C17D8 = 1;
    D_801C110C = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_024:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_024 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801C112C;
    extern u16 D_8018A84C;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801C112C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801C1134;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_8018A84C)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_8018A84C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801C1184) = loc0;
    (*(SV4_8017B368 *)&D_801C117C) = loc1;
    D_801C17D8 = 1;
    D_801C110C = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801C1184).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801C1184).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801C1184).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801C117C).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801C117C).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801C117C).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_8018A84C[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018A84C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018A84C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801C1184 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801C117C = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801C17D8 = 1;
    D_801C110C = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801C1184)->vx;
    guess_g_MainCameraRefPointY = D_801C1186;
    guess_g_MainCameraRefPointZ = D_801C1188;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801C117C)->vx;
    guess_g_MainCameraViewPointY = D_801C117E;
    guess_g_MainCameraViewPointZ = D_801C1180;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801C110C = 0;
    D_801C1184 = (s16) guess_g_StoredRefPointX;
    D_801C1186 = (s16) guess_g_StoredRefPointY;
    D_801C1188 = (s16) guess_g_StoredRefPointZ;
    D_801C117C = (s16) guess_g_StoredViewPointX;
    D_801C117E = (s16) guess_g_StoredViewPointY;
    D_801C1180 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    engData_801A5704 = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    engData_801A5706 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    engData_801A5708 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    engData_801A570C = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    engData_801A570E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    engData_801A5710 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = engData_801A5704;
    guess_g_StoredRefPointY = engData_801A5706;
    guess_g_StoredRefPointZ = engData_801A5708;
    guess_g_StoredViewPointX = engData_801A570C;
    guess_g_StoredViewPointY = engData_801A570E;
    guess_g_StoredViewPointZ = engData_801A5710;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801C1184), src[8..15] -> (*(S8_8017B8E8 *)&D_801C117C) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_024:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_024 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801C1184) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801C117C) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8  D_8012694C;

void func_8017B940(void *arg0)
{
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801C118C);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801C118E);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801C1190);
    (D_801C1194[0]) = buf[0];
    (D_801C1196[0]) = buf[1];
    (D_801C1198[0]) = buf[2];
    D_801C1184 = guess_g_StoredRefPointX + buf[0];
    D_801C110C = 0;
    D_801C1186 = guess_g_StoredRefPointY + buf[1];
    D_801C1188 = guess_g_StoredRefPointZ + buf[2];
    D_801C117C = guess_g_StoredViewPointX + buf[0];
    D_801C117E = guess_g_StoredViewPointY + buf[1];
    D_801C1180 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801C112C;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801C1134) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801C112C = svec;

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
    D_801C1134 = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801C1134)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801C112C) = svec;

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
    (*(SV4_8017BB34*)&D_801C1134) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801C1154[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801C1154;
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
    D_801C110C = D_801C110C + 1;
    if (D_801C110C >= 0x1F) {
        D_801C17D8 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801C110C = D_801C110C + 1;
    if (0x18 < D_801C110C) {
        guess_BlendToPresetCamera();
        D_801C17D8 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801C1150)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801C110C = D_801C110C + 1;
    if (D_801C110C >= 0x19) {
        if (D_801C1150 != 0) {
            (*D_801C1150)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801C1194[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801C1196[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801C1198[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801C1194[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801C1196[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801C1198[0];
            guess_BlendToPresetCamera();
        }
        D_801C17D8 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_8018A8EC[((Unkstruct_80126948 *)a0)->unk4]();
}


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

#include "../shared/ov/func_8017BEBC__1116e72d.h"

void func_8017BEE4(void *a0) {
    D_8018A8F8[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


#include "../shared/ov/func_8017BF20.h"

void func_8017BF58(void *a0) {
    s32 v0;

    v0 = func_801810D8();
    if (v0 != 0) {
        func_80171A1C((u8 *)a0);
        func_80174650((s32)a0);
    }
}


#define SHARED_FN func_8017BF98
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8017BFA0.h"

void func_8017BFC8(void *a0) {
    D_8018A904[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


#include "../shared/ov/func_8017C004__c05880f4.h"

void func_8017C03C(void *a0) {
    s32 s0 = (s32)a0;
    if (func_801810A4() == 0) {
        return;
    }
    func_80171A1C((u8 *)s0);
    func_80174650(s0);
}


#define SHARED_FN func_8017C07C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017C084
#include "../shared/ov/cls_b487987f8c10.h"
#undef SHARED_FN

void func_8017C0C8(void *a0) {
    D_8018A9C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




#define SHARED_FN func_8017C104
#include "../shared/ov/cls_e68b7f247513.h"
#undef SHARED_FN


#include "../shared/ov/func_8017C12C.h"


#define SHARED_FN func_8017C14C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_8017C154(void *a0)
    {
        s16 buf20[4];
        SVECTOR_8017C290 c;
        SVECTOR_8017C290 d;
        SVECTOR_8017C290 e;
        SVECTOR_8017C290 f;
        s32 i, j;
        ((Unkstruct_8017C154_2 *)a0)->unk10.i.lo.s = ((Unkstruct_8017C154_2 *)a0)->unk30.val.s;
        guess_CopyVec3HighHalves((s32)a0 + 4, (s32 *)buf20);
        for (j = 0; j < 4; j++) {
            c.unk0.v1.unk0 = 0;
            c.unk0.v1.unk2 = 0;
            c.unk0.v1.unk4 = 0;
            d = c;
            e = c;
            for (i = 0; i < 4; i++) {
                f = D_8018A9D8[i];
                ((Unkstruct_8017C154_2 *)a0)->unk10.i.hi.s = i + j;
                func_8017C290((int)a0, buf20, &c, &d, &e, &f, (s16 *)((u8 *)a0 + 0x10));
            }
        }
    }


#include "common.h"

/* func_8017C290 -- ov_SC03_024, TU ov_SC03_024_jr_8017AE2C.c
 *
 * S34 cross-overlay sibling-first: byte-identical twin already banked as
 * func_8017C290 in src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c and
 * src/ov_SC03_015/ov_SC03_015_jr_8017AE2C.c (same TU suffix jr_8017AE2C --
 * these overlays share the same runtime load address, so the data symbols
 * D_801C1230/D_801C1260/D_801C1250/D_801C1254/D_801C1258..125E and
 * D_8018A910 are the literal addresses used in THIS overlay). Body reused
 * verbatim: the MATRIX_8017C290 / SVECTOR_8017C290 / PW8017C290 (packed,
 * align-1, 4 byte) type trio, the gte_ldv0/gte_rt/gte_stsv inline-asm
 * macros, and the 7-parameter shape (a, b, c, d, e, f, g) with the same
 * register roles (a0=a, a1=b, a2=c, a3=d, stack0x10=e, stack0x14=f,
 * stack0x18=g) confirmed instruction-by-instruction against the target .s.
 */

/* MATRIX 0x20: 3x3 short rotation + pad, t[] at 0x14 */
/* 8, align 2 -> lwl/lwr/swl/swr struct copy */
/* 4, align 1 -> lwl/lwr/swl/swr */

void func_8017C290(int a, s16 *b, SVECTOR_8017C290 *c, SVECTOR_8017C290 *d,
                   SVECTOR_8017C290 *e, SVECTOR_8017C290 *f, s16 *g)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    MATRIX_8017C290 m;
    SVECTOR_8017C290 *r0_00;
    SVECTOR_8017C290 *pSVar6;
    SVECTOR_8017C290 *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801C1230[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801C1260 = 0x50000000;
        D_801C1250 = D_8018A910[*(s32 *)(a + 0x2C)];
        D_801C1254 = D_8018A910[*(s32 *)(a + 0x2C)];
        D_801C1258 = 0;
        D_801C1259 = 0;
        D_801C125A = 0;
        D_801C125C = 0;
        D_801C125D = 0;
        D_801C125E = 0;
    }

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (*(u16 *)(a + 0x12) & 1)
        f->unk0.v1.unk0 = f->unk0.v1.unk0 + mask;
    else
        f->unk0.v1.unk0 = f->unk0.v1.unk0 - mask;
    r = rand();
    { int t = f->unk0.v1.unk2 - 0x10; f->unk0.v1.unk2 = t + (r & 0x1f); }

    gte_ldv0(c);
    gte_rtv0tr();
    gte_stsv(r0_00);

    gte_ldv0(f);
    gte_rtv0tr();
    gte_stsv(r0_00 + 1);

    gte_ldv0(d);
    gte_rtv0tr();
    r0 = r0_00 + 2;
    gte_stsv(r0);

    *d = *f;
    r = rand();
    d->unk0.v1.unk0 = d->unk0.v1.unk0 - (f->unk0.v1.unk6 & r);

    gte_ldv0(d);
    gte_rtv0tr();
    pSVar6 = r0_00 + 3;
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((SVECTOR *)b)->vz;
    func_80017714(r0_00);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(r0);

    *e = *f;
    r = rand();
    e->unk0.v1.unk0 = e->unk0.v1.unk0 + (f->unk0.v1.unk6 & r);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((SVECTOR *)b)->vz;
    func_80017714(r0_00);

    *c = *f;
}


#define SHARED_FN func_8017C624
#include "../shared/ov/cls_0a1ec951b44a.h"
#undef SHARED_FN

void func_8017C664(void *a0) {
    D_8018AA04[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

/* MATCH (match_one, 93/93). ov_SC03_014_jr_8017AE2C, family reach x7 (zero-crack exemplar; see
 * asm/ov_SC03_0{14,15,24,118,119}/... and ov_SC06_000, all still INCLUDE_ASM as of this crack).
 *
 * sibling-search (cookbook §160g) hits, all from src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c
 * (the destination TU itself) plus one cross-overlay MATCHed twin:
 *   - func_8017CE10(void *a0, s32 a1, s32 a2)   -- defined verbatim in THIS TU (line 3679)
 *   - guess_PlaySoundUnlessSkipped(D_8018A960[idx][0])          -- exact idiom of func_8017C8FC's
 *                                                   guess_PlaySoundUnlessSkipped(D_8018EFD4[idx][0]) (same TU)
 *   - func_8001CB00(s32,void*,s32,s32)           -- signature + literal 0x280/0x100 pair pinned
 *     by src/ov_SC03_007/ov_SC03_007_jr_8017AE2C.c:5317 func_80186BE8 (labeled MATCH), whose tail
 *     `*(short*)(param_1+2) += 1;` is the exact idiom of this function's own final statement.
 *   - func_8012A68C()/func_8012A758()/func_8004978C()/ApplyMatrixSV() call trio -- exact shape of
 *     shared-engine func_80146F58 (src/ov_SC07_007/ov_SC07_007_jr_801457A4.c:1459): two s16 calls
 *     stored, func_8004978C(anglesPtr, matOut), ApplyMatrixSV(mat, in, out).
 *   - guess_AllocSpriteObject loose void(void) file-scope decl (TU:130) fought via a cast-at-callsite,
 *     per §161c -- mirrors src/ov_SC06_008/ov_SC06_008_jr_8016AB6C.c's
 *     `((s32 (*)(void))guess_AllocSpriteObject)()` pattern. No explicit a0 setup precedes the target's jal
 *     (a0 still holds the entry parameter unclobbered) so a ZERO-ARG cast is the byte-safe choice
 *     -- it can never force a spurious argument-setup instruction.
 *
 * PROCESS NOTE (worth banking in the cookbook): a 2-instruction "REGALLOC-LOCAL" residual on
 * func_80015954's args looked exactly like local-alloc's optimize_reg_copy_1 collapsing two
 * identical-valued arg copies (byte-verified via `cc1 -da`: `.sched` had insn112/114 both reading
 * pseudo 80 cleanly, `.lreg` had insn114 rewritten to read insn112's DEST instead of pseudo80's
 * hard reg -- textbook §162j1). The `register s32 zr __asm__("$0"); x + zr` opaque-copy lever
 * (§136d-1/RC-12) did NOT defeat it when applied to the SECOND of the pair (validate_replace_rtx
 * substitutes inside a PLUS operand just as readily as inside a plain SET) -- applying it to the
 * FIRST copy instead (so insn117 is no longer a `single_set(REG)` and never qualifies as "a copy"
 * for the pass to scan forward from) did defeat it, dropping to a genuine 1-instruction
 * REGALLOC-PERM ($s3-vs-$s0). That flushed out the REAL bug: `func_80015954`'s first argument is
 * `vecOut` (the ApplyMatrixSV output), not `s3` -- I had the wrong VALUE, not a regalloc quirk.
 * Fixing the argument made the "residual" vanish with NO register-pin needed at all. Lesson: a
 * clean REGALLOC-LOCAL/-PERM diff on an ARGUMENT SETUP is worth re-deriving the argument's
 * identity from the target's OWN register (here $s0, not the more "obvious" $s3) before reaching
 * for §162j1/RC-12 levers -- they can mask a semantic error long enough to look load-bearing.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80015954(SVECTOR *a0, s32 a1);

/* new-to-this-TU data symbols (own address only in this function; payload owned by
 * asm/ov_SC03_014/data/tail.data.s, a data-only splat unit -- extern is correct, not a definition,
 * per §160c's "same .s as the function" test). D_8018AA1C bytes: 0000 0000 ECFF 0000 = {0,0,-20,0}.
 * D_8018A9F8: 12 opaque bytes (a GPU-primitive template), address-only use -> §160f array style. */

void func_8017C6A0(void *a0) {

    void *s3;
    s32 s0;
    s32 s1;
    u8 mat[0x20];
    u16 vecOut[4];

    s0 = ((Unkstruct_80126B58 *)a0)->unk34;
    s3 = ((void *(*)(void))guess_AllocSpriteObject)();
    CAST_SIGN(void *, a0, 0x20) = s3;

    if (s3 != NULL) {
        s1 = (s32)a0 + 4;
        guess_TransformPosByObjMatrix(s0, s1);

        ((Unkstruct_800B5BD8 *)s3)->head.unk10.w.unk10.u = func_8012A68C();
        ((Unkstruct_800B5BD8 *)s3)->head.unk10.w.unk12.u = func_8012A758();
        func_8004978C((s16 *)(s3 + 0x10), mat);

        ApplyMatrixSV(mat, D_8018AA1C, vecOut);

        ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s = CAST_SIGN(u16, a0, 0x6) + vecOut[0];
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(u16, a0, 0xA) + vecOut[1];
        ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = CAST_SIGN(u16, a0, 0xE) + vecOut[2];

        guess_CopyVec3HighHalves(s1, (s32 *)vecOut);
        func_8012EF70((s32)vecOut, (s32)vecOut);
        func_80015954((s32)vecOut, s1);

        func_8001CB00((s32)s3, D_8018A9F8, 0x280, 0x100);

        ((Unkstruct_800B5BD8 *)s3)->head.unk24.b.unk27.u = 0x80;

        ((Unkstruct_800B5BD8 *)s3)->head.unk2C.u = CAST_SIGN(u16, a0, 0xE);
        ((Unkstruct_800B5BD8 *)s3)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_800B5BD8 *)s3)->head.unk18.w.unk18.u = 0;

        ((Unkstruct_80126B58 *)a0)->unk10.val = 0;
        func_8017CE10(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0x8F);

        guess_PlaySoundUnlessSkipped(D_8018A960[((Unkstruct_80126B58 *)a0)->unk2C.val][0]);

        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}




#include "../shared/ov/func_8017C814.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017C8FC(void *a0) {

    s32 *s2;

    s2 = CAST_SIGN(s32 *, (s32)a0, 0x20);

    if (((Unkstruct_80126B58 *)a0)->unk1C < 0x100) {
        if ((((Unkstruct_80126B58 *)a0)->unk1C & 0xF) == 0) {
            func_8017CE10(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0xF);
            if ((((Unkstruct_80126B58 *)a0)->unk1C & 0xF) == 0) {
                s32 flags = ((Unkstruct_80126B58 *)a0)->unk1C << 15;
                func_8017D098(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags);
                func_8017D098(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 1);
                func_8017D098(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 2);
                func_8017D098(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 3);
                func_8017D098(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 4);
                func_8017D098(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 5);
                func_8017D098(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 6);
                func_8017D098(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 7);
            }
        }
        if (((Unkstruct_80126B58 *)a0)->unk1C & 1) {
            s2[1] |= 0x80000000;
        } else {
            s2[1] &= 0x7FFFFFFF;
        }
        ((Unkstruct_80126B58 *)a0)->unk1C = ((Unkstruct_80126B58 *)a0)->unk1C + 1;
    } else {
        u8 *p = (u8 *)&guess_g_SmallObjectPool;
        s32 idx;

        if ((u32)p < (u32)((u8 *)&guess_g_SmallObjectPool + 0xA50)) {
            do {
                if (*(u16 *)p == 0x2E) {
                    ((void (*)(s32))guess_FreeSmallObject)((s32)p);
                }
                p += 0x58;
            } while ((u32)p < (u32)((u8 *)&guess_g_SmallObjectPool + 0xA50));
        }

        {
            s32 t3 = ((Unkstruct_80126B58 *)a0)->unk2C.val;
            s16 t0 = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
            s16 t1 = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
            s16 t2 = ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s;
            guess_SpawnSmallObject(0x2B, a0, t0, t1, t2, t3, 0);
        }
        {
            s32 t3 = ((Unkstruct_80126B58 *)a0)->unk2C.val;
            s16 t0 = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
            s16 t1 = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
            s16 t2 = ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s;
            guess_SpawnSmallObject(0x2B, a0, t0, t1, t2, t3, 0x1C7);
        }
        {
            s32 t3 = ((Unkstruct_80126B58 *)a0)->unk2C.val;
            s16 t0 = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
            s16 t1 = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
            s16 t2 = ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s;
            guess_SpawnSmallObject(0x2B, a0, t0, t1, t2, t3, 0x38E);
        }
        {
            s32 t3 = ((Unkstruct_80126B58 *)a0)->unk2C.val;
            s16 t0 = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
            s16 t1 = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
            s16 t2 = ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s;
            guess_SpawnSmallObject(0x2B, a0, t0, t1, t2, t3, 0x555);
        }
        {
            s32 t3 = ((Unkstruct_80126B58 *)a0)->unk2C.val;
            s16 t0 = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
            s16 t1 = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
            s16 t2 = ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s;
            guess_SpawnSmallObject(0x2B, a0, t0, t1, t2, t3, 0x71C);
        }
        {
            s32 t3 = ((Unkstruct_80126B58 *)a0)->unk2C.val;
            s16 t0 = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
            s16 t1 = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
            s16 t2 = ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s;
            guess_SpawnSmallObject(0x2B, a0, t0, t1, t2, t3, 0x8E3);
        }
        {
            s32 t3 = ((Unkstruct_80126B58 *)a0)->unk2C.val;
            s16 t0 = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
            s16 t1 = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
            s16 t2 = ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s;
            guess_SpawnSmallObject(0x2B, a0, t0, t1, t2, t3, 0xAAA);
        }
        {
            s32 t3 = ((Unkstruct_80126B58 *)a0)->unk2C.val;
            s16 t0 = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
            s16 t1 = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
            s16 t2 = ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s;
            guess_SpawnSmallObject(0x2B, a0, t0, t1, t2, t3, 0xC71);
        }
        {
            s32 t3 = ((Unkstruct_80126B58 *)a0)->unk2C.val;
            s16 t0 = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
            s16 t1 = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
            s16 t2 = ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s;
            guess_SpawnSmallObject(0x2B, a0, t0, t1, t2, t3, 0xE38);
        }

        guess_SetWaitTimer_2((s32 *)a0, 0x20);

        idx = ((Unkstruct_80126B58 *)a0)->unk2C.val;
        guess_PlaySoundUnlessSkipped(D_8018A974[idx][0]);

        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    }
}


#include "../shared/ov/func_8017CC44__4de1fad1.h"




#include "../shared/ov/func_8017CCC4.h"

void func_8017CD10(void *a0) {

    s32 *s2;
    s16 v0;

    s2 = CAST_SIGN(s32 *, (s32)a0, 0x20);

    if (((Unkstruct_80126B58 *)a0)->unk1C & 1) {
        s2[1] |= 0x80000000;
    } else {
        s2[1] &= 0x7FFFFFFF;
    }

    v0 = (((Unkstruct_800B5BD8 *)s2)->head.unk10.w.unk12.u + 0x80) & 0xFFF;
    ((Unkstruct_800B5BD8 *)s2)->head.unk10.w.unk12.u = v0;

    if (v0 == 0 || v0 == 0x800) {
        if (((Unkstruct_80126B58 *)a0)->unk24.i.lo != 0) {
            ((Unkstruct_80126B58 *)a0)->unk24.i.lo = ((Unkstruct_80126B58 *)a0)->unk24.i.lo - 1;
        }
    }

    v0 = ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk1A.u - 0x40;
    ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk1A.u = v0;
    ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk18.u = v0;

    if (v0 < 0) {
        func_8017CE10(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0x8F);
        guess_PlaySoundUnlessSkipped(D_8018A988[((Unkstruct_80126B58 *)a0)->unk2C.val][0]);
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }

    ((Unkstruct_80126B58 *)a0)->unk1C = ((Unkstruct_80126B58 *)a0)->unk1C + 1;
}


#define SHARED_FN func_8017CE10
#include "../shared/ov/cls_320105d77cbe.h"
#undef SHARED_FN

#define SHARED_FN func_8017CE54
#include "../shared/ov/cls_8ae560f730fa.h"
#undef SHARED_FN



/* callee-set / sibling search (cookbook §160g): all callees resolved from the DESTINATION TU
 * itself, src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c, whose immediately-preceding matched sibling
 * func_8017C6A0 (same TU, same family) uses the identical:
 *   - guess_AllocSpriteObject loose void(void) file-scope decl, fought via a zero-arg cast-at-callsite
 *     (§161c) -- `((void *(*)(void))guess_AllocSpriteObject)()`.
 *   - guess_FreeSmallObject(void) called on the failure path with the object pointer cast in.
 *   - the returned object (named s3 there, s1 here) has s16 fields at +0x18/+0x1A/+0x2C, matching
 *     this function's `*(s16*)(s1+0x18)`, `+0x1A`, `+0x2C` stores exactly.
 * func_8001CD04(void*,void*) is defined in src/800.c (INCLUDE_ASM, shared engine) --
 * asm/nonmatchings/800/func_8001CD04.s shows it stores its 2nd arg into (a0+0x20), confirming a0
 * here is the newly-allocated object and a1 is an address it retains -- i.e. func_8001CD04(s1, s2)
 * installs s2 (&D_801C11B0) onto the object.
 * The `lwl/lwr`+`swl/swr` pair at D_8018A924[idx] / D_801C11B0 is the §160a align-1 struct-copy
 * idiom; D_8018A924 is already `extern M2C_UNK D_8018A924;` (address-only) in many ov_SC05_017
 * TUs, and the shared align-1 4-byte struct type `B4` (src/shared/engine_types.h:713) is already
 * used repo-wide for this exact shape. The SAME address (&D_801C11B0) also takes a plain ALIGNED
 * `sw` of 0xFFFFFF on the other branch -- an explicit `(u32*)` cast forces that, while the direct
 * `B4` struct assignment on the table-lookup branch keeps the align-1 `swl/swr` -- §160a's "read
 * the move width off the target, not off the data's apparent type", both branches hitting the same
 * lvalue.
 * D_801C11B0/844/845/846 are owned by asm/ov_SC03_014/data/tail19.data.s (a data-only splat unit,
 * §160c) -- not bundled with this function's .s, so plain `extern` declarations are correct, not a
 * definition. D_801C11B0 is one `.word` (4 bytes); D_801C11B4 and D_801C11B5 are each one `.byte`;
 * D_801C11B6 opens a much larger multi-byte block in that data file, but this function only stores
 * a zero to its FIRST byte, so a scalar `extern u8 D_801C11B6;` is sufficient here.
 *
 * TYPE: match_one's standalone `common.h` does NOT reach src/shared/engine_types.h (only the real
 * TU's `#include "../shared/engine_core.h"` does), so `B4` isn't visible here. Per the
 * ov_SC06_032_jr_8018FCE8.c precedent ("cc1 errors on the redefinition" of an identical-name
 * typedef), a fresh, function-scoped name is used instead -- collides with nothing; the integrator
 * may DROP this local typedef and reuse the TU's own `B4` when banking into the host TU.
 */

void func_8017CE90(void *a0)
{

    void *s1;
    CVECTOR *s2;
    s32 pad[10];

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    *(void **)((u8 *)a0 + 0x20) = s1;

    if (s1 != NULL) {
        s2 = &D_801C11B0;
        func_8001CD04(s1, s2);

        CAST_WIDTH(s32, (u8 *)s1, 4) |= 0x50000000;
        guess_BuildCircle12Points(s2, 0x50);

        *(s32 *)((u8 *)a0 + 0x10) = 0;
        if (*(s32 *)((u8 *)a0 + 0x30) & 0x80) {
            *(u32 *)s2 = 0xFFFFFF;
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = 0x80;
            ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = 0x80;
            *(s32 *)((u8 *)a0 + 0x14) = 0x80;
        } else {
            *s2 = D_8018A924[*(s32 *)((u8 *)a0 + 0x2C)];
            *(s32 *)((u8 *)a0 + 0x14) = 0x20;
        }

        D_801C11B4 = 0;
        D_801C11B5 = 0;
        D_801C11B6 = 0;

        *(s32 *)((u8 *)a0 + 0x30) = *(s32 *)((u8 *)a0 + 0x30) & 0x7F;
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = *(u16 *)((u8 *)a0 + 0xE) + 0x10;
        *(u16 *)((u8 *)a0 + 0x2) = *(u16 *)((u8 *)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}




void func_8017CFBC(void *a0)
{
    void *s2;
    void *s1;
    s32 v0;
    s32 v1;

    s2 = a0;
    s1 = ((Unkstruct_8017CFBC_3 *)s2)->unk20.s;
    D_801C11B0.r = func_80012F74(D_801C11B0.r, 0, 10, 1);
    D_801C11B0.g = func_80012F74(D_801C11B0.g, 0, 10, 1);
    D_801C11B0.b = func_80012F74(D_801C11B0.b, 0, 10, 1);

    v1 = ((Unkstruct_8017CFBC_3 *)s2)->unk10.val + ((Unkstruct_8017CFBC_3 *)s2)->unk14.val;
    ((Unkstruct_8017CFBC_3 *)s2)->unk10.val = v1;

    v0 = ((Unkstruct_8017CFBC_6 *)s1)->head.unk18.w.unk1A.u + v1;
    ((Unkstruct_8017CFBC_6 *)s1)->head.unk18.w.unk1A.u = v0;
    ((Unkstruct_8017CFBC_6 *)s1)->head.unk18.w.unk18.s = v0;

    v1 = ((Unkstruct_8017CFBC_3 *)s2)->unk30.val.s;
    ((Unkstruct_8017CFBC_3 *)s2)->unk30.val.s = v1 - 1;
    if (v1 == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(s2);
    }
}


#define SHARED_FN func_8017D098
#include "../shared/ov/cls_3292d1a8f773.h"
#undef SHARED_FN

void func_8017D0DC(void *a0) {
    D_8018AA34[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_8017D118
#include "../shared/ov/cls_bfd94459dcad.h"
#undef SHARED_FN


#define SHARED_FN func_8017D194
#include "../shared/ov/cls_b55f2b3bac9c.h"
#undef SHARED_FN

void func_8017D1E0(void *a0)
{

    s16 n;
    s32 tmp;
    s32 t;
    s16 v;
    SVECTOR_8017C290 vec1;
    SVECTOR_8017C290 vec2;

    n = CAST_WIDTH(s16, (s32)a0, 0x28);
    if (n != 0) {
        n = n - 1;
        CAST_WIDTH(s16, (s32)a0, 0x28) = n;
        if (n == 0) {
            guess_PlaySoundUnlessSkipped(D_8018A99C[((Unkstruct_80126B58 *)a0)->unk2C.val][0]);
        }
    }

    tmp = ((Unkstruct_80126B58 *)a0)->unk30 + 0x6000;
    t = tmp;
    ((Unkstruct_80126B58 *)a0)->unk14 += tmp;

    v = CAST_WIDTH(u16, (s32)a0, 0x10) - *(u16 *)((s32)a0 + 0x16);
    CAST_WIDTH(s16, (s32)a0, 0x10) = v;
    if (v < 0) {
        CAST_WIDTH(s16, (s32)a0, 0x10) = 0;
    }

    if (guess_TickWaitTimer_2((s32)a0)) {
        ((Unkstruct_80126B58 *)a0)->unk18.val += t;

        v = *(u16 *)((s32)a0 + 0x12) - *(u16 *)((s32)a0 + 0x1A);
        *(s16 *)((s32)a0 + 0x12) = v;
        if (v < 0) {
            *(s16 *)((s32)a0 + 0x12) = 0;
        }
    }

    vec1.unk0.v1.unk0 = 0;
    vec1.unk0.v1.unk2 = CAST_WIDTH(u16, (s32)a0, 0x10);
    vec1.unk0.v1.unk4 = 1;
    vec2.unk0.v1.unk0 = 0;
    vec2.unk0.v1.unk2 = *(u16 *)((s32)a0 + 0x12);
    vec2.unk0.v1.unk4 = 1;
    func_8017D318((int)a0, &vec1, &vec2, ((Unkstruct_80126B58 *)a0)->unk24.i.lo);

    if (((Unkstruct_80126B58 *)a0)->unk10.val == 0) {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}

void func_8017D318(int a0, SVECTOR_8017C290 *a1, SVECTOR_8017C290 *a2, s32 a3)
{

    MATRIX_8017C290 m;
    SVECTOR_8017C290 *r0_00;
    SVECTOR_8017C290 *r0;
    SVECTOR_8017C290 *pSVar6;

    D_801C1260 = 0x50000000;
    D_801C1250 = D_8018A938[((Unkstruct_80126B58 *)a0)->unk2C.val];
    D_801C1254 = D_8018A94C[((Unkstruct_80126B58 *)a0)->unk2C.val];
    *(PW8017C290 *)&D_801C1258 = D_8018A938[((Unkstruct_80126B58 *)a0)->unk2C.val];
    *(PW8017C290 *)&D_801C125C = D_8018A94C[((Unkstruct_80126B58 *)a0)->unk2C.val];

    func_80013F3C((s32)&m);
    RotMatrixZ((s16)a3, &m);
    m.t[0] = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
    m.t[1] = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801C1230[0];

    gte_ldv0(a1);
    gte_rtv0tr();
    gte_stsv(r0_00);

    gte_ldv0(a2);
    gte_rtv0tr();
    gte_stsv(r0_00 + 1);

    a1->unk0.v1.unk0 = a1->unk0.v1.unk0 - 2;
    gte_ldv0(a1);
    gte_rtv0tr();
    r0 = r0_00 + 2;
    gte_stsv(r0);

    a2->unk0.v1.unk0 = a2->unk0.v1.unk0 - 2;
    gte_ldv0(a2);
    gte_rtv0tr();
    pSVar6 = r0_00 + 3;
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = CAST_SIGN(u16, a0, 0xE);
    func_80017714(r0_00);

    a1->unk0.v1.unk0 = a1->unk0.v1.unk0 + 4;
    gte_ldv0(a1);
    gte_rtv0tr();
    gte_stsv(r0);

    a2->unk0.v1.unk0 = a2->unk0.v1.unk0 + 4;
    gte_ldv0(a2);
    gte_rtv0tr();
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = CAST_SIGN(u16, a0, 0xE);
    func_80017714(r0_00);
}


#define SHARED_FN func_8017D5F8
#include "../shared/ov/cls_911ddbe16dba.h"
#undef SHARED_FN

#define SHARED_FN func_8017D63C
#include "../shared/ov/cls_ce10b5948510.h"
#undef SHARED_FN



/* func_8017D678 -- ov_SC03_014, TU ov_SC03_014_jr_8017AE2C.c
 *
 * §160g sibling-first: destination TU itself has the exact template two functions earlier,
 * func_8017CE90 (same TU, same family, allocate-then-attach-a-fixed-color-quad shape):
 *   - guess_AllocSpriteObject loose `void(void)` file-scope decl (TU line 130/3614/3910), fought via a
 *     zero-arg cast-at-callsite `((void *(*)(void))guess_AllocSpriteObject)()` (§161c).
 *   - func_8001CD04(void*,void*) shared-engine helper (src/800.c, INCLUDE_ASM) that stores its
 *     2nd arg into (a0+0x20) -- confirms s1=result-object, s0=&D_801C11F0 retained address.
 *   - `*(s1+4) |= 0x50000000` computed and stored in the delay slot of the FOLLOWING
 *     guess_BuildCircle12Points jal (same instruction-order idiom as func_8017CE90's identical line).
 *   - guess_FreeSmallObject(void) called on the alloc-failure path with the object pointer cast in
 *     (`((void (*)(void *))guess_FreeSmallObject)(a0)`), same as func_8017CE90's else-branch.
 * guess_SetWaitTimer_2(s32*,s32) is already declared+called directly (no cast) at TU line 3801
 * (`guess_SetWaitTimer_2((s32 *)a0, 0x20);`) -- reused verbatim here with a different 2nd arg.
 * The color-quad global block D_801C11F0.. is fixed by this TU's OWN later sibling
 * func_8017D900 (a few lines below in the same file), whose header comment explicitly notes:
 * "In-TU sibling func_8017D678 shows D_801C11F1/D_801C11F2 are SEPARATE u8 globals (each gets
 * its own lui/%lo sb)" -- i.e. func_8017D900 was written FROM this function's own asm. That
 * comment also fixes D_801C11F4 as a plain u8 (its Quad_801EA880 4-byte-struct framing only
 * matters for func_8017D900's block-copy; here each of D_801C11F4/885/886 gets an independent
 * byte store, so plain scalar externs are correct and sufficient).
 *
 * Source statement order mirrors instruction order 1:1 (straight-line alloc/init, no branches
 * inside the success path); the `a0 = s2` register move for the guess_SetWaitTimer_2 call argument is
 * expected to be scheduler-hoisted early by gcc/sched2 exactly as seen in every other sibling in
 * this TU -- no special C construct needed for that.
 */

void func_8017D678(void *a0)
{

    void *s1;
    void *s0;
    s32 pad[10];

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    CAST_SIGN(void *, (u8 *)a0, 0x20) = s1;

    if (s1 != NULL) {
        s0 = &D_801C11F0;
        func_8001CD04(s1, s0);

        CAST_WIDTH(s32, (u8 *)s1, 4) |= 0x50000000;
        guess_BuildCircle12Points(s0, 0x100);

        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = 0;
        ((Unkstruct_80126B58 *)a0)->unk10.val = 0x80;
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 0x10;

        *(u8 *)s0 = 0xFF;
        D_801C11F1 = 0xFF;
        D_801C11F2 = 0xFF;
        D_801C11F4 = 0;
        D_801C11F5 = 0;
        D_801C11F6 = 0;

        guess_SetWaitTimer_2((s32 *)a0, 0xC0);
        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}

void func_8017D75C(s32 param) {
    s32 a0;
    s32 v0;
    s32 v1;
    s32 *s1;

    a0 = ((Unkstruct_80126B58 *)param)->unk1C & 0x3F;
    s1 = (s32 *)(((Unkstruct_80126B58 *)param)->unk20.m);
    v0 = rsin(a0 << 6);

    v1 = ((Unkstruct_80126B58 *)param)->unk10.val;
    if (v0 < 0) {
        v0 += 0x7F;
    }
    v0 = v0 >> 7;
    v1 = v1 + v0;
    v0 = v1;

    *(s16 *)((u8 *)s1 + 0x1A) = v0;
    *(s16 *)((u8 *)s1 + 0x18) = v0;

    v0 = guess_TickWaitTimer_2(param);
    if (v0 != 0) {
        ((void (*)(s32, s32))guess_SetWaitTimer_2)(param, 0x40);

        v0 = ((Unkstruct_80126B58 *)param)->unk2C.val;
        v0 = D_8018A9B0[v0 << 1];
        guess_PlaySoundUnlessSkipped(v0);

        v0 = ((Unkstruct_80126B58 *)param)->unk2.u;
        ((Unkstruct_80126B58 *)param)->unk2.u = v0 + 1;
    }
}


#define SHARED_FN func_8017D804
#include "../shared/ov/cls_ef7c957e5e38.h"
#undef SHARED_FN

void func_8017D890(arg0, a1)
void *arg0;
void *a1;
{
    s16 var;

    a1 = ((Unkstruct_8011D030 *)arg0)->unk20.s;
    var = ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u + 0x200;
    ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u = var;
    ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.u = var;
    if (var >= 0x1001) {
        D_801C11F4 = 0xFF;
        D_801C11F5 = 0xFF;
        D_801C11F6 = 0xFF;
        CAST_ALIAS(u16, (s32)a1, 0x1A) = 0x1000;
        ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_8011D030 *)arg0)->unk2.u = ((Unkstruct_8011D030 *)arg0)->unk2.u + 1;
    }
}



/* func_8017D900 — fade the 4-byte colour quad at D_801C11F0 one step toward 0
 * (func_80012F74 = "step a value toward a target"), splat the byte over the
 * three sibling bytes, mirror the whole quad into the three following quads,
 * then tear the entity down once the byte reaches 0.
 *
 * §71 sibling-first: DEFINE_func_801685EC() (engine_core.h L8520) is the same
 * `if (<call result> == 0) ((void (*)(s32))guess_FreeSmallObject)(arg0);` teardown tail.
 * In-TU sibling func_8017D678 shows D_801C11F1/D_801C11F2 are SEPARATE u8
 * globals (each gets its own lui/%lo sb) while D_801C11F0's address lives in a
 * callee-saved register.
 *
 * @class: schedule (LENGTH-DRIFT/-1)
 * @unstuck(P36): none — MATCH 50/50 (match_one AND rtu_match), iteration 2.
 * THE CRACK (one edit): the TRAILING reload `if (*p == 0)` was being hoisted by
 * sched2 up past the third block move, where the swl/swr pair covered its load
 * delay — costing exactly the one `nop` the target keeps (49 vs 50 ins,
 * LENGTH-DRIFT/-1). A second zero-byte `__asm__("")` fence between the last
 * struct assignment and the `if` pins the lbu after the copies and the load-delay
 * nop reappears. Lesson: an inline block move (swl/swr) is a fat delay-slot
 * SPONGE — any following narrow load will be sucked up into it unless fenced.
 * The first fence (after the chained byte stores) is what keeps the block moves
 * from being interleaved with them.
 * Other levers already in this draft, all load-bearing:
 *  - `u8 *p = &D_801C11F0;` (§20) — one address register ($s0, callee-saved
 *    across the jal) serves the lbu, the sb and all three block-move sources.
 *  - chained assignment `D_801C11F1 = D_801C11F2 = *p = f(...)` gives the
 *    target's store order 880, 882, 881 (right-to-left after the *p store).
 *  - the 4×u8 struct (align 1) is what makes the assignment expand to inline
 *    lwl/lwr + swl/swr instead of a `jal memcpy` (cf. §38).
 */

 /* align 1 => movstrsi expands to lwl/lwr + swl/swr */

void func_8017D900(s32 arg0) {

    u8 *p = &D_801C11F0;

    D_801C11F1 = D_801C11F2 = *p = func_80012F74(*p, 0, 10, 1);
    do { *(CVECTOR *)&D_801C11F4 = *(CVECTOR *)p; } while (0);
    do { *(CVECTOR *)&D_801C11F8 = *(CVECTOR *)p; } while (0);
    *(CVECTOR *)&D_801C11FC = *(CVECTOR *)p;
    if (*p == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}

extern void func_80147364(u16, s32);

void func_8017D9C8(s32 a0) {

    u8 *p = (u8 *)&guess_g_SmallObjectPool;

    if ((u32)p < (u32)((u8 *)&guess_g_SmallObjectPool + 0xA50)) {
        do {
            if (((Unkstruct_8011D030 *)p)->unk0 == 0x2B) {
                ((void (*)(s32))guess_FreeSmallObject)((s32)p);
            }
            if (((Unkstruct_8011D030 *)p)->unk0 == 0x2C) {
                ((Unkstruct_8011D030 *)p)->unk2.u = ((Unkstruct_8011D030 *)p)->unk2.u + 1;
            }
            p += 0x58;
        } while ((u32)p < (u32)((u8 *)&guess_g_SmallObjectPool + 0xA50));
    }

    func_80147364(4, D_8018A974[a0][0]);
}

extern s16 D_80126B3A;
extern s16 D_8011F9C8;

#include "../shared/ov/func_8017DA98.h"

void func_8017DB00(void *a0) {
    D_8018ABC4[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


#include "../shared/ov/func_8017DB3C__ba932e26.h"


#define SHARED_FN func_8017DB74
#include "../shared/ov/cls_0cb398776c32.h"
#undef SHARED_FN


#define SHARED_FN func_8017DBC4
#include "../shared/ov/cls_de7db63b6c91.h"
#undef SHARED_FN



#define SHARED_FN func_8017DC28
#include "../shared/ov/cls_3e3c23006639.h"
#undef SHARED_FN

    void func_8017DC4C(s32 *a0) {
        s32 v0 = a0[0x80];
        s32 v1;
        v1 = v0 - 1;
        a0[0x80] = v1;
        if (v1 != -1) {
            return;
        }
        func_8014706C(a0);
        guess_SetAnimScript(a0, (s32)&D_8018AA5C);
        func_8013C938();
        D_800B9A11 = 0xC0;
        func_8012943C();
        func_80171A1C((u8 *)a0);
    }


extern s16 D_80126B3A; extern u16 aD80126B3A_u __asm__("D_80126B3A");

void func_8017DCC0(a0)
u8 *a0;
{
    s32 v;
    if (((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) {
        switch ((s16)(aD80126B3A_u - 2)) {
        case 0: v = 0; break;
        case 1: v = 1; break;
        case 2: v = 2; break;
        case 3: v = 3; break;
        case 4: v = 4; break;
        }
        D_80126B3C = v;
        func_8017C624(a0, -0x60, v);
        func_80171A1C(a0);
    }
}


#define SHARED_FN func_8017DD74
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_8017DD7C
#include "../shared/ov/cls_83305271f179.h"
#undef SHARED_FN


#include "../shared/ov/func_8017DDBC__de40f942.h"

void func_8017DE24(s32 *a0) {
    s32 v0 = a0[0x80];
    s32 v1;
    v1 = v0 - 1;
    a0[0x80] = v1;
    if (v1 != -1) {
        return;
    }
    guess_SetAnimScript(a0, (s32)&D_8018AB00);
    func_8013C964();
    D_800B9A11 = 0;
    func_80129428();
    func_80171A1C((u8 *)a0);
}

extern s16 D_80126B3A;
extern s16 D_8011F9C8;

#include "../shared/ov/func_8017DE8C__t56bde5a7.h"


#define SHARED_FN func_8017DF7C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

