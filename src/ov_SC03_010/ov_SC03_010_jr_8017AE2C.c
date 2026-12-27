#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_010.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80147364(u16, s32);
extern void func_80147364(u16 a0, s32 a1);
extern s32 D_80127058;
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



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_010:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_010 objdump */
#include "../shared/ov/func_8017B368.h"





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_010:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_010 objdump */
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



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_010:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_010 objdump */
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
#define SHARED_SLOT D_801838D8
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

#include "../shared/ov/func_8017BEBC__68c14c5a.h"


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80147364(u16, s32);

#include "../shared/ov/func_8017BEE8__41748fa2.h"

void func_8017BFC8(void *a0) {
    D_80183A08[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_8017C004 — ov_SC03_010 / jr_8017AE2C, 132 ins, family x3
 * (ov_SC03_010 / ov_SC03_011 / ov_SC03_013 — pure data-symbol remap)
 *
 * "Build the 5-piece HUD/menu widget set" ctor:
 *   clear six object slots, then allocate five sprite objects in sequence,
 *   each guarded by a NULL test that bails to the shared epilogue.
 *
 * Codegen notes (why this exact C):
 *  - $s3 = 1 (HImode) is the CSE'd `f2C = 1` constant, live across all five
 *    blocks; $s4 = 1 (QImode) is a SEPARATE pseudo for `f27 = 1` — same value,
 *    different mode => different pseudo. $s6 = -0x20 and $s5 = -0x2C are the
 *    twice-used `fA` constants. Block 5's -0xC / 0xB6 appear once each and stay
 *    in $v0, which is the tell that CSE only banks a repeated constant.
 *  - $s0 holds the shared second argument of the guess_SjisToGlyphCodes/func_8001CE28
 *    pair (used twice => one pseudo, live across the call).
 *  - the trailing `lhu 0x2($s2)` is ZERO-extending => the counter field is u16.
 *
 * Integration surface (§52b/§161c): the host TU already declares
 *   line 130  extern void guess_AllocSpriteObject(void);
 *   line 3339 extern void func_8017C234();
 * Both texts are reproduced VERBATIM here and the calls go through §17a-1
 * casts, so nothing in the host has to change.
 */

/* --- host-TU-exact declarations (do not re-spell) ----------------------- */

/* --- callees the host TU does not declare ------------------------------ */
extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern void func_8001CE28(struct Unkstruct_800B5BD8 *, s32);

/* --- data ------------------------------------------------------------- */
extern s16 D_8019FF38;

void func_8017C004(s32 arg0) {
    s32 p;

    ((Unkstruct_8017C004_4 *)arg0)->unk20 = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk34.val = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk10.val = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk14.val = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk18.val = 0;
    ((Unkstruct_8017C004_4 *)arg0)->unk1C.s = 0;

    p = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (p != 0) {
        ((Unkstruct_8017C004_4 *)arg0)->unk34.val = p;
        func_8001CEC0(p, D_801838E4);
        ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = 0x40;
        ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0x20;
        ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;
        ((Unkstruct_8017C004_3 *)p)->head.unk4.s |= 0x40000000;

        p = ((s32 (*)(void))guess_AllocSpriteObject)();
        if (p != 0) {
            ((Unkstruct_8017C004_4 *)arg0)->unk10.val = p;
            guess_SjisToGlyphCodes(D_801839E0, D_8019FF44);
            func_8001CE28(p, D_8019FF44);
            ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = 0x30;
            ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0x2C;
            ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;
            ((Unkstruct_8017C004_3 *)p)->head.unk24.b.unk27.u = 1;

            p = ((s32 (*)(void))guess_AllocSpriteObject)();
            if (p != 0) {
                ((Unkstruct_8017C004_4 *)arg0)->unk14.val = p;
                func_8001CEC0(p, D_80183954);
                ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = -0x40;
                ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0x20;
                ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;

                p = ((s32 (*)(void))guess_AllocSpriteObject)();
                if (p != 0) {
                    ((Unkstruct_8017C004_4 *)arg0)->unk18.val = p;
                    guess_SjisToGlyphCodes(D_801839EC, D_8019FF64);
                    func_8001CE28(p, D_8019FF64);
                    ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = -0x58;
                    ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0x2C;
                    ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;
                    ((Unkstruct_8017C004_3 *)p)->head.unk24.b.unk27.u = 1;

                    p = ((s32 (*)(void))guess_AllocSpriteObject)();
                    if (p != 0) {
                        ((Unkstruct_8017C004_4 *)arg0)->unk1C.s = p;
                        guess_SjisToGlyphCodes(D_80183A00, D_8019FF94);
                        func_8001CE28(p, D_8019FF94);
                        ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unk8.s = -0x68;
                        ((Unkstruct_8017C004_3 *)p)->head.unk8.w.unkA.s = -0xC;
                        ((Unkstruct_8017C004_3 *)p)->head.unk2C.s = 1;
                        ((Unkstruct_8017C004_3 *)p)->head.unk24.b.unk27.u = 0xB6;
                        ((Unkstruct_8017C004_4 *)arg0)->unk24.w.unk2A.s = 0;
                        ((Unkstruct_8017C004_4 *)arg0)->unk24.w.unk28.s = 0;
                        D_8019FF40 = 0;
                        D_8019FF3C[0] = 0;
                        D_8019FF38 = 0;
                        ((void (*)(s32))func_8017C234)(arg0);
                        ((Unkstruct_8017C004_4 *)arg0)->unk2.u = ((Unkstruct_8017C004_4 *)arg0)->unk2.u + 1;
                    }
                }
            }
        }
    }
}

#include "../shared/ov/func_8017C214.h"


extern s16 D_8019FF38;
extern u16 D_8019FF38_u __asm__("D_8019FF38");
extern void func_80147364(u16 a0, s32 a1);

void func_8017C234(s32 arg0) {
    u16 w1;
    u16 w2;
    s16 t;
    s32 v1;
    s32 cur;
    s32 r;
    u16 m;
    u16 fld1;
    u16 fld2;
    u8 c;

    w1 = **(u16 **)(arg0 + 0x2C);
    t = w1 - (D_8019FF3C[0]);
    v1 = D_8019FF40;
    w2 = **(u16 **)(arg0 + 0x30);
    if (v1 == 0) {
        if ((s16)t != 0) {
            if ((s16)t > 0) {
                guess_PlaySoundUnlessSkipped(0x542);
            } else {
                guess_PlaySoundUnlessSkipped(0x543);
            }
        }
    } else {
        if ((s16)t == 0) {
            func_80147364(4, 0x542);
            func_80147364(4, 0x543);
        }
    }
    if (D_8019FF38 == 0) {
        guess_PlaySoundUnlessSkipped(0x541);
    }
    if ((s16)w2 == D_8019FF38) {
        func_80147364(4, 0x541);
    }
    cur = CAST_SIGN(s16, arg0, 0x28);
    D_8019FF40 = t;
    D_8019FF38 = w2;
    r = func_80012F74(cur, (s16)w1, 4, 1);
    CAST_ALIAS(u16, arg0, 0x28) = r;
    m = guess_g_FrameCounter;
    (*(u16 *)D_8019FF3C) = r;
    fld1 = ((Unkstruct_8011D030 *)arg0)->unk24.w.unk28.u;
    D_801838EA = 0x61 - fld1;
    fld2 = CAST_ALIAS(u16, arg0, 0x28);
    D_8018395A = 0x61 - D_8019FF38_u;
    D_8018395E = D_8019FF38_u;
    D_801838EE = fld2;
    r = rsin((m & 0xF) << 8);
    if (r < 0) {
        r += 0x3F;
    }
    c = (r >> 6) + 0x40;
    D_80183961 = c;
    D_80183965 = c;
    D_80183960 = c + (u8)D_8019FF38;
    D_80183964 = c + (u8)D_8019FF38;
}

void func_8017C404(int param_1)
{
    D_80183A10[*(unsigned char *)(param_1 + 0x216)]();
    ((void (*)(int))func_80148634)(param_1);
    return;
}

#include "../shared/ov/func_8017C454.h"

#include "../shared/ov/func_8017C4C4.h"

extern s32 D_80127058;

#include "../shared/ov/func_8017C528.h"

#include "../shared/ov/func_8017C5D8.h"


#include "../shared/ov/func_8017C628__af037f84.h"

#include "../shared/ov/func_8017C670.h"


#include "common.h"

void func_8017C6B8(s32 arg0, s32 arg1) {
    s16 temp;

    temp = CAST_SIGN(u16, arg0, 0x20E) + D_80183A28[arg1];
    ((Unkstruct_80126B58 *)arg0)->unk20E.s = temp;
    if (temp > 0x60) {
        ((Unkstruct_80126B58 *)arg0)->unk20E.s = 0;
    }
}


/* func_8017C6F4 — 15 ins, ov_SC03_010 / ov_SC03_011 / ov_SC03_013
 * (jr_8017AE2C switch-case body: "stat bump + clamp to 0x60")
 *
 * NOTE ON DISPATCH: the tier-2 brief named ov_SC05_017 / 548 ins / an asm path
 * that does not exist. That tuple is not real (see report). This is the ONLY
 * unmatched func_8017C6F4 in the tree — the 15-ins body — cracked here.
 *
 * Codegen shape (why this exact C):
 *   lbu  $v1, %lo(D_80183A30)($at)   -> D_80183A30 is u8[]  (zero-extending byte load)
 *   lhu  $v0, 0x20C($a0)             -> the field is read as u16 (zero-extending)
 *   addu / sh                        -> sum stored back truncated
 *   sll 16 / sra 16 / slti 0x61      -> the SAME $v0 is then sign-extended for the
 *                                       compare, i.e. the sum lives in an s16 local
 *                                       that is stored FIRST and compared AFTER.
 * So: u16 field read, s16 local, store, then `if (local > 0x60)` re-store 0x60.
 * The store-before-compare order is load-bearing; hoisting the clamp above the
 * store re-orders sh/sll and breaks the match.
 */

void func_8017C6F4(Unkstruct_80126B58 *arg0, s32 arg1) {
    s16 temp;

    temp = arg0->unk20C.u + D_80183A30[arg1];
    arg0->unk20C.s = temp;
    if (temp > 0x60) {
        arg0->unk20C.s = 0x60;
    }
}

