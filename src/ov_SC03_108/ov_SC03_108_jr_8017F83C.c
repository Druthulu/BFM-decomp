#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_108.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "common.h"

/* func_8017F83C — ov_SC03_108 `_jr_8017BEBC`, 231 ins, frame 0x18.  MATCH (match_one, masked).
 *
 *   python3 tools/match_one.py func_8017F83C --c scratch:wave3/func_8017F83C/func_8017F83C.c \
 *       --asm-subdir asm/ov_SC03_108/nonmatchings/ov_SC03_108_jr_8017BEBC
 *
 * Enemy state machine.  5-entry jtbl_801A04F8 (asm/ov_SC03_108/data/tail18.data.s:16)
 * over `*(u16 *)(param_1 + 0x34)`, minval 0 / maxval 4, no holes, default -> TAIL.
 * Shape template: func_8017F2E8 in this SAME TU (src/ov_SC03_108/ov_SC03_108_jr_8017BEBC.c:3752)
 * — same `if (*(s16 *)(p+0xa) >= 0x10) { func_801808B4(p); return; }` guard, same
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
 *   func_801808B4  file-scope  `void (void *)`      TU:4132   (after this fn — decl needed)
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

void func_8017F83C(s32 param_1)
{
    extern void func_80131E00(s32 a0, s32 a1);

    s32 iVar1;
    s16 cond;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_801808B4((void *)param_1);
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
        func_801808B4((void *)param_1);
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




void func_8017FBD8(param_1)
s32 param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4000;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 7;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x50;
    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.s = rand() % 0x1000;
}




void func_8017FC3C(s32 param_1)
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
        func_80180968(param_1);
    } else {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 += 1;
    }
}

#define SHARED_FN func_8017FD08
#include "../shared/ov/cls_ec4f27c4ceda.h"
#undef SHARED_FN




/* TU decls copied verbatim: rsin ov_SC03_112_jr_801817E0.c:2197,
 * guess_WorldToScreenFlag :330, guess_RequestSound :52.  func_8012CBF4 / guess_SpawnActorType1C are
 * block-scope in the neighbour func_801817E0 (:2794 / :2801) — same spelling. */

void func_8017FD64(s32 param_1)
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

extern void func_80131E00(s32 a0, s32 a1);

void func_8017FEE4(s32 param_1)
{
    s32 tbl;

    func_80180764((s32 *)param_1);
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
        tbl = (s32)D_8019E7D4;
        break;
    case 8:
        tbl = (s32)D_8019E7E4;
        break;
    case 5:
    case 0x1d:
    case 0x20:
        tbl = (s32)D_8019E7F4;
        break;
    case 0x32:
    default:
        tbl = (s32)D_8019E7D4;
        break;
    }
    guess_SetLocalVelocity(param_1, tbl);
    guess_StartActorSequence(param_1, &D_8019E6AC);
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    func_801809A0(param_1);
}


#include "common.h"

void func_8017FFD0(s32 param_1)
{
    extern s32 func_8012CC64(s32 a0, void *a1);
    extern void func_80131E00(s32 a0, s32 a1);

    s32 iVar1;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_801808B4((void *)param_1);
        return;
    }

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) -= 0x100;
        iVar1 = func_8012CC64(param_1, &D_8019E704);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT_808B4;
        }
        if ((iVar1 & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
            goto TAIL;
        }
        if ((iVar1 & 0x4000) == 0) {
            goto L_B0;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
        guess_ClearVelocityAndSetGravity(param_1);
        goto TAIL;

    L_B0:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x3c) {
            goto TAIL;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
        goto TAIL;

    case 1:
        CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) * 15 / 16;
        CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) * 15 / 16;
        iVar1 = func_8012CC1C(param_1, &D_8019E704);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT_808B4;
        }
        if ((iVar1 & 0x6000) != 0) {
            goto L_160;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        guess_ClearVelocityAndSetGravity(param_1);
        goto TAIL;

    L_160:
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x10) {
            goto TAIL;
        }
        goto L_25C;

    case 2:
        iVar1 = func_8012CC64(param_1, &D_8019E704);
        if ((iVar1 & 0x2000) != 0) {
            guess_SpawnActorType1C(param_1, 1);
            goto L_25C;
        }
        if ((iVar1 & 0x4000) == 0) {
            goto L_288;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
        guess_SpawnActorType1C(param_1, 1);
        guess_ClearVelocityAndSetGravity(param_1);
        goto TAIL;

    case 3:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x10) {
            goto L_25C;
        }
        goto TAIL;

    case 4:
        iVar1 = func_8012CC1C(param_1, &D_8019E704);
        if ((iVar1 & 0xff) != 0x1a) {
            goto L_254;
        }
    EXIT_808B4:
        func_801808B4((void *)param_1);
        return;
    L_254:
        if ((iVar1 & 0x2000) == 0) {
            goto L_26C;
        }
        goto L_25C;

    L_25C:
        func_80131C78(param_1);
        goto TAIL;

    L_26C:
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
    L_288:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x3c) {
            goto TAIL;
        }
        func_80131E00(param_1, 0xd);
    }
TAIL:
    func_801809A0(param_1);
    if (0x100000 < ((Unkstruct_801202A0 *)param_1)->unk14.val) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x100000;
    }
}

void func_801802E0(s32 *a0) {
    func_80180764(a0);
    func_801809A0((s32)a0);
    guess_StartActorSequence((s32)a0, &D_8019E6AC);
    guess_RequestSound(0xA74, 0);
}

    void func_8018032C(s32 *a0) {
        func_80180764(a0);
        func_801809A0((s32)a0);
    }


void func_8018035C(s32 param_1)
{

    s32 s0 = param_1;

    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC3 = 0;
    func_80180764((s32 *)param_1);

    if (CAST_WIDTH(u16, s0, 0x5E) == 9 || CAST_WIDTH(u16, s0, 0x5E) == 0x1C) {
        guess_SetLocalVelocity(s0, (s32)&D_8019E804);
    } else {
        guess_SetLocalVelocity(s0, (s32)&D_8019E814);
    }

    guess_StartActorSequence(s0, (void *)&D_8019E6AC);
    func_801809A0(s0);
}


void func_801803E0(s32 param_1) {
    extern s32 func_8012CC64(s32 a0, void *a1);
    extern void func_80131E00(s32 a0, s32 a1);

    u8 bVar1;
    s32 uVar3;
    s32 pad[2];

    if (0xf < CAST_SIGN(s16, param_1, 0xa)) {
        func_801808B4((void *)param_1);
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
        uVar3 = func_8012CC64(param_1, &D_8019E704);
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
        uVar3 = func_8012CC64(param_1, &D_8019E704);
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
        uVar3 = func_8012CC1C(param_1, &D_8019E704);
        if ((uVar3 & 0x6000) != 0) {
            goto CASE3_TAIL;
        }
        goto LAB_80180730;

    CASE3_CC64:
        uVar3 = func_8012CC64(param_1, &D_8019E704);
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
        func_801808B4((void *)param_1);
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
    func_801809A0(param_1);
    return;
}


#define SHARED_FN func_80180764
#include "../shared/ov/cls_31a29cf9a909.h"
#undef SHARED_FN


void func_801807C8(s32 param_1) {

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 2);
    guess_StartActorSequence(param_1, &D_80180FCC);
    guess_SnapActorToGround((u8 *)param_1);
}



#define SHARED_FN func_80180814
#include "../shared/ov/cls_9dd967666e6b.h"
#undef SHARED_FN

void func_8018082C(s32 a0) {
    s32 s0 = a0;
    func_8012E8C4(s0);
    if (guess_TickWaitTimer(s0)) {
        func_80180A84((void *)s0);
        ((s32 (*)(void *))func_8002A04C)((void *)s0);
        func_801808B4((void *)s0);
    }
}

void func_8018087C(void *a0) {
    func_80180A84(a0);
    func_8002A04C((Unkstruct_80126B58 *)a0);
    func_801808B4(a0);
}




void func_801808B4(s32 a0)
{

    u16 flags = CAST_SIGN(u16, a0, 0x70);

    if ((flags & 2) != 0) {
        if ((flags & 0x10) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            CAST_WIDTH(s16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
            guess_HideObjectModel((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
            guess_UpdateActorModelMatrix(a0);
            {
                s32 temp = ((Unkstruct_801202A0 *)a0)->unkCC.val;
                if (temp != 0) {
                    func_801439C0((u8 *)temp);
                }
            }
            return;
        }
    }
    func_80180968(a0);
}

#define SHARED_FN func_80180968
#include "../shared/ov/cls_21267b84115c.h"
#undef SHARED_FN

/* $v0 at exit: lw $v0, 0xD0($s1) at ov_SC03_108:0x801809B8 or addiu $v0, $v0, 0x455 at ov_SC03_108:0x80180A5C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xC8, ov_SC03_108 objdump */
s32 func_801809A0(void *arg0)
{
    s32 v0;
    s32 s0;
    s32 s1 = (s32)arg0;
    u8 *s2 = (u8 *)((u8 *)guess_g_RenderWork);
    SVECTOR out;

    v0 = ((Unkstruct_801202A0 *)s1)->unkD0.val;
    if (v0 != 0) {
        s0 = v0;
        guess_RotTransSVWithObjMatrix((s32)arg0, (s32)&D_8019E6FC, (s32)&out);
        CAST_WIDTH(SVECTOR, s0, 8) = out;

        if (*(u32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) & 0x80000000) {
            CAST_WIDTH(s32, s0, 4) |= 0x80000000;
        } else {
            CAST_WIDTH(s32, s0, 4) &= 0x7FFFFFFF;
        }

        {
            u16 x = *(u16 *)(s2 + 0xA3AA);
            s16 r = (rsin(((x * 7) << 3) & 0x7F8) >> 4) + 0x455;
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = r;
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = r;
        }
    }
}

void func_80180A84(s32 arg0) {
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

extern u8 D_8019E6BC;

void func_80180B7C(arg0)
s32 arg0;
{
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
    p = &D_8019E682;
    off = 0;
    do {
        i++;
        p[off - 2] = col0;
        p[off - 1] = col1;
        p[off] = col2;
        off += 16;
    } while (i < 3);
    D_8019E6BC = col0 - 50;
    D_8019E6BD = col1 - 50;
    D_8019E6BE = col2 - 50;
    CAST_ALIAS(s32, arg0, 0x1C) += 1;
}






