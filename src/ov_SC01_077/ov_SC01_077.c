#include "common.h"
#include "../shared/engine_prelude.h"

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
extern void func_8016EC0C(s32 a0, s32 a1);                /* match-first, arity 2 */
extern s32 func_8012B4B8(int param_1);                        /* match-first, arity 1 */
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3); /* derive-decl, arity 4 */
extern void func_80169A4C(void *a0, void *a1);                /* match-first, arity 2 */
extern void func_8016A8FC(Unkstruct_8011D030 *a0);                        /* match-first, arity 1 */
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);                /* match-first, arity 2 */
extern s32 func_8015E1B8(Unkstruct_80126B58 *a0);                        /* match-first, arity 1 */
extern s32 func_8015EE08(Unkstruct_80126B58 *a0);                        /* match-first, arity 1 */
extern s32 func_8015F7D4(s32 a0);                        /* match-first, arity 1 */
extern s32 func_80160B34(Unkstruct_80126B58 *a0);                        /* match-first, arity 1 */
extern void func_80165140(s32 a0);                        /* match-first, arity 1 */
extern void func_80161CD0(s32 a0, s32 a1);                /* match-first, arity 2 */
extern s32 func_80175268(s32 a0);                        /* match-first, arity 1 */
extern s32 func_8017EC7C(s32 a0);                        /* match-first, arity 1 */
extern s32 func_801809BC(s32 a0, s32 a1);                /* match-first, arity 2 */
extern s32 func_8012DE2C(s32 a0);                        /* derive-decl, arity 1 */
extern s32 func_8012DDA4(void);                          /* derive-decl, arity 0 */
extern s32 func_801759D8(void);                          /* derive-decl, arity 0 */
extern void func_80175820(void);                          /* derive-decl, arity 0 */
extern void func_801758FC(void);                          /* derive-decl, arity 0 */
/* ==== end canonical-sig layer ==================================================== */

extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 D_801D9568;
extern s32 guess_g_MainCameraRefShakeY; // Names ledger: config/names.tsv guess_g_MainCameraRefShakeY
extern s32 guess_g_MainCameraViewShakeY; // Names ledger: config/names.tsv guess_g_MainCameraViewShakeY

void func_8013C98C(void) {
    guess_ZeroMemory(&D_801D9568, 8);
    guess_g_MainCameraRefShakeY = 0;
    guess_g_MainCameraViewShakeY = 0;
}

extern void guess_StartPadVibration(void *a0);
s32 func_80019198();                                /* extern */
extern M2C_UNK D_80062BC0;
extern s32 D_801D9568;
extern s8 D_801D956C;
extern s8 D_801D956D;

void func_8013C9C4(void * arg0)
{
    D_801D9568 = arg0;
    D_801D956C = 0;
    D_801D956D = 0;
    if (func_80019198() == 0) {
        guess_StartPadVibration(&D_80062BC0);
    }
}

extern s32 D_801D9568;
extern s8 D_801D956C;
extern s8 D_801D956D;
extern s32 guess_g_MainCameraViewShakeY; // Names ledger: config/names.tsv guess_g_MainCameraViewShakeY
extern s32 guess_g_MainCameraRefShakeY; // Names ledger: config/names.tsv guess_g_MainCameraRefShakeY
void func_8013CA14(void)
{
  int *base = &D_801D9568;
  signed char *p;
  unsigned char c;
  int t;
  if ((*base) != 0)
  {
    c = D_801D956D;
    if (c == 0)
    {
      p = (signed char *) ((((unsigned int) ((unsigned char) D_801D956C)) * 2) + D_801D9568);
      t = (int) (*p);
      guess_g_MainCameraRefShakeY = t;
      guess_g_MainCameraViewShakeY = t;
      D_801D956D = (unsigned char) p[1];
      D_801D956C = D_801D956C + 1;
      if (D_801D956D == 0)
      {
        guess_g_MainCameraRefShakeY = 0;
        guess_g_MainCameraViewShakeY = 0;
        D_801D956C = 0;
        *base = 0;
      }
    }
    else
    {
      D_801D956D = c - 1;
    }
  }
  return;
}

extern s32 D_801D958C;
extern s32 D_801D9580;
extern s32 D_801D9584;
extern s32 D_801D9590;

void func_8013CABC(void) {
    D_801D958C = 1;
    D_801D9580 = 1;
    D_801D9584 = 0;
    D_801D9590 = 1;
}

extern s32 D_801D9580;
extern s32 D_801D9584;
extern s32 D_801D9588;
extern s32 D_801D958C;
extern s32 D_801D9590;

void func_8013CAE8(void) {
    D_801D9580 = 1;
    D_801D958C = 0;
    D_801D9584 = 0;
    D_801D9588 = -1;
    D_801D9590 = 0;
}

extern s32 D_801D958C;
extern s32 D_801D9590;
extern s32 D_801D95B8;
extern s32 D_801D95BC;

void func_8013CB20(void)
{
    D_801D95B8 = D_801D9590;
    D_801D95BC = D_801D958C;
    D_801D9590 = 1;
    D_801D958C = 0;
}

extern s32 D_801D95B8;
extern s32 D_801D95BC;
extern s32 D_801D9590;
extern s32 D_801D958C;

void func_8013CB5C(void) {
    D_801D9590 = D_801D95B8;
    D_801D958C = D_801D95BC;
}

#include "common.h"


extern s16 currentLocationId;
extern u8 guess_g_DayPeriod; // Names ledger: config/names.tsv guess_g_DayPeriod
extern s32 D_801D9590;
extern s32 D_801D9588;
extern s32 D_801D958C;
extern s32 D_801D9580;
extern s32 D_801D9584;
extern s32 D_801D9594;
extern s32 D_801D95A0;
extern s32 D_801D95A8;
extern s32 D_801DAAA0;
extern s32 D_801DAA20;
extern s32 D_801DAA14[];
extern u8 D_801DA9C1;
extern u8 D_801DAB2E;
extern u8 D_801DAA9C;
extern RecDA34 D_80187484[];
extern Rec9 D_8018744C[];
extern u8 D_801DAA78;  /* canonical (§8d); Rec9 block-move via cast-at-use */

extern void func_8013DBE4(int param_1);
extern void func_8013D9B0(int param_1);
extern void func_8013D330(void);
extern void func_8013D178(void);
extern void func_8013CF68(void);

void func_8013CB84(void) {
    s32 loc = currentLocationId;
    s32 s0 = guess_g_DayPeriod;
    s32 ta, tb, tc, t;

    D_801DAAA0 = 0;
    if (D_801D9590 == 0 && s0 != D_801D9588) {
        ta = D_80187484[s0].unk0.v1.unk0;
        tb = D_80187484[s0].unk4.v1.unk0;
        tc = D_80187484[s0].unk8.v1.unk0;
        D_801D9588 = s0;
        D_801DA9C1 = tc;
        D_801DAB2E = ta;
        D_801DAA9C = tb;
        *(Rec9 *)&D_801DAA78 = D_8018744C[s0];
        D_801D958C = 1;
        D_801D9580 = 1;
        if (D_801D95A0 & 2) {
            if (s0 == 4) { D_801DAA14[0] = 0x100; D_801DAA20 = 0x80; }
            if (s0 == 0) { D_801DAA14[0] = 0x100; D_801DAA20 = 0; }
        }
    }
    if (D_801D958C != 0) {
        t = D_801D9580 - 1;
        D_801D9580 = t;
        if (t == 0) {
            if (D_801D9590 == 0) {
                if ((D_801D95A0 & 2) && s0 == 4) {
                    if (D_801D95A8 != 0) func_8013DBE4(6);
                    else func_8013D9B0(6);
                } else {
                    if (D_801D95A8 != 0) func_8013DBE4(s0);
                    else func_8013D9B0(s0);
                }
                func_8013D330();
                func_8013D178();
                func_8013CF68();
                D_801D9580 = 2;
                if (D_801D958C != 0) {
                    if (D_801D95A0 & 2) {
                        if (s0 == 4) {
                            s32 *p = &D_801DAA20;
                            t = *p - 8;
                            *p = t;
                            if (t < 0) *p = 0;
                        } else if (s0 == 0) {
                            s32 *p = &D_801DAA20;
                            t = *p + 0x20;
                            *p = t;
                            if (t >= 0x81) *p = 0x80;
                        }
                    }
                } else if (D_801D95A0 & 2) {
                    if (s0 == 4) D_801DAA20 = 0;
                    if (s0 == 0) D_801DAA20 = 0x80;
                }
            } else {
                if (D_801D95A8 != 0) func_8013DBE4(5);
                else func_8013D9B0(5);
                D_801D9580 = 1;
            }
        }
    }
    D_801D9594 = 0;
    if (loc == 0x1010) {
        if (s0 == 3) {
            if (D_801D958C != 0) D_801D9594 = D_801D9584;
            else D_801D9594 = 0x1F;
        } else if (s0 == 4) {
            if (D_801D958C != 0) D_801D9594 = 0x1F - D_801D9584;
            else D_801D9594 = 0;
        }
    }
}


// @class: struct
// @stuck: none — MATCH (63 ins)
//
// Sets up 3 consecutive 16-byte records (at D_800A5E88[0..2]: {s32 a,b,c; u8 d,e,f,g})
// and registers each via guess_SetFlatLightOrDefault(i, &rec[i]).
//
// Keys to the byte match:
//  (1) The base pointer is anchored at D_800A5E94 (= &rec0.d, i.e. rec0+0xC) and materialized
//      via a NON-volatile inline-asm `la` so gcc treats it as OPAQUE (not a const symbol).
//      Opacity is what makes the base-relative stores FOLD into `off($s0)` instead of
//      const-folding to a direct `lui $at; sw %lo(sym)`. A `__asm__ __volatile__` re-tie
//      barrier (cookbook §21) also launders base, but the barrier pins the schedule and
//      pushes the first call's `a0=0` down; the non-volatile `la` avoids the barrier so the
//      scheduler still hoists `addu $a0,$zero,$zero` to the top (matches target idx1).
//  (2) rec0's inner fields (E8C/E90 ints, E95/E96 bytes) are written as DIRECT globals, not
//      base-relative — in the entry block gcc emits them as `lui $at; sw/sb %lo(sym)`. Only
//      the address-taken E88 (= call arg base-0xC) and the offset-0 E94 fold via $s0. rec1/rec2
//      fold entirely (base opaque, all offsets small).
//  (3) The three source bytes per record are loaded into temps t0/t1/t2 BEFORE the stores so
//      gcc keeps them live in three registers ($v1/$a2/$a3) as a group (not one-at-a-time in $v0).
//  (4) Statement order matches the target scheduler: rec1 stores b(=7) before the loads;
//      rec2 stores b(=-0x12) AFTER the loads (the differing constants drive the scheduler).
#include "common.h"


void func_8013CF68()
{
    extern void guess_SetFlatLightOrDefault(s32 a0, void *a1);
    extern u8 D_800A5E94[];
    extern s32 D_800A5E8C;
    extern s32 D_800A5E90;
    extern u8 D_800A5E95;
    extern u8 D_800A5E96;
    extern u8 D_801DA9B8;
    extern u8 D_801DA9B9;
    extern u8 D_801DA9BA;
    extern u8 D_801DA9BB;
    extern u8 D_801DA9BC;
    extern u8 D_801DA9BD;
    extern u8 D_801DA9BE;
    extern u8 D_801DA9BF;
    extern u8 D_801DA9C0;

    u8 t0, t1, t2;
    u8 *base;
    __asm__("la %0, D_800A5E94" : "=r"(base));  // !FAKE: instruction la — NEEDED DIFFERS (P36 rung B t8_tus1) wall:cse-const-addr

    *(s32 *)(base - 0xC) = 0;
    t0 = D_801DA9B8; t1 = D_801DA9B9; t2 = D_801DA9BA;
    D_800A5E8C = 0x1E;
    D_800A5E90 = 0;
    base[0] = t0; D_800A5E95 = t1; D_800A5E96 = t2;
    guess_SetFlatLightOrDefault(0, base - 0xC);

    *(s32 *)(base + 4) = 0; *(s32 *)(base + 8) = 7;
    t0 = D_801DA9BB; t1 = D_801DA9BC; t2 = D_801DA9BD;
    *(s32 *)(base + 0xC) = 0x14;
    base[0x10] = t0; base[0x11] = t1; base[0x12] = t2;
    guess_SetFlatLightOrDefault(1, base + 4);

    *(s32 *)(base + 0x14) = 0;
    t0 = D_801DA9BE; t1 = D_801DA9BF; t2 = D_801DA9C0;
    *(s32 *)(base + 0x18) = -0x12;
    *(s32 *)(base + 0x1C) = 0;
    base[0x20] = t0; base[0x21] = t1; base[0x22] = t2;
    guess_SetFlatLightOrDefault(2, base + 0x14);
}


// @class: schedule
// @unstuck(P36): testing if/else-if with ==2 placed as the else (tail) block

extern s32 D_801D9598;
extern s32 D_801D9580;
extern s32 D_801D959C;
extern s32 D_801D958C;
extern void func_8013D9B0(int param_1);

void func_8013D064(void)
{
    if (D_801D9598 != 0) {
        if (D_801D9598 != 2) {
            if (((D_801D9598 < 3) && (D_801D9598 == 1)) &&
                (D_801D959C = D_801D959C + 1, 0x23a < D_801D959C)) {
                D_801D9580 = D_801D9598;
                D_801D9598 = 2;
            }
        } else {
            D_801D9580 = D_801D9580 + -1;
            if (D_801D9580 == 0) {
                D_801D9580 = D_801D9598;
                ((void (*)(s32))func_8013D9B0)(2);
                if (D_801D958C == 0) {
                    D_801D9598 = D_801D9598 + 1;
                }
            }
        }
    }
    return;
}

extern void func_8013D9B0(int param_1);
extern s32 D_801D958C;

s32 func_8013D13C(void) {
    KR_AS(void, func_8013D9B0)();
    return D_801D958C;
}

extern s32 D_801D9598;

void func_8013D164(void) {
    D_801D9598 = 1;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH

extern unsigned char D_801DA9B8, D_801DA9B9, D_801DA9BA, D_801DA9BB, D_801DA9BC,
                     D_801DA9BD, D_801DA9BE, D_801DA9BF, D_801DA9C0;
extern unsigned char D_801DAA78, D_801DAA79, D_801DAA7A, D_801DAA7B, D_801DAA7C,
                     D_801DAA7D, D_801DAA7E, D_801DAA7F, D_801DAA80;

void func_8013D178(void) {
    unsigned char v, t;
    unsigned char *p, *p2, *p3, *p4, *p5, *p6, *p7, *p8, *p9;

    p = &D_801DA9B8; v = *p; t = D_801DAA78;
    if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    p2 = &D_801DA9B9; v = *p2; t = D_801DAA79;
    if (v != t) { if (v < t) *p2 = v + 8; else *p2 = v - 8; }
    p3 = &D_801DA9BA; v = *p3; t = D_801DAA7A;
    if (v != t) { if (v < t) *p3 = v + 8; else *p3 = v - 8; }
    p4 = &D_801DA9BB; v = *p4; t = D_801DAA7B;
    if (v != t) { if (v < t) *p4 = v + 8; else *p4 = v - 8; }
    p5 = &D_801DA9BC; v = *p5; t = D_801DAA7C;
    if (v != t) { if (v < t) *p5 = v + 8; else *p5 = v - 8; }
    p6 = &D_801DA9BD; v = *p6; t = D_801DAA7D;
    if (v != t) { if (v < t) *p6 = v + 8; else *p6 = v - 8; }
    p7 = &D_801DA9BE; v = *p7; t = D_801DAA7E;
    if (v != t) { if (v < t) *p7 = v + 8; else *p7 = v - 8; }
    p8 = &D_801DA9BF; v = *p8; t = D_801DAA7F;
    if (v != t) { if (v < t) *p8 = v + 8; else *p8 = v - 8; }
    p9 = &D_801DA9C0; v = *p9; t = D_801DAA80;
    if (v != t) { if (v < t) *p9 = v + 8; else *p9 = v - 8; }
}


// @class: other
// @unstuck(P36): none — MATCH (three step-toward-target byte clamps + word store)

extern u8 D_801DAABA;
extern u8 D_801DAB2E;
extern u8 D_801DA9C2;
extern u8 D_801DAA9C;
extern u8 D_801DA998;
extern u8 D_801DA9C1;
extern s32 D_801DAAA0;

void func_8013D330(void) {
    if ((D_801DAABA & 0xff) != D_801DAB2E) {
        D_801DAABA = ((D_801DAABA & 0xff) < D_801DAB2E) ? (D_801DAABA + 1) : (D_801DAABA - 1);
    }
    if ((D_801DA9C2 & 0xff) != D_801DAA9C) {
        D_801DA9C2 = ((D_801DA9C2 & 0xff) < D_801DAA9C) ? (D_801DA9C2 + 1) : (D_801DA9C2 - 1);
    }
    if ((D_801DA998 & 0xff) != D_801DA9C1) {
        D_801DA998 = ((D_801DA998 & 0xff) < D_801DA9C1) ? (D_801DA998 + 1) : (D_801DA998 - 1);
    }
    D_801DAAA0 = 1;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 90/90); base &guess_g_PlayerRecord cached in a pointer local so gcc pins it into callee-saved $s1 and hoists the addr to the prologue (live across all 4 calls); direct array access guess_g_PlayerRecord[0x37] instead folds %lo per use (no $s1, frame 0x18 not 0x20)

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord

extern void *D_801D9570;
extern void *D_801D9574;
extern void *D_801D9578;
extern s32 D_801D95A0;
extern s32 D_801D95A4;
extern s32 D_801D95A8;
extern s32 D_801DAA14[];

extern u8 D_8018735C[];
extern u8 D_80187404[];
extern u8 D_801872B4[];
extern u8 D_801873B0[];
extern u8 D_80187430[];
extern u8 D_80187308[];

extern void func_8013D53C(void *);
extern void func_8013DD68(void);
extern void func_8013D8FC(void);
extern void func_8013CF68(void);

void func_8013D3D4(int param_1, int param_2)
{
    u8 *p = &guess_g_PlayerRecord;

    D_801D95A0 = param_2;
    D_801D95A4 = (param_2 >> 2) & 3;
    D_801D95A8 = (param_2 >> 4) & 1;
    if (((param_2 >> 2) & 3) == 0) {
        D_801D9570 = D_8018735C;
        D_801D9574 = D_80187404;
        D_801D9578 = D_801872B4;
    } else {
        D_801D9570 = D_801873B0;
        D_801D9574 = D_80187430;
        D_801D9578 = D_80187308;
    }
    func_8013D53C((void *)param_1);
    if ((param_2 & 1) != 0) {
        if (D_801D95A8 != 0) {
            func_8013DD68();
        } else {
            func_8013D8FC();
        }
        func_8013CF68();
        if ((D_801D95A0 & 2) != 0) {
            D_801DAA14[0] = 0x140;
            D_801DAA14[3] = 0x80;
            if (p[0x37] == 4) {
                D_801DAA14[0] = 0x140;
                D_801DAA14[3] = 0;
            }
            if (p[0x37] == 0) {
                D_801DAA14[0] = 0x140;
                D_801DAA14[3] = 0x80;
            }
        }
    }
}

#include "common.h"

   /* 9-byte, align-1 -> unaligned block copy */


extern s32 D_801D95A0;
extern u8 guess_g_DayPeriod; // Names ledger: config/names.tsv guess_g_DayPeriod
extern s32 D_801D9588;


extern u8 D_801DAABA;
extern u8 D_801DAB2E;
extern u8 D_801DA9C2;
extern u8 D_801DAA9C;
extern u8 D_801DA998;
extern u8 D_801DA9C1;

extern u8 D_801DAA78;

extern s32 D_801DAAA0;
extern s32 D_801D959C;
extern s32 D_801D9598;
extern s32 D_801D9594;
extern s32 D_801D9580;
extern s32 D_801D958C;
extern s32 D_801D9590;

extern void *D_801D9570;
extern s32 D_801D95A8;
extern void *D_801D9578;

void func_8013D53C(void *arg0v) {

    extern Rec9 D_8018744C[];
    extern RecDA34 D_80187484[];
    extern u8 guess_g_DayPeriod; // Names ledger: config/names.tsv guess_g_DayPeriod
    extern u8 D_801DAA78;
    extern s32 D_801D9594;
    Cmd_8013D53C *arg0 = arg0v;

    extern u8 D_80187488[];
    extern u8 D_8018748C[];
    extern unsigned char D_801DA9B8;
    extern s16 *D_801D957C;
    extern s32 D_801D95AC;
    extern s32 D_801D95B0;
    extern s32 D_801D95B4;
    s32 s0v;
    s32 t9v;
    s32 t8v;
    u8 b0, b1, b2;
    u8 pad[8];   /* dead BLKmode local: frame 0x10 -> 0x18, zero code */

    if (!(D_801D95A0 & 1)) {
        D_801D9588 = 1;
    } else {
        D_801D9588 = guess_g_DayPeriod;
    }

    b0 = ((u8 *)D_80187484)[D_801D9588 * 12];
    D_801DAABA = b0;
    D_801DAB2E = b0;
    b1 = D_80187488[D_801D9588 * 12];
    D_801DA9C2 = b1;
    D_801DAA9C = b1;
    b2 = D_8018748C[D_801D9588 * 12];
    D_801DA998 = b2;
    D_801DA9C1 = b2;

    (*(Rec9 *)&D_801DA9B8) = ((Rec9 *)D_8018744C)[D_801D9588];
    (*(Rec9 *)&D_801DAA78) = *(Rec9 *)(&D_801DA998 + 0x20);  /* same addr as (*(S9 *)&D_801DA9B8); distinct sym defeats cse, keeps %hi/%lo */

    D_801DAAA0 = 1;
    D_801D959C = -1;
    D_801D9598 = 0;
    D_801D9594 = -1;
    D_801D9580 = 0;
    D_801D958C = 0;
    D_801D9590 = 0;

    if ((D_801D95A0 & 2) && (D_801D9588 == 4)) {
        s0v = (*(s32 * *)&D_801D9570)[18];
        t9v = (*(s32 * *)&D_801D9570)[19];
        t8v = (*(s32 * *)&D_801D9570)[20];
    } else {
        s32 *p = (s32 *)(D_801D9588 * 12 + (s32) (*(s32 * *)&D_801D9570));  /* block-local: local-alloc ties sum into mul chain */
        s0v = p[0];
        t9v = p[1];
        t8v = p[2];
    }

    (*(Cmd_8013D53C * *)&D_801D957C) = arg0;
    if (arg0 != 0) {
        if (D_801D95A8 != 0) {
            s32 *p = (s32 *)(D_801D9588 * 12 + (s32) (*(s32 * *)&D_801D9578));
            D_801D95AC = p[0];
            D_801D95B0 = p[1];
            D_801D95B4 = p[2];
        } else {
            while ((arg0->cmd & 0xFFFF) != 0xFF) {
                if ((arg0->cmd & 0xFFFF) == 9) {
                    s32 n;
                    s32 i;
                    u16 *src;
                    u16 *dst;
                    n = arg0->w * arg0->h;
                    i = 0;
                    src = arg0->data;
                    dst = src + n;
                    if (n > 0) {
                        do {
                            u16 px;
                            s32 r, g, b, out;
                            px = *src;
                            r = ((px & 0x1F) * s0v) / 2560;
                            g = (((px & 0x3E0) * t9v) / 2560) & 0x3E0;
                            b = (((px & 0x7C00) * t8v) / 2560) & 0x7C00;
                            out = r | g | b | (px & 0x8000);
                            if (out == 0 && px != 0) {
                                out = 0x8000;
                            }
                            *dst = out;
                            dst++;
                            do { i++; } while (0);
                            src++;
                        } while (i < n);
                    }
                }
                arg0++;
            }
        }
    }
}


// @class: schedule
// @unstuck(P36): none — MATCH (45 ins, match_one verified)

extern s16 *D_801D957C;
extern void func_800599B8(s32 a0, s32 a1);

void func_8013D8FC(void)
{
    s16 *psVar3;
    s32 c9;
    s32 cff;
    u16 sVar1;
    s16 buf[4];

    psVar3 = D_801D957C;
    if (psVar3 != (s16 *)0x0 && (sVar1 = (u16)*psVar3, sVar1 != 0xff)) {
        c9 = 9;
        cff = 0xff;
        do {
            if (sVar1 == c9) {
                s32 arg2 = *(s32 *)(psVar3 + 6) + psVar3[4] * 2;
                buf[0] = psVar3[2];
                buf[1] = psVar3[3];
                buf[2] = psVar3[4];
                buf[3] = psVar3[5];
                func_800599B8((s32)buf, arg2);
            }
            psVar3 = psVar3 + 8;
            sVar1 = (u16)*psVar3;
        } while (sVar1 != cff);
    }
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (141 ins). Handwritten GTE color-interp loop cracked via: 5 callee-saved
//   pins (s0-s4); inner-temp pins (puVar10=t3,puVar9=t2,iVar11=t5,iVar12=t6); mult operands pinned
//   v1/v0 so iVar12 keeps t6; per-copy "memory" barriers -> serial lhu;nop;sh store block; chained
//   $2->$12 pin -> the redundant `addu t4,v0,zero` stORGB move; chained $5->t2 launder -> the a1/t2
//   IV-init copy in the blez delay slot; scratch pins ($2) for the pixel/readback loads and the
//   2nd-slt-per-channel result (v0); byte-offset via a $2 temp -> sll v0 not a1. Launder =
//   `__asm__("":"=r"(x):"0"(x))` (defeats LICM hoist without moving the addiu).



void func_8013D9B0(int param_1)
{
    extern s16 *D_801D957C;
    extern s32 D_801D9594;
    s16 rect[4];    /* LoadImage rect: x, y, w, h */
    u32 gte[6];     /* [0] fog colour (RGB), [1] source pixel (IRGB), [2] DPCL result (ORGB); [3..5] unused (frame 0x48) */
    Cmd_8013D53C *p;
    u32 *fc;
    u16 cmd;
    s32 flag;
    s32 any;
    s32 n;
    s32 i;
    u16 *src;
    u16 *img;
    u16 *dst;
    s32 r, g, b;
    s32 tr, tg, tb;
    u32 pix;
    u32 out;
    u32 result;

    p = (Cmd_8013D53C *)D_801D957C;
    if (p != 0) {
        cmd = p->cmd;
        gte[0] = (*(u32 **)&D_801D9574)[param_1];
        D_801D9594 = -1;
        any = 0;
        if (cmd != 0xff) {
            fc = gte;
            do {
                if (cmd == 9) {
                    i = 0;
                    rect[0] = p->pad4;
                    rect[1] = p->pad6;
                    rect[2] = p->w;
                    rect[3] = p->h;
                    n = p->w * p->h;
                    flag = 0;
                    src = p->data;
                    img = src + n;
                    dst = img;
                    if (n > 0) {
                        do {
                            gte[1] = *src;
                            pix = *dst;
                            r = pix & 0x1f;
                            g = pix & 0x3e0;
                            b = pix & 0x7c00;
                            gte_mtc2_lwc2x2_1fc7(fc, &gte[1]);  // !FAKE: asm gte_ldIR0z+gte_ldrgb+gte_ldIRGB — the header spells these as three volatile asms (sched.c:1957 barriers), so the IRGB address lands after lwc2 $6, and a pointer set before mtc2 has life 4 and is hoisted (loop.c:1631); one asm keeps its addiu adjacent (life 1) and before mtc2 (P36 S103 c47 minimum-lever)
                            gte_dpcl();
                            gte_move_swc2_e610(&gte[2]);  // !FAKE: asm gte_stORGB — the header macro does not write $12 itself; the target's move t4,v0 needs it (S103 c17; the header respelling is Drew's T5 call) (P36 S103 c47 minimum-lever)
                            out = gte[2];
                            tr = out & 0x1f;
                            tg = out & 0x3e0;
                            tb = out & 0x7c00;
                            if (r != tr) {
                                if (r < tr) { flag = 1; r += 1; } else flag = 1;
                                if (tr < r) r -= 1;
                            }
                            if (g != tg) {
                                if (g < tg) { flag = 1; g += 0x20; } else flag = 1;
                                if (tg < g) g -= 0x20;
                            }
                            if (b != tb) {
                                if (b < tb) { flag = 1; b += 0x400; } else flag = 1;
                                if (tb < b) b -= 0x400;
                            }
                            result = r | g | b | (gte[1] & 0x8000);
                            if (result == 0 && gte[1] != 0) {
                                result = 0x8000;
                            }
                            *dst = result;
                            dst++;
                            i++;
                            src++;
                        } while (i < n);
                    }
                    if (flag != 0) {
                        ((void (*)(s16 *, u16 *))func_800599B8)(rect, img);
                    }
                    any |= flag;
                }
                p++;
                cmd = p->cmd;
            } while (cmd != 0xff);
        }
        D_801D958C = any;
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (match_one 97/97). Two levers: (1) offset-first pointer arith
//   `(int*)(param_1*12 + (int)D_801D9578)` makes the addu `offset+base` (dest=v0) so x/y/z
//   load into a0/a1/a2 and each global loads LATE into v1 (base-first gave addu dest=v1 →
//   global hoisted into a0, shifting x/y/z to a1/a2/a3). (2) the clamp must be NESTED
//   if/else (slti dup'd inside each <,>= branch), NOT a merged `if(diff<5)` after the
//   branch — gcc cross-jumps the identical `G=x` and `G=t` store tails into the two shared
//   sites; the merged form emits one slti + unconditional store and diverges.

extern void *D_801D9578;
extern s16 *D_801D957C;
extern s32 D_801D958C;
extern s32 D_801D95AC;
extern s32 D_801D95B0;
extern s32 D_801D95B4;

extern void func_8013DD68(void);

void func_8013DBE4(int param_1)
{
    int *p;
    int x, y, z;
    int flag;

    if (D_801D957C != 0) {
        D_801D958C = 0;
        p = (int *)(param_1 * 12 + (int)D_801D9578);
        x = p[0];
        y = p[1];
        z = p[2];
        flag = 0;
        if (D_801D95AC != x) {
            flag = 1;
            if (D_801D95AC < x) {
                if (x - D_801D95AC < 5) {
                    D_801D95AC = x;
                } else {
                    D_801D95AC = D_801D95AC + 4;
                }
            } else {
                if (D_801D95AC - x < 5) {
                    D_801D95AC = x;
                } else {
                    D_801D95AC = D_801D95AC - 4;
                }
            }
        }
        if (D_801D95B0 != y) {
            flag = 1;
            if (D_801D95B0 < y) {
                if (y - D_801D95B0 < 5) {
                    D_801D95B0 = y;
                } else {
                    D_801D95B0 = D_801D95B0 + 4;
                }
            } else {
                if (D_801D95B0 - y < 5) {
                    D_801D95B0 = y;
                } else {
                    D_801D95B0 = D_801D95B0 - 4;
                }
            }
        }
        if (D_801D95B4 != z) {
            flag = 1;
            if (D_801D95B4 < z) {
                if (z - D_801D95B4 < 5) {
                    D_801D95B4 = z;
                } else {
                    D_801D95B4 = D_801D95B4 + 4;
                }
            } else {
                if (D_801D95B4 - z < 5) {
                    D_801D95B4 = z;
                } else {
                    D_801D95B4 = D_801D95B4 - 4;
                }
            }
        }
        if (flag != 0) {
            func_8013DD68();
        }
        D_801D958C = flag;
    }
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (187 ins). Levers: struct-assign DRAWENV copy (align via type); pbase local for $s2-relative guess_g_DoubleBufferIndex; two-biv SPRT loop (q anchored one-above -> gcc re-anchors, no bare-deref); P_TAG_8013DD68 addPrim; single p var coalesces puVar7->puVar15; pins uVar2=$v1,iVar14=$a3,c5=$t3; biv-increment order sets q-init-before-puVar10-init; Buf_c2 0x68 -> frame 0xA0.

              /* 0x5C copy unit, align 4 */
  /* -> frame 0xA0 (gcc adds 0x10 for the struct-copy) */


#define IDVAL (*(u16 *)(pbase + 0xA3D2))
#define OTE ((P_TAG_8013DD68 *)(D_800BA0E4 + IDVAL * 0x10))

void func_8013DD68() {
    extern void SetDrawEnv(void *p, void *env);
    extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
    extern s32 D_800A5E60;
    extern s16 *D_801D957C;
    extern s32 D_801D95AC;
    extern s32 D_801D95B0;
    extern s32 D_801D95B4;
    extern void SetDrawEnv(void *p, void *env);
    extern u16 D_800AF7B8;
    extern u8 D_800BA0E4[];
    extern u8 D_801874C0[];

    u32 *p;
    u16 uVar1;
    u16 *puVar16;
    u16 *q;
    u16 *puVar10;
    u16 uVar2;
    int uVar5;
    int iVar14;
    DrawEnv_8013DD68 buf;
    s32 tail[1]; /* T21.c18: frame tail of the 0x68 env buffer (never touched); split 1+2 keeps 4-byte placement */
    s32 tail2[2];
    u8 *pbase;
    u8 *base;

    pbase = ((u8 *)guess_g_RenderWork);
    puVar16 = (*(u16 * *)&D_801D957C);
    p = (*(u32 * *)&D_800A5E60);
    uVar1 = *puVar16;
    puVar16 = puVar16 + 1;
    base = pbase + (u32)D_800AF7B8 * 0x5C;
    buf = *(DrawEnv_8013DD68 *)(base + 0x38);
    *((u8 *)&buf + 0x18) = 0;
    SetDrawEnv(p, &buf);
    ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
    OTE->addr = (u32)p;
    p = p + 0x10;
    iVar14 = 0;
    if (uVar1 != 0) {
        int c5 = 5;
        puVar10 = (u16 *)((int)p + 0x18);
        q = puVar16 + 8;
        do {
            *(u8 *)((int)puVar10 + -0x15) = c5;
            uVar2 = q[-6];
            *(u8 *)((int)puVar10 + -0xd) = 100;
            *(u8 *)((int)puVar10 + -0x10) = (u8)(*(int*)&D_801D95AC);
            *(u8 *)((int)puVar10 + -0xf) = (u8)(*(int*)&D_801D95B0);
            uVar5 = (*(int*)&D_801D95B4);
            *(u32 *)((int)puVar10 + -0x14) = uVar2 & 0x9ff | 0xe1000400;
            *(u8 *)((int)puVar10 + -0xe) = (u8)uVar5;
            *(u16 *)((int)puVar10 + -0xc) = q[-4];
            iVar14 = iVar14 + 1;
            *(u16 *)((int)puVar10 + -0xa) = q[-3];
            *(u8 *)((int)puVar10 + -8) = (u8)*puVar16;
            *(u8 *)((int)puVar10 + -7) = (u8)q[-7];
            *(u16 *)((int)puVar10 + -6) = 0x7800;
            puVar16 = puVar16 + 8;
            *(u16 *)((int)puVar10 + -4) = q[-2];
            *(u16 *)((int)puVar10 + -2) = q[-1];
            ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
            puVar10 = puVar10 + 0xc;
            OTE->addr = (u32)p;
            p = p + 6;
            q = q + 8;
        } while (iVar14 < (int)(u32)uVar1);
    }
    SetDrawEnv(p, D_801874C0);
    ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
    OTE->addr = (u32)p;
    p = p + 0x10;
    (*(u32 * *)&D_800A5E60) = p;
    return;
}


extern s32 D_801D9594;

s32 func_8013E054(void) {
    return D_801D9594;
}

/* HANDWRITTEN GTE function (asm marked "Handwritten function"). Squared distance of
 * two SVECTORs via the GTE SQR op, then SquareRoot12 of the component sum.
 *
 * NEAR-MATCH ONLY (not byte-exact). All 36 emitted instructions are correct, but the
 * target's two GTE-latency `nop`s between the last `lwc2` and `sqr` cannot be produced:
 * the original was assembled with PsyQ asmpsx, which preserves hand-written cop2 latency
 * nops, whereas the pinned GNU `mipsel-as` STRIPS any nop between a cop2 load and a cop2
 * op (cop2 hazard handling) even under `.set noreorder` and even as `.word 0` — verified.
 * Also the target hand-schedules the final `addu` into the jal delay slot. Both are
 * toolchain-difference residuals (cookbook 5/10), not C-source reachable. Honest stub
 * is the alternative; kept as the closest achievable draft. */
#include "../shared/ov/func_8013E064.h"

/* HANDWRITTEN GTE function (asm marked "Handwritten function"). Squared distance of
 * two SVECTORs via the GTE SQR op, then SquareRoot12 of the component sum.
 *
 * NEAR-MATCH ONLY (not byte-exact). All 36 emitted instructions are correct, but the
 * target's two GTE-latency `nop`s between the last `lwc2` and `sqr` cannot be produced:
 * the original was assembled with PsyQ asmpsx, which preserves hand-written cop2 latency
 * nops, whereas the pinned GNU `mipsel-as` STRIPS any nop between a cop2 load and a cop2
 * op (cop2 hazard handling) even under `.set noreorder` and even as `.word 0` — verified.
 * Also the target hand-schedules the final `addu` into the jal delay slot. Both are
 * toolchain-difference residuals (cookbook 5/10), not C-source reachable. Honest stub
 * is the alternative; kept as the closest achievable draft. */
#include "../shared/ov/func_8013E0FC.h"

/* HANDWRITTEN GTE function (asm marked "Handwritten function"). Squared distance of
 * two SVECTORs via the GTE SQR op, then SquareRoot12 of the component sum.
 *
 * NEAR-MATCH ONLY (not byte-exact). All 36 emitted instructions are correct, but the
 * target's two GTE-latency `nop`s between the last `lwc2` and `sqr` cannot be produced:
 * the original was assembled with PsyQ asmpsx, which preserves hand-written cop2 latency
 * nops, whereas the pinned GNU `mipsel-as` STRIPS any nop between a cop2 load and a cop2
 * op (cop2 hazard handling) even under `.set noreorder` and even as `.word 0` — verified.
 * Also the target hand-schedules the final `addu` into the jal delay slot. Both are
 * toolchain-difference residuals (cookbook 5/10), not C-source reachable. Honest stub
 * is the alternative; kept as the closest achievable draft. */
#include "../shared/ov/func_8013E194.h"

#include "../shared/ov/func_8013E22C.h"

#include "../shared/ov/func_8013E298.h"

// @class: schedule
// @unstuck(P36): none — MATCH (43/43 raw bytes verified via objcopy; match_one's "22 mismatched" is an objdump zero-run-elision artifact that drops the 2 cop2-latency nops)

#include "../shared/ov/func_8013E2C4.h"

#include "../shared/ov/func_8013E370.h"

#include "../shared/ov/func_8013E410.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (27 ins)

#include "../shared/ov/func_8013E448.h"

#include "../shared/ov/func_8013E4B4.h"

#include "../shared/ov/func_8013E558.h"

// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple guarded store block, byte/half/word globals + fn-ptr)

#include "../shared/ov/func_8013E588.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH expected (clone of byte-proven func_80141874: $v0-pinned fn-ptr; +2 extra calls)

#include "common.h"

extern void func_80029444(void);
extern void func_801754A8(void);
extern s32 func_80014ED4(s32);
extern s32 func_80015018(s32);
extern void func_800190AC(void);
extern void func_80141C04(void);

extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern void (*D_80187ED0[])(void);

void func_8013E5E8(void)
{
    extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
    extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
    extern void (*D_80187ED0[])(void);
    void (**new_var)(void);
    void (*fp)(void);
    func_80029444();
    func_801754A8();
    guess_g_MenuPadPressed = func_80014ED4(0);
    guess_g_MenuPadHeld = func_80015018(0);
    new_var = &D_80187ED0[guess_g_MenuStep];
    fp = *new_var;
    fp();
    func_800190AC();
    func_80141C04();
    guess_g_MenuFrameCounter += 1;
}

#include "../shared/ov/func_8013E67C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (90 ins, relocation-masked)

extern u8 D_80078EC0;
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u16 D_80115124; extern s16 aD80115124_s __asm__("D_80115124");
extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern u8 guess_g_MenuPanelScrollTops[]; // Names ledger: config/names.tsv guess_g_MenuPanelScrollTops
extern s32 D_80187EBC;
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern s32 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
extern s16 currentLocationId;
extern s16 D_80187E94;
extern s16 D_80187E96;
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

extern void func_8013E83C(void);
extern s32 guess_GetStoryProgress(void);

void func_8013E6AC(void) {
    short i;

    func_8013E83C();
    guess_g_MenuPanel = 0;
    D_80115124 = D_80078EC0;
    for (i = 0; i < 8; i++) {
        *(s16 *)((char *)&guess_g_MenuPanelCursors + (i << 1)) = 0;
        guess_g_MenuPanelScrollTops[i] = 0;
    }
    if (!((u32)guess_GetStoryProgress() < 5 || currentLocationId == 0x302A || currentLocationId == 0x3073)) {
        s32 *ep;
        s32 *fp;
        fp = (s32 *)&guess_g_OpenMenuId;
        ep = (s32 *)&D_80187EBC;
        for (i = 0; i < 5; i++) {
            s32 *fa;
            s32 v;
            fa = (s32 *)(i * 4 + (s32)fp);
            v = ep[i] * 3 >> 2;
            fa[0x16] = v;
            *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
        }
        D_80187E94 = 2;
        D_80187E96 = 1;
        { u16 *q = &guess_g_MenuStep; *q += 1; }
    } else {
        func_8013E83C();
        guess_g_MenuPanel = 7;
        D_80187E96 = 0;
        D_80187E94 = 0;
        guess_g_MenuStep = 6;
    }
}

#include "../shared/ov/func_8013E814.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (direct u16 global reads fold to lui/lhu; scheduler hoists the guess_g_MenuPanel read above the prologue, reproduced by -O2)

void func_8013E83C() {
    extern int guess_TestGameFlag(int);
    extern void guess_RequestSound(int, int);
    extern void func_80141C0C(int);
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern unsigned short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern unsigned short guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
    extern unsigned int guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern unsigned short guess_g_MenuPanelSizes; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern unsigned short D_8011515A;
    extern unsigned short D_8011515C;
    extern unsigned short D_8011515E;
    extern unsigned short D_80115162;
    extern unsigned short D_80115166;
    extern void * D_801D95C8;
    extern void * D_801D95CC;
    extern unsigned char D_80187B34;
    extern unsigned char D_80187B4C;
    extern unsigned char D_80187BC0;
    extern unsigned char D_80187BC8;

    guess_g_MenuTransitionTimer = 0;
    guess_g_MenuHelpText = 0;
    if (guess_g_MenuPanel >= 4) {
        guess_g_MenuPanel = guess_g_MenuPanel - 3;
    }
    guess_g_MenuPanelSizes = 0x106;

    if ((guess_TestGameFlag(0x1c) & 0xFF) == 0) {
        D_801D95C8 = &D_80187B34;
        D_801D95CC = &D_80187BC0;
    } else {
        D_801D95C8 = &D_80187B4C;
        D_801D95CC = &D_80187BC8;
    }

    D_8011515A = 0x104;
    D_8011515C = 0x104;
    D_8011515E = 0x129;
    D_80115162 = 0x103;
    D_80115166 = 0x105;
    guess_g_MenuCategory = 0;
    guess_g_MenuSwapSlot = 0;

    if (guess_g_OpenMenuId == 3) {
        guess_RequestSound(0x46e, 0);
    } else {
        func_80141C0C(0);
    }
}

// @class: schedule
// @unstuck(P36): none — MATCH (63 ins). The idx-32+ residual was a THIRD held base pointer for the
// guess_g_MenuPanelSlideStep store: the draft's `((Cell*)&guess_g_MenuPanelSlideStep)[i].v = v` allocates a pointer, so gcc kept
// three bases (guess_g_OpenMenuId/D_80187EBC/guess_g_MenuPanelSlideStep) and buried the branch-delay `sll` (i<<16 carry)
// under the extra store. Switching to the sibling func_8013E6AC's relocation-masked form
// `*(s32*)((char*)&guess_g_MenuPanelSlideStep + (i<<2))` recomputes that address via per-iteration %hi/%lo, leaving
// only TWO held pointers (fp=&guess_g_OpenMenuId -> $t0, ep=&D_80187EBC -> $a3) and freeing the delay slot
// to carry `i<<16` in $a0 exactly as the target does. Head (idx 0-31) already matched; i naturally
// lands in $a2 from the goto-loop delay slots, driving the fp/ep/fa=$8/$7/$5 alloc with no pins.

void func_8013E958()
{
    extern void guess_CloseTextWindow0(void);
    extern void func_8014AA28(void);
    extern s32 func_800D0488(s32);
    extern void func_80141C0C(s32);

    s16 *p = &(aD80115124_s);
    s16 i;
    s32 v;
    s16 m;

    D_800B9A15 = 0;
    guess_CloseTextWindow0();
    if (D_80078EC0 != *p) {
        func_8014AA28();
        if ((D_80078EC0 & 0x7F) != 0) {
            m = D_80078EC0 & 0x7F;
            *p = m;
            if (m == 0 || func_800D0488(m) == 0)
                goto loop;
        }
    }
    *p = 0;
loop:
    for (i = 0; i < 5; i++) {
        s32 *q = &((s32 *)&guess_g_OpenMenuId)[i];
        v = ((s32 *)&D_80187EBC)[i] >> 6;
        q[0x16] = v;
        *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
    }
    func_80141C0C(7);
    (*(u16*)&guess_g_MenuStep) = 4;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH
#include "../shared/ov/func_8013EA54.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (sVar2 pinned to $v0 forces in-place sll/sra sign-ext scratch)


extern s32 func_80141C50(void);
extern s32 func_8013F350(void);   /* §30#2 widened: def returns live $v0; callers discard */
extern void func_8013FAF8(s16 a0, s16 a1);
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
extern s32 func_8014032C(s32 a0, s32 a1);
extern void guess_CloseTextWindow0(void);
extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);
extern void func_80137B80(void);
extern unsigned char *guess_GetStoryGoalText(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8013E958(void);

extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern s16 guess_g_MenuExitRequest; // Names ledger: config/names.tsv guess_g_MenuExitRequest
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern unsigned char D_80187E98;

void func_8013EB7C(void) {
    s32 sp10[2];
    short sVar1;
    s32 iVar4;

    if ((s16)func_80141C50() == 0) {
        guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
        sVar1 = ((short (*)(void))func_8013F350)();
        if (guess_g_MenuPanel >= 4) {
            func_8013FAF8((s16)guess_g_MenuPanel, (s16)(guess_g_MenuPanel + 1));
        }
        func_8013FAF8(0, 5);
        if (guess_g_MenuPanel == 5) {
            iVar4 = func_8014032C((2), (((short (*)(s32))guess_GetMenuPanelCursorIndex)(2)));
        } else {
            iVar4 = func_8014032C(((s16)guess_g_MenuPanel), (((short (*)(s32))guess_GetMenuPanelCursorIndex)((s16)guess_g_MenuPanel)));
        }
        if (iVar4 != 0) {
            s32 *p130 = &guess_g_MenuHelpText;
            if (iVar4 != *p130) {
                *p130 = iVar4;
                guess_CloseTextWindow0();
                guess_OpenTextWindowCenteredAt(iVar4, (s32)&(*(u8 *)&D_80187E98));
            }
        }
        func_80137B80();
        if ((guess_g_MenuPadPressed & 0x10) != 0 && guess_g_MenuPanel < 5 && sVar1 == 0) {
            (guess_g_MenuCategory) = 0;
            guess_RequestSound(0x466, 0);
            if (guess_g_MenuPanel != 4) {
                guess_OpenTextWindowCenteredAt((s32)((s32 (*)(void))guess_GetStoryGoalText)(), (s32)&(*(u8 *)&D_80187E98));
            }
            (*(unsigned short *)&guess_g_MenuStep) -= 1;
        } else {
            if ((guess_g_MenuPadPressed & 0x800) != 0 || guess_g_MenuExitRequest != 0) {
                func_8013E958();
            }
        }
    }
    (void)sp10;
}


#include "../shared/ov/func_8013ED6C.h"

// @class: struct
// @unstuck(P36): none — MATCH (94 ins, relocation-masked). Keys: (1) §18 array-of-STRUCT fold
//   `typedef struct{s32 f0;} E4; extern E4 arr[]; arr[i].f0` defeats gcc's base-CSE/loop-hoist so each
//   global-array access stays a per-access `lui %hi; addu idx; lw/sw %lo(sym)($at)` (a plain `s32 arr[];
//   arr[i]` HOISTS the base into a reg → wrong). (2) §21 global-RMW: the conditional `D_80187E96` bump and
//   the `guess_g_MenuStep` increment keep the address in ONE reg → access via a pointer var, not the bare global.
//   (3) the 2nd-loop base `q = p-8` (=&guess_g_MenuTransitionTimer kept in $s0 across the calls) is declared INSIDE the loop
//   so loop.c hoists it to the preheader slot AFTER `i=0` (an explicit pre-loop `q=` emits it BEFORE i=0,
//   +2 off). (4) dead `s32 sp10[2];(void)sp10;` reserves the extra 8 frame bytes (0x28, not 0x20).
//   Conflict-safe externs: asm-alias `aD80115188` (file-scope decl is scalar `s32 guess_g_MenuPanelSlideStep`); `(u16)`
//   cast on the `s16 D_80187E94` read for the `lhu`; `guess_g_MenuPanelSlide` is undeclared elsewhere in the TU.




/* $v0 at exit: addiu $v0, $v1, 0x1 at ov_SC01_077:0x8013EEF4 or addiu $v0, $v0, 0x1 at ov_SC01_077:0x8013EF6C; asm body, no C return */
s32 func_8013EE10() {
    extern E4 aD80115188[] __asm__("guess_g_MenuPanelSlideStep"); // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern E4 guess_g_MenuPanelSlide[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer

    short i;
    u16 *p;
    u16 old;
    s16 *r;
    u16 *c;
    s32 sp10[2];

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
    func_8013FAF8(0, 5);
    for (i = 0; i < 5; i++) {
        s32 t = guess_g_MenuPanelSlide[i].f0 * 3 >> 2;
        aD80115188[i].f0 = t;
        guess_g_MenuPanelSlide[i].f0 = guess_g_MenuPanelSlide[i].f0 - t;
    }
    r = &D_80187E96;
    if (*r < 3) {
        *r = *r + 1;
    }
    D_80187E94 = (u16)D_80187E94 + 2;
    p = &guess_g_MenuTransitionTimer;
    old = *p;
    *p = old + 1;
    if (old >= 5) {
        ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), &D_80187E98);
        for (i = 0; i < 5; i++) {
            s32 *q = (s32 *)((char *)p - 8);
            *(s32 *)((char *)&q[i] + 0x78) = 0;
            guess_g_MenuPanelSlide[i].f0 = 0;
        }
        c = &guess_g_MenuStep;
        *c += 1;
    }
    (void)sp10;
}


// @class: struct
// @unstuck(P36): none — MATCH (108 ins, relocation-masked)




/* $v0 at exit: result of func_800D0488 or result of func_800D2624 or lhu $v0, 0x5118($v0) at ov_SC01_077:0x8013F0D0 or addiu $v0, $v0, 0x1 at ov_SC01_077:0x8013F118; no byte-neutral return: `return 0;` moved `beqz v0,<func_8013EF88+0x1a0>` at +0x138, ov_SC01_077 objdump */
s32 func_8013EF88() {
    extern s32 aMenuPanelSlideStep[] __asm__("guess_g_MenuPanelSlideStep"); /* one-word view without a struct cast (T18.c20, was E4) */
    extern int func_800D0488(int);
    extern void func_800D2624(void);
    extern S115118 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern int guess_g_MenuPanelSlide; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
    extern unsigned short D_80115114;

    unsigned short v;
    short i;
    short *p124;

    v = guess_g_MenuTransitionTimer.field0;
    if (v != 0) {
        v = v - 1;
        guess_g_MenuTransitionTimer.field0 = v;
        if (v != 0) {
            (*(int*)&guess_g_MenuPacketPtr) = guess_g_MenuTransitionTimer.arrB0[(aD800B9A02)];
            ((void(*)(int, int))func_8013FAF8)(0, 5);
            for (i = 0; i < 5; i++) {
                int a = *(int *)((char *)&(aMenuPanelSlideStep[0]) + (i << 2));
                int b = *(int *)((char *)&guess_g_MenuPanelSlide + (i << 2));
                int w = a * 3;
                *(int *)((char *)&(aMenuPanelSlideStep[0]) + (i << 2)) = w;
                *(int *)((char *)&guess_g_MenuPanelSlide + (i << 2)) = b + w;
            }
            if (guess_g_MenuTransitionTimer.field0 < 3) {
                unsigned short *p96 = &(*(unsigned short*)&D_80187E96);
                *p96 = *p96 - 1;
            }
            {
                unsigned short *p94 = &(*(unsigned short*)&D_80187E94);
                short t = *p94 - 2;
                *p94 = t;
                if (t < 0) *p94 = 0;
            }
        }
    }
    p124 = &(aD80115124_s);
    {
        short x124 = *p124;
        if (x124 != 0) {
            if (func_800D0488(x124) == 0) return;
            *p124 = 0;
        }
    }
    if (guess_g_MenuTransitionTimer.field0 == 0) {
        if (D_80115114 == ((aD800B9A02) ^ 1)) {
            func_800D2624();
        } else {
            guess_g_MenuStep = guess_g_MenuStep + 1;
        }
    }
}


// @class: struct
// @unstuck(P36): none — MATCH expected (u16* base materialization for read+write, %lo-folded single-access globals)

extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern unsigned char D_80187E98;

extern unsigned char *guess_GetStoryGoalText(void);
extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);

void func_8013F138(void) {
    u16 *p = &guess_g_MenuTransitionTimer;
    *p += 0x10;
    if ((u16)*p >= 0x40) {
        if (guess_g_OpenMenuId == 0) {
            ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), &D_80187E98);
        }
        guess_g_MenuStep += 1;
    }
}

#include "../shared/ov/func_8013F1BC.h"

// @class: other
// @stuck: none — MATCH (cached &guess_g_MenuPanel pointer for the $a1 accesses; test (iVar2<<16) without storing back so $v1 stays live)

#include "../shared/ov/func_8013F244.h"

// @class: regalloc-order
// @stuck: none — MATCH (490 ins, match_one, canonical-typed)
//
// func_8013F350 — 490-ins GIANT (menu/pad state machine, double jump table
// jtbl_801D8860 [8] + jtbl_801D8880 [5]). Load-bearing levers, do NOT "clean up":
//
//  1. `register s32 off __asm__("$4")` — THE crack. gcc otherwise emits pmax
//     before pcur, letting pcur sink into the beq delay slot (target has a nop
//     there) and losing the off/pmax coalesce into $a0. Pinning off cost 0 insns
//     and took the diff 162 -> 13. (`bb` shares $4; live ranges are disjoint.)
//  2. `register u16 *pd __asm__("$5")` + the "=r"/"0" self-barrier — without the
//     barrier gcc const-propagates &guess_g_MenuPadHeld away and %lo-folds every access
//     (target holds the base: lhu 0($a1) / lhu 4($a1) / sh 4($a1)). The barrier
//     emits zero code; it only hides the pointer's constant value from cse.
//     NOTE: `ps` (&guess_g_MenuPanel) must NOT get the same barrier — it regressed.
//  3. `case 0/2/3: break;` in the inner switch are NOT dead — 5 case nodes is
//     what pushes gcc past CASE_VALUES_THRESHOLD into a jump table (jtbl_801D8880)
//     instead of a compare chain (worth 18 instructions).
//  4. case 5 tests (flags & 0x10) with `!= 0 -> goto tail6`, case 6 with
//     `== 0 -> break`. The OPPOSITE polarity is what stops gcc cross-jumping the
//     two tails into one (§5a class, solved by source shape, not an asm barrier).
//  5. `if (d > 0) A; else if (d < 0) A;` — a single `d > 0 || d < 0` is folded to
//     `d != 0` by the FRONT END (andi 0xffff; beqz). Two ifs keep bgtz+bgez; gcc's
//     cross-jump then re-merges the twin store blocks, which is the target's shape.
//  6. 0x1000/0x8000/0x2000 blocks are written in-place (`pcur[0] = pcur[0] - 1`)
//     -> one register + a load-delay nop. The 0x4000 block needs the `b` temp
//     (its ==3 arm restores the original), so it keeps two registers and no nop.
//  7. `s16 d` (not s32 + <<16>>16): the wide form pushed the frame 0x30 -> 0x38.
//  8. `pad` is u16 (its andi 0xFFFF is real) but `st` must stay u16 AND be used
//     only for the pointer math / `st == 2` — the guess_g_MenuPanelScrollTops index re-reads
//     guess_g_MenuPanel, which is what keeps st free of a masking andi.
//
// Canonical-reconciled (§17a-1) and re-verified MATCH: guess_g_MenuSwapSlot keeps the TU's
// `u16` canonical with `*(s16*)&` at the read sites (target needs lh), and
// guess_GetMenuPanelCursorIndex keeps the canonical s16(s16) decl with s32(s32) call-site casts.
// Def sig is s32(void); engine_core.h canon is `void func_8013F350(void)` and the
// callers already cast (`((short (*)(void))func_8013F350)()`) -> def-side reconcile.

extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
extern u16 D_80115120;
extern u16 guess_g_MenuPadRepeatTimer; // Names ledger: config/names.tsv guess_g_MenuPadRepeatTimer
extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s16 guess_g_MenuExitRequest; // Names ledger: config/names.tsv guess_g_MenuExitRequest
extern u16 guess_g_MenuSwapSlot; extern s16 aMenuSwapSlot_s __asm__("guess_g_MenuSwapSlot"); // Names ledger: config/names.tsv guess_g_MenuSwapSlot
extern u8  guess_g_MenuPanelScrollTops[]; // Names ledger: config/names.tsv guess_g_MenuPanelScrollTops
extern s16 D_8011514C; extern u8 aD8011514C_b __asm__("D_8011514C");
extern s16 D_8011514E;
extern u8  D_80115152; extern s16 aD80115152_s __asm__("D_80115152");
extern u8 guess_g_MenuPanelSizes[]; extern u16 aMenuPanelSizes_h __asm__("guess_g_MenuPanelSizes");   /* macro-canonical redecl (§8e) */ // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern u8 D_8011515C; extern u16 aD8011515C_u __asm__("D_8011515C");     /* macro-canonical redecl (§8e) */
extern u8  D_80187BB8[];
extern u8  D_80187BD0[];
extern u16 D_80187AD4[];

extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_GetGameVarByte(s32 arg);
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
extern void func_8014AA04(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_SwapGameVarSlots(s32 a0, s32 a1);
extern void func_80141C0C(s32 a0);
extern s32 func_80140608(s32 a0);
extern void func_801407F4(void);
extern s32 func_801416D4(s16);  /* macro-canonical redecl (§8e) */

s32 func_8013F350(void) {
    u16 *pd = &guess_g_MenuPadHeld;
    u16 *ps;
    u16 *pf;
    u16 *pg;
    u16 pad;
    u16 st;
    u8 *pcur;
    u8 *pmax;
    u8 *p2e;
    u8 *p3e;
    s32 off;
    s16 i;
    s32 r;
    s16 rs;
    s16 d;
    u8 b;
    u8 bb;
    u8 m;
    s32 chg;

    pad = *pd;
    chg = 0;
    pf = pd + 2;
    if (pad != 0) {
        if (pad == *pf) {
            guess_g_MenuPadRepeatTimer = guess_g_MenuPadRepeatTimer - 1;
            if (guess_g_MenuPadRepeatTimer == 0) {
                guess_g_MenuPadPressed = pad & 0xF000;
                guess_g_MenuPadRepeatTimer = 3;
            }
        } else {
            *pf = pad;
            guess_g_MenuPadRepeatTimer = 6;
        }
    } else {
        D_80115120 = 0;
        guess_g_MenuPadRepeatTimer = 0xC;
    }


    i = 0;
    do {
        if ((guess_TestGameFlag(D_80187BB8[i]) & 0xFF) == 0) {
            break;
        }
        i = i + 1;
    } while (i < 6);
    aMenuPanelSizes_h = i | 0x100;

    switch (guess_g_MenuPanel) { /* jtbl_801D8860 */
    case 0:
        r = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(0);
        rs = (s16)r;
        if ((guess_TestGameFlag(D_80187BB8[rs]) & 0xFF) != 0 && (guess_g_MenuPadPressed & 0x40) != 0) {
            func_8014AA04((r + 1) & 0xFF);
            if (rs != 0) {
                guess_RequestSound(0x461, 0);
            } else {
                guess_RequestSound(0x460, 0);
            }
        }
        break;
    case 1:
        if ((guess_g_MenuPadPressed & 0x40) != 0) {
            guess_g_MenuCategory = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(1) + 1;
            guess_g_MenuPanel = 2;
            func_80141C0C(3);
            return 1;
        }
        if (guess_g_MenuCategory != 4) {
            break;
        }
        goto tail7;
    case 2:
        switch (guess_g_MenuCategory) { /* jtbl_801D8880 */
        case 0:
            break;
        case 1:
            r = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(2);
            pf = &guess_g_MenuPadPressed;
            if ((*pf & 0x40) != 0) {
                if ((aMenuSwapSlot_s) == 0) {
                    if ((guess_GetGameVarByte(D_80187BD0[(s16)r]) & 0xFF) != 0 && (*pf & 0x40) != 0) {
                        guess_g_MenuPanel = 5;
                        aD80115152_s = 0;
                        func_80141C0C(3);
                        return 1;
                    }
                    func_80141C0C(5);
                } else {
                    guess_SwapGameVarSlots((s16)r, (aMenuSwapSlot_s) & 0xF);
                    guess_g_MenuSwapSlot = 0;
                    func_80141C0C(3);
                    return 1;
                }
            } else if ((*pf & 0x20) != 0) {
                if ((aMenuSwapSlot_s) == 0) {
                    guess_g_MenuSwapSlot = r | 0x8000;
                } else {
                    guess_SwapGameVarSlots((s16)r, (aMenuSwapSlot_s) & 0xF);
                    guess_g_MenuSwapSlot = 0;
                }
                func_80141C0C(3);
            }
            break;
        case 4:
            if ((guess_g_MenuPadPressed & 0xA000) != 0) {
                chg = func_80140608(2);
            }
            func_801407F4();
            break;
        case 2:
            break;
        case 3:
            break;
        }
        if (guess_g_MenuCategory != 0 && (guess_g_MenuPadPressed & 0x10) != 0 && guess_g_OpenMenuId != 1) {
            guess_g_MenuPadPressed = guess_g_MenuPadPressed & 0xFFEF;
            guess_g_MenuPanel = 1;
            guess_g_MenuSwapSlot = 0;
            func_80141C0C(6);
        }
        break;
    case 3:
        if (D_8011514E == 0 && (guess_g_MenuPadPressed & 0x40) != 0) {
            guess_g_MenuPanel = guess_g_MenuPanel + 3;
            func_80141C0C(3);
            return 1;
        }
        break;
    case 5:
        if ((guess_g_MenuPadPressed & 0x40) != 0) {
            rs = (s16)((s32 (*)(s32))func_801416D4)(D_80115152);
            if (rs != 0) {
                if (rs < 0) {
                    guess_g_MenuExitRequest = 1;
                } else {
                    guess_g_MenuPanel = guess_g_MenuPanel - 3;
                    func_80141C0C(4);
                    return 1;
                }
            }
            break;
        }
        if ((guess_g_MenuPadPressed & 0x10) != 0) {
            goto tail6;
        }
        break;
    case 6:
        if ((guess_g_MenuPadPressed & 0x10) == 0) {
            break;
        }
    tail6:
        pg = &guess_g_MenuPadPressed;
        *pg = *pg & 0xFFEF;
        guess_g_MenuPanel = guess_g_MenuPanel - 3;
        func_80141C0C(6);
        return 1;
    case 7:
        if ((guess_g_MenuPadPressed & 0xA000) != 0) {
            chg = func_80140608(7);
        }
    tail7:
        func_801407F4();
        break;
    }

    ps = &guess_g_MenuPanel;
    
    st = *ps;
    off = st << 1;
    p2e = (u8 *)ps + 0x2E;
    p3e = (u8 *)ps + 0x3E;
    pcur = p2e + off;
    pmax = p3e + off;
    if (st == 2 || 1 < pmax[0]) {
        if ((guess_g_MenuPadPressed & 0x1000) != 0) {
            pcur[0] = pcur[0] - 1;
            chg = 1;
            if (0x7F < pcur[0]) {
                if (guess_g_MenuPanel != 3) {
                    pcur[0] = pmax[0] - 1;
                } else {
                    pcur[0] = 0;
                    chg = 0;
                }
            }
        }
        if ((guess_g_MenuPadPressed & 0x4000) != 0) {
            b = pcur[0];
            pcur[0] = b + 1;
            chg = 1;
            if (pmax[0] <= (u8)(b + 1)) {
                if (guess_g_MenuPanel != 3) {
                    pcur[0] = 0;
                } else {
                    pcur[0] = b;
                    chg = 0;
                }
            }
        }
        if (guess_g_MenuPanel == 2 && guess_g_MenuCategory == 1) {
            if ((guess_g_MenuPadPressed & 0x8000) != 0) {
                pcur[1] = pcur[1] - 1;
                chg = 1;
                if (0x7F < pcur[1]) {
                    pcur[1] = pmax[1] - 1;
                }
            }
            if ((guess_g_MenuPadPressed & 0x2000) != 0) {
                pcur[1] = pcur[1] + 1;
                chg = 1;
                if (pmax[1] <= pcur[1]) {
                    pcur[1] = 0;
                }
            }
        } else {
            bb = pcur[0];
            m = guess_g_MenuPanelScrollTops[guess_g_MenuPanel];
            d = (s8)bb - (s8)m;
            if (d > 0) {
                guess_g_MenuPanelScrollTops[guess_g_MenuPanel] = bb;
            } else if (d < 0) {
                guess_g_MenuPanelScrollTops[guess_g_MenuPanel] = bb;
            }
        }
        if (guess_g_MenuPanel == 1) {
            guess_g_MenuCategory = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(1) + 1;
            if ((guess_g_MenuPadPressed & 0x5000) != 0) {
                D_8011514C = 0;
            }
        }
        aD8011515C_u = D_80187AD4[guess_g_MenuCategory];
        if ((chg << 0x10) != 0) {
            func_80141C0C(1);
        }
    }
    return 0;
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (312/312, relocation-masked)










extern void  func_80140E6C(void);
extern void  func_80140F00(void);
extern Sp_80175DA8 *func_80140958(Sp_80175DA8 *ot, int i, int n);
extern int   func_80141100(int);
extern s16   guess_GetMenuPanelCursorIndex(s16);
extern s32   func_8013FFD8(s16, s32, s32 *);
extern s32 guess_SjisToGlyphCodes(void *a0, void *a1);
extern u32 *func_800D2650(Unkstruct_8017DD28 *, void *, s32, s32, s32, s32);
extern s32 func_8005A600(s32, s32, s32, s32, s32);
extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
extern u32 *func_800D29F8(s32, s32, void *, s32, s32);
extern int func_80137D08(int arg0, int arg1, short arg2);
extern s32 func_8013AB54(s32 a0, s32 a1, RECT *a2, s32 a3);

extern s32    guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern u16    guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern Hw4    D_8011516A[];
extern u8     D_80078EC0;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern GsOT  guess_g_FrontOrderingTables[]; // Names ledger: config/names.tsv guess_g_FrontOrderingTables
extern Blk60  D_8018751C[];
extern Blk20  D_8018781C[];
extern Prim4  D_8018791C[];
extern Prim4  D_8018798C[];
extern Prim4 *D_80187A80[];
extern s32    D_80187AA0[];
extern u8 D_80187AC0;
extern s16    D_80187E94;
extern s16    D_80187E96;

void func_8013FAF8(s16 arg0, s16 arg1) {

    extern Hw4    D_8011516A[];
    extern GsOT  guess_g_FrontOrderingTables[]; // Names ledger: config/names.tsv guess_g_FrontOrderingTables
    extern Blk60  D_8018751C[];
    extern Blk20  D_8018781C[];
    extern Prim4  D_8018791C[];
    extern Prim4  D_8018798C[];
    extern Prim4 *D_80187A80[];
    extern s32    D_80187AA0[];
    extern u8 D_80187AC0;
    u8 sp18[72];
    s32 sp60[2];
    s32 *ot;
    s16 i;
    s16 j;
    s16 flag;
    s32 addr;
    Prim4 *p;
    s32 r;
    s32 t;
    s16 *pp;
    s32 flag2;
    s32 flag3;

    func_80140E6C();
    func_80140F00();
    ot = (s32 *)func_80140958((Sp_80175DA8 *)guess_g_MenuPacketPtr, arg0, arg1);
    if (guess_g_MenuPanel < 6) {
        ot = (s32 *)func_80141100((int)ot);
    }
    for (i = arg0; i < arg1; i++) {
        if (i == guess_g_MenuPanel || i == 2 || i == 4) {
            flag = 0;
        } else {
            flag = 0xFF;
        }
        p = &D_8018791C[i];
        if (i != 5) {
            if (i == 2) {
                addr = ((s32 *)&D_80187AC0)[guess_g_MenuCategory];
            } else {
                addr = D_80187AA0[i];
            }
        } else {
            addr = func_8013FFD8(2, guess_GetMenuPanelCursorIndex(2), sp60);
        }
        guess_SjisToGlyphCodes(addr, sp18);
        ot = func_800D2650(ot, sp18, (s16)(p->dist + (u16)D_8011516A[i].vx), p->kind, 1,
                           flag != 0 ? 0x585858 : 0x808080);
        p = D_80187A80[i];
        j = 0;
        if (p != 0) {
            if (i == 2 && guess_g_MenuCategory != 0) {
                p = D_8018798C;
            }
            flag2 = flag;
            for (;;) {
                r = func_8013FFD8(i, j++, sp60);
                if (r == 0) {
                    break;
                }
                if (r < 0) {
                    guess_SjisToGlyphCodes(r, sp18);
                    t = 1;
                    if (i == 0 && (D_80078EC0 & 0x7F) == j) {
                        t = 0xB6;
                    }
                    if (flag2 != 0) {
                        sp60[0] += -0x282828;
                    }
                    ot = func_800D2650(ot, sp18, (s16)(p->dist + (u16)D_8011516A[i].vx), p->kind, t, sp60[0]);
                }
                p++;
            }
        }
        func_8005A600((s32)ot, 0, 0, 0x15, 0);
        flag3 = flag;
        *ot = 0x2000000;
        *ot = (guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0[2] & 0xFFFFFF) | 0x2000000;
        guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0[2] =
            (guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0[2] & 0xFF000000) | ((u32)ot & 0xFFFFFF);
        ot = func_800D29F8(flag3,
                           func_800D27DC(flag3 != 0, ot + 10, &D_8018751C[i], 8, D_8011516A[i].vx),
                           &D_8018781C[i], 2, D_8011516A[i].vx);
    }
    pp = &D_80187E94;
    if (*pp == 0xE) {
        ot = func_80137D08(ot, &guess_g_FrontOrderingTables[aD800B9A02], 2);
    }
    if (*pp != 0 && D_80187E96 != 0) {
        ot = func_8013AB54(ot, guess_g_FrontOrderingTables[aD800B9A02].unk4.v1.unk0 + 2, (s32)(pp - 2), 0x8000);
    }
    guess_g_MenuPacketPtr = (s32)ot;
}


/* func_8013FFD8 — 213 ins, double jump-table, per-location family (134 members). */

extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_GetGameVarByte(s32 arg);

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

s32 func_8013FFD8(s16 arg0, s32 arg1, s32 *arg2) {

    extern u8  D_80187BB8[];
    /* block decl dropped — file-scope array decl covers (§8e) */
    extern u8  D_80187BDC[];
    extern u8  D_80187BE3[];
    extern u8  D_80187BE4[];
    extern s32 D_80187B0C;
    extern s32 D_80187B24[];
    extern char *D_80187AE0;
    extern unsigned short D_80187AF4[];
    extern u8 D_80187B64;
    extern u8 D_80187B68;
    extern u8 *D_80187B74;
    extern s32 guess_g_VillagerNames[]; // Names ledger: config/names.tsv guess_g_VillagerNames
    extern s32 D_8010EDE8[];
    extern u8  D_80115143;
    extern void * D_801D95CC;
    extern void * D_801D95C8;
    s32 ret;

    *arg2 = 0x808080;
    ret = 0;

    switch (arg0) {                                   /* jtbl_801D8898 */
    case 0: {
        s16 s0 = (s16) arg1;
        if (s0 < 6) {
            if ((((s32 (*)(u8))guess_TestGameFlag)(D_80187BB8[s0]) & 0xFF) == 0) {
                return 1;
            }
            ret = ((s32 *)&D_80187B0C)[s0];
        }
        break;
    }
    case 1: {
        s16 v1 = (s16) arg1;
        if (v1 < 4) {
            ret = D_80187B24[v1];
        }
        break;
    }
    case 2:
        switch ((guess_g_MenuCategory)) {                         /* jtbl_801D88B8 */
        case 0: {
            s16 v1 = (s16) arg1;
            if (v1 < 5) {
                ret = ((s32 *)&D_80187AE0)[v1];
            }
            break;
        }
        case 1: {
            s16 v1 = (s16) arg1;
            if (v1 < 0xC) {
                s32 v3 = ((s32 (*)(u8, s32))guess_GetGameVarByte)(((u8 *)&D_80187BD0)[v1], arg1) & 0xFF;
                if (v3 == 0) {
                    return 1;
                }
                ret = D_8010EDE8[v3 * 3];
            }
            break;
        }
        case 2: {
            s16 s0 = (s16) arg1;
            if (s0 < 6) {
                if ((((s32 (*)(u8))guess_TestGameFlag)((*(u8 * *)&D_801D95CC)[s0]) & 0xFF) == 0) {
                    return 1;
                }
                ret = (*(s32 * *)&D_801D95C8)[s0];
            }
            break;
        }
        case 3: {
            s16 s0 = (s16) arg1;
            if (s0 < 6) {
                if ((((s32 (*)(u8))guess_TestGameFlag)(D_80187BDC[s0]) & 0xFF) == 0) {
                    return 1;
                }
                ret = ((s32 *)D_80187AF4)[s0];
            }
            break;
        }
        case 4: {
            s16 v1 = (s16) arg1;
            if (v1 < 5) {
                ret = ((s32 *)&D_80187B74)[v1];
            }
            break;
        }
        }
        break;
    case 3: {
        s16 t = (s16) arg1;
        if (t <= 0) {
            s16 s0 = t + D_80115143;
            if (s0 != 0) {
                if ((((s32 (*)(u8, s32))guess_GetGameVarByte)(D_80187BE3[s0], arg1) & 0xFF) == 0) {
                    *arg2 = 0x804040;
                }
                ret = guess_g_VillagerNames[s0];
            } else {
                ret = (*(s32 *)&D_80187B64);
            }
        }
        break;
    }
    case 5: {
        s16 v1 = (s16) arg1;
        if (v1 < 3) {
            ret = ((s32 *)&D_80187B68)[v1];
        }
        break;
    }
    case 6: {
        s16 s0 = (s16) arg1;
        if (s0 < 0x28) {
            s32 idx;
            if ((((s32 (*)(u8, s32))guess_GetGameVarByte)(D_80187BE4[s0], arg1) & 0xFF) == 0) {
                *arg2 = 0x804040;
            }
            idx = s0 + 1;
            ret = guess_g_VillagerNames[idx];
        }
        break;
    }
    case 7: {
        s16 v1 = (s16) arg1;
        if (v1 < 5) {
            ret = ((s32 *)&D_80187B74)[v1];
        }
        break;
    }
    }
    return ret;
}




/* indexed data arrays (overlay) */


/* address-return symbols (main RAM) */

s32 func_8014032C(s32 param_1, s32 param_2) {
    extern int (*D_80187F00[])(void);
    extern int (*D_80187EF0[])(void);
    extern void * D_80187C0C[];
    extern void * D_80187C3C[];
    extern void * D_80187C4C[];
    extern void * D_80187C24[];
    extern u8 D_80187BDC[];
    extern void * D_80187C64[];
    extern void * D_80187C7C[];
    extern void * D_80187C90[];
    extern u8 D_80187BE3[];
    extern u8 * D_801D95CC;
    extern u8 guess_g_EmptyText[]; // Names ledger: config/names.tsv guess_g_EmptyText
    extern u8 D_801117B4[];
    extern u8 D_80112BC8[];
    extern u8 D_80112B58[];
    extern u8 D_80112BA8[];
    extern u8 D_80112B90[];


    int cVar1;
    unsigned int uVar3;
    void *result;

    result = guess_g_EmptyText;
    switch (((short)param_1)) {
    case 0:
        if (((s32(*)(s32))guess_TestGameFlag)(D_80187BB8[((short)param_2)]) & 0xFF) {
            result = D_80187C0C[((short)param_2)];
        }
        break;
    case 1:
        result = D_80187C3C[((short)param_2)];
        break;
    case 2:
        switch ((guess_g_MenuCategory)) {
        case 0:
            if (D_80187F00[((short)param_2)]() == 0) {
                ((short)param_2) = 5;
            } else if (D_80187EF0[((short)param_2)]() != 0) {
                ((short)param_2) = 4;
            }
            result = D_80187C4C[((short)param_2)];
            break;
        case 1:
            goto case5;
        case 2:
            if (((s32(*)(s32))guess_TestGameFlag)(D_801D95CC[((short)param_2)]) & 0xFF) {
                if (((short)param_2) == 5 && (((s32(*)(s32))guess_TestGameFlag)(0x1C) & 0xFF)) {
                    result = D_801117B4;
                } else {
                    result = D_80187C24[((short)param_2)];
                }
            }
            break;
        case 3:
            if (((s32(*)(s32))guess_TestGameFlag)(D_80187BDC[((short)param_2)]) & 0xFF) {
                result = D_80187C64[((short)param_2)];
            }
            break;
        case 4:
            result = D_80187C7C[((short)param_2)];
            break;
        }
        break;
    case 5:
    case5:
        uVar3 = ((s32(*)(s32))guess_GetGameVarByte)(D_80187BD0[((short)param_2)]) & 0xFF;
        if (uVar3 != 0) {
            result = D_80187C90[uVar3];
        }
        break;
    case 3:
        if (((short)param_2) != 0) {
            cVar1 = ((s32(*)(s32))guess_GetGameVarByte)(D_80187BE3[((short)param_2)]) & 0xFF;
            if (cVar1 == 0) {
                result = D_80112B58;
            } else {
                result = D_80112BA8;
                if (cVar1 == 1) {
                    result = D_80112B90;
                }
            }
        } else {
            result = D_80112BC8;
        }
        break;
    case 6:
    case 7:
    default:
        result = 0;
        break;
    }
    return result;
}


#include "common.h"

extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
extern u8 D_80062BDC;

extern s32 func_80028D58(void);
extern void func_80028D78(s32 a0);
extern void guess_StartPadVibration(void *a0);
extern s32 func_80028DE0(void);
extern void func_80028E00(s32 a0);
extern u8 func_80028FBC(void);
extern void func_80028FDC(s32 a0);
extern u8 func_80029000(void);
extern void func_80029020(s32 a0);
extern u8 func_80028D9C(void);
extern void func_80028DBC(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);

#include "../shared/ov/func_80140608__t42e81990.h"


// @class: iv-combine
// @unstuck(P36): none — MATCH (89 ins). Sequential struct fields fed from a running source
//         pointer compile to fixed offsets when written base[0..n]; the target advances
//         the pointer, so use post-increment `*p++` for EVERY field (gcc drops the dead
//         final increment, yielding the "increment N-2 then offset 0/2" tail).

extern u8 *D_80187B74;
extern u8 *D_80187B78;
extern u8 *D_80187B7C;
extern u8 *D_80187B80;
extern u8 *D_80187B84;
extern u16 *D_80187B88[];
extern u16 *D_80187B90[];
extern u16 *D_80187BB0[];

extern s32 func_80028D58(void);
extern s32 func_80028DE0(void);
extern u8 func_80028FBC(void);
extern u8 func_80029000(void);
extern u8 func_80028D9C(void);

void func_801407F4(void)
{
    u16 *puVar1;
    s32 iVar2;
    u16 *puVar3;

    puVar1 = (u16 *)D_80187B74;
    iVar2 = func_80028D58();
    puVar3 = D_80187B88[iVar2];
    puVar1[0xB] = *puVar3++;
    puVar1[0xC] = *puVar3++;
    puVar1[0xD] = *puVar3++;

    puVar1 = (u16 *)D_80187B78;
    iVar2 = func_80028DE0();
    puVar3 = D_80187B88[iVar2];
    puVar1[0xB] = *puVar3++;
    puVar1[0xC] = *puVar3++;
    puVar1[0xD] = *puVar3++;

    iVar2 = RET_AS(s32, func_80028FBC, (void))();
    *(s16 *)(D_80187B7C + 0x18) = *D_80187B90[iVar2];
    iVar2 = RET_AS(s32, func_80029000, (void))();
    *(s16 *)(D_80187B80 + 0x18) = *D_80187B90[iVar2];

    puVar1 = (u16 *)D_80187B84;
    iVar2 = RET_AS(s32, func_80028D9C, (void))();
    puVar3 = D_80187BB0[iVar2];
    puVar1[9] = *puVar3++;
    puVar1[0xA] = *puVar3++;
    puVar1[0xB] = *puVar3++;
    puVar1[0xC] = *puVar3++;
    puVar1[0xD] = *puVar3++;
    puVar1[0xE] = *puVar3++;
}



















extern s16 guess_GetMenuPanelCursorIndex(s16);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern u8 guess_g_MenuPanelScrollTops[]; // Names ledger: config/names.tsv guess_g_MenuPanelScrollTops
extern s16 D_8011514E;
extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern Hw4 D_8011516A[];
extern Prim4 D_8018798C[];
extern Prim4 *D_80187A80[];
extern u8 D_80115143;
extern Prim4 D_8018793C[];
extern s16 D_80187E9C[];
extern s16 D_80187EAC[];
extern u16 D_801879BC;
extern u16 D_801879BE;
extern Sp_80175DA8 *func_80140D68(Sp_80175DA8 *, Prim4 *, s32, s32, s32);
/* func_80140958 -- MATCH (260 ins), verified by
 *   python3 tools/match_one.py func_80140958 --c scratch:near6/wave23/func_80140958.c \
 *       --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077
 *
 * Three levers took the seed from 6 -> 0 (see the numbered notes in the inner block):
 *   [L1] `m == i` (not `m == 3`)  -- keeps b[0] a RUNTIME value; `m == 3` let gcc
 *        const-fold it and materialise `li a3,3` / `li t3,12` instead of
 *        `addu a3,v1,zero` / `sll t3,v1,2`.
 *   [L2] one dead `__asm__ volatile("" :: "r"(j))` -- +1 weighted REG_N_REFS on j so
 *        global.c:594 allocno_compare ranks j above k (j -> $a2, k -> $a3).
 *   [L3] `t3v = m * 4` as an EXPLICIT preheader statement (instead of letting loop.c
 *        hoist D_8011516A[m]'s index) -- gives it a LUID *below* the three constant
 *        assignments, which is what puts `move a3,v1 / sll t3,v1,2` ahead of them in
 *        sched1's backward LUID tie-break.
 */
Sp_80175DA8 *func_80140958(ot, i, n)
Sp_80175DA8 *ot;
s16 i;
s16 n;
{

    extern s16 D_8011514E;
    extern u8 guess_g_MenuPanelSizes[]; extern s8 aMenuPanelSizes_s[] __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern Hw4 D_8011516A[];
    extern Prim4 D_8018798C[];
    extern Prim4 *D_80187A80[];
    extern u8 D_80115143;
    extern Prim4 D_8018793C[];
    extern s16 D_80187E9C[];
    extern s16 D_80187EAC[];
    extern u16 D_801879BC;
    extern u16 D_801879BE;
  extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables
  Prim4 *p;
  s16 t;
  s32 c3;
u16 *a;
u16 *b;
u16 *c;
u16 *e;
u16 *pb;
u32 m24;
u32 mhi;
  if (i < n)
  {
    c3 = 3;
    a = &guess_g_OpenMenuId;
    b = a + 5;
    c = a + 3;
    e = &D_801879BE;
    do
    {
      if (((a[0] == 0) && (a[1] != c3)) && (a[1] < 6))
      {
        if (i == a[5])
        {
          ot = func_80140D68(ot, &D_8018793C[i], i, D_80187E9C[a[3] & 7], 0);
        }
      }
      else
      {
        p = D_80187A80[i];
        if (((p != 0) && (i == b[0])) && (i != 6))
        {
          if ((i == 2) && ((*((s16 *) (b + 7))) != 0))
          {
            p = D_8018798C;
          }
          if (i != c3)
          {
            t = ((s32 (*)(s16)) guess_GetMenuPanelCursorIndex)(i) * 2;
          }
          else
          {
            t = ((*((u8 *) (&D_8011514E))) - D_80115143) * 2;
          }
          ot = func_80140D68(ot, p, i, D_80187EAC[c[0] & 7], t);
          if (((i == 2) && ((*((s16 *) (c + 9))) == 1)) && ((*((s16 *) (c + 12))) != 0))
          {
            ot = func_80140D68(ot, p, 2, 8, ((*((s16 *) (c + 12))) & 0xF) * 2);
          }
        }
      }
      if (i == c3)
      {
        s32 m = b[0];
        /* [L1] compare against `i`, NOT against the literal 3. */
        if ((m == i) && ((b[-2] & 8) != 0))
        {
          s16 j;
          s32 k;
          s32 t3v;
          u8 *q = (u8 *) (ot + 1);
          register s16 size __asm__("$2");  // !FAKE: pin $2 size — a hard reg is may_not_optimize (loop.c:596), so scan_loop (loop.c:649) cannot hoist the in-loop li 8 (P36 S103 c48 minimum-lever) wall:greg-copy-pref
          j = 0;
          k = m;
          t3v = m * 4;                  /* [L3] explicit, must sit before the 3 constants */
          pb = &aD800B9A02;
          m24 = 0xFFFFFF;
          mhi = 0xFF000000;
          for (; j < 2; j++)
          {
            if (j == 0)
            {
              if (guess_g_MenuPanelScrollTops[k] == 0)
              {
                continue;
              }
              q[-7] = 0x30;
              *((s16 *) (q - 10)) = (*e) - 4;
            }
            else
            {
              s32 k2 = k * 2;
              if (((aMenuPanelSizes_s)[k2] - ((s8 *) guess_g_MenuPanelScrollTops)[k]) < 2)
              {
                continue;
              }
              q[-7] = 0x38;
              *((s16 *) (q - 10)) = (*e) + 3;
            }
            ot->tag = 0x4000000;
            q[-8] = 0x78;
            *((u32 *) (q - 0x10)) = 0x64808080;
            *((s16 *) (q - 6)) = 0x4056;
            *((s16 *) (q - 0xC)) = (D_801879BC + ((u16) *((u16 *) (((u8 *) D_8011516A) + t3v)))) + 0x4A;
            size = 8;
            *((s16 *) (q - 2)) = size;
            *((s16 *) (q - 4)) = size;
            ot->tag = (ot->tag & mhi) | (LOWU(aFrontOrderingTables[*pb].unk4.v0.org[2]) & m24);
            {
u32 *op;
u32 w;
              op = ((u32 *)aFrontOrderingTables[*pb].unk4.v0.org);
              w = op[2];
              w &= mhi;
              w |= ((u32) ot) & m24;
              op[2] = w;
            }
            q += 0x14;
            ot++;
            __asm__ __volatile__("" :: "r"(j));  // !FAKE: keepalive j — +3 depth-3 refs so allocno_compare (global.c:587-609) ranks j 14/76 over k 13/75 and j takes $a2 (P36 S103 c48 minimum-lever) wall:greg-copy-pref
          }

        }
      }
      i = i + 1;
    }
    while (i < n);
  }
  return ot;
}

/* func_80140D68 — SPRT (0x14) primitive builder + PsyQ addPrim() into OT_800D29F8[2].
 *
 * @class: schedule
 * @status: MATCH 0/65 (match_one, asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077)
 *
 * ---------------------------------------------------------------------------
 * HOW THE "ori pinned at idx 3" WALL FELL — three sched1 levers, all byte-measured
 * against cc1 RTL dumps (-dS/-dR = .i.sched/.i.sched2).
 *
 * The 0xFFFFFF mask is ONE movsi that sched1's own `try_split` (sched.c:4830 ->
 * mips.md large_int split) turns into `lui`+`ori` BOTH SETTING THE SAME PSEUDO.
 * reg_n_sets becomes 2 (sched.c:4617 update_flow_info), so `birthing_insn_p`
 * (sched.c:2498, needs REG_N_SETS==1) never boosts either half.  sched1 schedules
 * BACKWARD, so an un-boosted priority-1 ALU insn only wins a tick when NOTHING
 * boosted and NOTHING on the memory unit is ready — otherwise it drifts to the
 * block head.  That is the whole residual: the `ori` floated to sched1 output
 * position 3, sched2 inherited that as its LUID, and it re-floated to idx 3.
 *
 * For the target, sched2 must sort  LUID(sra a2) < LUID(ori) < LUID(addiu a3),
 * i.e. sched1 must EMIT the ori between them.  Three things had to be true:
 *
 *  L1 — POINTER STORES, NOT A `Sprt *` STRUCT (fixes `lw $v1,0x10($sp)` @ idx 3).
 *       `p->tag = ...` through a struct pointer sets MEM_IN_STRUCT_P (`/s`) on the
 *       store, and `anti_dependence()` then says the `/s` store does NOT alias the
 *       plain `(mem (sp+16))` incoming-arg load — so the lw became ready 3 ticks
 *       early and sched1 placed it at pos 6 instead of pos 3.  Storing through
 *       `u32 *out` (no `/s`) restores the anti-dep and the lw lands at idx 3.
 *       (§30's store-vs-load `/s` flag, used in the *opposite* direction.)
 *
 *  L2 — BITFIELD addPrim, INLINE (keeps the ori off the "empty ready list" hole).
 *       With literal masks (`out[0] = (out[0] & 0xff000000) | (ot[2] & 0xffffff)`)
 *       sched1 hits a tick where the ori is the ONLY ready insn and freezes it at
 *       output pos 32 -> idx 14 (measured: 12 off — that is what every
 *       `scratch:wave22/_a80140D68/*.c` 12-scorer was).  The `((PTag*)…)->addr`
 *       bitfield form (cookbook §31 "BITFIELD STORE = THE MASK-ORDER DECOUPLER")
 *       keeps that tick occupied so the ori keeps drifting.
 *
 *  L3 — KILL THE BIRTHING BOOST ON THE FIRST `addu` (the actual crack).
 *       sched1 queues each `lhu` 2 cycles behind its consumer (r3000 load latency,
 *       mips.md:157), which opens exactly ONE gap tick above them.  While
 *       `q[0]+D_8011516A[idx].x` was a fresh single-set pseudo it was boosted, took
 *       the tick above the loads, and `dx-0xD` (also boosted) took the gap — so the
 *       forced emission order was  sra, lhu, lhu, dx  with no ALU-only tick left
 *       for the ori anywhere between sra and dx.  Writing the sum into a variable
 *       that is assigned AGAIN (`a = q[0]+D…; a += dx;`) gives it REG_N_SETS==2,
 *       kills its boost, lets the boosted `dx-0xD` take the higher tick, and leaves
 *       the gap tick to the ori: sched1 now emits  sra, lhu, lhu, ori, dx  (ori at
 *       output pos 20) — exactly the LUID order sched2 needs.  11 -> 0.
 *
 * NEW IDIOM (for cookbook §S2/§49): an un-boosted 2-insn constant that floats to the
 * top of its block cannot be moved by its OWN source position (126 header orderings +
 * 150 body permutations measured: no effect at all).  It is moved by DELETING A BOOST
 * from whatever insn currently owns the load-latency gap above it —
 * `x = A + B; x += C;` instead of `x = A + B + C;` is a zero-byte boost-kill that
 * hands that gap tick to the floater.
 *
 * Measured dead ends kept for the record (every number from a real match_one run):
 *   register-pinned / plain mask locals over 12 positions -> 9 or 12, never 13
 *   126 header orderings / 150 body permutations          -> 12 (ori stuck at 14)
 *   two `u32 *ot` locals / inline OTP / `u32 ot` int form  -> 26 / 56 / 12
 *   `__asm__("":"=r"(v):"0"(v))` re-tie on the lhu temps   -> 32 / 64 (hoists the lhu)
 *   the same re-tie placed AFTER last use                 -> deleted as dead, 11
 *   reusing one s32 temp for both lhu (S12 fence)         -> 30 (loads float up)
 *   dropping the $8 pin on mhi                            -> 8 (REGALLOC-PERM $t0/$t1)
 *   dropping the (u16) casts on the two lhu               -> 2 (WIDTH lh != lhu)
 *
 * Signature (read off the asm): a0 = SPRT out, a1 = s16 *src, a2 = s16 idx (in-callee
 * sll16/sra14 => K&R narrow param, cookbook §99), a3 = s32 dx, 0x10($sp) = s16 ofs
 * (K&R narrow; ANSI `s16 ofs` yields `lh`+`sll 1` = 2 ins instead of lw+sll16+sra15).
 *
 * Draft-local shims: these two typedefs already exist VERBATIM in src/shared/engine_types.h
 * (Hw4 @833, Env_800D29F8). The guard makes the draft self-contained for match_one (which
 * only prepends common.h) while collapsing to nothing once banked into a TU that includes
 * the header. */
#ifndef BFM_ENGINE_TYPES_H


#endif
/* §94 TYPE-CARRY FIX: Env_800D29F8 is NOT in engine_types.h (verified: 0 hits), so it must NOT sit
   behind the BFM_ENGINE_TYPES_H guard — in the real TU that guard is DEFINED, the typedef vanished,
   and the next line failed to parse. Hw4 stays guarded because it genuinely IS in the shared header
   (redefining it would conflict). Kept draft-local per cookbook §100, not lifted. */

extern Hw4 D_8011516A[];
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex


#include "../shared/ov/func_80140D68.h"


// @class: struct
// @unstuck(P36): none — MATCH

extern unsigned char D_80078E7F;
extern unsigned char D_80078E7E;
extern unsigned char D_80078E7D;
extern M2C_UNK D_80187AB0;

extern int guess_IntToBcd_2(int, int);
extern void guess_BcdToDigitCodes(int, int, void *, int);

void func_80140E6C(void) {
    void *puVar1;
    unsigned int uVar2;
    unsigned int uVar3;
    unsigned int uVar4;

    puVar1 = (*(void * *)&D_80187AB0);
    uVar2 = guess_IntToBcd_2(D_80078E7F, 0x18);
    uVar3 = guess_IntToBcd_2(D_80078E7E, 0xc);
    uVar4 = guess_IntToBcd_2(D_80078E7D, 0);
    guess_BcdToDigitCodes(uVar2 | 0xb00000 | uVar3 | 0xb00 | uVar4, 8, puVar1, 0);
}


// @class: plumbing
// @unstuck(P36): none — MATCH (128/128 ins, match_one confirmed)

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern u8 D_80187AC0;
extern char *D_80187AE0;
extern char *D_80187AE4;
extern char *D_80187AE8;
extern char *D_80187AEC;
extern char *D_80187AF0;

extern int func_80029FE4(void);
extern int guess_IntToBcd_2(int, int);
extern void guess_BcdToDigitCodes(int, int, void *, int);
extern s32 func_8002AAB4(void);
extern char *strcpy(char *, const char *);
extern int func_8002A26C(void);
extern int func_8002A2B0(void);
extern int func_8002A4B8(void);
extern s32 func_8002A4FC(s32 a0);
extern int func_8002A998(void);
extern int func_8002A9DC(void);
extern int func_8002A728(void);
extern int func_8002A76C(void);
extern int func_80029FD4(void);

void func_80140F00(void) {
    char *p;
    int r;

    if (guess_g_MenuCategory == 0) {
        p = (*(char * *)&D_80187AC0);
        r = guess_IntToBcd_2(func_80029FE4() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 4, 1);
        strcpy(p + 0xA, func_8002AAB4());

        p = D_80187AE0;
        r = guess_IntToBcd_2(func_8002A26C() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(func_8002A2B0(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80187AE4;
        r = guess_IntToBcd_2(func_8002A4B8() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(((int (*)(void))func_8002A4FC)(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80187AE8;
        r = guess_IntToBcd_2(func_8002A998() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(func_8002A9DC(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80187AEC;
        r = guess_IntToBcd_2(func_8002A728() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(func_8002A76C(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80187AF0;
        r = guess_IntToBcd_2(func_80029FD4(), 4);
        guess_BcdToDigitCodes(r, 7, p + 0x18, -1);
    }
}


// @class: other
// @unstuck(P36): none — MATCH

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern unsigned short D_80115172;
extern unsigned short D_8018797A;
extern unsigned short D_8018797E;
extern unsigned short D_80187982;
extern unsigned short D_80187986;

extern s32 func_8002A1B4(void);
extern s32 func_8002A28C(void);
extern s32 func_8002A27C(void);
extern s32 func_8002A400(void);
extern s32 func_8002A4D8(void);
extern s32 func_8002A4C8(void);
extern s32 func_8002A8E0(void);
extern s32 func_8002A9B8(void);
extern s32 func_8002A9A8(void);
extern s32 func_8002A670(void);
extern s32 func_8002A748(void);
extern s32 func_8002A738(void);
extern Blk16_8018A8B8 * guess_DrawGaugeBar(Blk16_8018A8B8 *out, int a1, int a2, int a3, s32 a4, s32 a5);

int func_80141100(int param_1)
{
    short sVar1;
    int iVar7;

    if (guess_g_MenuCategory == 0) {
        iVar7 = D_80115172 + 0x31;
        sVar1 = D_8018797A;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A1B4)(), RET_AS(short, func_8002A28C, (void))(), RET_AS(short, func_8002A27C, (void))(), (short)iVar7, (int)sVar1);
        sVar1 = D_8018797E;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A400)(), RET_AS(short, func_8002A4D8, (void))(), RET_AS(short, func_8002A4C8, (void))(), (short)iVar7, (int)sVar1);
        sVar1 = D_80187982;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A8E0)(), RET_AS(short, func_8002A9B8, (void))(), RET_AS(short, func_8002A9A8, (void))(), (short)iVar7, (int)sVar1);
        sVar1 = D_80187986;
        param_1 = guess_DrawGaugeBar(param_1, ((short (*)(void))func_8002A670)(), RET_AS(short, func_8002A748, (void))(), RET_AS(short, func_8002A738, (void))(), (short)iVar7, (int)sVar1);
    }
    return param_1;
}

#include "common.h"
/* PTag_1412A8 / Env_1412A8 / Prim_1412A8 were LIFTED to src/shared/engine_types.h (P30 S6) so
 * guess_DrawGaugeBar's matched body could propagate to the other 137 overlays — without them every
 * sibling failed `parse error before '*'`, a 0/137 sweep that reads as a codegen wall. They are
 * removed here because gcc-2.7.2 rejects a REPEATED typedef even when identical (the lesson
 * already recorded at the foot of engine_types.h); leaving both copies broke this very TU. */
#define OT_1412A8            ((u32 *)aFrontOrderingTables[*(volatile u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org)
#define getaddr_1412A8(t)    (((PTag_1412A8 *)(t))->b.addr)
#define setaddr_1412A8(t, v) (((PTag_1412A8 *)(t))->b.addr = (u32)(v))
#define addPrim_1412A8(ot, p) (setaddr_1412A8(p, getaddr_1412A8(ot)), setaddr_1412A8(ot, p))
/* §37/§124 def-side asm-label alias (the S40 class lever). The TU declares
 *   extern int guess_DrawGaugeBar(int, int, int, int, int, int);            (ov_SC01_077.c:2720)
 * and its callers USE the return value (`param_1 = guess_DrawGaugeBar(...)`, :2730-:2736), while the
 * byte-true definition is `Prim_1412A8 *(Prim_1412A8 *, int, int, int, u16, u16)`. The u16 params
 * cannot agree with an `int` prototype (C default argument promotion) and the `()` no-prototype
 * escape is illegal precisely when a param promotes -- so NEITHER side can move. Giving the
 * DEFINITION a private C identifier bound to the emitted symbol by a GNU asm label decouples
 * them: the TU's declaration continues to govern the CALL SITES (their codegen is untouched --
 * which is what match_one could not see, since it only compiles this function), and the
 * definition keeps its byte-true signature. Zero blast radius. */
#include "../shared/ov/func_801412A8.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (51 ins, match_one relocation-masked)

#include "common.h"

#include "../shared/ov/func_801415C0.h"

#include "../shared/ov/func_8014168C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (45 ins, relocation-masked)

#include "../shared/ov/func_801416D4.h"

extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern void (*D_80187F10[])(void);

void func_80141788(void)
{
    D_80187F10[guess_g_MenuStep]();
}

#include "../shared/ov/func_801417C4.h"

#include "../shared/ov/func_801417F8.h"

// @class: regalloc-order
// @stuck: none — MATCH

#include "common.h"

extern void func_801754A8(void);
extern s32 func_80014ED4(s32);
extern s32 func_80015018(s32);
extern void func_80141C04(void);

extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern void (*D_80187F1C[])(void);

void func_80141874(void) {
    void (**entry)(void);
    func_801754A8();
    guess_g_MenuPadPressed = func_80014ED4(0);
    guess_g_MenuPadHeld = func_80015018(0);
    entry = &D_80187F1C[guess_g_MenuStep];
    (*entry)();
    func_80141C04();
    guess_g_MenuFrameCounter += 1;
}

// @class: loose-typing
// @unstuck(P36): none — MATCH (90 ins). Key levers:
//   (1) guess_g_MenuPanel must be a DIRECT volatile global (block-scope `extern volatile unsigned short`),
//       NOT `*(volatile u16*)&guess_g_MenuPanel`. Volatile forces the store-2-then-read-back reload (else
//       gcc folds 2>=4 and drops the branch); direct-global access recomputes %hi/%lo per reference
//       (3 fresh lui) whereas the `&`-cast pointer form CSEs the address into ONE register (2 ins short).
//   (2) Reconcile with the TU/engine_core canonical types: guess_g_MenuPanelSizes is `u8[]` (decays -> `*(u16*)guess_g_MenuPanelSizes`),
//       D_8011515C is `u8` (halfword store -> `*(u16*)&D_8011515C`), guess_TestGameFlag is `s32(s32)`. Do not
//       redeclare these — the shared DEFINE macros already provide them (conflicting-types hard error).

extern void func_800D24A0(int);
extern void guess_RequestSound(int, int);
extern void func_80141C0C(int);
extern u16 D_8011515A;
extern u16 D_8011515E;
extern u16 D_80115162;
extern u16 D_80115166;
extern u16 guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
extern void *D_801D95C8;
extern void *D_801D95CC;
extern u8 D_80187B34;
extern u8 D_80187B4C;
extern u8 D_80187BC0;
extern u8 D_80187BC8;

/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC01_077:0x80141A44; no byte-neutral return: `return 0;` moved `li v1,1` at +0x114, ov_SC01_077 objdump */
s32 func_801418F8(void) {
    extern volatile unsigned short guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s32 guess_TestGameFlag(s32);
    unsigned short t;

    func_800D24A0(1);
    guess_g_MenuPanel = 2;
    t = guess_g_MenuPanel;
    guess_g_MenuTransitionTimer = 0;
    guess_g_MenuHelpText = 0;
    if (t >= 4) {
        guess_g_MenuPanel = t - 3;
    }
    aMenuPanelSizes_h = 0x106;
    if ((guess_TestGameFlag(0x1C) & 0xFF) == 0) {
        D_801D95C8 = &D_80187B34;
        D_801D95CC = &D_80187BC0;
    } else {
        D_801D95C8 = &D_80187B4C;
        D_801D95CC = &D_80187BC8;
    }
    D_8011515A = 0x104;
    aD8011515C_u = 0x104;
    D_8011515E = 0x129;
    D_80115162 = 0x103;
    D_80115166 = 0x105;
    guess_g_MenuCategory = 0;
    guess_g_MenuSwapSlot = 0;
    if (guess_g_OpenMenuId == 3) {
        guess_RequestSound(0x46E, 0);
    } else {
        func_80141C0C(0);
    }
    guess_g_MenuCategory = 1;
    D_80187E94 = 0xE;
    D_80187E96 = 3;
    guess_g_MenuStep += 1;
}

// @class: plumbing
// @unstuck(P36): TBD — first pass



/* $v0 at exit: result of func_800D0EC4 or addiu $v0, $v0, 0x1 at ov_SC01_077:0x80141B70; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x11C, ov_SC01_077 objdump */
s32 func_80141A60()
{
    int v;
    s32 frame_pad[2];
    (void)&frame_pad;

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(aD800B9A02)];
    func_8013F350();
    if ((*(unsigned short *)&guess_g_MenuPanel) >= 4) {
        func_8013FAF8((short)(*(unsigned short *)&guess_g_MenuPanel), (short)((*(unsigned short *)&guess_g_MenuPanel) + 1));
    }
    func_8013FAF8(2, 3);
    v = ((int(*)(int, int))func_8014032C)(2, (short)((aD8011514C_b) + (*(unsigned char *)&D_8011514D) * (D_8011515C)));
    if (v != 0 && v != guess_g_MenuHelpText) {
        guess_g_MenuHelpText = v;
        guess_CloseTextWindow0();
        ((void (*)(int, void *))guess_OpenTextWindowCenteredAt)(v, &(*(int *)&D_80187E98));
    }
    func_80137B80();
    if (func_800D0EC4() != 0) {
        (*(unsigned short *)&guess_g_MenuFrameCounter) = 0xFFF8;
        (*(unsigned short *)&guess_g_MenuStep) = (*(unsigned short *)&guess_g_MenuStep) + 1;
    }
}


















#include "../shared/ov/func_80141B90.h"

#include "../shared/ov/func_80141C04.h"

// @class: struct
// @unstuck(P36): none — MATCH expected (indexed u16 global: (s16)param_1*2 + guess_g_OpenMenuId, *2 array stride)

extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern u8 D_80187E70;
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80141C0C(s32 param_1)
{
    guess_RequestSound(*(u16 *)(&D_80187E70 + (((param_1 << 16) >> 15) + (u32)guess_g_OpenMenuId) * 2), 0);
}

#include "../shared/ov/func_80141C50.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (476 ins). Levers: $v1-pinned cmp temp; default-first early-return form; §5a cross-jump barrier on 0x3ca twin

#include "../shared/ov/func_80141CA4.h"

#include "../shared/ov/func_80142414.h"

#include "../shared/ov/func_80142454.h"

// @class: struct
// @unstuck(P36): none — MATCH (58 ins). STRUCT branch reconstruction + 3 levers: (1) §3-T4 branch-polarity
//   invert in the ==0 arm so the guess_FreeActor cold path sinks to the tail; (2) *(volatile int*) on
//   the two extra param_1[0x32] reloads to defeat gcc CSE (gcc reloads via register reuse, not a store);
//   (3) param_1[0x7e] pinned to $v1 (register __asm__("$3")) + an input-only scheduling barrier
//   __asm__ __volatile__("" : : "r"(a)) on the 0xA read so the pinned load is anchored AFTER it in the
//   ==0 arm (matches the load2-reused-as-$v1 ordering).

extern void (*D_80187F40[])(void);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_801424E4(short *param_1) {
    short sVar1;
    int iVar2;
    unsigned short t;

    (*D_80187F40[(unsigned short)param_1[1]])();
    if (*(unsigned short *)param_1 != 0) {
        if (param_1[0x38] != 0) {
            iVar2 = CAST_MISALIGNED(int, param_1, 0x32);
            if (iVar2 == 0) {
                return;
            }
            CAST_MISALIGNED(int, param_1, 2) = ((Unkstruct_801424E4_3 *)iVar2)->unk4.val;
            t = (unsigned short)param_1[0x7e];
            sVar1 = *(unsigned short *)(iVar2 + 10) + t;
            param_1[5] = sVar1;
            CAST_MISALIGNED(int, param_1, 6) = ((Unkstruct_801424E4_3 *)iVar2)->unkC.val;
        } else {
            unsigned short a;
            iVar2 = CAST_MISALIGNED(int, param_1, 0x32);
            if ((iVar2 != 0) && (((Unkstruct_801424E4_3 *)iVar2)->unk36.s == param_1[0x7f])) {
                CAST_MISALIGNED(int, param_1, 2) = ((Unkstruct_801424E4_3 *)iVar2)->unk4.val;
                a = *(unsigned short *)(CAST_MISALIGNED(int, param_1, 0x32) + 10);
                iVar2 = *(volatile int *)(param_1 + 0x32);
                param_1[5] = (a + ((unsigned short)param_1[0x7e]));
                CAST_MISALIGNED(int, param_1, 6) = ((Unkstruct_801424E4_3 *)iVar2)->unkC.val;
                return;
            }
            ((void (*)(short *))guess_FreeActor)(param_1);
        }
    }
    return;
}

extern s32 (*D_80187F50[])();

s32 func_801425CC(s16 *a0) {
    return D_80187F50[(u16)a0[1]]();
}

// @class: schedule
// @unstuck(P36): none — MATCH expected; CAE4 block fallthrough, AD50 block goto-tail

extern s32 guess_AllocModelObject(void);
extern s32 func_8012C1DC(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_80187F34;

void func_80142608(s32 param_1)
{
    s32 iVar1;

    if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
        iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    } else {
        iVar1 = func_8012C1DC(((Unkstruct_801202A0 *)param_1)->unk64);
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 != 0) {
        guess_InitModelObjectKind3(iVar1, (s32)&D_80187F34);
        *(short *)(iVar1 + 0x1a) = 0x200;
        *(short *)(iVar1 + 0x18) = 0x200;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0x40;
        if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
            goto ad50;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk64 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = *(short *)((s32)((Unkstruct_801202A0 *)param_1)->unk64 + 0x36);
            goto ad50;
        }
    }
    ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    return;
ad50:
    ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk90 = 0;
    ((void (*)(s32))func_8012AD50)(param_1);
}

#include "../shared/ov/func_801426D4.h"

// @class: plumbing
// @unstuck(P36): none — MATCH expected (param saved in $s0 across call, guarded tail call)
#define SHARED_FN func_80142740
#include "../shared/ov/cls_3ec3edde387d.h"
#undef SHARED_FN

extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#include "../shared/ov/func_80142778.h"

#include "../shared/ov/func_801427DC.h"

#include "../shared/ov/func_801427E4.h"

// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
extern void (*D_80187F64[])();

void func_801427EC(int param_1)
{
    if (aD801270C0_s != 3) {
        D_80187F64[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    }
}

#include "../shared/ov/func_80142838.h"

#include "../shared/ov/func_801428CC.h"

// @class: struct
// @unstuck(P36): none — MATCH (relocation-masked match_one)

extern u16 D_801270C0;
extern void (*D_80187F80[])(void);

void func_8014292C(s32 param_1)
{
    if ((s16)D_801270C0 != 3) {
        D_80187F80[*(u16 *)(param_1 + 2)]();
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (mirrors func_801425CC func-ptr-table idiom + (s16) guard)
extern u16 D_801270C0;
extern s32 (*D_80188150[])();

void func_80142978(s16 *a0) {
    if ((s16)D_801270C0 != 3) {
        D_80188150[(u16)a0[1]]();
    }
}

extern u16 D_801270C0;
extern void (*D_80188208[])(void);
void func_801429C4(short *param_1)
{
  short new_var2;
  short *new_var;
  new_var2 = D_801270C0;
  if (new_var2 != 3)
  {
    new_var = param_1;
    D_80188208[(unsigned short) new_var[1]]();
  }
}

// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)
// @reconcile: func_80142A80 is DEFINED later in this TU as `void func_80142A80(void)`.
//   The uc2 draft declared it `extern void func_80142A80(int)` -> conflicting types.
//   Escape §17a-1/§20: conform the declaration to the TU's, cast at the use site
//   (codegen-neutral: the argument still lands in $a0).

extern u16 D_801270C0;
extern void (*D_80188218[])();
extern void func_80142A80(void);

void func_80142A10(int param_1)
{
    if (aD801270C0_s != 3) {
        D_80188218[*(u16 *)(param_1 + 2)]();
        if (*(s16 *)(param_1 + 0xFC) != 0) {
            ((void (*)(int))func_80142A80)(param_1);
        }
    }
}


// @class: struct
// @unstuck(P36): none — MATCH (packed-word struct -> lwl/lwr unaligned copy; union byte[] -> $sp-direct lbu; branch-polarity invert -> beqz)

extern u16 D_800B99D8;
extern CVECTOR D_801D8920;
extern u8 D_801D95D0;
extern u8 D_801D95D1;
extern u8 D_801D95D2;

void func_80142A80(void)
{
    u16 flags;
    CVECTOR local;
    s32 mul;

    flags = D_800B99D8;
    local = D_801D8920;

    if (flags & 0x10) {
        mul = (s8)((flags & 0xf) >> 1) + 9;
    } else {
        mul = 0x10 - (s8)((flags & 0xf) >> 1);
    }

    D_801D95D0 = mul * (local.r >> 4);
    D_801D95D1 = mul * (local.g >> 4);
    D_801D95D2 = mul * (local.b >> 4);
}

void func_80142C84(Unkstruct_801202A0 *a0);
s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);
#include "../shared/ov/func_80142B2C.h"

#include "../shared/ov/func_80142BB4.h"

#include "../shared/ov/func_80142C7C.h"

#include "../shared/ov/func_80142C84.h"

#include "../shared/ov/func_80142C9C.h"

#include "../shared/ov/func_80142D38.h"

#include "../shared/ov/func_80142DB8.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (combined store-assign `*(p)=v0=call()` keeps test/store on $v0, copy to $s0 for the else)

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80142B2C(Unkstruct_801202A0 *arg0);

extern int D_80187F58;

void func_80142DC4(int param_1)
{
    int v0;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0 = ((int (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(s32, s32))guess_InitModelObjectKind3)(v0, (s32)&D_80187F58);
        ((Unkstruct_8001C9D0 *)v0)->head.unk18.w.unk1A.s = 0x1800;
        ((Unkstruct_8001C9D0 *)v0)->head.unk18.w.unk18.s = 0x1800;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        ((void (*)(int))func_80142B2C)(param_1);
    }
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80142B2C(Unkstruct_801202A0 *arg0);

extern unsigned char D_80187F74[];

void func_80142E38(int param_1)
{
    short sVar1;
    int iVar2;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar2 = ((int (*)(void))guess_AllocModelObject)();
    if (iVar2 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(int, void *))guess_InitModelObjectKind3)(iVar2, &D_80187F74);
        sVar1 = (*(unsigned short *)(param_1 + 0x70) & 0xf) * 0x600 + 0x1200;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.s = sVar1;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.s = sVar1;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        ((void (*)(int))func_80142B2C)(param_1);
    }
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80142B2C(Unkstruct_801202A0 *arg0);

extern s32 D_80188140[];

void func_80142EC0(s32 param_1) {
    s32 d = param_1;
    s32 obj;
    s32 ret;
    s16 sVar2;

    do { ret = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    obj = ret;
    ((Unkstruct_80142EC0_4 *)d)->unk20.val = ret;
    if (ret == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(d);
    } else {
        guess_InitModelObjectKind3(obj, 0);
        sVar2 = (s16)((((Unkstruct_80142EC0_4 *)d)->unk70.u & 0xf) * 0x600 + 0xc00);
        *(s16 *)(obj + 0x1a) = sVar2;
        *(s16 *)(obj + 0x18) = sVar2;
        ((Unkstruct_80142EC0_4 *)d)->unkFC.s = 0;
        ((void (*)(s32, s32))guess_StartActorSequence)(d, D_80188140[((Unkstruct_80142EC0_4 *)d)->unk70.u & 0xf]);
        ((void (*)(s32))func_80142B2C)(d);
    }
}

#include "../shared/ov/func_80142F68.h"

#include "../shared/ov/func_80142FFC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (38 ins). $16=param pin; explicit $17 copy of the call result
//         survives across guess_InitModelObjectKind3 while $v0 serves the pre-call store/test;
//         store BEFORE the s1 copy so the store keeps $v0 (not the saved copy).

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80142B2C(Unkstruct_801202A0 *arg0);

extern unsigned char D_80188160[];
extern unsigned char D_801881C0[];

void func_8014305C(int param_1)
{
    int s0_param = param_1;
    int s1_copy;
    int iVar2;
    short sVar1;

    do { iVar2 = ((int (*)(void))guess_AllocModelObject)(); } while (0);
    s1_copy = iVar2;
    ((Unkstruct_801202A0 *)s0_param)->unk20.p = iVar2;
    if (iVar2 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(s0_param);
    } else {
        ((void (*)(int, void *))guess_InitModelObjectKind3)(s1_copy, D_80188160);
        sVar1 = (*(unsigned short *)(s0_param + 0x70) & 0xf) * 0x600 + 0xc00;
        *(short *)(s1_copy + 0x1a) = sVar1;
        *(short *)(s1_copy + 0x18) = sVar1;
        ((Unkstruct_801202A0 *)s0_param)->unkFC.s = 0;
        guess_StartActorSequence(s0_param, D_801881C0);
        ((void (*)(int))func_80142B2C)(s0_param);
    }
}

#include "../shared/ov/func_801430F4.h"

#include "../shared/ov/func_80143188.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (memcpy unaligned copy; $s0 survivor pinned, store-before-copy keeps $v0 for early store/branch)

extern void *memcpy(void *, const void *, u32);

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CA88(int, void *);
extern Unkstruct_801202A0 *func_8012E504(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80142B2C(Unkstruct_801202A0 *arg0);

extern u8 D_801D891C;
extern u8 D_801D95D0;
extern u8 D_801D95D4;

void func_801431E8(s32 param_1) {
    u8 buf[8];
    s32 iVar5;
    u16 uVar2;
    s16 sVar4;

    s32 d;
    memcpy(buf, &D_801D891C, 4);
    iVar5 = ((s32 (*)(void))guess_AllocModelObject)();
    d = iVar5;
    ((Unkstruct_801202A0 *)param_1)->unk20.val = iVar5;
    if (iVar5 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(s32, void *))func_8001CA88)(d, &D_801D95D0);
        uVar2 = ((Unkstruct_801202A0 *)param_1)->unk70.u;
        ((Unkstruct_8001C9D0 *)d)->unk74.w.unk76 = -0x10;
        sVar4 = (uVar2 & 0xf) * 0x600 + 0xc00;
        ((Unkstruct_8001C9D0 *)d)->head.unk18.w.unk1A.s = sVar4;
        ((Unkstruct_8001C9D0 *)d)->head.unk18.w.unk18.s = sVar4;
        ((Unkstruct_8001C9D0 *)d)->head.unk4.u = ((Unkstruct_8001C9D0 *)d)->head.unk4.u | 0x50000000;
        if (func_8012E504(param_1, 0x33) == 0) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = 1;
            guess_BuildCircle12Points(&D_801D95D0, 0x10);
            memcpy(&D_801D95D4, buf, 4);
        } else {
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        }
        ((void (*)(s32))func_80142B2C)(param_1);
    }
}

#include "../shared/ov/func_801432FC.h"

#include "../shared/ov/func_80143390.h"


extern void func_80143458(s32 param_1);
#include "../shared/ov/func_801433F0.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

extern u8 D_800D387C[];
extern u32 D_80188318[];

extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

void func_80143458(s32 param_1)
{
    s32 p;
    u16 v;

    *(u32 *)(((Unkstruct_8011DB30 *)param_1)->unk20.val + 0x20) = (u32)&D_800D387C;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    if (*(s32 *)(p + 4) == 0) {
        *(s32 *)(p + 4) = 0x50000000;
    }

    *(u8 *)(((Unkstruct_8011DB30 *)param_1)->unk20.val + 0x27) = 0x9c;

    v = ((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.u & 0x7fff;
    if (v != 0) {
        p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
        *(u16 *)(p + 0x1a) = v;
        *(u16 *)(p + 0x18) = v;
    }

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24,
                  D_80188318[((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.u & 3]);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


extern void func_8014358C(s32 param_1);
#include "../shared/ov/func_8014350C.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)


extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

void func_8014358C(s32 param_1)
{

    extern u8 D_80188328[];
    extern u32 D_80188424[];
    s32 p;
    u16 v;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = (u32)&D_80188328;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    if (((Unkstruct_800B5BD8 *)p)->head.unk4.s == 0) {
        ((Unkstruct_800B5BD8 *)p)->head.unk4.s = 0x50000000;
    }

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x90;

    v = ((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.u & 0x7fff;
    if (v != 0) {
        p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;
    }

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24,
                  D_80188424[((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.u & 3]);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


#include "../shared/ov/func_80143640.h"

#include "../shared/ov/func_801437D8.h"

#include "../shared/ov/func_80143970.h"

#include "../shared/ov/func_80143994.h"

#include "../shared/ov/func_801439C0.h"

// @class: schedule
// @unstuck(P36): none — MATCH (key: (s0+4)&=0x7FFFFFFF stmt placed AFTER the 3 sp[]->struct stores; §2-T2/§21 stmt-order)
#include "../shared/ov/func_801439FC.h"

extern void (*D_80188440[])(void *);

void func_80143B30(void *a0)
{
    D_80188440[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_80143B6C.h"

#include "../shared/ov/func_80143BDC.h"

extern void (*D_8018844C[])(void *);

#define SHARED_FN func_80143C38
#include "../shared/ov/cls_dd573e04b78d.h"
#undef SHARED_FN

#include "../shared/ov/func_80143C74.h"

extern void (*D_80188454[])(void *);

void func_80143C98(void *a0)
{
    D_80188454[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_80143CD4.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (80 ins, relocation-masked). iVar2/iVar3 pinned $s1/$s2; sVar4 is an
//   int set BEFORE the call so it naturally takes callee-saved $s3; chained assignment
//   a=b=c=sVar4 materializes the value once (the addu $v0,$s3,$zero move) + delay-slot store.

     /* size 0x0c */

extern MatEntry D_80188478[];
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80143D28(s32 param_1) {

    extern MatEntry D_80188478[];
    s32 iVar2 = ((Unkstruct_801202A0 *)param_1)->unk64; /* $s1 */
    MatEntry *p = &D_80188478[((Unkstruct_801202A0 *)param_1)->unk70.s];
    u16 uVar5 = p->f8;
    s32 iVar3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    s32 sVar4;
    s32 iVar1;

    CAST_WIDTH(s16, iVar3, 0x14) = uVar5;
    ((Unkstruct_8001C9D0 *)iVar3)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)iVar3)->head.unk10.w.unk12.u + p->fa;
    sVar4 = 0x1000;
    ((void (*)(void *, void *, void *))ApplyMatrixSV)((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), p, (void *)(param_1 + 0x50));

    if (((Unkstruct_801202A0 *)param_1)->unkFE.s == 0 &&
        (iVar2 == 0 || *(s16 *)(iVar2 + 0x36) != ((Unkstruct_801202A0 *)param_1)->unkFC.s ||
         *(u8 *)(iVar2 + 0xc1) != 6)) {
        if (0x10 < ((Unkstruct_801202A0 *)param_1)->unk1C.s) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
        }
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 1;
    }

    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    if (iVar1 < 0x11) {
        sVar4 = iVar1 << 8;
    }
    if (0x73 < iVar1) {
        sVar4 = (0x78 - iVar1) << 10;
    }
    ((Unkstruct_8001C9D0 *)iVar3)->head.unk18.w.unk18.u = ((Unkstruct_8001C9D0 *)iVar3)->head.unk18.w.unk1A.u = CAST_WIDTH(s16, iVar3, 0x1c) = sVar4;

    if (guess_TickWaitTimer(param_1)) {
        guess_FreeActor((void *)param_1);
    }
}

extern void (*D_8018849C[])(void *);

void func_80143E68(void *a0)
{
    D_8018849C[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_80143EA4.h"

#include "../shared/ov/func_80143EAC.h"

#include "../shared/ov/func_80143EB4.h"

#include "../shared/ov/func_80143EBC.h"

extern void (*D_801884B0[])(void *);

void func_80144054(void *a0)
{
    D_801884B0[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

// @class: regalloc-order
// @unstuck(P36): 154/154 ins structural match (callees/consts/ctrl-flow/stack/GPU-packet all byte-correct); residual 25 = caller-saved temp-reg coalescing in the final ring-vertex block (target reuses dead $s0=iVar3 for iVar3-(iVar4>>6) subu where gcc reuses iVar4>>6's reg; iVar4 mflo -> $a3 vs target $v0) + 2-ins schedule swap of giv-increment vs iVar2*4 -> permuter grinder territory (§27 step-5)

 /* 0x14 stride */

#include "../shared/ov/func_80144090.h"

// @class: struct
// @unstuck(P36): none — MATCH (relocation-masked match_one); fn-ptr dispatch table + 0x1c counter, sibling idiom (func_801427EC/func_80143B30)

extern void (*D_801884B8[])();

void func_801442F8(int param_1)
{
    int iVar1;

    D_801884B8[CAST_SIGN(u16, param_1, 2)]();
    iVar1 = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar1;
    if (0x1d < iVar1) {
        guess_FreeActor(param_1);
    }
}

// @class: plumbing
// @unstuck(P36): none — MATCH expected; call-crossing param_1->$s1, iVar3->$s0 natural regalloc
#include "common.h"

extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern u8 D_80188434;

void func_80144364(int param_1) {
    int iVar3;
    u16 uVar2;
    s16 sVar1;

    iVar3 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (iVar3 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        uVar2 = *(u16 *)(*(int *)(param_1 + 0x64) + 0x36);
        *(int *)(param_1 + 0xCC) = iVar3;
        *(u16 *)(param_1 + 0xFC) = uVar2;
        func_8001CB6C((u8 *)iVar3, (s32)&D_80188434, 0x250, 0x1A0);
        CAST_WIDTH(s32, iVar3, 4) = 0x60000000;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk24.b.unk27.u = 0x14;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unk8.u = *(u16 *)(*(int *)(param_1 + 0x64) + 6);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unkA.u = *(u16 *)(*(int *)(param_1 + 0x64) + 0xA);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unkC.u = *(u16 *)(*(int *)(param_1 + 0x64) + 0xE);
        sVar1 = *(s16 *)(param_1 + 0x70);
        if (sVar1 != 0) {
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.u = sVar1;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.u = sVar1;
        } else {
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.u = 0x2000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.u = 0x2000;
        }
        *(u16 *)(param_1 + 2) = 1;
    }
}

extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 D_80188448;

void func_80144458(void *arg0) {
    s32 temp_s0;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = M2C_FIELD(arg0, void **, 0xCC);
    if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
        temp_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), void **, 0x20);
        if (temp_v0 != NULL) {
            temp_s0 = (M2C_FIELD(temp_v0, s16 *, 0x12) - 0x400) & 0xFFF;
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (rcos(temp_s0) * D_80188448 * 0x10);
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (rsin(temp_s0) * -D_80188448 * 0x10);
            guess_ApplyAccelAndVelocity(arg0);
        }
    }
    ((Unkstruct_800B5BD8 *)temp_s2)->head.unk8.w.unk8.u = (u16) ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)temp_s2)->head.unk8.w.unkA.u = (u16) ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)temp_s2)->head.unk8.w.unkC.u = (u16) ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    if (guess_StepPairSequence(temp_s2, arg0 + 0xD0) != 0) {
        guess_ZeroMemory(temp_s2, 0x38);
        guess_FreeActor(arg0);
    }
}

// @class: plumbing
// @unstuck(P36): none — MATCH (53 ins). Natural regalloc (iVar1->$s0, param_1->$s1) matched without pins; only plumbing note: guess_AllocSpriteObjectHigh canonical is void(void) but asm uses $v0, so gate may need call-site cast / s32 decl reconciliation.
#include "common.h"

#include "../shared/ov/func_80144558.h"

#include "../shared/ov/func_8014462C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 54/54, relocation-masked)

#include "../shared/ov/func_801446A4.h"

// @class: struct
// @unstuck(P36): none — MATCH (65 ins, match_one). Levers: uVar2/$2 + addr/$3 pins; split (uVar2&0xFFFFFFF) into addr then (addr|0x80000000)+8 deref; %hi/%lo of 0x80000008 via plain 0x80000000+8 (match_one masks the target's D_80000008 reloc, real bytes identical); v1/3 magic-divide; gv+fv reassoc (field-0x30 in own temp) loads field first
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_8018845C;
extern u8 D_80188468;

void func_8014477C(void *param_1) {
    s32 v0;
    s32 v1;
    s32 uVar2;
    s32 addr;
    s32 gv;
    s32 fv;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObjectKind3)(v0, &D_8018845C);
    if (*(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = ((Unkstruct_801202A0 *)param_1)->unk64->unk36.u;
        uVar2 = ((Unkstruct_801202A0 *)param_1)->unk64->unk58.s;
        if (uVar2 != 0) {
            addr = uVar2 & 0xFFFFFFF;
            gv = CAST_NONSTRUCT(u16, (addr | 0x80000000), 8);
            fv = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x30;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = gv + fv;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x60;
        }
    }
    ((void (*)(void *, void *))guess_StartActorSequence)(param_1, &D_80188468);
    v1 = (s32)((Unkstruct_801202A0 *)param_1)->unk70.s << 0xC;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk10.w.unk12.u = v1 / 3;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x78;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (66 ins). Pins: $s0=guess_AllocSpriteObjectHigh result, $s1=param, $v0=byte const b (forces sb-first + $v0 reuse for 0x6000/0x400/0x4000); separate var e for the 0xE load keeps it in $v1 stored last.
#include "common.h"

extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);

extern u8 D_80188434;
extern u8 D_801884A4;

void func_80144880(s32 param_1)
{
    s32 obj;   /* $s0 */
    s32 self = param_1;  /* $s1 */
    s32 b;    /* $v0 */
    s32 e;

    obj = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (obj == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(self);
    } else {
        *(u16 *)(self + 0xFC) = *(u16 *)(*(s32 *)(self + 0x64) + 0x36);
        *(s32 *)(self + 0xCC) = obj;
        if (*(s16 *)(self + 0x70) == 1) {
            func_8001CB6C((u8 *)obj, (s32)&D_80188434, 0x250, 0x1A0);
            b = 0x14;
        } else {
            func_8001CB6C((u8 *)obj, (s32)&D_801884A4, 0x300, 0x1D0);
            b = 0x6A;
        }
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = (u8)b;
        CAST_WIDTH(s32, obj, 4) = 0x60000000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = *(u16 *)(*(s32 *)(self + 0x64) + 6);
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = *(u16 *)(*(s32 *)(self + 0x64) + 0xA);
        e = *(u16 *)(*(s32 *)(self + 0x64) + 0xE);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x4000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkC.u = (u16)e;
        *(s16 *)(self + 2) = *(s16 *)(self + 2) + 1;
    }
}

#include "../shared/ov/func_80144988.h"

extern void (*D_801884C0[])(void *);

#define SHARED_FN func_801449C8
#include "../shared/ov/cls_c139f44bd1a9.h"
#undef SHARED_FN

#include "../shared/ov/func_80144A04.h"

extern void (*D_801884C8[])(void *);

void func_80144A2C(void *a0)
{
    D_801884C8[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_80144A68.h"

#include "../shared/ov/func_80144A90.h"

#include "../shared/ov/func_80144A98.h"

#include "../shared/ov/func_80144AEC.h"



// @class: struct
// @stuck: none — MATCH

#include "../shared/ov/func_80144B14.h"

