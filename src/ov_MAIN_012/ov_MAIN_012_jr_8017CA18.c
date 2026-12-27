#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

typedef void (*Handler)(Entry_tag *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
void guess_RequestSound(s32 a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);
extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);

#include "common.h"

/* func_8017CA18 (ov_MAIN_012 / jr_801789AC) — 108 ins, jump-table (jtbl_8018400C, 13 entries).
 *
 * STEP-0 SIBLING (cookbook §160g): the callee set + globals are fixed by TWO already-banked
 * functions:
 *   - func_8017DD28's own signature (src/ov_MAIN_012/ov_MAIN_012_jr_8017CF3C.c:4282):
 *     s32 *func_8017DD28(s32 *out);  and guess_g_FrontOrderingTablesOrg's element shape { u32 *ot; u32 pad[4]; }
 *     (0x14 stride) — from that function's own `Env_8017DD28` block-scope typedef.
 *   - func_8017CBC8's signature is fixed by its OWN definition later in this exact TU
 *     (src/ov_MAIN_012/ov_MAIN_012_jr_801789AC.c:5879): s32 func_8017CBC8(s32 ot, u8 *s, s16 c);
 *   - the TAIL's addPrim idiom (raw pointer-cast, no `volatile`/no PTag bitfield struct, each
 *     `guess_g_FrontOrderingTablesOrg[idx].ot[2]` full expression repeated inline) matches the ALREADY-MATCHED sibling
 *     src/ov_SC03_099/ov_SC03_099_jr_8013F350.c:1330 func_8013FAF8 (312/312) byte-for-byte in
 *     shape — NOT func_8017DD28's fancier `volatile u16*` + PTag-bitfield-cast + `register`-pinned
 *     idiom, which compiles to the SAME instructions here but in the WRONG order (see below).
 *
 * SWITCH RECONSTRUCTION (jtbl_8018400C, dispatch on D_8011512C, range [0,12] — neither edge is
 * the function's own epilogue, so no §161a/§162a1 empty-case padding is needed):
 *   entry 0,5,8,9   -> n=1;          break                (target 8017CA90 -> falls to CAC0)
 *   entry 1,2       -> n=5;          break                (target 8017CA98 -> falls to CAC0)
 *   entry 3,4,10,11 -> n=5; goto CALL                      (target 8017CAA0 -> jumps to CAAC)
 *   entry 6,7,12    -> n=1; CALL: ot=func_8017CBC8(...);   (target 8017CAA8 -> falls straight
 *                                                            into CAAC with NO jump instruction)
 * The fall-through (case 6/7/12, no jump) vs explicit-jump (case 3/4/10/11) distinction is what
 * fixes the case-group ORDER in source: gcc-2.7.2 emits switch arms in source order, so the
 * n=1-then-call group must be the textually LAST arm, immediately before the shared CALL: label.
 * `n` is never given a default value — the fall-off-the-end-of-switch path (D_8011512C outside
 * [0,12]) genuinely leaves it holding whatever was on the stack, matching the target's `s3` being
 * unset on that path.
 *
 * THE LAST-7-INSTRUCTION SCHED1 TRAP (new lever, feed to cookbook §30 family): the trailing
 * `guess_g_MenuPacketPtr = ot;` (after `ot += 0x28;`) kept getting hoisted by sched1 to IMMEDIATELY after the
 * `addiu` that computes it, ahead of the SECOND addPrim RMW's `lw/and/or/sw` finish (which the
 * target keeps LAST) — same 7 instructions, wrong order, reproducible across EVERY C rephrasing
 * of the RMW side (bitfield-cast vs raw-pointer, block-scoped temp vs inline, `volatile`/register
 * pins, memory-clobber barriers — all no-ops). gdb-on-cc1 (`priority`/`rank_for_schedule`,
 * `tools/reference/gcc-2.7.2/sched.c`) showed the bare `guess_g_MenuPacketPtr = ot;` a plain SET to a
 * fixed-symbol MEM — is what floats early; the fix is on the STORE side, not the load side:
 * `((struct { s32 f; } *)&guess_g_MenuPacketPtr)->f = ot;` (an anonymous-struct COMPONENT_REF store, the §30
 * `/s` grant, applied to a STORE for the first time — every prior citation was load-side).
 */

      /* 0x14 stride, per func_8017DD28 */

extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables

void func_8017CA18(void) { extern u16 aB9A02[] __asm__("guess_g_DoubleBufferIndex");
    extern s32 aMenuPacketPtr[] __asm__("guess_g_MenuPacketPtr"); /* one-word view without a struct cast (T18.c20, was E4) */
    s32 *ot;
    u8 *s2;
    s16 n;
    s16 i;

    ot = guess_g_MenuPacketPtr;
    s2 = D_80115134;

    if (D_8011512C == 1 || D_8011512C == 2) {
        ot = (s32)func_8017DD28((Unkstruct_8017DD28 *)ot);
    }

    switch (D_8011512C) {
    case 0:
    case 5:
    case 8:
    case 9:
        n = 1;
        break;
    case 1:
    case 2:
        n = 5;
        break;
    case 3:
    case 4:
    case 10:
    case 11:
        n = 5;
        goto CALL;
    case 6:
    case 7:
    case 12:
        n = 1;
    CALL:
        ot = func_8017CBC8(ot, s2 + 0xA0, 0);
        break;
    }

    for (i = 0; i < n; i++) {
        ot = func_8017CBC8(ot, s2, i);
        s2 += 0x20;
    }

    func_8005A600(ot, 0, 0, 0x15, 0);

    *ot = 0x02000000;
    *ot = (LOWU(aFrontOrderingTables[aB9A02[0]].unk4.v0.org[2]) & 0xFFFFFF) | 0x02000000;
    LOWU(aFrontOrderingTables[aB9A02[0]].unk4.v0.org[2]) =
        (LOWU(aFrontOrderingTables[aB9A02[0]].unk4.v0.org[2]) & 0xFF000000) | ((u32)ot & 0xFFFFFF);

    ot += 0xA;
    aMenuPacketPtr[0] = ot;
}


#include "common.h"

/* func_8017CBC8 (ov_MAIN_012 / jr_801789AC) — 188 ins, byte-exact vs
 * asm/ov_MAIN_012/nonmatchings/ov_MAIN_012_jr_801789AC/func_8017CBC8.s
 *
 * Sprite/quad draw dispatcher: builds an OT chain for one "part list" entry.
 *
 * Idioms that were load-bearing here (feed these back into the cookbook):
 *  1) `dim`/`dim2`/`dim3` are DELIBERATE copies of `flag`.  The target keeps
 *     `flag` in $s7 and copies it into $s6 in each loop preheader and into $s0
 *     for the tail.  A plain `x = flag;` written in the same basic block as its
 *     use is killed by cse; it survives only when a multi-pred label separates
 *     def from use.  So: the loop-1 copy is written at the END of the outer
 *     body (loop.c hoists it into the preheader), the loop-2 copy is written in
 *     the preheader itself, and the tail copy needs a hard-register pin
 *     (`register s32 dim3 __asm__("$16")`) because nothing separates it from
 *     its uses.  Same shape as the matched sibling func_8013FAF8 (ov_SC06_008),
 *     which also needed a pin for exactly this call pair.
 *  2) `bp = &b;` exists only to fix the ORDER of the two loop-1 preheader
 *     insns.  loop.c emits hoisted invariants in body order; writing the
 *     b-relative store address as an explicit pointer makes `addiu $s5,$sp,0x18`
 *     the FIRST movable, so the `dim` copy lands after it (as in the target).
 *  3) The `do { } while (0)` around the loop-1 call is a REGISTER-ALLOCATION
 *     lever, not dead syntax.  flow.c weights REG_N_REFS by loop_depth; the
 *     extra (never-iterating) loop note gives `ot` 18 weighted refs instead of
 *     16, which raises its global-alloc priority above `s` (21 refs / 159 insns)
 *     and lands the a0/a1 params in $s2/$s3 exactly as the target does.
 *     `mode` is hoisted out of the wrapper so `dim` does NOT get the same +1
 *     (that would swap $s5/$s6 between `bp` and `dim`).
 *  4) Low half of sp60[0] uses `& 0xFFFF`, NOT a (u16) cast: the mask keeps the
 *     operands in SImode so both halves load with `lh`; a (u16) cast makes
 *     gcc-2.7.2 emit `lhu`.
 */

extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel

extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern u32 *func_800D2650(Unkstruct_8017DD28 *, u8 *, s16, s16, s32, s32);
extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s16, s32);
extern u32 *func_800D29F8(s32, s32, void *, s16, s32);

s32 func_8017CBC8(s32 ot, Unkstruct_8017C120 *s, s16 c) {
    struct { u8 text[72]; s32 poly[5]; } b, *bp; /* one record: the loop reaches the quad at +0x48 through the pointer to the text */

    s32 sp78[8];
    s16 flag;
    s32 dim;
    s32 dim2;
    s32 dim3;
    s32 t;
    s16 i;
    s16 k;
    s32 *p;

    s16 *q;
    s32 r;
    s32 mode;

    if (c == 0) {
        flag = 0;
    } else {
        flag = -(guess_g_MenuPanel != c) & 0xFF;
    }

    t = s->unk14.v0.unk14;
    if (t < 0) {
        guess_SjisToGlyphCodes((u8 *)t, b.text);
        ot = func_800D2650(ot, b.text, s->unk10, s->unk12, 1,
                           flag ? 0x585858 : 0x808080);
    } else {
        p = D_801826EC[t];
        for (k = 0; k < D_80182774[s->unk14.v0.unk14]; k++) {
            bp = &b;
            dim = flag;
            for (i = 0; i < 5; i++) {
                if (i == 0) {
                    b.poly[0] = (LOH(p[0]) + s->unk10) & 0xFFFF |
                              ((HIH(p[0]) + s->unk12) << 16);
                } else {
                    bp->poly[i] = p[i];
                }
            }
            mode = dim ? 3 : 2;
            do {
                ot = func_800D27DC(mode, ot, b.poly, 1, 0);
            } while (0);
            p += 5;
        }
    }

    i = 0;
    q = ((s16 *)s->unk18);
    dim2 = flag;
    for (;;) {
        r = func_8017CEB8(s->unk1C.v0.unk1C, s->unk0, c, i++, sp78);
        if (r == 0) {
            break;
        }
        if (r < 0) {
            guess_SjisToGlyphCodes((u8 *)r, b.text);
            if (dim2 != 0) {
                sp78[0] = 0x585858;
            }
            ot = func_800D2650(ot, b.text, q[0], q[1], 1, sp78[0]);
        } else {
            p = D_801826EC[r];
            *p = (u16)q[0] | (q[1] << 16);
            ot = func_800D27DC(dim2 ? 3 : 2, ot, p, 1, 0);
        }
        q += 2;
    }

    dim3 = flag;
    return func_800D29F8(dim3,
                         func_800D27DC(dim3 != 0, ot, (void *)s->unk4.v0.unk4,
                                       s->unkC, 0),
                         (void *)s->unk8.v0.unk8, s->unkE, 0);
}


s32 func_8017CEB8(s32 *a0, s16 a1, s16 a2, s16 a3, s32* p)
{
    extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    s32 t0 = 0;
    *p = 0x808080;
    a2 = guess_g_MenuPanelSizes[(s16)a2 * 2];
    if (a1 < 5) {
        if (a1 > 0) {
            if ((s16)a3 < a2) {
                t0 = a0[a3];
            }
        } else if (a1 != 0) {
            if ((s16)a3 < a2) {
                t0 = a0[a3];
            }
        }
    } else if (a1 != 5) {
        if ((s16)a3 < a2) {
            t0 = a0[a3];
        }
    }
    return t0;
}


