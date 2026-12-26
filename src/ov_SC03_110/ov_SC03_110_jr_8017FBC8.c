#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_110.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_8017FBC8 — ov_SC03_108 `_jr_8017BEBC`, 231 ins, frame 0x18.  MATCH (match_one, masked).
 *
 *   python3 tools/match_one.py func_8017FBC8 --c scratch:wave3/func_8017FBC8/func_8017FBC8.c \
 *       --asm-subdir asm/ov_SC03_108/nonmatchings/ov_SC03_108_jr_8017BEBC
 *
 * Enemy state machine.  5-entry jtbl_801A04F8 (asm/ov_SC03_108/data/tail18.data.s:16)
 * over `*(u16 *)(param_1 + 0x34)`, minval 0 / maxval 4, no holes, default -> TAIL.
 * Shape template: func_8017F2E8 in this SAME TU (src/ov_SC03_108/ov_SC03_108_jr_8017BEBC.c:3752)
 * — same `if (*(s16 *)(p+0xa) >= 0x10) { func_80180C40(p); return; }` guard, same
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
 *   func_80180C40  file-scope  `void (void *)`      TU:4132   (after this fn — decl needed)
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

void func_8017FBC8(s32 param_1)
{
    extern void func_80180C40(void *a0);
    extern void func_80131E00(s32 a0, s32 a1);

    s32 iVar1;
    s16 cond;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80180C40((void *)param_1);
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
        func_80180C40((void *)param_1);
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



void func_8017FF64(param_1)
s32 param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0x4000;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 7;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x50;
    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk14.s = rand() % 0x1000;
}




void func_8017FFC8(s32 param_1)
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
        func_80180CF4(param_1);
    } else {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 += 1;
    }
}

#define SHARED_FN func_80180094
#include "../shared/ov/cls_ec4f27c4ceda.h"
#undef SHARED_FN




/* TU decls copied verbatim: rsin ov_SC03_112_jr_801817E0.c:2197,
 * guess_WorldToScreenFlag :330, guess_RequestSound :52.  func_8012CBF4 / guess_SpawnActorType1C are
 * block-scope in the neighbour func_801817E0 (:2794 / :2801) — same spelling. */

void func_801800F0(s32 param_1)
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

extern void func_80131E00(s32 a0, s32 a1);

void func_80180270(s32 param_1) {
    s16 hp;
    s16 val;
    s32 arg1;

    KR_AS(void, func_80180AF0)();

    switch (CAST_WIDTH(u16, param_1, 0x5E)) {
    case 1:
        hp = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s;
        if (hp != 0) {
            goto DEFAULT_CASE;
        }
        val = CAST_SIGN(u16, param_1, 0x76) - hp;
        ((Unkstruct_801202A0 *)param_1)->unk76.s = val;
        if (val <= 0) {
            func_80131E00(param_1, 0xE);
        }
        func_8012E9C0(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
        return;
    case 8:
        arg1 = (s32)&D_8019C0E4;
        break;
    case 5:
    case 29:
    case 32:
        arg1 = (s32)&D_8019C0F4;
        break;
    case 50:
    DEFAULT_CASE:
    default:
        arg1 = (s32)&D_8019C0D4;
        break;
    }

    guess_SetLocalVelocity(param_1, arg1);
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)param_1, &D_8019BFAC);
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((void (*)(s32))func_80180D2C)(param_1);
}


/* func_8018035C — ov_SC03_110 / ov_SC03_110_jr_8017FBC8
 * 196 ins + a 5-entry compiler jump table (jtbl_801A0D90).
 * Body is byte-correct in isolation AND in its real TU (rtu probe: MATCH 196/196).
 * The 5 emitted .rodata words resolve to 801803BC/80180460/8018052C/80180588/801805AC,
 * i.e. exactly the target's jtbl_801A0D90 entries; the surplus 6th word spimdisasm ran
 * into that dlabel is not ours (§131 — the `sltiu 5` is ground truth; the planner clamps it).
 * REMAINING BLOCKER IS THE CARVE, NOT THE C: jtbl_801A0D90 is still raw asm in
 * asm/ov_SC03_110/data/tail18.data.s, so this needs the gate-time §8a tail carve
 * (jtbl_carve --probe verdict: "tail — standard §8a carve at gate time", NOT plan-refused).
 * House style per the TU neighbour func_8018076C: block-scope externs + the cast call sites. */
void func_8018035C(s32 param_1)
{
    extern void func_80180C40(s32);
    extern s32 func_8012CC64(s32 a0, void *a1);
    extern void func_80131E00(s32 a0, s32 a1);

    s32 iVar1;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        ((void (*)(void *))func_80180C40)((void *)param_1);
        return;
    }

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) -= 0x100;
        iVar1 = func_8012CC64(param_1, &D_8019C004);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT_80658;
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
        iVar1 = func_8012CC1C(param_1, &D_8019C004);
        if ((iVar1 & 0xff) == 0x1a) {
            goto EXIT_80658;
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
        iVar1 = func_8012CC64(param_1, &D_8019C004);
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
        iVar1 = func_8012CC1C(param_1, &D_8019C004);
        if ((iVar1 & 0xff) != 0x1a) {
            goto L_254;
        }
    EXIT_80658:
        ((void (*)(void *))func_80180C40)((void *)param_1);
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
    ((s32 (*)(s32))func_80180D2C)(param_1);
    if (0x100000 < ((Unkstruct_801202A0 *)param_1)->unk14.val) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x100000;
    }
}

void func_8018066C(s32 *a0) {
    ((void (*)(s32 *))func_80180AF0)(a0);
    ((s32 (*)(s32))func_80180D2C)((s32)a0);
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, &D_8019BFAC);
    guess_RequestSound(0xA74, 0);
}

void func_801806B8(s32 a0) {
    KR_AS(void, func_80180AF0)();
    ((void (*)(s32))func_80180D2C)(a0);
}

void func_801806E8(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unkC3 = 0;
    KR_AS(void, func_80180AF0)();

    if (CAST_WIDTH(u16, param_1, 0x5E) == 9 || CAST_WIDTH(u16, param_1, 0x5E) == 0x1C) {
        guess_SetLocalVelocity(param_1, (s32)&D_8019C104);
    } else {
        guess_SetLocalVelocity(param_1, (s32)&D_8019C114);
    }

    ((void (*)(s32, void *))guess_StartActorSequence)((s32)param_1, &D_8019BFAC);
    ((void (*)(s32))func_80180D2C)(param_1);
}



void func_8018076C(s32 param_1) {
    extern void func_80180C40(s32);
    extern s32 func_8012CC64(s32 a0, void *a1);
    extern void func_80131E00(s32 a0, s32 a1);

    u8 bVar1;
    s32 uVar3;
    s32 pad[2];

    if (0xf < CAST_SIGN(s16, param_1, 0xa)) {
        ((void (*)(void *))func_80180C40)((void *)param_1);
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
        uVar3 = func_8012CC64(param_1, &D_8019C004);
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
        uVar3 = func_8012CC64(param_1, &D_8019C004);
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
        uVar3 = func_8012CC1C(param_1, &D_8019C004);
        if ((uVar3 & 0x6000) != 0) {
            goto CASE3_TAIL;
        }
        goto LAB_80180730;

    CASE3_CC64:
        uVar3 = func_8012CC64(param_1, &D_8019C004);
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
        ((void (*)(void *))func_80180C40)((void *)param_1);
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
    ((s32 (*)(s32))func_80180D2C)(param_1);
    return;
}




#define SHARED_FN func_80180AF0
#include "../shared/ov/cls_31a29cf9a909.h"
#undef SHARED_FN

extern void (*D_80182098[])(void);

void func_80180B54(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
    guess_StartActorSequence(arg0, D_80182098);
    guess_SnapActorToGround(arg0);
}



#define SHARED_FN func_80180BA0
#include "../shared/ov/cls_9dd967666e6b.h"
#undef SHARED_FN

extern void func_80180C40(s32);

void func_80180BB8(s32 a0) {
    s32 s0 = a0;
    func_8012E8C4(s0);
    if (guess_TickWaitTimer(s0)) {
        ((void (*)(void *))func_80180E10)((void *)s0);
        ((s32 (*)(void *))func_8002A04C)((void *)s0);
        ((void (*)(void *))func_80180C40)((void *)s0);
    }
}

    extern void func_80180C40(s32 arg0);
    void func_80180C08(s32 arg0) {
        func_80180E10(arg0);
        ((void (*)(s32))func_8002A04C)(arg0);
        func_80180C40(arg0);
    }


void func_80180C40(s32 a0)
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
    func_80180CF4(a0);
}

#define SHARED_FN func_80180CF4
#include "../shared/ov/cls_21267b84115c.h"
#undef SHARED_FN

void func_80180D2C(void *arg0) {
    s32 v0;
    s32 s0;
    s32 s1 = (s32)arg0;
    u8 *s2 = (u8 *)((u8 *)guess_g_RenderWork);
    SVECTOR out;

    v0 = ((Unkstruct_801202A0 *)s1)->unkD0.val;
    if (v0 != 0) {
        s0 = v0;
        guess_RotTransSVWithObjMatrix((s32)arg0, (s32)&D_8019BFFC, (s32)&out);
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

void func_80180E10(s32 arg0) {
    struct S8012C658 loc;
    u32 buf[2];
    s32 i;
    u32 *bp;

    i = 0;
    bp = buf;
    loc.unk6.s = 0x33;
    loc.unkA.s = 0;
    loc.unk8.s = 0;
    loc.unk10 = 0;
    loc.unkE.s = 0;
    loc.unkC.s = 0x7FFF;

    while (i < 5) {
        func_8012B0B4(bp, rand() % 4096, rand() % 64);
        loc.unk0.s = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + *(s32 *)buf;
        loc.unk2.s = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - 0x60;
        loc.unk4.s = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + (*(s32 *)buf >> 16);
        func_8012C51C(&loc, arg0);
        i++;
    }
}

extern u8 D_8019BFBC;

void func_80180F08(arg0)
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
    p = &D_8019BF82;
    off = 0;
    do {
        i++;
        p[off - 2] = col0;
        p[off - 1] = col1;
        p[off] = col2;
        off += 16;
    } while (i < 3);
    D_8019BFBC = col0 - 50;
    D_8019BFBD = col1 - 50;
    D_8019BFBE = col2 - 50;
    CAST_ALIAS(s32, arg0, 0x1C) += 1;
}

void func_80180FE0(void *a0) {

    D_8019C7D0[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_80181CB4(a0);
        }
    }
}

void func_8018105C(void *arg0) {

    s32 t;

    if (guess_InitActorModel(arg0, &D_8019C764)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        CAST_SIGN(s32 *, (char *)arg0, 0xBC) = &D_8019C7A8;
        CAST_SIGN(u32, (char *)arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        guess_StartActorSequence(arg0, &D_8019ECC0);
        func_80143994(arg0, 0x1000);
        t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2.s = t;
    }
}

void func_8018111C(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}

void func_80181244(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    func_80181BF0(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (((s32 (*)(s32))func_80181C9C)(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        }
    }
}

void func_801813B4(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}

void func_80181548(s32 a0) {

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
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A.u;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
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

void func_8018179C(s32 a0) {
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
    func_80181BF0(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}

void func_801818A8(s32 a0) {

    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        func_80181BF0(sp10, a0, (s32)D_8019C7A0);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_80181BC4(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        break;
    }
}

void func_80181A44(void *arg0) {

    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76.s =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            guess_StartActorSequence(arg0, &D_8019ECC0);
        }
    }
}

void func_80181B00(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        ((void (*)(void *))guess_FreeActor)(arg0);
    }
}

    void func_80181B8C(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        guess_StartActorSequence(arg0, &D_8019ECC0);
    }

    s32 func_80181BC4(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_8019C7F0[0], &D_8019C7F0[8], 5) != 0;
    }




/* func_80181BF0 — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_80181BF0(s32 *, s32, s32);` at file scope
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

void func_80181BF0(s32 *a0, s32 a1, s32 a2) {

    s32 sp10[4];
    s32 sp20;
    s16 *q;
    u16 *p;
    s16 t;
    register s32 rv __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-void-return

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + *(u16 *)a2;
    t = p[1] + *(u16 *)(a2 + 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_801202A0 *)a1)->extD.kSC02_035_80183258.unk100 = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + *(u16 *)(a2 + 4);
    func_8012B77C((s32)&sp20, a1 + 4, (s32)sp10);
    rv = sp20;
    *a0 = rv;
    rv = (s32)a0;
    __asm__ __volatile__("" : : "r" (rv));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-void-return
}

    s32 func_80181C9C(void) {
        return (D_80078EC1 ^ 0x15) == 0;
    }

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_80181CB4
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN






