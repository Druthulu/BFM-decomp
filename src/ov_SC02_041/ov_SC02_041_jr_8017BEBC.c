#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_041.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80147364(u16, s32);
extern void func_80013F3C(s32 a0);
extern void func_80147364(u16 a0, s32 a1);
extern u8 D_80126B5C;
extern s32 guess_TestGameFlag(s32 a0);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32);
extern void func_800D0C48(s32 a0);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"


#include "common.h"

void func_8017CD9C(void *a0) {
    guess_StartPadVibration(&D_801887F8);
    D_80188850[*(u16 *)((s32)a0 + 0x2)](a0);
}

#include "../shared/ov/func_8017CDF4__5508e978.h"

void func_8017CE3C(s32 a0) {
    s32 s0 = a0;
    s32 v0;
    s32 v1;
    s32 a3;

    v1 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    v0 = (CAST_SIGN(u16, s0, 0xF4) + 0x800) & 0xFFF;
    *(s16 *)(v1 + 0x12) = v0;
    ((Unkstruct_80126B58 *)s0)->unk244.u = v0;
    guess_SetAnimScript((s32 *)s0, (s32)&D_80188800);
    ((Unkstruct_80126B58 *)s0)->unk234.val = 0;
    guess_SetTexAnim(s0, 0x1C);

    v0 = ((Unkstruct_80126B58 *)s0)->unkF2.s << 4;
    a3 = *(s32 *)((s32)&D_801887B8 + v0);
    func_80146DE8((s32 *)s0, 0, 0, a3);

    v0 = ((Unkstruct_80126B58 *)s0)->unkF2.s << 4;
    guess_SetVertSpeed((s32 *)s0, (s32)*(void **)((s32)&D_801887BC + v0));

    func_80149020((s32 *)s0);
    guess_SetWaitTimer_2((s32 *)s0, 0x96);
    guess_NextStep((void *)s0);
}


   /* == the TU's own `SV3` (engine_types.h:612); renamed only because
typedef struct { s16 vx, vy, vz, pad; } SV_8017D7C0_8017F19C_8017CEF4;   /*  8 bytes, align 2 */

/* Callee externs — spellings copied from src/ov_SC04_002/ov_SC04_002_jr_8017BEBC.c
 * (law 2). func_8017D098 is DEFINED later in that same TU as `void func_8017D098(void)`
 * (a trivial wrapper around func_80151664()); our call site sets $a0 before the jal but
 * the real body ignores it, so we declare it unprototyped (K&R style) to accept the
 * dead argument without a conflicting-prototype error against the later definition. */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/* 16-byte-stride table at D_801887C0, indexed by the actor's 0xF2 animation/state id
 * (signed s16); only the table row's first word (offset 0) is read. */

void func_8017CEF4(s32 a0) {

    s32 s0;
    s16 s1;
    s32 ret;

    s0 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    func_80149020((s32 *)a0);

    s1 = *(s16 *)(s0 + 0x12);
    *(s16 *)(s0 + 0x12) = ((Unkstruct_80126B58 *)a0)->unk244.u;
    guess_SetVelocityFromMoveVector(a0);

    guess_ApplyVelocity((s32 *)a0);
    guess_AddVertSpeed(a0, D_801887C0[((Unkstruct_80126B58 *)a0)->unkF2.s].next);
    guess_ApplyVertSpeed(a0);

    *(s16 *)(s0 + 0x12) = s1;

    if (((Unkstruct_80126B58 *)a0)->unk234.val == 0) {
        if (((Unkstruct_80126B58 *)a0)->unk34 >= 0) {
            if ((((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) != 0) {
                ((Unkstruct_80126B58 *)a0)->unkB8.u = ((Unkstruct_80126B58 *)a0)->unkBA;
                ((Unkstruct_80126B58 *)a0)->unk234.val = ((Unkstruct_80126B58 *)a0)->unk234.val + 1;
            }
        }
    }

    ret = func_801535F4((void *)a0);

    if (ret == 1) {
        goto L_case1;
    }
    if (ret < 2) {
        goto L_default;
    }
    if (ret == 2) {
        goto L_case2;
    }
    goto L_default;

L_case1:
    func_8017D098(a0);
    func_80159B3C((void *)a0);
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 1, 0);
    func_80165718(a0);
    return;

L_case2:
    func_8017D098(a0);
    func_8015BF48((s32 *)a0);
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 1, 0);
    func_80165718(a0);
    return;

L_default:
    if (guess_TickWaitTimer_2(a0) == 0) {
        return;
    }
    func_8017D098(a0);
    func_80159B3C((void *)a0);
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 1, 0);
    func_80165718(a0);
}

#include "../shared/ov/func_8017D098__d560c2de.h"

void func_8017D0B8(void *a0) {

    guess_StartPadVibration(&D_8018885C);
    D_80188880[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

void func_8017D110(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_8017D158(a0);
    guess_NextStep((void *)a0);
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017D158(s32 a0)
{
    s32 s0 = a0;
    s32 a2, a3;

    func_80149020((s32 *)s0);
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(s0);
    guess_SetAnimScript((s32 *)s0, (s32)&D_80188864);
    ((Unkstruct_80126B58 *)s0)->unkDE.s = 0x5A;
    guess_PlaySoundUnlessSkipped(0x7EB);

    a2 = 0;
    a3 = 0;
    ((void (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x3F, (void *)s0, a2, a3, 0, 0, 0);
    func_80172630((u8 *)s0);
    guess_NextStep((void *)s0);
}

void func_8017D1E0(s32 param_1)
{
    u8 cnt;

    func_80149020((s32 *)param_1);
    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_8017D244(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}

#define SHARED_FN func_8017D244
#include "../shared/ov/cls_1bdf698eb0a9.h"
#undef SHARED_FN

#define SHARED_FN func_8017D294
#include "../shared/ov/cls_63fae763a6b9.h"
#undef SHARED_FN


   /*  8 bytes, align 2 */


extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);

void func_8017D2D0(s32 a0) {
    s32 a1;
    s32 pad[12];

    a1 = func_800D21C4(a0, (s32)&D_8018888C, 0x2B);
    ((Unkstruct_80126B58 *)a0)->unk20.val = a1;

    if (a1 != 0) {
        *(s16 *)(a1 + 0x28) = 0x224;
        *(s16 *)(a1 + 0x2A) = 0x1A8;
        *(s16 *)(a1 + 0x1A) = 0x3000;
        *(s16 *)(a1 + 0x18) = 0x3000;
        *(s16 *)(a1 + 0x14) = -0x400;

        *(s32 *)(a1 + 0x04) |= 0x48000000;
        *(u16 *)(a1 + 0x2C) = 0xC080;

        func_8017D728((s32 *)a0);
        func_8017D744((s32 *)a0);

        ((Unkstruct_80126B58 *)a0)->unk2C.val = 0;
        ((Unkstruct_80126B58 *)a0)->unk30 = 0;

        guess_SetWaitTimer_2((s32 *)a0, 0x5A);

        ((Unkstruct_80126B58 *)a0)->unk2.u += 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}


#include "common.h"

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017D38C(s32 param_1) {
    s32 iVar1;
    s32 iVar3;
    void *puVar2;

    iVar3 = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    func_8017D744((s32 *)param_1);
    if (((Unkstruct_80126B58 *)param_1)->unk30 == 0) {
        puVar2 = D_801888C8[((Unkstruct_80126B58 *)param_1)->unk2C.val];
        if (D_801888C8[((Unkstruct_80126B58 *)param_1)->unk2C.val] == 0) {
            ((Unkstruct_80126B58 *)param_1)->unk30 = 0x20;
            ((Unkstruct_80126B58 *)param_1)->unk2C.val = 0;
            puVar2 = D_801888C8[0];
        }
        guess_AllocRenderWorkRecord((s32)puVar2);
        ((Unkstruct_80126B58 *)param_1)->unk2C.val = ((Unkstruct_80126B58 *)param_1)->unk2C.val + 1;
    } else {
        s32 iVar0 = ((Unkstruct_80126B58 *)param_1)->unk30 - 1;
        ((Unkstruct_80126B58 *)param_1)->unk30 = iVar0;
        if ((iVar0 == 0) && (((Unkstruct_80126B58 *)param_1)->unk1C != 0)) {
            guess_PlaySoundUnlessSkipped(0x7EC);
        }
    }
    if (((Unkstruct_80126B58 *)param_1)->unk1C == 1) {
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 0, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 1, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 2, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 3, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 4, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 5, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 0, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 1, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 2, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 3, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 4, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 5, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 0, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 1, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 2, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 3, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 4, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 5, 1);
        func_8017DD50(D_801888B0);
        guess_PlaySoundUnlessSkipped(0x7F4);
        CAST_WIDTH(u32, iVar3, 4) = CAST_WIDTH(u32, iVar3, 4) | 0x80000000;
    }
    iVar1 = guess_TickWaitTimer_2(param_1);
    if ((iVar1 != 0) && (iVar1 = func_8017DD60((void *)D_801888B0), iVar1 != 0)) {
        ((void (*)(s32))func_8014ABF0)(0x40);
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


#define SHARED_FN func_8017D728
#include "../shared/ov/cls_8db295f44749.h"
#undef SHARED_FN

#define SHARED_FN func_8017D744
#include "../shared/ov/cls_269c4441a0c2.h"
#undef SHARED_FN

void func_8017D784(void *a0) {
    D_801888F0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Host TU (src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c) already has these three via
 * ../shared/engine_core.h -> engine_types.h as SVECTOR (:997), MATRIX (:1168) and
 * Vec32 (:1098) -- byte-identical layouts. Renamed here only because match_one
 * compiles standalone with -Iinclude (engine_core.h is not on that path); on bank,
 * drop these three typedefs and use the TU's own names. */
   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

/* ov_SC02_041 func_8017D7C0 -- 181 ins, zero-crack family exemplar (reach x4:
 * ov_SC04_002:8017f19c, ov_SC04_004:8017f65c, ov_SC04_011:8017f340).
 *
 * Spawn-a-particle-burst routine:
 *   obj = actor->0x34; p = alloc(); actor->0x20 = p;
 *   if (p) { init p, force its "hidden" bit, copy the actor position into it,
 *            scale it from a table, jitter a rotation SVECTOR + a velocity
 *            Vec32 with rand(), RotMatrix + ApplyMatrix into the actor's
 *            velocity, then 9 more rand() shorts at actor+0x38 }
 *   else   { guess_FreeSmallObject(actor) }
 *
 * Frame (0x60): sp+0x10 s16 buf[4]   (guess_CopyVec3HighHalves/func_80015954 position temp)
 *               sp+0x18 SVECTOR rot  (8 bytes, align 2)
 *               sp+0x20 MATRIX  m    (0x20 bytes)
 *               sp+0x40 Vec32   vel  (16 bytes, align 4)
 *               sp+0x50..0x5F saved s0/s1/s2/ra
 * -> declaration order IS frame order (gcc-2.7.2 MIPS frame grows upward).
 */

extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017D7C0(s32 param_1) {
    s16 buf[4];
    SV_8017D7C0 rot;
    MTX_8017D7C0 m;
    V32_8017D7C0 vel;
    s32 obj;
    s32 p;
    s16 *q;
    s32 i;
    u16 sc;

    obj = ((Unkstruct_80126B58 *)param_1)->unk34;
    p = ((s32 (*)(void))guess_AllocSpriteObject)();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = p;

    if (p != 0) {
        func_8001CF00(p);
        *(s32 *)(p + 0x4) |= 0x80000000;
        guess_CopyVec3HighHalves(obj + 4, (s32 *)buf);
        func_80015954((s32)buf, param_1 + 4);

        sc = D_8018893C[((Unkstruct_80126B58 *)param_1)->unk30];
        *(u16 *)(p + 0x18) = *(u16 *)(p + 0x1a) = *(u16 *)(p + 0x1c) = sc;

        vel = D_8018892C;
        rot = D_801888FC[((Unkstruct_80126B58 *)param_1)->unk2C.val];

        if (((Unkstruct_80126B58 *)param_1)->unk30 != 0) {
            /* LEVER: the compound `+=` is load-bearing. Spelled out as
             * `rot.vx = rot.vx - 0x200 + ((rand() & 0x3f) << 4);` gcc-2.7.2 folds
             * the -0x200 onto the JITTER term (addiu $v0 after the sll) instead of
             * onto the loaded field (addiu $v1 after the lhu) -- 9 mismatched ins.
             * `a += jitter - 0x200` keeps `a` the accumulator and emits the target's
             * lhu / sll / addiu $v1,-0x200 / addu $v1,$v0. See notes at the bottom. */
            rot.vx += ((rand() & 0x3f) << 4) - 0x200;
            rot.vy += ((rand() & 0x3f) << 4) - 0x200;
            rot.vz += ((rand() & 0x3f) << 4) - 0x200;
            vel.a = ((rand() & 0x1f) - 0x10) << 16;
            vel.b = ((rand() & 0x1f) - 0x10) << 16;
            vel.c = ((rand() & 0x1f) - 0x10) << 16;
        }

        RotMatrixZYX((s32)&rot, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&vel, (s32)&vel);

        ((Unkstruct_80126B58 *)param_1)->unk10.val = vel.a;
        ((Unkstruct_80126B58 *)param_1)->unk14 = vel.b;
        ((Unkstruct_80126B58 *)param_1)->unk18.val = vel.c;

        q = (s16 *)(param_1 + 0x38);
        i = 0;
        *(s32 *)(param_1 + 0x4c) = ((rand() & 0x1f) - 0x10) * 11;
        ((Unkstruct_80126B58 *)param_1)->unk50 = ((rand() & 0x1f) - 0x10) * 11;
        ((Unkstruct_80126B58 *)param_1)->unk54 = ((rand() & 0x1f) - 0x10) * 11;

        do {
            i++;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
        } while (i < 3);

        guess_SetWaitTimer_2((s32 *)param_1, 2);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = ((Unkstruct_80126B58 *)param_1)->unk2.u + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

/* ---------------------------------------------------------------------------
 * INTEGRATION SURFACE (§161c) -- host TU src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c
 * Every decl above is either CHARACTER-IDENTICAL to a file-scope decl already in
 * the host TU (agrees => free, per §161c) or entirely new (no conflict):
 *
 *   AGREES with host file-scope (all < :2803, the first function definition):
 *     :119  extern void guess_CopyVec3HighHalves(s32 a0, s32 *a1);
 *     :132  extern void guess_AllocSpriteObject(void);        <- void return; the TU's own
 *           established workaround for the real s32 return is the cast-call at
 *           :4192  `iVar3 = ((int (*)(void))guess_AllocSpriteObject)();` -- reused here.
 *     :161  extern void guess_SetWaitTimer_2(void *a0, s32 a1);
 *     :163  extern void func_80015954(s32 a0, s32 a1);
 *     :242  extern void ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
 *     :1091 extern int rand(void);                 (:956 `s32 rand(void)` also at
 *           file scope; s32==int so the two already coexist)
 *     :1681 extern void guess_FreeSmallObject();           (:1699 adds the `(void)` form;
 *           both already coexist. Cast-call form copied from :3304.)
 *     :2643 extern void RotMatrixZYX(s32 a0, s32 a1);
 *
 *   NEW, not declared anywhere in the host TU (no conflict possible):
 *     func_8001CF00  -- fleet-canon `extern void func_8001CF00(s32);`
 *                       (ov_SC02_027_jr_8016AB6C.c:2418 and 4 more overlays)
 *     D_801888FC / D_8018892C / D_8018893C -- per-overlay data, contiguous:
 *       D_801888FC[] stride 8 (6 entries) -> D_8018892C (16B) -> D_8018893C[] u16.
 *       NOTE for the banker: none of the three is in config/symbols.ov_SC02_041.txt
 *       (15 lines, no 0x801888xx entries), so they arrive as splat auto-names --
 *       confirm before/after the whole-binary gate.
 *
 *   TYPES: SV_/MTX_/V32_8017D7C0 are byte-identical restatements of engine_types.h
 *   SVECTOR(:997) / MATRIX(:1168) / Vec32(:1098). Prefer the engine_types names on
 *   bank (the host TU already pulls them in); the local typedefs exist only so
 *   match_one's standalone `-Iinclude` compile resolves them.
 *
 * WHY THE UNALIGNED COPY: `rot = D_801888FC[idx]` emits lwl/lwr + swl/swr, not
 * lw/sw, because the array is `extern` so gcc uses TYPE_ALIGN = 2 (all-s16 struct)
 * and its block-move takes MIN(src,dst) align < 4 => unaligned path. The sibling
 * 16-byte `vel = D_8018892C` copy is plain lw/sw because Vec32 is all-s32 (align 4).
 * The host TU's own carried decl layer already records this idiom verbatim:
 * "8 bytes, align 2 -> lwl/lwr/swl/swr copy".
 *
 * OTHER LEVERS worth carrying to the 3 siblings (ov_SC04_002:8017f19c,
 * ov_SC04_004:8017f65c, ov_SC04_011:8017f340), all of which are PURE h_seq copies:
 *   - `*(u16*)(p+0x18) = *(u16*)(p+0x1a) = *(u16*)(p+0x1c) = sc;` -- chained
 *     assignment stores RIGHT to LEFT (0x1c, 0x1a, 0x18), matching the target.
 *   - the 9-short tail is `*q++ =` three times inside a do-while, NOT q[0]/q[1]/q[2]
 *     with a `q += 3`: the target advances the pointer by 2 between stores (the
 *     addiu lands in each following jal's delay slot), which q[i] indexing cannot
 *     produce (it would emit sh 0/2/4($s0) + a single addiu 6).
 *   - the loop counter increments at the TOP of the body (`i = 0; do { i++; ... }
 *     while (i < 3);`), not the bottom -- a for-loop rotation puts the addiu after
 *     the last store instead of in the first jal's delay slot.
 *   - `((rand() & 0x1f) - 0x10) * 11` is left as a literal *11; gcc-2.7.2 expands
 *     it to sll1/addu/sll2/subu exactly as the target has it.
 * --------------------------------------------------------------------------- */

void func_8017DA94(s32 param_1) {
    func_8017DB58(param_1);
    func_8017DCDC(param_1);
    if (guess_TickWaitTimer_2(param_1) != 0) {
        ((Unkstruct_80126B58 *)param_1)->unk10.val >>= 2;
        ((Unkstruct_80126B58 *)param_1)->unk14 >>= 2;
        ((Unkstruct_80126B58 *)param_1)->unk18.val >>= 2;
        guess_SetWaitTimer_2((s32 *)param_1, 0x40);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = ((Unkstruct_80126B58 *)param_1)->unk2.u + 1;
    }
}

void func_8017DB10(param_1)
s32 param_1;
{
    func_8017DB58(param_1);
    func_8017DCDC(param_1);
    if (guess_TickWaitTimer_2(param_1) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

void func_8017DB58(s32 a0)
{
    func_8017DB80(a0, &D_80188898);
}


/* func_8017DB80 -- ov_SC02_041, subseg ov_SC02_041_jr_8017BEBC (87 ins).
 * Zero-crack sibling family exemplar (reach x5).
 *
 * STEP 0 (S160g callee-set sibling search): func_80017E68 and func_80017DC4 are
 * ALREADY declared in the destination TU (src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c
 * :1710 `extern void func_80017E68(void *a0, void *a1);` and :1762
 * `extern s32  func_80017DC4(void *a0, void *a1);`) -- reused verbatim below, so
 * those two are FREE per S161c (character-identical). func_80017DF8 and
 * func_80017168 are declared NOWHERE else in src/ (only as INCLUDE_ASM stubs in
 * src/800.c) -- brand new symbols, no conflict is possible, so their signature is
 * chosen freely to match the observed calling convention (void*, void*, no return
 * used, like their address-neighbour func_80017E68).
 *
 * STRUCTURE (byte-read off the .s): the stack frame is 0x10 arg-build + 0x20 MATRIX
 * (`mtx`, translation mtx.t[] read/written directly at sp+0x24/0x28/0x2c -- exactly
 * offset 0x14 into a `{s16 m[3][3]; s32 t[3];}` struct, the SAME MATRIX shape this
 * TU's func_8017D7C0 (:3337-3492, matched) already restates locally as
 * MTX_8017D7C0/SV_8017D7C0) + 0x8 s16 buf[4] (`guess_CopyVec3HighHalves` position temp, the
 * TU's established `s16 buf[4]; guess_CopyVec3HighHalves(a0+4,(s32*)buf);` idiom, see
 * func_8017EC1C's comment at :4138-4144) + 0x10 saved s0/s1/s2/ra.
 *
 * s1(a0)+0x38 is 9 consecutive s16 (3 groups of 3, stride 6) -- the EXACT SAME
 * offset/shape func_8017D7C0 (:3419-3430, this same TU) fills with 3x jittered
 * rand() triples via `*q++ =` in a do-while(i<3). This function consumes that
 * jitter array: 3 unrolled accumulate-into-mtx.t[]-then-draw blocks, each block
 * ending in `func_80017168(a1,&mtx)` and (except the last) re-oriented via
 * `func_80017E68(buf,&mtx)` before the next block -- a 3-point trail/line-strip
 * built from the particle's 3 jittered offset triples.
 *
 * Register note: $s0 is reused for TWO disjoint live ranges (actor's 0x20 pointer
 * field for the first two setup calls, then &mtx's position temp) -- normal
 * gcc-2.7.2 economy when the ranges don't overlap; no manual lever needed, it falls
 * out of plain sequential C.
 */

 /* 0x20 bytes, align 4 --
    byte-identical restatement of this TU's own MTX_8017D7C0 (:3334); renamed only
    because match_one compiles standalone (-Iinclude, no engine_core.h on that
    path). On bank, drop this typedef and reuse the TU's own MTX_8017D7C0 name. */

extern void func_80017DC4(void *a0, void *a1);   /* :1762, host TU AGREES verbatim */
extern void func_80017E68(void *a0, void *a1);   /* :1710, host TU AGREES verbatim */

void func_8017DB80(s32 a0, s32 a1)
{
    s32 p;
    MTX_8017DB80 mtx;
    s16 buf[4];

    p = ((Unkstruct_801202A0 *)a0)->unk20.val;
    *(s32 *)(a1 + 0x1c) = 0x50000000;

    func_80017DC4((void *)(p + 0x18), &mtx);
    func_80017DF8((void *)(p + 0x10), &mtx);
    guess_CopyVec3HighHalves(a0 + 4, (s32 *)buf);
    func_80017E68((void *)buf, &mtx);
    func_80017168((void *)a1, &mtx);

    mtx.t[0] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk38;
    mtx.t[1] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.s;
    mtx.t[2] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk3C;
    func_80017168((void *)a1, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.s;
    mtx.t[1] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk40;
    mtx.t[2] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.s;
    func_80017168((void *)a1, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += ((Unkstruct_801202A0 *)a0)->unk44.h.unk44;
    mtx.t[1] += ((Unkstruct_801202A0 *)a0)->unk44.h.unk46;
    mtx.t[2] += ((Unkstruct_801202A0 *)a0)->unk44.h.unk48;
    func_80017168((void *)a1, &mtx);
}




void func_8017DCDC(s32 a0) {
    s32 p;
    CAST_WIDTH(s32, a0, 0x4) += ((Unkstruct_80126B58 *)a0)->unk10.val;
    CAST_WIDTH(s32, a0, 0x8) += ((Unkstruct_80126B58 *)a0)->unk14;
    CAST_WIDTH(s32, a0, 0xC) += ((Unkstruct_80126B58 *)a0)->unk18.val;
    p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk10.u += *(s32 *)(a0 + 0x4C);
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk12.u += ((Unkstruct_80126B58 *)a0)->unk50;
    CAST_WIDTH(u16, p, 0x14) += ((Unkstruct_80126B58 *)a0)->unk54;
}


#define SHARED_FN func_8017DD50
#include "../shared/ov/cls_4d7603de60f8.h"
#undef SHARED_FN

s32 func_8017DD60(void *a0) {
    u8 val;
    u16 global;
    s16 result;
    s32 cmp;

    val = *(u8 *)((s32)a0 + 3) - 2;
    *(u8 *)((s32)a0 + 3) = val;

    if ((val & 0xFF) == 0) {
        goto ret1;
    }


    global = guess_g_FrameCounter;

    if ((global & 1) == 0) {
        goto add40;
    }
    result = val & 0xFF;
    goto joinpt;
add40:
    result = (val & 0xFF) + 0x40;
joinpt:

    if (result >= 0x101) {
        result = 0xFF;
    }

    cmp = result + 0;

    CAST_WIDTH(u8, (s32)a0, 2) = result;
    if (cmp < (s32)*(u8 *)a0) {
        *(u8 *)a0 = result;
    }

    if (cmp < (s32)*(u8 *)((s32)a0 + 1)) {
        *(u8 *)((s32)a0 + 1) = result;
    }

    return 0;

ret1:
    return 1;
}

/* NOTE: func_8017E5AC is DEFINED later in this TU as `int func_8017E5AC(int)`.
 * Conform to that signature (byte-neutral: return value unused, $a0 = 0). */

void func_8017DDEC(void)
{

    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD4, 1);
    func_800291F0(4, 0xD4);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_80188E98;
    D_801274CC = (void *)&D_801890DC;
    func_8017E5AC(0);
}

extern u8 *D_801274C8;
extern void *D_801274CC;

void func_8017DE5C(void)
{
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD5, 1);
    func_800291F0(4, 0xD5);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_801890F0;
    D_801274CC = (void *)&D_801893AC;
    ((void (*)(s32))func_8017E5AC)(1);
}

void func_8017DECC(void *a0) {
    D_80188C48[((Dst *)a0)->unk15]();
}

s32 func_8017DF08(s32 a0) {
    func_8017E0FC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}

#define SHARED_FN func_8017DF4C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

s32 func_8017DF70(s32 a0) {
    func_8017E124();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017DFB0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E02C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

void func_8017E04C(void *a0) {
    D_80188C5C[((Dst *)a0)->unk15]();
}

#define SHARED_FN func_8017E088
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

void func_8017E0FC(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188C68, 0x1000000);
}

void func_8017E124(void) {

    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188C6C, 0x1000000);
}

void func_8017E14C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E27C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E27C(((u8 *)guess_g_MainCamera));
}

void func_8017E1E4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x2AA;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E27C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E27C(((u8 *)guess_g_MainCamera));
}

void func_8017E27C(void *a0) {
    D_80188C78[((Unkstruct_80126948 *)a0)->unk4]();
}



void func_8017E2B8(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Blk8_80126940_8017E2B8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E2B8 sp10;
    u8 t;
    s32 sel;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80188C80[t];
    }
    sp10 = guess_g_CameraFollowPos;

    sel = (sp10.vx < -0xC38);
    if (sel)
        sel = 0xA00;
    else
        sel = 0x600;
    ((Unkstruct_80126948 *)a0)->unk22.s = sel;

    func_8017E414(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

void func_8017E374(s32 a0) {

    extern Blk8_80126940_8017E374 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E374 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80188C84[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017E414(a0, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017E414
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC02_041 objdump */
int func_8017E5AC(int param_1)
{

    int iVar1;
    iVar1 = *(int *)(D_80188C88 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}



#define SHARED_FN func_8017E5DC
#include "../shared/ov/cls_3f9a49591d32.h"
#undef SHARED_FN

void func_8017E5E4(void *a0) {
    D_80188C90[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017E620
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN


void func_8017E7A4(void *);
/* Declarations conformed VERBATIM to src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c
   (guess_SetWaitTimer @3566 above the splice; guess_TickWaitTimer @4244/@4260 below it).
   All type disagreement is pushed to a cast at the use site -> zero bytes change. */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E654(void *a0)
{
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_8017E654_3 *)a0)->unk70.s;

    if (v1 != 0) {
        if (v1 != 1) {
            goto default_case;
        }
    } else {
        v0 = guess_g_PlayerModelPtr->head.unk4.s;
        if (v0 < 0)
            goto end_func;
        if (func_8017267C(&guess_g_PlayerActor) != 0)
            goto end_func;
    }

    func_8017E7A4(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017E7A4(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017E7A4(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017E7A4(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017E7A4(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017E7A4(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E7A4(void *a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_80188C98[t * 8];
    switch (t) {
    case 0:
        ((void (*)(void *, void *, void *))guess_ObjRotTransSV)(&guess_g_PlayerActor, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    case 1:
        o = func_8012E544(0x245);
        if (o == 0) {
            return;
        }
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)((void *)o, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    default:
        p = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++) {
            if (((Unkstruct_801202A0 *)p)->unk0 == *(s16 *)(r + 6)) {
                ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(p, r, out);
                func_801290DC(0x56, (u8 *)out);
            }
            p += 0x10C;
        }
        break;
    }
}

#define SHARED_FN func_8017E890
#include "../shared/ov/cls_2935fa4aa662.h"
#undef SHARED_FN


#include "common.h"

/* func_8017E8CC — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_80188CC0 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

void func_8017E8CC(int param_1)
{
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_80188CC0, 0x270, 0x100);
    *(unsigned char *)(p + 0x27) = 0x9c;
    *(unsigned char *)(p + 0x26) = 0x40;
    *(unsigned char *)(p + 0x25) = 0x40;
    *(unsigned char *)(p + 0x24) = 0x40;
    *(unsigned int *)(p + 4) = *(unsigned int *)(p + 4) | 0xd0000000;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s = 0;
    *(unsigned short *)(param_1 + 0x30) = (rand() & 3) + 1;
    r1 = rand();
    r2 = rand();
    *(unsigned short *)(p + 0x12) = (r1 & 3) * 0x400 + (r2 & 0xf) * 0x44;
    ((void (*)(int, int))guess_SetWaitTimer_2)(param_1, rand() & 0xf);
    *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
}


#define SHARED_FN func_8017E9B0
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN


#include "common.h"

/* func_8017EA1C — per-frame update for the effect entity that func_8017E8CC
 * initialises (its GPU primitive lives at +0x20).  Advance the spin angle at
 * +0x2C by 0x40, take rsin(angle)/256 as the Z component of a stack vector,
 * rotate that vector by the primitive's own angle at p+0x12, then re-derive
 * the draw position words at +6/+0xA/+0xE, grow the size counter at +0x2E
 * (mirrored into the primitive's w/h at p+0x18/p+0x1A), fade the RGB triple
 * at p+0x24..0x26 by 4 per frame, and retire the entity via func_801292C8
 * once the shared lifetime check guess_TickWaitTimer_2 reports done.
 *
 * Matching notes (cookbook §S1/§S4 in gcc-2.7.2-map/sched.md): the three
 * position statements and the +0x2E statement all tie at sched priority 1,
 * so their SOURCE ORDER is the schedule.  The target's order is
 * 0x6, 0xE, 0xA, 0x2E — writing them in field order (0x6, 0xA, 0xE, 0x2E)
 * costs 12 mismatches because the 0x30 load, not the 0x2E load, wins the
 * load-delay filler slot after the first group.  `siz` must be an explicit
 * temporary (a re-read of +0x2E in the p+0x1A statement re-groups the whole
 * block, 26+ mismatches).
 */

extern void func_800139C8(s32 a0, void *a1, void *a2);

#define SHARED_FN func_8017EA1C
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN

void func_8017EB08(void *a0) {

    guess_StartPadVibration(&D_8019AB88);
    D_8019ABB0[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

void func_8017EB60(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_8017EBB0(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}

void func_8017EBB0(s32 p)
{
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(p);
    guess_SetAnimScript((s32 *)p, (s32)&D_8019AB90);
    func_80149020((s32 *)p);
    ((Unkstruct_80126B58 *)p)->unkDE.s = 0x1E;
    ((Unkstruct_80126B58 *)p)->unkDF = 0;
    func_8017EDC4();
    func_80172630((u8 *)p);
    guess_NextStep((void *)p);
}



/* func_8017EC1C @ ov_SC02_016 (subseg ov_SC02_016_jr_8017DC70) — 85 ins.
 *
 * GATE: .venv/bin/python tools/match_one.py func_8017EC1C --binary ov_SC02_016 \
 *         --src scratch:wave-s40/ov_SC02_016/func_8017EC1C.c
 *
 * Exemplar of an OPEN-ONLY h_norm cluster (9 members). Real TU is
 * src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c — the immediate NEXT function in that
 * file, func_8017ED70 (already MATCHed, see its comment there), confirms:
 *   - actor pointer arg is plain `s32 a0`
 *   - func_80172630 canon extern: `extern s32 func_80172630(u8 *a0);` (cast at call)
 *   - func_80159B3C canon extern: `extern void func_80159B3C(void *a0);` (cast at call)
 *   - func_80165718 canon extern: `extern void func_80165718(s32 a0);` (no cast)
 *   - guess_SpawnSmallObject canon extern (used 30+ times fleet-wide):
 *       extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
 *
 * `func_8017EDE8` is DEFINED in this same TU (a few lines below the INCLUDE_ASM
 * stub for this function) — a simple "find a free slot, mark it used" scan
 * returning the slot index or -1.
 *
 * Body shape (byte-confirmed against the .s, no residual after first draft):
 *   guess_CopyVec3HighHalves(a0+4, buf)     -- fills a 3-short (SVECTOR-shaped) local from
 *                                    the actor's position substruct at a0+4; this
 *                                    exact `s16 buf[4]; guess_CopyVec3HighHalves(a0+4,(s32*)buf);`
 *                                    idiom is the established fleet form (see
 *                                    engine_core.h DEFINE_func_8014A380/8016D778/
 *                                    8017C908 dedup macros).
 *   buf[1] -= 0x40                -- immediately after the call. The readback here
 *                                    is `lhu` (not `lh`) even though buf is a SIGNED
 *                                    s16 array: gcc-2.7.2 always emits `lhu` for a
 *                                    plain HImode load that feeds straight into an
 *                                    `sh` store (cookbook: "It does NOT cost you the
 *                                    lhu on readback" bullet, P30 wave 4). No cast
 *                                    needed, no separate unsigned local needed.
 *   do { ... } while (++i < 3)    -- the asm has NO initial top-of-loop test before
 *                                    label .L80182318 (s3=0 set, then falls straight
 *                                    into the body) -- a genuine do-while in the
 *                                    source, not a for-loop gcc happened to rotate.
 *   if (func_8017EDE8() >= 0) { guess_SpawnSmallObject(0x51,...); 3x rand(); guess_SpawnSmallObject(0x52,...); }
 *      - the three back-to-back `rand()` calls assign straight to 3 locals in
 *        source order; gcc's own delay-slot filler moves each captured value into
 *        a callee-saved reg ($s0/$s1) via the NEXT call's branch-delay slot
 *        (standard call-crossing-value idiom, cookbook "ORDER" register-allocation
 *        entry) -- no manual reordering needed, plain sequential C reproduces it.
 *      - the final random offset is computed into a **s16 local** (not s32): the
 *        assignment truncates+sign-extends via `sll/sra` in-register (matches the
 *        target's `sll $s0,$s0,16 / sra $s0,$s0,16` with NO memory round-trip,
 *        because the s16 value is used immediately as a call argument rather than
 *        stored to a separate memory slot).
 *   cnt = *(u8*)(a0+0xDE); *(u8*)(a0+0xDE) = cnt + 0xff; if (cnt == 0) { ... } else { ... }
 *      - `lbu` (not `lb`) for the read: the "feeds only a truncated store + an
 *        equality-to-zero test" idiom, so either signedness of the C type reads
 *        identically; u8 chosen to match the common counter-byte convention used
 *        elsewhere in this TU.
 *      - THE ONE non-obvious lever: write the decrement as `cnt + 0xff`, not
 *        `cnt - 1`. Both are mathematically identical mod 256 (only the low byte
 *        survives the `sb`), and both compile to a single `addiu`, but gcc-2.7.2
 *        picks a DIFFERENT immediate encoding for each source spelling: `cnt - 1`
 *        emits `addiu $v0,$v1,-1` (imm 0xFFFF, sign-extended -1); `cnt + 0xff`
 *        emits `addiu $v0,$v1,0xFF` (imm 0x00FF, the literal as typed) — which is
 *        what the target has. Confirmed the signedness of `cnt` (s8 vs u8) makes
 *        no difference here; the literal's own spelling is the lever. New
 *        cookbook idiom candidate (not in §31 as of this match).
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8017EC1C(s32 param_1)
{
    s16 buf[4];
    s32 i;
    s32 iVar1;
    s32 uVar3;
    s32 uVar4;
    s32 uVar5;
    s16 rnd;
    u8 cnt;

    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    buf[1] -= 0x40;

    i = 0;
    do {
        iVar1 = func_8017EDE8();
        if (iVar1 >= 0) {
            guess_SpawnSmallObject(0x51, (void *)param_1, buf[0], buf[1], buf[2], iVar1, 0);

            uVar3 = rand();
            uVar4 = rand();
            uVar5 = rand();
            rnd = (uVar3 & 3) * 0x400 + (uVar4 & 3) * 0xfa + (uVar5 & 3) * 0x44;
            guess_SpawnSmallObject(0x52, (void *)param_1, 0, -0x20, 0x10, rnd, 0);
        }
        i++;
    } while (i < 3);

    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_8017ED70(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}

extern void func_80147364(u16, s32);

/* func_8017ED70 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
 * the standard `func_8014BC44(actor, actor->0xF2)` animation kick, set 0xA8 = 0x20,
 * then hand the actor to func_80151664.
 *
 * Two load-bearing derivations (both byte-verified against the .s):
 *
 *  1. The final call TAKES THE ACTOR. The .s sets `addu $a0,$s0,$zero` immediately
 *     before `jal func_80151664`, but the whole fleet declares
 *         extern void func_80151664(void);
 *     (16 TUs + engine_core.h:2924; ov_SC02_016_after.c:3151 records that a
 *     `void func_80151664(s32)` definition is `conflicting types` everywhere).
 *     So: cookbook idiom 9 — cast at the CALL SITE, never touch the decl:
 *         ((void (*)(s32))func_80151664)(a0)
 *     The scratch:ghidra_c seed shows `FUN_80151664()` with no argument and is WRONG
 *     here; the .s wins. This is the single instruction the previous draft missed.
 *
 *  2. `sb $v0, 0xA8($a0)` uses $a0 — NOT $s0 — as its base, and lands in the jal's
 *     delay slot. That needs no local-variable lever (no `s32 s0 = a0;` as the
 *     sibling DEFINE_func_80152790 template uses): the arg copy into $a0 is emitted
 *     ahead of the store, so the store simply addresses off the live copy, and
 *     reorg.c then lifts the last pre-jal insn into the delay slot. Writing a
 *     separate pointer local here would only add a pseudo.
 *
 * Declaration surface (D2 pass over the whole TU, one grep):
 *   func_80147364  -> ov_SC02_016_jr_8017DC70.c:194,360  extern void (u16, s32)
 *   guess_PlaySoundUnlessSkipped  -> :196,777                           extern void (s32)
 *   func_8014BC44  -> :486                                extern void (s32, s32)
 *   func_80151664  -> :880                                extern void (void)  [re-declared
 *                     identically below, which is a legal duplicate declaration]
 *   func_8017ED70  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

#define SHARED_FN func_8017ED70
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_8017EDC4(void)
{
    s32 i = 19;
    u8 *p = &D_801B9013;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_8017EDE8(void)
{

    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801B9000;
    do {
        if (*p == 0) {
            *p = v;
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 20);
    ret = -1;
done:
    return ret;
}

void func_8017EE2C(void *a0) {
    D_8019ABBC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801B9014 + idx*0x40 (materialize form, arg to callees).

void func_8017EE68(int param_1)
{

    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801B9014 + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_8017F05C)(iVar5);
        *(unsigned int *)(iVar3 + 4) = *(unsigned int *)(iVar3 + 4) | 0x50000000;
        if (((Unkstruct_8011D030 *)param_1)->unk2C.val.s != 0) {
            sVar2 = (rand() & 3) * 0x800 + 0x1000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = sVar2;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = sVar2;
            *(unsigned short *)(param_1 + 0x12) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s;
            }
            *(unsigned short *)(param_1 + 0x1a) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s;
            }
        } else {
            iVar3b->head.unk18.w.unk1A.s = 0x4000;
            iVar3b->head.unk18.w.unk18.s = 0x4000;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    } else {
        ((void (*)(int))func_8017F02C)(param_1);
    }
}

void func_8017EFB4(s32 *a0)
{

    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801B9014 + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_8017F070(a0, table_base) == 0) {
            return;
        }
    }

    func_8017F02C(a0);
}

void func_8017F02C(s32 *param_1)
{

    D_801B9000[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}



#define SHARED_FN func_8017F05C
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_8017F070 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_8017F070(s32 *a0, s32 a1);
 *
 * Two derivations that mattered (both byte-verified against the .s):
 *  - Both `-0x20` subtractions and the `sll $v0,$a2,16` in the bnez delay slot
 *    are reorg.c fill-from-target duplicates, NOT source duplication: one
 *    `t -= 0x20` after the if reproduces them exactly.
 *  - `(t << 8) | (t | 0xFF0000)` written as ONE expression is reassociated by
 *    fold()'s associate/split_tree step into `t | ((t<<8) | 0xFF0000)`, which
 *    swaps $v0/$v1 on the two temps. Splitting it into three statements gives
 *    fold nothing to reassociate and reproduces the target's temp lifetimes
 *    (local-alloc's qty_compare gives the SHORT-lived temps the lower reg, so
 *    the long-lived `x` correctly lands in $v1 and the pair in $v0).
 */
s32 func_8017F070(s32 *a0, s32 a1) {
    s32 t;
    s32 ret;

    if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
        t = *(u8 *)(a1 + 1);
    } else {
        t = *(u8 *)(a1 + 2);
    }
    t -= 0x20;
    ret = 1;
    if (t > 0) {
        if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
            s32 x = t << 8;
            s32 y = t | 0xFF0000;
            t = x | y;
        } else {
            t = (t << 16) | 0xFFFF;
        }
        *(s32 *)a1 = t;
        ret = 0;
    }
    return ret;
}

void func_8017F0D8(void *a0) {
    D_8019ABF4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_8017F114
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN

void func_8017F160(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_8017F1B0(param);
    }
}


void func_8017F1A8(void) {
}

void func_8017F1B0(s32 param_1) {

    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_8019ABEC[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_8019AC08[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_8017F314(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
        }
    }
}


#include "common.h"
#include "../shared/engine_types.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (223 ins). Giant GTE coord transform. Two levers: (1) vy = {int t=vy-0x10; t+(r&0x1f);}
//   blocks the (r&0x1f)-16 reassoc that materialized -0x10 via `li 0xfff0` (+1 ins); (2) inline the one-shot
//   r0_00+1 stsv arg so it stays a $v0 temp instead of stealing a saved reg from the reused pSVar6.

   /* 8, align 2 -> lwl/lwr copy */
  /* 0x20 */
    /* 4, align 1 -> lwl/lwr */

extern void func_80013F3C(s32);

void func_8017F314(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
                   M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h)
{
    MATRIX_8017E6D8 m;
    M8_801312D0 *r0_00;
    M8_801312D0 *pSVar6;
    M8_801312D0 *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801B9514[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801B9544 = 0x50000000;
        D_801B953C = 0;
        D_801B953D = 0;
        D_801B953E = 0;
        D_801B9540 = 0;
        D_801B9541 = 0;
        D_801B9542 = 0;
    }
    D_801B9534 = h[0];
    D_801B9538 = h[1];

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (*(u16 *)(a + 0x12) & 1)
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

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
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

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    *c = *f;
}



 /* 0x20 bytes, align 4 */

#define SHARED_FN func_8017F690
#include "../shared/ov/cls_5a24360045e6.h"
#undef SHARED_FN


   /* == the TU's own `SV3` (engine_types.h:612); renamed only because

/* Declarations conform VERBATIM to the ones already present in this TU
 * (src/ov_SC04_005/ov_SC04_005_jr_8017BEBC.c, lines 6342-6344 / 845 / 2190-2191)
 * for the already-matched sibling func_8018259C, which is the same skeleton
 * template as this function (same offsets, callees, mask constants) except
 * for the tail control flow after the second func_80133784 call. */

 /* 0x20 bytes, align 4 */

s32 func_8017F81C(s32 a0, s32 a1) {
    V8_80181368_80182728_8017F81C sp10;
    V8_80181368_80182728_8017F81C sp18;
    s32 t;
    s32 r;

    sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = (s16)a1;
    sp18.vy = sp10.vy;
    sp18.vx = sp10.vx - ((t * r) >> 12);
    t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp18.vz = sp10.vz - ((t * r) >> 12);
    if (!(func_80133784(1, &sp10, (s32)&sp18) & 0x8000)) {
        t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((t * 8) >> 12);
        sp10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x10;
        t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((t * 8) >> 12);
        sp18.vx = sp10.vx;
        sp18.vy = sp10.vy + 0x20;
        sp18.vz = sp10.vz;
        return (func_80133784(1, &sp10, (s32)&sp18) & 0x6000) == 0;
    }
    CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
    CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    return 1;
}

void func_8017F9A4(s32 a0) {
    s32 sp10[3];
    u16 v0;
    s32 ret;
    u16 *p;
    u16 *p2;

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = -(rsin(((Unkstruct_801202A0 *)a0)->unkFC.s) << 7);

    v0 = (CAST_SIGN(u16, a0, 0xFC) + 0x80) & 0x7FF;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        guess_StartActorSequence(a0, D_801A3608);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }

    ret = guess_TurnStepToTarget(a0, 8);
    p = (u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    *p = (u16)(*p + ret);

    p2 = (u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    v0 = *p2 & 0xFFF;
    *p2 = v0;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);

    func_8012CBA4(a0);

    if (func_8017F81C(a0, 0x48) != 0) {
        guess_StartActorSequence(a0, D_801A3560);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_8012B200((u8 *)a0);
    }

    if (guess_DistSqToPlayer(a0) < 0x2401) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_StartActorSequence(a0, D_801A3710);
    }
}

void func_8017FABC(s32 a0) {
    D_8019AD84[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((a0 != 0) && (((Unkstruct_801202A0 *)a0)->unk70.s == 3)) && (func_801659CC() != 0)) {
        ((Unkstruct_801202A0 *)a0)->unk70.s = 0;
        guess_RequestSound(0xB6B, 0);
    }
}

void func_8017FB38(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801A3AA0) {
        guess_StartActorSequence(a0, D_801A3BC0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
}

#define SHARED_FN func_8017FBA0
#include "../shared/ov/cls_7b0704d8c57d.h"
#undef SHARED_FN

#define SHARED_FN func_8017FC04
#include "../shared/ov/cls_2a1ec7174e64.h"
#undef SHARED_FN


void func_8017FC70(s32 a0) {

    if (guess_InitActorModel(a0, (s32)D_8019ACB8) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        func_80143970(a0);
        guess_StartActorSequence(a0, D_801A3560);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 3) {
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8019AD2C;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 0x280;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8019ACEC;
        }
    }
}

void func_8017FD14(s32 a0)
{
    s32 v0;
    unsigned short *p;
    s16 t;

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        guess_StartActorSequence(a0, D_801A3560);
    }

    if (((s32 (*)(s32))func_8012CBCC)(a0) != 0) {
        func_8012B200((u8 *)a0);
    }

    v0 = guess_TurnStepToTarget(a0, 8);
    p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v0);

    p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    *p = (unsigned short)(*p & 0xFFF);

    t = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    if (t != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = t - 1;
        return;
    }

    if (guess_DistSqToPlayer(a0) < 0x2401) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_StartActorSequence(a0, D_801A3710);
    } else {
        if (func_8017F690(a0, 0x48) != 0) {
            return;
        }
        if (0x40000 < guess_DistSqToPlayer(a0)) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_StartActorSequence(a0, D_801A3608);
    }
}

extern s16 D_80126B96;

void func_8017FE34(s32 a0) {
    s32 v1;
    s32 p;
    s16 v1b;

    v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
    if ((u32)(v1 - 0xF) < 6) {
        if (v1 == 0xF) {
            guess_RequestSound(0x7E4, 0);
        }
        if (func_8012DEB8(a0, (s32)&D_8019AD74, (s32)&D_8019AD7C) == 1) {
            (*(u16 *)&D_80126B96) = 0x4012;
            p = CAST_ALIAS(s32, a0, 0x20);
            D_80126B9A = *(u16 *)(p + 0x12);
            v1b = CAST_ALIAS(s16, a0, 0x70);
            if (v1b == 2) {
                goto case_eq2;
            }
            if (v1b >= 3) {
                goto case_ge3;
            }
            if (v1b < 0) {
                goto after_switch;
            }
            goto store_zero;
        case_ge3:
            if (v1b != 3) {
                goto after_switch;
            }
        store_zero:
            D_80126B98 = 0;
            goto after_switch;
        case_eq2:
            D_80126B98 = 1;
        }
    }
after_switch:
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        guess_StartActorSequence(a0, (void *)&D_801A3560);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_8012B200((u8 *)a0);
    }
}

void func_8017FF48(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk76.s = 0;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_80180438.unk100 == 0) {
        func_8002A04C((s32)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        ((void (*)(void *))func_8012C098)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_HideObjectModel((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (18 ins): if((b&1) && p!=&sym) call(param,&sym); $a0 live, $a1=&sym fall out

void func_8017FFB8(s32 arg0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    if ((((Unkstruct_801202A0 *)arg0)->unkC3 & 1) && (M2C_FIELD(arg0, void **, 0x90) != &D_801AB8A8)) {
        guess_StartActorSequence(arg0, &D_801AB8A8);
    }
}

void func_80180000(void *a0) {
    u16 in3[3];
    s16 out2[2];
    s32 v;

    in3[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    in3[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    in3[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    ((u32 (*)(u16 *, s16 *))guess_WorldToScreenFlag)(in3, out2);

    v = out2[0];
    if (v < 0) {
        v = -v;
    }
    if (v < 0xB5) {
        v = out2[1];
        if (v < 0) {
            v = -v;
        }
        if (v < 0xA1) {
            guess_RequestSound(0x98A, 0);
        }
    }
}

void func_8018008C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_StartActorSequence(a0, &D_801ABD30);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
}


#include "common.h"

void func_801800CC(s32 a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_StartActorSequence(a0, &D_801AB8A8);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    CAST_WIDTH(s16, a0, 0x5E) = 0;
    CAST_WIDTH(s16, a0, 0xDC) = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
}



// @class: schedule
// @unstuck(P36): none — MATCH (44 ins). Two §3-T4 branch-polarity inversions: outer if(param_2>=iVar2) makes the func_801801CC else-block fall-through; inner if(param_3>=iVar2) return 0 makes the guess_StartActorSequence body fall-through. No pins needed — natural $s1/$s0/$s2 alloc matched.

s32 func_8018011C(s32 param_1, s32 param_2, s32 param_3) {
    s32 iVar2;
    s16 sVar1;

    iVar2 = guess_DistSqToPlayer(param_1);
    if (param_2 >= iVar2) {
        func_801801CC(param_1);
        return 1;
    }
    sVar1 = CAST_WIDTH(s16, param_1, 0xdc) + 1;
    CAST_WIDTH(s16, param_1, 0xdc) = sVar1;
    if (sVar1 < 0x79) {
        return 0;
    }
    if (param_3 >= iVar2) {
        return 0;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    guess_StartActorSequence(param_1, &D_801ABC88);
    return 1;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (straightforward; callee sigs canonical from overlay)

void func_801801CC(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    guess_StartActorSequence(param_1, &D_801ABA48);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 1;
        ((void (*)(s32, s32))func_80142414)(param_1, -0x96);
    }
}


void func_80180228(s32 *a0) {
        *(s16 *)((s32)a0 + 0x2) = 0x5;
        *(s32 *)((s32)a0 + 0x1c) = 0x14;
    }


   /*  8 bytes, align 2 */

void func_8018023C(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 9) {

        func_8012D5E4((s32)a0, (s32)D_801A3DAC, (s32)(D_801A3DAC + 8), 0x10);

        if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
            u16 out[4];
            struct { s16 f0, f2, f4, f6, f8, fA, fC, fE; s32 f10; } s;
            s32 buf[8];

            func_8012EC04((s32)a0, 0, buf);
            ((void (*)(s32 *, u8 *, u16 *))guess_RotTransSVWithMatrix)(buf, D_801A3DBC, out);

            s.f6 = 0x23E;
            s.f0 = out[0];
            s.f2 = out[1];
            s.f4 = out[2];
            s.fA = 0;
            s.fC = 0x7FFF;

            s.fE = ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u;
            func_8012C51C(&s, (s32)a0);
            s.fE = ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u + 0x100;
            func_8012C51C(&s, (s32)a0);
            s.fE = ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u - 0x100;
            func_8012C51C(&s, (s32)a0);
        }

        {
            u16 in3[3];
            s16 out2[2];
            s32 v;

            in3[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            in3[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            in3[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

            ((u32 (*)(u16 *, s16 *))guess_WorldToScreenFlag)(in3, out2);

            v = out2[0];
            if (v < 0) {
                v = -v;
            }
            if (v < 0xB5) {
                v = out2[1];
                if (v < 0) {
                    v = -v;
                }
                if (v < 0xA1) {
                    guess_RequestSound(0x98B, 0);
                }
            }
        }
    }

    if (guess_TickWaitTimer((s32)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_StartActorSequence((s32)a0, &D_801AB8A8);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
        CAST_WIDTH(s16, (char *)a0, 0x5E) = 0;
        CAST_WIDTH(s16, (char *)a0, 0xDC) = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
    }
}

void func_801803F0(void *a0) {
    s16 rec[3];

    if (*(u16 *)((char *)a0 + 0x5E) == 0x24) {
        rec[0] = 2;
        rec[1] = 0xF;
        rec[2] = -2;
        func_80184D20((s32)a0, (u16 *)rec, 0xD);
    }
}



/* Fresh mass-lane crack (Phase-31 wave T). No banked twin was found for this
 * skeleton (grepped D_801B9548 / D_801A3D6C / D_801A3D8C / D_801A3DC4 / the
 * jal callees across src/ -- only extern decls / INCLUDE_ASM stubs turned up,
 * all for unrelated overlay-local reuses of the same address). The dispatch
 * head (D_801A3DC4[*(u16*)(a0+2)]();) mirrors the ALREADY-BANKED
 * func_8017EC70 in THIS SAME TU (D_8018C074[*(u16*)((s32)a0+2)]();) -- same
 * idiom, used as a hint per law 1 (never copied its symbols). */

void func_80180438(void *a0) {

    void *s0 = a0;

    D_801A3DC4[CAST_SIGN(u16, (u8 *)s0, 0x2)]();

    if (func_8012C044((s32)s0)) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC02_041_80180438.unk100 = 1;
        ((Unkstruct_801202A0 *)s0)->unk76.s = 0;
        if (((Unkstruct_801202A0 *)s0)->extD.kSC02_041_80180438.unk100 == 0) {
            func_8002A04C((s32)s0);
        }
        if (((Unkstruct_801202A0 *)s0)->unkFE.s == 0) {
            ((void (*)(void *))func_8012C098)(s0);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 6;
            guess_HideObjectModel((u8 *)s0);
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
            ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        }
    }

    if (((Unkstruct_801202A0 *)s0)->unkFE.s != 0) {
        u16 *src = D_801A3D6C;
        s32 shift = guess_g_FrameCounter & 0xF;
        u16 *dst = &D_801B9548[shift];
        s32 i;

        for (i = 0; i < 0xF - shift; i++) {
            *dst++ = *src++;
        }
        dst = D_801B9548;
        for (i = 0; i < shift; i++) {
            *dst++ = *src++;
        }
        guess_AllocRenderWorkRecord((s32)D_801A3D8C);
    }
}

void func_80180584(void *a0) {
    D_801A3DE8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801805C0(void *a0) {
    D_801A3DFC[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((RenderHead *)*(s32 *)((s32)a0 + 0xCC))->unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((RenderHead *)*(s32 *)((s32)a0 + 0xCC))->unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((RenderHead *)*(s32 *)((s32)a0 + 0xCC))->unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }
}

void func_80180648(s32 param_1)
{
    s32 v0;
    s32 s0;
    u16 uVar1;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(u16 *)(v0 + 0x1a) = 0x1800;
        *(u16 *)(v0 + 0x18) = 0x1800;
        s0 = (s32)guess_AllocSpriteObjectHigh();
        if (s0 == 0) {
            guess_FreeActorDuringSpawn(param_1);
        } else {
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
            func_8001CB6C(s0, (s32)&D_801A3DF0, 0x2E0, 0x100);
            ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x37;
            ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk10.u = 0x400;
            CAST_WIDTH(u32, s0, 4) |= 0x50000000;
            uVar1 = CAST_SIGN(u16, param_1, 0xFC);
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x1800;
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1800;
            CAST_WIDTH(u16, s0, 0x14) = uVar1;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            func_80143994(param_1, 0x1000);
        }
    }
}

#define SHARED_FN func_80180720
#include "../shared/ov/cls_3dd0811a95cb.h"
#undef SHARED_FN

extern s16 D_80126B96;

void func_80180778(s32 a0)
{
    s32 v1;
    s32 v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    *(u16 *)(v1 + 0x14) = *(u16 *)(v1 + 0x14) + 0x80;
    if (((s32 (*)(s32))func_8012CBF4)(a0) == 0) {
        if (func_8012D5E4(a0, (s32)D_801A3E08, (s32)(D_801A3E08 + 8), 0x10) == 0) {
            v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
            if (v0 != 0) {
                return;
            }
        }
        D_80126B96 = 0x13;
    }
    func_80180804(a0);
}

    void func_80180804(s32 param_1) {
        s32 iVar1;
        iVar1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((void (*)(s32 *, s32))guess_ZeroMemory)((s32 *)iVar1, 0x38);
        ((void (*)(s32))guess_FreeActor)(param_1);
    }

void func_8018083C(s32 a0) {
    s32 result;
    s32 threshold;

    if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
        result = guess_DistSqToPlayer(a0);
        threshold = 0x90000;
    } else {
        result = guess_DistSqToPlayer(a0);
        threshold = 0x24000;
    }
    threshold = (threshold < result);
    if (threshold) {
        return;
    }
    func_8018008C(a0);
}

    void func_801808A8(s32 arg0) {
        if (guess_TickWaitTimer(arg0)) {
            func_801800CC(arg0);
        }
    }

void func_801808E0(s32 param_1)
{
    register s32 d __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 a1, a2;

    if (((s32 (*)(void))guess_TickWaitTimer)() == 1) {
        d = param_1;
        if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) { a1 = 0x40000; a2 = 0xC0000; }
        else                                   { a1 = 0x9000;  a2 = 0x20000; }
        func_8018011C(d, a1, a2 | 0x4000);
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (single call-crossing local pins to $s0 naturally; lhu via unsigned short)

void func_80180944(int param_1)
{
    int v;
    unsigned short *p;

    v = guess_TurnStepToTarget(param_1, 4);
    p = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(s32))func_80180228)(param_1);
    }
}


void func_8018099C(void) {
}

void func_801809A4(s32 s0) {
    s32 v0;

    if (guess_InitActorModel(s0, (s32)&D_801A3CD8) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)&D_801A3D0C;
    ((Unkstruct_801202A0 *)s0)->unkC4 = 1;
    ((Unkstruct_801202A0 *)s0)->extE.kSC02_041_80180438.unkAE = 8;

    v0 = (s32)guess_SpawnActor(0x23F, ((Unkstruct_801202A0 *)s0)->unk70.s, s0);
    ((Unkstruct_801202A0 *)s0)->unk6C = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }

    if (func_8012E504(s0, 0x23D) == 0) {
        ((Unkstruct_801202A0 *)s0)->unkFE.s = 1;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    guess_StartActorSequence(s0, &D_801ABC88);
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80180A5C(int param_1)
{
    int v0;
    int v1;
    int temp;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801A5828);
        temp = ((Unkstruct_801202A0 *)param_1)->unk64;
        v1 = *(unsigned short *)(temp + 0x36);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0x7FFF;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = v1;
    }
}



          /* 6-byte, align-2 triple of s16 */
       /* 8-byte, align-2 quad of s16 */

void func_80180ACC(void *a0) {

    s32 s0 = (s32)a0;
    s32 s1;
    Vec3s out;

    s1 = ((Unkstruct_801202A0 *)s0)->unk64;

    if (((Unkstruct_801202A0 *)s0)->unkFE.s == 0x7FFF) {
        ((Unkstruct_801202A0 *)s0)->unkFE.s = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u;
    }

    if (((Unkstruct_801202A0 *)s0)->unkFC.s != *(s16 *)(s1 + 0x36)) {
        guess_FreeActor((void *)s0);
        return;
    }

    *(SVECTOR *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x10) = *(SVECTOR *)(*(s32 *)(s1 + 0x20) + 0x10);

    if (*(s32 *)(s1 + 0x90) != (s32)&D_801ABE80) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)s0)->unkFE.s;
        CAST_WIDTH(s32, s0, 0x4) = *(s32 *)(s1 + 0x4);
        CAST_WIDTH(s32, s0, 0x8) = *(s32 *)(s1 + 0x8);
        CAST_WIDTH(s32, s0, 0xC) = *(s32 *)(s1 + 0xC);
    } else {
        guess_RotTransSVWithObjMatrix(s1, (s32)&D_801A3DE0, (s32)&out);
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = out.y;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = out.z;
    }

    *(SVECTOR *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) = *(SVECTOR *)(*(s32 *)(s1 + 0x20) + 0x18);

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u = *(s16 *)(*(s32 *)(s1 + 0x20) + 0x2C);
    *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x4) = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x4);
}


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

extern s16 D_80126B96;

void func_80180C40(s32 a0) {
    s32 i;
    Unkstruct_801202A0 *e;
    s32 lim;
    s16 d;

    if (func_8014CB7C() != 0) {
        if (func_8012BE54(a0) < 0x1000) {
            lim = 0x40;
            if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
                lim = 0x80;
            }
            d = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - guess_g_PlayerPosY;
            if ((d >= 0) && (d <= lim)) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B8A4(a0);
                ((Unkstruct_801202A0 *)a0)->unkFC.s = (rand() & 0xFF) - 0x80;
                ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0xFF) - 0x80;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_80180ED4.unk100 = (rand() & 0xFF) - 0x80;
                guess_UpdateActorModelMatrix(a0);
                guess_SetVelocityXZFromLocal(a0, &D_801ABF64);
                *(s16 *)(a0 + 0x16) = -0x18;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
                ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
                if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
                    guess_StartActorSequence(a0, &D_801ABF7C);
                    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
                    guess_RequestSound(0xB41, 0);
                } else {
                    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, &D_801AC734);
                    i = 0;
                    do {
                        e = guess_SpawnActor(0x244, 3, a0);
                        if (e != 0) {
                            s32 r = rand();
                            s32 b = *(u16 *)(e->unk64->unk20.p + 0x12) - 0x200;
                            ((Unkstruct_8001C9D0 *)e->unk20.val)->head.unk10.w.unk12.u = b + (r & 0x3FF);
                            e->unkFC.s = (rand() & 0xFF) - 0x80;
                            e->unkFE.s = (rand() & 0xFF) - 0x80;
                            e->extD.kSC02_041_80180ED4.unk100 = (rand() & 0xFF) - 0x80;
                            guess_UpdateActorModelMatrix(e);
                            guess_SetVelocityXZFromLocal(e, &D_801ABF64);
                            e->unk14.i.hi.s = -0x18;
                            e->unk1C.s = 0x3C;
                            guess_RequestSound(0xB42, 0);
                        }
                        i++;
                    } while (i < 3);
                }
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
            if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
                if (func_8012D624(a0, 0x100, 0xA) != 0) {
                    D_80126B96 = 0x4007;
                }
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            if (func_8012D624(a0, 0x18, 0xA) != 0) {
                D_80126B96 = 0x4007;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
        }
    }
}

void func_80180ED4(void *arg0)
{
    s16 cnt;
    s32 new;

    D_801AC0C4[CAST_SIGN(u16, (s32)arg0, 2)]((void *)arg0);

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC02_041_80180ED4.unk102 == 0) {
        return;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk18.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk18.u - 0x80;

    if (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) < 0x100) {
        guess_FreeActor(arg0);
        return;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk1A.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk1A.u - 0x80;
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) =
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) - 0x80;

    cnt = CAST_SIGN(u16, (s32)arg0, 0x102) - 1;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC02_041_80180ED4.unk102 = cnt;

    if (cnt == 0) {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_041_80180ED4.unk102 = 3;
        new = func_80143C74((s32)arg0, 0);
        if (new != 0) {
            *(s16 *)(new + 0x16) = -8;
            ((Unkstruct_801202A0 *)new)->unk8.i.hi.u = ((Unkstruct_801202A0 *)new)->unk8.i.hi.u - 0x20;
            ((Unkstruct_801202A0 *)new)->unk10.i.hi.u = (rand() & 7) - 4;
            ((Unkstruct_801202A0 *)new)->unk18.i.hi.u = (rand() & 7) - 4;
        }
    }
}


#define SHARED_FN func_80181000
#include "../shared/ov/cls_508421ee24c9.h"
#undef SHARED_FN

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018102C(s32 a0) {

    s16 v1;

    if (guess_InitActorModel(a0, (s32)D_801ABF10) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkC4 = 3;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801ABF44;
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
    guess_ClearVelocityAndSetGravity(a0);

    v1 = ((Unkstruct_801202A0 *)a0)->unk70.s;
    switch (v1) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_041_80180ED4.unkAE = -5;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0xC;
        break;
    case 1:
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_041_80180ED4.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        ((void (*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AC6B4);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u | 0xC00;
        break;
    case 2:
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        break;
    case 3:
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((void (*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801AC734);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        break;
    }
}

#define SHARED_FN func_80181164
#include "../shared/ov/cls_d47f0640740a.h"
#undef SHARED_FN

void func_80181284(s32 arg0)
{
    s32 timer = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
    if (timer != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = timer - 1;
    } else {
        s32 frame = (((Unkstruct_801202A0 *)arg0)->unkFC.u + 1) & 7;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = frame;
        if (frame == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = (rand() & 0x1F) + 0xA;
            ((void (*)(u16 *, s32))func_800599B8)((u16 *)D_801AC084, &D_801ABF84);
        } else {
            MoveImage(&D_801AC084[frame * 8], 0x2F0, 0x120);
        }
    }
}

void func_80181324(void *a0) {
    D_801ACA6C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_80181360(void *a0) {

    extern u8 D_801850F8[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801AC75C);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801AC7C4[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80181A0C);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70.s;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70.s = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_StartActorSequence((s32)a0, D_801850F8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_80181434
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_8018145C(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_80181464(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801AC9A8 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801AC990 = 0;
                D_801AC994 = D_801AC90C[v0];
            } else {
                D_801AC994 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801AC90C[v0], 1);
                D_801AC990 = 2;
            }
        } else {
            D_801AC9A8 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801AC990 = 0;
            D_801AC994 = D_801AC888[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801AC9BC);
    } else {
        p = &D_801ACA28;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    ((Unkstruct_801202A0 *)a0)->unk70.u |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 guess_TestGameFlag(s32 arg);

void func_801815B0(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801AC7C4[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801AC7C4[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_801817B4() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC02_041 objdump */
    s32 func_801816D0(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32))guess_FreeActor)(((Unkstruct_801202A0 *)arg0)->unkCC.val);
    }


#define SHARED_FN func_801816FC
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_8018170C
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_8018171C(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801AC7C4[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8018175C(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_80181790
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_801817B4(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801AC7C4[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_80181818(void *a0) {
    D_801ACA94[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80181854(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801AC790) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_801AD154);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801ACF34);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_801818DC(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801ACF44);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801AD04C);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}



/* func_8018199C — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801AD154, else
 * D_801ACF34), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_801AD154 / D_801ACF34)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_8018199C(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            guess_StartActorSequence((s32)a0, D_801AD154);
        } else {
            guess_StartActorSequence((s32)a0, D_801ACF34);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_80181A0C");

s32 aF8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_801202A0 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801ACA84, sv0, &flag);
    RotTransSV(D_801ACA84 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}


void func_80181B04(s32 param_1) {
    s32 v1;
    s32 v0;
    s32 rem;

    D_801AD318[CAST_SIGN(u16, param_1, 2)]();
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0) {
        func_80182B38(param_1);
        func_80182CCC(param_1);
        func_80183014(param_1);

        v1 = CAST_WIDTH(s32, param_1, 0xEC) + 1;
        v0 = CAST_WIDTH(s32, param_1, 0xF0);
        rem = v1 % v0;
        CAST_WIDTH(s32, param_1, 0xEC) = v1;
        if (rem == 0 || (rand() & 0xFFF) == 0) {
            func_8018317C(param_1);
            CAST_WIDTH(s32, param_1, 0xF0) = rand() % 32 + 0x10;
        }

        if (CAST_SIGN(s16, param_1, 0xA) >= 0x10) {
            func_80182B08(param_1);
        } else {
            if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) {
                func_8012C0EC(param_1);
            }
        }
    }
}


void func_80181C40(s32 a0) {
    extern u8 D_801B5BC4[];
    s32 r;
    if (guess_InitActorModel(a0, (s32)D_801AD174) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AD290;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        guess_StartActorSequence(a0, D_801B5BC4);
        func_80143994(a0, 0x2000);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        CAST_WIDTH(s32, a0, 0xEC) = rand();
        r = rand();
        CAST_WIDTH(s32, a0, 0xF0) = (r % 32) + 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkF4 = 2;
        guess_UpdateActorModelMatrix(a0);
    }
}


#include "common.h"

void func_80181CF0(void *a0)
{
    extern u8 D_801B5BC4[];

    guess_StartActorSequence((s32)a0, D_801B5BC4);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_ClearVelocityAndSetGravity((s32)a0);
    func_80182F20((s32)a0);
}


void func_80181D38(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
    func_8012CBA4(a0);
    if (guess_DistSqToPlayer(a0) > 0x24000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    } else if (func_80182F20(a0) != 1) {
        if (D_80126B68 != 0 || D_80126B70 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        }
    }
}

void func_80181DD4(void *arg0) {
    guess_StartActorSequence((s32)arg0, &D_801B5C6C);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 = 0;
}


#include "common.h"

void func_80181E18(s32 a0) {
    s16 sp10[4];
    s32 c;

    if (guess_DistSqToPlayer(a0) <= 0x24000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0)) {
            s32 r;
            s32 base;
            s32 v;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            r = rand() % 0x400;
            base = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
            if (rand() & 1) {
                v = base + r;
            } else {
                v = base - r;
            }
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE4 = v;
        }
    } else {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE4, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
        }
    }

    guess_SetForwardVelocity(a0, 0xFFFC0000);
    c = ((s32 (*)(s32))func_8012CBA4)(a0);
    if ((c & 0x8000) && ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 == 0) {
        s32 t1;
        sp10[0] = CAST_WIDTH(s32, a0, 0x10) >> 8;
        sp10[2] = CAST_WIDTH(s32, a0, 0x18) >> 8;
        t1 = func_8012B70C((s16 *)D_800D3918, &D_801152B0);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE4 =
            (t1 * 2 - func_8012B70C(sp10, (s16 *)D_800D3918)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 = 0x10;
    } else if ((c & 0x2000) == 0) {
        func_8012ADE4((u8 *)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 - 1;
    }
}


#include "common.h"

void func_80181FFC(void *arg0) {
    guess_StartActorSequence((s32)arg0, &D_801B5D14);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unkD0.val = 0;
    func_8012B200((u8 *)arg0);
}


#include "common.h"

/* func_80182044 — ov_SC02_041 / ov_SC02_041_jr_8017BEBC.c   MATCH (142 ins)
 *
 * §160g SIBLING-FIRST provenance (nothing derived from the .s that could be copied):
 *   - the `sp10 / sp18 / sp18 = sp10; sp18.y += K; func_80133784(1, &sp10, (s32)&sp18)`
 *     8-byte-vector block is copied VERBATIM from the banked sibling func_80189100
 *     (src/ov_SC02_027/ov_SC02_027_jr_8017D898.c:6330-6360), including the
 *     `{u16 x,y,z,w}` V8 layout (== engine_types.h:4534 V8_80189100).  align-2 + size-8
 *     is what makes gcc emit the ULW/USW block move (lwl/lwr,lwl/lwr,swl/swr,swl/swr)
 *     instead of four lhu/sh pairs, and it is what keeps the two slots at sp+0x10/sp+0x18.
 *   - the `s32 *base = &guess_g_PlayerActor;` INITIALISED LOCAL is copied from the banked
 *     func_8016F1C4 (src/ov_SC06_008/ov_SC06_008_jr_8016AB6C.c:3944).  This is the whole
 *     reason $s1 gets lui/addiu %hi/%lo(guess_g_PlayerActor) in the ENTRY block, ahead of every
 *     branch, and then serves 0x10/0x18/0x34 as base+offset: gcc-2.7.2 has no GCSE, so an
 *     address that is materialised before its first (conditional) use can only come from
 *     a declaration-with-initialiser.  Spelling the three reads as bare D_80126B68/70/8C
 *     globals would give three separate lui/lw pairs instead.
 *   - the `extern void guess_StartActorSequence(s32 a0, void *a1);` + bare-array-arg call form is the
 *     TU's own spelling (TU:4571/4585/4602/4631/4783/5041/5075/5116).
 *
 * SHAPE NOTES
 *   - `if (func_8012CBA4(a0) & 0x6000) {...} else {...}` — the 0x6000 arm FALLS THROUGH,
 *     and sched2 fills the beqz delay slot with the `li $v0,2` that the else-arm needs for
 *     its first D_8011F730 compare.  Inverting the test loses that.
 *   - the two `D_8011F730 == 2 / == 1` tests are spelled as two plain global reads; cse
 *     collapses them to ONE `lw $v1` because they sit on the same extended basic block.
 *   - `temp = *(s32*)(a0+0xD0); if (temp) { guess_StartActorSequence(a0,(void*)temp); ... }` — the
 *     value is loaded straight into $a1 and survives the beqz into the jal's argument.
 *
 * DECLARATION SURFACE (audited against the WHOLE destination TU, above AND below the
 * splice at TU:5211, plus ../shared/engine_core.h — that TU expands ZERO DEFINE_ macros,
 * so the header contributes no file-scope declaration here):
 *   guess_g_PlayerActor   TU:55  `extern s32 guess_g_PlayerActor;`                  <- AGREES verbatim
 *   D_8011F730   TU:83  `extern s32 D_8011F730;`                  <- AGREES verbatim
 *   guess_StartActorSequence TU:4571 `extern void guess_StartActorSequence(s32 a0, void *a1);` <- AGREES verbatim
 *   func_80133784 TU:599/854 `extern s32 func_80133784(s32 a0, void *a1, s32 a2);`
 *                <- CONFORMED (the natural `void *a2` here CONFLICTS with the TU's `s32`);
 *                   the disagreement is pushed to a zero-byte cast at the use site.
 *   func_8012CBA4 / func_8012A8E8 — NOT declared in the TU; the fleet-dominant spellings
 *                (1651x `extern void func_8012CBA4(s32 a0);`, 1457x
 *                `extern void func_8012A8E8(void);`) are used with use-site casts so the
 *                body stays compatible if a DEFINE_ macro or another region is ever spliced.
 *   func_80182D80 / func_80182F20 / D_801B5D9C / D_801B61D4 / D_80126B84 — declared NOWHERE
 *                in the TU or in any src/ TU, so these spellings are free.
 *   V8_80182044 — fresh typedef name; no clash in the TU, engine_types.h or engine_core.h.
 *                (It is layout-identical to engine_types.h:4534 V8_80189100, which IS visible
 *                in this TU via engine_core.h; on banking it may be replaced by that name.)
 */


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80182044(s32 a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */

    V8_80182044 sp10;
    V8_80182044 sp18;
    s32 *base = &guess_g_PlayerActor;
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0 && D_80126B84 < -0x94000 &&
        ((Unkstruct_801202A0 *)a0)->unk98.s != 0 && CAST_SIGN(u8 *, a0, 0x90) != D_801B61D4) {
        guess_StartActorSequence(a0, D_801B5D9C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    }
    func_80182D80(a0);
    if (((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) {
        if (base[4] == 0 && base[6] == 0) {
            if (func_80182F20(a0) == 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        } else if (CAST_SIGN(u8 *, a0, 0x90) == D_801B61D4) {
            temp = ((Unkstruct_801202A0 *)a0)->unkD0.val;
            if (temp != 0) {
                guess_StartActorSequence(a0, (void *)temp);
                ((Unkstruct_801202A0 *)a0)->unkD0.val = 0;
            }
        } else if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            ((void (*)(s32))func_8012A8E8)(a0);
        }
    } else if (D_8011F730 == 2) {
        ((Unkstruct_801202A0 *)a0)->unkD0.val = ((Unkstruct_801202A0 *)a0)->unk90;
        guess_StartActorSequence(a0, D_801B61D4);
    } else if (D_8011F730 == 1) {
        if (((Unkstruct_801202A0 *)a0)->unkD0.val == 0) {
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        }
    } else if (((Unkstruct_801202A0 *)a0)->unk98.s != 0 && base[13] == 0) {
        sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sp18 = sp10;
        sp18.vy += 0x10;
        func_80133784(1, &sp10, (s32)&sp18);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
    }
}


#include "common.h"

void func_8018227C(s32 a0) {
    func_8012B200((u8 *)a0);
    guess_StartActorSequence(a0, &D_801B5FAC);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

void func_801822C0(s32 a0) {

    s32 state;
    s32 g;
    s32 v0;
    s32 arg0, arg1;

    func_80182D80(a0);
    state = ((Unkstruct_801202A0 *)a0)->unk34.u;

    switch (state) {
    case 0:
        g = D_8011F730;
        if (g == 2) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            guess_StartActorSequence(a0, D_801B61D4);
            return;
        } else if (g == 3) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            guess_StartActorSequence(a0, &D_801B5E24);
            return;
        } else if (g == 4) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            guess_StartActorSequence(a0, &D_801B5E8C);
            return;
        }
        goto tail_short;
    case 1:
        v0 = func_80029DB4();
        func_80182BAC(a0, (s32)D_801AD1B8, 7, v0);
        arg0 = 0x1EB;
        arg1 = 0;
        break;
    case 2:
        v0 = func_80029E30();
        func_80182BAC(a0, (s32)D_801AD1D8, 6, v0);
        arg0 = 0x1EB;
        arg1 = 1;
        break;
    case 3:
        goto tail_short;
    default:
        return;
    }

    guess_SpawnActor(arg0, arg1, a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, &D_801B6074);
    }

tail_short:
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}


#include "common.h"

void func_80182444(s32 a0) {
    guess_ClearVelocityAndSetGravity(a0);
    guess_StartActorSequence(a0, &D_801B6394);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
}

#define SHARED_FN func_80182484
#include "../shared/ov/cls_436dc9659a23.h"
#undef SHARED_FN

void func_801824BC(s32 a0) {

    s32 s0 = a0;
    s32 v0;

    func_8012B200((u8 *)a0);
    v0 = 0xD000;
    ((Unkstruct_801202A0 *)s0)->unk44.w.unk48 = v0;
    guess_SetLocalVelocity(s0, (s32)&D_801AD1A8);
    guess_StartActorSequence(s0, &D_801B628C);
    ((Unkstruct_801202A0 *)s0)->unk2.s = 0xC;
}

void func_80182514(void *a0)
{
    s32 v1;
    s32 v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
    v0 = 0xA;
    if (v1 == v0) {
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    } else {
        v0 = 0x12;
        if (v1 == v0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
        }
    }

    if (((((s32 (*)(s32))func_8012CBCC)((s32)a0)) & 0x2000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}

void func_8018257C(void *arg0) {

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801B5E24);
    ((Unkstruct_8018257C *)arg0)->unk2.s = 0xe;
}

void func_801825B4(s32 p)
{
    extern u8 D_801B5BC4[];

    func_80182BAC(p, (s32)D_801AD1B8, 7, func_80029DB4());
    if (((Unkstruct_801202A0 *)p)->unk94.s < 9) {
        guess_SpawnActor(0x1EB, 0, p);
    }
    if (D_8011F730 == 3) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 0xD;
        return;
    }
    if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
        guess_StartActorSequence(p, D_801B5BC4);
        ((Unkstruct_801202A0 *)p)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(p);
        func_80182F20(p);
    }
}

void func_8018266C(void *arg0) {

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801B5E8C);
    ((Unkstruct_8018266C *)arg0)->unk2.s = 0x10;
}


#include "common.h"

void func_801826A4(void *a0) {

    extern u8 D_801B5BC4[];

    s32 val;

    func_80182BAC((s32)a0, (s32)D_801AD1D8, 6, func_80029E30());
    val = ((Unkstruct_801202A0 *)a0)->unk94.s;
    if ((u32)(val - 4) < 10) {
        guess_SpawnActor(0x1EB, 1, (s32)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        if (D_8011F730 != 4) {
            guess_StartActorSequence((s32)a0, D_801B5BC4);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            guess_ClearVelocityAndSetGravity((s32)a0);
            func_80182F20((s32)a0);
        }
    }
}

    void func_80182758(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 18;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801B5F44);
    }


/*
 * func_80182784 -- ov_SC02_041 / ov_SC02_041_jr_8017BEBC.c   MATCH (124 ins)
 * Family reach x4 (zero-crack sibling family exemplar).
 *
 * WHAT IT DOES
 *   Entity per-frame step for state 6 (spawn/attach of a sub-object):
 *   (1) state == 6 -> rotate the local offset (0,0,0x20) by the entity's object matrix
 *       (obj+0x34), fetch bone/joint 7's matrix via func_8012EC04, project it through
 *       guess_RotTransSVWithMatrix with the shared D_800D3918 offset vector, then build a 0x14-byte
 *       spawn record {pos.xyz, id=0x1FA, 0, 0, 0x7FFF, gfxid=obj->0x12, 0} and hand it to
 *       func_8012C51C; on success cache the child at +0xCC, swap the object's anim
 *       (func_8001C924 D_801AF8D0), push the entity to script D_801AD280 and set flag 1.
 *   (2) once flags 1|2 are both set and func_80013350(entity+4, child+4) < 0x1801
 *       (distance gate), free the child, restore anim D_801AF898, push script D_801B5F44,
 *       state = 7, clear the child ptr and flags 0|1.
 *   (3) if the current script IS D_801B5F44 and entity flag 0x4000 at +0x72 is set,
 *       push script D_801B5BC4, sub-state = 2, guess_ClearVelocityAndSetGravity + func_80182F20.
 *
 * SIBLING-FIRST provenance (STEP 0 / cookbook 160g -- all of it from the DESTINATION TU):
 *   - the 0x14-byte spawn record IS `struct S80190C84` (engine_types.h:1337), lifted from
 *     the TU's own banked func_80184D20 (TU:5537-5566), which builds the same record
 *     (f6 = id, f8 = fA = 0, fC = 0x7FFF, fE = gfx, f10 = 0) and calls func_8012C51C(&sp, a0).
 *   - `s32 buf[8]` + `func_8012EC04(p, n, buf)` + `guess_RotTransSVWithMatrix(buf, <vec>, out)` is the
 *     TU's banked func_80184C60 (TU:6372-6383) verbatim, including the cast-call spelling
 *     that keeps the TU's `(s32,s32,s32)` prototype for guess_RotTransSVWithMatrix.
 *   - `ApplyMatrixSV((void *)(*(s32 *)(a0 + 0x20) + 0x34), v, v)` is engine_core.h
 *     DEFINE_func_80168070() (engine_core.h:21265) verbatim.
 *   - the `&D_801B5F44` script-pointer compare uses the TU's own `extern short D_801B5F44;`
 *     (TU:5537) -- taking its address, NOT re-spelling it as an array.
 *
 * IDIOMS THAT ARE LOAD-BEARING (byte-measured this session)
 *   1. The 0xE0 flag gate MUST be three NESTED ifs, not `(f&1) && (f&2) && ...`.
 *      The C front end's fold_truthop rewrites the `&&` of two bit tests on the same
 *      operand into `(f & 3) == 3` -- one `andi 3` + `bne v0,v1` instead of the target's
 *      `andi 1 / beqz / andi 2 / beqz`.  Nesting is not an && expression, so fold never
 *      sees it; cse still collapses the two `lw 0xE0` into one, which is what the target
 *      does.  (-2 ins / 52 diffs in v1.)  NEW LAW candidate -- see notes.
 *   2. `sv[1] = 0; sv[0] = 0; sv[2] = 0x20;` -- the 1-before-0 order is real source order,
 *      not scheduling; 0,1,2 emits `sh 0x50` before `sh 0x52`.
 *   3. `u16 out[4]` / `u16 sv[4]` (NOT s16): the target loads every component with `lhu`.
 *      s16 arrays give `lh` on all five reads.  Same for `*(u16 *)(obj + 0x12)`.
 *   4. Local declaration order struct -> buf -> out -> sv reproduces the frame exactly
 *      (0x10 / 0x28 / 0x48 / 0x50).  The 4-byte hole at sp+0x24 is not a missing local:
 *      assign_stack_local gives every BLKmode local BIGGEST_ALIGNMENT (8) on MIPS, so the
 *      0x14-byte struct rounds 0x24 -> 0x28 for buf.
 *   5. `temp = func_8012C51C(...); *(s32*)(a0+0xCC) = temp; if (temp != 0)` -- the store
 *      lands in the beqz delay slot (cookbook 162: non-void return visible in delay slots).
 *
 * DECLARATION SURFACE (audited against the WHOLE destination TU; it expands ZERO DEFINE_
 * macros, so engine_core.h contributes no file-scope declaration):
 *   ApplyMatrixSV  TU:170   `extern void ApplyMatrixSV(void*,void*,void*);`   <- AGREES verbatim
 *   guess_RotTransSVWithMatrix  TU:330   `extern void guess_RotTransSVWithMatrix(s32,s32,s32);`         <- AGREES verbatim
 *   func_8012EC04  TU:6369  `extern void func_8012EC04(s32,s32,s32*);`        <- AGREES verbatim
 *   func_8012C51C  TU:6410  `extern s32 func_8012C51C(void*,s32);`            <- AGREES verbatim
 *   guess_FreeActor  TU:5092  `extern void guess_FreeActor(void *a0);`            <- AGREES verbatim
 *   guess_StartActorSequence  TU:4738  `extern void guess_StartActorSequence(s32 a0, void *a1);`    <- AGREES verbatim
 *   func_80182F20  TU:5438  `extern s32 func_80182F20(s32 a0);`               <- AGREES verbatim
 *   D_800D3918     TU:634   `extern u8 D_800D3918[];`                         <- AGREES verbatim
 *   D_801B5F44     TU:5537  `extern short D_801B5F44;`                        <- AGREES verbatim
 *   guess_ClearVelocityAndSetGravity  not in the TU; fleet-dominant spelling (1576x) used verbatim.
 *   func_8001C924  not in the TU; fleet-dominant spelling (70x) used verbatim.
 *   func_80013350  not in the TU.  The fleet-dominant spelling is `extern void
 *                  func_80013350(s32, void*);` (1379x) but this call site NEEDS the s32
 *                  return (`slti $v0,$v0,0x1801`), so `extern s32 func_80013350(s32 a0,
 *                  void *a1);` is used.  No conflict in THIS TU -- but if a later splice
 *                  ever drops a `void` spelling into it, keep this one and cast at the
 *                  use site.
 *   D_801AF8D0 / D_801AD280 / D_801AF898 / D_801B5BC4 -- declared NOWHERE in the TU
 *                  (D_801B5BC4 exists only in ov_SC05_001, a different overlay), so the
 *                  block-scope spellings here are free.
 *   St_80182784 -- fresh typedef name, zero hits across src/ and include/.  It is
 *                  layout-identical to `struct S80190C84` (engine_types.h:1337), which IS
 *                  visible in the TU via ../shared/engine_core.h; on banking it SHOULD be
 *                  replaced by `struct S80190C84 s;` and the typedef dropped (byte-neutral
 *                  -- the local tag exists only so the standalone match_one compile works,
 *                  since engine_core.h is not on its -I path).
 */

#include "common.h"

/* Layout-identical to `struct S80190C84` (src/shared/engine_types.h:1337), which IS
 * visible in the destination TU via ../shared/engine_core.h; a fresh tag is used here
 * only so the standalone match_one compile (no engine_core.h on its -I path) works. */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_80182784(s32 a0) {

    extern u8 D_801B5BC4[];
    struct S8012C658 s;
    s32 buf[8];
    u16 out[4];
    u16 sv[4];
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 6) {
        sv[1] = 0;
        sv[0] = 0;
        sv[2] = 0x20;
        ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34), sv, sv);
        func_8012EC04(a0, 7, buf);
        ((void (*)(s32 *, u8 *, u16 *))guess_RotTransSVWithMatrix)(buf, D_800D3918, out);
        s.unk0.s = out[0] + sv[0];
        s.unk2.s = out[1];
        s.unk4.s = out[2] + sv[2];
        s.unk6.s = 0x1FA;
        s.unk8.s = 0;
        s.unkA.s = 0;
        s.unkC.s = 0x7FFF;
        s.unkE.s = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        s.unk10 = 0;
        temp = func_8012C51C(&s, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = temp;
        if (temp != 0) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_801AF8D0);
            guess_StartActorSequence(a0, D_801AD280);
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s |= 1;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 1) {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 2) {
            if (func_80013350(a0 + 4, (void *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 4)) < 0x1801) {
                guess_FreeActor(CAST_SIGN(void *, a0, 0xCC));
                func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_801AF898);
                guess_StartActorSequence(a0, &D_801B5F44);
                ((Unkstruct_801202A0 *)a0)->unk94.s = 7;
                ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s &= ~3;
            }
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801B5F44 && (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000)) {
        guess_StartActorSequence(a0, D_801B5BC4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80182F20(a0);
    }
}


void func_80182974(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x14;
    guess_StartActorSequence(a0, &D_801B64FC);
    guess_ClearVelocityAndSetGravity(a0);
}


extern s32 D_801B5BC4;

void func_801829B4(s32 a0) {
    func_8012CBCC(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, ((u8 *)&D_801B5BC4));
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80182F20(a0);
    }
}

extern M2C_UNK D_801B5BC4;

void func_80182A18(void *arg0) {
    func_80182A54((s32)arg0);
    ((void (*)(s32 *, s32 *))guess_StartActorSequence)((s32)arg0, &D_801B5BC4);
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
}

void func_80182A54(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 1) {
        func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_801AF898);
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_FreeActor((void *)((Unkstruct_801202A0 *)a0)->unkCC.val);
            ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
        }
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s &= ~3;
    }
    func_80182B38(a0);
}


void func_80182AD4(s32 arg0) {
    u16 temp;

    if (((Unkstruct_801202A0 *)arg0)->unkC4 & 4) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x13;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    }
    temp = *(u16 *)((s32)((Unkstruct_801202A0 *)arg0)->unk78 + 2);
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = temp;
}

#define SHARED_FN func_80182B08
#include "../shared/ov/cls_8c68163eff80.h"
#undef SHARED_FN

void func_80182B38(s32 a0) {
    s32 t = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkF4;
    if (t != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkF4 = t - 1;
        return;
    }
    if ((CAST_SIGN(u32, a0, 0xE0) & 1) == 0) {
        func_80183D78(a0, (void *)D_801AD1B8, 7);
    }
    func_80183FE0(a0, (s32)D_801AD1D8, 6);
}



/* Local twin used as the shape reference: func_801862F0 (this very TU, already MATCHED,
 * lines 6969-6988): same guess_g_PlayerModelPtr/D_80126B90/guess_g_BoxHitNormalX globals, same
 * guess_RotTransSVWithMatrix / func_80135888 / guess_SetPlayerHit call chain. */

s32 func_80182BAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    s32 buf1[8];
    SVec_801861D0_80182BAC vecA;
    SVec_801861D0_80182BAC vecB;
    SVec_801861D0_80182BAC vecC;

    func_8012EC04(arg0, arg2, buf1);
    guess_RotTransSVWithMatrix((s32)buf1, arg1, (s32)&vecA);
    guess_RotTransSVWithMatrix((s32)buf1, arg1 + 8, (s32)&vecB);
    guess_RotTransSVWithMatrix((s32)buf1, arg1 + 0x10, (s32)&vecC);
    CAST_WIDTH(SVec_801861D0_80182BAC, arg0, 0xFC) = vecC;
    CAST_WIDTH(SVec_801861D0_80182BAC, arg0, 0x104) = vecB;
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&vecA, (s32)&vecB) != 0) {
        guess_SetPlayerHit(1, 1, 0, arg3, (s32)&vecB, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


#include "common.h"

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

s32 func_80182CCC(s32 arg0) {
    s32 buf1[2];
    s32 buf2[2];

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_801AD36C, (s32)buf1);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_801AD36C + 8), (s32)buf2);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58.s, (s32)buf1, (s32)buf2) != 0) {
        guess_SetPlayerHit(1, 0x18, *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), 0x18, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


/* func_80182D80 -- ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c
 * Family reach x4 (zero-crack exemplar): func_80182D80 (ov_SC02_041) plus siblings in
 * ov_SC04_002 / ov_SC04_005 / ov_SC04_007 (all `*_jr_8017BEBC`, all still INCLUDE_ASM).
 *
 * STEP 0 / cookbook 160g -- all of this is derived from the DESTINATION TU itself:
 *   - `s32 *base = &guess_g_PlayerActor;` computed unconditionally in the entry block, ahead of
 *     every branch -- the SAME idiom documented at TU:5624-5630 (func_80182044) and
 *     TU:5665-5690, where guess_g_PlayerActor's own fields are read at 0x10/0x18/0x20/0x34 via
 *     `base[N]` index arithmetic (N*4 == the byte offset) rather than bare globals.
 *     Confirmed here: base[4] (== +0x10) is the SAME memory as the bare global
 *     `D_80126B68` used at the top of this very function -- the `addiu $a1,$s3,0x10`
 *     relocation (base-relative) is what forces the `base[4]`-style spelling instead of
 *     `&D_80126B68` (a bare symbol reference would emit its own lui/addiu pair, not an
 *     offset off $s3).
 *   - the `t1 = func_8012B70C(D_800D3918, &v); result = (t1*2 - func_8012B70C(&v2,
 *     D_800D3918)) & 0xFFF;` shape is the TU's own idiom at TU:5593-5598
 *     (func_80181E18), reused verbatim (both callee orderings match: first call is
 *     (D_800D3918, X), second is (Y, D_800D3918), and D_800D3918's address is CSE'd into
 *     one saved register across both calls, exactly like the exemplar).
 *   - `RotMatrixZYX((s32)&rot, (s32)&m); ApplyMatrixLV((s32)&m, (s32)&v, a2);` is the
 *     TU's own idiom at TU:3412-3413 (func_8017D7C0): RotMatrixZYX(SVECTOR*, MATRIX*)
 *     builds a rotation matrix from an angle triple; ApplyMatrixLV(MATRIX*, Vec32*,
 *     Vec32*) applies it.  Local SV_/MTX_/V32_ typedefs copied from that function
 *     (TU:3333-3335) since engine_core.h's real SVECTOR/MATRIX/Vec32 are not visible to
 *     match_one's standalone -Iinclude-only compile.
 *   - `func_801726B8(s32 *a0)` is TU:2224's own agreed extern; DEFINE_func_801726B8()
 *     (engine_core.h) shows it as `return *(s32*)(a0+0x1F4) & 0x100;` -- a flag test.
 *
 * DECLARATION SURFACE (audited against the whole destination TU):
 *   guess_g_PlayerActor    TU:55   `extern s32 guess_g_PlayerActor;`                    <- AGREES verbatim
 *   D_800D3918    TU:634  `extern u8 D_800D3918[];`                   <- AGREES verbatim
 *   guess_g_PlayerPosX    TU:1790 `extern u16 guess_g_PlayerPosX;`                    <- AGREES verbatim
 *   guess_g_PlayerPosZ    TU:1792 `extern u16 guess_g_PlayerPosZ;`                    <- AGREES verbatim
 *   VectorNormalSS TU:1848 `extern s32 VectorNormalSS(void *a0, void *a1);` <- AGREES verbatim
 *   func_8012B70C  TU:5546 `extern s32 func_8012B70C(s16 *a0, s16 *a1);` <- AGREES verbatim
 *   guess_IsR1Held  TU:381  `extern s32 guess_IsR1Held(s32 a0);`         <- AGREES verbatim
 *   RotMatrixZYX  TU:2643/3362 `extern void RotMatrixZYX(s32 a0, s32 a1);` <- AGREES verbatim
 *   ApplyMatrixLV  TU:242/3363 `extern void ApplyMatrixLV(s32 a0, s32 a1, s32 a2);` <- AGREES verbatim
 *   func_801726B8  TU:2224 `extern s32 func_801726B8(s32 *a0);`        <- AGREES verbatim
 *   D_80126B68 / D_80126B70 -- not declared anywhere else in the TU; used here as bare
 *     s32 globals (the entry-block gate reads) AND, via `base[4]`/`base[6]`, as offsets
 *     off the same guess_g_PlayerActor struct (see above) -- both spellings needed, no conflict.
 *
 * This host TU is inside the destination TU itself (jr_8017BEBC), where
 * `extern void func_80182D80(s32 a0);` is already forward-declared (TU:5672) and called
 * (TU:5690) by the already-matched func_80182044 -- confirming the agreed signature.
 */

   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80182D80(s32 a0) {
    s32 *base = &guess_g_PlayerActor;
    s32 s1;
    SV_80182D80 v1;   /* also reused below as the angle-delta ("delta") vector */
    SV_80182D80 v2;
    V32_80182D80 ref;
    MTX_80182D80 m;

    if (D_80126B68 != 0 || D_80126B70 != 0) {
        s32 t1;

        v1.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - guess_g_PlayerPosX;
        v1.vy = 0;
        v1.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - guess_g_PlayerPosZ;
        VectorNormalSS(&v1, &v1);

        v2.vy = 0;
        v2.vx = D_80126B68 >> 8;
        v2.vz = D_80126B70 >> 8;

        t1 = func_8012B70C((s16 *)D_800D3918, (s16 *)&v1);
        s1 = (t1 * 2 - func_8012B70C((s16 *)&v2, (s16 *)D_800D3918)) & 0xFFF;
    } else {
        s1 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    }

    if (guess_IsR1Held((s32)base) != 0) {
        v1.vz = 0;
        v1.vx = 0;
        v1.vy = s1;

        ref.b = 0;
        ref.a = 0;
        ref.c = (s32)0xFFFC0000;

        RotMatrixZYX((s32)&v1, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&ref, a0 + 0x10);
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = s1;

        v1.vz = 0;
        v1.vx = 0;
        v1.vy = s1 - *(u16 *)(base[8] + 0x12);

        RotMatrixZYX((s32)&v1, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)(base + 4), a0 + 0x10);
    }

    if (func_801726B8(base)) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk14.val = base[13];
    }
}

s32 func_80182F20(a0)
s32 a0;
{

    s32 ret;

    ret = 1;
    switch (D_8011F730) {
    case 1:
        func_8012B200((u8 *)a0);
        guess_StartActorSequence(a0, &D_801B5FAC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        break;
    case 3:
        guess_StartActorSequence(a0, &D_801B5E24);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
        break;
    case 4:
        guess_StartActorSequence(a0, &D_801B5E8C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x10;
        break;
    case 5:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        guess_StartActorSequence(a0, &D_801B5F44);
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}

void func_80183014(s32 a0) {
    u8 *p;
    s16 *self4;
    unsigned int *sc;
    s32 i;
    s32 ang;
    s16 v10[4];  /* sp+0x10 */
    s16 v18[4];  /* sp+0x18 */
    s32 sp20[2]; /* sp+0x20 — func_8012B0B4 output */

    i = 0;
    p = guess_g_ObjectTable;
    self4 = (s16 *)(a0 + 4);
    sc = (unsigned int *)sp20;
    do {
        switch (((Unkstruct_801202A0 *)p)->unk0) {
        case 0x1DC:
            if ((u8 *)a0 != p) {
                if (func_8012BC60((void *)self4, (void *)(p + 4)) < 0x900) {
                    ang = func_8012B6D4(self4, (s16 *)(p + 4));
                    func_8012B0B4(sc, ang, 0x31);
                    v18[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                    v18[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                    v18[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                    v18[0] += sp20[0];
                    v18[2] += sp20[0] >> 16;
                    v10[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
                    v10[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
                    v10[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
                    if ((func_8012CEB0(v10, v18, 0) & 0x2000) != 0) {
                        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v18[0];
                        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v18[1];
                        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v18[2];
                        return;
                    }
                    func_8012ADE4((u8 *)a0);
                    return;
                }
            }
            break;
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}

   /* == the TU's own `SV3` (engine_types.h:612); renamed only because

extern s32 func_80132EF4(void *a0, s32 a1);
extern s32 rand(void);
/* func_801832F8 is the NEXT stub in this same TU (INCLUDE_ASM at the line below
 * func_8018317C's).  Its own .s takes TWO args ($a0 = entity-owner, $a1 = id):
 * do NOT adopt the 1-arg `void f(void*)` spelling that the *unrelated* overlay
 * ov_SC03_001 uses for its own different function at the same address. */

/* Spawn a 0x4F entity for `a0`, then jitter its three s16 fields at +0x6/+0xA/+0xE
 * by a random amount (mod 28 / 32 / 28, sign picked by a second rand()), flip the
 * substruct at *(s32*)(entity+0x20) fields 0x18/0x1A/0x1C to +/-0x2000, and notify. */
s32 func_8018317C(s32 a0) {
    s32 s2;

    s2 = (s32)func_80132EF4(a0, 0x4F);
    if (s2 == 0) {
        return 0;
    }

    *(s16 *)(s2 + 0xA) = *(u16 *)(s2 + 0xA) - 0x28;

    /* NOTE (this is the whole match, do not "tidy" it): each block MUST own its
     * own r/val/base locals.  With one shared `r` across all three blocks, the
     * /32 block's remainder pseudo conflicts with the rand()-result pseudo, so
     * global.c's expand_preferences() cannot merge their preferences (it needs
     * a non-conflicting REG_DEAD copy).  The result pseudo then has NO hard-reg
     * preference of its own, prune_preferences() puts $v1 into its
     * regs_someone_prefers set, and find_reg's pass 0 skips $v1 and lands the
     * value in $a0 instead of the target's $v1 (4 wrong instructions). */
    {
        s32 r, val, base;
        r = rand() % 28;
        base = *(s16 *)(s2 + 0x6);
        val = (rand() & 1) ? (base + r) : (base - r);
        *(s16 *)(s2 + 0x6) = val;
    }
    {
        s32 r, val, base;
        r = rand() % 32;
        base = *(s16 *)(s2 + 0xA);
        val = (rand() & 1) ? (base + r) : (base - r);
        *(s16 *)(s2 + 0xA) = val;
    }
    {
        s32 r, val, base;
        r = rand() % 28;
        base = *(s16 *)(s2 + 0xE);
        val = (rand() & 1) ? (base + r) : (base - r);
        *(s16 *)(s2 + 0xE) = val;
    }

    {
        s32 v0, v1;

        if (rand() & 1) {
            v1 = *(s32 *)(s2 + 0x20);
            v0 = -0x2000;
            CAST_WIDTH(s16, v1, 0x1C) = v0;
        } else {
            v1 = *(s32 *)(s2 + 0x20);
            v0 = 0x2000;
            CAST_WIDTH(s16, v1, 0x1C) = v0;
        }
        ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = v0;
        do { ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u = v0; } while (0);
    }

    /* Zero-byte scheduling fence (§190-C).  Without it BOTH sched1 and sched2
     * independently hoist the call's `move $a0,$s3` + `li $a1,0x7F3` above the
     * two trailing `sh` stores (they feed the jal, so they carry the higher
     * INSN_PRIORITY), and reorg then fills the delay slot with `sh 0x18`
     * instead of the target's `addiu $a1`.  -fno-schedule-insns{,2} alone does
     * not reproduce the target order -- only both together do, hence a real
     * barrier rather than a statement reorder. */
    ((s32 (*)())func_801832F8)(a0, 0x7F3);
    return s2;
}

extern s32 func_800132BC(s32 a0, s32 a1);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_801832F8(s32 a0, u16 a1) {
    s16 sp10[4];
    s16 sp18[4];
    s16 sp20[4];
    s16 sp28[4];
    s16 pan;
    s16 vol;
    s32 v;
    s32 d;
    u16 *p;

    p = (u16 *)&guess_g_PlayerActor;
    pan = 7;
    vol = 0x7F;
    sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    ((void (*)(s16 *, s16 *))guess_WorldToScreenFlag)(sp10, sp18);
    v = sp18[0];
    do { sp18[2] = 0; } while (0);  // !FAKE: do-while — sched1 LOOP-note barrier keeps the sh after the lh so no mem-unit stall pulls vol=0x7F past the jal (sched.c:2058-2074, schedule_select :2616) (P36 S104 d4)
    if (v < 0) v = -v;
    if (v >= 0xA0) return 0;

    if (sp18[1] >= 0 ? sp18[1] >= 0x78 : -sp18[1] >= 0x78) return 0;

    pan += sp18[0] / 20;
    if (pan < 0) pan = 0;
    else if (pan >= 0x10) pan = 0xF;

    sp20[0] = p[3];
    sp20[1] = p[5];
    sp20[2] = p[7];
    ((void (*)(s16 *, s16 *))guess_WorldToScreenFlag)(sp20, sp28);
    sp28[2] = 0;

    d = ((s32 (*)(s16 *, s16 *))func_800132BC)(sp18, sp28) - 0x100;
    if (d > 0) {
        vol -= (d * 127) / 25600;
        if (vol < 0) vol = 0;
    }
    guess_RequestSound(a1, (u16)(vol | ((pan << 8) | 0x3000)));
    return 1;
}

void func_801834B4(void *a0) {
    D_801AD37C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




#define SHARED_FN func_801834F0
#include "../shared/ov/cls_79ccbb764b07.h"
#undef SHARED_FN


/* guess_NextStep_4: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_4 */
void guess_NextStep_4(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s += 1;
    }


#include "common.h"

/* func_80183560 — ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c (132 ins).
 *
 * Family of 4 (zero-crack exemplar): func_80183560 (ov_SC02_041) / func_80186B84 (ov_SC04_002) /
 * func_80185F54 (ov_SC04_005) / func_801825C0 (ov_SC04_007) — all four `asm/.../jr_8017BEBC`,
 * all 141-line .s, all still INCLUDE_ASM.
 *
 * Per-frame step of an entity's ground marker.  a0+0x64 is the owner entity; the two SVECTORs at
 * +0xFC and +0x104 are copied from it (vx,vy,vz only — the +0x102/+0x10A pad words are NOT copied,
 * which is why this is six scalar assignments and not two struct copies).  The marker's own two
 * SVECTORs at +0xEC and +0xF4 are then set to the midpoints of (+0xFC,+0xDC) and (+0x104,+0xE4);
 * +0xEC -= +0xF4 turns the first into the edge vector, VectorNormalSS normalises it in place, and
 * the result is divided by the speed taken from the 2-entry s16 table D_801AD38C (0x0074/0x003C,
 * asm/ov_SC02_041/data/tail.data.s:46622) indexed by the low nibble of the u16 at +0x70, then added
 * back onto +0xF4 to give the advanced position.  +0x1C = 0x10 is the colour/intensity that
 * func_801837B0 (same TU, already matched) reads, and the u16 at +0x2 is the state counter.
 *
 * DECLARATION SURFACE (whole-TU grep of ov_SC02_041_jr_8017BEBC.c, §161c):
 *   * VectorNormalSS — TU line 1848 `extern s32 VectorNormalSS(void *a0, void *a1);`.  The decl
 *     below is CHARACTER-IDENTICAL, so it is a legal repeat, not a conflict.
 *   * D_801AD38C — not declared anywhere in ov_SC02_041; the TU's nearest neighbour is
 *     `extern void (*D_801AD37C[])(void);` at line 5604, a DIFFERENT symbol (the func_801834B4
 *     dispatch table).  `extern s16 D_801AD38C[]` is new and conflict-free.  It must stay `s16`:
 *     the target reads it with `lh`, and an `s16` LOCAL would instead give lhu+sll+sra (see below).
 *   * func_80183560 itself has no prototype anywhere in the overlay — only the INCLUDE_ASM at
 *     line 5618 that this definition replaces.
 *
 * CODEGEN NOTES (what the .s pins — every one of these was byte-measured):
 *   * `d` MUST be s32, not s16.  An `s16 d` is HImode: gcc loads the table entry with the movhi
 *     pattern (`lhu`) and then sign-extends at the division with `sll 16; sra 16` — two extra
 *     instructions and 134 ins total.  An s32 local makes the load a plain
 *     `(sign_extend:SI (mem:HI ...))` = the target's single `lh`.
 *   * The owner pointer is re-read from a0+0x64 for EVERY one of the six copies (six `lw`s in the
 *     target).  Caching it in a local collapses them to one load.
 *   * The reads are all `s16`: the `sra $v0,$v0,1` in the averaging block needs the signed sum, and
 *     the `lhu`s elsewhere are combine's own force_to_mode rewrite of a dead-high-half sign_extend
 *     — do NOT chase them with `u16` casts in the source.
 *   * >>> THE WHOLE FUNCTION TURNS ON `(*(s16 *)(a0 + 0x2))++;` <<<  Spelled `+= 1` instead, the
 *     draft is 132/132 instructions with the SAME multiset but 25 mismatched: the three div
 *     quotients come out $a0/$a1/$a2 instead of $a1/$a2/$a3 and the tail block schedules
 *     add/store/add/store instead of add,add,add,store,store,store.  `x += 1` on a memory lvalue
 *     expands to one read-modify-write chain; postincrement expands via an explicit temp
 *     (`t = *p; *p = t + 1;`), which is one more RTL insn on that chain.  That extra insn changes
 *     the dependence depth the pre-RA scheduler ranks by, so the 0x2 load is hoisted above the
 *     `0x1C = 0x10` store, its value and the 0x10 constant become simultaneously live, and the
 *     resulting pressure pushes the whole tail onto the target's registers.  `(*p)++` and
 *     `t = *p + 1; *p = t;` both match; `+= 1`, `*p = *p + 1` and `t = *p; *p = t + 1;` do not.
 */

void func_80183560(s32 a0) {
    s16 *v;
    s32 d;

    ((Unkstruct_80183560 *)a0)->unkFC.s  = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->unkFC.s;
    ((Unkstruct_80183560 *)a0)->unkFE.s  = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->unkFE.s;
    ((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk100 = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk100;
    ((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk104 = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk104;
    ((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk106 = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk106;
    ((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk108 = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk108;

    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = (((Unkstruct_80183560 *)a0)->unkFC.s  + ((Unkstruct_80183560 *)a0)->blkDC.f.unkDC.i.lo.s) >> 1;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = (((Unkstruct_80183560 *)a0)->unkFE.s  + ((Unkstruct_80183560 *)a0)->blkDC.f.unkDC.i.hi.s) >> 1;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = (((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk100 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE0) >> 1;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4 = (((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk104 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE4) >> 1;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6 = (((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk106 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE6) >> 1;
    ((Unkstruct_80183560 *)a0)->unkF8.i.lo = (((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk108 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE8) >> 1;

    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC - ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE - ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 - ((Unkstruct_80183560 *)a0)->unkF8.i.lo;

    v = (s16 *)(a0 + 0xEC);
    VectorNormalSS(v, v);

    d = D_801AD38C[((Unkstruct_80183560 *)a0)->unk70.u & 0xF];

    ((Unkstruct_80183560 *)a0)->unk1C.s = 0x10;
    (((Unkstruct_80183560 *)a0)->unk2.s)++;

    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC / d;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE / d;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = ((Unkstruct_80183560 *)a0)->unkF8.i.lo + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 / d;
}

void func_80183770(s32 a0) {
    func_801837B0(a0);
    if (guess_TickWaitTimer(a0)) {
        ((void (*)(s32))guess_FreeActor)(a0);
    }
}


/* func_801837B0 — ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c.
 *
 * Family of 4 (824 templatable ins): func_801837B0 / func_80186DD4 (ov_SC04_002) /
 * func_801861A4 (ov_SC04_005) / func_80182810 (ov_SC04_007).
 *
 * Draws the two triangles of an entity's ground marker: builds a 4-vertex gouraud packet on
 * the stack (verts 0x10, colours 0x30, code 0x40), whose colour ramp is derived from the s32
 * at a0+0x1C (*15, then >>1 for the second component, then -0x10 clamped-at-0 for the far
 * pair).  Bit 0 of the u16 at a0+0x70 picks which channel carries the bright value.  Then the
 * camera matrix cached at guess_g_RenderWork+0x18 is loaded and two rtpt+rtps+avsz4 groups run over a
 * sliding window of the SVECTORs at a0+0xDC..0x104 (stride 8), queueing the packet through
 * func_80017714 whenever the GTE flag masked with ~0x1000 is clear.
 *
 * DECLARATION SURFACE (whole-TU one-pass grep, D2):
 *   * guess_g_RenderWork   — TU line 53   `extern u8 guess_g_RenderWork[];`      (identical extern repeated, legal)
 *   * func_80017714— TU line 4324 `extern void func_80017714(void *);` (identical extern repeated)
 *   * func_801837B0— TU line 5235 `extern void func_801837B0(s32 a0);` — the definition below
 *     uses that exact prototype, so no SELF-axis rename is needed.
 *   * every type tag and every gte_ macro carries the _801837B0 suffix: this TU already defines
 *     gte_ldv0 twice (lines 2687 and 4332, different bodies) and gte_SetRotMatrix at 5033, all
 *     ABOVE the splice point at 5246, so unsuffixed names would collide/redefine.
 *
 * CODEGEN NOTES (what the .s pins):
 *   * ONE aggregate `pkt` holds verts + colours + code.  The code word MUST live inside the
 *     object handed to func_80017714 or gcc dead-stores it (a separate `s32 tag` local is
 *     eliminated and the frame comes out 8 short: 0x80 instead of 0x88).
 *   * `c` is s16 but `d` is s32 — that asymmetry IS in the target: after the -0x10 the `c < 0`
 *     test needs `sll $v1,$v1,16; bgez` (HImode) while the `d < 0` test is a bare `bgez $a3`
 *     (an `sra` by 17 already leaves 18 sign bits, so no re-extension is emitted).
 *   * `p`/`q` are a SECOND pair of s16 locals holding the value actually stored.  They produce
 *     the `addu $a1,$v1,$zero` / `addu $a2,$a3,$zero` copies in the head and after each -0x10,
 *     and they occupy $a1/$a2 — which is what pushes the guess_g_RenderWork base out to $t0 and the
 *     reload register out to $t1, exactly as the target has them.  `q` must be s16, not s32: an
 *     s32 `q` is copy-propagated into `d` and the three `addu $a2,...` copies vanish.
 *   * The colour writes are CHAINED assignments; gcc expands `A = B = C = D = q` innermost-first,
 *     so the store order is D,C,B,A and exactly one QImode conversion temp is materialised per
 *     chain ($a0 for the first, $v0 reused for the rest).
 *   * The -0x10 on the second channel goes through a BLOCK-SCOPED `s32 e`, not `d -= 0x10`.
 *     Two separate effects, both required:
 *       - splitting `d` into `d` + `e` cuts REG_N_REFS(d) from 10 to 4, which drops d below p
 *         and q in global.c's allocno priority.  With `d -= 0x10` the ranking is d,c,p,q and the
 *         three registers come out permuted ($a1/$a2/$a3 = d/p/q instead of p/q/d) — §137.
 *       - scoping `e` INSIDE each arm (one pseudo per arm instead of one shared) is what fixes
 *         the last residual: a function-scope `e` leaves `addiu $a3,$a3,-0x10` scheduled one slot
 *         too early, ahead of the `addu $v0,$a2,$zero` chain temp.  That reorder was INVARIANT
 *         under every legal statement permutation (8 tried), i.e. it was never a source-order
 *         problem — it is the allocno/live-range split.
 */

   /* 8 bytes */
        /* 4 bytes */

          /* 0x38 */










void func_801837B0(s32 a0)
{
    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */   /* 0x10 */
    s32 flag1;          /* 0x48 */
    s32 flag2;          /* 0x4C */
    s32 otz;            /* 0x50 */
    u8 *base;
    s32 *m;
    s16 c, p, q;
    s32 d;

    c = ((Unkstruct_801202A0 *)a0)->unk1C.s * 15;
    base = ((u8 *)guess_g_RenderWork);
    p = c;
    d = c >> 1;
    q = d;

    if ((CAST_SIGN(u16, a0, 0x70) & 1) == 0) {
        pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = p;
        pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = q;
        c -= 0x10;
        p = c;
        {
            s32 e;          /* block-scoped: one pseudo per arm (§136/L1) */
            e = d - 0x10;
            q = e;
            if (c < 0) {
                p = 0;
            }
            if (e < 0) {
                q = 0;
            }
        }
        pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = p;
        pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = q;
    } else {
        pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = p;
        pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = q;
        c -= 0x10;
        p = c;
        {
            s32 e;          /* block-scoped: one pseudo per arm (§136/L1) */
            e = d - 0x10;
            q = e;
            if (c < 0) {
                p = 0;
            }
            if (e < 0) {
                q = 0;
            }
        }
        pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = p;
        pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = q;
    }

    pkt.flags.u = 0x50000000;

    m = (s32 *)(base + 0x18);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    gte_ldv3((SV_801837B0 *)(a0 + 0xFC), (SV_801837B0 *)(a0 + 0x104),
                      (SV_801837B0 *)(a0 + 0xEC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_801837B0 *)(a0 + 0xF4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if ((flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }

    gte_ldv3((SV_801837B0 *)(a0 + 0xEC), (SV_801837B0 *)(a0 + 0xF4),
                      (SV_801837B0 *)(a0 + 0xDC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_801837B0 *)(a0 + 0xE4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if ((flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }
}

void func_80183AE8(void *a0) {
    D_801AD390[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        func_80183D78((s32)a0, (void *)&D_801AD1B8, 0);
    }
}

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80183B50(s32 *s0)
{
    s32 iVar2;
    s32 *v1;
    u16 uVar1;
    u16 uVar2;

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = iVar2;

    if (iVar2 == 0) {
        guess_FreeActorDuringSpawn(s0);
    }
    else {
        guess_InitModelObject(iVar2, &D_801AF904);
        v1 = CAST_SIGN(s32 *, (u8 *)s0, 0x20);
        uVar1 = CAST_SIGN(u16, (u8 *)s0, 0xFC);
        *(u16 *)((u8 *)v1 + 0x12) = uVar1;
        guess_UpdateActorModelMatrix(s0);

        uVar2 = CAST_SIGN(u16, (u8 *)s0, 0x2);
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8 = 0xFFE00000;
        uVar2 = uVar2 + 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = uVar2;
    }
}

extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");

void func_80183BC8(s32 a0)
{
    s16 sp10[4];
    s32 v0;

    if ((((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 2) == 0) {
        if (func_8012BDBC(((Unkstruct_801202A0 *)a0)->unk64, 0x200) == 0) {
            goto skip_update;
        }
        v0 = func_8012B6D4((s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 4), &aD80126B5C_s);
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), v0, 1);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        }
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        v0 = func_8012B70C((s16 *)(a0 + 0x88), sp10);
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), v0, 4);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        }
    }

skip_update:
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8);

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8 + 0x18000;
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        v0 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (v0 != 0) {
            if ((((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 2) == 0) {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8 = 0;
                ((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC02_041_80181B04.unkE0.s |= 2;
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            }
        } else {
            s32 obj2 = ((Unkstruct_801202A0 *)a0)->unk64;
            s32 flags2 = *(s32 *)(obj2 + 0xE0);
            if ((flags2 & 2) == 0 && ((Unkstruct_801202A0 *)a0)->unk1C.s == 0x15) {
                *(s32 *)(obj2 + 0xE0) = flags2 | 2;
            }
        }
    } else {
        guess_ApplyAccelAndVelocity(a0);
    }

    func_8012D5E4(a0, (s32)D_801AD1B8, (s32)D_801AD1B8 + 8, 0xA);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
}


/* func_80183D78 @ ov_SC02_041 (subseg ov_SC02_041_jr_8017BEBC) — MATCH (154 ins).
 *
 * GATE: .venv/bin/python tools/match_one.py func_80183D78 \
 *         --c scratch:wave-s41/ov_SC02_041/func_80183D78.c \
 *         --asm-subdir asm/ov_SC02_041/nonmatchings/ov_SC02_041_jr_8017BEBC
 *
 * TU-INTEGRATION VERIFIED (not just an iso-MATCH): the body below, minus the four
 * typedefs, was spliced over the INCLUDE_ASM at
 * src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c:5587 and the whole TU compiled with the
 * real triple. Result: the SAME 4 cc1 diagnostics as the unmodified TU (zero new),
 * and cc1's emitted instruction stream for this function is IDENTICAL to the
 * standalone compile (only $L local-label numbers renumber). Splice recipe:
 * drop the `#include "common.h"` and the four typedefs, keep everything from
 * `extern u16 guess_g_FrameCounter;` down.
 *
 * NOTE: scratch:ghidra_c/func_80183D78.c is a decompile of a DIFFERENT function
 * (overlay VA collision — this VA is live in 4 overlays). Discarded; worked from
 * the .s, seeded off the matched in-TU neighbour func_801837B0 (line 5484).
 *
 * WHAT THE .s SAYS — the two non-obvious levers:
 *
 * (1) THE COLOUR SELECT IS AN if/else, NOT A TERNARY. The target reads
 *       bnez $v0,.L / li $v0,0x58 [ds] / li $v0,0x48 / sb $v0,0x56($sp)
 *     — one tail-merged `sb` AFTER the join — and then RELOADS the byte with
 *       lbu $v1,0x56($sp) / srl $v1,2 / sb 0x55 / sb 0x54.
 *     Written as `pkt.rgb[1].b = (guess_g_FrameCounter & 1) ? 0x58 : 0x48;` the draft was
 *     LENGTH-DRIFT -1 with inverted branch polarity: cse kept the constant live in
 *     a register across the join, so `>>2` folded to `srl $v1,$a0,2` with NO reload,
 *     and the arms laid out mirrored (beqz + 0x48 in the delay slot).
 *     Storing INSIDE both arms fixes BOTH residuals at once: cross-jump tail-merges
 *     the two identical `sb`s into the single post-join store (cookbook §5a), which
 *     both flips the polarity to `bnez`+0x58 and kills the register equivalence, so
 *     the later `pkt.rgb[1].b >> 2` becomes a genuine `lbu` round-trip. One edit,
 *     124 mismatches -> 0. This is the §3-T4 branch-polarity lever and the §5a
 *     cross-jump lever being the SAME lever.
 *
 * (2) lbu + sll 24 + sra 24 (NOT `lb`) == `(s8)*p++` off a `u8 *`. The data really
 *     is signed (D_801AD1F8 = F4 00 F8 F8 ... = -12,0,-8,-8,... an octagon ring),
 *     but declaring the array `s8` would emit a single `lb`. The u8 array + cast at
 *     the use is what survives combine as the three-instruction form.
 *
 * (3) The pointer walk is 5x `*p++` then `*p--` for the sixth field, net +4 per
 *     iteration over a 6-byte window: consecutive iterations overlap, so v[3] of
 *     iteration k is v[0] of iteration k+1 (a quad strip round the ring). The `p--`
 *     is a real source-level post-decrement — a `p += 4` would collapse the five
 *     `addiu $s0,$s0,1`s into one.
 *
 * (4) Chained assignment order is load-bearing throughout: `a.r = a.g = a.b = 0`
 *     stores b,g,r (rightmost first), which is exactly the descending offset order
 *     the target shows for rgb[0]/rgb[2]/rgb[3] and for v[1].vx/vy/vz. Same idiom
 *     the matched neighbour func_801837B0 uses.
 *
 * (5) Frame: `MATRIX m;` declared BEFORE `Src_80016C28 pkt;` puts m at sp+0x10 and
 *     pkt at sp+0x30 (gcc-2.7.2 assigns locals ascending in declaration order —
 *     same as func_801837B0's pkt@0x10 / flag1@0x48 / flag2@0x4C / otz@0x50).
 *
 * Signature: 3 params, forwarded untouched to func_8018428C(a0,a1,a2,&m) — both
 * callers in this TU (func_80182B38 @0x80182B7C, func_80183AE8 @0x80183B34) set
 * $a0=actor, $a1=&D_801AD1B8, $a2=const, and func_8018428C's own .s consumes
 * $a1/$a2/$a3.
 */
#include "common.h"

/* --- types: ALREADY PRESENT in src/shared/engine_types.h (pulled into the real TU
 * via engine_core.h). Delete these four typedefs when banking into
 * src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c — they exist verbatim at
 * engine_types.h:1168 (MATRIX), :1726 (CV_801837B0), :3787..:3793 (SV/PKT).
 * The immediate neighbour func_801837B0 (line 5484, MATCHed) uses PKT_801837B0
 * with the identical v[4]/rgb[4]/code layout and the same `pkt.code = 0x50000000`. */






void func_80183D78(s32 a0, void *a1, s32 a2)
{
    extern void guess_AddPolyG4(void *a0, void *a1);   /* canon, TU line 1761 */
    extern void func_8018428C(s32 a0, Rec_801AD1B8 *a1, s32 a2, MATRIX *a3);
    MATRIX m;               /* sp+0x10 */
    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */       /* sp+0x30 */
    u8 *p;
    s32 i;

    func_8018428C(a0, a1, a2, &m);

    if (guess_g_FrameCounter & 1) {
        pkt.unk20.v1.unk0[1].b = 0x58;
    } else {
        pkt.unk20.v1.unk0[1].b = 0x48;
    }

    p = D_801AD1F8;
    pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[0].b = 0;
    pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[2].b = 0;
    pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[3].b = 0;
    pkt.flags.u = 0x50000000;
    pkt.unk0.v0.v[0].vz = pkt.unk0.v0.v[2].vz = pkt.unk0.v0.v[3].vz = 0;
    pkt.unk0.v0.v[1].vx = pkt.unk0.v0.v[1].vy = pkt.unk0.v0.v[1].vz = 0;
    pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[1].g = pkt.unk20.v1.unk0[1].b >> 2;

    for (i = 0; i < 4; i++) {
        pkt.unk0.v0.v[0].vx = (s8)*p++;
        pkt.unk0.v0.v[0].vy = (s8)*p++;
        pkt.unk0.v0.v[2].vx = (s8)*p++;
        pkt.unk0.v0.v[2].vy = (s8)*p++;
        pkt.unk0.v0.v[3].vx = (s8)*p++;
        pkt.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&pkt.unk0.v0.v[0], &m);
    }

    p = D_801AD20C;
    pkt.unk0.v0.v[1].vz = -0x12;
    pkt.unk0.v0.v[0].vy = pkt.unk0.v0.v[2].vy = pkt.unk0.v0.v[3].vy = 0;
    pkt.unk0.v0.v[1].vx = pkt.unk0.v0.v[1].vy = 0;
    pkt.unk20.v1.unk0[1].b <<= 1;
    pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[1].g <<= 1;

    for (i = 0; i < 4; i++) {
        pkt.unk0.v0.v[0].vx = (s8)*p++;
        pkt.unk0.v0.v[0].vz = (s8)*p++;
        pkt.unk0.v0.v[2].vx = (s8)*p++;
        pkt.unk0.v0.v[2].vz = (s8)*p++;
        pkt.unk0.v0.v[3].vx = (s8)*p++;
        pkt.unk0.v0.v[3].vz = (s8)*p--;
        if (i == 2) {
            pkt.unk20.v1.unk0[3].b = pkt.unk20.v1.unk0[1].b;
            pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[1].r;
        } else if (i == 3) {
            pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[3].b = 0;
            pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b;
            pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].r;
        }
        guess_AddPolyG4(&pkt.unk0.v0.v[0], &m);
    }
}


#include "common.h"

/* func_80183FE0 (ov_SC02_041_jr_8017BEBC, 171 ins) — byte-matched.
 *
 * Builds a GTE 4-vertex/4-colour packet on the stack and pushes it three times
 * through guess_AddPolyG4 (the shared "transform + link prim" helper, see the
 * sibling func_80182BDC in ov_SC03_099_jr_8017BEBC.c, which uses the identical
 * 0x00 verts / 0x20 colours / 0x30 code layout).
 *
 * Layout notes that had to be right for the frame to come out as 0x78:
 *   - mtx[0x20] is declared FIRST so it takes the low local slot (sp+0x10) and
 *     the packet takes sp+0x30 (MIPS frame grows UP; slots go in decl order).
 *   - locals total 0x54 -> MIPS_STACK_ALIGN 0x58, +0x10 outgoing args +12 saved
 *     regs = 0x74 -> 0x78.
 *
 * Two idioms this needed (both byte-verified here):
 *   1. The colour/vertex zero-fills are CHAINED assignments; `a = b = c = 0`
 *      emits the stores RIGHT-TO-LEFT, which is what produces the descending
 *      0x52/0x51/0x50 and 0x4C/0x44/0x34 store orders.
 *   2. The brightness must be stored into the packet IN EACH ARM (cross-jump
 *      then merges the three `sb`s into one at the join). Hoisting it into an
 *      `s32 br` local instead lets cse/combine forward the stored value into
 *      the `>> 2`, which DELETES the `lbu 0x54(sp)` reload (-1 instruction).
 *   3. The inner test is written `!(flags & 2) -> 0x80` so gcc's
 *      jump-if-false lands `bnez` (with 0xC0 stolen into the delay slot from
 *      the branch target), not `beqz` with 0x80.
 */

void func_80183FE0(s32 a0, s32 a1, s32 a2)
{

         /* 0x34 */

    extern void func_8018428C(s32 a0, Rec_801AD1B8 *a1, s32 a2, void *a3);
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern u8 D_80187EB4[];

    u8 mtx[0x20];
    Prim_80183FE0 p;
    u8 *q;
    s32 i;

    func_8018428C(a0, a1, a2, mtx);

    p.unk0.v0.v[0].vz = p.unk0.v0.v[2].vz = p.unk0.v0.v[3].vz = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = p.unk0.v0.v[1].vz = 0;
    if (guess_g_FrameCounter & 1) {
        p.unk20.v1.unk0[1].r = 0xA0;
    } else if (!(guess_g_FrameCounter & 2)) {
        p.unk20.v1.unk0[1].r = 0x80;
    } else {
        p.unk20.v1.unk0[1].r = 0xC0;
    }
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = 0;
    p.unk20.v1.unk0[2].r = p.unk20.v1.unk0[2].g = p.unk20.v1.unk0[2].b = 0;
    p.unk20.v1.unk0[3].r = p.unk20.v1.unk0[3].g = p.unk20.v1.unk0[3].b = 0;
    p.flags.u = 0x50000000;
    p.unk20.v1.unk0[1].g = p.unk20.v1.unk0[1].b = p.unk20.v1.unk0[1].r >> 2;

    q = D_80187EB4;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = (s8)*q++;
        p.unk0.v0.v[0].vy = (s8)*q++;
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vy = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vy = (s8)*q--;
        guess_AddPolyG4(&p, mtx);
    }

    p.unk0.v0.v[0].vy = p.unk0.v0.v[2].vy = p.unk0.v0.v[3].vy = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = 0;
    p.unk0.v0.v[1].vz = -0x20;
    q = D_80187EC8;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = (s8)*q++;
        p.unk0.v0.v[0].vz = (s8)*q++;
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vz = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vz = (s8)*q--;
        guess_AddPolyG4(&p, mtx);
        if (i == 1) {
            p.unk0.v0.v[1].vz = 0x20;
            q += 2;
        }
    }
    q += 2;

    p.unk0.v0.v[0].vx = 0;
    p.unk0.v0.v[0].vz = -0x20;
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[1].r;
    p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = p.unk20.v1.unk0[1].g;
    for (i = 0; i < 2; i++) {
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vz = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vz = (s8)*q++;
        guess_AddPolyG4(&p, mtx);
    }
}


   /*  8 bytes, align 2 */

/* func_8018428C (ov_SC04_002, ov_SC04_002_jr_8017BEBC, 83 ins)
 *
 * Sibling family (skeleton group, remapped mechanically once this banks):
 *   ov_SC02_041:func_8018428C, ov_SC04_005:func_80186C80, ov_SC04_007:func_801832EC
 *
 * Two conflicting local extern decls exist for this function in the TU
 * (func_8018739C uses `void *a1, MATRIX *a3`; func_80187604 uses `s32 a1,
 * void *a3`) -- neither is dereferenced structurally inside this function's
 * own body (a3 is only ever forwarded as an opaque pointer argument), so the
 * definition-side signature below (s32 a1, void *a3) is chosen freely and is
 * compatible with both call sites' own local prototypes.
 */
#define SHARED_FN func_8018428C
#include "../shared/ov/cls_0b7436384c65.h"
#undef SHARED_FN


#include "common.h"


extern u8 *D_800A5E60;
extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex








void func_801843D8(void *a0)
{
    u8 *pkt;
    s32 flag1, flag2, otz;

    pkt = D_800A5E60;
    D_800A5E60 = pkt + 0x24;

    *(u32 *)(pkt + 4) = CAST_ALIAS(u32, (u8 *)a0, 0x20);
    *(u32 *)(pkt + 0xC) = ((Unkstruct_801843D8 *)a0)->unk20.v0.unk24.v0.rgb1.u;
    *(u32 *)(pkt + 0x14) = ((Unkstruct_801843D8 *)a0)->unk20.v0.unk28.v0.rgb2.u;
    *(u32 *)(pkt + 0x1C) = ((Unkstruct_801843D8 *)a0)->unk20.v0.unk2C.v0.rgb3.u;
    pkt[3] = 8;
    pkt[7] = 0x3A;

    gte_ldv3(a0, (u8 *)a0 + 0x8, (u8 *)a0 + 0x10);
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(pkt + 8, pkt + 0x10, pkt + 0x18);

    gte_ldv0((u8 *)a0 + 0x18);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(pkt + 0x20);
    gte_avsz4();
    gte_stotz(&otz);

    if ((flag1 & 0xFFFFEFFF) == 0) {
        u8 *pkt2;
        u32 *otp;
        s32 idx;
        u8 *ot;

        ot = &D_800A6610[(aD800B9A02) << 14];
        idx = otz + 1;
        if (idx >= 0x1000) idx = 0xFFF;
        otp = (u32 *)((idx << 2) + (u32)ot);

        ((PTag_801843D8 *)pkt)->b.addr = ((PTag_801843D8 *)otp)->b.addr;
        ((PTag_801843D8 *)otp)->b.addr = (u32)pkt;

        pkt2 = D_800A5E60;
        D_800A5E60 = pkt2 + 8;
        pkt2[3] = 1;
        *(u32 *)(pkt2 + 4) = 0xE100002A;

        ((PTag_801843D8 *)pkt2)->b.addr = ((PTag_801843D8 *)otp)->b.addr;
        ((PTag_801843D8 *)otp)->b.addr = (u32)pkt2;
    }
}

void func_801845B4(void *a0) {
    D_801AD3D4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801845F0(s32 param_1)
{

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.u = (u32)&D_801AD398;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x5b;

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24, (s32)&D_801AD3A4);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}

#define SHARED_FN func_8018466C
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN

void func_801846AC(void *a0) {
    D_801B65F0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_801846E8(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_80184C08(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801B65A4, 0x214, 0x168);
        CAST_WIDTH(s32, s0, 0x4) = 0x50000000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801B65B0);
        func_80184C60(a0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC010;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2.s = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_801847E4(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == *(s16 *)(p + 0x36) && *(s16 *)(p + 0x76) > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == (((Unkstruct_801202A0 *)arg0)->unk1C.s / 0x30) * 0x30 &&
            *(u8 *)(p + 0xC1) == 0) {
            *(s16 *)(p + 0x60) = 0xA;
            *(u16 *)(p + 0x5C) |= 1;
            v = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
            *(s16 *)(p + 0x5E) = 1;
            *(u16 *)(p + 0x62) = v + 0x800;
            *(u16 *)(p + 0x7C) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            *(u16 *)(p + 0x7E) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            *(u16 *)(p + 0x80) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.s = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_80184C60(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (*(u16 *)(p + 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_80184CDC((void *)arg0);
}

void func_80184A74(s32 arg0) {

    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        guess_StepPairSequence((void *)p, (void *)(arg0 + 0xDC));
        func_80184C60(arg0);
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u -= 0x200;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u -= 0x200;
        if (CAST_SIGN(s16, p, 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.s = rand() % 0x1800 + 0x2000;
                    *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                }
            }
            return;
        }
    }
    func_80184CDC((void *)arg0);
}



/* func_80184C08 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_80184C08
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_80184C60
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_80184CDC — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_80184CDC
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_80184D20
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN





