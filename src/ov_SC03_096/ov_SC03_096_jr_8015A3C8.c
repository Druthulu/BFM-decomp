#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_096.h"

extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern s32 guess_TestGameFlag(s32);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);

/* func_8015A3C8 (ov_SC01_077_after, 493 ins, jtbl_801D8B34) — Phase 26 crack
 * Entity air/fall update: 7-case switch (0/1/2/6 shared, 3/4/5 own, no default block),
 * then a big velocity-clamp tail with a nested char switch (0x41 / 0x53+0x73).
 * PIN-FREE. Offset-pure (s32 arg0 + raw offsets) — x134 template-safe.
 */


#include "../shared/ov/func_8015A3C8.h"


#include "../shared/ov/func_8015AB7C.h"

#include "../shared/ov/func_8015ABD4.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (param held in $s0 across 3 calls; lhu 0x16E; &engData_80181238 arg)

#include "../shared/ov/func_8015AC48.h"


#include "../shared/ov/func_8015AC90.h"

#include "../shared/ov/func_8015ACC4.h"

#include "../shared/ov/func_8015AD08.h"

#define SHARED_FN func_8015AD3C
#define SHARED_SLOT D_801832A8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8015AD78.h"

#include "../shared/ov/func_8015ADB0.h"

