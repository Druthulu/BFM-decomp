#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_126.h"

#include "../shared/ov/func_80128158.h"

#include "../shared/ov/func_80128178.h"

#include "../shared/ov/func_80128198.h"

#include "../shared/ov/func_801281B8.h"

#include "../shared/ov/func_801281D8.h"

#include "../shared/ov/func_801281F8.h"

#include "../shared/ov/func_80128218__a108f259.h"


#include "../shared/ov/func_80128228.h"

#include "../shared/ov/func_80128248.h"

#include "../shared/ov/func_80128268.h"

#include "../shared/ov/func_80128288__804a056f.h"


#include "../shared/ov/func_801282CC.h"

#include "../shared/ov/func_801282EC.h"

#include "../shared/ov/func_8012832C.h"

#include "../shared/ov/func_80128420.h"

#include "../shared/ov/func_801284B8.h"

#include "../shared/ov/func_801284F0.h"

#include "../shared/ov/func_8012853C.h"

#include "../shared/ov/func_80128564.h"

#include "../shared/ov/func_801285D4.h"

#define SHARED_FN func_801285E4
#define SHARED_SLOT D_8018E67C
#include "../shared/ov/func_801285E4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80128678.h"


// @class: other
// @stuck: none — MATCH (handwritten full inline-asm scratchpad-stack-switch wrapper w/ branch)
/*
 * HANDWRITTEN scratchpad-stack-switch dispatcher (same idiom as func_80128564 /
 * the func_8014ED28 family): repoints $sp into the D-cache scratchpad stack held
 * at *(0x1F8003FC), calls func_800D19F0, stashes its $v0 result through D_8018E67C,
 * restores $sp, then dispatches on the stored value:
 *   if (D_8018E67C != 0)  { func_8001903C(); func_80018FC8(); }
 *   else                  { func_8014607C(); <scratchpad-switch> func_801287B8(); }
 * Manipulating $sp is not expressible in C; full inline asm (manages its own frame).
 *
 * NOTE (maspsx --aspsx-version=2.56): the inline ".set noreorder" is written with a
 * SPACE, so maspsx's own is_reorder tracker stays True and it auto-fills EVERY
 * jal/j/branch delay slot with a nop (GNU as honors noreorder and adds none). So do
 * NOT write explicit delay-slot nops after jal/j/bne — that yields a double nop.
 * bnez is written as `bne $v0,$zero` so maspsx recognizes it (bnez isn't in its
 * branch set). The load-delay nop after `lw $v0,%lo(...)($v0)` is auto-inserted too.
 * %hi/%lo escaped as %%hi/%%lo (bare % is an operand placeholder).
 */
#define SHARED_FN func_80128714
#define SHARED_SLOT D_8018E67C
#include "../shared/ov/func_80128714.h"
#undef SHARED_SLOT
#undef SHARED_FN




// @class: remat
// @stuck: none — MATCH (62 ins). D_8018FAB8 read needed the address REMATERIALIZED
//   (lui;addiu;lw 0(reg), not the folded lui;lw %lo) AND pinned to $a0. volatile forces the
//   remat; register __asm__("$4") forces the a0 allocation (gcc otherwise picks v0). Both levers
//   required — pin-alone folds, volatile-alone lands in v0.

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

#include "../shared/ov/func_801287B8__96084aee.h"

#include "../shared/ov/func_801288B0__8fa1b946.h"



// @class: remat
// @stuck: none — MATCH. &guess_g_CdReadList CSE'd once via pointer local `p` so the same reg feeds the *p=0x60 store AND arg5; writing guess_g_CdReadList=0x60 directly would emit a 2nd address materialization (+1 ins). Mirrors matched sibling func_80128998.

#include "../shared/ov/func_801288E8__d532bf22.h"




// @class: remat
// @stuck: none — MATCH (pointer-var forces single materialization of &guess_g_CdReadList, reused as store base + arg5)

#include "../shared/ov/func_80128940__6a0ce359.h"




// @class: remat
// @stuck: none — MATCH. &guess_g_CdReadList must be CSE'd once (pointer local `p`) so the same reg feeds the *p=13 store AND arg5; writing guess_g_CdReadList=13 directly emits a 2nd address materialization (+1 ins).

#include "../shared/ov/func_80128998__cd2af414.h"

#include "../shared/ov/func_801289F0__c6f52b06.h"

#include "../shared/ov/func_80128A28__badd0159.h"

#include "../shared/ov/func_80128AF4__79334e07.h"


#include "../shared/ov/func_80128C14.h"

#include "../shared/ov/func_80128C98__363b5a0e.h"

#include "../shared/ov/func_80128CFC__120c5b53.h"


#include "../shared/ov/func_80128D60.h"

#include "../shared/ov/func_80128DB4.h"

#include "../shared/ov/func_80128EA8.h"

#include "../shared/ov/func_80128ED8.h"

#include "../shared/ov/func_80128FAC__205d953e.h"


#include "../shared/ov/func_80129010.h"

#include "../shared/ov/func_801290DC.h"

#include "../shared/ov/func_8012913C.h"

#include "../shared/ov/func_801291C0.h"

#include "../shared/ov/func_80129220.h"

#include "../shared/ov/func_80129248.h"

#include "../shared/ov/func_80129258.h"

#include "../shared/ov/func_8012927C.h"

#include "../shared/ov/func_801292C8.h"

#define SHARED_FN guess_AddVelocityToPos
#include "../shared/multi/cls_194bedddb279.h"
#undef SHARED_FN

#include "../shared/ov/func_80129350.h"

#include "../shared/ov/func_80129374.h"

#include "../shared/ov/func_80129398.h"

#include "../shared/ov/func_80129428.h"

#include "../shared/ov/func_8012943C.h"

#include "../shared/ov/func_8012944C.h"

#include "../shared/ov/func_8012956C__3fa9093d.h"


#include "../shared/ov/func_801298F4.h"


// @class: schedule
// @stuck: none — MATCH (158 ins, match_one relocation-masked)
//
// Levers that landed it (2 iterations, 56 mismatched -> MATCH):
//  1. §43 K&R s16-param definition: `void f(a0,a1,a2) s16 a0; s16 a1; u8 *a2;` reproduces the
//     in-place `sll $a0,$a0,16` zero-test on the arg reg + the raw-$a1 copy (`addu $a3,$a1,$zero`)
//     stashed in the jtbl branch delay slot and RE-extended per use in the case body.
//  2. §18 array-of-struct %lo-fold: three sibling extern arrays D_8018E680/1/2[] (a 4-row x 3-comp
//     RGB gradient table, stride 4) give `lui $at,%hi(sym); addu $at,$at,idx4; sb $v0,%lo(sym)($at)`
//     for the indexed case and plain `lui/sb %lo(sym+k)` for the constant-index case.
//  3. Switch CASE-ORDER = source order: the jump table dispatches case 1 to the FIRST emitted block,
//     so `case 1:` must be written before `case 0/2:` and `case 3/4:`.
//  4. THE residual (56 -> 0): the case-1 body must be written ROW-MAJOR (BE0[0],BE1[0],BE2[0],
//     BE0[4],BE1[4],BE2[4],...), i.e. the natural table fill. gcc-2.7.2's sched pass then REORDERS
//     the stores itself (BE0,BE1,BE5,BE8,BE4,BEC,BE9,BED,BE2,BE6,BEA,BEE) because the three arrays
//     are distinct declarations => provably non-aliasing. Writing the source in the target's STORE
//     order is the trap: it pins the b*255 / r*143 CSEs at their late store sites instead of letting
//     them hoist into $a0/$v1 at rows 0/1, and mis-schedules the D_8018F9B8 load.
//  5. Shift signedness: `u32` component locals give `srl` for r*5>>3 and g*25>>1; an explicit
//     `(s32)(x * 255) >> 4` gives `sra` for the *255 / *143 / *45 terms (mixed within one block).

#include "../shared/ov/func_801299C8__f9a41b0d.h"

#include "../shared/ov/func_80129C40.h"

#include "../shared/ov/func_80129CF8.h"

#include "../shared/ov/func_80129FF4.h"

#include "../shared/ov/func_8012A018.h"


#include "../shared/ov/func_8012A048.h"

#include "../shared/ov/func_8012A094.h"

#define SHARED_FN func_8012A0E0
#include "../shared/ov/cls_9f500f2060d7.h"
#undef SHARED_FN

#include "../shared/ov/func_8012A100.h"

#include "../shared/ov/func_8012A110.h"



// @class: regalloc-order
// @stuck: none — MATCH (78 ins, relocation-masked). Register pins ($2-$5 reused for
//   the D_x200-x20C words then the D_x220-x226 halfwords; $6-$10 held across for the
//   D_x228/x22A/x294/x298/x29A tail) force the frameless 9-deep allocation the default
//   -O2 pre-reload scheduler otherwise blows to a 3-reg spill (all 720 stmt orders spill
//   without the pins). A single zero-byte scheduling/memory barrier after the 4 word
//   stores stops gcc hoisting the first 8-byte block copy above them.




#include "../shared/ov/func_8012A1BC.h"


#include "../shared/ov/func_8012A2F4.h"

#include "../shared/ov/func_8012A304.h"









#include "../shared/ov/func_8012A328.h"


#include "../shared/ov/func_8012A418.h"





#include "../shared/ov/func_8012A464.h"


#include "../shared/ov/func_8012A4BC.h"

#include "../shared/ov/func_8012A568.h"


#include "../shared/ov/func_8012A598.h"

#include "../shared/ov/func_8012A5F8.h"

#include "../shared/ov/func_8012A62C.h"

#include "../shared/ov/func_8012A68C.h"

#include "../shared/ov/func_8012A6D0.h"

#include "../shared/ov/func_8012A758.h"

#include "../shared/ov/func_8012A79C.h"

#include "../shared/ov/func_8012A7D4.h"

#include "../shared/ov/func_8012A828.h"

#include "../shared/ov/func_8012A860.h"

#include "../shared/ov/func_8012A8B0.h"

#include "../shared/ov/func_8012A8E8.h"

#include "../shared/ov/func_8012A908.h"

#include "../shared/ov/func_8012A988.h"

#include "../shared/ov/func_8012AAAC__8ccde920.h"

#include "../shared/ov/func_8012ACA0__1d7a3eb2.h"
