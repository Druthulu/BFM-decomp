#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC05_001.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);

/* func_80183508 — ov_SC03_108 `_jr_8017BEBC`, 231 ins, frame 0x18.  MATCH (match_one, masked).
 *
 *   python3 tools/match_one.py func_80183508 --c scratch:wave3/func_80183508/func_80183508.c \
 *       --asm-subdir asm/ov_SC03_108/nonmatchings/ov_SC03_108_jr_8017BEBC
 *
 * Enemy state machine.  5-entry jtbl_801A04F8 (asm/ov_SC03_108/data/tail18.data.s:16)
 * over `*(u16 *)(param_1 + 0x34)`, minval 0 / maxval 4, no holes, default -> TAIL.
 * Shape template: func_8017F2E8 in this SAME TU (src/ov_SC03_108/ov_SC03_108_jr_8017BEBC.c:3752)
 * — same `if (*(s16 *)(p+0xa) >= 0x10) { func_80184580(p); return; }` guard, same
 * `switch (*(u16 *)(p+0x34))` dispatch, same 0x100000 clamp tail, same goto-label idiom.
 *
 * The mid-function `jr $v0` at 8017F894 IS the jump table; the four labels that are
 * reached from more than one arm (STATE4 @8017FADC, EXIT_808B4 @8017FB68,
 * SET_HIT @8017FB80, L_B88 @8017FB88) must be written as gotos INSIDE the switch
 * body, at exactly these source positions, or the block order drifts.
 *
 * THE ONE NON-OBVIOUS BIT — the signed-direction compare at 8017F938..8017F968.
 *   Both arms load [0xa] first, then [0xfe], and both emit the *identical*
 *   `slt $v0, $v0, $v1`; only the two `lh` destinations swap.  That fixes the
 *   source shape as  arm1 = `a <  b`  /  arm2 = `a >  b`  (operands evaluated
 *   left-to-right in both; GT is canonicalised to `slt dst, op1, op0`).  Writing
 *   `b < a` for arm2 loads [0xfe] first — wrong.
 *   With the plain shape, local-alloc gives BOTH arms a->$v1 / b->$v0; the target
 *   wants a->$v0 / b->$v1 in the `< 0` arm only (3-ins REGALLOC-PERM residual).
 *   Measured, none of these move it: ternary, `!(a >= b)`, casts to s32, a temp
 *   for `a` alone, two temps, function-scope temps, a temp in the *other* arm,
 *   swapping the local decl order, or inverting the outer test (that one flips
 *   bgez->bltz).  `b > a` in arm1 gets the registers right but swaps the two
 *   loads (2-ins SCHEDULE residual) and a barrier on it does not recover them.
 *   What works is lengthening `a`'s live range past the second load with the
 *   TU's own no-op asm barrier — the same lever func_8017F2E8 already uses at
 *   line 3823 (`__asm__ __volatile__("" : "=r"(sum) : "0"(sum));`).  Register
 *   pins (`register s32 __asm__("$2")/("$3")`) also match, but the barrier is
 *   the weaker, in-TU-idiomatic tool, so it is what ships.
 *
 * INTEGRATION SURFACE (§161c) — every block-scope decl below AGREES with the host TU:
 *   func_80184580  file-scope  `void (void *)`      TU:4132   (after this fn — decl needed)
 *   guess_SetForwardVelocity  block-scope `void (s32,s32)`     TU:3755
 *   func_8012CBA4  block-scope `s32  (s32)`         TU:3756/3962
 *   guess_ClearVelocityAndSetGravity  block-scope `void (s32)`         TU:3761/3963
 *   guess_SpawnActorType1C  block-scope `s32  (s32,s32)`     TU:3762/3965
 *   func_80131E00  block-scope `void (s32,s32)`     TU:3763/3966
 *   guess_UpdateActorModelMatrix  FILE-scope  `void (s32)`         TU:2536/3420  (already visible; identical)
 *   func_8012CBF4 / func_8012CBCC / func_8012D624 / D_80126B96 / D_80126B9A
 *       do not appear in this TU at all — new decls, no conflict.  The
 *       D_80126B96 `u16` / D_80126B9A `s16` spellings are copied verbatim from
 *       the already-matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:3499
 *       and :3918-area).
 */

void func_80183508(s32 param_1)
{

    s32 iVar1;
    s16 cond;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80184580((void *)param_1);
        return;
    }

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        iVar1 = func_8012CBF4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT_808B4;
        }
        if ((iVar1 & 0x4000) != 0) {
            goto STATE4;
        }
        if (func_8012D624(param_1, 0x20, 5) == 1) {
            D_80126B96 = 0x11;
            D_80126B9A = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
            CAST_ALIAS(s32, param_1, 0x48) = 0x18000;
            CAST_ALIAS(u16, param_1, 0x34) += 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x800;
            guess_UpdateActorModelMatrix(param_1);
            guess_SetForwardVelocity(param_1, 0xFFF00000);
            goto TAIL;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk14.val < 0) {
            /* the barrier keeps [0xa] live across the [0xfe] load so local-alloc
             * hands it $v0 (see the header note); without it the two lh regs swap. */
            s32 ta = CAST_SIGN(s16, param_1, 0xa);
            cond = ta < ((Unkstruct_801202A0 *)param_1)->unkFE.s;
        } else {
            cond = CAST_SIGN(s16, param_1, 0xa) > ((Unkstruct_801202A0 *)param_1)->unkFE.s;
        }
        if (cond) {
            ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x18000;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        goto TAIL;

    case 1:
        iVar1 = func_8012CBF4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT_808B4;
        }
        if ((iVar1 & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            goto TAIL;
        }
        if ((iVar1 & 0x4000) == 0) {
            goto L_B88;
        }
        goto STATE4;

    case 2:
        CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) * 15 / 16;
        CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) * 15 / 16;
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT_808B4;
        }
        if ((iVar1 & 0x6000) == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            goto TAIL;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s % 3 == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x10) {
            goto TAIL;
        }
        goto SET_HIT;

    case 3:
        iVar1 = func_8012CBCC(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT_808B4;
        }
        if ((iVar1 & 0x4000) == 0) {
            goto L_AF8;
        }
    STATE4:
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
        goto TAIL;
    L_AF8:
        if ((iVar1 & 0x2000) == 0) {
            goto L_B88;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_SpawnActorType1C(param_1, 1);
        goto TAIL;

    case 4:
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s % 3 == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) != 0x1a) {
            goto L_B78;
        }
    EXIT_808B4:
        func_80184580((void *)param_1);
        return;
    L_B78:
        if ((iVar1 & 0x2000) == 0) {
            goto L_B88;
        }
    SET_HIT:
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        goto TAIL;
    L_B88:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x3c) {
            func_80131E00(param_1, 0xd);
        }
    }
TAIL:
    if (0x100000 < ((Unkstruct_801202A0 *)param_1)->unk14.val) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x100000;
    }
}

void func_801838A4(s32 arg0) {
    s32 t;

    ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0x4000;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 7;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x50;
    t = rand();
    *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) = t - (t / 4096) * 4096;
}


void func_80183908(s32 arg0)
{

    s32 var;
    s32 r;
    u16 x;

    var = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    r = rsin((((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 << 6) & 0x7C0);
    x = (r >> 3) + 0xE00;
    CAST_WIDTH(u16, var, 0x1C) = x;
    ((Unkstruct_8001C9D0 *)var)->head.unk18.w.unk18.u = x;
    ((Unkstruct_8001C9D0 *)var)->head.unk18.w.unk1A.u = (r >> 1) + 0x800;
    guess_ApplyAccelAndVelocity(arg0);
    if (func_8012D624(arg0, 0x20, 5) == 1) {
        D_80126B96 = 0x11;
        D_80126B9A = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u;
    }
    if (guess_TickWaitTimer(arg0)) {
        func_80184634(arg0);
    } else {
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 += 1;
    }
}

#define SHARED_FN func_801839D4
#include "../shared/ov/cls_ec4f27c4ceda.h"
#undef SHARED_FN




/* TU decls copied verbatim: rsin ov_SC03_112_jr_801817E0.c:2197,
 * guess_WorldToScreenFlag :330, guess_RequestSound :52.  func_8012CBF4 / guess_SpawnActorType1C are
 * block-scope in the neighbour func_801817E0 (:2794 / :2801) — same spelling. */

void func_80183A30(s32 param_1)
{

    /* block-scope so it cannot collide with engine_types.h's SVECTOR_8016E7C8;
     * the 8-byte (vx,vy,vz,pad) shape is what puts `in` at 0x10(sp) and
     * `out` at 0x18(sp). */

    s32 sp20;
    s32 ret;
    SVec_80181D08 in;
    SVec_80181D08 out;
    s16 t;

    sp20 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ret = rsin((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 << 6) & 0x7C0);
    ((Unkstruct_8001C9D0 *)sp20)->head.unk18.w.unk18.u = CAST_WIDTH(s16, sp20, 0x1C) = (ret >> 3) + 0xE00;
    ((Unkstruct_8001C9D0 *)sp20)->head.unk18.w.unk1A.u = (ret >> 1) + 0x800;

    if (func_8012CBF4(param_1) & 0x2000) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_SpawnActorType1C(param_1, 1);

        in.vx = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        in.vy = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        in.vz = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        ((void (*)())guess_WorldToScreenFlag)(&in, &out);

        /* |vx| < 0xB5 && |vy| < 0x8D, spelled as the two sign-split tests the
         * target carries (a ternary, not abs(): gcc folds `v >= 0 ? v : -v`
         * into abssi2).  A ternary CONDITION gives each arm its own
         * `slt; bnez BODY; j TAIL` (expr.c do_jump COND_EXPR), which
         * cross-jump cannot merge; reorg then flips the vx arm, whose delay
         * slot stayed empty, to `beqz TAIL; j CONT` (reorg.c:3821). */
        if ((out.vx >= 0 ? out.vx < 0xB5 : -out.vx < 0xB5)
            && (out.vy >= 0 ? out.vy < 0x8D : -out.vy < 0x8D)) {
            /* `t` must be s16, not s32: the target sign-extends once (sll/sra 16) for
             * both clamp tests and keeps the RAW value in $a1 (`addu $a1,$v0,$zero`).
             * With an s32 temp gcc coalesces the two and drops that move (-1 ins). */
            t = (out.vx * 64) / 180 + 0x40;
            if (t < 0) {
                t = 0;
            } else if (t >= 0x80) {
                t = 0x7F;
            }
            guess_RequestSound(0x832, (t | 0x2000) & 0xFFFF);
        }
    }

    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 += 1;
}


#include "common.h"

void func_80183BB0(s32 param_1)
{
    s32 tbl;

    func_80184430((s32 *)param_1);
    switch (CAST_WIDTH(u16, param_1, 0x5e)) {
    case 1:
        if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk76.s = CAST_SIGN(u16, param_1, 0x76) - ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s;
            if ((s32)(CAST_SIGN(u16, param_1, 0x76) << 16) <= 0) {
                func_80131E00(param_1, 0xe);
            }
            func_8012E9C0(param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            return;
        }
        tbl = (s32)D_801AE478;
        break;
    case 8:
        tbl = (s32)D_801AE488;
        break;
    case 5:
    case 0x1d:
    case 0x20:
        tbl = (s32)D_801AE498;
        break;
    case 0x32:
    default:
        tbl = (s32)D_801AE478;
        break;
    }
    guess_SetLocalVelocity(param_1, tbl);
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)param_1, &D_801AE350);
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    func_8018466C(param_1);
}


#include "common.h"

/* func_80183C9C — ov_SC05_001 `_jr_80183508`, 196 ins, frame 0x18.  MATCH (match_one, masked).
 *
 *   .venv/bin/python tools/match_one.py func_80183C9C \
 *       --c scratch:pool_1/opus/func_80183C9C.c \
 *       --asm-subdir asm/ov_SC05_001/nonmatchings/ov_SC05_001_jr_80183508
 *
 * Enemy state machine — the SAME shape as func_80183508 in this very TU (:2839):
 * the `if (*(s16 *)(p+0xa) >= 0x10) { func_80184580(p); return; }` guard, a 5-entry
 * jump table over `*(u16 *)(p + 0x34)`, the goto-label idiom, and the 0x100000 clamp
 * tail.  This one's tail additionally calls func_8018466C(p) before the clamp, and
 * the default arm falls straight into it.
 *
 * jtbl_801B4850 (asm/ov_SC05_001/data/tail18.data.s:9) — minval 0 / maxval 4, no
 * holes, default -> TAIL.  Its five words are in strictly ASCENDING address order
 * (80183CFC / DA0 / E6C / EC8 / EEC), so the arms are emitted in case order 0..4
 * and the source case order is the literal one.
 *
 * Four labels are reached from more than one arm and therefore MUST be written as
 * gotos at exactly these source positions or the block order drifts:
 *   EXIT    (.L80183F10, from cases 0/1 and case 4)   -> func_80184580(p); return;
 *   HITSTUN (.L80183F28, from cases 1/2/3 and case 4) -> func_80131C78(p);
 *   L_F54   (.L80183F54, from case 2 and case 4)
 *   TAIL    (.L80183F78, from every arm and the default)
 * Per §162 the surviving copy of a merged tail is the LATER one, and every one of
 * these `j`s is FORWARD into the last-emitted arm (case 4) — consistent with the
 * canonical copy living inside case 4, which is how it is spelled below.
 *
 * ---- THE ONE LEVER (90 mismatched / LENGTH-DRIFT -7 -> MATCH) ---------------
 * COOKBOOK §5a — cross-jump tail-merge, and it fires in the direction §5a warns
 * about: MY build was SHORTER than the target.  Case 1's counter tail
 *     x = ++p->0x1c;  if (x < 0x10) goto TAIL;  goto HITSTUN;
 * is byte-identical to the WHOLE of case 3's body — same 9 instructions, same two
 * exit labels — so gcc-2.7.2's `find_cross_jump` merged them (one copy survives,
 * the other arm gets a `j` + delay nop: 18 -> 11, exactly the -7 drift).  The
 * original binary keeps BOTH copies.  There is no `-fno-crossjumping` before gcc
 * 3.3.  T11 (B8), lever-free: case 3's guard is inverted to
 *     if (unk1C >= 0x10) goto HITSTUN;  goto TAIL;
 * so case 3 no longer ends with case 1's `goto TAIL; goto HITSTUN` tail and
 * jump2's find_cross_jump finds nothing to merge; both copies survive with no
 * §5a zero-byte barrier (was: an empty `__asm__ __volatile__("")` before the
 * `goto TAIL` inside the `if`).  Worth 7 ins: keep the guard's spelling.
 *
 * INTEGRATION SURFACE (§161c) — every block-scope decl below AGREES with this TU:
 *   func_80184580  DEFINED here `void (s32)`  TU:3482 (+ file-scope decl TU:3457)
 *                  — note func_80183508 (TU:2841) spells it `void (void *)` at ITS
 *                    own block scope; block scopes do not conflict, and the (s32)
 *                    spelling is the one that agrees with the definition.
 *   func_8018466C  file-scope `s32 ()`            TU:3150/3198 (unspecified — §195-A,
 *                  never "fix" it; redeclared here exactly as func_801840AC does)
 *   func_8012CC64  block-scope `s32  (s32,void*)` TU:3253
 *   func_8012CC1C  block-scope `s32  (s32,void*)` TU:3254
 *   guess_ClearVelocityAndSetGravity  block-scope `void (s32)`       TU:3256
 *   func_80131C78  block-scope `void (s32)`       TU:3257
 *   guess_SpawnActorType1C  block-scope `s32  (s32,s32)`   TU:3258
 *   func_80131E00  block-scope `void (s32,s32)`   TU:3259 (file-scope `void ()` at
 *                  TU:2781/3146 — compatible, C89 unspecified-vs-prototype)
 *   D_801AE3A8     block-scope `s32`              TU:3260, passed as &D_801AE3A8
 *
 * SYMBOL AUDIT (law 1c — match_one masks jal/HI16/LO16, so this was checked by
 * hand AND by diffing the object's reloc order against the target's):
 *   80184580 jtbl D_801AE3A8 8012CC64 8012B23C | D_801AE3A8 8012CC1C 8012B23C  (8012B23C = guess_ClearVelocityAndSetGravity)
 *   80143B6C | D_801AE3A8 8012CC64 80143B6C 80143B6C 8012B23C | D_801AE3A8  (80143B6C = guess_SpawnActorType1C, 8012B23C = guess_ClearVelocityAndSetGravity)
 *   8012CC1C 80184580 80131C78 80143B6C 80131E00 8018466C  — identical, in order.  (80143B6C = guess_SpawnActorType1C)
 */

void func_80183C9C(s32 param_1)
{
    extern s32 func_8012CC64(s32 a0, void *a1);

    s32 iVar1;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80184580(param_1);
        return;
    }

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u -= 0x100;
        iVar1 = func_8012CC64(param_1, &D_801AE3A8);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT;
        }
        if ((iVar1 & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u = 0;
            goto TAIL;
        }
        if ((iVar1 & 0x4000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u = 0;
            guess_ClearVelocityAndSetGravity(param_1);
            goto TAIL;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x3c) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
        }
        goto TAIL;

    case 1:
        CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) * 15 / 16;
        CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) * 15 / 16;
        iVar1 = func_8012CC1C(param_1, &D_801AE3A8);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT;
        }
        if ((iVar1 & 0x6000) == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            guess_ClearVelocityAndSetGravity(param_1);
            goto TAIL;
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x10) {
            goto TAIL;
        }
        goto HITSTUN;

    case 2:
        iVar1 = func_8012CC64(param_1, &D_801AE3A8);
        if ((iVar1 & 0x2000) != 0) {
            guess_SpawnActorType1C(param_1, 1);
            goto HITSTUN;
        }
        if ((iVar1 & 0x4000) == 0) {
            goto L_F54;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
        guess_SpawnActorType1C(param_1, 1);
        guess_ClearVelocityAndSetGravity(param_1);
        goto TAIL;

    case 3:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x10) {
            goto HITSTUN;
        }
        goto TAIL;

    case 4:
        iVar1 = func_8012CC1C(param_1, &D_801AE3A8);
        if ((iVar1 & 0xff) != 0x1a) {
            goto L_F20;
        }
    EXIT:
        func_80184580(param_1);
        return;
    L_F20:
        if ((iVar1 & 0x2000) == 0) {
            goto L_F38;
        }
    HITSTUN:
        func_80131C78(param_1);
        goto TAIL;
    L_F38:
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
    L_F54:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x3c) {
            func_80131E00(param_1, 0xd);
        }
    }
TAIL:
    func_8018466C(param_1);
    if (0x100000 < ((Unkstruct_801202A0 *)param_1)->unk14.val) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x100000;
    }
}

void func_80183FAC(s32 *a0) {
    func_80184430(a0);
    func_8018466C((s32)a0);
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, &D_801AE350);
    guess_RequestSound(0xA74, 0);
}

    void func_80183FF8(s32 *a0) {
        func_80184430(a0);
        func_8018466C((s32)a0);
    }




void func_80184028(s32 param_1)
{

    s32 s0 = param_1;

    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC3 = 0;
    func_80184430((s32 *)param_1);

    if (CAST_WIDTH(u16, s0, 0x5E) == 9 || CAST_WIDTH(u16, s0, 0x5E) == 0x1C) {
        guess_SetLocalVelocity(s0, (s32)&D_801AE4A8);
    } else {
        guess_SetLocalVelocity(s0, (s32)&D_801AE4B8);
    }

    ((void (*)(s32, void *))guess_StartActorSequence)(s0, (void *)&D_801AE350);
    func_8018466C(s0);
}



void func_801840AC(s32 param_1) {
    extern s32 func_8012CC64(s32 a0, void *a1);

    u8 bVar1;
    s32 uVar3;
    s32 pad[2];

    if (0xf < CAST_SIGN(s16, param_1, 0xa)) {
        ((void (*)(void *))func_80184580)((void *)param_1);
        return;
    }

    if ((CAST_WIDTH(s32, param_1, 0x10) != 0) || (CAST_WIDTH(s32, param_1, 0x18) != 0)) {
        func_8012DBD0(param_1, 0x50,
                      *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800, 0x1D);
    }

    bVar1 = ((Unkstruct_801202A0 *)param_1)->unkC2.u;
    switch (bVar1) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (0x28 < ((Unkstruct_801202A0 *)param_1)->unk1C.s) {
            goto LAB_80180730;
        }
        uVar3 = func_8012CC64(param_1, &D_801AE3A8);
        if ((uVar3 & 0x4000) != 0) {
            goto LAB_80180644;
        }
        if ((uVar3 & 0x2000) != 0) {
            if ((uVar3 & 0xff) == 0x1a) {
                goto LAB_8018066C;
            }
            ((Unkstruct_801202A0 *)param_1)->unkC2.u = 2;
            guess_SpawnActorType1C(param_1, 1);
            ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        }
        goto LAB_80180740;

    case 2: {
        s32 saved14;

        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (0x28 < ((Unkstruct_801202A0 *)param_1)->unk1C.s) {
            goto LAB_80180730;
        }
        saved14 = ((Unkstruct_801202A0 *)param_1)->unk14.val;
        uVar3 = func_8012CC64(param_1, &D_801AE3A8);
        if ((uVar3 & 0x4000) != 0) {
            goto LAB_80180644;
        }
        if ((uVar3 & 0x2000) != 0) {
            if ((uVar3 & 0xff) == 0x1a) {
                goto LAB_8018066C;
            }
            guess_SpawnActorType1C(param_1, 1);
            ((Unkstruct_801202A0 *)param_1)->unk14.val = saved14;
            ((Unkstruct_801202A0 *)param_1)->unkC2.u = 3;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
        }
        goto LAB_80180740;
    }

    case 3:
        CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) * 15 / 16;
        CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) * 15 / 16;
        if ((((Unkstruct_801202A0 *)param_1)->unkC3 & 1) == 0) {
            goto CASE3_CC64;
        }
        uVar3 = func_8012CC1C(param_1, &D_801AE3A8);
        if ((uVar3 & 0x6000) != 0) {
            goto CASE3_TAIL;
        }
        goto LAB_80180730;

    CASE3_CC64:
        uVar3 = func_8012CC64(param_1, &D_801AE3A8);
        if ((uVar3 & 0x4000) == 0) {
            goto CASE3_NO4000;
        }
    LAB_80180644:
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unkC2.u = 4;
        goto LAB_80180740;

    CASE3_NO4000:
        if ((uVar3 & 0x2000) == 0) {
            goto CASE3_TAIL;
        }
        if ((uVar3 & 0xff) != 0x1a) {
            goto CASE3_SETFLAG;
        }
    LAB_8018066C:
        ((void (*)(void *))func_80184580)((void *)param_1);
        return;

    CASE3_SETFLAG:
        ((Unkstruct_801202A0 *)param_1)->unkC3 = ((Unkstruct_801202A0 *)param_1)->unkC3 | 1;

    CASE3_TAIL:
        if ((CAST_SIGN(u32, param_1, 0x1c) & 3) == 3) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x11) {
            goto LAB_80180740;
        }
        if ((uVar3 & 0x6000) == 0) {
            goto LAB_80180730;
        }
        goto CASE34_TAIL;

    case 4:
        uVar3 = func_8012CBA4(param_1);
        if ((uVar3 & 0x2000) == 0) {
            goto CASE4_COUNTER;
        }

    CASE34_TAIL:
        func_80131C78(param_1);
        goto LAB_80180740;

    CASE4_COUNTER:
        if ((CAST_SIGN(u32, param_1, 0x1c) & 3) == 3) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x3d) {
            goto LAB_80180740;
        }
        goto LAB_80180730;

    default:
        goto LAB_80180740;
    }

LAB_80180730:
    func_80131E00(param_1, 0xd);
    return;

LAB_80180740:
    func_8018466C(param_1);
    return;
}




#define SHARED_FN func_80184430
#include "../shared/ov/cls_31a29cf9a909.h"
#undef SHARED_FN

void func_80184494(void *a0) {

    extern u8 D_80185D94[];
    s32 ptr;
    u16 val;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ptr = (void *)((Unkstruct_801202A0 *)a0)->unk78;
    val = *(u16 *)(ptr + 2);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = val;
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80185D94);
    guess_SnapActorToGround((u8 *)a0);
}


#define SHARED_FN func_801844E0
#include "../shared/ov/cls_9dd967666e6b.h"
#undef SHARED_FN

void func_801844F8(s32 a0) {
    s32 s0 = a0;
    func_8012E8C4(s0);
    if (guess_TickWaitTimer(s0)) {
        ((void (*)(void *))func_80184750)((void *)s0);
        ((s32 (*)(void *))func_8002A04C)((void *)s0);
        ((void (*)(void *))func_80184580)((void *)s0);
    }
}

void func_80184548(s32 arg0) {
    func_80184750(arg0);
    ((s32 (*)(s32))func_8002A04C)(arg0);
    func_80184580(arg0);
}


void func_80184580(s32 a0) {

    s32 s0 = a0;
    u16 flags;
    s32 hit;

    flags = CAST_SIGN(u16, s0, 0x70);
    if ((flags & 2) != 0) {
        if ((flags & 0x10) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 8;
            ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
            CAST_WIDTH(u16, s0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)s0)->unk78 + 2);
            guess_HideObjectModel((u8 *)a0);
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk88.u;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8A.u;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8C.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0;
            guess_UpdateActorModelMatrix(s0);
            hit = ((Unkstruct_801202A0 *)s0)->unkCC.val;
            if (hit != 0) {
                func_801439C0((u8 *)hit);
            }
            return;
        }
    }
    func_80184634(s0);
}

#define SHARED_FN func_80184634
#include "../shared/ov/cls_21267b84115c.h"
#undef SHARED_FN

/* $v0 at exit: lw $v0, 0xD0($s1) at ov_SC05_001:0x80184684 or addiu $v0, $v0, 0x455 at ov_SC05_001:0x80184728; no byte-neutral return: `return 0;` moved `beqz v0,<func_8018466C+0xcc>` at +0x24, ov_SC05_001 objdump */
s32 func_8018466C(void *arg0)
{
    s32 s1 = (s32)arg0;
    s32 s2 = (s32)((u8 *)guess_g_RenderWork);
    u8 buf[16];
    s32 r;
    s32 s0;
    s32 setMask;

    if (((Unkstruct_801202A0 *)s1)->unkD0.val == 0) {
        return;
    }

    s0 = ((Unkstruct_801202A0 *)s1)->unkD0.val;

    guess_RotTransSVWithObjMatrix((s32)arg0, (s32)D_801AE3A0, (s32)buf);

    CAST_WIDTH(SVECTOR, (u8 *)s0, 8) = *(SVECTOR *)buf;

    setMask = 0x80000000;
    if (*(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) < 0) {
        CAST_WIDTH(s32, (u8 *)s0, 4) |= setMask;
    } else {
        CAST_WIDTH(s32, (u8 *)s0, 4) &= 0x7FFFFFFF;
    }

    r = rsin(((*(u16 *)(s2 + 0xA3AA) * 7) << 3) & 0x7F8);
    r = (r >> 4) + 0x455;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = r;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = r;
}

void func_80184750(arg0)
s32 arg0;
{
    struct { s16 f0, f2, f4, f6, f8, fA, fC, fE; s32 f10; } s;
    u32 buf[2];
    s32 i;
    u32 *bp;
    s32 x;

    i = 0;
    bp = buf;

    s.f6 = 0x33;
    s.fA = 0;
    s.f8 = 0;
    s.f10 = 0;
    s.fE = 0;
    s.fC = 0x7FFF;

    for (; i < 5; i++) {
        func_8012B0B4(bp, rand() % 4096, rand() % 64);
        x = *(s32 *)buf;
        s.f0 = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + x;
        s.f2 = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - 0x60;
        s.f4 = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + (x >> 16);
        func_8012C51C(&s, arg0);
    }
}

extern u8 D_801AE360;

void func_80184848(s32 arg0) {
    s32 r;
    s32 x;
    s32 col0;
    s32 col1;
    s32 col2;
    u8 *p;
    s32 i;
    s32 off;

    r = rsin((((guess_g_FrameCounter << 3) - guess_g_FrameCounter) << 3) & 0x7F8);
    x = (((((r << 1) + r) << 3) + r) << 2) >> 12;
    col0 = x + 100;
    col1 = x - 126;
    col2 = ((((((r << 3) - r) << 3) - r) << 1) >> 12) + 100;
    i = 0;
    p = &D_801AE326;
    off = 0;
    do {
        i++;
        p[off - 2] = col0;
        p[off - 1] = col1;
        p[off] = col2;
        off += 16;
    } while (i < 3);
    D_801AE360 = col0 - 50;
    D_801AE361 = col1 - 50;
    D_801AE362 = col2 - 50;
    *(s32 *)(arg0 + 0x1C) += 1;
}

void func_80184920(void *a0) {
    D_801AEAF8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018495C(s32 param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = rand();
    ((Unkstruct_801202A0 *)param_1)->unk2.u += 1;
    ((Unkstruct_801202A0 *)param_1)->unkFE.u = ((Unkstruct_801202A0 *)param_1)->unkFC.u + (rand() % 16) + 0x10;
}

void func_801849C4(s32 param_1) {
    if (((s32 (*)(s32))func_8012BE54)(param_1) < 0x100001) {
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s % ((Unkstruct_801202A0 *)param_1)->unkFC.s) == 0) {
            func_80184AF8(param_1);
            guess_SpawnActor(0x183, 1, param_1);
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = CAST_SIGN(u16, param_1, 0xFC) + rand() % 16 + 0x10;
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s % ((Unkstruct_801202A0 *)param_1)->unkFE.s) == 0) {
            func_80184AF8(param_1);
            guess_SpawnActor(0x183, 1, param_1);
        }
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
}

void func_80184AF8(s32 arg0) {
    s32 sp10[2];
    s32 temp;

    func_8012B0B4(sp10, rand() % 0x1000, 0x30);
    temp = sp10[0];
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u + temp;
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u + (temp >> 16);
}

void func_80184B68(void *a0) {
    D_801B267C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_80184BA4(s32 a0) {
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_801850C4(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801B2630, 0x214, 0x168);
        *(s32 *)(s0 + 0x4) = 0x50000000;
        *(u8 *)(s0 + 0x27) = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801B263C);
        func_8018511C(a0);
        *(u16 *)(s0 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(u16 *)(s0 + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        *(u16 *)(s0 + 0x1A) = 0x2000;
        *(u16 *)(s0 + 0x18) = 0x2000;
        *(u16 *)(s0 + 0x2C) = 0xC010;
        *(u16 *)(s0 + 0xC) = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2.s = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = u;
        guess_RequestSound(0xAA0, 0);
    }
}

void func_80184CA0(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == CAST_SIGN(s16, p, 0x36) && ((Unkstruct_801202A0 *)p)->unk76.s > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == (((Unkstruct_801202A0 *)arg0)->unk1C.s / 0x30) * 0x30 &&
            CAST_SIGN(u8, p, 0xC1) == 0) {
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0xA;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u |= 1;
            v = ((RenderHead *)*(s32 *)(p + 0x20))->unk10.w.unk12.u;
            CAST_WIDTH(s16, p, 0x5E) = 1;
            ((Unkstruct_801202A0 *)p)->unk5C.h.unk62 = v + 0x800;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.s = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_8018511C(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (CAST_WIDTH(u16, p, 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_80185198((void *)arg0);
}

void func_80184F30(s32 arg0) {

    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        guess_StepPairSequence((void *)p, (void *)(arg0 + 0xDC));
        func_8018511C(arg0);
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u -= 0x200;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u -= 0x200;
        if (CAST_SIGN(s16, p, 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.s = rand() % 0x1800 + 0x2000;
                    *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                }
            }
            return;
        }
    }
    func_80185198((void *)arg0);
}



/* func_801850C4 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_801850C4
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN

#define SHARED_FN func_8018511C
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_80185198 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

#define SHARED_FN func_80185198
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

#define SHARED_FN func_801851DC
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN

void func_8018523C(void *a0) {
    D_801B29B8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_TestGameFlag(s32 arg);
/* not declared anywhere in the TU */

void func_80185278(void *a0) {

    extern u8 D_80185D94[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801B26A8);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801B2710[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80185924);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70.s;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70.s = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80185D94);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_8018534C
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_80185374(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);

void func_8018537C(void *a0) {

    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801B28F4 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801B28DC = 0;
                D_801B28E0 = D_801B2858[v0];
            } else {
                D_801B28E0 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801B2858[v0], 1);
                D_801B28DC = 2;
            }
        } else {
            D_801B28F4 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801B28DC = 0;
            D_801B28E0 = D_801B27D4[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801B2908);
    } else {
        p = &D_801B2974;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    ((Unkstruct_801202A0 *)a0)->unk70.u |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 guess_TestGameFlag(s32 arg);

void func_801854C8(void *arg0) {

    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801B2710[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801B2710[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_801856CC() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}

/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC05_001 objdump */
    s32 func_801855E8(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_80185614
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80185624
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN

void func_80185634(void *a0) {

    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801B2710[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80185674(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}

#define SHARED_FN func_801856A8
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_801856CC(void) {

    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801B2710[i]) == 0) {
            return 0;
        }
    }
    return 1;
}

void func_80185730(void *a0) {
    D_801B29E0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

void func_8018576C(void *a0) {

    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801B26DC) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801B30A0);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801B2E80);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}

void func_801857F4(void *a0) {

    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801B2E90);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801B2F98);
        CAST_ALIAS(u16, (s32)a0, 0x5C) = 0x8C00;
    }
}



/* func_801858B4 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801B30A0, else
 * D_801B2E80), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `((void (*)(s32, void *))guess_StartActorSequence)(entity, D_801B30A0 / D_801B2E80)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

void func_801858B4(void *a0) {

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801B30A0);
        } else {
            ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801B2E80);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_80185924");

s32 aF8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_801202A0 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801B29D0, sv0, &flag);
    RotTransSV(D_801B29D0 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}






