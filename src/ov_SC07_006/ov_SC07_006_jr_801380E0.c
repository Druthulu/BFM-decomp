#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC07_006.h"

extern s32 guess_TestGameFlag(s32);
extern void *memcpy(void *, const void *, unsigned int);
extern s32 D_800A651C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void *memcpy(void *, const void *, u32);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* $v0 at exit: result of guess_CloseTextWindow or result of func_80139B18 or addiu $v0, $zero, 0xD at ov_SC07_006:0x8013812C or addiu $v0, $zero, 0xA at ov_SC07_006:0x80138750; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x6B0, ov_SC07_006 objdump */
#include "../shared/ov/func_801380E0.h"


/* de-macroized: per-overlay-local decl for func_80138DE0 (byte-true sig); do NOT re-macroize */
#include "../shared/ov/func_801387B8.h"

#include "../shared/ov/func_80138948.h"


#include "../shared/ov/func_8013895C.h"


/* de-macroized: per-overlay-local decl for func_80138DE0 (byte-true sig); do NOT re-macroize */
#include "../shared/ov/func_80138AB4.h"


#include "../shared/ov/func_80138B88.h"



// @class: struct
// @unstuck(P36): none — MATCH (match_one: MATCH 20 ins)


#include "../shared/ov/func_80138BE0.h"


#include "../shared/ov/func_80138C30.h"

#include "../shared/ov/func_80138C60.h"


#include "../shared/ov/func_80138D58.h"


#include "../shared/ov/func_80138DB8.h"


// @class: struct
// @unstuck(P36): none — MATCH
/* func_80138DE0 — advance the text cursor by 1 or 2 after emitting a glyph.
 *
 * Key levers (both required; the body itself is a plain if/else-if):
 *  - guess_g_GlyphUploadsLeft MUST be declared as an ARRAY (`extern s32 guess_g_GlyphUploadsLeft[];`) and accessed as
 *    guess_g_GlyphUploadsLeft[0].  As a scalar, gcc emits the assembler-macro form twice in the tail
 *    (lui+lw %lo / lui+sw %lo via $at, 8 insns); as an array the address is materialised once
 *    (la $v1 = lui+addiu) and the lw/sw use 0($v1), which is what the target does and is one
 *    instruction shorter.  This is the §40b indexed-global idiom, and it is also the form the
 *    shared engine-core macro DEFINE_func_80138ED0() already uses for this same symbol.
 *  - arg1 is a byte param (u8): each use re-emits `andi ...,0xFF` (§I2), which is why the
 *    0x20-subtraction path recomputes the mask instead of reusing $v1.
 *  - The 2nd argument of func_80138ED0 is u32, so the (u16) cast supplies the `andi 0xFFFF`.
 *  - The `if (arg2 != 0) return 0;` tail check is redundant on the two call paths; gcc's
 *    thread_jumps folds them straight to the return-0 tails (.L80138EB8 / .L80138EBC), and the
 *    `*p = ...` store is cross-jumped between the +2 and +1 arms.
 */
#include "common.h"

#include "../shared/ov/func_80138DE0.h"


#include "../shared/ov/func_80138ED0.h"


#include "../shared/ov/func_8013914C.h"


#include "../shared/ov/func_801391F0.h"


#include "../shared/ov/func_80139220.h"


#include "../shared/ov/func_801392C8.h"


#include "../shared/ov/func_801392FC.h"


#include "../shared/ov/func_801395D4.h"

#include "../shared/ov/func_80139634.h"


#include "../shared/ov/func_80139680.h"


#include "../shared/ov/func_80139788.h"

#include "../shared/ov/func_801397B0.h"


#include "../shared/ov/func_80139914.h"


#include "../shared/ov/func_80139954.h"


#include "../shared/ov/func_801399A8.h"


#include "../shared/ov/func_801399F0.h"


#include "../shared/ov/func_80139A34.h"


#include "../shared/ov/func_80139A44.h"


#include "../shared/ov/func_80139A68.h"


#include "../shared/ov/func_80139A8C.h"


#include "../shared/ov/func_80139B18.h"



#include "../shared/ov/func_80139BE0.h"


#include "../shared/ov/func_80139C7C.h"


#include "../shared/ov/func_80139D04.h"


#include "../shared/ov/func_80139DC8.h"


#define SHARED_FN func_80139DEC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80139DF4.h"


#include "../shared/ov/func_80139E84.h"


#include "../shared/ov/func_80139F0C.h"


#include "../shared/ov/func_80139FBC.h"


#include "../shared/ov/func_80139FE8.h"


#include "../shared/ov/func_8013A0A4.h"


#include "../shared/ov/func_8013A164.h"


#include "../shared/ov/func_8013A1E8.h"


#include "../shared/ov/func_8013A250.h"


#include "../shared/ov/func_8013A2BC.h"


#define SHARED_FN func_8013A378
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_8013A380.h"


#include "../shared/ov/func_8013A448.h"


#include "../shared/ov/func_8013A4C4.h"


#include "../shared/ov/func_8013A530.h"


#include "../shared/ov/func_8013A860.h"


#include "../shared/ov/func_8013A8B0.h"


#include "../shared/ov/func_8013A8BC.h"


#include "../shared/ov/func_8013A8FC.h"


#include "../shared/ov/func_8013A9B4.h"


#include "../shared/ov/func_8013A9F8.h"


#include "../shared/ov/func_8013AA24.h"

#include "../shared/ov/func_8013AB54.h"


/* GTE VARIANT `gte_rtv0tr_m`: memory beyond Sony's `gte_rtv0tr` — a scheduling steer, its uses are marked (P36 T5) */

#include "../shared/ov/func_8013AD38.h"


#include "../shared/ov/func_8013AF20.h"


#include "../shared/ov/func_8013B204.h"

#include "../shared/ov/func_8013B274.h"

