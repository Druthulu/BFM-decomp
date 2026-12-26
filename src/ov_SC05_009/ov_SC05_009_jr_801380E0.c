#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_009.h"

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

/* func_801380E0 (ov_SC01_077_a, 438 ins, jtbl_801D81F0) — Phase 26 crack
 * Script-command interpreter: for(;;) fetch cmd byte, dispatch (>=0x20 -> extern
 * handler; ==0 -> END; else 25-case jump table), loop while `cont`.
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 *
 * match_one: MATCH (438 ins). jtbl VERIFIED: 25 entries, byte-identical offsets
 * (0x17C 0x184 0x220 0x218 0x20C 0x254 0x13C 0x168 0x404 0x118 0x268 0x3C0 0x3D0
 *  0x424 0x444 0x454 0x47C 0x494 0x4EC 0x544 0x58C 0x1F8 0x5B4 0x5C0 0x5E4);
 * bound `sltiu 0x19`; default -> +0x624; case 0 peel `beqz` -> +0x634; .text 0x6D8.
 *
 * FOUR levers made this land (all in the cookbook's §46/§47 family):
 *  L-A  s32 (NOT pointer) address arithmetic. `pc + base` vs `base + pc` is a real
 *       byte difference (`addu $v0,$v0,$s3` vs `addu $v0,$s3,$v0`): C's
 *       pointer_int_sum() canonicalises ptr-first and DESTROYS source operand order,
 *       so a `u8 *base` can never emit the idx-first form. Plain int + a cast at the
 *       deref keeps gcc's PLUS operand order == source order.
 *  L-B  `u32 cmd` — the `cmd >= 0x20` guard must be UNSIGNED (`sltiu`, not `slti`).
 *  L-C  THE $s5 HOIST (this is the crack). The target holds &D_8012752E in a
 *       callee-saved reg across the whole loop and reaches D_8012752C at -2($s5).
 *       gcc will NOT do this for a plain global (a symbolic address is a legitimate
 *       MIPS address — GO_IF_LEGITIMATE_ADDRESS/CONSTANT_ADDRESS_P), and a local
 *       `s16 *snd = &D_8012752E;` written INSIDE case 11 gets constant-folded straight
 *       back into `sh $x, %lo(D_8012752E)-2($at)` by cse's find_best_addr.
 *       §46-L2 is the fix: set the pointer at the LOOP TOP, so its def and its uses
 *       live in DIFFERENT extended basic blocks (the case-11 body is only reachable
 *       through the `jr` table, so cse starts a fresh hash table there and cannot
 *       fold). The `la` then survives cse, loop.c's move_movables hoists it into the
 *       PREHEADER (exactly .L80138138), and global-alloc gives it $s5.
 *       Case 25 deliberately keeps the PLAIN global (lui/lh) — matching the target.
 *  L-D  PER-CASE temps. Sharing one `q` across cases 18/19/20 makes the pseudo
 *       multi-block => it leaves local-alloc for global-alloc and both branches of
 *       case 18/19 land their result in $v0 — which lets the post-reload cross_jump
 *       tail-merge the `sh $v0,0($s0)` with the default block's store (2 ins short).
 *       Separate q18/q19/q20 keeps each block-local; the true-branch gets $v1, the
 *       false-branch $v0, and the tails stay APART (the §46-L5 register-divergence
 *       rule, here obtained for free by scoping rather than by pinning).
 *
 * Bonus (no lever needed, just don't fight it): the two out-of-line blocks at the top
 * of the function (guess_CloseTextWindow+return, and state=0xD+return) are loop.c
 * find_and_verify_loops (loop.c:2382) MOVING a loop-exiting block to the barrier
 * before the loop and inverting the branch around it. Writing the natural
 * `if (...) { call(); return; }` inside a real `for(;;)` reproduces it exactly.

 */


#include "../shared/ov/func_801380E0__td1af14d4.h"


#include "../shared/ov/func_801387B8.h"

#include "../shared/ov/func_80138948.h"

#include "../shared/ov/func_8013895C.h"

#include "../shared/ov/func_80138AB4.h"

#include "../shared/ov/func_80138B88.h"


// @class: struct
// @stuck: none — MATCH (match_one: MATCH 20 ins)

#include "../shared/ov/func_80138BE0__28d6b333.h"


#include "../shared/ov/func_80138C30.h"

#include "../shared/ov/func_80138C60__2c7bdced.h"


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

#include "../shared/ov/func_801397B0__ff08ee75.h"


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

#include "../shared/ov/func_80139BE0__429047be.h"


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

#include "../shared/ov/func_8013AD38__06daa24e.h"



#include "../shared/ov/func_8013AF20.h"

#include "../shared/ov/func_8013B204.h"

#include "../shared/ov/func_8013B274__9e44db0b.h"
