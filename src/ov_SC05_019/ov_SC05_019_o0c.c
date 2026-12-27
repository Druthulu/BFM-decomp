#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_019.h"

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "../shared/ov/func_8013B568__9987a062.h"



/* func_8013B598 (ov_SC01_077_o0, -O0): fills entry a0 of the 0x1C-stride table at
 * D_8018FA00 from a 3-halfword source record.
 *
 * -O0 CONSTANT-OFFSET FOLD (the quirk that stalled this -O0 cluster in Phase 19):
 * at -O0 gcc-2.7.2 folds a constant offset into the memory operand ONLY through a
 * COMPONENT_REF / a real ARRAY_REF on an array-typed DECL:
 *     D_8018FA00[a0].f4 = ...   ->  lui $at,%hi(sym); addu $at,$at,idx; sh %lo(sym+4)($at)
 * A CAST base defeats it (NOP_EXPR over the ADDR_EXPR), and so does pointer indexing:
 *     ((S *)D_8018FA00)[a0].f4  ->  lui;addiu;addu;sh 4(reg)      (+2 ins per store)
 *     a1[1]                     ->  addiu $v1,$a0,2; lhu 0($v1)   (+1 ins per load)
 * So the table extern must carry the FULL struct type (not the pad-only canonical
 * E_3B7AC), and the source record must be read as ->field, not as a[i]. Casting the
 * incoming POINTER is harmless (a NOP on a register), only the base decl's type matters.
 *
 * Both types are body-scoped (cookbook §100) and the extern is declared inside the body,
 * matching the established -O0 sibling pattern in src/ov_SC07_010/ov_SC07_010_o0.c
 * (func_8013B7AC: `extern E_3B7AC D_801A9420[];` in-body). NOTE FOR BANKING: the canonical
 * sig-layer decl `extern E_3B7AC D_8018FA00[];` (f0 + pad only) CANNOT be used here — it has
 * no f4/f6/f8/fC members. The in-body decl below must be the one that survives; do not also
 * emit a file-scope E_3B7AC decl for D_8018FA00 (conflicting types).
 *
 * 66/66 instructions byte-identical (match_one --o0).
 */
#include "../shared/ov/func_8013B598__9bdc6ef2.h"




#include "../shared/ov/func_8013B6A0__c008cc34.h"


   /* sizeof 0x1C stride */
#include "../shared/ov/func_8013B7AC__24e7c5e2.h"




#include "../shared/ov/func_8013B7F4__ffdb030b.h"

#include "../shared/ov/func_8013B83C__f872e580.h"




#include "../shared/ov/func_8013BC7C.h"



/* func_8013BCDC (ov_SC01_077_o0, -O0): guarded indirect call through engData_8017F35C.
 * engData_8017F35C is declared `extern s32` in the TU (canonical-sig layer) and holds a
 * function pointer; read it as an s32, test non-null, cast to fn-ptr and call.
 * Frame residual: target frame is 0x30 (saves $ra/$fp/$s0 at 0x28/0x24/0x20) — 16
 * bytes of var_size above the minimal 0x20. At -O0 (no DCE) an unused 16-byte local
 * reserves exactly that var region (cookbook §42 lever 3, frame-pad induction) with
 * zero body instructions. 22/22 byte-identical via rtu_match. */
#include "../shared/ov/func_8013BCDC__fe41fd22.h"



#include "../shared/ov/func_8013BD34__84edcb75.h"



extern s16 D_8018F9C0;

#include "../shared/ov/func_8013BD74__85c0b52f.h"

#include "../shared/ov/func_8013C08C.h"



#include "../shared/ov/func_8013C0F8__6e43c7c8.h"

#include "../shared/ov/func_8013C360.h"


#include "../shared/ov/func_8013C414__6f066d2f.h"



#include "../shared/ov/func_8013C938__7498447e.h"



#include "../shared/ov/func_8013C964__bf582af5.h"

