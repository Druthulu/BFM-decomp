#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_011_shared.h"
#include "ov_SC02_011.h"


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
extern s32 func_80013294(void *a0, void *a1);
extern s32 func_80013328(s32 a0, s32 a1);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern s16 D_80126B36;
extern s16 D_80126B3A;
extern s16 D_8011F9C8;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801EB9D8;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801EB9D8;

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
                    guess_YawToPoint(p, &D_801EB9E4);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801EB9D8+0xC == &D_801EB9E4; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801EB9D8 + 0xC)) < 0x101) {
                    D_801EB9D8 = 0;
                    D_801EB9DA = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801EB9E4);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801EB9D8 + 0xC)) < 0x101) {
            D_801EB9D8 = 0;
            D_801EB9DA = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801EB184, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801EB186, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801EB188, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801EB17C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801EB17E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801EB180, (s32)((s16)param_2));
}

void func_8017B1D8(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    func_8012A418();
    D_801EBA08 = 0;
    D_801EB10C = 0;
    D_801EB18C = guess_g_PlayerPosX;
    D_801EB18E = guess_g_PlayerPosY;
    D_801EB190 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_80194670[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80194670[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80194670[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801EB184;
        s16 *p78C = &D_801EB17C;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801EBA08 = 1;
        D_801EB10C = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC02_011:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC02_011 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801EB12C;
    extern u16 D_80194670;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801EB12C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801EB134;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_80194670)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_80194670)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801EB184) = loc0;
    (*(SV4_8017B368 *)&D_801EB17C) = loc1;
    D_801EBA08 = 1;
    D_801EB10C = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC02_011:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC02_011 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801EB12C;
    extern u16 D_80194670;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801EB12C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801EB134;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_80194670)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_80194670)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801EB184) = loc0;
    (*(SV4_8017B368 *)&D_801EB17C) = loc1;
    D_801EBA08 = 1;
    D_801EB10C = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801EB184).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801EB184).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801EB184).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801EB17C).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801EB17C).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801EB17C).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_80194670[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80194670[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80194670[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801EB184 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801EB17C = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801EBA08 = 1;
    D_801EB10C = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801EB184)->vx;
    guess_g_MainCameraRefPointY = D_801EB186;
    guess_g_MainCameraRefPointZ = D_801EB188;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801EB17C)->vx;
    guess_g_MainCameraViewPointY = D_801EB17E;
    guess_g_MainCameraViewPointZ = D_801EB180;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801EB10C = 0;
    D_801EB184 = (s16) guess_g_StoredRefPointX;
    D_801EB186 = (s16) guess_g_StoredRefPointY;
    D_801EB188 = (s16) guess_g_StoredRefPointZ;
    D_801EB17C = (s16) guess_g_StoredViewPointX;
    D_801EB17E = (s16) guess_g_StoredViewPointY;
    D_801EB180 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    D_801EB19C = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801EB19E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801EB1A0 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801EB1A4 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801EB1A6 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801EB1A8 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801EB19C;
    guess_g_StoredRefPointY = D_801EB19E;
    guess_g_StoredRefPointZ = D_801EB1A0;
    guess_g_StoredViewPointX = D_801EB1A4;
    guess_g_StoredViewPointY = D_801EB1A6;
    guess_g_StoredViewPointZ = D_801EB1A8;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801EB184), src[8..15] -> (*(S8_8017B8E8 *)&D_801EB17C) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC02_011:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC02_011 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801EB184) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801EB17C) = ((S8_8017B8E8 *)src)[1];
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
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801EB18C);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801EB18E);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801EB190);
    (D_801EB194[0]) = buf[0];
    (D_801EB196[0]) = buf[1];
    (D_801EB198[0]) = buf[2];
    D_801EB184 = guess_g_StoredRefPointX + buf[0];
    D_801EB10C = 0;
    D_801EB186 = guess_g_StoredRefPointY + buf[1];
    D_801EB188 = guess_g_StoredRefPointZ + buf[2];
    D_801EB17C = guess_g_StoredViewPointX + buf[0];
    D_801EB17E = guess_g_StoredViewPointY + buf[1];
    D_801EB180 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801EB12C;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801EB134) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801EB12C = svec;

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
    D_801EB134 = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801EB134)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801EB12C) = svec;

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
    (*(SV4_8017BB34*)&D_801EB134) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801EB154[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801EB154;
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
    D_801EB10C = D_801EB10C + 1;
    if (D_801EB10C >= 0x1F) {
        D_801EBA08 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801EB10C = D_801EB10C + 1;
    if (0x18 < D_801EB10C) {
        guess_BlendToPresetCamera();
        D_801EBA08 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801EB150)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801EB10C = D_801EB10C + 1;
    if (D_801EB10C >= 0x19) {
        if (D_801EB150 != 0) {
            (*D_801EB150)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801EB194[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801EB196[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801EB198[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801EB194[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801EB196[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801EB198[0];
            guess_BlendToPresetCamera();
        }
        D_801EBA08 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_80194710[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"

void func_8017BEBC(void *a0) {
    D_80194734[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017BEF8(s32 param_1) {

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

    node = func_800D222C(param_1, &D_8019471C, 0xFD);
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


#include "../shared/ov/func_8017C0BC.h"

void func_8017C150(void *a0) {
    D_8019473C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017C18C(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80194728, 0x18);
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


#include "../shared/ov/func_8017C230.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017C294
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN



extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


void func_8017C360(s32 a0) {
    s16 sp10[4];
    s16 sp18[16];
    s32 s0;
    s32 s2;
    s32 s3;
    u16 r;
    s32 scale;
    s32 c;

    s2 = *(s32 *)(a0 + 0x34);
    s0 = func_800D21C4(a0, D_80194744, 0x2A);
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

void func_8017C4BC(void *a0) {
    D_80194750[((Unkstruct_80126B58 *)a0)->unk2.u]();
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

void func_8017C4F8(void *a0)
{
    s32 val;

    val = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    val--;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = val;

    if (val != -1) {
        guess_AddVelocityToPos_4((s32)a0);
        ((Unkstruct_8011D030 *)a0)->unk14.val += 0x1A000;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}



/* func_8017C558 — ov_SC02_027_jr_8017AE2C (76 ins)
 * Decls copied VERBATIM from the TU:
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:168  ApplyMatrixSV
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:1698 RotMatrixYXZ
 * D_801EB1B0..D_801EB1D8 are NOT declared anywhere in the TU (grepped whole file).
 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017C558(s32 param_1, s32 param_2)
{

    /* 8-byte short-only vector (SVECTOR); 32-byte MATRIX_L48 (t[] at +0x14) */

    SV4_L_8017C558 vec;                              /* sp+0x10 */
    MTX_L_8017C558 mtx;                              /* sp+0x18 */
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

    D_801EB1D0 = vec.vx;
    D_801EB1C0 = vec.vx;
    D_801EB1B0 = vec.vx;
    D_801EB1D4 = vec.vy;
    D_801EB1C4 = vec.vy;
    D_801EB1B4 = vec.vy;
    D_801EB1D8 = vec.vz;
    D_801EB1C8 = vec.vz;
    D_801EB1B8 = vec.vz;
}



/* func_8017C688 — ov_SC02_027_jr_8017AE2C (227 ins).  MATCH (match_one, 227/227).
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
 *   D_801EB1B0     TU:3333      extern s32 D_801EB1B0;
 * guess_FreeActorDuringSpawn / guess_InitActorModel are absent from the TU; the canonical engine_core.h forms
 * are reused verbatim (DEFINE_func_8012CAE4 @15355 `void guess_FreeActorDuringSpawn(void *a0)`,
 * DEFINE_func_8012C354 @15748 `s32 guess_InitActorModel(s32 a0, s32 a1)`).
 * D_80194780 / D_801947BC / D_801E5E08 / every D_801D9E9x-ECx / D_801EB260 appear nowhere
 * in the TU or engine_core.h (only D_801EB1B0..EB8 and D_801D9F00..F06 are declared there).
 * D_801E5E30 is declared BLOCK-SCOPE here on purpose: the TU's only other declaration
 * (TU:3587, `extern Rec_8017C738 D_801E5E30[];`) is itself block-scope inside func_8017C738,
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
 *  2. `tbl` and `tbl2` MUST BE TWO SEPARATE LOCALS.  One shared `tbl` gives the D_801EB260
 *     address pseudo REG_N_SETS==2, which KILLS the birthing boost (birthing_insn_p,
 *     sched.c:2469/2490): the unboosted `la $a0` then floats to the front of the pri-1 group
 *     and lands at index 86, shoving `la $a2,D_801E5E30` to 88 (this was the entire 7-insn
 *     residual: 86..92 rotated).  Splitting the two uses makes each pseudo single-set, the
 *     boost raises `la $a0` to its consumer's priority so it sinks to 91, and `la $a2` — whose
 *     pseudo IS genuinely multi-set (expand_block_move increments it in both copy loops, so it
 *     can never be boosted) — falls to the front at 86, exactly as the target has it.
 *     Verified invariant: with a shared `tbl`, ALL 8 legal orderings of the 4 head statements
 *     x 2 store forms (INDIRECT_REF and ARRAY_REF) give the SAME wrong order — proof the
 *     residual was priority/boost-driven, not LUID/statement-order-driven.
 */

void func_8017C688(s32 a0) {

    extern u16 D_801152BA;
    extern s16 D_80115214;
    /* 9 x 12-byte records = 0x6C bytes, alignment 2 */
    extern Blk027_8017C688 D_801E5E30;

    u8 *v1;
    s32 s1;
    u8 *p;
    s32 t;
    s16 i;
    Blk027_8017C688 *dst;
    Blk027_8017C688 *tbl2;
    s32 idx;
    Blk027_8017C688 *tbl;
    s32 u;
    s32 w;

    v1 = CAST_SIGN(u8 *, a0, 0xDC);
    if ((guess_GetGameVarByte(v1[0] + 0x3A) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        if (guess_InitActorModel(a0, (s32)D_80194780) == 0) {
            return;
        }
        func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801E5E08);
        guess_StartActorSequence(a0, (void *)&D_801947BC[(s16)D_801152BA * 16]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x20;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)&D_801EB1B0;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_011_8017CF54.unkAE = -3;
    }

    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s1 == 0) {
        return;
    }

    p = &D_801EB1E0;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;
    func_8001CD50(s1, (s32)p);

    D_801EB1E2 = 0x80;
    *p = 0x80;
    D_801EB1E1 = 0xE0;
    D_801EB1E5 = 0;
    D_801EB1E4 = 0;
    D_801EB1E6 = 0;
    guess_BuildCircle12Points(p, 0x38);

    tbl = D_801EB260;
    idx = (s16)D_801152BA;
    dst = &tbl[idx];
    *(s16 *)(s1 + 0x10) = 0x400;
    *(s16 *)(s1 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t;
    *(s16 *)(s1 + 0xA) = t;
    *(s16 *)(s1 + 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(s32 *)(s1 + 0x4) |= 0x50000000;

    D_801EB1DE = 0xFF;
    D_801EB1EC = 0xFF;
    D_801EB1CE = 0xFF;
    D_801EB1CC = 0xFF;
    D_801EB1BE = 0xFF;
    D_801EB1BC = 0xFF;
    D_801EB1DD = 0x80;
    D_801EB1CD = 0x80;
    D_801EB1BD = 0x80;

    *dst = D_801E5E30;

    i = 5;
    tbl2 = D_801EB260;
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
 *   func_8017C558  TU:3465/3542 (void return)
 *   D_80115214     TU:3547
 * func_8012BD14 / D_801947B4 / D_80194818 appear nowhere in the TU; the
 * canonical engine_core.h form of func_8012BD14 is `void func_8012BD14(s32)`
 * (DEFINE_func_8012BD14), so it is declared void and the s32 return is taken
 * through a cast at the call site (idiom 9). */
extern s32 func_80013328(s32 a0, s32 a1);

void func_8017CA14(s32 a0) {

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
    func_8017C558(a0, rand_val & 0xF);

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u != 0) {
        for (i = 0; (u16)i < 8; i++) {
            if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == D_801947B4[i]) {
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
        func_80178B18(a0, (s32)D_80194818);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0xA;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 = 0;
    }
}

extern void func_800D23D0(void *a0);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are D_801EB424/108/10C, with $s0 = D_801EB424 - 0x14. */

void func_8017CC8C(s32 a0) {

    s32 v0;
    u8 *p;
    s16 sp[8];

    v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (v0 == 0) {
        return;
    }

    p = &D_801EB220;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v0;
    func_8001CD50(v0, (s32)p);

    D_801EB221 = 0xFF;
    D_801EB222 = 0xFF;
    *p = 0xFF;
    D_801EB226 = 8;
    D_801EB224 = 8;
    D_801EB225 = 0x18;
    guess_BuildCircle12Points(p, 0x100);

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 5);

    D_801EB424[0] = sp[0];
    D_801EB424[1] = sp[1];
    D_801EB424[2] = sp[2];
    func_800D23D0(&sp[4]);
    RotMatrixYXZ(&sp[4], &D_801EB424[-5]);

    ((Unkstruct_800B5BD8 *)v0)->unk34.s = (s32)&D_801EB424[-5];
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk4.s |= 0x50000000;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}

void func_8017CDD4(s32 a0) {
    extern Rec_8017C738_8017CDD4 D_801E5E30[];

    Rec_8017C738_8017CDD4 *q = D_801E5E30;
    Rec_8017C738_8017CDD4 *p = *(Rec_8017C738_8017CDD4 **)(a0 + 0xD8);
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
        func_8017C558(a0, 0);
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

void func_8017CF54(void *a0) {
    D_80194868[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017CF90
#include "../shared/ov/cls_c080143662be.h"
#undef SHARED_FN

void func_8017CFDC(void *a0) {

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
        func_8017C558((s32)a0, rand_val & 1);
    } else {
        D_80115214 = 4;
        D_801152BA -= 1;
        guess_RequestSound(0x62E, 0);
        *(u16 *)s2 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
    }
}

#define SHARED_FN func_8017D0D0
#include "../shared/ov/cls_0dc7d970a3a5.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_800D23D0(void *a0);

void func_8017D150(s32 a0) {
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

void func_8017D204(s32 a0) {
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

#define SHARED_FN func_8017D270
#include "../shared/ov/cls_6f36e2136074.h"
#undef SHARED_FN

#define SHARED_FN func_8017D2FC
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN




void func_8017D31C(s32 a0) {
    s32 rand_val = rand();

    func_8017C558(a0, rand_val & 0xF);
    if (((s32 (*)(s32))func_80178970)(a0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)(a0);
    ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
}


extern s32 guess_TestGameFlag(s32 arg);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

void func_8017D370(void *a0) {

    /* §17 base-pointer cache: the guess_g_PlayerRecord base is read ONCE at +0x1A but the original
       still pinned it in callee-saved $s1 across the first call -- that only happens when
       the base is a pointer LOCAL, not a direct guess_g_PlayerRecord[0x1A] (which folds %lo per use). */
    u8 *p = &guess_g_PlayerRecord;
    s32 t;

    if ((u8)guess_TestGameFlag(D_80194B58[((Unkstruct_801202A0 *)a0)->unk70.s]) != 0 ||
        (((Unkstruct_801202A0 *)a0)->unk70.s == 4 && (u32)guess_GetStoryProgress() < 0xC8)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    t = *(u16 *)(p + 0x1A);
    if (t < 0x12C || t > 0x527) {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_80194A2C) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x10;
        guess_StartActorSequence((s32)a0, D_80194894);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)&D_801EB430 = CAST_SIGN(s16, (s32)a0, 0x88) << 16;
        D_801EB434 = CAST_SIGN(s16, (s32)a0, 0x8A) << 16;
        D_801EB438 = CAST_SIGN(s16, (s32)a0, 0x8C) << 16;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (guess_InitActorModel((s32)a0, (s32)D_80194A60) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_011_8017D370.unkAE = -4;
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
void func_8017D50C(s32 a0) {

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

        guess_StartActorSequence(a0, (void *)&D_8019491C);

        t = CAST_SIGN(u16, a0, 0x10A) + 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = t;

        if ((t & 3) != 0) {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D50C.unk104 == 0) {
                s32 r = rand();
                s32 x;
                s32 y;

                x = CAST_SIGN(s16, a0, 0x88) - 0x200;
                x += (r & 0x7F) << 3;
                D_801EB43C = x << 16;

                y = CAST_SIGN(s16, a0, 0x8C) - 0x200;
                y += (u32)(r & 0x7F00) >> 5;
                D_801EB444 = y << 16;
            } else {
                func_8017DD34((s16 *)a0);
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                ((s32 *)&D_801EB43C)[i] = ((s32 *)&D_801EB430)[i];
            }
        }

        i = 8;
        if (CAST_SIGN(s16, a0, 0x108) >= 0xD) {
            i = 2;
        }

        ret = func_8012BB3C(a0 + 4, (s32)&D_801EB43C,
                            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), i);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;

        ang = -3 - CAST_SIGN(u16, a0, 0x104);
        func_8017DCC0(a0, ang, 0x50);

        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D50C.unk104 != 0) {
            guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
        }

        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D50C.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
    } else {
        s16 d = ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D50C.unk102;

        if (d != 0) {
            s32 r2 = guess_TurnStepToTarget(a0, d);

            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r2;
        }
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017D710(s32 a0) {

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
        func_8017DE10(a0);
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 9) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 8;
        }
    }

    m = flags & 0x8000;
    if (m != 0 || (flags & 0x6000) != 0x2000) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk106 == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk106 = 0x111;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 5) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 4;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk108 + 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk106 = 0;
    }

    v = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v;
    if (v != 0) {
        if ((v & 3) == 0) {
            if (func_8012BC60((void *)(a0 + 4), (void *)&D_801EB43C) < 0x900) {
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            }
        }
        /* The func_8017DCC0 call is written in BOTH arms on purpose: gcc-2.7.2's sched1
           interleaves the $a0/$a2 arg setup into each arm's load-delay slots, and only
           then does cross-jumping merge the common tail (it stops at the differing `sh`).
           A single call after the if/else leaves those slots as nops (+2 ins, -1 length)
           and forces the arm pointer into $a0, wrecking the whole block's allocation.
           `ang0`/`ang1` are per-arm locals (§136 L1): one shared local becomes a GLOBAL
           allocno (2 deaths) and loses $a1.  Both must be s32 -- writing the expression
           inline lets convert_to_integer narrow it to UNSIGNED HImode (the u16 operand),
           which emits `ori $a1,$zero,0xfffd` instead of `addiu $a1,$zero,-0x3` + sll/sra. */
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk106 == 0) {
            s32 r = func_8012BB3C(a0 + 4, (s32)&D_801EB43C,
                                  *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 8);
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 ang0;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + r;
            ang0 = -3 - CAST_SIGN(u16, a0, 0x104);
            func_8017DCC0(a0, ang0, 0);
        } else {
            s32 q = ((Unkstruct_801202A0 *)a0)->unk20.p;
            s32 ang1;
            ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u + ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk106;
            ang1 = -3 - CAST_SIGN(u16, a0, 0x104);
            func_8017DCC0(a0, ang1, 0);
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk104 != 0) {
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
        guess_StartActorSequence(a0, D_80194894);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14 - (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk104 << 1);
        if (((s32 (*)(s32))func_8012BD14)(a0) <= 0x23FFF) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk102 = 0xA - CAST_SIGN(u16, a0, 0x104);
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk102 = 0;
        }
        t = ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk104;
        if (t != 0) {
            t = t - 4;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk104 = t;
            if (t < 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk104 = 0;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        if (guess_GetPlayerControlScript() != 0) {
            /* §17/idiom-7: 0x801891F4 is INTERIOR to D_801891D8 and has no symbol, but the
               target does NOT build it with its own %hi/%lo -- it derives it from the
               D_80194AFC base already in $a2 (`addiu $a1,$a2,-0x1C`).  Caching the base in
               a POINTER LOCAL reproduces that; `(s32)&D_80194AFC - 0x1C` folds into a
               second lui/addiu pair and splits the store into lui+sw($at). */
            s32 *tbl = &D_80194AFC;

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
        func_8017DCC0(a0, -0xF, 0);
        func_8017DD34((s16 *)a0);
        CAST_WIDTH(s16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk104 = 0xA;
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
                func_8017DD34((s16 *)a0);
                if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk104 == 0) {
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B864(a0) - 0x800;
                    ret = 1;
                }
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017D710.unk104 = spd;
                func_8017DCC0(a0, -7 - spd, 0);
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

void func_8017DB04(s32 a0) {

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
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017DB04.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017DB04.unk108 + 1;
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
    guess_StartActorSequence(a0, D_80194894);

    ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017DB04.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017DB04.unk102 = 0xA;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, p, 4) |= 0x80000000;

    func_801439C0(((Unkstruct_801202A0 *)a0)->unkCC.val);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
}

void func_8017DC84(void *a0) {
    D_80194B68[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_8017DCC0 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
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

#define SHARED_FN func_8017DCC0
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

void func_8017DD34(s16 *a0) {

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    /* The target frame is 0x28 with only $s0/$s1/$ra saved at 0x18/0x1C/0x20, i.e. 8 bytes
       of locals sit below the register save area and are never touched. The original source
       declared a local it no longer uses; the same fossil is visible in the neighbours
       (func_8017C594 carries 16 such bytes). gcc-2.7.2 still reserves the slot. */
    s32 sp10[2];
    s32 a, b, t, r, off, x, y;

    a = (func_8012B6D4(&aD80126B5C_s, &D_801EB430) >> 7) & 0x18;
    b = func_8012B6D4(a0 + 2, &D_801EB430);
    t = a | ((b >> 9) & 7);
    off = D_80194A94[t] << 2;
    r = rand();

    /* The struct reads are plain INDIRECT_REFs, not ARRAY_REFs: an `a0[0x46]` here sets
       MEM_IN_STRUCT_P, which lets gcc-2.7.2's true_dependence() drop the dependence against
       the constant-address store and hoist the second `lh` above `sw D_801EB43C`. */
    x = CAST_SIGN(s16, (s32)a0, 0x88) + *(s16 *)((u8 *)D_80194AB4 + off) - 0x100;
    x += (r & 0x7F) << 2;
    D_801EB43C = x << 16;

    y = CAST_SIGN(s16, (s32)a0, 0x8C) + *(s16 *)((u8 *)D_80194AB6 + off) - 0x100;
    y += (unsigned)(r & 0x7F00) >> 6;
    D_801EB444 = y << 16;
}


/* func_8017DE10 -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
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


void func_8017DE10(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10 m;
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

void func_8017E024(s32 a0) {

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
        guess_StartActorSequence(a0, D_80194984);

        sp10[0] = 0;
        sp10[1] = 0xFFF20000;
        sp10[2] = 0x70000;
        guess_SetLocalVelocity(a0, (s32)sp10);

        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x10000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017E024.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017E0F8(s32 a0) {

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
    guess_StartActorSequence(a0, (void*)&D_8019491C);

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

void func_8017E1C8(s32 a0)
{

    if (func_80178970() == 0) return;

    ((void (*)(s32))func_80178D18)(a0);

    guess_SetGameFlag((s32)D_80194B58[((Unkstruct_801202A0 *)a0)->unk70.s], 1);
    ((void (*)(s32))guess_FreeActor)(a0);
}

void func_8017E220(s32 a0)
{

    s32 s0 = a0;
    u8 *v1 = &guess_g_PlayerRecord;
    s32 v0;

    if (((Unkstruct_801202A0 *)s0)->extD.kSC02_011_8017E220.unk100 != 0) {
        goto L_8017D524;
    }

    if (CAST_WIDTH(u16, (u8 *)s0, 0x5E) == 0) {
        goto L_8017D524;
    }

    func_80178B18(s0, (s32)&D_80194B38);
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_011_8017E220.unk100 = 1;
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

#define SHARED_FN func_8017E318
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_80174684; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1C, ov_SC02_011 objdump */
s32 func_8017E358(void)
{
    func_80174684((void *)func_8017E380);
}

void func_8017E380(void *a0) {
    D_80194B8C[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}

    void func_8017E3BC(s32 a0) {
        s32 s0 = a0;
        ((void (*)(s32 *))func_80147060)((s32 *)s0);
        ((void (*)(s32))func_80171A1C)(s0);
        ((void (*)(s32))func_8017E3F4)(s0);
    }

void func_8017E3F4(s32 a0) {
    s32 s0 = a0;
    if (func_801881BC(a0) != 0) {
        func_80171A1C((u8 *)s0);
        func_80174650(s0);
    }
}


void func_8017E434(void) {
}

    void func_8017E43C(void) {
        func_80174684(&func_8017E464);
    }




void func_8017E464(void *a0)
{

    D_80194B98[((Unkstruct_80172CA0_2 *)a0)->unk214.u]();
}

    void func_8017E4A0(s32 a0) {
        s32 s0 = a0;
        ((void (*)(s32 *))func_80147060)((s32 *)s0);
        ((void (*)(s32))func_80171A1C)(s0);
        ((void (*)(s32))func_8017E4D8)(s0);
    }

void func_8017E4D8(s32 a0) {
    s32 s0 = a0;
    if (func_80188168() != 0) {
        func_80171A1C((u8 *)s0);
        func_80174650(s0);
    }
}


#include "../shared/ov/func_8017E518__76785405.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017E520
#include "../shared/ov/cls_b487987f8c10.h"
#undef SHARED_FN

void func_8017E564(void *a0) {
    D_80194C58[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_8017E5A0
#include "../shared/ov/cls_e68b7f247513.h"
#undef SHARED_FN

void func_8017E5C8(void) {
    KR_AS(void, func_8017E5F0)();
}


void func_8017E5E8(void) {
}

    void func_8017E5F0(void *a0)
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
                f = D_80194C6C[i];
                ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s = i + j;
                func_8017E72C((int)a0, buf20, &c, &d, &e, &f, (s16 *)((u8 *)a0 + 0x10));
            }
        }
    }


/* func_8017E72C -- ov_SC02_011, TU ov_SC02_011_jr_8017AE2C.c
 *
 * §136c sibling-first: near-twin is the already-banked func_8017C290 in
 * src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c (same "jr_8017AE2C" family).
 * Reused verbatim from it: the MATRIX/SVECTOR/PW (packed align-1, 4 byte)
 * type trio, the gte_ldv0/gte_rt/gte_stsv inline-asm macros, the whole
 * statement shape and order, and the extern decls for func_80013F3C /
 * RotMatrixZ / SetRotMatrix / SetTransMatrix / func_80017714 / rand.
 * Only the data symbols differ (D_801EB4C8 in place of D_801EA8C0, etc.) --
 * none of them appear anywhere else in this TU, so fresh local types are
 * declared here under a _8017E72C suffix.
 */


extern void func_80013F3C(s32 a0);

void func_8017E72C(int a, s16 *b, SVECTOR_8017E72C *c, SVECTOR_8017E72C *d,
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

    r0_00 = &D_801EB4C8[0];
    if (((Unkstruct_8011D030 *)a)->unk10.i.hi.s == 0) {
        D_801EB4F8 = 0x50000000;
        D_801EB4E8 = D_80194BA4[((Unkstruct_8011D030 *)a)->unk2C.val.s];
        D_801EB4EC = D_80194BA4[((Unkstruct_8011D030 *)a)->unk2C.val.s];
        D_801EB4F0 = 0;
        D_801EB4F1 = 0;
        D_801EB4F2 = 0;
        D_801EB4F4 = 0;
        D_801EB4F5 = 0;
        D_801EB4F6 = 0;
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


void func_8017EAC0(void *a0, s32 a1, s32 a2) {
    guess_SpawnSmallObject(0x2C, a0, 0, (s16)a1, 0, a2, 0);
}

void func_8017EB00(void *a0) {
    D_80194C98[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

/* MATCH (match_one, 93/93). ov_SC03_014_jr_8017AE2C, family reach x7 (zero-crack exemplar; see
 * asm/ov_SC03_0{14,15,24,118,119}/... and ov_SC06_000, all still INCLUDE_ASM as of this crack).
 *
 * sibling-search (cookbook §160g) hits, all from src/ov_SC03_014/ov_SC03_014_jr_8017AE2C.c
 * (the destination TU itself) plus one cross-overlay MATCHed twin:
 *   - func_8017F2AC(void *a0, s32 a1, s32 a2)   -- defined verbatim in THIS TU (line 3679)
 *   - guess_PlaySoundUnlessSkipped(D_80194BF4[idx][0])          -- exact idiom of func_8017C8FC's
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
 * per §160c's "same .s as the function" test). D_80194CB0 bytes: 0000 0000 ECFF 0000 = {0,0,-20,0}.
 * D_80194C8C: 12 opaque bytes (a GPU-primitive template), address-only use -> §160f array style. */

void func_8017EB3C(void *a0) {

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

        ApplyMatrixSV(mat, D_80194CB0, vecOut);

        ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s = CAST_SIGN(u16, a0, 0x6) + vecOut[0];
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = CAST_SIGN(u16, a0, 0xA) + vecOut[1];
        ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = CAST_SIGN(u16, a0, 0xE) + vecOut[2];

        guess_CopyVec3HighHalves(s1, (s32 *)vecOut);
        func_8012EF70((s32)vecOut, (s32)vecOut);
        func_80015954((s32)vecOut, s1);

        func_8001CB00((s32)s3, D_80194C8C, 0x280, 0x100);

        *(u8 *)(s3 + 0x27) = 0x80;

        *(s16 *)(s3 + 0x2C) = CAST_SIGN(u16, a0, 0xE);
        *(s16 *)(s3 + 0x1A) = 0;
        *(s16 *)(s3 + 0x18) = 0;

        ((Unkstruct_80126B58 *)a0)->unk10.val = 0;
        func_8017F2AC(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0x8F);

        guess_PlaySoundUnlessSkipped(D_80194BF4[((Unkstruct_80126B58 *)a0)->unk2C.val][0]);

        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}

void func_8017ECB0(void *a0) {
    s32 *a2 = CAST_SIGN(s32 *, (s32)a0, 0x20);
    s16 sum;
    s32 pad[2];

    if (((Unkstruct_80126B58 *)a0)->unk1C & 1) {
        a2[1] |= 0x80000000;
    } else {
        a2[1] &= 0x7FFFFFFF;
    }

    ((Unkstruct_80126B58 *)a0)->unk1C = ((Unkstruct_80126B58 *)a0)->unk1C + 1;
    ((Unkstruct_80126B58 *)a0)->unk10.val = ((Unkstruct_80126B58 *)a0)->unk10.val + 0x6C000;

    sum = *(u16 *)((s32)a2 + 0x1A) + *(u16 *)((s32)a0 + 0x12);
    *(u16 *)((s32)a2 + 0x1A) = sum;
    *(u16 *)((s32)a2 + 0x18) = sum;

    if (sum >= 0x1001) {
        *(u16 *)((s32)a2 + 0x1A) = 0x1000;
        *(u16 *)((s32)a2 + 0x18) = 0x1000;
        guess_SetWaitTimer_2((s32 *)a0, 0);
        func_8017FA94(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0);
        guess_SetWaitTimer_2((s32 *)a0, 0);
        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    }
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017ED98(void *a0) {

    s32 *s2;

    s2 = CAST_SIGN(s32 *, (s32)a0, 0x20);

    if (((Unkstruct_80126B58 *)a0)->unk1C < 0x100) {
        if ((((Unkstruct_80126B58 *)a0)->unk1C & 0xF) == 0) {
            func_8017F2AC(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0xF);
            if ((((Unkstruct_80126B58 *)a0)->unk1C & 0xF) == 0) {
                s32 flags = ((Unkstruct_80126B58 *)a0)->unk1C << 15;
                func_8017F534(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags);
                func_8017F534(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 1);
                func_8017F534(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 2);
                func_8017F534(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 3);
                func_8017F534(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 4);
                func_8017F534(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 5);
                func_8017F534(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 6);
                func_8017F534(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, flags | 7);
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
        guess_PlaySoundUnlessSkipped(D_80194C08[idx][0]);

        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    }
}

void func_8017F0E0(void *a0)
{
    s32 flags = ((Unkstruct_80126B58 *)a0)->unk1C;
    s32 ptr = ((Unkstruct_80126B58 *)a0)->unk20.val;

    if (flags & 1) {
        *(s32 *)(ptr + 4) |= 0x80000000;
    } else {
        *(s32 *)(ptr + 4) &= 0x7FFFFFFF;
    }

    if (guess_TickWaitTimer_2((s32)a0)) {
        func_80180218();
        ((Unkstruct_80126B58 *)a0)->unk2.u += 1;
    }
}


void func_8017F160(s32 *a0)
{
    s32 *ptr = (s32 *)a0[8];

    if (a0[7] & 1) {
        ptr[1] |= 0x80000000;
    } else {
        ptr[1] &= 0x7FFFFFFF;
    }

    *(s16 *)&a0[9] = 3;

    a0[7] += 1;
}

void func_8017F1AC(void *a0) {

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
    *(u16 *)((s32)s2 + 0x18) = v0;

    if (v0 < 0) {
        func_8017F2AC(a0, ((Unkstruct_80126B58 *)a0)->unk2C.val, 0x8F);
        guess_PlaySoundUnlessSkipped(D_80194C1C[((Unkstruct_80126B58 *)a0)->unk2C.val][0]);
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }

    ((Unkstruct_80126B58 *)a0)->unk1C = ((Unkstruct_80126B58 *)a0)->unk1C + 1;
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017F2AC
#include "../shared/ov/cls_320105d77cbe.h"
#undef SHARED_FN

#define SHARED_FN func_8017F2F0
#include "../shared/ov/cls_d303cedb9455.h"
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
 * installs s2 (&D_801EB448) onto the object.
 * The `lwl/lwr`+`swl/swr` pair at D_80194BB8[idx] / D_801EB448 is the §160a align-1 struct-copy
 * idiom; D_80194BB8 is already `extern M2C_UNK D_80194BB8;` (address-only) in many ov_SC05_017
 * TUs, and the shared align-1 4-byte struct type `B4` (src/shared/engine_types.h:713) is already
 * used repo-wide for this exact shape. The SAME address (&D_801EB448) also takes a plain ALIGNED
 * `sw` of 0xFFFFFF on the other branch -- an explicit `(u32*)` cast forces that, while the direct
 * `B4` struct assignment on the table-lookup branch keeps the align-1 `swl/swr` -- §160a's "read
 * the move width off the target, not off the data's apparent type", both branches hitting the same
 * lvalue.
 * D_801EB448/844/845/846 are owned by asm/ov_SC03_014/data/tail19.data.s (a data-only splat unit,
 * §160c) -- not bundled with this function's .s, so plain `extern` declarations are correct, not a
 * definition. D_801EB448 is one `.word` (4 bytes); D_801EB44C and D_801EB44D are each one `.byte`;
 * D_801EB44E opens a much larger multi-byte block in that data file, but this function only stores
 * a zero to its FIRST byte, so a scalar `extern u8 D_801EB44E;` is sufficient here.
 *
 * TYPE: match_one's standalone `common.h` does NOT reach src/shared/engine_types.h (only the real
 * TU's `#include "../shared/engine_core.h"` does), so `B4` isn't visible here. Per the
 * ov_SC06_032_jr_8018FCE8.c precedent ("cc1 errors on the redefinition" of an identical-name
 * typedef), a fresh, function-scoped name is used instead -- collides with nothing; the integrator
 * may DROP this local typedef and reuse the TU's own `B4` when banking into the host TU.
 */

void func_8017F32C(void *a0)
{

    extern Blk4_8017CE90_8017F32C D_801EB448;
    void *s1;
    Blk4_8017CE90_8017F32C *s2;
    s32 pad[10];

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    *(void **)((u8 *)a0 + 0x20) = s1;

    if (s1 != NULL) {
        s2 = &D_801EB448;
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
            *s2 = D_80194BB8[*(s32 *)((u8 *)a0 + 0x2C)];
            *(s32 *)((u8 *)a0 + 0x14) = 0x20;
        }

        D_801EB44C = 0;
        D_801EB44D = 0;
        D_801EB44E = 0;

        *(s32 *)((u8 *)a0 + 0x30) = *(s32 *)((u8 *)a0 + 0x30) & 0x7F;
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = *(u16 *)((u8 *)a0 + 0xE) + 0x10;
        *(u16 *)((u8 *)a0 + 0x2) = *(u16 *)((u8 *)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}


#include "common.h"

extern u8 D_801EB448[4];

void func_8017F458(void *a0)
{
    void *s2;
    void *s1;
    s32 v0;
    s32 v1;

    s2 = a0;
    s1 = ((Unkstruct_8011D030 *)s2)->unk20.s;
    D_801EB448[0] = func_80012F74(D_801EB448[0], 0, 10, 1);
    D_801EB448[1] = func_80012F74(D_801EB448[1], 0, 10, 1);
    D_801EB448[2] = func_80012F74(D_801EB448[2], 0, 10, 1);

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


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017F534
#include "../shared/ov/cls_3292d1a8f773.h"
#undef SHARED_FN

#define SHARED_FN func_8017F578
#include "../shared/ov/cls_a433e6550cd8.h"
#undef SHARED_FN

#define SHARED_FN func_8017F5B4
#include "../shared/ov/cls_bfd94459dcad.h"
#undef SHARED_FN

#define SHARED_FN func_8017F630
#include "../shared/ov/cls_b55f2b3bac9c.h"
#undef SHARED_FN

void func_8017F67C(void *a0)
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
            guess_PlaySoundUnlessSkipped(D_80194C30[((Unkstruct_80126B58 *)a0)->unk2C.val][0]);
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
    func_8017F7B4((int)a0, &vec1, &vec2, ((Unkstruct_80126B58 *)a0)->unk24.i.lo);

    if (((Unkstruct_80126B58 *)a0)->unk10.val == 0) {
        ((void (*)(s32))guess_FreeSmallObject)((s32)a0);
    }
}


extern void func_80013F3C(s32 a0);

void func_8017F7B4(int a0, SVECTOR_8017C290 *a1, SVECTOR_8017C290 *a2, s32 a3)
{

    MATRIX_8017C290 m;
    SVECTOR_8017C290 *r0_00;
    SVECTOR_8017C290 *r0;
    SVECTOR_8017C290 *pSVar6;

    D_801EB4F8 = 0x50000000;
    D_801EB4E8 = D_80194BCC[((Unkstruct_80126B58 *)a0)->unk2C.val];
    D_801EB4EC = D_80194BE0[((Unkstruct_80126B58 *)a0)->unk2C.val];
    *(PW8017C290 *)&D_801EB4F0 = D_80194BCC[((Unkstruct_80126B58 *)a0)->unk2C.val];
    *(PW8017C290 *)&D_801EB4F4 = D_80194BE0[((Unkstruct_80126B58 *)a0)->unk2C.val];

    func_80013F3C((s32)&m);
    RotMatrixZ((s16)a3, &m);
    m.t[0] = ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s;
    m.t[1] = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801EB4C8[0];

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


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017FA94
#include "../shared/ov/cls_911ddbe16dba.h"
#undef SHARED_FN

void func_8017FAD8(void *a0) {
    D_80194CD4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_8017FB14 -- ov_SC03_014, TU ov_SC03_014_jr_8017AE2C.c
 *
 * §160g sibling-first: destination TU itself has the exact template two functions earlier,
 * func_8017CE90 (same TU, same family, allocate-then-attach-a-fixed-color-quad shape):
 *   - guess_AllocSpriteObject loose `void(void)` file-scope decl (TU line 130/3614/3910), fought via a
 *     zero-arg cast-at-callsite `((void *(*)(void))guess_AllocSpriteObject)()` (§161c).
 *   - func_8001CD04(void*,void*) shared-engine helper (src/800.c, INCLUDE_ASM) that stores its
 *     2nd arg into (a0+0x20) -- confirms s1=result-object, s0=&D_801EB488 retained address.
 *   - `*(s1+4) |= 0x50000000` computed and stored in the delay slot of the FOLLOWING
 *     guess_BuildCircle12Points jal (same instruction-order idiom as func_8017CE90's identical line).
 *   - guess_FreeSmallObject(void) called on the alloc-failure path with the object pointer cast in
 *     (`((void (*)(void *))guess_FreeSmallObject)(a0)`), same as func_8017CE90's else-branch.
 * guess_SetWaitTimer_2(s32*,s32) is already declared+called directly (no cast) at TU line 3801
 * (`guess_SetWaitTimer_2((s32 *)a0, 0x20);`) -- reused verbatim here with a different 2nd arg.
 * The color-quad global block D_801EB488.. is fixed by this TU's OWN later sibling
 * func_8017D900 (a few lines below in the same file), whose header comment explicitly notes:
 * "In-TU sibling func_8017FB14 shows D_801EB489/D_801EB48A are SEPARATE u8 globals (each gets
 * its own lui/%lo sb)" -- i.e. func_8017D900 was written FROM this function's own asm. That
 * comment also fixes D_801EB48C as a plain u8 (its Quad_801EA880 4-byte-struct framing only
 * matters for func_8017D900's block-copy; here each of D_801EB48C/885/886 gets an independent
 * byte store, so plain scalar externs are correct and sufficient).
 *
 * Source statement order mirrors instruction order 1:1 (straight-line alloc/init, no branches
 * inside the success path); the `a0 = s2` register move for the guess_SetWaitTimer_2 call argument is
 * expected to be scheduler-hoisted early by gcc/sched2 exactly as seen in every other sibling in
 * this TU -- no special C construct needed for that.
 */

void func_8017FB14(void *a0)
{

    void *s1;
    void *s0;
    s32 pad[10];

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    CAST_SIGN(void *, (u8 *)a0, 0x20) = s1;

    if (s1 != NULL) {
        s0 = &D_801EB488;
        func_8001CD04(s1, s0);

        *(s32 *)((u8 *)s1 + 4) |= 0x50000000;
        guess_BuildCircle12Points(s0, 0x100);

        *(s16 *)((u8 *)s1 + 0x1A) = 0;
        *(s16 *)((u8 *)s1 + 0x18) = 0;
        ((Unkstruct_80126B58 *)a0)->unk10.val = 0x80;
        *(s16 *)((u8 *)s1 + 0x2C) = 0x10;

        *(u8 *)s0 = 0xFF;
        D_801EB489 = 0xFF;
        D_801EB48A = 0xFF;
        D_801EB48C = 0;
        D_801EB48D = 0;
        D_801EB48E = 0;

        guess_SetWaitTimer_2((s32 *)a0, 0xC0);
        ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}


#include "common.h"

void func_8017FBF8(s32 param) {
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
        v0 = D_80194C44[v0 << 1];
        guess_PlaySoundUnlessSkipped(v0);

        v0 = ((Unkstruct_80126B58 *)param)->unk2.u;
        ((Unkstruct_80126B58 *)param)->unk2.u = v0 + 1;
    }
}

#define SHARED_FN func_8017FCA0
#include "../shared/ov/cls_ef7c957e5e38.h"
#undef SHARED_FN

void func_8017FD2C(arg0, a1)
void *arg0;
void *a1;
{
    s16 var;

    a1 = ((Unkstruct_8011D030 *)arg0)->unk20.s;
    var = ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u + 0x200;
    ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u = var;
    ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.u = var;
    if (var >= 0x1001) {
        D_801EB48C = 0xFF;
        D_801EB48D = 0xFF;
        D_801EB48E = 0xFF;
        CAST_ALIAS(u16, (s32)a1, 0x1A) = 0x1000;
        ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_8011D030 *)arg0)->unk2.u = ((Unkstruct_8011D030 *)arg0)->unk2.u + 1;
    }
}



/* func_8017FD9C — fade the 4-byte colour quad at D_801EB488 one step toward 0
 * (func_80012F74 = "step a value toward a target"), splat the byte over the
 * three sibling bytes, mirror the whole quad into the three following quads,
 * then tear the entity down once the byte reaches 0.
 *
 * §71 sibling-first: DEFINE_func_801685EC() (engine_core.h L8520) is the same
 * `if (<call result> == 0) ((void (*)(s32))guess_FreeSmallObject)(arg0);` teardown tail.
 * In-TU sibling func_8017D678 shows D_801EB489/D_801EB48A are SEPARATE u8
 * globals (each gets its own lui/%lo sb) while D_801EB488's address lives in a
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
 *  - `u8 *p = &D_801EB488;` (§20) — one address register ($s0, callee-saved
 *    across the jal) serves the lbu, the sb and all three block-move sources.
 *  - chained assignment `D_801EB489 = D_801EB48A = *p = f(...)` gives the
 *    target's store order 880, 882, 881 (right-to-left after the *p store).
 *  - the 4×u8 struct (align 1) is what makes the assignment expand to inline
 *    lwl/lwr + swl/swr instead of a `jal memcpy` (cf. §38).
 */

 /* align 1 => movstrsi expands to lwl/lwr + swl/swr */

void func_8017FD9C(s32 arg0) {

    u8 *p = &D_801EB488;

    D_801EB489 = D_801EB48A = *p = func_80012F74(*p, 0, 10, 1);
    do { *(Quad_801EA880_8017FD9C *)&D_801EB48C = *(Quad_801EA880_8017FD9C *)p; } while (0);
    do { *(Quad_801EA880_8017FD9C *)&D_801EB490 = *(Quad_801EA880_8017FD9C *)p; } while (0);
    *(Quad_801EA880_8017FD9C *)&D_801EB494 = *(Quad_801EA880_8017FD9C *)p;
    if (*p == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}


#include "common.h"

extern void func_80147364(u16 a0, s32 a1);

void func_8017FE64(s32 a0) {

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

    func_80147364(4, D_80194C08[a0][0]);
}



void func_8017FF34(s16 a0, void *a1, void *a2) {
    extern s16 D_8011F9C8; extern s32 aD8011F9C8_w __asm__("D_8011F9C8");
    extern s16 D_80126B3A;

    *(S8_FF34 *)&D_80126B30 = *(S8_FF34 *)a1;
    D_80126B3A = a0;
    D_8012750C = (s32)a2;
    func_80174684((void *)func_8017FF9C);
    aD8011F9C8_w = 0;
}

void func_8017FF9C(void *a0) {
    D_80194E58[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}

void func_8017FFD8(void *a0) {
    ((void (*)(void *))func_80147060)(a0);
    ((s32 (*)(Unkstruct_80126B58 *))func_80171A1C)((Unkstruct_80126B58 *)a0);
    ((void (*)(void *))func_80180010)(a0);
}

extern s16 D_80126B36;
#define SHARED_FN func_80180010
#include "../shared/ov/cls_0cb398776c32.h"
#undef SHARED_FN

#define SHARED_FN func_80180060
#include "../shared/ov/cls_de7db63b6c91.h"
#undef SHARED_FN

#define SHARED_FN func_801800C4
#include "../shared/ov/cls_3e3c23006639.h"
#undef SHARED_FN

    void func_801800E8(s32 *a0) {
        s32 v0 = a0[0x80];
        s32 v1;
        v1 = v0 - 1;
        a0[0x80] = v1;
        if (v1 != -1) {
            return;
        }
        func_8014706C(a0);
        guess_SetAnimScript(a0, (s32)&D_80194CF0);
        func_8013C938();
        D_800B9A11 = 0xC0;
        func_8012943C();
        func_80171A1C((u8 *)a0);
    }


extern s16 D_80126B3A; extern u16 aD80126B3A_u __asm__("D_80126B3A");

void func_8018015C(u8 *a0) {
    s32 v;
    if (*(u16 *)(a0 + 0xB8) & 0x8000) {
        switch ((s16)(aD80126B3A_u - 2)) {
        case 0: v = 0; break;
        case 1: v = 1; break;
        case 2: v = 2; break;
        case 3: v = 3; break;
        case 4: v = 4; break;
        }
        D_80126B3C = v;
        func_8017EAC0(a0, -0x60, v);
        func_80171A1C(a0);
    }
}


#include "../shared/ov/func_80180210__76785405.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#define SHARED_FN func_80180218
#include "../shared/ov/cls_83305271f179.h"
#undef SHARED_FN

    void func_80180258(s32 param_1)
    {
        if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
            guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
            CAST_ALIAS(s32, param_1, 0x198) = 0;
            CAST_ALIAS(s32, param_1, 0x200) = 0x60;
            func_8017FE64((s32)D_80126B3C);
            ((void (*)(s32))func_80171A1C)(param_1);
        }
    }

void func_801802C0(s32 *a0) {
    s32 v0 = a0[0x80];
    s32 v1;
    v1 = v0 - 1;
    a0[0x80] = v1;
    if (v1 != -1) {
        return;
    }
    guess_SetAnimScript(a0, (s32)&D_80194D94);
    func_8013C964();
    D_800B9A11 = 0;
    func_80129428();
    func_80171A1C((u8 *)a0);
}


extern s16 D_8011F9C8; extern s32 aD8011F9C8_w __asm__("D_8011F9C8");
extern s16 D_80126B3A;

void func_80180328(a0)
u8 *a0;
{
    u16 flags = *(u16 *)(a0 + 0xB8);

    if (flags & 0x4000) {
        guess_PlaySoundUnlessSkipped(0x445);
        return;
    }
    if (!(flags & 0x8000)) {
        return;
    }
    func_80147060(a0);
    switch ((s16)(aD80126B3A_u - 2)) {
    case 0:
        guess_SetGameFlag(0x16, 1);
        func_80029514(0x85);
        break;
    case 1:
        guess_SetGameFlag(0x17, 1);
        break;
    case 2:
        guess_SetGameFlag(0x18, 1);
        break;
    case 3:
        guess_SetGameFlag(0x19, 1);
        break;
    case 4:
        guess_SetGameFlag(0x1A, 1);
        break;
    }
    (aD8011F9C8_w) = 1;
    func_80174650((s32)a0);
    func_80171A1C(a0);
}


void func_80180418(void) {
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_80180420
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

void func_8018045C(void *a0) {
    D_80194EB0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80180498
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

void func_801804E8(int param_1)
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
    func_8018077C(param_1);
    return;
}



/* Entity record touched by func_80180544 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

void func_80180544(Unkstruct_8011D030 *param_1)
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
    ((void (*)(Unkstruct_8011D030 *))func_8018077C)(param_1);
}




/* func_801805C8 — entity tick with a two-mode "hit/shake" arm.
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

void func_801805C8(void *a0)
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
    ((void (*)(void *))func_8018077C)(a0);
}

void func_80180730(int param_1)
{
    unsigned short uVar1;
    uVar1 = *(unsigned short *)(param_1 + 0x12) - 0x100;
    *(unsigned short *)(param_1 + 0x12) = uVar1;
    if ((short)uVar1 > 0) {
        func_8018077C(param_1);
    } else {
        ((void (*)(int))guess_FreeSmallObject)(param_1);
    }
}




/* func_8018077C — 4-point primitive sweep driven by the 44-byte curve table
 * D_80194E84.  Builds a rotation matrix from the entity's angle @0x12, then a
 * translation from the sub-object @0x34, then walks the table three times
 * (10 x stride-4, 20 x stride-2, 20 x stride-2 guarded by the s16 @0x2A).
 */



           /* 0x34 */

            /* 0x20 */

extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);

void func_8018077C(int param_1)
{

    SVec8_8017C218_8018077C rot;
    s32   pad0[2];
    Prim_8017C218_8018077C  prim;
    s32   pad1[1];
    Mtx_8017C218_8018077C   mtx;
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

    p = D_80194E84;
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
    p = D_80194E84;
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
        p = D_80194E84;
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

void func_80180A88(void *a0) {
    D_80194EC4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80180AC4
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN



/* func_80180B04 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8018077C)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8018077C's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

void func_80180B04(void *a0) {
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
    ((void (*)(void *))func_8018077C)(a0);
}



/* func_80180B74 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

void func_80180B74(void *a0)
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
    ((void (*)(void *))func_8018077C)(a0);
}



extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_80180C00(void *a0)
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
    ((void (*)(void *))func_8018077C)(a0);
}

void func_80180CD4(void *a0)
{
    void *obj;
    s16 v;
    v = ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u - 0x100;
    obj = ((Unkstruct_8011D030 *)a0)->unk34.val;
    ((Unkstruct_8011D030 *)a0)->unk10.i.hi.u = v;
    if (v > 0) {
        ((void (*)(void *))func_8018077C)(a0);
    } else {
        ((Unkstruct_80126B58 *)obj)->unk64.s = 0x1000;
        ((Unkstruct_80126B58 *)obj)->unk62.s = 0x1000;
        ((Unkstruct_80126B58 *)obj)->unk60.s = 0x1000;
        KR_AS(s32, guess_FreeSmallObject)();
    }
}

void func_80180D28(void *a0) {
    D_80194ED8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_80180D64 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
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

void func_80180D64(void *a0)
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

void func_80180E18(void *a0)
{
    s32 t;
    t = ((Unkstruct_8011D030 *)a0)->unk1C.s;
    ((Unkstruct_8011D030 *)a0)->unk1C.s = t + 1;
    if (t < 0xA) {
        ((void (*)(void))guess_AddVelocityToPos_4)();
        func_80180E74(a0);
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}




void func_80180E74(void *a0)
{
    extern void aFunc80016A5C(void *arg0, void *arg1) __asm__("func_80016A5C");
    Src_80016A7C prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x20 request (never touched) */
    Mtx8_8017C910_80180E74 mtx;
    s32 p;

    p = (s32)a0;
    if (((Unkstruct_80180E74 *)p)->unk2C.val.s != 0) {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_80180E74 *)p)->unk8.i.hi.u - 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = ((Unkstruct_80180E74 *)p)->unk8.i.hi.u + 0x20;
    } else {
        prim.unk0.v0.unk0.v0.v[0].vy = ((Unkstruct_80180E74 *)p)->unk8.i.hi.u + 0x20;
        prim.unk0.v0.unk0.v0.v[1].vy = ((Unkstruct_80180E74 *)p)->unk8.i.hi.u - 0x20;
    }
    prim.unk0.v0.unk0.v0.v[0].vx = ((Unkstruct_80180E74 *)p)->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[0].vz = ((Unkstruct_80180E74 *)p)->unkC.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vx = ((Unkstruct_80180E74 *)p)->unk4.i.hi.u;
    prim.unk0.v0.unk0.v0.v[1].vz = ((Unkstruct_80180E74 *)p)->unkC.i.hi.u;
    prim.unk10.v0.unk10.v1.unk2 = 0;
    prim.unk10.v0.unk10.v1.unk1 = 0;
    prim.unk10.v0.unk10.v1.unk0 = 0;
    switch (((Unkstruct_80180E74 *)p)->unk30.val.u) {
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


#include "common.h"

/* func_80180FE4 — ov_SC02_011 — TMD-style model renderer (672 ins, jr-function).
 * MATCH 672/672, verified by tools/match_one.py + reloc_identity AGREE (7 relocs).
 *
 * Structural TWIN of the already-banked func_8017BEBC (ov_SC03_099_jr_8017BEBC.c,
 * MATCH 952/952): identical bbox -> RTPT/RTPS projection outer loop and per-prim
 * RTPT/nclip cull.  Deltas vs the twin, all read off this .s:
 *   - only TWO prim classes survive here: 6,7 = POLY_FT3 and 2,3 = POLY_FT4
 *     (the twin also carries 4,5 = POLY_F3 and 0,1 = POLY_F4), and the FT3 case
 *     must come FIRST in the switch — expand_case lays case bodies out in SOURCE
 *     order and this .s puts the FT3 body at the dispatch fall-through;
 *   - the Y clip is -0x6E / 0x6F here (twin: -0x78 / 0x79); X is -0xA0 / 0xA1 in both;
 *   - `code` is a SIGNED s32 (the twin's u32 gives sltiu; this .s wants slti);
 *   - no `spare` filler in `g`: locals are exactly 0x10..0xDC and gcc adds a fixed
 *     128 bytes of its own, giving the 0x188 frame.
 *
 * TWO REGISTER-ALLOCATION TIES had to be split (both §47-class, global.c
 * allocno_compare priority = floor_log2(refs)*refs/live_length):
 *   1. `mny`/`my` (the two halves of part->yy) landed in $a3/$a2, transposed vs the
 *      target's $a2/$a3, and every later use cascaded (42 mismatched ins).  Writing
 *      `my = wy >> 16;` BEFORE `mny = wy;` fixed the allocation but then transposed
 *      the two defs at emission.  The fix that gets BOTH: keep the natural source
 *      order (`mny` first, correct emission) and give `mny` more refs than `my`.
 *      The first pass used a zero-byte `__asm__ volatile ("" :: "r"(mny));` between
 *      the two defs (a ref-count slider); P40 T10 made it lever-free with two plain-C
 *      moves, each failing alone:
 *      (a) `do { mny = ...->y0; } while (0);` in the FT3 y-min else-arm: flow's
 *          REG_N_REFS += loop_depth gives mny 2 loop-weighted refs more (47 > 46);
 *      (b) `t32 = sxy[2].vx;` duplicated into both arms of the preceding if/else:
 *          +1 sched1 live-length insn ties &g.sz0/&g.sz1 (262/262, lower allocno
 *          wins -> $s4/$s5 as target); jump2 cross-jumping merges the copies back.
 *   2. Do NOT also add the twin's §47 live-length slider between gte_ldv3c(&box[4])
 *      and gte_rtpt(): it re-transposes the &g.sz0/&g.sz1 ($s4/$s5) tie (6 ins).
 *
 * GTE ops are verbatim PsyQ inline_c.h macro bodies; rtps/rtpt/nclip are spelled via
 * the project gas macros in include/gte_macros.inc.  gte_stszotz/gte_stflg MUST list
 * "$12" in the clobber list (§179-D) — both hardwire $12 outside their operands.
 *
 * Types are suffixed _80180FE4 so the draft compiles standalone; when banked into
 * ov_SC02_011_jr_8017AE2C.c the shared engine_types.h spellings (DVECTOR2, SVECTOR2,
 * MATRIX2, Part, PolyFT3, POLY_FT4) are already in scope via engine_core.h and these
 * local typedefs can be dropped.
 */















void func_80180FE4(s32 arg0)
{

    extern u8 *D_800A5E60;
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DVEC80180FE4 tmpxy[4];
    SVEC80180FE4 box[8];
    SVEC80180FE4 sxy[8];
    MTX80180FE4 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 nparts;
    s32 j;
    u32 nprim;
    u32 i;
    Part80180FE4 *part;
    Blk12 *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w;
    s32 code;
    u32 wx, wy, wz;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    lim = func_800491EC() + ((Unkstruct_8017FA5C *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part80180FE4 **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017FA5C *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017FA5C *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;
        box[4].vx = mn; box[4].vy = my;
        box[5].vx = mx; box[5].vy = my;
        box[6].vx = mn; box[6].vy = my;
        box[7].vx = mx; box[7].vy = my;
        wy = wz >> 16;
        box[0].vz = wz;
        box[1].vz = wz;
        box[4].vz = wz;
        box[5].vz = wz;
        box[2].vz = wy;
        box[3].vz = wy;
        box[6].vz = wy;
        box[7].vz = wy;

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
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            xa32 = sxy[0].vx;
            xb32 = sxy[1].vx;
            if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; t32 = sxy[2].vx; } else { xmn1 = xa32; xmx1 = xb32; t32 = sxy[2].vx; }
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
            mnc = xmn1;
            if (xmn2 < xmn1) mnc = xmn2;
            mxc = xmx1;
            if (mxc < xmx2) mxc = xmx2;
            if ((s16)mxc >= -0xA0 && (s16)mnc < 0xA1) {
                xa32 = sxy[0].vy;
                xb32 = sxy[1].vy;
                if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
                t32 = sxy[2].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                t32 = sxy[3].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                xa32 = sxy[4].vy;
                xb32 = sxy[5].vy;
                if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
                t32 = sxy[6].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                t32 = sxy[7].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                mnc = xmn1;
                if (xmn2 < xmn1) mnc = xmn2;
                mxc = xmx1;
                if (mxc < xmx2) mxc = xmx2;
                if ((s16)mxc >= -0x6E && (s16)mnc < 0x6F) {
                    prim = (Blk12 *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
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
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 6:
                                case 7:
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((PolyFT3_80180FE4 *)pkt)->unk8.v0.x0 > ((PolyFT3_80180FE4 *)pkt)->unk10.v0.x1) {
                                        mx = ((PolyFT3_80180FE4 *)pkt)->unk8.v0.x0;
                                        mn = ((PolyFT3_80180FE4 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((PolyFT3_80180FE4 *)pkt)->unk8.v0.x0;
                                        mx = ((PolyFT3_80180FE4 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((PolyFT3_80180FE4 *)pkt)->unk18.v0.x2 > mx) mx = ((PolyFT3_80180FE4 *)pkt)->unk18.v0.x2;
                                    else if (((PolyFT3_80180FE4 *)pkt)->unk18.v0.x2 < mn) mn = ((PolyFT3_80180FE4 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((PolyFT3_80180FE4 *)pkt)->unk8.v0.y0 > ((PolyFT3_80180FE4 *)pkt)->unk10.v0.y1) {
                                            my = ((PolyFT3_80180FE4 *)pkt)->unk8.v0.y0;
                                            mny = ((PolyFT3_80180FE4 *)pkt)->unk10.v0.y1;
                                        } else {
                                            do { mny = ((PolyFT3_80180FE4 *)pkt)->unk8.v0.y0; } while (0);  // !FAKE: do-while — flow REG_N_REFS += loop_depth: +2 loop-weighted refs on mny beat my in local-alloc (with the duplicated t32 load; replaces the keepalive) (P40 T10)
                                            my = ((PolyFT3_80180FE4 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((PolyFT3_80180FE4 *)pkt)->unk18.v0.y2 > my) my = ((PolyFT3_80180FE4 *)pkt)->unk18.v0.y2;
                                        else if (((PolyFT3_80180FE4 *)pkt)->unk18.v0.y2 < mny) mny = ((PolyFT3_80180FE4 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za;
                                            u32 *otp;
                                            u32 *tp;
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            g.opz = za;
                                            if (code == 7) g.opz = za + 0x200;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            ((PolyFT3_80180FE4 *)pkt)->unk4.v0.rgbc = tp[0];
                                            ((PolyFT3_80180FE4 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3_80180FE4 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3_80180FE4 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x20;
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) {
                                        mx = tmpxy[0].vx;
                                        mn = tmpxy[1].vx;
                                    } else {
                                        mn = tmpxy[0].vx;
                                        mx = tmpxy[1].vx;
                                    }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((PolyFT4_80180FE4 *)pkt)->x3);
                                        if (((PolyFT4_80180FE4 *)pkt)->x3 < mn) mn = ((PolyFT4_80180FE4 *)pkt)->x3;
                                        else if (mx < ((PolyFT4_80180FE4 *)pkt)->x3) mx = ((PolyFT4_80180FE4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((PolyFT4_80180FE4 *)pkt)->y3 < mny) mny = ((PolyFT4_80180FE4 *)pkt)->y3;
                                            else if (my < ((PolyFT4_80180FE4 *)pkt)->y3) my = ((PolyFT4_80180FE4 *)pkt)->y3;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za, zb;
                                                u32 *otp;
                                                u32 *tp;
                                                u32 uvw;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                if (code == 3) g.opz = za + 0x200;
                                                *(u32 *)&((PolyFT4_80180FE4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((PolyFT4_80180FE4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((PolyFT4_80180FE4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                LOWU(((PolyFT4_80180FE4 *)pkt)->r0) = tp[0];
                                                LOWU(((PolyFT4_80180FE4 *)pkt)->u0) = tp[1];
                                                LOWU(((PolyFT4_80180FE4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((PolyFT4_80180FE4 *)pkt)->u2) = uvw;
                                                LOHU(((PolyFT4_80180FE4 *)pkt)->u3) = uvw >> 16;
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
                    }
                }
            }
        }
    }
    D_800A5E60 = pkt;
}

void func_80181A64(void *a0) {
    D_80194FA4[((Dst *)a0)->unk15]();
}

s32 func_80181AA0(s32 a0) {
    func_80181D74();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_80181AE4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_80181B08(void *a0) {
    D_80194FAC[((Dst *)a0)->unk15]();
}

s32 func_80181B44(s32 a0) {
    func_80181D9C();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_80181B84
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_80181BF8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_80181C18(void *a0) {
    D_80194FB8[((Dst *)a0)->unk15]();
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_80181C54
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

void func_80181CD0(void *a0) {
    D_80194FC4[((Dst *)a0)->unk15]();
}

s32 func_80181D0C(s32 a0) {
    func_80182090();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_80181D50
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

void func_80181D74(void) {
    ((void (*)(s32 *, s32))guess_ReturnPlayerToStandingState)(&D_80194FD4, 0x1000000);
}

void func_80181D9C(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80194FE0, 0x1000000);
}

void func_80181DC4(void *a0) {
    D_8019501C[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_80181E00(u8 *a0) {
    ((Unkstruct_80126B58 *)a0)->unkB0.u = (u32)D_801D659C;
    ((Unkstruct_80126B58 *)a0)->unkCC.u = (u32)D_801D663C;
    ((Unkstruct_80126B58 *)a0)->unk20C.u = 0;
    ((Unkstruct_80126B58 *)a0)->unk20E.u = 0;
    ((Unkstruct_80126B58 *)a0)->unk210.u = 0;
    func_80171990(a0);
}


#include "common.h"

void func_80181E40(s32 param_1) {
    s16 v0;

    guess_StartPadVibration(&D_80194FCC);
    func_80181FA0(param_1);
    if (func_80181F6C(param_1) != 0) {
        v0 = ((Unkstruct_80126B58 *)param_1)->unk210.s;
        if (D_8019500A[v0 << 2] != 0) {
            ((Unkstruct_80126B58 *)param_1)->unkB0.s = (u32)&D_800D6078;
            ((Unkstruct_80126B58 *)param_1)->unkCC.u = (u32)&D_800D6118;
            ((Unkstruct_80126B58 *)param_1)->unk12E = 0;
            func_8014BF48();
            func_801722CC((s32 *)param_1);
            func_80171990((u8 *)param_1);
        } else {
            v0++;
            ((Unkstruct_80126B58 *)param_1)->unk210.s = v0;
            func_80181F6C(param_1);
        }
    }
}


void func_80181EF4(s32 param_1) {
    Unkstruct_8013B83C buffer;

    buffer = D_801E9DA0;
    if (func_80171CC4((void *)param_1, &buffer)) {
        func_80187838();
        func_80171928((void *)param_1);
    }
    func_80172304((s32 *)param_1);
}

s32 func_80181F6C(s32 param_1) {
    return func_80171E08(param_1, (s32)&D_80195004 + (((Unkstruct_80126B58 *)param_1)->unk210.s << 3), 0xA);
}


#include "common.h"

// func_80181FA0 — MATCH (60 ins), match_one + rtu_match. Two levers:
//  1) §20 pointer-var-to-the-global: `u16 *p = &guess_g_FrameCounter;` and read `*p`
//     twice. The bare global would fold %lo into each access independently
//     (two lui/lhu pairs, no $s1); the pointer var force_regs the address so
//     CSE hoists it into the callee-saved $s1 across both calls.
//  2) SEPARATE temps `t` and `u` for the two call results (NOT one reused
//     `t`). gcc-2.7.2 expand_divmod emits `move temp,op0; bgez temp; temp+=d-1`
//     for a signed /2^k; cse.c make_regs_eqv only makes `temp` the canonical
//     reg of the quantity when temp's REGNO_LAST_UID outlives op0's. Reusing
//     one `t` across both calls stretches op0's last-use past temp's, so op0
//     stays canonical and cse rewrites the pair to `bgez $v0` + `addiu
//     $v1,$v0,3` — the copy then fills the delay slot and the function comes
//     out 1 instruction short. Split temps ⇒ op0 dies immediately ⇒ target's
//     `addu $v1,$v0,$zero; bgez $v1; nop; addiu $v1,$v1,3`.
// (The 2nd division still coalesces temp/u into $v0, matching `bgez $v0`.)

#define SHARED_FN func_80181FA0
#include "../shared/ov/cls_751e9d6e22f9.h"
#undef SHARED_FN

void func_80182090(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80194FF4, 0x1000000);
}

void func_801820B8(void *a0) {
    D_80195030[((Unkstruct_80126B58 *)a0)->unk216]();
}

void func_801820F4(s32 a0) {
    s16 buf[3];

    buf[0] = -0xE0;
    buf[2] = 0x400;
    buf[1] = CAST_SIGN(u16, a0, 0xA);
    if (func_80171D78(a0, (s32)buf) != 0) {
        func_80171990((u8 *)a0);
    }
}


void func_80182148(s32 a0) {
    s16 buf[3];

    buf[0] = -0xE0;
    buf[2] = 0x3D2;
    buf[1] = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s;
    if (func_80171D78(a0, (s32)buf) != 0) {
        func_801722CC((s32 *)a0);
        func_80171990((u8 *)a0);
    }
    func_80182344(a0);
}


void func_801821AC(s32 param_1) {
    func_80172304((s32 *)param_1);
    func_80171EC8(param_1);
    if (func_80172664((s32 *)param_1) == 0) {
        func_80171990((u8 *)param_1);
    }
    func_80182344((u8 *)param_1);
}


void func_801821FC(s32 a0) {
    if (func_80172670((s32 *)a0) != 0) {
        func_8016F264();
        ((Unkstruct_80126B58 *)a0)->unkAA.u &= 0x4090;
        ((Unkstruct_80126B58 *)a0)->unkAC.u &= 0x4090;
    } else {
        func_8016F288();
        func_80148634((void *)a0);
        func_80171990((u8 *)a0);
    }
}

void func_80182344(s32 param_1);

void func_80182268(s32 a0) {
    if (func_80172658((s32 *)a0) != 0) {
        if (((Unkstruct_80126B58 *)a0)->unk8.i.hi.s >= -0x1FF) {
            ((Unkstruct_80126B58 *)a0)->unk198 = guess_OpenTextWindow(&D_80196530);
            func_80171990((u8 *)a0);
        } else {
            ((Unkstruct_80126B58 *)a0)->unk216 = 0;
        }
    } else if (func_80172670((s32 *)a0) != 0) {
        ((Unkstruct_80126B58 *)a0)->unk216 = 3;
    }
    func_80182344(a0);
}

void func_801822F4(s32 param_1) {
    s32 s0;

    if (func_80172658((s32 *)param_1) != 0) {
        s0 = param_1;
        if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)s0)->unk198) != 0) {
            func_801823B8();
            ((Unkstruct_80126B58 *)s0)->unk216 = 0;
        }
    }
}

void func_80182344(s32 param_1) {
    ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s = func_80012F74(((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s, -0xE0, 10, 1);
}

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80182380(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80195028, 0x1000000);
    func_8016F094(&guess_g_PlayerActor);
}

void func_801823B8(void)
{
  s32 p = D_80126CF0;
  if (p != 0)
  {
    guess_CloseTextWindow(p);
    D_80126CF0 = 0;
  }
}

#include "common.h"

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

/* $v0 at exit: result of func_801826D8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x88, ov_SC02_011 objdump */
s32 func_801823EC(s32 a0) {
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_801826D8, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801826D8(((u8 *)guess_g_MainCamera));
}


#include "common.h"

extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

extern s16 D_801269E8;


void func_80182488(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = -0xE3;
    guess_g_MainCameraYawTarget = 0x58E;
    guess_g_MainCameraRefOffsetTargetY = -0x30;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetZ = -0x80;
    guess_SetMainCameraHandler((s32)func_801826D8, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    *(UnalignedShortBlock *)&D_801274E8 = *(UnalignedShortBlock *)&guess_g_CameraFollowPos;
    D_801269E8 = 0xA0;
    func_801826D8((void *)((u8 *)guess_g_MainCamera));
}


#include "common.h"

extern s16 D_80126960;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 D_80126972;
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_80182564(s32 a0) {
    D_80126958 = 0x4B0;
    D_8012695C = 0x4B0;
    D_80126960 = 0x38E;
    guess_g_MainCameraPitchTarget = 0x38E;
    D_80126962 = 0;
    guess_g_MainCameraYawTarget = 0;
    D_80126972 = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    D_80126974 = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    D_801274E8 = guess_g_CameraFollowPos;
    D_801274EA = D_80126942;
    D_801274EC = D_80126944;
    guess_SetMainCameraHandler((s32)func_801826D8, 2);
}

#define SHARED_FN func_80182614
#include "../shared/ov/cls_35bb6d0e7de7.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

/* $v0 at exit: result of func_801826D8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x88, ov_SC02_011 objdump */
s32 func_8018263C(void)
{
    D_80126954 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = -0x155;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0xE0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_801826D8, 0x3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_801826D8((void *)((u8 *)guess_g_MainCamera));
}

void func_801826D8(void *a0) {
    D_80195048[((Unkstruct_80126948 *)a0)->unk4]();
}


/* func_80182714 (ov_SC02_011) — MATCH, 189 ins (match_one closeness 0).
 *
 * Levers (S71a, fable):
 *   §209  `mode` and `ang` are 16-BIT locals. The target's `addu $v1,$s3` before the
 *         mode `beq`s and `addu $v1,$s4` before the 0x800/0xB01/0x210 tests are the
 *         deferred sign-extension copies of s16 locals; `angle` has ONE set
 *         (`ratan2() & 0xFFF`), so combine proves the sign bit clear and each
 *         `sign_extend` collapses to a move. `ang = angle` itself is the HImode
 *         truncation copy ($s4 = $s0) that plain s32 copies coalesce away — no asm
 *         tie needed (the earlier draft's "=r"/"0" trick and fence are gone).
 *   §48-A global-alloc priority: with the copies in place ang and mode both have 5
 *         refs, and their post-sched1 live lengths tie within one insn (107 vs 108,
 *         ang first -> ang=$s3, mode=$s4, close=13). Writing `ang = angle;` BEFORE
 *         the `dist = func_80013294()` call lengthens ang to 109 (zero bytes: sched1
 *         still parks the copy in the bnez delay slot) so mode allocates first and
 *         takes $s3, ang/q share $s4, dist $s5 — byte-exact.
 *   §199-G/§222/§256 (carried from the s67o2 draft): mode dispatch is a `switch`;
 *         the redundant `ang >= 0x800` re-test reproduces `beqz $a0,.L80182930`.
 */
#include "common.h"

void func_80182714(s32 param_1) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s32 func_80013294(void *a0, void *a1);

    u16 buf[8];
    s16 *base;
    u16 *p;
    u16 *q;
    s32 angle;
    s16 ang;
    s16 dist;
    s16 mode;

    *(SVECTOR *)&buf[4] = *(SVECTOR *)&D_801E9DA8;
    q = &buf[4];
    mode = 0;
    if ((guess_GetPadPressed(&guess_g_PlayerActor) & 3) != 0) {
        *(u8 *)(param_1 + 5) = (*(u8 *)(param_1 + 5) + 1) & 1;
    }
    *(s32 *)(param_1 + 0x14) = D_80195058[*(u8 *)(param_1 + 5)];
    base = &guess_g_CameraFollowPos;
    angle = ratan2(*base << 16, D_80126944 << 16) & 0xFFF;
    *(SVECTOR *)&buf[0] = *(SVECTOR *)base;
    p = &buf[0];
    buf[5] = D_80126942;
    ang = angle;
    dist = func_80013294(p, q);
    if (dist >= 0xA01) {
        buf[0] = 0;
        buf[1] = D_80126942;
        buf[2] = 0xA00;
        func_8018B5A8(angle, p, p);
        buf[0] = (s32)(s16)buf[0] >> 3;
        buf[1] = (s32)(s16)buf[1] >> 3;
        buf[2] = (s32)(s16)buf[2] >> 3;
    } else {
        *(s16 *)(param_1 + 0x20) = 0x1C7;
        *(s16 *)(param_1 + 0x22) = 0;
        *(s16 *)(param_1 + 0x24) = 0;
        *(s16 *)(param_1 + 0x2E) = 0;
        *(s16 *)(param_1 + 0x30) = 0;
        *(s16 *)(param_1 + 0x32) = 0;
    }
    if (ang >= 0x800) {
        if (ang >= 0xB01) goto checks;
        if (ang >= 0x800) goto set1c7;
    }
    if (ang >= 0x210) goto set1c7;
checks:
    if (dist < 0x3C1) goto set1c7;
    if (*(s16 *)&buf[1] < -0x2FF) goto set1c7;
    if (ang < 0xD01) goto arm1;
    if (dist < 0x500) {
        *(s16 *)(param_1 + 0x20) = 0x31C;
        mode = 2;
        goto after;
    }
    mode = 2;
    *(s16 *)(param_1 + 0x20) = 0x38E;
    *(s32 *)(param_1 + 0x14) = 0x4B0;
    goto after;
arm1:
    mode = 1;
    goto after;
set1c7:
    *(s16 *)(param_1 + 0x20) = 0x1C7;
after:
    if (dist < 0x200) {
        *(s16 *)(param_1 + 0x20) = 0xE3;
        *(s16 *)(param_1 + 0x22) = 0;
        *(s16 *)(param_1 + 0x24) = 0;
        *(s16 *)(param_1 + 0x2E) = 0;
        *(s16 *)(param_1 + 0x30) = -0xC0;
        *(s16 *)(param_1 + 0x32) = 0;
    }
    if (dist >= 0x981) {
        *(s32 *)(param_1 + 0x14) = 0x384;
    }
    switch (mode) {
    case 1:
        *(s16 *)(param_1 + 0x20) = 0x2AA;
        *(s32 *)(param_1 + 0x14) = 0x4B0;
        break;
    case 2:
        *(s32 *)(param_1 + 0x14) = 0x4B0;
        break;
    }
    if ((u32)(ang - 0xD01) < 0xFF && (u16)(dist - 0x481) < 0x29F) {
        *(s16 *)(param_1 + 0x20) = 0x1C7;
    }
    func_80182B88(param_1, ang, (s32)&buf[0], (s32)&buf[0]);
}


void func_80182A08(void *a0) {

    s16 *base;
    s32 angle;
    s16 temp;
    s32 pad[2];

    base = &guess_g_CameraFollowPos;
    angle = ratan2(*base, D_80126944) & 0xFFF;

    temp = *(u16 *)((s32)a0 + 0xA0) - 1;
    *(u16 *)((s32)a0 + 0xA0) = temp;

    if (temp == -1) {
        func_8012A5F8((s32)func_80182564, 0x40);
    } else {
        func_80182B88((s32)a0, angle, (s32)&D_801274E8, (s32)base);
    }
}


void func_80182A9C(void *a0) {

    s16 *base;
    s32 angle;
    s32 pad[2];

    base = &guess_g_CameraFollowPos;
    angle = ratan2(*base, D_80126944) & 0xFFF;
    func_80182B88((s32)a0, angle, (s32)base, (s32)base);
}

void func_80182AF8(void *a0) {

    s16 *base;
    s32 angle;
    s16 temp;

    base = &guess_g_CameraFollowPos;
    angle = ratan2(*base << 16, D_80126944 << 16) & 0xFFF;
    temp = D_80126942;
    if (temp >= -0x27F) {
        *(s16 *)((s32)a0 + 0x20) = temp + 0x2F1;
        *(s16 *)((s32)a0 + 0x18) = temp + 0x2F1;
    } else {
        if (temp < -0x37F) {
            if (temp < -0x47F) {
                goto skip;
            }
        } else {
            goto skip;
        }
        *(s16 *)((s32)a0 + 0x20) = temp + 0x3F1;
        *(s16 *)((s32)a0 + 0x18) = temp + 0x3F1;
    }
skip:
    func_80182B88((s32)a0, angle, (s32)&guess_g_CameraFollowPos, (s32)&guess_g_CameraFollowPos);
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80182B88(s32 param_1, s32 param_2, s16 *param_3, s16 *param_4) {
    s32 m1[8];
    u16 svec_in[4];
    u16 svec_out[4];
    u16 rot[12];

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_4[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_4[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_4[2];

    rot[0] = *(u16 *)(param_1 + 0x18);
    rot[1] = *(u16 *)(param_1 + 0x1A) + param_2;
    rot[2] = *(u16 *)(param_1 + 0x1C);
    func_8018B76C(rot, (s16 *)m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}


void func_80182D60(void *a0) {
    if (func_80182DB8(a0) == 1) {
        D_801955B0[((Unkstruct_801202A0 *)a0)->unk2.u](a0);
    }
}

s32 func_80182DB8(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->extD.kSC02_011_80182D60.unk104 != 0) {
        if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_011_80182D60.unkE4 == 0) {
            ((Unkstruct_801202A0 *)arg0)->extD.kSC02_011_80182D60.unk104 = 0;
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = 1;
        } else {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_011_80182D60.unkE4 -= 1;
        }
        goto ret1;
    }
    if (((Unkstruct_801202A0 *)arg0)->unkFE.s == 0) {
        goto ret1;
    }
    if (((s32 (*)(s32))func_8001AAA0)(((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_011_80182D60.unkE0) == 0) {
        if ((((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val & 0x100) == 0) {
            goto ret1;
        }
        return 0;
    }
    ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val &= ~0x100;
ret1:
    return 1;
}


void func_80182E68(void *a0) {
    if ((guess_GetGameVarByte(0xCD) & 0xFF) == 0 || (guess_TestGameFlag(0x9E) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_80182EC8(s32 arg0) {
    u16 x;
    u16 y;
    u16 z;
    u8 *p;
    u8 *q;
    s32 i;

    x = guess_g_PlayerPosX;
    y = guess_g_PlayerPosY;
    z = guess_g_PlayerPosZ;
    if ((u16)(x + 0x25D) < 0xDD && (s16)y >= -0x142 && (u32)(z - 0x3C3) < 0x31D) {
        *(u16 *)(arg0 + 2) = 2;
        p = guess_g_ObjectTable;
        i = 0;
        do {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0xB0) {
                q = p + 0x70;
                if (*(s16 *)q == 0x881) {
                    *(u16 *)(q + 0x8C) = 1;
                }
                if (*(s16 *)q == -0x7780) {
                    *(s16 *)q &= ~0x800;
                }
            }
            i++;
            q += 0x10C;
            p += 0x10C;
        } while (i < 0x60);
        func_801746DC();
    }
}

void func_80182FA8(s32 arg0) {
    s32 v0;

    v0 = ((s32 (*)(u16))func_80128CFC)(6);
    if (v0 == 1) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        func_80184918(arg0, 0x26);
    }
}

extern void func_80178BF8();
extern short D_801F3EA4;

void func_80182FF0(s32 arg0) {
    s32 s0;
    s32 v0;

    s0 = arg0;
    if (guess_InitActorModel(s0, (s32)&D_801950A4) != 0) {
        v0 = func_80143970(s0);
        ((Unkstruct_801202A0 *)s0)->unkD0.val = v0;
        guess_StartActorSequence(s0, (void *)&D_801F3EA4);
        func_80178BF8();
        ((Unkstruct_801202A0 *)s0)->unk2.s = 6;
    }
}

    extern short D_801F3EA4;
    void func_80183054(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801F3EA4);
    }


void func_80183080(s32 arg0) {
    extern void func_80178BF8();
    u16 x;
    u16 y;
    u16 z;

    x = guess_g_PlayerPosX;
    y = guess_g_PlayerPosY;
    z = guess_g_PlayerPosZ;
    if ((u16)(x + 0x25D) < 0xDD && (s16)y >= -0x142 && (u32)(z - 0x3C3) < 0x31D) {
        func_80178BF8();
        func_801746DC();
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
        guess_ShowObjectModel((u8 *)arg0);
        CAST_NONSTRUCT(u16, func_8012E57C(0xB0, 0x881), 0xFC) = 1;
        func_80184918(arg0, 0x26);
    }
}


void func_8018312C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    func_80178CBC(a0, (s32)&D_80195198);
    guess_ClearVelocityAndSetGravity(a0);
    ((Unkstruct_801202A0 *)a0)->unk34.u = 9;
    func_80184A54();
}


