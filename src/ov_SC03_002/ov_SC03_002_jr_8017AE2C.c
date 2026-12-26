#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_002.h"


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
extern u8 D_80126B5C;
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_800D23D0(void *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801CBA90;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801CBA90;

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
                    guess_YawToPoint(p, &D_801CBA9C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801CBA90+0xC == &D_801CBA9C; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801CBA90 + 0xC)) < 0x101) {
                    D_801CBA90 = 0;
                    D_801CBA92 = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801CBA9C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801CBA90 + 0xC)) < 0x101) {
            D_801CBA90 = 0;
            D_801CBA92 = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801CB6D4, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801CB6D6, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801CB6D8, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801CB6CC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801CB6CE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801CB6D0, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    func_8012A418();
    D_801CBAD8 = 0;
    D_801CB65C = 0;
    D_801CB6DC = guess_g_PlayerPosX;
    D_801CB6DE = guess_g_PlayerPosY;
    D_801CB6E0 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_80188E3C[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80188E3C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80188E3C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801CB6D4;
        s16 *p78C = &D_801CB6CC;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801CBAD8 = 1;
        D_801CB65C = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_002:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_002 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801CB67C;
    extern u16 D_80188E3C;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801CB67C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801CB684;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_80188E3C)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_80188E3C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801CB6D4) = loc0;
    (*(SV4_8017B368 *)&D_801CB6CC) = loc1;
    D_801CBAD8 = 1;
    D_801CB65C = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_002:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_002 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801CB67C;
    extern u16 D_80188E3C;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801CB67C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801CB684;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_80188E3C)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_80188E3C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801CB6D4) = loc0;
    (*(SV4_8017B368 *)&D_801CB6CC) = loc1;
    D_801CBAD8 = 1;
    D_801CB65C = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801CB6D4).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801CB6D4).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801CB6D4).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801CB6CC).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801CB6CC).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801CB6CC).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_80188E3C[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80188E3C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80188E3C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801CB6D4 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801CB6CC = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801CBAD8 = 1;
    D_801CB65C = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801CB6D4)->vx;
    guess_g_MainCameraRefPointY = D_801CB6D6;
    guess_g_MainCameraRefPointZ = D_801CB6D8;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801CB6CC)->vx;
    guess_g_MainCameraViewPointY = D_801CB6CE;
    guess_g_MainCameraViewPointZ = D_801CB6D0;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801CB65C = 0;
    D_801CB6D4 = (s16) guess_g_StoredRefPointX;
    D_801CB6D6 = (s16) guess_g_StoredRefPointY;
    D_801CB6D8 = (s16) guess_g_StoredRefPointZ;
    D_801CB6CC = (s16) guess_g_StoredViewPointX;
    D_801CB6CE = (s16) guess_g_StoredViewPointY;
    D_801CB6D0 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    D_801CB6EC = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801CB6EE = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801CB6F0 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801CB6F4 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801CB6F6 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801CB6F8 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801CB6EC;
    guess_g_StoredRefPointY = D_801CB6EE;
    guess_g_StoredRefPointZ = D_801CB6F0;
    guess_g_StoredViewPointX = D_801CB6F4;
    guess_g_StoredViewPointY = D_801CB6F6;
    guess_g_StoredViewPointZ = D_801CB6F8;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801CB6D4), src[8..15] -> (*(S8_8017B8E8 *)&D_801CB6CC) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_002:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_002 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801CB6D4) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801CB6CC) = ((S8_8017B8E8 *)src)[1];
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
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801CB6DC);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801CB6DE);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801CB6E0);
    (D_801CB6E4[0]) = buf[0];
    (D_801CB6E6[0]) = buf[1];
    (D_801CB6E8[0]) = buf[2];
    D_801CB6D4 = guess_g_StoredRefPointX + buf[0];
    D_801CB65C = 0;
    D_801CB6D6 = guess_g_StoredRefPointY + buf[1];
    D_801CB6D8 = guess_g_StoredRefPointZ + buf[2];
    D_801CB6CC = guess_g_StoredViewPointX + buf[0];
    D_801CB6CE = guess_g_StoredViewPointY + buf[1];
    D_801CB6D0 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801CB67C;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801CB684) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801CB67C = svec;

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
    D_801CB684 = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801CB684)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801CB67C) = svec;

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
    (*(SV4_8017BB34*)&D_801CB684) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801CB6A4[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801CB6A4;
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
    D_801CB65C = D_801CB65C + 1;
    if (D_801CB65C >= 0x1F) {
        D_801CBAD8 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801CB65C = D_801CB65C + 1;
    if (0x18 < D_801CB65C) {
        guess_BlendToPresetCamera();
        D_801CBAD8 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801CB6A0)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801CB65C = D_801CB65C + 1;
    if (D_801CB65C >= 0x19) {
        if (D_801CB6A0 != 0) {
            (*D_801CB6A0)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801CB6E4[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801CB6E6[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801CB6E8[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801CB6E4[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801CB6E6[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801CB6E8[0];
            guess_BlendToPresetCamera();
        }
        D_801CBAD8 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_80188EDC[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"


#define SHARED_FN func_8017BEBC
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN



extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


void func_8017BF88(s32 a0) {
    s16 sp10[4];
    s16 sp18[16];
    s32 s0;
    s32 s2;
    s32 s3;
    u16 r;
    s32 scale;
    s32 c;

    s2 = *(s32 *)(a0 + 0x34);
    s0 = func_800D21C4(a0, D_80188EE8, 0x2A);
    if (s0 == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
        return;
    }
    *(s32 *)(a0 + 0x20) = s0;
    ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk2A.u = 0x1F0;
    s3 = *(s32 *)(s2 + 0x20) + 0x34;
    r = rand();
    if (*(s32 *)(a0 + 0x2C) == 0) {
        scale = 0x1000;
        sp10[0] = (r & 0xFF) + 0x240;
        ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk28.s = 0x240;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = scale;
    } else {
        scale = 0x200;
        sp10[0] = ((r & 0xFF) << 2) + 0xD00;
        ((Unkstruct_800B5BD8 *)s0)->head.unk28.w.unk28.s = 0x244;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1800;
    }
    sp10[1] = ((r & 0x7F00) >> 5) + 0xE00;
    sp10[2] = 0;
    RotMatrixYXZ(sp10, sp18);
    func_80048EAC((void *)s3, sp18);
    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = scale;
    ApplyMatrixSV(sp18, sp10, sp10);
    c = *(u16 *)(a0 + 0x2);
    *(s32 *)(a0 + 0x10) = sp10[0] << 8;
    *(s32 *)(a0 + 0x14) = sp10[1] << 8;
    *(s32 *)(a0 + 0x18) = sp10[2] << 8;
    *(s32 *)(a0 + 0x1C) = 0x20;
    c++;
    *(u16 *)(a0 + 0x2) = c;
}

#define SHARED_FN func_8017C0E4
#include "../shared/ov/cls_e9640ebea1d8.h"
#undef SHARED_FN




/* Decl reconciliation (lever A, cookbook §37/§124):
 * The TU declares both callees with signatures that disagree with this draft's
 * natural call shape:
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1683/1701/3352
 *         extern void guess_FreeSmallObject(void);      <- 0-arity  => "too many arguments"
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1686
 *         extern void guess_AddVelocityToPos_4(s32 a0);    <- s32, not void *
 * We do NOT invent a competing prototype and we touch no shared header. The two
 * decls below are copied VERBATIM from the TU, so at the splice point they are
 * identical redeclarations (legal, zero conflict, zero blast radius); they are
 * carried in the draft only so the ISOLATED match_one context can resolve
 * guess_FreeSmallObject as a *value* -- implicit declaration covers a plain call but not
 * a func-ptr cast, so without it match_one alone fails "undeclared".
 * Every type disagreement is then pushed to a cast at the use site; the TU
 * already uses exactly this func-ptr-cast form for guess_FreeSmallObject at line 3374.
 * Casts emit no code -- both calls remain direct `jal`. Byte-neutral. */

#include "../shared/ov/func_8017C120__c2ebbc57.h"

void func_8017C180(void *a0) {
    D_80188F90[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017C1BC(void *a0) {
    D_80188F98[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017C1F8(void *a0) {
    D_80188FA0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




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
void func_8017C234(s32 a0)
{

    s32 s3;
    s16 *s0;
    u8 *s2;
    s16 s4;
    struct S8012C658 buf;

    s3 = a0;
    s0 = *(s16 **)(s3 + 0xDC);
    if (s0 != 0) {
        s2 = D_801CB700;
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

void func_8017C378(void) {

    s16 diffs[3];
    Unkstruct_80126948 *ptr = guess_g_ActiveCamera;

    diffs[0] = (s16)(ptr->unk68 - ptr->unk5C);
    diffs[1] = (s16)(ptr->unk6C - ptr->unk60);
    diffs[2] = (s16)(ptr->unk70 - ptr->unk64);

    func_800D23D0(diffs);

    D_801CB900 = (u16)diffs[1];
}

void func_8017C3E4(s32 param_1)
{

    s32 s0;

    s0 = *(s32 *)(param_1 + 0x20);
    if (*(s16 *)(param_1 + 0x2e) == 0) {
        func_8001CB6C((u8 *)s0, (s32)D_80188EFC, 0x3c0, 0xa0);
    } else {
        func_8001CC3C(s0, (s32)D_80188EFC, 0x3c0, 0xa0);
    }
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0xfc;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x3c00;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x3c00;
    CAST_WIDTH(u32, s0, 0x4) |= 0x01000000;
    CAST_WIDTH(u32, s0, 0x34) = *(u32 *)(param_1 + 0x30);
    (*(u16 *)(param_1 + 0x2))++;
}

void func_8017C490(s32 param_1)
{

    SV4 sv4;
    s32 s0;
    s32 a1;

    s0 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    sv4.vx = -0x20;
    sv4.vz = 0;
    sv4.vy = D_801CB900;
    a1 = ((Unkstruct_800B5BD8 *)s0)->unk34.s;
    RotMatrixYXZ(&sv4, a1);
}

void func_8017C4D0(s32 a0)
{

    extern u8 D_80185828[];
    s32 s0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    func_8001C810(s0, (s32)D_80188F78);
    ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)D_80185828);

    *(s32 *)(a0 + 0x20) = s0;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = 0x3C00;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = 0x3C00;
    CAST_ALIAS(s16, s0, 0x10) = -0x20;
    CAST_ALIAS(s16, s0, 0x12) = -1;
    CAST_WIDTH(s32, s0, 0x4) |= 0x8040;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;

    ((void (*)(s32))func_8012B260)(a0);

    *(s32 *)(a0 + 0x58) = (s32)D_80188F80;
    *(u16 *)(a0 + 0x2) += 1;
}

void func_8017C594(s32 a0)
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

    if (((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.s != D_801CB900) {
        ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.s = D_801CB900;
        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.val + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.val + 0x34);
        ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x11;
    }
}


/* func_8017C61C -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C */

/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern s32  guess_TestGameFlag(s32 arg);       /* TU line 63   */
extern s16  D_801CB908;                   /* TU line 3405 -- s16 in the TU; the 32-bit store
                                             below therefore goes through a cast at the USE
                                             SITE, never a redeclaration. */

/* --- project-canonical engine-core prototypes (src/shared/engine_core.h); NOT declared
       anywhere in this TU, so no conflict. --- */

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

void func_8017C61C(void *a0) {
    /* §17 base-pointer cache: the guess_g_PlayerRecord base is read ONCE at +0x1A but the original
       still pinned it in callee-saved $s1 across the first call -- that only happens when
       the base is a pointer LOCAL, not a direct guess_g_PlayerRecord[0x1A] (which folds %lo per use). */
    u8 *p = &guess_g_PlayerRecord;
    s32 t;

    if ((u8)guess_TestGameFlag(D_8018926C[((Unkstruct_801202A0 *)a0)->unk70.s]) != 0 ||
        (((Unkstruct_801202A0 *)a0)->unk70.s == 4 && (u32)guess_GetStoryProgress() < 0xC8)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    t = *(u16 *)(p + 0x1A);
    if (t < 0x12C || t > 0x527) {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_80189140) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x10;
        guess_StartActorSequence((s32)a0, D_80188FA8);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)&D_801CB908 = CAST_SIGN(s16, (s32)a0, 0x88) << 16;
        D_801CB90C = CAST_SIGN(s16, (s32)a0, 0x8A) << 16;
        D_801CB910 = CAST_SIGN(s16, (s32)a0, 0x8C) << 16;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_80189174) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_002_8017CF30.unkAE = -4;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    }
}


#include "common.h"

/* func_8017C7B8 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C */

/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);/* TU line 142  */
/* Defined LATER in this same TU (lines 3918 / 3954); these forward decls are identical
   to those definitions, so no conflict. */
/* --- project-standard engine-core prototypes (src/shared/engine_core.h
       DEFINE_func_8012BB3C / DEFINE_func_8012B8E4); neither symbol is declared
       anywhere in this TU, so no conflict. --- */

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
void func_8017C7B8(s32 a0) {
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

        guess_StartActorSequence(a0, (void *)&D_80189030);

        t = CAST_SIGN(u16, a0, 0x10A) + 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = t;

        if ((t & 3) != 0) {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                s32 r = rand();
                s32 x;
                s32 y;

                x = CAST_SIGN(s16, a0, 0x88) - 0x200;
                x += (r & 0x7F) << 3;
                D_801CB914 = x << 16;

                y = CAST_SIGN(s16, a0, 0x8C) - 0x200;
                y += (u32)(r & 0x7F00) >> 5;
                D_801CB91C = y << 16;
            } else {
                func_8017CFE0((s16 *)a0);
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                ((s32 *)&D_801CB914)[i] = ((s32 *)&D_801CB908)[i];
            }
        }

        i = 8;
        if (CAST_SIGN(s16, a0, 0x108) >= 0xD) {
            i = 2;
        }

        ret = func_8012BB3C(a0 + 4, (s32)&D_801CB914,
                            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), i);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;

        ang = -3 - CAST_SIGN(u16, a0, 0x104);
        func_8017CF6C(a0, ang, 0x50);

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


/* func_8017C9BC -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C */

/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6); /* TU 142  */

/* --- project-canonical engine-core prototypes (src/shared/engine_core.h); none of these
       are declared at file scope in this TU, so no conflict.  The `void`-returning ones
       whose result is used go through a cast at the USE SITE (idiom 9). --- */

/* --- overlay-local; func_8017CF6C / func_8017CFE0 are DEFINED lower in this TU
       (lines 3918 / 3954) -- these forward decls copy those definitions verbatim. --- */

void func_8017C9BC(s32 a0) {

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
        func_8017D0BC(a0);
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
            if (func_8012BC60((void *)(a0 + 4), (void *)&D_801CB914) < 0x900) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            }
        }
        /* The func_8017CF6C call is written in BOTH arms on purpose: gcc-2.7.2's sched1
           interleaves the $a0/$a2 arg setup into each arm's load-delay slots, and only
           then does cross-jumping merge the common tail (it stops at the differing `sh`).
           A single call after the if/else leaves those slots as nops (+2 ins, -1 length)
           and forces the arm pointer into $a0, wrecking the whole block's allocation.
           `ang0`/`ang1` are per-arm locals (§136 L1): one shared local becomes a GLOBAL
           allocno (2 deaths) and loses $a1.  Both must be s32 -- writing the expression
           inline lets convert_to_integer narrow it to UNSIGNED HImode (the u16 operand),
           which emits `ori $a1,$zero,0xfffd` instead of `addiu $a1,$zero,-0x3` + sll/sra. */
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            s32 r = func_8012BB3C(a0 + 4, (s32)&D_801CB914,
                                  *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 8);
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 ang0;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + r;
            ang0 = -3 - CAST_SIGN(u16, a0, 0x104);
            func_8017CF6C(a0, ang0, 0);
        } else {
            s32 q = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 ang1;
            ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u + ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk106;
            ang1 = -3 - CAST_SIGN(u16, a0, 0x104);
            func_8017CF6C(a0, ang1, 0);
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
        guess_StartActorSequence(a0, D_80188FA8);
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
               D_80189210 base already in $a2 (`addiu $a1,$a2,-0x1C`).  Caching the base in
               a POINTER LOCAL reproduces that; `(s32)&D_80189210 - 0x1C` folds into a
               second lui/addiu pair and splits the store into lui+sw($at). */
            s32 *tbl = &D_80189210;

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
        func_8017CF6C(a0, -0xF, 0);
        func_8017CFE0((s16 *)a0);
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
                func_8017CFE0((s16 *)a0);
                if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B864(a0) - 0x800;
                    ret = 1;
                }
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = spd;
                func_8017CF6C(a0, -7 - spd, 0);
            }
        }
    }

    /* `ret` is a short: the test sign-extends it, combine reduces the extension of a 0/1
       value to a plain copy (`move v0,s2`, which reorg also puts in the two delay slots). */
    if (ret != 0) {
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
    }
}


/* func_8017CDB0 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C */

/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);/* TU line 142  */
/* The TU declares func_801439C0 BELOW this splice point (line 3667) as s32(s32); the
   engine-core form is void(u8*).  cc1 reported `conflicting types for func_801439C0`.
   Conform to the TU's declaration VERBATIM and push the disagreement to the USE SITE
   (the TU's own call at line 3707 passes the same word as s32).  Zero bytes change. */

/* --- project-canonical engine-core prototypes (src/shared/engine_core.h); those appear
       there only inside unexpanded DEFINE_* macros, and are NOT declared at file scope
       anywhere in this TU, so no conflict.  All three are `void`-returning, so the value
       uses below go through a cast at the USE SITE. --- */

void func_8017CDB0(s32 a0) {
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
    guess_StartActorSequence(a0, D_80188FA8);

    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102 = 0xA;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, p, 4) |= 0x80000000;

    func_801439C0(((Unkstruct_801202A0 *)a0)->unkCC.val);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
}

void func_8017CF30(void *a0) {
    D_8018927C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


/* func_8017CF6C -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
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

#define SHARED_FN func_8017CF6C
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN


/* func_8017CFE0 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C */

/* --- copied VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");   /* TU line 361 */

/* --- project-standard engine-core prototype (src/shared/engine_core.h DEFINE_func_8012B6D4);
       NOT declared in this TU, so no conflict. --- */

/* --- overlay-local data; none of these are declared anywhere in the TU or in
       include/ or src/shared/ (audited). --- */

void func_8017CFE0(s16 *a0) {
    /* The target frame is 0x28 with only $s0/$s1/$ra saved at 0x18/0x1C/0x20, i.e. 8 bytes
       of locals sit below the register save area and are never touched. The original source
       declared a local it no longer uses; the same fossil is visible in the neighbours
       (func_8017C594 carries 16 such bytes). gcc-2.7.2 still reserves the slot. */
    s32 sp10[2];
    s32 a, b, t, r, off, x, y;

    a = (func_8012B6D4(&aD80126B5C_s, &D_801CB908) >> 7) & 0x18;
    b = func_8012B6D4(a0 + 2, &D_801CB908);
    t = a | ((b >> 9) & 7);
    off = D_801891A8[t] << 2;
    r = rand();

    /* The struct reads are plain INDIRECT_REFs, not ARRAY_REFs: an `a0[0x46]` here sets
       MEM_IN_STRUCT_P, which lets gcc-2.7.2's true_dependence() drop the dependence against
       the constant-address store and hoist the second `lh` above `sw D_801CB914`. */
    x = CAST_SIGN(s16, (s32)a0, 0x88) + *(s16 *)((u8 *)D_801891C8 + off) - 0x100;
    x += (r & 0x7F) << 2;
    D_801CB914 = x << 16;

    y = CAST_SIGN(s16, (s32)a0, 0x8C) + *(s16 *)((u8 *)D_801891CA + off) - 0x100;
    y += (unsigned)(r & 0x7F00) >> 6;
    D_801CB91C = y << 16;
}


/* func_8017D0BC -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C   [MATCH, 133 ins]
 *
 * Entity "turn toward the target, then step" tick.
 *   in[]  (sp+0x10)  -- SVECTOR probe source
 *   out[] (sp+0x18)  -- SVECTOR probe result / motion delta
 *   m     (sp+0x20)  -- 8-word matrix copied from D_800AE620
 * §136 L5: local stack slots are assigned in DECLARATION order from 0x10, so the
 * declaration order in/out/m IS the 0x10/0x18/0x20 layout.  The u8[8] + `*(s16 *)`
 * access form is taken from the byte-proven twin DEFINE_func_8014FA70 (engine_core.h
 * 15801): it is what produces `lhu` reads and `sh` writes on the same slots.
 *
 * §136 L1/RC-5 note on the ONE pin.  `ang` (the second ratan2 result) is a GLOBAL
 * allocno -- it spans the +/-0x480 arms -- while the `ang - base` compare temp is a
 * LOCAL allocno inside the same block.  local_alloc runs BEFORE global_alloc and hands
 * the local temp the lowest free scratch, so unpinned gcc always gives the temp $v0 and
 * pushes `ang` to $v1 (REGALLOC-PERM/$v0>$v1>$v0, 7 mismatches; density levers L1-L5,
 * a re-tie barrier, ternary/arm-splitting and declaration reordering were all tried and
 * none can outrank a local allocno).  Pinning `ang` to $v0 fixes that, but per RC-5 the
 * pin also keeps $v0 reserved where `ang` is already dead, which stole the `in[0]`
 * scratch (2 mismatches).  Reusing the dead `ang` AS that scratch releases it -- hence
 * the `ang = *(u16 *)(a0 + 0x6);` line.  `arg` must be an s16 local assigned right after
 * the arms (not an inline cast at the call) so the sign-extension lands in $a0.
 */

/* 8-word matrix block. Uniquely named so it can never collide with the TU's own types;
   identical layout to engine_types.h's Blk20 / Mtx8_8016CBC0. */

/* --- forms taken VERBATIM from the TU (src/ov_SC03_002/ov_SC03_002_jr_8017AE2C.c) --- */
#include "../shared/ov/func_8017D0BC__4f23330c.h"

void func_8017D2D0(s32 a0) {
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
        guess_StartActorSequence(a0, D_80189098);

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

void func_8017D3A4(s32 a0) {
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
    guess_StartActorSequence(a0, (void*)&D_80189030);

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


#include "common.h"

void func_8017D474(s32 a0)
{
    if (func_80178970() == 0) return;

    ((void (*)(s32))func_80178D18)(a0);

    guess_SetGameFlag((s32)D_8018926C[((Unkstruct_801202A0 *)a0)->unk70.s], 1);
    guess_FreeActor(a0);
}

void func_8017D4CC(s32 a0)
{
    s32 s0 = a0;
    u8 *v1 = &guess_g_PlayerRecord;
    s32 v0;

    if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk100 != 0) {
        goto L_8017D524;
    }

    if (((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.u == 0) {
        goto L_8017D524;
    }

    func_80178B18(s0, (s32)&D_8018924C);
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
    guess_FreeActor(s0);

L_8017D57C:
    if (((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.u == 0) {
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0;

    if (v0 < 0x10) {
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.u = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
}


#define SHARED_FN func_8017D5C4
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN


