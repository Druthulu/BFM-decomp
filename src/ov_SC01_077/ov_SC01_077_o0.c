#include "common.h"
#include "ov_SC01_077.h"

/* Phase-19 T1: the -O0 cluster (16 contiguous fns vram 0x8013B568..0x8013C98C, prologue sig
 * 21F0A003 = -O0 frame pointer). Split into its own .c so the Makefile forces CC1FLAGS=-O0 on
 * ov_SC01_077_o0.o (src/boot.c precedent). A single object's .text can't be split around a middle
 * object, so the overlay code is 3 objects: ov_SC01_077_a (before) / ov_SC01_077_o0 (this, -O0) /
 * ov_SC01_077 (after). Data externs hoisted + deconflicted; intra-cluster callees forward-declared.
 *
 * 6/16 matched here (reach-134, but the ×134 fleet rollout is DEFERRED to Phase 20: -O0 functions
 * can't propagate via engine_core.h — that header compiles -O2 in other overlays — so each overlay
 * needs its own -O0 split).
 *
 * 10 stubs DEFERRED to Phase 20: they hit an -O0 codegen quirk — for indexed global access
 * `arr[i]=x`, our cc1 materializes the address (lui;addiu;addu;sw 0(reg)) while the original folds
 * %lo (lui;addu idx;sw %lo(sym)(reg), 1 ins shorter). That's gcc address-splitting behavior our cc1
 * reproduces differently at -O0; cracking it is gcc-source research (Phase-18 §17 / R17 territory),
 * not a C-form fix. The 6 matched below are scalar-store / pointer-loop / simple-call (no index). */

void func_8013BD74(Unkstruct_8017FA5C *a0, Unkstruct_8017FA5C_2 *a1);

#include "../shared/ov/func_8013B568.h"

#include "../shared/ov/func_8013B598.h"


#include "../shared/ov/func_8013B6A0.h"


#include "common.h"
   /* sizeof 0x1C stride */
#include "../shared/ov/func_8013B7AC.h"


#include "../shared/ov/func_8013B7F4.h"

#include "common.h"

void func_8013BD74(Unkstruct_8017FA5C *a0, Unkstruct_8017FA5C_2 *a1);

#include "../shared/ov/func_8013B83C.h"

#include "../shared/ov/func_8013BC7C.h"

#include "../shared/ov/func_8013BCDC.h"

#include "../shared/ov/func_8013BD34.h"


#include "../shared/ov/func_8013BD74.h"

#include "../shared/ov/func_8013C08C.h"


                    /* size 0x14 */

                    /* size 0xc */

#include "../shared/ov/func_8013C0F8.h"


#include "../shared/ov/func_8013C360.h"

// @class: struct
// @unstuck(P36): none — MATCH
#include "common.h"

 /* 0xC */

#include "../shared/ov/func_8013C414.h"


#include "../shared/ov/func_8013C938.h"

#include "../shared/ov/func_8013C964.h"
