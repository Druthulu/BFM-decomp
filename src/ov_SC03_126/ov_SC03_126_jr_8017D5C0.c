#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_126.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017D5C0 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017D5C0__e98d5a37.h"

#define SHARED_FN func_8017E4A0
#define SHARED_SLOT func_8017ED68
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E4E4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017E508
#define SHARED_SLOT func_8017ED90
#include "../shared/ov/func_8012A110_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E550
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E5CC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#include "../shared/ov/func_8017E5EC.h"

#define SHARED_FN func_8017E62C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E6A8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E6C8
#define SHARED_SLOT D_80182C78
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E704
#define SHARED_SLOT D_80182C80
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E740
#define SHARED_SLOT D_80182C8C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E77C
#define SHARED_SLOT D_80182F38
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8017E7B8__a697eca0.h"

#include "../shared/ov/func_8017E808__7af1f6e0.h"


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8017E844__b9fed6ce.h"

#include "../shared/ov/func_8017E8E8__efd7c3b2.h"

#define SHARED_FN func_8017E91C
#include "../shared/ov/cls_b883cd28fb66.h"
#undef SHARED_FN

#define SHARED_FN func_8017E950
#define SHARED_SLOT D_80182F4C
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E98C
#define SHARED_SLOT func_8017EE68
#include "../shared/ov/call_then_set_unk200_8.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#define SHARED_FN func_8017E9CC
#define SHARED_SLOT func_8017EC2C
#include "../shared/ov/call_then_countdown_unk200.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_8017EA10__a44969fc.h"

#include "../shared/ov/func_8017EA78__afb31368.h"


#include "common.h"

#include "../shared/ov/func_8017EACC__9814f7d7.h"


#include "common.h"

#include "../shared/ov/func_8017EB4C__47aa02d8.h"


#include "common.h"

#include "../shared/ov/func_8017EBC8__d0406d9f.h"

#define SHARED_FN func_8017EC2C
#include "../shared/ov/cls_4abe986e2082.h"
#undef SHARED_FN

#define SHARED_FN func_8017EC84
#define SHARED_SLOT D_80182F68
#include "../shared/ov/dispatch_unk216.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017ECC0
#include "../shared/ov/cls_958828822ba3.h"
#undef SHARED_FN

#include "../shared/ov/func_8017ED0C__1c4ee29d.h"

#define SHARED_FN func_8017ED68
#define SHARED_SLOT D_80182F04
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017ED90
#define SHARED_SLOT D_80182F70
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN




#include "../shared/ov/func_8017EDB8__3df94c9c.h"


#include "common.h"

extern s32 func_8012A048(Unkstruct_80126948 *a0, s32 a1, s32 a2);
extern void func_8012A100(s32 a0);

extern s32 D_80126E60;

#include "../shared/ov/func_8017EE68__34856783.h"

#define SHARED_FN func_8017EF10
#define SHARED_SLOT D_80182F74
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_8017EF4C__34215dc7.h"

#include "../shared/ov/func_8017EF6C__60be554c.h"

#define SHARED_FN func_8017EFA0
#include "../shared/ov/cls_23e079374d27.h"
#undef SHARED_FN



#define SHARED_FN func_8017F14C
#include "../shared/ov/cls_5a0ca0f2a2d7.h"
#undef SHARED_FN



#define SHARED_FN func_8017F154
#define SHARED_SLOT D_80183110
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8017F190__efda0d44.h"

#include "../shared/ov/func_8017F1B8__3f7d4016.h"


#define SHARED_FN func_8017F224
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN




