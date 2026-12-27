#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC06_018.h"

      /* 8-byte element, cmd @ +4 */
    /* list ptr @ +0x90 */
   /* size 8, alignment 1 -> unaligned copy */
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

// @class: schedule
// @unstuck(P36): none — MATCH (181 ins, relocation-masked; also rtu_match MATCH in ov_SC06_018_jr_8012ACE0)
//
// Load-bearing idioms (do NOT "clean up"):
//  * frame_pad[8]  -> the target frame is 0x58 with only s0-s7+ra saved; 32 B of dead
//    locals must be reserved (the TU's own `s32 frame_pad[2]; (void)&frame_pad;` idiom).
//  * `((s32(*)(void))func_80135480)()` -> the call passes NO args (the incoming $a0-$a3 are
//    still live at the jal); the TU's real 4-arg prototype would emit 4 arg moves.
//  * the goto/loop shape + `__asm__ __volatile__("")` between `p = *p` and its test ->
//    cross-jump barrier (§5a). gcc merges the two `lw p; test` blocks otherwise (-7 ins).
//    The barrier MUST sit immediately before the block's branch (a barrier at the TOP of the
//    block only truncates the backward walk in find_cross_jump and still merges).
//  * `*(s16 *)((*(u8 **)&engData_8017F198) + 6)` for the f6 stores (NOT `->f6`) -> the cast makes
//    the MEM non-MEM_IN_STRUCT_P, so sched.c's output_dependence() ties the two D_801D3C5x
//    scalar stores AFTER them; `->f6` (in-struct + varying addr) lets them float up and the
//    engData_801A4458/54 pair steals the engData_8017F198 load-delay slot (wrong schedule).
//  * `((V3 *)a2)->x` (COMPONENT_REF, in-struct) for the compare loads, NOT `((s16*)a2)[0]`
//    (`p[0]` folds to a plain `*p` -> not in-struct -> the load cannot hoist over the
//    D_801D3C5x stores).
//  * the `addu %0,%1,$zero` asm move -> gcc writes the store-flag straight into `t`; the
//    original keeps the uncoalesced `sltiu $v0` + `move $a0,$v0` (same idiom as the matched
//    sibling func_80133784 in this TU).
#include "common.h"

#include "../shared/ov/func_80135A4C.h"
