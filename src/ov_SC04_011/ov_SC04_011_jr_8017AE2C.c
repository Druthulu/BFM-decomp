#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_011.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void func_80017E68(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801F1608;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801F1608;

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
                    guess_YawToPoint(p, &D_801F1614);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801F1608+0xC == &D_801F1614; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801F1608 + 0xC)) < 0x101) {
                    D_801F1608 = 0;
                    D_801F160A = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801F1614);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801F1608 + 0xC)) < 0x101) {
            D_801F1608 = 0;
            D_801F160A = 0;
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

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801EECD4, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801EECD6, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801EECD8, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801EECCC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801EECCE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801EECD0, (s32)((s16)param_2));
}

extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

void func_8017B1D8(void) {
    func_8012A418();
    D_801F1638 = 0;
    D_801EEC5C = 0;
    D_801EECDC = guess_g_PlayerPosX;
    D_801EECDE = guess_g_PlayerPosY;
    D_801EECE0 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern u8 D_80193D6C[];
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80193D6C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80193D6C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801EECD4;
        s16 *p78C = &D_801EECCC;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801F1638 = 1;
        D_801EEC5C = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC04_011:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC04_011 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801EEC7C;
    extern u16 D_80193D6C;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801EEC7C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801EEC84;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_80193D6C)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_80193D6C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801EECD4) = loc0;
    (*(SV4_8017B368 *)&D_801EECCC) = loc1;
    D_801F1638 = 1;
    D_801EEC5C = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC04_011:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC04_011 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern SV4_8017B368 D_801EEC7C;
    extern u16 D_80193D6C;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801EEC7C;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801EEC84;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_80193D6C)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_80193D6C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801EECD4) = loc0;
    (*(SV4_8017B368 *)&D_801EECCC) = loc1;
    D_801F1638 = 1;
    D_801EEC5C = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801EECD4).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801EECD4).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801EECD4).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801EECCC).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801EECCC).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801EECCC).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern u8 D_80193D6C[];
    extern u8 D_8012694C[];

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80193D6C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80193D6C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801EECD4 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801EECCC = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801F1638 = 1;
    D_801EEC5C = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801EECD4)->vx;
    guess_g_MainCameraRefPointY = D_801EECD6;
    guess_g_MainCameraRefPointZ = D_801EECD8;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801EECCC)->vx;
    guess_g_MainCameraViewPointY = D_801EECCE;
    guess_g_MainCameraViewPointZ = D_801EECD0;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8 D_8012694C;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801EEC5C = 0;
    D_801EECD4 = (s16) guess_g_StoredRefPointX;
    D_801EECD6 = (s16) guess_g_StoredRefPointY;
    D_801EECD8 = (s16) guess_g_StoredRefPointZ;
    D_801EECCC = (s16) guess_g_StoredViewPointX;
    D_801EECCE = (s16) guess_g_StoredViewPointY;
    D_801EECD0 = (s16) guess_g_StoredViewPointZ;
}

void func_8017B824(void) {
    D_801EECEC = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801EECEE = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801EECF0 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801EECF4 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801EECF6 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801EECF8 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801EECEC;
    guess_g_StoredRefPointY = D_801EECEE;
    guess_g_StoredRefPointZ = D_801EECF0;
    guess_g_StoredViewPointX = D_801EECF4;
    guess_g_StoredViewPointY = D_801EECF6;
    guess_g_StoredViewPointZ = D_801EECF8;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801EECD4), src[8..15] -> (*(S8_8017B8E8 *)&D_801EECCC) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC04_011:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC04_011 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801EECD4) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801EECCC) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

extern u8  D_8012694C;

void func_8017B940(void *arg0)
{
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801EECDC);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801EECDE);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801EECE0);
    (D_801EECE4[0]) = buf[0];
    (D_801EECE6[0]) = buf[1];
    (D_801EECE8[0]) = buf[2];
    D_801EECD4 = guess_g_StoredRefPointX + buf[0];
    D_801EEC5C = 0;
    D_801EECD6 = guess_g_StoredRefPointY + buf[1];
    D_801EECD8 = guess_g_StoredRefPointZ + buf[2];
    D_801EECCC = guess_g_StoredViewPointX + buf[0];
    D_801EECCE = guess_g_StoredViewPointY + buf[1];
    D_801EECD0 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801EEC7C;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801EEC84) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801EEC7C = svec;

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
    D_801EEC84 = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801EEC84)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801EEC7C) = svec;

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
    (*(SV4_8017BB34*)&D_801EEC84) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801EECA4[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801EECA4;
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
    D_801EEC5C = D_801EEC5C + 1;
    if (D_801EEC5C >= 0x1F) {
        D_801F1638 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801EEC5C = D_801EEC5C + 1;
    if (0x18 < D_801EEC5C) {
        guess_BlendToPresetCamera();
        D_801F1638 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void (*D_801EECA0)(void);

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801EEC5C = D_801EEC5C + 1;
    if (D_801EEC5C >= 0x19) {
        if (D_801EECA0 != 0) {
            (*D_801EECA0)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801EECE4[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801EECE6[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801EECE8[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801EECE4[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801EECE6[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801EECE8[0];
            guess_BlendToPresetCamera();
        }
        D_801F1638 = 0;
    }
}

void func_8017BE60(void *a0) {
    D_80193E0C[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017BEBC
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

void func_8017BEF8(void *a0) {
    D_80193E44[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_8017BF34
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN


// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

#include "../shared/ov/func_8017BF84.h"



/* Entity record touched by func_8017BFE0 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

#include "../shared/ov/func_8017BFE0.h"




/* func_8017C064 — entity tick with a two-mode "hit/shake" arm.
 *   +0x1C s32  frame counter (lw / sw), signed compare against 0x20
 *   +0x34 ptr  sub-object read up-front (lives in $s0 across the jals)
 *   +0x30 s32  mode flag (0 = direct sub-object, else the +0x20 sub-sub-object)
 *   +0x02 u16  state word bumped in the timeout arm
 *
 * §71 sibling-first: func_8017C69C in this same TU is the identical shape —
 * counter @0x1C, sub-object @0x34, the 0x60/0x62/0x64 halfword triple and the
 * `do { guess_SpawnSmallObject(0x1B, obj, ...); } while (++i < 3);` s16 loop.
 */

#include "../shared/ov/func_8017C064.h"


#include "../shared/ov/func_8017C1CC__14ad4527.h"



/* func_8017C218 — 4-point primitive sweep driven by the 44-byte curve table
 * D_80193E18.  Builds a rotation matrix from the entity's angle @0x12, then a
 * translation from the sub-object @0x34, then walks the table three times
 * (10 x stride-4, 20 x stride-2, 20 x stride-2 guarded by the s16 @0x2A).
 */



           /* 0x34 */

            /* 0x20 */

extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);

void func_8017C218(Unkstruct_8011D030 *param_1)
{

    SVec8_8017C218_8017C218 rot;
    s32   pad0[2];
    Src_80016C28  prim;
    s32   pad1[1];
    Mtx_8017C218_8017C218   mtx;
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

    p = D_80193E18;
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
    p = D_80193E18;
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
        p = D_80193E18;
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

void func_8017C524(void *a0) {
    D_80193E58[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_8017C560
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN


/* func_8017C5A0 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8017C218)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8017C218's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

#include "../shared/ov/func_8017C5A0.h"



/* func_8017C610 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

#include "../shared/ov/func_8017C610.h"



#include "../shared/ov/func_8017C69C.h"


#include "../shared/ov/func_8017C770.h"

void func_8017C7C4(void *a0) {
    D_80193E6C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_8017C800 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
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

#include "../shared/ov/func_8017C800.h"


#include "../shared/ov/func_8017C8B4__3d8efbf9.h"



#include "../shared/ov/func_8017C910.h"

void func_8017CA80(s32 a0, s32 a1) {
    func_8017CAF8(a0, a1, 0xC, 0);
}

    void func_8017CAA4(s32 arg0, s32 arg1, s16 arg2) {
        func_8017CAF8(arg0, arg1, arg2, 0);
    }

    void func_8017CACC(void *a0, void *a1, s32 a2, s32 a3) {
        ((void (*)(void *, void *, s32, s32))func_8017CAF8)(a0, a1, (s16)a2, (s16)a3);
    }

void func_8017CAF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    Buf8017BF34_8017CAF8 buf;
    s32 v0;

    buf.unk6.s = 0x6B;
    buf.unk0.s = -0x94;
    buf.unk2.s = -0x68;
    buf.unk4.s = 0;
    buf.unk8.s = arg3;
    buf.unkA.s = 0;
    buf.unkE.s = arg2;
    buf.unk10 = D_80193E98[(s16)arg2];

    v0 = ((s32 (*)(void *))func_8012C750)(&buf);
    if (v0 != 0) {
        *(s32 *)(v0 + 0xD4) = arg0;
        *(s32 *)(v0 + 0xD8) = arg1;
    }
}




void func_8017CB80(s32 a0, s32 a1) {
    u8 *p;
    s16 i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x6B) {
            ((Unkstruct_801202A0 *)p)->unkD4.p = a0;
            ((Unkstruct_801202A0 *)p)->unkD8.val = a1;
            return;
        }
        p += 0x10C;
    }
}



void func_8017CBD4(s32 a0, s32 a1, s32 a2) {

    u8 *p;
    short i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x6B) {
            ((Unkstruct_801202A0 *)p)->unk70.s = a2;
            ((Unkstruct_801202A0 *)p)->unkD4.p = a0;
            ((Unkstruct_801202A0 *)p)->unkD8.val = a1;
            return;
        }
        p += 0x10C;
    }
}



void func_8017CC2C(void) {

    u8 *p;
    short i;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x6B) {
            if (((Unkstruct_801202A0 *)p)->unkCC.val != 0) {
                guess_ZeroMemory(CAST_SIGN(void *, p, 0xCC), 0x38);
            }
            if (((Unkstruct_801202A0 *)p)->unkD0.val != 0) {
                guess_ZeroMemory(CAST_SIGN(void *, p, 0xD0), 0x38);
            }
            guess_FreeActor(p);
            return;
        }
        p += 0x10C;
    }
}

void func_8017CCD8(void *a0) {
    D_80193EC8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* func_8017CD14 — spawn + arm the SC03_028 HUD gauge prim bank.
 *
 * Clears the three s16 mode flags, lazily allocates the entity's +0xD0 child
 * object through guess_AllocSpriteObjectHigh (bailing out of the WHOLE function if the pool
 * is empty), then re-points the D_801EB5xx prim bank at the owner's +0x6/+0xA
 * screen coordinates.  Every %lo() address the target touches is its own
 * dlabel in asm/ov_SC03_028/data/tail18.data.s, so each store is a plain
 * global — none of them is an interior offset (idiom 7 does not apply).
 *
 * Levers that closed this one (5 needed, applied in the prescribed order):
 *
 *  1. §136 L1 — every reload group gets its own BLOCK-SCOPED temp.  The three
 *     `lhu 0xA($s2)` reloads are real: a store to a global and a load through
 *     a pointer parameter are not disambiguated by memrefs_conflict_p, so the
 *     load is redone in each group.
 *
 *  2. §136 L1 (obj init) — `*(u16 *)(a0+0xA)` is hoisted into its OWN local
 *     `y` declared BEFORE the +0x2C/+0x27 constant stores.  A load cannot move
 *     above those stores (different base registers => conservative alias), so
 *     the target's `lhu $v1,0xA($s2)` sitting three insns early is a SOURCE
 *     position, not a schedule.  Inline it and the whole block re-orders.
 *
 *  3. TYPE FORM, new — `s16 u = t + 7;`  This is the lever that decides
 *     whether the add issues BEFORE or AFTER the two `t` stores.  With
 *     `s32 u` the pre-reload scheduler (-fschedule-insns, *not* sched2 —
 *     verified by -fno-schedule-insns2 changing nothing and
 *     -fno-schedule-insns reproducing the target) SINKS the add to just
 *     before its first consumer, reuses $v0 and loses the two load-delay
 *     nops (LENGTH-DRIFT/-2).  Narrowing `u` to HImode pins the add
 *     immediately after the load and forces the $v0/$v1 pair.  Equivalent
 *     fixes that also worked: a non-volatile `__asm__("" : "=r"(u) : "0"(u))`
 *     re-tie, or `register s32 u __asm__("$3")` — the s16 form is the one
 *     with no artefact in the source.
 *
 *  4. Group 4 needs the OPPOSITE of the sink: `u = t + 2` and `w = t - 2` as
 *     two named locals keep both addiu's ahead of the stores, because there
 *     is no store of `t` itself for the scheduler to fill with.
 *
 *  5. STATEMENT ORDER for the constant 2 (§136 idiom 4, refined).  The
 *     constant is CSE'd into one pseudo whose `addiu $v1,$zero,2` is hoisted
 *     by the scheduler in proportion to how early its first consumer sits in
 *     the RTL.  Writing `D_801EED60/514 = 2` AFTER the four zero byte stores
 *     but BEFORE `D_801EED94 = 4` is what puts the `li 2` right behind the
 *     `li 0x40` (24 insns ahead of its use) while leaving the emitted store
 *     order at 572/56E/56A/566, 548, 514, 57C.  Putting it any earlier drags
 *     the stores with it; any later leaves the `li` one slot low
 *     (SHIFT-DRIFT/+1).
 *
 * Also: idiom 3 — the 0xFF byte constants need UNSIGNED (u8) destinations so
 * gcc emits `addiu $v0,$zero,0xFF`; through `s8` it folds to -1.  And idiom 9
 * — guess_AllocSpriteObjectHigh is declared void-returning everywhere in the tree
 * (src/shared/engine_core.h), so it is called through a cast rather than
 * redeclared.
 */

void func_8017CD14(void *a0) {

    extern s32 guess_SjisToGlyphCodes(void *a0, void *a1);
    extern void func_8001CE28(Unkstruct_800B5BD8 *a0, void *a1);

    s32 obj;
    void *bank;

    D_80193E94 = 0;
    D_80193E88 = 0;
    D_80193E7C = 0;

    if (*(s32 *)((s32)a0 + 0xD0) == 0) {
        obj = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
        if (obj == 0) {
            return;
        }
        bank = D_801EED00;
        guess_SjisToGlyphCodes(*(void **)((s32)a0 + 0xDC), bank);
        func_8001CE28((void *)obj, bank);
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = *(u16 *)((s32)a0 + 0x6) + 6;
        {
            s32 y = *(u16 *)((s32)a0 + 0xA);
            ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 3;
            ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = 1;
            ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = y + 9;
        }
        *(s32 *)((s32)a0 + 0xD0) = obj;
    }

    {
        s32 t = *(u16 *)((s32)a0 + 0x6);
        D_801EED28 = t;
        D_801EED38 = t - 4;
    }
    {
        s32 t = *(u16 *)((s32)a0 + 0xA);
        s16 u = t + 7;
        D_801EED32 = t;
        D_801EED2A = t;
        D_801EED42 = u;
        D_801EED3A = u;
    }
    {
        s32 t = *(u16 *)((s32)a0 + 0xA);
        s16 u = t + 7;
        D_801EED66 = t;
        D_801EED5E = t;
        D_801EED76 = u;
        D_801EED6E = u;
    }
    {
        s32 t = *(u16 *)((s32)a0 + 0x6);
        s32 u = t + 2;
        s32 w = t - 2;
        D_801EED90 = u;
        D_801EEDA0 = w;
    }
    {
        s32 t = *(u16 *)((s32)a0 + 0xA);
        D_801EED50 = 0xFF;
        D_801EED48 = 0xFF;
        D_801EED54 = 0xFF;
        D_801EED4C = 0xFF;
        D_801EED51 = 0;
        D_801EED49 = 0;
        D_801EED56 = 0;
        D_801EED52 = 0;
        D_801EED4E = 0;
        D_801EED4A = 0;
        D_801EED84 = 0xFF;
        D_801EED7C = 0xFF;
        D_801EED9A = t + 4;
        D_801EED92 = t + 4;
        D_801EEDAA = t + 0xB;
        D_801EEDA2 = t + 0xB;
        D_801EED85 = 0xFF;
        D_801EED7D = 0xFF;
        D_801EED89 = 0xFF;
        D_801EED81 = 0xFF;
    }

    D_801EEDBC = 0x40;
    D_801EEDB8 = 0x40;
    D_801EEDB4 = 0x40;
    D_801EEDB0 = 0x40;
    D_801EEDBD = 0x40;
    D_801EEDB9 = 0x40;
    D_801EEDB5 = 0x40;
    D_801EEDB1 = 0x40;
    D_801EEDBE = 0x40;
    D_801EEDBA = 0x40;
    D_801EEDB6 = 0x40;
    D_801EEDB2 = 0x40;
    D_801EED8A = 0;
    D_801EED86 = 0;
    D_801EED82 = 0;
    D_801EED7E = 0;
    D_801EED60 = 2;
    D_801EED2C = 2;
    D_801EED94 = 4;
    D_801EED8C = 0;
    D_801EED58 = 0;
    D_801EEDC0 = 0x60000000;

    if (*(s16 *)((s32)a0 + 0x70) == 0) {
        *(s16 *)((s32)a0 + 0x70) = 0x100;
    }
    D_80193E94 = 2;
    *(s16 *)((s32)a0 + 0x2) = *(u16 *)((s32)a0 + 0x2) + 1;
}

void func_8017D000(void *a0) {

    s16 cur = ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108;
    s32 lo = **(s16 **)((s32)a0 + 0xD4);
    s32 hi = **(s16 **)((s32)a0 + 0xD8);
    s32 hw;
    s16 h;
    s16 c;
    s32 t;

    s16 *p;
    s16 *r;

    if (cur != lo) {
        if (lo < cur) {
            s32 d;
            s16 *r;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 = cur - hi * 3 / ((Unkstruct_801202A0 *)a0)->unk70.s;
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 < lo) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 = lo;
            }
            d = ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 * ((Unkstruct_801202A0 *)a0)->unk70.s / hi;
            r = &D_80193E7C;
            *r = d;
            if (*r == 0) {
                if (lo != 0) {
                    *r = 1;
                }
            }
        } else if (cur < ((Unkstruct_801202A0 *)a0)->unk10A.s) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 = cur + hi * 3 / ((Unkstruct_801202A0 *)a0)->unk70.s;
            if (lo < ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 = hi;
            }
            D_80193E7C = ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 * ((Unkstruct_801202A0 *)a0)->unk70.s / hi;
        } else if (((Unkstruct_801202A0 *)a0)->unk10A.s < hi) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s =
                ((Unkstruct_801202A0 *)a0)->unk10A.s + hi * 3 / ((Unkstruct_801202A0 *)a0)->unk70.s;
            if (hi < ((Unkstruct_801202A0 *)a0)->unk10A.s) {
                ((Unkstruct_801202A0 *)a0)->unk10A.s = hi;
            }
            D_80193E88 = ((Unkstruct_801202A0 *)a0)->unk10A.s * ((Unkstruct_801202A0 *)a0)->unk70.s / hi;
            D_80193E94 = D_80193E88 + 2;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0xB) {
        s32 f = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        u8 v = -(f & 1) & 0xC0;
        f = f + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = f;
        D_801EED51 = v;
        D_801EED49 = v;
        D_801EED8A = v;
        D_801EED86 = v;
        D_801EED82 = v;
        D_801EED7E = v;
        D_801EED56 = v;
        D_801EED52 = v;
        D_801EED4E = v;
        D_801EED4A = v;
    }

    hw = (s16) CAST_SIGN(u16, (s32)a0, 0x70) >> 1;
    h = hw;
    c = D_80193E7C;
    if (c < h) {
        D_801EED30 = (u16)D_801EED28 + c;
        D_801EED40 = (u16)D_801EED28 + c - 4;
        D_801EED55 = c * 255 / h;
        D_801EED4D = c * 255 / h;
    } else {
        u8 *q;
        u16 bs;
        s32 x;
        s16 y;
        s16 *s;
        t = (c - h) * 255 / h;
        q = &D_801EED4D;
        bs = (u16)D_801EED28;
        x = bs + hw;
        y = x - 4;
        D_801EED55 = 0xFF;
        *q = 0xFF;
        s = (s16 *)(q + 0xF);
        *s = x;
        D_801EED64 = bs + c;
        D_801EED30 = x;
        D_801EED6C = y;
        D_801EED40 = y;
        D_801EED74 = bs + c - 4;
        D_801EED88 = -t;
        D_801EED80 = -t;
        func_800176F0(s);
    }

    p = &D_801EEDA8;
    r = p - 0xC;
    D_801EED98 = *(u16 *)r + (u16)D_80193E88;
    *p = D_801EED98 - 4;
    func_800176F0(p - 0x40);
    func_800176F0(r);
}


