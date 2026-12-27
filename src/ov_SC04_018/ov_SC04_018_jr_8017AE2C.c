#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_018.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_TestGameFlag(s32 a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 guess_TestGameFlag(s32);
extern u16 D_801270C0;
extern void func_800D23D0(void *a0);
extern int func_800D0F8C(int a0);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);


#include "../shared/ov/func_8017AE2C.h"

// @class: plumbing
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_8017B0E4.h"

#include "../shared/ov/func_8017B1D8.h"


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


#include "../shared/ov/func_8017B238.h"



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC04_018:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC04_018 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC04_018:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC04_018 objdump */
#include "../shared/ov/func_8017B490.h"


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




#include "../shared/ov/func_8017B614.h"




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX


#include "../shared/ov/func_8017B7A8.h"

#include "../shared/ov/func_8017B824.h"



// @class: schedule
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

#include "../shared/ov/func_8017B880.h"


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&engData_801A56EC), src[8..15] -> (*(S8_8017B8E8 *)&engData_801A56E4) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC04_018:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC04_018 objdump */
#include "../shared/ov/func_8017B8E8.h"




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX


#include "../shared/ov/func_8017B940.h"



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */


#include "../shared/ov/func_8017BA3C.h"


// @class: struct
// @unstuck(P36): none — MATCH (65 ins)
#include "common.h"




#include "../shared/ov/func_8017BB34.h"




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0


#include "../shared/ov/func_8017BC38.h"




// @class: plumbing
// @unstuck(P36): none — MATCH (expected); short-typed global increment + signed compare, store-2 on overflow

#include "../shared/ov/func_8017BCA0.h"




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

#include "../shared/ov/func_8017BCF4.h"




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)


extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX

#include "../shared/ov/func_8017BD50.h"

#define SHARED_FN func_8017BE60
#define SHARED_SLOT D_80190BF4
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017BE9C
#define SHARED_SLOT D_80190C94
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017BED8
#define SHARED_SLOT D_80190C9C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017BF14
#define SHARED_SLOT D_80190CA4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Decl layer conformed to the TU (ov_SC03_001_jr_8017AE2C.c):
 *  - func_8012913C: the TU already declares `extern u8 *func_8012913C(s32 a0);`
 *    at line 7121 -- BELOW this splice point (3327), which is why cc1 reported the
 *    conflict at 7181. Copied verbatim; the s32 use is pushed to a cast at the call
 *    site, matching the idiom the TU itself uses at line 7145. Byte-neutral.
 *  - func_8012C750: not declared in this TU; conformed anyway to the canonical
 *    engine_core.h form (`s32 func_8012C750(s32 a0)`, DEFINE_func_8012C750) with the
 *    pointer arg cast at the call site, so a future macro expansion cannot collide.
 */

/* $16-$19 are pinned: without them gcc's strength reduction splits the `s1` store
 * base into TWO induction variables (base+0x18 with offsets -4/0, plus base+0x1C),
 * burning an extra callee-saved reg and growing the frame to 0x48. s4 must stay
 * UNPINNED -- a pin collapses `$v0 = $s4 + 1; $s4 = $v0` into `addiu $s4,$s4,1` and
 * then sign-extends from $s4, losing the target's `addu $s4,$v0,$zero` + sll/sra on
 * $v0 at the loop join. It still lands in $20 naturally once $16-$19 are taken.
 */
#define SHARED_FN func_8017BF50
#include "../shared/ov/spawn_list_unkDC.h"
#undef SHARED_FN




extern void func_800D23D0(void *a0);

#define SHARED_FN func_8017C094
#include "../shared/ov/camera_yaw_store.h"
#undef SHARED_FN

#define SHARED_FN func_8017C100
#include "../shared/ov/sprite_image_by_unk2E.h"
#undef SHARED_FN

#define SHARED_FN func_8017C1AC
#include "../shared/ov/sprite_matrix_face_camera.h"
#undef SHARED_FN

#define SHARED_FN func_8017C1EC
#include "../shared/ov/alloc_model_size_0x3C00.h"
#undef SHARED_FN

#define SHARED_FN func_8017C2B0
#include "../shared/ov/model_face_camera_when_turned.h"
#undef SHARED_FN

#define SHARED_FN func_8017C338
#define SHARED_SLOT D_80190CC4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

#define SHARED_FN func_8017C374
#include "../shared/ov/burst_at_camera_side.h"
#undef SHARED_FN

#define SHARED_FN func_8017C538
#include "../shared/ov/sprite_stretch_and_darken_30.h"
#undef SHARED_FN


#define SHARED_FN func_8017C5CC
#define SHARED_SLOT D_80190CCC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017C608
#include "../shared/ov/alloc_sprite_size_0x3000.h"
#undef SHARED_FN

#define SHARED_FN func_8017C6AC
#include "../shared/ov/sprite_grow_0x1E0_and_darken.h"
#undef SHARED_FN



#define SHARED_FN func_8017C710
#include "../shared/ov/model_parts_draw_depth_0x20.h"
#undef SHARED_FN

#define SHARED_FN func_8017D5F0
#define SHARED_SLOT D_80190CE4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017D62C
#define SHARED_SLOT D_80190CD4
#include "../shared/ov/alloc_model_script_unkFC.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D6A8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017D6B0
#define SHARED_SLOT D_80190D1C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

/* 0x24-stride record at engData_801EE888 (4 entries; asm/ov_SC04_018/data/tail18.data.s) */

#define SHARED_FN func_8017D6EC
#define SHARED_SLOT func_8017DA08
#include "../shared/ov/entries4_init.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

/* SPLICE NOTE (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c, replaces the INCLUDE_ASM at line 4240).
 * Whole-TU grep done in one pass; the only HARD conflict is the typedef.
 *
 *   MUST DROP on splice (C89 forbids typedef redefinition):
 *       typedef struct {...} Ent_8017D6EC;      -- already defined at TU line 4212-4218
 *   MAY DROP (exact repeats of decls the TU already carries; harmless if kept, the TU
 *   already repeats D_80078EB1 five times):
 *       D_80078EB1 (1460/4207/...), guess_g_PlayerRecord[] (388/6903), guess_g_RenderWork[] (50),
 *       rsin (2202), engData_801EE888 (4220/4248)
 *   MUST KEEP:
 *       func_8012AD44 -- NOT declared anywhere in this TU; form copied verbatim from the
 *                        10 sibling TUs that declare it (e.g. ov_SC06_008_jr_80135888.c:254)
 *       func_8017D9B8 / func_8017DAC4 -- both DEFINED later in the TU (4250 / 4334); these are
 *                        forward decls, compatible with those definitions.
 *
 * func_8017D9B8 is declared `void (void)` but the target passes $a0 -> called through a cast
 * (idiom 9); do NOT change its definition.                                                  */

#define SHARED_FN func_8017D77C
#define SHARED_SLOT func_8017D9B8
#define SHARED_SLOT_B func_8017DAC4
#include "../shared/ov/entries4_update.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017D9B8
#define SHARED_SLOT func_8017DA08
#include "../shared/ov/entries4_start_next.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DA08
#include "../shared/ov/entry_init.h"
#undef SHARED_FN


/* func_8017DAC4 — build a 4-vertex SVECTOR quad from an 8-u16 source record,
 * translate it by the actor's (0x12,0x14) offset, and hand it to the
 * 0x80017714 draw helper — three records per call.
 *
 * Frame math: 0x10 arg-save + 0x38 local + 7 saved regs (s0..s5,ra) = 0x68.
 * The local is the same block shape as the D_801AA000 global in
 * ov_SC06_008_jr_8017C294 (SVECTOR v[4]; then six words), with the last
 * word DEAD (idiom 6: the frame delta is a dead field, not codegen).
 *
 * Two levers, both required:
 *  (1) THE PRIM BASE IS A SOURCE-LEVEL POINTER, not `&prim` at the use sites.
 *      Writing the loop body as `prim.v[k].vx = ...` addresses every store
 *      sp-relative, costs no callee-saved register and comes out -3 ins
 *      ($s5 never allocated, no `addiu $s1,$sp,0x10`). Introducing `q = &prim`
 *      BEFORE the loop and using `q->` only inside it reproduces the target
 *      exactly: the pre-loop initialisers stay sp-relative (same block as q's
 *      set, so cse folds them back) while the loop body keeps $s1.
 *  (2) A chained assignment stores the INNERMOST target first. The target's
 *      order is `sw 0x34` then `sw 0x30`, so it must be written
 *      `prim.f20 = prim.f24 = x;` — `f24 = f20 = x` emits 0x30 then 0x34.
 *
 * The two induction pointers ($s4 walking the record and $s0 = $s4 + 0xE)
 * fall out of a SINGLE `u16 *p` walked with `p += 8` — loop.c splits the
 * eight DEST_ADDR givs onto two bases on its own; do not hand-write a
 * second pointer.
 *
 * Byte-identical target asm in ov_SC04_019 and ov_SC05_017 (same TU name),
 * so this body remaps to those overlays unchanged.
 */



#define SHARED_FN func_8017DAC4
#include "../shared/ov/cls_6a956abc8488.h"
#undef SHARED_FN


#include "common.h"

#include "../shared/ov/func_8017DBDC__c01f5550.h"



#define SHARED_FN func_8017DC0C
#include "../shared/ov/cycle_palette_16.h"
#undef SHARED_FN



#define SHARED_FN func_8017DC98
#define SHARED_SLOT func_8017E038
#include "../shared/ov/func_8016EDEC_slot_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DCE8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

extern u16 D_801270C0;

#define SHARED_FN func_8017DD0C
#define SHARED_SLOT func_8017E0C0
#include "../shared/ov/func_8016EDEC_slot_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017DD7C
#include "../shared/ov/cls_fc81e68ce00b.h"
#undef SHARED_FN

#define SHARED_FN func_8017DE2C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017DE4C
#include "../shared/ov/cls_6cd03b3b44a9.h"
#undef SHARED_FN


#define SHARED_FN func_8017DEA0
#include "../shared/ov/cls_4d9ac626bf24.h"
#undef SHARED_FN

#define SHARED_FN func_8017DF34
#define SHARED_SLOT D_80190D64
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DF70
#define SHARED_SLOT D_80190D6C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DFAC
#define SHARED_SLOT D_80190D78
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DFE8
#define SHARED_SLOT D_80190D84
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN



#define SHARED_FN func_8017E024
#include "../shared/ov/cls_f5893a74f07a.h"
#undef SHARED_FN

#define SHARED_FN func_8017E038
#define SHARED_SLOT D_80191060
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017E074
#include "../shared/multi/cls_0e3d12a08721.h"
#undef SHARED_FN

#define SHARED_FN func_8017E088
#include "../shared/ov/cls_1e05d81cacf9.h"
#undef SHARED_FN



#define SHARED_FN func_8017E0C0
#define SHARED_SLOT D_80191068
#include "../shared/ov/dispatch_unk214.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017E0FC
#include "../shared/multi/cls_0e3d12a08721.h"
#undef SHARED_FN

#define SHARED_FN func_8017E110
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8  D_801269E8;

void func_8017E130(void) {
    u8 tmp = D_801269E8;

    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E1F4, 0);
    D_801269E8 = tmp;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E1F4(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E1F4(((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017E1F4
#define SHARED_SLOT D_80191070
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E230(s32 *a0)
{
  s32 *new_var;
  volatile long pad;
  new_var = a0;
  ((void (*)(s32 *, s32))func_8017E26C)(new_var, ((s32) new_var) + 0xA0);
  func_8017E3AC((s32) new_var);
}


#define SHARED_FN func_8017E264
#include "../shared/ov/cls_b79d8a2ab53c.h"
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E26C(void *a0, u8 *a1)
{
    /* Dead aggregate local (idiom 6): args(0x10) + saves(7*4) alone give a 0x30
     * frame; the target is 0x38, i.e. vars != 0.  gcc-2.7.2 rounds the var area
     * to 8, so ONE dead word reproduces it (s32 pad[2] overshoots to 0x40). */
    s32 frame_pad[1];
    u8 dir;
    s32 lim;
    s32 flags;
    s32 held;
    s32 cur;

    dir = *a1;
    held = ((s32(*)(s32 *))guess_GetPadHeld)(&guess_g_PlayerActor);
    cur = ((s32(*)(s32 *))guess_GetPadPressed)(&guess_g_PlayerActor);
    ((Unkstruct_80126948 *)a0)->unk9C.v1.unk0 = 0x5B;

    lim = 0;
    if (cur & 3) {
        lim = 0x555;
        flags = cur;
        ((Unkstruct_80126948 *)a0)->unkA2.s = 8;
    } else if (((Unkstruct_80126948 *)a0)->unkA2.s == 0) {
        if (held & 3) {
            lim = 0x555;
            flags = held;
            ((Unkstruct_80126948 *)a0)->unk9C.v1.unk0 = 0x2D;
        }
    } else {
        ((Unkstruct_80126948 *)a0)->unkA2.s = ((Unkstruct_80126948 *)a0)->unkA2.s - 1;
    }

    if (lim != 0) {
        if (flags & 1) {
            dir = (dir - 1) & 7;
        } else if (flags & 2) {
            dir = (dir + 1) & 7;
        }
        if ((s16)func_80012A60(((Unkstruct_80126948 *)a0)->unk1A.s, D_8018D530[dir]) < lim) {
            *a1 = dir;
        }
    }

    ((Unkstruct_80126948 *)a0)->unk22.s = D_8018D530[*a1];
}


   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

void func_8017E3AC(s32 param_1)
{

    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;
    s32 lim;

    lim = CAST_SIGN(u16, param_1, 0x9C);

    {
        s32 delta = func_80012B04(((Unkstruct_80126948 *)param_1)->unk1A.s, ((Unkstruct_80126948 *)param_1)->unk22.s, 0x14);
        if ((s16)delta > (s16)lim) {
            delta = lim;
        } else if ((s16)delta < -(s16)lim) {
            delta = -lim;
        }
        ((Unkstruct_80126948 *)param_1)->unk1A.s = (CAST_SIGN(u16, param_1, 0x1A) + delta) & 0xFFF;
        ((Unkstruct_80126948 *)param_1)->unk18.s = func_80012ABC(((Unkstruct_80126948 *)param_1)->unk18.s, ((Unkstruct_80126948 *)param_1)->unk20.s, 4);
    }

    ((Unkstruct_80126948 *)param_1)->unk1C.s = func_80012ABC(((Unkstruct_80126948 *)param_1)->unk1C.s, ((Unkstruct_80126948 *)param_1)->unk24.s, 4);
    CAST_WIDTH(s32, param_1, 0x8)  = (s16)guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk8.v1.unk0,  ((Unkstruct_80126948 *)param_1)->unkC.v1.unk0,  4);
    ((Unkstruct_80126948 *)param_1)->unk10.val = (s16)guess_EaseToward(CAST_WIDTH(s16, param_1, 0x10), ((Unkstruct_80126948 *)param_1)->unk14.v1.unk0, 4);
    ((Unkstruct_80126948 *)param_1)->unk28 = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk28, ((Unkstruct_80126948 *)param_1)->unk2E, 0x10);
    ((Unkstruct_80126948 *)param_1)->unk2A = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk2A, ((Unkstruct_80126948 *)param_1)->unk30, 0x10);
    ((Unkstruct_80126948 *)param_1)->unk2C = guess_EaseToward(((Unkstruct_80126948 *)param_1)->unk2C, ((Unkstruct_80126948 *)param_1)->unk32, 0x10);

    {
        s16 *p940 = &guess_g_CameraFollowPos;
        CAST_ALIAS(s32, param_1, 0x48) = (s32)((Unkstruct_80126948 *)param_1)->unk28 + *p940;
        CAST_ALIAS(s32, param_1, 0x4C) = (s32)((Unkstruct_80126948 *)param_1)->unk2A + D_80126942;
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = (s32)((Unkstruct_80126948 *)param_1)->unk2C + D_80126944;
        RotMatrixZYX(param_1 + 0x18, (s32)&m1);

        m1.t[0] = ((Unkstruct_80126948 *)param_1)->unk28 + *p940;
        m1.t[1] = ((Unkstruct_80126948 *)param_1)->unk2A + D_80126942;
        m1.t[2] = ((Unkstruct_80126948 *)param_1)->unk2C + D_80126944;
    }
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = ((Unkstruct_80126948 *)param_1)->unk10.val;
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C = (s32)svec_out.vx;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 = (s32)svec_out.vy;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44 = (s32)svec_out.vz;
}

    void func_8017E5A0(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_80191074);
    }


#include "../shared/ov/func_8017E5CC__b6fb6be2.h"


void func_8017E628(void *a0)
{

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (func_80185BE0(5) == 0) {
            return;
        }
        func_80184ED4((s32)a0, (s32)D_801B68D4, 0, 0x70);
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        return;
    case 1:
        func_80185BE0(5);
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        func_80184ED4((s32)a0, (s32)D_801B68E0, 1, 0x70);
        ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extD.kSC03_001_80187DAC.unk108 = 0;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        return;
    case 2:
        if (func_80184FA4((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 3;
        }
        return;
    case 3:
        if (func_80185BE0(5) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 4;
            func_80184ED4((s32)a0, (s32)D_801B68D4, 1, 0x70);
        }
        return;
    case 4:
        func_80185BE0(5);
        if (func_80184FA4((s32)a0) != 0) {
            func_8017E5A0(a0);
        }
        return;
    }
}

#define SHARED_FN func_8017E760
#define SHARED_SLOT D_801912A8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017E79C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34 = 0;
        guess_StartActorSequence((s32 *)a0, (s32)&D_801B9B50);
    }


void func_8017E7CC(int param_1)
{
    extern short D_801B9AA8;   /* S62 T2d: was undeclared here; gcc's limbo entry then rejected every later block-scope extern */
    ((Unkstruct_801202A0 *)param_1)->unk2 = 3;   /* S62 T2d: retail `li v0,3; sh v0,2(s0)` — the committed text had offset and value swapped */
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, (char *)&D_801B9AA8);   /* S62 T2d: was `&((char *)&D_…)` — address of a cast, never valid C */
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x10;
}

#define SHARED_FN func_8017E810
#define SHARED_SLOT D_801912C8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017E84C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
        func_80178CBC(arg0, &D_801910A0);
    }

    void func_8017E878(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 7;
        func_80178CBC(arg0, &D_80191288);
    }

void func_8017E8A4(void *a0) {
    if (func_80178970(a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 5;
        ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        guess_StartActorSequence((s32 *)a0, (s32)&D_801B99A8);
    }
}

void func_8017E8FC() {

    if (guess_GetStoryProgress() < 0x2BC) {
        engData_801A586C->a.w = (s32)D_80191110;
    } else {
        engData_801A586C->a.w = (s32)&D_80191270;
    }
}

void func_8017E950() {
    s32 v1 = func_8012E544(0x22B);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->unk34 = 1;
    }
    if (guess_GetStoryProgress() < 0x2BC) {
        func_80029514(0x2BC);
    }
}

void func_8017E99C(void) {
    guess_SpawnActorNoArg(0x22B, 0);
}

void func_8017E9C0(void *arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC04_018_8017E9C0.unkB0 = 2;
    if (func_80184BAC(8, 0x14) != 0) {
        func_8017E5A0(arg0);
    }
}

void func_8017EA0C(void *arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC04_018_8017EA0C.unkB0 = 2;
    if (func_80184BAC(8, 0x14) == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
        func_80184CB8((s32 *)arg0, (s32)&D_80191074);
    }
    if (func_80184BD0(10, 0, 10, 30) == 0 && func_80184BD0(15, 0, 15, 30) == 0) {
        return;
    }
    *(u8 *)((char *)arg0 + 0x105) = CAST_SIGN(u16, (char *)arg0, 0x2);
    func_8017E5CC(arg0);
}

void func_8017EAAC(void * arg0) {
    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(short *)((char *)arg0 + 0x2) = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_80191074);
    }
}

void func_8017EAFC(a0)
void *a0;
{
    s32 v0;
    void *v1;

    if (guess_GetStoryProgress() < 0x2A8) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        v0 = func_801847BC(a0, &D_8019107C);
        if (v0 != 0) {
            v0 = func_80184BAC(8, 0x14);
            ((Unkstruct_801202A0 *)a0)->unk2 = (v0 != 0) ? 2 : 1;
            func_80184CB8((s32 *)a0, (s32)&D_80191074);
            v1 = CAST_SIGN(void *, (char *)a0, 0x68);
            *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
            ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_8017EDA4);
        }
    }
}

void func_8017EBA0(s32 a0) {
    guess_ApplyAccelAndVelocity(a0);
    if (guess_TickWaitTimer(a0)) {
        ((void (*)(s32))func_8017E79C)(a0);
    }
}



/* S62 T2d: `extern void func_8017E7CC(void)` conflicted with the (int) definition above once it banked; the call below is cast instead (§20) */
    void func_8017EBE0(u8 *a0) {
        if (*(u16 *)((s32)a0 + 0x34) == 1) {
            ((void (*)(void))func_8017E7CC)();
        }
    }

void func_8017EC10(void *a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0x800, 8);
        if (guess_TickWaitTimer(a0)) {
            { s32 t = ((Unkstruct_801202A0 *)a0)->unk34 + 1; ((Unkstruct_801202A0 *)a0)->unk34 = t; }
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = 0x800;
            guess_UpdateActorModelMatrix(a0);
            func_8012B200(a0);
            guess_SetForwardVelocity(a0, (s32)-0x40000);
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        }
        break;
    case 1:
        guess_ApplyAccelAndVelocity(a0);
        if (guess_TickWaitTimer(a0)) {
            { s32 t = ((Unkstruct_801202A0 *)a0)->unk34 + 1; ((Unkstruct_801202A0 *)a0)->unk34 = t; }
            guess_HideObjectModel(a0);
        }
        break;
    }
}

void func_8017ECF4(void *arg0) {
    extern short D_801B9AA8;
    s32 v;

    v = ((s32 (*)())guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v;
    if (v == 0) {
        guess_FreeActorDuringSpawn(arg0);
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)&D_801C7A90);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191074);
    guess_UpdateActorModelMatrix((s32)arg0);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9AA8);
    ((void (*)(u8 *))func_8012B200)((u8 *)arg0);
    guess_SetForwardVelocity((s32)arg0, (s32)0xFFFC0000);
    ((Unkstruct_801202A0 *)arg0)->unk1C = 0x20;
}

extern void func_80178BF8(void);

s32 func_8017EDA4(void *a0)
{
    void *p;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = *(u16 *)((s32)p + 2);
    switch (st) {
    case 2:
        if (((s32 (*)(void *))func_801848DC)(a0) == 0) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (func_8018625C(p) != 0) {
            return 0;
        }
        *(u16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 2) = 3;
        break;
    case 5:
        if (*(u16 *)((s32)p + 0x34) != 2) {
            return 0;
        }
        if (func_8012BD14((s32)p) >= 0x4001) {
            return 0;
        }
        *(u16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 2) = 6;
        break;
    default:
        return 0;
    }
    func_80178BF8();
    return (s32)func_80172710;
}

void func_8017EE6C(void)
{
    s32 t;
    s32 c;

    t = guess_GetStoryProgress();
    if (t < 0x276) {
        c = guess_TestGameFlag(0x10C) & 0xFF;
        if (c != 0) {
            engData_801A586C->a.w = (s32)&D_80191364;
        } else {
            c = guess_TestGameFlag(0x10D) & 0xFF;
            if (c != 0) {
                engData_801A586C->a.w = (s32)&D_80191484;
            } else {
                engData_801A586C->a.w = (s32)&D_8019133C;
            }
        }
    } else if (t < 0x280) {
        c = guess_TestGameFlag(0x10C) & 0xFF;
        if (c != 0) {
            engData_801A586C->a.w = (s32)&D_8019138C;
        } else {
            c = guess_TestGameFlag(0x10D) & 0xFF;
            if (c != 0) {
                engData_801A586C->a.w = (s32)&D_80191494;
            } else {
                engData_801A586C->a.w = (s32)&D_801913B4;
            }
        }
    } else if (t < 0x294) {
        if (func_800D0F8C(0x63) != 0 || func_800D0F8C(0x64) != 0 ||
            func_800D0F8C(0x65) != 0 || func_800D0F8C(0x66) != 0) {
            engData_801A586C->a.w = (s32)&D_8019152C;
        } else {
            engData_801A586C->a.w = (s32)&D_8019151C;
        }
    } else if (t < 0x2E4) {
        engData_801A586C->a.w = (s32)&D_8019153C;
    } else {
        engData_801A586C->a.w = (s32)&D_8019154C;
    }
}

    void func_8017F02C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_801912D8);
    }


#define SHARED_FN func_8017F058
#define SHARED_SLOT D_8019155C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_8017F094(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
        func_80178CBC(arg0, &D_80191304);
    }



#define SHARED_FN func_8017F0C0
#define SHARED_SLOT engData_801A578C
#include "../shared/ov/return_is_1.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F0D8() {
    guess_SetGameFlag(0x10C, 1);
    guess_SetGameFlag(0x10D, 0);
}

    void func_8017F108(void) {
        guess_SetGameFlag(0x10C, 0);
        guess_SetGameFlag(0x10D, 1);
    }

void func_8017F138() {

    if (engData_801A578C == 1) {
        engData_801A586C->a.w = (u8 *)engData_801A586C + 8;
    } else {
        engData_801A586C->a.w = (u8 *)engData_801A586C + 0x18;
    }
}


#include "common.h"

#define SHARED_FN func_8017F174
#include "../shared/ov/cls_4af830585dfd.h"
#undef SHARED_FN

void func_8017F1A8(void) {
    func_80029514(0x280);
}

void func_8017F1C8(void *a0)
{
    s32 v1;
    s32 flag;

    flag = guess_GetStoryProgress() >= 0x2A8;
    if (flag != 0) {
        goto skip;
    }
    v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC04_018_8017F1C8.unkB0 = 2;
skip:
    if (func_80184BAC(8, 0x14) != 0) {
        func_8017F02C(a0);
    }
}

void func_8017F224(void *a0)
{
    s32 v1;
    s32 flag;

    flag = guess_GetStoryProgress() >= 0x2A8;
    if (flag != 0) {
        goto skip;
    }
    v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC04_018_8017F224.unkB0 = 2;
skip:
    if (func_80184BAC(8, 0x14) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        func_80184CB8((s32 *)a0, (s32)&D_801912D8);
    }
}

void func_8017F28C(void * arg0) {

    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_801912D8);
    }
}

void func_8017F2DC(a0)
void *a0;
{
    s32 v0;
    void *v1;

    if (func_801847BC(a0, &D_801912E0) != 0) {
        v0 = func_80184BAC(8, 0x14);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        }
        func_80184CB8((s32 *)a0, (s32)&D_801912D8);
        v1 = CAST_SIGN(void *, (char *)a0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_8017F35C);
    }
}


/* func_8017F35C — ov_SC04_018 / src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c  (47 ins)
 *
 * Body: MATCH standalone (match_one closeness 0). Structure and declarations are
 * copied from the two same-TU neighbours func_8017EDA4 (:5135) and func_8017F418
 * (:5397), which are the same callback shape.
 *
 * §378 self-caller cast: the TU declares `extern s32 func_801848DC(void);` (:5132),
 * so the one-argument call goes through a no-proto-style typed function-pointer cast
 * exactly as both neighbours do — gcc-2.7.2 folds it back to a direct `jal`, byte-neutral.
 *
 * §376 INTEGRATION BLOCKER (outside this file, one token):
 *   src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c:5366
 *       extern void func_8017F35C();      ->  extern s32 func_8017F35C();
 *   Without it the TU rejects this definition with `conflicting types for
 *   func_8017F35C'. fix_arity_callers --any-proto is a NO-OP here (the decl is
 *   already `()`; the conflict is the RETURN TYPE) and cast_self_callers does not
 *   fire either (the only site, :5385, is address-taken `(s32)&func_8017F35C`,
 *   not a call). The sync is byte-neutral: a declaration emits no code and `&fn`
 *   is independent of the return type.
 */

extern void func_80178BF8(void);

s32 func_8017F35C(void *a0)
{
    s32 t;
    s32 ok;

    if (CAST_NONSTRUCT(u16, (s32)*(void **)((s32)a0 + 0x64), 2) != 2) {
        return 0;
    }

    t = func_8012E544(0x22A);
    if (t == 0) {
        ok = 1;
    } else {
        ok = 1;
        if (CAST_SIGN(u16, t, 2) == 5) {
            ok = (((Unkstruct_801202A0 *)t)->unk34 == 2);
        }
    }
    if (ok == 0) {
        return 0;
    }

    if (((s32 (*)(void *))func_801848DC)(a0) == 0) {
        return 0;
    }
    if (func_8018625C(*(void **)((s32)a0 + 0x64)) != 0) {
        return 0;
    }

    CAST_NONSTRUCT(u16, (s32)*(void **)((s32)a0 + 0x64), 2) = 3;
    func_80178BF8();
    return (s32)func_80172710;
}

extern void func_80178BF8(void);

s32 func_8017F418(void *a0)
{
    void *p;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)p)->unk2;
    switch (st) {
    case 2:
        if (((s32 (*)(void *))func_801848DC)(a0) == 0) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        goto hit;
    case 5:
        if (((Unkstruct_801202A0 *)p)->unk34 != 1) {
            goto ret0;
        }
        goto check;
    case 0xB:
        if (((Unkstruct_801202A0 *)p)->unk34 != 0) {
            goto ret0;
        }
        goto check;
    case 8:
    check:
        if (func_8012BD14((s32)p) >= 0x4001) {
            return 0;
        }
        goto hit;
    default:
        goto ret0;
    }


hit:
    {
        void *p2 = ((Unkstruct_801202A0 *)a0)->unk64;
        u16 v = ((Unkstruct_801202A0 *)p2)->unk2;
        v = v + 1;
        ((Unkstruct_801202A0 *)p2)->unk2 = v;
    }
    func_80178BF8();
    return (s32)func_80172710;

ret0:
    return 0;
}

void func_8017F500(arg0)
void *arg0;
{

    ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)arg0, (s32)&D_801B99A8);
    func_80184C90((s32)arg0);
    func_80184ED4((s32)arg0, (s32)D_801E396C, 0, 0x60);
}




void func_8017F564(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2 = 8;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191578);
    guess_ShowObjectModel((s32)a0);
    func_80184C90((s32)a0);
    guess_StartActorSequence((s32 *)a0, (s32)&D_801B9950);
}

#define SHARED_FN func_8017F5BC
#define SHARED_SLOT D_801916E4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);
extern int func_800D0F8C(int a0);

void func_8017F5F8(void *a0) {
    s32 t;
    s32 v;

    *(short *)((char *)a0 + 0x2) = 0x4;
    t = guess_GetStoryProgress();
    v = 0;
    if (t >= 0x280) {
        if (t < 0x2B2) {
            if ((guess_TestGameFlag(0x107) & 0xFF) != 0) {
                if (func_800D0F8C(0x63) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x64) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x65) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x66) != 0) {
                    v = 3;
                } else {
                    v = 2;
                }
            } else {
                v = 1;
            }
        } else if (t < 0x2E4) {
            v = 4;
        } else {
            v = 5;
        }
    }
    if (v == 1) {
        func_80178CBC(a0, &D_80191694);
    } else {
        func_80178CBC(a0, &D_801915EC);
    }
}

extern s32 guess_TestGameFlag(s32 arg);
extern int func_800D0F8C(int a0);

void func_8017F6D8(void *a0) {

    s32 t;
    s32 v;

    *(short *)((char *)a0 + 0x2) = 0x7;
    t = guess_GetStoryProgress();
    v = 0;
    if (t >= 0x280) {
        if (t < 0x2B2) {
            if ((guess_TestGameFlag(0x107) & 0xFF) != 0) {
                if (func_800D0F8C(0x63) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x64) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x65) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x66) != 0) {
                    v = 3;
                } else {
                    v = 2;
                }
            } else {
                v = 1;
            }
        } else if (t < 0x2E4) {
            v = 4;
        } else {
            v = 5;
        }
    }
    if (v == 1) {
        func_80178CBC(a0, &D_801916C4);
    } else {
        func_80178CBC(a0, &D_80191624);
    }
}

extern s32 guess_TestGameFlag(s32 arg);
extern int func_800D0F8C(int a0);

void func_8017F7B8(void *a0) {

    s32 t;
    s32 v;

    *(short *)((char *)a0 + 0x2) = 0xd;
    t = guess_GetStoryProgress();
    v = 0;
    if (t >= 0x280) {
        if (t < 0x2B2) {
            if ((guess_TestGameFlag(0x107) & 0xFF) != 0) {
                if (func_800D0F8C(0x63) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x64) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x65) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x66) != 0) {
                    v = 3;
                } else {
                    v = 2;
                }
            } else {
                v = 1;
            }
        } else if (t < 0x2E4) {
            v = 4;
        } else {
            v = 5;
        }
    }
    if (v == 1) {
        func_80178CBC(a0, &D_801916C4);
    } else {
        func_80178CBC(a0, &D_80191624);
    }
}

extern s32 guess_TestGameFlag(s32 arg);
extern int func_800D0F8C(int a0);

void func_8017F898(void *a0) {

    s32 t;
    s32 v;

    *(short *)((char *)a0 + 0x2) = 0xa;
    t = guess_GetStoryProgress();
    v = 0;
    if (t >= 0x280) {
        if (t < 0x2B2) {
            if ((guess_TestGameFlag(0x107) & 0xFF) != 0) {
                if (func_800D0F8C(0x63) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x64) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x65) != 0) {
                    v = 3;
                } else if (func_800D0F8C(0x66) != 0) {
                    v = 3;
                } else {
                    v = 2;
                }
            } else {
                v = 1;
            }
        } else if (t < 0x2E4) {
            v = 4;
        } else {
            v = 5;
        }
    }
    if (v == 1) {
        func_80178CBC(a0, &D_801916C4);
    } else {
        func_80178CBC(a0, &D_80191624);
    }
}


extern int func_800D0F8C(int a0);
extern s32 guess_TestGameFlag(s32 arg);

void func_8017F978()
{
    s32 a0 = guess_GetStoryProgress();
    s32 v1;

    if (a0 < 0x280) {
        v1 = 0;
    } else if (a0 < 0x2B2) {
        if ((guess_TestGameFlag(0x107) & 0xFF) == 0) {
            v1 = 1;
        } else if (func_800D0F8C(0x63) != 0) {
            v1 = 3;
        } else if (func_800D0F8C(0x64) != 0) {
            v1 = 3;
        } else if (func_800D0F8C(0x65) != 0) {
            v1 = 3;
        } else if (func_800D0F8C(0x66) != 0) {
            v1 = 3;
        } else {
            v1 = 2;
        }
    } else if (a0 < 0x2E4) {
        v1 = 4;
    } else {
        v1 = 5;
    }

    engData_801A586C->a.w = (s32)D_801915D4[v1];
}

    void func_8017FA34(void) {
        guess_SetGameFlag(0x107, 1);
    }


#include "common.h"

#include "../shared/ov/func_8017FA58__6c1baed5.h"


#include "common.h"

#include "../shared/ov/func_8017FAAC__53873d54.h"


#include "common.h"

void func_8017FB0C(void *a0)
{
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34;

    if (v1 == 0) {
        goto case0;
    }

    if (v1 == 1) {
        goto case1;
    }

    return;

case0:
    if (func_80185BE0(0x10) == 0) {
        return;
    }
    if (func_80184FA4((s32)a0) == 0) {
        return;
    }
    ((void (*)(void *, void *, s32, s32))func_80184ED4)(a0, D_801E3978, 0, 0x60);
    ((Unkstruct_801202A0 *)a0)->unk34 = 1;
    return;

case1:
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80184FA4((s32)a0) != 0) {
        func_8017F564((s32)a0);
    }
}


#include "common.h"

void func_8017FBB0(void *a0) {
    s32 v0;
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34;
    switch (v1) {
        case 0:
            v0 = ((s32 (*)(void *))func_80184FA4)(a0);
            if (v0 != 0) {
                ((void (*)(void *, void *, s32, s32))func_80184ED4)(a0, D_801E396C, 1, 0x60);
                ((Unkstruct_801202A0 *)a0)->unk34 = 1;
            }
            break;
        case 1:
            v0 = func_80185BE0(0x10);
            if (v0 != 0) {
                v0 = ((s32 (*)(void *))func_80184FA4)(a0);
                if (v0 != 0) {
                    ((Unkstruct_801202A0 *)a0)->unk2 = 2;
                    ((void (*)(void *, void *))func_80184CB8)(a0, ((u8 *)&D_80191570));
                }
            }
            break;
    }
}

void func_8017FC58(arg0)
void *arg0;
{

    if (func_80184BD0(0xB, 0, 0xE, 0xF) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0xB;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B99A8);
    func_80184C90((s32)arg0);
    func_80184ED4((s32)arg0, (s32)D_801E3978, 1, 0x60);
}

void func_8017FCD8(void * arg0) {

    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_80191570);
    }
}


#include "common.h"

#include "../shared/ov/func_8017FD28__34675565.h"


#include "common.h"

#include "../shared/ov/func_8017FD88__55909971.h"

void func_8017FDE4(void *a0) {
    if (func_801789AC(a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 8;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191578);
        guess_ShowObjectModel((s32)a0);
        func_80184C90((s32)a0);
        guess_StartActorSequence((s32 *)a0, (s32)&D_801B9950);
    }
}

void func_8017FE54(void *a0) {

    s32 s0 = (s32)a0;
    s32 v0;
    s32 v1;

    if (func_801847BC(a0, &D_80191580) == 0) {
        return;
    }

    if (func_80184BD0(0xB, 0, 0xE, 0xF) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2 = 8;
        guess_SetObjectPosAndYaw(s0, (s32)&D_80191578);
        guess_ShowObjectModel(s0);
        func_80184C90(s0);
        guess_StartActorSequence((s32 *)s0, (s32)&D_801B9950);
    } else {
        v0 = func_80184BD0(0xE, 0xF, 0x17, 0);
        ((Unkstruct_801202A0 *)s0)->unk2 = (v0 == 0) ? 1 : 2;
        func_80184CB8((s32 *)s0, (s32)&D_80191570);
    }

    v1 = ((Unkstruct_801202A0 *)s0)->unk68;
    *(s16 *)(v1 + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8(s0, (s32)&func_8017F418);
}

#define SHARED_FN func_8017FF34
#define SHARED_SLOT D_80191814
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017FF70(a0)
void *a0;
{
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34;
    switch (v1) {
        case 0:
            if ((D_80126B9C & 0x8000000) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk34 = 1;
                func_80178B18(a0, &D_80191744);
            }
            break;
        case 1:
            if (func_80178970(a0) != 0) {
                ((void (*)(s32))func_80178D18)((s32)a0);
                func_80029514(0x2B2);
                ((Unkstruct_801202A0 *)a0)->unk34 = 2;
                ((void (*)(s32, s32))func_80184CB8)((s32)a0, (s32)&D_8019171C);
            }
            break;
        case 2:
            break;
    }
}

void func_8018001C(arg0)
void *arg0;
{
    s32 t;
    s32 v;
    s32 v1;

    t = guess_GetStoryProgress();
    if ((u32)(t - 0x2A8) >= 10) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    v = ((s32 (*)())guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v;
    if (v == 0) {
        guess_FreeActorDuringSpawn(arg0);
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, (s32)&D_801C7A90);
    func_80184C90((s32)arg0);
    v1 = ((Unkstruct_801202A0 *)arg0)->unk68;
    ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    *(short *)(v1 + 0xC) = 0x7FFF;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&(*(short *)&D_8019171C));
    guess_UpdateActorModelMatrix((s32)arg0);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9B50);
}


#define SHARED_FN func_801800E0
#define SHARED_SLOT D_801918E4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




#define SHARED_FN func_8018011C
#define SHARED_SLOT engData_801A578C
#include "../shared/ov/return_is_1.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180134(void) {

    ((s32 (*)(s32 *))func_800D1724)(&D_80190F88);
}


#define SHARED_FN func_8018015C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_80180164(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
        func_80178CBC(arg0, &D_80191874);
    }


#include "../shared/ov/func_80180190__d5684f9b.h"

void func_801801E0(arg0)
void *arg0;
{
    s32 t;
    s32 v;
    void *v1;

    t = guess_GetStoryProgress();
    if ((u32)(t - 0xC8) >= 0x1AE) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }
    v = ((s32 (*)())guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v;
    if (v == 0) {
        guess_FreeActorDuringSpawn(arg0);
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, 0);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
    func_80184CB8((s32 *)arg0, (s32)&D_8019181C);
    v1 = CAST_SIGN(void *, (char *)arg0, 0x68);
    *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
    ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)&func_80180284);
}

extern void func_80178BF8(void);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_80180284(void *a0)
{
    s16 *p;
    s32 r;

    if (*(u16 *)(*(s32 *)((s32)a0 + 0x64) + 0x2) != 1) {
        return 0;
    }
    p = (s16 *)&guess_g_PlayerActor;
    if ((D_80126B9C & 0x8000000) == 0) {
        r = 0;
        goto chain_fail;
    }
    p += 2;
    if (func_800133E4((s16 *)&D_8019181C, p) >= 0x6401) {
        r = 0;
        goto chain_fail;
    }
    if (*(s16 *)&guess_g_PlayerPosX >= 0x281) {
        r = 0;
        goto chain_fail;
    }
    r = *(s16 *)&guess_g_PlayerPosZ >= -0x380;
chain_fail:
    if (r) {
        *(u16 *)(*(s32 *)((s32)a0 + 0x64) + 0x2) = 2;
        func_80178BF8();
        return (s32)func_80172710;
    }
    return 0;
}


#include "common.h"

/* func_8018034C — state-entry init (family exemplar, reach x11).
 * Sets the actor's state id (halfword @ +0x2) then runs the fixed
 * five-call entry chain. Sibling style copied from func_80180164
 * in the same TU (cookbook §71). */

void func_8018034C(void *arg0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern short D_801B9DF8;
    ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801918F4);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9DF8);
    func_80184C90((s32)arg0);
    func_80184ED4((s32)arg0, (s32)&D_801B65B8, 0, 0x60);
}


#include "common.h"

#include "../shared/ov/func_801803BC__b5a1123a.h"


#include "../shared/ov/func_8018042C__52a02918.h"



#define SHARED_FN func_8018048C
#define SHARED_SLOT D_801919C4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_801804C8(s32 arg0) {
    *(short *)((char *)arg0 + 0x2) = 0x5;
    func_80178CBC(arg0, &D_8019195C);
    *(short *)((char *)arg0 + 0x34) = 0;
}

void func_80180504(s32 a0) {
    s32 idx = KR_AS(s32, func_80184DD0)(a0);
    *(s32 *)(a0 + 0xE4) = D_80191918[idx];
}


extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_80180544
#include "../shared/ov/cls_838c594baac4.h"
#undef SHARED_FN


#include "common.h"

/* func_80180580 — guarded dispatch: ask func_80184BAC(9, 0x11); if it answers
 * NON-zero, run func_8018034C on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80180580(void *arg0) {
    if (func_80184BAC(9, 0x11) != 0) {
        func_8018034C(arg0);
    }
}




void func_801805C0(s32 arg0) {

    ((void (*)(s32, s32, s32))func_80185F54)(arg0, 0xC, 1);
    if (func_80185BE0(0xC) != 0) {
        if (((s32 (*)(s32))func_80184FA4)(arg0) != 0) {
            ((void (*)(s32))func_801803BC)(arg0);
        }
    }
}




void func_80180618(void *arg0) {

    if (((s32 (*)(void))func_80184FA4)() != 0) {
        if (func_80184BAC(9, 0x11) == 0) {
            func_8018042C(arg0);
        } else {
            func_80184ED4((s32)arg0, (s32)&D_801B65C8, 0, 0x40);
        }
    }
}

extern s32 D_801B9DF8;

void func_8018067C(arg0)
void * arg0;
{

    extern s32 D_801B9DF8;
    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801B9DF8);
    }
}

void func_801806CC(void *arg0) {

    func_80185F54(arg0, 0xC, 1);
    if (func_80185BE0(0xC) == 0) {
        return;
    }
    if (((s32 (*)(s32))func_80184FA4)((s32)arg0) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
    func_80184CB8((s32 *)arg0, (s32)&D_801918F4);
    func_80185FB8((s32)arg0, 0xC, 1);
}

void func_80180740(void *a0) {
    extern s32 D_801B9DF8;
    void *s0 = a0;
    s32 v0;
    void *v1;

    if (func_801847BC(a0, &D_80191904) != 0) {
        v0 = func_80184BAC(9, 0x11);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)s0)->unk2 = 3;
            guess_ShowObjectModel((s32)s0);
            ((void (*)(s32, s32))guess_StartActorSequence)((s32)s0, (s32)&D_801B9DF8);
            func_80184C90((s32)s0);
            func_80184ED4((s32)s0, (s32)&D_801B65C8, 0, 0x40);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2 = 1;
            ((void (*)(s32, s32))func_80184CB8)((s32)s0, (s32)&D_801918F4);
        }
        func_80185FB8((s32)s0, 0xC, 1);
        v1 = CAST_SIGN(void *, (char *)s0, 0x68);
        *(short *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_80180814);
    }
}

extern void func_80178BF8(void);

#define SHARED_FN func_80180814
#include "../shared/ov/cls_e1f692368ed0.h"
#undef SHARED_FN

void func_80180888(void *arg0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern short D_801B9AA8;
    ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_801919E0);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9AA8);
    func_80184C90((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    func_80184ED4((s32)arg0, (s32)&D_801B6614, 0, 0x60);
}

void func_801808FC(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801919E8);
    guess_ShowObjectModel((s32)a0);
    guess_StartActorSequence((s32 *)a0, (s32)&D_801B9B50);
    func_80184C90((s32)a0);
}


#include "../shared/ov/func_80180954__9759cc1e.h"

    void func_801809DC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_801919E0);
    }

void func_80180A08(void *arg0) {

    void *s0 = arg0;
    void *ptr;
    s32 code;
    s32 a0val;
    s32 dd;
    s32 sel;

    if (func_801847BC(arg0, &D_801919F0) == 0) {
        return;
    }

    func_80184CB8((s32 *)s0, (s32)&D_801919E0);

    ptr = CAST_SIGN(void *, (u8 *)s0, 0x68);
    *(s16 *)((u8 *)ptr + 0xC) = 0x7FFF;

    ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_80180CC0);
    ((Unkstruct_801202A0 *)s0)->unkD8.val = func_801788B8((s32)s0, (s32)&func_80180D38);

    dd = ((s32 (*)(void))func_80184DD0)();
    sel = guess_GetStoryProgress();

    if (dd == 2 && sel < 0x276) {
        a0val = 0xA;
    } else {
        if (func_80184BAC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_80184BAC(a0val, 0x16) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:

    {
        s16 next_state;
        switch (code) {
        case 0:
            ((Unkstruct_801202A0 *)s0)->unk2 = 3;
            guess_SetObjectPosAndYaw((s32)s0, (s32)&D_801919E8);
            guess_ShowObjectModel((s32)s0);
            guess_StartActorSequence((s32)s0, (s32)&D_801B9B50);
            func_80184C90((s32)s0);
            break;
        case 1:
            next_state = 5;
            goto set_and_notify;
        case 2:
            next_state = 1;
        set_and_notify:
            ((Unkstruct_801202A0 *)s0)->unk2 = next_state;
            func_80184CB8((s32 *)s0, (s32)&D_801919E0);
            break;
        }
    }
}

#define SHARED_FN func_80180B6C
#define SHARED_SLOT D_80191A80
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "common.h"
#include "../shared/engine_prelude.h"

void func_80180BA8(void *a0) {
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk2 = 9;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801919E8);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801B9B50);
    v0 = func_8018203C((s32)a0);
    func_80178CBC(a0, v0);
}

    void func_80180C0C(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0x7;
        func_80178CBC(a0, &D_80191A20);
    }

void func_80180C38(a0)
void *a0;
{
    s32 s1;
    s32 v1;

    s1 = KR_AS(s32, func_80184DD0)((s32)a0);
    v1 = guess_GetStoryProgress();
    if (s1 == 2) {
        if (v1 < 0x276) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80180B6C.unkE4 = (s32)D_801E2344;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80180B6C.unkE4 = (s32)D_801E22B4;
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80180B6C.unkE4 = D_80191A04[s1];
    }
}

extern void func_80178BF8(void);

#define SHARED_FN func_80180CC0
#include "../shared/ov/cls_5770cb687fc1.h"
#undef SHARED_FN


#include "common.h"

/* func_80180D38 — state-machine callback registered by func_80180A08.
 *
 * Shape (read off the target, not off Ghidra — the Ghidra seed is for a
 * different address entirely):
 *   - guard call func_8012BD14(a0->0x64), bail if result > 0x4000
 *   - switch on the u16 at +2 of a0->0x64, cases 3 / 2 / 4 (gcc balances the
 *     tree on the middle case 3, hence `slti $v0,$v1,4` for "index > node->high")
 *   - the comparison constants for the case-2/case-4 sub-tests ride in the
 *     dispatch branch delay slots (§3-T4: read the constant off the delay slot,
 *     not off the branch line) — case 2 tests +0x34 == 1, case 4 tests +0x34 == 0
 *   - the two adjacent globals get their own `lui $at` each => two separate
 *     symbols, NOT one array (§20 pointer-var rule does not apply here)
 *   - +0x34 is reloaded after the D_801E7010 store, and 0x64 is reloaded too:
 *     gcc-2.7.2 CSE invalidates memory on the global store, so re-express both
 */

#include "../shared/ov/func_80180D38__505c2aa4.h"


void func_80180E28(s32 a0) {
    s32 s2;
    s32 code;
    s32 a0val;
    s32 dd;
    s32 sel;

    s2 = a0;
    ((Unkstruct_801202A0 *)*(s32 *)(s2 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    dd = KR_AS(s32, func_80184DD0)(a0);
    sel = guess_GetStoryProgress();

    if (dd == 2 && sel < 0x276) {
        a0val = 0xA;
    } else {
        if (func_80184BAC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_80184BAC(a0val, 0x16) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:

    switch (code) {
    case 0:
        func_80180888((void *)a0);
        break;
    case 1:
        func_801809DC((void *)a0);
        break;
    case 2:
        break;
    }
}


#include "common.h"

void func_80180EE8(void *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        if (func_80185BE0(6) == 0) {
            return;
        }
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        ((void (*)(void *, void *, s32, s32))func_80184ED4)(a0, D_801B6620, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        return;
    }

    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80184FA4((s32)a0) != 0) {
        func_801808FC(a0);
    }
}

void func_80180F7C(void *arg0)
{
    s32 dd;
    s32 sel;
    s32 code;
    s32 a0val;

    dd = KR_AS(s32, func_80184DD0)((s32)arg0);
    sel = guess_GetStoryProgress();

    if (dd == 2 && sel < 0x276) {
        a0val = 0xA;
    } else {
        if (func_80184BAC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_80184BAC(a0val, 0x16) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:

    switch (code) {
    case 0:
        break;
    case 1:
        func_80180954(arg0);
        break;
    case 2:
        func_80180954(arg0);
        break;
    }
}

void func_80181020(void *a0) {
    if (func_80178970(a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_801919E8);
        guess_ShowObjectModel((s32)a0);
        guess_StartActorSequence((s32 *)a0, (s32)&D_801B9B50);
        func_80184C90((s32)a0);
    }
}

void func_80181090(void *arg0) {

    if (((Unkstruct_801202A0 *)arg0)->unk34 == 0) {
        if (((s32 (*)(void))func_80184FA4)() != 0) {
            func_80184ED4((s32)arg0, (s32)&((u8 *)&D_801B6614)[0], 1, 0x40);
            ((Unkstruct_801202A0 *)arg0)->unk34 = 1;
            ((Unkstruct_801202A0 *)arg0)->unk1C = 0x20;
        }
    } else if (func_80185BE0(6) != 0) {
        if (func_80184FA4((s32)arg0) != 0) {
            func_801809DC(arg0);
        }
    }
}

void func_80181124(arg0)
void *arg0;
{

    void *s2 = arg0;
    s32 state;
    s32 dd;
    s32 sel;
    s32 code;
    s32 a0val;

    state = 2;
    *(s32 *)(((Unkstruct_801202A0 *)s2)->unkCC.val + 0xB0) = state;
    dd = KR_AS(s32, func_80184DD0)((s32)arg0);
    sel = guess_GetStoryProgress();

    if (dd == state && sel < 0x276) {
        a0val = 0xA;
    } else {
        if (func_80184BAC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_80184BAC(a0val, 0x16) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:

    switch (code) {
    case 0:
        ((Unkstruct_801202A0 *)s2)->unk2 = 1;
        func_80184CB8((s32 *)s2, (s32)&D_801919E0);
        break;
    case 1:
        break;
    case 2:
        ((Unkstruct_801202A0 *)s2)->unk2 = 1;
        func_80184CB8((s32 *)s2, (s32)&D_801919E0);
        break;
    }
}


#include "../shared/ov/func_801811F4__918d9926.h"

    void func_80181244(void * arg0) {
        *(short *)((char *)arg0 + 0x2) = 11;
        func_80178CBC(arg0, &D_80191A58);
    }


#include "../shared/ov/func_80181270__8fb47979.h"

    void func_801812D0(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_80191AB0);
    }



#define SHARED_FN func_801812FC
#define SHARED_SLOT D_80191B20
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_80181338(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
        func_80178CBC(arg0, &D_80191AE8);
    }

void func_80181364(s32 a0) {

    s32 idx = KR_AS(s32, func_80184DD0)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80180B6C.unkE4 = D_80191ACC[idx];
}

void func_801813A4(void *a0)
{
    s32 temp;
    s32 ok;

    temp = func_8012E544(0x2A0);
    if (temp == 0) {
        ok = 0;
    } else {
        ok = CAST_SIGN(u16, temp, 2) == 3;
    }
    if (ok != 0) {
        func_801812D0(a0);
    }
}

void func_80181400(s32 *arg0) {
    s32 res;
    s32 flag;
    ((Unkstruct_801202A0 *)*(s32 *)((s32)arg0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    res = func_8012E544(0x2A0);
    if (res == 0) {
        flag = 0;
    } else {
        flag = (CAST_SIGN(u16, (char *)res, 2) == 3);
    }
    if (flag == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
        func_80184CB8((s32 *)arg0, (s32)&D_80191AB0);
    }
}

void func_80181474(void * arg0) {

    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_80191AB0);
    }
}

void func_801814C4(void *a0)
{
    void *s0 = a0;
    void *v1;
    s32 res;
    s32 flag;

    if (func_801847BC(a0, &D_80191AB8) != 0) {
        res = func_8012E544(0x2A0);
        if (res == 0) {
            flag = 0;
        } else {
            flag = (CAST_SIGN(u16, (char *)res, 2) == 3);
        }
        ((Unkstruct_801202A0 *)s0)->unk2 = (flag != 0) ? 2 : 1;
        func_80184CB8((s32 *)s0, (s32)&D_80191AB0);
        v1 = CAST_SIGN(void *, (char *)s0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_80181564);
    }
}

extern void func_80178BF8(void);

s32 func_80181564(void *a0)
{
    void *s0 = a0;
    void **v0p;
    u16 v1;

    v0p = (void **)(s0 + 0x64);
    v1 = *(u16 *)(*v0p + 0x2);
    if (v1 != 0x2) {
        return 0;
    }

    if (KR_AS(s32, func_801848DC)() == 0) {
        return 0;
    }

    if (func_8018625C(*v0p) != 0) {
        return 0;
    }

    *(u16 *)(*v0p + 0x2) = 0x3;
    func_80178BF8();

    return (s32)func_80172710;
}


#include "common.h"

#include "../shared/ov/func_801815DC__e8e5dd81.h"


#include "common.h"

#include "../shared/ov/func_80181648__de5da31c.h"


void func_801816A8(void* arg0)
{
    ((Unkstruct_801202A0 *)arg0)->unk2 = 6;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B99A8);
    func_80184C90((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    func_80184ED4((s32)arg0, (s32)&D_801B6638, 1, 0x80);
}

    void func_8018170C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 7;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_80191B34);
    }




void func_80181738(void *arg0) {

    ((Unkstruct_801202A0 *)arg0)->unk2 = 8;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B99A8);
    func_80184C90((s32)arg0);
    func_801819B0();
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
}



#include "../shared/ov/func_8018178C__5b1ba7c9.h"


#include "common.h"

void func_801817B8(void* arg0)
{

    ((Unkstruct_801202A0 *)arg0)->unk2 = 0xA;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B99A8);
    func_80184C90((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
}

void func_80181804(void *a0)
{
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (func_80185BE0(0xD) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        func_80184ED4((s32)a0, (s32)D_801B66C0, 1, 0x80);
        return;
    case 1:
        func_80185BE0(0xD);
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        func_80184ED4((s32)a0, (s32)D_801B6670, 1, 0x80);
        return;
    case 2:
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34 = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
        return;
    case 3:
        if (func_80185BE0(3) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34 = 4;
        func_80184ED4((s32)a0, (s32)D_801B662C, 1, 0x80);
        return;
    case 4:
        func_80185BE0(3);
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        func_80184CB8((s32 *)a0, (s32)&D_80191B34);
        return;
    }
}

#define SHARED_FN func_80181924
#define SHARED_SLOT D_80191BDC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void func_8001C97C(s32 *arg);

void func_80181960() {
    func_8001C97C(&D_801D7598);
    D_801E7018 = D_801D2200;
}


#include "../shared/ov/func_80181998__73cc22e8.h"


#include "../shared/ov/func_801819B0__32bb12da.h"

void func_801819C8(void *arg0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191B3C);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9A50);
    func_80178CBC(arg0, &D_80191B74);
}

void func_80181A28(s32 a0) {

    s32 idx = KR_AS(s32, func_80184DD0)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80181924.unkE4 = D_80191B58[idx];
}



/* func_80181A68 — guarded dispatch: ask func_80184BAC(9, 0x12); if it answers
 * NON-zero, run func_801815DC on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80181A68(void *arg0) {
    if (func_80184BAC(9, 0x12) != 0) {
        func_801815DC(arg0);
    }
}


#include "common.h"

void func_80181AA8(void *a0) {
    s32 v0;

    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        if ((v0 = func_80185BE0(3)) != 0 && (v0 = ((s32 (*)(void *))func_80184FA4)(a0)) != 0) {
            ((void (*)(void *, void *, s32, s32))func_80184ED4)(a0, D_801B6638, 0, 0x80);
            ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        }
    } else {
        if ((v0 = ((s32 (*)(void *))func_80184FA4)(a0)) != 0) {
            func_80181648(a0);
        }
    }
}


#include "common.h"

/* func_80181B34 — guarded dispatch: ask func_80184BAC(9, 0xF); if it answers
 * zero, run func_801816A8 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80181B34(void *arg0) {
    if (func_80184BAC(9, 0xF) == 0) {
        func_801816A8(arg0);
    }
}

void func_80181B74(void *a0) {

    if (func_80178970(a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191B3C);
        guess_ShowObjectModel((s32)a0);
        guess_StartActorSequence((s32 *)a0, (s32)&D_801C0D40);
        func_80184C90((s32)a0);
        ((void (*)(void))func_80181998)();
    }
}


#include "common.h"

void func_80181BEC(void *arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk34 == 0) {
        if (((s32 (*)(void))func_80184FA4)() != 0) {
            func_80184ED4((s32)arg0, (s32)&D_801B662C[0], 1, 0x80);
            ((Unkstruct_801202A0 *)arg0)->unk34 = 1;
        }
    } else if (func_80185BE0(3) != 0) {
        if (func_80184FA4((s32)arg0) != 0) {
            func_8018170C(arg0);
        }
    }
}



/* func_80181C78 — guarded dispatch: ask func_80184BAC(15, 0x11); if it answers
 * zero, run func_80181738 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80181C78(void *arg0) {
    if (func_80184BAC(15, 0x11) == 0) {
        func_80181738(arg0);
    }
}

void func_80181CB8(void *a0)
{
    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (func_80185BE0(3) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        func_80184ED4((s32)a0, (s32)D_801B662C, 0, 0x80);
        return;
    case 1:
        func_80185BE0(3);
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34 = 2;
        func_80184ED4((s32)a0, (s32)D_801B6670, 0, 0x80);
        return;
    case 2:
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34 = 3;
        return;
    case 3:
        if (func_80185BE0(0xD) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34 = 4;
        func_80184ED4((s32)a0, (s32)D_801B66C0, 0, 0x80);
        return;
    case 4:
        func_80185BE0(0xD);
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        func_8018178C(a0);
        return;
    }
}



/* func_80181DC4 — guarded dispatch: ask func_80184BAC(17, 0x12); if it answers
 * zero, run func_801817B8 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80181DC4(void *arg0) {
    if (func_80184BAC(17, 0x12) == 0) {
        func_801817B8(arg0);
    }
}


void func_80181E04(void *a0) {
    void *s0 = a0;
    s32 v0;
    void *v1;

    if (func_801847BC(a0, &D_80191B44) != 0) {
        func_80181960();
        v0 = func_80184BAC(9, 0xF);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)s0)->unk2 = 3;
            guess_SetObjectPosAndYaw((s32)s0, (s32)&(*(short *)&D_80191B3C));
            guess_ShowObjectModel((s32)s0);
            guess_StartActorSequence((s32 *)s0, (s32)&D_801C0D40);
            func_80184C90((s32)s0);
            func_80181998();
        } else {
            if (func_80184BAC(0xF, 0x11) != 0) {
                ((Unkstruct_801202A0 *)s0)->unk2 = 7;
            } else if (func_80184BAC(0x11, 0x12) != 0) {
                ((Unkstruct_801202A0 *)s0)->unk2 = 9;
            } else {
                ((Unkstruct_801202A0 *)s0)->unk2 = 1;
            }
            func_80184CB8((s32 *)s0, (s32)&D_80191B34);
        }
        v1 = *(void **)((char *)s0 + 0xD4 - 0xD4 + 0x68);
        *(short *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_80181EFC);
    }
}

extern void func_80178BF8(void);

#define SHARED_FN func_80181EFC
#include "../shared/ov/cls_e1f692368ed0.h"
#undef SHARED_FN

void func_80181F70(void *arg0) {

    extern short D_801B9AA8;
    extern short D_801B66CC;
    ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191C08);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9AA8);
    func_80184C90((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    func_80184ED4((s32)arg0, (s32)&D_801B66CC, 0, 0x40);
}

void func_80181FE4(void *a0) {

    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191C10);
    guess_ShowObjectModel((s32)a0);
    guess_StartActorSequence((s32 *)a0, (s32)&D_801B9B50);
    func_80184C90((s32)a0);
}

s32 func_8018203C(s32 a0) {

    s32 v;
    s32 r;

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0x2A0) {
        v = func_8012E544(0x2A3);
        if (v == 0) {
            goto zero;
        }
        goto chk;
    } else {
        v = func_8012E544(0x2A0);
        if (v != 0) {
            goto chk;
        }
    }
zero:
    v = 0;
    goto join;
chk:
    v = (*(u16 *)(v + 2) == 3);
join:
    if (v == 0) {
        if (((Unkstruct_801202A0 *)a0)->unk0 == 0x2A0) {
            return (s32)&D_80191E60;
        }
        return (s32)&D_80191E88;
    }
    r = guess_GetStoryProgress();
    if (r < 0x2A8) {
        return (s32)&D_80191CD8;
    }
    if (r < 0x2DA) {
        return (s32)&D_80191D30;
    }
    return (s32)&D_80191D88;
}


#include "../shared/ov/func_80182120__7705efc3.h"

    void func_801821A8(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x5;
        func_80184CB8((s32 *)a0, (s32)&D_80191C08);
    }

void func_801821D4(void *a0)
{
    s32 state;
    s32 hp;
    s32 v0;
    s32 v1;
    register s32 arg0 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    void *ptr;

    if (func_801847BC(a0, (void *)&D_80191C18) != 0) {
        /* func_80184DD0 takes no argument at this call site; the TU's file-scope
         * prototype declares one, so call through a no-parameter pointer type
         * (the TU's own idiom, cf. ((void (*)(s32, s32))func_80184CB8)(...)). */
        state = ((s32 (*)(void))func_80184DD0)();
        hp = guess_GetStoryProgress();

        arg0 = 0xA;
        if (state == 2 && hp < 0x276) {
            goto call15;
        }
        v0 = func_80184BAC(arg0, 0x10);
        if (v0 != 0) {
            v1 = 0;
            goto dispatch;
        }
        arg0 = 0x10;
    call15:
        v0 = func_80184BAC(arg0, 0x15);
        if (v0 != 0) {
            v1 = 1;
        } else {
            v1 = 2;
        }

    dispatch:
        switch (v1) {
        case 0:
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191C10);
            guess_ShowObjectModel((s32)a0);
            guess_StartActorSequence((s32 *)a0, (s32)&D_801B9B50);
            func_80184C90((s32)a0);
            break;
        case 1:
            v0 = 5;
            goto store;
        case 2:
            v0 = 1;
        store:
            ((Unkstruct_801202A0 *)a0)->unk2 = v0;
            func_80184CB8((s32 *)a0, (s32)&D_80191C08);
            break;
        }

        ptr = CAST_SIGN(void *, (char *)a0, 0x68);
        *(s16 *)((char *)ptr + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_80182544);
        guess_SetObjectPosAndYaw(((Unkstruct_801202A0 *)a0)->unkD4.p, (s32)&D_80191C08);
        ((Unkstruct_801202A0 *)a0)->unkD8.val = func_801788B8((s32)a0, (s32)&func_801825BC);
    }
}


#define SHARED_FN func_8018233C
#define SHARED_SLOT D_80191EE4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80182378(void *a0) {

    s32 v;
    s32 arg;

    ((Unkstruct_801202A0 *)a0)->unk2 = 9;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191C10);
    guess_ShowObjectModel((s32)a0);
    guess_StartActorSequence((s32 *)a0, (s32)&D_801B9B50);

    /* The two arms end in DIFFERENT branch senses/targets, so cross_jump finds
       no common scheduled suffix and the two jal sites stay distinct (193-C). */
    if (((Unkstruct_801202A0 *)a0)->unk0 == 0x2A0) {
        v = func_8012E544(0x2A3);
        if (v == 0) {
            goto zero;
        }
        goto chk;
    } else {
        v = func_8012E544(0x2A0);
        if (v != 0) {
            goto chk;
        }
    }
zero:
    v = 0;
    goto join;
chk:
    v = (*(u16 *)(v + 2) == 3);
join:
    if (v == 0) {
        arg = (s32)&D_80191E88;
        if (((Unkstruct_801202A0 *)a0)->unk0 == 0x2A0) {
            arg = (s32)&D_80191E60;
        }
    } else {
        s32 t = guess_GetStoryProgress();
        if (t < 0x2A8) {
            arg = (s32)&D_80191CD8;
        } else if (t < 0x2DA) {
            arg = (s32)&D_80191D30;
        } else {
            arg = (s32)&D_80191D88;
        }
    }

    func_80178CBC(a0, arg);
}

    void func_80182490(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x7;
        func_80178CBC(a0, &D_80191C48);
    }

void func_801824BC(a0)
void *a0;
{
    s32 s1;
    s32 v1;

    s1 = KR_AS(s32, func_80184DD0)((s32)a0);
    v1 = guess_GetStoryProgress();
    if (s1 == 2) {
        if (v1 < 0x276) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_8018233C.unkE4 = (s32)D_801E24BC;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_8018233C.unkE4 = (s32)D_801E2428;
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_8018233C.unkE4 = D_80191C2C[s1];
    }
}

extern void func_80178BF8(void);

#define SHARED_FN func_80182544
#include "../shared/ov/cls_5770cb687fc1.h"
#undef SHARED_FN



/* func_801825BC — state-machine callback registered by func_80180A08.
 *
 * Shape (read off the target, not off Ghidra — the Ghidra seed is for a
 * different address entirely):
 *   - guard call func_8012BD14(a0->0x64), bail if result > 0x4000
 *   - switch on the u16 at +2 of a0->0x64, cases 3 / 2 / 4 (gcc balances the
 *     tree on the middle case 3, hence `slti $v0,$v1,4` for "index > node->high")
 *   - the comparison constants for the case-2/case-4 sub-tests ride in the
 *     dispatch branch delay slots (§3-T4: read the constant off the delay slot,
 *     not off the branch line) — case 2 tests +0x34 == 1, case 4 tests +0x34 == 0
 *   - the two adjacent globals get their own `lui $at` each => two separate
 *     symbols, NOT one array (§20 pointer-var rule does not apply here)
 *   - +0x34 is reloaded after the D_801E7020 store, and 0x64 is reloaded too:
 *     gcc-2.7.2 CSE invalidates memory on the global store, so re-express both
 */

extern void func_80178BF8(void);   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */

s32 func_801825BC(void *a0)
{

    void *p;
    u16 st;

    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x4000) {
        return 0;
    }

    p = CAST_SIGN(void *, (s32)a0, 0x64);
    st = CAST_SIGN(u16, (s32)p, 0x2);
    switch (st) {
    case 3:
        ((Unkstruct_801202A0 *)p)->unk2 = 8;
        break;
    case 2:
        if (((Unkstruct_801202A0 *)p)->unk34 == 1) {
            goto hit;
        }
        goto fail;
    case 4:
        if (((Unkstruct_801202A0 *)p)->unk34 != 0) {
            goto fail;
        }
    hit:
        D_801E7020 = st;
        D_801E7022 = CAST_ALIAS(u16, (s32)p, 0x34);
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 = 10;
        break;
    default:
    fail:   /* the case-2/case-4 failures share this one `return 0`: a return
             * falling out of a conditional (as the first one does) is what
             * jump2's cross-jump would merge the early return into */
        return 0;
    }

    func_80178BF8();
    return (s32)func_80172710;
}

void func_801826AC(arg0)
void *arg0;
{

    void *s2 = arg0;
    s32 state;
    s32 dd;
    s32 sel;
    s32 code;
    s32 a0val;

    state = 2;
    *(s32 *)(*(s32 *)((char *)s2 + 0xCC) + 0xB0) = state;
    dd = KR_AS(s32, func_80184DD0)((s32)arg0);
    sel = guess_GetStoryProgress();

    if (dd == state && sel < 0x276) {
        a0val = 0xA;
    } else {
        if (func_80184BAC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_80184BAC(a0val, 0x15) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:

    switch (code) {
    case 0:
        func_80181F70(s2);
        break;
    case 1:
        ((void (*)(void *))func_801821A8)(s2);
        break;
    case 2:
        break;
    }
}

void func_8018276C(void *a0)
{

    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        if (func_80185BE0(3) == 0) {
            return;
        }
        if (func_80184FA4((s32)a0) == 0) {
            return;
        }
        ((void (*)(void *, void *, s32, s32))func_80184ED4)(a0, D_801B66D8, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        return;
    }

    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80184FA4((s32)a0) != 0) {
        func_80181FE4(a0);
    }
}

void func_80182800(void *arg0)
{
    s32 s2;
    s32 dd;
    s32 sel;
    s32 a0val;
    s32 code;

    s2 = (s32)arg0;
    ((Unkstruct_801202A0 *)*(s32 *)(s2 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    dd = KR_AS(s32, func_80184DD0)(s2);
    sel = guess_GetStoryProgress();

    if (dd == 2 && sel < 0x276) {
        a0val = 0xA;
    } else {
        if (func_80184BAC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_80184BAC(a0val, 0x15) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:

    if (code == 1) {
        goto call_engine;
    }
    if (code < 2) {
        goto skip_engine;
    }
    if (code != 2) {
        goto skip_engine;
    }
call_engine:
    func_80182120(arg0);
skip_engine:
    return;
}

void func_801828B0(void *a0) {

    if (func_80178970(a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191C10);
        guess_ShowObjectModel((s32)a0);
        guess_StartActorSequence((s32 *)a0, (s32)&D_801B9B50);
        func_80184C90((s32)a0);
    }
}

void func_80182920(void *arg0) {

    extern u8 D_801B66CC[];
    if (((Unkstruct_801202A0 *)arg0)->unk34 == 0) {
        if (((s32 (*)(void))func_80184FA4)() != 0) {
            func_80184ED4((s32)arg0, (s32)&D_801B66CC[0], 1, 0x40);
            ((Unkstruct_801202A0 *)arg0)->unk34 = 1;
        }
    } else if (func_80185BE0(3) != 0) {
        if (func_80184FA4((s32)arg0) != 0) {
            ((void (*)(void *))func_801821A8)(arg0);
        }
    }
}


void func_801829AC(void *arg0) {

    void *s2 = arg0;
    s32 state;
    s32 dd;
    s32 sel;
    s32 code;
    s32 a0val;

    state = 2;
    *(s32 *)(((Unkstruct_801202A0 *)s2)->unkCC.val + 0xB0) = state;
    dd = KR_AS(s32, func_80184DD0)((s32)arg0);
    sel = guess_GetStoryProgress();

    if (dd == state && sel < 0x276) {
        a0val = 0xA;
    } else {
        if (func_80184BAC(0xA, 0x10) != 0) {
            code = 0;
            goto ladder_done;
        }
        a0val = 0x10;
    }
    if (func_80184BAC(a0val, 0x15) != 0) {
        code = 1;
    } else {
        code = 2;
    }
ladder_done:

    switch (code) {
    case 0:
        ((Unkstruct_801202A0 *)s2)->unk2 = 1;
        func_80184CB8((s32 *)s2, (s32)&D_80191C08);
        break;
    case 1:
        break;
    case 2:
        ((Unkstruct_801202A0 *)s2)->unk2 = 1;
        func_80184CB8((s32 *)s2, (s32)&D_80191C08);
        break;
    }
}


#include "../shared/ov/func_80182A7C__9673e258.h"

    void func_80182ACC(void *a0) {
        *(short *)((char *)a0 + 0x2) = 0xB;
        func_80178CBC(a0, &D_80191EB0);
    }


#include "../shared/ov/func_80182AF8__f54d9769.h"

void func_80182B58(void *arg0) {

    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191F14);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B99A8);
    func_80184C90((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    func_80184ED4((s32)arg0, (s32)&D_801B6700, 0, 0x60);
}

void func_80182BCC(void *a0) {

    extern short D_80191F1C;
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191F1C);
    guess_ShowObjectModel((s32)a0);
    guess_StartActorSequence((s32 *)a0, (s32)&D_801C0D40);
    func_80184C90((s32)a0);
}


#include "../shared/ov/func_80182C24__7cc27ccd.h"

#define SHARED_FN func_80182C98
#define SHARED_SLOT D_80192014
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern void func_8001C97C(s32 *arg);

void func_80182CD4(void) {
    func_8001C97C(&D_801D7E84);
    D_801E7028 = D_801D6C98;
}



#include "../shared/ov/func_80182D0C__b5a16a9c.h"

void func_80182D24(void *arg0) {

    extern s32 D_80191F1C;
    ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191F1C);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9A50);
    func_80178CBC(arg0, &D_80191F94);
}

void func_80182D84(s32 a0) {

    s32 idx = KR_AS(s32, func_80184DD0)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80182C98.unkE4 = D_80191F38[idx];
}



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_80182DC4
#include "../shared/ov/cls_0720c4d51428.h"
#undef SHARED_FN



/* func_80182E00 — guarded dispatch: ask func_80184BAC(7, 0xe); if it answers
 * NON-zero, run func_80182B58 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80182E00(void *arg0) {
    if (func_80184BAC(7, 0xe) != 0) {
        func_80182B58(arg0);
    }
}


#include "common.h"

extern void *D_801B670C;

void func_80182E40(s32 a0) {
    s32 v0, v1;

    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        if ((v0 = func_80185BE0(2)) != 0 && (v0 = func_80184FA4(a0)) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 1;
            func_80184ED4(a0, (s32)&D_801B670C, 0, 0x60);
            v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_80183C30.unkB0 = 2;
        }
    } else {
        if ((v0 = func_80184FA4(a0)) != 0) {
            func_80182BCC(a0);
        }
    }
}



/* func_80182ED8 — guarded dispatch: ask func_80184BAC(7, 0xE); if it answers
 * zero, run func_80182C24 on the incoming entity.  The entity pointer is live
 * across the jal, so it lands in $s0 and comes back out as $a0.
 * §3-T4: target branch is `bnez $v0, ret` => the C condition is `== 0`. */

void func_80182ED8(void *arg0) {
    if (func_80184BAC(7, 0xE) == 0) {
        func_80182C24(arg0);
    }
}

void func_80182F18(void *a0) {

    extern short D_80191F1C;
    if (func_80178970(a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191F1C);
        guess_ShowObjectModel((s32)a0);
        guess_StartActorSequence((s32 *)a0, (s32)&D_801C0D40);
        func_80184C90((s32)a0);
    }
}


#include "common.h"

void func_80182F88(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk34 == 0) {
        if (func_80184FA4(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34 = 1;
            func_80184ED4(a0, (s32)&D_801B6700, 1, 0x60);
        }
    } else {
        if (func_80185BE0(0x2) != 0) {
            if (func_80184FA4(a0) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 1;
                func_80184CB8((s32*)a0, (s32)&D_80191F14);
            }
        }
    }
}

void func_80183024(void *a0) {
    extern short D_80191F1C;
    s32 v0;
    void *v1;

    if (func_801847BC(a0, &D_80191F24[0]) != 0) {
        func_80182CD4();
        func_80182D0C();
        v0 = func_80184BAC(7, 0xE);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191F1C);
            guess_ShowObjectModel((s32)a0);
            guess_StartActorSequence((s32 *)a0, (s32)&D_801C0D40);
            func_80184C90((s32)a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            func_80184CB8((s32 *)a0, (s32)&D_80191F14);
        }
        v1 = CAST_SIGN(void *, (char *)a0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_801830F4);
    }
}

extern void func_80178BF8(void);

s32 func_801830F4(a0)
void *a0;
{
    s32 ptr;
    u16 st;
    s32 cur;
    s32 other;

    ptr = *(s32 *)((s32)a0 + 0x64);
    st = ((Unkstruct_801202A0 *)ptr)->unk2;
    if (st != 3) {
        return 0;
    }

    cur = func_8012BD14(ptr);
    if (cur >= 0x4001) {
        return 0;
    }

    other = func_8012E544(0x227);
    if (other != 0) {
        if (CAST_SIGN(u16, (s32)other, 0x2) == 8) {
            if (func_8012BD14(other) < cur) {
                return 0;
            }
        }
    }

    {
        s32 p;
        u16 st2;
        p = *(s32 *)((s32)a0 + 0x64);
        st2 = ((Unkstruct_801202A0 *)p)->unk2;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk2 = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}

    void func_801831AC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_80192030);
    }

void func_801831D8(s32* a0)
{
    extern s32 D_801B9AA8;
    extern short D_801B6730;
    ((Unkstruct_801202A0 *)a0)->unk2 = 5;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80192030);
    guess_ShowObjectModel((s32)a0);
    guess_StartActorSequence(a0, (s32)&D_801B9AA8);
    func_80184C90((s32)a0);
    func_80184ED4((s32)a0, (s32)&D_801B6730, 0, 0x40);
}


void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
void func_80184C90(Unkstruct_801202A0 *a0);
void func_80184ED4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);

extern short D_801B9AA8;  /* S62 T2d: must agree with the block-scope `extern short` at 5700/6259 — gcc 2.7.2 rejects a later file-scope decl of another type ("used prior to declaration"); address-only uses, byte-neutral */

void func_80183248(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2 = 6;
    guess_ShowObjectModel(a0);
    ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&D_801B9AA8);
    func_80184C90(a0);
    func_80184ED4(a0, (s32)&D_801B673C, 0, 0x40);
}




extern short D_801B9AA8;
extern u8 D_801B6730[];

void func_801832A8(arg0)
void *arg0;
{
    extern short D_801B9AA8;
    extern u8 D_801B6730[];
    ((Unkstruct_801202A0 *)arg0)->unk2 = 7;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9AA8);
    func_80184C90((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
    func_80184ED4((s32)arg0, (s32)&D_801B6730, 1, 0x40);
}

    void func_8018330C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x8;
        func_80184CB8((s32 *)a0, (s32)&D_80192030);
    }

void func_80183338(void *param_1)
{
    extern short D_801B9AA8;
    void *s0 = param_1;
    void *v1;
    s32 v0;

    if (func_801847BC(param_1, &D_80192040) != 0) {
        v0 = func_80184BAC(7, 0xA);
        if (v0 != 0) {
            v0 = 2;
            goto set_and_cb;
        }

        v0 = func_80184BAC(0xA, 0xC);
        if (v0 != 0) {
            v0 = 6;
            ((Unkstruct_801202A0 *)s0)->unk2 = v0;
            guess_ShowObjectModel((s32)s0);
            guess_StartActorSequence((s32 *)s0, (s32)&D_801B9AA8);
            func_80184C90((s32)s0);
            func_80184ED4((s32)s0, (s32)&D_801B673C, 0, 0x40);
            goto tail;
        }

        v0 = func_80184BAC(0xC, 0x14);
        if (v0 != 0) {
            v0 = 8;
        } else {
            v0 = 1;
        }

    set_and_cb:
        ((Unkstruct_801202A0 *)s0)->unk2 = v0;
        func_80184CB8((s32 *)s0, (s32)&D_80192030);

    tail:
        v1 = CAST_SIGN(void *, (char *)s0, 0x68);
        *(short *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_80183578);
        ((Unkstruct_801202A0 *)s0)->unkD8.val = func_801788B8((s32)s0, (s32)&func_80183604);
    }
}

#define SHARED_FN func_80183438
#define SHARED_SLOT D_8019211C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_80183474(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
        func_80178CBC(arg0, &D_80192070);
    }

    void func_801834A0(void * arg0) {
        ((Unkstruct_801834A0 *)arg0)->unk2 = 10;
        func_80178CBC(arg0, &D_80192070);
    }

    void func_801834CC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 12;
        func_80178CBC(arg0, &D_801920C4);
    }

void func_801834F8(s32 a0) {

    s32 idx = KR_AS(s32, func_80184DD0)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80183438.unkE4 = D_80192054[idx];
}

void func_80183538(s32 a0) {

    s32 idx = KR_AS(s32, func_80184DD0)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80183438.unkE4 = D_801920A8[idx];
}

extern void func_80178BF8(void);

/* §124 asm-label alias: TU decl layer carries `extern void func_80183578(void*)`
 * (L9106, used address-only by banked func_801840E4), so a plain-name s32
 * definition is "conflicting types". Alias per ov_SC03_001_jr_801870B0.c L3309. */
s32 aF80184350(void *arg0) __asm__("func_80183578");

s32 aF80184350(void *arg0)
{
    void *s0 = arg0;

    if ((((Unkstruct_801202A0 *)*(s32 *)((char *)s0 + 0x64))->unk2 != 2) &&
        (((Unkstruct_801202A0 *)*(s32 *)((char *)s0 + 0x64))->unk2 != 8)) {
        return 0;
    }

    if (((s32 (*)(void *))func_801848DC)(s0) == 0) {
        return 0;
    }

    if (func_8018625C(CAST_SIGN(void *, (char *)s0, 0x64)) != 0) {
        return 0;
    }

    ((Unkstruct_801202A0 *)*(s32 *)((char *)s0 + 0x64))->unk2 += 1;
    func_80178BF8();

    return (s32)func_80172710;
}


#include "common.h"

#define SHARED_FN func_80183604
#include "../shared/ov/target_state_6_to_B_near.h"
#undef SHARED_FN

void func_80183674(void *arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_8018444C.unkB0 = 2;
    if (func_80184BAC(7, 0x14) != 0) {
        func_801831AC(arg0);
    }
}

void func_801836C0(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_80184BAC(7, 10) != 0) {
        return;
    }
    func_801831D8(a0);
}

void func_8018370C(void * arg0) {

    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_80192030);
    }
}

void func_8018375C(void *a0) {
    if (func_80185BE0(2)) {
        if (func_80184FA4((s32)a0)) {
            func_80183248((s32)a0);
        }
    }
}

void func_801837A8(void *a0) {
    ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (((s32 (*)(s32))func_80184FA4)((s32)a0)) {
        func_801832A8(a0);
    }
}

void func_801837EC(void *a0) {
    if (func_80185BE0(2)) {
        if (func_80184FA4((s32)a0)) {
            ((void (*)(s32))func_8018330C)((s32)a0);
        }
    }
}


#include "../shared/ov/func_80183838__66d459f2.h"


#include "../shared/ov/func_80183890__72636551.h"

void func_801838E0(arg0)
void *arg0;
{
    extern short D_801B9AA8;

    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = 6;
        guess_ShowObjectModel((s32)arg0);
        guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9AA8);
    }
}



/* func_80183938 — state-entry init (family exemplar, reach x11).
 * Sets the actor's state id (halfword @ +0x2) then runs the fixed
 * five-call entry chain. Sibling style copied from func_80180164
 * in the same TU (cookbook §71). */

void func_80183938(void *arg0) {

    extern short D_80192150;
    extern short D_801B9C50;
    ((Unkstruct_801202A0 *)arg0)->unk2 = 2;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80192150);
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B9C50);
    func_80184C90((s32)arg0);
    func_80184ED4((s32)arg0, (s32)&D_801B67C8, 0, 0x60);
}

extern s32 D_801B9C50;

/* $v0 at exit: result of func_80184ED4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x4C, ov_SC04_018 objdump */
s32 func_801839A8(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk2 = 3;
    guess_ShowObjectModel(a0);
    ((void (*)(s32, s32))guess_StartActorSequence)(a0, (s32)&(*(short *)&D_801B9C50));
    func_80184C90(a0);
    func_80184ED4(a0, (s32)&D_801B67DC, 0, 0x40);
}


#include "../shared/ov/func_80183A08__e2c7e6d9.h"

#define SHARED_FN func_80183A68
#define SHARED_SLOT D_80192230
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

    void func_80183AA4(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0x5;
        func_80178CBC(a0, &D_801921B8);
    }

void func_80183AD0(s32 a0) {

    s32 idx = KR_AS(s32, func_80184DD0)(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_018_80183A68.unkE4 = D_80192174[idx];
}



extern s32 guess_TestGameFlag(s32 arg);
#define SHARED_FN func_80183B10
#include "../shared/ov/cls_ab45ab3cffb2.h"
#undef SHARED_FN



/* func_80183B4C — guarded dispatch: ask func_80184BAC(9, 0x11); if it answers
 * NON-zero, run func_80183938 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

void func_80183B4C(void *arg0) {
    if (func_80184BAC(9, 0x11) != 0) {
        func_80183938(arg0);
    }
}

void func_80183B8C(int param_1)
{
    if (((int (*)(void))func_80184FA4)() != 0) {
        ((void (*)(int))func_801839A8)(param_1);
    }
}






void func_80183BC4(void *arg0) {

    if (((s32 (*)(void))func_80184FA4)() != 0) {
        if (func_80184BAC(9, 0x11) == 0) {
            func_80183A08(arg0);
        } else {
            func_80184ED4((s32)arg0, (s32)&(*(short *)&D_801B67DC), 0, 0x40);
        }
    }
}

extern s32 D_801B9C50;

void func_80183C28(arg0)
void * arg0;
{

    extern s32 D_801B9C50;
    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2 = 3;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801B9C50);
    }
}


#include "common.h"

extern s32 D_80192150;

void func_80183C78(s32 a0)
{
    if (func_80184FA4(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((void (*)(s32 *, s32 *))func_80184CB8)((s32*)a0, &D_80192150);
    }
}

void func_80183CBC(void *arg0) {

    extern s32 D_801B9C50;
    extern s32 D_80192150;
    void *s0 = arg0;
    void *v1;

    if (func_801847BC(arg0, &D_80192160) != 0) {
        if (func_80184BAC(9, 0x11) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk2 = 3;
            guess_ShowObjectModel((s32)s0);
            guess_StartActorSequence((s32 *)s0, (s32)&D_801B9C50);
            func_80184C90((s32)s0);
            func_80184ED4((s32)s0, (s32)&D_801B67DC, 0, 0x40);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2 = 1;
            func_80184CB8((s32 *)s0, (s32)&(*(s16 *)&D_80192150));
        }

        v1 = CAST_SIGN(void *, (char *)s0, 0x68);
        *(short *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)s0)->unkD4.p = func_801788B8((s32)s0, (s32)&func_80183D80);
    }
}

extern void func_80178BF8(void);

#define SHARED_FN func_80183D80
#include "../shared/ov/cls_e1f692368ed0.h"
#undef SHARED_FN

    void func_80183DF4(void * arg0) {
        *(short *)((char *)arg0 + 0x2) = 1;
        ((void (*)(s32, s32))func_80184CB8)((int)arg0, (int)&D_8019224C);
    }

void func_80183E20(arg0)
void *arg0;
{

    ((Unkstruct_801202A0 *)arg0)->unk2 = 0x2;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32 *)arg0, (s32)&D_801B99A8);
    func_80184C90((s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34 = 0;
}

