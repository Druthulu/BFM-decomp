#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_118.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16, s32);
extern void func_80013F3C(s32 a0);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void func_80147364(u16 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern void func_800D23D0(void *a0);
extern s16 D_80126B36;
extern s16 D_80126B3A;
extern s16 D_8011F9C8;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801D47A8;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801D47A8;

    switch (g[0]) {
    case 0:
    default:
        return;
    case 1:
        g[1] = (u16)g[1] - 1;
        if (g[1] <= 0) {
            ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u = (u16)g[2];
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s, g[2], 6);
            ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u =
                ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u + r;
        }
        return;
    case 2:
        guess_SetForwardVelocity(pv, (s32)g[4] << 8);
        guess_ApplyAccelAndVelocity(pv);
        CAST_SIGN(u16, pv, 0xA) -= 8;
        guess_SnapActorToGround((u8 *)pv);
        break;
    case 3:
        if (g[1] != 0) {
            if (g[5] != 0) {
                void *p = (void *)(pv + 4);
                if ((s16)func_80012A60(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s,
                                       (s16)guess_YawToPoint(p, &g[6])) < 0x100) {
                    g[1] = 0;
                }
                ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s =
                    guess_YawToPoint(p, &D_801D47B4);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                CAST_SIGN(u16, pv, 0xA) -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801D47A8+0xC == &D_801D47B4; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801D47A8 + 0xC)) < 0x101) {
                    D_801D47A8 = 0;
                    D_801D47AA = 0;
                }
            }
            {
                s32 t = guess_YawToPoint((void *)(pv + 4), &g[6]);
                s32 r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s, t, g[3]);
                ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u =
                    ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u + r;
            }
            g[1] = (u16)g[1] - 1;
            if (g[1] > 0) {
                return;
            }
            g[1] = 0;
            return;
        }
        ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s =
            guess_YawToPoint((void *)(pv + 4), &D_801D47B4);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        CAST_SIGN(u16, pv, 0xA) -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801D47A8 + 0xC)) < 0x101) {
            D_801D47A8 = 0;
            D_801D47AA = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801D41FC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801D41FE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801D4200, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801D41F4, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801D41F6, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801D41F8, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    func_8012A418();
    D_801D47D8 = 0;
    D_801D4184 = 0;
    D_801D4204 = guess_g_PlayerPosX;
    D_801D4206 = guess_g_PlayerPosY;
    D_801D4208 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_8018D2A8[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018D2A8[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018D2A8[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801D41FC;
        s16 *p78C = &D_801D41F4;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801D47D8 = 1;
        D_801D4184 = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_118:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_118 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801D41A4;
    extern u16 D_8018D2A8;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801D41A4;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801D41AC;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_8018D2A8)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_8018D2A8)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801D41FC) = loc0;
    (*(SV4_8017B368 *)&D_801D41F4) = loc1;
    D_801D47D8 = 1;
    D_801D4184 = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_118:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_118 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801D41A4;
    extern u16 D_8018D2A8;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801D41A4;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801D41AC;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_8018D2A8)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_8018D2A8)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801D41FC) = loc0;
    (*(SV4_8017B368 *)&D_801D41F4) = loc1;
    D_801D47D8 = 1;
    D_801D4184 = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801D41FC).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801D41FC).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801D41FC).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801D41F4).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801D41F4).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801D41F4).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_8018D2A8[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018D2A8[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018D2A8[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801D41FC = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801D41F4 = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801D47D8 = 1;
    D_801D4184 = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801D41FC)->vx;
    guess_g_MainCameraRefPointY = D_801D41FE;
    guess_g_MainCameraRefPointZ = D_801D4200;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801D41F4)->vx;
    guess_g_MainCameraViewPointY = D_801D41F6;
    guess_g_MainCameraViewPointZ = D_801D41F8;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801D4184 = 0;
    D_801D41FC = (s16) guess_g_StoredRefPointX;
    D_801D41FE = (s16) guess_g_StoredRefPointY;
    D_801D4200 = (s16) guess_g_StoredRefPointZ;
    D_801D41F4 = (s16) guess_g_StoredViewPointX;
    D_801D41F6 = (s16) guess_g_StoredViewPointY;
    D_801D41F8 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    D_801D4214 = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801D4216 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801D4218 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801D421C = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801D421E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801D4220 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801D4214;
    guess_g_StoredRefPointY = D_801D4216;
    guess_g_StoredRefPointZ = D_801D4218;
    guess_g_StoredViewPointX = D_801D421C;
    guess_g_StoredViewPointY = D_801D421E;
    guess_g_StoredViewPointZ = D_801D4220;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801D41FC), src[8..15] -> (*(S8_8017B8E8 *)&D_801D41F4) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_118:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_118 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801D41FC) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801D41F4) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8  D_8012694C;

void func_8017B940(void *arg0)
{
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801D4204);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801D4206);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801D4208);
    (D_801D420C[0]) = buf[0];
    (D_801D420E[0]) = buf[1];
    (D_801D4210[0]) = buf[2];
    D_801D41FC = guess_g_StoredRefPointX + buf[0];
    D_801D4184 = 0;
    D_801D41FE = guess_g_StoredRefPointY + buf[1];
    D_801D4200 = guess_g_StoredRefPointZ + buf[2];
    D_801D41F4 = guess_g_StoredViewPointX + buf[0];
    D_801D41F6 = guess_g_StoredViewPointY + buf[1];
    D_801D41F8 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801D41A4;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801D41AC) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801D41A4 = svec;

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
    D_801D41AC = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801D41AC)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801D41A4) = svec;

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
    (*(SV4_8017BB34*)&D_801D41AC) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801D41CC[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801D41CC;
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
    D_801D4184 = D_801D4184 + 1;
    if (D_801D4184 >= 0x1F) {
        D_801D47D8 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801D4184 = D_801D4184 + 1;
    if (0x18 < D_801D4184) {
        guess_BlendToPresetCamera();
        D_801D47D8 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801D41C8)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801D4184 = D_801D4184 + 1;
    if (D_801D4184 >= 0x19) {
        if (D_801D41C8 != 0) {
            (*D_801D41C8)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801D420C[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801D420E[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801D4210[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801D420C[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801D420E[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801D4210[0];
            guess_BlendToPresetCamera();
        }
        D_801D47D8 = 0;
    }
}

#define SHARED_FN func_8017BE60
#include "../shared/ov/cls_fc4dbc13a093.h"
#undef SHARED_FN


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"

#include "../shared/ov/func_8017BEBC__1116e72d.h"

void func_8017BEE4(void *a0) {
    D_8018D354[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


#include "../shared/ov/func_8017BF20.h"

void func_8017BF58(void *a0) {
    if (((s32 (*)(void *))func_80183228)(a0) == 0) {
        return;
    }
    func_80171A1C(a0);
    func_80174650((s32)a0);
}


#include "../shared/ov/func_8017BF98.h"


#include "../shared/ov/func_8017BFA0.h"

void func_8017BFC8(void *a0) {
    D_8018D360[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


#include "../shared/ov/func_8017C004__c05880f4.h"

void func_8017C03C(void *a0) {
    s32 s0 = (s32)a0;
    if (KR_AS(s32, func_801831D0)(a0) == 0) {
        return;
    }
    func_80171A1C((u8 *)s0);
    func_80174650(s0);
}


#include "../shared/ov/func_8017C07C.h"

#define SHARED_FN func_8017C084
#include "../shared/ov/cls_b487987f8c10.h"
#undef SHARED_FN

#define SHARED_FN func_8017C0C8
#include "../shared/ov/cls_3672a743c7cc.h"
#undef SHARED_FN




#define SHARED_FN func_8017C104
#include "../shared/ov/cls_e68b7f247513.h"
#undef SHARED_FN


#include "../shared/ov/func_8017C12C.h"


#include "../shared/ov/func_8017C14C.h"

    void func_8017C154(void *a0)
    {
        s16 buf20[4];
        SVECTOR_8017C290 c;
        SVECTOR_8017C290 d;
        SVECTOR_8017C290 e;
        SVECTOR_8017C290 f;
        s32 i, j;
        ((Unkstruct_8011D030 *)a0)->unk10.i.lo.s = ((Unkstruct_8011D030 *)a0)->unk30.val.s;
        guess_CopyVec3HighHalves((s32)a0 + 4, (s32 *)buf20);
        for (j = 0; j < 4; j++) {
            c.unk0.v1.unk0 = 0;
            c.unk0.v1.unk2 = 0;
            c.unk0.v1.unk4 = 0;
            d = c;
            e = c;
            for (i = 0; i < 4; i++) {
                f = D_8018D434[i];
                ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s = i + j;
                func_8017C290((int)a0, buf20, &c, &d, &e, &f, (s16 *)((u8 *)a0 + 0x10));
            }
        }
    }


extern void func_80013F3C(s32 a0);

void func_8017C290(int a, s16 *b, SVECTOR_8017E72C *c, SVECTOR_8017E72C *d,
                   SVECTOR_8017E72C *e, SVECTOR_8017E72C *f, s16 *g)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    MATRIX_8017E72C m;
    SVECTOR_8017E72C *r0_00;
    SVECTOR_8017E72C *pSVar6;
    SVECTOR_8017E72C *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801D42A8[0];
    if (((Unkstruct_8011D030 *)a)->unk10.i.hi.s == 0) {
        D_801D42D8 = 0x50000000;
        D_801D42C8 = D_8018D36C[((Unkstruct_8011D030 *)a)->unk2C.val.s];
        D_801D42CC = D_8018D36C[((Unkstruct_8011D030 *)a)->unk2C.val.s];
        D_801D42D0 = 0;
        D_801D42D1 = 0;
        D_801D42D2 = 0;
        D_801D42D4 = 0;
        D_801D42D5 = 0;
        D_801D42D6 = 0;
    }

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (CAST_SIGN(u16, a, 0x12) & 1)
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


#include "../shared/ov/func_8017C624.h"

#define SHARED_FN func_8017C664
#include "../shared/ov/cls_31653312224a.h"
#undef SHARED_FN

/* MATCH (match_one, 93/93). ov_SC03_014_jr_8017AE2C, family reach x7 (zero-crack exemplar; see
 * asm/ov_SC03_0{14,15,24,118,119}/... and ov_SC06_000, all still INCLUDE_ASM as of this crack).
 *
 * sibling-search (cookbook §160g) hits, all from src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c
 * (the destination TU itself) plus one cross-overlay MATCHed twin:
 *   - func_8017CE10(void *a0, s32 a1, s32 a2)   -- defined verbatim in THIS TU (line 3679)
 *   - guess_PlaySoundUnlessSkipped(D_8018D3BC[idx][0])          -- exact idiom of func_8017C8FC's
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
 * per §160c's "same .s as the function" test). D_8018D478 bytes: 0000 0000 ECFF 0000 = {0,0,-20,0}.
 * D_8018D454: 12 opaque bytes (a GPU-primitive template), address-only use -> §160f array style. */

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

        *(s16 *)(s3 + 0x10) = func_8012A68C();
        *(s16 *)(s3 + 0x12) = func_8012A758();
        func_8004978C((s16 *)(s3 + 0x10), mat);

        ApplyMatrixSV(mat, D_8018D478, vecOut);

        ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s = CAST_SIGN(u16, a0, 0x6) + vecOut[0];
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(u16, a0, 0xA) + vecOut[1];
        ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = CAST_SIGN(u16, a0, 0xE) + vecOut[2];

        guess_CopyVec3HighHalves(s1, (s32 *)vecOut);
        func_8012EF70((s32)vecOut, (s32)vecOut);
        func_80015954((s32)vecOut, s1);

        func_8001CB00((s32)s3, D_8018D454, 0x280, 0x100);

        *(u8 *)(s3 + 0x27) = 0x80;

        *(s16 *)(s3 + 0x2C) = CAST_SIGN(u16, a0, 0xE);
        *(s16 *)(s3 + 0x1A) = 0;
        *(s16 *)(s3 + 0x18) = 0;

        ((Unkstruct_80126B58 *)a0)->unk10.val = 0;
        func_8017CE10(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0x8F);

        guess_PlaySoundUnlessSkipped(D_8018D3BC[((Unkstruct_80126B58 *)a0)->unk2C.val][0]);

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
        guess_PlaySoundUnlessSkipped(D_8018D3D0[idx][0]);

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

    v0 = (*(u16 *)((s32)s2 + 0x12) + 0x80) & 0xFFF;
    *(u16 *)((s32)s2 + 0x12) = v0;

    if (v0 == 0 || v0 == 0x800) {
        if (((Unkstruct_80126B58 *)a0)->unk24.i.lo != 0) {
            ((Unkstruct_80126B58 *)a0)->unk24.i.lo = ((Unkstruct_80126B58 *)a0)->unk24.i.lo - 1;
        }
    }

    v0 = *(u16 *)((s32)s2 + 0x1A) - 0x40;
    *(u16 *)((s32)s2 + 0x1A) = v0;
    CAST_WIDTH(u16, (s32)s2, 0x18) = v0;

    if (v0 < 0) {
        func_8017CE10(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0x8F);
        guess_PlaySoundUnlessSkipped(D_8018D3E4[((Unkstruct_80126B58 *)a0)->unk2C.val][0]);
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }

    ((Unkstruct_80126B58 *)a0)->unk1C = ((Unkstruct_80126B58 *)a0)->unk1C + 1;
}


#define SHARED_FN func_8017CE10
#include "../shared/ov/cls_320105d77cbe.h"
#undef SHARED_FN

void func_8017CE54(void *a0) {
    D_8018D480[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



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
 * installs s2 (&D_801D4228) onto the object.
 * The `lwl/lwr`+`swl/swr` pair at D_8018D380[idx] / D_801D4228 is the §160a align-1 struct-copy
 * idiom; D_8018D380 is already `extern M2C_UNK D_8018D380;` (address-only) in many ov_SC05_017
 * TUs, and the shared align-1 4-byte struct type `B4` (src/shared/engine_types.h:713) is already
 * used repo-wide for this exact shape. The SAME address (&D_801D4228) also takes a plain ALIGNED
 * `sw` of 0xFFFFFF on the other branch -- an explicit `(u32*)` cast forces that, while the direct
 * `B4` struct assignment on the table-lookup branch keeps the align-1 `swl/swr` -- §160a's "read
 * the move width off the target, not off the data's apparent type", both branches hitting the same
 * lvalue.
 * D_801D4228/844/845/846 are owned by asm/ov_SC03_014/data/tail19.data.s (a data-only splat unit,
 * §160c) -- not bundled with this function's .s, so plain `extern` declarations are correct, not a
 * definition. D_801D4228 is one `.word` (4 bytes); D_801D422C and D_801D422D are each one `.byte`;
 * D_801D422E opens a much larger multi-byte block in that data file, but this function only stores
 * a zero to its FIRST byte, so a scalar `extern u8 D_801D422E;` is sufficient here.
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
        s2 = &D_801D4228;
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
            *s2 = D_8018D380[*(s32 *)((u8 *)a0 + 0x2C)];
            *(s32 *)((u8 *)a0 + 0x14) = 0x20;
        }

        D_801D422C = 0;
        D_801D422D = 0;
        D_801D422E = 0;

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
    s1 = ((Unkstruct_8011D030 *)s2)->unk20.s;
    D_801D4228.r = func_80012F74(D_801D4228.r, 0, 10, 1);
    D_801D4228.g = func_80012F74(D_801D4228.g, 0, 10, 1);
    D_801D4228.b = func_80012F74(D_801D4228.b, 0, 10, 1);

    v1 = ((Unkstruct_8011D030 *)s2)->unk10.val + ((Unkstruct_8011D030 *)s2)->unk14.val;
    ((Unkstruct_8011D030 *)s2)->unk10.val = v1;

    v0 = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u + v1;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = v0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = v0;

    v1 = ((Unkstruct_8011D030 *)s2)->unk30.val.s;
    ((Unkstruct_8011D030 *)s2)->unk30.val.s = v1 - 1;
    if (v1 == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(s2);
    }
}


#define SHARED_FN func_8017D098
#include "../shared/ov/cls_3292d1a8f773.h"
#undef SHARED_FN

void func_8017D0DC(void *a0) {
    D_8018D490[((Unkstruct_80126B58 *)a0)->unk2.u]();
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
            guess_PlaySoundUnlessSkipped(D_8018D3F8[((Unkstruct_80126B58 *)a0)->unk2C.val][0]);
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


extern void func_80013F3C(s32 a0);

void func_8017D318(int a0, SVECTOR_8017C290 *a1, SVECTOR_8017C290 *a2, s32 a3)
{

    MATRIX_8017C290 m;
    SVECTOR_8017C290 *r0_00;
    SVECTOR_8017C290 *r0;
    SVECTOR_8017C290 *pSVar6;

    D_801D42D8 = 0x50000000;
    D_801D42C8 = D_8018D394[((Unkstruct_80126B58 *)a0)->unk2C.val];
    D_801D42CC = D_8018D3A8[((Unkstruct_80126B58 *)a0)->unk2C.val];
    *(PW8017C290 *)&D_801D42D0 = D_8018D394[((Unkstruct_80126B58 *)a0)->unk2C.val];
    *(PW8017C290 *)&D_801D42D4 = D_8018D3A8[((Unkstruct_80126B58 *)a0)->unk2C.val];

    func_80013F3C((s32)&m);
    RotMatrixZ((s16)a3, &m);
    m.t[0] = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
    m.t[1] = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801D42A8[0];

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

void func_8017D63C(void *a0) {
    D_8018D49C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_8017D678 -- ov_SC03_014, TU ov_SC03_014_jr_8017AE2C.c
 *
 * §160g sibling-first: destination TU itself has the exact template two functions earlier,
 * func_8017CE90 (same TU, same family, allocate-then-attach-a-fixed-color-quad shape):
 *   - guess_AllocSpriteObject loose `void(void)` file-scope decl (TU line 130/3614/3910), fought via a
 *     zero-arg cast-at-callsite `((void *(*)(void))guess_AllocSpriteObject)()` (§161c).
 *   - func_8001CD04(void*,void*) shared-engine helper (src/800.c, INCLUDE_ASM) that stores its
 *     2nd arg into (a0+0x20) -- confirms s1=result-object, s0=&D_801D4268 retained address.
 *   - `*(s1+4) |= 0x50000000` computed and stored in the delay slot of the FOLLOWING
 *     guess_BuildCircle12Points jal (same instruction-order idiom as func_8017CE90's identical line).
 *   - guess_FreeSmallObject(void) called on the alloc-failure path with the object pointer cast in
 *     (`((void (*)(void *))guess_FreeSmallObject)(a0)`), same as func_8017CE90's else-branch.
 * guess_SetWaitTimer_2(s32*,s32) is already declared+called directly (no cast) at TU line 3801
 * (`guess_SetWaitTimer_2((s32 *)a0, 0x20);`) -- reused verbatim here with a different 2nd arg.
 * The color-quad global block D_801D4268.. is fixed by this TU's OWN later sibling
 * func_8017D900 (a few lines below in the same file), whose header comment explicitly notes:
 * "In-TU sibling func_8017D678 shows D_801D4269/D_801D426A are SEPARATE u8 globals (each gets
 * its own lui/%lo sb)" -- i.e. func_8017D900 was written FROM this function's own asm. That
 * comment also fixes D_801D426C as a plain u8 (its Quad_801EA880 4-byte-struct framing only
 * matters for func_8017D900's block-copy; here each of D_801D426C/885/886 gets an independent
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
        s0 = &D_801D4268;
        func_8001CD04(s1, s0);

        *(s32 *)((u8 *)s1 + 4) |= 0x50000000;
        guess_BuildCircle12Points(s0, 0x100);

        *(s16 *)((u8 *)s1 + 0x1A) = 0;
        *(s16 *)((u8 *)s1 + 0x18) = 0;
        ((Unkstruct_80126B58 *)a0)->unk10.val = 0x80;
        *(s16 *)((u8 *)s1 + 0x2C) = 0x10;

        *(u8 *)s0 = 0xFF;
        D_801D4269 = 0xFF;
        D_801D426A = 0xFF;
        D_801D426C = 0;
        D_801D426D = 0;
        D_801D426E = 0;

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
        v0 = D_8018D40C[v0 << 1];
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
        D_801D426C = 0xFF;
        D_801D426D = 0xFF;
        D_801D426E = 0xFF;
        CAST_ALIAS(u16, (s32)a1, 0x1A) = 0x1000;
        ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_8011D030 *)arg0)->unk2.u = ((Unkstruct_8011D030 *)arg0)->unk2.u + 1;
    }
}



/* func_8017D900 — fade the 4-byte colour quad at D_801D4268 one step toward 0
 * (func_80012F74 = "step a value toward a target"), splat the byte over the
 * three sibling bytes, mirror the whole quad into the three following quads,
 * then tear the entity down once the byte reaches 0.
 *
 * §71 sibling-first: DEFINE_func_801685EC() (engine_core.h L8520) is the same
 * `if (<call result> == 0) ((void (*)(s32))guess_FreeSmallObject)(arg0);` teardown tail.
 * In-TU sibling func_8017D678 shows D_801D4269/D_801D426A are SEPARATE u8
 * globals (each gets its own lui/%lo sb) while D_801D4268's address lives in a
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
 *  - `u8 *p = &D_801D4268;` (§20) — one address register ($s0, callee-saved
 *    across the jal) serves the lbu, the sb and all three block-move sources.
 *  - chained assignment `D_801D4269 = D_801D426A = *p = f(...)` gives the
 *    target's store order 880, 882, 881 (right-to-left after the *p store).
 *  - the 4×u8 struct (align 1) is what makes the assignment expand to inline
 *    lwl/lwr + swl/swr instead of a `jal memcpy` (cf. §38).
 */

 /* align 1 => movstrsi expands to lwl/lwr + swl/swr */

void func_8017D900(s32 arg0) {

    u8 *p = &D_801D4268;

    D_801D4269 = D_801D426A = *p = func_80012F74(*p, 0, 10, 1);
    do { *(CVECTOR *)&D_801D426C = *(CVECTOR *)p; } while (0);
    do { *(CVECTOR *)&D_801D4270 = *(CVECTOR *)p; } while (0);
    *(CVECTOR *)&D_801D4274 = *(CVECTOR *)p;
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

    func_80147364(4, D_8018D3D0[a0][0]);
}

extern s16 D_80126B3A;
extern s16 D_8011F9C8;

#include "../shared/ov/func_8017DA98.h"

void func_8017DB00(void *a0) {
    D_8018D620[((Unkstruct_80172CA0 *)a0)->unk214.u]();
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
        guess_SetAnimScript(a0, (s32)&D_8018D4B8);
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


#include "../shared/ov/func_8017DD74__76785405.h"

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
    guess_SetAnimScript(a0, (s32)&D_8018D55C);
    func_8013C964();
    D_800B9A11 = 0;
    func_80129428();
    func_80171A1C((u8 *)a0);
}


extern s16 D_8011F9C8;
extern s16 D_80126B3A;

#include "../shared/ov/func_8017DE8C__t27b2d062.h"


#include "../shared/ov/func_8017DF7C__76785405.h"

extern s32 guess_TestGameFlag(s32 arg);
extern s32  func_80143970(s32 a0);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

void func_8017DF84(void *a0) {

    /* §17 base-pointer cache: the guess_g_PlayerRecord base is read ONCE at +0x1A but the original
       still pinned it in callee-saved $s1 across the first call -- that only happens when
       the base is a pointer LOCAL, not a direct guess_g_PlayerRecord[0x1A] (which folds %lo per use). */
    u8 *p = &guess_g_PlayerRecord;
    s32 t;

    if ((u8)guess_TestGameFlag(D_8018D910[((Unkstruct_80126B58 *)a0)->unk70]) != 0 ||
        (((Unkstruct_80126B58 *)a0)->unk70 == 4 && (u32)guess_GetStoryProgress() < 0xC8)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    t = *(u16 *)(p + 0x1A);
    if (t < 0x12C || t > 0x527) {
        if (((Unkstruct_80126B58 *)a0)->unk20.val != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_8018D7E4) == 0) {
            return;
        }
        CAST_WIDTH(u16, (s32)a0, 0x5C) |= 0x10;
        guess_StartActorSequence((s32)a0, D_8018D64C);
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk2C.u |= 0x10;
        *(s32 *)&D_801D42E0 = CAST_SIGN(s16, (s32)a0, 0x88) << 16;
        D_801D42E4 = CAST_SIGN(s16, (s32)a0, 0x8A) << 16;
        D_801D42E8 = CAST_SIGN(s16, (s32)a0, 0x8C) << 16;
        ((Unkstruct_80126B58 *)a0)->unkCC.u = func_80143970((s32)a0);
        ((Unkstruct_80126B58 *)a0)->unkFC = 0;
        ((Unkstruct_80126B58 *)a0)->unk1C = 0x10;
        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    } else {
        if (((Unkstruct_80126B58 *)a0)->unk20.val != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_8018D818) == 0) {
            return;
        }
        CAST_ALIAS(s16, (s32)a0, 0xAE) = -4;
        ((Unkstruct_80126B58 *)a0)->unkCC.u = func_80143970((s32)a0);
        ((Unkstruct_80126B58 *)a0)->unk2.u = 7;
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/*
 * §136 note (the lever that closed this one): the copy-loop counter and the 8/2
 * selector passed as func_8012BB3C's 4th argument are ONE `short` local, not two.
 *   - As two locals, combine's set_nonzero_bits_and_sign_copies sees the selector
 *     pseudo set only to 8 and 2, proves num_sign_bit_copies >= 17, and DELETES the
 *     `sll/sra 16` argument sign-extension  =>  LENGTH-DRIFT -2.
 *   - Sharing the pseudo with the loop's `i = i + 1` makes the union of sets
 *     unprovable, so the extension survives -- and the merged (longer) live range is
 *     what takes $a3 while the two loop-invariant base addresses take $a1/$a2.
 */
void func_8017E120(s32 a0) {

    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_80126B58 *)a0)->unk1C;
    v1 = -1;
    v0 = v0 - 1;
    ((Unkstruct_80126B58 *)a0)->unk1C = v0;

    if (v0 == v1) {
        s32 t;
        s16 i;
        s32 ret;
        s32 ang;

        guess_StartActorSequence(a0, (void *)&D_8018D6D4);

        t = CAST_SIGN(u16, a0, 0x10A) + 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = t;

        if ((t & 3) != 0) {
            if (CAST_SIGN(s16, a0, 0x104) == 0) {
                s32 r = rand();
                s32 x;
                s32 y;

                x = CAST_SIGN(s16, a0, 0x88) - 0x200;
                x += (r & 0x7F) << 3;
                D_801D42EC = x << 16;

                y = CAST_SIGN(s16, a0, 0x8C) - 0x200;
                y += (u32)(r & 0x7F00) >> 5;
                D_801D42F4 = y << 16;
            } else {
                func_8017E948((s16 *)a0);
                ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u =
                    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u + 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                ((s32 *)&D_801D42EC)[i] = ((s32 *)&D_801D42E0)[i];
            }
        }

        i = 8;
        if (CAST_SIGN(s16, a0, 0x108) >= 0xD) {
            i = 2;
        }

        ret = func_8012BB3C(a0 + 4, (s32)&D_801D42EC,
                            ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s, i);
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u =
            ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u + ret;

        ang = -3 - ((Unkstruct_80126B58 *)a0)->unk104.u;
        func_8017E8D4(a0, ang, 0x50);

        if (CAST_SIGN(s16, a0, 0x104) != 0) {
            guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
        }

        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = 0;
        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    } else {
        s16 d = CAST_SIGN(s16, a0, 0x102);

        if (d != 0) {
            s32 r2 = guess_TurnStepToTarget(a0, d);

            ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u =
                ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u + r2;
        }
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017E324(s32 a0) {

    /* §135-6 dead locals: the target frame is 0x50 = args(0x20, guess_SpawnSmallObject takes 7)
       + var(0x20) + gp(0x10).  Only 0x10 of that 0x20 is claimed -- by two phantom reload
       slots (the sign extensions of the 0x106 and 0x104 halfwords, which combine folds into
       `lh` while the pseudos keep stale ref counts) -- so the original carried 16 bytes of
       locals it no longer uses.  Without this the frame lands at 0x40. */
    s32 dead[4];
    u16 flags;
    s32 v;
    s16 ret;
    s16 spd;
    s32 m;

    ret = 0;
    /* `flags` is a u16 (only its low 16 bits are ever tested): the copy into it is a
       HImode SUBREG move that cse's (set REG0 REG1) swap cannot take, so the call result
       stays its own local pseudo -- the first test reads it straight from $v0 while the
       saved copy lives in $s1 (`move s1,v0; andi v0,v0,0x6000`). */
    flags = ((s32 (*)(s32))func_8012CBA4)(a0);

    /* `m` blocks fold_truthop from merging the two bitfield tests below into a single
       `andi $v1,$s1,0xe000` -- the target keeps `& 0x8000` and `& 0x6000` separate. */
    if ((flags & 0x6000) != 0x2000) {
        func_8012ADE4((u8 *)a0);
        func_8017EA24(a0);
        if (((Unkstruct_80126B58 *)a0)->unk1C >= 9) {
            ((Unkstruct_80126B58 *)a0)->unk1C = ((Unkstruct_80126B58 *)a0)->unk1C - 8;
        }
    }

    m = flags & 0x8000;
    if (m != 0 || (flags & 0x6000) != 0x2000) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 = 0x111;
        }
        if (((Unkstruct_80126B58 *)a0)->unk1C >= 5) {
            ((Unkstruct_80126B58 *)a0)->unk1C = ((Unkstruct_80126B58 *)a0)->unk1C - 4;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 + 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 = 0;
    }

    v = ((Unkstruct_80126B58 *)a0)->unk1C - 1;
    ((Unkstruct_80126B58 *)a0)->unk1C = v;
    if (v != 0) {
        if ((v & 3) == 0) {
            if (func_8012BC60((void *)(a0 + 4), (void *)&D_801D42EC) < 0x900) {
                ((Unkstruct_80126B58 *)a0)->unk1C = 1;
            }
        }
        /* The func_8017E8D4 call is written in BOTH arms on purpose: gcc-2.7.2's sched1
           interleaves the $a0/$a2 arg setup into each arm's load-delay slots, and only
           then does cross-jumping merge the common tail (it stops at the differing `sh`).
           A single call after the if/else leaves those slots as nops (+2 ins, -1 length)
           and forces the arm pointer into $a0, wrecking the whole block's allocation.
           `ang0`/`ang1` are per-arm locals (§136 L1): one shared local becomes a GLOBAL
           allocno (2 deaths) and loses $a1.  Both must be s32 -- writing the expression
           inline lets convert_to_integer narrow it to UNSIGNED HImode (the u16 operand),
           which emits `ori $a1,$zero,0xfffd` instead of `addiu $a1,$zero,-0x3` + sll/sra. */
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            s32 r = func_8012BB3C(a0 + 4, (s32)&D_801D42EC,
                                  ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s, 8);
            s32 p = ((Unkstruct_80126B58 *)a0)->unk20.val;
            s32 ang0;
            *(s16 *)(p + 0x12) = *(u16 *)(p + 0x12) + r;
            ang0 = -3 - ((Unkstruct_80126B58 *)a0)->unk104.u;
            func_8017E8D4(a0, ang0, 0);
        } else {
            s32 q = ((Unkstruct_80126B58 *)a0)->unk20.val;
            s32 ang1;
            *(s16 *)(q + 0x12) = *(u16 *)(q + 0x12) + ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106;
            ang1 = -3 - ((Unkstruct_80126B58 *)a0)->unk104.u;
            func_8017E8D4(a0, ang1, 0);
        }
        if (CAST_SIGN(s16, a0, 0x104) != 0) {
            if ((u32)((Unkstruct_801202A0 *)a0)->unk94.s < 0xB) {
                ((Unkstruct_801202A0 *)a0)->unk94.s = ((Unkstruct_801202A0 *)a0)->unk94.s + 1;
            }
            if ((((Unkstruct_80126B58 *)a0)->unk1C & 7) == 0) {
                ret = 1;
            }
        }
    } else {
        s16 t;

        func_8012B200((u8 *)a0);
        guess_StartActorSequence(a0, D_8018D64C);
        ((Unkstruct_80126B58 *)a0)->unk1C = 0x14 - (CAST_SIGN(s16, a0, 0x104) << 1);
        if (((s32 (*)(s32))func_8012BD14)(a0) <= 0x23FFF) {
            ((Unkstruct_80126B58 *)a0)->unk102.u = 0xA - ((Unkstruct_80126B58 *)a0)->unk104.u;
        } else {
            ((Unkstruct_80126B58 *)a0)->unk102.u = 0;
        }
        t = CAST_SIGN(s16, a0, 0x104);
        if (t != 0) {
            t = t - 4;
            ((Unkstruct_80126B58 *)a0)->unk104.u = t;
            if (t < 0) {
                ((Unkstruct_80126B58 *)a0)->unk104.u = 0;
            }
        }
        ((Unkstruct_80126B58 *)a0)->unk2.u = 1;
    }

    if (((Unkstruct_80126B58 *)a0)->unkFC != 0) {
        if (guess_GetPlayerControlScript() != 0) {
            /* §17/idiom-7: 0x801891F4 is INTERIOR to D_801891D8 and has no symbol, but the
               target does NOT build it with its own %hi/%lo -- it derives it from the
               D_8018D8B4 base already in $a2 (`addiu $a1,$a2,-0x1C`).  Caching the base in
               a POINTER LOCAL reproduces that; `(s32)&D_8018D8B4 - 0x1C` folds into a
               second lui/addiu pair and splits the store into lui+sw($at). */
            s32 *tbl = &D_8018D8B4;

            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
            *tbl = ((Unkstruct_80126B58 *)a0)->unk88.u.vx | (CAST_SIGN(s16, a0, 0x8C) << 16);
            func_80178B70(a0, (s32)tbl - 0x1C);
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
            ((Unkstruct_80126B58 *)a0)->unk1C = 0x14;
            func_8012B200((u8 *)a0);
            ((Unkstruct_80126B58 *)a0)->unk2.u = 3;
        }
        return;
    }

    if (CAST_WIDTH(u16, a0, 0x5E) != 0) {
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s = ((Unkstruct_80126B58 *)a0)->unk62.u;
        func_8017E8D4(a0, -0xF, 0);
        func_8017E948((s16 *)a0);
        CAST_WIDTH(s16, a0, 0x5E) = 0;
        ((Unkstruct_80126B58 *)a0)->unk104.u = 0xA;
        ret = 1;
    } else {
        s32 d = ((s32 (*)(s32))func_8012BD14)(a0);

        if (d <= 0xFFFF) {
            spd = 0;
            if (d >= 0x4000) {
                spd = (func_8012BDBC(a0, 0x500) != 0) << 2;
            } else if (d >= 0x1000) {
                if (func_8012BDBC(a0, 0x680) != 0) {
                    spd = 7;
                }
            } else {
                spd = 9;
            }
            if (spd != 0) {
                func_8017E948((s16 *)a0);
                if (CAST_SIGN(s16, a0, 0x104) == 0) {
                    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.s = func_8012B864(a0) - 0x800;
                    ret = 1;
                }
                ((Unkstruct_80126B58 *)a0)->unk104.u = spd;
                func_8017E8D4(a0, -7 - spd, 0);
            }
        }
    }

    /* `ret` is a short: the test sign-extends it, combine reduces the extension of a 0/1
       value to a plain copy (`move v0,s2`, which reorg also puts in the two delay slots). */
    if (ret != 0) {
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017E718(s32 a0) {

    s32 v1;
    s32 v0;
    s32 p;

    func_80178970();

    if (CAST_SIGN(s16, a0, 0x108) < 0x10) {
        if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
            v1 = ((s32 (*)(s32))func_8012CBA4)(a0);
        } else {
            v1 = ((s32 (*)(s32))func_8012CBF4)(a0);
        }
        if ((v1 & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 + 1;
        }
        if ((v1 & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        }
    } else {
        guess_ApplyAccelAndVelocity(a0);
    }

    if ((((Unkstruct_80126B58 *)a0)->unk1C & 7) == 0) {
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
    }
    if ((((Unkstruct_80126B58 *)a0)->unk1C & 0xF) == 0) {
        guess_RequestSound(0x828, 0);
    }

    v0 = ((Unkstruct_80126B58 *)a0)->unk1C - 1;
    ((Unkstruct_80126B58 *)a0)->unk1C = v0;
    if (v0 != -1) {
        if (func_8012E778(a0, 0x8000A8) != 0) {
            return;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    func_8012B200((u8 *)a0);
    guess_StartActorSequence(a0, D_8018D64C);

    ((Unkstruct_80126B58 *)a0)->unk104.u = 0;
    ((Unkstruct_80126B58 *)a0)->unk102.u = 0xA;
    p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    CAST_WIDTH(s32, p, 4) |= 0x80000000;

    func_801439C0(CAST_SIGN(s32, a0, 0xCC));

    ((Unkstruct_80126B58 *)a0)->unk1C = 0x14;
    ((Unkstruct_80126B58 *)a0)->unk2.u = 6;
}

void func_8017E898(void *a0) {
    D_8018D920[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_8017E8D4 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
 *
 * func_8012B0B4 (the polar->cartesian helper) is NOT declared anywhere in this TU
 * (grep of the WHOLE file: 0 hits for "8012B0B4", including below the splice point),
 * so the project-canonical engine-core prototype is used VERBATIM and no conflict
 * is possible.  It writes ONE packed u32 (lo half = x, hi half = z) through param_1.
 *
 * Three non-obvious shape choices, all byte-forced:
 *
 *  1. `u32 buf[4]` (16 bytes of locals) -- NOT the 8-byte scratch the sibling
 *     func_8012B0B4 callers use.  frame = args(0x10) + var(0x10) + gp(0xC) = 0x2C
 *     -> rounded 0x30, putting $s0/$s1/$ra at 0x20/0x24/0x28 exactly as the target.
 *     An 8-byte buffer gives 0x28 (§135-6, the dead-locals/frame-padding lever).
 *
 *  2. The two reads of buf must be TWO DISTINCT memory refs (`*(s16*)buf` and
 *     `*(s32*)buf`) AND the store to a0+0x10 must sit BETWEEN the SImode load and
 *     its `>> 16` in SOURCE order.  gcc-2.7.2's combine narrows `(mem:SI >> 16)`
 *     into a sign-extending `lh` at +2 (that is §135-11 / T5 seen from the other
 *     side); can_combine_p refuses to sink the load across the intervening store,
 *     which is what keeps the target's `lw 0x10($sp)` + `sra 16`.  Every ordering
 *     that puts the two shifts adjacent to their loads collapses to 28 ins.
 *
 *  3. The `$2` pin on `hi`.  Post-sched1 the block is
 *        lh(lo) lw(hi) sll(lo) sw(0x10) sra(hi) sll(hi) sw(0x18)
 *     so local-alloc's qty densities (local-alloc.c:1579 qty_compare,
 *     floor_log2(refs)*refs/(death-birth)) are lo = 2*4/5 = 16000 vs
 *     hi = 2*6/9 = 13333 -> lo allocates FIRST and takes $v0, the mirror image of
 *     the target.  sched1 normalises every statement permutation to the same
 *     stream, so the §136 local-variable lever is inert here (8 no-pin variants
 *     tested -- decl order, scope, split temps, s16/u16 lo, `* 0x1000`, an early
 *     `t = a2`: all land on the identical 7-insn $v0<->$v1 permutation).  Pinning
 *     the SImode load to $v0 short-circuits the density contest (RC-3): its init
 *     is `pinned = expr`, so it computes directly into the hard reg with NO extra
 *     move, $v0 is live across lo's whole range so lo is pushed to $v1, and the
 *     shift results are born after $v0 dies and reclaim it.
 */

#define SHARED_FN func_8017E8D4
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

void func_8017E948(s16 *a0) {

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    /* The target frame is 0x28 with only $s0/$s1/$ra saved at 0x18/0x1C/0x20, i.e. 8 bytes
       of locals sit below the register save area and are never touched. The original source
       declared a local it no longer uses; the same fossil is visible in the neighbours
       (func_8017C594 carries 16 such bytes). gcc-2.7.2 still reserves the slot. */
    s32 sp10[2];
    s32 a, b, t, r, off, x, y;

    a = (func_8012B6D4(&aD80126B5C_s, &D_801D42E0) >> 7) & 0x18;
    b = func_8012B6D4(a0 + 2, &D_801D42E0);
    t = a | ((b >> 9) & 7);
    off = D_8018D84C[t] << 2;
    r = rand();

    /* The struct reads are plain INDIRECT_REFs, not ARRAY_REFs: an `a0[0x46]` here sets
       MEM_IN_STRUCT_P, which lets gcc-2.7.2's true_dependence() drop the dependence against
       the constant-address store and hoist the second `lh` above `sw D_801D42EC`. */
    x = CAST_SIGN(s16, (s32)a0, 0x88) + *(s16 *)((u8 *)D_8018D86C + off) - 0x100;
    x += (r & 0x7F) << 2;
    D_801D42EC = x << 16;

    y = CAST_SIGN(s16, (s32)a0, 0x8C) + *(s16 *)((u8 *)D_8018D86E + off) - 0x100;
    y += (unsigned)(r & 0x7F00) >> 6;
    D_801D42F4 = y << 16;
}




/* func_8017EA24 -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
 *
 * Structural twin of func_8017D0BC (ov_SC03_002/ov_SC03_002_jr_8017AE2C.c),
 * banked [MATCH, 133 ins] this session -- same jr_8017AE2C shared layout,
 * identical struct-offset chain (a0+0x6/0xA/0xE/0x10/0x12/0x16/0x18/0x1A) and
 * identical call sequence (func_80133784 -> ratan2 x2 -> angle-wrap ->
 * RotMatrixY -> ApplyMatrixSV -> func_8012CEB0). Reused verbatim per §136c
 * sibling-first (declaration + expression forms are already byte-proven for
 * this exact body).
 *
 * §136 L1/RC-5 note carried from the twin: `ang` (second ratan2 result) is a
 * GLOBAL allocno spanning the +/-0x480 arms, while the `ang - base` compare
 * temp is a LOCAL allocno in the same block; unpinned gcc hands the local
 * temp $v0 and pushes `ang` to $v1 (REGALLOC-PERM). Pinning `ang` to $v0
 * fixes the swap, and reusing the now-dead `ang` as the a0[0x6] scratch
 * (instead of a fresh local) avoids stealing back the $v0 slot.
 */


void func_8017EA24(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10_8017EA24 m;
    s32 base;
    s32 ang;
    s16 arg;
    s32 d;

    *(s16 *)(in + 0) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    *(s16 *)(in + 2) = CAST_ALIAS(u16, a0, 0xA) + 8;
    *(s16 *)(in + 4) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + CAST_ALIAS(u16, a0, 0x1A);
    *(s16 *)(out + 0) = CAST_ALIAS(u16, a0, 0x6);
    *(s16 *)(out + 2) = CAST_ALIAS(u16, a0, 0xA) + 8;
    *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0xE);
    if ((func_80133784(1, &in[0], (s32)&out[0]) & 0xC000) != 0) {
        base = ratan2(D_801152B0.vx, D_801152B4) & 0xFFF;
        ang = ratan2(CAST_WIDTH(s32, a0, 0x10), CAST_WIDTH(s32, a0, 0x18)) & 0xFFF;
        d = ang - base;
        d <<= 16;
        if (d < 0) {
            ang += 0x480;
        } else {
            ang -= 0x480;
        }
        arg = base - ang;
        ang = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(s16 *)(in + 0) = ang;
        *(s16 *)(in + 2) = CAST_ALIAS(u16, a0, 0xA);
        *(s16 *)(in + 4) = CAST_ALIAS(u16, a0, 0xE);
        m = D_800AE620;
        RotMatrixY(arg, &m);
        *(s16 *)(out + 0) = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
        *(s16 *)(out + 2) = *(u16 *)(a0 + 0x16);
        *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0x1A);
        ApplyMatrixSV(&m, &out[0], &out[0]);
        *(s16 *)(out + 0) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + ((s16)*(u16 *)(out + 0) >> 1);
        *(s16 *)(out + 2) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + ((s16)*(u16 *)(out + 2) >> 1);
        d = (s16)*(u16 *)(out + 4) >> 1;
        *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0xE) + d;
        if ((func_8012CEB0(&in[0], &out[0], 0) & 0x2000) != 0) {
            CAST_ALIAS(s16, a0, 0x6) = *(u16 *)(out + 0);
            CAST_ALIAS(s16, a0, 0xA) = *(u16 *)(out + 2);
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)(out + 4);
        }
    }
}

void func_8017EC38(s32 a0) {

    Unkstruct_801202A0 *p;
    u16 v;
    s32 sp10[3];

    func_80178970();

    v = CAST_WIDTH(u16, a0, 0x5E);
    if ((v == 0x9) | (v == 0x11)) {
        p = guess_SpawnActor(0x30, 2, a0);
        if (p == 0) {
            return;
        }
        p->unk8.i.hi.u -= 0x20;
        p->unk14.i.hi.u -= 0x10;
        guess_RequestSound(0x829, 0);

        CAST_WIDTH(s16, a0, 0x5E) = 0;
        guess_StartActorSequence(a0, D_8018D73C);

        sp10[0] = 0;
        sp10[1] = 0xFFF20000;
        sp10[2] = 0x70000;
        guess_SetLocalVelocity(a0, (s32)sp10);

        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x10000;
        ((Unkstruct_80126B58 *)a0)->unk1C = 0x40;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = 0;
        ((Unkstruct_80126B58 *)a0)->unk2.u = 4;
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017ED0C(s32 a0) {

    s32 v0, v1;
    s32 stack[3];

    func_80178970();

    v0 = ((Unkstruct_80126B58 *)a0)->unk1C;
    v1 = -1;
    v0 = v0 - 1;
    ((Unkstruct_80126B58 *)a0)->unk1C = v0;

    if (v0 != v1) {
        v0 = func_8012CBCC(a0);
        if ((v0 & 0x2000) == 0) {
            return;
        }
    }

    guess_SpawnSmallObject(2, (void*)a0, 0, 0, 0, 0, 0);
    guess_StartActorSequence(a0, (void*)&D_8018D6D4);

    v1 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    v0 = *(u16*)((s32)v1 + 0x12);
    v0 = v0 + 0xB00;
    *(u16*)((s32)v1 + 0x12) = v0;

    stack[0] = 0;
    stack[1] = 0;
    stack[2] = 0xFFF40000;

    guess_UpdateActorModelMatrix(a0);
    guess_SetLocalVelocity(a0, (s32)stack);

    *(u16*)((s32)a0 + 0xFE) = 1;
    ((Unkstruct_80126B58 *)a0)->unk1C = 0x40;
    ((Unkstruct_80126B58 *)a0)->unk2.u = 5;
}

void func_8017EDDC(s32 a0)
{

    if (func_80178970() == 0) return;

    ((void (*)(s32))func_80178D18)(a0);

    guess_SetGameFlag((s32)D_8018D910[((Unkstruct_80126B58 *)a0)->unk70], 1);
    guess_FreeActor(a0);
}

void func_8017EE34(s32 a0)
{

    s32 s0 = a0;
    u8 *v1 = &guess_g_PlayerRecord;
    s32 v0;

    if (CAST_SIGN(s16, (u8 *)s0, 0x100) != 0) {
        goto L_8017D524;
    }

    if (*(u16 *)((u8 *)s0 + 0x5E) == 0) {
        goto L_8017D524;
    }

    func_80178B18(s0, (s32)&D_8018D8F0);
    ((Unkstruct_80126B58 *)s0)->unk100.u = 1;
    ((Unkstruct_80126B58 *)s0)->unk2.u = 8;
    return;

L_8017D524:
    v0 = (s32)*(u16 *)((u8 *)v1 + 0x1A);
    v0 = v0 - 0x12C;

    if (((u16)v0) < 0x3FC) {
        goto L_8017D57C;
    }

    if (func_8012E778(s0, 0x9000B8) != 0) {
        goto L_8017D57C;
    }

    if (guess_SpawnActor(0x1F8, ((Unkstruct_80126B58 *)s0)->unk70, s0) == 0) {
        return;
    }

    func_801439C0(CAST_SIGN(s32, (u8 *)s0, 0xCC));
    guess_FreeActor(s0);

L_8017D57C:
    if (*(u16 *)((u8 *)s0 + 0x5E) == 0) {
        return;
    }

    v0 = ((Unkstruct_80126B58 *)s0)->unk1C;
    v0 = v0 + 1;
    ((Unkstruct_80126B58 *)s0)->unk1C = v0;

    if (v0 < 0x10) {
        return;
    }

    *(u16 *)((u8 *)s0 + 0x5E) = 0;
    ((Unkstruct_80126B58 *)s0)->unk1C = 0;
}

#define SHARED_FN func_8017EF2C
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN

void func_8017EF6C(void *a0) {
    D_8018D95C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017EFA8(s32 param_1) {

    s32 obj = *(s32 *)(param_1 + 0x34);
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8017) */
    s32 dead[8]; /* T21.c16: reserved frame tail, unaccessed */
    short i;
    Unkstruct_8011D030 *e;
    s32 node;

    guess_SpawnSmallObject(0x11, (void *)param_1, *(s16 *)(param_1 + 6),
                  (s16)(*(u16 *)(param_1 + 0xA) - 0x10),
                  *(s16 *)(param_1 + 0xE), 0, 0);

    w[0].vx = *(u16 *)(param_1 + 6);
    w[0].vy = *(u16 *)(param_1 + 0xA);
    w[0].vz = *(u16 *)(param_1 + 0xE);
    func_800D20C0(&w[0].vx, &w[1].vx, 10);
    *(s16 *)(param_1 + 6) = w[0].vx;
    *(s16 *)(param_1 + 0xE) = w[0].vz;
    w[1].vy = 0;
    func_800D23D0(&w[1].vx);

    i = 0;
    do {
        e = guess_SpawnSmallObject(0x12, (void *)param_1, *(s16 *)(obj + 6),
                          *(s16 *)(obj + 0xA), *(s16 *)(obj + 0xE), i, 0);
        if (e != 0) {
            e->unk10.i.hi.s = w[1].vx;
            e->unk14.i.hi.s = w[1].vy;
            e->unk18.i.hi.s = 0;
        }
        i = i + 1;
    } while (i < 3);

    node = func_800D222C(param_1, &D_8018D944, 0xFD);
    if (node != 0) {
        *(s32 *)(param_1 + 0x20) = node;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x5D000100;
        ((void (*)(void *))func_8001CF30)((void *)node);
        CAST_WIDTH(s16, node, 0x18) = 0x4000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x200;
        *(s16 *)(param_1 + 0x16) = 0x200;
        *(s16 *)(param_1 + 0x14) = 0x1000;
        CAST_WIDTH(s16, node, 0x28) = 0x240;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x180;
        CAST_WIDTH(s16, node, 0x10) = w[1].vx;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk12.u = w[1].vy;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

void func_8017F16C(u8 *p) {
    u8 *q;
    s32 t;
    s32 b;
    q = *(u8 **)(p + 0x20);
    ((Unkstruct_8011D030 *)p)->unk14.i.hi.u = ((Unkstruct_8011D030 *)p)->unk14.i.hi.u + ((Unkstruct_8011D030 *)p)->unk14.i.lo;
    if (((Unkstruct_8011D030 *)p)->unk1C.s < 8) {
        ((Unkstruct_8011D030 *)p)->unk14.i.lo = ((Unkstruct_8011D030 *)p)->unk14.i.lo - 0x200;
    } else {
        ((Unkstruct_8011D030 *)p)->unk14.i.lo = ((Unkstruct_8011D030 *)p)->unk14.i.lo - 0x51;
    }
    b = ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk26 - 2;
    ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.s = ((Unkstruct_8011D030 *)p)->unk14.i.hi.u;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk26 = b;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk25.s = b;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk24.s = b;
    t = ((Unkstruct_8011D030 *)p)->unk1C.s;
    ((Unkstruct_8011D030 *)p)->unk1C.s = t + 1;
    if (t >= 0x1E) {
        ((void (*)(u8 *))guess_FreeSmallObject)(p);
    }
}

void func_8017F200(void *a0) {
    D_8018D964[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017F23C(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_8018D950, 0x18);
    if (r != 0) {
        *(s32 *)(a0 + 0x20) = r;
        CAST_WIDTH(u32, r, 4) = CAST_WIDTH(u32, r, 4) | 0x5C000140;
        func_8001CF30((void *)r);
        CAST_WIDTH(s16, r, 0x10) = 0x400;
        CAST_WIDTH(s16, r, 0x18) = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u = 0x3000;
        CAST_WIDTH(s16, r, 0x28) = 0x248;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk2A.u = 0x180;
        *(s16 *)(a0 + 2) = *(s16 *)(a0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}

void func_8017F2E0(int a0) {
    int v0 = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    unsigned char *p;
    do { p = *(unsigned char **)(a0 + 0x20); } while (0);
    ((Unkstruct_8011D030 *)a0)->unk1C.s = v0 + 1;
    if (v0 >= 0x1F) {
        KR_AS(s32, guess_FreeSmallObject)();
    } else {
        unsigned short hv = *(unsigned short *)(p + 0x1A) + 0x1E0;
        signed char bv = *(unsigned char *)(p + 0x26) - 3;
        *(unsigned short *)(p + 0x1A) = hv;
        *(unsigned short *)(p + 0x18) = hv;
        *(signed char *)(p + 0x26) = bv;
        *(signed char *)(p + 0x25) = bv;
        *(signed char *)(p + 0x24) = bv;
    }
}

#define SHARED_FN func_8017F344
#include "../shared/ov/cls_4bf603193c38.h"
#undef SHARED_FN

void func_8017F380(s32 a0) {

    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_8018D96C);
    func_80171990((u8 *)a0);
}

void func_8017F3C0(arg0)
void *arg0;
{
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x4000) {
        ((Unkstruct_80126B58 *)arg0)->unk44.s |= 0x20000;
        guess_SpawnObject(0x16, (s32)arg0, 0, -0x80, -0x10, 0, 0, 0);
        guess_PlaySoundUnlessSkipped(0x7BC);
        func_80171990((u8 *)arg0);
    }
}

#define SHARED_FN func_8017F43C
#include "../shared/ov/cls_2c53c4c55e5d.h"
#undef SHARED_FN


#include "../shared/ov/func_8017F49C__76785405.h"

#include "../shared/ov/func_8017F4A4__092cef33.h"




















s32 func_8017F4CC(void)
{

  int new_var;
  ;
  new_var++;
  new_var = (double) 1;
  new_var--;
  return ((u32) (D_80126D54 ^ ((u32) (&D_8018DA14)))) == new_var;
}


    s32 func_8017F4E8(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
        return D_80126B0C;
    }


#include "../shared/ov/func_8017F4F8__fb05278a.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F558(s32 a0) {

    extern s16 D_8018DA60;
    s32 iVar1;
    s32 iVar2;

    iVar1 = *(s32 *)(a0 + 0x4C);
    iVar2 = ((s32 (*)(void))func_8014659C)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = iVar2;
    if (iVar2 != 0) {
        guess_InitModelObject(iVar2, (s32)&D_801D02DC);
        *(u16 *)(iVar2 + 0x10) = 0x800;
        ((Unkstruct_80126B58 *)a0)->unk60.u = 0;
        guess_TransformPosByObjMatrix(iVar1, a0 + 4);
        func_80146DE8((s32 *)a0, 0, 0xFFC00000, 0);
        D_8018DA60 = 0x80;
        D_8018DA5E = 0x80;
        D_8018DA5C = 0x80;
        guess_NextStep((void *)a0);
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            *(u16 *)(iVar2 + 0x2c) = *(u16 *)(iVar2 + 0x2c) | 0x10;
        }
    }
}

void func_8017F624(s32 a0) {

    s32 iVar1;
    s32 iVar2;
    s16 sVar1;

    iVar1 = *(s32 *)(a0 + 0x4c);
    iVar2 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    func_8016325C(a0, 0, 0x20000, 0);
    guess_AddVelocityToPos_2((s32 *)a0);
    if ((CAST_SIGN(s16, a0, 0x60) == 0) && (0 < ((Unkstruct_80126B58 *)a0)->unk28)) {
        u16 uVar1;
        CAST_WIDTH(u16, iVar2, 0x10) = 0;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        ((Unkstruct_80126B58 *)a0)->unk60.u = uVar1 + 1;
    }
    sVar1 = ((Unkstruct_80126B58 *)iVar1)->unk8.i.hi.s;
    if (sVar1 < ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s) {
        u16 uVar1;
        s32 uVar2;
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = sVar1;
        func_8013C9C4(D_8018DA74);
        ((Unkstruct_80126B58 *)a0)->unk60.u = CAST_WIDTH(u16, iVar2, 0x18);
        func_8001C810(iVar2, (s32)&D_801D0934);
        *(s32 **)(iVar2 + 0x80) = &D_8018DA2C;
        CAST_WIDTH(u16, iVar2, 0x2c) = CAST_WIDTH(u16, iVar2, 0x2c) | 0xA0;
        CAST_WIDTH(u32, iVar2, 4) = CAST_WIDTH(u32, iVar2, 4) | 0x50000000;
        uVar1 = ((Unkstruct_80126B58 *)a0)->unk60.u;
        CAST_WIDTH(u16, iVar2, 0x1c) = uVar1;
        *(u16 *)(iVar2 + 0x1a) = uVar1;
        CAST_WIDTH(u16, iVar2, 0x18) = uVar1;
        if (((Unkstruct_80126B58 *)a0)->unk50 == 0) {
            CAST_WIDTH(u16, iVar2, 0x2c) = CAST_WIDTH(u16, iVar2, 0x2c) | 0x10;
            func_801466B4(0x1B, a0, 0, 0, 1);
            func_801466B4(0x1B, a0, 1, 0, 1);
            func_801466B4(0x1B, a0, 2, 0, 1);
            func_801466B4(0x1B, a0, 3, 0, 1);
            uVar2 = 0x81D;
        } else {
            uVar2 = 0xC5E;
        }
        guess_PlaySoundUnlessSkipped(uVar2);
        guess_NextStep((void *)a0);
    } else if (CAST_SIGN(s16, a0, 0x60) != 0) {
        s16 sVar2;
        sVar2 = CAST_WIDTH(u16, iVar2, 0x1c) + 0x100;
        CAST_WIDTH(s16, iVar2, 0x1c) = sVar2;
        *(s16 *)(iVar2 + 0x1a) = sVar2;
        CAST_WIDTH(s16, iVar2, 0x18) = sVar2;
    }
}




void func_8017F7F0(void) {
    extern u16 D_8018DA60;
    s16 sVar1;

    sVar1 = D_8018DA60 + 8;
    D_8018DA60 = sVar1;
    D_8018DA5E = sVar1;
    D_8018DA5C = sVar1;
    if (sVar1 >= 0x101) {
        ((void (*)(void))guess_NextStep)();
    }
}

extern s16 D_8018DA60;

void func_8017F84C(void) {
    extern s16 D_8018DA60;
    s16 sVar1;

    sVar1 = D_8018DA60 - 8;
    D_8018DA60 = sVar1;
    D_8018DA5E = sVar1;
    D_8018DA5C = sVar1;
    if (sVar1 < -0x80) {
        KR_AS(void, guess_ClearObjectAndSubObject)();
    }
}


#include "../shared/ov/func_8017F8A8__c4911ca7.h"

void func_8017F90C(int param_1) {

    s32 iVar1;
    iVar1 = ((s32 (*)(void))func_8014659C)();
    ((Ent_80164930_80164930 *)param_1)->unk20.val = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32, void *))func_8001C810)(iVar1, &D_800DF2E0);
        *(s32 **)(iVar1 + 0x80) = &D_8018DA2C;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u | 0x50000000;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u | 0xb0;
        ((Ent_80164930_80164930 *)param_1)->unk58.step = &D_8018DA88[((Ent_80164930_80164930 *)param_1)->f50.val];
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1C.u = 0;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk18.u = 0;
        ((void (*)(s32))guess_NextStep)(param_1);
    } else {
        ((void (*)(s32))guess_ClearObjectAndSubObject)(param_1);
    }
}



/* func_8017F9BC — per-frame spin + clamp handler (ov_SC03_014, reach x8).
 *
 * Byte-proven shape notes:
 *  - obj->0x1C/0x1A are read u16 / written s16 (this file's house idiom), so
 *    "+= 0x800" is lhu+addiu+sh and the compare re-derives the s16 (sll/sra).
 *  - each clamp needs TWO pseudos: `limN` (s32, the compare operand — it must be
 *    SINGLE-BLOCK so local-alloc TIES the `slt` dest into it, giving the target's
 *    `slt $v1,$v1,$v0`) and `lvN` (s16, the store value — it crosses the branch,
 *    so it is a GLOBAL allocno, global.c never coalesces, and the target's
 *    `addu $aN,$v1,$zero` copy survives).  Sharing one variable per role across
 *    the two blocks makes both global, kills the tie and loses both copies
 *    (regalloc map K8).  `lvN` must be s16: an s32 copy folds away (-2 ins).
 *  - `o` (9 refs / 28 insns, density 9642) out-prioritises lv1 (3 refs / 7,
 *    4285) in global.c's allocno_compare and grabs $a0 first; the target has
 *    $a0 = lv, $a1 = o.  The zero-byte read-modify-write asm below gives lv1 two
 *    extra refs (5 refs / 8 insns -> 12500) so it allocates first and takes $a0,
 *    pushing `o` to $a1.  It emits nothing.  (Byte-identical alternatives:
 *    `register s32 o __asm__("$5");`, or pinning lv1/lv2 to "$4".)
 *    NB gcc-2.7.2 rejects "+r" constraints — use "=r"(x) : "0"(x).
 *  - the 0x10 phantom frame slot is an address-taken pad (cookbook S17/S36#3).
 */

#define SHARED_FN func_8017F9BC
#include "../shared/ov/cls_ac421feceed8.h"
#undef SHARED_FN

#define SHARED_FN func_8017FA80
#include "../shared/ov/cls_80233732c744.h"
#undef SHARED_FN




#define SHARED_FN func_8017FB40
#include "../shared/ov/cls_71b73fe196bb.h"
#undef SHARED_FN


