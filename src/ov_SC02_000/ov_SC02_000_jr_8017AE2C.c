#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_000.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_800D23D0(void *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex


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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC02_000:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC02_000 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC02_000:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC02_000 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC02_000:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC02_000 objdump */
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
#define SHARED_SLOT D_8018E5DC
#include "../shared/ov/dispatch_unk4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017BE9C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEA4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEAC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEB4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017BEBC
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN

#define SHARED_FN func_8017BEF8
#define SHARED_SLOT D_8018E614
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017BF34
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN


// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

#include "../shared/ov/func_8017BF84.h"



/* Entity record touched by func_8017BFE0 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

#include "../shared/ov/func_8017BFE0.h"




/* func_8017C064 — entity tick with a two-mode "hit/shake" arm.
 *   +0x1C s32  frame counter (lw / sw), signed compare against 0x20
 *   +0x34 ptr  sub-object read up-front (lives in $s0 across the jals)
 *   +0x30 s32  mode flag (0 = direct sub-object, else the +0x20 sub-sub-object)
 *   +0x02 u16  state word bumped in the timeout arm
 *
 * §71 sibling-first: func_8017C69C in this same TU is the identical shape —
 * counter @0x1C, sub-object @0x34, the 0x60/0x62/0x64 halfword triple and the
 * `do { guess_SpawnSmallObject(0x1B, obj, ...); } while (++i < 3);` s16 loop.
 */

#include "../shared/ov/func_8017C064.h"


#include "../shared/ov/func_8017C1CC__14ad4527.h"



/* func_8017C218 — 4-point primitive sweep driven by the 44-byte curve table
 * engData_8018A238.  Builds a rotation matrix from the entity's angle @0x12, then a
 * translation from the sub-object @0x34, then walks the table three times
 * (10 x stride-4, 20 x stride-2, 20 x stride-2 guarded by the s16 @0x2A).
 */



           /* 0x34 */

            /* 0x20 */

void func_8017C218(Unkstruct_8011D030 *param_1)
{

    SVec8_8017C218_8017C218 rot;
    s32   pad0[2];
    Src_80016C28  prim;
    s32   pad1[1];
    Mtx_8017C218_8017C218   mtx;
    s32   pad2[8];
    s32   obj;
    u8   *p;
    s16   i;
    s32   c;

    obj = param_1->unk34.val;
    rot.vx = rot.vy = rot.vz = param_1->unk10.i.hi.u;
    func_80017DC4(&rot, &mtx);

    prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[1].vy = prim.unk0.v1.unk0.v1.unk0[1].vz = 0;
    prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[2].vy = prim.unk0.v1.unk0.v1.unk0[3].vy = 0;
    prim.unk20.v2.unk0.v1.unk0[1].r = prim.unk20.v2.unk0.v1.unk0[1].g = prim.unk20.v2.unk0.v1.unk0[1].b = 0;

    c = ((s32)(s16)param_1->unk10.i.hi.u >> 5) + 0x20;
    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b =
    prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[2].g = prim.unk20.v2.unk0.v1.unk0[2].b =
    prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].g = prim.unk20.v2.unk0.v1.unk0[3].b = c;
    if (guess_g_FrameCounter & 1) {
        prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].r >> 1;
    }

    prim.flags.s = 0x50000000;
    rot.vx = ((Unkstruct_80126B58 *)obj)->unk4.i.hi.u;
    rot.vy = ((Unkstruct_80126B58 *)obj)->unk8.i.hi.u - 8;
    rot.vz = ((Unkstruct_80126B58 *)obj)->unkC.i.hi.u;
    func_80017E68(&rot, &mtx);

    p = engData_8018A238;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[0].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 10);

    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b = 0;
    p = engData_8018A238;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz << 1;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 0x14);

    if (param_1->unk24.w.unk2A.s != 0) {
        p = engData_8018A238;
        i = 0;
        do {
            prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
            prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[1].vy = param_1->unk24.w.unk2A.u;
            guess_AddPolyG4(&prim, &mtx);
            i++;
        } while (i < 0x14);
    }
}

#define SHARED_FN func_8017C524
#define SHARED_SLOT D_8018E628
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_8017C560
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN


/* func_8017C5A0 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8017C218)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8017C218's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

#include "../shared/ov/func_8017C5A0.h"



/* func_8017C610 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

#include "../shared/ov/func_8017C610.h"



#include "../shared/ov/func_8017C69C.h"


#include "../shared/ov/func_8017C770.h"

#define SHARED_FN func_8017C7C4
#define SHARED_SLOT D_8018E63C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



/* func_8017C800 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
 * MATCH (45 ins), match_one + rtu_match. Four levers, in the order they were found:
 *
 * 1. §71 sibling-first — same entity shape as func_8017C610 / func_8017C69C in this
 *    TU: sub-object pointer @0x34 read BEFORE the call (it lives in $s1 across the
 *    jal), state word @0x2 bumped last. §3-T4: `beqz $v1,else` => `if (p->f2C) {..}`.
 *    ONE rand() feeds three fields; the raw low 6 bits use a bare `andi` (no extend)
 *    while the >>12 / >>6 uses share one `sll $x,16` — that shared sign-extend is
 *    what forces `r` to be a `short` local rather than an int.
 *
 * 2. §5a CROSS-JUMP — both arms end in `sh ?,0xA($s0)`; gcc tail-merged them (23 off).
 *    They only stay separate because the loaded halfword lands in a DIFFERENT hard
 *    reg per arm, which needs (a) the load to be its own statement at the TOP of each
 *    arm and (b) a SEPARATE temp per arm (t / t2) — one shared temp is one pseudo,
 *    gets one register in both arms, and re-merges. 23 -> 10 -> 6.
 *
 * 3. +0x16 is SIGNED: the target materialises -0x20 as `addiu $v0,$zero,-0x20`, not
 *    `ori 0xffe0`, so that store must go through an s16.
 *
 * 4. §49 BIRTHING BOOST (the last 6 -> 2 -> 0). Residual was two ALU insns swapped
 *    with identical registers; source statement order does NOT flip it, because
 *    sched1's `adjust_priority`/`birthing_insn_p` hands every SET(REG,..) whose dest
 *    has REG_N_SETS==1 a 0x7f000001 priority, so it sinks to just before its consumer
 *    and fixes the .greg LUID order that sched2's tie-break then reads.
 *    THE DIAL: give the offending insn's dest a SECOND set so it loses the boost —
 *    here one `u16 d` reused by both tail statements. It must be a THIRD temp, not
 *    `c` itself: writing `c = c + 1;` also un-boosts c's LOAD, which then starves to
 *    the front of the block and swaps the two `lhu`s instead. Boost the loads, starve
 *    the arithmetic. */

#include "../shared/ov/func_8017C800.h"


#include "../shared/ov/func_8017C8B4__3d8efbf9.h"



#include "../shared/ov/func_8017C910.h"

#define SHARED_FN func_8017CA80
#define SHARED_SLOT D_8018E65C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D23D0(void *a0);

void func_8017CABC(s32 param_1) {

    s32 obj = *(s32 *)(param_1 + 0x34);
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8017) */
    s32 dead[8]; /* T21.c16: reserved frame tail, unaccessed */
    short i;
    Unkstruct_8011D030 *e;
    s32 node;

    guess_SpawnSmallObject(0x11, (void *)param_1, *(s16 *)(param_1 + 6),
                  (s16)(*(u16 *)(param_1 + 0xA) - 0x10),
                  *(s16 *)(param_1 + 0xE), 0, 0);

    w[0].vx = *(u16 *)(param_1 + 6);
    w[0].vy = *(u16 *)(param_1 + 0xA);
    w[0].vz = *(u16 *)(param_1 + 0xE);
    func_800D20C0(&w[0].vx, &w[1].vx, 10);
    *(s16 *)(param_1 + 6) = w[0].vx;
    *(s16 *)(param_1 + 0xE) = w[0].vz;
    w[1].vy = 0;
    func_800D23D0(&w[1].vx);

    i = 0;
    do {
        e = guess_SpawnSmallObject(0x12, (void *)param_1, *(s16 *)(obj + 6),
                          *(s16 *)(obj + 0xA), *(s16 *)(obj + 0xE), i, 0);
        if (e != 0) {
            e->unk10.i.hi.s = w[1].vx;
            e->unk14.i.hi.s = w[1].vy;
            e->unk18.i.hi.s = 0;
        }
        i = i + 1;
    } while (i < 3);

    node = func_800D222C(param_1, &engData_8018A508, 0xFD);
    if (node != 0) {
        *(s32 *)(param_1 + 0x20) = node;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x5D000100;
        ((void (*)(void *))func_8001CF30)((void *)node);
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x200;
        *(s16 *)(param_1 + 0x16) = 0x200;
        *(s16 *)(param_1 + 0x14) = 0x1000;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk28.s = 0x240;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x180;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk10.u = w[1].vx;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk12.u = w[1].vy;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

#include "../shared/ov/func_8017CC80__f0c4b97d.h"

#define SHARED_FN func_8017CD14
#define SHARED_SLOT D_8018E664
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

void func_8017CD50(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &engData_8018A514, 0x18);
    if (r != 0) {
        *(s32 *)(a0 + 0x20) = r;
        CAST_WIDTH(u32, r, 4) = CAST_WIDTH(u32, r, 4) | 0x5C000140;
        func_8001CF30((void *)r);
        ((Unkstruct_800B5BD8 *)r)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk28.s = 0x248;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk2A.u = 0x180;
        *(s16 *)(a0 + 2) = *(s16 *)(a0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}

#include "../shared/ov/func_8017CDF4__8ccdd4a3.h"

void func_8017CE58(void *a0, void *a1, s32 a2)
{
    SVEC_BEBC corner[4];
    SVEC_BEBC view[4];
    SVEC_BEBC hit[4];
    SVEC_BEBC org;
    SVEC_BEBC eye;
    s16 *rect = (s16 *)a0;
    s32 i;
    s32 x0, y0, x1, y1;
    s16 m;
    s32 d;
    s32 z;
    s16 u, v;
    s32 mnx, mnz, mxx, mxz;

    x0 = rect[0];
    y0 = rect[1];
    x1 = x0 + rect[2];
    y1 = y0 + rect[3];
    m = (rect[2] < rect[3]) ? rect[3] : rect[2];
    d = (s16)(m / 20);
    z = func_800491EC();

    corner[0].vx = x0; corner[0].vy = y0; corner[0].vz = z;
    corner[1].vx = x1; corner[1].vy = y0; corner[1].vz = z;
    corner[2].vx = x0; corner[2].vy = y1; corner[2].vz = z;
    corner[3].vx = x1; corner[3].vy = y1; corner[3].vz = z;

    org.vx = 0;
    org.vy = 0;
    org.vz = 0;
    func_8017D230((u16 *)&org, &eye);

    for (i = 0; i < 4; i++) {
        func_8017D230((u16 *)&corner[i], &view[i]);
        if (func_8017D2D4((short *)&eye, (short *)&view[i], (short *)&hit[i], a2)) {
            func_8017D4CC((s32)&hit[i], (s32)&corner[i]);
            corner[i].vx = (corner[i].vx < x0 - d) ? (x0 - d)
                : ((corner[i].vx > x1 + d) ? (x1 + d) : corner[i].vx);
            corner[i].vy = (corner[i].vy < y0 - d) ? (y0 - d)
                : ((corner[i].vy > y1 + d) ? (y1 + d) : corner[i].vy);
            func_8017D230((u16 *)&corner[i], &view[i]);
            func_8017D2D4((short *)&eye, (short *)&view[i], (short *)&hit[i], a2);
        }
    }

    v = (hit[2].vx > hit[3].vx) ? hit[3].vx : hit[2].vx;
    u = (hit[0].vx > hit[1].vx) ? hit[1].vx : hit[0].vx;
    if (u > v) u = v;
    mnx = u;
    if (eye.vx < mnx) mnx = eye.vx;

    v = (hit[2].vz > hit[3].vz) ? hit[3].vz : hit[2].vz;
    u = (hit[0].vz > hit[1].vz) ? hit[1].vz : hit[0].vz;
    if (u > v) u = v;
    mnz = u;
    if (eye.vz < mnz) mnz = eye.vz;

    v = (hit[2].vx < hit[3].vx) ? hit[3].vx : hit[2].vx;
    u = (hit[0].vx < hit[1].vx) ? hit[1].vx : hit[0].vx;
    if (u < v) u = v;
    mxx = u;
    if (mxx < eye.vx) mxx = eye.vx;

    v = (hit[2].vz < hit[3].vz) ? hit[3].vz : hit[2].vz;
    u = (hit[0].vz < hit[1].vz) ? hit[1].vz : hit[0].vz;
    if (u < v) u = v;
    mxz = u;
    if (mxz < eye.vz) mxz = eye.vz;

    ((RECT *)a1)->x = mnx;
    ((RECT *)a1)->y = mnz;
    ((RECT *)a1)->w = mxx - mnx;
    ((RECT *)a1)->h = mxz - mnz;
}

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
#define SHARED_FN func_8017D230
#include "../shared/ov/cls_dc415768c81a.h"
#undef SHARED_FN


int func_8017D2D4(short *param_1, short *param_2, short *param_3, int param_4) {
    s16 i2o;
    int i4o;
    short sVar1; int rx, rz, uVar5;
    i4o = param_2[1];
    i2o = param_1[1]; uVar5 = 0;
    if (i2o >= i4o) {
        rx = param_1[0] - i2o * (param_2[0] - param_1[0]);
        rz = param_1[2] - i2o * (param_2[2] - param_1[2]);
    } else {
        int den;
        int p2x = param_2[0], p2z = param_2[2];
        den = i2o - i4o;
        rx = p2x + i4o * (p2x - param_1[0]) / den;
        rz = p2z + i4o * (p2z - param_1[2]) / den;
    }
    if (rx >= -0x7fff) { i2o = 0x7fff; if (rx < 0x8000) i2o = rx; }
    else i2o = -0x7fff;
    *param_3 = (short)i2o;
    if (rz >= -0x7fff) { i2o = 0x7fff; if (rz < 0x8000) i2o = rz; }
    else i2o = -0x7fff;
    param_3[2] = (short)i2o; param_3[1] = 0; sVar1 = (short)param_4;
    if ((int)*param_3 < *param_1 - param_4) { uVar5 = 0xffffffff; *param_3 = *param_1 - sVar1; }
    if (*param_1 + param_4 < (int)*param_3) { uVar5 = 0xffffffff; *param_3 = *param_1 + sVar1; }
    if ((int)param_3[2] < param_1[2] - param_4) { uVar5 = 0xffffffff; param_3[2] = param_1[2] - sVar1; }
    if (param_1[2] + param_4 < (int)param_3[2]) { uVar5 = 0xffffffff; param_3[2] = param_1[2] + sVar1; }
    return uVar5;
}

extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
#define SHARED_FN func_8017D4CC
#include "../shared/ov/cls_da26f0d2c5cb.h"
#undef SHARED_FN

















#define SHARED_FN func_8017D538
#define SHARED_SLOT engData_801A5780
#define SHARED_SLOT_B func_8017CE58
#include "../shared/ov/draw_map_cells.h"
#undef SHARED_SLOT_B
#undef SHARED_SLOT
#undef SHARED_FN



// @class: regalloc-order
// @unstuck(P36): none — MATCH (relocation-masked, 70 ins). pins $s0/$s1 + precomputed a0v anchored in a zero-byte barrier fix the prologue schedule.

#include "../shared/ov/func_8017E404__7c41de81.h"



// @class: struct
// @unstuck(P36): none — MATCH expected (modeled on byte-proven DEFINE_func_8012E504 idiom: guess_g_ObjectTable base, 0x6480 end, 0x10C stride for-loop)

void func_8017E51C(s32 a0) {
    s32 p;
    s32 end;
    s32 v;
    v = *(u16 *)a0;
    p = (s32)guess_g_ObjectTable;
    end = (s32)guess_g_ObjectTable + 0x6480;
    for (; p != end; p += 0x10C) {
        if (p != a0) {
            if (((Unkstruct_801202A0 *)p)->unk0 == v) {
                if (func_8017E404(a0, p) != 0) {
                    break;
                }
            }
        }
    }
    ((void (*)(s32))func_8012AE00)(p);
}

extern u8 D_8018E68C[];
extern u8 D_801A648C[];

void func_8017E5AC(int param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
    ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C = (rand() & 0x1f) + 0x46;
    CAST_WIDTH(s16, param_1, 0xe0) = 0;
    *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
    switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 7:
        if (CAST_SIGN(u16, param_1, 0xfe) & 2) {
            *(s16 *)(param_1 + 0xe2) = 0;
        }
        goto L_default;
    case 5:
        KR_AS(void, func_801803B0)(param_1);
        break;
    case 4:
    case 6:
    default:
    L_default:
        CAST_WIDTH(s16, param_1, 0xe4) = 0x1e;
        CAST_WIDTH(s16, param_1, 0x5e) = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0xaa10;
        guess_UpdateActorModelMatrix(param_1);
        guess_ClearVelocityAndSetGravity(param_1);
        guess_SetLocalVelocity(param_1, D_8018E68C);
        guess_StartActorSequence(param_1, D_801A648C);
        break;
    }
    ((Unkstruct_801202A0 *)param_1)->unk34 = 3;
    {
        u16 tmp = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        CAST_WIDTH(s16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = (tmp + 0x800) & 0xfff;
    }
    CAST_WIDTH(u16, param_1, 0xe4) = (rand() & 0x1f) + 0x1e;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x16;
}

extern u8 D_8018E68C[];
extern u8 D_801A648C[];

void func_8017E6D8(int param_1)
{
    s32 angle;
    s32 r;

    if (CAST_SIGN(s16, param_1, 6) >= 0x201) {
        ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C = (rand() & 0x1f) + 0x46;
        CAST_WIDTH(s16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if (CAST_SIGN(u16, param_1, 0xfe) & 2) {
                *(s16 *)(param_1 + 0xe2) = 0;
            }
            goto L_defA;
        case 5:
            KR_AS(void, func_801803B0)(param_1);
            break;
        case 4:
        case 6:
        default:
        L_defA:
            CAST_WIDTH(s16, param_1, 0xe4) = 0x1e;
            CAST_WIDTH(s16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, D_8018E68C);
            guess_StartActorSequence(param_1, D_801A648C);
            break;
        }
        CAST_ALIAS(s16, param_1, 0x34) = 4;
        angle = (ratan2((s32)CAST_SIGN(s16, param_1, 0xe) - (s32)D_8018E6D0,
                        (s32)D_8018E6CC - (s32)CAST_SIGN(s16, param_1, 6)) -
                 0x400) &
                0xfff;
    } else {
        r = (rand() & 0x7ff) - 0x400;
        ((Unkstruct_801202A0 *)param_1)->unkC1 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2 = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C = (rand() & 0x1f) + 0x46;
        CAST_WIDTH(s16, param_1, 0xe0) = 0;
        *(u16 *)(param_1 + 0xe2) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
        switch ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 7:
            if (CAST_SIGN(u16, param_1, 0xfe) & 2) {
                *(s16 *)(param_1 + 0xe2) = 0;
            }
            goto L_defB;
        case 5:
            KR_AS(void, func_801803B0)(param_1);
            break;
        case 4:
        case 6:
        default:
        L_defB:
            CAST_WIDTH(s16, param_1, 0xe4) = 0x1e;
            CAST_WIDTH(s16, param_1, 0x5e) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C = 0xaa10;
            guess_UpdateActorModelMatrix(param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, D_8018E68C);
            guess_StartActorSequence(param_1, D_801A648C);
            break;
        }
        CAST_ALIAS(s16, param_1, 0x34) = 3;
        angle = ((ratan2((s32)CAST_SIGN(s16, param_1, 0xe) - (s32)D_8018E6D0,
                         (s32)D_8018E6CC - (s32)CAST_SIGN(s16, param_1, 6)) -
                  0x400) &
                 0xfff) +
                r;
    }
    *(u16 *)(param_1 + 0xe2) = angle;
    CAST_WIDTH(s16, param_1, 0xe0) = 0;
    CAST_WIDTH(u16, param_1, 0xe4) = (rand() & 0x1f) + 0x1e;
    ((Unkstruct_801202A0 *)param_1)->unk1C = 0x10;
}

extern s32 func_80013478(s32 a0, s32 a1);
s32 func_8017E958(s32 param_1, s32 param_2) {
    s32 local_20[2] = {0x3c100, 0x51000};
    s32 iVar1;
    s32 iVar2;
    if ((s32)((u32)CAST_SIGN(u16, param_1, 0x70) << 0x10) >> 0x18 == 4) {
        iVar1 = ((s32 (*)(s32, void *))func_80013478)(param_1 + 4, &D_8018E6CC);
        if (param_2 == 1) {
            iVar2 = ratan2((s32)CAST_SIGN(s16, param_1, 0xe) - (s32)D_8018E6D0,
                           (s32)D_8018E6CC - (s32)CAST_SIGN(s16, param_1, 6));
            if ((((u32)iVar2 - 0x400U) & 0xfff) - 0x381 < 0xff && 0x2df < (*(s16 *)&guess_g_PlayerPosX) &&
                0x3c100 < iVar1) { return 1; }
        }
        if (local_20[param_2] < iVar1 && ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80183834.unkE8 < iVar1) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80183834.unkE8 = iVar1; return 1;
        }
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80183834.unkE8 = iVar1;
    }
    return 0;
}
