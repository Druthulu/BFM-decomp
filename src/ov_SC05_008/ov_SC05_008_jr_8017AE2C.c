#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_008.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern SVECTOR D_80126BE0[];
extern void func_80015954(SVECTOR *a0, s32 a1);
extern s32 func_80012A60(s32 a0, s32 a1);
extern u8 D_80126B5C;
extern s32 func_80013328(s32 a0, s32 a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_800D0C48(s32 a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u16 D_80126980[];
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801A1240;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801A1240;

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
                    guess_YawToPoint(p, &D_801A124C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801A1240+0xC == &D_801A124C; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801A1240 + 0xC)) < 0x101) {
                    D_801A1240 = 0;
                    D_801A1242 = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801A124C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801A1240 + 0xC)) < 0x101) {
            D_801A1240 = 0;
            D_801A1242 = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801A1054, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801A1056, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801A1058, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801A104C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801A104E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801A1050, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    func_8012A418();
    D_801A1270 = 0;
    D_801A0FDC = 0;
    D_801A105C = guess_g_PlayerPosX;
    D_801A105E = guess_g_PlayerPosY;
    D_801A1060 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_801862F4[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_801862F4[((u32)param_2) * 0x10];
        a2addr = (s32)&D_801862F4[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801A1054;
        s16 *p78C = &D_801A104C;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801A1270 = 1;
        D_801A0FDC = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC05_008:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC05_008 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801A0FFC;
    extern u16 D_801862F4;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801A0FFC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801A1004;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_801862F4)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_801862F4)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801A1054) = loc0;
    (*(SV4_8017B368 *)&D_801A104C) = loc1;
    D_801A1270 = 1;
    D_801A0FDC = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC05_008:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC05_008 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801A0FFC;
    extern u16 D_801862F4;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801A0FFC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801A1004;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_801862F4)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_801862F4)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801A1054) = loc0;
    (*(SV4_8017B368 *)&D_801A104C) = loc1;
    D_801A1270 = 1;
    D_801A0FDC = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801A1054).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801A1054).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801A1054).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801A104C).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801A104C).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801A104C).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_801862F4[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_801862F4[((u32)param_2) * 0x10];
        a2addr = (s32)&D_801862F4[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801A1054 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801A104C = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801A1270 = 1;
    D_801A0FDC = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801A1054)->vx;
    guess_g_MainCameraRefPointY = D_801A1056;
    guess_g_MainCameraRefPointZ = D_801A1058;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801A104C)->vx;
    guess_g_MainCameraViewPointY = D_801A104E;
    guess_g_MainCameraViewPointZ = D_801A1050;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801A0FDC = 0;
    D_801A1054 = (s16) guess_g_StoredRefPointX;
    D_801A1056 = (s16) guess_g_StoredRefPointY;
    D_801A1058 = (s16) guess_g_StoredRefPointZ;
    D_801A104C = (s16) guess_g_StoredViewPointX;
    D_801A104E = (s16) guess_g_StoredViewPointY;
    D_801A1050 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    D_801A106C = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801A106E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801A1070 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801A1074 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801A1076 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801A1078 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801A106C;
    guess_g_StoredRefPointY = D_801A106E;
    guess_g_StoredRefPointZ = D_801A1070;
    guess_g_StoredViewPointX = D_801A1074;
    guess_g_StoredViewPointY = D_801A1076;
    guess_g_StoredViewPointZ = D_801A1078;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801A1054), src[8..15] -> (*(S8_8017B8E8 *)&D_801A104C) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC05_008:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC05_008 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801A1054) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801A104C) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8  D_8012694C;

void func_8017B940(void *arg0)
{
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801A105C);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801A105E);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801A1060);
    (D_801A1064[0]) = buf[0];
    (D_801A1066[0]) = buf[1];
    (D_801A1068[0]) = buf[2];
    D_801A1054 = guess_g_StoredRefPointX + buf[0];
    D_801A0FDC = 0;
    D_801A1056 = guess_g_StoredRefPointY + buf[1];
    D_801A1058 = guess_g_StoredRefPointZ + buf[2];
    D_801A104C = guess_g_StoredViewPointX + buf[0];
    D_801A104E = guess_g_StoredViewPointY + buf[1];
    D_801A1050 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801A0FFC;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801A1004) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801A0FFC = svec;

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
    D_801A1004 = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801A1004)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801A0FFC) = svec;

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
    (*(SV4_8017BB34*)&D_801A1004) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801A1024[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801A1024;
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
    D_801A0FDC = D_801A0FDC + 1;
    if (D_801A0FDC >= 0x1F) {
        D_801A1270 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801A0FDC = D_801A0FDC + 1;
    if (0x18 < D_801A0FDC) {
        guess_BlendToPresetCamera();
        D_801A1270 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801A1020)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801A0FDC = D_801A0FDC + 1;
    if (D_801A0FDC >= 0x19) {
        if (D_801A1020 != 0) {
            (*D_801A1020)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801A1064[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801A1066[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801A1068[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801A1064[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801A1066[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801A1068[0];
            guess_BlendToPresetCamera();
        }
        D_801A1270 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_80186394[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"


#include "../shared/ov/func_8017BEBC__t67f11bf2.h"

void func_8017CD9C(void *a0) {
    D_801863F0[((Dst *)a0)->unk15]();
}

s32 func_8017CDD8(s32 a0) {
    func_8017D014();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



#define SHARED_FN func_8017CE1C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_8017CE40(void *a0) {
    D_801863F8[((Dst *)a0)->unk15]();
}


#define SHARED_FN func_8017CE7C
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN

extern void func_800D0C48(s32 a0);

s32 func_8017CE98(u8 *a0) {
    if (--(*(s32 *)(a0 + 0x28)) == -1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(4, 0x70B);
        guess_RequestSound(0x1D, 0);
        func_800D0C48(1);
        func_800D1E28();
        *(u8 *)(a0 + 0x15) += 1;
    }
    return 0;
}

#define SHARED_FN func_8017CF20
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017CF40(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186434, 0x1000000);
}


#include "common.h"

void func_8017CF68(void) {

    func_8016F374();
    guess_PlaySoundUnlessSkipped(0x70B);
    switch (guess_GetGameVarByte(0xE0) & 0xFF) {
    case 0:
        func_801718AC((void *)D_80186444);
        break;
    case 1:
        ((void (*)())func_80175414)();
        func_801718AC(&D_8018646C);
        break;
    case 2:
        ((void (*)())func_80175414)();
        func_801718AC(D_8018648C);
        break;
    }
}

void func_8017D014(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186438, 0x1000000);
}


#include "common.h"

void func_8017D03C(s32 a0) {
    void (*func_ptr)(void);
    s32 v0;
    u8 idx = ((Unkstruct_80126B58 *)a0)->unk216;
    func_ptr = (void (*)(void))D_8018644C[idx];
    func_ptr();
    v0 = func_80019198();
    if (v0 == 0) {
        guess_StartPadVibration(&D_80186428);
    }
}

extern B16 D_800A5E88, D_801A1158, D_800A5E98, D_801A1168, D_800A5EA8, D_801A1178;

void func_8017D098(s32 param_1) {
    s32 s1 = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    Unkstruct_80126948 *wp = guess_g_ActiveCamera;
    u16 flags;

    func_8014BF8C(4);
    func_800291A0(0xE0, 0);
    ((Unkstruct_80126B58 *)param_1)->unk136.u = 3;
    ((Unkstruct_80126B58 *)param_1)->unk130.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk132.s = 0x800;
    func_8014706C((void *)param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_80186404);

    flags = ((Unkstruct_8001C9D0 *)s1)->head.unk2C.u;
    CAST_WIDTH(s32, s1, 0x80) = (s32)&D_801A1158;
    ((Unkstruct_8001C9D0 *)s1)->head.unk2C.u = flags | 0x20;

    D_801A1158 = D_800A5E88;
    D_801A1168 = D_800A5E98;
    D_801A1178 = D_800A5EA8;

    wp->unk10.val = 0xDA;
    wp->unk14.v0.unk14 = 0xDA;
    wp->unk1A.u = 0;
    wp->unk22.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk200 = 0x80;
    func_80171990((u8 *)param_1);
}

void func_8017D1E0(void *a0) {
    s32 v0 = ((Unkstruct_80126B58 *)a0)->unk200 - 1;
    ((Unkstruct_80126B58 *)a0)->unk200 = v0;
    if (v0 == -1) {
        ((void (*)(void *))func_80171990)(a0);
    }
}

/* MATCHING NOTE (do not "clean up" the two constructs below):
 *   The tail is `sh $zero, 0x20C($s0)` in the delay slot of `jal func_80171990`,
 *   i.e. the store keeps the PARAMETER's home register ($s0) even though the
 *   argument copy `addu $a0, $s0, $zero` is emitted before it.  Written plainly,
 *   gcc-2.7.2 -O2 produces `sh $zero, 0x20C($a0)` instead, because
 *     (1) sched1 hoists the argument copy above the store, and then
 *     (2) local-alloc's optimize_reg_copy_1 rewrites the store's now-last use of
 *         the parameter pseudo to the hard destination register $a0.
 *   `register u8 *arg __asm__("$4")` materialises the argument copy early (so the
 *   emitted ORDER is copy-then-store, as the target needs), and the do/while(0)
 *   plants a NOTE_INSN_LOOP_BEG between the copy and the store, which is one of
 *   the notes optimize_reg_copy_1 stops at -- so the store keeps $s0.
 *   Byte-verified: match_one closeness 0, 38/38 instructions.
 */
void func_8017D214(void *a0)
{
    register u8 *arg __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
    s32 wp = (s32)guess_g_ActiveCamera;
    u16 t;

    if (guess_g_FrameCounter & 1) {
        ((Unkstruct_80126948 *)wp)->unk10.val -= 1;
        ((Unkstruct_80126948 *)wp)->unk14.v0.unk14 = ((Unkstruct_80126948 *)wp)->unk10.val;
    }
    t = ((Unkstruct_80126948 *)wp)->unk1A.u + 0xB;
    ((Unkstruct_80126948 *)wp)->unk1A.u = t;
    ((Unkstruct_80126948 *)wp)->unk22.u = t;
    if (CAST_SIGN(s16, wp, 0x1A) >= 0x801) {
        ((Unkstruct_80126948 *)wp)->unk1A.u = 0x800;
        ((Unkstruct_80126948 *)wp)->unk22.u = 0x800;
        func_80175414(wp);
        func_8016F264();
        arg = (u8 *)a0;
        do {
            *(s16 *)((u8 *)a0 + 0x20C) = 0;
        } while (0);
        func_80171990(arg);
    }
}


void func_8017D2AC(s32 param_1) {

    u8 *self = (u8 *)param_1;
    u32 tAE, tAA, tAC, t130, t132;
    Unkstruct_80126948 *wp;

    tAE = *(u8 *)(self + 0xAE);
    tAA = *(u16 *)(self + 0xAA);
    wp = guess_g_ActiveCamera;
    *(u16 *)(self + 0xAE) = tAE | 0x8000;
    tAC = *(u16 *)(self + 0xAC);
    *(u16 *)(self + 0xAA) = tAA & 0xAF40;
    t130 = *(u16 *)(self + 0x130);
    *(u16 *)(self + 0xAC) = tAC & 0xAF40;
    wp->unk20.s = t130;
    t132 = *(u16 *)(self + 0x132);
    wp->unk22.u = t132;

    if (func_8014BFD4() == 0) {
        func_8016F2A8();
        func_8016F2EC();
        func_80147060(self);
        func_8012DB84();
        if (*(s16 *)(self + 0x20C) == 0) {
            u32 t;
            *(s16 *)(self + 0x20C) = 1;
            t = guess_GetGameVarByte(0xE1) + 1;
            if ((t & 0xFF) >= 0xB) {
                t = 0xA;
            }
            func_800291A0(0xE1, t & 0xFF);
        }
    }
}


void func_8017D378(s32 param_1) {
    func_800291A0(0xE1, 0);
    func_8016F288();
    D_801A12E4 = 0;
    func_80171990((u8 *)param_1);
}


void func_8017D3C0(void *a0) {
    Unkstruct_80126948 *wp = guess_g_ActiveCamera;
    u16 t;

    if (guess_g_FrameCounter & 1) {
        wp->unk10.val += 1;
        wp->unk14.v0.unk14 = wp->unk10.val;
    }
    t = wp->unk1A.u + 0xB;
    wp->unk1A.u = t;
    wp->unk22.u = t;
    if (wp->unk1A.s >= 0xF1D) {
        *(s32 *)((u8 *)a0 + 0x200) = 60;
        func_80171990((u8 *)a0);
    }
}


void func_8017D434(void *a0) {
    s32 v0 = *(s32 *)((u8 *)a0 + 0x200) - 1;
    *(s32 *)((u8 *)a0 + 0x200) = v0;
    if (v0 == -1) {
        func_800D1724((s32)&D_801863C4);
        ((void (*)(void *))func_80171990)(a0);
    }
}


void func_8017D484(void) {
}

void func_8017D48C(s32 a0) {
    void (*func_ptr)(void);
    s32 v0;
    u8 idx = ((Unkstruct_80126B58 *)a0)->unk216;
    func_ptr = (void (*)(void))D_80186474[idx];
    func_ptr();
    v0 = func_80019198();
    if (v0 == 0) {
        guess_StartPadVibration(&D_80186428);
    }
}

extern B16 D_800A5E88, D_801A1158, D_800A5E98, D_801A1168, D_800A5EA8, D_801A1178;

void func_8017D4E8(void *param_1) {
    s32 s1 = ((Unkstruct_80126B58 *)param_1)->unk20.val;

    func_8014BF8C(4);
    func_800291A0(0xE0, 1);
    ((Unkstruct_80126B58 *)param_1)->unk136.u = 3;
    ((Unkstruct_80126B58 *)param_1)->unk130.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk132.s = 0x800;
    func_8014706C(param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_80186404);

    CAST_WIDTH(s32, s1, 0x80) = (s32)&D_801A1158;
    ((Unkstruct_8001C9D0 *)s1)->head.unk2C.u |= 0x20;

    D_801A1158 = D_800A5E88;
    D_801A1168 = D_800A5E98;
    D_801A1178 = D_800A5EA8;

    func_8016F264();
    func_80171990((u8 *)param_1);
}

void func_8017D60C(s32 a0) {
    void (*func_ptr)(void);
    s32 v0;
    u8 idx = ((Unkstruct_80126B58 *)a0)->unk216;
    func_ptr = (void (*)(void))D_80186494[idx];
    func_ptr();
    v0 = func_80019198();
    if (v0 == 0) {
        guess_StartPadVibration(&D_80186428);
    }
}

extern B16 D_800A5E88, D_801A1158, D_800A5E98, D_801A1168, D_800A5EA8, D_801A1178;

void func_8017D668(void *param_1) {
    s32 s1 = ((Unkstruct_80126B58 *)param_1)->unk20.val;

    func_8014BF8C(4);
    func_800291A0(0xE0, 2);
    ((Unkstruct_80126B58 *)param_1)->unk136.u = 3;
    ((Unkstruct_80126B58 *)param_1)->unk130.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk132.s = 0x800;
    func_8014706C(param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_80186404);

    CAST_WIDTH(s32, s1, 0x80) = (s32)&D_801A1158;
    ((Unkstruct_8001C9D0 *)s1)->head.unk2C.u |= 0x20;

    D_801A1158 = D_800A5E88;
    D_801A1168 = D_800A5E98;
    D_801A1178 = D_800A5EA8;

    func_8016F264();
    func_80171990((u8 *)param_1);
}

#define SHARED_FN func_8017D78C
#include "../shared/ov/cls_518a27edc96f.h"
#undef SHARED_FN


void func_8017D7B4(void) {
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern u16 D_80126980[0];
    extern s16 D_801269EA;
    extern s16 D_801269E8;
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    s32 idx;
    s32 t;

    idx = guess_GetGameVarByte(0xE0) & 0xFF;
    D_80126954 = 0x64;
    D_8012695C = 0x80;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0x70;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D8C4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    t = D_801864AC[idx];
    D_8012697C = t;
    t = D_801864B8[idx];
    (D_80126980[0]) = t;
    t = D_801864C4[idx];
    do {
    D_801269EA = 0;
    } while (0);  // !FAKE: do-while
    D_801269E8 = t;
    t = D_801864D0[idx];
    D_801A1274 = t;
    func_8017D8C4(((u8 *)guess_g_MainCamera));
    guess_g_ActiveCamera = (s32)((u8 *)guess_g_MainCamera);
}

void func_8017D8C4(void *a0) {
    D_801864DC[((Unkstruct_80126948 *)a0)->unk4]();
}


void func_8017D900(s32 param_1) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    u8 *self = (u8 *)param_1;
    s16 sp10[3];
    s16 *rec;
    s32 ta;
    s32 tb;
    s32 tc;
    s32 state;

    state = guess_GetGameVarByte(0xE0) & 0xFF;
    ta = guess_GetPadPressed(&guess_g_PlayerActor);
    if ((ta & 3) != 0) {
        ta = (*(self + 5) + 1) & 1;
        *(self + 5) = ta;
        *(s32 *)(self + 0x14) = D_801864E0[ta];
    }
    if (*(u16 *)(self + 0x38) == 0x398) {
        tb = *(u16 *)(self + 0xA0) + 1;
        *(u16 *)(self + 0xA0) = tb;
        func_8017DC50((s32)(s16)tb, (s32)self);
    }
    if (*(s32 *)(self + 0xA0) == 6 && *(u16 *)(self + 0x38) >= 0x2EF) {
        tc = *(u16 *)(self + 0xA2) + 1;
        *(u16 *)(self + 0xA2) = tc;
        func_8017D78C();
    }
    switch (state) {
    case 0:
        if ((*(s32 *)(self + 0x34) == (s32)D_8018AF54) & (*(u16 *)(self + 0x38) >= 0x169)) {
            state = 1;
        }
        break;
    case 1:
        if ((*(s32 *)(self + 0x34) == (s32)D_8018DE54) & (*(u16 *)(self + 0x38) >= 0x155)) {
            state = 2;
        }
        break;
    }
    func_800291A0(0xE0, state);
    rec = (s16 *)(*(s32 *)(self + 0x34) + (*(u16 *)(self + 0x38) + 8) * 6);
    sp10[0] = rec[0];
    sp10[1] = rec[1];
    sp10[2] = rec[2];
    *(u16 *)(self + 0x38) = *(u16 *)(self + 0x38) + 1;
    func_8017DAB8((s32)self, sp10);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017DAB8
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_8017DC50(s32 arg0, s32 arg1) {
    s16 delta[3];
    s32 i;
    u16 *t1;
    u16 *t2;
    u8 *t0;
    u16 *rec;
    u8 *q;
    s32 c;
    s32 d;
    u16 a;
    extern u8 D_8011DB30[];

    t0 = (u8 *)arg1;
    t1 = *(u16 **)(D_801864E4 + (arg0 << 2));
    rec = (u16 *)(((Unkstruct_80126948 *)t0)->unk34.val + ((Unkstruct_80126948 *)t0)->unk38.u * 6);
    a = t1[0];
    t2 = *(u16 **)(D_80186504 + (arg0 << 2));
    delta[0] = a - rec[0];
    delta[1] = t1[1] - rec[1];
    delta[2] = t1[2] - rec[2];

    for (i = 0; i < 0x60; i++) {
        q = &guess_g_ObjectTable[i];
        c = ((Unkstruct_801202A0 *)q)->unk0;
        if ((u16)c == 0x209 || c - 0x21AU < 2 || c - 0x2C2U < 2 ||
            c - 0x2C4U < 2 || c - 0x20BU < 2 || c - 0x20DU < 2 ||
            (u16)c == 0x20F || (u16)c == 0x21C || (u16)c == 0x2AA || (u16)c == 0x2B2 ||
            c - 0x212U < 2 || c - 0x2ABU < 2 || c - 0x2ADU < 2 ||
            (u16)c == 0x2AF || c - 0x2E1U < 2) {
            d = ((Unkstruct_801202A0 *)q)->blkDC.f.unkDC.val - ((Unkstruct_80126948 *)t0)->unk38.u;
            ((Unkstruct_801202A0 *)q)->blkDC.f.unkDC.val = d;
            if (d < 0) {
                ((Unkstruct_801202A0 *)q)->blkDC.f.unkDC.val = 0;
            }
            ((Unkstruct_801202A0 *)q)->unk4.i.hi.u += delta[0];
            ((Unkstruct_801202A0 *)q)->unk8.i.hi.u += delta[1];
            ((Unkstruct_801202A0 *)q)->unkC.i.hi.u += delta[2];
        }
    }

    for (i = 0; i < 0x80; i++) {
        q = &D_8011DB30[i * 0x38];
        if (((Unkstruct_801202A0 *)q)->unk0 == 0x4B) {
            ((Unkstruct_801202A0 *)q)->unk4.i.hi.u += delta[0];
            ((Unkstruct_801202A0 *)q)->unk8.i.hi.u += delta[1];
            ((Unkstruct_801202A0 *)q)->unkC.i.hi.u += delta[2];
        }
    }

    D_801A1274 = (s32)t2;
    ((Unkstruct_80126948 *)t0)->unk34.val = (s32)t1;
    ((Unkstruct_80126948 *)t0)->unk38.u = 0;
}

void func_8017DE68(void *a0) {
    D_80186524[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017DEA4
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


extern u16 D_80126980[0];
void func_8017DEC4(void) {
    s16 *base;
    s16 spA[3];
    s16 spB[3];
    s32 i;
    base = (s16 *)(D_8012697C + (s32)D_80126980[0] * 6);
    for (i = 0; i < 0x3C; i++) {
        spA[0] = base[i * 3 + 0];
        spA[1] = base[i * 3 + 1];
        spA[2] = base[i * 3 + 2];
        spB[0] = base[i * 3 + 3];
        spB[1] = base[i * 3 + 4];
        spB[2] = base[i * 3 + 5];
        func_8017DF68(spA, spB, i);
    }
}



void func_8017DF68(SVEC_8017DF68 *p0, SVEC_8017DF68 *p1, s32 a2)
{

    SVEC_8017DF68 lo0;
    SVEC_8017DF68 lo1;
    SVEC_8017DF68 dead1;
    SVEC_8017DF68 dead2;
    SVEC_8017DF68 sv0;
    SVEC_8017DF68 sv1;
    SVEC_8017DF68 sv2;
    SVEC_8017DF68 sv3;
    s32 col;
    s32 tx;
    s32 ty;

    col = 0x80 - (a2 * 128) / 80;
    if (D_801A10B8[a2] != 0) {
        col += D_801A10B8[a2] * 15;
    }
    col |= (col << 16) | (col << 8);

    lo0 = *p0;
    lo1 = *p1;
    if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv0) & ~0x1000) == 0 &&
        (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv1) & ~0x1000) == 0) {
        lo0 = *p0;
        tx = lo0.unk0.v1.unk0 + 8;
        ty = lo0.unk0.v1.unk2 - 8;
        lo0.unk0.v1.unk0 = tx;
        lo0.unk0.v1.unk2 = ty;
        lo1 = *p1;
        tx = lo1.unk0.v1.unk0 + 8;
        ty = lo1.unk0.v1.unk2 - 8;
        lo1.unk0.v1.unk0 = tx;
        lo1.unk0.v1.unk2 = ty;
        if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv2) & ~0x1000) == 0 &&
            (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv3) & ~0x1000) == 0) {
            func_8017E230(&sv0, &sv1, &sv2, &sv3, &col);
            lo0 = *p0;
            tx = lo0.unk0.v1.unk0 - 8;
            ty = lo0.unk0.v1.unk2 - 8;
            lo0.unk0.v1.unk0 = tx;
            lo0.unk0.v1.unk2 = ty;
            lo1 = *p1;
            tx = lo1.unk0.v1.unk0 - 8;
            ty = lo1.unk0.v1.unk2 - 8;
            lo1.unk0.v1.unk0 = tx;
            lo1.unk0.v1.unk2 = ty;
            if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv2) & ~0x1000) == 0 &&
                (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv3) & ~0x1000) == 0) {
                func_8017E230(&sv0, &sv1, &sv2, &sv3, &col);
            }
        }
    }
}





void func_8017E230(void *a0, void *a1, void *a2, void *a3, s32 *a4)
{

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */

    prim.v[0] = *(SVECTOR_8016E7C8 *)a0;
    prim.v[1] = *(SVECTOR_8016E7C8 *)a1;
    prim.v[2] = *(SVECTOR_8016E7C8 *)a2;
    prim.v[3] = *(SVECTOR_8016E7C8 *)a3;
    prim.unk20.v1.unk0 = D_8018652C;
    prim.unk20.v1.unk4 = D_80186530;
    prim.unk20.v1.unk8 = D_80186534;
    prim.unk20.v1.unkC = D_80186538;
    prim.unk30.v0.rgbc = *a4;
    prim.attr = 0;
    prim.clut = 0x56;
    func_80016ED4(&prim);
}

void func_8017E318(void *a0) {
    D_8018653C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017E354(s32 param_1) {
    s32 var_s0;
    s32 t0;
    s32 t1;
    s32 t2;
    s32 t3;
    s32 t4;
    s32 t5;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = var_s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (var_s0 != 0) {
        t0 = D_8019E64C;
        t1 = D_8019E650;
        t2 = D_8019E654;
        t3 = D_8019E658;
        t4 = D_8019E65C;
        t5 = D_8019E660;
        D_801A1080[0] = t0;
        D_801A1084 = t1;
        D_801A1088 = t2;
        D_801A108C = t3;
        D_801A1090 = t4;
        D_801A1094 = t5;
        guess_InitModelObject(var_s0, D_801A1080);
        *(s32 *)(var_s0 + 0x20) = (s32)&D_8019E664;
        *(u16 *)(var_s0 + 0x2C) |= 0x80;
        *(s32 *)(var_s0 + 0x80) = param_1 + 0xCC;
        *(s16 *)(param_1 + 0xD2) = -2;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 5;
        func_8017E840((void *)param_1);
        func_8017E6A4((void *)param_1);
        ((void (*)(void *))func_8017EAE4)((void *)param_1);
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_008_8017E318.unk100 = 0;
        *(s16 *)(param_1 + 0xE2) = 0x80;
        CAST_WIDTH(s16, param_1, 0xE0) = 0x80;
        func_8012AD50((void *)param_1);
    }
}


void func_8017E464(s32 param_1) {
    /* [T51/§103] decls scoped into the body: this TU already declares
       func_8017E6A4()/func_8017EAE4(s32)/D_801A10xx at file scope above the
       INCLUDE_ASM, and defines func_8017E850(s32,s32)/func_8017EAB0(s32)
       BELOW it -- so every spelling here is the TU's own (law 2). */
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    s32 p;
    s32 *q;
    register s32 *flag __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    register s32 aa __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    register s32 nn __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    s32 pp;
    s32 s0;
    s32 t;
    s32 i;
    s16 v;
    /* §137/§176-B: the tail read-modify-write group is transcribed through
       four hard-register pins.  Unpinned it schedules right but first-fits
       $a0/$a1 (REGALLOC-PERM/$a0>$a1>$a2); two pins alone give the registers
       but float the $a1 load to the block head.  Pinning the WHOLE group --
       both halves reusing $2/$3 -- fixes schedule and allocation together. */
    u16 b0;
    u16 e0;
    register u16 c1 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    register u16 c2 __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    u16 buf[4];
    u16 d[4];

    p = param_1;
    KR_AS(void, func_8017E850)();
    func_8017E6A4(p);
    KR_AS(void, func_8017EAB0)(p, 0);
    KR_AS(void, func_8017EAB0)(p, 1);
    func_8017EAE4(p);

    v = ((Unkstruct_801202A0 *)p)->unkFC.s;
    q = &guess_g_PlayerActor;
    if (v == 0) {
        if (((Unkstruct_801202A0 *)p)->unkFE.s != 0) {
            s0 = func_8014BFD4();
            switch (s0) {
            case 4:
                aa = 0x209;
                nn = 0;
                pp = p;
                flag = D_801A1080;
                goto tail;
            case 3:
                aa = 0x209;
                nn = 1;
                pp = p;
                flag = &D_801A1084;
                goto tail;
            case 2:
                aa = 0x209;
                nn = 2;
                pp = p;
                flag = &D_801A1088;
                goto tail;
            case 1:
                aa = 0x209;
                nn = 3;
                pp = p;
                flag = &D_801A108C;
            tail:
                *flag |= 0x1000000;
                guess_SpawnActor(aa, nn, pp);
                guess_RequestSound(0x8BB, 0);
                break;
            }
            ((Unkstruct_801202A0 *)p)->unkFC.s = 0x3C;
            s0 = s0 - 1;
            if (s0 < 0) {
                s0 = 0;
            }
            func_8014BF8C(s0);
        }
    } else {
        ((Unkstruct_801202A0 *)p)->unkFC.s = v - 1;
        i = 0;
        do {
            i = i + 1;
            s0 = rand();
            t = rand();
            s0 &= 0xF;
            s0 <<= 2;
            t = (t & 0x1F) - 0x30;
            s0 = s0 + t;
            d[0] = s0;
            s0 = rand();
            t = rand();
            s0 &= 0xF;
            s0 <<= 2;
            t = (t & 0x1F) - 0x30;
            s0 = s0 + t;
            d[1] = s0;
            s0 = rand();
            t = rand();
            aa = (s32)(q + 1);
            nn = (s32)buf;
            __asm__ __volatile__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:combine-copy-merge
            s0 &= 0x1F;
            s0 <<= 2;
            t = (t & 0x1F) - 0x50;
            s0 = s0 + t;
            d[2] = s0;
            guess_CopyVec3HighHalves(aa, (s32 *)nn);
            b0 = buf[0];
            e0 = d[0];
            c1 = d[1];
            c2 = d[2];
            b0 = b0 + e0;
            buf[0] = b0;
            b0 = buf[1];
            e0 = buf[2];
            b0 = b0 + c1;
            e0 = e0 + c2;
            buf[1] = b0;
            buf[2] = e0;
            func_80182694((s32)buf, ((Unkstruct_801202A0 *)p)->extD.kSC05_008_8017E318.unk100);
        } while (i < 0xA);
    }
    ((Unkstruct_801202A0 *)p)->unkFE.s = 0;
}


// @class: align-1 block move + sched1 load-delay fence
// The 8-byte sp+0x10 -> D_80126BE0 copy is an ALIGN-1 STRUCT ASSIGN (cookbook §160a /
// §48-C2): emit_block_move lowers it to lwl/lwr + swl/swr with ZERO memcpy-symbol
// reference, so this TU's file-scope `extern memcpy` (line 85, which disables the
// builtin and turns a memcpy() draft into a CALL -> LENGTH-DRIFT/-5) cannot drift it.
// Without the trailing zero-byte §194-A fence, sched1 hoists the `lhu guess_g_PlayerPosX`
// above the block move and the pair eats its load-delay nop (cookbook-index L30: an
// lwl/lwr+swl/swr pair is a delay-slot SPONGE) -> LENGTH-DRIFT/-1. The fence keeps the
// nop and costs no bytes.

extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017E6A4(s32 param_1)
{

    u8 buf[8];
    u16 *rec;
    s32 *b78;
    s32 t;

    rec = (u16 *)(D_8012697C + (D_80126980[0] + 8) * 6);
    b78 = guess_g_PlayerModelPtr;
    t = D_801A12E4;

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = rec[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = rec[1];
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = rec[2];

    ((Unkstruct_8001C9D0 *)b78)->head.unk10.w.unk14.s = -*(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) & 0xFFF;
    *(s16 *)&D_80126C88 = -((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u & 0xFFF;
    *(s16 *)&D_80126C8A = (((Unkstruct_8001C9D0 *)CAST_ALIAS(s32, param_1, 0x20))->head.unk10.w.unk12.u + 0x800) & 0xFFF;

    D_8012699C = (func_80012F74((D_8012699C << 14) >> 16, (t << 29) >> 16, 10, 1) << 16) >> 14;

    func_8012B370(param_1);
    guess_RotTransSVWithObjMatrix(param_1, (s32)D_80186544, (s32)&buf[0]);
    do { func_80015954((s32)&buf[0], (s32)&D_80126B5C); } while (0);
    *(Unkstruct_8013B83C *)D_80126BE0 = *(Unkstruct_8013B83C *)&buf[0];

    CAST_ALIAS(s16, (s32)b78, 8) = guess_g_PlayerPosX;
    CAST_ALIAS(s32, (s32)b78, 0x48) = (s32)(s16)guess_g_PlayerPosX;
    CAST_ALIAS(s16, (s32)b78, 0xA) = guess_g_PlayerPosY;
    CAST_ALIAS(s32, (s32)b78, 0x4C) = (s32)(s16)guess_g_PlayerPosY;
    ((Unkstruct_8001C9D0 *)b78)->head.unk8.w.unkC.s = guess_g_PlayerPosZ;
    ((Unkstruct_8001C9D0 *)b78)->unk34.f.unk50 = (s32)(s16)guess_g_PlayerPosZ;
}


void func_8017E840(void *a0) {
    D_801A12E4 = 0;
}


void func_8017E850(s32 arg0, s32 arg1) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern u16 D_80126980[0];

    s32 self = arg0;
    s32 *q;
    s32 obj;
    s16 *rec;
    s16 *rec2;
    s16 oldx;
    s16 oldy;
    s32 newx;
    s32 newy;
    s32 t;
    s32 flags = arg1;

    q = &guess_g_PlayerActor;
    obj = ((Unkstruct_801202A0 *)self)->unk20.val;
    rec = (s16 *)(D_8012697C + (D_80126980[0] + 8) * 6);
    rec2 = rec + 3;

    switch (D_80126C01) {
    case 0x41:
        flags = ((s32 (*)(s32 *))guess_GetPadPressed)(q);
        break;
    case 0x53:
    case 0x73:
        oldx = ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC05_008_8017E318.unkE0;
        oldy = ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC05_008_8017E318.unkE2;
        newx = func_80148818(q) & 0xFF;
        ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC05_008_8017E318.unkE0 = newx;
        newy = CAST_ALIAS(s16, self, 0xE2) = func_8014880C(q) & 0xFF;
        flags = 0;
        if (oldx == 0x80) {
            t = newx;
            if (t != 0x80) {
                if (t < 0x80) {
                    flags |= 0x1000;
                } else {
                    flags |= 0x4000;
                }
            }
        }
        if (oldy == 0x80) {
            t = newy;
            if (t != 0x80) {
                if (t < 0x80) {
                    flags |= 0x8000;
                } else {
                    flags |= 0x2000;
                }
            }
        }
        break;
    }

    if (flags & 0x8000) {
        D_801A12E4++;
    }
    if (flags & 0x2000) {
        D_801A12E4--;
    }
    if (D_801A12E4 < -2) {
        D_801A12E4 = -2;
    }
    if (D_801A12E4 >= 3) {
        D_801A12E4 = 2;
    }
    ((RenderHead *)obj)->unk10.w.unk14.s = func_80012DBC(((RenderHead *)obj)->unk10.w.unk14.s, (s16)(D_801A12E4 * 455), 4, 1);
    ((RenderHead *)obj)->unk10.w.unk10.s = ratan2(rec[1] - rec2[1], rec2[2] - rec[2]);
    ((RenderHead *)obj)->unk10.w.unk12.s = ratan2(rec2[0] - rec[0], rec2[2] - rec[2]);
}

void func_8017EAB0(s32 param_1) {
    s16 buf[4];

    if ((guess_g_FrameCounter & 7) == 0) {
        guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    }
}

void func_8017EAE4(s32 arg0) {
    u8 color[3];
    u8 col;

    if (D_801A10C0 != 0) {
        col = (D_801A10C0 << 4) + 0x40;
        color[0] = color[1] = color[2] = col;
    } else {
        color[0] = D_800A5E94;
        color[1] = D_800A5E95;
        color[2] = D_800A5E96;
        col = 0x40;
    }
    ((Unkstruct_801202A0 *)arg0)->unkCC.i.lo = col;
    ((Unkstruct_801202A0 *)arg0)->unkCC.i.hi = col;
    ((Unkstruct_801202A0 *)arg0)->unkD0.i.lo = col;
    D_801A1164 = color[0];
    D_801A1165 = color[1];
    D_801A1166 = color[2];
}

#define SHARED_FN func_8017EB7C
#include "../shared/ov/cls_957d84a89498.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017EBB8(void *a0) {
    s32 s1;
    s32 s2;
    s32 idx;
    Unkstruct_80126948 *tbl;
    s32 sum;
    s32 ent;
    s32 copy;
    s32 v;

    s1 = (s32)a0;
    idx = ((Unkstruct_801202A0 *)s1)->unk70.s;
    tbl = guess_g_ActiveCamera;
    s2 = D_80186558[idx];
    sum = tbl->unk34.val + ((tbl->unk38.u + 8) * 6);
    ent = ((s32 (*)(void))guess_AllocModelObject)();
    copy = ent;
    ((Unkstruct_801202A0 *)s1)->unk20.p = ent;
    if (ent != 0) {
        if (s2 == (s32)&D_801A1098) goto L64;
        if (s2 == (s32)&D_801A10A0) goto L64;
        if (s2 == (s32)&D_801A10A8) goto L64;
        if (s2 != (s32)&D_801A10B0) goto L48;
    L64:
        ((Unkstruct_801202A0 *)s1)->blkDC.f.unkDC.val = 0;
        v = ((s32 *)&D_8019E64C)[((Unkstruct_801202A0 *)s1)->unk70.s];
        *(s32 *)(s2 + 4) = 0;
        *(s32 *)(s2 + 0) = v;
        guess_InitModelObject(copy, s2);
        ((Unkstruct_801202A0 *)s1)->unk88.u = *(u16 *)((u8 *)D_8019E666 + ((Unkstruct_801202A0 *)s1)->unk70.s * 12 - 2);
        ((Unkstruct_801202A0 *)s1)->unk8A.u = D_8019E666[((Unkstruct_801202A0 *)s1)->unk70.s].h[0];
        ((Unkstruct_801202A0 *)s1)->unk8C.u = D_8019E666[((Unkstruct_801202A0 *)s1)->unk70.s].h[1];
        CAST_WIDTH(Unkstruct_8013B83C, copy, 0x10) = *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)s1)->unk64->unk20.p + 0x10);
        CAST_WIDTH(s32, s1, 0xC) = 0;
        CAST_WIDTH(s32, s1, 8) = 0;
        CAST_WIDTH(s32, s1, 4) = 0;
        guess_UpdateActorModelMatrix(s1);
        guess_RotTransSVWithObjMatrix(s1, s1 + 0x88, s1 + 0x88);
        goto tail;
    L48:
        ((Unkstruct_801202A0 *)s1)->blkDC.f.unkDC.val = 1;
        ((Unkstruct_801202A0 *)s1)->unk88.u = *(u16 *)(sum + 0) - ((Unkstruct_801202A0 *)s1)->unk64->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)s1)->unk8A.u = *(u16 *)(sum + 2) - ((Unkstruct_801202A0 *)s1)->unk64->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)s1)->unk8C.u = *(u16 *)(sum + 4) - ((Unkstruct_801202A0 *)s1)->unk64->unkC.i.hi.u;
        guess_InitModelObject(ent, s2);
        ((Unkstruct_8001C9D0 *)ent)->head.unk2C.u = ((Unkstruct_8001C9D0 *)ent)->head.unk2C.u | 0x80;
        CAST_WIDTH(Unkstruct_8013B83C, s1, 0xCC) = *(Unkstruct_8013B83C *)&((Unkstruct_801202A0 *)s1)->unk64->unkCC;
        CAST_WIDTH(s32, ent, 0x80) = s1 + 0xCC;
        CAST_WIDTH(Unkstruct_8013B83C, ent, 0x10) = *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)s1)->unk64->unk20.p + 0x10);
        CAST_WIDTH(s32, s1, 0xC) = 0;
        CAST_WIDTH(s32, s1, 8) = 0;
        CAST_WIDTH(s32, s1, 4) = 0;
        guess_UpdateActorModelMatrix(s1);
    tail:
        ((Unkstruct_801202A0 *)s1)->unkFC.s = (0x20 - rand()) & 0x3F;
        ((Unkstruct_801202A0 *)s1)->unkFE.s = (0x20 - rand()) & 0x3F;
        ((Unkstruct_801202A0 *)s1)->unk44.w.unk44 = 0x1000 - ((rand() & 0x3F) << 7);
        ((Unkstruct_801202A0 *)s1)->unk44.w.unk48 = 0x1000 - ((rand() & 0x3F) << 7);
        func_8017EFE4(s1);
        guess_SetWaitTimer((s32 *)s1, 0x1E);
        func_8012AD50((void *)s1);
    }
}

void func_8017EEAC(void *a0) {
    u16 *s1 = CAST_SIGN(u16 *, (s8 *)a0, 0x20);

    if (guess_TickWaitTimer((s32)a0) != 0) {
        ((void (*)(void *))func_8012AD50)(a0);
    } else {
        *(u16 *)((s8 *)s1 + 0x10) = *(u16 *)((s8 *)s1 + 0x10) + CAST_SIGN(u16, (s8 *)a0, 0xFC);
        *(u16 *)((s8 *)s1 + 0x14) = *(u16 *)((s8 *)s1 + 0x14) + CAST_SIGN(u16, (s8 *)a0, 0xFE);
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val != 0) {
            *(u16 *)((s8 *)s1 + 0x12) = *(u16 *)((s8 *)s1 + 0x12) + CAST_SIGN(u16, (s8 *)a0, 0xFC);
        }
    }
    func_8017EFE4((s32)a0);
}

void func_8017EF50(s32 arg0) {
    u8 *s0;
    s32 ptr;
    s16 val1;
    s16 val2;
    s32 ret;

    s0 = (u8 *)arg0;
    ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;

    *(u16 *)(ptr + 0x10) += CAST_SIGN(u16, s0, 0xFC);
    *(u16 *)(ptr + 0x14) += CAST_SIGN(u16, s0, 0xFE);

    ((Unkstruct_801202A0 *)s0)->unk4C -= 0x800;
    func_8017EFE4(arg0);

    ret = func_8012E544(0x204);
    if (ret != 0) {
        val1 = CAST_SIGN(s16, ret, 0xE);
        val2 = CAST_SIGN(s16, s0, 0xE);
        if (val2 < val1 - 0x80) {
            ((void (*)(s32))func_8012C098)(arg0);
        }
    }
}


void func_8017EFE4(s32 pv) {
    extern u16 D_80126980[0];
    u16 *tbl;

    tbl = (u16 *)(D_8012697C + (D_80126980[0] + 8) * 6);
    func_80015954(pv + 0x88, pv + 4);
    guess_ApplyAccelAndVelocity(pv);
    guess_CopyVec3HighHalves(pv + 4, (s32 *)(pv + 0x88));
    ((Unkstruct_801202A0 *)pv)->unk4.i.hi.u = ((Unkstruct_801202A0 *)pv)->unk4.i.hi.u + tbl[0];
    ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u = ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u + tbl[1];
    ((Unkstruct_801202A0 *)pv)->unkC.i.hi.u = ((Unkstruct_801202A0 *)pv)->unkC.i.hi.u + tbl[2];
}

#define SHARED_FN func_8017F0A8
#include "../shared/ov/cls_93c3f3cc005c.h"
#undef SHARED_FN

void func_8017F0E4(int param_1)
{
    unsigned short uVar1;
    int iVar2;
    int iVar3;

    iVar2 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8001CC3C(iVar2, (int)D_80186578, 0x280, 0x1C0);
    *(unsigned char *)(iVar2 + 0x27) = 0x59;
    *(unsigned int *)(iVar2 + 4) = *(unsigned int *)(iVar2 + 4) | 0x58000000;
    CAST_WIDTH(int, param_1, 0x2c) = iVar3 = CAST_WIDTH(int, param_1, 0x2c) * 8 + (int)&D_801865AC;
    uVar1 = *(unsigned short *)(iVar3 + 6);
    *(unsigned short *)(iVar2 + 0x12) = uVar1;
    func_8017F20C((void *)param_1);
    ((Unkstruct_8011DB30 *)param_1)->unk30.val.s = 0;
    *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
    return;
}

void func_8017F17C(s32 param_1) {
    s32 s1;
    s32 i;
    s16 val;

    s1 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8017F20C(param_1);
    val = D_80186584[((Unkstruct_8011DB30 *)param_1)->unk30.val.s][0];
    if (val != 0) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk28.w.unk28.s = val;
        i = ((Unkstruct_8011DB30 *)param_1)->unk30.val.s;
        ((Unkstruct_8011DB30 *)param_1)->unk30.val.s = i + 1;
        ((Unkstruct_800B5BD8 *)s1)->head.unk28.w.unk2A.u = D_80186586[i][0];
    } else {
        func_801292C8(param_1);
    }
}

extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017F20C(s32 param_1)
{
    s32 buf[2]; /* sp+0x10 : guess_RotTransSVWithObjMatrix out, func_80015954 in */

    guess_RotTransSVWithObjMatrix(((Unkstruct_8011DB30 *)param_1)->unk1C.s, CAST_WIDTH(s32, param_1, 0x2C), (s32)&buf[0]);
    func_80015954((s32)&buf[0], param_1 + 4);
}

#define SHARED_FN func_8017F24C
#include "../shared/ov/cls_ec0c8a9e1ad0.h"
#undef SHARED_FN

void func_8017F288(s32 param_1) {
    Unkstruct_80126948 *wp;
    s32 s1;
    Unkstruct_801202A0 *v0;
    s16 key;
    s16 key2;
    s16 i;
    s16 lim;
    void (**tbl)(void);

    wp = guess_g_ActiveCamera;
    s1 = D_801A1274;
    key = *(u16 *)(wp->unk34.val + wp->unk38.u * 6 + 4);
    if (*(s32 *)(s1 + 0xC) != 0) {
        do {
            if (*(s16 *)(s1 + 4) >= key) {
                goto done1;
            }
            s1 += 0x10;
        } while (*(u32 *)(s1 + 0xC) != 0);
    }
done1:
    i = wp->unk38.u;
    lim = i + 0x50;
    if (i < lim) {
        tbl = D_801865B8;
        do {
            key2 = *(u16 *)(wp->unk34.val + i * 6 + 4);
            if (*(s32 *)(s1 + 0xC) != 0) {
                do {
                    if (*(s16 *)(s1 + 4) >= key2) {
                        goto next;
                    }
                    v0 = guess_SpawnActorNoArg((s32)tbl[*(u32 *)(s1 + 0xC)], param_1);
                    if (v0 != 0) {
                        v0->unkCC.val = s1;
                        v0->blkDC.f.unkDC.val = i;
                    }
                    s1 += 0x10;
                } while (*(u32 *)(s1 + 0xC) != 0);
            }
        next:
            i++;
        } while (i < lim);
    }
    D_801A1274 = s1;
    func_8012AD50((void *)param_1);
}

void func_8017F438(s32 param_1) {
    Unkstruct_80126948 *wp;
    s32 s1;
    s32 s0;
    s16 lim;
    s32 ext;
    Unkstruct_801202A0 *v0;
    s32 n;
    u8 *p;
    void (**tbl)(void);

    wp = guess_g_ActiveCamera;
    s1 = D_801A1274;
    lim = *(u16 *)(wp->unk34.val + wp->unk38.u * 6 + 0x1E4);
    if (*(s32 *)(s1 + 0xC) != 0) {
        ext = lim;
        tbl = D_801865B8;
        s0 = s1 + 0xC;
        do {
            if (*(s16 *)(s0 - 8) >= ext) {
                goto done;
            }
            v0 = guess_SpawnActorNoArg((s32)tbl[*(u32 *)s0], param_1);
            if (v0 != 0) {
                v0->unkCC.val = s1;
                v0->blkDC.f.unkDC.val = wp->unk38.u + 0x50;
            }
            s0 += 0x10;
            s1 += 0x10;
        } while (*(u32 *)s0 != 0);
    }
done:
    D_801A1274 = s1;
    n = 0x4F;
    p = (u8 *)&D_801A1107;
    do {
        *p = 0;
        n--;
        p--;
    } while (n >= 0);
}

extern s32 func_80013328(s32 a0, s32 a1);

void func_8017F554(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_8018661C[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_8017F63C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

#define SHARED_FN func_8017F65C
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


void func_8017F6A4(void *a0) {

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 2);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, -2);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}

extern s32 func_80013328(s32 a0, s32 a1);

void func_8017F724(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186628[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_8017F80C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

#define SHARED_FN func_8017F82C
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


void func_8017F874(void *a0) {

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 3);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, -1);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}

extern s32 func_80013328(s32 a0, s32 a1);

void func_8017F8F4(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186634[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_8017F9DC
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

#define SHARED_FN func_8017F9FC
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


void func_8017FA44(void *a0) {

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 4);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, 0);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}

extern s32 func_80013328(s32 a0, s32 a1);

void func_8017FAC4(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186640[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_8017FBAC
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

#define SHARED_FN func_8017FBCC
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


void func_8017FC14(void *a0) {

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 5);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, 1);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}

extern s32 func_80013328(s32 a0, s32 a1);

void func_8017FC94(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_8018664C[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_8017FD7C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

#define SHARED_FN func_8017FD9C
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


#include "common.h"

void func_8017FDE4(void *a0) {

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 6);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, 2);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}

extern s32 func_80013328(s32 a0, s32 a1);

void func_8017FE64(s32 *p) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186658[((Unkstruct_8017FE64_2 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_8017FF10
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_8017FF30(s32 param_1) {
    s32 var_v0;

    var_v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = var_v0;
    if (var_v0 != 0) {
        func_80182240((void *)param_1, &D_8019C678);
        func_8017FF80((void *)param_1);
        func_8012AD50((void *)param_1);
    }
}

void func_8017FF80(void *a0) {
    void *a1 = CAST_SIGN(void *, (s32)a0, 0x64);

    if (((Unkstruct_801202A0 *)a1)->unk0 != 0) {
        void *v1 = CAST_SIGN(void *, (s32)a0, 0x20);
        void *v0;

        CAST_WIDTH(s32, (s32)a0, 0x4) = CAST_WIDTH(s32, (s32)a1, 0x4);
        CAST_WIDTH(s32, (s32)a0, 0x8) = CAST_WIDTH(s32, (s32)a1, 0x8);
        CAST_WIDTH(s32, (s32)a0, 0xC) = CAST_WIDTH(s32, (s32)a1, 0xC);

        v0 = CAST_SIGN(void *, (s32)a1, 0x20);
        CAST_WIDTH(Blk8_80133CD4, (s32)v1, 0x10) = CAST_WIDTH(Blk8_80133CD4, (s32)v0, 0x10);
    } else {
        ((void (*)(void *))func_8012C098)(a0);
    }
}




extern s32 func_80013328(s32 a0, s32 a1);

void func_8018000C(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186664[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_801800B8
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_801800D8(s32 arg0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_801963AC);
        guess_SpawnActorNoArg(0x2B2, arg0);
        func_8012AD50((void *)arg0);
    }
}

#define SHARED_FN func_8018012C
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180164(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186670[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80180210
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_80180230(arg0)
s32 arg0;
{
    u8 *prims;
    s32 i;
    s32 flag;
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_801969F4);
        guess_UpdateActorModelMatrix(arg0);
        guess_SpawnActorNoArg(0x2B2, arg0);
        i = 0;
        flag = 1;
        do {
            prims = func_8012913C(0x4B);
            if (prims != 0) {
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.lo.u = 0;
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.hi.u = i;
                ((Unkstruct_8011DB30 *)prims)->unk30.val.s = arg0;
            }
            prims = func_8012913C(0x4B);
            if (prims != 0) {
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.lo.u = flag;
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.hi.u = i;
                ((Unkstruct_8011DB30 *)prims)->unk30.val.s = arg0;
            }
            i++;
        } while (i < 7);
        func_8012AD50((void *)arg0);
    }
}


void func_801802EC(void *param_1) {

    Unkstruct_80126948 *wp = guess_g_ActiveCamera;
    s32 idx;
    s32 i;

    idx = ((s32 (*)(s32))func_80182334)((s32)param_1);
    if (idx == 0) {
        ((void (*)(s32))func_8012C098)((s32)param_1);
    } else {
        idx -= 8;
        for (i = 0; i < 8; i++) {
            if ((u32)idx < 0x50) {
                D_801A10B8[idx] = i;
            }
            idx++;
        }
        for (i = 0; i < 8; i++) {
            if ((u32)idx < 0x50) {
                D_801A10B8[idx] = 8 - i;
            }
            idx++;
        }
        if (*(s32 *)((s32)param_1 + 0xDC) - 10 == wp->unk38.u) {
            guess_RequestSound(0x88E, 0);
        }
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_801803B8(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_8018667C[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80180464
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_80180484(s32 arg0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_80196E84);
        guess_SpawnActorNoArg(0x2B2, arg0);
        func_8012AD50((void *)arg0);
    }
}

#define SHARED_FN func_801804D8
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180510(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186688[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_801805BC
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_801805DC(s32 arg0) {
    u8 *prims;
    s32 i;
    s32 flag;
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_801974CC);
        guess_UpdateActorModelMatrix(arg0);
        guess_SpawnActorNoArg(0x2B2, arg0);
        i = 0;
        flag = 1;
        do {
            prims = func_8012913C(0x4B);
            if (prims != 0) {
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.lo.u = 0;
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.hi.u = i;
                ((Unkstruct_8011DB30 *)prims)->unk30.val.s = arg0;
            }
            prims = func_8012913C(0x4B);
            if (prims != 0) {
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.lo.u = flag;
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.hi.u = i;
                ((Unkstruct_8011DB30 *)prims)->unk30.val.s = arg0;
            }
            i++;
        } while (i < 7);
        func_8012AD50((void *)arg0);
    }
}




void func_80180698(void *param_1) {

    Unkstruct_80126948 *wp = guess_g_ActiveCamera;
    s32 idx;
    s32 i;

    idx = ((s32 (*)(s32))func_80182334)((s32)param_1);
    if (idx == 0) {
        ((void (*)(s32))func_8012C098)((s32)param_1);
    } else {
        idx -= 8;
        for (i = 0; i < 8; i++) {
            if ((u32)idx < 0x50) {
                D_801A10B8[idx] = i;
            }
            idx++;
        }
        for (i = 0; i < 8; i++) {
            if ((u32)idx < 0x50) {
                D_801A10B8[idx] = 8 - i;
            }
            idx++;
        }
        if (*(s32 *)((s32)param_1 + 0xDC) - 10 == wp->unk38.u) {
            guess_RequestSound(0x88E, 0);
        }
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180764(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186694[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80180810
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_80180830(arg0)
s32 arg0;
{
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_8019795C);
        guess_SpawnActorNoArg(0x2B2, arg0);
        func_8012AD50((void *)arg0);
    }
}

#define SHARED_FN func_80180884
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN



extern s32 func_80013328(s32 a0, s32 a1);

void func_801808BC(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801866A0[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80180968
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


#include "common.h"

void func_80180988(s32 arg0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_80197DEC);
        guess_SpawnActorNoArg(0x2B2, arg0);
        func_8012AD50((void *)arg0);
    }
}

#define SHARED_FN func_801809DC
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180A14(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801866AC[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80180AC0
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_80180AE0(void *a0) {
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 != 0) {
        func_8018227C(a0, D_8019827C);
        guess_SpawnActorNoArg(0x2B2, (s32)a0);
        func_8012AD50(a0);
    }
}

#define SHARED_FN func_80180B34
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN

void func_80180B6C(void *a0) {
    D_801866B8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80180BA8
#include "../shared/ov/cls_c30f155148f0.h"
#undef SHARED_FN


void func_80180BD0(s32 arg0) {
    void *temp;

    temp = D_801866C0[((Unkstruct_801202A0 *)arg0)->unkFC.s];
    if (temp == NULL) {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
        temp = D_801866C0[0];
    }
    guess_AllocRenderWorkRecord(temp);
    (((Unkstruct_801202A0 *)arg0)->unkFC.s)++;

    temp = D_801866FC[((Unkstruct_801202A0 *)arg0)->unkFE.s];
    if (temp == NULL) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0;
        temp = D_801866FC[0];
    }
    guess_AllocRenderWorkRecord(temp);
    (((Unkstruct_801202A0 *)arg0)->unkFE.s)++;

    temp = D_80186708[((Unkstruct_801202A0 *)arg0)->extD.kcls_c30f155148f0.unk100];
    if (temp == NULL) {
        ((Unkstruct_801202A0 *)arg0)->extD.kcls_c30f155148f0.unk100 = 0;
        temp = D_80186708[0];
    }
    guess_AllocRenderWorkRecord(temp);
    guess_AllocRenderWorkRecord(D_80186740[((Unkstruct_801202A0 *)arg0)->extD.kcls_c30f155148f0.unk100]);
    (((Unkstruct_801202A0 *)arg0)->extD.kcls_c30f155148f0.unk100)++;
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180CDC(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186778[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80180D88
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_80180DA8(s32 arg0) {
    s32 ret;

    if ((guess_GetGameVarByte(0xE1) & 0xFF) >= 8u) {
        ((void (*)(s32))func_8012C098)(arg0);
        return;
    }
    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        return;
    }
    func_8018227C((void *)arg0, D_80199CD0);
    ((Unkstruct_801202A0 *)arg0)->unk88.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + 0x100;
    func_8012AD50((void *)arg0);
}

#define SHARED_FN func_80180E30
#include "../shared/ov/cls_080dbaa70c6f.h"
#undef SHARED_FN

void func_80180E84(s32 a0)
{

    s32 s1 = a0;
    s32 s0;
    s32 pad[1];
    u16 u0;

    u0 = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    u0 = (u16)(u0 - 0x50);
    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = u0;
    if ((s16)u0 < CAST_SIGN(s16, (s32)s1, 0x88)) {
        if (((Unkstruct_801202A0 *)s1)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFE.s += 1;
            guess_RequestSound(0x892, 0);
        }
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s1)->unk88.u;
    }
    s0 = ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 0) |
         ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, -1);
    s0 |= ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, -2);
    if (s0 != 0) {
        guess_SpawnActor(0x209, 4, s1);
        *(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) |= 0x80000000;
    }
    if (((s32 (*)(s32))func_80182334)(s1) == 0) {
        ((void (*)(s32))func_8012C098)(s1);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180F84(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186788[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80181030
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


void func_80181050(s32 arg0) {
    s32 ret;

    if ((guess_GetGameVarByte(0xE1) & 0xFF) >= 8u) {
        ((void (*)(s32))func_8012C098)(arg0);
        return;
    }
    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        return;
    }
    func_8018227C((void *)arg0, D_80199E18);
    ((Unkstruct_801202A0 *)arg0)->unk88.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u - 0x100;
    func_8012AD50((void *)arg0);
}

#define SHARED_FN func_801810D8
#include "../shared/ov/cls_37037f1f36de.h"
#undef SHARED_FN

void func_8018112C(s32 a0)
{

    s32 s1 = a0;
    s32 s0;
    s32 pad[1];
    u16 u0;

    u0 = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    u0 = (u16)(u0 + 0x50);
    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = u0;
    if (CAST_SIGN(s16, (s32)s1, 0x88) < (s16)u0) {
        if (((Unkstruct_801202A0 *)s1)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFE.s += 1;
            guess_RequestSound(0x892, 0);
        }
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s1)->unk88.u;
    }
    s0 = ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 0) |
         ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 1);
    s0 |= ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 2);
    if (s0 != 0) {
        guess_SpawnActor(0x209, 5, s1);
        *(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) |= 0x80000000;
    }
    if (((s32 (*)(s32))func_80182334)(s1) == 0) {
        ((void (*)(s32))func_8012C098)(s1);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_8018122C(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186798[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_801812D8
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_801812F8(s32 arg0) {
    s32 ret;

    if ((guess_GetGameVarByte(0xE1) & 0xFF) >= 8u) {
        ((void (*)(s32))func_8012C098)(arg0);
        return;
    }
    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        return;
    }
    func_8018227C((void *)arg0, D_8019A030);
    ((Unkstruct_801202A0 *)arg0)->unk88.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + 0x100;
    func_8012AD50((void *)arg0);
}

#define SHARED_FN func_80181380
#include "../shared/ov/cls_080dbaa70c6f.h"
#undef SHARED_FN


void func_801813D4(s32 a0)
{

    s32 s1 = a0;
    s32 s0;
    s32 pad[1];
    u16 u0;

    u0 = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    u0 = (u16)(u0 - 0x50);
    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = u0;
    if ((s16)u0 < CAST_SIGN(s16, (s32)s1, 0x88)) {
        if (((Unkstruct_801202A0 *)s1)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFE.s += 1;
            guess_RequestSound(0x892, 0);
        }
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s1)->unk88.u;
    }
    s0 = ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 0) |
         ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, -1);
    s0 |= ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, -2);
    if (s0 != 0) {
        guess_SpawnActor(0x209, 6, s1);
        *(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) |= 0x80000000;
    }
    if (((s32 (*)(s32))func_80182334)(s1) == 0) {
        ((void (*)(s32))func_8012C098)(s1);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_801814D4(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867A8[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80181580
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_801815A0(s32 arg0) {
    s32 ret;

    if ((guess_GetGameVarByte(0xE1) & 0xFF) >= 8u) {
        ((void (*)(s32))func_8012C098)(arg0);
        return;
    }
    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        return;
    }
    func_8018227C((void *)arg0, D_8019A248);
    ((Unkstruct_801202A0 *)arg0)->unk88.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u - 0x100;
    func_8012AD50((void *)arg0);
}

#define SHARED_FN func_80181628
#include "../shared/ov/cls_37037f1f36de.h"
#undef SHARED_FN


void func_8018167C(s32 a0)
{

    s32 s1 = a0;
    s32 s0;
    u16 u0;

    u0 = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    u0 = (u16)(u0 + 0x50);
    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = u0;
    if (CAST_SIGN(s16, (s32)s1, 0x88) < (s16)u0) {
        if (((Unkstruct_801202A0 *)s1)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFE.s += 1;
            guess_RequestSound(0x892, 0);
        }
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s1)->unk88.u;
    }
    s0 = ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 0) |
         ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 1);
    s0 |= ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 2);
    if (s0 != 0) {
        guess_SpawnActor(0x209, 7, s1);
        *(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) |= 0x80000000;
    }
    if (((s32 (*)(s32))func_80182334)(s1) == 0) {
        ((void (*)(s32))func_8012C098)(s1);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_8018177C(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867B8[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80181828
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_80181848(s32 *a0) {
    if (!((u32)(guess_GetGameVarByte(0xE1) & 0xFF) < 8)) {
        ((void (*)(s32))func_8012C098)((s32)a0);
    } else {
        s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
        CAST_WIDTH(s32, a0, 8) = v0;
        if (v0 != 0) {
            func_8018227C(a0, &D_8019A390);
            ((Unkstruct_801202A0 *)a0)->unk88.u = CAST_SIGN(s16, (s32)a0, 6) + 0x20;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(s16, (s32)a0, 6) + 0x100;
            func_8012AD50(a0);
        }
    }
}

#define SHARED_FN func_801818D4
#include "../shared/ov/cls_9eb60ab81a5f.h"
#undef SHARED_FN


void func_80181928(s32 arg0) {
    s16 temp_v0;
    s16 temp_v1;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s - 10;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = temp_v0;
    if ((s32)temp_v0 < CAST_SIGN(s16, arg0, 0x88)) {
        temp_v1 = ((Unkstruct_801202A0 *)arg0)->unkFE.s;
        if (temp_v1 == 0) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = temp_v1 + 1;
            guess_RequestSound(0x893, 0);
        }
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)arg0)->unk88.u;
    }
    func_801823B8(arg0, 1, -1);
    func_801823B8(arg0, 1, -2);
    if (!((s32 (*)(s32))func_80182334)(arg0)) {
        ((void (*)(s32))func_8012C098)(arg0);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_801819D8(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867C8[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80181A84
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_80181AA4(s32 *a0) {
    if (!((u32)(guess_GetGameVarByte(0xE1) & 0xFF) < 8)) {
        ((void (*)(s32))func_8012C098)((s32)a0);
    } else {
        s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
        CAST_WIDTH(s32, a0, 8) = v0;
        if (v0 != 0) {
            func_8018227C(a0, &D_8019A4D8);
            ((Unkstruct_801202A0 *)a0)->unk88.u = CAST_SIGN(s16, (s32)a0, 6) - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(s16, (s32)a0, 6) - 0x100;
            func_8012AD50(a0);
        }
    }
}

#define SHARED_FN func_80181B30
#include "../shared/ov/cls_9eb60ab81a5f.h"
#undef SHARED_FN


void func_80181B84(s32 arg0) {
    s16 temp_v0;
    s16 temp_v1;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s + 10;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = temp_v0;
    if (CAST_SIGN(s16, arg0, 0x88) < (s32)temp_v0) {
        temp_v1 = ((Unkstruct_801202A0 *)arg0)->unkFE.s;
        if (temp_v1 == 0) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = temp_v1 + 1;
            guess_RequestSound(0x893, 0);
        }
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)arg0)->unk88.u;
    }
    func_801823B8(arg0, 1, 1);
    func_801823B8(arg0, 1, 2);
    if (!((s32 (*)(s32))func_80182334)(arg0)) {
        ((void (*)(s32))func_8012C098)(arg0);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80181C38(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867D8[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80181CE4
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_80181D04(void *a0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret != 0) {
        func_8018227C(a0, &D_8019B3D0);
        func_8012AD50(a0);
    }
}

void func_80181D4C(s32 arg0) {
    extern u16 D_80126980[0];

    if (((Unkstruct_801202A0 *)arg0)->blkDC.w[0] - 0xA == D_80126980[0]) {
        guess_RequestSound(0x88E, 0);
    }
    func_801823B8(arg0, 2, 0);
    if (!((s32 (*)(s32))func_80182334)(arg0)) {
        ((void (*)(s32))func_8012C098)(arg0);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80181DBC(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867E4[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80181E68
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


void func_80181E88(void *a0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret != 0) {
        func_8018227C(a0, &D_8019BA68);
        func_8012AD50(a0);
    }
}


void func_80181ED0(s32 arg0) {
    extern u16 D_80126980[0];

    if (((Unkstruct_801202A0 *)arg0)->blkDC.w[0] - 0xA == D_80126980[0]) {
        guess_RequestSound(0x88E, 0);
    }
    func_801823B8(arg0, 3, 0);
    if (!((s32 (*)(s32))func_80182334)(arg0)) {
        ((void (*)(s32))func_8012C098)(arg0);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80181F40(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867F0[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_80181FEC
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_8018200C(s32 arg0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_8019C798);
        func_8012AD50((void *)arg0);
    }
}




void func_80182054(void *a0) {

    Unkstruct_80126948 *wp = guess_g_ActiveCamera;

    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
    } else {
        if (*(s32 *)((s32)a0 + 0xDC) - 0xA == wp->unk38.u) {
            guess_RequestSound(0x88E, 0);
        }
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_801820C0(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867FC[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}

#define SHARED_FN func_8018216C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN

void func_8018218C(void *a0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret != 0) {
        func_8018227C(a0, &D_8019C8B8);
        func_8012AD50(a0);
    }
}


void func_801821D4(void *a0) {

    Unkstruct_80126948 *wp = guess_g_ActiveCamera;

    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
    } else {
        if (*(s32 *)((s32)a0 + 0xDC) - 0xA == wp->unk38.u) {
            guess_RequestSound(0x88E, 0);
        }
    }
}

void func_80182240(void *a0, void *a1) {
    s32 *s0 = CAST_SIGN(s32 *, (s32)a0, 0x20);

    func_8018227C(a0, a1);
    CAST_WIDTH(s32, (s32)s0, 4) |= 0x40;
}


extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018227C(void *a0, void *a1) {
    s32 v0;
    u16 *v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v1 = CAST_SIGN(u16 *, (s32)a0, 0xCC);
    KR_AS(void, guess_InitModelObject)(v0);
    CAST_WIDTH(s32, v0, 0x80) = (s32)a0 + 0xCC;
    ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u |= 0x80;
    CAST_WIDTH(s16, (s32)a0, 0xCC) = -0x50;
    *(s16 *)((s32)a0 + 0xCE) = -0x50;
    CAST_WIDTH(s16, (s32)a0, 0xD0) = 0;
    *(s16 *)((s32)a0 + 0xD2) = -2;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v1[2];
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk10.u = v1[3];
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u = v1[4];
    CAST_WIDTH(u16, v0, 0x14) = v1[5];
}


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

/* Fleet canon declares this `(void)`; the incoming pointer is read off $a0 (§42/§73).
 * The entry `addu $a1,$a0,$zero` is the RC-12 `+ zr` opaque copy (§249 point 3) with
 * BOTH ends pinned (the §249 addendum: an unopposed destination-only pin lets
 * copy-preference drag the source onto the same register).
 * The else-arm re-load of 0xD0 is a genuine second `lh`: cse's memory table reaches
 * into the not-taken arm, so a plain re-read there is folded onto the entry load —
 * the zero-byte `"memory"` clobber invalidates it without volatile's lhu+sll/sra cost.
 * `cpy = d0 + zr` is the same §249 opaque copy that keeps the load in $a0 and the
 * `addiu` operand in $v1 (the func_801AB54C `lh`->copy->cmp-on-load->add-on-copy shape).
 * frame_pad brings the frame from 8 to the target's 0x10 (func_801AB54C's trick).
 */
s32 func_80182334(s32 a0v)
{
    s32 a1;
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
    u8 *a2 = ((u8 *)guess_g_MainCamera);
    s16 v0;
    s16 v1;
    s32 d0;
    s32 cpy;
    s32 result;
    s32 frame_pad[2];

    a1 = a0v + zr;

    if (*(s16 *)(a1 + 0xD0) < 0x28) {
        v0 = *(s16 *)(a1 + 0xD0) + 8;
    } else {
        __asm__ __volatile__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
        v1 = *(s16 *)(a1 + 0xCE) + 2;
        d0 = *(s16 *)(a1 + 0xD0);
        cpy = d0 + zr;
        *(s16 *)(a1 + 0xCE) = v1;
        *(s16 *)(a1 + 0xCC) = v1;
        if (v1 <= d0) {
            goto skip;
        }
        v0 = cpy + 2;
    }
    *(s16 *)(a1 + 0xD0) = v0;
skip:
    (void)&frame_pad;
    result = *(s32 *)(a1 + 0xDC) - ((Unkstruct_80126948 *)a2)->unk38.u;
    if (result < 1) {
        result = 0;
    }
    return result;
}

s32 func_801823B8(void *a0, s32 a1, void *a2) {
    s16 *buf = (s16 *)func_8012E544(0x204);
    s32 ok;
    if (buf == NULL) {
        return 0;
    }
    if (*(s16 *)((u8 *)a0 + 0xFC) != 0) {
        return 0;
    }
    if (D_801A12E4 != (s32)a2) {
        return 0;
    }
    {
        s32 d = *(s16 *)((u8 *)a0 + 0xE) - CAST_SIGN(s16, (u8 *)buf, 0xE);
        if (d >= 0) {
            ok = d < 0x30;
        } else {
            ok = CAST_SIGN(s16, (u8 *)buf, 0xE) - *(s16 *)((u8 *)a0 + 0xE) < 0x30;
        }
    }
    if (!ok) {
        return 0;
    }
    ((Unkstruct_801202A0 *)buf)->unkFE.s = 1;
    ((Unkstruct_801202A0 *)buf)->extD.kSC05_008_801823B8.unk100 = (s16)a1;
    func_8013C9C4(&D_80186808);
    *(s16 *)((u8 *)a0 + 0xFC) = 1;
    return 1;
}

    s32 func_80182478(void) {
        return guess_g_ActiveCamera->unk38.u;
    }


extern s32 func_80013328(s32 a0, s32 a1);

void func_80182490(s32 *p) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186820[CAST_SIGN(u16, (s32)p, 0x2)]();
    if (p != 0) {
        if (*(u16 *)((Unkstruct_8011DB30 *)p)->unk30.val.s == 0) {
            func_801292C8(p);
        } else {
            s32 *r = CAST_SIGN(s32 *, (s32)p, 0x20);
            if (r != 0) {
                if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
                    CAST_MISALIGNED(s32, r, 1) |= 0x80000000;
                } else {
                    CAST_MISALIGNED(s32, r, 1) &= 0x7FFFFFFF;
                }
            }
        }
    }
}


void func_80182560(s32 param_1)
{

    s32 *s0;
    u32 *s1;
    s32 *s2;

    s32 t;

    s0 = (s32 *)param_1;
    s1 = D_801A1108;
    s2 = *(s32 **)((s32)s0 + 0x20);

    guess_InitObjectKind6((s32)s2, (void *)s1);
    CAST_WIDTH(u32, (s32)s2, 4) |= 0x50000000;
    guess_BuildCircle12Points((void *)s1, 0x80);
    *s1 = 0x1820;
    ((Unkstruct_800B5BD8 *)s2)->head.unk10.w.unk12.u = CAST_NONSTRUCT(u16, *(s32 *)((*(s32 *)((s32)s0 + 0x30)) + 0x20), 0x12);
    {
        s32 *tbl = &D_80186828[*(s16 *)((s32)s0 + 0x2C)];
        D_801A110C = 0;
        *(s32 *)((s32)s0 + 0x10) = (s32)tbl;
    }
    func_80182654((s32)s0);
    {
        s16 x;
        s32 diff = 8;
        x = *(s16 *)((s32)s0 + 0x2E);
        diff -= x;
        t = diff << 9;
        x = 0;
    }
    {
        s32 x2 = *(s16 *)((s32)s0 + 0x2E);
        *(u16 *)((s32)s0 + 0xE) += (x2 << 6);
    }
    ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk1A.u = t;
    ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk18.u = t;
    {
        u16 w = *(u16 *)((s32)s0 + 2);
        w++;
        *(u16 *)((s32)s0 + 2) = w;
        return;
    }
}


void func_8018264C(void) {
}

extern void func_80015954(SVECTOR *a0, s32 a1);

void func_80182654(s32 param_1)
{
    s32 buf[2]; /* sp+0x10 : guess_RotTransSVWithObjMatrix out, func_80015954 in */

    guess_RotTransSVWithObjMatrix(*(s32 *)(param_1 + 0x30), *(s32 *)(param_1 + 0x10), (s32)&buf[0]);
    func_80015954((s32)&buf[0], param_1 + 4);
}

extern void func_80015954(SVECTOR *a0, s32 a1);

void func_80182694(s32 a0, s32 a1) {
    s32 s0;
    s32 s1;
    s32 s2;
    s32 v0;
    s2 = a0;
    s1 = a1;
    s0 = (s32)((s32 (*)(void))func_801291C0)();
    if (s0 == 0) goto L8273C;
    if (s1 < 0) goto L82734;
    if (s1 < 2) {
        ((Unkstruct_8011DB30 *)s0)->unk20.val = v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
        if (v0 == 0) goto L82734;
        func_8001CF00(v0);
        a0 = s2;
        goto L82718;
    }
    if (s1 >= 4) goto L82734;
    ((Unkstruct_8011DB30 *)s0)->unk20.val = v0 = ((s32 (*)(s32, s32))func_8001CFDC)(0x86, 0xC0);
    if (v0 == 0) goto L82734;
    func_8001C2C4(v0);
    a0 = s2;
L82718:
    CAST_WIDTH(s32, s0, 0x2C) = s1;
    ((Unkstruct_8011DB30 *)s0)->unk0 = 0x5A;
    func_80015954(a0, s0 + 4);
    goto L8273C;
L82734:
    func_801292C8((void *)s0);
L8273C:
    return;
}

void func_80182758(void *a0) {
    D_80186838[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80182794(s32 param_1, s32 param_2) {
    s32 obj;
    s32 t;

    obj = *(s32 *)(param_1 + 0x20);
    switch (*(s32 *)(param_1 + 0x2C)) {
    case 0:
    case 1:
        func_8001CC3C(obj, (s32)D_800D387C, 0, 0);
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = 0x9C;
        CAST_WIDTH(s32, obj, 4) |= 0x50000000;
        t = (rand() & 3) << 12;
        /* cookbook §205 / §167-13-ADDENDUM: the CHAINED store is a scheduling
         * dial -- it keeps the `andi/sll` at the top of the block instead of
         * letting the birthing boost sink it next to its consumer. */
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = t;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk24.u = 0x40;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk25.u = 0x30;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk26 = 0x30;
        guess_StartPairSequence(obj, param_1 + 0x24, (s32)D_800D3888);
        guess_StepPairSequence(obj, (s32 *)(param_1 + 0x24));
        *(s16 *)(param_1 + 2) = 1;
        break;
    case 2:
        if (param_2 & 1) {
            guess_InitModelObject(obj, &D_8019BCF8);
        } else {
            guess_InitModelObject(obj, &D_8019BEF8);
        }
        *(s16 *)(param_1 + 2) = 2;
        break;
    case 3:
        if (param_2 & 1) {
            guess_InitModelObject(obj, &D_8019C188);
        } else {
            guess_InitModelObject(obj, &D_8019C388);
        }
        *(s16 *)(param_1 + 2) = 2;
        break;
    }
    *(s32 *)(param_1 + 0x1C) = 0x10;
}

void func_801828E0(s32 param_1) {
    s32 v0;

    guess_StepPairSequence(((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32 *)(param_1 + 0x24));
    v0 = ((Unkstruct_8011DB30 *)param_1)->unk1C.s - 1;
    ((Unkstruct_8011DB30 *)param_1)->unk1C.s = v0;
    if (v0 == -1) {
        func_801292C8((void *)param_1);
    }
}

void func_8018292C(void *a0) {
    s32 v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s - 1;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = v0;
    if (v0 == -1) {
        func_801292C8(a0);
    }
}

s32 func_80182960(void) {
    return 0x43;
}




