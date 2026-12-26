#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_112.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_801817E0 — ov_SC03_108 `_jr_8017BEBC`, 231 ins, frame 0x18.  MATCH (match_one, masked).
 *
 *   python3 tools/match_one.py func_801817E0 --c scratch:wave3/func_801817E0/func_801817E0.c \
 *       --asm-subdir asm/ov_SC03_108/nonmatchings/ov_SC03_108_jr_8017BEBC
 *
 * Enemy state machine.  5-entry jtbl_801A04F8 (asm/ov_SC03_108/data/tail18.data.s:16)
 * over `*(u16 *)(param_1 + 0x34)`, minval 0 / maxval 4, no holes, default -> TAIL.
 * Shape template: func_8017F2E8 in this SAME TU (src/ov_SC03_108/ov_SC03_108_jr_8017BEBC.c:3752)
 * — same `if (*(s16 *)(p+0xa) >= 0x10) { func_80182858(p); return; }` guard, same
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
 *   func_80182858  file-scope  `void (void *)`      TU:4132   (after this fn — decl needed)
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

void func_801817E0(s32 param_1)
{
    extern void func_80182858(void *a0);

    s32 iVar1;
    s16 cond;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80182858((void *)param_1);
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
        func_80182858((void *)param_1);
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

void func_80181B7C(s32 param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4000;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 7;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x50;
    *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) = rand() % 0x1000;
}


void func_80181BE0(s32 param_1)
{

    s32 sp20;
    s32 ret;

    sp20 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ret = rsin((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 << 6) & 0x7C0);
    ((Unkstruct_8001C9D0 *)sp20)->head.unk18.w.unk18.u = CAST_WIDTH(s16, sp20, 0x1C) = (ret >> 3) + 0xE00;
    ((Unkstruct_8001C9D0 *)sp20)->head.unk18.w.unk1A.u = (ret >> 1) + 0x800;
    guess_ApplyAccelAndVelocity(param_1);
    if (func_8012D624(param_1, 0x20, 5) == 1) {
        D_80126B96 = 0x11;
        D_80126B9A = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        func_8018290C(param_1);
    } else {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 += 1;
    }
}

#define SHARED_FN func_80181CAC
#include "../shared/ov/cls_ec4f27c4ceda.h"
#undef SHARED_FN


#include "common.h"

/* TU decls copied verbatim: rsin ov_SC03_112_jr_801817E0.c:2197,
 * guess_WorldToScreenFlag :330, guess_RequestSound :52.  func_8012CBF4 / guess_SpawnActorType1C are
 * block-scope in the neighbour func_801817E0 (:2794 / :2801) — same spelling. */

void func_80181D08(s32 param_1)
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

void func_80181E88(s32 param_1)
{
    s32 tbl;

    func_80182708((s32 *)param_1);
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
        tbl = (s32)D_801A8410;
        break;
    case 8:
        tbl = (s32)D_801A8420;
        break;
    case 5:
    case 0x1d:
    case 0x20:
        tbl = (s32)D_801A8430;
        break;
    case 0x32:
    default:
        tbl = (s32)D_801A8410;
        break;
    }
    guess_SetLocalVelocity(param_1, tbl);
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801A82E8);
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    func_80182944(param_1);
}

