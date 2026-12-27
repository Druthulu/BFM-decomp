#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

extern s32 guess_TestGameFlag(s32);
extern s32 func_800132BC(s32 a0, s32 a1);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "../shared/ov/func_8013C98C.h"

#include "../shared/ov/func_8013C9C4.h"



#include "../shared/ov/func_8013CA14.h"




#include "../shared/ov/func_8013CABC.h"




#include "../shared/ov/func_8013CAE8.h"




#include "../shared/ov/func_8013CB20.h"




#include "../shared/ov/func_8013CB5C.h"

#include "../shared/ov/func_8013CB84.h"




#include "../shared/ov/func_8013CF68.h"




#include "../shared/ov/func_8013D064.h"

#include "../shared/ov/func_8013D13C.h"




#define SHARED_FN func_8013D164
#define SHARED_SLOT engData_801A44F0
#include "../shared/ov/set_slot_to_1.h"
#undef SHARED_SLOT
#undef SHARED_FN



#include "../shared/ov/func_8013D178.h"




#include "../shared/ov/func_8013D330.h"



#include "../shared/ov/func_8013D3D4.h"








#include "../shared/ov/func_8013D53C.h"

#include "../shared/ov/func_8013D8FC.h"

#include "../shared/ov/func_8013D9B0.h"



#include "../shared/ov/func_8013DBE4.h"


#include "common.h"

/* func_8013DD68 (ov_SC07_006) — 187 ins.
 * @class: regalloc-order
 * Family exemplar: src/ov_SC06_008/ov_SC06_008_jr_8013C98C.c:1685 (banked MATCH).
 * Mechanical per-overlay symbol remap onto THIS overlay's own relocs:
 *   head ptr engData_801A44D4 (s16*), colour triple engData_801A4504 / engData_801A4508 / engData_801A450C,
 *   tail DRAWENV engData_8017F5AC.  Every symbol re-checked against this .s's relocation
 *   lines (Law 1c: match_one masks %hi/%lo and jal, so identity is verified by hand).
 * Levers (carried from the exemplar): struct-assign DRAWENV copy (align via type); `pbase`
 * local so guess_g_DoubleBufferIndex is reached $s2-relative as guess_g_RenderWork[0xA3D2]; two-biv SPRT loop
 * (q anchored one-above -> gcc re-anchors, no bare-deref); P_TAG_8013DD68 addPrim;
 * a single `p` var coalesces the two prim cursors; pins uVar2=$v1, iVar14=$a3, c5=$t3;
 * biv-increment order sets q-init-before-puVar10-init; DrawEnv_8013DD68 0x68 -> frame 0xA0. */

#ifndef BFM_ENGINE_TYPES_H



#endif

extern s32 D_800A5E60;


#include "../shared/ov/func_8013DD68.h"




#define SHARED_FN func_8013E054
#define SHARED_SLOT engData_801A44EC
#include "../shared/ov/return_word.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8013E064.h"


#include "../shared/ov/func_8013E0FC.h"


#include "../shared/ov/func_8013E194.h"


#include "../shared/ov/func_8013E22C.h"


#include "../shared/ov/func_8013E298.h"


#include "../shared/ov/func_8013E2C4.h"


#include "../shared/ov/func_8013E370.h"


#include "../shared/ov/func_8013E410.h"


#include "../shared/ov/func_8013E448.h"

#include "../shared/ov/func_8013E4B4.h"


#include "../shared/ov/func_8013E558.h"


#include "../shared/ov/func_8013E588.h"

#include "../shared/ov/func_8013E5E8.h"


#include "../shared/ov/func_8013E67C.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (90 ins, relocation-masked)

#include "../shared/ov/func_8013E6AC.h"


#include "../shared/ov/func_8013E814.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (direct u16 global reads fold to lui/lhu; scheduler hoists the guess_g_MenuPanel read above the prologue, reproduced by -O2)

#include "../shared/ov/func_8013E83C.h"



// @class: schedule
// @unstuck(P36): none — MATCH (63 ins). The idx-32+ residual was a THIRD held base pointer for the
// guess_g_MenuPanelSlideStep store: the draft's `((Cell*)&guess_g_MenuPanelSlideStep)[i].v = v` allocates a pointer, so gcc kept
// three bases (guess_g_OpenMenuId/engData_8017FFA8/guess_g_MenuPanelSlideStep) and buried the branch-delay `sll` (i<<16 carry)
// under the extra store. Switching to the sibling func_8013E6AC's relocation-masked form
// `*(s32*)((char*)&guess_g_MenuPanelSlideStep + (i<<2))` recomputes that address via per-iteration %hi/%lo, leaving
// only TWO held pointers (fp=&guess_g_OpenMenuId -> $t0, ep=&engData_8017FFA8 -> $a3) and freeing the delay slot
// to carry `i<<16` in $a0 exactly as the target does. Head (idx 0-31) already matched; i naturally
// lands in $a2 from the goto-loop delay slots, driving the fp/ep/fa=$8/$7/$5 alloc with no pins.

#include "../shared/ov/func_8013E958.h"


#include "../shared/ov/func_8013EA54.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (sVar2 pinned to $v0 forces in-place sll/sra sign-ext scratch)

#include "../shared/ov/func_8013EB7C.h"


#include "../shared/ov/func_8013ED6C.h"

// @class: struct
// @unstuck(P36): none — MATCH (94 ins, relocation-masked). Keys: (1) §18 array-of-STRUCT fold
//   `typedef struct{s32 f0;} E4; extern E4 arr[]; arr[i].f0` defeats gcc's base-CSE/loop-hoist so each
//   global-array access stays a per-access `lui %hi; addu idx; lw/sw %lo(sym)($at)` (a plain `s32 arr[];
//   arr[i]` HOISTS the base into a reg → wrong). (2) §21 global-RMW: the conditional `engData_8017FF82` bump and
//   the `guess_g_MenuStep` increment keep the address in ONE reg → access via a pointer var, not the bare global.
//   (3) the 2nd-loop base `q = p-8` (=&guess_g_MenuTransitionTimer kept in $s0 across the calls) is declared INSIDE the loop
//   so loop.c hoists it to the preheader slot AFTER `i=0` (an explicit pre-loop `q=` emits it BEFORE i=0,
//   +2 off). (4) dead `s32 sp10[2];(void)sp10;` reserves the extra 8 frame bytes (0x28, not 0x20).
//   Conflict-safe externs: asm-alias `aD80115188` (file-scope decl is scalar `s32 guess_g_MenuPanelSlideStep`); `(u16)`
//   cast on the `s16 engData_8017FF80` read for the `lhu`; `guess_g_MenuPanelSlide` is undeclared elsewhere in the TU.




/* $v0 at exit: addiu $v0, $v1, 0x1 at ov_SC07_006:0x8013EEF4 or addiu $v0, $v0, 0x1 at ov_SC07_006:0x8013EF6C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x164, ov_SC07_006 objdump */
#include "../shared/ov/func_8013EE10.h"











extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex


#include "../shared/ov/func_8013EF88.h"




// @class: struct
// @unstuck(P36): none — MATCH expected (u16* base materialization for read+write, %lo-folded single-access globals)

#include "../shared/ov/func_8013F138.h"


#include "../shared/ov/func_8013F1BC.h"


#include "../shared/ov/func_8013F244.h"



