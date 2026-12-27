#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_009.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
              /* 0x5C copy unit, align 4 */
  /* -> frame 0xA0 (gcc adds 0x10 for the struct-copy) */
extern s32 guess_TestGameFlag(s32);
extern void *memcpy(void *, const void *, unsigned int);
extern u16 D_801270C0;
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
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern s16 D_8011514C;
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern unsigned short guess_g_MenuTransitionTimer[]; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern s32 guess_TestGameFlag(s32 arg);

#include "common.h"

#include "../shared/ov/func_80140608__t42e81990.h"



// @class: iv-combine
// @unstuck(P36): none — MATCH (89 ins). Sequential struct fields fed from a running source
//         pointer compile to fixed offsets when written base[0..n]; the target advances
//         the pointer, so use post-increment `*p++` for EVERY field (gcc drops the dead
//         final increment, yielding the "increment N-2 then offset 0/2" tail).

#include "../shared/ov/func_801407F4__cdfae9b4.h"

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
#include "../shared/ov/func_80140958__e2790db1.h"





#include "../shared/ov/func_80140D68.h"



// @class: struct
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80140E6C__84374bda.h"




// @class: plumbing
// @unstuck(P36): none — MATCH (128/128 ins, match_one confirmed)

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern char *D_8017FA88;

#include "../shared/ov/func_80140F00__815fad8a.h"



// @class: other
// @unstuck(P36): none — MATCH

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

#include "../shared/ov/func_80141100__110c9682.h"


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

#include "../shared/ov/func_80141788__4d15e15c.h"


#include "../shared/ov/func_801417C4.h"

#include "../shared/ov/func_801417F8.h"

#include "../shared/ov/func_80141874__9e298500.h"

extern unsigned short guess_g_MenuTransitionTimer[0]; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern volatile u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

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
    extern void *D_8019589C;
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
        D_80195898 = &D_8017FADC;
        D_8019589C = &D_8017FB68;
    } else {
        D_80195898 = &D_8017FAF4;
        D_8019589C = &D_8017FB70;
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
    D_8017FE3C = 0xE;
    D_8017FE3E = 3;
    guess_g_MenuStep = guess_g_MenuStep + 1;
}


/* func_80141A60 @ 0x80141A60 (0x130, 76 ins) -- ov_SC01_000 shared engine fn.
 *
 * ((s32 *)guess_g_MenuPacketBases)[]: word (s32) table indexed by (u16)(*(u16 *)&guess_g_DoubleBufferIndex) -> guess_g_MenuPacketPtr.
 * guess_g_MenuPanel: u16, unsigned compare vs 4 (sltiu).
 * (*(u8 *)&D_8011514C)/4D/5C: u8 fields; a1 = (s16)((*(u8 *)&D_8011514C) + D_8011514D*D_8011515C).
 * guess_g_MenuHelpText: cached s32 handle. D_8017FE40: address-taken arg to guess_OpenTextWindowCenteredAt.
 * guess_g_MenuFrameCounter: s16 <- 0xfff8 (ori, positive const). guess_g_MenuStep: u16 counter.
 */

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
/* guess_g_MenuPanel: this TU declares it volatile at file scope -> a direct read reloads on every
 * use; the cast-at-use *(u16 *)&guess_g_MenuPanel strips volatile so gcc CSEs the three reads into
 * one load (matches the single-load target). */
extern s16 D_8011514C;
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

#include "../shared/ov/func_80141A60__74c515f5.h"


#include "../shared/ov/func_80141B90.h"

#define SHARED_FN func_80141C04
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: struct
// @unstuck(P36): none — MATCH expected (indexed u16 global: (s16)param_1*2 + guess_g_OpenMenuId, *2 array stride)

#include "../shared/ov/func_80141C0C__80e53220.h"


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

#include "../shared/ov/func_801424E4__ca18e5c5.h"

#include "../shared/ov/func_801425CC__8a9d3cad.h"



// @class: schedule
// @unstuck(P36): none — MATCH expected; CAE4 block fallthrough, AD50 block goto-tail

#include "../shared/ov/func_80142608__03fdea6a.h"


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


// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0;

#include "../shared/ov/func_801427EC__9eacfd81.h"


#include "../shared/ov/func_80142838.h"

#include "../shared/ov/func_801428CC.h"


// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0;

#include "../shared/ov/func_8014292C__acc2634e.h"



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0;

#include "../shared/ov/func_80142978__0fcd9274.h"



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0;

#include "../shared/ov/func_801429C4__eb8b1525.h"



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)
// @reconcile: func_80142A80 is DEFINED later in this TU as `void func_80142A80(void)`.
//   The uc2 draft declared it `extern void func_80142A80(int)` -> conflicting types.
//   Escape §17a-1/§20: conform the declaration to the TU's, cast at the use site
//   (codegen-neutral: the argument still lands in $a0).

#include "../shared/ov/func_80142A10__8a1262a1.h"



// @class: struct
// @unstuck(P36): none — MATCH (packed-word struct -> lwl/lwr unaligned copy; union byte[] -> $sp-direct lbu; branch-polarity invert -> beqz)

void func_80142A80(void)
{
    u16 flags;
    CVECTOR local;
    s32 mul;

    flags = D_800B99D8;
    local = engData_801A3BC4;

    if (flags & 0x10) {
        mul = (s8)((flags & 0xf) >> 1) + 9;
    } else {
        mul = 0x10 - (s8)((flags & 0xf) >> 1);
    }

    engData_801A4528 = mul * (local.r >> 4);
    engData_801A4529 = mul * (local.g >> 4);
    engData_801A452A = mul * (local.b >> 4);
}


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

#include "../shared/ov/func_80142DC4__68cf8a8d.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80142E38__600b7ab2.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80142EC0__dcd4ad7c.h"


#include "../shared/ov/func_80142F68.h"

#include "../shared/ov/func_80142FFC.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (38 ins). $16=param pin; explicit $17 copy of the call result
//         survives across guess_InitModelObjectKind3 while $v0 serves the pre-call store/test;
//         store BEFORE the s1 copy so the store keeps $v0 (not the saved copy).

#include "../shared/ov/func_8014305C__8596e332.h"


#include "../shared/ov/func_801430F4.h"

#include "../shared/ov/func_80143188.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (memcpy unaligned copy; $s0 survivor pinned, store-before-copy keeps $v0 for early store/branch)


extern void *memcpy(void *, const void *, u32);

void func_801431E8(s32 param_1) {
    u8 buf[8];
    s32 iVar5;
    u16 uVar2;
    s16 sVar4;

    s32 d;
    memcpy(buf, &engData_801A3BC0, 4);
    iVar5 = ((s32 (*)(void))guess_AllocModelObject)();
    d = iVar5;
    ((Unkstruct_801202A0 *)param_1)->unk20.val = iVar5;
    if (iVar5 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(s32, void *))func_8001CA88)(d, &engData_801A4528);
        uVar2 = (u16)((Unkstruct_801202A0 *)param_1)->unk70;
        ((Unkstruct_8001C9D0 *)d)->unk74.w.unk76 = -0x10;
        sVar4 = (uVar2 & 0xf) * 0x600 + 0xc00;
        ((Unkstruct_8001C9D0 *)d)->head.unk18.w.unk1A.s = sVar4;
        ((Unkstruct_8001C9D0 *)d)->head.unk18.w.unk18.s = sVar4;
        ((Unkstruct_8001C9D0 *)d)->head.unk4.u = ((Unkstruct_8001C9D0 *)d)->head.unk4.u | 0x50000000;
        if (func_8012E504(param_1, 0x33) == 0) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.h = 1;
            guess_BuildCircle12Points(&engData_801A4528, 0x10);
            memcpy(&engData_801A452C, buf, 4);
        } else {
            ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0;
        }
        ((void (*)(s32))func_80142B2C)(param_1);
    }
}


#include "../shared/ov/func_801432FC.h"

#include "../shared/ov/func_80143390.h"

#include "../shared/ov/func_801433F0.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

#include "../shared/ov/func_80143458__665a7c97.h"

#include "../shared/ov/func_8014350C.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

#include "../shared/ov/func_8014358C__b0293ad6.h"


#include "../shared/ov/func_80143640.h"

#include "../shared/ov/func_801437D8.h"

#include "../shared/ov/func_80143970.h"

#include "../shared/ov/func_80143994.h"

#include "../shared/ov/func_801439C0.h"

#include "../shared/ov/func_801439FC.h"

#include "../shared/ov/func_80143B30__06dd4c2f.h"


#include "../shared/ov/func_80143B6C.h"

#include "../shared/ov/func_80143BDC.h"

#define SHARED_FN func_80143C38
#include "../shared/ov/cls_a19ee53cb13a.h"
#undef SHARED_FN


#include "../shared/ov/func_80143C74.h"

#include "../shared/ov/func_80143C98__fbbd8503.h"


#include "../shared/ov/func_80143CD4.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (80 ins, relocation-masked). iVar2/iVar3 pinned $s1/$s2; sVar4 is an
//   int set BEFORE the call so it naturally takes callee-saved $s3; chained assignment
//   a=b=c=sVar4 materializes the value once (the addu $v0,$s3,$zero move) + delay-slot store.

     /* size 0x0c */

extern void ApplyMatrixSV(void *, void *, void *);

#include "../shared/ov/func_80143D28__b958d830.h"

#include "../shared/ov/func_80143E68__eeb1309e.h"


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
#include "../shared/ov/cls_1e3a5ec355d5.h"
#undef SHARED_FN



// @class: regalloc-order
// @unstuck(P36): 154/154 ins structural match (callees/consts/ctrl-flow/stack/GPU-packet all byte-correct); residual 25 = caller-saved temp-reg coalescing in the final ring-vertex block (target reuses dead $s0=iVar3 for iVar3-(iVar4>>6) subu where gcc reuses iVar4>>6's reg; iVar4 mflo -> $a3 vs target $v0) + 2-ins schedule swap of giv-increment vs iVar2*4 -> permuter grinder territory (§27 step-5)

 /* 0x14 stride */

#include "../shared/ov/func_80144090.h"

// @class: struct
// @unstuck(P36): none — MATCH (relocation-masked match_one); fn-ptr dispatch table + 0x1c counter, sibling idiom (func_801427EC/func_80143B30)

#include "../shared/ov/func_801442F8__1252e589.h"

#include "../shared/ov/func_80144364__b85d3910.h"

#include "../shared/ov/func_80144458__f427c0b3.h"


#include "../shared/ov/func_80144558.h"

#include "../shared/ov/func_8014462C.h"

#include "../shared/ov/func_801446A4.h"



// @class: struct
// @unstuck(P36): none — MATCH (65 ins, match_one). Levers: uVar2/$2 + addr/$3 pins; split (uVar2&0xFFFFFFF) into addr then (addr|0x80000000)+8 deref; %hi/%lo of 0x80000008 via plain 0x80000000+8 (match_one masks the target's D_80000008 reloc, real bytes identical); v1/3 magic-divide; gv+fv reassoc (field-0x30 in own temp) loads field first

#include "../shared/ov/func_8014477C__6672be9f.h"

#include "../shared/ov/func_80144880__b29cd3d4.h"


#include "../shared/ov/func_80144988.h"

#define SHARED_FN func_801449C8
#include "../shared/ov/cls_ba525fa616dd.h"
#undef SHARED_FN


#include "../shared/ov/func_80144A04.h"

#define SHARED_FN func_80144A2C
#include "../shared/ov/cls_2646ba46008c.h"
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



