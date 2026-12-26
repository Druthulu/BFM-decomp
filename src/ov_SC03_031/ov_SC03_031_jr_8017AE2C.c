#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_031.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 func_80012A60(s32 a0, s32 a1);
extern s32 func_80013328(s32 a0, s32 a1);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801C6200;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801C6200;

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
                    guess_YawToPoint(p, &D_801C620C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801C6200+0xC == &D_801C620C; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801C6200 + 0xC)) < 0x101) {
                    D_801C6200 = 0;
                    D_801C6202 = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801C620C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801C6200 + 0xC)) < 0x101) {
            D_801C6200 = 0;
            D_801C6202 = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801C5E8C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801C5E8E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801C5E90, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801C5E84, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801C5E86, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801C5E88, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    func_8012A418();
    D_801C6230 = 0;
    D_801C5E14 = 0;
    D_801C5E94 = guess_g_PlayerPosX;
    D_801C5E96 = guess_g_PlayerPosY;
    D_801C5E98 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_80185CA8[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80185CA8[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80185CA8[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801C5E8C;
        s16 *p78C = &D_801C5E84;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801C6230 = 1;
        D_801C5E14 = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_031:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_031 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801C5E34;
    extern u16 D_80185CA8;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801C5E34;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801C5E3C;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_80185CA8)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_80185CA8)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801C5E8C) = loc0;
    (*(SV4_8017B368 *)&D_801C5E84) = loc1;
    D_801C6230 = 1;
    D_801C5E14 = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_031:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_031 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801C5E34;
    extern u16 D_80185CA8;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801C5E34;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801C5E3C;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_80185CA8)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_80185CA8)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801C5E8C) = loc0;
    (*(SV4_8017B368 *)&D_801C5E84) = loc1;
    D_801C6230 = 1;
    D_801C5E14 = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801C5E8C).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801C5E8C).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801C5E8C).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801C5E84).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801C5E84).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801C5E84).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_80185CA8[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80185CA8[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80185CA8[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801C5E8C = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801C5E84 = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801C6230 = 1;
    D_801C5E14 = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801C5E8C)->vx;
    guess_g_MainCameraRefPointY = D_801C5E8E;
    guess_g_MainCameraRefPointZ = D_801C5E90;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801C5E84)->vx;
    guess_g_MainCameraViewPointY = D_801C5E86;
    guess_g_MainCameraViewPointZ = D_801C5E88;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801C5E14 = 0;
    D_801C5E8C = (s16) guess_g_StoredRefPointX;
    D_801C5E8E = (s16) guess_g_StoredRefPointY;
    D_801C5E90 = (s16) guess_g_StoredRefPointZ;
    D_801C5E84 = (s16) guess_g_StoredViewPointX;
    D_801C5E86 = (s16) guess_g_StoredViewPointY;
    D_801C5E88 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    D_801C5EA4 = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801C5EA6 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801C5EA8 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801C5EAC = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801C5EAE = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801C5EB0 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801C5EA4;
    guess_g_StoredRefPointY = D_801C5EA6;
    guess_g_StoredRefPointZ = D_801C5EA8;
    guess_g_StoredViewPointX = D_801C5EAC;
    guess_g_StoredViewPointY = D_801C5EAE;
    guess_g_StoredViewPointZ = D_801C5EB0;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801C5E8C), src[8..15] -> (*(S8_8017B8E8 *)&D_801C5E84) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_031:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_031 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801C5E8C) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801C5E84) = ((S8_8017B8E8 *)src)[1];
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
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801C5E94);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801C5E96);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801C5E98);
    (D_801C5E9C[0]) = buf[0];
    (D_801C5E9E[0]) = buf[1];
    (D_801C5EA0[0]) = buf[2];
    D_801C5E8C = guess_g_StoredRefPointX + buf[0];
    D_801C5E14 = 0;
    D_801C5E8E = guess_g_StoredRefPointY + buf[1];
    D_801C5E90 = guess_g_StoredRefPointZ + buf[2];
    D_801C5E84 = guess_g_StoredViewPointX + buf[0];
    D_801C5E86 = guess_g_StoredViewPointY + buf[1];
    D_801C5E88 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801C5E34;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801C5E3C) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801C5E34 = svec;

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
    D_801C5E3C = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801C5E3C)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801C5E34) = svec;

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
    (*(SV4_8017BB34*)&D_801C5E3C) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801C5E5C[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801C5E5C;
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
    D_801C5E14 = D_801C5E14 + 1;
    if (D_801C5E14 >= 0x1F) {
        D_801C6230 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801C5E14 = D_801C5E14 + 1;
    if (0x18 < D_801C5E14) {
        guess_BlendToPresetCamera();
        D_801C6230 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801C5E58)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801C5E14 = D_801C5E14 + 1;
    if (D_801C5E14 >= 0x19) {
        if (D_801C5E58 != 0) {
            (*D_801C5E58)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801C5E9C[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801C5E9E[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801C5EA0[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801C5E9C[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801C5E9E[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801C5EA0[0];
            guess_BlendToPresetCamera();
        }
        D_801C6230 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_80185D48[((Unkstruct_80126948 *)a0)->unk4]();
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
    s0 = func_800D21C4(a0, D_80185D54, 0x2A);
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

void func_8017C0E4(void *a0) {
    D_80185D60[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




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



/* func_8017C180 — ov_SC02_027_jr_8017AE2C (76 ins)
 * Decls copied VERBATIM from the TU:
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:168  ApplyMatrixSV
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:1698 RotMatrixYXZ
 * D_801C5EB8..D_801C5EE0 are NOT declared anywhere in the TU (grepped whole file).
 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017C180(Unkstruct_801202A0 *param_1, s32 param_2)
{

    /* 8-byte short-only vector (SVECTOR); 32-byte MATRIX_L48 (t[] at +0x14) */

    SV4_L_8017C180 vec;                              /* sp+0x10 */
    MTX_L_8017C180 mtx;                              /* sp+0x18 */
    s32 obj = param_1->unkCC.val;
    s32 prim = param_1->unk20.val;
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

    if (*(u16 *)(param_1->unkCC.val) != 0) {
        *(s16 *)(obj + 0x1A) = val;
        *(s16 *)(obj + 0x18) = val;
    }

    t = param_1->unkFC.u + 0x80;
    param_1->unkFC.u = t;
    vec.vx = t;
    t = param_1->unkFE.u + 0x100;
    param_1->unkFE.u = t;
    vec.vy = t;
    vec.vz = 0;
    RotMatrixYXZ(&vec, &mtx);

    vec.vy = 0;
    vec.vx = 0;
    vec.vz = 0x100;
    ApplyMatrixSV(&mtx, &vec, &vec);

    D_801C5ED8 = vec.vx;
    D_801C5EC8 = vec.vx;
    D_801C5EB8 = vec.vx;
    D_801C5EDC = vec.vy;
    D_801C5ECC = vec.vy;
    D_801C5EBC = vec.vy;
    D_801C5EE0 = vec.vz;
    D_801C5ED0 = vec.vz;
    D_801C5EC0 = vec.vz;
}



/* func_8017C2B0 — ov_SC02_027_jr_8017AE2C (227 ins).  MATCH (match_one, 227/227).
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
 *   D_801C5EB8     TU:3333      extern s32 D_801C5EB8;
 * guess_FreeActorDuringSpawn / guess_InitActorModel are absent from the TU; the canonical engine_core.h forms
 * are reused verbatim (DEFINE_func_8012CAE4 @15355 `void guess_FreeActorDuringSpawn(void *a0)`,
 * DEFINE_func_8012C354 @15748 `s32 guess_InitActorModel(s32 a0, s32 a1)`).
 * D_80185D90 / D_80185DCC / D_801C07EC / every D_801D9E9x-ECx / D_801C5F68 appear nowhere
 * in the TU or engine_core.h (only D_801C5EB8..EB8 and D_801D9F00..F06 are declared there).
 * D_801C0814 is declared BLOCK-SCOPE here on purpose: the TU's only other declaration
 * (TU:3587, `extern Rec_8017C738 D_801C0814[];`) is itself block-scope inside func_8017C738,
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
 *  2. `tbl` and `tbl2` MUST BE TWO SEPARATE LOCALS.  One shared `tbl` gives the D_801C5F68
 *     address pseudo REG_N_SETS==2, which KILLS the birthing boost (birthing_insn_p,
 *     sched.c:2469/2490): the unboosted `la $a0` then floats to the front of the pri-1 group
 *     and lands at index 86, shoving `la $a2,D_801C0814` to 88 (this was the entire 7-insn
 *     residual: 86..92 rotated).  Splitting the two uses makes each pseudo single-set, the
 *     boost raises `la $a0` to its consumer's priority so it sinks to 91, and `la $a2` — whose
 *     pseudo IS genuinely multi-set (expand_block_move increments it in both copy loops, so it
 *     can never be boosted) — falls to the front at 86, exactly as the target has it.
 *     Verified invariant: with a shared `tbl`, ALL 8 legal orderings of the 4 head statements
 *     x 2 store forms (INDIRECT_REF and ARRAY_REF) give the SAME wrong order — proof the
 *     residual was priority/boost-driven, not LUID/statement-order-driven.
 */

void func_8017C2B0(s32 a0) {

    extern u16 D_801152BA;
    extern s16 D_80115214;
    /* 9 x 12-byte records = 0x6C bytes, alignment 2 */
    extern Blk027_8017C2B0 D_801C0814;

    u8 *v1;
    s32 s1;
    u8 *p;
    s32 t;
    s16 i;
    Blk027_8017C2B0 *dst;
    Blk027_8017C2B0 *tbl2;
    s32 idx;
    Blk027_8017C2B0 *tbl;
    s32 u;
    s32 w;

    v1 = CAST_SIGN(u8 *, a0, 0xDC);
    if ((guess_GetGameVarByte(v1[0] + 0x3A) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        if (guess_InitActorModel(a0, (s32)D_80185D90) == 0) {
            return;
        }
        func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801C07EC);
        guess_StartActorSequence(a0, (void *)&D_80185DCC[(s16)D_801152BA * 16]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x20;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)&D_801C5EB8;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_011_8017CF54.unkAE = -3;
    }

    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s1 == 0) {
        return;
    }

    p = &D_801C5EE8;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;
    func_8001CD50(s1, (s32)p);

    D_801C5EEA = 0x80;
    *p = 0x80;
    D_801C5EE9 = 0xE0;
    D_801C5EED = 0;
    D_801C5EEC = 0;
    D_801C5EEE = 0;
    guess_BuildCircle12Points(p, 0x38);

    tbl = D_801C5F68;
    idx = (s16)D_801152BA;
    dst = &tbl[idx];
    *(s16 *)(s1 + 0x10) = 0x400;
    *(s16 *)(s1 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t;
    *(s16 *)(s1 + 0xA) = t;
    *(s16 *)(s1 + 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(s32 *)(s1 + 0x4) |= 0x50000000;

    D_801C5EE6 = 0xFF;
    D_801C5EF4 = 0xFF;
    D_801C5ED6 = 0xFF;
    D_801C5ED4 = 0xFF;
    D_801C5EC6 = 0xFF;
    D_801C5EC4 = 0xFF;
    D_801C5EE5 = 0x80;
    D_801C5ED5 = 0x80;
    D_801C5EC5 = 0x80;

    *dst = D_801C0814;

    i = 5;
    tbl2 = D_801C5F68;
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
 *   func_8017C180  TU:3465/3542 (void return)
 *   D_80115214     TU:3547
 * func_8012BD14 / D_80185DC4 / D_80185E28 appear nowhere in the TU; the
 * canonical engine_core.h form of func_8012BD14 is `void func_8012BD14(s32)`
 * (DEFINE_func_8012BD14), so it is declared void and the s32 return is taken
 * through a cast at the call site (idiom 9). */
extern s32 func_80013328(s32 a0, s32 a1);

void func_8017C63C(s32 a0) {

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
    func_8017C180(a0, rand_val & 0xF);

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u != 0) {
        for (i = 0; (u16)i < 8; i++) {
            if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == D_80185DC4[i]) {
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
        func_80178B18(a0, (s32)D_80185E28);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0xA;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 = 0;
    }
}

extern void func_800D23D0(void *a0);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are D_801C612C/108/10C, with $s0 = D_801C612C - 0x14. */

void func_8017C8B4(s32 a0) {

    s32 v0;
    u8 *p;
    s16 sp[8];

    v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (v0 == 0) {
        return;
    }

    p = &D_801C5F28;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v0;
    func_8001CD50(v0, (s32)p);

    D_801C5F29 = 0xFF;
    D_801C5F2A = 0xFF;
    *p = 0xFF;
    D_801C5F2E = 8;
    D_801C5F2C = 8;
    D_801C5F2D = 0x18;
    guess_BuildCircle12Points(p, 0x100);

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 5);

    D_801C612C[0] = sp[0];
    D_801C612C[1] = sp[1];
    D_801C612C[2] = sp[2];
    func_800D23D0(&sp[4]);
    RotMatrixYXZ(&sp[4], &D_801C612C[-5]);

    ((Unkstruct_800B5BD8 *)v0)->unk34.s = (s32)&D_801C612C[-5];
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk4.s |= 0x50000000;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

void func_8017C9FC(s32 a0) {
    extern Rec_8017C738_8017C9FC D_801C0814[];

    Rec_8017C738_8017C9FC *q = D_801C0814;
    Rec_8017C738_8017C9FC *p = *(Rec_8017C738_8017C9FC **)(a0 + 0xD8);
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
        func_8017C180(a0, 0);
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

void func_8017CB7C(void *a0) {
    D_80185E78[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017CBB8
#include "../shared/ov/cls_c080143662be.h"
#undef SHARED_FN

#include "../shared/ov/func_8017CC04.h"



#define SHARED_FN func_8017CCF8
#include "../shared/ov/cls_0dc7d970a3a5.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_800D23D0(void *a0);

void func_8017CD78(s32 a0) {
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

void func_8017CE2C(s32 a0) {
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

#define SHARED_FN func_8017CE98
#include "../shared/ov/cls_6f36e2136074.h"
#undef SHARED_FN

#define SHARED_FN func_8017CF24
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN




#include "../shared/ov/func_8017CF44__a31fea16.h"


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017CF98
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFD4
#include "../shared/ov/cls_13c7c7b87684.h"
#undef SHARED_FN

#define SHARED_FN func_8017D010
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

#include "../shared/ov/func_8017D060__bc3c5cd3.h"



/* Entity record touched by func_8017D0BC (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

#include "../shared/ov/func_8017D0BC__fe5e6da3.h"




/* func_8017D140 — entity tick with a two-mode "hit/shake" arm.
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

#include "../shared/ov/func_8017D140__2ea2c832.h"

#include "../shared/ov/func_8017D2A8__83337f12.h"




/* func_8017D2F4 — 4-point primitive sweep driven by the 44-byte curve table
 * D_80185EA4.  Builds a rotation matrix from the entity's angle @0x12, then a
 * translation from the sub-object @0x34, then walks the table three times
 * (10 x stride-4, 20 x stride-2, 20 x stride-2 guarded by the s16 @0x2A).
 */



           /* 0x34 */

            /* 0x20 */

extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);

void func_8017D2F4(Unkstruct_8011D030 *param_1)
{

    SVec8_8017C218_8017D2F4 rot;
    s32   pad0[2];
    Prim_8017C218_8017D2F4  prim;
    s32   pad1[1];
    Mtx_8017C218_8017D2F4   mtx;
    s32   pad2[8];
    s32   obj;
    u8   *p;
    s16   i;
    s32   c;

    obj = param_1->unk34.val;
    rot.vx = rot.vy = rot.vz = param_1->unk10.i.hi.u;
    func_80017DC4(&rot, &mtx);

    prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[1].vy = prim.unk0.v1.unk0.v1.unk0[1].vz = 0;
    prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[2].vy = prim.unk0.v1.unk0.v1.unk0[3].vy = 0;
    prim.unk20.v2.unk0.v1.unk0[1].r = prim.unk20.v2.unk0.v1.unk0[1].g = prim.unk20.v2.unk0.v1.unk0[1].b = 0;

    c = ((s32)(s16)param_1->unk10.i.hi.u >> 5) + 0x20;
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

    p = D_80185EA4;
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
    p = D_80185EA4;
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

    if (param_1->unk24.w.unk2A.s != 0) {
        p = D_80185EA4;
        i = 0;
        do {
            prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
            prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[1].vy = param_1->unk24.w.unk2A.u;
            guess_AddPolyG4(&prim, &mtx);
            i++;
        } while (i < 0x14);
    }
}

#define SHARED_FN func_8017D600
#include "../shared/ov/cls_fe7a4edfee05.h"
#undef SHARED_FN

#define SHARED_FN func_8017D63C
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN



/* func_8017D67C — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8017D2F4)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8017D2F4's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

#include "../shared/ov/func_8017D67C__5a94ace3.h"



/* func_8017D6EC — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

#include "../shared/ov/func_8017D6EC__ff01cc1d.h"



extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8017D778.h"

#include "../shared/ov/func_8017D84C__08f9a135.h"

#define SHARED_FN func_8017D8A0
#include "../shared/ov/cls_01284a2cac68.h"
#undef SHARED_FN



/* func_8017D8DC — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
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

#include "../shared/ov/func_8017D8DC__715ce5ac.h"

#include "../shared/ov/func_8017D990__fbce0bf2.h"




#include "../shared/ov/func_8017D9EC__62dca8b4.h"


