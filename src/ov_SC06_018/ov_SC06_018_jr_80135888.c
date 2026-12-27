#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_018.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

// @class: regalloc-order
// @unstuck(P36): none -- MATCH (113 ins, relocation-masked)
//
// Levers used (all byte-gated by match_one):
//  * frame 0x50: an unused BLKmode local (s32 pad_[8]) reserves the 32 bytes of
//    locals the original frame carries (cookbook "reserved local sets the frame size",
//    here confirmed at -O2 as well as -O0).
//  * register pins $17/$18/$19/$20/$21 fix the callee-saved allocation order
//    (arg0->$s3, arg1->$s1, mode->$s2, base->$s4, arg3->$s5).
//  * register s32 m __asm__("$2") keeps the AND result alive in $v0 across the
//    lui of 0x80000000, which forces that constant into $v1 (local-alloc otherwise
//    allocates the shorter-lived constant first and takes $v0).
//  * the success tail (func_80136A94 + return 1) is written out at BOTH the peeled
//    call site and inside the loop; gcc cross-jumps them into the single tail with
//    the two entry points .L80135984 / .L80135988 the target has, and keeps the
//    loop copy (so the loop test is beqz-fallthrough, not bnez).
//  * __asm__ __volatile__("") between the peeled "sp = *sp" and the while-guard is a
//    CROSS-JUMP barrier (jump.c find_cross_jump compares insn streams backwards):
//    without it gcc merges the peeled advance+guard block into the loop's advance
//    block and the peel disappears (113 -> 110 ins).
#include "common.h"


#include "../shared/ov/func_80135888.h"


