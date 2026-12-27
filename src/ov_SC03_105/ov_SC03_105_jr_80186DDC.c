#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_105.h"


typedef void (*Handler)(struct Entry_8016E95C *);
 /* 0x1C */
 /* 0x1D0 */

extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 D_8012694C;
extern void RotTransSV(void *a0, void *a1, void *a2);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

extern u8 D_8018EDF4[];
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80186DDC(void *arg0)
{
    /* Plain locals, no register pins (T11 G04): the case-2 0xCC reload goes
     * into its own local `t2` instead of reusing `tbl`; that alone gives the
     * target's save order (sw s1 BEFORE sw ra/s0) and register choice. */
    s32 ent;
    Unkstruct_8012956C *tbl;
    u8 *t2;
    /* dead-local frame pads (§162i1): 8+64 bytes -> vars=72 => frame 0x48 */
    s32 pad[2];
    s32 pad2[8];

    ent = (s32)arg0;
    tbl = ((u8 *)guess_g_RenderWork);
    switch (((Unkstruct_801202A0 *)ent)->unk34) {
    case 0:
    case 4:
    case 6:
    case 8:
        break;
    case 1:
        guess_StartActorSequence(ent, D_801B3158);
        guess_StartActorSequence(((Unkstruct_801202A0 *)ent)->unk6C, D_801B3640);
        ((Unkstruct_801202A0 *)ent)->unk34 += 1;
        guess_RequestSound(0x79F, 0);
        break;
    case 2:
        func_801874D0((void *)ent);
        if ((u32)((Unkstruct_801202A0 *)ent)->unk94 < 0x35 && (tbl->unkA3AA & 3) == 0) {
            func_8013C9C4(D_8018EDF4);
            func_801871C0((void *)ent, 2, 2);
        }
        if (((Unkstruct_801202A0 *)ent)->unk94 == 0x48) {
            guess_RequestSound(4, 0x79F);
            guess_RequestSound(0xC30, 0);
        }
        if (((Unkstruct_801202A0 *)ent)->unk94 == 0x85) {
            t2 = *(u8 **)(ent + 0xCC);
            func_8013C9C4(D_8018AAA4);
            func_80187434((void *)ent);
            ((Unkstruct_801202A0 *)t2)->unk2 = 0xC;
            *(u32 *)(((Unkstruct_801202A0 *)t2)->unk20.p + 4) |= 0x80000000;
            guess_RequestSound(0xC2F, 0);
            ((Unkstruct_801202A0 *)ent)->unkFE.h = 1;
        }
        break;
    case 3:
        ((Unkstruct_801202A0 *)ent)->unk1C = 0;
        ((Unkstruct_801202A0 *)ent)->unk34 += 1;
        break;
    case 5:
        (s32)guess_SpawnActorNoArg(0x21E, ent);
        func_80132EF4(ent, 0x4A);
        func_8013373C(1);
        func_8014704C(&guess_g_PlayerActor);
        ((Unkstruct_801202A0 *)ent)->unk34 += 1;
        break;
    case 7:
        ((Unkstruct_801202A0 *)ent)->unkD4.p = (s32)guess_SpawnActorNoArg(0x222, ent);
        ((Unkstruct_801202A0 *)ent)->unk34 += 1;
        break;
    case 9:
        if (((s32 (*)(void))func_80174774)() != 0) {
            ((Unkstruct_801202A0 *)ent)->unk34 += 1;
            func_8002AC00(0x12);
        }
        break;
    }
    if (CAST_SIGN(s16, ent, 0xFE) == 1 && ((s32 (*)(s32))func_8001AAA0)(0x66) != 0) {
        ((Unkstruct_801202A0 *)ent)->unkFE.h = 2;
    }
    if (func_801789AC(ent) == 1) {
        ((void (*)(s32))func_80178D18)(ent);
        ((Unkstruct_801202A0 *)ent)->unk2 = 0xA;
    }
}


#define SHARED_FN func_80187038
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_80187040(void) {
        func_801896EC(0x2);
    }

    void func_80187060(void) {
        func_80189718();
    }

    void func_80187080(void *a0) {
        *(s32 *)((u8 *)a0 + 0xd0) = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x217, a0);
    }

void func_801870B4(void) {
    u16 v = D_8018EE0C[D_801BCBBC];
    D_8018EDFE = v;
    D_8018EDFC = v;
}

s32 func_801870E8(s32 a0) {

    s32 s0 = a0;
    struct S8012C658 local;
    s32 v0;

    if ((guess_g_FrameCounter & 0xF) == 0) {
        local.unk0.u = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u + ((((Unkstruct_801202A0 *)s0)->unk1C << 7) - 0x1C0);
        local.unk2.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u - 0x80;
        local.unk4.u = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u - 0x100;
        local.unk6.u = 0x21F;
        local.unk8.u = 0;
        local.unkA.u = 0;
        local.unkE.u = ((Unkstruct_801202A0 *)s0)->unk1C * 0xC0 - 0x2A0;
        local.unk10 = 0;
        local.unkC.u = 0x7FFF;
        func_8012C51C(&local, s0);
        guess_RequestSound(0x774, 0);
        v0 = ((Unkstruct_801202A0 *)s0)->unk1C + 1;
        ((Unkstruct_801202A0 *)s0)->unk1C = v0;
        if (v0 >= 8) {
            return 1;
        }
    }
    return 0;
}


#include "common.h"
#include "../shared/engine_prelude.h"

/* Spawns arg1 "wide" particles then arg2 "low" particles through the shared
 * 0x14-byte spawn record `struct S80190C84` (src/shared/engine_types.h:1337):
 *   f0 = x offset, f2 = 0, f4 = y offset, f6 = 0x1F3 (gfx id),
 *   f8 = variant 1..3, fA = 0, fC = 0x7FFF, fE = 0, f10 = 0.
 * arg0 + 0x6C is the owner handle passed as func_8012C51C's second argument.
 *
 * NOTE (§76 / §156 allocno merge): the two loops MUST use SEPARATE temporaries.
 * Reusing one `t` across both loops merges the allocnos, and the death-merge
 * preference that rides along makes loop 2's raw rand() copy skip $v1 in
 * find_reg pass 0 and land in $a0 (8 mismatches). `t` + `u` = MATCH.
 * Loop 2's two temps DO share one variable (that pairing is byte-neutral). */

void func_801871C0(void *arg0, s32 arg1, s32 arg2) {
    struct S8012C658 sp;
    s32 i;
    s32 t;
    s32 u;

    sp.unk6.s = 0x1F3;
    sp.unkA.s = 0;
    sp.unkC.s = 0x7FFF;
    sp.unkE.s = 0;
    sp.unk10 = 0;
    sp.unk2.s = 0;

    for (i = 0; i < arg1; i++) {
        t = rand() % 496;
        sp.unk0.s = (rand() & 1) ? t : -t;
        sp.unk4.s = (rand() % 256) + 0x80;
        sp.unk8.s = (rand() % 3) + 1;
        func_8012C51C(&sp, CAST_WIDTH(s32, (s32)arg0, 0x6C));
    }

    for (i = 0; i < arg2; i++) {
        u = rand() % 256;
        sp.unk0.s = (rand() & 1) ? u : -u;
        u = rand() % 16;
        sp.unk4.s = ((rand() & 1) ? u : -u) - 0xD0;
        sp.unk8.s = (rand() % 3) + 1;
        func_8012C51C(&sp, CAST_WIDTH(s32, (s32)arg0, 0x6C));
    }
}


/* named key local + while-form tail ordering */

void func_801873C8(void) {
    register u8 *q __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-iv
    u8 *p;
    s32 i;
    s32 count;
    s32 key;

    p = guess_g_ObjectTable;
    count = 0;
    i = 0;
    key = 0x1F3;
    q = p + 0x1C;
    while (i < 0x60) {
        if (((Unkstruct_80126B58 *)p)->unk0 == key && (*(u16 *)(q + 0x54) & 0x2000)) {
            *(s32 *)q = count << 4;
            *(u16 *)(q + 0x18) += 1;
            count++;
        }
        i++;
        q += 0x10C;
        p += 0x10C;
    }
}

void func_80187434(void *a0)
{
    s32 buf[8]; /* sp+0x10 */
    s16 out[4]; /* sp+0x30 */
    Unkstruct_8011DB30 *s0;

    s0 = func_80132EF4((s32)a0, 0x7A);
    if (s0 != 0) {
        out[1] = -0xC5;
        out[0] = 0;
        out[2] = 0x40;
        func_8012EC04((s32)a0, 6, buf);
        guess_RotTransSVWithMatrix((s32)buf, (s32)out, (s32)out);
        s0->unk4.i.hi.s = out[0];
        s0->unk8.i.hi.s = out[1];
        s0->unkC.i.hi.s = out[2];
        ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk2C.u = 0xC020;
    }
}

void func_801874D0(void *a0)
{
    s32 buf[8];
    u16 out[4];
    s32 v1;

    func_8012EC04((s32)a0, 6, buf);
    guess_RotTransSVWithMatrix((s32)buf, (s32)&D_8018F140, (s32)out);

    v1 = CAST_SIGN(s32, (s32)a0, 0xCC);
    ((Unkstruct_80126B58 *)v1)->unk4.i.hi.s = out[0];
    ((Unkstruct_80126B58 *)v1)->unk8.i.hi.s = out[1] + 0x10;
    ((Unkstruct_80126B58 *)v1)->unkC.i.hi.s = out[2];
}

    s32 func_80187540(void *a0) {
        return *(s16 *)((char *)a0 + 0xfe) == 0x2;
    }


#include "common.h"

extern u8 D_8012694C;

void func_80187554(void)
{
    D_801BC9E0 = D_8018ED84;
    D_801BC9D8 = D_8018ED8C;

    do { guess_SetMainCameraHandler((s32)func_8018774C, 0); } while (0);

    D_8012694C = 0;

    D_80126954 = 0x708;
    D_80126950 = 0x708;
    guess_g_MainCameraRefPointX = D_801BC9E0.vx;
    guess_g_MainCameraRefPointY = D_801BC9E0.vy;
    guess_g_MainCameraRefPointZ = D_801BC9E0.vz;
    guess_g_MainCameraViewPointX = D_801BC9D8.vx;
    guess_g_MainCameraViewPointY = D_801BC9D8.vy;
    guess_g_MainCameraViewPointZ = D_801BC9D8.vz;

    guess_UpdateCamera();
}

void func_80187668(s32 param_1) {
    *(s32 *)(param_1 + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x48), (s32)D_801BC9E0.vx, 0xC);
    *(s32 *)(param_1 + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x4C), (s32)D_801BC9E2, 0xC);
    *(s32 *)(param_1 + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x50), (s32)D_801BC9E4, 0xC);
    *(s32 *)(param_1 + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x3C), (s32)D_801BC9D8.vx, 0xC);
    *(s32 *)(param_1 + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x40), (s32)D_801BC9DA, 0xC);
    *(s32 *)(param_1 + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x44), (s32)D_801BC9DC, 0xC);
}

#define SHARED_FN func_8018774C
#define SHARED_SLOT D_8018F148
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80187788
#define SHARED_SLOT D_8018F14C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801877C4(s32 a0) {
    s32 v0;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_801B44A0);
    func_8001D0E8(((Unkstruct_80126B58 *)a0)->unk20.val, 0x7FFF, 0x7FFF);
    guess_StartActorSequence(a0, &D_8018EA94);
    ((Unkstruct_80126B58 *)a0)->unk2.u += 1;
}


#define SHARED_FN func_80187844
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8018784C(void *a0) {
    D_8018F194[((Unkstruct_801202A0 *)a0)->unk2]();
    func_80187F7C();
}

void func_80187890(void *arg0) {
    s32 t;
    s32 v0;

    ((Unkstruct_80126B58 *)arg0)->unk20.val = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_80126B58 *)arg0)->unk20.val == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }
    guess_InitModelObject(((Unkstruct_80126B58 *)arg0)->unk20.val, 0);
    CAST_ALIAS(s16, (u8 *)arg0, 0x102) = -0x1AC;
    *(s16 *)((u8 *)arg0 + 0xFE) = -0x1AC;
    CAST_ALIAS(s16, (u8 *)arg0, 0x104) = -0x1AC;
    CAST_ALIAS(s16, (u8 *)arg0, 0x100) = -0x1AC;
    ((Unkstruct_80126B58 *)arg0)->unk1C = 0x1F;
    t = ((Unkstruct_80126B58 *)*(s32 *)((u8 *)arg0 + 0x64))->unk2.u;
    v0 = 0x775;
    if (t != 9) {
        v0 = 0x733;
    }
    guess_RequestSound(v0, 0);
    ((Unkstruct_80126B58 *)arg0)->unk2.u = ((Unkstruct_80126B58 *)arg0)->unk2.u + 1;
}


#include "common.h"

void func_80187928(void *a0) {
    func_80187A30(a0, ((Unkstruct_801202A0 *)a0)->unkFE.h, CAST_SIGN(s16, (s32)a0, 0x100));

    switch (CAST_WIDTH(u16, (s32)a0, 0x34)) {
    case 0:
        if (guess_TickWaitTimer((s32)a0) == 0) {
            ((Unkstruct_80126B58 *)a0)->unk102.u = ((Unkstruct_80126B58 *)a0)->unk102.u + 8;
            ((Unkstruct_80126B58 *)a0)->unk104.u = ((Unkstruct_80126B58 *)a0)->unk104.u + 8;
        }
        break;
    case 1: {
        ((Unkstruct_80126B58 *)a0)->unk1C = 0x40;
        CAST_WIDTH(u16, (s32)a0, 0x34) = (((Unkstruct_801202A0 *)a0)->unk34) + 1;
        break;
    }
    case 2:
        if (guess_TickWaitTimer((s32)a0) == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.h = CAST_SIGN(u16, (s32)a0, 0xFE) + 8;
            ((Unkstruct_80126B58 *)a0)->unk100.u = ((Unkstruct_80126B58 *)a0)->unk100.u + 8;
        } else {
            if (((Unkstruct_80126B58 *)((Unkstruct_801202A0 *)a0)->unk64)->unk2.u == 9) {
                guess_RequestSound(4, 0x775);
            }
            guess_FreeActor(a0);
        }
        break;
    }
}


/* func_80187A30 (ov_SC03_105, 339 ins) — match_one MATCH 339/339.
 *
 * INTEGRATION (S71b): the destination TU already declares this function at
 * ov_SC03_105_jr_80186DDC.c:3404 as
 *     extern void func_80187A30(void *a0, s32 a1, s32 a2);
 * (a banked caller at :3410 uses that prototype). The earlier MATCH body was
 * defined `(s32, s16, s16)` -> C89 prototype conflict -> the TU would not
 * compile. This body adopts the TU prototype VERBATIM and keeps the target's
 * `sll/sra 16` sign-extensions with explicit `(s16)` casts at the three compare
 * sites (the s16-param form got them from HI->SI promotion; the casts produce
 * the same RTL). Byte-identical to the s16-param body.
 *
 * THE CLOSER (the 8 REGALLOC-LOCAL rows Opus left: `*30` multiplier + product on
 * $v1 vs target $a3, AND mult operand order (q,r) vs target (r,q)):
 *  - `mul30` is a SINGLE-SET FUNCTION-SCOPE local assigned 30 ONCE at function
 *    entry, and the products are written `r = mul30 * q` (mul30 source-FIRST).
 *    LOAD-BEARING, do not "simplify" to a literal or an in-block `r = 30`:
 *    (1) the def is in another basic block, so cse.c fold_rtx never learns the
 *        operand == 30 and its commutative canonicalization never fires -> the
 *        source operand order survives into `mult $a3,$v0`;
 *    (2) mul30's live range crosses calls and every callee-saved reg is
 *        occupied, so global-alloc leaves it UNCOLORED; reload's
 *        reg_equiv_constant DELETES the init and REMATERIALIZES
 *        `addiu $a3,$zero,30` before each mult (reload's own reg order reaches
 *        $a3 while $v1 is free). $a3 register pins and split multiplier locals
 *        were measured WORSE (18/14).
 *
 * Idioms retained (all byte-measured, still load-bearing):
 *  - §46 L1  `for(;;){ if(..) goto out; }` keeps the top test + `j` back-edge
 *            (a `break` fires duplicate_loop_exit_test => rotated loop, +5).
 *  - §150    the two `func_80132EF4` result pointers are DIFFERENT variables
 *            (`p` strip / `w` tail) so they get $s0/$s1.
 *  - the matrix address is a NAMED POINTER LOCAL (`m = (MATRIX*)&guess_g_CameraWsMatrix`)
 *            assigned after the prim initialisers -- as a bare macro argument
 *            the `la` schedules ahead of the four `sh` and takes $a3 (19 rows).
 *  - the +-sign store is a TERNARY, not `u=t; if(..) u=-t;` (the if-form
 *            coalesces to `negu $s0,$s0`).
 *  - `>> 12` / `>> 8` / `>> 1`, never `/4096` `/256` `/2` (no sign-fix in .s).
 *
 * Frame 0xA8: prim@sp+0x10 (0x40), vt[4]@sp+0x50, flag@0x70, flag2@0x74, otz@0x78;
 * saves $s0-$s7/$fp/$ra @0x80..0xA7. The 8 uv/t fields at prim+0x20 are u16;
 * vt[].vy is u16 (`lhu 0x52($sp)`), vt[].vx / vt[].vz are s16.
 *
 * ON BANKING: the gte_* macro bodies are TOKEN-IDENTICAL to the ones this TU
 * already defines for func_80188114 (line ~3495) plus gte_ldv3/gte_rtpt/
 * gte_stsxy3/gte_avsz4/gte_stotz copied verbatim from src/800.c:3908-3947, so
 * the redefinitions are legal C and the banker may delete the duplicates.
 * Every extern below is spelled exactly as the TU already spells it.
 */

#include "common.h"

void func_80187A30(void *arg0, s32 yy, s32 zz)
{
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */      /* sp+0x10 */
    SV_80187A30 vt[4];       /* sp+0x50 */
    s32 flag;                /* sp+0x70 */
    s32 flag2;               /* sp+0x74 */
    s32 otz;                 /* sp+0x78 */
    s32 i, k, p, w, t;
    s32 q, r;
    s32 mul30;
    MATRIX_80187A30 *m;
    s32 c16 = 0x10;
    s32 c8 = 0x8;

    mul30 = 30;
    prim.unk30.v1.r = prim.unk30.v1.g = 0x80;
    prim.unk30.v1.b = 0x80;
    prim.attr = 0x40000000;
    prim.clut = 0x6B;
    prim.unk20.v0.uv[0].h[1] = prim.unk20.v0.uv[1].h[1] = 0x100;
    prim.unk20.v0.uv[2].h[1] = prim.unk20.v0.uv[3].h[1] = 0x100;

    m = (MATRIX_80187A30 *)&guess_g_CameraWsMatrix;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    for (;;) {
        if ((s16)yy >= CAST_SIGN(s16, (s32)arg0, 0x102)) {
            goto out;
        }
        if ((s16)zz >= CAST_SIGN(s16, (s32)arg0, 0x104)) {
            goto out;
        }
        vt[0].vy = yy;
        yy += 8;
        vt[1].vy = zz;
        zz += 8;
        prim.unk20.v0.uv[0].h[0] = prim.unk20.v0.uv[2].h[0] = 0xF54;
        prim.unk20.v0.uv[1].h[0] = prim.unk20.v0.uv[3].h[0] = 0xF54 + c16;
        vt[2].vy = yy;
        vt[3].vy = zz;
        prim.unk20.v0.uv[2].h[1] += c8;
        prim.unk20.v0.uv[3].h[1] += c8;
        i = 0;
        for (k = 0; k < 8; k++) {
            q = rcos(i);
            r = mul30 * q;
            vt[0].vx = vt[2].vx = (r >> 12) - 5;
            vt[0].vz = vt[2].vz = (rsin(i) >> 8) - 150;
            i += 0x100;
            q = rcos(i);
            r = mul30 * q;
            vt[1].vx = vt[3].vx = (r >> 12) - 5;
            vt[1].vz = vt[3].vz = (rsin(i) >> 8) - 150;
            gte_ldv3(&vt[0], &vt[1], &vt[2]);
            gte_rtpt();
            gte_stflg(&flag);
            gte_stsxy3(&prim.v[0], &prim.v[1], &prim.v[2]);
            gte_ldv0(&vt[3]);
            gte_rtps();
            gte_stflg(&flag2);
            flag |= flag2;
            gte_stsxy(&prim.v[3]);
            gte_avsz4();
            gte_stotz(&otz);
            if ((flag & ~0x1000) == 0) {
                prim.v[0].vz = otz - 0x20;
                func_80016ED4(&prim);
            }
            if ((s16)yy - 8 == -428) {
                if ((rand() & 0xF) == 0) {
                    p = (s32)func_80132EF4((s32)arg0, 0x4D);
                    if (p != 0) {
                        *(s16 *)(p + 0x6) = (vt[0].vx + vt[1].vx) >> 1;
                        *(u16 *)(p + 0xA) = vt[0].vy;
                        *(s16 *)(p + 0xE) = (vt[0].vz + vt[1].vz) >> 1;
                        *(s32 *)(p + 0x14) = 0x100000;
                        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0x20))->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0x20))->head.unk18.w.unk1A.u = ((rand() % 2) + 2) << 12;
                        ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0x20))->head.unk2C.u = 0xC010;
                        *(s32 *)(p + 0x1C) = rand() % 5;
                    }
                }
            }
            prim.unk20.v0.uv[0].h[0] += c16;
            prim.unk20.v0.uv[1].h[0] += c16;
            prim.unk20.v0.uv[2].h[0] += c16;
            prim.unk20.v0.uv[3].h[0] += c16;
        }
        prim.unk20.v0.uv[0].h[1] += c8;
        prim.unk20.v0.uv[1].h[1] += c8;
    }
out:
    if (CAST_SIGN(s16, (s32)arg0, 0x102) >= -188 && (guess_g_FrameCounter & 7) == 0) {
        for (k = 0; k < 4; k++) {
            w = (s32)func_80132EF4((s32)arg0, 0x4D);
            if (w != 0) {
                *(s32 *)(w + 0x14) = -0x80000 - ((rand() % 5) << 16);
                ((Unkstruct_800B5BD8 *)*(s32 *)(w + 0x20))->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)*(s32 *)(w + 0x20))->head.unk18.w.unk1A.u = ((rand() % 4) + 2) << 12;
                t = rand() % 30;
                *(s16 *)(w + 0x6) = ((rand() & 1) == 0) ? -t : t;
                *(s16 *)(w + 0xA) = -188;
                *(s16 *)(w + 0xE) = -150;
                *(s32 *)(w + 0x1C) = rand() % 3;
            }
        }
    }
}

void func_80187F7C(void) {
    u16 *src;
    s16 *dst;
    s32 i;
    s32 m;
    s32 w;
    s32 v;
    s32 pad[2];

    src = D_8018F154;
    i = 0;
    m = guess_g_FrameCounter & 0xF;
    dst = &D_801BC9E8[0xF - m];
    for (; i <= m; i++) {
        w = *src++;
        *dst++ = w | -0x8000;
    }
    dst = D_801BC9E8;
    if (15 - m > 0) {
        i = 0;
        do {
            v = *src++;
            *dst++ = v | -0x8000;
            i++;
        } while (i < 15 - m);
    }
    guess_AllocRenderWorkRecord(&D_8018F174);
}

#define SHARED_FN func_80188040
#define SHARED_SLOT D_8018F19C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018807C(s32 a0) {
    s32 obj;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)a0)->unk20.val = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(obj, 0);
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk14.u = CAST_SIGN(u16, a0, 0xFC);
    guess_UpdateActorModelMatrix(a0);

    *(u16 *)(a0 + 0xFE) = rand() % 32 + 0x20;
    ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
}


#include "common.h"

/* func_80188114 (ov_SC03_105, 198 ins) — MATCH, match_one relocation-masked.
 *
 * BANKING NOTES (STEP 6 pre-flight against src/ov_SC03_105/ov_SC03_105_jr_8017C8D0.c):
 *  - guess_RotTransSVWithMatrix / RotTransSV / func_800176F0 are declared EXACTLY as the TU already
 *    declares them (lines 329/3470, 2657, 4325) — copied verbatim, no change needed.
 *  - RotMatrixZ is absent from the TU; the fleet-modal ('void',('s32','void*')) is used.
 *  - guess_g_CameraWsMatrix uses the fleet spelling `extern u8` (only its address is taken).
 *  - gte_ldv0 / gte_rtps / gte_stsxy / gte_stszotz / gte_stflg below are TOKEN-IDENTICAL
 *    to the TU's existing definitions (verified) so the redefinition is legal C; the
 *    banker may simply delete them. gte_SetRotMatrix / gte_SetTransMatrix are NEW to
 *    this TU (bodies verbatim from ov_SC03_099_jr_8012ACE0.c:833/847).
 *  - MATRIX_80188114 / SVECTOR_80188114 are layout-identical to the TU's shared MATRIX /
 *    SVECTOR (src/shared/engine_types.h:1168 / :997). They are spelled under local names
 *    ONLY because match_one compiles with -Iinclude alone and cannot reach
 *    ../shared/engine_core.h. ON BANKING: delete both typedefs and drop the "_80188114"
 *    suffix — same body, so the rename is byte-neutral (law 8 satisfied).
 *
 * Frame (0x98): prim@sp+0x10 (0x34 -> 0x38 stride, §193-I), m@sp+0x48, otz@sp+0x68,
 * flag@sp+0x78; saves $s0-$s3/$ra @0x80..0x93.  sp+0x78 is ONE variable: RotTransSV's
 * scratch out-arg and the GTE flag word (the target reads 0x78($sp) after cfc2).
 */

/* ---- PsyQ inline_c.h GTE macro bodies, verbatim (same spelling as the TU's
 *      func_8017BEBC block / ov_SC03_099_jr_8012ACE0.c). ------------------ */








/* Layout-identical to the TU's shared MATRIX / SVECTOR (src/shared/engine_types.h:
 *   typedef struct { short m[3][3]; long t[3]; } MATRIX;      -- 0x20
 *   typedef struct { short vx, vy, vz, pad; } SVECTOR;        -- 0x08
 * Spelled under local names here only because match_one compiles the draft with
 * -Iinclude alone and cannot reach ../shared/engine_core.h.  On banking, delete
 * these two typedefs and use the TU's MATRIX / SVECTOR verbatim (law 2/8: same
 * body, so the rename is byte-neutral). */


/* sp+0x10 aggregate handed to func_800176F0: 4 SVECTORs + 5 words. */

extern void RotTransSV(void *a0, void *a1, void *a2);

void func_80188114(s32 param_1)
{
    Prim_80188114 prim;   /* sp+0x10 */
    MATRIX_80188114 m;             /* sp+0x48 */
    s32 otz[4];           /* sp+0x68 */
    s32 flag;             /* sp+0x78 */
    SVECTOR_80188114 *p;
    s32 i;
    s32 a, b, t;
    s16 h;

    t = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_105_80188040.unkE0 - 0x40;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_105_80188040.unkE0 = t;
    if (t < -0x300) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_105_80188040.unkE0 = -0x300;
    }

    prim.unk0.v0.v[0].vx = -0x10;
    prim.unk0.v0.v[1].vx = 0x10;
    h = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_105_80188040.unkE0;
    prim.unk0.v0.v[3].vz = 0;
    prim.unk0.v0.v[2].vz = 0;
    prim.unk0.v0.v[1].vz = 0;
    prim.unk0.v0.v[0].vz = 0;
    prim.unk0.v0.v[3].vx = 0;
    prim.unk0.v0.v[2].vx = 0;
    prim.unk0.v0.v[1].vy = 0;
    prim.unk0.v0.v[0].vy = 0;
    prim.unk0.v0.v[3].vy = h;
    prim.unk0.v0.v[2].vy = h;

    m = D_800AE620;
    RotMatrixZ(-((Unkstruct_801202A0 *)param_1)->unkFE.h, &m);
    guess_RotTransSVWithMatrix((s32)&m, (s32)&prim.unk0.v0.v[2], (s32)&prim.unk0.v0.v[2]);

    m = D_800AE620;
    RotMatrixZ(((Unkstruct_801202A0 *)param_1)->unkFE.h, &m);
    guess_RotTransSVWithMatrix((s32)&m, (s32)&prim.unk0.v0.v[3], (s32)&prim.unk0.v0.v[3]);

    gte_SetRotMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));
    gte_SetTransMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));

    RotTransSV(&prim.unk0.v0.v[0], &prim.unk0.v0.v[0], &flag);
    RotTransSV(&prim.unk0.v0.v[1], &prim.unk0.v0.v[1], &flag);
    RotTransSV(&prim.unk0.v0.v[2], &prim.unk0.v0.v[2], &flag);
    RotTransSV(&prim.unk0.v0.v[3], &prim.unk0.v0.v[3], &flag);

    gte_SetRotMatrix(&guess_g_CameraWsMatrix);
    gte_SetTransMatrix(&guess_g_CameraWsMatrix);

    for (i = 0, p = &prim.unk0.v0.v[0]; i < 4; i++, p++) {
        gte_ldv0(p);
        gte_rtps();
        gte_stsxy(p);
        gte_stflg(&flag);
        gte_stszotz(&otz[i]);
        if (flag & ~0x1000) {
            return;
        }
    }

    a = otz[2];
    if (otz[3] < a) {
        a = otz[3];
    }
    b = otz[0];
    if (otz[1] < b) {
        b = otz[1];
    }
    if (a < b) {
        b = a;
    }
    prim.unk20.v0.unk20.v0.rgb0.s = 0xC0C0C0;
    prim.unk20.v0.unk24.v0.rgb1.s = 0xC0C0C0;
    prim.unk0.v0.v[0].vz = b;
    prim.unk20.v0.unk28.v0.rgb2.s = 0;
    prim.unk20.v0.unk2C.v0.rgb3.s = 0;
    prim.flags.s = 0x50000000;
    func_800176F0(&prim);
}



// @unstuck(P36): none — MATCH (42 ins), iteration 1, rtu_match clean.
// Saturating add of a 3-byte RGB triple by a signed delta.
// Idioms: (1) `s8` by-value param => entry `sll/sra 24` for the sign test only;
//   combine folds the extension back out of `~a1`/`-a1`/`a0[i]+a1` because every
//   consumer is 8-bit (andi 0xFF / sb), so $a1 is used RAW after the test.
// (2) branch sense read off the target `sltu` operand ORDER (§3-T4): positive arm
//   `sltu lim,p[i]` => store when `p[i] <= lim`; negative arm `sltu p[i],lim`
//   => store when `p[i] >= lim`.
// (3) the third `if` written out in BOTH arms; jump.c cross-jumps the identical
//   tails into the shared `j .L8018C344` (§5a) — do not hoist it after the if/else.
void func_8018842C(u8 *a0, s8 a1) {
    u8 lim;

    if (a1 == 0) {
        return;
    }
    if (a1 > 0) {
        lim = ~a1;
        if (a0[0] <= lim) {
            a0[0] = a0[0] + a1;
        }
        if (a0[1] <= lim) {
            a0[1] = a0[1] + a1;
        }
        if (a0[2] <= lim) {
            a0[2] = a0[2] + a1;
        }
    } else {
        lim = -a1;
        if (a0[0] >= lim) {
            a0[0] = a0[0] + a1;
        }
        if (a0[1] >= lim) {
            a0[1] = a0[1] + a1;
        }
        if (a0[2] >= lim) {
            a0[2] = a0[2] + a1;
        }
    }
}

#define SHARED_FN func_801884D4
#define SHARED_SLOT D_8018F1A4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_80188510(s32 a0)
{
    s32 *v0;

    v0 = CAST_SIGN(s32 *, ((u8 *)a0), 0x20);
    CAST_WIDTH(s16, ((u8 *)v0), 0x1C) = 0;
    ((Unkstruct_8001C9D0 *)v0)->head.unk18.w.unk1A.u = 0;
    ((Unkstruct_8001C9D0 *)v0)->head.unk18.w.unk18.u = 0;
    func_8012AD44((s32 *)a0, 1);
    guess_RequestSound(0x72E, 0);
}

#define SHARED_FN func_8018854C
#include "../shared/multi/cls_006c69029647.h"
#undef SHARED_FN

void func_80188574(void *a0) {
    s32 p1;
    s32 p2;
    s32 i;
    s32 s2;
    s32 temp;

    s2 = (s32)a0;
    func_8012AD44((s32 *)a0, 3);
    guess_StartActorSequence(CAST_WIDTH(s32, s2, 0x64), &D_8018EAB4);
    i = 3;
    guess_FreeActor((void *)CAST_WIDTH(s32, *(s32 *)(s2 + 0x64), 0x6C));
    temp = CAST_WIDTH(s32, s2, 0x64);
    p1 = (s32)&D_8018F758;
    func_80188BA8(temp);
    do {
        func_8012C51C((void *)p1, CAST_WIDTH(s32, s2, 0x64));
        p1 += 0x14;
        i++;
    } while (i < 5);
    i = 0;
    p2 = (s32)guess_g_ObjectTable;
    s2 = 0x21F;
    do {
        if (((Unkstruct_80126B58 *)p2)->unk0 == s2) {
            guess_FreeActor((void *)p2);
        }
        i++;
        p2 += 0x10C;
    } while (i < 0x60);
    guess_RequestSound(0x732, 0);
}

#define SHARED_FN func_80188650
#define SHARED_SLOT D_8018F1AC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8018868C
#define SHARED_SLOT D_8018F248
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

void func_801886C8(s32 a0) {

    s32 v0;

    if (func_8012C438(a0, (s32)&D_8018F1CC)) {
        u16 *pFlag = &D_8018F200;

        *pFlag = 0x80;
        D_8018F202 = 0x80;
        D_8018F204 = 0x80;
        *(void **)(CAST_ALIAS(s32, a0, 0x20) + 0x80) = pFlag;
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk2C.u |= 0x80;
        ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk4.s |= 0x8000;

        v0 = (s32)guess_AllocSpriteObjectHigh();
        D_801BCA48 = v0;
        if (v0 != 0) {
            u8 *ptr = (u8 *)&D_8018F208;

            guess_InitObjectKind6((int)v0, (void *)ptr);
            *(u16 *)(D_801BCA48 + 0x2C) = 0xC010;
            *(u16 *)(D_801BCA48 + 0x1A) = 0x800;
            *(u16 *)(D_801BCA48 + 0x18) = 0x800;
            *(s32 *)(D_801BCA48 + 0x4) |= 0x50000000;
            *ptr = 0;
            D_8018F209 = 0;
            D_8018F20A = 0;
        }

        if ((((Unkstruct_80126B58 *)a0)->unk70 & 0x8000) == 0) {
            ((Unkstruct_80126B58 *)a0)->unk18.val = 0xFFFE0000;
            *(s32 *)(a0 + 0x48) = 0x4000;
            ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s = -0x3D;
            ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = -0x166;
            ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = -0xB0;
            func_8012B260((u8 *)a0);
            ((Unkstruct_80126B58 *)a0)->unk2.u = ((Unkstruct_80126B58 *)a0)->unk2.u + 1;
        } else {
            ((Unkstruct_80126B58 *)a0)->unk2.u = 2;
            CAST_ALIAS(s16, a0, 0xAE) = -3;
        }
    }
}

void func_80188828(s32 arg0)
{
    u16 v1;
    s32 v0;
    s32 cnt;

    guess_ApplyAccelAndVelocity(arg0);
    v1 = CAST_WIDTH(u16, arg0, 0x34);
    switch (v1) {
    case 0:
        if (0xFEEEFFFFU < CAST_WIDTH(u32, arg0, 8)) {
            CAST_WIDTH(u32, arg0, 8) = 0xFEEF0000;
            ((Unkstruct_80126B58 *)arg0)->unk14 = -(((Unkstruct_80126B58 *)arg0)->unk14 * 3 >> 2);
            cnt = ((Unkstruct_80126B58 *)arg0)->unk1C + 1;
            ((Unkstruct_80126B58 *)arg0)->unk1C = cnt;
            if (6 < cnt) {
                ((Unkstruct_80126B58 *)arg0)->unk14 = 0;
                *(s32 *)(arg0 + 0x48) = 0;
                CAST_WIDTH(u16, arg0, 0x34) += 1;
            }
            if (((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s < -0x1E9) {
                ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = -0x1EA;
            }
            guess_RequestSound(0x773, 0);
        }
        break;
    case 1:
        ((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk10.w.unk10.s += 0x20;
        if (((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s < -0x1E9) {
            ((Unkstruct_80126B58 *)arg0)->unk18.val = 0;
            ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = -0x1EA;
            CAST_WIDTH(u16, arg0, 0x34) += 1;
        }
        break;
    case 2:
        if (((s32 (*)(void))func_80174774)() != 0) {
            func_80188B64(arg0);
            return;
        }
        break;
    }

    if (*(s16 *)(arg0 + 0xFE) == 0 && (v0 = func_8012BE54(arg0), v0 < 0x7901) &&
        *(s16 *)(CAST_WIDTH(s32, arg0, 0x64) + 0xFE) == 2) {
        guess_RequestSound(0x14C, 0);
        *(u16 *)(arg0 + 0xFE) += 1;
    }
    func_80188A94(arg0);
}

void func_801889D4(s32 arg0)
{
    s32 buf[8];
    u16 out[4];
    s16 *ptr;

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC03_105_8018868C.unk100 != 0) {
        func_80188B64(arg0);
        return;
    }
    func_8012EC04(((Unkstruct_801202A0 *)arg0)->unk64, 6, buf);
    guess_RotTransSVWithMatrix((s32)buf, (s32)&D_8018F254, (s32)out);
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = out[0];
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = out[1];
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = out[2];
    func_80188A94(arg0);
    if ((((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C & 1) == 0) {
        return;
    }
    guess_RequestSound(0xBC1, 0);
    func_8016B3F4(arg0);
    ptr = &D_8018EE00;
    *ptr = *ptr - 0x50;
    func_80188B64(arg0);
}


#include "common.h"

/* Per-frame pulse on the marker prim: sin(frame) drives the RGB triple at
 * *(*(a0+0x20)+0x80), the 0x18/0x1A scale pair of D_801BCA48 and the
 * D_8018F208..20A byte triple.
 * §205 addendum: chained assignment is INNERMOST-FIRST, so the textual order
 * is the mirror of the emission order (sh 4,2,0 / sh 1A,18 / sb 20A,209,208).
 * The D_801BCA48 fetch must be a named local hoisted ABOVE the RGB stores —
 * that is what puts its lui/lw ahead of the `addiu 0x80` (§208). */
/* $v0 at exit: addiu $v0, $v0, 0x80 at ov_SC03_105:0x80188AD8 or addiu $v0, $v0, 0x60 at ov_SC03_105:0x80188B2C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xB8, ov_SC03_105 objdump */
s32 func_80188A94(s32 a0) {
    s16 *p;
    s32 t;
    s32 q;

    p = *(s16 **)(*(s32 *)(a0 + 0x20) + 0x80);
    t = rsin((guess_g_FrameCounter << 6) & 0x7C0);
    q = D_801BCA48;
    p[0] = p[1] = p[2] = ((t * 128) >> 12) + 0x80;
    if (q != 0) {
        ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.u = ((t * 1024) >> 12) + 0x800;
        ((Unkstruct_800B5BD8 *)q)->head.unk8.w.unk8.u = *(u16 *)(a0 + 0x6);
        ((Unkstruct_800B5BD8 *)q)->head.unk8.w.unkA.u = *(u16 *)(a0 + 0xA);
        CAST_ALIAS(u16, q, 0xC) = *(u16 *)(a0 + 0xE);
        D_8018F208 = D_8018F209 = D_8018F20A = ((t * 96) >> 12) + 0x60;
    }
}


#include "common.h"

void func_80188B64(void *arg0) {
    if (D_801BCA48 != 0) {
        guess_ZeroMemory((void *)D_801BCA48, 0x38);
    }
    guess_FreeActor(arg0);
}

void func_80188BA8(s32 a0) {
    s32 i = 0;

    if (D_8018F25C[0] != -1) {
        do {
            s32 t = D_8018F25C[i] | 0x4000;
            guess_SpawnActor(0x1F3, (i << 4) | t, a0);
            i++;
        } while (D_8018F25C[i] != -1);
    }
}



/* ---- externs ------------------------------------------------------------ */

/* align-1 4-byte block: lowers via emit_block_move (unaligned lwl/lwr + swl/swr)
 * with ZERO memcpy-symbol reference, so the TU's `extern memcpy` cannot turn
 * this into a CALL.  (house idiom, cf. func_8017B238 / func_8017B614) */

void func_80188C34(s32 param_1)
{

    func_8001CD50(((Unkstruct_80188C34 *)param_1)->unk20.val, (s32)&D_801BCA08);

    ((Unkstruct_80188C34 *)param_1)->unk8.i.hi.u -= 0x100;
    ((Unkstruct_80188C34_2 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;
    ((Unkstruct_80188C34_2 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_80188C34 *)param_1)->unk2C.i.lo.s = 0x10;

    guess_BuildCircle12Points(&D_801BCA08, 0x10);

    *(CVECTOR *)&D_801BCA08 = *(CVECTOR *)&D_801B82E0;
    *(CVECTOR *)&D_801BCA0C = *(CVECTOR *)&D_801B82E4;

    ((Unkstruct_80188C34_2 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1E.s = 0xC00;
    ((Unkstruct_80188C34 *)param_1)->unk2.u += 1;
}

void func_80188D10(void *param_1)
{
    s16 sp18;
    u8 *s0;

    sp18 = ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.s;
    if (sp18 < 0x700) {
        s0 = &D_801BCA0C;
        ((Unkstruct_8011DB30 *)param_1)->unk2C.i.lo.s = sp18 + 0x30;
        func_8018842C(s0, -4);
        guess_BuildCircle12Points(s0 - 4, CAST_SIGN(u16, (s32)param_1, 0x2C));
    } else {
        ((void (*)(u8 *))func_801292C8)(param_1);
    }
}


#include "common.h"

void func_80188D88(s32 param_1)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }

    ((void (*)(s32, s32))func_8001C810)(v0, (s32)&D_801B59D8);

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_80126B58 *)param_1)->unkCC.u = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        v0 = ((Unkstruct_80126B58 *)param_1)->unk20.val;
        ((Unkstruct_80126B58 *)v0)->unk0 = 0;
        return;
    }

    ((void (*)(s32, s32))func_8001C810)(v0, (s32)&D_801B6188);

    CAST_SIGN(u16, param_1, 0xA) -= 0x100;
    CAST_WIDTH(u8, param_1, 0xC0) = 0;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk4.u |= 0x50000000;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk2C.u |= 0x90;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->unk80.sv = param_1 + 0xFC;

    CAST_WIDTH(u32, *(s32 *)(param_1 + 0xCC), 4) |= 0x50000000;
    CAST_WIDTH(u16, *(s32 *)(param_1 + 0xCC), 0x2C) |= 0x90;
    *(s32 *)(CAST_SIGN(s32, param_1, 0xCC) + 0x80) = param_1 + 0xFC;

    ((Unkstruct_80126B58 *)param_1)->unkFC = 0x100;
    *(s16 *)(param_1 + 0xFE) = 0x100;
    ((Unkstruct_80126B58 *)param_1)->unk100.u = 0x100;
    CAST_ALIAS(s16, param_1, 0x102) = -2;

    func_80188510(param_1);
}


#include "common.h"

void func_80188EAC(s32 param_1)
{
    s32 a1;
    u16 v0;
    u16 v1;

    a1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    v1 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
    if (v1 < 0x5000) {
        s32 p20;

        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = v1 + 0x100;

        p20 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
        v1 = ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk1C.u = v1;
        ((Unkstruct_8001C9D0 *)p20)->head.unk18.w.unk1A.u = v1;

        v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = v0 + 0x100;

        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u - 0x100;

        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk50;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk52;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk54;

        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1C.u;
    } else {
        func_8018854C((u8 *)param_1);
    }
}


void func_80188FA4(s32 param_1)
{
    switch (CAST_WIDTH(u16, param_1, 0x34)) {
    case 0:
    {
        u8 v0 = CAST_WIDTH(u8, param_1, 0xFC) + 0x10;
        CAST_WIDTH(u8, param_1, 0xFC) = v0;
        if (v0 >= 0xF1) {
            ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk4.u |= 0x80000000;
            CAST_WIDTH(u32, *(s32 *)(param_1 + 0xCC), 4) |= 0x80000000;
            ((Unkstruct_80126B58 *)param_1)->unk1C = 8;
            CAST_WIDTH(u16, param_1, 0x34) += 1;
        }
        break;
    }
    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            func_80188574(param_1);
        }
        break;
    }

    func_80016450(CAST_WIDTH(u8, param_1, 0xFC), 0);
}


void func_80189074(u8 *arg0)
{
    s32 temp_a0;
    u8 var_v1;

    temp_a0 = arg0[0xFC] - 3;
    var_v1 = temp_a0;
    arg0[0xFC] = temp_a0;
    if (var_v1 >= 9) {
        func_80016450(var_v1, 0);
    } else {
        guess_FreeActor(arg0);
    }
}

void func_801890C8(s32 param_1)
{
    func_8013B7F4(D_8018F2F0[param_1], 0);
}

void func_801890F8(void) {
    func_80189118();
}


#include "common.h"

void func_80189118(void) {
    switch (engData_801A585C) {
    case 0:
        D_801BCA50 = 1;
        D_801BCA54 = 0;
        D_801BCA58 = 1;
        D_801BCA5C = 1;
        engData_801A585C = 1;
        break;
    case 1:
        if (--D_801BCA50 == 0) {
            D_801BCA50 = 2;
            func_80189254(D_801B6190, D_801BCA54 * 6);
            D_801BCA54 = (D_801BCA54 + 1) & 7;
        }
        if (--D_801BCA58 == 0) {
            D_801BCA58 = 8;
            guess_AllocRenderWorkRecord(D_8018F2B0[D_801BCA5C]);
            D_801BCA5C = (D_801BCA5C + 1) & 0xF;
        }
        break;
    }
}



#define SHARED_FN func_80189254
#include "../shared/ov/cls_a769aaf7bf9b.h"
#undef SHARED_FN




















s32 func_801892B4(s32 arg0)
{
  s32 ret;
 ret = 0x4B; if (0x258 > arg0) { ret = 0x2E;
  }
  else
  {
  }
  return ret;
}

#define SHARED_FN func_801892CC
#define SHARED_SLOT D_8018F314
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




s32 func_80189308(void *a0, s32 *p) {
    s32 cur = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;

    if (p[0] != cur) {
        p += 2;
        for (;;) {
            s32 t = p[0];
            if (t == 0) {
                return cur;
            }
            p += 2;
            if (t == cur) {
                break;
            }
        }
        p -= 2;
    }
    return p[1];
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

void func_80189350(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)param_1)->unk58 = (int)&D_8018F304;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}

extern s32 guess_TestGameFlag(s32 arg);

void func_801893BC(void *a0) {
    if (guess_GetStoryProgress() == 0x258) {
        if ((guess_TestGameFlag(0x132) & 0xFF) == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_80189308(a0, &D_8018F2F4);
        }
    }
}

#define SHARED_FN func_80189418
#define SHARED_SLOT D_8018F490
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80189454(void *a0) {

    void *s0;
    void *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        *(s32 *)((s32)a0 + 0x20) = (s32)s1;
        idx = *(s32 *)((s32)a0 + 0x2C);
        func_8001CBDC((s32)s1, (s32)D_8018F380, D_8018F31C[idx][0], D_8018F31C[idx][1]);
        uVar1 = D_8018F348[*(s32 *)((s32)a0 + 0x2C)];
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 3;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = uVar1;
        *(s16 *)((s32)a0 + 0x6) = 0;
        *(s16 *)((s32)a0 + 0xA) = 0x50;

        /* The shift chain below needs a BASIC-BLOCK BOUNDARY before every copy
           except the first: gcc-2.7.2 CSE is per-extended-BB, and inside one BB
           it reuses the previous copy's DESTINATION address register as the next
           copy's SOURCE address (costing the lui/addiu pair the target emits).
           `if (c) X else X` supplies the boundary and is cross-jumped away by
           jump2 AFTER regalloc, so it costs 0 instructions (128/128).

           The FIRST copy must stay in block 1 with the `lw 0x2C` / `li 0x50`
           pair, or the index pseudo crosses a block and becomes a GLOBAL allocno
           (regalloc map K8) -- local-alloc then hands $v0 to the 0x50 constant
           and global-alloc is left with $v1 (the REGALLOC-PERM $v0<->$v1 swap).
           Both must be LOCAL qtys in the same block for the target's assignment.
           Its destination is therefore spelled as an INTERIOR ADDRESS of the
           neighbouring symbol (idiom 7): `&D_8018F47C + 4 == &D_8018F480`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (*(s32 *)((s32)a0 + 0x2C) > 0)
        *(CVECTOR *)((s32)&D_8018F47C + 4) = D_8018F354[*(s32 *)((s32)a0 + 0x2C)];
        if (COND) { D_8018F47C = D_8018F480; } else { D_8018F47C = D_8018F480; }
        if (COND) { D_8018F44C = D_8018F47C; } else { D_8018F44C = D_8018F47C; }
        if (COND) { D_8018F448 = D_8018F44C; } else { D_8018F448 = D_8018F44C; }
        if (COND) { D_8018F418 = D_8018F448; } else { D_8018F418 = D_8018F448; }
        if (COND) { D_8018F414 = D_8018F418; } else { D_8018F414 = D_8018F418; }
        if (COND) { D_8018F3E4 = D_8018F414; } else { D_8018F3E4 = D_8018F414; }
#undef COND
        D_8018F3E0 = D_8018F3E4;
        D_8018F3B8 = D_8018F3E0;

        *(s16 *)((s32)a0 + 0x2) = *(s16 *)((s32)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}

    void func_80189654(void) {
        func_80189694();
    }

#define SHARED_FN func_80189674
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

void func_80189694(void)
{

    u8 *p;
    s32 i;

    func_80017254(D_8018F398);
    i = 0;
    p = D_8018F3C0;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}


#define SHARED_FN func_801896EC
#include "../shared/ov/cls_f9e9ba7876c4.h"
#undef SHARED_FN

#define SHARED_FN func_80189718
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN

#define SHARED_FN func_8018975C
#define SHARED_SLOT D_801B68D0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

