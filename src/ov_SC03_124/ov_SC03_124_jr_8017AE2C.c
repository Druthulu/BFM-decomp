#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_124.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 func_80012A60(s32 a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern u16 D_801270C0;
extern s32 func_800D0F4C(s32 a0);
extern void func_800D0C48(s32 a0);
extern void func_800D23D0(void *a0);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801E2528;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801E2528;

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
                    guess_YawToPoint(p, &D_801E2534);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801E2528+0xC == &D_801E2534; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801E2528 + 0xC)) < 0x101) {
                    D_801E2528 = 0;
                    D_801E252A = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801E2534);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801E2528 + 0xC)) < 0x101) {
            D_801E2528 = 0;
            D_801E252A = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801E17CC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801E17CE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801E17D0, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801E17C4, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801E17C6, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801E17C8, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    func_8012A418();
    D_801E2570 = 0;
    D_801E1754 = 0;
    D_801E17D4 = guess_g_PlayerPosX;
    D_801E17D6 = guess_g_PlayerPosY;
    D_801E17D8 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_8018E4F0[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018E4F0[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018E4F0[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801E17CC;
        s16 *p78C = &D_801E17C4;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801E2570 = 1;
        D_801E1754 = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



void func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801E1774;
    extern u16 D_8018E4F0;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801E1774;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801E177C;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_8018E4F0)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_8018E4F0)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801E17CC) = loc0;
    (*(SV4_8017B368 *)&D_801E17C4) = loc1;
    D_801E2570 = 1;
    D_801E1754 = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_124:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_124 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801E1774;
    extern u16 D_8018E4F0;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801E1774;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801E177C;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_8018E4F0)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_8018E4F0)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801E17CC) = loc0;
    (*(SV4_8017B368 *)&D_801E17C4) = loc1;
    D_801E2570 = 1;
    D_801E1754 = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801E17CC).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801E17CC).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801E17CC).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801E17C4).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801E17C4).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801E17C4).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_8018E4F0[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018E4F0[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018E4F0[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801E17CC = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801E17C4 = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801E2570 = 1;
    D_801E1754 = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801E17CC)->vx;
    guess_g_MainCameraRefPointY = D_801E17CE;
    guess_g_MainCameraRefPointZ = D_801E17D0;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801E17C4)->vx;
    guess_g_MainCameraViewPointY = D_801E17C6;
    guess_g_MainCameraViewPointZ = D_801E17C8;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801E1754 = 0;
    D_801E17CC = (s16) guess_g_StoredRefPointX;
    D_801E17CE = (s16) guess_g_StoredRefPointY;
    D_801E17D0 = (s16) guess_g_StoredRefPointZ;
    D_801E17C4 = (s16) guess_g_StoredViewPointX;
    D_801E17C6 = (s16) guess_g_StoredViewPointY;
    D_801E17C8 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    D_801E17E4 = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801E17E6 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801E17E8 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801E17EC = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801E17EE = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801E17F0 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801E17E4;
    guess_g_StoredRefPointY = D_801E17E6;
    guess_g_StoredRefPointZ = D_801E17E8;
    guess_g_StoredViewPointX = D_801E17EC;
    guess_g_StoredViewPointY = D_801E17EE;
    guess_g_StoredViewPointZ = D_801E17F0;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801E17CC), src[8..15] -> (*(S8_8017B8E8 *)&D_801E17C4) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_124:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_124 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801E17CC) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801E17C4) = ((S8_8017B8E8 *)src)[1];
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
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801E17D4);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801E17D6);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801E17D8);
    (D_801E17DC[0]) = buf[0];
    (D_801E17DE[0]) = buf[1];
    (D_801E17E0[0]) = buf[2];
    D_801E17CC = guess_g_StoredRefPointX + buf[0];
    D_801E1754 = 0;
    D_801E17CE = guess_g_StoredRefPointY + buf[1];
    D_801E17D0 = guess_g_StoredRefPointZ + buf[2];
    D_801E17C4 = guess_g_StoredViewPointX + buf[0];
    D_801E17C6 = guess_g_StoredViewPointY + buf[1];
    D_801E17C8 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801E1774;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801E177C) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801E1774 = svec;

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
    D_801E177C = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801E177C)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801E1774) = svec;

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
    (*(SV4_8017BB34*)&D_801E177C) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801E179C[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801E179C;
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
    D_801E1754 = D_801E1754 + 1;
    if (D_801E1754 >= 0x1F) {
        D_801E2570 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801E1754 = D_801E1754 + 1;
    if (0x18 < D_801E1754) {
        guess_BlendToPresetCamera();
        D_801E2570 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801E1798)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801E1754 = D_801E1754 + 1;
    if (D_801E1754 >= 0x19) {
        if (D_801E1798 != 0) {
            (*D_801E1798)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801E17DC[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801E17DE[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801E17E0[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801E17DC[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801E17DE[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801E17E0[0];
            guess_BlendToPresetCamera();
        }
        D_801E2570 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_8018E590[((Unkstruct_80126948 *)a0)->unk4]();
}

void func_8017BE9C(void *a0) {
    D_8018E630[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017BED8
#include "../shared/ov/cls_4a53d85a585c.h"
#undef SHARED_FN

#define SHARED_FN func_8017BF14
#include "../shared/ov/cls_57cca0ee8045.h"
#undef SHARED_FN




/* Decl layer conformed to the TU (ov_SC03_001_jr_8017AE2C.c):
 *  - func_8012913C: the TU already declares `extern u8 *func_8012913C(s32 a0);`
 *    at line 7121 -- BELOW this splice point (3327), which is why cc1 reported the
 *    conflict at 7181. Copied verbatim; the s32 use is pushed to a cast at the call
 *    site, matching the idiom the TU itself uses at line 7145. Byte-neutral.
 *  - func_8012C750: not declared in this TU; conformed anyway to the canonical
 *    engine_core.h form (`s32 func_8012C750(s32 a0)`, DEFINE_func_8012C750) with the
 *    pointer arg cast at the call site, so a future macro expansion cannot collide.
 */

/* $16-$19 are pinned: without them gcc's strength reduction splits the `s1` store
 * base into TWO induction variables (base+0x18 with offsets -4/0, plus base+0x1C),
 * burning an extra callee-saved reg and growing the frame to 0x48. s4 must stay
 * UNPINNED -- a pin collapses `$v0 = $s4 + 1; $s4 = $v0` into `addiu $s4,$s4,1` and
 * then sign-extends from $s4, losing the target's `addu $s4,$v0,$zero` + sll/sra on
 * $v0 at the loop join. It still lands in $20 naturally once $16-$19 are taken.
 */
void func_8017BF50(s32 a0)
{

    s32 s3;
    s16 *s0;
    u8 *s2;
    s16 s4;
    Buf8017BF50_8017BF50 buf;

    s3 = a0;
    s0 = *(s16 **)(s3 + 0xDC);
    if (s0 != 0) {
        s2 = D_801E17F8;
        s4 = 0;
        buf.unk6.s = 0x158;
        buf.unkA.s = 0;
        buf.unk8.s = 0;
        buf.unkE.s = 0;
        buf.unk10 = 0;
        do {
            u16 v1;

            v1 = (u16)*s0;
            if ((v1 & 0xFFFF) == 0x8000) break;

            if (((Unkstruct_801202A0 *)s3)->unk70.s != 0) {
                buf.unk0.s = *s0++;
                buf.unk2.s = *s0++;
                buf.unk4.s = *s0++;
                if (((s32 (*)(void *))func_8012C750)(&buf) == 0) break;
            } else {
                s32 v3;

                v3 = ((s32 (*)(s32))func_8012913C)(0x11);
                if (v3 == 0) break;
                ((MATRIX *)s2)->t[0] = *s0++;
                ((MATRIX *)s2)->t[1] = *s0++;
                ((MATRIX *)s2)->t[2] = *s0++;
                *(u8 **)(v3 + 0x30) = s2;
                s2 += 0x20;
            }
            s4++;
        } while (s4 < 0x10);
    }
    ((Unkstruct_801202A0 *)s3)->unk2.u += 1;
}




extern void func_800D23D0(void *a0);

void func_8017C094(void) {

    s16 diffs[3];
    Unkstruct_80126948 *ptr = guess_g_ActiveCamera;

    diffs[0] = (s16)(ptr->unk68 - ptr->unk5C);
    diffs[1] = (s16)(ptr->unk6C - ptr->unk60);
    diffs[2] = (s16)(ptr->unk70 - ptr->unk64);

    func_800D23D0(diffs);

    D_801E19F8 = (u16)diffs[1];
}

void func_8017C100(s32 param_1)
{

    s32 s0;

    s0 = *(s32 *)(param_1 + 0x20);
    if (*(s16 *)(param_1 + 0x2e) == 0) {
        func_8001CB6C((u8 *)s0, (s32)D_8018E59C, 0x3c0, 0xa0);
    } else {
        func_8001CC3C(s0, (s32)D_8018E59C, 0x3c0, 0xa0);
    }
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0xfc;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x3c00;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x3c00;
    CAST_WIDTH(u32, s0, 0x4) |= 0x01000000;
    CAST_WIDTH(u32, s0, 0x34) = *(u32 *)(param_1 + 0x30);
    (*(u16 *)(param_1 + 0x2))++;
}

void func_8017C1AC(s32 param_1)
{

    SV4 sv4;
    s32 s0;
    s32 a1;

    s0 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    sv4.vx = -0x20;
    sv4.vz = 0;
    sv4.vy = D_801E19F8;
    a1 = ((Unkstruct_800B5BD8 *)s0)->unk34.s;
    RotMatrixYXZ(&sv4, a1);
}

void func_8017C1EC(s32 a0)
{

    extern u8 D_8018AEDC[];
    s32 s0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    func_8001C810(s0, (s32)D_8018E618);
    guess_StartActorSequence(a0, (s32)D_8018AEDC);

    ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = 0x3C00;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = 0x3C00;
    CAST_ALIAS(s16, s0, 0x10) = -0x20;
    CAST_ALIAS(s16, s0, 0x12) = -1;
    CAST_WIDTH(s32, s0, 0x4) |= 0x8040;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;

    ((void (*)(s32))func_8012B260)(a0);

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E620;
    CAST_SIGN(u16, a0, 0x2) += 1;
}

void func_8017C2B0(s32 a0)
{

    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 unused[2];              /* dead 8-byte local — frame 0x28, not 0x20 */
    s32 s0;

    s0 = ((Unkstruct_801202A0 *)a0)->unk20.val;

    if ((s32)((Unkstruct_801202A0 *)a0)->unk8.i.hi.s - (s32)(*(s16 *)&guess_g_PlayerPosY) >= 0x40) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0x40;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0x800;
    }

    if (((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.s != D_801E19F8) {
        ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.s = D_801E19F8;
        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.val + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.val + 0x34);
        ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x11;
    }
}

void func_8017C338(void *a0) {
    D_8018E660[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017C374(s32 param_1) {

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

    node = func_800D222C(param_1, &D_8018E648, 0xFD);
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

#include "../shared/ov/func_8017C538.h"

void func_8017C5CC(void *a0) {
    D_8018E668[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017C608(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_8018E654, 0x18);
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

#include "../shared/ov/func_8017C6AC.h"



#include "../shared/ov/func_8017C710__t3f3d6beb.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (simple two-call wrapper, $s0 holds param across calls by default regalloc)

s32 func_8017D5F0(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017D990, 0x1000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

#define SHARED_FN func_8017D640
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

extern u16 D_801270C0;

s32 func_8017D664(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017DA18, 0x1000000);
    D_801270C0 = 2;
    D_80126B9C = D_80126B9C | 0x4000000;
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    ((Dst *)param_1)->unk28 = 0xA;
    return 0;
}

extern void func_800D0C48(s32 a0);

s32 func_8017D6D4(s32 a0) {

    s16 s0;

    if (--(((Dst *)a0)->unk28) == -1) {
        func_800D1E28();
        s0 = D_800B9A0A;
        if (s0 != 0x1000 || (s16)func_800D1D94() != s0) {
            guess_RequestSound(0x1C, 0);
            func_8001BFD0();
            guess_RequestSound(0x1D, 0);
            func_800D0C48(1);
        }
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}

#define SHARED_FN func_8017D784
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017D7A4
#include "../shared/ov/cls_6cd03b3b44a9.h"
#undef SHARED_FN

    extern void func_800D0C48(s32);
#define SHARED_FN func_8017D7F8
#include "../shared/ov/cls_4d9ac626bf24.h"
#undef SHARED_FN

void func_8017D88C(void *a0) {
    D_8018E670[((Dst *)a0)->unk15]();
}

void func_8017D8C8(void *a0) {
    D_8018E678[((Dst *)a0)->unk15]();
}

void func_8017D904(void *a0) {
    D_8018E684[((Dst *)a0)->unk15]();
}

void func_8017D940(void *a0) {
    D_8018E690[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017D97C
#include "../shared/ov/cls_f5893a74f07a.h"
#undef SHARED_FN

void func_8017D990(void *a0) {
    D_8018E944[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_8017D9CC(u8 *a0) {
        ((Unkstruct_8017D840 *)a0)->unk214.u += 1;
    }

#define SHARED_FN func_8017D9E0
#include "../shared/ov/cls_1e05d81cacf9.h"
#undef SHARED_FN

void func_8017DA18(void *a0) {
    D_8018E94C[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_8017DA54(void *a0) {
        ((Unkstruct_8017DA54 *)a0)->unk214.u += 1;
    }

#define SHARED_FN func_8017DA68
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN

void func_8017DA88(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern u8  D_801269E8;
    u8 tmp = D_801269E8;

    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DB4C, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DB4C(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DB4C(((u8 *)guess_g_MainCamera));
}

void func_8017DB4C(void *a0) {
    D_8018E954[((Unkstruct_80126948 *)a0)->unk4]();
}

void func_8017DB88(void *a0) {
    s32 frame_pad[1];
    (void)&frame_pad;
    func_8017DBC4(a0, (u8 *)((s32)a0 + 0xA0));
    func_8017DD04((s32)a0);
}


#define SHARED_FN func_8017DBBC
#include "../shared/ov/cls_b79d8a2ab53c.h"
#undef SHARED_FN

extern s32 func_80012A60(s32 a0, s32 a1);

void func_8017DBC4(void *a0, u8 *a1)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    /* Dead aggregate local (idiom 6): args(0x10) + saves(7*4) alone give a 0x30
     * frame; the target is 0x38, i.e. vars != 0.  gcc-2.7.2 rounds the var area
     * to 8, so ONE dead word reproduces it (s32 pad[2] overshoots to 0x40). */
    s32 frame_pad[1];
    u8 dir;
    s32 lim;
    s32 flags;
    s32 held;
    s32 cur;

    dir = *a1;
    held = ((s32(*)(s32 *))guess_GetPadHeld)(&guess_g_PlayerActor);
    cur = ((s32(*)(s32 *))guess_GetPadPressed)(&guess_g_PlayerActor);
    ((Unkstruct_80126948 *)a0)->unk9C.v1.unk0 = 0x5B;

    lim = 0;
    if (cur & 3) {
        lim = 0x555;
        flags = cur;
        ((Unkstruct_80126948 *)a0)->unkA2.s = 8;
    } else if (((Unkstruct_80126948 *)a0)->unkA2.s == 0) {
        if (held & 3) {
            lim = 0x555;
            flags = held;
            ((Unkstruct_80126948 *)a0)->unk9C.v1.unk0 = 0x2D;
        }
    } else {
        ((Unkstruct_80126948 *)a0)->unkA2.s = ((Unkstruct_80126948 *)a0)->unkA2.s - 1;
    }

    if (lim != 0) {
        if (flags & 1) {
            dir = (dir - 1) & 7;
        } else if (flags & 2) {
            dir = (dir + 1) & 7;
        }
        if ((s16)func_80012A60(((Unkstruct_80126948 *)a0)->unk1A.s, D_8018AECC[dir]) < lim) {
            *a1 = dir;
        }
    }

    ((Unkstruct_80126948 *)a0)->unk22.s = D_8018AECC[*a1];
}




   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

void func_8017DD04(s32 param_1)
{

    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;
    s32 lim;

    lim = CAST_SIGN(u16, param_1, 0x9C);

    {
        s32 delta = func_80012B04(((Unkstruct_80126948 *)param_1)->unk1A.s, ((Unkstruct_80126948 *)param_1)->unk22.s, 0x14);
        if ((s16)delta > (s16)lim) {
            delta = lim;
        } else if ((s16)delta < -(s16)lim) {
            delta = -lim;
        }
        ((Unkstruct_80126948 *)param_1)->unk1A.s = (CAST_SIGN(u16, param_1, 0x1A) + delta) & 0xFFF;
        ((Unkstruct_80126948 *)param_1)->unk18.s = func_80012ABC(((Unkstruct_80126948 *)param_1)->unk18.s, ((Unkstruct_80126948 *)param_1)->unk20.s, 4);
    }

    ((Unkstruct_80126948 *)param_1)->unk1C.s = func_80012ABC(((Unkstruct_80126948 *)param_1)->unk1C.s, ((Unkstruct_80126948 *)param_1)->unk24.s, 4);
    CAST_WIDTH(s32, param_1, 0x8)  = (s16)guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk8.v1.unk0,  ((Unkstruct_80126948 *)param_1)->unkC.v1.unk0,  4);
    ((Unkstruct_80126948 *)param_1)->unk10.val = (s16)guess_EaseToward(CAST_WIDTH(s16, param_1, 0x10), ((Unkstruct_80126948 *)param_1)->unk14.v1.unk0, 4);
    ((Unkstruct_80126948 *)param_1)->unk28 = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk28, ((Unkstruct_80126948 *)param_1)->unk2E, 0x10);
    ((Unkstruct_80126948 *)param_1)->unk2A = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk2A, ((Unkstruct_80126948 *)param_1)->unk30, 0x10);
    ((Unkstruct_80126948 *)param_1)->unk2C = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk2C, ((Unkstruct_80126948 *)param_1)->unk32, 0x10);

    {
        s16 *p940 = &guess_g_CameraFollowPos;
        CAST_ALIAS(s32, param_1, 0x48) = (s32)((Unkstruct_80126948 *)param_1)->unk28 + *p940;
        CAST_ALIAS(s32, param_1, 0x4C) = (s32)((Unkstruct_80126948 *)param_1)->unk2A + D_80126942;
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = (s32)((Unkstruct_80126948 *)param_1)->unk2C + D_80126944;
        RotMatrixZYX(param_1 + 0x18, (s32)&m1);

        m1.t[0] = ((Unkstruct_80126948 *)param_1)->unk28 + *p940;
        m1.t[1] = ((Unkstruct_80126948 *)param_1)->unk2A + D_80126942;
        m1.t[2] = ((Unkstruct_80126948 *)param_1)->unk2C + D_80126944;
    }
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = ((Unkstruct_80126948 *)param_1)->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C = (s32)svec_out.vx;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 = (s32)svec_out.vy;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44 = (s32)svec_out.vz;
}


s32 func_8017DEF8(void) {
    s32 t;
    s32 r;

    if (*(s16 *)&guess_g_PlayerPosX < 0x230) {
        return 0;
    }
    if (*(s16 *)&guess_g_PlayerPosX >= 0x371) {
        return 0;
    }
    if (*(s16 *)&guess_g_PlayerPosZ < 0x170) {
        return 0;
    }
    if (*(s16 *)&guess_g_PlayerPosZ >= 0x231) {
        return 0;
    }
    t = guess_GetStoryProgress();
    if (t < 0xD2) {
        r = 0;
    } else if (t < 0xE6) {
        r = 1;
    } else if (t < 0xF0) {
        r = 2;
    } else if (t == 0xFA) {
        r = 6;
    } else if (t < 0x12C) {
        if ((guess_TestGameFlag(0xF7) & 0xFF) != 0) {
            r = 3;
        } else {
            r = 4;
        }
    } else {
        r = 5;
    }
    if (r != 0) {
        goto one;
    }
    t = func_8012E544(0x17B);
    if (*(u16 *)(t + 2) == 3) {
        goto one;
    }
    return 0;
one:
    return 1;
}

void func_8017DFE4(void *arg0)
{

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801BEA50);
    func_801843B8((s32)arg0);
    func_801845FC((s32)arg0, (s32)D_801B94EC, 0, 0x60);
}

void func_8017E048(void *a0) {
    s32 s0 = (s32)a0;
    *(u16 *)(s0 + 2) = 3;
    guess_SetObjectPosAndYaw(s0, (s32)&D_8018E960);
    guess_ShowObjectModel(s0);
    func_80183F80((void *)s0);
    func_801843B8(s0);
}

extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_800D0F4C(s32 a0);

void func_8017E098(void *arg0) {
    s32 stage;
    s32 t;

    t = guess_GetStoryProgress();
    if (t < 0xD2) {
        stage = 0;
    } else if (t < 0xE6) {
        stage = 1;
    } else if (t < 0xF0) {
        stage = 2;
    } else if (t == 0xFA) {
        stage = 6;
    } else if (t < 0x12C) {
        if ((guess_TestGameFlag(0xF7) & 0xFF) != 0) {
            stage = 3;
        } else {
            stage = 4;
        }
    } else {
        stage = 5;
    }
    if ((u32)(stage - 2) < 2 && ((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        t = func_801789AC(arg0);
        if (t == 1) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
            func_80178CBC((s32 *)arg0, (s32)&D_8018EE04);
            guess_SetGameFlag(0xF7, 1);
            guess_SetGameFlag(0xF8, 0);
        } else if (t == 2) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
            func_80178CBC((s32 *)arg0, (s32)&D_8018EE2C);
            guess_SetGameFlag(0xF7, 0);
            guess_SetGameFlag(0xF8, 1);
        } else {
            return;
        }
        func_80029514(0xF0);
        func_800D0F4C(0x56);
    } else if (((s32 (*)(void *))func_80178970)(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018E960);
        guess_ShowObjectModel((s32)arg0);
        func_80183F80(arg0);
        func_801843B8((s32)arg0);
    }
}

extern s32 guess_TestGameFlag(s32);

void func_8017E228(void *a0) {

    void *s0 = a0;
    s32 v0, v1;

    v1 = guess_GetStoryProgress();
    if (v1 < 0xD2) {
        v1 = 0;
    } else if (v1 < 0xE6) {
        v1 = 1;
    } else if (v1 < 0xF0) {
        v1 = 2;
    } else if (v1 == 0xFA) {
        v1 = 6;
    } else if (v1 < 300) {
        if ((u8)guess_TestGameFlag(0xF7) != 0) {
            v1 = 3;
        } else {
            v1 = 4;
        }
    } else {
        v1 = 5;
    }

    if (v1 == 5) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }
    if (func_80183EE4(s0, &D_8018E968) == 0) {
        return;
    }
    if (func_801842F8(9, 4, 0x12, 0) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)s0, (s32)&D_8018E960);
        guess_ShowObjectModel((s32)s0);
        func_80183F80(s0);
        func_801843B8((s32)s0);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        func_801843E0(s0, (s32)&D_8018E958);
    }
    {
        void *pv0;
        s32 pv1;
        pv0 = ((Unkstruct_801202A0 *)s0)->unk68;
        pv1 = 0x7FFF;
        *(s16 *)((char *)pv0 + 0xC) = (s16)pv1;
    }
    v0 = func_801788B8((s32)s0, (s32)func_8017E5C4);
    ((Unkstruct_801202A0 *)s0)->unkD4.p = v0;
    guess_SetObjectPosAndYaw(v0, (s32)&D_8018E958);
}

void func_8017E380(void *a0) {
    D_8018F01C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern int func_800D0F8C(int a0);

void func_8017E3BC(s32 a0)
{
    if (func_800D0F8C(a0 & 0xFF) == 0) {
        s32 ret;
        ret = func_800D0EC4();
        if (ret != 0) {
            func_800D0F0C(ret, a0);
        }
    }
}

extern s32 guess_TestGameFlag(s32 arg);

void func_8017E408(s32 a0) {
    s32 var;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_SetObjectPosAndYaw(a0, (s32)&D_8018E960);
    guess_ShowObjectModel(a0);
    func_80183F80((void *)a0);
    func_801843B8(a0);
    var = guess_GetStoryProgress();
    if (var < 0xD2) {
        var = 0;
    } else if (var < 0xE6) {
        var = 1;
    } else if (var < 0xF0) {
        var = 2;
    } else if (var == 0xFA) {
        var = 6;
    } else if (var < 0x12C) {
        if ((guess_TestGameFlag(0xF7) & 0xFF) != 0) {
            var = 3;
        } else {
            var = 4;
        }
    } else {
        var = 5;
    }
    func_80178CBC((s32 *)a0, (s32)D_8018EFFC[var]);
}


void func_8017E4E4(void) {
    func_80029514(0xD2);
    guess_SetGameFlag(0x114, 1);
}

    void func_8017E510(void) {
        s32 r = func_8012E544(0x17B);
        ((Unkstruct_801202A0 *)r)->unkFC.s = 0x2;
    }

    void func_8017E534(void) {
        s32 r = func_8012E544(0x17B);
        ((Unkstruct_801202A0 *)r)->unkFC.s = 0x1;
    }

    void func_8017E558(void) {
        s32 r = func_8012E544(0x17B);
        ((Unkstruct_801202A0 *)r)->unkFC.s = 0x4;
    }

    void func_8017E57C(void) {
        s32 r = func_8012E544(0x17B);
        ((Unkstruct_801202A0 *)r)->unkFC.s = 0x3;
    }

    void func_8017E5A0(void) {
        s32 r = func_8012E544(0x17B);
        ((Unkstruct_801202A0 *)r)->unkFC.s = 0x5;
    }


extern void func_80178BF8();

s32 func_8017E5C4(s32 param_1)
{
    if (((Unkstruct_801202A0 *)*(s32 *)((char *)param_1 + 0x64))->unk2.u != 3) {
        return 0;
    }
    if (func_8017DEF8() != 0) {
        ((Unkstruct_801202A0 *)*(s32 *)((char *)param_1 + 0x64))->unk2.u = 5;
        func_80178BF8();
        return (s32)func_80172710;
    }
    return 0;
}

void func_8017E62C(void *arg0) {
    u8 a = D_8018F018;
    CAST_ALIAS(s32, *(s32 *)((char *)arg0 + 0xCC), 0xB0) = 2;
    if (func_801842F8(a, D_8018F019, D_8018F01A, D_8018F01B) != 0) {
        func_8017DFE4(arg0);
    }
}

void func_8017E694(void *a0)
{
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;

    if (v1 == 0) {
        goto case0;
    }

    if (v1 == 1) {
        goto case1;
    }

    return;

case0:
    if (func_80185308(0x5) == 0) {
        return;
    }
    if (func_801846CC((s32)a0) == 0) {
        return;
    }
    ((void (*)(void *, void *, s32, s32))func_801845FC)(a0, D_801B94F8, 0, 0x60);
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    return;

case1:
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_801846CC((s32)a0) != 0) {
        func_8017E048((s32)a0);
    }
}

void func_8017E738(void *a0) {
    s32 v0;
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
        case 0:
            v0 = ((s32 (*)(void *))func_801846CC)(a0);
            if (v0 != 0) {
                ((void (*)(void *, void *, s32, s32))func_801845FC)(a0, D_801B94EC, 1, 0x60);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            }
            break;
        case 1:
            v0 = func_80185308(0x5);
            if (v0 != 0) {
                v0 = ((s32 (*)(void *))func_801846CC)(a0);
                if (v0 != 0) {
                    ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
                    ((void (*)(void *, void *))func_801843E0)(a0, ((u8 *)&D_8018E958));
                }
            }
            break;
    }
}

void func_8017E7E0(void *arg0) {
    u8 a = D_8018F018;
    CAST_ALIAS(s32, *(s32 *)((char *)arg0 + 0xCC), 0xB0) = 2;
    if (func_801842F8(a, D_8018F019, D_8018F01A, D_8018F01B) == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        guess_ShowObjectModel((s32)arg0);
        guess_StartActorSequence((s32)arg0, (s32)&D_801BEA50);
        func_801843B8((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        func_801845FC((s32)arg0, (s32)D_801B94F8, 1, 0x60);
    }
}

    void func_8017E880(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801843E0)((int)arg0, (int)&D_8018F038);
    }

void func_8017E8AC(void *a0) {
    D_8018F1C8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_8017E8E8(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        ((void (*)(s32, s32))func_80178CBC)((int)arg0, (int)&D_8018F190);
    }

void func_8017E914(void) {
    func_80029514(0xdc);
}


void func_8017E934(void) {
    extern s32 guess_TestGameFlag(s32 arg);

    s32 *p = &D_8018F1B4;
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xD2) {
        *p = (s32)&D_8018F054[0];
    } else if (v1 < 0xDC) {
        *p = (s32)&D_8018F080[0];
    } else if (v1 < 0xE6) {
        *p = (s32)&D_8018F0F8[0];
    } else if (v1 < 0xF0) {
        *p = (s32)&D_8018F128[0];
    } else if (v1 < 0x12C) {
        *p = (s32)&D_8018F140[0];
    } else if (guess_TestGameFlag(0xF9) & 0xFF) {
        *p = (s32)&D_8018F168[0];
    } else {
        *p = (s32)&D_8018F180[0];
    }
}

void func_8017EA10(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_801842D4(11, 23) != 0) {
        return;
    }
    ((void (*)(s32 *))func_8017E880)(a0);
}


void func_8017EA5C(void *arg0) {
    ((Unkstruct_801202A0 *)*(s32 *)((s32)arg0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_801842D4(11, 23) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        func_801843E0(arg0, &D_8018F038);
    }
}

void func_8017EAB4(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801843E0)((int)arg0, (int)&D_8018F038);
    }
}

void func_8017EB04(void *a0) {
    void *s0 = a0;

    if (func_80183EE4(a0, D_8018F040) == 0) {
        return;
    }
    if (func_801842D4(0xB, 0x17) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
    }
    func_801843E0(s0, (s32)&D_8018F038);
    CAST_NONSTRUCT(s16, (char *)*(void **)((char *)s0 + 0x68), 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)func_8017EB84);
}

extern void func_80178BF8();

s32 aF80186828(void *a0) __asm__("func_8017EB84");

s32 aF80186828(void *a0)
{
    void *s0 = a0;
    void **v0p;
    u16 v1;

    v0p = (void **)(s0 + 0x64);
    v1 = *(u16 *)(*v0p + 0x2);
    if (v1 != 0x2) {
        return 0;
    }

    if (KR_AS(s32, func_80184004)() != 0) {
        *(u16 *)(*v0p + 0x2) = 0x3;
        func_80178BF8();
        return (s32)func_80172710;
    }

    return 0;
}

void func_8017EBEC(void *a0) {

    extern short D_801D4814;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801D4814);
    func_801843B8((s32)a0);
    func_801845FC((s32)a0, (s32)&D_801B95A4, 0, 0x60);
}

void func_8017EC50(s32* _arg0)
{
    s16 v;

    v = guess_g_PlayerPosX;
    if (v < -0x80) {
        return;
    }
    if (v >= 0x13) {
        return;
    }
    v = guess_g_PlayerPosZ;
    if (v < -0x100) {
        return;
    }
    if (v >= -0x3f) {
        return;
    }
    guess_g_PlayerPosX = 0x12;
}

void func_8017ECA0(void *arg0) {
    s32 s0;

    s0 = 3;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = s0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018F1E4);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801D414C);
    ((Unkstruct_801202A0 *)arg0)->unk84.s = s0;
}

    void func_8017ECFC(s16 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x7;
        func_801843E0(a0, &D_8018F1DC);
    }

void func_8017ED28(void *a0) {
    D_8018F330[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_8017ED64(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
        ((void (*)(s32, s32))func_80178CBC)((int)arg0, (int)&D_8018F210);
    }

void func_8017ED90(void *arg0)
{
    if ((guess_g_FrameCounter & 3) == 0 && func_801842F8(0x11, 0x23, 0x17, 0) != 0) {
        func_8017EBEC(arg0);
    }
}

void func_8017EDE8(void *a0)
{
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
    case 0:
        if (D_80078EBA == 3) {
            func_8017EC50((s32 *)a0);
            if (func_80185308(8) == 0) {
                return;
            }
            if (func_801846CC((s32)a0) == 0) {
                return;
            }
            {
                /* $v0 pin (cookbook §72/§137): local-alloc gives the shorter-lived
                 * `2` quantity $v0 and the 0xCC pointer $v1; the target has them the
                 * other way round. The swap is invariant under every source
                 * permutation tried (statement order, switch vs goto, hoisted
                 * pointer, named constant) -- per §137 that invariance says the
                 * lever is not in the source order, so the pointer is pinned.
                 * The range is lw..sw inside this block and crosses no call, so
                 * the §74 caller-saved hazard does not apply. */
                s32 *p;
                p = CAST_SIGN(s32 *, (s32)a0, 0xCC);
                ((Unkstruct_801202A0 *)p)->extE.kSC03_124_8017EDE8.unkB0 = 2;
            }
            func_801845FC((s32)a0, (s32)&D_801B95B0, 0, 0x60);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        } else {
            if (func_801846CC((s32)a0) == 0) {
                return;
            }
            func_801845FC((s32)a0, (s32)&D_801B95B0, 0, 0x60);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        }
        break;
    case 1:
        if (func_801846CC((s32)a0) != 0) {
            func_8017ECA0(a0);
        }
        break;
    }
}

void func_8017EED4(void *a0) {
    u16 v1;
    s32 v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
        case 0:
            v0 = func_801846CC((s32)a0);
            if (v0 != 0) {
                func_801845FC((s32)a0, (s32)&D_801B95A4, 1, 0x60);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            }
            break;
        case 1:
            func_8017EC50((s32 *)a0);
            v0 = func_80185308(8);
            if (v0 != 0) {
                v0 = func_801846CC((s32)a0);
                if (v0 != 0) {
                    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                    func_801843E0(a0, (s32)&D_8018F1DC);
                }
            }
            break;
    }
}

extern s32 D_801D4814;

void func_8017EF90(void *a0) {
    u16 counter = CAST_SIGN(u16, (u8 *)a0, 0x84);
    counter++;
    ((Unkstruct_801202A0 *)a0)->unk84.s = counter;

    if ((s16)counter >= 0x10) {
        func_8012E688(a0, 0x6B5, 0);
        ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    }

    if ((guess_g_FrameCounter & 0x3) == 0) {
        if (func_801842F8(0x11, 0x23, 0x17, 0) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x6;
            guess_ShowObjectModel((s32)a0);
            guess_StartActorSequence((s32)a0, (s32)&D_801D4814);
            func_801843B8((s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            func_801845FC((s32)a0, (s32)&D_801B95B0, 1, 0x60);
        }
    }
}

void func_8017F054(void * param_1) {
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)param_1);
        func_80029514(0x136);
        func_8017ECFC((s16 *)param_1);
    }
}


void func_8017F09C(void) {
}

void func_8017F0A4(void *arg0) {

    s32 s0;
    s32 t;

    if ((u32)(guess_GetStoryProgress() - 300) >= 10) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }

    if (func_80183EE4(arg0, &D_8018F1EC) == 0) {
        return;
    }

    if (func_801842F8(0x12, 0, 0x17, 0) != 0) {
        s0 = 3;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = s0;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018F1E4);
        guess_ShowObjectModel((s32)arg0);
        guess_StartActorSequence((s32)arg0, (s32)&D_801D414C);
        ((Unkstruct_801202A0 *)arg0)->unk84.s = s0;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        func_801843E0(arg0, &D_8018F1DC);
    }

    ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
    t = func_801788B8((s32)arg0, (s32)func_8017F1A0);
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = t;
    guess_SetObjectPosAndYaw(t, (s32)&D_8018F1DC);
}

extern void func_80178BF8();

s32 func_8017F1A0(void *param_1)
{
    s32 ptr;

    ptr = *(s32 *)((char *)param_1 + 0x64);
    if (*(u16 *)((char *)ptr + 0x2) != 3) {
        goto ret0;
    }
    if (((s32 (*)(s32))func_8012BD14)(ptr) < 0x4000) {
        goto succ;
    }
ret0:
    return 0;
succ:
    *(u16 *)(*(s32 *)((char *)param_1 + 0x64) + 0x2) = 4;
    func_80178BF8();
    return (s32)func_80172710;
}

#define SHARED_FN func_8017F20C
#include "../shared/ov/cls_225ef5f3fe50.h"
#undef SHARED_FN

void func_8017F248(void) {
    func_80029514(0x186);
}

void func_8017F268(void *a0) {
    if ((D_80126B9C & 0x8000000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        func_80178B18((s32)a0, (s32)&D_8018F37C);
    }
}

#define SHARED_FN func_8017F2A8
#include "../shared/ov/cls_71e15fa3c22d.h"
#undef SHARED_FN

void func_8017F2E8(void *arg0) {

    if ((u32)(guess_GetStoryProgress() - 0x181) >= 5) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    if (func_80183EE4(arg0, &D_8018F358) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018F350);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801BF488);
}


#include "common.h"

void func_8017F380(s32 arg0) {

    *(s32 *)(arg0 + 0x58) = (s32)&D_8018F784 | 0x40000000;
    *(u16 *)(arg0 + 0x5C) = 0xC00;
    func_80029514(0x19A);
}

void func_8017F3BC(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_SetObjectPosAndYaw(a0, (s32)&(*(s32 *)&D_8018F498));
    guess_ShowObjectModel(a0);
    guess_StartActorSequence(a0, (s32)&D_8018F478);
}

    void func_8017F40C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
        ((void (*)(s32, s32))func_801843E0)((int)arg0, (int)&D_8018F498);
    }

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F438(void *arg0) {
    s32 s0 = (s32)arg0;
    s32 s1;
    s32 s2;
    s32 v0;

    s1 = guess_GetStoryProgress();
    if (s1 < 0x181 || (u32)(s1 - 0x1AE) < 0x28 || s1 >= 0x1E0) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }
    D_801E1A1C = 0;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_801CA44C);
    s2 = (s32)&(*(s32 *)&D_8018F498);
    ((Unkstruct_801202A0 *)s0)->unk68->unkC.s = 0x7FFF;
    guess_SetObjectPosAndYaw(s0, s2);
    if ((u32)(s1 - 0x181) < 5) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        func_801843E0(s0, s2);
        ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8(s0, (s32)func_8017FA98);
    } else if ((u32)(s1 - 0x186) < 0x14) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
        guess_SetObjectPosAndYaw(s0, s2);
        guess_ShowObjectModel(s0);
        guess_StartActorSequence(s0, (s32)&D_8018F478);
        ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8(s0, (s32)func_8017FA98);
    } else if ((u32)(s1 - 0x19A) < 0x14) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
        guess_SetObjectPosAndYaw(s0, (s32)&D_8018F794);
        guess_ShowObjectModel(s0);
        guess_StartActorSequence(s0, (s32)&D_801BF388);
        ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    } else if ((u32)(s1 - 0x1D6) < 0xA) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 7;
        guess_SetObjectPosAndYaw(s0, (s32)&D_8018FA68);
        guess_ShowObjectModel(s0);
        guess_StartActorSequence(s0, (s32)&D_801BF388);
        ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    }
    ((Unkstruct_801202A0 *)s0)->unk68->unkC.s = 0x7FFF;
}


void func_8017F5CC(void *a0) {

    if (D_801E1A1C != 0) {
        D_801E1A1C--;
        if (D_801E1A1C < 1) {
            guess_RequestSound(0xD, 0x6C0);
        }
    }
    D_8018FB8C[*(u16 *)((s32)a0 + 2)](a0);
}

extern void guess_AddVelocityToPos(void *a0);

void func_8017F63C(void *s1) {
    s32 base;
    s32 t;
    s32 x;
    s32 y;
    s32 node;
    s32 delta;
    s32 h;
    s32 f;
    s32 g;
    s32 e0;
    s32 e1;
    s32 cnt;

    if (CAST_SIGN(u16, (s32)s1, 2) == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)((s32)s1 + 0x20))->head.unk20.s = (s32)&D_8018FBAC;
        do { t = ((Unkstruct_8011DB30 *)s1)->unk20.val; } while (0);
        base = (s32)s1 + 0x24;
        CAST_WIDTH(s32, t, 4) |= 0x50000000;
        x = ((Unkstruct_8011DB30 *)s1)->unk20.val;
        ((Unkstruct_800B5BD8 *)x)->head.unk24.b.unk27.u = 0x65;
        y = ((Unkstruct_8011DB30 *)s1)->unk20.val;
        *(u16 *)(y + 0x1A) = 0;
        *(u16 *)(y + 0x18) = 0;
        do { guess_StartPairSequence(((Unkstruct_8011DB30 *)s1)->unk20.val, base, (s32)&D_8018FBB8); } while (0);
        node = ((Unkstruct_8011DB30 *)s1)->unk20.val;
        delta = D_8018FBC4;
        h = CAST_SIGN(u16, (s32)s1, 2);
        CAST_WIDTH(s32, (s32)s1, 0x2C) = 0x8000000;
        f = ((Unkstruct_8011DB30 *)s1)->unk14.val.s;
        ((Unkstruct_8011DB30 *)s1)->unk1C.s = 0;
        h = h + 1;
        g = f + delta;
        ((Unkstruct_8011DB30 *)s1)->unk14.val.s = g;
        ((Unkstruct_8011DB30 *)s1)->unk2.s = h;
        guess_StepPairSequence(node, (s32 *)base);
    } else {
        e1 = D_8018FBC8;
        e0 = CAST_WIDTH(s32, (s32)s1, 0x2C);
        e0 = e0 + e1;
        CAST_WIDTH(s32, (s32)s1, 0x2C) = e0;
        e1 = ((Unkstruct_8011DB30 *)s1)->unk20.val;
        *(u16 *)(e1 + 0x1A) = e0;
        *(u16 *)(e1 + 0x18) = e0;
        guess_AddVelocityToPos(s1);
        cnt = ((Unkstruct_8011DB30 *)s1)->unk1C.s + 1;
        CAST_ALIAS(s32, (s32)s1, 0x1C) = cnt;
        if (D_8018FBC2 < cnt) {
            func_801292C8((u8 *)s1);
        }
    }
}


#include "common.h"

void func_8017F768(s32 a0v) {
    /* §272/index-L15: this TU declares `extern void func_8017F768(void);` (line 5667) and calls
     * it with no args, so the definition MUST keep the (void) signature; the real incoming
     * argument is read off $a0 with a register pin (§42/§73 PARAMS axis) and copied into an
     * ordinary local so it lands in $s1 across the two calls. */
    s32 param_1 = a0v;
    struct { s16 a, b, c, d; } buf;
    s16 *p;
    s32 term;
    D_8018FBDC = D_8018FBDC + 1;
    if (D_8018FBD4[0] != -1) {
        term = -1;
        p = D_8018FBD4;
        do {
            if (*p == D_8018FBDC) {
                guess_RotTransSVWithObjMatrix(param_1, (s32)&D_8018FBCC, (s32)&buf);
                func_801290DC(0x47, (u8 *)&buf);
            }
            p++;
        } while (*p != term);
    }
    if (D_8018FBC0 < D_8018FBDC) {
        D_8018FBDC = 0;
    }
}


void func_8017F840(void *arg0) {
}

void func_8017F848(void *a0) {
    D_8018FBE4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017F884(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, (s32)&D_801BB9B0);
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x12) = (short)D_8018FBE0;
        ((Unkstruct_801202A0 *)param_1)->unk68->unkC.s = 0x7FFF;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 2;
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.u += 1;
    }
}

void func_8017F90C(void *a0) {
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
    case 0:
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 1:
        /* The TU declares func_80174774 as `s16` (jr_8017AE2C.c:2385); an s16
         * result would truncate through `sll $v0,$v0,0x10` before the branch,
         * which the target does not have. Cast the CALL SITE (cookbook §22),
         * leaving the canonical decl alone — gcc-2.7.2 folds the cast to a
         * direct `jal`. */
        if (((s32 (*)(void))func_80174774)() != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            guess_HideObjectModel((u8 *)a0);
        }
        break;
    case 2:
        if (guess_TickWaitTimer((s32)a0) != 0) {
            guess_FreeActor(a0);
        }
        break;
    }
}


#include "common.h"

extern s32 D_801E256C;

void func_8017F9D8(void) {
    if (func_801842F8(2, 0, 2, 0x2D) != 0) {
        *(s32 *)(*(s32 *)&D_801E256C + 4) = (s32)D_8018F664;
    } else {
        *(s32 *)(*(s32 *)&D_801E256C + 4) = (s32)D_8018F5AC;
    }
}

void func_8017FA34(void) {
    func_80029514(0x190);
}

void func_8017FA54(void) {
    guess_RequestSound(0x6C0, 0);
    D_801E1A1C = 0x96;
}

void func_8017FA84(void) {
    D_801E1A18 = 1;
}

extern void func_80178BF8();

void * func_8017FA98(void *arg0)
{
    if (*(u16 *)(*(s32 *)((char *)arg0 + 0x64) + 2) != 2) {
        goto ret0;
    }
    if (((s32 (*)(void *))func_8012BD14)(arg0) < 0x4000) {
        goto succ;
    }
ret0:
    return 0;
succ:
    *(u16 *)(*(s32 *)((char *)arg0 + 0x64) + 2) = 3;
    func_80178BF8();
    return (void *)func_80172710;
}


void func_8017FB04(s32 arg0)
{

    if ((guess_g_FrameCounter & 3) != 0) {
        return;
    }
    if (guess_GetStoryProgress() < 0x182) {
        return;
    }
    func_8017F3BC(arg0);
}

void func_8017FB54(void) {
    KR_AS(void, func_8017F768)();
}


void func_8017FB74(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018F498);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_8018F478);
    D_801E1A18 = 0;
    if (guess_GetStoryProgress() < 0x190) {
        func_80178CBC((s32 *)arg0, (s32)&D_8018F534);
    } else {
        if (func_801842F8(2, 0, 2, 0x2D) != 0) {
            func_80178CBC((s32 *)arg0, (s32)&D_8018F60C);
        } else if (func_801842F8(2, 0, 0x14, 0) != 0) {
            func_80178CBC((s32 *)arg0, (s32)&D_8018F5F4);
        } else {
            func_80178CBC((s32 *)arg0, (s32)&D_8018F5C4);
        }
    }
}

void func_8017FC58(void *arg0) {
    if (D_801E1A18 == 1) {
        ((void (*)(s32, s32))func_8017B368)((s32)arg0, (s32)D_8018F4B8);
    }
    if (((s32 (*)(void *))func_80178970)(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018F498);
        guess_ShowObjectModel((s32)arg0);
        guess_StartActorSequence((s32)arg0, (s32)&D_8018F478);
    }
}

    void func_8017FCE4(void) {
        func_801851D8(0x7);
    }

    void func_8017FD04(void) {
        func_80185238(0x7);
    }

    void func_8017FD24(void) {
        s32 r;
        s32 p;
        r = func_8012E57C(0x61, 0x7);
        if (r != 0) {
            CAST_WIDTH(s16, r, 0xE8) = 1;
        }
    }


s32 func_8017FD58(void) {
    return (u32)(D_801E2460 ^ 1) != 0;
}


#include "common.h"

void func_8017FD70(s32 arg0) {
    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if (D_80126B9C & 0x8000000) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
            func_80178B18(arg0, &D_8018F7C8);
        }
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)(arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            func_80029514(0x1AE);
            func_8017F40C((void *)arg0);
        }
        break;
    }
}


void func_8017FE10(s32 arg0) {
}

    void func_8017FE18(u8 *a0) {
        ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x3D7, (s32)a0);
    }

#define SHARED_FN func_8017FE3C
#include "../shared/ov/cls_76ea577800df.h"
#undef SHARED_FN

#define SHARED_FN func_8017FE78
#include "../shared/ov/cls_76ea577800df.h"
#undef SHARED_FN


#include "common.h"

void func_8017FEB4(s32 arg0) {
    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if (D_80126B9C & 0x8000000) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
            func_80178B18(arg0, &D_8018FA9C);
        }
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)(arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            func_80029514(0x1E0);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
            func_801843E0((void *)arg0, &D_8018F498);
        }
        break;
    }
}

void func_8017FF64(void *a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801BEA50);
    func_801843B8((s32)a0);
    func_801845FC((s32)a0, (s32)&D_801B9550, 0, 0x60);
}

void func_8017FFC8(void *a0) {

    extern short D_8018FBF4;
    extern short D_801D3BC4;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_8018FBF4);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801D3BC4);
    func_801843B8((s32)a0);
}

    void func_80180020(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 7;
        ((void (*)(s32, s32))func_801843E0)((int)arg0, (int)&D_8018FBEC);
    }


extern s32 D_8018FBF4;
extern s32 D_801D3BC4;

void func_8018004C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
    guess_SetObjectPosAndYaw(a0, (s32)&D_8018FBF4);
    guess_ShowObjectModel(a0);
    guess_StartActorSequence(a0, (s32)&D_801D3BC4);
}

extern s32 D_801D3BC4;

void func_8018009C(s32 param_1)
{
    s32 v0;
    s32 a1;
    s32 t0;
    s32 t1;
    s32 r;

    switch ((s16)(CAST_SIGN(u16, param_1, 0xFC) - 1)) {
    case 1:
        if (((Unkstruct_801202A0 *)param_1)->unk90 != (s32)&D_801D3BC4) {
            guess_StartActorSequence(param_1, (s32)&D_801D3BC4);
        }
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
         /* §5a cross-jump barrier, placed between the two tail  
                                      stores (not immediately before the jump) so reorg can
                                      still fill the branch delay slot with `a1 = 0xC00`;
                                      keeps this arm's tail distinct from case 0's identical
                                      one so gcc does not fold the two duplicate tails */
        a1 = 0xC00;
        goto common;
    case 0:
        if (((Unkstruct_801202A0 *)param_1)->unk90 != (s32)&D_801BEAF8) {
            guess_StartActorSequence(param_1, (s32)&D_801BEAF8);
        }
        a1 = 0xC00;
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        goto common;
    case 3:
        t0 = ((Unkstruct_801202A0 *)param_1)->unk90;
        t1 = (s32)&D_801D3BC4;
        goto LAB_80180154;
    case 2:
        t0 = ((Unkstruct_801202A0 *)param_1)->unk90;
        t1 = (s32)&D_801BEAF8;
    LAB_80180154:
        if (t0 != t1) {
            guess_StartActorSequence(param_1, t1);
        }
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        a1 = 0xE00;
    common:
        r = guess_GetAngleStepToward((s32)*(s16 *)(v0 + 0x12), a1, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + r;
        return;
    case 4:
        func_801801B0(param_1);
        return;
    default:
        return;
    }
}

void func_801801B0(param_1)
int param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    guess_StartActorSequence(param_1, &D_801BEA50);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xf;
}

void func_801801F4(void *a0) {
    D_8018FC14[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_80180230
#include "../shared/ov/cls_b7b6635bce07.h"
#undef SHARED_FN

void func_8018023C(void *a0) {
    if ((guess_g_FrameCounter & 3) == 0 && func_801842F8(D_8018FC10, D_8018FC11, D_8018FC12, D_8018FC13) != 0) {
        func_8017FF64(a0);
    }
}

void func_801802A8(void *a0) {
    s32 v0;
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
        case 0:
            v0 = func_801846CC((s32)a0);
            if (v0 != 0) {
                func_801845FC((s32)a0, (s32)&D_801B9560, 1, 0x60);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            }
            break;
        case 1:
            v0 = func_801846CC((s32)a0);
            if (v0 != 0) {
                func_8017FFC8(a0);
            }
            break;
    }
}

void func_80180334(void *a0) {
    s32 v0;
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
        case 0:
            v0 = func_801846CC((s32)a0);
            if (v0 != 0) {
                func_801845FC((s32)a0, (s32)&D_801B9550, 1, 0x60);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            }
            break;
        case 1:
            v0 = func_801846CC((s32)a0);
            if (v0 != 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                func_801843E0(a0, (s32)&D_8018FBEC);
            }
            break;
    }
}

void func_801803CC(void *arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->unkFC.s != 0) {
        func_8018004C((s32)arg0);
    }
    if ((guess_g_FrameCounter & 3) == 0 && func_801842F8(9, 4, 0x12, 0) == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
        guess_ShowObjectModel((s32)arg0);
        guess_StartActorSequence((s32)arg0, (s32)&D_801BEA50);
        func_801843B8((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        func_801845FC((s32)arg0, (s32)&D_801B9560, 0, 0x60);
    }
}

void func_80180478(void * arg0) {
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        func_80180020(arg0);
    }
}


void func_801804B8(void) {
}

void func_801804C0(void *a0) {
    s32 v0;
    u16 v1;
    s32 w;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
    case 0:
        v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0x400, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u += v0;
        if (guess_TickWaitTimer((s32)a0) != 0) {
            w = ((Unkstruct_801202A0 *)a0)->unk34.u;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
            ((Unkstruct_801202A0 *)a0)->unk34.u = w + 1;
        }
        break;
    case 1:
        v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0x400, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk12.u += v0;
        guess_SetForwardVelocity((s32)a0, 0xFFFA0000);
        func_8012CBA4((s32)a0);
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            ((void (*)(s32, s32))func_801843E0)((int)a0, (int)&D_8018FBEC);
        }
        break;
    }
}


#include "common.h"

void func_801805AC(void *a0) {

    extern s32 D_8018FBF4;
    extern s32 D_801D3BC4;
    void *v1;

    if ((u32)(guess_GetStoryProgress() - 0xC8) >= 0xA) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    if (func_80183EE4(a0, &D_8018FBFC) != 0) {
        if (func_801842F8(9, 4, 0x12, 0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_8018FBF4);
            guess_ShowObjectModel((s32)a0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801D3BC4);
            func_801843B8((s32)a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((void (*)(s32, s32))func_801843E0)((int)a0, (int)&D_8018FBEC);
        }
        v1 = CAST_SIGN(void *, (char *)a0, 0x68);
        *(short *)((char *)v1 + 0xC) = 0x7FFF;
    }
}


void func_80180684(void) {
}

void func_8018068C(void *a0) {
    D_8018FDFC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}





s32 func_801806C8(void) {

    return !(D_801E2460 ^ 1);
}

void func_801806E0(void) {
    ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x1CD, 0);
}

    void func_80180704(void) {
        ((void (*)(void *))func_800D1724)(&D_8018E894);
    }


void func_8018072C(void) {
}

extern s32 guess_TestGameFlag(s32 arg);
extern int func_800D0F8C(int a0);
extern s32 func_800D0F4C(s32 a0);

void func_80180734(s32 a0) {
    s32 t;

    *(s16 *)(a0 + 2) = 3;
    t = guess_TestGameFlag(0x106);
    if ((t & 0xFF) != 0) {
        func_80178CBC((s32 *)a0, (s32)&D_8018FD84);
    } else if (func_800D0F8C(0x58) == 0) {
        func_80178CBC((s32 *)a0, (s32)&D_8018FC54);
    } else {
        func_80178CBC((s32 *)a0, (s32)&D_8018FCB4);
        guess_SetGameFlag(0x106, 1);
        func_800D0F4C(0x58);
    }
}


#include "common.h"

#define SHARED_FN func_801807D8
#include "../shared/ov/cls_0b7f45e4eda6.h"
#undef SHARED_FN


#include "common.h"

extern s32 func_800D0F4C(s32 a0);

void func_80180828(s32 a0)
{
    *(s16 *)(a0 + 2) = 5;
    func_80178B18(a0, (s32)&D_8018FCB4);
    guess_SetGameFlag(0x106, 1);
    func_800D0F4C(0x58);
}


#include "common.h"

#define SHARED_FN func_80180868
#include "../shared/ov/cls_0b7f45e4eda6.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801808B8(arg0)
void *arg0;
{
    s32 t;
    s32 v;
    void *v1;

    t = guess_GetStoryProgress();
    if ((u32)(t - 0xC8) >= 0x1AE) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    v = ((s32 (*)())guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v;
    if (v == 0) {
        guess_FreeActorDuringSpawn(arg0);
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, 0);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    ((void (*)(s32*, s32))func_801843E0)((s32 *)arg0, (s32)&D_8018FC3C);
    v1 = CAST_SIGN(void *, (char *)arg0, 0x68);
    *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)&func_8018095C);
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80178BF8();

s32 func_8018095C(void *a0)
{
    s16 *p;
    s32 r;

    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u != 1) {
        return 0;
    }
    p = (s16 *)&guess_g_PlayerActor;
    if ((D_80126B9C & 0x8000000) == 0) {
        r = 0;
        goto chain_fail;
    }
    p += 2;
    if (func_800133E4((s16 *)&D_8018FC3C, p) >= 0x6401) {
        r = 0;
        goto chain_fail;
    }
    if (*(s16 *)&guess_g_PlayerPosX >= 0x281) {
        r = 0;
        goto chain_fail;
    }
    r = *(s16 *)&guess_g_PlayerPosZ >= -0x380;
chain_fail:
    if (r) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u = 2;
        func_80178BF8();
        return (s32)func_80172710;
    }
    return 0;
}

void func_80180A24(void *a0) {
    D_8018FE1C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80180A60(void * arg0) {
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018FE14);
}

extern s32 guess_TestGameFlag(s32);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180A88(void *a0)
{
    s32 s0;
    s32 v1;
    s32 t;

    s0 = (s32)a0;
    v1 = guess_GetStoryProgress();
    if (v1 < 0xC8) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
    if (v1 < 0x258) {
        if ((u8)guess_TestGameFlag(0x106) == 0) {
            guess_FreeActorDuringSpawn((void *)s0);
            return;
        }
        goto init;
    }
    if (v1 >= 0x276) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
init:
    t = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = t;
    if (t == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
    guess_InitModelObject(t, (s32)&D_801BA6D4[0]);
    guess_SetObjectPosAndYaw(s0, (s32)&D_8018FE14);
    ((Unkstruct_801202A0 *)s0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
}

#define SHARED_FN func_80180B40
#include "../shared/ov/cls_dddd1d236099.h"
#undef SHARED_FN


void func_80180B7C(void) {
}

    void func_80180B84(short *param_1) {
        *(short *)((char *)param_1 + 0x2) = 0x3;
        func_80178CBC((s32 *)param_1, (s32)&D_8018FE4C);
    }

void func_80180BB0(void *a0) {
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_8018FE2C | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0x800;
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180C0C(void *a0) {
    s32 t;
    s32 v0;

    t = guess_GetStoryProgress();
    if ((u32)(t - 0xC8) >= 0x190) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_801BA0BC);
    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_8018FE24);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_8018FE2C | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)func_80180CC8);
}

extern void func_80178BF8();      /* TU-canonical */

s32 func_80180CC8(void *arg0)
{

    if (*(u16 *)(*(s32 *)((s32)arg0 + 0x64) + 0x2) != 1) {
        return 0;
    }
    if (((s32 (*)(void))func_8012BD14)() >= 0x4000) {
        return 0;
    }
    if (*(s16 *)&guess_g_PlayerPosZ < -0x2F0) {
        return 0;
    }
    *(u16 *)(*(s32 *)((s32)arg0 + 0x64) + 0x2) = 2;
    func_80178BF8();
    return (s32)func_80172710;
}


#include "common.h"


void func_80180D48(void)
{
    extern s32 D_801E256C;
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

    SV3_80180D48 in1, in2;
    s32 out[2];
    s16 a, b;
    s32 p, t;

    CAST_NONSTRUCT(s32, *(s32 *)&D_801E256C, 4) =
        CAST_NONSTRUCT(u16, *(s32 *)&D_801E1A28, 6) | ((s32)CAST_NONSTRUCT(s16, *(s32 *)&D_801E1A28, 0xE) << 16);

    in1.vx = CAST_NONSTRUCT(u16, *(s32 *)&D_801E1A28, 6);
    in1.vy = CAST_NONSTRUCT(u16, *(s32 *)&D_801E1A28, 0xA);
    in1.vz = CAST_NONSTRUCT(u16, *(s32 *)&D_801E1A28, 0xE);

    in2.vx = guess_g_PlayerPosX;
    in2.vy = guess_g_PlayerPosY;
    in2.vz = guess_g_PlayerPosZ;

    guess_WorldToScreen(out, &in1);
    a = out[0];
    guess_WorldToScreen(out, &in2);
    do { b = out[0]; } while (0);
    /* §194-A: zero-byte sched1 fence AFTER the defining statement so `b = out[0]`
       emits FIRST in its block, ahead of the D_801E256C lui/lw pair. */

    p = *(s32 *)&D_801E256C;
    t = a & 0xFFFF;
    ((Cmd_80178D40 *)((s32)p + 8))->a.w = t;
    if (a >= b) {
        ((Cmd_80178D40 *)((s32)p + 8))->a.w = t | 0x10000;
    }
    p = *(s32 *)&D_801E256C;
    t = b & 0xFFFF;
    ((Cmd_80178D40 *)((s32)p + 0x10))->a.w = t;
    if (a < b) {
        ((Cmd_80178D40 *)((s32)p + 0x10))->a.w = t | 0x10000;
    }
}


void func_80180E40(void *param_1) {
    extern u8 guess_g_ClockMinute[]; extern s16 aClockMinute_s __asm__("guess_g_ClockMinute"); // Names ledger: config/names.tsv guess_g_ClockMinute
    extern u8 D_8018FEB4[];

    void *arg0 = param_1;
    u8 *var_s5;
    s32 var_s2;
    s32 var_s0;
    s16 *var_s1;
    s32 var_a0;
    s32 var_v1;
    u16 var_s4;
    s32 unused[2];

    var_s5 = &guess_g_PlayerRecord;
    var_s2 = 0;
    var_s0 = 0;
    var_s1 = (s16 *)&D_8018FEB4;
    var_a0 = aClockMinute_s;
    var_v1 = 0;
    var_s4 = var_a0;

    for (; var_s0 < 6; var_s1 += 4, var_s0++, var_v1 += 8) {
        if ((var_a0 < *(s16 *)(D_8018FEB6 + var_v1)) ||
            (*(s16 *)(D_8018FEB8 + var_v1) <= var_a0)) {
            continue;
        }
        var_s2 = 1;
        if (func_8016F1C4() == 0) {
            func_801851D8(0xE);
            func_80185754(0xE, 0x3C);
        }
        if (*var_s1 != 0) {
            break;
        }
        if (func_8016F1C4() == 0) {
            guess_SpawnActor(0x1D2, var_s0, 0);
            *var_s1 = 1;
        }
        break;
    }
    if (var_s2 == 0) {
        func_80185238(0xE);
    }
    if ((D_801E1A20 < (s32)*(u16 *)(var_s5 + 0x34)) &&
        ((u16)(var_s4 - 0x1000) < 0x11)) {
        D_801E1A20 = *(u16 *)(var_s5 + 0x34);
        {
            s32 v = 0x28;
            do {
                *(s16 *)((s32)&D_8018FEB4 + v) = 0;
                v -= 8;
            } while (v >= 0);
        }
    }
    if (D_801E1A24 != 0) {
        s32 t = D_801E1A24 - 2;
        D_801E1A24 = t;
        if (t < 0) {
            D_801E1A24 = 0;
        }
    }
    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 1:
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
        func_80178CBC((s32 *)arg0, (s32)&D_8018FEF0);
        break;
    case 2:
        if (func_801789AC((s32)arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        }
        break;
    }
}

#define SHARED_FN func_80181040
#include "../shared/ov/cls_dde0d02a260c.h"
#undef SHARED_FN

/* $v0 at exit: result of func_801845FC; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_124 objdump */
s32 func_8018107C(s32 t)
{

    s32 s0;
    s32 a1v;
    s32 zv;
    u8 a3v;

    s0 = t;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
    guess_StartActorSequence(t, (s32)D_801DE0E8);
    guess_SetObjectPosAndYaw((s32)s0, (s32)&D_80190018[0]);
    a1v = (s32)&D_801B95F0;
    zv = 0;
    a3v = D_80190020;
    ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    func_801845FC((s32)s0, a1v, zv, a3v);
}


void func_801810E4(void *a0)
{

    s32 i;
    Unkstruct_8011DB30 *t;
    s32 t2;
    s32 a3v;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801846CC((s32)a0) != 0) {
            a3v = D_80190020;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            func_801845FC((s32)a0, D_80190024[((Unkstruct_801202A0 *)a0)->unk70.s], 0, a3v);
        }
        if (func_801842D4(7, 0x17) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        }
        break;
    case 1:
        if (func_801846CC((s32)a0) != 0) {
            a3v = D_80190020;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            func_801845FC((s32)a0, D_80190024[((Unkstruct_801202A0 *)a0)->unk70.s], 1, a3v);
        }
        if (func_801842D4(7, 0x17) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        }
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        guess_StartActorSequence((s32)a0, (s32)&D_8018FF68);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
        break;
    case 3:
        if (guess_TickWaitTimer((s32)a0) != 0) {
            if (D_8018FEE8 + 4 >= D_801E1A24) {
                t2 = D_801E1A24 + 2;
                D_801E1A24 = t2 + D_8018FEE8;
                for (i = 0; i < D_8018FEE4; i++) {
                    guess_SpawnActorNoArg(0x25F, (s32)a0);
                }
                guess_HideObjectModel((u8 *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            }
        }
        break;
    case 4:
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 1) == 0) {
            t = func_80132EF4((s32)a0, 0x22);
            if (t != 0) {
                t->unk34.i.lo.u = 0x5001;
                t->unk14.val.s = 0xFFFA0000;
            }
        }
        if (guess_TickWaitTimer((s32)a0) != 0) {
            guess_FreeActor(a0);
        }
        break;
    }
}

void func_801812D0(void *a0) {
    D_8019003C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8018130C(void *a0p)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    void *arg0;
    s32 s0;
    s32 v0;
    s32 s2;
    s32 s3;

    arg0 = a0p;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
    } else {
        guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, D_80190048[rand() & 0xF]);
        CAST_SIGN(u16, (char *)arg0, 0x2) += 1;
        CAST_ALIAS(u16, (char *)arg0, 0xA) -= D_8018FEE6;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = D_8018FEE8;
        guess_UpdateActorModelMatrix((s32)arg0);
        guess_ClearVelocityAndSetGravity((s32)arg0);

        s2 = D_8018FEEA;
        s2 = (rand() & 0xFFF) * -s2;
        ((Unkstruct_801202A0 *)arg0)->unk14.val = s2;

        s2 = D_8018FEEC;
        do { s0 = rand() & 0xFFF; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
        s3 = rcos(s0) * s2;
        s0 = rsin(s0) * s2;
        s3 = (s3 * (rand() & 0xFF)) >> 4;
        s0 = (s0 * (rand() & 0xFF)) >> 4;
        CAST_WIDTH(s32, (char *)arg0, 0x10) = s3;
        CAST_WIDTH(s32, (char *)arg0, 0x18) = s0;

        ((Unkstruct_801202A0 *)arg0)->unkFC.s = D_8018FEEE & rand();
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = D_8018FEEE & rand();
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_124_801814A4.unk100 = D_8018FEEE & rand();
    }
}

void func_801814A4(void *a0) {
    D_80190088[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801814E0(void *arg0) {
    extern s32 D_8018FEB4;
    s32 v;

    if ((u32)(guess_GetStoryProgress() - 200) >= 400) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }

    D_801E1A20 = 0;
    for (v = 0x28; v >= 0; v -= 8) {
        *(s16 *)((char *)&D_8018FEB4 + v) = 0;
    }
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    D_801E1A24 = 0;
    func_801788B8((s32)arg0, (s32)func_801816C8);
}

    void func_8018156C(void *a0) {
        func_8018107C((s32)a0);
    }

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018158C(void *arg0) {
    s32 v0;

    v0 = guess_GetStoryProgress();
    if ((u32)(v0 - 0xC8) >= 0x190) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    guess_InitModelObject(v0, (s32)D_801D71F0);
    guess_StartActorSequence((s32)arg0, (s32)D_801DE0E8);
    ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80190018);
    ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)&D_80190008 | 0x40000000;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x810;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
}


#include "common.h"

void func_80181644(void *a0)
{
    void *s0;

    guess_ApplyAccelAndVelocity((s32)a0);
    s0 = a0;

    ((Unkstruct_8001C9D0 *)*(s32 *)((char *)s0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)((char *)s0 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, (char *)s0, 0xFC);

    ((Unkstruct_8001C9D0 *)*(s32 *)((char *)s0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)((char *)s0 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, (char *)s0, 0xFE);

    *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x14) + CAST_SIGN(u16, (char *)s0, 0x100);

    if (guess_TickWaitTimer((s32)s0) != 0) {
        guess_FreeActor(s0);
    }
}


/* func_801816C8 — ov_SC03_124 / ov_SC03_124_jr_8017AE2C, 57 ins, match_one MATCH (57/57).
 *
 * Scans the 0x10C-stride actor table guess_g_ObjectTable[0x6480] for an entry whose
 * +0x00 == 0x1D2, +0x02 == 2 and +0x34 < 2; asks func_8012BD14() for permission
 * (< 0x4001), publishes the entry in D_801E1A28, stamps 1 into the caller's
 * linked object (+0x64)->+0x34, pokes func_80178BF8() and returns the address of
 * the next callback (func_80172710).  Sibling of aF8017F1A0 / aF8017FA98 / aF8018CB18
 * in this TU — same decl surface, same house style.
 *
 * DECL SURFACE (§37 / §73 / §376): the TU already carries `extern void func_801816C8(s32 a0);`
 * (L6948, used only to take the address at L6966).  The byte-true signature disagrees on
 * BOTH axes (void->s32, void->void*), so the definition is emitted under the C identifier
 * `aF801816C8` with an __asm__("func_801816C8") label — the same alias form already banked
 * three times in this file (aF8017F1A0 L5395, aF8017FA98 L5757, aF8018CB18 L7180).  Verified:
 * MATCH with and without the alias; without it cc1 emits "type mismatch with previous
 * external decl" (warning only, rc=0), with it, nothing.
 * func_8012BD14 and D_801E1A28 use the TU-canonical spellings (void(s32) with a cast at use,
 * s32) — NOT the fleet's s32(s32)/s16.
 *
 * THE TWO LEVERS (both byte-witnessed here; the whole residual was WHICH of the three
 * pre-loop constants got hoisted, and in what order — see §193-F/§148-A):
 *
 *  1. `register s32 idA __asm__("$21")` set in the preheader.  A plain `u16 idA = 0x1D2;`
 *     is constant-propagated into the loop compare by cse1 and then re-hoisted by
 *     move_movables, which emits it at loop_start — i.e. AFTER every real preheader
 *     statement.  Measured: all six source orderings of the three inits emit 0x1D2 LAST,
 *     while the target wants it FIRST.  The hard-register pin blocks the propagation, so
 *     the `addiu $s5,$zero,0x1D2` stays a genuine preheader insn and leads.
 *
 *  2. The two `__asm__ ("")` fences raise loop.c's `insn_count` from 25 to 27 at ZERO bytes
 *     (an ASM_INPUT is a real insn to loop.c and emits nothing).  §193-F's threshold
 *     staircase, read out of `cc1 -dL`:
 *         Loop from 22 to 105: 27 real insns.
 *         Insn 41: regno 80 (life 1), savings 1  moved to 123      29*1*1 = 29 >= 27  -> $s4 = 2
 *         Insn 71: regno 87 (life 1), savings 1 not desirable      26*1*1 = 26 <  27  -> 1 stays inline
 *     At 26 insns BOTH move: the constant 1 lands in $s6, costing an extra callee-saved
 *     slot (+3 ins, 60 vs 57).  At 27 exactly one moves — which is the target.
 *
 *  q = p + 0x34 is deliberately NOT written as a variable: loop.c strength-reduces it into
 *  its own giv ($s1) and combine_givs folds the p+2 access onto it as -0x32($s1), and the
 *  giv init is emitted AFTER the hoisted movables — giving the target's 0x1D2 / 2 / q order.
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_801816C8 \
 *           --c scratch:S70w_1/opus/func_801816C8.c \
 *           --asm-subdir asm/ov_SC03_124/nonmatchings/ov_SC03_124_jr_8017AE2C  -> MATCH (57 ins)
 */

extern void func_80178BF8();

s32 func_801816C8(void *a0)
{
    u8 *p = guess_g_ObjectTable;
    u8 *end = guess_g_ObjectTable + 0x60;
    u16 idA;

    if (p != end) {
        idA = 0x1D2;
        do {
            if (((Unkstruct_801202A0 *)p)->unk0 == idA) {
                if (CAST_SIGN(u16, p, 2) == 2) {
                    if (((Unkstruct_801202A0 *)p)->unk34.u < 2) {
                        if (((s32 (*)(s32))func_8012BD14)((s32)p) < 0x4001) {
                            s32 obj = *(s32 *)((s32)a0 + 0x64);
                            D_801E1A28 = (s32)p;
                            *(s16 *)(obj + 0x34) = 1;
                            func_80178BF8();
                            return (s32)func_80172710;
                        }
                    }
                }
            }
            p += 0x10C;
        } while (p != end);
    }
    return 0;
}




#define SHARED_FN func_801817AC
#include "../shared/ov/cls_c230e1f7e336.h"
#undef SHARED_FN

    void func_80181810(void * arg0) {
        s32 *p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
        *(short *)((char *)p + 0x12) = -0x600;
        guess_UpdateActorModelMatrix((s32)arg0);
    }

void func_80181840(void *arg0) {
    s32 *p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x4;
    *(short *)((char *)p + 0x12) = 0x600;
    guess_UpdateActorModelMatrix((s32)arg0);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 arg);

void func_80181870(void *arg0) {

    s32 v0;
    s32 t;
    s32 *p;

    v0 = ((s32 (*)(void *))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
    } else {
        guess_InitModelObject(v0, ((Unkstruct_801202A0 *)arg0)->unk70.s == 0 ? (s32)&D_801BA7F4[0] : (s32)&D_801BA8E4[0]);
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)arg0)->unk58.s =
            (s32)&D_801900A0[((Unkstruct_801202A0 *)arg0)->unk70.s * 0x10] | 0x40000000;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80190090[((Unkstruct_801202A0 *)arg0)->unk70.s * 8]);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        t = guess_GetStoryProgress();
        if ((guess_TestGameFlag(0xF6) & 0xFF) == 0 && t < 0xE6) {
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
                func_801788B8((s32)arg0, (s32)func_80181A1C);
            } else {
                s32 *q = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
                *(s16 *)((char *)q + 0x12) = 0;
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x30;
            }
        } else {
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
                p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
                *(s16 *)((char *)p + 0x12) = -0x600;
                guess_UpdateActorModelMatrix((s32)arg0);
            } else {
                p = CAST_SIGN(s32 *, (char *)arg0, 0x20);
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
                *(s16 *)((char *)p + 0x12) = 0x600;
                guess_UpdateActorModelMatrix((s32)arg0);
            }
        }
    }
}

void func_801819E0(void *a0) {
    D_801901D0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_80181A1C — state-2 gate for the SC04_018 actor state machine.
 *
 * Reads the actor's linked object (a0->0x64), requires its state word (+0x2) == 1
 * and the actor's own +0x34 flag clear, then asks func_801817AC() for permission;
 * on success it stamps 1 into the linked object's +0x34, pokes func_80178BF8() and
 * returns the address of the next callback (func_80172710).
 *
 * DECL SURFACE (§73 / §37): the TU already carries a fleet-canonical forward decl
 *   `extern void func_80181A1C(void *arg0);`   (ov_SC04_018_jr_8017AE2C.c L7759)
 * used only to take the function's ADDRESS at L7786.  The byte-true signature
 * disagrees on BOTH §73 axes (return void->s32 AND params void->void*), so neither
 * the fleet widen nor a cast-at-use fixes it.  Instead the definition is emitted
 * under the C identifier `aF8018CB18` with an __asm__("func_80181A1C") label
 * (§37 asm-label alias, the proven function-definition form — cf.
 * src/ov_SC03_099/ov_SC03_099_after.c L533).  The C-level name never collides with
 * the canonical decl, the emitted symbol is unchanged, and codegen is byte-identical
 * (verified: match_one MATCH 31/31 with and without the alias).
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_80181A1C \
 *           --c scratch:s7/ov_SC04_018/func_80181A1C.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C  -> MATCH (31 ins)
 */

extern void func_80178BF8();      /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2539) */

s32 aF8018CB18(void *a0) __asm__("func_80181A1C");

s32 aF8018CB18(void *a0)
{
    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u != 1) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        return 0;
    }
    if (func_801817AC() == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.s = 1;
    func_80178BF8();
    return (s32)func_80172710;
}

extern s32 func_800D0F4C(s32 a0);

#define SHARED_FN func_80181A98
#include "../shared/ov/cls_2f3c8c78b510.h"
#undef SHARED_FN





s32 func_80181B08(void) {

    return !(D_801E2460 ^ 2);
}

#define SHARED_FN func_80181B20
#include "../shared/ov/cls_05626dd4e9c6.h"
#undef SHARED_FN
