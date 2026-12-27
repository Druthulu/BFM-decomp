#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_019.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
extern s32 guess_TestGameFlag(s32);
extern void *memcpy(void *, const void *, unsigned int);
extern s32 D_800A651C;
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void *memcpy(void *, const void *, u32);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
extern int D_800A5E60;


#include "../shared/ov/func_801380E0.h"


#include "../shared/ov/func_801387B8.h"

#include "../shared/ov/func_80138948.h"

#include "../shared/ov/func_8013895C.h"

#include "../shared/ov/func_80138AB4.h"

#include "../shared/ov/func_80138B88.h"


// @class: struct
// @stuck: none — MATCH (match_one: MATCH 20 ins)

#include "../shared/ov/func_80138BE0.h"


#include "../shared/ov/func_80138C30.h"

#include "../shared/ov/func_80138C60__03a681ed.h"


#include "../shared/ov/func_80138D58.h"

#include "../shared/ov/func_80138DB8.h"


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


extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables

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


/* func_80139BE0 — ov_SC01_077 / ov_SC01_077_jr_801380E0, 39 ins, MATCH.
 *
 * REDRAFT of the decayed backlog draft: the stored draft was -1 instruction
 * (LENGTH-DRIFT) because the target keeps a QI->SI zero-extend of the masked
 * byte (`andi $a1,$v0,0xFF` after `andi $v0,$v0,0x60`) that gcc-2.7.2 folds
 * away: combine proves nonzero_bits(x & 0x60) <= 0xff and simplifies the
 * extend to nothing.  No pure-C spelling survives that fold when the def and
 * the extend sit in the SAME basic block (verified: u8 local, (u8) cast at
 * the use, `& 0xff` at the use, u8-via-int, u16 hold, hard-register pins) —
 * a cross-BB def keeps it but lands the andi in the wrong block.
 * The opacity idiom (already used in src/ov_SC03_099) makes the value's range
 * unprovable in place, so the extend survives at its original position.
 * cookbook §1/I2 ("masked andi survives only if the value's range is
 * unprovable"), §17 (pins/barriers).
 */

#include "../shared/ov/func_80139BE0__561c5286.h"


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

// @class: schedule
// @stuck: none — MATCH (122 ins). GTE lerp+mvmva loop. Two levers: (1) flat `extern s16`
//   source arrays indexed [2*i]/[2*i+1] force 4 separate walking IVs (t2/t3/t4/t5) instead of
//   one shared offset-IV + symbol(reg) addressing; (2) INVERTED-arm if/else
//   `if (flag<0) out3=-tbl; else out3=tbl;` gives the target's bgez polarity + reload-per-arm
//   sign-flip block (a plain ?: hoists the common lbu; the inverted if/else does not, and gcc
//   still merges the sb). out2[i]=out2[0] tail-copy of the align-2 Pair_8013AD38 emits lwl/lwr/swl/swr.
#include "common.h"

#include "../shared/ov/func_8013AD38.h"



#include "../shared/ov/func_8013AF20.h"

#include "../shared/ov/func_8013B204.h"

#include "../shared/ov/func_8013B274.h"
