#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_017.h"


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
extern void func_800D0C48(s32 a0);
extern void func_800D23D0(void *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801ED8C8;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801ED8C8;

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
                    guess_YawToPoint(p, &D_801ED8D4);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801ED8C8+0xC == &D_801ED8D4; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801ED8C8 + 0xC)) < 0x101) {
                    D_801ED8C8 = 0;
                    D_801ED8CA = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801ED8D4);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801ED8C8 + 0xC)) < 0x101) {
            D_801ED8C8 = 0;
            D_801ED8CA = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801ECB7C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801ECB7E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801ECB80, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801ECB74, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801ECB76, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801ECB78, (s32)((s16)param_2));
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
    D_801ED910 = 0;
    D_801ECB04 = 0;
    D_801ECB84 = guess_g_PlayerPosX;
    D_801ECB86 = guess_g_PlayerPosY;
    D_801ECB88 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_80190B18[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80190B18[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80190B18[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801ECB7C;
        s16 *p78C = &D_801ECB74;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801ED910 = 1;
        D_801ECB04 = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC05_017:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC05_017 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801ECB24;
    extern u16 D_80190B18;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801ECB24;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801ECB2C;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_80190B18)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_80190B18)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801ECB7C) = loc0;
    (*(SV4_8017B368 *)&D_801ECB74) = loc1;
    D_801ED910 = 1;
    D_801ECB04 = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC05_017:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC05_017 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801ECB24;
    extern u16 D_80190B18;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801ECB24;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801ECB2C;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_80190B18)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_80190B18)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801ECB7C) = loc0;
    (*(SV4_8017B368 *)&D_801ECB74) = loc1;
    D_801ED910 = 1;
    D_801ECB04 = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801ECB7C).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801ECB7C).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801ECB7C).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801ECB74).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801ECB74).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801ECB74).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_80190B18[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80190B18[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80190B18[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801ECB7C = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801ECB74 = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801ED910 = 1;
    D_801ECB04 = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801ECB7C)->vx;
    guess_g_MainCameraRefPointY = D_801ECB7E;
    guess_g_MainCameraRefPointZ = D_801ECB80;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801ECB74)->vx;
    guess_g_MainCameraViewPointY = D_801ECB76;
    guess_g_MainCameraViewPointZ = D_801ECB78;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801ECB04 = 0;
    D_801ECB7C = (s16) guess_g_StoredRefPointX;
    D_801ECB7E = (s16) guess_g_StoredRefPointY;
    D_801ECB80 = (s16) guess_g_StoredRefPointZ;
    D_801ECB74 = (s16) guess_g_StoredViewPointX;
    D_801ECB76 = (s16) guess_g_StoredViewPointY;
    D_801ECB78 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    D_801ECB94 = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801ECB96 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801ECB98 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801ECB9C = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801ECB9E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801ECBA0 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801ECB94;
    guess_g_StoredRefPointY = D_801ECB96;
    guess_g_StoredRefPointZ = D_801ECB98;
    guess_g_StoredViewPointX = D_801ECB9C;
    guess_g_StoredViewPointY = D_801ECB9E;
    guess_g_StoredViewPointZ = D_801ECBA0;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801ECB7C), src[8..15] -> (*(S8_8017B8E8 *)&D_801ECB74) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC05_017:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC05_017 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801ECB7C) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801ECB74) = ((S8_8017B8E8 *)src)[1];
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
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801ECB84);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801ECB86);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801ECB88);
    (D_801ECB8C[0]) = buf[0];
    (D_801ECB8E[0]) = buf[1];
    (D_801ECB90[0]) = buf[2];
    D_801ECB7C = guess_g_StoredRefPointX + buf[0];
    D_801ECB04 = 0;
    D_801ECB7E = guess_g_StoredRefPointY + buf[1];
    D_801ECB80 = guess_g_StoredRefPointZ + buf[2];
    D_801ECB74 = guess_g_StoredViewPointX + buf[0];
    D_801ECB76 = guess_g_StoredViewPointY + buf[1];
    D_801ECB78 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801ECB24;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801ECB2C) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801ECB24 = svec;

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
    D_801ECB2C = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801ECB2C)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801ECB24) = svec;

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
    (*(SV4_8017BB34*)&D_801ECB2C) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801ECB4C[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801ECB4C;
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
    D_801ECB04 = D_801ECB04 + 1;
    if (D_801ECB04 >= 0x1F) {
        D_801ED910 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801ECB04 = D_801ECB04 + 1;
    if (0x18 < D_801ECB04) {
        guess_BlendToPresetCamera();
        D_801ED910 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801ECB48)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801ECB04 = D_801ECB04 + 1;
    if (D_801ECB04 >= 0x19) {
        if (D_801ECB48 != 0) {
            (*D_801ECB48)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801ECB8C[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801ECB8E[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801ECB90[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801ECB8C[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801ECB8E[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801ECB90[0];
            guess_BlendToPresetCamera();
        }
        D_801ED910 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_80190BB8[((Unkstruct_80126948 *)a0)->unk4]();
}

void func_8017BE9C(void *a0) {
    D_80190C58[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017BED8(void *a0) {
    D_80190C60[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017BF14(void *a0) {
    D_80190C68[((Unkstruct_80126B58 *)a0)->unk2.u]();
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
        s2 = D_801ECBA8;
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

    D_801ECDA8 = (u16)diffs[1];
}

void func_8017C100(s32 param_1)
{

    s32 s0;

    s0 = *(s32 *)(param_1 + 0x20);
    if (*(s16 *)(param_1 + 0x2e) == 0) {
        func_8001CB6C((u8 *)s0, (s32)D_80190BC4, 0x3c0, 0xa0);
    } else {
        func_8001CC3C(s0, (s32)D_80190BC4, 0x3c0, 0xa0);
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
    sv4.vy = D_801ECDA8;
    a1 = ((Unkstruct_800B5BD8 *)s0)->unk34.s;
    RotMatrixYXZ(&sv4, a1);
}

void func_8017C1EC(s32 a0)
{

    extern u8 D_8018D504[];
    s32 s0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    func_8001C810(s0, (s32)D_80190C40);
    guess_StartActorSequence(a0, (s32)D_8018D504);

    ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
    *(s16 *)(s0 + 0x1A) = 0x3C00;
    *(s16 *)(s0 + 0x18) = 0x3C00;
    *(s16 *)(s0 + 0x10) = -0x20;
    *(s16 *)(s0 + 0x12) = -1;
    *(s32 *)(s0 + 0x4) |= 0x8040;
    *(u16 *)(s0 + 0x2C) |= 0x10;

    ((void (*)(s32))func_8012B260)(a0);

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80190C48;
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

    if (((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.s != D_801ECDA8) {
        ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.s = D_801ECDA8;
        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.val + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.val + 0x34);
        ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x11;
    }
}

void func_8017C338(void *a0) {
    D_80190C88[((Unkstruct_80126B58 *)a0)->unk2.u]();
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

    node = func_800D222C(param_1, &D_80190C70, 0xFD);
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
    D_80190C90[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017C608(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80190C7C, 0x18);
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

void func_8017D5F0(void *a0) {
    D_80190CA8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017D62C(s32 arg0) {
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (u32)&D_80190C98 | 0x40000000;
        *(s16*)((u8*)(((Unkstruct_801202A0 *)arg0)->unk20.val) + 0x12) = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    }
}


#include "../shared/ov/func_8017D6A8__76785405.h"

void func_8017D6B0(void *a0) {
    D_80190CE0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

/* 0x24-stride record at D_801ECDB0 (4 entries; asm/ov_SC04_018/data/tail18.data.s) */


void func_8017D6EC(void *arg0) {

    s32 i;

    if (D_80078EB1 == 7) {
        for (i = 0; i < 4; i++) {
            Ent_8017D6EC_8017D6EC *p = &D_801ECDB0[i];

            p->unk16 = i;
            func_8017DA08(p);
            if (i & 1) {
                p->unk1C = 1;
            }
        }
        func_8012AD50(arg0);
    }
}

void func_8017D77C(void *arg0)
{

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    u8 *m;
    u8 *e78;
    s32 k;

    m = ((u8 *)guess_g_RenderWork);
    e78 = &guess_g_PlayerRecord;

    if (D_80078EB1 >= 9) {
        s32 count;
        s32 i;
        u8 *base;

        base = (u8 *)D_801ECDB0;
        count = 0;
        for (i = 0; i < 4; i++) {
            if (*(s32 *)(base + i * 0x24 + 0x1C) == 0) {
                count++;
            }
        }
        if (count == 0) {
            func_8012AD44((s32 *)arg0, 0);
            return;
        }
    }

    for (k = 0; k < 4; k++) {
        u8 *p = (u8 *)D_801ECDB0 + k * 0x24;
        s32 c;

        if (((Ent_8017D6EC *)p)->unk1C != 0) {
            continue;
        }

        {
            s16 val = ((Ent_8017D6EC *)p)->unkC;
            if (val < 0x401) {
                ((Ent_8017D6EC *)p)->unkC = val + 0xB;
            } else if (((Ent_8017D6EC *)p)->unk18 != 0) {
                ((Ent_8017D6EC *)p)->unk18 -= 1;
            } else {
                ((Ent_8017D6EC *)p)->unkC = val + 0xB;
            }
        }

        if (((Ent_8017D6EC *)p)->unkC >= 0x801) {
            ((Ent_8017D6EC *)p)->unkC = 0;
        }

        c = (rsin(((Ent_8017D6EC *)p)->unkC) / 64) & 0xFF;
        c = c | (c << 16 | c << 8);
        ((Ent_8017D6EC *)p)->unk4 = c;

        c = (rsin(((Ent_8017D6EC *)p)->unkC) / 256) & 0xFF;
        c = c | (c << 16 | c << 8);
        ((Ent_8017D6EC *)p)->unk8 = c;

        if ((((Unkstruct_8012956C *)m)->unkA3AA & 1) == 0) {
            s16 cnt = ((Ent_8017D6EC *)p)->unkE.u + 1;
            ((Ent_8017D6EC *)p)->unkE.u = cnt;
            if (cnt >= 0x40) {
                ((Ent_8017D6EC *)p)->unkE.u = 0;
            }
        }

        {
            s32 val2 = ((Ent_8017D6EC *)p)->unkC;
            if (val2 == 0) {
                ((Ent_8017D6EC *)p)->unk1C = 1;
            } else if (val2 >= 0x556) {
                if (((Ent_8017D6EC *)p)->unk20 == 0) {
                    ((Ent_8017D6EC *)p)->unk20 = 1;
                    if (e78[0x39] < 9) {
                        ((void (*)(void *))func_8017D9B8)(p);
                    }
                }
            }
        }

        func_8017DAC4(p);
    }
}




/* func_8017D9B8 - iterate through 4-entry array, call func_8017DA08 if any unk1C is non-zero */

void func_8017D9B8(s32 arg0) {

    s32 i = 0;
    Ent_8017D6EC *p = &D_801ECDB0[0];

    while (i < 4) {
        if (p->unk1C != 0) {
            func_8017DA08(p);
            break;
        }
        i++;
        p = (Ent_8017D6EC *)((char *)p + 0x24);
    }
}

void func_8017DA08(void *arg0) {

    s32 base = (s32)arg0;
    s32 r1;
    s32 r2;
    s32 h;
    s32 t;

    ((Ent_8017D6EC *)base)->unk0 = (s32)D_80190CB0;
    ((Ent_8017D6EC *)base)->unk4 = 0;
    ((Ent_8017D6EC *)base)->unk8 = 0;
    ((Ent_8017D6EC *)base)->unkC = 0;
    ((Ent_8017D6EC *)base)->unkE.s = 0;
    ((Ent_8017D6EC *)base)->unk10.s = 0;

    r1 = rand();
    r2 = rand();
    h = ((Ent_8017D6EC *)base)->unk16 * 80;
    t = (r1 & 7) * 5 - 0xA0;
    ((Ent_8017D6EC *)base)->unk12.s = h + t + (r2 & 0xF);

    ((Ent_8017D6EC *)base)->unk14.s = -((rand() & 0xF) * 2);
    ((Ent_8017D6EC *)base)->unk1C = 0;
    ((Ent_8017D6EC *)base)->unk20 = 0;
    ((Ent_8017D6EC *)base)->unk18 = (CAST_SIGN(u16, base, 0x16) & 2) * 30;
}




/* func_8017DAC4 — build a 4-vertex SVECTOR quad from an 8-u16 source record,
 * translate it by the actor's (0x12,0x14) offset, and hand it to the
 * 0x80017714 draw helper — three records per call.
 *
 * Frame math: 0x10 arg-save + 0x38 local + 7 saved regs (s0..s5,ra) = 0x68.
 * The local is the same block shape as the D_801AA000 global in
 * ov_SC06_008_jr_8017C294 (SVECTOR v[4]; then six words), with the last
 * word DEAD (idiom 6: the frame delta is a dead field, not codegen).
 *
 * Two levers, both required:
 *  (1) THE PRIM BASE IS A SOURCE-LEVEL POINTER, not `&prim` at the use sites.
 *      Writing the loop body as `prim.v[k].vx = ...` addresses every store
 *      sp-relative, costs no callee-saved register and comes out -3 ins
 *      ($s5 never allocated, no `addiu $s1,$sp,0x10`). Introducing `q = &prim`
 *      BEFORE the loop and using `q->` only inside it reproduces the target
 *      exactly: the pre-loop initialisers stay sp-relative (same block as q's
 *      set, so cse folds them back) while the loop body keeps $s1.
 *  (2) A chained assignment stores the INNERMOST target first. The target's
 *      order is `sw 0x34` then `sw 0x30`, so it must be written
 *      `prim.f20 = prim.f24 = x;` — `f24 = f20 = x` emits 0x30 then 0x34.
 *
 * The two induction pointers ($s4 walking the record and $s0 = $s4 + 0xE)
 * fall out of a SINGLE `u16 *p` walked with `p += 8` — loop.c splits the
 * eight DEST_ADDR givs onto two bases on its own; do not hand-write a
 * second pointer.
 *
 * Byte-identical target asm in ov_SC04_019 and ov_SC05_017 (same TU name),
 * so this body remaps to those overlays unchanged.
 */



#include "../shared/ov/func_8017DAC4__6a956abc.h"


#include "../shared/ov/func_8017DBDC__c01f5550.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_8017DC0C(void)
{
    u32 i;
    u16 *p;
    u32 base;
    u16 *tbl;

    i = 0;
    tbl = D_80190CE8;
    base = D_801ECE40 >> 8;
    p = D_801ECE44;
    do {
        *p = tbl[(base + i) & 0xF] | 0x8000;
        i = i + 1;
        p = p + 1;
    } while (i < 0x10);
    guess_AllocRenderWorkRecord((s32)&D_80190D08);
    D_801ECE40 = D_801ECE40 + 0x100;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (simple two-call wrapper, $s0 holds param across calls by default regalloc)

s32 func_8017DC98(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017E050, 0x1000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

#define SHARED_FN func_8017DCE8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

extern u16 D_801270C0;

s32 func_8017DD0C(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017E0D8, 0x1000000);
    D_801270C0 = 2;
    D_80126B9C = D_80126B9C | 0x4000000;
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    ((Dst *)param_1)->unk28 = 0xA;
    return 0;
}



#include "../shared/ov/func_8017DD7C__fc81e68c.h"

#define SHARED_FN func_8017DE2C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017DE4C
#include "../shared/ov/cls_6cd03b3b44a9.h"
#undef SHARED_FN

extern void func_800D0C48(s32 a0);

s32 func_8017DEA0(void *a0)
{
    s32 sel;
    s32 *p;

    sel = guess_GetStoryProgress();
    p = (s32 *)((u8 *)a0 + 0x28);
    *p = *p - 1;

    if (*p == -1) {
        func_800D1E28();
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        if ((guess_GetGameVarByte(0xCE) & 0xFF) == 0
            && (u32)(sel - 0x384) >= 0x6E
            && (u32)(sel - 0x460) >= 0x32) {
            func_800D0C48(1);
        }
        (*(u8 *)((u8 *)a0 + 0x15))++;
    }

    return 0;
}

void func_8017DF4C(void *a0) {
    D_80190D28[((Dst *)a0)->unk15]();
}

void func_8017DF88(void *a0) {
    D_80190D30[((Dst *)a0)->unk15]();
}

void func_8017DFC4(void *a0) {
    D_80190D3C[((Dst *)a0)->unk15]();
}

void func_8017E000(void *a0) {
    D_80190D48[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017E03C
#include "../shared/ov/cls_f5893a74f07a.h"
#undef SHARED_FN

void func_8017E050(void *a0) {
    D_80190FFC[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_8017E08C(u8 *a0) {
        *(s8 *)(a0 + 0x214) = *(u8 *)(a0 + 0x214) + 1;
    }

#define SHARED_FN func_8017E0A0
#include "../shared/ov/cls_1e05d81cacf9.h"
#undef SHARED_FN

void func_8017E0D8(void *a0) {
    D_80191004[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_8017E114(void *a0) {
        ((Unkstruct_80126B58 *)a0)->unk214.s += 1;
    }

#define SHARED_FN func_8017E128
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN

void func_8017E148(void) {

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
    guess_SetMainCameraHandler((s32)func_8017E20C, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E20C(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E20C(((u8 *)guess_g_MainCamera));
}

void func_8017E20C(void *a0) {
    D_8019100C[((Unkstruct_80126948 *)a0)->unk4]();
}


void func_8017E284(void *a0, u8 *a1);
void func_8017E3C4(s32 param_1);

void func_8017E248(void *a0)
{
    s32 pad[2];

    func_8017E284(a0, (u8 *)((s32)a0 + 0xA0));
    func_8017E3C4((s32)a0);
}


#define SHARED_FN func_8017E27C
#include "../shared/ov/cls_b79d8a2ab53c.h"
#undef SHARED_FN

extern s32 func_80012A60(s32 a0, s32 a1);

void func_8017E284(void *a0, u8 *a1)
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
        if ((s16)func_80012A60(((Unkstruct_80126948 *)a0)->unk1A.s, D_8018D4F4[dir]) < lim) {
            *a1 = dir;
        }
    }

    ((Unkstruct_80126948 *)a0)->unk22.s = D_8018D4F4[*a1];
}




   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

void func_8017E3C4(s32 param_1)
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

void func_8017E5B8(void *a0) {
    D_80191158[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017E5F4(void) {
    func_80029514(0x3a2);
}

void func_8017E614(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (guess_GetPlayerControlScript() == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            func_80178B18(a0, D_80191028);
        }
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 2:
        guess_FreeActor(a0);
        break;
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017E6D8(void *a0) {
    s32 id;
    s32 v0;
    s32 ptr;

    id = guess_GetStoryProgress();
    if ((u32)(id - 0x384) >= 0x1E) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_801DC4EC);
    ptr = ((Unkstruct_801202A0 *)a0)->unk68;
    *(s16 *)(ptr + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_StartActorSequence((s32)a0, (s32)&D_801B990C);
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191010);
}

s32 func_8017E778(void) {
    s32 id;

    id = guess_GetStoryProgress();
    if ((u32)(id - 0x460) < 0x32) {
        return 0x89;
    }
    if ((u32)(id - 0x384) < 0x6E) {
        return 0x65;
    }
    if ((u32)(id - 0x64) < 0x1E) {
        return 0x28;
    }
    if (D_80078EAE == 1) {
        return 0xF;
    }
    return 0x10;
}



/* func_8017E7EC — state-entry init (family exemplar, reach x11).
 * Sets the actor's state id (halfword @ +0x2) then runs the fixed
 * five-call entry chain. Sibling style copied from func_80180164
 * in the same TU (cookbook §71). */

void func_8017E7EC(void *arg0) {

    extern short D_801B9DB4;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191160);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9DB4);
    func_80184990((s32)arg0);
    func_80184BD4((s32)arg0, (s32)&D_801B6354, 0, 0x60);
}


extern s32 D_801B9DB4;

    void func_8017E85C(void *arg0) {
        s32 s0 = (s32)arg0;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
        guess_ShowObjectModel(s0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)s0, (s32)&(*(short *)&D_801B9DB4));
        func_80184990(s0);
        func_80184BD4(s0, (s32)&D_801B6364, 0, 0x40);
        func_80185CB8(s0, 0xC, 0x1);
    }

    extern s32 D_801B9DB4;
    void func_8017E8CC(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_ShowObjectModel(a0);
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801B9DB4);
        func_80184990(a0);
        func_80184BD4(a0, (s32)&(*(s32 *)&D_801B6354), 1, 0x60);
    }


#include "common.h"

/* TU-adopted declarations (law 2): spelled exactly as this TU already declares them. */

/* Not declared anywhere yet in this TU (still INCLUDE_ASM); sibling family
   (ov_SC03_099_jr_80182F24.c:2722) declares it as void func_8017EA6C(s32 a0). */

/* Address-of only (per-overlay opaque records); type irrelevant to codegen. */

void func_8017E92C(s32 a0) {

    u16 state = ((Unkstruct_801202A0 *)a0)->unk34.u;

    switch (state) {
    case 0: {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0xC00, 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        if (func_801848D0(0xA, 0xF, 0x12, 0) == 0) {
            func_8017EA6C(a0);
        }
        break;
    }
    case 1:
        func_80178CBC(a0, (s32)&D_80191248);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        break;
    case 2: {
        /* [T-193 / §183.2] TU decls are `int func_80178970(void)` / `void
           func_80178D18(void)`, but the target fills BOTH call delay slots
           with `addu $a0,$s1,$zero` -- the original source passed the
           object pointer. Same resolution already banked in
           ov_SC02_027_jr_8017D898.c:4859 / ov_SC03_006_jr_8017AE2C.c
           func_8017D058 (keep the TU decl, cast at the use site). */
        if (((s32 (*)(s32))func_80178970)(a0) == 0) {
            break;
        }
        ((void (*)(s32))func_80178D18)(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        {
            s32 save = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
            guess_SetObjectPosAndYaw(a0, (s32)&D_80191228);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = save;
            guess_ShowObjectModel(a0);
        }
        guess_StartActorSequence(a0, (s32)&D_801E4130);
        func_80184990(a0);
        break;
    }
    }
}


void func_8017EA6C(s32 a0) {
    extern s32 D_801B9DB4;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_SetObjectPosAndYaw(a0, (s32)&D_80191228);
    guess_ShowObjectModel(a0);
    guess_StartActorSequence(a0, (s32)&D_801B9DB4);
    func_80184990(a0);
    func_80184BD4(a0, (s32)&D_801B6714, 1, 0x60);
}

void func_8017EAE0(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191228);
    guess_HideObjectModel((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    func_801849B0(a0);
}


#include "common.h"

/* func_8017EB30 — actor state-entry dispatcher for the ov_SC05_017 actor at
 * jr_8017AE2C.  Reads the global stage/state selector (func_80184B44) and a
 * scalar from guess_GetStoryProgress, then routes to one of four entry bodies, all of
 * which converge on the shared tail (set +0x68->+0xC clamp, install the
 * func_8017EE10 think-handler through func_801788B8 into +0xD4).
 *
 * Declarations follow the TU verbatim (law 2).  Every callee decl below is
 * byte-identical to the spelling ov_SC05_017_jr_8017AE2C.c already uses at
 * file scope (or, for func_801844BC / func_801848D0 / func_801849B0, to that
 * file's own later definition); only func_80185CB8 and func_8017EE10 are new
 * to the TU.  Data externs are BLOCK-SCOPED, matching the T51/§103 house
 * style used by the neighbours func_8017E7EC / func_8017F6C8 — D_80191160
 * and D_801B9DB4 keep those neighbours' `short` spelling.
 *
 * NOTE (law 4 at work): the TU declares `extern s16 func_80184B44(void);`,
 * and an s16 return costs a sll/sra pair at every compare (+6 ins, verified).
 * The TU's own users dodge this by casting the function pointer at the call
 * site — `((s32 (*)(s32))func_80184B44)(a0)` — so this draft adopts the TU
 * declaration verbatim and casts to `s32 (*)(void)` at each call. */

void func_8017EB30(void *a0) {

    extern s32 D_801B9DB4;

    s32 sel;
    s32 keep;

    ((s32 (*)(void))func_80184B44)();
    sel = guess_GetStoryProgress();

    if (((s32 (*)(void))func_80184B44)() == 1) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (func_801844BC(a0, &D_80191170) == 0) {
        return;
    }

    if (((s32 (*)(void))func_80184B44)() == 3 && sel < 0x492) {
        if (func_801848D0(0xA, 0xF, 0x12, 0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 9;               /* state id */
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            keep = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191228);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u = keep;
            guess_ShowObjectModel((s32)a0);
            guess_StartActorSequence((s32)a0, (s32)&D_801E4130);
            func_80184990((s32)a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191228);
            guess_HideObjectModel((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
            func_801849B0(a0);
        }
    } else {
        /* The target materialises the guard as a 0/1 value ($v0 = 0 on the
         * "== 1" arm, sltu-normalised on the other) instead of short-circuit
         * branching, so the source names it: a plain `A && B` compiles to
         * do_jump short-circuit code and is 3 instructions shorter. */
        s32 ok;

        if (((s32 (*)(void))func_80184B44)() == 1) {
            ok = 0;
        } else {
            ok = (func_801848AC(9, 0x11) != 0);
        }
        if (ok) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_ShowObjectModel((s32)a0);
            guess_StartActorSequence((s32)a0, (s32)&D_801B9DB4);
            func_80184990((s32)a0);
            func_80184BD4((s32)a0, (s32)&D_801B6364, 0, 0x40);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            func_801849B8((s32 *)a0, (s32)&D_80191160);
        }
        func_80185CB8((s32)a0, 0xC, 1);
    }

    ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)func_8017EE10);
}

#define SHARED_FN func_8017ED1C
#include "../shared/ov/cls_7e55f13c4cb4.h"
#undef SHARED_FN


void func_8017ED58(void *a0) {
    *(short *)((char *)a0 + 0x2) = 5;
    func_80178CBC((s32)a0, (s32)&D_801911C0);
    *(short *)((char *)a0 + 0x34) = 0;
}

void func_8017ED94(s32 a0) {

    s32 idx = ((s32 (*)(s32))func_80184B44)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_8017ED1C.unkE4 = D_80191184[idx];
}



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_8017EDD4
#include "../shared/ov/cls_838c594baac4.h"
#undef SHARED_FN


#include "common.h"

extern void func_80178BF8();

s32 func_8017EE10(void *a0)
{
    s32 p;
    s32 p2;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)p)->unk2.u;

    switch (st) {
    case 3:
        if (func_8012BD14(p) > 0x4000) {
            return 0;
        }
        ((Unkstruct_801202A0 *)a0)->unk64->unk2.u += 1;
        break;
    case 9:
        if (func_8012BD14(p) > 0x4000) {
            return 0;
        }
        p2 = ((Unkstruct_801202A0 *)a0)->unk64;
        ((Unkstruct_801202A0 *)p2)->unk34.u += 1;
        break;
    default:
        return 0;
    }

    func_80178BF8();
    return (s32)func_80172710;
}

void func_8017EEC8(void *a0) {
    s32 ok;

    if (((s32 (*)(void))func_80184B44)() == 1) {
        ok = 0;
    } else {
        ok = func_801848AC(9, 0x11) != 0;
    }

    if (ok != 0) {
        func_8017E7EC(a0);
    }
}

void func_8017EF20(void *a0) {
    func_80185C54(a0, 0xC, 1);
    if (func_801858E0(0xC) != 0) {
        if (func_80184CA4((s32)a0) != 0) {
            func_8017E85C(a0);
        }
    }
}

void func_8017EF78(s32 a0) {
    s32 ok;

    if (func_80184CA4(a0) == 0) {
        return;
    }

    if (((s32 (*)(void))func_80184B44)() == 1) {
        ok = 0;
    } else {
        ok = func_801848AC(9, 0x11) != 0;
    }

    if (ok == 0) {
        func_8017E8CC(a0);
    } else {
        func_80184BD4(a0, (s32)&D_801B6364, 0, 0x40);
    }
}

extern s32 D_801B9DB4;

void func_8017EFFC(arg0)
void * arg0;
{

    extern s32 D_801B9DB4;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&(*(short *)&D_801B9DB4));
    }
}


void func_8017F04C(void *a0) {
    func_80185C54(a0, 0xC, 1);
    if (func_801858E0(0xC) != 0) {
        if (func_80184CA4((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            func_801849B8((s32 *)a0, (s32)&D_80191160);
            func_80185CB8((s32)a0, 0xC, 1);
        }
    }
}

void func_8017F0C0(s32 a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    if (v1 != 1) {
        if (v1 < 2 && v1 == 0) {
            if (((s32 (*)(void))func_80184CA4)() != 0) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                func_80184BD4(a0, (s32)&D_801B6354, 1, 0x70);
            }
        }
    } else {
        if (func_801858E0(0xC) != 0) {
            if (func_80184CA4(a0) != 0) {
                func_801849B8((s32 *)a0, (s32)&D_80191160);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            }
        }
    }
}

    void func_8017F174(void) {
        guess_SetGameFlag(0x110, 1);
    }


void func_8017F198(s32 a0) {

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_80184CA4(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            func_80184BD4(a0, (s32)&D_801B6714, 0, 0x60);
        }
        break;
    case 1:
        if (func_80184CA4(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            {
                s32 t = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
                guess_SetObjectPosAndYaw(a0, (s32)&D_80191228);
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t;
            }
            guess_ShowObjectModel(a0);
            guess_StartActorSequence(a0, (s32)&D_801E4130);
            func_80184990(a0);
        }
        break;
    }
}

void func_8017F274(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_80184CA4(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            func_80184BD4(a0, (s32)&D_801B6708, 1, 0x60);
        }
        break;
    case 1:
        if (func_80184CA4(a0) != 0) {
            func_8017EAE0((void *)a0);
        }
        break;
    }
}

void func_8017F308(void *arg0)
{
    extern s32 D_801B9DB4;

    if (func_801848D0(10, 15, 18, 0) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191160);
        guess_ShowObjectModel((s32)arg0);
        guess_StartActorSequence((s32)arg0, (s32)&D_801B9DB4);
        func_80184990((s32)arg0);
        func_80184BD4((s32)arg0, (s32)&D_801B6708, 0, 0x60);
    }
}

    void func_8017F398(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        func_801849B8((s32 *)a0, (s32)&D_801912E8);
    }

void func_8017F3C4(void *a0) {
    D_80191350[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F400(short *param) {
    param[1] = 4;
    func_80178CBC((int)param, (int)&D_80191318);
}

void func_8017F42C(s32 a0) {

    s32 idx = ((s32 (*)(s32))func_80184B44)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_8017F3C4.unkE4 = D_80191304[idx];
}

void func_8017F46C(s16 *arg0) {
    s32 hold;
    s32 ok;

    hold = func_8012E544(0x363);
    if (hold == 0) {
        ok = 0;
    } else {
        ok = (CAST_SIGN(u16, hold, 2) == 3);
    }
    if (ok != 0) {
        func_8017F398(arg0);
    }
}

void func_8017F4C8(arg0)
s32 *arg0;
{
    s32 res;
    s32 flag;
    ((Unkstruct_801202A0 *)*(s32 *)((s32)arg0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    res = func_8012E544(0x363);
    if (res == 0) {
        flag = 0;
    } else {
        flag = (CAST_SIGN(u16, (char *)res, 2) == 3);
    }
    if (flag == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        func_801849B8((s32 *)arg0, (s32)&D_801912E8);
    }
}

void func_8017F53C(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_801912E8);
    }
}

void func_8017F58C(void *a0) {
    s32 v0;
    s32 flag;

    if (((s32 (*)(void))func_80184B44)() >= 2) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        if (func_801844BC(a0, &D_801912F0) != 0) {
            v0 = func_8012E544(0x363);
            if (v0 == 0) {
                flag = 0;
            } else {
                flag = (CAST_SIGN(u16, (s32)v0, 2) == 3);
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = (flag != 0) ? 2 : 1;
            func_801849B8((s32 *)a0, (s32)&D_801912E8);
            ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
            ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_8017F650);
        }
    }
}

extern void func_80178BF8(void);

s32 func_8017F650(void *a0)
{
    void *s0 = a0;
    void **v0p;
    u16 v1;

    v0p = (void **)(s0 + 0x64);
    v1 = *(u16 *)(*v0p + 0x2);
    if (v1 != 0x2) {
        return 0;
    }

    if (KR_AS(s32, func_801845DC)() == 0) {
        return 0;
    }

    if (func_80185F5C(*v0p) != 0) {
        return 0;
    }

    *(u16 *)(*v0p + 0x2) = 0x3;
    func_80178BF8();

    return (s32)func_80172710;
}

void func_8017F6C8(void *arg0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern short D_801B9A64;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191364);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9A64);
    func_80184990((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    func_80184BD4((s32)arg0, (s32)&D_801B63B0, 0, 0x60);
}

void func_8017F73C(void *a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_8019136C);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801B9B0C);
    func_80184990((s32)a0);
}

    void func_8017F794(void *arg0) {
        extern s32 D_801B9A64;
        void *v1;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x4;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8019136C);
        v1 = CAST_SIGN(void *, (char *)arg0, 0x20);
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = CAST_SIGN(short, (char *)v1, 0x12) + 0x800;
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&(*(short *)&D_801B9A64));
        func_80184990((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        func_80184BD4((s32)arg0, (s32)&(*(short *)D_801B63BC), 0x1, 0x40);
    }

    void func_8017F81C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191364);
    }


#include "common.h"

void func_8017F848(void *arg0) {

    void *s0 = arg0;
    void *ptr;
    s32 code;
    s32 a0val;
    s32 v0;

    if (func_801844BC(arg0, &D_80191374) == 0) {
        return;
    }

    func_801849B8((s32 *)s0, (s32)&D_80191364);

    ptr = CAST_SIGN(void *, (u8 *)s0, 0x68);
    *(s16 *)((u8 *)ptr + 0xC) = 0x7FFF;

    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)func_8017FA98);
    ((Unkstruct_801202A0 *)s0)->unkD8.val = func_801788B8((s32)s0, (s32)func_8017FB10);

    v0 = ((s32 (*)(void))func_80184B44)();

    if (v0 == 1) {
        a0val = 0xA;
    } else {
        if (func_801848AC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_801848AC(a0val, 0x16) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:

    {
        s16 next_state;
        switch (code) {
        case 0:
            ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
            guess_SetObjectPosAndYaw((s32)s0, (s32)&D_8019136C);
            guess_ShowObjectModel((s32)s0);
            guess_StartActorSequence((s32)s0, (s32)&D_801B9B0C);
            func_80184990((s32)s0);
            break;
        case 1:
            next_state = 5;
            goto set_and_notify;
        case 2:
            next_state = 1;
        set_and_notify:
            ((Unkstruct_801202A0 *)s0)->unk2.s = next_state;
            func_801849B8((s32 *)s0, (s32)&D_80191364);
            break;
        }
    }
}

void func_8017F98C(void *a0) {
    D_801913FC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F9C8(void *a0) {
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_8019136C);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801B9B0C);
    v0 = func_80180AEC((s32)a0);
    ((void (*)(s32, s32))func_80178CBC)((s32)a0, v0);
}

void func_8017FA2C(void *arg0) {
    *(short *)((char *)arg0 + 0x2) = 0x7;
    ((void (*)(s32 *, s32))func_80178CBC)(arg0, &D_8019139C);
}

void func_8017FA58(s32 a0) {

    s32 idx = ((s32 (*)(s32))func_80184B44)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_8017F98C.unkE4 = D_80191388[idx];
}

extern void func_80178BF8(void);

#define SHARED_FN func_8017FA98
#include "../shared/ov/cls_5207819a5c1e.h"
#undef SHARED_FN



/* func_8017FB10 — state-machine callback registered by func_80180A08.
 *
 * Shape (read off the target, not off Ghidra — the Ghidra seed is for a
 * different address entirely):
 *   - guard call func_8012BD14(a0->0x64), bail if result > 0x4000
 *   - switch on the u16 at +2 of a0->0x64, cases 3 / 2 / 4 (gcc balances the
 *     tree on the middle case 3, hence `slti $v0,$v1,4` for "index > node->high")
 *   - the comparison constants for the case-2/case-4 sub-tests ride in the
 *     dispatch branch delay slots (§3-T4: read the constant off the delay slot,
 *     not off the branch line) — case 2 tests +0x34 == 1, case 4 tests +0x34 == 0
 *   - the two adjacent globals get their own `lui $at` each => two separate
 *     symbols, NOT one array (§20 pointer-var rule does not apply here)
 *   - +0x34 is reloaded after the D_801ECE68 store, and 0x64 is reloaded too:
 *     gcc-2.7.2 CSE invalidates memory on the global store, so re-express both
 */

extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */

s32 func_8017FB10(void *a0)
{

    extern s16 D_801ECE68;
    extern s16 D_801ECE6A;
    void *p;
    u16 st;

    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x4000) {
        return 0;
    }

    p = CAST_SIGN(void *, (s32)a0, 0x64);
    st = CAST_SIGN(u16, (s32)p, 0x2);
    switch (st) {
    case 3:
        ((Unkstruct_801202A0 *)p)->unk2.s = 8;
        break;
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk34.u == 1) {
            goto hit;
        }
        goto fail;
    case 4:
        if (((Unkstruct_801202A0 *)p)->unk34.u != 0) {
            goto fail;
        }
    hit:
        D_801ECE68 = st;
        D_801ECE6A = CAST_ALIAS(u16, (s32)p, 0x34);
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.s = 10;
        break;
    default:
    fail:   /* the case-2/case-4 failures share this one `return 0`: a return
             * falling out of a conditional (as the first one does) is what
             * jump2's cross-jump would merge the early return into */
        return 0;
    }

    func_80178BF8();
    return (s32)func_80172710;
}

void func_8017FC00(void *arg0) {

    void *s0 = arg0;
    s32 code;
    s32 a0val;
    s32 v0;

    *(s32 *)(*(s32 *)((char *)s0 + 0xCC) + 0xB0) = 2;

    v0 = ((s32 (*)(void))func_80184B44)();

    if (v0 == 1) {
        a0val = 0xA;
    } else {
        if (func_801848AC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_801848AC(a0val, 0x16) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:

    switch (code) {
    case 0:
        func_8017F6C8(s0);
        break;
    case 1:
        func_8017F81C(s0);
        break;
    case 2:
        break;
    }
}

void func_8017FCA0(void *a0)
{

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (func_801858E0(6) == 0) {
            return;
        }
        if (func_80184CA4((s32)a0) == 0) {
            return;
        }
        ((void (*)(void *, void *, s32, s32))func_80184BD4)(a0, D_801B63BC, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    }

    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80184CA4((s32)a0) != 0) {
        func_8017F73C(a0);
    }
}

void func_8017FD34(s32 arg0) {
    void *s0 = arg0;
    s32 code;
    s32 a0val;
    s32 v0;

    v0 = ((s32 (*)(void))func_80184B44)();

    if (v0 == 1) {
        a0val = 0xA;
    } else {
        if (func_801848AC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_801848AC(a0val, 0x16) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:
    if (code == 1) goto do_call;
    if (code < 2) goto epilogue;
    if (code != 2) goto epilogue;
do_call:
    func_8017F794(s0);
epilogue:
    return;
}

void func_8017FDB8(void *a0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_8019136C);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801B9B0C);
        func_80184990((s32)a0);
    }
}

void func_8017FE28(void *arg0) {

    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        if (((s32 (*)(void))func_80184CA4)() != 0) {
            func_80184BD4((s32)arg0, (s32)&((u8 *)&D_801B63B0)[0], 1, 0x40);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        }
    } else if (func_801858E0(6) != 0) {
        if (func_80184CA4((s32)arg0) != 0) {
            func_8017F81C(arg0);
        }
    }
}

void func_8017FEBC(arg0)
void *arg0;
{

    void *s0 = arg0;
    s32 v0;
    s32 code;
    s32 a0val;

    ((Unkstruct_801202A0 *)*(s32 *)((u8 *)s0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;

    v0 = ((s32 (*)(void))func_80184B44)();
    if (v0 == 1) {
        a0val = 0xA;
    } else {
        if (func_801848AC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_801848AC(a0val, 0x16) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:
    switch (code) {
    case 0:
    case 2:
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        func_801849B8((s32 *)s0, (s32)&D_80191364);
        break;
    case 1:
        break;
    }
}

void func_8017FF6C(arg0)
void * arg0;
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191364);
    }
}

    void func_8017FFBC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 11;
        func_80178CBC((int)arg0, (int)&D_801913D4);
    }

void func_8017FFE8(void *arg0) {
    extern u16 D_801ECE68;
    extern u16 D_801ECE6A;
    extern short D_801B9A64;
    void *s0 = arg0;

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)s0);
        *(short *)((char *)s0 + 0x2) = D_801ECE68;
        *(short *)((char *)s0 + 0x34) = D_801ECE6A;
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)s0, (s32)&D_801B9A64);
    }
}

void func_80180048(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    func_80184BD4((s32)arg0, (s32)&D_801B63C8, 0, 0x80);
    D_801CE1C0 = D_801D5210;
}


void func_801800BC(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191434);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801C0CFC);
    func_80184990((s32)arg0);
    D_801CE1C0 = D_801D5210;
}

void func_80180124(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    func_80184BD4((s32)arg0, (s32)&D_801B63D4, 1, 0x80);
}

    void func_80180188(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 7;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_8019142C);
    }

void func_801801B4(void *arg0) {

    if (((s32 (*)(void))func_80184B44)() == 1) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        func_801849B8((s32 *)arg0, (s32)&D_8019142C);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
        guess_ShowObjectModel((s32)arg0);
        guess_StartActorSequence((s32)arg0, (s32)&D_801B9964);
        func_80184990((s32)arg0);
        D_801CE1C0 = D_801ECE70;
        CAST_ALIAS(short, (char *)arg0, 0x34) = 0;
    }
}

    void func_80180240(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_8019142C);
    }

void func_8018026C(arg0)
void *arg0;
{

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xA;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
}

void func_801802B8(a0)
void *a0;
{
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801858E0(0xD) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        func_80184BD4((s32)a0, (s32)D_801B645C, 1, 0x80);
        return;
    case 1:
        func_801858E0(0xD);
        if (((s32 (*)(s32))func_80184CA4)((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        func_80184BD4((s32)a0, (s32)D_801B640C, 1, 0x80);
        return;
    case 2:
        if (((s32 (*)(s32))func_80184CA4)((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        return;
    case 3:
        if (func_801858E0(3) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_80184BD4((s32)a0, (s32)D_801B63C8, 1, 0x80);
        return;
    case 4:
        func_801858E0(3);
        if (((s32 (*)(s32))func_80184CA4)((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_801849B8((s32 *)a0, (s32)&D_8019142C);
        return;
    }
}


#include "common.h"

void func_801803D8(void *a0) {

    void *v1;

    if (func_801844BC(a0, &D_8019143C) != 0) {
        func_8001C97C((s32)&D_801D5210);
        D_801ECE70 = D_801CE1C0;
        if (func_801848AC(9, 0xF) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191434);
            guess_ShowObjectModel((s32)a0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C0CFC);
            func_80184990((s32)a0);
            D_801CE1C0 = D_801D5210;
        } else {
            if (func_801848AC(0xF, 0x11)) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            } else if (func_801848AC(0x11, 0x12)) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
            ((void (*)(s32, s32))func_801849B8)((int)a0, (int)&D_8019142C);
        }
        v1 = CAST_SIGN(void *, (char *)a0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_801805F0);
    }
}

void func_801804F0(void *a0) {
    D_80191504[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018052C(void *arg0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191434);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9A0C);
    ((void (*)(s32 *, s32))func_80178CBC)((s32 *)arg0, (s32)&D_80191494);
}

void func_8018058C(s32 a0) {

    s32 idx = ((s32 (*)(s32))func_80184B44)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_801804F0.unkE4 = D_80191450[idx];
}

s32 func_801805CC(void) {
    return ((s32 (*)(void))func_80184B44)() != 1;
}

extern void func_80178BF8();

#define SHARED_FN func_801805F0
#include "../shared/ov/cls_e1f692368ed0.h"
#undef SHARED_FN

void func_80180664(void *a0) {
    if (((s32 (*)(void))func_80184B44)() == 1) {
        if (func_801848AC(9, 0xF) != 0) {
            func_80180048(a0);
        }
    } else {
        if (func_801848AC(9, 0x12) != 0) {
            func_80180048(a0);
        }
    }
}

void func_801806BC(void *a0) {
    s32 v0;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if ((v0 = func_801858E0(3)) != 0 && (v0 = ((s32 (*)(void *))func_80184CA4)(a0)) != 0) {
            ((void (*)(void *, void *, s32, s32))func_80184BD4)(a0, D_801B63D4, 0, 0x80);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        }
    } else {
        if ((v0 = ((s32 (*)(void *))func_80184CA4)(a0)) != 0) {
            func_801800BC(a0);
        }
    }
}



/* func_80180748 — guarded dispatch: ask func_801848AC(9, 0xF); if it answers
 * zero, run func_80180124 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80180748(void *arg0) {
    if (func_801848AC(9, 0xF) == 0) {
        func_80180124(arg0);
    }
}


/* TU-adopted declarations (law 2): spelled exactly as this TU already declares them. */

/* Not declared anywhere yet in this TU. */

void func_80180788(s32 a0) {
    /* [T-193 / §183.2] TU decls are `int func_80178970(void)` /
       `void func_80178D18(void)`, but the target passes the object
       pointer to both -- keep the TU decl, cast at the use site
       (same resolution as func_8017E92C case 2 above). */
    if (((s32 (*)(s32))func_80178970)(a0) != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw(a0, (s32)&D_80191434);
        guess_ShowObjectModel(a0);
        guess_StartActorSequence(a0, (s32)&D_801C0CFC);
        func_80184990(a0);
        D_801CE1C0 = D_801D5210;
    }
}

void func_80180808(void *arg0) {

    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        if (((s32 (*)(void))func_80184CA4)() != 0) {
            func_80184BD4((s32)arg0, (s32)&D_801B63C8[0], 1, 0x80);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
    } else if (func_801858E0(3) != 0) {
        if (func_80184CA4((s32)arg0) != 0) {
            func_80180188(arg0);
        }
    }
}



/* func_80180894 — guarded dispatch: ask func_801848AC(15, 0x11); if it answers
 * zero, run func_801801B4 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80180894(void *arg0) {
    if (func_801848AC(15, 0x11) == 0) {
        func_801801B4(arg0);
    }
}
