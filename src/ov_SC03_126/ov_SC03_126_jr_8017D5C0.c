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
extern void func_800D0C48(s32 a0);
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

#include "../shared/ov/func_8017E4A0__ac5217e1.h"

#define SHARED_FN func_8017E4E4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#include "../shared/ov/func_8017E508__faba0e02.h"

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017E550
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E5CC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#include "../shared/ov/func_8017E5EC.h"

extern void func_800D0C48(s32 a0);

#define SHARED_FN func_8017E62C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E6A8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#include "../shared/ov/func_8017E6C8__3f9dbf7d.h"

#include "../shared/ov/func_8017E704__d5f1982c.h"

#include "../shared/ov/func_8017E740__220a275f.h"

#include "../shared/ov/func_8017E77C__3d6588df.h"

#include "../shared/ov/func_8017E7B8__a697eca0.h"

#include "../shared/ov/func_8017E808__7af1f6e0.h"


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8017E844__b9fed6ce.h"

#include "../shared/ov/func_8017E8E8__efd7c3b2.h"

#define SHARED_FN func_8017E91C
#include "../shared/ov/cls_b883cd28fb66.h"
#undef SHARED_FN

#include "../shared/ov/func_8017E950__396515d9.h"

#include "../shared/ov/func_8017E98C__94ae7b9b.h"


#include "common.h"

#include "../shared/ov/func_8017E9CC__40fe1227.h"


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
#include "../shared/ov/cls_63264aac82c8.h"
#undef SHARED_FN

#define SHARED_FN func_8017ECC0
#include "../shared/ov/cls_958828822ba3.h"
#undef SHARED_FN

#include "../shared/ov/func_8017ED0C__1c4ee29d.h"

#include "../shared/ov/func_8017ED68__9563a567.h"

#include "../shared/ov/func_8017ED90__ba85b8aa.h"




#include "../shared/ov/func_8017EDB8__3df94c9c.h"


#include "common.h"

extern s32 func_8012A048(Unkstruct_80126948 *a0, s32 a1, s32 a2);
extern void func_8012A100(s32 a0);

extern s32 D_80126E60;

#include "../shared/ov/func_8017EE68__34856783.h"

#include "../shared/ov/func_8017EF10__9bd78543.h"

#include "../shared/ov/func_8017EF4C__34215dc7.h"

void func_8017EF6C(void) {

    D_80126942 = -0xC1;
    D_80126944 = 0;
    ((void (*)(void))func_8017EFA0)();
}

/* $v0 at exit: lh $v0, 0x3C($sp) at ov_SC02_011:0x8018A5C0; no byte-neutral return: `return 0;` moved `lh v1,60(sp)` at +0x188, ov_SC03_126 objdump */
s32 func_8017EFA0(s32 param_1)
{
    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;
    s16 *p;

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    p = &guess_g_CameraFollowPos;
    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)*p;
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)D_80126942;
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)D_80126944;
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + *p;
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + D_80126942;
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + D_80126944;
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(param_1 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)svec_out.vz;
}



#define SHARED_FN func_8017F14C
#include "../shared/ov/cls_5a0ca0f2a2d7.h"
#undef SHARED_FN



#define SHARED_FN func_8017F154
#include "../shared/ov/cls_b6bbf0a0bb12.h"
#undef SHARED_FN


#include "../shared/ov/func_8017F190__efda0d44.h"

#include "../shared/ov/func_8017F1B8__3f7d4016.h"


#include "../shared/ov/func_8017F224__76785405.h"




