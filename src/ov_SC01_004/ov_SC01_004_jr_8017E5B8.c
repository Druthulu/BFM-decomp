#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_004.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);

/* func_8017E5B8  (ov_SC01_005 / ov_SC01_005_jr_8017C340, 147 ins)  -- MATCH
 *
 * Message/portrait-table selector.  Family exemplar: the same body shape is the
 * already-banked `func_8014032C` in ov_SC03_006 (`result = guess_g_EmptyText;` default
 * + a jump table of `result = <array>` arms + the `guess_GetGameVarByte(x) & 0xFF`
 * ladder).  Read that function first when remapping the 4 siblings.
 *
 * JUMP TABLE (jtbl_801CC4DC, 10 entries, minval 0):
 *   idx = (s16)(param_1 - 1)     <- the decrement is in the SOURCE (cookbook
 *   §162a3): the `addiu $a0,$a0,-1 ; sll 16 ; sra 16 ; sltiu 0xA` shape puts a
 *   HImode sign-extension between the bias subtract and the range test, which
 *   expand_end_case never emits on its own.
 *   slot 0->EF00 1->EF10 2->EF30 3->EF20 4->default 5->EDA8 6->EF30 7->EF30
 *   8->EF40 9->EF50.  Body emission order is SOURCE order, hence `case 5:`
 *   first and `case 3:` before `case 2/6/7:`.  Both edges are real cases
 *   (case 0 and case 9), so no leading/trailing empty case is needed (§162a1);
 *   slot 4 auto-fills with the switch-end label, so `case 4:` is omitted.
 *
 * FIVE LEVERS in the `case 5:` true-arm (all byte-measured on the pinned cc1;
 * everything else here is plain C).  The target computes the pair-table twice:
 * `D_8018C1C4[idx][0]` through the gas symbol macro, and `[1]` through a
 * MATERIALISED base register (`la $a0` in block 1, `addu $v0,$a0,$a1` in the
 * branch's delay slot).  Reproducing that split needs all five:
 *
 * [1] `s32 pad[2];` -- frame is 0x28, args 0x10 + 3 saved regs => vars = 8.
 *     Cookbook §162i1: only a BLKmode local (>= 2 elements) reserves a slot.
 *     Without it the frame compiles to 0x20 and every $sp immediate is off.
 *
 * [2] `off = idx * 4;` as its OWN variable, and the second access spelled
 *     `(u8 *)e + off + 2` -- NOT `e[idx][1]`.  A MULT_EXPR operand is expanded
 *     first, so `ptr + idx*4` reaches RTL as `(plus <index> <ptr>)`; with a
 *     plain-variable byte offset it stays `(plus <ptr> <index>)`, which is the
 *     operand order the target's `addu $v0,$a0,$a1` encodes.  (Same MULT-vs-
 *     plain-REG axis as lever [1] of func_8017E6BC in this TU.)
 *
 * [3] `lim` -- the threshold must be READ before the base pointer is taken, so
 *     that the `la` lands after the `lh` in the pre-schedule stream (it then
 *     fills the load-delay slot ahead of the `slt`).  `s32`, not `s16`: a short
 *     defers its sign-extend to the use site and combine re-anchors the load
 *     after the `la`.
 *
 * [4] `__asm__ __volatile__("");` -- zero-byte scheduling wedge that pins the
 *     `la` after the `lh`.  Without it sched1 hoists the address load to the
 *     top of the block and the load-delay slot needs a `nop` instead.
 *
 * [5] `__asm__("" : "=r"(e) : "0"(e));` -- zero bytes, two jobs.  (a) `e` is
 *     now SET by an opaque asm, so cse.c never records a `qty_const` for it;
 *     that disables fold_rtx's canonicalisation (cse.c:5278, "place any
 *     constant second unless the first operand is also a constant"), which
 *     otherwise rewrites `(plus e off)` -> `(plus off e)` and emits
 *     `addu $v0,$a1,$a0`.  (b) the extra refs lift `e`'s allocno priority
 *     (global.c allocno_compare) above the index temp's, so `e` wins $a0 and
 *     the index gets $a1 -- the target's assignment.  It must sit in BLOCK 1:
 *     at the head of the if-body reorg's stop_search_p() bails on the asm and
 *     refuses to fill the branch delay slot with the `addu` (+1 instruction).
 */
s32 func_8017E5B8(s32 param_1, s32 param_2) {
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

    void *result;
    s16 sel;
    s16 idx;
    s32 t;
    void *p;
    s16 *e;
    s32 off;
    s32 lim;
    s32 pad[2];                                              /* [1] */
    u8 c;

    result = guess_g_EmptyText;
    sel = param_1 - 1;
    switch (sel) {
    case 5:
        if (func_8017EF8C() != 0) {
            t = guess_GetStoryProgress();
            idx = D_8018C19C[(s16)param_2];
            off = idx * 4;                                   /* [2] */
            lim = D_8018C1C4[idx][0];                        /* [3] */
            __asm__ __volatile__("");                        /* [4] */  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
            e = (s16 *)D_8018C1C4;
            __asm__("" : "=r"(e) : "0"(e));                  /* [5] */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
            if (t < lim) {
                if (*(s16 *)((u8 *)e + off + 2) == 0 ||
                    (((s32(*)(s32))guess_TestGameFlag)(*(s16 *)((u8 *)e + off + 2)) & 0xFF) == 0) {
                    idx = -1;
                }
            }
            if (idx >= 0) {
                p = D_8018C1E4[idx];
                func_80139A44(p, 0);
                if (p != D_80190250) {
                    D_80190250 = p;
                    guess_g_MenuHelpText = 0;
                }
                result = D_8018C5D4;
            } else {
                result = D_8018C60C;
            }
        } else {
            s16 j;
            s32 v;

            j = (s16)param_2;
            v = guess_GetGameVarByte(engData_8017FCD0[j]) & 0xFF;
            if (v == 0) {
                result = D_80112B58;
            } else if (v == 1) {
                result = D_80112B90;
            } else {
                result = D_8018C634;
                if (j != 0) {
                    result = D_80112BA8;
                }
            }
        }
        break;
    case 0:
        result = D_8018C300;
        break;
    case 1:
        result = D_8018C4DC;
        break;
    case 3:
        result = D_8018C3C4;
        break;
    case 2:
    case 6:
    case 7:
        result = D_8018C450;
        break;
    case 8:
        result = D_8018C3E0;
        break;
    case 9:
        c = D_80190244[(s16)param_2];
        if ((guess_GetGameVarByte(c + 0x62) & 0x40) != 0) {
            result = D_8018C200[c];
        }
        break;
    }
    return result;
}


/* func_8017E804: HUD "gauge box" primitive emitter: the cursor sprite of menu panel idx and,
 * on a long list, the blinking scroll arrows above and below it.  Returns the next free packet. */


SPRT *func_8017E804(SPRT *p, void *pos, s16 idx, Unkstruct_8018893C *box, s32 color) {
    extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
    extern s8 guess_g_MenuPanelSizes[][2]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    s32 rows = D_80115138[idx];
    s16 row;
    s16 i;
    u16 panel;

    p->tag = 0x04000000;
    *(u32 *)&p->r0 = color | 0x64000000;
    p->u0 = 48;
    p->v0 = 72;
    p->clut = 0x4056;
    if (rows < 6) {
        row = guess_GetMenuPanelCursorIndex(idx) << 1;
    } else {
        row = (guess_g_MenuPanelCursors[idx * 2] - guess_g_MenuPanelScrollTops[idx]) << 1;
    }
    p->x0 = ((u16 *)pos)[row] - 8;
    p->y0 = ((u16 *)pos)[row + 1];
    p->w = p->h = 8;
    addPrim(&guess_g_FrontOrderingTables[*(volatile u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org[2], p);
    p++;

    if (rows >= 6 && guess_g_MenuPanel == idx && (guess_g_MenuFrameCounter & 8)) {
        panel = guess_g_MenuPanel;
        for (i = 0; i < 2; i++) {
            if (i == 0) {
                if (guess_g_MenuPanelScrollTops[panel] == 0) {
                    continue;
                }
                p->v0 = 48;
                p->y0 = D_8018BE9A - 2;
            } else {
                if (guess_g_MenuPanelSizes[panel][0] - (s8)guess_g_MenuPanelScrollTops[panel] <= 6) {
                    continue;
                }
                p->v0 = 56;
                p->y0 = D_8018BEAE + 1;
            }
            p->tag = 0x04000000;
            *(u32 *)&p->r0 = 0x64808080;
            p->u0 = 120;
            p->clut = 0x4056;
            p->x0 = box->unk8 + box->unkC - 13;
            p->w = 8;
            p->h = 8;
            addPrim(&guess_g_FrontOrderingTables[*(volatile u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org[2], p);
            p++;
        }
    }
    return p;
}



s32 func_8017EB30(s16 menu, s16 sel) {
    s32 progress;
    s16 choice;
    s16 cursor;
    s32 item;

    progress = guess_GetStoryProgress();
    switch (menu) {
    case 2:
    case 3:
        if (sel == 0) {
            u16 *panel = &guess_g_MenuPanel;

            (*panel)++;
            guess_RequestSound(1117, 0);
            break;
        }
        return -1;

    case 4:
        if (sel != 2) {
            if (sel != 0) {
                if (progress < 10 || D_8011515A == 0x100) {
                    D_80190248 = D_8018C434;
                    guess_RequestSound(1119, 0);
                    break;
                }
                guess_g_MenuPanel++;
                guess_RequestSound(1117, 0);
                break;
            }
            if (progress < 10) {
                D_80190248 = D_8018C40C;
                guess_RequestSound(1119, 0);
                break;
            }
            D_80190110 = 1;
        }
        return -1;

    case 5:
        if (sel == 0) {
            D_80190110 = 1;
        }
        if (sel == 1) {
            if (guess_GetGameVarByte(D_80190114 + 98) & 0x20) {
                guess_RequestSound(1119, 0);
                break;
            }
            D_80190110 = 2;
        }
        return -1;

    case 6:
        if (sel == 0) {
            D_80190248 = D_8018C4FC;
            guess_RequestSound(1119, 0);
            break;
        }
        choice = sel;
        if (sel == 3 || sel == 5) {
            if (choice == 3) {
                D_80190248 = D_8018C520;
            } else if ((u8)guess_GetGameVarByte(64)) {
                D_80190248 = D_8018C560;
            }
            guess_RequestSound(1119, 0);
            break;
        }
        if (!(u8)guess_GetGameVarByte(engData_8017FCD0[choice])) {
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 660 && progress < 900 && (choice == 12 || choice == 17 || choice == 26)) {
            D_80190248 = D_8018C5AC;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 160 && progress < 200 && sel >= 10 && sel < 14) {
            D_80190248 = D_8018C658;
            guess_RequestSound(1119, 0);
            break;
        }
        D_80190110 = sel + 1;
        return -1;

    case 7:
        if (sel >= 3 && !(u8)guess_GetGameVarByte(98)) {
            D_80190248 = D_8018C48C;
            guess_RequestSound(1119, 0);
            break;
        }
        /* fallthrough */
    case 9:
        guess_RequestSound(1117, 0);
        {
            u16 *panel = &guess_g_MenuPanel;

            (*panel)++;
        }
        break;

    case 8:
        cursor = guess_GetMenuPanelCursorIndex(1);
        if (cursor == 0) {
            guess_SetGameFlag(232, 1);
        }
        D_80190110 = ((cursor + 1) << 8) | (sel + 1);
        return -1;

    case 10:
        item = D_80190244[sel];
        if (!(guess_GetGameVarByte(item + 98) & 0x40)) {
            guess_RequestSound(1119, 0);
            break;
        }
        D_80190110 = item | 0x100;
        D_80190114 = item;
        D_8019011C = D_8011514A;
        D_80190120 = D_8011514C;
        return -1;

    case 1:
        if (progress == 660 && sel < 4) {
            if (sel == 3) {
                D_80190110 = sel;
                return -2;
            }
            D_80190248 = D_8018C318;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress == 950 && sel < 5) {
            if (sel == 3) {
                D_80190110 = sel;
                return -2;
            }
            D_80190248 = D_8018C340;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 1100 && progress < 1150 && sel == 5) {
            D_80190248 = D_8018C37C;
            guess_RequestSound(1119, 0);
            break;
        }
        D_80190110 = sel;
        if (sel == 3) {
            return -2;
        }
        return -1;
    }
    return 0;
}


s16 func_8017EF8C(void) {

    s32 result;
    s16 idx;

    if ((guess_GetGameVarByte(D_801802EA) & 0xFF) == 0) {
        result = 0;
        goto end;
    }
    idx = guess_GetMenuPanelCursorIndex(1);
    result = (guess_GetGameVarByte(engData_8017FCD0[idx]) & 0xFF) == 0;
end:
    return result;
}

#define SHARED_FN func_8017EFEC
#define SHARED_SLOT D_8018C2EC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN


void func_8017F028(s32 param_1) {
    if ((u32)guess_GetStoryProgress() < 5) {
        func_80029514(5);
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C = 4;
    ((Unkstruct_801202A0 *)param_1)->unk2 = ((Unkstruct_801202A0 *)param_1)->unk2 + 1;
}


void func_8017F078(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_801746A4();
            ((Unkstruct_801202A0 *)a0)->unk1C = 0xC;
            ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
        }
    }
}

void func_8017F0E0(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    } else {
        func_8017D308(0, 0);
        ((Unkstruct_801202A0 *)a0)->unk2 = ((Unkstruct_801202A0 *)a0)->unk2 + 1;
    }
}

void func_8017F138(void *a0) {

    s16 v1;
    s32 v0;

    v1 = (s16)func_8017D2F8();
    v0 = *(&D_8018C2D4 + v1);
    if (v0 == 0) {
        if (v1 == 3) {
            func_8017D35C(0);
            v0 = ((Unkstruct_801202A0 *)a0)->unk2;
            ((Unkstruct_801202A0 *)a0)->unk1C = 0;
            v0 = v0 - 1;
            goto skip;
        }
        v0 = (s32)func_8017D060();
    }
    func_800D1724(v0);
    v0 = ((Unkstruct_801202A0 *)a0)->unk2;
    v0 = v0 + 1;
skip:
    ((Unkstruct_801202A0 *)a0)->unk2 = v0;
}


#define SHARED_FN func_8017F1C8
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN





