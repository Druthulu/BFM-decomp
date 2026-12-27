#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_004.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8(void);
















#define SHARED_FN func_8017BEBC
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017CD9C
#include "../shared/ov/cls_29f8286ddb37.h"
#undef SHARED_FN

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


#define SHARED_FN func_8017CE68
#include "../shared/ov/spark_from_parent.h"
#undef SHARED_FN

#define SHARED_FN func_8017CFC4
#define SHARED_SLOT D_80185064
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Decl reconciliation (lever A, cookbook §37/§124):
 * The TU declares both callees with signatures that disagree with this draft's
 * natural call shape:
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1683/1701/3352
 *         extern void guess_FreeSmallObject(void);      <- 0-arity  => "too many arguments"
 *     src/ov_SC02_026/ov_SC02_026_jr_8017AE2C.c:1686
 *         extern void guess_AddVelocityToPos_4(s32 a0);    <- s32, not void *
 * We do NOT invent a competing prototype and we touch no shared header. The two
 * decls below are copied VERBATIM from the TU, so at the splice point they are
 * identical redeclarations (legal, zero conflict, zero blast radius); they are
 * carried in the draft only so the ISOLATED match_one context can resolve
 * guess_FreeSmallObject as a *value* -- implicit declaration covers a plain call but not
 * a func-ptr cast, so without it match_one alone fails "undeclared".
 * Every type disagreement is then pushed to a cast at the use site; the TU
 * already uses exactly this func-ptr-cast form for guess_FreeSmallObject at line 3374.
 * Casts emit no code -- both calls remain direct `jal`. Byte-neutral. */

#include "../shared/ov/func_8017D000__4c5825a8.h"


extern s32 guess_TestGameFlag(s32 arg);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

#define SHARED_FN func_8017D060
#include "../shared/ov/actor_init_by_story_part.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

/*
 * §136 note (the lever that closed this one): the copy-loop counter and the 8/2
 * selector passed as func_8012BB3C's 4th argument are ONE `short` local, not two.
 *   - As two locals, combine's set_nonzero_bits_and_sign_copies sees the selector
 *     pseudo set only to 8 and 2, proves num_sign_bit_copies >= 17, and DELETES the
 *     `sll/sra 16` argument sign-extension  =>  LENGTH-DRIFT -2.
 *   - Sharing the pseudo with the loop's `i = i + 1` makes the union of sets
 *     unprovable, so the extension survives -- and the merged (longer) live range is
 *     what takes $a3 while the two loop-invariant base addresses take $a1/$a2.
 */
#define SHARED_FN func_8017D1FC
#define SHARED_SLOT func_8017DA24
#define SHARED_SLOT_B func_8017D9B0
#include "../shared/ov/actor_wait_then_run.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017D400
#define SHARED_SLOT func_8017DB00
#define SHARED_SLOT_B func_8017D9B0
#define SHARED_SLOT_C func_8017DA24
#include "../shared/ov/actor_run_and_attack.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017D7F4
#include "../shared/ov/actor_run_until_blocked.h"
#undef SHARED_FN

#define SHARED_FN func_8017D974
#define SHARED_SLOT D_80185340
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* func_8017D9B0 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
 *
 * func_8012B0B4 (the polar->cartesian helper) is NOT declared anywhere in this TU
 * (grep of the WHOLE file: 0 hits for "8012B0B4", including below the splice point),
 * so the project-canonical engine-core prototype is used VERBATIM and no conflict
 * is possible.  It writes ONE packed u32 (lo half = x, hi half = z) through param_1.
 *
 * Three non-obvious shape choices, all byte-forced:
 *
 *  1. `u32 buf[4]` (16 bytes of locals) -- NOT the 8-byte scratch the sibling
 *     func_8012B0B4 callers use.  frame = args(0x10) + var(0x10) + gp(0xC) = 0x2C
 *     -> rounded 0x30, putting $s0/$s1/$ra at 0x20/0x24/0x28 exactly as the target.
 *     An 8-byte buffer gives 0x28 (§135-6, the dead-locals/frame-padding lever).
 *
 *  2. The two reads of buf must be TWO DISTINCT memory refs (`*(s16*)buf` and
 *     `*(s32*)buf`) AND the store to a0+0x10 must sit BETWEEN the SImode load and
 *     its `>> 16` in SOURCE order.  gcc-2.7.2's combine narrows `(mem:SI >> 16)`
 *     into a sign-extending `lh` at +2 (that is §135-11 / T5 seen from the other
 *     side); can_combine_p refuses to sink the load across the intervening store,
 *     which is what keeps the target's `lw 0x10($sp)` + `sra 16`.  Every ordering
 *     that puts the two shifts adjacent to their loads collapses to 28 ins.
 *
 *  3. The `$2` pin on `hi`.  Post-sched1 the block is
 *        lh(lo) lw(hi) sll(lo) sw(0x10) sra(hi) sll(hi) sw(0x18)
 *     so local-alloc's qty densities (local-alloc.c:1579 qty_compare,
 *     floor_log2(refs)*refs/(death-birth)) are lo = 2*4/5 = 16000 vs
 *     hi = 2*6/9 = 13333 -> lo allocates FIRST and takes $v0, the mirror image of
 *     the target.  sched1 normalises every statement permutation to the same
 *     stream, so the §136 local-variable lever is inert here (8 no-pin variants
 *     tested -- decl order, scope, split temps, s16/u16 lo, `* 0x1000`, an early
 *     `t = a2`: all land on the identical 7-insn $v0<->$v1 permutation).  Pinning
 *     the SImode load to $v0 short-circuits the density contest (RC-3): its init
 *     is `pinned = expr`, so it computes directly into the hard reg with NO extra
 *     move, $v0 is live across lo's whole range so lo is pushed to $v1, and the
 *     shift results are born after $v0 dies and reclaim it.
 */

#define SHARED_FN func_8017D9B0
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

#define SHARED_FN func_8017DA24
#include "../shared/ov/actor_aim_beside_home.h"
#undef SHARED_FN




/* func_8017DB00 -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
 *
 * Structural twin of func_8017D0BC (ov_SC03_002/ov_SC03_002_jr_8017AE2C.c),
 * banked [MATCH, 133 ins] this session -- same jr_8017AE2C shared layout,
 * identical struct-offset chain (a0+0x6/0xA/0xE/0x10/0x12/0x16/0x18/0x1A) and
 * identical call sequence (func_80133784 -> ratan2 x2 -> angle-wrap ->
 * RotMatrixY -> ApplyMatrixSV -> func_8012CEB0). Reused verbatim per §136c
 * sibling-first (declaration + expression forms are already byte-proven for
 * this exact body).
 *
 * §136 L1/RC-5 note carried from the twin: `ang` (second ratan2 result) is a
 * GLOBAL allocno spanning the +/-0x480 arms, while the `ang - base` compare
 * temp is a LOCAL allocno in the same block; unpinned gcc hands the local
 * temp $v0 and pushes `ang` to $v1 (REGALLOC-PERM). Pinning `ang` to $v0
 * fixes the swap, and reusing the now-dead `ang` as the a0[0x6] scratch
 * (instead of a fresh local) avoids stealing back the $v0 slot.
 */


void func_8017DB00(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10_8017DB00 m;
    s32 base;
    s32 ang;
    s16 arg;
    s32 d;

    *(s16 *)(in + 0) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    *(s16 *)(in + 2) = CAST_ALIAS(u16, a0, 0xA) + 8;
    *(s16 *)(in + 4) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + CAST_ALIAS(u16, a0, 0x1A);
    *(s16 *)(out + 0) = CAST_ALIAS(u16, a0, 0x6);
    *(s16 *)(out + 2) = CAST_ALIAS(u16, a0, 0xA) + 8;
    *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0xE);
    if ((func_80133784(1, &in[0], (s32)&out[0]) & 0xC000) != 0) {
        base = ratan2(D_801152B0.vx, D_801152B4) & 0xFFF;
        ang = ratan2(CAST_WIDTH(s32, a0, 0x10), CAST_WIDTH(s32, a0, 0x18)) & 0xFFF;
        d = ang - base;
        d <<= 16;
        if (d < 0) {
            ang += 0x480;
        } else {
            ang -= 0x480;
        }
        arg = base - ang;
        ang = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(s16 *)(in + 0) = ang;
        *(s16 *)(in + 2) = CAST_ALIAS(u16, a0, 0xA);
        *(s16 *)(in + 4) = CAST_ALIAS(u16, a0, 0xE);
        m = D_800AE620;
        RotMatrixY(arg, &m);
        *(s16 *)(out + 0) = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
        *(s16 *)(out + 2) = *(u16 *)(a0 + 0x16);
        *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0x1A);
        ApplyMatrixSV(&m, &out[0], &out[0]);
        *(s16 *)(out + 0) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + ((s16)*(u16 *)(out + 0) >> 1);
        *(s16 *)(out + 2) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + ((s16)*(u16 *)(out + 2) >> 1);
        d = (s16)*(u16 *)(out + 4) >> 1;
        *(s16 *)(out + 4) = CAST_ALIAS(u16, a0, 0xE) + d;
        if ((func_8012CEB0(&in[0], &out[0], 0) & 0x2000) != 0) {
            CAST_ALIAS(s16, a0, 0x6) = *(u16 *)(out + 0);
            CAST_ALIAS(s16, a0, 0xA) = *(u16 *)(out + 2);
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)(out + 4);
        }
    }
}

#define SHARED_FN func_8017DD14
#include "../shared/ov/actor_hit_spawn_30_and_jump.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017DDE8
#include "../shared/ov/actor_turn_back_when_blocked.h"
#undef SHARED_FN

#define SHARED_FN func_8017DEB8
#define SHARED_SLOT engData_80194B58
#include "../shared/ov/free_actor_set_flag_unk70.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017DF10
#include "../shared/ov/actor_hit_or_become_1F8.h"
#undef SHARED_FN

#define SHARED_FN func_8017E008
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN

#define SHARED_FN func_8017E048
#define SHARED_SLOT D_801853B4
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E084
#define SHARED_SLOT func_8017E278
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E0C8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017E0EC
#define SHARED_SLOT func_8017E2A0
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E12C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017E1A8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E1C8
#define SHARED_SLOT D_801853C8
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E204
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017E278
#define SHARED_SLOT D_801853D4
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017E2A0
#define SHARED_SLOT D_801853E0
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E2C8(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E36C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E36C((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017E36C
#define SHARED_SLOT D_801853F4
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E3A8(s32 param_1) {
    extern Blk8_80126940_8017E3A8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E3A8 sp10;

    sp10 = guess_g_CameraFollowPos;
    if (sp10.vy < -0x680) {
        if (sp10.vx < -0x2E0) {
            sp10.vx = -0x2E0;
        }
    } else {
        if (sp10.vx < -0x240) {
            sp10.vx = -0x240;
        }
    }
    func_8017E440(param_1, &sp10.vx);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017E440
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 a0);

void func_8017E5D8(void *a0) {
    s16 t;
    s32 ret;

    t = ((Unkstruct_801202A0 *)a0)->unk70;
    *(s32 *)((u8 *)D_8019EFEC + (t << 3)) = 0;
    *(s32 *)((u8 *)D_8019EFE8 + (t << 3)) = D_801955BC[t];
    func_8012AD50(a0);

    if (t == 0) {
        ret = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
        if (ret == 0) {
            guess_FreeActorDuringSpawn(a0);
        } else {
            guess_InitModelObject(ret, (s32)D_8019EFE8);
            guess_SpawnActor(0x292, 1, (s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk58 = (s32)&D_80185408;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x800;
            ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        }
    } else {
        s32 w0;
        s32 w1;

        w0 = guess_InitActorModel((s32)a0, (s32)D_80185450);
        if (w0 == 0) {
            return;
        }
        w0 = 1;
        ((Unkstruct_801202A0 *)a0)->unkC0 = w0;
        w0 = (s32)&D_801853F8;
        ((Unkstruct_801202A0 *)a0)->unkBC = w0;
        w0 = -4;
        ((Unkstruct_801202A0 *)a0)->extE.kcls_592a9370d0bd.unkAE = w0;

        w0 = ((Unkstruct_801202A0 *)a0)->unkC4;
        w1 = 8;
        ((Unkstruct_801202A0 *)a0)->unk75 = w1;
        w1 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unkB4 = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
        w0 = w0 | 2;
        ((Unkstruct_801202A0 *)a0)->unkC4 = w0;
        w0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        w1 = w1 - 0x20;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = w1;
        w0 = w0 + 0x20;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = w0;

        w0 = guess_TestGameFlag(0xBA);
        w0 = w0 & 0xFF;
        if (w0 == 0) {
            return;
        }
        func_8017E79C((s16 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk34 = 2;
    }
}

#define SHARED_FN func_8017E730
#define SHARED_SLOT D_80185484
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017E76C(s16 *a0) {
    ((Unkstruct_801202A0 *)a0)->unkC1 = 0;
    CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
    func_8017E79C(a0);
    guess_SetGameFlag(0xBA, 1);
}

void func_8017E79C(s16 *a0) {
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = CAST_SIGN(s16, (s32)a0, 0xA) + 0x30;
    MoveImage(D_8018548C, 0x2D0, 0x180);
    MoveImage(D_8018548C + 8, 0x160, 0x155);
    func_8017E808((u8 *)a0);
}

s32 func_8017E808(u8 *a0) {
    s32 s1;
    s32 v0;

    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s1 == 0) {
        return 0;
    }
    guess_BuildCircle12Points((void *)&D_8019EFF8, 0x40);
    D_8019EFF8 = D_8019DBF8;
    D_8019EFFC = D_8019DBFC;
    guess_InitObjectKind6((int)s1, (void *)&D_8019EFF8);
    ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 0xC010;
    CAST_WIDTH(s32, s1, 4) |= 0x50000000;
    v0 = *(s32 *)(a0 + 0x64);
    ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unk8.u = *(u16 *)(v0 + 6);
    v0 = *(s32 *)(a0 + 0x64);
    ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unkA.u = *(u16 *)(v0 + 0xA) - 0x48;
    v0 = *(s32 *)(a0 + 0x64);
    ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unkC.u = *(u16 *)(v0 + 0xE);
}

    void func_8017E90C(void) {
        D_80126B8C = 0;
    }


extern s32 guess_TestGameFlag(s32 arg);
extern void func_80178BF8(void);

void func_8017E91C(s32 a0)
{
    u16 v1;

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
        return;
    }

    v1 = ((Unkstruct_801202A0 *)a0)->unk34;
    switch (v1) {
    case 0:
        if ((u8)guess_TestGameFlag(0xBA) == 0) {
            return;
        }
        func_80178BF8();
        func_801746A4();
        func_80178CBC(a0, &D_80185428);
        break;
    case 1:
        if (func_80178970(a0) == 0) {
            return;
        }
        ((void (*)(s32))func_80178D18)(a0);
        break;
    default:
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
}



#define SHARED_FN func_8017E9D4
#include "../shared/ov/cls_cb2f38ba5185.h"
#undef SHARED_FN

#define SHARED_FN func_8017E9DC
#define SHARED_SLOT D_801854F8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void ((void (*)(s32*, s32))guess_StartActorSequence)(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   engData_8017EF34    : TU declares `extern Unkstruct_80185680_2 engData_8017EF34[];` (block scope, L3467).
 *                   Conformed; `(s32)engData_8017EF34` == `(s32)&engData_8017EF34`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_801854AC, func_8017EAFC, func_8017EA18 : no other
 *                   declaration anywhere in the TU (func_8017EAFC / func_8017EA18
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

void func_8017EA18(s32 a0) {

    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_801854AC)) {
        ((Unkstruct_801202A0 *)s0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)s0)->unk2 = 1;
        ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)s0, (s32)engData_8017EF34);
        func_801788B8(s0, (s32)func_8017EAFC);
    }
}


#define SHARED_FN func_8017EA7C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_8017EA84(void *arg0) {
    func_80178CBC(arg0, &D_801854E0);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 0x3;
}

#define SHARED_FN func_8017EABC
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN

extern void func_80178BF8(void);

s32 func_8017EAFC(a0)
void *a0;
{
    if (((s32 (*)(s32))func_8012BD14)(((Unkstruct_801202A0 *)a0)->unk64) > 0x1000) {
        return 0;
    }
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2 = 2;
    func_80178BF8();
    return (s32)func_80172710;
}

#define SHARED_FN func_8017EB58
#include "../shared/multi/cls_7a07049ae88a.h"
#undef SHARED_FN

#define SHARED_FN func_8017EB78
#include "../shared/ov/cls_8b720904d1d1.h"
#undef SHARED_FN

#define SHARED_FN func_8017EBA0
#include "../shared/ov/cls_682ad43df8f9.h"
#undef SHARED_FN

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_8017EBC8(s32 param_1)
{
    s32 a1;
    s32 v0;

    D_801986F8[*(u16 *)(param_1 + 2)](param_1);
    a1 = *(s32 *)(param_1 + 0x20);
    *(u16 *)(a1 + 0x12) = *(u16 *)(a1 + 0x12) + *(u16 *)(param_1 + 0xFC);
    func_8012DFD4((u8 *)param_1);
    if (*(u8 *)(param_1 + 0x74) != 0) {
        v0 = (s32)guess_g_PlayerModelPtr;
        ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.s = CAST_SIGN(u16, v0, 0x12) + *(u16 *)(param_1 + 0xFC);
    }
    func_8017ECC4((s16 *)param_1);
}

#define SHARED_FN func_8017EC60
#include "../shared/ov/cls_492294a0f4c8.h"
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017ECC4(s16 *a0) {
    s32 in[3];
    s32 out[3];
    s32 *p = &guess_g_PlayerActor;
    s32 v1;

    if (a0[0x7E] == 0) {
        return;
    }
    in[0] = a0[3] - *(s16 *)&guess_g_PlayerPosX;
    in[1] = 0;
    in[2] = a0[7] - *(s16 *)&guess_g_PlayerPosZ;
    Square0(in, out);
    if (0x3C100 < out[0] + out[2]) {
        return;
    }
    out[1] = a0[5] - *(s16 *)&guess_g_PlayerPosY;
    if ((u32)(out[1] + 8) >= 0x1C9) {
        return;
    }
    if ((u32)((Unkstruct_80126B58 *)p)->unk0 - 2 >= 2) {
        D_80126B8C = 0;
        guess_g_PlayerPosY = *(s16 *)&guess_g_PlayerPosY - 4;
    }
    if (a0[0x7E] >= 0x81) {
        v1 = -0x40000;
    } else {
        v1 = -(a0[0x7E] << 11);
    }
    p[13] += v1;
}

#define SHARED_FN func_8017EDD8
#define SHARED_SLOT D_80198728
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017EE14(void *a0)
{
    void *s0 = a0;
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        guess_InitModelObject(v0, ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val);
        *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x28) = 0x1800180;
        v1 = ((Unkstruct_801202A0 *)s0)->unk70;
        ((Unkstruct_801202A0 *)s0)->unk58 = (s32)&D_801986E8 | 0x40000000;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x4C00;
        ((Unkstruct_801202A0 *)s0)->unk75 = 8;
        if (v1 == 0) {
            func_8017EB78(s0);
        } else {
            ((void (*)(void *))func_8017EB58)(s0);
        }
        ((void (*)(void *))func_8017EC60)(s0);
    }
}

extern s32 guess_TestGameFlag(s32 arg);

void func_8017EEBC(void *a0)
{
    if ((u8)guess_TestGameFlag(0xBA) != 0) {
        func_8017EB78(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0;
        guess_RequestSound(0x720, 0);
    }
}

void func_8017EF0C(s32 a0)
{
    s32 v0;
    s32 v1;
    s32 pad[2];

    if (guess_TickWaitTimer() != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = (u16)((Unkstruct_801202A0 *)a0)->unkFC.h + 4;
        if ((s16)((Unkstruct_801202A0 *)a0)->unkFC.h >= 0x11) {
            func_8017EBA0((void *)a0);
        }
    } else {
        v0 = CAST_SIGN(s16, a0, 0xFC);
        if (v0 != 0) {
            v1 = v0;
            do { } while (0);  // !FAKE: do-while
            v0 = (s16)v0;
            if (v0 < 3) {
                v0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x12);
                v0 = (v0 + 2) & 0x3FF;
                if (v0 < 4) {
                    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
                }
            } else {
                v0 = v1 - 2;
                ((Unkstruct_801202A0 *)a0)->unkFC.h = v0;
            }
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C == 1) {
            guess_RequestSound(0x720, 0);
        }
    }
}



void func_8017EFD4(s32 *a0) {
    s16 w;

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0) {
        if (guess_TickWaitTimer() != 0) {
            w = CAST_SIGN(u16, (s32)a0, 0xFC) - 2;
            ((Unkstruct_801202A0 *)a0)->unkFC.h = w;
            if ((s16)w < 0x10) {
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x40;
                func_8012AD44(a0, 2);
            }
        } else {
            if (((Unkstruct_801202A0 *)a0)->unkFC.h < 0x100) {
                ((Unkstruct_801202A0 *)a0)->unkFC.h = ((Unkstruct_801202A0 *)a0)->unkFC.h + 4;
            }
            if (((Unkstruct_801202A0 *)a0)->unk1C == 1) {
                guess_RequestSound(0x721, 0);
                guess_RequestSound(4, 0x720);
            }
        }
    } else if (((Unkstruct_801202A0 *)a0)->unkFC.h < 0x100) {
        ((Unkstruct_801202A0 *)a0)->unkFC.h = ((Unkstruct_801202A0 *)a0)->unkFC.h + 4;
    }
}

void func_8017F0B8(void *arg0) {
    s32 v0;
    s32 mask;
    void *s0;
    s0 = arg0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        func_8001C2C4(v0);

        ((Unkstruct_801202A0 *)s0)->unkFE.h = CAST_SIGN(u16, (u8 *)s0, 0x70) & 0x100;

        mask = CAST_SIGN(u16, (u8 *)s0, 0x70) & 3;
        ((Unkstruct_801202A0 *)s0)->unk70 = mask;

        if (((Unkstruct_801202A0 *)s0)->unkFE.h == 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)s0 + 0x20))->head.unk10.w.unk12.u =
                *(u16 *)(((Unkstruct_801202A0 *)s0)->unk64->unk20.p + 0x12) + (mask << 10);
            ((Unkstruct_801202A0 *)s0)->unk58 = (s32)&D_80198708 | 0x40000000;
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x4C00;
            ((Unkstruct_801202A0 *)s0)->unk75 = 8;
        } else {
            ((Unkstruct_801202A0 *)s0)->unk58 = (s32)&D_80198718;
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C = 0x4800;
        }

        func_8012AD50(s0);
    }
}

#define SHARED_FN func_8017F188
#include "../shared/ov/cls_9ebb4e06b685.h"
#undef SHARED_FN

