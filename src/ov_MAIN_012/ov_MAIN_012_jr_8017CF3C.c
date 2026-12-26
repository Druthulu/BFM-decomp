#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_MAIN_012.h"

typedef void (*Handler)(Entry_tag *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
void guess_RequestSound(s32 a0, s32 a1);
s32 func_801497A8(Unkstruct_80126B58 *a0);
void func_801599A4(Unkstruct_80126B58 *a0);
void func_80149864(void);

#include "common.h"

/* $v0 at exit: result of func_8017D730 or addiu $v0, $zero, 0x4B at ov_MAIN_012:0x8017D020 or addiu $v0, $zero, 0x4 at ov_MAIN_012:0x8017D058 or addiu $v0, $zero, 0xA at ov_MAIN_012:0x8017D064 or lbu $v0, 0x5AE5($v0) at ov_MAIN_012:0x8017D07C or sll $v0, $v1, 2 at ov_MAIN_012:0x8017D0DC or lw $v0, 0x4044($at) at ov_MAIN_012:0x8017D0E8 or addiu $v0, $zero, 0x8 at ov_MAIN_012:0x8017D130; no caller reads $v0 (census unused); void moved `beq v1,v0,<func_8017CF3C+0x340>` at +0x120 in func_8017CF3C, ov_MAIN_012 objdump */
s32 func_8017CF3C(void)
{
    extern u8  D_801857F8[];
    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 D_801150D4;
    extern s32 D_80185AF0[];

    s32 ret;
    short i;

    ret = 0;
    if (D_80185AEC != 0) {
        if (D_80185AEC == 1) {
            s16 *p = &D_8011512C;

            if (*p == 3 && D_80185ADD == 8) {
                func_8002B00C(D_801857F8);
                func_8017DF40(0);
                func_80029774(0);
                *p = 4;
                guess_g_MenuTransitionTimer = 0x4B;
                D_801826D8 = 0x15;
                D_801150D4 = guess_g_MenuPanel;
                guess_RequestSound(0xB3B, 0);
            } else {
                *p = 0;
            }
        } else {
            D_8011512C = 0xA;
            D_801826D8 = 0x1B;
            guess_g_MenuTransitionTimer = 0x4B;
            D_80185AD4 = 0;
            return;
        }
        D_80185AD4 = 0;
        D_80185AE5 = 0xFF;
    }

    if (D_8011512C == 4 || D_8011512C == 0xA) {
        return;
    }
    if (D_80185ADD == D_80185AE5) {
        return;
    }

    for (i = 0; i < 8; i++) {
        D_80185AE4[i] = D_80185ADC[i];
    }

    switch (D_80185ADD) {
    case 0:
        break;
    case 1:
        ret = 0xA;
        D_8011512C = 0;
        guess_g_MenuPanel = 0;
        break;
    case 2:
        ret = 0xB;
        D_801150D4 = 0;
        D_8011512C = 0;
        guess_g_MenuPanel = 0;
        break;
    case 3:
        ret = 0x1F;
        D_801150D4 = 0;
        D_8011512C = 8;
        break;
    case 4:
    case 5:
    case 6:
    reset_state:
        ret = 0x13;
        D_801150D4 = 0;
        D_8011512C = 8;
        break;
    case 7:
        ret = 0xA;
        break;
    case 8:
        ret = 0xC;
        if ((D_80185AE0[0] | D_80185AE0[1] | D_80185AE0[2] | D_80185AE0[3]) == 0) {
            goto reset_state;
        }
        for (i = 0; i < 4; i++) {
            if (D_80185AE0[i] == 1) {
                D_80185AF0[i] = func_8002AF48(i);
            } else {
                D_80185AF0[i] = 0;
            }
        }
        if (D_80185AF0[0] == 0 && D_80185AF0[1] == 0 && D_80185AF0[2] == 0 &&
            D_80185AF0[3] == 0) {
            goto reset_state;
        }
        D_8011512C = 1;
        guess_g_MenuPanel = (func_8002AF60() & 3) + 1;
        func_8017D730();
        break;
    }

    if (ret != 0) {
        D_80182638 = ret;
    }
}


#include "common.h"

/* func_8017D2A4 -- ov_MAIN_012 / ov_MAIN_012_jr_801789AC (291 ins, jr/jump-table exemplar)
 *
 * Every declaration is BLOCK-scoped so nothing constrains the rest of the TU.  The two symbols the
 * TU already declares at file scope are declared here with the IDENTICAL type so the block-scope
 * copy cannot conflict:
 *   guess_g_MenuPanel  -> u16              (ov_MAIN_012_jr_801789AC.c:920)
 *   guess_g_MenuTransitionTimer  -> unsigned short   (ov_MAIN_012_jr_801789AC.c:937)
 *   guess_RequestSound -> void(s32,s32)  (ov_MAIN_012_jr_801789AC.c:168)
 *
 * Idioms that were load-bearing (all byte-proven against the target):
 *   - cookbook §161a: the jump table jtbl_8018406C is indexed from ZERO and its first entry is the
 *     merge/epilogue label 0x8017D6FC, so `case 0: break;` is REQUIRED.  Without it gcc-2.7.2 picks
 *     minval = 1, emits `addiu $v1,$v1,-1` and every table slot shifts.
 *   - the four sites where the target emits `lui/addiu` (the ADDRESS of D_8011512C in a register)
 *     instead of the gas macro form need a real pointer local.  They must be SEPARATE, block-scoped
 *     pointers: one shared `s16 *` for all of them makes gcc merge the live ranges and hand every
 *     site the callee-saved $s0, where the target uses $a0 inside the switch arms.
 *   - cookbook §30 / §135-2: in `case 3` the target hoists the `lh` of D_8011512C ABOVE the fixed
 *     `sh $zero, D_801150D4`.  A bare `*q` deref is non-/s, so sched.c true_dependence keeps the
 *     edge and the load stays put; the COMPONENT_REF form `((struct { s16 h; } *)q)->h` sets
 *     MEM_IN_STRUCT_P unconditionally (/s + varying vs non-/s + fixed) and the edge is dropped.
 *   - D_8011512C is s16: the `lhu` sites are gcc's own build_range_check rewriting
 *     `x == 0xB || x == 0xC` into unsigned-short domain; they do NOT need a u16 declaration.
 *   - D_801150D4's 1..4 test does NOT fold on its own (u16 gives `andi 0xffff; beqz; sltiu 5`), so
 *     the range form `(u32)(D_801150D4 - 1) < 4` is written out explicitly.
 */
void func_8017D2A4(void) {
    extern s32 D_80185AF0[];
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u16 D_801150D4;

    s32 ret;
    s16 i;
    s16 *p;

    ret = 0;
    if (D_80185AEC != 0) {
        if (D_80185AEC == 1) {
            p = &D_8011512C;
            if (*p == 3) {
                if (D_80185ADD == 8) {
                    func_80029774(0);
                    *p = 4;
                    guess_g_MenuTransitionTimer = 0x4B;
                    D_801150D4 = 0;
                    D_801826D8 = 0xF;
                    guess_RequestSound(0xB3B, 0);
                } else {
                    *p = 0;
                }
            } else {
                if (D_80185ADD == 6) {
                    *p = 7;
                    guess_g_MenuTransitionTimer = 0x4B;
                    D_801826D8 = 0x18;
                } else {
                    *p = 0;
                }
            }
        } else {
            if ((D_80185AD4 & 3) == 1) {
                D_8011512C = 0xB;
                D_801826D8 = 0x12;
            } else {
                D_8011512C = 0xC;
                D_801826D8 = 0x1C;
            }
            guess_g_MenuTransitionTimer = 0x4B;
        }
        D_80185AD4 = 0;
        D_80185AE5 = 0xFF;
    }

    if (D_8011512C == 0xB || D_8011512C == 0xC) {
        return;
    }
    if (D_80185ADD == D_80185AE5) {
        return;
    }

    for (i = 0; i < 8; i++) {
        D_80185AE4[i] = D_80185ADC[i];
    }

    switch (D_80185ADD) {
    case 0:
        break;
    case 1:
        ret = 0xA;
        D_8011512C = 0;
        guess_g_MenuPanel = 0;
        break;
    case 2:
        ret = 0xB;
        D_801150D4 = 0;
        D_8011512C = 0;
        guess_g_MenuPanel = 0;
        break;
    case 3: {
        s16 *q = &D_8011512C;
        D_801150D4 = 0;
        if (((Unkstruct_8017D2A4 *)q)->h != 0xC) {
            ret = 0x11;
            *q = 5;
        }
        break;
    }
    case 4:
        D_801150D4 = 0;
        D_8011512C = 8;
        ret = 0xB;
        break;
    case 5:
        D_8011512C = 8;
        ret = 0x10;
        break;
    case 6: {
        s16 *q = &D_8011512C;
        D_801150D4 = 0;
        if ((*q != 6) && (*q != 7) && (*q != 0xB)) {
            ret = 0xD;
            *q = 1;
        }
        for (i = 0; i < 4; i++) {
            D_80185AF0[i] = 0;
        }
        guess_g_MenuPanel = 1;
        func_8017D730();
        break;
    }
    case 7:
        ret = 0xA;
        break;
    case 8: {
        s16 *q;
        if ((D_8011512C != 0xB) && (D_8011512C != 3) && (D_8011512C != 4)) {
            ret = 0xD;
        }
        for (i = 0; i < 4; i++) {
            if (D_80185AE0[i] == 1) {
                D_80185AF0[i] = func_8002AF48(i);
            } else {
                D_80185AF0[i] = 0;
            }
        }
        q = &D_8011512C;
        if (*q == 0) {
            *q = 1;
            if ((u32)(D_801150D4 - 1) < 4) {
                guess_g_MenuPanel = D_801150D4;
            } else {
                guess_g_MenuPanel = (func_8002AF60() & 3) + 1;
            }
            if ((D_80185AF0[0] == 0) && (D_80185AF0[1] == 0) && (D_80185AF0[2] == 0) &&
                (D_80185AF0[3] == 0)) {
                D_801150D4 = 0;
                guess_g_MenuPanel = 1;
            }
        }
        func_8017D730();
        break;
    }
    }

    if (ret != 0) {
        D_80182638 = ret;
    }
}


#include "common.h"

/* func_8017D730 @ 0x8017D730 -- ov_MAIN_012 (326 ins, mid-function jr / 7-entry jtbl_80184094).
 *
 * Per-player HUD refresh.  D_80185AF0[k] is the slot's player-status pointer (NULL == slot
 * unused); D_80182614[k] is that slot's array of 7 HUD primitive pointers.  For a live slot each
 * of the 7 fields is re-labelled (strcpy from D_8018251C[i]) and then re-filled by a switch on
 * the field index; for a dead slot the fields get the blank-out treatment instead -- an
 * if/else-if chain over i, NOT a switch (the compare order is a linear 0,1,4; gcc's balanced
 * case tree would have tested 1 first, and a jump-table form costs 8 instructions).
 *
 * ---- codegen notes (five separate idioms; each one alone reads as a wall) ----
 *
 * 1. `case 0` HAS A REAL BODY, so the jump table's minval is already 0 and gcc emits
 *    `sltiu $s0,$s0,7` with no `addiu -1` (cookbook 161a, same family of tell).
 *
 * 2. THE CLAMP TEMPORARIES `a`/`b`/`r` ARE ONE SET OF FUNCTION-SCOPE LOCALS shared by every case
 *    arm (C89 style), not per-case locals.  Two separate effects:
 *      - it pins b->$s1 and r->$s0.  Case 6 has no second call, yet the target still copies the
 *        return into $s0 -- only a shared pseudo whose live range spans cases 3/4 explains that.
 *      - it is why `andi $a0,$a0,0xFFFF` survives.  `a` is also assigned from the 32-bit `lw` in
 *        case 5, so combine's reg_nonzero_bits for that pseudo is unknown and it cannot fold the
 *        `(u16)` truncation away.  With per-case locals every set is provably <=16 bits, combine
 *        deletes the andi, and six instructions vanish.
 *
 * 3. gcc-2.7.2's fold SWAPS which operand of a chained `|` carries the constant, so each call
 *    pair is written as the MIRROR IMAGE of the target's tree:
 *      `(f(a) | 0xB00000) | f(b)`  ->  emits  f(a) | (f(b) | 0xB00000)
 *      `r | (f(b) | 0xC0000)`      ->  emits  (r | 0xC0000) | f(b)
 *    The call pairs are also single EXPRESSIONS, not statements: as statements the save of the
 *    first return value is emitted before the second call's argument setup, and reorg then fills
 *    the second jal's delay slot with `addiu $a1,$zero,0xC` instead of `addu $s0,$v0,$zero`.
 *
 * 4. THE ELSE BRANCH INDEXES UNIFORMLY WITH `i`, NOT WITH THE LITERAL 1 / 4.  cse's
 *    record_jump_equiv folds `i` to the branch constant, so the emitted offsets are still
 *    0x4/0x10 -- but before cse the address is `symbol + i*4`, and THAT is what makes loop.c
 *    hoist `&D_8018251C` into a callee-saved register at all.  Writing `D_8018251C[1]` gives a
 *    constant address, no hoist, the strcpy source falls back to the 3-instruction `lw sym(idx)`
 *    gas macro, and the loop-invariant constant 4 takes $s6 instead.  It also fixes the ORDER of
 *    the two hoists: this one originates in the ELSE loop, i.e. later in the k-loop body than the
 *    LICM'd `&D_801827A8` (which comes from the j-loop inside case 0), so the preheader gets
 *    $s7=D_801827A8 first and $s6=D_8018251C second, exactly as the target does.
 *
 * 5. D_80183F30 is a 3-byte align-1 blob copied by mips.c block_move_sequence
 *    (lb,lb,lb,sb,sb,sb) -- it must be a char[3] struct assignment, never three byte stores
 *    (cookbook 160a).
 */

extern void *D_80185AF0[]; /* status ptr per slot */

void func_8017D730(void) {
    s16 k;
    s16 i;
    s16 j;
    Unkstruct_8017D730 *p;
    u8 **arr;
    u32 a;
    u32 b;
    s32 r;
    s32 n;
    u16 *ico;

    for (k = 0; k < 4; k++) {
        p = (Unkstruct_8017D730 *)((u8 *)D_80185AF0[k]);
        arr = (u8 **)D_80182614[k];
        if (p != NULL) {
            for (i = 0; i < 7; i++) {
                strcpy(arr[i], D_8018251C[i]);
                switch (i) {
                case 0:
                    for (j = 0; j < 5; j++) {
                        if (p->unk8 < D_801827A8[j]) {
                            break;
                        }
                    }
                    if (p->unk4E != 0) {
                        j = (p->unk0 == 0) ? 0x1A : 0x1C;
                    }
                    LOW(arr[0]) = j + 4;
                    break;
                case 1:
                    a = p->unk7;
                    if (a >= 100) {
                        a = 99;
                    }
                    b = p->unk6;
                    if (b >= 60) {
                        b = 59;
                    }
                    func_8017DCB0((guess_IntToBcd_3((u16)a, 0x18) | 0xB00000) |
                                      guess_IntToBcd_3(b, 0xC),
                                  5, arr[1] + 0x12, 0);
                    break;
                case 2:
                    a = p->unk34;
                    if (a >= 1000) {
                        a = 999;
                    }
                    func_8017DCB0(guess_IntToBcd_3((u16)a, 0x14), 3, arr[2] + 8, 1);
                    n = p->unk42;
                    if (n >= 7) {
                        n = 6;
                    }
                    ico = D_80182580[n];
                    CAST_NONSTRUCT(u16, arr[2], 0x10) = *ico++;
                    CAST_NONSTRUCT(u16, arr[2], 0x12) = ico[0];
                    CAST_NONSTRUCT(u16, arr[2], 0x14) = ico[1];
                    a = p->unk39;
                    if (a >= 0x18) {
                        a = 0x17;
                    }
                    b = p->unk38;
                    if (b >= 0x3C) {
                        b = 0x3B;
                    }
                    func_8017DCB0((guess_IntToBcd_3((u16)a, 0x18) | 0xB00000) |
                                      guess_IntToBcd_3(b, 0xC),
                                  5, arr[2] + 0x18, 0);
                    break;
                case 3:
                    a = p->unk3C;
                    if (a >= 1000) {
                        a = 999;
                    }
                    b = p->unk3A;
                    if (b >= 1000) {
                        b = 999;
                    }
                    r = guess_IntToBcd_3((u16)a, 0x14);
                    if (r == 0) {
                        r = 0xD00000;
                    }
                    func_8017DCB0(r | (guess_IntToBcd_3(b, 4) | 0xC0000), 7, arr[3] + 6, 1);
                    break;
                case 4:
                    a = p->unk40;
                    if (a >= 1000) {
                        a = 999;
                    }
                    b = p->unk3E;
                    if (b >= 1000) {
                        b = 999;
                    }
                    r = guess_IntToBcd_3((u16)a, 0x14);
                    if (r == 0) {
                        r = 0xD00000;
                    }
                    func_8017DCB0(r | (guess_IntToBcd_3(b, 4) | 0xC0000), 7, arr[4] + 6, 1);
                    break;
                case 5:
                    a = p->unk14;
                    if (a > 99999) {
                        a = 99999;
                    }
                    func_8017DCB0(guess_IntToBcd_3(a, 0xC), 5, arr[5] + 2, 1);
                    break;
                case 6:
                    a = p->unkC;
                    if (a >= 0x24) {
                        a = 0x23;
                    }
                    r = guess_IntToBcd_3((u16)a, 0x18);
                    if (r == 0) {
                        r = 0xD000000;
                    }
                    func_8017DCB0(r, 2, arr[6] + 0x10, 1);
                    break;
                }
            }
        } else {
            for (i = 0; i < 7; i++) {
                if (i == 0) {
                    LOW(arr[0]) = 4;
                } else if (i == 1) {
                    strcpy(arr[i], D_8018251C[i]);
                } else if (i == 4) {
                    strcpy(arr[i], D_8018253C);
                } else {
                    __builtin_memcpy(arr[i], D_80183F30, 3);
                }
            }
        }
    }
}


/* guess_IntToBcd_3: returns a0 as packed decimal digits (one per nibble, lowest digit in bits 0-3), shifted left by a1
 * Confidence high, code inference: while a2 >= 10: digit a2 - (a0/10)*10 is OR'ed in at shift a3, a3 += 4; the last digit closes it; returns t0 << a1
 * Names ledger: config/names.tsv guess_IntToBcd_3 */
u32 guess_IntToBcd_3(s32 a0, s32 a1) {
    s32 t0;
    s32 a2;
    s32 a3;
    t0 = 0;
    a2 = a0;
    a3 = 0;
    while (a2 >= 10) {
        a0 = a0 / 10;
        t0 = t0 | ((a2 - (a0 * 2 + a0 * 8)) << a3);
        a2 = a0;
        a3 += 4;
    }
    t0 = t0 | (a2 << a3);
    return t0 << a1;
}

void func_8017DCB0(s32 val, s32 n, u16 *dst, s32 flag) {
    u32 d;
    u16 idx;
    s16 i;

    n = (s16)n;
    for (i = 0; i < n; i++) {
        d = (u32)val >> 28;
        idx = d;
        if ((flag << 16) != 0) {
            if (d != 0) {
                flag = 0;
            } else {
                idx = 10;
            }
        }
        val <<= 4;
        *dst = *D_80182540[idx];
        dst++;
    }
}


#include "common.h"

/* func_8017DD28 @ 0x8017DD28 — ov_MAIN_012 / jr_8017CF3C, 124 ins, frame 0x30.
 * Family exemplar (reach x5, zero prior cracks).
 *
 * WHAT IT DOES.  Fills one 0x14-byte SPRT (tag 0x04000000, rgb/code 0x64808080,
 * u0/v0 = 0x70/0x10, clut 0x4056, w/h = 0x10/0x10) whose x/y come from the
 * current HUD panel's Prim4 (D_80115134[guess_g_MenuPanel].f18), offset by a table
 * value when D_8011512C == 1.  Links it into the OT with the psyq addPrim
 * idiom, advances past it, has func_8005A600 (SetDrawTPage-shaped, 2 words)
 * write the next primitive, links THAT one too, and returns the write cursor.
 *
 * STEP-0 SIBLING (cookbook §160g) — the whole prim fill + the PTag bitfield
 * addPrim were copy-edited from the already-banked, SAME-OVERLAY
 *   src/ov_MAIN_012/ov_MAIN_012_jr_8013F350.c:1746  func_80140D68
 * which has the identical 0x04000000 / 0x70 / 0x10 / 0x64808080 / 0x4056 /
 * 0x10 / 0x10 store sequence and the identical
 *   ((PTag *)out)->addr = ((PTag *)(guess_g_FrontOrderingTablesOrg[*pb].ot + 2))->addr;
 *   ((PTag *)(guess_g_FrontOrderingTablesOrg[*pb].ot + 2))->addr = (u32)out;
 * pair.  Only the 24-bit-bitfield spelling emits exactly two `and`s per half.
 *
 * THE THREE LEVERS (each byte-measured with tools/match_one.py):
 *
 *  [L1] `out += 5;` IN PLACE, never `p = out + 5;`.  A second pointer local is
 *       a 5th callee-saved allocno: frame stays 0x30 but the target's four
 *       ($s0..$s3) become five ($s0..$s4) and every save/restore shifts.
 *       125 ins / 115 mismatched -> 123 / 33.
 *
 *  [L2] `d = n - 0x60;` INTO ITS OWN LOCAL, then `q->f0 + d`.  Writing the
 *       obvious `q->f0 + (n - 0x60)` lets fold reassociate the constant onto
 *       the OTHER addend — `addiu $v0,$v0,-0x60` on the lhu result — and
 *       writing `n -= 0x60;` makes it a single pseudo, so the subtract is
 *       in-place (`addiu $a0,$a0,-0x60`) and floats up ~10 slots because its
 *       destination is free early.  Only a distinct, single-set pseudo gives
 *       the target's `addiu $v1,$a0,-0x60`, which cannot be scheduled before
 *       `sw $v1,0x4($s3)` frees $v1 — and that one anchor pins the whole
 *       lui/ori/li/move ordering of the fill block.  26 mismatched -> 16.
 *
 *  [L3] The LAST addPrim write-half must keep its loaded word in $v0 through
 *       the `or`, so the return value `addiu $v0,$s3,0x8` cannot be scheduled
 *       into the load-delay slot.  With the plain bitfield spelling gcc puts
 *       that word in $v1/$a0, $v0 falls free, sched2 hoists the return insn
 *       into the slot, and the target's `nop` after `lw $v1,%lo(guess_g_FrontOrderingTablesOrg)`
 *       disappears — a LENGTH-DRIFT of exactly -1 that no amount of statement
 *       reordering fixes.  `register u32 v __asm__("$2")`, REUSED for the
 *       or-result, is the only lever that holds it.  16 mismatched -> MATCH.
 *       (Ablated: pinning `op` to $3 and `pb` to $18 are NOT needed once [L3]
 *       is in; both were removed and the gate still reads MATCH.)
 *
 * §94 TYPE-CARRY: every typedef here is BLOCK-scope on purpose — extract_unit
 * carries file-scope externs but drops file-scope typedefs, so the four
 * mechanical siblings would sweep 0/4 if these lived at file scope.
 */

s32 *func_8017DD28(Unkstruct_8017DD28 *out) {
   /* 0x14 stride */
               /* 0x20 stride */

    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel

    DVECTOR *q;
    volatile u16 *pb;
    s32 n;
    s32 d;

    /* `lh` on a u16-declared symbol: the address cast, not a second decl —
       the TU already fixes guess_g_MenuPanel as u16 at file scope. */
    q = D_80115134[(s16)guess_g_MenuPanel].unk18;
    if (D_8011512C == 1) {
        n = D_80182798[guess_g_MenuFrameCounter & 7];
    } else {
        n = 0;
    }

    out->tag.w = 0x04000000;
    out->unkC = 0x70;
    out->unkD = 0x10;
    out->unk4 = 0x64808080;
    pb = &aD800B9A02;
    out->unkE = 0x4056;

    d = n - 0x60;                                   /* [L2] */
    out->unk8 = q->vx + d;
    out->unkA = q->vy - 2;
    out->unk12 = 0x10;
    out->unk10 = 0x10;

    out->tag.b.addr =
        ((PTag_8017DD28 *)(((u32 *)aFrontOrderingTables[*pb].unk4.v0.org) + 2))->b.addr;
    ((PTag_8017DD28 *)(((u32 *)aFrontOrderingTables[*pb].unk4.v0.org) + 2))->b.addr = (u32)out;

    out++;                                       /* [L1] */
    func_8005A600((s32)out, 0, 0, 0x15, 0);

    out->tag.b.addr =
        ((PTag_8017DD28 *)(((u32 *)aFrontOrderingTables[*pb].unk4.v0.org) + 2))->b.addr;
    {
        u32 *op;
        register u32 v __asm__("$2");               /* [L3] */  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink
        op = ((u32 *)aFrontOrderingTables[*pb].unk4.v0.org);
        v = op[2];
        v = (v & 0xFF000000) | (((u32)out) & 0xFFFFFF);
        op[2] = v;
    }

    return (s32 *)out + 2;
}

extern s8 D_801857F8;

void func_8017DF18(void)
{
    guess_ZeroMemory(&D_801857F8, 0x2DC);
}


#include "common.h"

/* 152-byte engine block, copied whole (struct assignment -> 9x16B block move + 8B tail).
 * Uniquely suffixed: the host TU already sees `Blk152` from engine_types.h, and a C89
 * re-typedef of a visible name is a redefinition error. Same layout, same codegen. */
/* ALIGN-1 4-byte element => lwl/lwr + swl/swr (cookbook §160a); a u32[] loop is wrong. */

/* Param is declared s32 by the host TU's file-scope prototype (:3695); the true test is
 * 16-bit (`sll $a0,$a0,16 ; bnez`, no sra), so the truncation lives in the test instead. */
void func_8017DF40(s32 arg0) {
    s16 i;

    if ((s16)arg0 == 0) {
        guess_g_PlayerRecord = D_8018581C;
        for (i = 0; i < 64; i++) {
            D_800A6588[i] = D_801858B4[i];
        }
        for (i = 0; i < 64; i++) {
            D_800AE648[i] = D_80185934[i];
        }
        for (i = 0; i < 256; i++) {
            D_800BA1B8[i] = D_80185974[i];
        }
        for (i = 0; i < 24; i++) {
            D_800BA2B8[i] = D_80185A74[i];
        }
    } else {
        D_8018581C = guess_g_PlayerRecord;
        for (i = 0; i < 64; i++) {
            D_801858B4[i] = D_800A6588[i];
        }
        for (i = 0; i < 64; i++) {
            D_80185934[i] = D_800AE648[i];
        }
        for (i = 0; i < 256; i++) {
            D_80185974[i] = D_800BA1B8[i];
        }
        for (i = 0; i < 24; i++) {
            D_80185A74[i] = D_800BA2B8[i];
        }
    }
}


void func_8017E22C(s32 a0) {
    extern char D_80185B00;
    guess_ZeroMemory(&D_80185B00, 8);
}


s32 func_8017E254(void)
{
    extern s16 D_80185B00;
    D_801827D8[D_80185B00]();
    return ((u32)D_80185B02) >> 31;
}

extern u16 D_80185B00;
extern void func_8017C008(s32, s16);

void func_8017E298() {

    extern u16 D_80185B00;
    extern void func_8017C008(s32, s16);
    s32 v;
    u16 *p;

    v = guess_GetStoryProgress();

    if ((u32)(v - 5) >= 0x4B5) {
        if (v != 0x6A4) {
            D_80185B08 = 1;
        } else {
            D_80185B08 = 2;
        }
    } else {
        D_80185B08 = 0;
    }

    func_8017C008(1, D_80185B08);
    p = &D_80185B00;
    (*p)++;
}


void func_8017E324(void) {

    D_80185B02 = -1;
}



