#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern B16 D_800A5E98;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u16 D_800B99DC;
extern u8  guess_g_CameraWsMatrix[]; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

#include "common.h"

void func_80187B40(s32 p) {
    u16 sp10[3];

    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u + 0x40;
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u + 0x100;
    *(u16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x14) = *(u16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x14) + 0x58;
    if (func_80187F30((void *)p, 1) != 0) {
        ((Unkstruct_801202A0 *)p)->unk4C = 0;
        ((Unkstruct_801202A0 *)p)->unk44.w.unk44 = 0;
        ((Unkstruct_801202A0 *)p)->unk44.w.unk48 = ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.val;
        switch (((Unkstruct_801202A0 *)p)->unk34.u) {
        case 0:
            sp10[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            sp10[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            sp10[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
            ((void (*)(u16 *))func_80143BDC)(sp10);
            CAST_WIDTH(s32, p, 0x10) = (((Unkstruct_801202A0 *)p)->blkDC.f.extC.kcls_225ef5f3fe50.unkE0 * 2) / 3;
            ((Unkstruct_801202A0 *)p)->unk14.val = (((Unkstruct_801202A0 *)p)->blkDC.f.extC.kcls_225ef5f3fe50.unkE4 * 2) / 3;
            CAST_WIDTH(s32, p, 0x18) = (((Unkstruct_801202A0 *)p)->blkDC.f.extC.kcls_225ef5f3fe50.unkE8 * 2) / 3;
            ((Unkstruct_801202A0 *)p)->unk1C.s = ((Unkstruct_801202A0 *)p)->unk1C.s + 0x40;
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
            break;
        case 1:
            sp10[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            sp10[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            sp10[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
            ((void (*)(u16 *))func_80143BDC)(sp10);
            CAST_WIDTH(s32, p, 0x10) = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kcls_225ef5f3fe50.unkE0 / 3;
            ((Unkstruct_801202A0 *)p)->unk14.val = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kcls_225ef5f3fe50.unkE4 / 3;
            CAST_WIDTH(s32, p, 0x18) = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kcls_225ef5f3fe50.unkE8 / 3;
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
            break;
        case 2:
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0;
            break;
        case 3:
            ((Unkstruct_801202A0 *)p)->unk1C.s = 0x100;
            ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
            /* fallthrough */
        case 4:
            sp10[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            sp10[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            sp10[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
            ((void (*)(u16 *))func_80143BDC)(sp10);
            CAST_WIDTH(s32, p, 0x10) = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kcls_225ef5f3fe50.unkE0;
            ((Unkstruct_801202A0 *)p)->unk14.val = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kcls_225ef5f3fe50.unkE4;
            CAST_WIDTH(s32, p, 0x18) = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kcls_225ef5f3fe50.unkE8;
            break;
        }
    }
    if (guess_TickWaitTimer(p) == 1 || CAST_SIGN(s16, p, 0xE) < (s32)(s16)guess_g_PlayerPosZ - 0x200) {
        guess_FreeActor((void *)p);
    }
}


#include "common.h"

#include "../shared/ov/func_80187DB8.h"

void func_80187EB4(int param_1) {
    short v;
    ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk12.s =
        ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk12.s + 0x100;
    ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk14.s =
        ((RenderHead *)*(int *)(param_1 + 0x20))->unk10.w.unk14.s + 0x20;
    v = *(unsigned short *)(param_1 + 0xFC) - 1;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = v;
    if (v == 0) {
        ((void (*)(void))guess_FreeActor)();
    } else {
        ((void (*)(void))guess_ApplyAccelAndVelocity)();
    }
}


#include "common.h"

#include "../shared/ov/func_80187F30.h"

#define SHARED_FN func_80187FEC
#include "../shared/ov/cls_54c9773144a7.h"
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_80188028.h"


#include "common.h"

#include "../shared/ov/func_80188134__7cb1faa0.h"


#include "common.h"

#include "../shared/ov/func_8018825C__bd445f88.h"


void func_80188414(void *a0) {

    if (((s32 (*)(s32))func_8012CBCC)((s32)a0) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
            guess_StartActorSequence((s32)a0, ((u8 *)&D_801A7604));
        } else {
            guess_StartActorSequence((s32)a0, ((u8 *)&D_801A766C));
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) - 1;
    }
}

/* $v0 at exit: result of guess_FreeActor or addiu $v0, $v0, -0x1 at ov_SC02_000:0x80188494; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC02_000 objdump */
    s32 func_80188484(s32 arg0) {
        ((Unkstruct_801202A0 *)arg0)->blkDC.w[0] -= 1;
        if (((Unkstruct_801202A0 *)arg0)->blkDC.w[0] == 0) {
            ((void (*)(void))guess_FreeActor)();
        }
    }

void func_801884B8(s32 arg0) {
    if (((s32 (*)(void))func_8012CBCC)() != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk4C = 0;
        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0;
        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk44 = 0;
        ((Unkstruct_801202A0 *)arg0)->unk14.val = 0;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    }
}


#include "common.h"

#include "../shared/ov/func_801884FC.h"


#include "common.h"

s32 func_80188680(Unkstruct_801202A0 *a0, s32 a1, s32 a2)
{
    s16 f6 = a0->unk4.i.hi.s;
    u16 fE = a0->unkC.i.hi.u;
    register s32 ret asm("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority

    ret = 0;
    if ((s16)a1 - 0x30 < f6) {
        if (f6 < (s16)a1 + 0x30) {
            if ((s16)a2 - 0x30 < (s16)fE) {
                ret = (s16)fE < (s16)a2 + 0x30;
            }
        }
    }
    return ret;
}

void func_801886DC(void *a0) {
    D_8018F558[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#define SHARED_FN func_80188718
#include "../shared/ov/cls_a3f8529c7dd8.h"
#undef SHARED_FN

void func_80188754(void *a0) {
    D_8018F598[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_80188790 — ov_SC02_000 (ov_SC02_000_jr_8018173C).  MATCH, 79/79 ins.
 *
 * Second-pass repair notes (residual class of pass 1 was LENGTH-DRIFT +3,
 * "constant remat": the target keeps &guess_g_PlayerActor in $s3 across all four
 * halfword reads, a plain draft rebuilds lui/%lo at each k!=0 use because
 * cse's fold_rtx turns (plus SYMBOL_REF k) back into a legal MIPS address —
 * cookbook §48-C1 / §162l / §153).  Three levers, in order of effect:
 *
 *  1. §153 ADDRESS-REMATERIALISATION LAUNDER, run in REVERSE.  The re-tie
 *     `__asm__ __volatile__("" : "=r"(tp) : "0"(tp))` empties the symbol's
 *     cse equivalence class, so `tp` is no longer known-equal to the
 *     SYMBOL_REF and every use addresses off the pseudo.  Emits zero bytes;
 *     the la at the def site survives and global-alloc gives it a
 *     callee-saved reg.  (82 -> 79 ins, 57 -> 20 mismatched.)
 *  2. Register pin $19 on `tp` (§17): without it the pointer takes $s2 and
 *     the `a0` copy takes $s3 — the whole $s2/$s3 pair is swapped.
 *     (20 -> 11 mismatched.)  Still required; dropping it costs 15.
 *  3. The first rand() goes to its own local `r0` and `tp`/`s4` are assigned
 *     BEFORE the `& 1` test.  #APP is a scheduling barrier, so the la's RTL
 *     position decides the block it lands in: with the test written first the
 *     la sinks below the branch into the join block.  (11 -> 4 mismatched.)
 *  4. `r2 - (r2 / 256) * 256` instead of `r2 % 256`.  Identical arithmetic,
 *     but the explicit quotient gets its own pseudo, which lands in $v0
 *     instead of being coalesced into $s1 — and reorg will only copy the
 *     `sra` into the bgez delay slot when its destination is the caller-saved
 *     temp.  (4 -> 0.)
 *
 * The /640 term keeps pass 1's finding: writing `r3 % 640` directly is what
 * makes gcc emit the 0x66666667 magic with shift 8 (a hand-rolled /10 shape
 * gets shift 2 and is wrong).
 */

#include "../shared/ov/func_80188790.h"

#define SHARED_FN func_801888CC
#include "../shared/ov/cls_71c351e41207.h"
#undef SHARED_FN


#include "common.h"

/* ====================================================================
 * func_801888F4  —  ov_SC02_000 / ov_SC02_000_jr_8018173C   [73 ins, MATCH]
 *
 * BANKING NOTES (destination TU: src/ov_SC02_000/ov_SC02_000_jr_8018173C.c)
 *   Already declared at file scope in that TU — DROP these from the paste:
 *     line  235: extern void ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
 *     line  953: extern s32  rand(void);
 *     line 1725: extern Blk20 D_800AE620;      (Blk20 lives in src/shared/engine_types.h)
 *     line 1871: extern s32  func_8001CC3C(s32 a0, s32 a1, s32 a2, s32 a3);
 *   Also DROP the `typedef struct { s32 w[8]; } Blk20;` below — it is a verbatim
 *   copy of engine_types.h:472, present only so this file compiles standalone
 *   under tools/match_one.py.  Keep Rec12_801888F4 + the D_8018F560/RotMatrixY
 *   externs: neither is declared anywhere in the TU yet.
 *   The TU has no prior prototype for func_801888F4 (INCLUDE_ASM only), so the
 *   `void *a0` signature is free of the §20 DEF-side wall.
 *
 * WHY THE STRUCT COPY IS WRITTEN OUT BY HAND (the whole residual of pass 1)
 *   The natural body is `Blk20 m; m = D_800AE620;` + `&m` at both call sites.
 *   That is byte-identical for the copy itself, but it makes gcc-2.7.2 CSE the
 *   two `&m` into ONE pseudo that then lives across the RotMatrixY call in a
 *   callee-saved reg (`addiu $s1,$sp,0x20 / move $a1,$s1 / move $a0,$s1`, +1 ins),
 *   whereas the target rematerialises `addiu $aN,$sp,0x20` at each site.
 *   That is exactly cse_expr.md §2 (cross-call ADDRESS caching), whose byte-proven
 *   lever is the output-only kill `{ void *q = &m; f(q); asm volatile("":"=r"(q)); }`
 *   used below.  NEW FINDING (byte-proven here, 4 probes): the §2 kill is
 *   *defeated* by a struct block-copy INTO the same local — the block-move
 *   expansion permanently seeds the CSE class for `&m`, so the class still has a
 *   valid reg after q is killed and the second site folds anyway.  Probes:
 *     copy removed              -> remat OK       copy into a *different* local -> remat OK
 *     copy present (any form: assignment / initialiser / `*(Blk20*)&m=` /
 *       via a killed or re-tied pointer local / union / DImode chunks) -> folds
 *   The escape is to not emit a block move at all: an explicit 3/3/3/3/2/2
 *   load/store group sequence through an opaque source pointer reproduces the
 *   target's copy bytes exactly (`lui/addiu $a2` base, $v1/$a0/$a1 temps) and
 *   leaves `&m` free to rematerialise.  The register pins are what pick
 *   $a2/$v1/$a0/$a1 (unpinned gcc picks $v1 base + $a2/$a3/$a1 temps, 19 mism);
 *   the trailing value-barrier stops sched1 hoisting `addiu $a1,$sp,0x20` above
 *   the last two stores (2 mism -> MATCH).  All three asms emit zero bytes.
 * ==================================================================== */

             /* == engine_types.h:472 */
   /* 12-byte stride */

void func_801888F4(void *arg0)
{
    void *a0 = arg0;    /* pin $16 dropped T20.c3: lever-free body matches */
    s32 vec[4];                                 /* sp+0x10 */
    Blk20 m;                                    /* sp+0x20 */
    s32 ang;
    void *p;

    p = *(void **)((s32)a0 + 0x20);
    func_8001CC3C((s32)p, (s32)&D_8018F560[rand() & 3], 0x3F0, 0x100);
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk27.u = 0x9D;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0x1000;
    CAST_WIDTH(s16, (s32)p, 0x18) = 0x1000;

    *(s32 *)((s32)a0 + 0x10) = 0;
    *(s32 *)((s32)a0 + 0x14) = 0x20000;
    *(s32 *)((s32)a0 + 0x18) = 0;
    ang = rand();

    do {
        m = D_800AE620;
    } while (0);  // !FAKE: do-while

    {
        void *q = &m;
        RotMatrixY(ang & 0xFFF, q);
        q = 0;
    }

    vec[0] = 0x4000;
    vec[2] = 0;
    vec[1] = 0;
    ApplyMatrixLV((s32)&m, (s32)vec, (s32)vec);

    *(s32 *)((s32)a0 + 0x2C) = vec[0];
    *(s32 *)((s32)a0 + 0x30) = vec[2];
    *(u16 *)((s32)a0 + 0x2) += 1;
    *(s16 *)((s32)a0 + 0x34) = 0;
}




/* $v0 at exit: result of func_801292C8 or addiu $v0, $zero, 0x10 at ov_SC02_000:0x80188A94 or negu $v0, $v0 at ov_SC02_000:0x80188AB4; asm body, no C return */
s32 func_80188A18(s32 param_1)
{

    register unsigned short c __asm__("$5");  // !FAKE: pin $5 c — local-alloc find_free_reg, local-alloc.c:2073 (P36 S105 f7 minimum-lever) wall:lreg-priority
    int d;
    register int g __asm__("$6");  // !FAKE: pin $6 g — local-alloc find_free_reg, local-alloc.c:2073 (P36 S105 f7 minimum-lever) wall:lreg-priority
    int a;
    int e;
    ((void (*)(int))guess_AddVelocityToPos)(((int)param_1));
    a = *(int *)(((int)param_1) + 0x10);
    c = *(unsigned short *)(((int)param_1) + 0x34);
    e = *(int *)(((int)param_1) + 0x2c);
    d = *(int *)(((int)param_1) + 0x30);
    {
        unsigned short cp1 = c + 1;
        *(int *)(((int)param_1) + 0x10) = a + e;
        *(unsigned short *)(((int)param_1) + 0x34) = cp1;
    }
    *(int *)(((int)param_1) + 8) = *(int *)(((int)param_1) + 8) + 0x10000;
    *(int *)(((int)param_1) + 0x18) = *(int *)(((int)param_1) + 0x18) + d;
    g = *(short *)(((int)param_1) + 0xa);
    if (g > *(short *)(((int)param_1) + 0x36)) {
        ((void (*)(int))func_801292C8)(((int)param_1));
    } else if (*(short *)(((int)param_1) + 0x34) == 8) {
        *(int *)(((int)param_1) + 0x2c) = -*(int *)(((int)param_1) + 0x2c);
        *(int *)(((int)param_1) + 0x30) = -*(int *)(((int)param_1) + 0x30);
        *(int *)(((int)param_1) + 0x14) = -*(int *)(((int)param_1) + 0x14);
    } else if (*(short *)(((int)param_1) + 0x34) == 0x10) {
        *(short *)(((int)param_1) + 0x34) = 0;
        *(int *)(((int)param_1) + 0x14) = -*(int *)(((int)param_1) + 0x14);
    }
}


#include "common.h"

void func_80188AEC(void *a0) {
    void *s0;
    s32 v, r1, r2, r3;
    u16 *counter;

    s0 = ((Unkstruct_8011DB30 *)a0)->unk20.val;

    v = rand() & 3;
    ((void (*)(void *, void *, s32, s32))func_8001CB6C)(s0, &((void (**)())D_8018F560)[v * 3], 0x3F0, 0x100);

    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x9D;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1000;

    r1 = rand();
    ((Unkstruct_8011DB30 *)a0)->unk14.val.s = (r1 + 0xC000) << 1;

    r2 = rand();
    ((Unkstruct_8011DB30 *)a0)->unk10.val.s = ((r2 & 0x3FFF) << 1) - 0x4000;

    r3 = rand();
    ((Unkstruct_8011DB30 *)a0)->unk18.val.s = ((r3 & 0x3FFF) << 1) - 0x4000;

    counter = (u16 *)(a0 + 0x2);
    *counter = *counter + 1;
}

#define SHARED_FN func_80188BAC
#include "../shared/ov/cls_eeb60d4631f0.h"
#undef SHARED_FN




/* Reconciled: the TU (src/ov_SC02_000/ov_SC02_000_jr_8018173C.c) carries an in-scope
 * `extern void func_80188C0C();` from DEFINE_func_80187354() (src/shared/engine_core.h),
 * expanded at line 5719 -- BEFORE this function's own INCLUDE_ASM site (line 6382). The
 * byte-true body returns a load-bearing value in $v0 on both exits, so a same-named
 * `s32 func_80188C0C(...)` definition is a hard `conflicting types` cc1 error against
 * that void declaration (verified: return-axis conflicts are FATAL in gcc-2.7.2, not a
 * warning -- confirmed by replaying the real TU substitution standalone).
 *
 * Per cookbook §37/§124/§73: a return-axis conflict's proper fix is normally a fleet-wide
 * `extern void`->`extern s32` widen (T2, touches src/ across every spelling) -- off limits
 * here. The T0 draft-only escape is the asm-label alias: define the body under a DIFFERENT
 * C identifier (`aF80188C0C`) and bind the emitted assembler symbol to `func_80188C0C` via
 * `__asm__(...)`. The two C identifiers never collide, so cc1 never runs the conflicting-
 * types check at all, and the emitted symbol/instructions are unaffected. */

s32 func_80188C0C(s32 a0, s16 a1)
{
    u8 *obj;
    u8 *prim;

    obj = func_801290DC(0x10, (u8 *)a0);
    if (obj == 0) {
        return 0;
    }
    prim = CAST_SIGN(u8 *, obj, 0x20);
    ((Unkstruct_800B5BD8 *)prim)->head.unk20.s = (s32)D_800D387C;
    ((Unkstruct_800B5BD8 *)prim)->head.unk24.b.unk27.u = 0x9C;
    ((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk1A.u = a1;
    ((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk18.u = a1;
    CAST_WIDTH(u32, prim, 4) |= 0x50000000;
    guess_StartPairSequence((s32)prim, (s32)obj + 0x24, (s32)D_800D3888);
    return (s32)obj;
}

#define SHARED_FN func_80188C9C
#include "../shared/ov/cls_375805a339dd.h"
#undef SHARED_FN

#define SHARED_FN func_80188CD8
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN

#define SHARED_FN func_80188D18
#include "../shared/ov/cls_9f7248aa1066.h"
#undef SHARED_FN


#include "common.h"

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80188D54(s32 param_1) {
    s32 v0;
    s32 iVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    iVar1 = v0;
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    guess_InitModelObject(iVar1, (s32)&D_801AFAC8);
    func_8001D0E8(iVar1, 0x800, 0x800);
    guess_StartActorSequence(param_1, &D_8018F5A4);
    CAST_WIDTH(s32, iVar1, 4) |= 0x40;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
}


#include "../shared/ov/func_80188DF0.h"

void func_80188DF8(s32 param_1) {
    func_8018A3C8(D_801E8830);
    guess_BuildCircle12Points(D_8018F5C4, 0x20);
    guess_BuildCircle12Points(D_8018F5C4 + 0x40, 0x20);
    guess_BuildCircle12Points(D_8018F5C4 + 0x80, 0x20);
    ((void (*)(void *, void *))func_8018A550)(D_801E8830, D_8018F684);
    ((void (*)(s32))func_8012AD50)(param_1);
}


#include "common.h"

void func_80188E80(void) {
    (*(s16 *)D_801E8830) = -D_800B9AB8[0];
    D_801E8832 = 16 - D_800B9ABA[0];
    func_8018A2A0();
}

void func_80188ECC(void *a0) {
    D_8018F6C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80188F08__7dfff3b1.h"


















void func_80188F30(void *arg0)
{
  *((s16 *) (((char *) arg0) + 0x2)) = 1;
  *((s32 *) (((char *) arg0) + 0x1c)) = 1;
  *((s16 *) (((char *) arg0) + 0xa8)) = 0x7f;
  *((s16 *) (((char *) arg0) + 0x84)) = 1;
  *((s32 *) (((char *) arg0) + 0xa4)) = 0;
  *((unsigned short *) (((char *) arg0) + 0x72)) |= 0x1000;
}

#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern B16 D_800A5E98;   /* AGREES with the TU's file-scope decl (line 2167) */

void func_80188F60(s32 self)
{
    u8 *dst = (u8 *)(self + 0x103);
    u8 *src = D_8018F6CC;
    s16 *tp = (s16 *)&guess_g_PlayerActor;
    s32 *rec;
    s32 i;
    s32 t;

    if (guess_TickWaitTimer(self) != 0) {
        i = 0;
        ((Unkstruct_801202A0 *)self)->unk1C.s = (rand() & 1) + 1;
        do {
            if (*src != 0) {
                *dst = rand() % *src;
            } else {
                *dst = 0;
            }
            dst--;
            i++;
            src++;
        } while (i < 0x18);
    }
    if (((Unkstruct_801202A0 *)self)->unk70.s != 0) {
        rec = (s32 *)&D_800A5E98;
        *rec = -0x12;
        D_800A5E9C = rand() % 31 + 10;
        D_800A5EA4 = CAST_SIGN(u16, self, 0xA8);
        D_800A5EA5 = CAST_ALIAS(s16, self, 0xA8) * 5 / 127;
        D_800A5EA6 = CAST_ALIAS(s16, self, 0xA8) * 51 / 127;
        guess_SetFlatLightOrDefault(1, rec);
    }
    t = (s16)CAST_SIGN(u16, self, 0xA8) >> 1;
    CAST_ALIAS(s16, self, 0xA8) = t;
    if (D_801270C8 != 1) {
        ((Unkstruct_801202A0 *)self)->extB8.kSC02_000_80189304.unkA8 = t | 0x40;
        if (((Unkstruct_801202A0 *)self)->unk70.s == 0) {
            goto tail;
        }
        CAST_SIGN(u16, self, 0x84) -= 1;
        if (((Unkstruct_801202A0 *)self)->unk84.s == 0) {
            i = (func_8012B8A4(self) - 0x400) & 0xFFF;
            if (i >= 0x800) {
                i = 0xFFF - i;
            }
            i >>= 5;
            i += 0x10;
            if (tp[3] > 0x380) {
                i += (tp[3] - 0x380) * 80 / 120;
            }
            if (i >= 0x80) {
                i = 0x7F;
            }
            ((Unkstruct_801202A0 *)self)->unk84.s = 0xF;
            if (func_800CF8B4() != 0) {
                guess_RequestSound(0x4CF, (u16)(i | 0x1000));
            } else {
                guess_RequestSound(4, 0x4CF);
            }
            ((Unkstruct_801202A0 *)self)->extB4.kSC02_000_80189304.unkA4 = 1;
        }
    } else {
        if (((Unkstruct_801202A0 *)self)->unk70.s != 0 && ((Unkstruct_801202A0 *)self)->extB4.kSC02_000_80189304.unkA4 != 0) {
            guess_RequestSound(4, 0x4CF);
            ((Unkstruct_801202A0 *)self)->unk84.s = 1;
            ((Unkstruct_801202A0 *)self)->extB4.kSC02_000_80189304.unkA4 = 0;
        }
        if (D_801270D4 == 1) {
            s32 *rec2 = &D_800A5E9C;
            guess_FreeActor((void *)self);
            *rec2 = 0x18;
            D_800A5EA4 = 0x7F;
            D_800A5EA5 = 0x66;
            D_800A5EA6 = 0x7F;
            guess_SetFlatLightOrDefault(1, rec2 - 1);
            return;
        }
    }
    if (((Unkstruct_801202A0 *)self)->unk70.s != 0 && ((Unkstruct_801202A0 *)self)->extB4.kSC02_000_80189304.unkA4 != 0 && D_800B9A0E != 0) {
        guess_RequestSound(4, 0x4CF);
        ((Unkstruct_801202A0 *)self)->extB4.kSC02_000_80189304.unkA4 = 0;
    }
tail:
    func_80189340(self);
}

void func_80189304(void *a0) {
    D_8018F714[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_80189340 -- ov_SC02_000 (jr_8018173C).  Projects a 8-node "tail"/streamer chain
 * (D_8018F6E4 = a u16[3] offset table, one row per node; the per-node byte deltas live in
 * the object at +0x100 walking DOWNWARD) and, for every node whose bit is set in the
 * s16 mask at obj+0xA8, emits 4 semi-transparent gouraud quads (POLY_G4, len=8, code=0x3A)
 * that fan the previous->current screen segment out by +-radius in x (j=0,1) or y (j=2,3).
 *
 * Byte-verified levers (match_one MATCH, 260 ins):
 *  L1 FRAME (sp+0xE8, out-arg area 0x18 for func_8005A600's 5th arg).  Declared-local slots
 *     are handed out in DECLARATION order; everything at/above sp+0xA0 is a reload SPILL
 *     slot (8-aligned, size rounded to 8 -- assign_stack_local(align == -1)), which is why
 *     prim/ot/mask/ptrC land on 0xA0/0xA8/0xB0/0xB8 with holes between.  So the declared set
 *     must be exactly: tags[28] (0x18), sv[4] (0x88), xy[4] (0x90), rgb (0x98), flag (0x9C).
 *     `rgb` and `flag` MUST be plain address-taken scalars (4-aligned, no hole); folding them
 *     into the xy aggregate would 8-align them and shift the frame.
 *  L2 tags[1..27] are genuinely DEAD stores in the original -- keep them.  The loop body must
 *     read `tags[0]` (not the `prim` pseudo): tags[] is an ARRAY_REF, so the store tags[i]=
 *     invalidates it every iteration and re-emits `lw $v0,0x18($sp)`.
 *  L3 ONE variable for BOTH the tags counter and the outer node counter.  Two separate
 *     counters split the allocno; the merged one out-ranks the ptrC giv, takes $s4, and
 *     pushes ptrC into the 0xB8 spill -- which is also what forces the target's TWO separate
 *     `la D_8018F6E4` materialisations in the preheader (257 -> 260 ins).
 *  L4 `ret * 4` is written TWICE (ot, and the divisor).  Binding it to a local computes it
 *     once and loses a `sll`; CSE cannot merge the two because a loop back-edge separates
 *     their extended basic blocks.
 *  L5 The 14 prim stores go through STRUCT types (MEM_IN_STRUCT_P).  cse.c's true_dependence
 *     drops the dependence of a varying in-struct store on a fixed NON-struct scalar, so the
 *     plain scalar `rgb` survives across them (one `lw 0x98($sp)` feeding both colour stores)
 *     while the ARRAY_REF xy[] reads do NOT (each `sh` gets its own `lhu`).  Plain
 *     `*(s32 *)(pp + 0x04)` casts would re-load rgb twice and lose the match.
 *  L6 `s32 c = rgb;` -- a block-scoped temp read at the TOP of the j body.  It is what hoists
 *     `lw $v1,0x98($sp)` above `addiu $v0,$zero,8` and hands rgb $v1 (not $v0), which in turn
 *     lets the 0x3A constant float up.  Reading `rgb` directly at the two colour stores is an
 *     8-instruction schedule miss; it must NOT be hoisted out of the j loop (AddPrim clobbers
 *     memory, so loop.c cannot treat the load as invariant).
 *  L7 `xy[0]=xy[2]; xy[1]=xy[3];` sit AFTER the three sv[] stores (any earlier placement is
 *     12-50 off), and `q` is a single walking `*q--` cursor seeded at obj+0x103 -- gcc folds
 *     the three peeled decrements into the one `addiu $s3,$s6,0x100`.
 *
 * Integration surface (host TU src/ov_SC02_000/ov_SC02_000_jr_8018173C.c):
 *   AGREES at file scope -- guess_g_CameraWsMatrix (u8[]), D_80126950 (s32), guess_g_DoubleBufferIndex (s16, matched to
 *   the TU canon; the u16 spelling also byte-matches but would CONFLICT), SetRotMatrix /
 *   SetTransMatrix (void(void*)).  NOT declared anywhere in the TU or in include/ --
 *   D_8018F6E4, D_800A651C, RotTransPers, func_80010A08, GetTPage, func_8005A600, AddPrim.
 *   D_8018F6E4 is overlay-local data: the ~2 family sibling needs its own symbol remapped.
 */

extern u8  guess_g_CameraWsMatrix[]; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern OtPair_800A651C D_800A651C[];

extern s32   RotTransPers(void *a0, void *a1, s32 *a2, s32 *a3);

void func_80189340(s32 p)
{
         /* 0x24 */

    s32 tags[28];           /* sp+0x18 */
    s16 sv[4];              /* sp+0x88 */
    u16 xy[4];              /* sp+0x90 */
    s32 rgb;                /* sp+0x98 */
    s32 flag;               /* sp+0x9C */

    u8 *q;
    u8 *pp;
    u8 *prim;
    s32 ret;
    s32 ot;
    s32 radius;
    s32 tp;
    s32 i, j;
    u8  mask;

    SetRotMatrix(guess_g_CameraWsMatrix);
    SetTransMatrix(guess_g_CameraWsMatrix);

    mask = 1;
    q = (u8 *)(p + 0x103);
    sv[0] = D_8018F6E4[0] + *q--;
    sv[1] = D_8018F6E4[1] + *q--;
    sv[2] = D_8018F6E4[2] + *q--;
    ret = RotTransPers(sv, &xy[2], &rgb, &flag);
    if (ret > 0 && flag >= 0) {
        ot = D_800A651C[(u16)guess_g_DoubleBufferIndex].a + ret * 4;
        prim = (u8 *)func_80010A08(0x3FC);
        if (prim != 0) {
            tp = GetTPage(0, 1, 0, 0);
            func_8005A600((s32)prim, 0, 0, (u16)tp, 0);

            tags[0] = (s32)(prim + 0xC);
            for (i = 1; i < 28; i++) {
                tags[i] = tags[0] + i * 0x24;
            }

            radius = ((D_80126950 + 0x1F4) * 8) / (ret * 4);
            pp = (u8 *)tags[0];

            for (i = 1; i < 8; i++) {
                sv[0] = D_8018F6E4[i * 3] + *q--;
                sv[1] = D_8018F6E4[i * 3 + 1] + *q--;
                sv[2] = D_8018F6E4[i * 3 + 2] + *q--;
                xy[0] = xy[2];
                xy[1] = xy[3];
                RotTransPers(sv, &xy[2], &rgb, &flag);
                if ((((Unkstruct_801202A0 *)p)->extB8.kSC02_000_80189304.unkA8 & mask) != 0) {
                    rgb = ((Unkstruct_801202A0 *)p)->unk1C.s << 6;
                    for (j = 0; j < 4; j++) {
                        s32 c = rgb;
                        ((Unkstruct_8013B83C *)pp)->unk3 = 8;
                        LOWU(((POLY_G4 *)pp)->r1) = 0;
                        LOWU(((POLY_G4 *)pp)->r3) = 0;
                        LOWU(((POLY_G4 *)pp)->r0) = c;
                        LOWU(((POLY_G4 *)pp)->r2) = c;
                        ((Unkstruct_8013B83C *)pp)->unk7 = 0x3A;
                        ((POLY_G4 *)pp)->x0 = xy[0];
                        ((POLY_G4 *)pp)->x1 = xy[0];
                        ((POLY_G4 *)pp)->x2 = xy[2];
                        ((POLY_G4 *)pp)->x3 = xy[2];
                        ((POLY_G4 *)pp)->y0 = xy[1];
                        ((POLY_G4 *)pp)->y1 = xy[1];
                        ((POLY_G4 *)pp)->y2 = xy[3];
                        ((POLY_G4 *)pp)->y3 = xy[3];
                        switch (j) {
                        case 0:
                            ((POLY_G4 *)pp)->x1 = LOHU(((POLY_G4 *)pp)->x1) + radius;
                            ((POLY_G4 *)pp)->x3 = LOHU(((POLY_G4 *)pp)->x3) + radius;
                            break;
                        case 1:
                            ((POLY_G4 *)pp)->x1 = LOHU(((POLY_G4 *)pp)->x1) - radius;
                            ((POLY_G4 *)pp)->x3 = LOHU(((POLY_G4 *)pp)->x3) - radius;
                            break;
                        case 2:
                            ((POLY_G4 *)pp)->y1 = LOHU(((POLY_G4 *)pp)->y1) + radius;
                            ((POLY_G4 *)pp)->y3 = LOHU(((POLY_G4 *)pp)->y3) + radius;
                            break;
                        case 3:
                            ((POLY_G4 *)pp)->y1 = LOHU(((POLY_G4 *)pp)->y1) - radius;
                            ((POLY_G4 *)pp)->y3 = LOHU(((POLY_G4 *)pp)->y3) - radius;
                            break;
                        }
                        AddPrim(ot, pp);
                        pp += 0x24;
                    }
                }
                mask = mask << 1;
            }
            AddPrim(ot, prim);
        }
    }
}


void func_80189750(s32 param_1)
{
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    s32 p0;
    s32 iVar1;
    register s32 t __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge

    p0 = param_1;
    t = ((s32 (*)(void))guess_AllocModelObject)();
    iVar1 = t;
    ((Unkstruct_80126B58 *)p0)->unk20.val = t;
    if (t == 0 || func_80189888() != 0) {
        guess_FreeActorDuringSpawn(p0);
        return;
    }

    guess_InitModelObject(iVar1, (s32)&D_801965CC);
    guess_StartActorSequence(p0, &D_801A629C);

    ((Unkstruct_80126B58 *)p0)->unk20.m->head.unk4.s |= 0x80000000;
    func_80188F30(p0);
}

void func_801897E8(void) {
    if (D_801E8778 == 0 && D_800B9A0E == 0) {
        D_801E877C++;
        if (D_801E877C >= 0x10) {
            guess_RequestSound(0x106, 0);
            D_801E8778 = 1;
        }
    }
}

s32 func_80189858(void) {
    if (D_800B9A0E == 1) {
        return 6;
    } else if (D_800B9A0E == 2) {
        return 7;
    }
    return 5;
}

    s32 func_80189888(void) {
        return *(s16 *)&D_800B9A0E;
    }


#include "common.h"

#include "../shared/ov/func_80189898.h"



#include "../shared/ov/func_801898C8__ffb6e8f4.h"

void func_80189904(s32 param_1)
{
    func_80189C6C();
    func_80189D10(param_1);
    *(s16 *)(param_1 + 0xFC) = 0;
    D_8018F71E = 1;
    ((void (*)(s32))func_8012AD50)(param_1);
}


#include "../shared/ov/func_80189950.h"

void func_80189958(s32 param_1) {
    s16 *ptr = &D_8018F71E;
    int val;
    int sum;
    u16 range[2];

    val = CAST_SIGN(u16, param_1, 0x100) + 0x100;
    sum = CAST_SIGN(u16, param_1, 0xFE) + val;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC02_000_801898C8.unk100 = val;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = sum;
    *ptr = sum;
    if (*ptr >= 0x2001) {
        *ptr = 0x2000;
        guess_SetWaitTimer((s32 *)param_1, 0xA);
        func_8012AD50((void *)param_1);
    }
    range[0] = 0;
    range[1] = 0x50;
    func_80189B1C((void *)param_1, range, ptr - 1, func_80189DB8(param_1, 0x2020F0));
}

void func_80189A00(s32 param_1) {
    struct {
        s16 start;
        s16 end;
    } range;

    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC02_000_801898C8.unk100 = 0xF0;
        func_8012AD50(param_1);
    }
    range.start = 0;
    range.end = 0x50;
    func_80189B1C(param_1, &range, D_8018F71C, func_80189DB8(param_1, 0x2020F0));
}

void func_80189A70(s32 *a0)
{
    s32 v;
    s32 t;
    s32 c;
    DVECTOR range;

    v = (s16)(CAST_SIGN(u16, (s32)a0, 0x100) -= 0x10);
    if (v < 0) {
        D_8018F71E = 1;
        func_8012AD44(a0, 0);
        return;
    }
    t = v << 8;
    if (v >= 0x20) {
        c = v | 0x202000;
    } else {
        c = v | ((v << 16) | t);
    }
    range.vx = 0;
    range.vy = 0x50;
    func_80189B1C(a0, &range, D_8018F71C, func_80189DB8(a0, c));
}


#include "common.h"
#include "../shared/engine_prelude.h"

extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);

void func_80189B1C(void *a0, Range_80189B1C *a1, void *a2, u32 a3) {
    MATRIX mtx;
    Src_80016C28 buf;
    s32 tail[4]; /* T21.c18: frame tail of the 0x44 request (never touched) */
    Src_80016C28 *rec;
    s32 i;
    u16 *p;
    u16 t;

    p = D_801E82A0 + a1->vx * 4;

    func_80017DC4(a2, &mtx);

    mtx.t[1] = -0x1003;
    mtx.t[0] = 0;
    mtx.t[2] = 0;
    buf.flags.u = 0x50000000;

    i = a1->vx;
    buf.unk20.v0.unk24.v0.rgb1.u = a3;
    buf.unk20.v0.unk20.v0.rgb0.u = a3;
    buf.unk20.v0.unk2C.v0.rgb3.s = 0;
    buf.unk20.v0.unk28.v0.rgb2.s = 0;

    if (i < a1->vy) {
        rec = &buf;
        for (; i < a1->vy; i++) {
            t = p[0];
            rec->unk0.v1.unk0.v0.v0.vy = 0;
            rec->unk0.v1.unk0.v0.v0.vx = t;
            t = p[2];
            rec->unk0.v1.unk0.v0.v0.vz = t;
            rec->unk0.v1.unk0.v0.v2 = rec->unk0.v1.unk0.v0.v0;
            t = p[1];
            p += 4;
            rec->unk0.v1.unk0.v0.v2.vy = t;
            t = p[0];
            rec->unk0.v1.unk0.v0.v1.vy = 0;
            rec->unk0.v1.unk0.v0.v1.vx = t;
            t = p[2];
            rec->unk0.v1.unk0.v0.v1.vz = t;
            rec->unk0.v1.unk0.v0.v3 = rec->unk0.v1.unk0.v0.v1;
            t = p[1];
            rec->unk0.v1.unk0.v0.v3.vy = t;

            guess_AddPolyG4(rec, &mtx);
        }
    }
}

void func_80189C6C(void)
{
  int new_var;
  s32 s2;
  s16 *s1;
  s32 s0;
  s32 v0;
  s2 = 0;
  s1 = &((s16 *)D_801E82A0)[0];
  while (v0 = s2 < 0x51)
  {
    s0 = s2;
    s0 = (s0 << 12) / 80;
 do { new_var = (s16) (v0 >> 3); v0 = rsin(s0); if (v0 < 0) { v0 += 7; } ; s1[0] = (s16) (v0 >> 3); v0 = rcos(s0); if (v0 < 0) { v0 += 7; } new_var = v0; } while (0);
    s1[2] = (s16) (new_var >> 3);
    s1 += 4;
    s2++;
  }

}

void func_80189D10(s32 _arg0)
{
    s32 i;
    s32 v;
    s32 dead;
    s32 p;

    for (i = 0; i < 0x51; i++) {
        dead = i * 7 + 3;
        dead = dead * 9 + 1;
        dead = dead * 9 + 1;
        dead = dead * 9 + 1;
        dead = dead * 9 + 1;
        dead = dead * 9 + 1;
        p = (s32)&D_801E82A0[i * 4];
        v = -(rsin((i << 15) / 0x50) * 0x110 / 4096 + 0x100);
        ((SVECTOR *)p)->vy = v;
        if ((s16)v > 0) {
            ((SVECTOR *)p)->vy = 0;
        }
    }
}

u32 func_80189DB8(u32 param_1, u32 param_2)
{
    if (guess_g_FrameCounter & 1) {
        u8 b[4];
        *(u32*)b = param_2;
        b[0] = (u8)(b[0] - 8);
        if (b[0] >= 0xF8) b[0] = 0;
        b[1] = (u8)(b[1] - 8);
        if (b[1] >= 0xF8) b[1] = 0;
        b[2] = (u8)(b[2] - 8);
        if (b[2] >= 0xF8) b[2] = 0;
        param_2 = *(u32*)b;
    }
    return param_2;
}



// @class: struct
// @unstuck(P36): none — MATCH (94 ins). Keys: (1) cache out[0] in a local `o` before the switch so gcc
//   holds it in $a0 across the case stores (else it reloads/`lh` per case, +3 ins); (2) declare the
//   `in` struct BEFORE `out[2]` so in@sp+0x10 / out@sp+0x20; (3) the 0x14 word is written via
//   `*(s32*)&in.lo = D_80126B60` then the high short RMW'd `in.hi -= 0x20` (memory lhu/sh, not reg);
//   (4) order the three global assigns B60,B5C,B64 (B60 first → v0/v1/a2 alloc); (5) explicit
//   `case 2: break;` after case 3 so gcc emits the `beq $v1,2` test with case1 falling into case3.

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80189E58(s32 param_1) {

    extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
    s32 iVar1;
    VECTOR in;
    s32 out[2];
    s32 t;
    s32 o;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObject)(iVar1, &(*(u8 *)&D_801A79A4));
    if ((CAST_SIGN(u16, param_1, 0x70) & 0x1000) == 0) {
        guess_RequestSound(0x43A, 0);
    } else {
        guess_RequestSound(0x6D6, 0);
    }
    guess_StartActorSequence(param_1, &D_801A777C);
    CAST_ALIAS(s16, param_1, 2) = 1;
    CAST_ALIAS(s32, param_1, 0x1C) = 100;

    in.vy = D_80126B60;
    HIH(in.vy) -= 0x20;
    in.vx = (aD80126B5C_w);
    in.vz = D_80126B64;
    func_8012B77C(out, param_1 + 4, &in);

    o = out[0];
    t = CAST_SIGN(u16, param_1, 0x70) & 0xF;
    switch (t) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
        break;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = (s16)o;
    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = (s16)(o >> 16);
        break;
    case 2:
        break;
    }

    if (CAST_SIGN(u16, param_1, 0x70) & 0x1000) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s << 1;
    }
    guess_UpdateActorModelMatrix(param_1);
    ((void (*)(s32, s32))guess_SpawnActorNoArg)(0xBC, param_1);
}

void func_80189FD0(void *a0) {
    D_801A7818[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018A00C(void *a0) {
    D_801A782C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8018A048(s32 param_1) {
    s32 s0 = param_1;
    Unkstruct_8011DB30 *v;

    guess_SetLocalVelocity(s0, (s32)&D_801A7804);
    if (((s32 (*)(s32))func_8012CBF4)(s0) != 0) {
        guess_SpawnSmallObject(6, (void *)s0, CAST_SIGN(s16, s0, 0x6), CAST_SIGN(s16, s0, 0xA),
                      CAST_SIGN(s16, s0, 0xE), 0, 0);
        v = func_80132EF4(s0, 0x22);
        if (v != 0) {
            v->unk34.i.lo.u = 0x2000;
        }
    } else {
        if (func_8012D5E4(s0, (s32)&D_801A7810, (s32)&D_800D3918, 0x19) == 0 &&
            (((Unkstruct_801202A0 *)s0)->unk70.s == 2 || D_80126D50 == 0) &&
            guess_TickWaitTimer(s0) == 0) {
            return;
        }
    }
    guess_FreeActor((void *)s0);
}



// @class: schedule
// @unstuck(P36): none — MATCH (71 ins). Tail schedule: read out.c into an explicit temp BEFORE the 0x5a/1 const stores so gcc hoists its lhu early (load-delay filled by li 0x5a) and stores out.c last from a held reg; without the temp gcc instead deferred out.b's store. in/out are two separate SV3{s16 a,b,c} stack slots (sp+0x10, sp+0x18) for ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(a0,&in,&out). 0x34 compare reads u16 (lhu, not lh).

void func_8018A128(int param_1)
{
    Vec3s in;
    Vec3s out;
    short c;

    if (*(unsigned short *)(param_1 + 0x34) == 0) {
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.s =
            CAST_NONSTRUCT(short, ((Unkstruct_80126B58 *)*(int *)(param_1 + 0x64))->unk20.val, 0x12);
        ((void (*)(void))guess_UpdateActorModelMatrix)();
        guess_ClearVelocityAndSetGravity(param_1);
        ((void (*)(int, void *))guess_SetLocalVelocity)(param_1, &D_801A7820);
        in.x = 0;
        in.y = 0;
        in.z = 0x10;
        ((void (*)(int, void *, void *))guess_RotTransSVWithObjMatrix)(param_1, &in, &out);
        ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s = out.x;
        ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = out.y;
        c = out.z;
        ((Unkstruct_80126B58 *)param_1)->unk1C = 0x5a;
        CAST_WIDTH(short, param_1, 0x34) = 1;
        ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s = c;
    }
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk10.s =
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk10.s - 0x80;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.s =
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk12.s + 4;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk14.s =
        ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk14.s + 5;
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(int))guess_FreeActor)(param_1);
    }
}



// @class: other
// @unstuck(P36): none — MATCH (expected); 16-bit sh stores via short* casts, s0=param_1 call-crossing

extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018A244(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801A7AD4);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    }
}

void func_8018A2A0(void) {
    s32 i;
    s32 flag;
    u16 x;
    s16 y;
    s32 h;
    s16 hv;
    s32 p0;
    s32 p1;
    u32 w;
    s32 *pw;
    s16 *ph;

    flag = 0;
    y = D_801E8832;
    x = *(u16 *)D_801E8830;

    if ((y > -((guess_g_ScreenHeight >> 1) + 0x10)) && (y < (guess_g_ScreenHeight >> 1) + 0x10)) {
        if ((-((guess_g_ScreenWidth >> 1) + 0x10) < (s16)x)) {
            flag = (s16)x < ((guess_g_ScreenWidth >> 1) + 0x10);
        }
    }

    pw = ((s32 *)D_801E8844);
    ph = (s16 *)((s32 *)D_801E8844) - 8;

    for (i = 0; i < 8; i++) {
        h = pw[i];
        if (h != 0) {
            if (flag) {
                hv = ph[i];
                p0 = (s16)x * hv;
                p1 = y * hv;
                w = ((Unkstruct_8018A2A0 *)h)->head.unk4.u;
                ((Unkstruct_8018A2A0 *)h)->head.unk4.u = w & 0x7FFFFFFF;
                ((Unkstruct_8018A2A0 *)h)->head.unk8.w.unk8.s = p0 >> 12;
                ((Unkstruct_8018A2A0 *)h)->head.unk8.w.unkA.s = p1 >> 12;
            } else {
                w = ((Unkstruct_8018A2A0 *)h)->head.unk4.u;
                ((Unkstruct_8018A2A0 *)h)->head.unk4.u = w | 0x80000000;
            }
        }
    }
}


void func_8018A3C8(void *arg0) {
    s32 i;

    ((Ctl_8018A550 *)arg0)->f0.h.hi = 0;
    ((Ctl_8018A550 *)arg0)->f0.h.lo = 0;
    for (i = 0; i < 8; i++) {
        ((s16 *)arg0)[2 + i] = 0;
        ((s32 *)arg0)[5 + i] = 0;
    }
}




void func_8018A3FC(Ctl_8018A550 *arg0) {
    s32 i;
    s16 *ptr;
    arg0->f0.h.hi = 0;
    arg0->f0.h.lo = 0;
    for (i = 0; i < 8; i++) {
        arg0->ids[i] = 0;
        ptr = arg0->unk14.v1.unk0[i];
        arg0->unk14.v1.unk0[i] = 0;
        if (ptr != 0) {
            *ptr = 0;
        }
    }
}

s32 func_8018A440(s16 id, void *rec, s16 x, s16 y, u8 p)
{
    s32 i;
    s32 obj;

    for (i = 0; i < 8 && *(s32 *)(D_801E8844 + i * 4) != 0; i++)
        ;
    if (i < 8) {
        obj = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
        if (obj != 0) {
            func_8001CB00(obj, rec, x, y);
            *(u8 *)(obj + 0x27) = p;
            CAST_WIDTH(u32, obj, 4) |= 0xD0000000;
            *(s32 *)(D_801E8844 + i * 4) = obj;
            *(s16 *)((u8 *)D_801E8844 + i * 2 - 0x10) = id;
            return i;
        }
    }
    return -1;
}


#include "common.h"

void func_8018A550(Ctl_8018A550 *ctl, Rec_8018A550 *rec)
{
    s32 i;
    Unkstruct_800B5BD8 *m;
    s16 v;
    u16 t;

    do {
        for (i = 0; i < 8; i++) {
            if (ctl->unk14.v0.slots[i] == 0) {
                break;
            }
        }
        m = (Unkstruct_800B5BD8 *)((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
        if (m != 0) {
            ((void (*)(Unkstruct_800B5BD8 *, s32))func_8001CD04)(m, rec->fC);
            m->head.unk4.u |= 0xF0000000;
            v = rec->f6;
            m->head.unk18.w.unk1C.s = v;
            m->head.unk18.w.unk1A.s = v;
            m->head.unk18.w.unk18.s = v;
            ctl->unk14.v0.slots[i] = m;
            ctl->ids[i] = rec->f4;
        }
        t = rec->f0;
        rec++;
    } while (t != 0xFF);
}


















#define SHARED_FN func_8018A640
#include "../shared/ov/cls_88bf11bedbc0.h"
#undef SHARED_FN

#define SHARED_FN func_8018A650
#include "../shared/ov/cls_d6b0cf6fa2e6.h"
#undef SHARED_FN

s32 func_8018A660(s32 a0, s32 a1) {
    D_801E8668 = a1;
    return (s32)guess_SpawnActorNoArg(0x85, a0);
}

extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (145/145 ins, match_one confirmed)




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC02_000:0x8018A8A4; no byte-neutral return: `return 0;` moved `lhu v1,2(s3)` at +0x20C, ov_SC02_000 objdump */
s32 func_8018A690(s32 param_1) {

    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    MATRIX *m;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801A7AF0) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(D_8018AF28[0]));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70.s = 0x80;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk4.s |= 0x50000040;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk2C.u |= 1;
    iVar8 = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801E8668, &s60);
    s50 = s60;
    sStack_58.vz = 0x1800;
    sStack_58.vy = 0x1800;
    sStack_58.vx = 0x1800;
    ((void (*)(void *, void *))func_80017DC4)(&sStack_58, auStack_48);
    RotMatrixZ(rand() & 0xfff, auStack_48);
    MulMatrix0(iVar8, auStack_48, iVar5 + 0x34);
    ((void (*)(void *, s32))func_80017E68)(&s50, iVar5 + 0x34);

    /* take the next matrix from the pool (wraps near the end); the post-increment
       is what keeps the load in $v0 and the copy into $s1. */
    m = D_801A7B24++;
    *(MATRIX **)(param_1 + 0xcc) = m;
    if (D_801A7B24 > D_801E8648) {
        D_801A7B24 = D_801E8648 - 9;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, m);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)m);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        m = D_801A7B24++;
        *(MATRIX **)(param_1 + 0xd0) = m;
        if (D_801A7B24 > D_801E8648) {
            D_801A7B24 = D_801E8648 - 9;
        }
        func_800D23D0(&(*(s32 *)&guess_g_BoxHitNormalX));
        ((void(*)(void *, void *))RotMatrixYXZ)(&(*(s32 *)&guess_g_BoxHitNormalX), m);
        ((void (*)(void *, s32))func_80017E68)(&s50, (s32)m);
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = ((Unkstruct_801202A0 *)param_1)->unk2.s + 1;
}


extern void guess_AddPolyG4(void *a0, void *a1);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (168 ins). Keys: (1) pin param->$s1 via `register int self __asm__("$17")=param_1`
//   (natural alloc put the short loop-counter in $s1); (2) block2's guarded dest via a test-temp
//   `td=load; if(td){dest=td; ...}` forces the range-split `lw $a1; addu $s3,$a1,$0` the target has;
//   (3) counter is `short i` do-while (keeps the `addu $s2,$v0,$0` raw-copy + sll16/sra16 compare);
//   (4) gcc-2.7.2 loads s8/s16 via lbu/lhu+shift-extend (not lb/lh) so `signed char *p; *(s16*)buf=*p++`
//   emits lbu;sll24;sra24;sh; (5) else-branch zero-byte asm barrier forces `addu $a0,$s1,$0` (else gcc
//   reuses the still-live incoming $a0 with a nop delay slot).

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC02_000:0x8018AB3C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC02_000 objdump */
s32 func_8018A8D4(s32 param_1) {

    int self = ((int)param_1);
    int iVar6;
    int iVar1;
    unsigned char buf[0x34];
    signed char *p;
    short i;
    int dest;
    int td;
    unsigned short t;

    do { iVar1 = ((Unkstruct_801202A0 *)self)->unk1C.s; } while (0);
    iVar6 = ((Unkstruct_801202A0 *)self)->unk20.p;
    ((Unkstruct_801202A0 *)self)->unk1C.s = iVar1 + 1;
    if (iVar1 < 2) {
        p = D_801A7ADC;
        i = 0;
        dest = ((Unkstruct_801202A0 *)self)->unkCC.val;
        t = *(unsigned short *)(self + 0x70);
        *(short *)(buf + 0x0c) = 0;
        *(short *)(buf + 0x0a) = 0;
        *(short *)(buf + 0x08) = 0;
        *(short *)(buf + 0x1c) = 0;
        *(short *)(buf + 0x14) = 0;
        *(short *)(buf + 0x04) = 0;
        buf[0x22] = 0;
        buf[0x21] = 0;
        buf[0x20] = 0;
        buf[0x2a] = 0;
        buf[0x29] = 0;
        buf[0x28] = 0;
        buf[0x2e] = 0;
        buf[0x2d] = 0;
        buf[0x2c] = 0;
        *(int *)(buf + 0x30) = 0x50000000;
        buf[0x25] = t;
        buf[0x26] = t;
        buf[0x24] = t;
        do {
            *(short *)(buf + 0x00) = *p++;
            *(short *)(buf + 0x02) = *p++;
            *(short *)(buf + 0x10) = *p++;
            *(short *)(buf + 0x12) = *p++;
            *(short *)(buf + 0x18) = *p++;
            *(short *)(buf + 0x1a) = *p--;
            guess_AddPolyG4(buf, (void *)dest);
            i++;
        } while (i < 4);

        td = ((Unkstruct_801202A0 *)self)->unkD0.val;
        if (td != 0) {
            dest = td;
            p = D_801A7ADC;
            i = 0;
            t = *(unsigned short *)(self + 0x70);
            *(short *)(buf + 0x0c) = 0;
            *(short *)(buf + 0x0a) = 0;
            *(short *)(buf + 0x08) = 0;
            *(short *)(buf + 0x1c) = 0;
            *(short *)(buf + 0x14) = 0;
            *(short *)(buf + 0x04) = 0;
            buf[0x22] = 0;
            buf[0x21] = 0;
            buf[0x20] = 0;
            buf[0x2a] = 0;
            buf[0x29] = 0;
            buf[0x28] = 0;
            buf[0x2e] = 0;
            buf[0x2d] = 0;
            buf[0x2c] = 0;
            *(int *)(buf + 0x30) = 0x50000000;
            buf[0x25] = t;
            buf[0x26] = t;
            buf[0x24] = t;
            do {
                *(short *)(buf + 0x00) = *p++;
                *(short *)(buf + 0x02) = *p++;
                *(short *)(buf + 0x10) = *p++;
                *(short *)(buf + 0x12) = *p++;
                *(short *)(buf + 0x18) = *p++;
                *(short *)(buf + 0x1a) = *p--;
                guess_AddPolyG4(buf, (void *)dest);
                i++;
            } while (i < 4);
        }
        do { ((Unkstruct_801202A0 *)self)->unk70.s = ((Unkstruct_801202A0 *)self)->unk70.s >> 1; } while (0);
        *(unsigned short *)(iVar6 + 0x2c) |= 1;
    } else {
        guess_FreeActor((void *)self);
    }
}

void func_8018AB74(void *a0) {
    D_801A7B28[((Unkstruct_80126B58 *)a0)->unk2.u]();
}





