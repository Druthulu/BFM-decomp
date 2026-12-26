#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_111.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 func_80012A60(s32 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 guess_TestGameFlag(s32);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801B9AE0;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801B9AE0;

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
                    guess_YawToPoint(p, &D_801B9AEC);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801B9AE0+0xC == &D_801B9AEC; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801B9AE0 + 0xC)) < 0x101) {
                    D_801B9AE0 = 0;
                    D_801B9AE2 = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801B9AEC);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801B9AE0 + 0xC)) < 0x101) {
            D_801B9AE0 = 0;
            D_801B9AE2 = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801B95C4, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801B95C6, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801B95C8, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801B95BC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801B95BE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801B95C0, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    func_8012A418();
    D_801B9B10 = 0;
    D_801B954C = 0;
    D_801B95CC = guess_g_PlayerPosX;
    D_801B95CE = guess_g_PlayerPosY;
    D_801B95D0 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_80188260[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80188260[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80188260[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801B95C4;
        s16 *p78C = &D_801B95BC;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801B9B10 = 1;
        D_801B954C = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_111:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_111 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801B956C;
    extern u16 D_80188260;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801B956C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801B9574;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_80188260)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_80188260)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801B95C4) = loc0;
    (*(SV4_8017B368 *)&D_801B95BC) = loc1;
    D_801B9B10 = 1;
    D_801B954C = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_111:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_111 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801B956C;
    extern u16 D_80188260;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801B956C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801B9574;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_80188260)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_80188260)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801B95C4) = loc0;
    (*(SV4_8017B368 *)&D_801B95BC) = loc1;
    D_801B9B10 = 1;
    D_801B954C = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801B95C4).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801B95C4).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801B95C4).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801B95BC).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801B95BC).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801B95BC).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_80188260[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80188260[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80188260[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801B95C4 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801B95BC = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801B9B10 = 1;
    D_801B954C = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801B95C4)->vx;
    guess_g_MainCameraRefPointY = D_801B95C6;
    guess_g_MainCameraRefPointZ = D_801B95C8;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801B95BC)->vx;
    guess_g_MainCameraViewPointY = D_801B95BE;
    guess_g_MainCameraViewPointZ = D_801B95C0;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801B954C = 0;
    D_801B95C4 = (s16) guess_g_StoredRefPointX;
    D_801B95C6 = (s16) guess_g_StoredRefPointY;
    D_801B95C8 = (s16) guess_g_StoredRefPointZ;
    D_801B95BC = (s16) guess_g_StoredViewPointX;
    D_801B95BE = (s16) guess_g_StoredViewPointY;
    D_801B95C0 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    D_801B95DC = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801B95DE = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801B95E0 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801B95E4 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801B95E6 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801B95E8 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801B95DC;
    guess_g_StoredRefPointY = D_801B95DE;
    guess_g_StoredRefPointZ = D_801B95E0;
    guess_g_StoredViewPointX = D_801B95E4;
    guess_g_StoredViewPointY = D_801B95E6;
    guess_g_StoredViewPointZ = D_801B95E8;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801B95C4), src[8..15] -> (*(S8_8017B8E8 *)&D_801B95BC) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_111:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_111 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801B95C4) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801B95BC) = ((S8_8017B8E8 *)src)[1];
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
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801B95CC);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801B95CE);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801B95D0);
    (D_801B95D4[0]) = buf[0];
    (D_801B95D6[0]) = buf[1];
    (D_801B95D8[0]) = buf[2];
    D_801B95C4 = guess_g_StoredRefPointX + buf[0];
    D_801B954C = 0;
    D_801B95C6 = guess_g_StoredRefPointY + buf[1];
    D_801B95C8 = guess_g_StoredRefPointZ + buf[2];
    D_801B95BC = guess_g_StoredViewPointX + buf[0];
    D_801B95BE = guess_g_StoredViewPointY + buf[1];
    D_801B95C0 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801B956C;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801B9574) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801B956C = svec;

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
    D_801B9574 = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801B9574)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801B956C) = svec;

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
    (*(SV4_8017BB34*)&D_801B9574) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801B9594[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801B9594;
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
    D_801B954C = D_801B954C + 1;
    if (D_801B954C >= 0x1F) {
        D_801B9B10 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801B954C = D_801B954C + 1;
    if (0x18 < D_801B954C) {
        guess_BlendToPresetCamera();
        D_801B9B10 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801B9590)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801B954C = D_801B954C + 1;
    if (D_801B954C >= 0x19) {
        if (D_801B9590 != 0) {
            (*D_801B9590)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801B95D4[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801B95D6[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801B95D8[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801B95D4[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801B95D6[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801B95D8[0];
            guess_BlendToPresetCamera();
        }
        D_801B9B10 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_80188300[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"

extern s32 guess_TestGameFlag(s32 arg);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

void func_8017BEBC(void *a0) {

    /* §17 base-pointer cache: the guess_g_PlayerRecord base is read ONCE at +0x1A but the original
       still pinned it in callee-saved $s1 across the first call -- that only happens when
       the base is a pointer LOCAL, not a direct guess_g_PlayerRecord[0x1A] (which folds %lo per use). */
    u8 *p = &guess_g_PlayerRecord;
    s32 t;

    if ((u8)guess_TestGameFlag(D_801885D0[((Unkstruct_801202A0 *)a0)->unk70.s]) != 0 ||
        (((Unkstruct_801202A0 *)a0)->unk70.s == 4 && (u32)guess_GetStoryProgress() < 0xC8)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    t = *(u16 *)(p + 0x1A);
    if (t < 0x12C || t > 0x527) {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_801884A4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x10;
        guess_StartActorSequence((s32)a0, D_8018830C);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)&D_801B95F0 = CAST_SIGN(s16, (s32)a0, 0x88) << 16;
        D_801B95F4 = CAST_SIGN(s16, (s32)a0, 0x8A) << 16;
        D_801B95F8 = CAST_SIGN(s16, (s32)a0, 0x8C) << 16;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_801884D8) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_002_8017CF30.unkAE = -4;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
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
void func_8017C058(s32 a0) {

    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    v1 = -1;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 == v1) {
        s32 t;
        s16 i;
        s32 ret;
        s32 ang;

        guess_StartActorSequence(a0, (void *)&D_80188394);

        t = CAST_SIGN(u16, a0, 0x10A) + 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = t;

        if ((t & 3) != 0) {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                s32 r = rand();
                s32 x;
                s32 y;

                x = CAST_SIGN(s16, a0, 0x88) - 0x200;
                x += (r & 0x7F) << 3;
                D_801B95FC = x << 16;

                y = CAST_SIGN(s16, a0, 0x8C) - 0x200;
                y += (u32)(r & 0x7F00) >> 5;
                D_801B9604 = y << 16;
            } else {
                func_8017C880((s16 *)a0);
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                ((s32 *)&D_801B95FC)[i] = ((s32 *)&D_801B95F0)[i];
            }
        }

        i = 8;
        if (CAST_SIGN(s16, a0, 0x108) >= 0xD) {
            i = 2;
        }

        ret = func_8012BB3C(a0 + 4, (s32)&D_801B95FC,
                            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), i);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;

        ang = -3 - CAST_SIGN(u16, a0, 0x104);
        func_8017C80C(a0, ang, 0x50);

        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 != 0) {
            guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
        }

        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
    } else {
        s16 d = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102;

        if (d != 0) {
            s32 r2 = guess_TurnStepToTarget(a0, d);

            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r2;
        }
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017C25C(s32 a0) {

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
        func_8017C95C(a0);
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 9) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 8;
        }
    }

    m = flags & 0x8000;
    if (m != 0 || (flags & 0x6000) != 0x2000) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 = 0x111;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 5) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 4;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 + 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 = 0;
    }

    v = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v;
    if (v != 0) {
        if ((v & 3) == 0) {
            if (func_8012BC60((void *)(a0 + 4), (void *)&D_801B95FC) < 0x900) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            }
        }
        /* The func_8017C80C call is written in BOTH arms on purpose: gcc-2.7.2's sched1
           interleaves the $a0/$a2 arg setup into each arm's load-delay slots, and only
           then does cross-jumping merge the common tail (it stops at the differing `sh`).
           A single call after the if/else leaves those slots as nops (+2 ins, -1 length)
           and forces the arm pointer into $a0, wrecking the whole block's allocation.
           `ang0`/`ang1` are per-arm locals (§136 L1): one shared local becomes a GLOBAL
           allocno (2 deaths) and loses $a1.  Both must be s32 -- writing the expression
           inline lets convert_to_integer narrow it to UNSIGNED HImode (the u16 operand),
           which emits `ori $a1,$zero,0xfffd` instead of `addiu $a1,$zero,-0x3` + sll/sra. */
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            s32 r = func_8012BB3C(a0 + 4, (s32)&D_801B95FC,
                                  *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 8);
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 ang0;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + r;
            ang0 = -3 - CAST_SIGN(u16, a0, 0x104);
            func_8017C80C(a0, ang0, 0);
        } else {
            s32 q = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 ang1;
            ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u + ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106;
            ang1 = -3 - CAST_SIGN(u16, a0, 0x104);
            func_8017C80C(a0, ang1, 0);
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 != 0) {
            if ((u32)((Unkstruct_801202A0 *)a0)->unk94.s < 0xB) {
                ((Unkstruct_801202A0 *)a0)->unk94.s = ((Unkstruct_801202A0 *)a0)->unk94.s + 1;
            }
            if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 7) == 0) {
                ret = 1;
            }
        }
    } else {
        s16 t;

        func_8012B200((u8 *)a0);
        guess_StartActorSequence(a0, D_8018830C);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14 - (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 << 1);
        if (((s32 (*)(s32))func_8012BD14)(a0) <= 0x23FFF) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102 = 0xA - CAST_SIGN(u16, a0, 0x104);
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102 = 0;
        }
        t = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104;
        if (t != 0) {
            t = t - 4;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = t;
            if (t < 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = 0;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        if (guess_GetPlayerControlScript() != 0) {
            /* §17/idiom-7: 0x801891F4 is INTERIOR to D_801891D8 and has no symbol, but the
               target does NOT build it with its own %hi/%lo -- it derives it from the
               D_80188574 base already in $a2 (`addiu $a1,$a2,-0x1C`).  Caching the base in
               a POINTER LOCAL reproduces that; `(s32)&D_80188574 - 0x1C` folds into a
               second lui/addiu pair and splits the store into lui+sw($at). */
            s32 *tbl = &D_80188574;

            ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
            *tbl = ((Unkstruct_801202A0 *)a0)->unk88.u | (CAST_SIGN(s16, a0, 0x8C) << 16);
            func_80178B70(a0, (s32)tbl - 0x1C);
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
            func_8012B200((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        }
        return;
    }

    if (CAST_WIDTH(u16, a0, 0x5E) != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk62;
        func_8017C80C(a0, -0xF, 0);
        func_8017C880((s16 *)a0);
        CAST_WIDTH(s16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = 0xA;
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
                func_8017C880((s16 *)a0);
                if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B864(a0) - 0x800;
                    ret = 1;
                }
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = spd;
                func_8017C80C(a0, -7 - spd, 0);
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

void func_8017C650(s32 a0) {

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

    if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 7) == 0) {
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
    }
    if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 0xF) == 0) {
        guess_RequestSound(0x828, 0);
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 != -1) {
        if (func_8012E778(a0, 0x8000A8) != 0) {
            return;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    func_8012B200((u8 *)a0);
    guess_StartActorSequence(a0, D_8018830C);

    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102 = 0xA;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, p, 4) |= 0x80000000;

    func_801439C0(((Unkstruct_801202A0 *)a0)->unkCC.val);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
}

void func_8017C7D0(void *a0) {
    D_801885E0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_8017C80C -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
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

#define SHARED_FN func_8017C80C
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

void func_8017C880(s16 *a0) {

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    /* The target frame is 0x28 with only $s0/$s1/$ra saved at 0x18/0x1C/0x20, i.e. 8 bytes
       of locals sit below the register save area and are never touched. The original source
       declared a local it no longer uses; the same fossil is visible in the neighbours
       (func_8017C594 carries 16 such bytes). gcc-2.7.2 still reserves the slot. */
    s32 sp10[2];
    s32 a, b, t, r, off, x, y;

    a = (func_8012B6D4(&aD80126B5C_s, &D_801B95F0) >> 7) & 0x18;
    b = func_8012B6D4(a0 + 2, &D_801B95F0);
    t = a | ((b >> 9) & 7);
    off = D_8018850C[t] << 2;
    r = rand();

    /* The struct reads are plain INDIRECT_REFs, not ARRAY_REFs: an `a0[0x46]` here sets
       MEM_IN_STRUCT_P, which lets gcc-2.7.2's true_dependence() drop the dependence against
       the constant-address store and hoist the second `lh` above `sw D_801B95FC`. */
    x = CAST_SIGN(s16, (s32)a0, 0x88) + *(s16 *)((u8 *)D_8018852C + off) - 0x100;
    x += (r & 0x7F) << 2;
    D_801B95FC = x << 16;

    y = CAST_SIGN(s16, (s32)a0, 0x8C) + *(s16 *)((u8 *)D_8018852E + off) - 0x100;
    y += (unsigned)(r & 0x7F00) >> 6;
    D_801B9604 = y << 16;
}




/* func_8017C95C -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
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


void func_8017C95C(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10_8017C95C m;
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

void func_8017CB70(s32 a0) {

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
        guess_StartActorSequence(a0, D_801883FC);

        sp10[0] = 0;
        sp10[1] = 0xFFF20000;
        sp10[2] = 0x70000;
        guess_SetLocalVelocity(a0, (s32)sp10);

        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x10000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017CC44(s32 a0) {

    s32 v0, v1;
    s32 stack[3];

    func_80178970();

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    v1 = -1;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 != v1) {
        v0 = func_8012CBCC(a0);
        if ((v0 & 0x2000) == 0) {
            return;
        }
    }

    guess_SpawnSmallObject(2, (void*)a0, 0, 0, 0, 0, 0);
    guess_StartActorSequence(a0, (void*)&D_80188394);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u;
    v0 = v0 + 0xB00;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = v0;

    stack[0] = 0;
    stack[1] = 0;
    stack[2] = 0xFFF40000;

    guess_UpdateActorModelMatrix(a0);
    guess_SetLocalVelocity(a0, (s32)stack);

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
}

void func_8017CD14(s32 a0)
{

    if (func_80178970() == 0) return;

    ((void (*)(s32))func_80178D18)(a0);

    guess_SetGameFlag((s32)D_801885D0[((Unkstruct_801202A0 *)a0)->unk70.s], 1);
    ((void (*)(s32))guess_FreeActor)(a0);
}

void func_8017CD6C(s32 a0)
{

    s32 s0 = a0;
    u8 *v1 = &guess_g_PlayerRecord;
    s32 v0;

    if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk100 != 0) {
        goto L_8017D524;
    }

    if (CAST_WIDTH(u16, (u8 *)s0, 0x5E) == 0) {
        goto L_8017D524;
    }

    func_80178B18(s0, (s32)&D_801885B0);
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk100 = 1;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 8;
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

    if (guess_SpawnActor(0x1F8, ((Unkstruct_801202A0 *)s0)->unk70.s, s0) == 0) {
        return;
    }

    func_801439C0(((Unkstruct_801202A0 *)s0)->unkCC.val);
    ((void (*)(s32))guess_FreeActor)(s0);

L_8017D57C:
    if (CAST_WIDTH(u16, (u8 *)s0, 0x5E) == 0) {
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0;

    if (v0 < 0x10) {
        return;
    }

    CAST_WIDTH(u16, (u8 *)s0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
}

#define SHARED_FN func_8017CE64
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN

#define SHARED_FN func_8017CEA4
#include "../shared/ov/cls_5a093fda1ab4.h"
#undef SHARED_FN




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017CEE0(s32 param_1) {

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

    node = func_800D222C(param_1, &D_80188604, 0xFD);
    if (node != 0) {
        *(s32 *)(param_1 + 0x20) = node;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x5D000100;
        ((void (*)(void *))func_8001CF30)((void *)node);
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x200;
        *(s16 *)(param_1 + 0x16) = 0x200;
        *(s16 *)(param_1 + 0x14) = 0x1000;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk28.s = 0x240;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x180;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk10.u = w[1].vx;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk12.u = w[1].vy;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

void func_8017D0A4(u8 *p) {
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

void func_8017D138(void *a0) {
    D_80188624[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017D174(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80188610, 0x18);
    if (r != 0) {
        *(s32 *)(a0 + 0x20) = r;
        CAST_WIDTH(u32, r, 4) = CAST_WIDTH(u32, r, 4) | 0x5C000140;
        func_8001CF30((void *)r);
        ((Unkstruct_800B5BD8 *)r)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk28.s = 0x248;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk2A.u = 0x180;
        *(s16 *)(a0 + 2) = *(s16 *)(a0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}

void func_8017D218(int a0) {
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



/* func_8017D27C — ov_SC02_027_jr_8017AE2C (76 ins)
 * Decls copied VERBATIM from the TU:
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:168  ApplyMatrixSV
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:1698 RotMatrixYXZ
 * D_801B9608..D_801B9630 are NOT declared anywhere in the TU (grepped whole file).
 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017D27C(s32 param_1, s32 param_2)
{

    /* 8-byte short-only vector (SVECTOR); 32-byte MATRIX_L48 (t[] at +0x14) */

    SV4_L_8017D27C vec;                              /* sp+0x10 */
    MTX_L_8017D27C mtx;                              /* sp+0x18 */
    s32 obj = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    s32 prim = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    s32 mode;
    s32 val;
    s32 hi;
    s32 code;
    s32 t;

    if ((s16)param_2 != 0) {
        mode = 0x40000000;
        val = 0x1000;
    } else {
        mode = 0x50000000;
        val = 0x1333;
    }
    code = *(s32 *)(prim + 4) & 0xCFFFFFFF;
    hi = 0x40000000;
    *(s32 *)(prim + 4) = code | (mode | hi);

    if (*(u16 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val) != 0) {
        *(s16 *)(obj + 0x1A) = val;
        *(s16 *)(obj + 0x18) = val;
    }

    t = ((Unkstruct_801202A0 *)param_1)->unkFC.u + 0x80;
    ((Unkstruct_801202A0 *)param_1)->unkFC.u = t;
    vec.vx = t;
    t = ((Unkstruct_801202A0 *)param_1)->unkFE.u + 0x100;
    ((Unkstruct_801202A0 *)param_1)->unkFE.u = t;
    vec.vy = t;
    vec.vz = 0;
    RotMatrixYXZ(&vec, &mtx);

    vec.vy = 0;
    vec.vx = 0;
    vec.vz = 0x100;
    ApplyMatrixSV(&mtx, &vec, &vec);

    D_801B9628 = vec.vx;
    D_801B9618 = vec.vx;
    D_801B9608 = vec.vx;
    D_801B962C = vec.vy;
    D_801B961C = vec.vy;
    D_801B960C = vec.vy;
    D_801B9630 = vec.vz;
    D_801B9620 = vec.vz;
    D_801B9610 = vec.vz;
}



/* func_8017D3AC — ov_SC02_027_jr_8017AE2C (227 ins).  MATCH (match_one, 227/227).
 *
 * RETRY-WAVE RE-VERIFICATION (§136b — the ledgered DIFF describes an OBSOLETE draft).
 * The s8 gate ran 14:53; THIS file was written 15:22, 28 min AFTER it.  The gate never saw it.
 * Four independent checks on the file as it stands:
 *   1. match_one              -> MATCH (227 ins)
 *   2. rtu_match (whole TU)   -> MATCH (227 ins); CC1 clean, the only warning is the TU's
 *                                pre-existing `memcpy' builtin one at TU:1530 (baseline too)
 *   3. FULL RELOCATION RESOLVE (the byte-gate's view, which match_one's mask cannot see):
 *      every R_MIPS_26 / HI16 / LO16 resolved from the D_<addr>/func_<addr> symbol values and
 *      compared word-for-word against the target .s -> 0/227 diffs.  Every jal target, every
 *      %hi/%lo symbol AND addend is right.
 *   4. COLLATERAL: TU compiled with and without the splice; all 53 other functions emit
 *      IDENTICAL words.  The only deltas are .text-relative `j' addends, every one shifted by
 *      exactly 0x38C == this function's size, which the linker resolves identically.
 * No codegen work was needed; the previous agent's tbl/tbl2 split + load-before-store lever
 * (documented below) had already closed it.
 *
 * Declarations reconciled against the WHOLE TU (grepped in one pass, D2):
 *   guess_GetGameVarByte  TU:59/3422   extern s32 guess_GetGameVarByte(s32 arg);     -> `& 0xFF` at the call
 *   func_8001C810  TU:1548      extern void func_8001C810(s32 a0, s32 a1);
 *   func_8001CD50  TU:1564/3518 extern void func_8001CD50(s32, s32);
 *   guess_BuildCircle12Points  TU:1565/3519 extern void guess_BuildCircle12Points(void *, unsigned short);
 *   func_8001D074  TU:124/129/3517 declared VOID -> s32 return taken through a cast (idiom 9)
 *   guess_StartActorSequence  TU:3730      extern void guess_StartActorSequence(s32 a0, void *a1);
 *   D_801152BA     TU:3657      extern u16 D_801152BA;   (the SIGNED uses need an (s16) cast:
 *                               combine folds (s16)(u16 mem) back to a plain `lh`)
 *   D_80115214     TU:3432/3658 extern s16 D_80115214;
 *   D_801B9608     TU:3333      extern s32 D_801B9608;
 * guess_FreeActorDuringSpawn / guess_InitActorModel are absent from the TU; the canonical engine_core.h forms
 * are reused verbatim (DEFINE_func_8012CAE4 @15355 `void guess_FreeActorDuringSpawn(void *a0)`,
 * DEFINE_func_8012C354 @15748 `s32 guess_InitActorModel(s32 a0, s32 a1)`).
 * D_80188654 / D_80188690 / D_801B6048 / every D_801D9E9x-ECx / D_801B96B8 appear nowhere
 * in the TU or engine_core.h (only D_801B9608..EB8 and D_801D9F00..F06 are declared there).
 * D_801B6070 is declared BLOCK-SCOPE here on purpose: the TU's only other declaration
 * (TU:3587, `extern Rec_8017C738 D_801B6070[];`) is itself block-scope inside func_8017C738,
 * so neither is a file-scope decl the other can collide with.
 *
 * THE 0x6C-BYTE TABLE COPY.  9 x 12-byte records = 108 bytes at alignment 2, so
 * gcc-2.7.2's mips.c:expand_block_move takes the align < UNITS_PER_WORD path and emits the
 * runtime `or / andi 3 / beq` alignment probe, an unaligned lwl/lwr loop, an aligned lw/sw
 * loop, and an unaligned 12-byte tail.  The join label after the two loops resets cse, which
 * is why the target RE-COMPUTES 108*D_801152BA for the *(a0+0xD8) store.
 *
 * WHAT CLOSED THE LAST 7 (sched.md §1.7 / §S2 — THE BIRTHING BOOST).  Two independent levers,
 * both required; neither is statement-order:
 *
 *  1. `idx = (s16)D_801152BA;` must be read BEFORE the `*(s16*)(s1+0x10) = 0x400` store.
 *     Store-then-load is a true dependence (both MEMs non-struct: the store's address varies,
 *     the load's is constant, so true_dependence's MEM_IN_STRUCT_P escape does not apply) and
 *     it pins `sh 0x10(s1)` ABOVE the `lh`.  Load-first makes it an ANTI dep, whose cost is
 *     still +1 in 2.7.2 (insn_cost is dep-kind-blind, sched.md [A23]), lifting pri(sh) to 2 so
 *     the store is picked first by the backward scheduler and lands LAST, at index 93.
 *
 *  2. `tbl` and `tbl2` MUST BE TWO SEPARATE LOCALS.  One shared `tbl` gives the D_801B96B8
 *     address pseudo REG_N_SETS==2, which KILLS the birthing boost (birthing_insn_p,
 *     sched.c:2469/2490): the unboosted `la $a0` then floats to the front of the pri-1 group
 *     and lands at index 86, shoving `la $a2,D_801B6070` to 88 (this was the entire 7-insn
 *     residual: 86..92 rotated).  Splitting the two uses makes each pseudo single-set, the
 *     boost raises `la $a0` to its consumer's priority so it sinks to 91, and `la $a2` — whose
 *     pseudo IS genuinely multi-set (expand_block_move increments it in both copy loops, so it
 *     can never be boosted) — falls to the front at 86, exactly as the target has it.
 *     Verified invariant: with a shared `tbl`, ALL 8 legal orderings of the 4 head statements
 *     x 2 store forms (INDIRECT_REF and ARRAY_REF) give the SAME wrong order — proof the
 *     residual was priority/boost-driven, not LUID/statement-order-driven.
 */

void func_8017D3AC(s32 a0) {

    extern u16 D_801152BA;
    extern s16 D_80115214;
    /* 9 x 12-byte records = 0x6C bytes, alignment 2 */
    extern Blk027_8017D3AC D_801B6070;

    u8 *v1;
    s32 s1;
    u8 *p;
    s32 t;
    s16 i;
    Blk027_8017D3AC *dst;
    Blk027_8017D3AC *tbl2;
    s32 idx;
    Blk027_8017D3AC *tbl;
    s32 u;
    s32 w;

    v1 = CAST_SIGN(u8 *, a0, 0xDC);
    if ((guess_GetGameVarByte(v1[0] + 0x3A) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        if (guess_InitActorModel(a0, (s32)D_80188654) == 0) {
            return;
        }
        func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801B6048);
        guess_StartActorSequence(a0, (void *)&D_80188690[(s16)D_801152BA * 16]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x20;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)&D_801B9608;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_011_8017CF54.unkAE = -3;
    }

    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s1 == 0) {
        return;
    }

    p = &D_801B9638;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;
    func_8001CD50(s1, (s32)p);

    D_801B963A = 0x80;
    *p = 0x80;
    D_801B9639 = 0xE0;
    D_801B963D = 0;
    D_801B963C = 0;
    D_801B963E = 0;
    guess_BuildCircle12Points(p, 0x38);

    tbl = D_801B96B8;
    idx = (s16)D_801152BA;
    dst = &tbl[idx];
    *(s16 *)(s1 + 0x10) = 0x400;
    *(s16 *)(s1 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t;
    *(s16 *)(s1 + 0xA) = t;
    *(s16 *)(s1 + 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(s32 *)(s1 + 0x4) |= 0x50000000;

    D_801B9636 = 0xFF;
    D_801B9644 = 0xFF;
    D_801B9626 = 0xFF;
    D_801B9624 = 0xFF;
    D_801B9616 = 0xFF;
    D_801B9614 = 0xFF;
    D_801B9635 = 0x80;
    D_801B9625 = 0x80;
    D_801B9615 = 0x80;

    *dst = D_801B6070;

    i = 5;
    tbl2 = D_801B96B8;
    ((Unkstruct_801202A0 *)a0)->unkD8.val = (s32)&tbl2[(s16)D_801152BA];

    while (i < 0x28) {
        if ((guess_GetGameVarByte(i + 0x3B) & 0xFF) != 0) {
            break;
        }
        i++;
    }
    if (i != 0x28) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    }

    w = D_801152BA + 1;
    u = CAST_SIGN(u16, a0, 0x2) + 1;
    D_80115214 = 0;
    D_801152BA = w;
    ((Unkstruct_801202A0 *)a0)->unk2.s = u;
}



/* Declarations copied VERBATIM from the TU (ov_SC02_027_jr_8017AE2C.c):
 *   guess_GetGameVarByte  TU:59
 *   currentLocationId TU:349
 *   D_80126B5C     TU:361  (scalar u8 -> pass (s32)&D_80126B5C)
 *   guess_g_ObjectTable     TU:385
 *   func_80013328  TU:520
 *   guess_g_FrameCounter     TU:615
 *   rand           TU:957/1092/3543
 *   guess_g_PlayerPosY     TU:1793/2740/3068
 *   func_801746A4  TU:2397
 *   func_80178B18  TU:2539/3653
 *   func_8017D27C  TU:3465/3542 (void return)
 *   D_80115214     TU:3547
 * func_8012BD14 / D_80188688 / D_801886EC appear nowhere in the TU; the
 * canonical engine_core.h form of func_8012BD14 is `void func_8012BD14(s32)`
 * (DEFINE_func_8012BD14), so it is declared void and the s32 return is taken
 * through a cast at the call site (idiom 9). */
extern s32 func_80013328(s32 a0, s32 a1);

void func_8017D738(s32 a0) {

    extern u8 D_80126B5C;
    extern s16 D_80115214;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 s0 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    s16 found;
    s32 lvl;
    s16 i;
    s16 j;
    s32 rand_val;

    if ((guess_g_FrameCounter & 0xF) == 0) {
        u8 *p;
        u8 *end;
        for (p = guess_g_ObjectTable, end = p + 0x6480; p < end; p += 0x10C) {
            if (*(u16 *)p == 0x128) {
                found = ((s32)p == a0);
                break;
            }
        }
        lvl = func_80013328(a0 + 4, (s32)&D_80126B5C);
        if (lvl < 0x800) {
            lvl = 0x44 - ((lvl >> 5) & 0x38);
        } else {
            lvl = 4;
        }
        if (found != 0 || D_80115214 < lvl) {
            D_80115214 = lvl;
        }
    }

    *(u16 *)(s0 + 0x12) += 0x20;
    rand_val = rand();
    func_8017D27C(a0, rand_val & 0xF);

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u != 0) {
        for (i = 0; (u16)i < 8; i++) {
            if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == D_80188688[i]) {
                func_801746A4();
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        return;
    }

    j = 5;
    do {
        if ((guess_GetGameVarByte(j + 0x3B) & 0xFF) != 0) {
            break;
        }
        j++;
    } while (j < 0x28);

    if (j != 0x28) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    } else if (((s32 (*)(s32))func_8012BD14)(a0) < 0x2A40) {
        if (currentLocationId == 0x3028) {
            if ((u16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - guess_g_PlayerPosY + 4) < 4) {
                CAST_SIGN(u16, a0, 0x106) += 1;
            }
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 < 2) {
                return;
            }
        }
        func_80178B18(a0, (s32)D_801886EC);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0xA;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 = 0;
    }
}

extern void func_800D23D0(void *a0);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are D_801B987C/108/10C, with $s0 = D_801B987C - 0x14. */

void func_8017D9B0(s32 a0) {

    s32 v0;
    u8 *p;
    s16 sp[8];

    v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (v0 == 0) {
        return;
    }

    p = &D_801B9678;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v0;
    func_8001CD50(v0, (s32)p);

    D_801B9679 = 0xFF;
    D_801B967A = 0xFF;
    *p = 0xFF;
    D_801B967E = 8;
    D_801B967C = 8;
    D_801B967D = 0x18;
    guess_BuildCircle12Points(p, 0x100);

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 5);

    D_801B987C[0] = sp[0];
    D_801B987C[1] = sp[1];
    D_801B987C[2] = sp[2];
    func_800D23D0(&sp[4]);
    RotMatrixYXZ(&sp[4], &D_801B987C[-5]);

    ((Unkstruct_800B5BD8 *)v0)->unk34.s = (s32)&D_801B987C[-5];
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk4.s |= 0x50000000;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

void func_8017DAF8(s32 a0) {
    extern Rec_8017C738_8017DAF8 D_801B6070[];

    Rec_8017C738_8017DAF8 *q = D_801B6070;
    Rec_8017C738_8017DAF8 *p = *(Rec_8017C738_8017DAF8 **)(a0 + 0xD8);
    u8 *v1 = *(u8 **)(a0 + 0xDC);
    s32 s1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s32 s4 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    s16 val;
    s32 t;
    s16 i;

    if (v1[1] != 0) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 = func_80128CFC(*(u16 *)(v1 + 2));
        }
    }

    val = *(u16 *)(s1 + 0x1A) + 0x80;
    *(s16 *)(s1 + 0x1A) = val;
    *(s16 *)(s1 + 0x18) = val;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t != -1) {
        func_8017D27C(a0, 0);
        for (i = 0; i < 9; ) {
            p->f0 += (s16)q->f0 >> 1;
            if (i != 0) {
                p->f2 += (q->f2 + 0x30) >> 1;
                p->f4 += (s16)q->f4 >> 1;
                p->f6 += 0x40;
                p->f8 += 0x80;
                p->fA += 0x100;
            }
            i++;
            q++;
            p++;
        }
    } else {
        *(s16 *)s4 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }
}

#define SHARED_FN func_8017DC78
#include "../shared/ov/cls_a15f55251d04.h"
#undef SHARED_FN

#define SHARED_FN func_8017DCB4
#include "../shared/ov/cls_c080143662be.h"
#undef SHARED_FN

void func_8017DD00(void *a0) {

    extern u16 D_801152BA;
    extern s16 D_80115214;
    void *v1;
    void *s2;
    void *s1;
    u16 arg;
    s16 v0_s16;
    u16 tmp;
    s32 v0;
    s32 rand_val;
    s32 pads[4];  /* Force stack frame to 0x30 bytes */

    v1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.p;
    s2 = CAST_SIGN(void *, a0, 0xCC);
    s1 = CAST_SIGN(void *, a0, 0xD0);

    if (*(u8 *)(v1 + 1) != 0) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 == 0) {
            arg = *(u16 *)(v1 + 2);
            v0_s16 = func_80128CFC(arg);
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 = v0_s16;
        }
    }

    tmp = *(u16 *)((s32)s1 + 0x1A) + 0x20;
    *(u16 *)((s32)s1 + 0x1A) = tmp;
    *(u16 *)((s32)s1 + 0x18) = tmp;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 != -1) {
        rand_val = rand();
        func_8017D27C((s32)a0, rand_val & 1);
    } else {
        D_80115214 = 4;
        D_801152BA -= 1;
        guess_RequestSound(0x62E, 0);
        *(u16 *)s2 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
    }
}

#define SHARED_FN func_8017DDF4
#include "../shared/ov/cls_0dc7d970a3a5.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_800D23D0(void *a0);

void func_8017DE74(s32 a0) {
    s32 v0;
    s32 *s0_ptr;
    u16 sp[8];

    s0_ptr = CAST_SIGN(s32 *, a0, 0xDC);
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }

    guess_InitModelObject(v0, s0_ptr[1]);
    guess_StartActorSequence(a0, (void *)s0_ptr[2]);

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk58.s = 0;

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    func_800D20C0(&sp[0], &sp[4], 0);
    func_800D23D0(&sp[4]);

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = sp[5] + 0x800;
    CAST_SIGN(u16, a0, 0x2) += 1;
}

void func_8017DF28(s32 a0) {
    s32 ptr1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s32 ptr2 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    s16 val = ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u - 0xC0;

    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u = val;
    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk18.s = val;

    if (val < 0) {
        ((Unkstruct_800B5BD8 *)ptr1)->head.unk0.s = 0;
        func_80178B18(a0, *(s32 *)(ptr2 + 0xC));
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    }
}

#define SHARED_FN func_8017DF94
#include "../shared/ov/cls_6f36e2136074.h"
#undef SHARED_FN

#define SHARED_FN func_8017E020
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN




void func_8017E040(s32 a0) {
    s32 rand_val = rand();

    func_8017D27C(a0, rand_val & 0xF);
    if (((s32 (*)(s32))func_80178970)(a0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)(a0);
    ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017E094
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

#define SHARED_FN func_8017E0D0
#include "../shared/ov/cls_f3e1a9c78e18.h"
#undef SHARED_FN

#define SHARED_FN func_8017E10C
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

void func_8017E15C(int param_1)
{
    int iVar1;

    iVar1 = ((Unkstruct_8011D030 *)param_1)->unk1C.s;
    ((Unkstruct_8011D030 *)param_1)->unk1C.s = iVar1 + 1;
    if (iVar1 < 0xc) {
        *(unsigned short *)(param_1 + 0x12) = *(unsigned short *)(param_1 + 0x12) + 0xe0;
    } else {
        ((Unkstruct_8011D030 *)param_1)->unk1C.s = 0;
        *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
    }
    func_8017E3F0(param_1);
    return;
}



/* Entity record touched by func_8017E1B8 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

void func_8017E1B8(Ent_8017BFE0_8017E1B8 *param_1)
{
    s32 t;

    t = param_1->unk1C.s;
    param_1->unk1C.s = t + 1;
    if (t < 0x20) {
        param_1->unk24.w.unk2A.u = param_1->unk24.w.unk2A.u - 0x10;
    } else {
        if (param_1->unk30.val.s == 0) {
            guess_PlaySoundUnlessSkipped(param_1->unk2C.i.lo.u);
        }
        param_1->unk1C.s = 0;
        param_1->unk2.u = param_1->unk2.u + 1;
    }
    ((void (*)(Ent_8017BFE0_8017E1B8 *))func_8017E3F0)(param_1);
}




/* func_8017E23C — entity tick with a two-mode "hit/shake" arm.
 *   +0x1C s32  frame counter (lw / sw), signed compare against 0x20
 *   +0x34 ptr  sub-object read up-front (lives in $s0 across the jals)
 *   +0x30 s32  mode flag (0 = direct sub-object, else the +0x20 sub-sub-object)
 *   +0x02 u16  state word bumped in the timeout arm
 *
 * §71 sibling-first: func_8017C69C in this same TU is the identical shape —
 * counter @0x1C, sub-object @0x34, the 0x60/0x62/0x64 halfword triple and the
 * `do { guess_SpawnSmallObject(0x1B, obj, ...); } while (++i < 3);` s16 loop.
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017E23C(void *a0)
{
    void *obj;
    s32 t;
    s32 r;
    s16 i;
    u16 v;
    u16 w;
    u16 d;

    t = *(s32 *)((s32)a0 + 0x1C);
    obj = *(void **)((s32)a0 + 0x34);
    *(s32 *)((s32)a0 + 0x1C) = t + 1;
    if (t < 0x20) {
        if (*(s32 *)((s32)a0 + 0x30) == 0) {
            v = CAST_WIDTH(u16, (s32)obj, 0x64) - 0x80;
            w = ((Unkstruct_801202A0 *)obj)->unk5C.h.unk62 + 0x100;
            CAST_WIDTH(s16, (s32)obj, 0x64) = v;
            ((Unkstruct_801202A0 *)obj)->unk5C.h.unk60.s = v;
            ((Unkstruct_801202A0 *)obj)->unk5C.h.unk62 = w;
        } else {
            r = ((Unkstruct_801202A0 *)obj)->unk20.val;
            ((RenderHead *)r)->unk2C.u |= 0x10;
            r = ((Unkstruct_801202A0 *)obj)->unk20.val;
            d = CAST_WIDTH(u16, r, 0x1C) - 0x80;
            CAST_WIDTH(s16, r, 0x1C) = d;
            ((RenderHead *)r)->unk18.w.unk18.u = d;
            r = ((Unkstruct_801202A0 *)obj)->unk20.val;
            ((RenderHead *)r)->unk18.w.unk1A.u += 0x100;
        }
        i = 0;
        do {
            guess_SpawnSmallObject(0x1B, obj, 0, 0, 0, 0, 0);
            i++;
        } while (i < 3);
    } else {
        if (*(s32 *)((s32)a0 + 0x30) == 0) {
            func_8014708C(obj);
            func_801472C8((Unkstruct_80126B58 *)obj);
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)obj)->unk20.val + 0x4) |= 0x80000000;
        }
        *(s32 *)((s32)a0 + 0x1C) = 0;
        *(s16 *)((s32)a0 + 2) = *(u16 *)((s32)a0 + 2) + 1;
    }
    ((void (*)(void *))func_8017E3F0)(a0);
}

void func_8017E3A4(int param_1)
{
    unsigned short uVar1;
    uVar1 = *(unsigned short *)(param_1 + 0x12) - 0x100;
    *(unsigned short *)(param_1 + 0x12) = uVar1;
    if ((short)uVar1 > 0) {
        func_8017E3F0(param_1);
    } else {
        ((void (*)(int))guess_FreeSmallObject)(param_1);
    }
}




/* func_8017E3F0 — 4-point primitive sweep driven by the 44-byte curve table
 * D_80188768.  Builds a rotation matrix from the entity's angle @0x12, then a
 * translation from the sub-object @0x34, then walks the table three times
 * (10 x stride-4, 20 x stride-2, 20 x stride-2 guarded by the s16 @0x2A).
 */



           /* 0x34 */

            /* 0x20 */

extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);

void func_8017E3F0(int param_1)
{

    SVec8_8017C218_8017E3F0 rot;
    s32   pad0[2];
    Prim_8017C218_8017E3F0  prim;
    s32   pad1[1];
    Mtx_8017C218_8017E3F0   mtx;
    s32   pad2[8];
    s32   obj;
    u8   *p;
    s16   i;
    s32   c;

    obj = ((Unkstruct_8011D030 *)param_1)->unk34.val;
    rot.vx = rot.vy = rot.vz = ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.u;
    func_80017DC4(&rot, &mtx);

    prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[1].vy = prim.unk0.v1.unk0.v1.unk0[1].vz = 0;
    prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[2].vy = prim.unk0.v1.unk0.v1.unk0[3].vy = 0;
    prim.unk20.v2.unk0.v1.unk0[1].r = prim.unk20.v2.unk0.v1.unk0[1].g = prim.unk20.v2.unk0.v1.unk0[1].b = 0;

    c = ((s32)(s16)((Unkstruct_8011D030 *)param_1)->unk10.i.hi.u >> 5) + 0x20;
    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b =
    prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[2].g = prim.unk20.v2.unk0.v1.unk0[2].b =
    prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].g = prim.unk20.v2.unk0.v1.unk0[3].b = c;
    if (guess_g_FrameCounter & 1) {
        prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].r >> 1;
    }

    prim.flags.s = 0x50000000;
    rot.vx = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u;
    rot.vy = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u - 8;
    rot.vz = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;
    func_80017E68(&rot, &mtx);

    p = D_80188768;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[0].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 10);

    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b = 0;
    p = D_80188768;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz << 1;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 0x14);

    if (((Unkstruct_8011D030 *)param_1)->unk24.w.unk2A.s != 0) {
        p = D_80188768;
        i = 0;
        do {
            prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
            prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[1].vy = CAST_SIGN(u16, param_1, 0x2A);
            guess_AddPolyG4(&prim, &mtx);
            i++;
        } while (i < 0x14);
    }
}

#define SHARED_FN func_8017E6FC
#include "../shared/ov/cls_1c8fe45a2013.h"
#undef SHARED_FN

#define SHARED_FN func_8017E738
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN



/* func_8017E778 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8017E3F0)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8017E3F0's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

void func_8017E778(void *a0) {
    s32 t;
    s32 p;

    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    p = ((Unkstruct_8011D030 *)a0)->unk34.val;
    if (t < 0xC) {
        ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u += 0xE0;
    } else {
        ((Unkstruct_80126B58 *)p)->unk64.s = 0;
        ((Unkstruct_80126B58 *)p)->unk60.s = 0;
        ((Unkstruct_80126B58 *)p)->unk62.s = 0x3000;
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.u += 1;
    }
    ((void (*)(void *))func_8017E3F0)(a0);
}



/* func_8017E7E8 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

void func_8017E7E8(void *a0)
{
    s32 t;
    s32 *sub;

    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    sub = *(s32 **)((s32)a0 + 0x34);
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0x20) {
        ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u = ((Unkstruct_8011D030 *)a0)->unk24.w.unk2A.u - 0x10;
    } else {
        guess_PlaySoundUnlessSkipped(((Unkstruct_8011D030 *)a0)->unk2C.i.lo.u);
        guess_ClearHideRequest221(sub);
        func_801472B4(sub);
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.u = ((Unkstruct_8011D030 *)a0)->unk2.u + 1;
    }
    ((void (*)(void *))func_8017E3F0)(a0);
}



extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017E874(void *a0)
{
    void *obj;
    s32 t;
    s16 i;
    u16 v;
    u16 w;

    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    obj = ((Unkstruct_8011D030 *)a0)->unk34.val;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0x20) {
        v = ((Unkstruct_80126B58 *)obj)->unk64.u + 0x80;
        w = ((Unkstruct_80126B58 *)obj)->unk62.u - 0x100;
        ((Unkstruct_80126B58 *)obj)->unk64.u = v;
        ((Unkstruct_80126B58 *)obj)->unk60.s = v;
        ((Unkstruct_80126B58 *)obj)->unk62.u = w;
        i = 0;
        do {
            guess_SpawnSmallObject(0x1B, obj, 0, 0, 0, 1, 0);
            i++;
        } while (i < 3);
    } else {
        ((Unkstruct_8011D030 *)a0)->unk1C.s = 0;
        ((Unkstruct_8011D030 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 2) + 1;
    }
    ((void (*)(void *))func_8017E3F0)(a0);
}

void func_8017E948(void *a0)
{
    void *obj;
    s16 v;
    v = ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u - 0x100;
    obj = ((Unkstruct_8011D030 *)a0)->unk34.val;
    ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u = v;
    if (v > 0) {
        ((void (*)(void *))func_8017E3F0)(a0);
    } else {
        ((Unkstruct_80126B58 *)obj)->unk64.s = 0x1000;
        ((Unkstruct_80126B58 *)obj)->unk62.s = 0x1000;
        ((Unkstruct_80126B58 *)obj)->unk60.s = 0x1000;
        KR_AS(s32, guess_FreeSmallObject)();
    }
}

void func_8017E99C(void *a0) {
    D_801887BC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_8017E9D8 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
 * MATCH (45 ins), match_one + rtu_match. Four levers, in the order they were found:
 *
 * 1. §71 sibling-first — same entity shape as func_8017C610 / func_8017C69C in this
 *    TU: sub-object pointer @0x34 read BEFORE the call (it lives in $s1 across the
 *    jal), state word @0x2 bumped last. §3-T4: `beqz $v1,else` => `if (p->f2C) {..}`.
 *    ONE rand() feeds three fields; the raw low 6 bits use a bare `andi` (no extend)
 *    while the >>12 / >>6 uses share one `sll $x,16` — that shared sign-extend is
 *    what forces `r` to be a `short` local rather than an int.
 *
 * 2. §5a CROSS-JUMP — both arms end in `sh ?,0xA($s0)`; gcc tail-merged them (23 off).
 *    They only stay separate because the loaded halfword lands in a DIFFERENT hard
 *    reg per arm, which needs (a) the load to be its own statement at the TOP of each
 *    arm and (b) a SEPARATE temp per arm (t / t2) — one shared temp is one pseudo,
 *    gets one register in both arms, and re-merges. 23 -> 10 -> 6.
 *
 * 3. +0x16 is SIGNED: the target materialises -0x20 as `addiu $v0,$zero,-0x20`, not
 *    `ori 0xffe0`, so that store must go through an s16.
 *
 * 4. §49 BIRTHING BOOST (the last 6 -> 2 -> 0). Residual was two ALU insns swapped
 *    with identical registers; source statement order does NOT flip it, because
 *    sched1's `adjust_priority`/`birthing_insn_p` hands every SET(REG,..) whose dest
 *    has REG_N_SETS==1 a 0x7f000001 priority, so it sinks to just before its consumer
 *    and fixes the .greg LUID order that sched2's tie-break then reads.
 *    THE DIAL: give the offending insn's dest a SECOND set so it loses the boost —
 *    here one `u16 d` reused by both tail statements. It must be a THIRD temp, not
 *    `c` itself: writing `c = c + 1;` also un-boosts c's LOAD, which then starves to
 *    the front of the block and swaps the two `lhu`s instead. Boost the loads, starve
 *    the arithmetic. */

void func_8017E9D8(void *a0)
{
    s32 p;
    s32 obj;
    short r;
    u16 t;
    u16 t2;
    u16 e;
    u16 c;
    u16 d;

    p = (s32)a0;
    obj = ((Unkstruct_8011D030 *)p)->unk34.val;
    r = rand();
    ((Unkstruct_8011D030 *)p)->unk4.i.hi.u = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u + ((r & 0x3F) - 0x20);
    if (((Unkstruct_8011D030 *)p)->unk2C.val.s != 0) {
        t = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u;
        ((Unkstruct_8011D030 *)p)->unk14.i.hi.s = 0x20;
        ((Unkstruct_8011D030 *)p)->unk8.i.hi.u = t - 0x140;
    } else {
        t2 = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u;
        ((Unkstruct_8011D030 *)p)->unk14.i.hi.s = -0x20;
        ((Unkstruct_8011D030 *)p)->unk8.i.hi.u = t2;
    }
    e = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;
    c = ((Unkstruct_8011D030 *)p)->unk2.u;
    ((Unkstruct_8011D030 *)p)->unk30.val.s = (r >> 12) & 3;
    d = ((r >> 6) & 0x3F) - 0x20;
    ((Unkstruct_8011D030 *)p)->unkC.i.hi.u = e + d;
    d = c + 1;
    ((Unkstruct_8011D030 *)p)->unk2.u = d;
}

void func_8017EA8C(void *a0)
{
    s32 t;
    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0xA) {
        ((void (*)(void))guess_AddVelocityToPos_4)();
        func_8017EAE8(a0);
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}




void func_8017EAE8(void *a0)
{
    extern void aFunc80016A5C(void *arg0, void *arg1) __asm__("func_80016A5C");
    Src_80016A7C prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x20 request (never touched) */
    Mtx8_8017C910_8017EAE8 mtx;
    s32 p;

    p = (s32)a0;
    if (((Unkstruct_8011D030 *)p)->unk2C.val.s != 0) {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_8011D030 *)p)->unk8.i.hi.u - 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = ((Unkstruct_8011D030 *)p)->unk8.i.hi.u + 0x20;
    } else {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_8011D030 *)p)->unk8.i.hi.u + 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = ((Unkstruct_8011D030 *)p)->unk8.i.hi.u - 0x20;
    }
    prim.unk0.v0.unk0.v0.v[0].vx = ((Unkstruct_8011D030 *)p)->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[0].vz = ((Unkstruct_8011D030 *)p)->unkC.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vx = ((Unkstruct_8011D030 *)p)->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vz = ((Unkstruct_8011D030 *)p)->unkC.i.hi.u;
    prim.unk10.v0.unk10.v1.unk2 = 0;
    prim.unk10.v0.unk10.v1.unk1 = 0;
    prim.unk10.v0.unk10.v1.unk0 = 0;
    switch (((Unkstruct_8011D030 *)p)->unk30.val.u) {
    case 0:
        prim.unk14.v0.unk14.v1.unk0 = 0xFF;
        prim.unk14.v0.unk14.v1.unk2 = 0;
        prim.unk14.v0.unk14.v1.unk1 = 0;
        break;
    case 1:
        prim.unk14.v0.unk14.v1.unk1 = 0xFF;
        prim.unk14.v0.unk14.v1.unk2 = 0;
        prim.unk14.v0.unk14.v1.unk0 = 0;
        break;
    case 2:
        prim.unk14.v0.unk14.v1.unk2 = 0xFF;
        prim.unk14.v0.unk14.v1.unk1 = 0;
        prim.unk14.v0.unk14.v1.unk0 = 0;
        break;
    case 3:
        prim.unk14.v0.unk14.v1.unk2 = 0xFF;
        prim.unk14.v0.unk14.v1.unk1 = 0xFF;
        prim.unk14.v0.unk14.v1.unk0 = 0xFF;
        break;
    }
    mtx = D_800AE620;
    prim.attr.s = 0x50000000;
    aFunc80016A5C(&prim, &mtx);
}


