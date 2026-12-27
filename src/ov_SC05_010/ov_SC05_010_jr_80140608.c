#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_010.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
              /* 0x5C copy unit, align 4 */
  /* -> frame 0xA0 (gcc adds 0x10 for the struct-copy) */
extern s32 guess_TestGameFlag(s32);
extern void *memcpy(void *, const void *, unsigned int);
extern u16 D_801270C0;
extern s32 guess_AllocModelObject(void);
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void *memcpy(void *, const void *, u32);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern void ApplyMatrixSV(void *, void *, void *);
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 D_80189D1A;
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern s16 D_8011514C;
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern unsigned char D_80189D1C;
extern unsigned short guess_g_MenuTransitionTimer[]; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern s32 guess_TestGameFlag(s32 arg);

#include "common.h"

#include "../shared/ov/func_80140608.h"



// @class: iv-combine
// @unstuck(P36): none — MATCH (89 ins). Sequential struct fields fed from a running source
//         pointer compile to fixed offsets when written base[0..n]; the target advances
//         the pointer, so use post-increment `*p++` for EVERY field (gcc drops the dead
//         final increment, yielding the "increment N-2 then offset 0/2" tail).

void func_801407F4(void)
{
    u16 *puVar1;
    s32 iVar2;
    u16 *puVar3;

    puVar1 = (u16 *)D_801899F8;
    iVar2 = func_80028D58();
    puVar3 = D_80189A0C[iVar2];
    puVar1[0xB] = *puVar3++;
    puVar1[0xC] = *puVar3++;
    puVar1[0xD] = *puVar3++;

    puVar1 = (u16 *)D_801899FC;
    iVar2 = func_80028DE0();
    puVar3 = D_80189A0C[iVar2];
    puVar1[0xB] = *puVar3++;
    puVar1[0xC] = *puVar3++;
    puVar1[0xD] = *puVar3++;

    iVar2 = RET_AS(s32, func_80028FBC, (void))();
    *(s16 *)(D_80189A00 + 0x18) = *D_80189A14[iVar2];
    iVar2 = RET_AS(s32, func_80029000, (void))();
    *(s16 *)(D_80189A04 + 0x18) = *D_80189A14[iVar2];

    puVar1 = (u16 *)D_80189A08;
    iVar2 = RET_AS(s32, func_80028D9C, (void))();
    puVar3 = D_80189A34[iVar2];
    puVar1[9] = *puVar3++;
    puVar1[0xA] = *puVar3++;
    puVar1[0xB] = *puVar3++;
    puVar1[0xC] = *puVar3++;
    puVar1[0xD] = *puVar3++;
    puVar1[0xE] = *puVar3++;
}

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

    extern u8 guess_g_MenuPanelSizes[]; extern s8 aMenuPanelSizes_s[] __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes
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
    e = &D_80189842;
    do
    {
      if (((a[0] == 0) && (a[1] != c3)) && (a[1] < 6))
      {
        if (i == a[5])
        {
          ot = func_80140D68(ot, &D_801897C0[i], i, D_80189D20[a[3] & 7], 0);
        }
      }
      else
      {
        p = D_80189904[i];
        if (((p != 0) && (i == b[0])) && (i != 6))
        {
          if ((i == 2) && ((*((s16 *) (b + 7))) != 0))
          {
            p = D_80189810;
          }
          if (i != c3)
          {
            t = ((s32 (*)(s16)) guess_GetMenuPanelCursorIndex)(i) * 2;
          }
          else
          {
            t = ((*((u8 *) (&D_8011514E))) - D_80115143) * 2;
          }
          ot = func_80140D68(ot, p, i, D_80189D30[c[0] & 7], t);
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
            *((s16 *) (q - 0xC)) = (D_80189840 + ((u16) *((u16 *) (((u8 *) D_8011516A) + t3v)))) + 0x4A;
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





#include "../shared/ov/func_80140D68.h"



// @class: struct
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80140E6C.h"




// @class: plumbing
// @unstuck(P36): none — MATCH (128/128 ins, match_one confirmed)

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

void func_80140F00(void) {
    char *p;
    int r;

    if (guess_g_MenuCategory == 0) {
        p = (*(char * *)&D_80189944);
        r = guess_IntToBcd_2(func_80029FE4() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 4, 1);
        strcpy(p + 0xA, func_8002AAB4());

        p = D_80189964;
        r = guess_IntToBcd_2(func_8002A26C() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(func_8002A2B0(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80189968;
        r = guess_IntToBcd_2(func_8002A4B8() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(((int (*)(void))func_8002A4FC)(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_8018996C;
        r = guess_IntToBcd_2(func_8002A998() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(func_8002A9DC(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80189970;
        r = guess_IntToBcd_2(func_8002A728() + 1, 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x12, 1);
        r = guess_IntToBcd_2(func_8002A76C(), 0x18);
        guess_BcdToDigitCodes(r, 2, p + 0x22, -1);

        p = D_80189974;
        r = guess_IntToBcd_2(func_80029FD4(), 4);
        guess_BcdToDigitCodes(r, 7, p + 0x18, -1);
    }
}



// @class: other
// @unstuck(P36): none — MATCH

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

#include "../shared/ov/func_80141100.h"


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


#include "../shared/ov/func_801415C0.h"

#include "../shared/ov/func_8014168C.h"

#include "../shared/ov/func_801416D4.h"

#include "../shared/ov/func_80141788.h"


#include "../shared/ov/func_801417C4.h"

#include "../shared/ov/func_801417F8.h"

void func_80141874(void) {

    extern u16 guess_g_MenuPadHeld[]; // Names ledger: config/names.tsv guess_g_MenuPadHeld
    func_801754A8();
    guess_g_MenuPadPressed = func_80014ED4(0);
    guess_g_MenuPadHeld[0] = func_80015018(0);
    D_80189DA0[guess_g_MenuStep]();
    func_80141C04();
    guess_g_MenuFrameCounter += 1;
}

extern unsigned short guess_g_MenuTransitionTimer[0]; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern volatile u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern s16 D_80189D1A;

extern s32  guess_TestGameFlag(s32 a0);

void func_801418F8(void)
{

    extern s16 guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
    extern u8 guess_g_MenuPanelSizes[]; extern s16 aMenuPanelSizes_hs __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern s16 D_8011515A;
    extern u8 D_8011515C; extern s16 aD8011515C_s __asm__("D_8011515C");
    extern s16 D_8011515E;
    extern s16 D_80115162;
    extern s16 D_80115166;
    extern void *D_801C5CEC;
    u16 t;

    func_800D24A0(1);
    guess_g_MenuPanel = 2;
    t = guess_g_MenuPanel;
    (guess_g_MenuTransitionTimer[0]) = 0;
    guess_g_MenuHelpText = 0;
    if (t >= 4) {
        guess_g_MenuPanel = t - 3;
    }
    (aMenuPanelSizes_hs) = 0x106;
    if ((guess_TestGameFlag(0x1C) & 0xFF) == 0) {
        D_801C5CE8 = &D_801899B8;
        D_801C5CEC = &D_80189A44;
    } else {
        D_801C5CE8 = &D_801899D0;
        D_801C5CEC = &D_80189A4C;
    }
    D_8011515A = 0x104;
    (aD8011515C_s) = 0x104;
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
    D_80189D18 = 0xE;
    D_80189D1A = 3;
    guess_g_MenuStep = guess_g_MenuStep + 1;
}


/* func_80141A60 @ 0x80141A60 (0x130, 76 ins) -- ov_SC01_000 shared engine fn.
 *
 * ((s32 *)guess_g_MenuPacketBases)[]: word (s32) table indexed by (u16)(*(u16 *)&guess_g_DoubleBufferIndex) -> guess_g_MenuPacketPtr.
 * guess_g_MenuPanel: u16, unsigned compare vs 4 (sltiu).
 * (*(u8 *)&D_8011514C)/4D/5C: u8 fields; a1 = (s16)((*(u8 *)&D_8011514C) + D_8011514D*D_8011515C).
 * guess_g_MenuHelpText: cached s32 handle. D_80189D1C: address-taken arg to guess_OpenTextWindowCenteredAt.
 * guess_g_MenuFrameCounter: s16 <- 0xfff8 (ori, positive const). guess_g_MenuStep: u16 counter.
 */

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
/* guess_g_MenuPanel: this TU declares it volatile at file scope -> a direct read reloads on every
 * use; the cast-at-use *(u16 *)&guess_g_MenuPanel strips volatile so gcc CSEs the three reads into
 * one load (matches the single-load target). */
extern s16 D_8011514C; extern u8 aD8011514C_b __asm__("D_8011514C");
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern u8  D_80189D1C;

void func_80141A60(void)
{

    extern u8  D_8011515C;
    s32 iVar1;
    s32 pad[2];
    (void)&pad;   /* §36#3 frame-pad induction: force frame 0x20 (vs 0x18) */

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(aD800B9A02)];
    func_8013F350();
    if ((*(u16 *)&guess_g_MenuPanel) >= 4) {
        func_8013FAF8((*(u16 *)&guess_g_MenuPanel), (*(u16 *)&guess_g_MenuPanel) + 1);
    }
    func_8013FAF8(2, 3);
    iVar1 = func_8014032C(2, (s16)((aD8011514C_b) + D_8011514D * D_8011515C));
    if (iVar1 != 0 && iVar1 != guess_g_MenuHelpText) {
        guess_g_MenuHelpText = iVar1;
        guess_CloseTextWindow0();
        guess_OpenTextWindowCenteredAt(iVar1, (int)&D_80189D1C);
    }
    func_80137B80();
    iVar1 = func_800D0EC4();
    if (iVar1 != 0) {
        guess_g_MenuFrameCounter = 0xfff8;
        guess_g_MenuStep = guess_g_MenuStep + 1;
    }
}


#include "../shared/ov/func_80141B90.h"

#define SHARED_FN func_80141C04
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: struct
// @unstuck(P36): none — MATCH expected (indexed u16 global: (s16)param_1*2 + guess_g_OpenMenuId, *2 array stride)

void func_80141C0C(s32 param_1)
{
    guess_RequestSound(*(u16 *)(&D_80189CF4 + (((param_1 << 16) >> 15) + (u32)guess_g_OpenMenuId) * 2), 0);
}


#include "../shared/ov/func_80141C50.h"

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

#include "../shared/ov/func_801424E4.h"

#define SHARED_FN func_801425CC
#define SHARED_SLOT D_80189DD4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: schedule
// @unstuck(P36): none — MATCH expected; CAE4 block fallthrough, AD50 block goto-tail

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);

#include "../shared/ov/func_80142608.h"


#include "../shared/ov/func_801426D4.h"

#define SHARED_FN func_80142740
#include "../shared/ov/cls_3ec3edde387d.h"
#undef SHARED_FN

#include "../shared/ov/func_80142778.h"

#define SHARED_FN func_801427DC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_801427E4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");

#define SHARED_FN func_801427EC
#define SHARED_SLOT D_80189DE8
#include "../shared/ov/dispatch_unk2_unless_3.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80142838.h"

#include "../shared/ov/func_801428CC.h"


extern u16 D_801270C0;

#define SHARED_FN func_8014292C
#define SHARED_SLOT D_80189E04
#include "../shared/ov/dispatch_unk2_unless_3.h"
#undef SHARED_SLOT
#undef SHARED_FN



extern u16 D_801270C0;

#define SHARED_FN func_80142978
#define SHARED_SLOT D_80189FD4
#include "../shared/ov/dispatch_unk2_unless_3.h"
#undef SHARED_SLOT
#undef SHARED_FN



extern u16 D_801270C0;

#define SHARED_FN func_801429C4
#define SHARED_SLOT D_8018A08C
#include "../shared/ov/dispatch_unk2_unless_3.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)
// @reconcile: func_80142A80 is DEFINED later in this TU as `void func_80142A80(void)`.
//   The uc2 draft declared it `extern void func_80142A80(int)` -> conflicting types.
//   Escape §17a-1/§20: conform the declaration to the TU's, cast at the use site
//   (codegen-neutral: the argument still lands in $a0).

#include "../shared/ov/func_80142A10.h"



// @class: struct
// @unstuck(P36): none — MATCH (packed-word struct -> lwl/lwr unaligned copy; union byte[] -> $sp-direct lbu; branch-polarity invert -> beqz)

#include "../shared/ov/func_80142A80.h"


#include "../shared/ov/func_80142B2C.h"


#include "../shared/ov/func_80142BB4.h"

#define SHARED_FN func_80142C7C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80142C84.h"

#include "../shared/ov/func_80142C9C.h"

#include "../shared/ov/func_80142D38.h"

#include "../shared/ov/func_80142DB8.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (combined store-assign `*(p)=v0=call()` keeps test/store on $v0, copy to $s0 for the else)

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);

#include "../shared/ov/func_80142DC4.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);

#include "../shared/ov/func_80142E38.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);

#include "../shared/ov/func_80142EC0.h"


#include "../shared/ov/func_80142F68.h"

#include "../shared/ov/func_80142FFC.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (38 ins). $16=param pin; explicit $17 copy of the call result
//         survives across guess_InitModelObjectKind3 while $v0 serves the pre-call store/test;
//         store BEFORE the s1 copy so the store keeps $v0 (not the saved copy).

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);

#include "../shared/ov/func_8014305C.h"


#include "../shared/ov/func_801430F4.h"

#include "../shared/ov/func_80143188.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (memcpy unaligned copy; $s0 survivor pinned, store-before-copy keeps $v0 for early store/branch)


extern void *memcpy(void *, const void *, u32);

extern s32 guess_AllocModelObject(void);

#include "../shared/ov/func_801431E8.h"


#include "../shared/ov/func_801432FC.h"

#include "../shared/ov/func_80143390.h"

#include "../shared/ov/func_801433F0.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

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
                  engData_80180404[((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.u & 3]);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}

#include "../shared/ov/func_8014350C.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

void func_8014358C(s32 param_1)
{

    s32 p;
    u16 v;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = (u32)&engData_80180414;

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
                  engData_80180510[((Unkstruct_8011DB30 *)param_1)->unk34.i.lo.u & 3]);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


#include "../shared/ov/func_80143640.h"

#include "../shared/ov/func_801437D8.h"

#include "../shared/ov/func_80143970.h"

#include "../shared/ov/func_80143994.h"

#include "../shared/ov/func_801439C0.h"

#include "../shared/ov/func_801439FC.h"

#define SHARED_FN func_80143B30
#define SHARED_SLOT D_8018A2C4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80143B6C.h"

#include "../shared/ov/func_80143BDC.h"

#define SHARED_FN func_80143C38
#define SHARED_SLOT D_8018A2D0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80143C74.h"

#define SHARED_FN func_80143C98
#define SHARED_SLOT D_8018A2D8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80143CD4.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (80 ins, relocation-masked). iVar2/iVar3 pinned $s1/$s2; sVar4 is an
//   int set BEFORE the call so it naturally takes callee-saved $s3; chained assignment
//   a=b=c=sVar4 materializes the value once (the addu $v0,$s3,$zero move) + delay-slot store.

     /* size 0x0c */

extern void ApplyMatrixSV(void *, void *, void *);

#include "../shared/ov/func_80143D28.h"

#define SHARED_FN func_80143E68
#define SHARED_SLOT D_8018A320
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80143EA4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80143EAC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80143EB4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80143EBC.h"

#define SHARED_FN func_80144054
#define SHARED_SLOT D_8018A334
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: regalloc-order
// @unstuck(P36): 154/154 ins structural match (callees/consts/ctrl-flow/stack/GPU-packet all byte-correct); residual 25 = caller-saved temp-reg coalescing in the final ring-vertex block (target reuses dead $s0=iVar3 for iVar3-(iVar4>>6) subu where gcc reuses iVar4>>6's reg; iVar4 mflo -> $a3 vs target $v0) + 2-ins schedule swap of giv-increment vs iVar2*4 -> permuter grinder territory (§27 step-5)

 /* 0x14 stride */

#include "../shared/ov/func_80144090.h"

// @class: struct
// @unstuck(P36): none — MATCH (relocation-masked match_one); fn-ptr dispatch table + 0x1c counter, sibling idiom (func_801427EC/func_80143B30)

#include "../shared/ov/func_801442F8.h"

#include "../shared/ov/func_80144364.h"

#include "../shared/ov/func_80144458.h"


#include "../shared/ov/func_80144558.h"

#include "../shared/ov/func_8014462C.h"

#include "../shared/ov/func_801446A4.h"



// @class: struct
// @unstuck(P36): none — MATCH (65 ins, match_one). Levers: uVar2/$2 + addr/$3 pins; split (uVar2&0xFFFFFFF) into addr then (addr|0x80000000)+8 deref; %hi/%lo of 0x80000008 via plain 0x80000000+8 (match_one masks the target's D_80000008 reloc, real bytes identical); v1/3 magic-divide; gv+fv reassoc (field-0x30 in own temp) loads field first
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);

#include "../shared/ov/func_8014477C.h"

#include "../shared/ov/func_80144880.h"


#include "../shared/ov/func_80144988.h"

#define SHARED_FN func_801449C8
#define SHARED_SLOT D_8018A344
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80144A04.h"

#define SHARED_FN func_80144A2C
#define SHARED_SLOT D_8018A34C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80144A68.h"

#define SHARED_FN func_80144A90
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80144A98.h"

#include "../shared/ov/func_80144AEC.h"



// @class: struct
// @stuck: none — MATCH

#include "../shared/ov/func_80144B14.h"



