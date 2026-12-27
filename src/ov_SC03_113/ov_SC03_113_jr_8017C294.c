#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_113.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void RotTransSV(void *a0, void *a1, void *a2);
















#define SHARED_FN func_8017C294
#include "../shared/ov/model_parts_draw.h"
#undef SHARED_FN



#define SHARED_FN func_8017D174
#include "../shared/ov/model_parts_draw_waves.h"
#undef SHARED_FN


extern s32 guess_TestGameFlag(s32 arg);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

#define SHARED_FN func_8017DDD8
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
#define SHARED_FN func_8017DF74
#define SHARED_SLOT func_8017E79C
#define SHARED_SLOT_B func_8017E728
#include "../shared/ov/actor_wait_then_run.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017E178
#define SHARED_SLOT func_8017E878
#define SHARED_SLOT_B func_8017E728
#define SHARED_SLOT_C func_8017E79C
#include "../shared/ov/actor_run_and_attack.h"
#undef SHARED_SLOT_C
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017E56C
#include "../shared/ov/actor_run_until_blocked.h"
#undef SHARED_FN

#define SHARED_FN func_8017E6EC
#define SHARED_SLOT D_80186EC0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* func_8017E728 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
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

#define SHARED_FN func_8017E728
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN

#define SHARED_FN func_8017E79C
#include "../shared/ov/actor_aim_beside_home.h"
#undef SHARED_FN




/* func_8017E878 -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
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


void func_8017E878(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10_8017E878 m;
    s32 base;
    s32 ang;
    s16 arg;
    s32 d;

    ((Unkstruct_8017E878_2 *)in)->vx = *(u16 *)(a0 + 0x6) + *(u16 *)(a0 + 0x12);
    ((Unkstruct_8017E878_2 *)in)->vy = *(u16 *)(a0 + 0xA) + 8;
    ((Unkstruct_8017E878_2 *)in)->vz = *(u16 *)(a0 + 0xE) + *(u16 *)(a0 + 0x1A);
    ((Unkstruct_8017E878 *)out)->vx = *(u16 *)(a0 + 0x6);
    ((Unkstruct_8017E878 *)out)->vy = *(u16 *)(a0 + 0xA) + 8;
    ((Unkstruct_8017E878 *)out)->vz = *(u16 *)(a0 + 0xE);
    if ((func_80133784(1, &in[0], (s32)&out[0]) & 0xC000) != 0) {
        base = ratan2(D_801152B0.vx, D_801152B4) & 0xFFF;
        ang = ratan2(*(s32 *)(a0 + 0x10), *(s32 *)(a0 + 0x18)) & 0xFFF;
        d = ang - base;
        d <<= 16;
        if (d < 0) {
            ang += 0x480;
        } else {
            ang -= 0x480;
        }
        arg = base - ang;
        ang = *(u16 *)(a0 + 0x6);
        ((Unkstruct_8017E878_2 *)in)->vx = ang;
        ((Unkstruct_8017E878_2 *)in)->vy = *(u16 *)(a0 + 0xA);
        ((Unkstruct_8017E878_2 *)in)->vz = *(u16 *)(a0 + 0xE);
        m = D_800AE620;
        RotMatrixY(arg, &m);
        ((Unkstruct_8017E878 *)out)->vx = *(u16 *)(a0 + 0x12);
        ((Unkstruct_8017E878 *)out)->vy = *(u16 *)(a0 + 0x16);
        ((Unkstruct_8017E878 *)out)->vz = *(u16 *)(a0 + 0x1A);
        ApplyMatrixSV(&m, &out[0], &out[0]);
        ((Unkstruct_8017E878 *)out)->vx = *(u16 *)(a0 + 0x6) + ((s16)CAST_SIGN(u16, out, 0) >> 1);
        ((Unkstruct_8017E878 *)out)->vy = *(u16 *)(a0 + 0xA) + ((s16)CAST_SIGN(u16, out, 2) >> 1);
        d = (s16)CAST_SIGN(u16, out, 4) >> 1;
        ((Unkstruct_8017E878 *)out)->vz = *(u16 *)(a0 + 0xE) + d;
        if ((func_8012CEB0(&in[0], &out[0], 0) & 0x2000) != 0) {
            *(s16 *)(a0 + 0x6) = CAST_SIGN(u16, out, 0);
            *(s16 *)(a0 + 0xA) = CAST_SIGN(u16, out, 2);
            *(s16 *)(a0 + 0xE) = CAST_SIGN(u16, out, 4);
        }
    }
}

#define SHARED_FN func_8017EA8C
#include "../shared/ov/actor_hit_spawn_30_and_jump.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017EB60
#include "../shared/ov/actor_turn_back_when_blocked.h"
#undef SHARED_FN

#define SHARED_FN func_8017EC30
#define SHARED_SLOT engData_80194B58
#include "../shared/ov/free_actor_set_flag_unk70.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EC88
#include "../shared/ov/actor_hit_or_become_1F8.h"
#undef SHARED_FN

#define SHARED_FN func_8017ED80
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN

#define SHARED_FN func_8017EDC0
#define SHARED_SLOT D_80186F5C
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EDFC
#define SHARED_SLOT func_8017F02C
#include "../shared/ov/call_then_next_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EE40
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN

#define SHARED_FN func_8017EE64
#define SHARED_SLOT D_80186F64
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EEA0
#define SHARED_SLOT func_8017F054
#include "../shared/ov/call_then_next_unk15_unk28_10.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EEE0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN

#define SHARED_FN func_8017EF5C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN

#define SHARED_FN func_8017EF7C
#define SHARED_SLOT D_80186F70
#include "../shared/ov/dispatch_unk15.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017EFB8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN

#define SHARED_FN func_8017F02C
#define SHARED_SLOT D_80186F7C
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_8017F054
#define SHARED_SLOT D_80186F88
#include "../shared/ov/player_to_standing.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F07C(void) {

    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F120, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F120((void *)((u8 *)guess_g_MainCamera));
}

#define SHARED_FN func_8017F120
#define SHARED_SLOT D_80186F9C
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

#define SHARED_FN func_8017F15C
#define SHARED_SLOT D_80186FA0
#define SHARED_SLOT_B func_8017F1FC
#include "../shared/ov/camera_pair_unk5_follow.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

#define SHARED_FN func_8017F1FC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_8017F394(void *a0) {

    s32 s0 = (s32)a0;
    Unkstruct_800B5BD8 *a1;
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 v1;
    s32 at;
    s32 a0r;
    s32 pad[4];

    a1 = ((Unkstruct_801202A0 *)s0)->unk20.s;

    v0 = ((Unkstruct_801202A0 *)s0)->unk70;
    v0 = v0 * 2;
    at = (s32)D_80187164 + v0;
    v0 = *(u16 *)at;
    v1 = a1->unk30.u;
    v1 = v1 + v0;
    a1->unk30.u = v1;
    if ((s32)(v0 << 16) < 0) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk70;
        v1 = (s16)v1;
        v0 = v0 * 2;
        at = (s32)D_8018715C + v0;
        v0 = *(s16 *)at;
        a0r = v0;
        v0 = v0 - 0x30;
        if (v0 >= v1) {
            a1->unk30.u = a0r;
        }
    } else {
        v1 = (s16)v1;
        v0 = ((Unkstruct_801202A0 *)s0)->unk70;
        v0 = v0 * 2;
        at = (s32)D_8018715C + v0;
        v0 = *(s16 *)at;
        a0r = v0;
        v0 = v0 + 0x30;
        v1 = v1 < v0;
        if (v1 != 0) {
            goto JOIN;
        }
        a1->unk30.u = a0r;
    }
JOIN:
    if (!guess_TickWaitTimer((s32)s0)) {
        goto K;
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unk70;
    v0 = v0 * 2;
    at = (s32)D_8018716C + v0;
    v0 = *(u16 *)at;
    ((Unkstruct_801202A0 *)s0)->unk1C = v0;
    guess_SpawnActorNoArg(0x1A4, (s32)s0);

K:
    v0 = ((Unkstruct_801202A0 *)s0)->unk70;
    if (v0 == 0) {
        func_8017F4DC((s32)s0);
    }
}

#define SHARED_FN func_8017F4A0
#define SHARED_SLOT D_80187174
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* Three levers, all byte-proven on this body:
 *
 * 1. `ang`/`camAng` are s16 with BOTH promoted (int compare) and HImode
 *    (s16 arithmetic) uses -> combine rewrites the HImode load as a single
 *    `lh` into an SImode pseudo plus `(set (reg:HI) (subreg (reg:SI)))`, which
 *    is the `addu $a0,$v0,$zero` / `addu $a2,$t0,$zero` copy pair the target
 *    carries (cookbook 172a/172, "lh = promotion"). The same rewrite is what
 *    orphans the reload slots that make the frame -0x28 instead of -0x18: an
 *    s32 spelling here compiles to the right instructions with the WRONG frame.
 *
 * 2. `best > ad` and `ang > camAng` are written with the operands in THAT
 *    order (not `ad < best` / `camAng < ang`). gcc canonicalises `b > a` into
 *    the same `slt`, but the operand EVALUATION order survives (cookbook
 *    172b-2): it decides which of the two extends / which of the two `lh`s is
 *    emitted first, and here it is the whole difference between the target
 *    schedule and a +1-instruction one with a stalled load.
 *
 * 3. `snd` is pinned to $a1. Unpinned it lands in $t2, which pushes byteoff
 *    onto $a1 and cascades every later allocation down one register (near 31).
 *
 * The tail call really does pass ONE argument -- the target sets only $a0=4
 * before the second `jal guess_RequestSound` -- so it is made through a cast, the
 * same idiom this TU already uses, to stay compatible with the file-scope
 * two-parameter prototype.
 */
void func_8017F4DC(s32 arg0) {
    u8 *p;
    u8 *cam;
    u8 *found;
    s32 i;
    s16 best;
    s16 d;
    s16 ad;
    u16 *tbl1;
    s16 *tbl2;
    s32 snd;
    s16 st;
    s32 idx;
    s16 dist;
    s16 t;
    s16 ang;
    s16 camAng;
    s16 diff;
    s32 total;

    p = guess_g_ObjectTable;
    found = 0;
    cam = (u8 *)&guess_g_PlayerActor;
    best = 0x7FFF;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x1A3) {
            d = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - CAST_SIGN(u16, cam, 6);
            ad = d;
            if (d < 0) {
                ad = -d;
            }
            if (best > ad) {
                best = ad;
                found = p;
            }
        }
        p += 0x10C;
    }
    if (*(s16 *)(arg0 + 0xFE) != 0) {
        snd = 0xBAA;
        tbl1 = D_80187188;
        tbl2 = D_8018718C;
    } else {
        snd = 0x704;
        tbl1 = D_80187180;
        tbl2 = D_80187184;
    }
    if (found != 0) {
        st = CAST_SIGN(u16, found, 0x70);
        idx = st >> 1;
        t = tbl1[idx] - CAST_SIGN(u16, cam, 6);
        dist = t;
        if (t < 0) {
            dist = -t;
        }
        t = dist - 0x80;
        dist = t;
        diff = 0;
        if (t < 0) {
            dist = 0;
        }
        camAng = ((Unkstruct_80126B58 *)cam)->unk8.i.hi.s;
        ang = tbl2[idx];

        if (ang > camAng) {
            diff = ang - camAng;
        } else {
            ang = ang + *(u16 *)&D_80187154[st];
            if (ang < camAng) {
                diff = camAng - ang;
            }
        }
        total = dist + diff;
        if (total < 0x200) {
            guess_RequestSound(snd, ((0x7F - (total >> 2)) | 0x1000) & 0xFFFF);
            *(s16 *)(arg0 + 0x84) = 1;
            return;
        }
    }
    if (*(s16 *)(arg0 + 0x84) != 0) {
        ((void (*)(s32 arg0, s32 arg1))guess_RequestSound)(4, snd);
        *(s16 *)(arg0 + 0x84) = 0;
    }
}


extern s32 guess_TestGameFlag(s32 arg);

void func_8017F6CC(void *a0)
{
    s16 i;
    Unkstruct_801202A0 *p;

    if (((Unkstruct_801202A0 *)a0)->unkFE.h != 0 && (u8)guess_TestGameFlag(0xBA) == 0) {
        i = D_80187190[((Unkstruct_801202A0 *)a0)->unk70];
        while (i < D_80187154[((Unkstruct_801202A0 *)a0)->unk70]) {
            p = guess_SpawnActorNoArg(0x1A4, (s32)a0);
            if (p != 0) {
                if (*(s16 *)(D_80187164 + ((Unkstruct_801202A0 *)a0)->unk70) < 0) {
                    p->unk8.i.hi.u = p->unk8.i.hi.u - i;
                } else {
                    p->unk8.i.hi.u = p->unk8.i.hi.u + i;
                }
            }
            i += 0x100;
        }
    } else {
        i = 0;
        while (i < D_80187154[((Unkstruct_801202A0 *)a0)->unk70]) {
            p = guess_SpawnActorNoArg(0x1A4, (s32)a0);
            if (p != 0) {
                if (*(s16 *)(D_80187164 + ((Unkstruct_801202A0 *)a0)->unk70) < 0) {
                    p->unk8.i.hi.u = p->unk8.i.hi.u - i;
                } else {
                    p->unk8.i.hi.u = p->unk8.i.hi.u + i;
                }
            }
            i += 0x180;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C = D_8018716C[((Unkstruct_801202A0 *)a0)->unk70];
    }
}

#define SHARED_FN func_8017F8C8
#define SHARED_SLOT D_801871A8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 arg);

void func_8017F904(void *a0) {
    Unkstruct_800B5BD8 *iVar;
    u16 tbl;

    ((Unkstruct_801202A0 *)a0)->unkFE.h = CAST_SIGN(u16, (s32)a0, 0x70) & 0x8000;
    ((Unkstruct_801202A0 *)a0)->unk70 = CAST_SIGN(u16, (s32)a0, 0x70) & 3;
    iVar = guess_AllocSpriteObjectHigh();
    if (iVar == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk20.s = iVar;
        func_8001CB6C((u8 *)iVar, (s32)&D_80186FA4, 0x300, 0x100);
        iVar->head.unk24.b.unk27.u = 100;
        tbl = *(u16 *)(D_8018715C + (((Unkstruct_801202A0 *)a0)->unk70) * 2);
        iVar->unk32.s = -0x20;
        iVar->head.unk2C.u = 0x8004;
        iVar->unk30.u = tbl;
        func_8017F6CC(a0);
        if (((Unkstruct_801202A0 *)a0)->unkFE.h != 0 && (u8)guess_TestGameFlag(0xBA) == 0) {
            func_8012AD44((s32 *)a0, 2);
        } else {
            func_8012AD50(a0);
        }
    }
}


#define SHARED_FN func_8017F9F4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern s32 guess_TestGameFlag(s32 arg);

void func_8017F9FC(a0)
void *a0;
{
    s32 v0;
    s32 p;
    u16 u;

    do { ((Unkstruct_801202A0 *)a0)->unk20.p = v0 = guess_AllocModelObject(); } while (0);

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C810(v0, (s32)&D_8019CB18);

    ((Unkstruct_801202A0 *)a0)->unk58 = (s32)D_80187198 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0x4400;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0x8;

    u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = u - 0x18;
    *(s32 *)(p + 4) |= 0x8040;

    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.h != 0) {
        if ((guess_TestGameFlag(0xBA) & 0xFF) == 0) {
            func_8012AD44((s32 *)a0, 2);
            return;
        }
    }

    func_8012AD50(a0);
}

void func_8017FAD4(void *a0)
{
    s32 t;
    s32 sum;
    s16 diff;

    t = D_80187164[((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70];
    sum = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + t;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sum;
    diff = sum - ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk8.i.hi.u;
    if (diff < 0) {
        diff = -diff;
    }
    if (diff >= D_80187154[((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70]) {
        guess_FreeActor(a0);
    } else if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        func_8012E014((s32)a0);
    }
}


#define SHARED_FN func_8017FB88
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017FB90
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN




void func_8017FB98(void)
{

    switch (engData_801A585C) {
    case 0:
        func_8013C0F8((s32)&D_801994F4);
        D_801A59F8 = 0;
        engData_801A585C = engData_801A585C + 1;
        break;
    case 1:
        func_8017D174((s32)&engData_801A5878, (s32)&D_801994F4, D_801A59F8, 0);
        D_801A59F8 = D_801A59F8 + 0x14;
        break;
    }
}

void func_8017FC3C(void *a0) {

    D_8019CB9C[((Unkstruct_801202A0 *)a0)->unk2]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_80180910(a0);
        }
    }
}

void func_8017FCB8(void *arg0) {

    s32 t;

    if (guess_InitActorModel(arg0, &D_8019CB30)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0 = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4 = -1;
        CAST_SIGN(s32 *, (char *)arg0, 0xBC) = &D_8019CB74;
        CAST_SIGN(u32, (char *)arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        guess_StartActorSequence(arg0, &D_8019F08C);
        func_80143994(arg0, 0x1000);
        t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2 = t;
    }
}

void func_8017FD78(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.h = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2 = 2;
}

void func_8017FEA0(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    ((void (*)(s32 *, s32, s32))func_8018084C)(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.h);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (func_801808F8(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2 = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            }
        }
    }
}

void func_80180010(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.h = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88 + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.h;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
}

void func_801801A4(s32 a0) {

    s32 sp10[6];
    u8 sp28[8];
    s16 q;
    s32 t;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = CAST_SIGN(u16, a0, 0x102);
    *(s16 *)((s32)sp10 + 0xA) = CAST_SIGN(u16, a0, 0x106);
    q = CAST_SIGN(u16, a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.h);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.h = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88 + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.h;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
        }
    }
}

/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */

void func_801803F8(s32 a0) {
    s16 sp10[4];
    s32 sp18[2];
    s16 r;
    s32 t;
    s32 u;

    r = rand();
    func_8012B0B4((unsigned int *)sp18, (s16)(r % 4095), (s16)(r % 128) + 0xC0);

    t = sp18[0];
    sp10[1] = -0x30;
    sp10[0] = t;
    sp10[2] = t >> 16;
    ((void (*)(s32 *, s32, s32))func_8018084C)(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2 = 6;
    ((Unkstruct_801202A0 *)a0)->unk34 = 0;
}

void func_80180504(s32 a0) {

    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34 = ((Unkstruct_801202A0 *)a0)->unk34 + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        ((void (*)(s32 *, s32, s32))func_8018084C)(sp10, a0, (s32)D_8019CB6C);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_80180820(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        break;
    }
}

void func_801806A0(void *arg0) {

    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2 = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76 =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            guess_StartActorSequence(arg0, &D_8019F08C);
        }
    }
}

void func_8018075C(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70 & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2 = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1 = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C;
    } else {
        guess_FreeActor(arg0);
    }
}

    void func_801807E8(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2 = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        guess_StartActorSequence(arg0, &D_8019F08C);
    }

    s32 func_80180820(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_8019CBBC[0], &D_8019CBBC[8], 5) != 0;
    }




/* func_8018084C — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_8018084C(s32 *, s32, s32);` at file scope
 *     3x (:5197 :5285 :5319), so an `s32 *` return is a HARD cc1 `conflicting types`
 *     error. The trailing `addu $v0,$s0,$zero` therefore comes from a $2-pinned temp.
 * (4) The pin is load-bearing twice: pinning the POST-CALL temp to $v0 is what stops
 *     sched2 hoisting the return copy into the load-delay slot (unpinned => `lw $v1 /
 *     move $v0,$s0 / sw $v1,0($v0)`, 42 ins, LENGTH-DRIFT -1). Tried and rejected:
 *     `s32 sp20[2]`, `a0[0] =`, a named s32 temp, a cast-return — all identical DIFF.
 * (5) `rv = (s32)a0;` alone is DELETED by flow ($2 is dead at the end of a void fn).
 *     The empty volatile asm keeps it live and emits zero bytes (#APP/#NO_APP only).
 * Verified: spliced into the real TU, cc1 emits the identical instruction stream and
 * exactly the same 10 diagnostics as the unmodified TU (zero new). */

Rot1CDC func_8018084C(s32 a1, s32 a2) {

    s32 sp10[4];
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + ((SVECTOR *)a2)->vx;
    t = p[1] + CAST_SIGN(u16, a2, 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_801202A0 *)a1)->extD.kSC02_035_80183258.unk100 = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + CAST_SIGN(u16, a2, 4);
    return ((Rot1CDC (*)(s32, s32))func_8012B77C)(a1 + 4, (s32)sp10);
}

#define SHARED_FN func_801808F8
#include "../shared/ov/cls_163a3ca9b6f8.h"
#undef SHARED_FN

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_80180910
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN

void func_8018097C(void *a0v)
{

    extern u8 D_8019F28C[];
    s32 e;
    s32 r;
    s32 o;
    s32 cc;
    s32 sv;
    u8 *p;
    u8 *q;

    e = (s32)a0v;

    switch (((Unkstruct_801202A0 *)e)->unk70) {
    case 0:
        if (((s32 (*)(s32, s32))guess_InitActorModel)(e, (s32)D_8019F1EC) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0 = 1;
        ((Unkstruct_801202A0 *)e)->unkB4 = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_8019F2C0;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A061C);
        ((Unkstruct_801202A0 *)e)->unk2 = 1;
        ((Unkstruct_801202A0 *)e)->unk34 = 1;
        guess_ClearVelocityAndSetGravity(e);
        guess_SetVelocityXZFromLocal(e, (s32)D_8019F28C);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801A5A00 + ((Unkstruct_801202A0 *)e)->unkFC.h * 8);
        o = (s32)guess_SpawnActor(0x1EA, 1, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = ((Unkstruct_801202A0 *)e)->unk36;
        }
        return;

    case 1:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F220);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F22C);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F234 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F244;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F248;
        cc = ((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 2, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = ((Unkstruct_801202A0 *)e)->unk36;
        }
        return;

    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F24C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F258);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F260 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F284;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F288;
        return;

    case 7:
        if (((s32 (*)(s32, s32))guess_InitActorModel)(e, (s32)D_8019F1EC) == 0) {
            return;
        }
        p = &D_801A5A41;
        q = p - 1;
        D_801A5A42 = 0xFF;
        *q = 0xFF;
        *p = 0;
        D_801A5A42 = 0;
        D_801A5A44 = 0;
        guess_BuildCircle12Points(q, 0x20);
        ((Unkstruct_801202A0 *)e)->unkC0 = 1;
        ((Unkstruct_801202A0 *)e)->unkB4 = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_8019F2C0;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A061C);
        ((Unkstruct_801202A0 *)e)->unk2 = 8;
        ((Unkstruct_801202A0 *)e)->unk34 = 0xB;
        guess_ClearVelocityAndSetGravity(e);
        sv = ((Unkstruct_801202A0 *)e)->unkFC.h;
        ((Unkstruct_801202A0 *)e)->unkFC.h = 0;
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801A5A00 + sv * 8);
        o = (s32)guess_SpawnActor(0x1EA, 8, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = ((Unkstruct_801202A0 *)e)->unk36;
        }
        return;

    case 8:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F220);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F22C);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F234 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F244;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F248;
        cc = ((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 9, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = ((Unkstruct_801202A0 *)e)->unk36;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F24C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F258);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F260 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F284;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F288;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 14:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F270);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F27C);
        ((Unkstruct_801202A0 *)e)->unk2 = 0xC;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk10.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unk20.p + 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unk20.p + 0x12);
        ((Unkstruct_801202A0 *)e)->unk14.val = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10)) << 9;
        {
            s32 t1 = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x10) = -((t1 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        {
            s32 t2 = rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x18) = -((t2 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        CAST_WIDTH(s32, e, 0x10) = (CAST_WIDTH(s32, e, 0x10) * 2) / 3;
        ((Unkstruct_801202A0 *)e)->unk1C = 0x12C;
        ((Unkstruct_801202A0 *)e)->unk14.val = (((Unkstruct_801202A0 *)e)->unk14.val * 2) / 3;
        CAST_WIDTH(s32, e, 0x18) = (CAST_WIDTH(s32, e, 0x18) * 2) / 3;
        return;

    case 15:
        if (((s32 (*)(s32, s32))guess_InitActorModel)(e, (s32)D_8019F1EC) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0 = 1;
        ((Unkstruct_801202A0 *)e)->unkB4 = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_8019F2C0;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A061C);
        ((Unkstruct_801202A0 *)e)->unk2 = 0xD;
        ((Unkstruct_801202A0 *)e)->unk34 = 0xD;
        guess_ClearVelocityAndSetGravity(e);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801A5A00 + ((Unkstruct_801202A0 *)e)->unkFC.h * 8);
        o = (s32)guess_SpawnActor(0x1EA, 0x11, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = ((Unkstruct_801202A0 *)e)->unk36;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->unkFC.h = 0xA;
        return;

    case 16:
    case 24:
        ((Unkstruct_801202A0 *)e)->unk2 = 0xE;
        ((Unkstruct_801202A0 *)e)->unk1C = 6;
        return;

    case 17:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F220);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F22C);
        CAST_ALIAS(s16, e, 0x2) = 0x11;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F234 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F244;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F248;
        cc = ((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 0x12, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.h = ((Unkstruct_801202A0 *)e)->unk36;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F24C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F258);
        CAST_ALIAS(s16, e, 0x2) = 0x10;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F260 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F284;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F288;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 25:
        ((Unkstruct_801202A0 *)e)->unk2 = 0x13;
        return;
    }
}

void func_80181128(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if ((s16)((Unkstruct_801202A0 *)a0)->unk64->unk36 != ((Unkstruct_801202A0 *)a0)->unkFE.h) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70 == 1 || ((Unkstruct_801202A0 *)a0)->unk70 == 8) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.h = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    if (((Unkstruct_801202A0 *)a0)->unk64->unk70 < 8) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk108 = (((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk108 + 0x40) & 0xFFF;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) & 0xFFF;

        flag = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) -
               *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
        if (flag > 0x800) {
            flag = flag - 0x1000;
        }
        if (flag < -0x800) {
            flag = flag + 0x1000;
        }
        if (flag > 0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u - 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else if (flag < -0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + (flag / 16);
        }

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
            (rsin(CAST_SIGN(s16, a0, 0x108)) >> 6);

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        out[1] = out[1] - 0x40;

        pos[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        pos[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x10;
        pos[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        flag = func_8012CEB0(out, pos, 1);
        if (flag & 0x1000) {
            return;
        }
        if (flag != 0) {
            s32 d;
            s32 t = pos[1] - 0x10;
            d = CAST_SIGN(s16, a0, 0xA) - t;
            if (d < 5) {
                return;
            }
            if (d > 0x40) {
                d = 0x40;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + (d << 4);

            RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
            gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

            p = CAST_SIGN(s16 *, a0, 0xD0);
            sv[0] = 0;
            sv[1] = 0;
            sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
            RotTransSV(sv, out, &flag);

            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x80;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u & 0xFFF;
            if ((u32)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x801) < 0x3FF) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
            }
        }
    } else {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 6;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk104 = ang2;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = rcos(ang2) >> 6;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + 0xC00;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}

void func_80181730(s32 a0)
{
    extern u8 D_8019F28C[];

    s16 pos1[4];
    s16 pos2[4];
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
    guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);

    {
        s16 *p1 = pos1;
        s16 *p2 = pos2;
        s32 x, y, z;

        x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        p2[0] = x;
        p1[0] = x;
        y = CAST_ALIAS(u16, a0, 0xA);
        p2[1] = y;
        p1[1] = y;
        z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        p2[1] = y + 0x40;
        p2[2] = z;
        p1[2] = z;
        s1 = func_8012CEB0(p1, p2, 1);
    }

    if (s1 & 0x6000) {
        if (!(s1 & 0x1000)) {
            s1 = guess_DistSqToPlayer(a0);
            if (s1 < 0x4001) {
                if (func_8012BDBC(a0, 0x200) == 1) {
                    ((Unkstruct_801202A0 *)a0)->unk2 = 4;
                    ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk100 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                }
            }
        }
    }
    if (s1 > 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_8019F2A8) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x12;
    }
}


#include "common.h"

void func_80181864(s32 e) {
    extern s32 func_8012CC64(s32 a0, void *a1);
    extern s32 D_8019F28C;

    s32 p;
    s32 n;
    s32 dir;

    if (--((Unkstruct_801202A0 *)e)->unkFC.h == 0) {
        n = 0;
        p = e;
        do {
            p = (s32)((Unkstruct_801202A0 *)p)->unk6C;
            n++;
        } while (p != 0);
        if (n < 7) {
            p = e;
            while (p != 0) {
                s32 next = (s32)((Unkstruct_801202A0 *)p)->unk6C;
                guess_FreeActor((void *)p);
                p = next;
            }
            return;
        }
    }

    {
        s32 f;

        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) += 0x40;
        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) &= 0xFFF;
        f = func_8012CC64(e, &D_8019F2A8);

        if (f & 0x1000) {
            ((Unkstruct_801202A0 *)e)->unk2 = 0x12;
            return;
        }

        n = 0;
        if (f & 0xC000) {
            s16 p1[3];
            s16 p2[3];

            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x - 0x20;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + 0x20;
                p1[2] = z;
                q[0] = x + 0x20;
                q[1] = y;
                q[2] = z;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = -(rand() & 3) - 4;
                    n = 1;
                } else {
                    q[0] = p1[0] + 0x40;
                    q[1] = p1[1];
                    q[2] = p1[2];
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = (rand() & 3) + 4;
                        n = 2;
                    }
                }
            }
            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                p1[2] = z;
                q[0] = x;
                q[1] = y;
                q[2] = z + 0x40;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = -(rand() & 3) - 4;
                    n += 4;
                } else {
                    q[0] = p1[0];
                    q[1] = p1[1];
                    q[2] = p1[2] + 0x40;
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = (rand() & 3) + 4;
                        n += 8;
                    }
                }
            }

            switch (n - 1) {
            case 0:
                dir = 0x800;
                break;
            case 1:
                dir = 0;
                break;
            case 3:
                dir = 0x400;
                break;
            case 4:
                dir = 0x600;
                break;
            case 5:
                dir = 0x200;
                break;
            case 7:
                dir = 0xC00;
                break;
            case 8:
                dir = 0xA00;
                break;
            case 9:
                dir = 0xE00;
                break;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u = dir;
        } else if (f & 0x2000) {
            func_8012E688(e, 0x833, 0);
            if ((rand() & 0xF) == 0) {
                s32 t1;
                s32 t2;
                s32 t3;

                *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) = 0;
                t1 = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                t2 = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u;
                t3 = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                ((Unkstruct_801202A0 *)e)->unk2 = 1;
                ((Unkstruct_801202A0 *)e)->unk34 = 1;
                ((Unkstruct_801202A0 *)e)->unk70 = 0;
                ((Unkstruct_801202A0 *)e)->unk88 = t1;
                ((Unkstruct_801202A0 *)e)->unk8A = t2;
                ((Unkstruct_801202A0 *)e)->unk8C = t3;
                guess_ClearVelocityAndSetGravity(e);
                guess_SetVelocityXZFromLocal(e, (s32)&D_8019F28C);
                p = (s32)((Unkstruct_801202A0 *)e)->unk6C;
                if (p != 0) {
                    do {
                        ((Unkstruct_801202A0 *)p)->unk2 = 2;
                        ((Unkstruct_801202A0 *)p)->unk70 -= 0x10;
                        *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x14) = 0;
                        p = (s32)((Unkstruct_801202A0 *)p)->unk6C;
                    } while (p != 0);
                }
                ((Unkstruct_801202A0 *)e)->unkFC.h = 0;
            } else {
                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
            }
        }
    }

    if (CAST_SIGN(s16, e, 0xA) >= 0x65) {
        guess_FreeActor((void *)e);
    }
}

void func_80181C24(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if ((s16)((Unkstruct_801202A0 *)a0)->unk64->unk36 != ((Unkstruct_801202A0 *)a0)->unkFE.h) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0x11) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.h = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x14);

    {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 3;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk104 = ang2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = rcos(ang2) >> 3;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}

    void func_80181E68(void *a0) {
        D_8019F2F0[CAST_SIGN(u16, a0, 2)]();
        if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
            if ((((Unkstruct_801202A0 *)a0)->unk70) == 0 || (((Unkstruct_801202A0 *)a0)->unk70) == 7) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            if ((((Unkstruct_801202A0 *)a0)->unk70) == 0xF) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            func_8012B260((u8 *)a0);
        }
    }

void func_80181F18(s32 a0) {
    u32 v0;
    u8 *s1;

    v0 = *(u16 *)(a0 + 0x10A) + 1;
    *(u16 *)(a0 + 0x10A) = v0;

    if ((v0 & 7) == 0) {
        s1 = func_8012913C(0x7B);
        if (s1 != 0) {
            SVECTOR p1;
            SVECTOR q;

            v0 = *(u16 *)(a0 + 0x10A);
            CAST_WIDTH(s32, s1, 0x2C) = (v0 & 0x18) >> 3;

            p1.vx = *(u16 *)(a0 + 0x6);
            p1.vy = *(u16 *)(a0 + 0xA);
            p1.vz = *(u16 *)(a0 + 0xE);
            q.vx = p1.vx;
            q.vy = p1.vy + 0x80;
            q.vz = p1.vz;

            func_80133784(1, &p1, (s32)&q);

            if (LOBU(q.pad)) {
                ((Unkstruct_8011DB30 *)s1)->unk4.i.hi.u = *(u16 *)(a0 + 0x6);
                ((Unkstruct_8011DB30 *)s1)->unk8.i.hi.u = q.vy;
                ((Unkstruct_8011DB30 *)s1)->unkC.i.hi.u = *(u16 *)(a0 + 0xE);
            } else {
                func_801292C8(s1);
            }
        }
    }
}

#define SHARED_FN func_80181FFC
#define SHARED_SLOT D_8019F340
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80182038(void *a0)
{
    u8 pad[16];
    u8 *v1;

    v1 = func_8012913C(0x7C);
    if (v1 != 0) {
        ((Unkstruct_8011DB30 *)v1)->unk4.i.hi.u = *(u16 *)((s32)a0 + 6);
        ((Unkstruct_8011DB30 *)v1)->unk8.i.hi.u = *(u16 *)((s32)a0 + 0xA);
        ((Unkstruct_8011DB30 *)v1)->unkC.i.hi.u = *(u16 *)((s32)a0 + 0xE);
        func_8001CD50(((Unkstruct_8011DB30 *)v1)->unk20.val, (s32)D_801A5A40);
    }
}

void func_8018209C(s32 arg0)
{
    s32 sp10[4];
    s32 sp28[2];
    Unkstruct_80126948 *p;
    s32 t;

    p = guess_g_ActiveCamera;
    *(s16 *)((s32)sp10 + 0x2) = p->unk5C;
    { s32 *q = &p->unk60; *(s16 *)((s32)sp10 + 0x6) = *q; }
    { s32 *q = &p->unk64; *(s16 *)((s32)sp10 + 0xA) = *q; }
    func_8012B77C((s32)sp28, arg0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    *(s16 *)(*(s32 *)(arg0 + 0x20) + 0x10) = t;
    *(s16 *)(*(s32 *)(arg0 + 0x20) + 0x12) = t >> 16;
    D_8019F348[*(u16 *)((s32)arg0 + 0x2)](arg0);
}

void func_80182130(s32 a0)
{
    extern u8 D_8019F28C[];
    u16 out[4];
    u16 pos[4];
    u16 t0, t1, t2;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C = 0xA810;
    ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk34;

    t0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    pos[0] = t0;
    out[0] = t0;
    t1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    pos[1] = t1;
    out[1] = t1 - 0x18;
    t2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    pos[2] = t2;
    out[2] = t2;
    func_8012CEB0(out, pos, 1);

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = pos[1] - 0x10;

    if (((Unkstruct_801202A0 *)a0)->unk70 == 0xF) {
        s32 c;

        c = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(c + 0x14) = 0;

        ((Unkstruct_801202A0 *)a0)->unk2 = 1;
        ((Unkstruct_801202A0 *)a0)->unk34 = 1;
        ((Unkstruct_801202A0 *)a0)->unk70 = 0;
        ((Unkstruct_801202A0 *)a0)->unk88 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);

        {
            s32 n = (s32)((Unkstruct_801202A0 *)a0)->unk6C;
            while (n != 0) {
                *(u16 *)(n + 0x2) = 2;
                *(u16 *)(n + 0x70) = *(u16 *)(n + 0x70) - 0x10;
                *(u16 *)(*(s32 *)(n + 0x20) + 0x14) = 0;
                n = *(s32 *)(n + 0x6C);
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);
    }
}

#define SHARED_FN func_80182258
#include "../shared/ov/cls_1437b04571a0.h"
#undef SHARED_FN

#define SHARED_FN func_80182288
#include "../shared/ov/cls_394a2665a0bb.h"
#undef SHARED_FN


#define SHARED_FN func_801822B4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


void func_801822BC(s32 a0)
{
    extern u8   D_8019F28C[];

    s32 anim = a0 + 0x88;

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x4000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x10);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);
    } else {
        if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 3;
        }
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_8019F2A8) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0x12;
    } else {
        func_8012C0EC(a0);
    }
}

#define SHARED_FN func_801823A8
#include "../shared/ov/cls_648a1a392d3c.h"
#undef SHARED_FN

    void func_80182428(s32 a0)
    {
        s32 val;
        ((Unkstruct_801202A0 *)a0)->unk8.val += 0x100000;
        val = rsin(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unk4.val -= val << 8;
        val = rcos(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unkC.val -= val << 8;
        if (--((Unkstruct_801202A0 *)a0)->unkFE.h == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 6;
            func_8012D5E4(a0, (s32)&D_8019F298, (s32)&D_8019F2A0, 0xF);
            ((Unkstruct_801202A0 *)a0)->unkFE.h = 8;
        }
    }

void func_801824DC(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk8.val -= 0x80000;
    ((Unkstruct_801202A0 *)a0)->unk4.val += rsin(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;
    ((Unkstruct_801202A0 *)a0)->unkC.val += rcos(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;

    if (--((Unkstruct_801202A0 *)a0)->unkFE.h == 0) {
        if (guess_DistSqToPlayer(a0) < 0x4001) {
            if (func_8012BDBC(a0, 0x200) == 1) {
                ((Unkstruct_801202A0 *)a0)->unk2 = 5;
                ((Unkstruct_801202A0 *)a0)->unkFE.h = 4;
                ((void (*)(s32, s32, s32))func_8012E688)(a0, 0x98F, 0);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2 = 7;
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2 = 7;
        }
    }
}

#define SHARED_FN func_801825BC
#include "../shared/ov/cls_44425dd55bc2.h"
#undef SHARED_FN

    void func_80182624(s32 a0) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.h;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.h = v - 1;
        } else if (guess_DistSqToPlayer(a0) <= 0xFFFFF) {
            ((Unkstruct_801202A0 *)a0)->unk2 = 0x9;
        }
    }


void func_80182684(s32 a0) {
    extern u8 D_80126B5C;
    u8 sp28[8];
    s32 t;
    s16 w;

    func_8012B77C((s32)sp28, a0 + 4, (s32)&D_80126B5C);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    w = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = w;
    if ((CAST_SIGN(s16, a0, 0x8A) - (s16)w) >= 0x81) {
        ((Unkstruct_801202A0 *)a0)->unk2 = 0xA;
        ((Unkstruct_801202A0 *)a0)->unkFC.h = 0xC;
    }
    func_80181F18(a0);
}


void func_80182714(s32 param_1) {

    if (--((Unkstruct_801202A0 *)param_1)->unkFC.h == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 0xB;
    }
    if (((Unkstruct_801202A0 *)param_1)->unkFC.h == 6) {
        guess_SpawnActor(0x1EA, 0xE, param_1);
        guess_RequestSound(0xC5D, 0);
    }
    func_80181F18(param_1);
}


void func_80182788(s32 param_1) {
    s16 w;

    w = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 8;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = w;
    if ((CAST_SIGN(s16, param_1, 0x8A) - (s16)w) <= 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2 = 8;
        ((Unkstruct_801202A0 *)param_1)->unkFC.h = 0x1E;
    }
    func_80181F18(param_1);
}

void func_801827D8(s32 param_1) {
    s32 v0;

    v0 = ((s32 (*)(void))func_8012CBF4)();
    if (v0 != 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = func_8012D5E4(param_1, (s32)&D_8019F2B0, (s32)&D_8019F2B8, 0xF);
    if (v0 == 1) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    } else {
        func_80182038(param_1);
    }
}

#define SHARED_FN func_80182858
#include "../shared/ov/cls_656f07eb4060.h"
#undef SHARED_FN

void func_801828F8(int a0)
{
    short cnt;
    Unkstruct_801202A0 *v1;

    ((Unkstruct_801202A0 *)a0)->unk2 = 2;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 7) {
        v1 = guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            *(unsigned short *)((u8 *)v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 1) << 9;
        }
    }

    cnt = ((Unkstruct_801202A0 *)a0)->unk70;
    if (cnt >= 8) {
        if (cnt < 14) {
            v1 = guess_SpawnActor(0x1EA, cnt, a0);
            if (v1 != 0) {
                *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            }
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_80181128(a0);
}

void func_801829C8(int a0)
{
    short cnt;
    int v1;

    ((Unkstruct_801202A0 *)a0)->unk2 = 0x11;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 0x17) {
        v1 = (s32)guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)(v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            ((Unkstruct_801202A0 *)a0)->unk6C = v1;
            *(unsigned short *)(v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 0x11) << 9;
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_80181C24(a0);
}

#define SHARED_FN func_80182A5C
#include "../shared/ov/cls_7b85d2ef8e31.h"
#undef SHARED_FN

#define SHARED_FN func_80182A98
#include "../shared/ov/cls_ee9f14f05bbe.h"
#undef SHARED_FN

void func_80182B80(void *a0)
{

    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_801A5A80 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x80);
    p[2] = 0xFF;
    p[1] = 0xFF;
    p[0] = 0xFF;
    p[5] = 0x40;
    p[4] = 0x40;
    p[6] = 0x80;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}




/* Declaration reconciliation with src/ov_SC03_118/ov_SC03_118_jr_8017FB84.c:
 *  - D_801A5A80: the TU already declares it at line 4526 as `extern u8 D_801A5A80[];`
 *    (used by the banked func_801885D0 just above the splice point). The draft had
 *    `extern s32 D_801A5A80[]` -> "conflicting types". Lever (A): conform the decl
 *    VERBATIM and keep the disagreement at the use site, which already casts the
 *    decayed pointer to s32. Zero bytes change.
 *  - func_801292C8: not declared anywhere in this TU, but src/shared/engine_core.h
 *    declares it as `extern void func_801292C8(u8 *a0);` inside four DEFINE_ macros
 *    (6304/8491/13623/13794). None of those macros is expanded in this TU today, but
 *    conforming to that shape now makes the splice conflict-proof if one ever is.
 *    $a0 already holds the incoming pointer, so passing it costs no instruction
 *    (jal + nop delay slot, exactly as in the target).
 */

void func_80182C44(void *a0) {

    s32 v0;
    s32 v1;
    s32 a1;
    s32 a2;
    u8 *v1ptr;

    v0 = *(s32 *)((s32)a0 + 0x1C);
    do { v1 = *(s32 *)((s32)a0 + 0x2C); } while (0);
    a1 = v0 - 1;
    /* §21 zero-byte re-tie barrier: without it gcc's scheduler hoists the 0x2C load
     * (and its sll) ahead of the 0x1C load + addiu pair -- the 4-slot SCHEDULE-REORDER
     * residual. Folding the shift into the address expression fixes the order but then
     * swaps $v0/$v1 across the sll/lui pair (REGALLOC-PERM). The re-tie keeps the
     * in-place `v1 <<= 6` form (so the shift stays in $v1) AND anchors it after the
     * two loads. Emits no code. */
    v1 = v1 << 6;
    a2 = (s32)D_801A5A80 + v1;
    v1ptr = *(u8 **)((s32)a0 + 0x20);

    *(s32 *)((s32)a0 + 0x1C) = a1;

    if (!(a1 == -1)) {
        v0 = 0x10 - a1;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk1A.u = v0 << 8;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk18.u = v0 << 8;

        v1 = *(s32 *)((s32)a0 + 0x1C);
        v0 = (v1 << 8) - v1;
        if (v0 < 0) {
            v0 = v0 + 0xF;
        }
        v0 = (u32)v0 >> 4;

        *(u8 *)(a2 + 0x2) = v0;
        *(u8 *)(a2 + 0x1) = v0;
        *(u8 *)(a2 + 0x0) = v0;

        v0 = *(s32 *)((s32)a0 + 0x1C) << 2;
        *(u8 *)(a2 + 0x5) = v0;
        *(u8 *)(a2 + 0x4) = v0;

        *(u8 *)(a2 + 0x6) = *(s32 *)((s32)a0 + 0x1C) << 3;
    } else {
        func_801292C8((u8 *)a0);
    }
}


#define SHARED_FN func_80182CF8
#include "../shared/ov/cls_326f37d3013a.h"
#undef SHARED_FN


void func_80182D38(void *a0) {
    s32 v0;
    s32 s0;

    v0 = *(s32 *)((s32)a0 + 0x2C);
    s0 = *(s32 *)((s32)a0 + 0x20);
    v0 = v0 - 0x80;
    *(s32 *)((s32)a0 + 0x2C) = v0;
    if (v0 <= 0) {
        func_801292C8((u8 *)a0);
    } else {
        v0 = rsin(v0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;
    }
}





