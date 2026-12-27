#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_037.h"

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
s32 func_801439C0(Unkstruct_801202A0 *a0);
void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void guess_FreeActor(Unkstruct_801202A0 *a0);
s32 func_8012C098(Unkstruct_801202A0 *param_1);
void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);

// @class: other
// @unstuck(P36): none — MATCH
/* (draft's standalone scalar typedefs stripped — the TU's common.h set is in scope; §8e splice) */

/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */
/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */

/* canonical sigs (engine_core.h); arity-mismatched call sites use a fn-ptr cast (§17a-1) */
/* draft decl dropped — carried TU decl in scope (§8e splice reconcile) */
extern int guess_TryStartCircleAction(void *);

#include "../shared/ov/func_80159C84.h"

#include "../shared/ov/func_8015A1C8.h"


#include "../shared/ov/func_8015A1FC.h"

#include "../shared/ov/func_8015A230.h"




#define SHARED_FN func_8015A264
#define SHARED_SLOT D_801863F8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8015A2A0.h"



// @class: other
// @unstuck(P36): none — MATCH (60 ins). switch() gives signed slti pivot; per-case duplicated call gives per-case a0 setup + nop jal delay

#include "../shared/ov/func_8015A2D8.h"

