#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_010.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex


#include "../shared/ov/func_8017AE2C.h"

// @class: plumbing
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_8017B0E4.h"



extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC05_010:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC05_010 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC05_010:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC05_010 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC05_010:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC05_010 objdump */
#include "../shared/ov/func_8017B8E8.h"




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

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
#define SHARED_SLOT D_8018C380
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

#include "../shared/ov/func_8017BEBC__8998596f.h"


#include "../shared/ov/func_8017BEE0.h"



#include "../shared/ov/func_8017BF08.h"

void func_8017BF34(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    struct S8012C658 buf;
    s32 v0;

    buf.unk6.s = 0x6B;
    buf.unk0.s = -0x94;
    buf.unk2.s = -0x68;
    buf.unk4.s = 0;
    buf.unk8.s = arg3;
    buf.unkA.s = 0;
    buf.unkE.s = arg2;
    buf.unk10 = D_8018C3B0[(s16)arg2];

    v0 = ((s32 (*)(void *))func_8012C750)(&buf);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)v0)->unkD4.val = arg0;
        ((Unkstruct_801202A0 *)v0)->unkD8.val = arg1;
    }
}




#include "../shared/ov/func_8017BFBC.h"



#include "../shared/ov/func_8017C010.h"



#include "../shared/ov/func_8017C068.h"

#define SHARED_FN func_8017C114
#define SHARED_SLOT D_8018C3E0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN




/* func_8017C150 — spawn + arm the SC03_028 HUD gauge prim bank.
 *
 * Clears the three s16 mode flags, lazily allocates the entity's +0xD0 child
 * object through guess_AllocSpriteObjectHigh (bailing out of the WHOLE function if the pool
 * is empty), then re-points the D_801EB5xx prim bank at the owner's +0x6/+0xA
 * screen coordinates.  Every %lo() address the target touches is its own
 * dlabel in asm/ov_SC03_028/data/tail18.data.s, so each store is a plain
 * global — none of them is an interior offset (idiom 7 does not apply).
 *
 * Levers that closed this one (5 needed, applied in the prescribed order):
 *
 *  1. §136 L1 — every reload group gets its own BLOCK-SCOPED temp.  The three
 *     `lhu 0xA($s2)` reloads are real: a store to a global and a load through
 *     a pointer parameter are not disambiguated by memrefs_conflict_p, so the
 *     load is redone in each group.
 *
 *  2. §136 L1 (obj init) — `*(u16 *)(a0+0xA)` is hoisted into its OWN local
 *     `y` declared BEFORE the +0x2C/+0x27 constant stores.  A load cannot move
 *     above those stores (different base registers => conservative alias), so
 *     the target's `lhu $v1,0xA($s2)` sitting three insns early is a SOURCE
 *     position, not a schedule.  Inline it and the whole block re-orders.
 *
 *  3. TYPE FORM, new — `s16 u = t + 7;`  This is the lever that decides
 *     whether the add issues BEFORE or AFTER the two `t` stores.  With
 *     `s32 u` the pre-reload scheduler (-fschedule-insns, *not* sched2 —
 *     verified by -fno-schedule-insns2 changing nothing and
 *     -fno-schedule-insns reproducing the target) SINKS the add to just
 *     before its first consumer, reuses $v0 and loses the two load-delay
 *     nops (LENGTH-DRIFT/-2).  Narrowing `u` to HImode pins the add
 *     immediately after the load and forces the $v0/$v1 pair.  Equivalent
 *     fixes that also worked: a non-volatile `__asm__("" : "=r"(u) : "0"(u))`
 *     re-tie, or `register s32 u __asm__("$3")` — the s16 form is the one
 *     with no artefact in the source.
 *
 *  4. Group 4 needs the OPPOSITE of the sink: `u = t + 2` and `w = t - 2` as
 *     two named locals keep both addiu's ahead of the stores, because there
 *     is no store of `t` itself for the scheduler to fill with.
 *
 *  5. STATEMENT ORDER for the constant 2 (§136 idiom 4, refined).  The
 *     constant is CSE'd into one pseudo whose `addiu $v1,$zero,2` is hoisted
 *     by the scheduler in proportion to how early its first consumer sits in
 *     the RTL.  Writing `D_801C6F40/514 = 2` AFTER the four zero byte stores
 *     but BEFORE `D_801C6F74 = 4` is what puts the `li 2` right behind the
 *     `li 0x40` (24 insns ahead of its use) while leaving the emitted store
 *     order at 572/56E/56A/566, 548, 514, 57C.  Putting it any earlier drags
 *     the stores with it; any later leaves the `li` one slot low
 *     (SHIFT-DRIFT/+1).
 *
 * Also: idiom 3 — the 0xFF byte constants need UNSIGNED (u8) destinations so
 * gcc emits `addiu $v0,$zero,0xFF`; through `s8` it folds to -1.  And idiom 9
 * — guess_AllocSpriteObjectHigh is declared void-returning everywhere in the tree
 * (src/shared/engine_core.h), so it is called through a cast rather than
 * redeclared.
 */

void func_8017C150(void *a0) {

    extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
    extern void func_8001CE28(struct Unkstruct_800B5BD8 *, s32);

    s32 obj;
    void *bank;

    D_8018C3AC = 0;
    D_8018C3A0 = 0;
    D_8018C394 = 0;

    if (*(s32 *)((s32)a0 + 0xD0) == 0) {
        obj = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
        if (obj == 0) {
            return;
        }
        bank = D_801C6EE0;
        guess_SjisToGlyphCodes(*(void **)((s32)a0 + 0xDC), bank);
        func_8001CE28((void *)obj, bank);
        ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = *(u16 *)((s32)a0 + 0x6) + 6;
        {
            s32 y = *(u16 *)((s32)a0 + 0xA);
            ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 3;
            ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = 1;
            ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = y + 9;
        }
        *(s32 *)((s32)a0 + 0xD0) = obj;
    }

    {
        s32 t = *(u16 *)((s32)a0 + 0x6);
        D_801C6F08 = t;
        D_801C6F18 = t - 4;
    }
    {
        s32 t = *(u16 *)((s32)a0 + 0xA);
        s16 u = t + 7;
        D_801C6F12 = t;
        D_801C6F0A = t;
        D_801C6F22 = u;
        D_801C6F1A = u;
    }
    {
        s32 t = *(u16 *)((s32)a0 + 0xA);
        s16 u = t + 7;
        D_801C6F46 = t;
        D_801C6F3E = t;
        D_801C6F56 = u;
        D_801C6F4E = u;
    }
    {
        s32 t = *(u16 *)((s32)a0 + 0x6);
        s32 u = t + 2;
        s32 w = t - 2;
        D_801C6F70 = u;
        D_801C6F80 = w;
    }
    {
        s32 t = *(u16 *)((s32)a0 + 0xA);
        D_801C6F30 = 0xFF;
        D_801C6F28 = 0xFF;
        D_801C6F34 = 0xFF;
        D_801C6F2C = 0xFF;
        D_801C6F31 = 0;
        D_801C6F29 = 0;
        D_801C6F36 = 0;
        D_801C6F32 = 0;
        D_801C6F2E = 0;
        D_801C6F2A = 0;
        D_801C6F64 = 0xFF;
        D_801C6F5C = 0xFF;
        D_801C6F7A = t + 4;
        D_801C6F72 = t + 4;
        D_801C6F8A = t + 0xB;
        D_801C6F82 = t + 0xB;
        D_801C6F65 = 0xFF;
        D_801C6F5D = 0xFF;
        D_801C6F69 = 0xFF;
        D_801C6F61 = 0xFF;
    }

    D_801C6F9C = 0x40;
    D_801C6F98 = 0x40;
    D_801C6F94 = 0x40;
    D_801C6F90 = 0x40;
    D_801C6F9D = 0x40;
    D_801C6F99 = 0x40;
    D_801C6F95 = 0x40;
    D_801C6F91 = 0x40;
    D_801C6F9E = 0x40;
    D_801C6F9A = 0x40;
    D_801C6F96 = 0x40;
    D_801C6F92 = 0x40;
    D_801C6F6A = 0;
    D_801C6F66 = 0;
    D_801C6F62 = 0;
    D_801C6F5E = 0;
    D_801C6F40 = 2;
    D_801C6F0C = 2;
    D_801C6F74 = 4;
    D_801C6F6C = 0;
    D_801C6F38 = 0;
    D_801C6FA0 = 0x60000000;

    if (*(s16 *)((s32)a0 + 0x70) == 0) {
        *(s16 *)((s32)a0 + 0x70) = 0x100;
    }
    D_8018C3AC = 2;
    *(s16 *)((s32)a0 + 0x2) = *(u16 *)((s32)a0 + 0x2) + 1;
}

void func_8017C43C(void *a0) {

    s16 cur = ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108;
    s32 lo = **(s16 **)((s32)a0 + 0xD4);
    s32 hi = **(s16 **)((s32)a0 + 0xD8);
    s32 hw;
    s16 h;
    s16 c;
    s32 t;

    s16 *p;
    s16 *r;

    if (cur != lo) {
        if (lo < cur) {
            s32 d;
            s16 *r;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 = cur - hi * 3 / ((Unkstruct_801202A0 *)a0)->unk70;
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 < lo) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 = lo;
            }
            d = ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 * ((Unkstruct_801202A0 *)a0)->unk70 / hi;
            r = &D_8018C394;
            *r = d;
            if (*r == 0) {
                if (lo != 0) {
                    *r = 1;
                }
            }
        } else if (cur < ((Unkstruct_801202A0 *)a0)->unk10A.h) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 = cur + hi * 3 / ((Unkstruct_801202A0 *)a0)->unk70;
            if (lo < ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 = hi;
            }
            D_8018C394 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_005_8017C0F4.unk108 * ((Unkstruct_801202A0 *)a0)->unk70 / hi;
        } else if (((Unkstruct_801202A0 *)a0)->unk10A.h < hi) {
            ((Unkstruct_801202A0 *)a0)->unk10A.h =
                ((Unkstruct_801202A0 *)a0)->unk10A.h + hi * 3 / ((Unkstruct_801202A0 *)a0)->unk70;
            if (hi < ((Unkstruct_801202A0 *)a0)->unk10A.h) {
                ((Unkstruct_801202A0 *)a0)->unk10A.h = hi;
            }
            D_8018C3A0 = ((Unkstruct_801202A0 *)a0)->unk10A.h * ((Unkstruct_801202A0 *)a0)->unk70 / hi;
            D_8018C3AC = D_8018C3A0 + 2;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.h == 0xB) {
        s32 f = ((Unkstruct_801202A0 *)a0)->unk1C;
        u8 v = -(f & 1) & 0xC0;
        f = f + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C = f;
        D_801C6F31 = v;
        D_801C6F29 = v;
        D_801C6F6A = v;
        D_801C6F66 = v;
        D_801C6F62 = v;
        D_801C6F5E = v;
        D_801C6F36 = v;
        D_801C6F32 = v;
        D_801C6F2E = v;
        D_801C6F2A = v;
    }

    hw = (s16) CAST_SIGN(u16, (s32)a0, 0x70) >> 1;
    h = hw;
    c = D_8018C394;
    if (c < h) {
        D_801C6F10 = (u16)D_801C6F08 + c;
        D_801C6F20 = (u16)D_801C6F08 + c - 4;
        D_801C6F35 = c * 255 / h;
        D_801C6F2D = c * 255 / h;
    } else {
        u8 *q;
        u16 bs;
        s32 x;
        s16 y;
        s16 *s;
        t = (c - h) * 255 / h;
        q = &D_801C6F2D;
        bs = (u16)D_801C6F08;
        x = bs + hw;
        y = x - 4;
        D_801C6F35 = 0xFF;
        *q = 0xFF;
        s = (s16 *)(q + 0xF);
        *s = x;
        D_801C6F44 = bs + c;
        D_801C6F10 = x;
        D_801C6F4C = y;
        D_801C6F20 = y;
        D_801C6F54 = bs + c - 4;
        D_801C6F68 = -t;
        D_801C6F60 = -t;
        func_800176F0(s);
    }

    p = &D_801C6F88;
    r = p - 0xC;
    D_801C6F78 = *(u16 *)r + (u16)D_8018C3A0;
    *p = D_801C6F78 - 4;
    func_800176F0(p - 0x40);
    func_800176F0(r);
}


