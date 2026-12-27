#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_008.h"

extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern s32 guess_TestGameFlag(s32);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);

// @class: other
// @unstuck(P36): none — MATCH

/* scalar typedefs stripped for in-TU splice (§8e) */

/* canonical sigs (engine_core.h); arity-mismatched call sites use a fn-ptr cast (§17a-1) */

#include "../shared/ov/func_80159C84__t35d631a2.h"


#include "../shared/ov/func_8015A1C8.h"

#include "../shared/ov/func_8015A1FC.h"

#include "../shared/ov/func_8015A230.h"

#define SHARED_FN func_8015A264
#define SHARED_SLOT D_801812B0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8015A2A0.h"


// @class: other
// @stuck: none — MATCH (60 ins). switch() gives signed slti pivot; per-case duplicated call gives per-case a0 setup + nop jal delay

#include "../shared/ov/func_8015A2D8.h"



/* func_8015A3C8 (ov_SC01_077_after, 493 ins, jtbl_801D8B34) — Phase 26 crack
 * Entity air/fall update: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default block),
 * then a big velocity-clamp tail with a nested char switch (0x41 / 0x53+0x73).
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 */

extern void guess_EnterState9(s32 *a0);

#include "../shared/ov/func_8015A3C8__t79794336.h"

#include "../shared/ov/func_8015AB7C.h"

#include "../shared/ov/func_8015ABD4.h"


// @class: plumbing
// @stuck: none — MATCH (param held in $s0 across 3 calls; lhu 0x16E; &engData_80181238 arg)

#include "../shared/ov/func_8015AC48__dbe79dca.h"


#include "../shared/ov/func_8015AC90.h"

#include "../shared/ov/func_8015ACC4.h"

#include "../shared/ov/func_8015AD08.h"

#define SHARED_FN func_8015AD3C
#define SHARED_SLOT D_801812B8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015AD78.h"

#include "../shared/ov/func_8015ADB0.h"

