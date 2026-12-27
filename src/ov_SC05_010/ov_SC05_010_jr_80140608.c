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
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern s16 D_8011514C;
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s32 guess_TestGameFlag(s32 arg);

#include "common.h"

#include "../shared/ov/func_80140608.h"



// @class: iv-combine
// @unstuck(P36): none — MATCH (89 ins). Sequential struct fields fed from a running source
//         pointer compile to fixed offsets when written base[0..n]; the target advances
//         the pointer, so use post-increment `*p++` for EVERY field (gcc drops the dead
//         final increment, yielding the "increment N-2 then offset 0/2" tail).

#include "../shared/ov/func_801407F4.h"

#include "../shared/ov/func_80140958.h"





#include "../shared/ov/func_80140D68.h"



// @class: struct
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80140E6C.h"




// @class: plumbing
// @unstuck(P36): none — MATCH (128/128 ins, match_one confirmed)

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

#include "../shared/ov/func_80140F00.h"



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

#include "../shared/ov/func_80141874.h"

extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

extern s32  guess_TestGameFlag(s32 a0);

#include "../shared/ov/func_801418F8.h"


extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
/* guess_g_MenuPanel: this TU declares it volatile at file scope -> a direct read reloads on every
 * use; the cast-at-use *(u16 *)&guess_g_MenuPanel strips volatile so gcc CSEs the three reads into
 * one load (matches the single-load target). */
extern s16 D_8011514C; extern u8 aD8011514C_b __asm__("D_8011514C");
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

#include "../shared/ov/func_80141A60.h"


#include "../shared/ov/func_80141B90.h"

#define SHARED_FN func_80141C04
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


// @class: struct
// @unstuck(P36): none — MATCH expected (indexed u16 global: (s16)param_1*2 + guess_g_OpenMenuId, *2 array stride)

#include "../shared/ov/func_80141C0C.h"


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

#include "../shared/ov/func_80143458.h"

#include "../shared/ov/func_8014350C.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

#include "../shared/ov/func_8014358C.h"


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



