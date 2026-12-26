#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_001.h"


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

extern s16 D_801EF3A8;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801EF3A8;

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
                    guess_YawToPoint(p, &D_801EF3B4);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801EF3A8+0xC == &D_801EF3B4; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801EF3A8 + 0xC)) < 0x101) {
                    D_801EF3A8 = 0;
                    D_801EF3AA = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801EF3B4);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801EF3A8 + 0xC)) < 0x101) {
            D_801EF3A8 = 0;
            D_801EF3AA = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801EE654, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801EE656, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801EE658, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801EE64C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801EE64E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801EE650, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    func_8012A418();
    D_801EF3F0 = 0;
    D_801EE5DC = 0;
    D_801EE65C = guess_g_PlayerPosX;
    D_801EE65E = guess_g_PlayerPosY;
    D_801EE660 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_80190E4C[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80190E4C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80190E4C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801EE654;
        s16 *p78C = &D_801EE64C;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801EF3F0 = 1;
        D_801EE5DC = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_001:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_001 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801EE5FC;
    extern u16 D_80190E4C;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801EE5FC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801EE604;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_80190E4C)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_80190E4C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801EE654) = loc0;
    (*(SV4_8017B368 *)&D_801EE64C) = loc1;
    D_801EF3F0 = 1;
    D_801EE5DC = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_001:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_001 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801EE5FC;
    extern u16 D_80190E4C;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801EE5FC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801EE604;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_80190E4C)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_80190E4C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801EE654) = loc0;
    (*(SV4_8017B368 *)&D_801EE64C) = loc1;
    D_801EF3F0 = 1;
    D_801EE5DC = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801EE654).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801EE654).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801EE654).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801EE64C).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801EE64C).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801EE64C).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_80190E4C[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80190E4C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80190E4C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801EE654 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801EE64C = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801EF3F0 = 1;
    D_801EE5DC = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801EE654)->vx;
    guess_g_MainCameraRefPointY = D_801EE656;
    guess_g_MainCameraRefPointZ = D_801EE658;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801EE64C)->vx;
    guess_g_MainCameraViewPointY = D_801EE64E;
    guess_g_MainCameraViewPointZ = D_801EE650;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801EE5DC = 0;
    D_801EE654 = (s16) guess_g_StoredRefPointX;
    D_801EE656 = (s16) guess_g_StoredRefPointY;
    D_801EE658 = (s16) guess_g_StoredRefPointZ;
    D_801EE64C = (s16) guess_g_StoredViewPointX;
    D_801EE64E = (s16) guess_g_StoredViewPointY;
    D_801EE650 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    D_801EE66C = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801EE66E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801EE670 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801EE674 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801EE676 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801EE678 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801EE66C;
    guess_g_StoredRefPointY = D_801EE66E;
    guess_g_StoredRefPointZ = D_801EE670;
    guess_g_StoredViewPointX = D_801EE674;
    guess_g_StoredViewPointY = D_801EE676;
    guess_g_StoredViewPointZ = D_801EE678;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801EE654), src[8..15] -> (*(S8_8017B8E8 *)&D_801EE64C) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_001:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_001 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801EE654) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801EE64C) = ((S8_8017B8E8 *)src)[1];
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
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801EE65C);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801EE65E);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801EE660);
    (D_801EE664[0]) = buf[0];
    (D_801EE666[0]) = buf[1];
    (D_801EE668[0]) = buf[2];
    D_801EE654 = guess_g_StoredRefPointX + buf[0];
    D_801EE5DC = 0;
    D_801EE656 = guess_g_StoredRefPointY + buf[1];
    D_801EE658 = guess_g_StoredRefPointZ + buf[2];
    D_801EE64C = guess_g_StoredViewPointX + buf[0];
    D_801EE64E = guess_g_StoredViewPointY + buf[1];
    D_801EE650 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801EE5FC;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801EE604) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801EE5FC = svec;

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
    D_801EE604 = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801EE604)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801EE5FC) = svec;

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
    (*(SV4_8017BB34*)&D_801EE604) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801EE624[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801EE624;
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
    D_801EE5DC = D_801EE5DC + 1;
    if (D_801EE5DC >= 0x1F) {
        D_801EF3F0 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801EE5DC = D_801EE5DC + 1;
    if (0x18 < D_801EE5DC) {
        guess_BlendToPresetCamera();
        D_801EF3F0 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801EE620)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801EE5DC = D_801EE5DC + 1;
    if (D_801EE5DC >= 0x19) {
        if (D_801EE620 != 0) {
            (*D_801EE620)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801EE664[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801EE666[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801EE668[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801EE664[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801EE666[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801EE668[0];
            guess_BlendToPresetCamera();
        }
        D_801EF3F0 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_80190EEC[((Unkstruct_80126948 *)a0)->unk4]();
}

void func_8017BE9C(void *a0) {
    D_80190F8C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017BED8(void *a0) {
    D_80190F94[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017BF14(void *a0) {
    D_80190F9C[((Unkstruct_80126B58 *)a0)->unk2.u]();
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
    Buf8017BF50 buf;

    s3 = a0;
    s0 = *(s16 **)(s3 + 0xDC);
    if (s0 != 0) {
        s2 = D_801EE680;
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

            if (((Unkstruct_8017BF50_5 *)s3)->unk70.s != 0) {
                buf.unk0.s = *s0++;
                buf.unk2.s = *s0++;
                buf.unk4.s = *s0++;
                if (((s32 (*)(void *))func_8012C750)(&buf) == 0) break;
            } else {
                s32 v3;

                v3 = ((s32 (*)(s32))func_8012913C)(0x11);
                if (v3 == 0) break;
                ((Unkstruct_8017BF50_4 *)s2)->t[0] = *s0++;
                ((Unkstruct_8017BF50_4 *)s2)->t[1] = *s0++;
                ((Unkstruct_8017BF50_4 *)s2)->t[2] = *s0++;
                *(u8 **)(v3 + 0x30) = s2;
                s2 += 0x20;
            }
            s4++;
        } while (s4 < 0x10);
    }
    ((Unkstruct_8017BF50_5 *)s3)->unk2.u += 1;
}

extern void func_800D23D0(void *a0);

void func_8017C094(void) {
    s16 diffs[3];
    Unkstruct_80126948 *ptr = guess_g_ActiveCamera;

    diffs[0] = (s16)(ptr->unk68 - ptr->unk5C);
    diffs[1] = (s16)(ptr->unk6C - ptr->unk60);
    diffs[2] = (s16)(ptr->unk70 - ptr->unk64);

    func_800D23D0(diffs);

    D_801EE880 = (u16)diffs[1];
}

void func_8017C100(s32 param_1)
{
    s32 s0;

    s0 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    if (((Unkstruct_8011DB30 *)param_1)->unk2C.i.hi.s == 0) {
        func_8001CB6C((u8 *)s0, (s32)D_80190EF8, 0x3c0, 0xa0);
    } else {
        func_8001CC3C(s0, (s32)D_80190EF8, 0x3c0, 0xa0);
    }
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0xfc;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x3c00;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x3c00;
    ((Unkstruct_800B5BD8 *)s0)->head.unk4.u |= 0x01000000;
    ((Unkstruct_800B5BD8 *)s0)->unk34.u = ((Unkstruct_8011DB30 *)param_1)->unk30.val.u;
    (((Unkstruct_8011DB30 *)param_1)->unk2.u)++;
}


#include "common.h"

void func_8017C1AC(s32 param_1)
{
    SV4 sv4;
    s32 s0;
    s32 a1;

    s0 = *(s32 *)(param_1 + 0x20);
    sv4.vx = -0x20;
    sv4.vz = 0;
    sv4.vy = D_801EE880;
    a1 = *(s32 *)(s0 + 0x34);
    RotMatrixYXZ(&sv4, a1);
}

void func_8017C1EC(s32 a0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_8018D838[];
    s32 s0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    func_8001C810(s0, (s32)D_80190F74);
    guess_StartActorSequence(a0, (s32)D_8018D838);

    ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
    *(s16 *)(s0 + 0x1A) = 0x3C00;
    *(s16 *)(s0 + 0x18) = 0x3C00;
    *(s16 *)(s0 + 0x10) = -0x20;
    *(s16 *)(s0 + 0x12) = -1;
    *(s32 *)(s0 + 0x4) |= 0x8040;
    *(u16 *)(s0 + 0x2C) |= 0x10;

    ((void (*)(s32))func_8012B260)(a0);

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80190F7C;
    CAST_SIGN(u16, a0, 0x2) += 1;
}


// @class: jump-opt / cross-jump — MATCH (34 ins)
// @unstuck(P36): none.
//
// TWO byte-levers were needed here (both new, both generalizable to the 10-member family):
//
//  (1) TWO STORES, NOT A TERNARY.  The obvious `v = cond ? 0x800 : 0x40; store v;` is
//      rewritten by jump.c:699 ("Simplify if (...) x = a; else x = b;  ->  x = b;
//      if (...) x = a;") which HOISTS the `li 0x800` above the `slti`.  The hoisted li is
//      then live across the compare, so its pseudo CONFLICTS with the slt result's hard
//      reg and loses $v0 (it lands in $a1 — REGALLOC-PERM/$a1>$v0, 3 mismatches).
//      Writing the store in BOTH arms makes `prev_active_insn (simplejump)` a MEM-dest
//      set, so `GET_CODE (SET_DEST (temp4)) == REG` fails and the hoist is blocked; the
//      two arms stay in their own basic blocks, each `li` is a block-local quantity and
//      first-fits $v0 (K3).  jump2's cross-jumping then re-merges the two identical
//      `sh $v0,0x5C($a0)` tails back into one, and dbr fills the branch delay slot from
//      the TARGET thread — reproducing `bnez; li 0x800(slot); li 0x40; sh` exactly.
//
//  (2) `>=` NOT `<`.  Target is `slti; bnez` = jumpifnot of `diff >= 0x40`, so the 0x40
//      arm is the fall-through THEN and the 0x800 arm is the branch-target ELSE.
//      Writing the condition as `< 0x40` gives beqz and swaps the two `li` immediates.
//
//  (3) 8 bytes of dead stack.  Target frame is 0x28; this body's natural frame is 0x20
//      (vars=8, regs=2/0, args=16).  The original declared an 8-byte local it never
//      reads — reproduced as `unused[2]` (same device as ov_SC03_099_jr_8017BEBC.c:3486).
//
// Declaration surface (checked against the whole TU in one pass, D2):
//   guess_g_PlayerPosY    TU:1790/2726/3054  `extern u16` -> cast to s16* at the use site (the
//                 load is `lh`), exactly as TU:3085 already does.
//   RotMatrixZYX TU:3105            `extern void RotMatrixZYX(s32, s32)` — reused verbatim.
//   D_801EE880    not declared anywhere in include/ or src/ (incl. engine_core.h macro
//                 bodies) — this is its first declaration.  Data: 4 shorts @ tail18.

#include "common.h"

void func_8017C2B0(s32 a0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 unused[2];              /* dead 8-byte local — frame 0x28, not 0x20 */
    s32 s0;

    s0 = ((Unkstruct_8017C2B0_4 *)a0)->unk20.val;

    if ((s32)((Unkstruct_8017C2B0_4 *)a0)->unk8.i.hi.s - (s32)(*(s16 *)&guess_g_PlayerPosY) >= 0x40) {
        ((Unkstruct_8017C2B0_4 *)a0)->unk5C.h.unk5C.s = 0x40;
    } else {
        ((Unkstruct_8017C2B0_4 *)a0)->unk5C.h.unk5C.s = 0x800;
    }

    if (((Unkstruct_8017C2B0_5 *)s0)->head.unk10.w.unk12.s != D_801EE880) {
        ((Unkstruct_8017C2B0_5 *)s0)->head.unk10.w.unk12.s = D_801EE880;
        RotMatrixZYX(((Unkstruct_8017C2B0_4 *)a0)->unk20.val + 0x10, ((Unkstruct_8017C2B0_4 *)a0)->unk20.val + 0x34);
        ((Unkstruct_8017C2B0_5 *)s0)->head.unk2C.u |= 0x11;
    }
}

void func_8017C338(void *a0) {
    D_80190FBC[((Unkstruct_80126B58 *)a0)->unk2.u]();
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

    node = func_800D222C(param_1, &D_80190FA4, 0xFD);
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
    D_80190FC4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017C608(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80190FB0, 0x18);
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

#include "common.h"
#include "../shared/engine_prelude.h"

/* fleet-modal spelling (engine_core.h, n=1411 occurrences) */
/* TU-verbatim spelling (already at ov_SC03_001_jr_8017AE2C.c:585) */

s32 func_8017D5F0(s32 a0, s32 a1) {
    s32 s0 = a0;
    s32 s1 = a1;
    s16 spA[4];            /* sp+0x10 */
    SVECTOR spB;  /* sp+0x18 (src) */
    SVECTOR spC;  /* sp+0x20 (dst) */

    spA[0] = ((Unkstruct_801202A0 *)s0)->unk38.h.unk3A.u;
    spA[1] = ((Unkstruct_801202A0 *)s0)->unk38.h.unk3E.u;
    spA[2] = ((Unkstruct_801202A0 *)s0)->unk38.h.unk42.u;
    spB.vx = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    spB.vy = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
    spB.vz = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
    spC = spB;

    if (func_80135888(*(s32 *)(s1 + 0x20), *(s32 *)(s1 + 0x58), (s32)spA, (s32)&spC) != 0) {
        s32 v1;
        s16 a1v;
        s16 a0v;
        s16 a2v;

        func_8012ADE4((u8 *)s0);

        if (*(s32 *)(s1 + 0x58) == 0) {
            return 1;
        }

        v1 = *(s32 *)(*(s32 *)(s1 + 0x78) + 0x8);
        a1v = *(s16 *)(s1 + 0x6);
        a0v = CAST_SIGN(s16, s0, 0x6);
        if (a0v >= a1v + *(s16 *)(v1 + 0x6)) {
            return 1;
        }
        if (a1v + *(s16 *)(v1 + 0x4) >= a0v) {
            return 1;
        }
        a2v = CAST_SIGN(s16, s0, 0xE);
        a1v = *(s16 *)(s1 + 0xE);
        if (a2v >= a1v + *(s16 *)(v1 + 0xE)) {
            return 1;
        }
        if (a1v + *(s16 *)(v1 + 0xC) < a2v) {
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = a2v + 0x40;
        }
        return 1;
    }

    return 0;
}


#include "common.h"

/* TU-adopted declarations (law 2 — copied verbatim from src/ov_SC03_001/ov_SC03_001_jr_8017AE2C.c) */

/* Not yet declared anywhere in this TU — added per call-site evidence / shared engine_core fleet consensus */

void func_8017D734(s32 param_1) {
    if (((Unkstruct_801202A0 *)param_1)->extD.kSC03_001_8017DA48.unk100 > 0) {
        if (func_8012CBCC(param_1) & 0x6000) {
            *(s16 *)(param_1 + 0x16) = -4;
        }
        {
            s32 r = func_8012E544(0xAD);
            if (r != 0) {
                func_8017D5F0(param_1, r);
            }
        }
        if (CAST_SIGN(s16, param_1, 0xA) < CAST_SIGN(s16, param_1, 0x8A) - 0x30) {
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + 0x40;
        }
    }

    if (--((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        s32 phase = (u16)(CAST_SIGN(u16, param_1, 0x100) + 1) & 3;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_001_8017DA48.unk100 = phase;
        if (phase == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x14;
            guess_StartActorSequence(param_1, (s32)&D_801BE3F0);
        } else if (phase >= 0) {
          if (phase < 4) {
            u16 *s1 = (u16 *)&D_80191010;
            s32 t;

            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
            guess_StartActorSequence(param_1, (s32)&D_801BE498);

            t = guess_DistSqXZToPoint(param_1, s1);
            if (t < 0x4000) {
                s32 r2 = rand();
                s32 v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
                *(u16 *)(v1 + 0x12) = *(u16 *)(v1 + 0x12) + (r2 & 0x1FF);
            } else {
                s32 v0 = guess_YawToPoint((void *)(param_1 + 4), s1);
                s32 v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
                *(u16 *)(v1 + 0x12) = (u16)v0;
            }
            guess_UpdateActorModelMatrix(param_1);
            guess_SetVelocityXZFromLocal(param_1, (s32)&D_8019102C);
          }
        }
    }
}


#include "common.h"

/* decl_prior: tu spelling adopted verbatim */

/* No TU decl found for these; fleet-modal spelling used except where the asm
 * itself proves a return value is consumed (func_8012CBCC — see notes). */

/* Small table of s16 fields; only addresses of most are ever taken here. */

void func_8017D8A8(s32 param_1) {
    s32 pv = param_1;
    s32 s0;
    s32 v0;
    s32 s2;

    guess_SetVelocityXZFromLocal(pv, (s32)&D_80191020);
    s0 = func_8012CBCC(pv);
    if (s0 & 0x6000) {
        *(s16 *)(pv + 0x16) = -4;
    }

    v0 = func_8012E544(0xAD);
    if (v0 != 0) {
        if (func_8017D5F0(pv, v0) != 0) {
            s0 |= 0x8000;
        }
    }

    if (s0 & 0x8000) {
        s16 cnt = (s16)(CAST_SIGN(u16, pv, 0x104) + 1) & 0x3F;
        ((Unkstruct_801202A0 *)pv)->extD.kSC03_001_8017DA48.unk104 = cnt;
        if (cnt < 0x1F) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u += 0x200;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u -= 0x200;
        }
    } else {
        ((Unkstruct_801202A0 *)pv)->extD.kSC03_001_8017DA48.unk104 = 0;
    }

    s2 = pv + 4;
    {
        s16 *p = &D_80191018;
        s32 t = (s32)guess_YawToPoint((void *)s2, p);
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), t, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u + r;

        {
            s32 dx = CAST_SIGN(s16, pv, 6) - *p;
            s32 dy = CAST_SIGN(s16, pv, 0xE) - D_8019101C;
            if (dx * dx + dy * dy < 0x400) {
                ((Unkstruct_801202A0 *)pv)->unk2.s = 3;
                guess_StartActorSequence(pv, (s32)&D_801BE398);
                v0 = (s32)guess_YawToPoint((void *)s2, &D_80191010);
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u = (s16)v0;
            }
        }
    }
}


#include "common.h"

void func_8017DA48(s32 a0) {
    /* +0xFC = requested sub-state, +0xFE = acked sub-state */
    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        switch (((Unkstruct_801202A0 *)a0)->unkFC.s) {
        case 0:
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;   /* timer */
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;    /* state */
            break;
        case 1:
            guess_StartActorSequence(a0, (s32)&D_801BE2F0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            break;
        case 2:
            guess_StartActorSequence(a0, (s32)&D_801BE5E0);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0xC00;
            guess_UpdateActorModelMatrix(a0);
            guess_SetVelocityXZFromLocal(a0, (s32)&D_80191038);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x78;
            break;
        case 3:
            guess_StartActorSequence(a0, (s32)&D_801BE2F0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            break;
        }
    }
    ((void (*)(s32))D_80191044[CAST_SIGN(u16, a0, 0x2)])(a0);
}

void func_8017DB6C(s32 arg0) {
    s32 s0 = arg0;

    if (guess_InitActorModel(arg0, (s32)&D_80190FDC) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)s0)->unkC4 = 1;
    if (((u32)guess_GetStoryProgress() < 0x14) || ((u32)guess_GetStoryProgress() >= 0x46) ||
        (((guess_TestGameFlag(0xE5) & 0xFF) != 0) && (guess_GetStoryProgress() != 0x3C))) {
        guess_FreeActor((void *)s0);
    } else {
        func_80143970(s0);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(s0);
        guess_StartActorSequence(s0, (s32)&D_801BE2F0);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 1;
    }
}


void func_8017DC48(void) {
}

#define SHARED_FN func_8017DC50
#include "../shared/ov/cls_b0ef21e92162.h"
#undef SHARED_FN


#include "common.h"

void func_8017DCE4(s32 a0)
{
    s32 pv = a0;
    s32 s1;
    s32 flags;
    TmpVec_8017DCE4 tmp;
    s32 v0;

    s1 = func_8012E544(0xAD);
    if (s1 == 0) {
        guess_FreeActor((void *)pv);
        return;
    }

    do { guess_SetVelocityXZFromLocal(pv, (s32)&D_80191020); } while (0);
    flags = func_8012CBCC(pv);

    if (flags & 0x6000) {
        *(s16 *)(pv + 0x16) = -6;
    }

    if (flags & 0x8000) {
        *(s32 *)(pv + 4) += *(s32 *)(pv + 0x10);
        *(s32 *)(pv + 8) += *(s32 *)(pv + 0x14);
        *(s32 *)(pv + 0xC) += *(s32 *)(pv + 0x18);
    }

    tmp.vx = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u + 0x20;
    tmp.vz = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u + 0x20;
    v0 = guess_YawToPoint((void *)(pv + 4), &tmp);

    {
        s32 r = guess_GetAngleStepToward(*(s16 *)(*(s32 *)(pv + 0x20) + 0x12), v0, 4);
        *(u16 *)(*(s32 *)(pv + 0x20) + 0x12) =
            *(u16 *)(*(s32 *)(pv + 0x20) + 0x12) + r;
    }
}

void func_8017DDEC(void *a0) {
    D_8019106C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017DE28(s32 arg0) {
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (u32)&D_8019105C | 0x40000000;
        *(s16*)((u8*)(((Unkstruct_801202A0 *)arg0)->unk20.val) + 0x12) = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    }
}


#include "../shared/ov/func_8017DEA4__76785405.h"

void func_8017DEAC(void *a0) {
    D_801910A4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

/* 0x24-stride record at D_801EE888 (4 entries; asm/ov_SC04_018/data/tail18.data.s) */


void func_8017DEE8(void *arg0) {

    s32 i;

    if (D_80078EB1 == 7) {
        for (i = 0; i < 4; i++) {
            Ent_8017D6EC_8017DEE8 *p = &D_801EE888[i];

            p->unk16 = i;
            func_8017E204(p);
            if (i & 1) {
                p->unk1C = 1;
            }
        }
        func_8012AD50(arg0);
    }
}

void func_8017DF78(void *arg0)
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

        base = (u8 *)D_801EE888;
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
        u8 *p = (u8 *)D_801EE888 + k * 0x24;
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
                        KR_AS(void, func_8017E1B4)(p);
                    }
                }
            }
        }

        func_8017E2C0(p);
    }
}




/* func_8017E1B4 - iterate through 4-entry array, call func_8017E204 if any unk1C is non-zero */

void func_8017E1B4(void)
{

    s32 i = 0;
    Ent_8017D6EC *p = &D_801EE888[0];

    while (i < 4) {
        if (p->unk1C != 0) {
            func_8017E204(p);
            break;
        }
        i++;
        p = (Ent_8017D6EC *)((char *)p + 0x24);
    }
}

void func_8017E204(void *arg0) {

    s32 base = (s32)arg0;
    s32 r1;
    s32 r2;
    s32 h;
    s32 t;

    ((Ent_8017D6EC *)base)->unk0 = (s32)D_80191074;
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




/* func_8017E2C0 — build a 4-vertex SVECTOR quad from an 8-u16 source record,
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

void func_8017E2C0(void *arg0)
{
    s32 a0 = (s32)arg0;
    Src_80016C28 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */
    Src_80016C28 *q;
    u16 *p;
    u16 dx, dy;
    s32 i;

    q = &prim;
    p = *(u16 **)(a0 + 0x0);
    dx = ((Ent_8017D6EC *)a0)->unk12.u;
    dy = ((Ent_8017D6EC *)a0)->unk14.u;
    i = 0;

    prim.unk0.v0.v[0].vz = 3;
    prim.unk20.v0.unk20.v0.rgb0.s = prim.unk20.v0.unk24.v0.rgb1.s = ((Ent_8017D6EC *)a0)->unk4;
    prim.unk20.v0.unk28.v0.rgb2.s = ((Ent_8017D6EC *)a0)->unk8;
    prim.unk20.v0.unk2C.v0.rgb3.s = 0;
    prim.flags.s = 0x50000000;

    do {
        q->unk0.v0.v[0].vx = p[0] + dx;
        q->unk0.v0.v[0].vy = p[1] + dy;
        q->unk0.v0.v[1].vx = p[2] + dx;
        q->unk0.v0.v[1].vy = p[3] + dy;
        q->unk0.v0.v[2].vx = p[4] + dx;
        q->unk0.v0.v[2].vy = p[5] + dy;
        q->unk0.v0.v[3].vx = p[6] + dx;
        q->unk0.v0.v[3].vy = p[7] + dy;
        func_80017714(q);
        p += 8;
        i++;
    } while (i < 3);
}


void func_8017E3D8(void)
{

    func_8013CB84();
    func_8017E408();
    func_800D06E8();
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_8017E408(void)
{
    u32 i;
    u16 *p;
    u32 base;
    u16 *tbl;

    i = 0;
    tbl = D_801910AC;
    base = D_801EE918 >> 8;
    p = D_801EE91C;
    do {
        *p = tbl[(base + i) & 0xF] | 0x8000;
        i = i + 1;
        p = p + 1;
    } while (i < 0x10);
    guess_AllocRenderWorkRecord((s32)&D_801910CC);
    D_801EE918 = D_801EE918 + 0x100;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (simple two-call wrapper, $s0 holds param across calls by default regalloc)

s32 func_8017E494(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017E824, 0x1000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}

#define SHARED_FN func_8017E4E4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

extern u16 D_801270C0;

s32 func_8017E508(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017E8AC, 0x1000000);
    D_801270C0 = 2;
    D_80126B9C = D_80126B9C | 0x4000000;
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    ((Dst *)param_1)->unk28 = 0xA;
    return 0;
}

extern void func_800D0C48(s32 a0);

s32 func_8017E578(s32 a0) {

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

#define SHARED_FN func_8017E628
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E648
#include "../shared/ov/cls_6cd03b3b44a9.h"
#undef SHARED_FN

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017E69C
#include "../shared/ov/cls_fe1bd6a0c89e.h"
#undef SHARED_FN

void func_8017E720(void *a0) {
    D_801910EC[((Dst *)a0)->unk15]();
}

void func_8017E75C(void *a0) {
    D_801910F4[((Dst *)a0)->unk15]();
}

void func_8017E798(void *a0) {
    D_80191100[((Dst *)a0)->unk15]();
}

void func_8017E7D4(void *a0) {
    D_8019110C[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017E810
#include "../shared/ov/cls_f5893a74f07a.h"
#undef SHARED_FN

void func_8017E824(void *a0) {
    D_801913C0[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_8017E860(s32 *a0) {
        *(u8 *)((s32)a0 + 0x214) += 1;
    }

#define SHARED_FN func_8017E874
#include "../shared/ov/cls_1e05d81cacf9.h"
#undef SHARED_FN

void func_8017E8AC(void *a0) {
    D_801913C8[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


void func_8017E8E8(u8 *a0) {
        ((Unkstruct_8017E8AC *)a0)->unk214.s += 1;
    }

#define SHARED_FN func_8017E8FC
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN

void func_8017E91C(void) {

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
    guess_SetMainCameraHandler((s32)func_8017E9E0, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E9E0(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E9E0(((u8 *)guess_g_MainCamera));
}

void func_8017E9E0(void *a0) {
    D_801913D0[((Unkstruct_80126948 *)a0)->unk4]();
}

void func_8017EA1C(void *a0) {
    s32 frame_pad[1];
    (void)&frame_pad;
    func_8017EA58(a0, (u8 *)((s32)a0 + 0xA0));
    func_8017EB98((s32)a0);
}


#define SHARED_FN func_8017EA50
#include "../shared/ov/cls_b79d8a2ab53c.h"
#undef SHARED_FN

extern s32 func_80012A60(s32 a0, s32 a1);

void func_8017EA58(void *a0, u8 *a1)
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
        if ((s16)func_80012A60(((Unkstruct_80126948 *)a0)->unk1A.s, D_8018D828[dir]) < lim) {
            *a1 = dir;
        }
    }

    ((Unkstruct_80126948 *)a0)->unk22.s = D_8018D828[*a1];
}




   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

void func_8017EB98(s32 param_1)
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

    void func_8017ED8C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        func_80187778(a0, &D_801913D4);
    }


#include "common.h"

/* decl block copied verbatim from the destination TU, immediately preceding
 * this function's own address range (src/ov_SC03_001/ov_SC03_001_jr_8017AE2C.c
 * lines 4910-4914, right above the sibling func_8017F058 which shares
 * guess_GetStoryProgress / func_8018766C / func_80187778 / func_801877C0). */

/* guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject declared as in the TU's
 * func_8017DE28 (lines 4198-4200). */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* already declared at TU line 2512 */

/* this function's own callback target, INCLUDE_ASM'd at TU line ~4906 */

void func_8017EDB8(void *a0) {

    void *s0 = a0;
    s32 v0;
    s32 v1;
    void *v1p;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)s0)->unk20.p, 0);

    v1 = guess_GetStoryProgress();
    if (v1 < 0xC8) {
        v0 = ((s32 (*)(void))func_801877C0)();
        if (v0 == 3) {
            v0 = 2;
        } else {
            v0 = func_8018766C(0xA, 0x10);
            if (v0 != 0) {
                v0 = 1;
            } else {
                v0 = 2;
            }
        }
    } else if (v1 < 0x258) {
        guess_FreeActorDuringSpawn(s0);
        return;
    } else if (v1 < 0x384) {
        if (v1 < 0x276) {
            guess_FreeActorDuringSpawn(s0);
            return;
        }
        v0 = 1;
    } else {
        v0 = 1;
    }

    do { ((Unkstruct_801202A0 *)s0)->unk2.s = (s16)v0; } while (0);
    func_80187778((s32 *)s0, (s32)&D_801913D4);

    v1p = CAST_SIGN(void *, (u8 *)s0, 0x68);
    *(s16 *)((u8 *)v1p + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_8017EF30);
}

void func_8017EEA8(void *a0) {
    D_801914A8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_8017EEE4(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        ((void (*)(s32, s32))func_80178CBC)((int)arg0, (int)&D_80191438);
    }

#define SHARED_FN func_8017EF10
#include "../shared/ov/cls_8be3a85f027c.h"
#undef SHARED_FN

extern void func_80178BF8();

    s32 func_8017EF30(a0)
void *a0;
{
        s32 field;
        s32 *p;
        s32 v0;
        field = ((Unkstruct_801202A0 *)a0)->unk64;
        if (((Unkstruct_801202A0 *)field)->unk2.u != 2) {
            return 0;
        }
        if (func_8012BD14(field) >= 0x6401) {
            return 0;
        }
        if (*(s16 *)&guess_g_PlayerPosX >= 0x281) {
            return 0;
        }
        if (*(s16 *)&guess_g_PlayerPosZ < -0x380) {
            return 0;
        }
        p = CAST_SIGN(s32 *, (s32)a0, 0x64);
        v0 = ((Unkstruct_801202A0 *)p)->unk2.u + 1;
        ((Unkstruct_801202A0 *)p)->unk2.u = v0;
        func_80178BF8();
        return (s32)func_80172710;
    }

void func_8017EFD4(void *a0) {
    s32 v1 = guess_GetStoryProgress();
    s32 v0;

    if (v1 < 0xC8) {
        v0 = ((s32 (*)(void))func_801877C0)();
        v1 = 3;
        if (v0 == v1) goto call_func_8018C24C;
        goto call_func_80184BAC;
    } else if (v1 >= 0x258) {
        if (v1 < 0x384) {
            goto call_func_80184BAC;
        } else {
            v0 = func_80187904();
            v1 = 1;
            if (v0 == v1) goto call_func_8018C24C;
        }

call_func_80184BAC:
        v0 = func_8018766C(0xA, 0x10);
        if (v0 != 0) return;
    } else {
        return;
    }

call_func_8018C24C:
    func_8017ED8C(a0);
}

void func_8017F058(void *a0) {

    void *s0 = a0;
    s32 v1 = guess_GetStoryProgress();
    s32 v0;

    if (v1 < 0xC8) {
        v0 = ((s32 (*)(void))func_801877C0)();
        v1 = 3;
        if (v0 == v1) {
            return;
        }
        v0 = func_8018766C(0xA, 0x10);
        if (v0 == 0) {
            return;
        }
        v0 = 1;
    } else if (v1 < 0x258) {
        v0 = 1;
    } else if (v1 < 0x384) {
        v0 = func_8018766C(0xA, 0x10);
        if (v0 == 0) {
            return;
        }
        v0 = 1;
    } else {
        v0 = func_80187904();
        v1 = 1;
        if (v0 == v1) {
            return;
        }
        v0 = func_8018766C(0xA, 0x10);
        if (v0 == 0) {
            return;
        }
        v0 = 1;
    }

    *(s16 *)((char *)s0 + 0x2) = 0x1;
    ((void (*)(s32, s32))func_80187778)((s32)s0, (s32)&D_801913D4);
}

void func_8017F0EC(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_801913D4);
    }
}

void func_8017F13C(void) {
    s32 i;

    i = 0;
    do {
        D_801EE950[i] = ((s32 (*)(s32, s32))func_8001D074)(0x3E, 0x7D);
        (&D_801EE96C)[i * 0x10] = 0;
        guess_BuildCircle12Points(&(&D_801EE96C)[i * 0x10] - 1, 0x30);
        func_8001CD50(D_801EE950[i], (s32)(&(&D_801EE96C)[i * 0x10] - 1));
        ((s32 *)D_801EE950[i])[1] |= 0xD0000040;
        i++;
    } while (i < 6);
}


/* $v0 at exit: addiu $v0, $zero, -0x1 at ov_SC03_001:0x8017F22C or sll $v0, $a0, 1 at ov_SC03_001:0x8017F238 or addiu $v0, $zero, 0x1F at ov_SC03_001:0x8017F24C; asm body, no C return */
s32 func_8017F1F0(s32 a0, s32 a1)
{
    register s32 rv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus7) wall:expand-void-return
    s32 x = D_801EEAEC[0];
    s32 y = a1;
    s32 d;

    if (y < a0) {
        if (x < y) {
            x = x + 0x5A0;
        }
        y = y + 0x5A0;
    }
    if (a0 >= x) {
        rv = -1;
        goto done;
    }
    if (x >= y) {
        rv = -1;
        goto done;
    }
    d = x - a0;
    if (d < 16) {
        rv = d * 2;
        goto done;
    }
    d = y - x;
    if (d < 16) {
        rv = d * 2;
        goto done;
    }
    rv = 31;
done:
    __asm__("" :: "r"(rv));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus7) wall:expand-void-return
}

void func_8017F258(s32 arg0)
{
    s32 v0;

    v0 = D_801918A4[arg0]();
    if (v0 != -1) {
        func_8017F2AC((u16 *)D_801EEAE8, v0);
    }
}


void func_8017F2AC(u16 *a0, s32 a1)
{

    u8 arr[4];
    s32 t;
    s32 q;

    q = 0x50;
    if (D_801918EC[guess_g_FrameCounter & 0xF] == 0) {
        q = 0x60;
    }
    a1 += 1;
    t = q * a1;
    q = t / 32;
    arr[0] = q;
    arr[1] = q;
    arr[2] = q / 2;
    arr[3] = 0;

    if (*(s16 *)((char *)a0 + 6) == -1) {
        return;
    }
    do {
        func_8017F368(a0, *(s32 *)arr);
        a0 = (u16 *)((char *)a0 + 8);
    } while (*(s16 *)((char *)a0 + 6) != -1);
}



/* func_8017F368 (ov_SC04_018, ov_SC04_018_jr_8017AE2C) — MATCH (250 ins)
 *
 * Shadow/marker quad renderer: builds an outer quad (D_801914BC offset table)
 * through RotNclip4, rejects it on OTZ, builds the inner quad (D_8019153C)
 * through RotTransPers4, then emits 4 semi-transparent POLY_G4 (0x24 each) +
 * one semi-transparent POLY_F4 (0x18) out of one 0xA8 packet allocation.
 *
 * Levers that closed the residual (all byte-verified against the .s):
 *  - frame 0xE0 with locals starting at 0x30: STARTING_FRAME_OFFSET ==
 *    outgoing-args size (RotNclip4 takes 11 args -> 0x2C -> 0x30).  `pad0[16]`
 *    is the DEAD 0x20-byte first local (§136 idiom 6) that puts va at sp+0x50.
 *  - `sxy[8]` is ONE array: RotNclip4 fills [0..3], RotTransPers4 fills [4..7],
 *    and the loop indexes the whole thing (idx values run 0..7).
 *  - `register u16 *dst __asm__("$4")`: a HARD-reg dst is not a biv, so loop.c
 *    cannot strength-reduce its +2/+4 accesses into a second IV.  That is what
 *    gives ONE register with offsets 0/2/4 (unpinned -> 254 ins, extra IV).
 *  - `p2 = p1 + 2` (two walked source pointers): `p1[0]` is a bare deref
 *    (excluded from givs, loop-map L1 rule 4) so p1 stays the biv used at
 *    offset 0, and p2 is the second IV carrying the -2/0 offset cluster.
 *  - `while` loops with `i++` written BEFORE the pointer bumps: the increment
 *    LUID order decides which bump fills the first load-delay slot.
 *  - `s16 idx[4]` as a real ARRAY (ARRAY_REF => MEM_IN_STRUCT_P): that makes
 *    the varying-address packet store conflict with the stack slots, so CSE
 *    cannot forward idx[1..3] and gcc re-loads them with `lh` (an
 *    INDIRECT_REF `*(s16*)(buf+0x82)` forwards them and loses the reloads).
 *  - `D_800A651C[][5]` / `D_801E01Dx[][4]` two-dimensional externs: the 1-D
 *    `sym + byte_offset` spelling makes gcc materialise `&D_800A651C` into a
 *    hoisted callee-saved register ($s5, +4 ins); the 2-D array-ref keeps the
 *    symbol folded in the MEM address (gas `lw $2,sym($1)` macro) and makes the
 *    table index a REDUCED GIV, whose preheader init lands AFTER the hoisted
 *    `addiu $s3,$sp,0x30` movable (target order s3 -> s2 -> s0).
 *  - `type2 = type + zr` ($zero pin): the target keeps TWO pseudos for
 *    (attr & 0xFF) — $a0 for the pre-call use and $s1 for the post-call one —
 *    so a plain second variable would be propagated away by CSE.
 *  - `pk[7] = 0x3A` written AFTER the 0x1C colour store: it only conflicts with
 *    the 0x04 store, so the scheduler sinks it into the `lh 0xB6($sp)` delay
 *    slot exactly as in the target (§135 idiom 4, source order sets the sink).
 */

void func_8017F368(u16 *a0, s32 a1)
{

    extern s32 D_800A651C[][5];

    u16 pad0[16];   /* dead: locals begin at sp+0x30, va must land at sp+0x50 */
    SVECTOR va[4];  /* sp+0x50 — outer quad, 4 x SVECTOR */
    SVECTOR vb[4];  /* sp+0x70 — inner quad, 4 x SVECTOR */
    s32 sxy[8];     /* sp+0x90 — [0..3] RotNclip4, [4..7] RotTransPers4 */
    s16 idx[4];     /* sp+0xB0 */
    s32 p;          /* sp+0xB8 */
    s32 otz;        /* sp+0xBC */
    s32 flag;       /* sp+0xC0 */

    u16 attr;
    s32 type;
    u8 type2;
    u16 *p1;
    u16 *p2;
    s32 i;
    u8 *pk;
    s32 j;

    func_8012E32C();

    attr = a0[3];
    type = attr & 0xFF;
    type2 = type;
    if ((attr & 0xF00) == 0x200) {
        func_8017F750(a0, a1);
        return;
    }

    p1 = (u16 *)((u8 *)D_801914BC + type * 0x20);
    for (i = 0; i < 4; i++, p1 += 4) {
        va[i].vx = a0[0] + p1[0];
        va[i].vy = a0[1] + p1[1];
        va[i].vz = a0[2] + p1[2];
    }

    if (RotNclip4((s32)&va[0], (s32)&va[1], (s32)&va[2], (s32)&va[3],
                  &sxy[0], &sxy[1], &sxy[2], &sxy[3], &p, &otz, &flag) <= 0) {
        return;
    }

    otz -= 0x10;
    if (otz < 0) {
        return;
    }
    if (otz >= 0x1000) {
        return;
    }

    p2 = (u16 *)((u8 *)D_8019153C + type2 * 0x20);
    for (i = 0; i < 4; i++, p2 += 4) {
        vb[i].vx = a0[0] + p2[0];
        vb[i].vy = a0[1] + p2[1];
        vb[i].vz = a0[2] + p2[2];
    }

    RotTransPers4((s32)&vb[0], (s32)&vb[1], (s32)&vb[2], (s32)&vb[3],
                  &sxy[4], &sxy[5], &sxy[6], &sxy[7], &p, &flag);

    pk = func_80010A08(0xA8);

    for (j = 0; j < 4; j++) {
        idx[0] = D_801915DC[j][0];
        idx[1] = D_801915DE[j][0];
        idx[2] = D_801915E0[j][0];
        idx[3] = D_801915E2[j][0];
        LOW(((POLY_G4 *)pk)->r0) = a1 & -(idx[0] < 4);
        LOW(((POLY_G4 *)pk)->r1) = a1 & -(idx[1] < 4);
        LOW(((POLY_G4 *)pk)->r2) = a1 & -(idx[2] < 4);
        LOW(((POLY_G4 *)pk)->r3) = a1 & -(idx[3] < 4);
        pk[7] = 0x3A;
        ((POLY_G4 *)pk)->tag = 0x08000000;
        LOW(((POLY_G4 *)pk)->x0) = sxy[idx[0]];
        LOW(((POLY_G4 *)pk)->x1) = sxy[idx[1]];
        LOW(((POLY_G4 *)pk)->x2) = sxy[idx[2]];
        CAST_ALIAS(s32, pk, 0x20) = sxy[idx[3]];
        AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex][0] + (otz * 4), pk);
        pk += 0x24;
    }

    LOW(((POLY_G4 *)pk)->r0) = a1;
    pk[7] = 0x2A;
    ((POLY_G4 *)pk)->tag = 0x05000000;
    LOW(((POLY_G4 *)pk)->x0) = sxy[0];
    LOW(((POLY_G4 *)pk)->r1) = sxy[1];
    LOW(((POLY_G4 *)pk)->x1) = sxy[2];
    CAST_ALIAS(s32, pk, 0x14) = sxy[3];
    AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex][0] + (otz * 4), pk);
    func_8012E28C(otz, 1);
}

void func_8017F750(void *a0, s32 a1) {
    s32 v1;
    s32 *a2;

    v1 = (u16)((SVECTOR *)a0)->pad >> 12;
    a2 = (s32 *)D_801EE950[v1];
    a2[1] &= 0x7FFFFFFF;
    D_801EE968[v1 * 16] = a1;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unk8.u = ((SVECTOR *)a0)->vx;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unkA.u = ((SVECTOR *)a0)->vy;
    ((Unkstruct_800B5BD8 *)a2)->head.unk8.w.unkC.u = ((SVECTOR *)a0)->vz;
    ((Unkstruct_800B5BD8 *)a2)->head.unk10.w.unk12.u = (((SVECTOR *)a0)->pad & 0xF) << 10;
}

void func_8017F7C8(void *a0) {
    D_801918FC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F804(s32 param_1) {

    s32 i;
    s32 v1;
    s32 uVar1;

    if (func_8018766C(7, 0x13) == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (D_8019190C[((Unkstruct_801202A0 *)param_1)->extD.kSC03_001_8017F920.unk100][i] == ((Unkstruct_801202A0 *)param_1)->unk1C.s) {
            guess_SpawnActor(0x140,
                          CAST_WIDTH(u8, param_1, 0xfc) | ((((Unkstruct_801202A0 *)param_1)->unkFE.s << 8) & 0xff00),
                          param_1);
            break;
        }
    }
    if (guess_TickWaitTimer(param_1) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x50;
    uVar1 = rand();
    v1 = CAST_SIGN(u16, param_1, 0xfe) + (uVar1 & 0xf) - 7;
    v1 &= 0xff;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = v1;
    uVar1 = rand();
    v1 = CAST_SIGN(u16, param_1, 0xfc) + (uVar1 & 0xf) - 7;
    v1 &= 0xff;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = v1;
    uVar1 = rand();
    ((Unkstruct_801202A0 *)param_1)->extD.kSC03_001_8017F920.unk100 = uVar1 % 7;
}

void func_8017F920(void *a0) {
    D_80191928[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F95C(void *a0) {
    D_80191930[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F998(void *a0) {
    D_80191940[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8017F9D4(void *a0) {
    D_80191950[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017FA10(void) {
}

void func_8017FA18(s32 param_1) {
    s32 speed;
    s32 step1;
    s32 step3;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        speed = rand();
        speed &= 0x3fff;
        speed += 0x7800;
        if ((rand() & 1) == 0) {
            speed = -speed;
        }
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0 = speed;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = 0;
        break;
    case 1:
        step1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val + step1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = step1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(param_1 + 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x3f) + 0x40;
        break;
    case 2:
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(param_1 + 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0 = -((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0;
        break;
    case 3:
        step3 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val + step3;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = step3;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(param_1 + 0xde);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0xff) + 0x40;
        break;
    }
}

void func_8017FBC4(void *a0) {
    D_80191960[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern s32 RotTransPers(s32, s32, s32 *, s32 *);

void func_8017FC00(void)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *p = &guess_g_PlayerActor;
    s32 sxy, pv, flag;
    s16 x;
    s32 pan;
    s32 dist;
    s32 vol;

    if (!(guess_g_FrameCounter & 1)) {
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&guess_g_CameraWsMatrix);
        if (RotTransPers((s32)&D_80191968, (s32)&sxy, &pv, &flag) <= 0 || flag < 0) {
            guess_RequestSound(4, 0x7E6);
        } else {
            x = *(u16 *)&sxy + 0xA0;
            *(s16 *)&sxy = x;
            if (x < 0) {
                x = 0;
                *(s16 *)&sxy = x;
            } else if (x >= 0x141) {
                x = 0x140;
                *(s16 *)&sxy = x;
            }
            x = *(s16 *)&sxy;
            pan = (x * 15) / 320;
            dist = ((s32 (*)(s32, s32))func_80013450)((s32)(p + 1), (s32)&D_80191968);
            if (dist >= 0x240) {
                dist = 0x23F;
            }
            {
                s32 panpart;
                vol = ((0x23F - dist) * 127) / 576;
                panpart = ((pan << 8) & 0xF00) | 0x3000;
                guess_RequestSound(0x7E6, panpart | (vol & 0x7F));
            }
        }
    }
}

void func_8017FD5C(void) {
    D_801EEAE8 = &D_801915FC;
    func_8017F1F0(0x474, 0x4B0);
}

void func_8017FD90(void) {
    D_801EEAE8 = &D_80191634;
    func_8017F1F0(0x474, 0x4EC);
}

void func_8017FDC4(void) {
    D_801EEAE8 = &D_8019166C;
    func_8017F1F0(0x474, 0x4B0);
}

void func_8017FDF8(void) {
    D_801EEAE8 = &D_80191694;
    func_8017F1F0(0x474, 0x4B0);
}

void func_8017FE2C(void) {
    D_801EEAE8 = &D_801916CC;
    func_8017F1F0(0x474, 0x528);
}

s32 func_8017FE60(void) {
    s32 var_s0;

    D_801EEAE8 = (s32)&D_80191704;
    var_s0 = ((s32 (*)(s32, s32))func_8017F1F0)(0x168, 0x1A4);
    if (var_s0 == -1) {
        var_s0 = ((s32 (*)(s32, s32))func_8017F1F0)(0x474, 0x4EC);
    }
    if ((u32)(guess_GetStoryProgress() - 200) < 220) {
        return -1;
    }
    return var_s0;
}

void func_8017FED4(void) {
    D_801EEAE8 = &D_80191744;
    func_8017F1F0(0x474, 0x1A4);
}

s32 func_8017FF08(void) {

    s32 v;
    D_801EEAE8 = (s32)&D_8019177C;
    v = guess_GetStoryProgress();
    if ((u32)(v - 0x64) < 0x1F4) {
        return -1;
    }
    func_8017F1F0(0x96, 0xF0);
}

void func_8017FF54(void) {
    D_801EEAE8 = &D_8019179C;
    func_8017F1F0(0x12c, 0x1A4);
}

void func_8017FF88(void) {
    D_801EEAE8 = &D_801917EC;
    func_8017F1F0(0x474, 0x4B0);
}

void func_8017FFBC(void) {
    D_801EEAE8 = &D_8019184C;
    func_8017F1F0(0x474, 0x4B0);
}

s32 func_8017FFF0(void) {

    s32 v;
    D_801EEAE8 = (s32)&D_8019187C;
    v = guess_GetStoryProgress();
    if ((u32)(v - 0x64) < 0x1F4) {
        return -1;
    }
    func_8017F1F0(0x474, 0x78);
}

void func_8018003C(void) {
    D_801EEAE8 = &D_80191894;
    func_8017F1F0(0x564, 0x1A4);
}


#define SHARED_FN func_80180070
#include "../shared/ov/cls_6ff945fc330f.h"
#undef SHARED_FN


void func_80180078(void)
{
    extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
    s32 i;
    s32 mask;
    s32 *ptr;

    i = 0;
    mask = 0x80000000;
    D_801EEAEC[0] = D_80078EB1 * 60 + guess_g_ClockMinute;
    ptr = D_801EE950;

    while (i < 6) {
        *(s32 *)(*ptr + 4) |= mask;
        ptr++;
        i++;
    }

    for (i = 2; i < 18; i++) {
        func_8017F258(i);
    }

    func_8017FC00();

    if (D_801EF2DC != 0) {
        D_801EF2DC = D_801EF2DC - 1;
    }
}


extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

    void func_80180134(void *a0) {
        s32 v0;
        u16 val;
        v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        guess_InitModelObject(v0, 0);
        guess_SpawnActorNoArg(0x13F, 0);
        guess_SpawnActorNoArg(0x66, 0);
        guess_SpawnActorNoArg(0x65, 0);
        guess_SpawnActorNoArg(0x14C, 0);
        guess_SpawnActorNoArg(0x335, 0);
        guess_SpawnActorNoArg(0x3D9, 0);
        val = ((Unkstruct_801202A0 *)a0)->unk72;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        val |= 0x1000;
        ((Unkstruct_801202A0 *)a0)->unk72 = val;
        func_8017F13C();
    }

    void func_801801E0(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_SetObjectPosAndYaw(a0, (s32)&D_80191904);
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x80;
    }

/*
 * func_80180224 -- ov_SC04_018 / ov_SC04_018_jr_80188E1C, 71 ins, family reach x6.
 *
 * STEP 0 sibling: this is a direct extension of the shared-engine-core macro
 * DEFINE_func_80144558() (src/shared/engine_core.h) -- identical prologue
 * through the guess_StartPairSequence call and the three field copies (+8/+0xA/+0xC
 * from param_1+6/+0xA/+0xE), but instead of calling func_8012B200(param_1) at
 * the end, this variant sets a handful of extra fields directly and calls
 * func_8012B0B4 (angle -> velocity split), matching the idiom seen at
 * src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:func_8017F9C4/func_8017FB58 and
 * the DEFINE_func_8012B0B4() macro itself (single u32 result word written
 * through the output pointer).
 */

void func_80180224(u8 *arg0)
{

    u8 *param_1;
    s32 raw;
    u32 buf[6];

    do { param_1 = arg0; } while (0);
    {
        s32 s0;   /* $s1 -- scoped: dead after guess_StartPairSequence */
        s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
        if (s0 == 0) {
            guess_FreeActorDuringSpawn(param_1);
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
        func_8001CC3C(s0, 0, 0, 0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk20.s = (s32)D_800D387C;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x9C;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x3000;
        CAST_WIDTH(u32, s0, 4) = CAST_WIDTH(u32, s0, 4) | 0x50000000;
        guess_StartPairSequence(s0, (s32)(param_1 + 0xD0), (s32)D_800D3888);
    }
    {
        s32 obj = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        *(u16 *)(obj + 8) = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        *(u16 *)(obj + 0xA) = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        *(u16 *)(obj + 0xC) = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    }
    raw = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    CAST_WIDTH(s32, param_1, 0x10) = 0;
    ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF80000;
    CAST_WIDTH(s32, param_1, 0x18) = 0;
    func_8012B0B4((unsigned int *)buf, (raw & 0xFF00) >> 4, (raw & 0xFF) << 6);
    {
        s32 full;
        s32 low;
        full = *(s32 *)buf;
        low = *(s16 *)buf;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk44 = low;
        ((Unkstruct_801202A0 *)param_1)->unk4C = full >> 16;
    }
}

#define SHARED_FN func_80180340
#include "../shared/ov/cls_290930e82a15.h"
#undef SHARED_FN

#define SHARED_FN func_801803DC
#include "../shared/ov/cls_b0084cd9524d.h"
#undef SHARED_FN

    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    void func_80180410(s32 a0) {
        s32 v0;
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn((void *)a0);
            return;
        }
        guess_InitModelObject(v0, (s32)D_801BECE0);
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
        guess_SetObjectPosAndYaw(a0, (s32)D_80191938);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }


#define SHARED_FN func_80180488
#include "../shared/ov/cls_ecf214b6ee8c.h"
#undef SHARED_FN

void func_801804D0(s32 a0) {
    s32 v0;
    if ((u32)(guess_GetStoryProgress() - 0x181) < 0x55) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    func_8001C810(v0, (s32)D_801BE978);
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000;
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);
    guess_SetObjectPosAndYaw(a0, (s32)D_80191948);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    return;
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180574(a0)
s32 a0;
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
    } else {
        guess_InitModelObject(v0, (s32)D_801BEE78);
        guess_SetObjectPosAndYaw(a0, (s32)D_80191958);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_8017FBC4.unkE0 = 0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_8017FBC4.unkE4 = 0;
    }
}


void func_801805EC(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }

void func_801805F8(void *a0) {
    D_80191978[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

s32 func_80180634(void) {
    s32 v0;

    v0 = ((s32 (*)(void))func_801877C0)();
    if (v0 == 3) {
        return 1;
    }
    v0 = func_80187904();
    if (v0 == 1) {
        return 1;
    }
    if (D_80078EBA != 2) {
        return func_8018766C(0xC, 0x14) == 0;
    }
    return 1;
}

    void func_8018069C(void *a0) {
        s32 s0;
        s0 = 1;
        ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = s0;
        if (func_80180634() != s0) {
            return;
        }
        func_801805EC(a0);
    }




    void func_801806E8(s32 a0) {
        s32 *v1;
        v1 = *(s32 **)((s32)a0 + 0xCC);
        ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80180634() == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    }

void func_80180728(void *a0) {
    s32 v0;

    v0 = func_8012E57C(0x61, 0xD);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    v0 = func_80180634();

    if (v0 != 0) {
        v0 = 2;
    } else {
        v0 = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}


void func_80180770(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }

void func_8018077C(void *a0) {
    D_8019198C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801807B8(void *a0) {
    s32 v0;
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xcc))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    if (D_80078EBA == 3) {
        v0 = 0;
    } else {
        v0 = func_8018766C(7, 0x13) != 0;
    }
    if (!v0) {
        func_80180770(a0);
    }
}

void func_80180820(a0)
void *a0;
{
    s32 v0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 0xb0) = 2;
    if (D_80078EBA == 3) {
        v0 = 0;
    } else {
        v0 = func_8018766C(7, 0x13) != 0;
    }
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

    void func_80180884(void *a0) {
        s32 v0;
        v0 = func_8012E57C(0x61, 0x8);
        CAST_ALIAS(s32, (char *)a0, 0xCC) = v0;
        if (D_80078EBA == 3) {
            v0 = 0;
        } else {
            v0 = func_8018766C(0x7, 0x13);
            v0 = (0U < (u32)v0) ? 1 : 0;
        }
        if (v0 != 0) {
            v0 = 1;
        } else {
            v0 = 2;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
    }


void func_801808F0(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }

void func_801808FC(void *a0) {
    D_801919A0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern s32 guess_TestGameFlag(s32 arg);

s32 func_80180938(void) {
    if ((u32)(guess_GetStoryProgress() - 0x12C) < 0x12C) {
        if ((guess_TestGameFlag(0xFA) & 0xFF) != 0) {
            return 0;
        }
    }
    return (0U < (u32)func_8018766C(0xA, 0x14)) ? 1 : 0;
}

void func_8018098C(void *a0) {
    *(s32 *)(*(s32 *)((char *)a0 + 0xCC) + 0xB0) = 1;
    if (func_80180938() == 0) {
        ((void (*)(s32 *))func_801808F0)(a0);
    }
}

void func_801809D0(s32 a0) {
    s32 *v1;
    v1 = *(s32 **)((s32)a0 + 0xCC);
    *(s32 *)((s32)v1 + 0xB0) = 2;
    if (func_80180938() != 0) {
        *(s16 *)((s32)a0 + 0x2) = 1;
    }
}

void func_80180A10(void *a0) {
    s32 v0;

    v0 = func_8012E57C(0x61, 0xC);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    v0 = func_80180938();

    if (v0 != 0) {
        v0 = 1;
    } else {
        v0 = 2;
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}

    void func_80180A58(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0x7;
        *(short *)((char *)a0 + 0x34) = 0;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C3B38);
    }

void func_80180A88(void *a0) {
    D_80191B0C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

s32 func_80180AC4(s32 a0) {
    switch (((s32 (*)(void))func_801877C0)()) {
    case 0:
        return func_8018766C(7, 0x13) != 0;
    case 3:
        return 0;
    default:
        return func_8018766C(9, 0x11) != 0;
    }
}

void func_80180B1C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    func_80188A78(a0, 0xC, 1);
    func_80180D34((void *)a0);
}




/* func_80180B5C — state-entry init (family exemplar, reach x11).
 * Sets the actor's state id (halfword @ +0x2) then runs the fixed
 * five-call entry chain. Sibling style copied from func_80180164
 * in the same TU (cookbook §71). */

void func_80180B5C(void *arg0)
{

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801919AC);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C3B38);
    func_80187750((s32)arg0);
    func_80187994((s32)arg0, (s32)&D_801B92EC, 0, 0x60);
}

void func_80180BCC(void *arg0) {
    s32 s0;
    s0 = (s32)arg0;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)s0, (s32)&D_801C3B38);
    func_80187750((s32)s0);
    func_80188A78((s32)s0, 0xC, 1);
    func_80187994((s32)s0, (s32)&D_801B92FC, 0, 0x40);
}

    void func_80180C3C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        guess_StartActorSequence((int)arg0, (int)&D_801C3B38);
    }

void func_80180C68(s32 *param_1)
{
    s32 v0;

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
    v0 = ((s32 (*)(void))func_801877C0)();
    if (v0 != 1) {
        func_80178CBC(param_1, (s32)&D_80191A0C);
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    } else {
        func_80178CBC(param_1, (s32)&D_80191A74);
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 1;
    }
}

    void func_80180CD4(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_ShowObjectModel(a0);
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&(*(s32 *)&D_801C3B38));
        func_80187750(a0);
        func_80187994(a0, (s32)&(*(s32 *)&D_801B92EC), 1, 0x60);
    }


void func_80180D34(void *a0) {
    func_80187778((s32 *)a0, (s32)&D_801919AC);
}

void func_80180D5C(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80180A88.unkE4 = D_801919D0[idx];
}



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_80180D9C
#include "../shared/ov/cls_838c594baac4.h"
#undef SHARED_FN

void func_80180DD8(int param_1)
{
    if (((int (*)(void))func_80180AC4)() != 0) {
        ((void (*)(int))func_80180B5C)(param_1);
    }
}

void func_80180E10(arg0)
void *arg0;
{
    func_80188A14(arg0, 0xC, 1);
    if (func_801886A0(0xC)) {
        if (func_80187A64((s32)arg0)) {
            func_80180BCC((s32)arg0);
        }
    }
}

void func_80180E68(void *arg0)
{
    s32 v0;

    v0 = func_80187A64((s32)arg0);
    if (v0 != 0) {
        v0 = ((s32 (*)(void))func_80180AC4)();
        if (v0 == 0) {
            func_80180CD4((s32)arg0);
        } else {
            func_80187994((s32)arg0, (s32)&D_801B92FC, 0, 0x40);
        }
    }
}

void func_80180C3C(void *arg0);

void func_80180ECC(void *a0) {
    u16 state;
    s32 r;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 1:
        r = func_801789AC((s32)a0);
        if (r != 0) {
            if (r == state) {
                func_80178CBC((s32 *)a0, (s32)&D_80191AC4);
            } else {
                func_80178CBC((s32 *)a0, (s32)&D_80191AEC);
            }
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 0x1;
        }
        break;
    case 0:
    case 2:
        if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)a0);
            func_80180C3C(a0);
        }
        break;
    }
}

void func_80180FA0(void *arg0) {
    func_80188A14(arg0, 0xC, 1);
    if (func_801886A0(0xC)) {
        if (func_80187A64((s32)arg0)) {
            func_80180B1C((s32)arg0);
        }
    }
}


#include "common.h"

void func_80180FF8(void *arg0) {
    if (func_8018727C(arg0, &D_801919BC) == 0) {
        return;
    }

    if (((int (*)(void))func_80180AC4)() != 0) {
        func_80180BCC(arg0);
    } else {
        func_80180B1C((s32)arg0);
    }

    ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)func_80181078);
}

extern void func_80178BF8();

#define SHARED_FN func_80181078
#include "../shared/ov/cls_e1f692368ed0.h"
#undef SHARED_FN


void func_801810EC(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }

void func_801810F8(void *a0) {
    D_80191B30[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_80181134(void *a0) {
        s32 v0;
        CAST_ALIAS(s32, *(s32 *)((s32)a0 + 0xcc), 0xb0) = 1;
        if (D_80078EBA == 0) {
            v0 = 0;
        } else {
            v0 = func_8018766C(0xB, 0x10) != 0;
        }
        if (!v0) {
            func_801810EC(a0);
        }
    }

void func_8018119C(a0)
void *a0;
{
    s32 v0;
    CAST_ALIAS(s32, *(s32 *)((s32)a0 + 0xCC), 0xB0) = 2;
    if (D_80078EBA == 0) {
        v0 = 0;
    } else {
        v0 = func_8018766C(0xB, 0x10) != 0;
    }
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
    }
}

void func_80181200(a0)
void *a0;
{
    s32 v0;
    v0 = func_8012E57C(0x61, 0x9);
    CAST_ALIAS(s32, (char *)a0, 0xCC) = v0;
    if (D_80078EBA == 0) {
        v0 = 0;
    } else {
        v0 = func_8018766C(0xB, 0x10);
        v0 = (0U < (u32)v0) ? 1 : 0;
    }
    if (v0 != 0) {
        v0 = 1;
    } else {
        v0 = 2;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
}

    void func_8018126C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_80191B3C);
    }

    void func_80181298(short *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x3;
        func_80187778(param_1, &D_80191B3C);
    }

void func_801812C4(void *a0) {
    D_80191C08[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181300(s32 a0) {

    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0xC8) {
        s32 v0 = ((s32 (*)(void))func_801877C0)();
        *(s32 *)(a0 + 0xE4) = D_80191B58[v0];
    } else {
        s32 v0 = func_80187890();
        *(s32 *)(a0 + 0xE4) = D_80191B6C[v0];
    }
}

#define SHARED_FN func_80181374
#include "../shared/multi/cls_5e981265ebca.h"
#undef SHARED_FN

#define SHARED_FN func_80181394
#include "../shared/multi/cls_4ab0fc7a4435.h"
#undef SHARED_FN

    void func_801813C0(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x5;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        func_80178CBC((s32 *)a0, (s32)&D_80191BC0);
    }

void func_801813F0(void *arg0) {
    s32 s0 = (s32)arg0;
    s32 v0, v1;
    CAST_NONSTRUCT(s32, (u8 *)(*(s32 **)((u8 *)s0 + 0xCC)), 0xB0) = 2;
    v0 = func_8018766C(6, 0x12);
    if (v0 != 0) {
        v1 = 1;
    } else {
        v0 = func_8018766C(0x12, 0x15);
        v1 = (v0 != 0) << 1;
    }
    if (v1 != 0) {
        ((void (*)(s32))func_8018126C)(s0);
    }
}

void func_80181458(s32 *arg0) {
    s32 *s0 = arg0;
    s32 v1;
    *(s32 *)((u8 *)(*(s32 **)((u8 *)s0 + 0xCC)) + 0xB0) = 1;
    if (func_8018766C(6, 0x12) != 0) {
        v1 = 1;
    } else {
        v1 = (func_8018766C(0x12, 0x15) != 0) ? 2 : 0;
    }
    if (v1 != 1) {
        func_80181298((short *)s0);
    }
}

    void func_801814C4(s32 *arg0) {
        s32 *s0 = arg0;
        s32 v0, v1;
        CAST_NONSTRUCT(s32, (u8 *)(*(s32 **)((u8 *)s0 + 0xCC)), 0xB0) = 2;
        v0 = func_8018766C(6, 0x12);
        if (v0 != 0) {
            v1 = 1;
        } else {
            v0 = func_8018766C(0x12, 0x15);
            v1 = (v0 != 0) ? 2 : 0;
        }
        if (v1 != 2) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
            func_80187778(s0, (s32)&D_80191B3C);
        }
    }

void func_8018153C(void * arg0) {

    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        if (func_80178970() != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
            ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_80191B3C);
        }
    }
}

void func_801815A0(void *arg0) {
    void *s0 = arg0;
    s32 v1;
    s32 v0;
    void *ptr;

    if (func_8018727C(arg0, &D_80191B44) == 0) {
        return;
    }

    if (func_8018766C(6, 0x12) != 0) {
        v1 = 1;
    } else {
        v1 = (func_8018766C(0x12, 0x15) != 0) << 1;
    }

    switch (v1) {
    case 0:
        v0 = 1;
        break;
    case 1:
        v0 = 2;
        break;
    case 2:
        v0 = 3;
        break;
    default:
        goto tail;
    }

    ((Unkstruct_801202A0 *)s0)->unk2.s = v0;
    func_80187778((s32 *)s0, (s32)&D_80191B3C);

tail:
    ptr = CAST_SIGN(void *, (char *)s0, 0x68);
    *(short *)((char *)ptr + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)func_8018166C);
}

extern void func_80178BF8();


s32 func_8018166C(void *arg0)
{
    if (*(u16 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 2) != 3) {
        return 0;
    }

    if (((s32 (*)(void *))func_8018739C)(arg0) == 0) {
        return 0;
    }

    *(u16 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 2) = 4;
    func_80178BF8();

    return (s32)func_80172710;
}

s32 func_801816D8(void) {
    u8 d = D_80078EBA;
    s32 v1;
    s32 v0;

    if (d == 6) {
        if (func_8018766C(0, 0xC) == 0) {
            return 0;
        }
    } else if (d == 0) {
        if (func_8018766C(0, 0xC) != 0) {
            return 0;
        }
    }

    v1 = guess_GetStoryProgress();
    if (v1 < 0xC8) {
        v1 = ((s32 (*)(void))func_801877C0)();
        if (v1 < 0) {
            return v1;
        }
        if (v1 < 3) {
            goto common;
        }
        v0 = v1 < 5;
        if (!v0) {
            goto ret0;
        }
        v0 = 0;
ret0:
        return v0;
    } else {
        if (v1 < 0x258) {
            return 0;
        }
    }
    if (v1 < 0x384) {
common:
        return func_8018766C(2, 0x12) == 0;
    }
    if (func_8018766C(2, 0x12) == 0) {
        return func_80187904() != 1;
    }
    return 0;
}

void func_801817C4(void *a0) {
    D_80191C20[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181800(s32 a0) {
    if (func_801816D8() != 0) {
        CAST_ALIAS(s32, *(s32 *)(a0 + 0xCC), 0xB0) = 1;
        D_801EF3D6 = 1;
    } else {
        CAST_ALIAS(s32, *(s32 *)(a0 + 0xCC), 0xB0) = 2;
        D_801EF3D6 = 0;
    }
}

void func_80181864(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012E57C(0x61, 0xE);
    if (func_801816D8() != 0) {
        CAST_ALIAS(s32, *(s32 *)(a0 + 0xCC), 0xB0) = 1;
        D_801EF3D6 = 1;
    } else {
        CAST_ALIAS(s32, *(s32 *)(a0 + 0xCC), 0xB0) = 2;
        D_801EF3D6 = 0;
    }
}

    void func_801818E0(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        func_80187778((s32 *)a0, (s32)&D_80191C28);
    }

void func_8018190C(void *a0) {
    D_80191C90[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

s32 func_80181948(s32 a0) {
    s32 e;
    s32 cond;

    e = func_8012E544(0xA2);
    if (e == 0) {
        cond = 0;
    } else {
        cond = (CAST_SIGN(u16, e, 2) == 3);
    }
    return cond;
}


void func_80181988(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3c;
    }

void func_801819A0(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_8018190C.unkE4 = D_80191C44[idx];
}

void func_801819E0(int param_1)
{
    if (((int (*)(void))func_80181948)() != 0) {
        ((void (*)(int))func_801818E0)(param_1);
    }
}


void func_80181A18(s32 *a0)
{

    *(s32 *)(a0[0x33] + 0xB0) = 2;
    if (func_80181948((s32)a0) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_80187778(a0, (s32)&D_80191C28);
    }
}


void func_80181A68(void *arg0)
{
    extern void func_8001C97C(s32 *);

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if (func_80128C98(4) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            func_8001C97C(&D_801F1370);
            *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x24) = (s32)&D_801F1370;
            func_80178CBC(arg0, (s32)&D_80191C58);
        }
        break;
    case 1:
        if (((int (*)(s32))func_80178970)(arg0) != 0) {
            ((void (*)(s32))func_80178D18)(arg0);
            *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x24) = (s32)&D_801E4340;
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
            func_80187778(arg0, (s32)&D_80191C28);
        }
        break;
    }
}


void func_80181B40(void *arg0) {
    void *v1;

    if (func_8018727C(arg0, &D_80191C30) == 0) {
        return;
    }

    if (((int (*)(void))func_80181948)() != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    }

    func_80187778((s32 *)arg0, (s32)&D_80191C28);

    v1 = CAST_SIGN(void *, (char *)arg0, 0x68);
    *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)func_80181BC0);
}

extern void func_80178BF8(void);

#define SHARED_FN func_80181BC0
#include "../shared/ov/cls_47bfdfab9e6d.h"
#undef SHARED_FN


void func_80181C38(void *arg0)
{
    extern short D_801C37E8;

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191CA4);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C37E8);
    func_80187750((s32)arg0);
    func_80187994((s32)arg0, (s32)&D_801B9348, 0, 0x60);
}

void func_80181CAC(void *a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191CAC);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C3890);
    func_80187750((s32)a0);
}

    void func_80181D04(void *arg0) {
        extern s32 D_801C37E8;
        void *v1;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x4;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191CAC);
        v1 = CAST_SIGN(void *, (char *)arg0, 0x20);
        *(short *)((char *)v1 + 0x12) = *(short *)((char *)v1 + 0x12) + 0x800;
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&(*(short *)&D_801C37E8));
        func_80187750((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        func_80187994((s32)arg0, (s32)&(*(short *)D_801B9354), 0x1, 0x40);
    }

    void func_80181D8C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x5;
        func_80187778((s32 *)a0, (s32)&D_80191CA4);
    }


#include "common.h"

/* decl_prior-driven externs — signatures copied from the TU's own spelling
 * where "tu" was present on the card (wave law 2); rest from "def"/"fleet". */

/* forward decls: both defined later in this TU (func_80181FE0 @6183,
 * func_80182058 @6231) and registered here as callback pointers. */

void func_80181DB8(void *arg0) {
    void *s0 = arg0;
    void *ptr;
    s32 v0;

    if (func_8018727C(arg0, &D_80191CB4) == 0) {
        return;
    }

    func_80187778((s32 *)s0, (s32)&D_80191CA4);

    ptr = CAST_SIGN(void *, (u8 *)s0, 0x68);
    *(s16 *)((u8 *)ptr + 0xC) = 0x7FFF;

    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)func_80181FE0);
    ((Unkstruct_801202A0 *)s0)->unkD8.val = func_801788B8((s32)s0, (s32)func_80182058);

    v0 = ((s32 (*)(void))func_801877C0)();

    if (v0 == 3) {
        if (func_8018766C(0xA, 0x16) == 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
        }
    } else {
        if (func_8018766C(0xA, 0x10) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
            guess_SetObjectPosAndYaw((s32)s0, (s32)&D_80191CAC);
            guess_ShowObjectModel((s32)s0);
            guess_StartActorSequence((s32)s0, (s32)&D_801C3890);
            func_80187750((s32)s0);
            return;
        } else {
            if (func_8018766C(0x10, 0x16) != 0) {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
            } else {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
            }
        }
    }

    func_80187778((s32 *)s0, (s32)&D_80191CA4);
}

void func_80181ED4(void *a0) {
    D_80191D3C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181F10(void *a0) {
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191CAC);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801C3890);
    v0 = func_80182F3C((s32)a0);
    ((void (*)(s32, s32))func_80178CBC)((s32)a0, v0);
}

    void func_80181F74(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0x7;
        func_80178CBC(a0, &D_80191CDC);
    }

void func_80181FA0(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80181ED4.unkE4 = D_80191CC8[idx];
}

extern void func_80178BF8(void);

#define SHARED_FN func_80181FE0
#include "../shared/ov/cls_cc800aa279f1.h"
#undef SHARED_FN



/* func_80182058 — state-machine callback registered by func_80180A08.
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
 *   - +0x34 is reloaded after the D_801EEAF0 store, and 0x64 is reloaded too:
 *     gcc-2.7.2 CSE invalidates memory on the global store, so re-express both
 */

extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */

s32 func_80182058(void *a0)
{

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
        D_801EEAF0 = st;
        D_801EEAF2 = CAST_ALIAS(u16, (s32)p, 0x34);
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


#include "common.h"

void func_80182148(void *a0)
{
    s32 v0;

    ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    v0 = ((s32 (*)(void))func_801877C0)();
    if (v0 == 3) {
        v0 = func_8018766C(0xA, 0x16);
        if (v0 != 0) {
            func_80181D8C((short *)a0);
        }
    } else {
        v0 = func_8018766C(0xA, 0x10);
        if (v0 != 0) {
            func_80181C38(a0);
        }
    }
}

void func_801821C0(void *a0)
{

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (func_801886A0(6) == 0) {
            return;
        }
        if (func_80187A64((s32)a0) == 0) {
            return;
        }
        ((void (*)(void *, void *, s32, s32))func_80187994)(a0, D_801B9354, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    }

    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80187A64((s32)a0) != 0) {
        func_80181CAC(a0);
    }
}



/* func_80182254 — guarded dispatch: ask func_8018766C(10, 0x10); if it answers
 * zero, run func_80181D04 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80182254(void *arg0) {
    if (func_8018766C(10, 0x10) == 0) {
        func_80181D04(arg0);
    }
}

void func_80182294(void *a0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191CAC);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C3890);
        func_80187750((s32)a0);
    }
}

void func_80182304(void *arg0) {

    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        if (((s32 (*)(void))func_80187A64)() != 0) {
            func_80187994((s32)arg0, (s32)&((u8 *)&D_801B9348)[0], 1, 0x40);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        }
    } else if (func_801886A0(6) != 0) {
        if (func_80187A64((s32)arg0) != 0) {
            ((void (*)(void *))func_80181D8C)(arg0);
        }
    }
}

void func_80182398(a0)
s32 *a0;
{
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_8018766C(func_801877C0((s32)a0) == 3 ? 0xA : 0x10, 0x16) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((void (*)(s32 *, void *))func_80187778)(a0, (void *)&(*(s32 *)&D_80191CA4));
}


#include "common.h"

void func_80182400(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_80182400 *)arg0)->unk2.s = 5;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_80191CA4);
    }
}

    void func_80182450(short *param) {
        param[1] = 0xB;
        ((void (*)(s32, s32))func_80178CBC)((int)param, (int)&D_80191D14);
    }

void func_8018247C(void *a0) {

    extern short D_801C37E8;

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        CAST_ALIAS(short, (char *)a0, 0x2) = D_801EEAF0;
        ((Unkstruct_801202A0 *)a0)->unk34.u = D_801EEAF2;
        guess_StartActorSequence((s32)a0, (s32)&D_801C37E8);
    }
}

    void func_801824DC(void *arg0) {
        s32 s0;
        s0 = (s32)arg0;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32*)s0, (s32)&D_801C36E8);
        func_80187750((s32)s0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        func_80187994((s32)s0, (s32)D_801B9360, 0, 0x80);
        func_80182898();
    }

    void func_80182548(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191D74);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801CAA80);
        func_80187750((s32)a0);
        func_80182898();
    }

void func_801825A8(arg0)
void *arg0;
{
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C36E8);
    func_80187750((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    func_80187994((s32)arg0, (s32)&D_801B936C, 1, 0x80);
}

    void func_8018260C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x7;
        func_80187778((s32 *)a0, (s32)&D_80191D6C);
    }

void func_80182638(arg0)
void *arg0;
{
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C36E8);
    func_80187750((s32)arg0);
    func_801828B0();
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
}

    void func_8018268C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_80191D6C);
    }

void func_801826B8(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xA;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801C36E8);
    func_80187750((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
}

void func_80182704(void *a0)
{
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801886A0(0xD) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        func_80187994((s32)a0, (s32)D_801B93F4, 1, 0x80);
        return;
    case 1:
        func_801886A0(0xD);
        if (((s32 (*)(s32))func_80187A64)((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        func_80187994((s32)a0, (s32)D_801B93A4, 1, 0x80);
        return;
    case 2:
        if (((s32 (*)(s32))func_80187A64)((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        return;
    case 3:
        if (func_801886A0(3) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_80187994((s32)a0, (s32)D_801B9360, 1, 0x80);
        return;
    case 4:
        func_801886A0(3);
        if (((s32 (*)(s32))func_80187A64)((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_80187778((s32 *)a0, (s32)&D_80191D6C);
        return;
    }
}

void func_80182824(void *a0) {
    D_80191E0C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void func_8001C97C(s32 *arg);

void func_80182860() {
    func_8001C97C(&D_801DD064);
    D_801EEAF8 = D_801D6014[0];
}

void func_80182898(void) {
    D_801D6014[0] = D_801DD064;
}

void func_801828B0(void) {
    D_801D6014[0] = D_801EEAF8;
}

void func_801828C8(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191D74);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C3790);
    func_80178CBC((s32 *)arg0, (s32)&D_80191DA4);
}

void func_80182928(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80182824.unkE4 = D_80191D90[idx];
}



/* func_80182968 — guarded dispatch: ask func_8018766C(9, 0x12); if it answers
 * NON-zero, run func_801824DC on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80182968(void *arg0) {
    if (func_8018766C(9, 0x12) != 0) {
        func_801824DC(arg0);
    }
}

void func_801829A8(void *a0) {
    s32 v0;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if ((v0 = func_801886A0(3)) != 0 && (v0 = ((s32 (*)(void *))func_80187A64)(a0)) != 0) {
            ((void (*)(void *, void *, s32, s32))func_80187994)(a0, D_801B936C, 0, 0x80);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        }
    } else {
        if ((v0 = ((s32 (*)(void *))func_80187A64)(a0)) != 0) {
            func_80182548(a0);
        }
    }
}



/* func_80182A34 — guarded dispatch: ask func_8018766C(9, 0xF); if it answers
 * zero, run func_801825A8 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80182A34(void *arg0) {
    if (func_8018766C(9, 0xF) == 0) {
        func_801825A8(arg0);
    }
}

void func_80182A74(a0)
void *a0;
{

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191D74);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801CAA80);
        func_80187750((s32)a0);
        ((void (*)(void))func_80182898)();
    }
}

void func_80182AEC(void *arg0) {

    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        if (((s32 (*)(void))func_80187A64)() != 0) {
            func_80187994((s32)arg0, (s32)&D_801B9360[0], 1, 0x80);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
    } else if (func_801886A0(3) != 0) {
        if (func_80187A64((s32)arg0) != 0) {
            ((void (*)(void *))func_8018260C)(arg0);
        }
    }
}



/* func_80182B78 — guarded dispatch: ask func_8018766C(15, 0x11); if it answers
 * zero, run func_80182638 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80182B78(void *arg0) {
    if (func_8018766C(15, 0x11) == 0) {
        func_80182638(arg0);
    }
}

void func_80182BB8(void *arg0)
{
    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if (func_801886A0(3) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        func_80187994((s32)arg0, (s32)D_801B9360, 0, 0x80);
        return;
    case 1:
        func_801886A0(3);
        if (func_80187A64((s32)arg0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
        func_80187994((s32)arg0, (s32)D_801B93A4, 0, 0x80);
        return;
    case 2:
        if (func_80187A64((s32)arg0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 3;
        return;
    case 3:
        if (func_801886A0(0xD) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 4;
        func_80187994((s32)arg0, (s32)D_801B93F4, 0, 0x80);
        return;
    case 4:
        func_801886A0(0xD);
        if (func_80187A64((s32)arg0) == 0) {
            return;
        }
        func_8018268C(arg0);
        return;
    }
}



/* func_80182CC4 — guarded dispatch: ask func_8018766C(17, 0x12); if it answers
 * zero, run func_801826B8 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80182CC4(void *arg0) {
    if (func_8018766C(17, 0x12) == 0) {
        func_801826B8(arg0);
    }
}


#include "common.h"

void func_80182D04(void *a0) {
    s32 v0;
    void *v1;

    if (func_8018727C(a0, &D_80191D7C) != 0) {
        func_80182860();
        v0 = func_8018766C(9, 0xF);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191D74);
            guess_ShowObjectModel((s32)a0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801CAA80);
            func_80187750((s32)a0);
            func_80182898();
        } else {
            if (func_8018766C(0xF, 0x11) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            } else if (func_8018766C(0x11, 0x12) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
            func_80187778((s32 *)a0, (s32)&D_80191D6C);
        }
        v1 = CAST_SIGN(void *, (char *)a0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_80182DFC);
    }
}

extern void func_80178BF8();

#define SHARED_FN func_80182DFC
#include "../shared/ov/cls_e1f692368ed0.h"
#undef SHARED_FN

void func_80182E70(void *arg0) {

    extern short D_801C37E8;
    extern short D_801B9400;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191E38);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C37E8);
    func_80187750((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    func_80187994((s32)arg0, (s32)&D_801B9400, 0, 0x40);
}

void func_80182EE4(void *a0) {

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191E40);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C3890);
    func_80187750((s32)a0);
}


#include "common.h"

/* TU spellings adopted verbatim from src/ov_SC03_001/ov_SC03_001_jr_8017AE2C.c
 * (law 2): guess_GetGameVarByte/func_800291A0 are the file-scope externs at lines 57-58,
 * func_801877C0 is the line-4911 spelling and is CALLED through the file's own
 * zero-arg idiom `((s32 (*)(void))func_801877C0)()` (line 4924) because the target
 * .s leaves $a0 untouched.  func_8012E544 is not declared in this TU; the fleet
 * modal spelling (1365 sites) is used.  The D_* tables follow the TU house style
 * `extern short D_x;` + `(s32)&D_x`. */

s32 func_80182F3C(s32 a0) {
    s32 e;
    s32 cond;
    s32 result;
    /* $v0 pin: the two-def return pseudo of the early-out below falls to
     * global_alloc and lands in $a0 (costing a `move $v0,$a0` in each of the two
     * delay slots the target leaves as `nop`).  The pin restores the target's
     * $v0 = pointer / $v1 = 0xA2 / $a0 = halfword assignment at zero byte cost. */
    s32 v;
    s32 c;

    /* +0x0 is a u16 object id; 0xA2 selects the 0xA4 partner lookup. */
    if (((Unkstruct_801202A0 *)a0)->unk0 == 0xA2) {
        e = func_8012E544(0xA4);
        /* if/else STATEMENT, not `&&`/`?:` — fold canonicalises both of those to
         * "non-zero arm first", which emits the [load][zero] block order; the
         * target's cross-jumped shape needs [zero][load]. */
        if (e == 0) {
            cond = 0;
        } else {
            cond = (CAST_SIGN(u16, e, 2) == 3);
        }
    } else {
        e = func_8012E544(0xA2);
        if (e == 0) {
            cond = 0;
        } else {
            cond = (CAST_SIGN(u16, e, 2) == 3);
        }
    }

    if (!cond) {
        if (((Unkstruct_801202A0 *)a0)->unk0 == 0xA2) {
            return (s32)&D_80192278;
        }
        return (s32)&D_801922A0;
    }

    result = (s32)&D_80191F00;
    switch (((s32 (*)(void))func_801877C0)()) {
    case 0:
        c = guess_GetGameVarByte(0xD6) & 0xFF;
        /* zero-byte re-tie (cookbook §189-C): without it cse folds
         * `(raw & 0xFF) & 1` back onto the raw call result and emits
         * `andi $v0,$v0,1`; the target reads the masked copy, `andi $v0,$a1,1`. */
        c = (u8)c;
        if (c != 0) {
            result = (s32)&D_80191F80;
            if ((c & 1) != 0) {
                result = (s32)&D_80191F40;
            }
        }
        c++;
        if ((c & 0xFF) == 0) {
            c = 2;
        }
        func_800291A0(0xD6, c & 0xFF);
        break;
    case 1:
        /* signed magic 0x55555556 => the modulo operand is a plain (signed) s32;
         * a u8 `c` would let c-typeck's `shorten` do it unsigned (multu/0xAAAAAAAB). */
        c = guess_GetGameVarByte(0xD7) & 0xFF;
        switch (c % 3) {
        case 0:
            result = (s32)&D_80191FC0;
            break;
        case 1:
            /* cse re-uses $s0 (== 1 on this arm of the outer switch) for the
             * literal 1, which is where the target's `beq $v0,$s0` comes from. */
            result = (s32)&D_80192000;
            break;
        default:
            result = (s32)&D_80192070;
            break;
        }
        c++;
        func_800291A0(0xD7, c & 0xFF);
        break;
    case 2:
        c = guess_GetGameVarByte(0xD9) & 0xFF;
        c = (u8)c;
        result = (s32)&D_80192190;
        if ((c & 1) != 0) {
            result = (s32)&D_801921E8;
        }
        c++;
        func_800291A0(0xD9, c & 0xFF);
        break;
    case 3:
        break;
    default:
        c = guess_GetGameVarByte(0xD8) & 0xFF;
        c = (u8)c;
        result = (s32)&D_801920C8;
        if ((c & 1) != 0) {
            result = (s32)&D_80192120;
        }
        c++;
        func_800291A0(0xD8, c & 0xFF);
        break;
    }
    return result;
}

    void func_80183168(void *arg0) {
        extern s32 D_801C37E8;
        void *v1;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x4;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191E40);
        v1 = CAST_SIGN(void *, (char *)arg0, 0x20);
        *(short *)((char *)v1 + 0x12) = *(short *)((char *)v1 + 0x12) + 0x800;
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&(*(short *)&D_801C37E8));
        func_80187750((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        func_80187994((s32)arg0, (s32)&(*(short *)D_801B940C), 0x1, 0x40);
    }

    void func_801831F0(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x5;
        func_80187778((s32 *)a0, (s32)&D_80191E38);
    }

void func_8018321C(void *a0) {

    void *s0 = a0;
    s32 v0;
    void *v1;

    if (func_8018727C(a0, &D_80191E48) != 0) {
        if (((s32 (*)(void))func_801877C0)() == 3) {
            if (func_8018766C(0xA, 0x15) == 0) {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
            } else {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
            }
            ((void (*)(s32 *, s32))func_80187778)((s32 *)s0, (s32)&D_80191E38);
        } else {
            if (func_8018766C(0xA, 0x10) != 0) {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
                guess_SetObjectPosAndYaw((s32)s0, (s32)&D_80191E40);
                guess_ShowObjectModel((s32)s0);
                ((void (*)(s32, s32))guess_StartActorSequence)((s32)s0, (s32)&D_801C3890);
                func_80187750((s32)s0);
            } else {
                if (func_8018766C(0x10, 0x15) != 0) {
                    ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
                } else {
                    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
                }
                ((void (*)(s32 *, s32))func_80187778)((s32 *)s0, (s32)&D_80191E38);
            }
        }

        v1 = CAST_SIGN(void *, (char *)s0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        v0 = func_801788B8((s32)s0, (s32)&func_80183448);
        ((Unkstruct_801202A0 *)s0)->unkD4.p = v0;
        guess_SetObjectPosAndYaw(v0, (s32)&D_80191E38);
        ((Unkstruct_801202A0 *)s0)->unkD8.val = func_801788B8((s32)s0, (s32)&func_801834C0);
    }
}

void func_8018333C(void *a0) {
    D_801922F0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80183378(void *a0) {
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191E40);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801C3890);
    v0 = func_80182F3C((s32)a0);
    ((void (*)(s32, s32))func_80178CBC)((s32)a0, v0);
}

    void func_801833DC(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x7;
        func_80178CBC((s32 *)a0, (s32)&D_80191E70);
    }

void func_80183408(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_8018333C.unkE4 = D_80191E5C[idx];
}

extern void func_80178BF8(void);

#define SHARED_FN func_80183448
#include "../shared/ov/cls_cc800aa279f1.h"
#undef SHARED_FN



/* func_801834C0 — state-machine callback registered by func_80180A08.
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
 *   - +0x34 is reloaded after the D_801EEB00 store, and 0x64 is reloaded too:
 *     gcc-2.7.2 CSE invalidates memory on the global store, so re-express both
 */

extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */

s32 func_801834C0(void *a0)
{

    extern s16 D_801EEB00;
    extern s16 D_801EEB02;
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
        D_801EEB00 = st;
        D_801EEB02 = CAST_ALIAS(u16, (s32)p, 0x34);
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

void func_801835B0(void *a0)
{
    s32 v0;

    ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (((s32 (*)(void))func_801877C0)() == 3) {
        if (func_8018766C(0xA, 0x15) != 0) {
            func_801831F0((short *)a0);
        }
    } else {
        if (func_8018766C(0xA, 0x10) != 0) {
            func_80182E70(a0);
        }
    }
}

void func_80183628(void *a0)
{

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (func_801886A0(3) == 0) {
            return;
        }
        if (func_80187A64((s32)a0) == 0) {
            return;
        }
        ((void (*)(void *, void *, s32, s32))func_80187994)(a0, D_801B940C, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    }

    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80187A64((s32)a0) != 0) {
        func_80182EE4(a0);
    }
}

void func_801836BC(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_8018766C(10, 16) != 0) {
        return;
    }
    func_80183168(a0);
}

void func_80183708(void *a0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191E40);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801C3890);
        func_80187750((s32)a0);
    }
}

void func_80183778(void *arg0) {

    extern u8 D_801B9400[];
    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        if (((s32 (*)(void))func_80187A64)() != 0) {
            func_80187994((s32)arg0, (s32)&D_801B9400[0], 1, 0x40);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
    } else if (func_801886A0(3) != 0) {
        if (func_80187A64((s32)arg0) != 0) {
            ((void (*)(void *))func_801831F0)(arg0);
        }
    }
}

void func_80183804(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_8018766C(func_801877C0((s32)a0) == 3 ? 0xA : 0x10, 0x15) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((void (*)(s32 *, void *))func_80187778)(a0, (void *)&(*(s32 *)&D_80191E38));
}


#include "common.h"

void func_8018386C(void * arg0) {

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_80182400 *)arg0)->unk2.s = 5;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)&D_80191E38);
    }
}

    void func_801838BC(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0xB;
        func_80178CBC((s32 *)a0, (s32)&D_801922C8);
    }

extern u16 D_801EEB00;
extern u16 D_801EEB02;
extern short D_801C37E8;

void func_801838E8(void *arg0) {
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(u16 *)((char *)arg0 + 0x2) = D_801EEB00;
        *(u16 *)((char *)arg0 + 0x34) = D_801EEB02;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C37E8);
    }
}

void func_80183948(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80192320);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C36E8);
    func_80187750((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    func_80187994((s32)arg0, (s32)&D_801B9434, 0, 0x60);
}

void func_801839BC(void *a0) {

    extern short D_80192328;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80192328);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801CAA80);
    func_80187750((s32)a0);
}

    void func_80183A14(void *arg0) {
        extern short D_80192328;
        extern short D_801B9440;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80192328);
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C36E8);
        func_80187750((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        func_80187994((s32)arg0, (s32)&D_801B9440, 1, 0x60);
    }

void func_80183A88(void *a0) {
    D_80192418[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern void func_8001C97C(s32 *arg);

void func_80183AC4(void) {
    func_8001C97C(&D_801DD950);
    D_801EEB08 = D_801DAAAC;
}

void func_80183AFC(void) {
    D_801DAAAC = D_801DD950;
}

void func_80183B14(void *arg0) {

    extern s32 D_80192328;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80192328);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C3790);
    func_80178CBC((s32 *)arg0, (s32)&D_80192398);
}

void func_80183B74(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80183A88.unkE4 = D_80192344[idx];
}



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_80183BB4
#include "../shared/ov/cls_0720c4d51428.h"
#undef SHARED_FN



/* func_80183BF0 — guarded dispatch: ask func_8018766C(7, 0xe); if it answers
 * NON-zero, run func_80183948 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80183BF0(void *arg0) {
    if (func_8018766C(7, 0xe) != 0) {
        func_80183948(arg0);
    }
}

extern void *D_801B9440;

void func_80183C30(s32 a0) {
    s32 v0, v1;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if ((v0 = func_801886A0(2)) != 0 && (v0 = func_80187A64(a0)) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            func_80187994(a0, (s32)&D_801B9440, 0, 0x60);
            v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_80183C30.unkB0 = 2;
        }
    } else {
        if ((v0 = func_80187A64(a0)) != 0) {
            func_801839BC(a0);
        }
    }
}



/* func_80183CC8 — guarded dispatch: ask func_8018766C(7, 0xE); if it answers
 * zero, run func_80183A14 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80183CC8(void *arg0) {
    if (func_8018766C(7, 0xE) == 0) {
        func_80183A14(arg0);
    }
}

void func_80183D08(void *a0) {

    extern short D_80192328;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80192328);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801CAA80);
        func_80187750((s32)a0);
    }
}

void func_80183D78(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (func_80187A64(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            func_80187994(a0, (s32)&D_801B9434, 1, 0x60);
        }
    } else {
        if (func_801886A0(0x2) != 0) {
            if (func_80187A64(a0) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                func_80187778((s32*)a0, (s32)&D_80192320);
            }
        }
    }
}


void func_80183E14(void *a0) {
    extern short D_80192328;
    s32 v0;
    void *v1;

    if (func_8018727C(a0, &D_80192330) != 0) {
        func_80183AC4();
        func_80183AFC();
        v0 = func_8018766C(7, 0xE);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80192328);
            guess_ShowObjectModel((s32)a0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801CAA80);
            func_80187750((s32)a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            func_80187778((s32 *)a0, (s32)&D_80192320);
        }
        v1 = CAST_SIGN(void *, (char *)a0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_80183EE4);
    }
}

extern void func_80178BF8();

#define SHARED_FN func_80183EE4
#include "../shared/ov/cls_e1f692368ed0.h"
#undef SHARED_FN

void func_80183F58(void *arg0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 D_80192434[];
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
    func_80187778(arg0, D_80192434);
}


extern short D_80192434[0];
extern short D_801C37E8;

void func_80183F84(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    guess_SetObjectPosAndYaw(a0, (s32)D_80192434);
    guess_ShowObjectModel(a0);
    ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801C37E8);
    func_80187750(a0);
    func_80187994(a0, (s32)&D_801B9464, 0, 0x40);
}

extern short D_801C37E8;

void func_80183FF4(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    guess_ShowObjectModel(a0);
    ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801C37E8);
    func_80187750(a0);
    func_80187994(a0, (s32)&D_801B9470, 0, 0x40);
}


extern short D_801C37E8;

void func_80184054(arg0)
void *arg0;
{
    extern short D_801C37E8;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 7;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C37E8);
    func_80187750((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    func_80187994((s32)arg0, (s32)&D_801B9464, 1, 0x40);
}

    extern short D_80192434[0];
    void func_801840B8(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)D_80192434);
    }


#include "common.h"

void func_801840E4(void *a0) {

    extern short D_80192434[0];
    extern short D_801C37E8;
    void *s0 = a0;
    void *v1;
    s32 v0;

    if (func_8018727C(a0, &D_80192444) != 0) {
        if (((s32 (*)(void))func_801877C0)() == 3) {
            v0 = func_8018766C(7, 0x14);
            if (v0 != 0) {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
            } else {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
            }
            func_80187778(s0, D_80192434);
        } else {
            v0 = func_8018766C(7, 0xA);
            if (v0 != 0) {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
                func_80187778(s0, D_80192434);
            } else {
                v0 = func_8018766C(0xA, 0xC);
                if (v0 != 0) {
                    ((Unkstruct_801202A0 *)s0)->unk2.s = 6;
                    guess_ShowObjectModel((s32)s0);
                    ((void (*)(s32, s32))guess_StartActorSequence)((s32)s0, (s32)&D_801C37E8);
                    func_80187750((s32)s0);
                    func_80187994((s32)s0, (s32)&D_801B9470, 0, 0x40);
                } else {
                    v0 = func_8018766C(0xC, 0x14);
                    if (v0 != 0) {
                        ((Unkstruct_801202A0 *)s0)->unk2.s = 8;
                    } else {
                        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
                    }
                    func_80187778(s0, D_80192434);
                }
            }
        }

        v1 = CAST_SIGN(void *, (char *)s0, 0x68);
        ((struct S8012C658 *)v1)->unkC.u = 0x7FFF;
        ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_80184350);
        ((Unkstruct_801202A0 *)s0)->unkD8.val = func_801788B8((s32)s0, (s32)&func_801843DC);
    }
}

void func_80184210(void *a0) {
    D_80192510[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

    void func_8018424C(short *a0) {
        *(short *)((char *)a0 + 0x2) = 4;
        ((void (*)(s32, s32))func_80178CBC)((int)a0, (int)&D_8019246C);
    }

    void func_80184278(void * arg0) {
        ((Unkstruct_801834A0 *)arg0)->unk2.s = 10;
        ((void (*)(s32, s32))func_80178CBC)((int)arg0, (int)&D_8019246C);
    }

    void func_801842A4(short *param) {
        param[1] = 0xC;
        ((void (*)(s32, s32))func_80178CBC)((int)param, (int)&D_801924B8);
    }

void func_801842D0(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80184210.unkE4 = D_80192458[idx];
}

void func_80184310(s32 a0) {

    s32 idx = func_801877C0(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80184210.unkE4 = D_801924A4[idx];
}

extern void func_80178BF8(void);

/* §124 asm-label alias: TU decl layer carries `extern void func_80184350(void*)`
 * (L9106, used address-only by banked func_801840E4), so a plain-name s32
 * definition is "conflicting types". Alias per ov_SC03_001_jr_801870B0.c L3309. */

s32 func_80184350(void *arg0)
{
    void *s0 = arg0;

    if ((((Unkstruct_80184350_2 *)*(s32 *)((char *)s0 + 0x64))->unk2.u != 2) &&
        (((Unkstruct_80184350_2 *)*(s32 *)((char *)s0 + 0x64))->unk2.u != 8)) {
        return 0;
    }

    if (((s32 (*)(void *))func_8018739C)(s0) == 0) {
        return 0;
    }

    if (func_80188D1C(CAST_SIGN(void *, (char *)s0, 0x64)) != 0) {
        return 0;
    }

    ((Unkstruct_80184350_2 *)*(s32 *)((char *)s0 + 0x64))->unk2.u += 1;
    func_80178BF8();

    return (s32)func_80172710;
}

extern void func_80178BF8();

    s32 func_801843DC(param_1)
s32 param_1;
{
        s32 obj = param_1;
        s32 ptr;
        s32 ptr2;
        s32 result;
        do { ptr = *(s32 *)((char *)obj + 0x64); } while (0);
        if (*(u16 *)((char *)ptr + 0x2) != 6) {
            return 0;
        }
        result = func_8012BD14(ptr);
        if (result >= 0x2401) {
            return 0;
        }
        ptr2 = *(s32 *)((char *)obj + 0x64);
        *(u16 *)((char *)ptr2 + 0x2) = 0xB;
        func_80178BF8();
        return (s32)func_80172710;
    }

void func_8018444C(void *arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_8018444C.unkB0 = 2;
    if (func_8018766C(7, 0x14) != 0) {
        func_80183F58(arg0);
    }
}

extern s16 D_80192434[0];

void func_80184498(void *arg0) {
    ((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)arg0)->unkCC.val)->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_801877C0((s32)arg0) == 3) {
        if (func_8018766C(7, 0x14) == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
            func_80187778((s32 *)arg0, (s32)D_80192434);
        }
    } else if (func_8018766C(7, 0xA) == 0) {
        func_80183F84((s32)arg0);
    }
}

void func_8018451C(void * arg0) {

    extern short D_80192434[0];
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(short *)((char *)arg0 + 0x2) = 2;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)D_80192434);
    }
}

void func_8018456C(void *a0) {
    if (func_801886A0(2)) {
        if (func_80187A64((s32)a0)) {
            func_80183FF4((s32)a0);
        }
    }
}

void func_801845B8(void *a0) {
    ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (((s32 (*)(s32))func_80187A64)((s32)a0)) {
        func_80184054(a0);
    }
}

void func_801845FC(void *a0) {
    if (func_801886A0(2)) {
        if (func_80187A64((s32)a0)) {
            ((void (*)(s32))func_801840B8)((s32)a0);
        }
    }
}

    extern short D_80192434[0];
    void func_80184648(s32 *a0) {
        *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
        if (func_8018766C(0xC, 0x14) != 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32 *, void *))func_80187778)(a0, (void *)&(D_80192434[0]));
    }


#include "common.h"

void func_801846A0(void * arg0) {

    extern short D_80192434[0];
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(short *)((char *)arg0 + 0x2) = 8;
        ((void (*)(s32, s32))func_80187778)((int)arg0, (int)D_80192434);
    }
}

void func_801846F0(arg0)
void *arg0;
{
    extern short D_801C37E8;

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
        guess_ShowObjectModel((s32)arg0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C37E8);
    }
}

void func_80184748(void *a0) {
    D_80192544[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_80184784
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN

#define SHARED_FN func_80184794
#include "../shared/ov/cls_42c9d75ce03d.h"
#undef SHARED_FN



/* func_801847D0 — state-entry init (family exemplar, reach x11).
 * Sets the actor's state id (halfword @ +0x2) then runs the fixed
 * five-call entry chain. Sibling style copied from func_80180164
 * in the same TU (cookbook §71). */

void func_801847D0(void *arg0) {

    extern short D_801C3990;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8019254C);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C3990);
    func_80187750((s32)arg0);
    func_80187994((s32)arg0, (s32)&D_801B94FC, 0, 0x60);
}

extern s32 D_801C3990;

void func_80184840(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_ShowObjectModel(a0);
    ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&(*(short *)&D_801C3990));
    func_80187750(a0);
    func_80187994(a0, (s32)&D_801B9510, 0, 0x40);
}

    extern s32 D_801C3990;
    void func_801848A0(s32 a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_ShowObjectModel(a0);
        ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801C3990);
        func_80187750(a0);
        func_80187994(a0, (s32)&(*(s32 *)&D_801B94FC), 1, 0x60);
    }

#define SHARED_FN func_80184900
#include "../shared/ov/cls_3db51a494c16.h"
#undef SHARED_FN

    void func_8018493C(short *param) {
        param[1] = 0x5;
        ((void (*)(s32, s32))func_80178CBC)((int)param, (int)&D_801925AC);
    }

void func_80184968(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80184900.unkE4 = D_80192570[func_801877C0(a0)];
    if (guess_GetGameVarByte(0xDA) & 0xFF) {
        if (((s32 (*)(void))func_801877C0)() == 1) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80184900.unkE4 = (s32)&D_80193E78;
        }
    }
    func_800291A0(0xDA, 1);
}



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_801849E0
#include "../shared/ov/cls_ab45ab3cffb2.h"
#undef SHARED_FN

void func_80184A1C(void *arg0) {
    void *s0 = arg0;
    s32 idx;
    s32 ok;
    s32 a0v, a1v;

    idx = ((s32 (*)(void))func_801877C0)();
    switch (idx) {
    case 0:
        a0v = 7;
        a1v = 0x13;
        break;
    case 3:
        ok = 0;
        goto check;
    default:
        a0v = 9;
        a1v = 0x11;
        break;
    }
    ok = (func_8018766C(a0v, a1v) != 0);

check:
    if (ok != 0) {
        func_801847D0(s0);
    }
}

    void func_80184A8C(s32 arg0) {
        if (func_80187A64(arg0)) {
            func_80184840(arg0);
        }
    }

void func_80184AC4(void *arg0) {
    void *s0 = arg0;
    s32 idx;
    s32 ok;
    s32 a0v, a1v;

    if (func_80187A64((s32)arg0) == 0) {
        return;
    }

    idx = ((s32 (*)(void))func_801877C0)();
    switch (idx) {
    case 0:
        a0v = 7;
        a1v = 0x13;
        break;
    case 3:
        ok = 0;
        goto check;
    default:
        a0v = 9;
        a1v = 0x11;
        break;
    }
    ok = (func_8018766C(a0v, a1v) != 0);

check:
    if (ok == 0) {
        func_801848A0((s32)s0);
        return;
    }
    func_80187994((s32)s0, (s32)&D_801B9510, 0, 0x40);
}

extern s32 D_801C3990;

void func_80184B60(arg0)
void * arg0;
{

    extern s32 D_801C3990;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801C3990);
    }
}

void func_80184BB0(s32 a0)
{
    if (func_80187A64(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32 *, s32 *))func_80187778)((s32*)a0, &D_8019254C);
    }
}


#include "common.h"

extern s32 D_801C3990;

void func_80184BF4(void *arg0) {
    void *s0 = arg0;
    s32 idx;
    s32 ok;
    s32 a0v, a1v;
    void *v1p;

    if (func_8018727C(arg0, &D_8019255C) == 0) {
        return;
    }

    idx = ((s32 (*)(void))func_801877C0)();
    switch (idx) {
    case 0:
        a0v = 7;
        a1v = 0x13;
        break;
    case 3:
        ok = 0;
        goto check;
    default:
        a0v = 9;
        a1v = 0x11;
        break;
    }
    ok = (func_8018766C(a0v, a1v) != 0);

check:
    if (ok != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
        guess_ShowObjectModel((s32)s0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)s0, (s32)&D_801C3990);
        func_80187750((s32)s0);
        func_80187994((s32)s0, (s32)&D_801B9510, 0, 0x40);
    } else {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        func_80187778((s32 *)s0, (s32)&D_8019254C);
    }

    v1p = CAST_SIGN(void *, (char *)s0, 0x68);
    *(short *)((char *)v1p + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_80184CF0);
}

extern void func_80178BF8();

#define SHARED_FN func_80184CF0
#include "../shared/ov/cls_e1f692368ed0.h"
#undef SHARED_FN

    void func_80184D64(short *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        func_80187778((s32 *)param_1, (s32)&D_80192640);
    }

void func_80184D90(arg0)
void *arg0;
{

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801C36E8);
    func_80187750((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
}

