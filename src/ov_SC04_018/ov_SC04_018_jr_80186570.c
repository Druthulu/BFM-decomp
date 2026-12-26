#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC04_018.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern int func_800D0F8C(int a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* func_80186570 — TIER 2 codegen shaping.  MATCH (557/557), verified:
 *   .venv/bin/python tools/match_one.py func_80186570 \
 *     --c scratch:s46/casc/func_80186570.t2.c \
 *     --asm-subdir scratch:s46/snap_casc2/asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 * Path taken: t1 438 mismatched -> 246 -> 8 -> 4 -> 2 -> 0.
 *
 * Structural twin (BYTE-MATCHED, same author): func_8017DC48 in
 * src/ov_SC01_006/ov_SC01_006_jr_8017C340.c — same "combo/quest state init"
 * shape over the same guess_g_MenuTransitionTimer block.  Levers taken straight off it:
 *   - `u8 *base = (u8*)&guess_g_MenuTransitionTimer;` kept in $s0 through the prologue, with
 *     `q = (u16 *)(base + 0x40)` for the then-arm store (target's
 *     `addiu $a3,$s0,0x40`), while the ELSE arm addresses guess_g_MenuPanelSizes by
 *     SYMBOL.  That is the whole prologue delta: the la costs 2 insns and
 *     buys back the `sh $zero,0($s0)` and one in-loop addressing insn, and
 *     it is why the target's prologue saves $s0 FIRST at 0x10.
 *   - `p = D_801E3D40[i]; for (j = 0; j < D_801E3D38[i]; j++)` with NO
 *     wrapping `if` — the `for` guard IS the target's `beqz $v1`.
 *   - `D_801E77B0[found++] = i;` post-increment (target reads `found` into
 *     $v0 BEFORE the `addiu $s5,$s5,1`).
 *
 * §31/cse_expr address-form rule used throughout (cookbook §-lever [1] in the
 * ov_SC01_006 header): an ARRAY_REF whose index needs a sign-extend expands as
 * (plus (mult ..) (symbol)) -> not a legitimate MIPS address -> the symbol is
 * force_reg'd into its own pseudo, which loop.c then hoists to the preheader
 * (`la $reg,SYM`).  A `<<`-spelled byte offset goes through expand_shift, stays
 * a plain REG, and the symbol stays INSIDE the MEM.  Target evidence:
 *   hoisted la  -> D_801B9450[j], D_801E3D40[i], D_801E7774[i], D_801E775C
 *   symbol in MEM -> guess_g_MenuPanelCursors, guess_g_MenuPanelSizes, D_801B9458   => `<<` spelling.
 *
 * Other Tier-2 fixes over the t1 draft (each read off the target opcode):
 *   - `sc` (guess_GetStoryProgress's result) is s32, NOT s16 — the target compares it
 *     with a bare `slt`/`slti` five times with no sll/sra anywhere.  As s16 the
 *     sign-extend became a loop invariant and dragged BOTH `slti` compares out
 *     of the switch loop into callee-saved regs.
 *   - the `mode==3` gate's `j = 6` arm was INVERTED in t1 (`beqz` skips it).
 *   - `(*(u32 *)&D_80078E8C)` is unsigned (`sltiu`), and its guard is the positive
 *     `A && x >= 0x32` form so the D_801E9968 arm falls through.
 *   - the mode==5 record pointer WALKS (`addiu $s3,$s3,0x10`); t1 stored the
 *     fixed base into D_801E7774[k], which was also semantically wrong.
 *   - one `j` variable for every inner search loop (target reuses $s0).
 *   - `mode` is s32, not s16: as s16 gcc emitted a SECOND `lhu` of D_80115126
 *     plus an sll/sra so the variable could live in HImode, instead of reusing
 *     the one `lh $v1` the ==4 and ==5 tests share.
 *   - the final `pal` colour is ONE variable that first holds 6/7 and is then
 *     re-assigned 8/0x6D.  With two variables the two arms end in the same 4
 *     `sb`s, and jump2's cross-jump merges them (8 insns short); reusing the
 *     register forces `li $v0,8` AFTER the stores, so the tails differ and the
 *     merge is refused — exactly the target's duplicated-store shape.
 *
 * THE LAST THREE (pure §31 preheader/schedule ordering — no wrong opcode ever
 * appeared, only adjacent swaps).  All three are about WHEN an insn is created:
 *   [1] `q` is assigned INSIDE the `i < bound` arm, not at the body top.  As a
 *       body-top statement its loop.c invariant-hoist got a lower LUID than the
 *       `bound` copy and landed first; from inside the arm it hoists after it
 *       (target: `addu $a2,$a1,$zero` THEN `addiu $a3,$s0,0x40`).
 *   [2] the mode==4 walk uses ONE biv (`rec`), with `*(s32*)(rec+8)` and the
 *       `while (*(s32*)(rec-0x10))` guard as GIVs off it.  A hand-written
 *       second pointer is a source statement, so its init sorts BEFORE the
 *       loop.c hoists; a giv init is emitted by strength_reduce at loop_start,
 *       i.e. AFTER them — which is where the target's `addiu $a0,$s3,-0x10`
 *       sits (behind `la $a1,D_801E775C` and `addiu $a2,$a1,0x18`).
 *   [3] the zero-byte `__asm__ __volatile__("")` between the common `sw` and
 *       `rec += 0x10`.  sched2 otherwise hoists the giv increment above the
 *       store (they are register-vs-memory independent, so it is a pure
 *       priority tie-break).  A volatile asm is a scheduling barrier and emits
 *       only #APP/#NO_APP — the 557-instruction count is unchanged.  Tried and
 *       rejected first: `*(s32*)dest = (s32)rec`, an `s32 *dest`, a non-volatile
 *       `asm("" :: "r"(rec))` density dummy, and declaration reordering — all
 *       left the swap in place (2 mismatched).
 *
 * jr/switch: the mode==5 dispatch is a compiler-generated table
 * (jtbl_801E58BC) — cookbook §53; the table placement is a banking step.
 */

extern s16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern s32 D_80115134;
extern u8  guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern s16 D_8011515A;
extern u8 *D_801E3D58;
extern u8 *D_801E7774[];
extern u8  D_801E92E0[];
extern u8  D_801E9968[];
extern u8  D_801E96A4[];

extern s32 guess_TestGameFlag(s32 a0);

void func_80186570(void) {
    u8 *base;
    u8 *p;
    u8 *rec;
    s16 i;
    s16 j;
    s16 n;
    s16 found;
    s16 got;
    s16 bound;
    s32 mode;
    s32 sc;

    base = (u8 *)&guess_g_MenuTransitionTimer;
    D_801E7030 = 0;
    ((S115118 *)base)->field0 = 0;
    D_801E7794 = 0;
    sc = guess_GetStoryProgress();

    D_80115134 = D_801B9268[D_80115126];
    bound = (D_80115126 != 3) ? 3 : 4;

    for (i = 0; i < 8; i++) {
        u16 *q;
        if (i < bound) {
            q = (u16 *)(base + 0x40);
            D_80115138[i] = *(u16 *)(D_80115134 + i * 0x20);
            q[i] = *(u16 *)(D_80115134 + i * 0x20 + 2);
        } else {
            CAST_ALIAS(s16, guess_g_MenuPanelSizes, ((s32)i << 1)) = 0;
            D_80115138[i] = 0;
        }
        *(s16 *)(guess_g_MenuPanelCursors + ((s32)i << 1)) = 0;
        guess_g_MenuPanelScrollTops[i] = 0;
    }

    if (D_80115126 == 3) {
        if ((guess_TestGameFlag(0x11D) & 0xFF) != 0) {
            func_8002AC00(0x23);
            if ((guess_TestGameFlag(0x1D) & 0xFF) != 0 &&
                (guess_TestGameFlag(0x1E) & 0xFF) != 0 &&
                (guess_TestGameFlag(0x1F) & 0xFF) != 0 &&
                (guess_TestGameFlag(0x20) & 0xFF) != 0 &&
                (guess_TestGameFlag(0x21) & 0xFF) != 0 &&
                ((guess_TestGameFlag(0x1B) & 0xFF) != 0 ||
                 (guess_TestGameFlag(0x1C) & 0xFF) != 0)) {
                func_8002AC00(0x29);
            }
            if (func_80029FE4() >= 0x1B) {
                func_8002AC00(0x2A);
            }
            i = 0;
            j = 0;
            do {
                if ((guess_GetGameVarByte(i + 0x63) & 0x40) != 0) {
                    j++;
                }
                i++;
            } while (i < 42);
            if (j >= 42) {
                func_8002AC00(0x2B);
            }
        }
        found = 0;

        for (i = 0; i < 7; i++) {
            D_801E77B0[i] = 0;
        }

        for (j = 0; j < 4; j++) {
            if (sc < D_801B9450[j]) {
                break;
            }
        }
        j += 2;
        if ((guess_TestGameFlag(0x11D) & 0xFF) != 0) {
            j = 6;
        }

        n = j;
        for (i = 0; i < n; i++) {
            got = 0;
            p = D_801E3D40[i];
            for (j = 0; j < D_801E3D38[i]; j++) {
                if ((guess_GetGameVarByte(*p++ + 0x62) & 0x80) != 0) {
                    got = 1;
                    break;
                }
            }
            if (got != 0) {
                D_801E77B0[found++] = i;
            }
        }

        got = 0;
        p = D_801E3D58;
        for (j = 0; j < D_801E3D3E; j++) {
            if ((guess_GetGameVarByte(*p++ + 0x62) & 0x80) != 0) {
                got = 1;
                break;
            }
        }
        if (got != 0) {
            D_801E77B0[found++] = 6;
        }
        D_8011515A = found | 0x100;
    }

    for (i = 0; i < 6; i++) {
        D_801E7774[i] = 0;
    }

    mode = D_80115126;
    if (mode == 4) {
        rec = (u8 *)func_801EADC4();
        if (rec != 0) {
            i = 0;
            do {
                s32 kind = *(s32 *)(rec + 8);
                u8 *dest;
                if (kind == 10 || kind == 11) {
                    dest = D_801E775C + kind * 4;
                } else {
                    dest = D_801E775C + 0x18 + ((s32)(i++) << 2);
                }
                *(u8 **)dest = rec;
                do { rec += 0x10; } while (0);
            } while (*(s32 *)(rec - 0x10) != 0);
        }
        mode = D_80115126;
    }

    if (mode == 5) {
        rec = D_801E7714;
        for (i = 0; i < 6; i++) {
            switch (i) {
            case 0:
                *(s32 *)(rec + 8) = 9;
                if (sc < 0x258) {
                    *(u8 **)(rec + 4) = D_801E92B4;
                } else {
                    *(u8 **)(rec + 4) = D_801E92E0;
                }
                D_801E7774[0] = rec;
                break;
            case 1:
                *(s32 *)(rec + 8) = 0xB;
                if ((guess_TestGameFlag(0x11A) & 0xFF) != 0 && (*(u32 *)&D_80078E8C) >= 0x32) {
                    *(u8 **)(rec + 4) = D_801E9968;
                } else {
                    guess_SetGameFlag(0x11A, 0);
                    *(u8 **)(rec + 4) = D_801E96A4;
                }
                D_801E7774[1] = rec;
                break;
            case 2:
                *(s32 *)(rec + 8) = 3;
                *(s32 *)(rec + 4) = D_801B9428[D_800B99D8 % 5];
                D_801E7774[2] = rec;
                break;
            case 3: {
                s32 ent;
                *(s32 *)(rec + 8) = 0x19;
                for (j = 0; j < 4; j++) {
                    if (sc < D_801B9450[j]) {
                        break;
                    }
                }
                ent = *(s32 *)(D_801B9458 + ((s32)j << 2));
                if (ent != 0) {
                    *(s32 *)(rec + 4) = ent;
                    D_801E7774[3] = rec;
                }
                break;
            }
            case 4:
                if (sc < 0x3B6) {
                    *(s32 *)(rec + 8) = 0xC;
                    *(s32 *)(rec + 4) = D_801B943C[guess_g_FrameCounter % 5];
                    D_801E7774[4] = rec;
                }
                break;
            default:
                break;
            }
            rec += 0x10;
        }
    }

    D_801E778C = 0;
    if (D_80115126 == 0) {
        s32 pal;
        if (D_80078EBA == 4) {
            D_801E778C = 0x14;
        }
        if (sc < 0x258) {
            pal = 6;
            D_801B92A6 = pal;
            D_801B929A = pal;
            D_801B928E = pal;
            D_801B9282 = pal;
            pal = 8;
        } else {
            pal = 7;
            D_801B92A6 = pal;
            D_801B929A = pal;
            D_801B928E = pal;
            D_801B9282 = pal;
            pal = 0x6D;
        }
        D_801B92A8 = pal;
        D_801B929C = pal;
        D_801B9290 = pal;
        D_801B9284 = pal;
    }
    if (D_80115126 == 1) {
        if (D_80078E92 >= 0x438) {
            D_801E778C = 3;
        }
    }

    func_80186E24();
}


/* func_80186E24 — tier 3 (wall-breaker): MATCH, 611/611 ins, ov_SC04_018,
 * carve region ov_SC04_018_jr_8017AE2C.  (t2 handoff was 236 mismatched.)
 *
 * ---- structural facts read off the asm (do not "simplify" these away) ----
 *  - every loop counter is a `short`  (sll/sra 16 before each compare/index)
 *  - phase-2 dispatch is a real `switch` over {0,1,5}; gcc's balanced tree
 *    emits `beq ==1` then `slti <2` (== `>1`), which is what the asm shows
 *  - the 64-entry filter loop lives INSIDE `if (mode == 3)`
 *  - the percent path divides by 100 (magic 0x51EB851F >> 5), not 10
 *  - ((u32 (*)(void))guess_GetStoryProgress)()'s result is compared UNSIGNED (sltiu)
 *  - the 2-byte copy is `while (*s) { *d++ = *s++; *d++ = *s++; }` — a real
 *    SJIS pair copy, NOT strcpy (no jal, and the NUL is never stored)
 *  - if/else NESTING (not else-if chains) places the arms; `#define flags i`
 *    (case-0 flags == the s16 loop counter, shares $s2)
 *  - t2's inherited levers kept: the u8[]-pointer-arith spelling of
 *    D_801B92AC[flags] (kills the MEM_IN_STRUCT_P cross-jump merge); the
 *    three distinct symbolic bases for the qty reads (D_8010EDE8+4 /
 *    D_8010EDEC / D_8010F468-0x67C — stops la-hoisting); tmpl/count/table
 *    pins ($17/$19/$20); s32 pad[2] for the 0x40 frame.
 *
 * ---- what tier 3 changed (each byte-verified in sequence) ----
 * 1. flags init as if/else, not init-then-overwrite:  `if (ret != 0) flags=1;
 *    else flags = (...);`  ->  D3 own-thread MOVE steal + relax inversion =
 *    `bnez; li $s2,1` in the slot.  (init-before-call pins the li above the
 *    jal: multi-set pseudo => no S2 boost, and dbr's backward scan stops at
 *    the call.)  236 -> (paired with 2) 141.
 * 2. the pct second pseudo placed in the LOAD's bb, before the branch:
 *    `pct = D_801E778C; sub = pct; if (pct != 0) ...` — survives cse because
 *    cse's follow-jumps extends the ebb along the TAKEN edge (label used
 *    once), so a use two fallthrough-branches down is in a fresh table;
 *    combine can't touch it (LOG_LINKS are intra-bb); global.c never
 *    coalesces (K8).  dbr backward-fills it into the beqz slot.
 * 3. loop guards are `i = 0; if (count != 0) { do {..i++} while (i < count); }`
 *    — gives the target's `beqz $s3` + slot `addu $s2,$0,$0` + signed slt
 *    bottom (a rotated `for` emits blez; i=0 inside the if leaves a nop in
 *    the slot: the eager steal fails conservative liveness).  Same for the
 *    filter loop: `i = 0; cnt = 0; for (;...)` — slot order.
 * 4. RENDER increment as `for (k...; k++, q >>= 4)` — the comma order puts
 *    addiu/addu(k) BEFORE andi 0xFFFF, srl lands in the slot (item e).
 * 5. ONE s16 scratch `cnt` reused for {ph3 _cnt, ph5 fl, ph5 _cnt, filter n}
 *    — the union range crosses the filter-loop calls => K4 callee-saved =>
 *    $s0 everywhere (a per-role macro local is caller-eligible and grabs
 *    v/a regs, cascading the whole permutation).  Diagnostic: a callee-saved
 *    reg hosting values that individually never cross a call == ONE reused
 *    variable.  Ditto `k` reused for {_mask, _k} (both target $a0, disjoint
 *    segments, same type).
 * 6. THE BIG ONE — function-scope reuse of the pointers AND the index var:
 *    `u8 *s; char *d;` serve every phase's src/dst (incl. ph6 ent/d2 and the
 *    RENDER digit pointer), `s32 b` serves ph3's id AND ph5's b.  113 -> 26
 *    -> MATCH.  Two coupled mechanisms:
 *      (a) merged d/s allocate FIRST (summed loop-weighted refs) -> a1/a2;
 *      (b) merged b inherits ph5's a0 HARD-REG PREFERENCE from the call-arg
 *          insn `addiu $a0,$s1,0x62`-feeding chain (set_preference through
 *          `a0 = b + 0x62`), and that preference makes ph3's char/pct SKIP
 *          a0 in find_reg pass 0 (regs_someone_prefers) -> char=a3, pct=a1,
 *          b=a0; sub's own inherited a0-pref override is then blocked by
 *          b's conflict -> sub=v1.  A per-loop `u8 id` can NEVER reach a0:
 *          its density (10 refs/32 insns) loses to char (13/12) and the
 *          preference is the only pass-0 gate.  greg/lreg dumps + real
 *          2.7.2 global.c (find_reg :904, set_preference :1535) were read
 *          to derive this — the C-shape answer is variable REUSE, no pins.
 * 7. `id = b + zr` with `register s32 zr __asm__("$0")` (RC-12 $0-add):
 *    keeps the ph5 id copy as `addu $s1,$a0,$zero` (a plain s32 copy is
 *    cse-propagated and dies; u8->s32 emits andi).  `cnt=(u8)call()` gives
 *    the `andi $s0,$v0,0xFF` zext insn.
 */

/* mode selector */

/* phase 1 — default-string fill */

/* phase 2 — mode dispatch */
extern s32 guess_TestGameFlag(s32);
extern s16 D_8011515A;

/* phase 3 — item name + quantity render */
extern u8   D_8010EDE8[];   /* stride 12, +0 = char *name  */
extern u8   D_8010EDEC[];   /* stride 12, +4 = u16 qty     */

/* phase 4 — side table */
extern s16   D_8011515E;
extern s32   func_800D0F8C(s32);

/* phase 5 — mode 3 builder */
extern u8    D_8010F468[];  /* stride 8, +0 = char *name */

/* phase 6 — 64-entry filter */
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 D_8011515C;
extern u8  D_8011514C;

/* phase 7 — mode 4 builder */
extern u8 *D_801E7774[];

/* phase 8 — mode 5 builder */

#define COPY2(d_, s_)                       \
    while (*(s_) != 0) {                    \
        *(d_)++ = *(s_)++;                  \
        *(d_)++ = *(s_)++;                  \
    }

#define RENDER_QTY(dst_, q_, sep_, cnt_, k_, dp_) \
    {                                       \
        (k_) = -0x1000;                     \
        for ((cnt_) = 3; (cnt_) >= 0; (cnt_)--) { \
            if (((q_) & (k_)) != 0) {       \
                break;                      \
            }                               \
            (k_) >>= 4;                     \
        }                                   \
        (dp_) = (dst_);                     \
        for ((k_) = 0; (k_) < (cnt_) + 1; (k_)++, (q_) >>= 4) { \
            *(dp_) = ((q_) & 0xF) + 0x4F;   \
            (dp_)--;                        \
            *(dp_) = (sep_);                \
            (dp_)--;                        \
        }                                   \
        *(dp_) = 0x46;                      \
        (dp_)[-1] = 0x81;                   \
    }

void func_80186E24(void)
{
    s32 pad[2];
    s16 i;
    s16 cnt;
    s16 k;
    s16 b;
    u8 *s;
    char *d;
    char *srcA;
    char *srcB;
    char *tmpl;
    s32 count;
    u8 *table;

    /* ---- phase 1: default template + 16-row fill ---- */
    srcA = D_801E58D0;
    srcB = D_801E58F0;
    if (D_80115126 == 4) {
        tmpl = D_801E5910;
    } else {
        tmpl = D_801E56F0;
        if (D_80115126 == 5) {
            tmpl = D_801E5934;
        }
    }

    for (i = 0; i < 16; i++) {
        strcpy(&D_801E7034[i * 36], srcA);
        strcpy(&D_801E7274[i * 36], srcB);
        strcpy(&D_801E74B4[i * 36], tmpl);
    }

    /* ---- phase 2: item table / count dispatch ---- */
    switch (D_80115126) {
    case 0:
        {
            #define flags i

            if ((u8)guess_TestGameFlag(0xFB) != 0) {
                flags = 1;
            } else {
                flags = (((u32 (*)(void))guess_GetStoryProgress)() >= 0x258);
            }
            if ((u8)guess_TestGameFlag(0x9B) != 0) {
                flags |= 2;
            }
            if ((u8)guess_GetGameVarByte(0x5B) >= 3) {
                flags |= 4;
            }
            count = D_801B92CC[flags];
            D_8011515A = count | 0x100;
            table = *(u8 **)(D_801B92AC + flags * 4);
            D_801E76F4 = table;
            #undef flags
        }
        break;
    case 1:
        count = 7;
        if (((u32 (*)(void))guess_GetStoryProgress)() < 0x258) {
            count = 5;
        }
        table = D_801B92D4;
        D_8011515A = count | 0x100;
        D_801E76F4 = table;
        break;
    case 5:
        table = D_801B92DC;
        D_801E76F4 = table;
        count = 7;
        break;
    default:
        count = 0;
        break;
    }

    /* ---- phase 3: name copy + quantity render ---- */
    i = 0;
    if (count != 0) {
        do {
            s32 pct;
            s32 sub;
            s32 raw;
            u16 q;

            b = table[i];
            s = *(u8 **)(D_8010EDE8 + b * 12);
            d = &D_801E7034[i * 36];
            COPY2(d, s)

            pct = D_801E778C;
            sub = pct;
            if (pct != 0) {
                if (D_80115126 == 0) {
                    raw = (*(s16 *)(D_8010EDE8 + b * 12 + 4) * (100 - pct)) / 100;
                } else {
                    raw = *(u16 *)(D_8010EDEC + b * 12) - sub;
                }
            } else {
                raw = *(u16 *)(D_8010F468 - 0x67C + b * 12);
            }

            q = ((s32 (*)(s16, s32))guess_IntToBcd)(raw, 0);
            RENDER_QTY(&D_801E704F[i * 36], q, 0x82, cnt, k, d)

            i++;
        } while (i < count);
    }

    /* ---- phase 4: side-table lookup + conditional strcpy ---- */
    {
        u8 sel = D_801E77B0[D_8011514A];

        table = D_801E3D40[sel];
        count = D_801E3D38[sel];
        D_801E76FC = table;
        D_8011515E = count | 0x100;

        if (D_80115126 == 0) {
            if (func_800D0F8C(0xA) != 0) {
                strcpy(D_801E70B4, D_801B8F0C);
            }
        }
    }

    /* ---- phase 5 (mode 3): second builder + the 64-entry filter ---- */
    if (D_80115126 == 3) {
        i = 0;
        if (count != 0) {
            do {

                b = table[i];
                s = *(u8 **)(D_8010F468 + b * 8);
                d = &D_801E7274[i * 36];
                COPY2(d, s)

                cnt = (u8)guess_GetGameVarByte(b + 0x62);
                if ((cnt & 0x80) != 0) {
                    if ((cnt & 0x40) == 0) {
                        u16 q = ((s32 (*)(s16, s32))guess_IntToBcd)(D_800A6586[b], 0);
                        RENDER_QTY(&D_801E728F[i * 36], q, 0x82, cnt, k, d)
                    } else {
                        strcpy(&D_801E728A[i * 36], D_801B8F0C + 2);
                    }
                } else {
                    strcpy(&D_801E7274[i * 36], D_801B8F10[0]);
                }

                i++;
            } while (i < count);
        }

        if (guess_g_MenuPanel != 1 && guess_g_MenuPanel != 2) {
            i = 0;
            cnt = 0;

            for (; i < 0x40; i++) {
                if ((guess_GetGameVarByte(i + 0x63) & 0x40) != 0) {
                    D_801E77B8[cnt++] = i;
                }
            }

            D_8011515C = cnt | 0x100;
            if (D_8011514C >= cnt) {
                if (cnt != 0) {
                    D_8011514C = cnt - 1;
                } else {
                    D_8011514C = 0;
                }
            }
        }
    }

    /* ---- phase 6 (mode 4): 6-entry name/description assembly ---- */
    if (D_80115126 == 4) {
        i = 0;
        do {
            s32 *p;

            s = D_801B8F14[i];
            d = &D_801E74B8[i * 36];
            d[0] = s[0];
            d[1] = s[1];

            d = &D_801E74B8[i * 36 + 4];
            p = ((s32 *)D_801E7774)[i];
            if (p != 0) {
                s = (u8 *)D_801B8E84[p[2]];

                COPY2(d, s)
            } else {
                strcpy(&D_801E74B8[i * 36 + 0x16], (char *)D_801B8F14[i + 6]);
            }

            i++;
        } while (i < 6);
    }

    /* ---- phase 7 (mode 5): 6-entry variant ---- */
    if (D_80115126 == 5) {
        i = 0;
        do {
            s32 *p;

            d = &D_801E74B4[i * 36];
            if (i == 0) {
                s = (u8 *)D_801B8F44;
            } else {
                s = (u8 *)D_801B8F10[i];
                d += 8;
            }

            COPY2(d, s)

            p = ((s32 *)D_801E7774)[i];
            if (p != 0) {
                strcpy(&D_801E74C0[i * 36], D_801B8E84[p[2]]);
            }

            i++;
        } while (i < 6);
    }
}





void func_801877B0(void) {

    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 xf02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s16 xa __asm__("guess_g_MenuPanel"); // Names ledger: config/names.tsv guess_g_MenuPanel
    extern s16 guess_GetMenuPanelCursorIndex(s32 a0);
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

    s32 pad[2];
    s32 v;
    s32 r2;
    s32 ret;
    s16 rn;
    s32 b;
    s32 *p30;
    u16 *p12;

    guess_g_MenuPacketPtr = ((s32 *)guess_g_MenuPacketBases)[xf02];
    ret = func_80188428();
    func_80188778();
    r2 = RET_AS(s32, guess_GetMenuPanelCursorIndex, (s32))(xa);
    b = D_80115138[guess_g_MenuPanel];
    if (D_801E7700 == 0) {
        v = func_80188E1C(b, (s16)r2);
    } else {
        v = D_801E7700;
    }
    if (v != 0) {
        p30 = &guess_g_MenuHelpText;
        if (v != *p30) {
            *p30 = v;
            guess_CloseTextWindow0();
            D_801E7704 = guess_OpenTextWindowCenteredAt(v, &D_801B9410);
        }
    }
    func_80137B80();
    rn = ret;
    if (rn < 0) {
        guess_CloseTextWindow0();
        D_800B9A15 = 0;
        if (D_801E7030 == 0) {
            guess_RequestSound(0x474, 0);
        }
        p12 = &guess_g_MenuStep;
        *p12 += 2;
    }
}


