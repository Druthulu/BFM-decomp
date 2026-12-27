#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC03_124.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

void func_80187010(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 D_801E2364;
    extern s16 D_801E2368;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern s16 D_801E23EC;
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    s32 s0;
    s32 pad[2];
    (void)&pad;

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];

    if (D_80115126 == 4) {
        if (guess_GetTextWindowResult(D_801E235C) != 0) {
            if (guess_g_MenuPanelCursors[0] == 0) {
                if (D_801E2358 == (s32)&D_801E73C0) {
                    D_801E2360 = 0x60;
                    D_801E2368 = 0;
                    D_801E2364 = 0;
                    D_801E2358 = 0;
                    if (resLoad_lastId == 0x16) {
                        D_801E23E8 = 1;
                        ((s32 (*)(s32))func_8001AAA0)(0x35);
                    } else {
                        D_801E23E8 = 0;
                    }
                    guess_g_MenuStep = 6;
                } else {
                    guess_g_MenuStep = guess_g_MenuStep - 1;
                }
            } else {
                D_801E2358 = 0;
                func_8017ADE8(0x12);
                guess_RequestSound(0x46F, 0);
                guess_g_MenuPanel = 0;
                guess_g_MenuStep = guess_g_MenuStep - 1;
            }

            if (D_801E2358 != 0) {
                guess_g_MenuHelpText = D_801E2358;
                guess_CloseTextWindow0();
                D_801E235C = guess_OpenTextWindowCenteredAt(D_801E2358, (s32)&D_801BCB58);
            }
        }
    } else if (D_80115126 == 5) {
        if (D_801E2358 != 0) {
            if ((D_801E2404 = guess_GetTextWindowResult(D_801E235C)) != 0) {
                D_801E2358 = 0;
            }
        } else if ((func_800149E0(0) & 0x50) != 0 || D_801E2404 > 0) {
            switch (D_801E23EC) {
            case 0:
                D_801E23EC = -1;
                break;

            case 1:
                if (D_801E2404 < 0) {
                    D_801E2358 = (s32)&D_801E40F0;
                } else if (D_801E2404 == 1) {
                    u16 *p = &guess_g_MenuStep;
                    D_801E1C88 = 1;
                    guess_CloseTextWindow0();
                    D_800B9A15 = 0;
                    *p = *p + 1;
                } else {
                    D_801E23EC = -2;
                }
                break;

            case 2:
                D_801E2400 = 0;
                D_801E23F0 = 0;
                /* fallthrough */
            case 5:
            case 6:
                D_801E23EC = ((u16)D_801E23EC + 1) | 0x100;
                break;

            case 3:
                if (D_801E2404 == 1) {
                    D_801E23EC = (u16)D_801E23EC + 1;
                    if (D_801E2400 == 0) {
                        if (func_8018957C(-0xA) != 0) {
                            guess_RequestSound(0x472, 0);
                            D_801E23EC = 0x10C;
                            break;
                        }
                        guess_RequestSound(0x5EE, 0);
                        D_801E23F0 = 0;
                        D_801E2400 = 0;
                        D_801E23F4 = rand() % 9 + 3;
                        func_80139A68(D_801E23F4, 0);
                    } else {
                        func_80139A68(D_801E23F4, 0);
                        D_801E23EC = 0x106;
                        break;
                    }
                }
                D_801E23EC = ((u16)D_801E23EC + 1) | 0x100;
                break;

            case 4:
            case 12:
            case 13:
                if (D_801E23F0 != 0) {
                    func_8018957C(D_801E23F0);
                    guess_RequestSound(0x5EE, 0);
                }
                D_801E23EC = -1;
                break;

            case 7:
                D_801E23FC = (u16)D_801E2404 - 1;
                D_801E23F8 = rand() % 13 + 1;
                func_80139A68(D_801E23F8, 0);
                D_801E23EC = ((u16)D_801E23EC + 1) | 0x100;
                break;

            case 8:
            case 9:
                if (D_801E23F4 == D_801E23F8) {
                    D_801E23F8 = rand() % 13 + 1;
                    func_80139A68(D_801E23F8, 0);
                    D_801E23EC = 0x109;
                    break;
                }
                if (D_801E23FC == 0 ? D_801E23F4 < D_801E23F8 : D_801E23F8 < D_801E23F4) {
                    if (D_801E23F0 == 0) {
                        D_801E23F0 = 0xA;
                    }
                    D_801E23F0 = (u16)D_801E23F0 * 2;
                    func_80139A68(D_801E23F0, 0);
                    guess_RequestSound(0x5EE, 0);
                    if (D_801E23F0 >= 0x2800) {
                        guess_SetGameFlag(0x11A, 1);
                        D_801E23EC = 0x10D;
                        *(s32 *)(D_801E23D0 + 4) = (s32)&D_801E474C;
                    } else {
                        s32 r;
                        D_801E2400 = (u16)D_801E2400 + 1;
                        s0 = D_801BCBEC[D_801E2400];
                        r = rand() % (9 - s0 * 2);
                        s0 = s0 + 3;
                        D_801E23F4 = r + s0;
                        func_80139A68(D_801E23F0, 0);
                        D_801E23EC = 0x10A;
                    }
                } else {
                    D_801E23F0 = 0;
                    D_801E2400 = 0;
                    D_801E23EC = 0x10B;
                    guess_RequestSound(0xC62, 0);
                }
                break;

            case 10:
            case 11:
                D_801E23EC = 0x103;
                break;
            }

            if (D_801E23EC < 0) {
                func_8017ADE8(0xA);
                if (D_801E23EC == -1) {
                    guess_RequestSound(0x46F, 0);
                }
                {
                    u16 *p = &guess_g_MenuStep;
                    D_801E23EC = 0;
                    *p = *p - 1;
                }
            }
            if (D_801E23EC >= 0x100) {
                s32 t = D_801E23EC & 0xFF;
                D_801E23EC = t;
                D_801E2358 = D_801BCBB4[t];
            }

            if (D_801E2358 != 0) {
                guess_g_MenuHelpText = D_801E2358;
                guess_CloseTextWindow0();
                D_801E235C = guess_OpenTextWindowCenteredAt(D_801E2358, (s32)&D_801BCB58);
            }
        }
    } else {
        if (D_801E2358 != 0) {
            if (guess_GetTextWindowResult(D_801E235C) != 0) {
                D_801E2358 = 0;
            }
        } else if ((func_800149E0(0) & 0x50) != 0) {
            u16 idx = guess_g_MenuPanel;
            if (D_80115138[idx] == 8) {
                func_80188C68(0xF, guess_GetMenuPanelCursorIndex((s16)idx));
            }
            if (D_801E1C88 != 0) {
                guess_CloseTextWindow0();
                D_800B9A15 = 0;
                guess_RequestSound(0x474, 0);
                guess_g_MenuStep = guess_g_MenuStep + 1;
            } else {
                guess_RequestSound(0x46F, 0);
                guess_g_MenuStep = guess_g_MenuStep - 1;
            }
        }
    }

    func_80187EA0();
    func_80137B80();
}



extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

void func_80187814(void)
{

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 D_801E2364;
    extern s16 D_801E2368;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    s16 s0;
    s32 s1;
    s32 s2;
    s32 base;
    s32 pad[2];
    (void)&pad;

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
    base = (s32)&guess_g_PlayerActor;

    if (D_801E2360 != 0) {
        D_801E2360 = D_801E2360 - 1;
        s0 = guess_GetMenuPanelCursorIndex((s16)guess_g_MenuPanel);

        if ((s16)s0 != 3) {
            s2 = 8;
            s1 = 0x3E7;
        } else {
            s2 = 3;
            s1 = 0x18;
        }

        if (D_801E2360 >= 0x3F) {
            if ((s16)D_801E2364 != 0xFF) {
                D_801E2364 += 0x10;
                if ((s16)D_801E2364 >= 0x100) {
                    D_801E2364 = 0xFF;
                }
            } else {
                D_801E2368 = *(u16 *)&D_801E2368 + 0x10;
                if (D_801E2368 >= 0x100) {
                    D_801E2368 = 0xFF;
                }
            }
        } else {
            if (D_801E2360 < 0x20) {
                if (D_801E2368 != 0) {
                    D_801E2368 -= 0x10;
                    if ((s16)D_801E2368 < 0) {
                        D_801E2368 = 0;
                    }
                } else {
                    D_801E2364 -= 0x10;
                    if ((s16)D_801E2364 < 0) {
                        D_801E2364 = 0;
                    }
                }
            } else if (D_801E2360 == 0x30) {
                s0 = (s16)s0;
                func_8014BB24(base, D_801BCB5C[s0], 1);
                func_8014B944(base, 0x1000000, 1);
                if (s0 == 2) {
                    func_8014B2A8();
                }
                func_801E4BA4(s2);
                func_8014BD24(base, s1);
            }
        }

        func_801895C8();
        if (D_801E2360 == 0) {
            if (func_801621CC(s2) != 0) {
                func_801622C4();
                guess_CloseTextWindow0();
                D_800B9A15 = 0;
                guess_g_MenuStep = 4;
                return;
            }
        }
    } else {
        if (D_801E2358 == 0) {
            D_801E2358 = (s32)&D_801E7408;
            guess_g_MenuHelpText = (s32)&D_801E7408;
            guess_CloseTextWindow0();
            D_801E235C = guess_OpenTextWindowCenteredAt(D_801E2358, (s32)&D_801BCB58);
            if (D_801E23E8 != 0) {
                ((s32 (*)(s32))func_8001AAA0)(0x16);
            }
        } else {
            if (guess_GetTextWindowResult(D_801E235C) != 0) {
                D_801E2358 = 0;
                guess_RequestSound(0x46F, 0);
                guess_g_MenuPanel = 0;
                guess_g_MenuStep = 2;
            }
        }
    }

    func_80187EA0();
    func_80137B80();
}




s32 func_80187B50(void) {

    extern s16  guess_GetMenuPanelCursorIndex(s16 a0);

    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u8  D_8011514E;

    s32 flags;
    s32 pad;
    s16 effectVal;
    s16 byteVal;
    s16 changed;
    u16 *p;
    u8 *pcur;
    u8 *pmax;
    s16 ret;
    s32 v;
    u8 b;
    u8 bb;
    u8 m;
    s16 d;

    changed = 0;
    flags = func_80014ED4(0);
    if ((u16)flags != 0) {
        D_801E2358 = 0;
    }
    pad = func_80015018(0);
    p = &guess_g_MenuPanel;
    effectVal = guess_GetMenuPanelCursorIndex(*(s16 *)p);
    byteVal = D_80115138[*p];

    if (flags & 0x40) {
        ret = func_80188C68(byteVal, effectVal);
        {
            s16 ret2 = ret;
            return ret & -(ret2 != 0);
        }
    } else if (flags & 0x10) {
        pad = byteVal + 0;
        if (pad < 7) {
            return -1;
        }
        guess_RequestSound(0x473, 0);
        if (pad != 0xD) {
            *p = 0;
        } else {
            *p = 1;
        }
        return 0;
    } else {
        pcur = (u8 *)&guess_g_MenuPanel + (*p * 2 + 0x2E);
        pmax = (u8 *)&guess_g_MenuPanel + (*p * 2 + 0x3E);

        if ((u16)pad != 0) {
            if ((u16)pad == D_80115120) {
                if (--guess_g_MenuPadRepeatTimer == 0) {
                    flags = pad & 0xF000;
                    guess_g_MenuPadRepeatTimer = 3;
                }
            } else {
                D_80115120 = pad;
                guess_g_MenuPadRepeatTimer = 8;
            }
        } else {
            D_80115120 = 0;
            guess_g_MenuPadRepeatTimer = 0xC;
        }

        if (flags & 0x1000) {
            v = pcur[0] - 1;
            pcur[0] = v;
            changed = 1;
            if ((u8)v >= 0x80) {
                if (byteVal < 10) {
                    pcur[0] = pmax[0] - 1;
                } else {
                    pcur[0] = 0;
                    changed = 0;
                }
            }
        }
        if (flags & 0x4000) {
            b = pcur[0];
            v = b + 1;
            pcur[0] = v;
            changed = 1;
            if ((u8)v >= pmax[0]) {
                if (byteVal < 10) {
                    pcur[0] = 0;
                } else {
                    pcur[0] = b;
                    changed = 0;
                }
            }
        }

        if (byteVal == 7 || byteVal == 8) {
            if (flags & 0x8000) {
                v = pcur[1] - 1;
                pcur[1] = v;
                changed = 1;
                if ((u8)v > 0x7F) {
                    pcur[1] = pmax[1] - 1;
                }
            }
            if (flags & 0x2000) {
                v = pcur[1] + 1;
                pcur[1] = v;
                changed = 1;
                if (pmax[1] <= (u8)v) {
                    pcur[1] = 0;
                }
            }
        } else {
            u16 idx2;
            bb = pcur[0];
            idx2 = guess_g_MenuPanel;
            m = guess_g_MenuPanelScrollTops[idx2];
            d = (s8)bb - (s8)m;
            if (d >= 6) {
                guess_g_MenuPanelScrollTops[idx2] = bb - 5;
            } else if (d < 0) {
                guess_g_MenuPanelScrollTops[idx2] = bb;
            }
        }

        if (changed != 0) {
            guess_RequestSound(0x45A, 0);
            if (byteVal + 0 == 0xC) {
                D_8011514E = 0;
                D_80115143 = 0;
                func_8018654C();
            }
        }
        return 0;
    }
}



/* func_80187EA0 — build the SC03 HUD display list for this frame.
 * 144 ins, frame 0x30, no stack locals.  match_one: MATCH (closeness 0).
 *
 * TU: src/ov_SC03_001/ov_SC03_001_jr_8018A3A8.c  (INCLUDE_ASM at line 3540)
 *
 * ---------------------------------------------------------------------------
 * WHERE THE SHAPE CAME FROM (§71 — the already-matched neighbours in this TU)
 *   ((s32 * (*)(s32 *, Panel_S40_8018B238_80187EA0 *, s16))func_801880E0)(line 3586) : the panel walker. Its Panel_8017E978_8018B478
 *                                is 0x20 bytes -> the `w++` (+0x20) stride here,
 *                                and its 3rd param is `s16 idx` -> the sll/sra
 *                                pair at the top of the loop feeding BOTH the
 *                                guess_g_MenuPanelSizes index and $a2.
 *                                It also supplies the RC-12 `+ zr` lever below.
 *   func_8018BCD4  (line 3651) : the §36 bitfield-store OT-link idiom and the
 *                                `volatile u16 *pbh` double read of guess_g_DoubleBufferIndex.
 *
 * ---------------------------------------------------------------------------
 * THE SIX LEVERS THAT WERE ACTUALLY LOAD-BEARING (each byte-verified by
 * removing it and re-running tools/match_one.py):
 *
 * 1. guess_g_MenuPanelSizes must be a STRUCT array, not `extern s16 guess_g_MenuPanelSizes[]`.
 *    Symptom: an extra `la` hoisted into a callee-saved reg (+3 ins, $s4 saved).
 *    Mechanism: gcc-2.7.2 expand_expr rewrites `arr[i]` with a NON-CONSTANT
 *    index as `*(&arr + i*size)`, so the address reaches memory_address() as
 *    (plus SYMBOL_REF (mult reg 2)) -> not a legitimate MIPS address ->
 *    force_operand materialises the whole symbol into a register, which loop.c
 *    then hoists.  A COMPONENT_REF goes through get_inner_reference instead,
 *    whose offset is force_reg'd, giving (plus SYMBOL_REF reg) — the legitimate
 *    assembler-macro form `lh $v0, guess_g_MenuPanelSizes($v0)` that maspsx expands to
 *    lui/addu/lh %lo.  (Same reason `guess_g_FrontOrderingTablesOrg[i].ot` already worked.)
 *    Cookbook index entry: "an extra `la` / the address hoisted into a
 *    callee-saved register across calls" -> §20 + gcc-2.7.2-map/cse_expr.md §H.
 *
 * 2. `register s32 n __asm__("$2")` (§17 register pin).  Without it reorg fills
 *    the INNER `bne`'s delay slot by stealing `addu $a0,$s0,$zero` from the
 *    fall-through instead of taking `addiu $v0,4` from the else thread, which
 *    leaves an extra `j` in the stream.  The pin does not change which register
 *    n gets (it was $v0 either way) — it changes what reorg's resource analysis
 *    can see, and that flips the choice.
 *
 * 3/4. BOTH `n = 3` sites must be `n = 3 + zr` (RC-12, the $0-ADD OPAQUE COPY
 *    documented on func_801880E0 in this same TU).  `(plus (reg 0) 3)` is not a
 *    plain constant load, so
 *      - it survives the noop-move deletion that otherwise eats the outer else
 *        arm entirely (its value is already in $v0 from the compare constant),
 *      - and being the SAME rtx in both arms it stays cross-jumpable, so the
 *        outer `bne` targets the shared insn and reorg COPIES it into the delay
 *        slot.  That copy is the target's "redundant" `addiu $v0,$zero,3`.
 *    Making only one of the two opaque gives 145 ins; making neither gives a
 *    `nop` in that delay slot.
 *
 * 5. `__asm__("")` at the head of the loop's if-body (§5a/§34 zero-byte fence).
 *    reorg.c stop_search_p halts fill_simple_delay_slots' forward scan on an asm
 *    insn, so the `beqz` slot is filled from the branch TARGET instead — the
 *    duplicated `addiu $v0,$s1,1` the target has in both the delay slot and
 *    after the call.  Without it the function is one instruction short.
 *
 * 6. `__asm__ __volatile__("" ::: "memory")` before the guess_g_MenuPacketPtr store.
 *    The OT-link store is MEM_IN_STRUCT_P + varying while guess_g_MenuPacketPtr is a plain
 *    SYMBOL_REF, which is exactly the pair gcc-2.7.2's true_dependence drop
 *    clause discards (§37 /s-DEP LATTICE), so the scheduler hoists the global
 *    store above the read-modify-write.  The fence restores the order.
 *    (Re-declaring guess_g_MenuPacketPtr as a one-field struct via a §37 asm-label alias
 *    works identically; the fence is the smaller edit.)
 *
 * Also note: the loop guard is `if (n != 0)` + do-while, NOT `for (i=0;i<n;i++)`
 * — a plain `for` makes gcc emit the guard on the same pseudo as the loop bound
 * and drops the `addu $s3,$v0,$zero` copy the target has.
 *
 * ---------------------------------------------------------------------------
 * BANKING NOTES for the sibling overlays (this h_norm cluster has 5 members):
 *  - guess_g_MenuPanelSizes is declared `extern u8 guess_g_MenuPanelSizes[]` at BLOCK scope inside
 *    func_8018BCD4 in this TU. The Flag_S40 spelling below is deliberately a
 *    draft-local type (§100/§120) so it cannot collide; keep it draft-local
 *    when propagating.
 *  - aD800B9A02 is the fleet's standard unsigned-access alias for the
 *    `extern short guess_g_DoubleBufferIndex` canon (§37); 864 sites already use that spelling.
 */

   /* 0x14 stride */
  /* 0x02 stride */

                                              /* 0x20 stride */






void func_80187EA0(void) {
    extern u16   aD800B9A02 __asm__("guess_g_DoubleBufferIndex");  /* §37: the unsigned-access alias */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables
    extern s32                 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern struct { s32 v; }   aD801151D0 __asm__("guess_g_MenuPacketPtr"); // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern Panel_S40_8018B238_80187EA0 *D_80115134;
    extern s16                 D_801E23EC;
    extern u16                 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern Flag_S40_8018B238_80187EA0   guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
    Panel_S40_8018B238_80187EA0 *w;
    s32 *ot;
    s16 n;      /* lever 2 */
    s32 cnt;
    s16 i;
    volatile u16 *pbh;

    w  = D_80115134;
    ot = (s32 *)func_80137D08(guess_g_MenuPacketPtr, (int)&guess_g_FrontOrderingTables[aD800B9A02], 2);

    /* Two full calls, not a ternary: gcc cross-jumps only the trailing
       `addiu $a3,1` + `jal`, which is why a0/a1/sp+0x10 are duplicated. */
    if (D_801E23EC == 3 || D_801E23EC == 7) {
        ot = (s32 *)func_800D27DC(2, ot, D_801BC1FC, 1, 0);
    } else {
        ot = (s32 *)func_800D27DC(2, ot, D_801BC1E8, 1, 0);
    }

    ot = (s32 *)func_8013AB54((s32)ot, (s32)(((u32 *)aFrontOrderingTables[aD800B9A02].unk4.v0.org) + 2),
                              (s32)D_801BCB50, 0);

    if (D_80115126 == 3) {
        if (guess_g_MenuPanel == 3) {
            ot = ((s32 * (*)(s32 *, Panel_S40_8018B238_80187EA0 *, s16))func_801880E0)(ot, &D_801BC8D0, 3);
            n = 3;                /* lever 3 */
        } else {
            n = 4;
        }
    } else {
        n = 3;                    /* lever 4 */
    }

    i = 0;
    if (n != 0) {
        cnt = n;
        do {
            if (guess_g_MenuPanelSizes[i].h != 0) {
                ot = ((s32 * (*)(s32 *, Panel_S40_8018B238_80187EA0 *, s16))func_801880E0)(ot, w, i);
                do { } while (0);  // !FAKE: do-while
            }
            i++;
            w++;
        } while (i < cnt);
    }

    func_8005A600((s32)ot, 0, 0, 0x15, 0);

    /* §36 bitfield-store OT link, exactly as in func_8018BCD4 next door. */
    pbh = &aD800B9A02;
    ((PrimTag *)ot)->w = 0x02000000;
    ((PTag_S40_8018B238_80187EA0 *)ot)->b.addr =
        ((PTag_S40_8018B238_80187EA0 *)(((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org) + 2))->b.addr;
    ((PTag_S40_8018B238_80187EA0 *)(((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org) + 2))->b.addr = (u32)ot;
    ot += 10;
    aD801151D0.v = (s32)ot;
}



/* func_801880E0 — "draw one HUD panel" (family exemplar), 115 ins, frame 0x88.
 *
 * Re-derived from the .s (the earlier DIFF verdict was on a different draft shape).
 * Banked structural sibling (same author, expanded form):
 *   src/ov_SC06_008/ov_SC06_008_jr_8013F350.c  func_8013FAF8
 *     u8 sp18[72]; s32 sp60[2];  ->  sp18 @0x18, sp60 @0x60, frame 0x88
 *     flag != 0 ? 0x585858 : 0x808080   /   sp60[0] += -0x282828
 *     func_800D29F8(flagN, func_800D27DC(flagN != 0, ...), ...)
 *
 * Three levers were needed; all three are byte-verified by tools/match_one.py:
 *
 *  1. The flag is BRANCHLESS here (xor/sltu/negu/andi), unlike the sibling's
 *     if/else — that is `-(a != b) & 0xFF`, i.e. store_flag normalized to -1
 *     then truncated to u8.
 *
 *  2. RC-12 ($0-ADD OPAQUE COPY, docs/gcc-2.7.2-map/regalloc.md).  The target
 *     keeps the flag in TWO live regs — `beqz $s0` (ternary 1) reads the andi's
 *     own dest while `$s4` (the copy) feeds everything after it.  A plain
 *     `flag2 = flag;` is destroyed by cse.c make_regs_eqv head-promotion: the
 *     longer-lived copy becomes canonical and canon_reg rewrites ternary 1 to
 *     read $s4 (the single residual instruction in every plain-C spelling).
 *     `flag2 = flag + zr;` with `register s32 zr __asm__("$0")` is a (plus rA
 *     (reg 0)) — not a reg-reg set, so no qty merge and no canon — and
 *     assembles to the byte-identical `addu $s4, $s0, $zero`.  The same lever
 *     materializes the tail copy `addu $s0, $s4, $zero`.
 *
 *  3. `w` must be pinned to $18: unpinned, global.c's density order hands $s1
 *     to `w` and $s2 to `ot` (the target's grant is the other way round).  The
 *     pin lands on a LOCAL fed from the parameter, never on the parameter
 *     itself (S3).  Pin-free spellings (plain local, $0-add copy, routing `ot`
 *     through a local instead) were all tried and all leave the 22-diff swap.
 */




extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
extern u32 *func_800D29F8(s32, s32, void *, s32, s32);

s32 *func_801880E0(s32 *ot, Panel_8017E978_801880E0 *w0, s16 idx) {

    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    Panel_8017E978_801880E0 *w;
    u8 sp18[72];
    s32 sp60[2];
    s32 flag;
    s16 flag2;
    s16 flag3;
    s16 flag4;
    s16 i;
    Prim4_8017E978_801880E0 *p;
    s32 r;

    w = w0;
    flag = -(guess_g_MenuPanel != idx) & 0xFF;
    guess_SjisToGlyphCodes(w->f14, sp18);
    flag2 = flag;
    ot = func_800D2650(ot, sp18, w->f10, w->f12, 1,
                       flag != 0 ? 0x585858 : 0x808080);
    ot = func_8018893C(ot, w->f18, idx, w->f8,
                       flag2 != 0 ? 0x585858 : 0x808080);
    i = 0;
    flag3 = flag2;
    p = w->f18;
    for (;;) {
        r = func_801882AC(w->f1C, w->f0, idx, i++, sp60);
        if (r == 0) {
            break;
        }
        if (r < 0) {
            guess_SjisToGlyphCodes((void *)r, sp18);
            if (flag3 != 0) {
                sp60[0] += -0x282828;
            }
            ot = func_800D2650(ot, sp18, p->vx, p->vy, 1, sp60[0]);
        }
        p++;
    }
    flag4 = flag2;
    ot = func_800D27DC(flag4 != 0, ot, w->f4, w->fC, 0);
    return func_800D29F8(flag4, ot, w->f8, w->fE, 0);
}



/* func_801882AC — "resolve one HUD sub-item's tile pointer", 166 ins, jtbl_801E597C
 * (8 entries, minval 7 -> `addiu $a1,$a1,-7` + HImode re-extension, so the switch value is
 * `(s16)arg1` with cases 7..14 — the same construction as the already-matched twin
 * func_80188E1C in this overlay).  Case bodies are emitted in SOURCE order, so the order here
 * is 10/11/13, 12, 7/8, 14, default (block order after the jr: 80188C0C, 80188C5C, 80188CB8,
 * 80188D10, 80188DC4).  Case 9 is ABSENT: its jtbl slot (index 2) points at the default label.
 *
 * Structural sibling that fixed the whole engine idiom (already matched):
 *   src/ov_SC03_099/ov_SC03_099_jr_8013FFD8.c  func_8013FFD8
 *     `*arg2 = 0x808080; ret = 0; switch(...) … return ret;`, the `s16 v1 = (s16)arg1;`
 *     per-case truncation temp, `return 1` on the zero probe, `D_8010EDE8[v3 * 3]`,
 *     `*arg2 = 0x804040`.
 *
 * Four register/shape constraints read off the target:
 *
 *  (a) the default arm's `< (mode == 5 ? 4 : 3)` must be a VALUE (`ok`), not a COND_EXPR in the
 *      `if`.  do_jump's COND_EXPR case emits one conditional branch PER ARM (`bnez`+`beqz`,
 *      +4 ins); the target converges both `slti`s on a single `beqz`, which is the store-then-
 *      test form.  `v1` must also be an s32 temp taken BEFORE the `mode == 5` test — a short
 *      local is re-extended inside each arm instead of being shared (+2 ins).  The body then
 *      re-derives `(s16)arg3` (the ternary's label ends the cse block) and combine folds
 *      sra16+sll2 into the target's `sra $v0,$v0,14`.
 *
 *  (b) `D_8010F468[(k + 1) * 2]` must go through the temp `e`.  Written inline, fold
 *      distributes the +1 into the address (`sll $v0,$s0,3` + `lw $s0,8($at)`) and the
 *      function is one instruction short; a VAR_DECL leaf blocks the distribution and gives
 *      the target's `addiu $v0,$s0,1; sll $v0,$v0,3`.
 *
 *  (c) `n` must be built IN PLACE (`n = A; n = n * B;`).  As one expression the first `lbu`
 *      is a block-local quantity, local-alloc hands it $a0, and arg0's allocno then CONFLICTS
 *      with $a0 — so arg0 is copied out to $t1 and the target's `addu $t0,$a1,$zero` (the arg1
 *      copy) never appears.  In-place, arg0 keeps $a0 and the whole prologue falls into place.
 *
 *  (d) RC-12 ($0-ADD OPAQUE COPY, docs/gcc-2.7.2-map/regalloc.md, and the same lever the
 *      matched func_801889B8 above needed).  The target keeps arg1 in TWO registers: $a1 is
 *      consumed in place by the switch index (`addiu $a1,$a1,-7`) while the default arm reads
 *      the copy in $t0.  A plain `mode = arg1;` is coalesced away and arg1 keeps $a1, pushing
 *      the switch index to $t0.  `mode = arg1 + zr` is a (plus rA (reg 0)) — not a reg-reg set,
 *      so nothing merges it — and assembles to the byte-identical `addu $t0,$a1,$zero`.
 *      Finally `n = guess_GetGameVarByte(c)` REUSES n as the second probe's temp: that 8th reference
 *      is what lifts n's allocno priority above the per-case `j` allocnos, so n gets $v1 and
 *      `j` gets $a1/$a0 instead of the other way round (the last 23-instruction residual).
 */

s32 func_801882AC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {

    extern u8  guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern u8  engData_8017FCBC[];
    extern s32 D_8010EDE8[];
    extern s32 D_8010F468[];

    s32 ret;
    s32 n;
    u16 mode;

    *arg4 = 0x808080;
    n = D_80115159[(s16)arg2 * 2];
    n = n * guess_g_MenuPanelSizes[(s16)arg2 * 2];
    ret = 0;
    mode = arg1 + 0;

    switch ((s16)arg1) {                                  /* jtbl_801E597C */
    case 10:
    case 11:
    case 13: {
        s32 j = arg3 + guess_g_MenuPanelScrollTops[(s16)arg2];
        if ((s16)arg3 < 6 && (s16)j < (s16)n) {
            ret = ((s32 *)arg0)[(s16)j];
        }
        break;
    }

    case 12: {
        s32 j = arg3 + guess_g_MenuPanelScrollTops[(s16)arg2];
        if ((s16)arg3 < 6 && (s16)j < (s16)n) {
            ret = ((s32 *)arg0)[D_801E2408[(s16)j]];
        }
        break;
    }

    case 7:
    case 8: {
        s16 v1 = (s16)arg3;
        if (v1 < 0xC) {
            s32 t = guess_GetGameVarByte(engData_8017FCBC[v1]) & 0xFF;
            if (t == 0) {
                return 1;
            }
            ret = D_8010EDE8[t * 3];
        }
        break;
    }

    case 14: {
        s32 j = arg3 + guess_g_MenuPanelScrollTops[(s16)arg2];
        if ((s16)arg3 < 6 && (s16)j < (s16)n) {
            s32 k = D_801E2410[(s16)j];
            s32 c = k + 0x63;
            if (k < 0 || (guess_GetGameVarByte(c) & 0x40) == 0) {
                ret = D_801BC650;
            } else {
                s32 e = k + 1;
                ret = D_8010F468[e * 2];
                n = guess_GetGameVarByte(c);
                if (n & 0x20) {
                    *arg4 = 0x804040;
                }
            }
        }
        break;
    }

    default: {
        s32 v1 = (s16)arg3;
        s32 ok = ((s16)mode == 5) ? (v1 < 4) : (v1 < 3);
        if (ok) {
            ret = ((s32 *)arg0)[(s16)arg3];
        }
        break;
    }
    }

    return ret;
}
