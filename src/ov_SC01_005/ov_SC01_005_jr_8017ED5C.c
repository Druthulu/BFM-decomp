#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_005.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);

#include "common.h"

/* func_8017ED5C  (ov_SC01_005 / ov_SC01_005_jr_8017C340, 147 ins)  -- MATCH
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
 * `D_801BB948[idx][0]` through the gas symbol macro, and `[1]` through a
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
#include "../shared/ov/func_8017ED5C__d800c6d0.h"


/* func_8017EFA8: HUD "gauge box" primitive emitter: the cursor sprite of menu panel idx and,
 * on a long list, the blinking scroll arrows above and below it.  Returns the next free packet. */

SPRT *func_8017EFA8(SPRT *p, DVECTOR *pos, s16 idx, Unkstruct_8018893C *box, s32 color) {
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
        row = (guess_g_MenuPanelCursors[idx].b.row - guess_g_MenuPanelScrollTops[idx]) << 1;
    }
    p->x0 = (&pos->vx)[row] - 8;
    p->y0 = (&pos->vx)[row + 1];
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
                p->y0 = D_801BB61E - 2;
            } else {
                if ((s8)guess_g_MenuPanelSizes[panel].b.row - (s8)guess_g_MenuPanelScrollTops[panel] <= 6) {
                    continue;
                }
                p->v0 = 56;
                p->y0 = D_801BB632 + 1;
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



s32 func_8017F2D4(s16 menu, s16 sel) {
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
                    D_801CD9A8 = D_801C3BA8;
                    guess_RequestSound(1119, 0);
                    break;
                }
                guess_g_MenuPanel++;
                guess_RequestSound(1117, 0);
                break;
            }
            if (progress < 10) {
                D_801CD9A8 = D_801C3B80;
                guess_RequestSound(1119, 0);
                break;
            }
            D_801CD870 = 1;
        }
        return -1;

    case 5:
        if (sel == 0) {
            D_801CD870 = 1;
        }
        if (sel == 1) {
            if (guess_GetGameVarByte(D_801CD874 + 98) & 0x20) {
                guess_RequestSound(1119, 0);
                break;
            }
            D_801CD870 = 2;
        }
        return -1;

    case 6:
        if (sel == 0) {
            D_801CD9A8 = D_801C3C70;
            guess_RequestSound(1119, 0);
            break;
        }
        choice = sel;
        if (sel == 3 || sel == 5) {
            if (choice == 3) {
                D_801CD9A8 = D_801C3C94;
            } else if ((u8)guess_GetGameVarByte(64)) {
                D_801CD9A8 = D_801C3CD4;
            }
            guess_RequestSound(1119, 0);
            break;
        }
        if (!(u8)guess_GetGameVarByte(engData_8017FCD0[choice])) {
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 660 && progress < 900 && (choice == 12 || choice == 17 || choice == 26)) {
            D_801CD9A8 = D_801C3D20;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 160 && progress < 200 && sel >= 10 && sel < 14) {
            D_801CD9A8 = D_801C3DCC;
            guess_RequestSound(1119, 0);
            break;
        }
        D_801CD870 = sel + 1;
        return -1;

    case 7:
        if (sel >= 3 && !(u8)guess_GetGameVarByte(98)) {
            D_801CD9A8 = D_801C3C00;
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
        D_801CD870 = ((cursor + 1) << 8) | (sel + 1);
        return -1;

    case 10:
        item = D_801CD9A4[sel];
        if (!(guess_GetGameVarByte(item + 98) & 0x40)) {
            guess_RequestSound(1119, 0);
            break;
        }
        D_801CD870 = item | 0x100;
        D_801CD874 = item;
        D_801CD87C = D_8011514A;
        D_801CD880 = D_8011514C;
        return -1;

    case 1:
        if (progress == 660 && sel < 4) {
            if (sel == 3) {
                D_801CD870 = sel;
                return -2;
            }
            D_801CD9A8 = D_801C3A8C;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress == 950 && sel < 5) {
            if (sel == 3) {
                D_801CD870 = sel;
                return -2;
            }
            D_801CD9A8 = D_801C3AB4;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 1100 && progress < 1150 && sel == 5) {
            D_801CD9A8 = D_801C3AF0;
            guess_RequestSound(1119, 0);
            break;
        }
        D_801CD870 = sel;
        if (sel == 3) {
            return -2;
        }
        return -1;
    }
    return 0;
}


s32 func_8017F730(void) {

    if ((guess_GetGameVarByte(D_8018347E) & 0xFF) != 0) {
        return (guess_GetGameVarByte(engData_8017FCD0[guess_GetMenuPanelCursorIndex(1)]) & 0xFF) == 0;
    }
    return 0;
}


s32 func_8017F790(Unkstruct_801202A0 *a0) {
    u8 c;

    if (a0->unkFE.h != 0) goto L818;
    c = D_801BBA7F[a0->unk100.h];
    if (c >= 0x2C) {
        a0->unkFE.h = 1;
        goto L818;
    }
    if (func_8017D9F4(c) != 0) {
        a0->unkFE.h = 1;
        if (a0->unk100.h == 0x1C && (guess_GetGameVarByte(0x7E) & 0x20)) {
            func_800D0C48(1);
        }
    }
L818:
    if (a0->unk100.w.unk10A.h < 0x31) goto L874;
    {
        u16 n = CAST_SIGN(u16, (u8 *)a0, 0x106) + 0x10;
        a0->unk100.kSC01_005_8017FF74.unk106 = n;
        a0->unk100.kSC01_005_8017FF74.unk108 = n;
        if ((s16)n >= 0x100) {
            a0->unk100.kSC01_005_8017FF74.unk106 = 0xFF;
            a0->unk100.kSC01_005_8017FF74.unk108 = 0xFF;
        }
        a0->unk100.w.unk10A.h = CAST_SIGN(u16, (u8 *)a0, 0x10A) - 3;
        return 0;
    }
L874:
    if (a0->unkFE.h == 0) return 0;
    func_8013C938();
    {
        struct S8012C658 sp;
        s32 f18v;
        sp.unk6.s = 0x1ED;
        f18v = CAST_SIGN(u16, (u8 *)a0, 0x100);
        sp.unkA.s = 0;
        sp.unkC.s = 0;
        sp.unkE.s = 0;
        sp.unk10 = 0;
        sp.unk0.s = 0;
        sp.unk2.s = -0x400;
        sp.unk4.s = 0;
        sp.unk8.s = f18v;
        a0->unkD0.w.unkD4.val = func_8012C51C(&sp, a0);
    }
    a0->unk100.kSC01_005_8017FF74.unk104 = 0;
    D_801CE030 = D_800A5E88[0];
    D_801CE040 = D_800A5E88[1];
    D_801CE050 = D_800A5E88[2];
    func_80028394(0, 0, 0x14, 0x13);
    func_80028428(0, 0x96, 0x96, 0xAA);
    func_80028394(1, 0, 0xA, 0x14);
    func_80028428(1, 0x66, 0x66, 0x66);
    func_80028394(2, 0, -0xA, 0);
    func_80028428(2, 0x4D, 0x33, 0x80);
    return 1;
}



s32 func_8017F9F8(Unkstruct_801202A0 *a0in) {
    Unkstruct_801202A0 *a0;

    a0 = a0in;
    a0->unkD0.w.unkD4.p->unkFC.h = 0;
    if (a0->unkFE.h == 0 && KR_AS(s32, func_8017D9A0)((void *)a0) != 0) {
        a0->unkFE.h = 1;
    }
    if (a0->unk100.w.unk10A.h >= 0x31) {
        u16 n = (u16)a0->unk100.rot.pad + 0x10;
        a0->unk100.kSC01_005_8017FF74.unk106 = n;
        a0->unk100.kSC01_005_8017FF74.unk108 = n;
        if ((s16)n >= 0x100) {
            a0->unk100.kSC01_005_8017FF74.unk106 = 0xFF;
            a0->unk100.kSC01_005_8017FF74.unk108 = 0xFF;
        }
        a0->unk100.w.unk10A.h -= 3;
        return 0;
    }
    if (a0->unkFE.h == 0) {
        return 0;
    }
    func_8013C964();
    a0->unkD0.w.unkD4.p->unk100.kSC01_005_8017FF74.unk108 = 2;
    D_800A5E88[0] = D_801CE030;
    D_800A5E88[1] = D_801CE040;
    D_800A5E88[2] = D_801CE050;
    guess_SetFlatLightOrDefault(0, &D_800A5E88[0]);
    guess_SetFlatLightOrDefault(1, &D_800A5E88[1]);
    guess_SetFlatLightOrDefault(2, &D_800A5E88[2]);
    if (a0->unk100.h != 0x1C) {
        return 1;
    }
    if (guess_GetGameVarByte(0x7E) & 0x20) {
        ((s32 (*)(s32))func_8001AAA0)(0x3D);
        func_8001B710();
    }
    return 1;
}



void func_8017FBCC(Unkstruct_801202A0 *arg0) {
    s32 addr;
    s32 v0;
    s32 v1;
    s32 t108;
    s32 pad[6];

    addr = (s32)&guess_g_PlayerActor;
    v0 = arg0->unk100.w.unk10A.h;
    if (v0 != 0) {
        register s32 zr __asm__("$0");  // !FAKE: pin $0 — REFUSED two zero-register pins in one body (P36 rung B tus10) wall:combine-copy-merge
        v1 = v0 + zr;
        v0 = v1 - 1;
        arg0->unk100.w.unk10A.h = v0;
        v1 = (v0 << 0x10) >> 0x10;
        if (v1 >= 0x40) {
            v1 = arg0->unk100.kSC01_005_8017FF74.unk108;
            {
                register s32 zr2 __asm__("$0");  // !FAKE: pin $0 — REFUSED two zero-register pins in one body (P36 rung B tus10) wall:combine-copy-merge
                t108 = v1 + zr2;
            }
            v0 = 0xFF;
            if (v1 != v0) {
                v0 = t108 + 0x11;
                arg0->unk100.kSC01_005_8017FF74.unk108 = v0;
                if (((v0 << 0x10) >> 0x10) >= 0x100) {
                    v0 = 0xFF;
                    arg0->unk100.kSC01_005_8017FF74.unk108 = v0;
                }
            } else {
                v0 = (u16)arg0->unk100.rot.pad;
                v0 += 0x11;
                arg0->unk100.rot.pad = v0;
                if (((v0 << 0x10) >> 0x10) >= 0x100) {
                    arg0->unk100.rot.pad = 0xFF;
                }
            }
        } else if (v1 < 0x20) {
            v0 = arg0->unk100.rot.pad;
            if (v0 != 0) {
                register s32 zr3 __asm__("$0");  // !FAKE: pin $0 — REFUSED two zero-register pins in one body (P36 rung B tus10) wall:combine-copy-merge
                v1 = v0 + zr3;
                v0 = v1 - 0x11;
                arg0->unk100.rot.pad = v0;
                if ((v0 << 0x10) < 0) {
                    arg0->unk100.rot.pad = 0;
                }
            } else {
                v0 = arg0->unk100.kSC01_005_80182000.unk108;
                v0 -= 0x11;
                arg0->unk100.kSC01_005_80182000.unk108 = v0;
                if ((v0 << 0x10) < 0) {
                    arg0->unk100.kSC01_005_80182000.unk108 = 0;
                }
            }
        } else if (v1 == 0x30) {
            func_8014BB24(addr, 0x3E7, 1);
            func_8014B944(addr, 0x1000000, 1);
            func_8014B00C(8);
            func_80029344();
            func_8014BD24(addr, 0x3E7);
        }
        func_8017FD50(arg0);
        if ((arg0->unk100.w.unk10A.h == 0) && (func_801621CC(8) != 0)) {
            func_801622C4();
        }
    }
}

extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables

void func_8017FD50(Unkstruct_801202A0 *param_1) {
    volatile u16 *pbh;
    u32 *p;
    u32 *r;
    u8 c1, c2;

    pbh = &guess_g_DoubleBufferIndex;
    p = func_80010A08(0x34);

    ((PTag_8017FD50 *)p)->b.len = 1;
    p[1] = 0xE1000015;
    ((PTag_8017FD50 *)p)->b.addr = ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    p += 2;
    ((PG4_8017FD50 *)p)->tag = 0x08000000;
    ((PG4_8017FD50 *)p)->code = 0x3A;
    c1 = param_1->unk100.kSC03_001_80187994.unk108;
    ((PG4_8017FD50 *)p)->b1 = c1;
    ((PG4_8017FD50 *)p)->b0 = c1;
    ((PG4_8017FD50 *)p)->g1 = c1;
    ((PG4_8017FD50 *)p)->g0 = c1;
    ((PG4_8017FD50 *)p)->r1 = c1;
    ((PG4_8017FD50 *)p)->r0 = c1;
    c2 = *(u8 *)((u8 *)param_1 + 0x106);
    ((PG4_8017FD50 *)p)->x2 = -160;
    ((PG4_8017FD50 *)p)->x0 = -160;
    ((PG4_8017FD50 *)p)->x3 = 160;
    ((PG4_8017FD50 *)p)->x1 = 160;
    ((PG4_8017FD50 *)p)->y1 = -120;
    ((PG4_8017FD50 *)p)->y0 = -120;
    ((PG4_8017FD50 *)p)->b3 = c2;
    ((PG4_8017FD50 *)p)->b2 = c2;
    ((PG4_8017FD50 *)p)->g3 = c2;
    ((PG4_8017FD50 *)p)->g2 = c2;
    ((PG4_8017FD50 *)p)->r3 = c2;
    ((PG4_8017FD50 *)p)->r2 = c2;
    ((PG4_8017FD50 *)p)->y3 = 120;
    ((PG4_8017FD50 *)p)->y2 = 120;

    ((PTag_8017FD50 *)p)->b.addr = ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    r = p + 9;
    p = r;
    ((PTag_8017FD50 *)r)->b.len = 1;
    r[1] = 0xE1000240;
    ((PTag_8017FD50 *)r)->b.addr = ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)r;
}


void func_8017FF74(Unkstruct_801202A0 *a0)
{
    
    s16 field_70;
    void *func_ptr;
    
    field_70 = a0->unk70;
    
    if (field_70 == 1) goto case_1;
    if (field_70 < 2) goto case_default;
    if (field_70 == 2) goto case_2;
    
case_default:
    func_ptr = D_801BBCAC[a0->unk2];
    goto end;
    
case_1:
    func_ptr = D_801BBCC0[a0->unk2];
    goto end;
    
case_2:
    func_ptr = D_801BBCD4[a0->unk2];
    
end:
    ((void (*)(void))func_ptr)();
}



void func_80180010(Unkstruct_801202A0 *param_1)
{

    func_8017FD50(param_1);
    if (param_1->unk1C != 0) {
        (param_1->unk1C)--;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80029514(10);
            guess_SetGameFlag(0x125, 0);
            guess_SetGameFlag(0x126, 0);
            guess_SetGameFlag(0x127, 0);
            guess_SetGameFlag(0x128, 0);
            param_1->unkDC.i.hi = 0;
            param_1->unkDC.i.lo = 0;
            func_80178B18(param_1, D_801BBE98);
            param_1->unk1C = 0;
            param_1->unk2 = param_1->unk2 + 1;
        }
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 guess_TestGameFlag(s32);

void func_801800C0(Unkstruct_801202A0 *arg0)
{
    s32 s1v;
    s32 v0;
    s16 var;
    s16 var2;
    u16 u0;
    Vec3s sp; // unused

    arg0->unk1C += 1;
    var = arg0->unk100.w.unk10A.h;
    if (var != 0) {
        var = var - 1;
        arg0->unk100.w.unk10A.h = var;
        if ((var * 0x10000 >> 16) < 0x40) {
            var2 = arg0->unk100.rot.pad;
            if (var2 != 0) {
                var2 = var2 - 8;
                arg0->unk100.rot.pad = var2;
                if (var2 * 0x10000 < 0) {
                    arg0->unk100.rot.pad = 0;
                }
            } else {
                u0 = arg0->unk100.kSC01_005_80182000.unk108 - 8;
                arg0->unk100.kSC01_005_80182000.unk108 = u0;
                if ((s16)u0 < 0) {
                    arg0->unk100.kSC01_005_80182000.unk108 = 0;
                }
            }
        }
        func_8017FD50(arg0);
        v0 = 1;
    } else {
        v0 = 0;
    }
    if (v0 == 0 && (func_800149E0(0) & 0x800) != 0 && func_800CF8B4() != 0) {
        if (arg0->unk1C == 0x8e) {
            guess_g_PlayerModelPtr->head.unk10.m.vx = 0;
        }
        arg0->unk2 += 2;
        func_80029514(2);
        ((void (*)(u8*))func_800D1724)(D_80185E80);
        return;
    }
    if (guess_TestGameFlag(0x125) & 0xFF) {
        guess_SetGameFlag(0x125, 0);
        func_80172F9C();
    }
    if (guess_TestGameFlag(0x129) & 0xFF) {
        guess_SetGameFlag(0x129, 0);
        guess_SetGameFlag(0x126, 0);
        sp.x = 0x20;
        sp.y = 0;
        sp.z = -0x80;
        func_80171B10(&guess_g_PlayerActor, &sp);
    }
    if (!(guess_TestGameFlag(0x126) & 0xFF)) goto block_126;
    switch (arg0->unkDC.i.lo) {
    case 0:
        s1v = 0xe00;
        break;
    case 1:
        s1v = 0x180;
        break;
    case 2:
        s1v = 0xfc0;
        break;
    case 3:
        s1v = -1;
        guess_SetGameFlag(0x126, 0);
        break;
    }
    if ((s16)s1v > 0) {
        u0 = (u16)arg0->unkDC.i.hi + 1;
        arg0->unkDC.i.hi = u0;
        if ((u0 * 0x10000 >> 16) >= 0x10) {
            arg0->unkDC.i.hi = 0;
            arg0->unkDC.i.lo += 1;
        }
        func_80172B14(s1v);
    }
block_126:
    if (guess_TestGameFlag(0x127) & 0xFF) {
        guess_SetGameFlag(0x127, 0);
        func_80172EFC();
    }
    if (guess_TestGameFlag(0x128) & 0xFF) {
        guess_SetGameFlag(0x128, 0);
        func_80182324();
    }
    if (func_801789AC(arg0) != 0) {
        func_80178D18((void *)arg0);
        func_801746A4();
        arg0->unk1C = 0x10;
        arg0->unk2 += 1;
    }
}

void func_801803AC(Unkstruct_801202A0 *arg0) {
    if ((arg0->unk1C -= 1) == -1) {
        func_80029514(2);
        ((void (*)(u8 *))func_800D1724)(D_80185E5C);
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_801803F0(Unkstruct_801202A0 *arg0) {
    if ((arg0->unk1C += 1) == 0x8e) {
        guess_g_PlayerModelPtr->head.unk10.m.vx = 0;
    }
}


void func_8018041C(Unkstruct_801202A0 *param_1)
{

    func_8017FD50(param_1);
    if (param_1->unk1C != 0) {
        (param_1->unk1C)--;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80178B18(param_1, D_801BC348);
            param_1->unk2 = param_1->unk2 + 1;
        }
    }
}

void func_8018048C(Unkstruct_801202A0 *a0)
{
    s16 var;
    s16 var2;
    u16 u0;
    s32 v0;

    var = a0->unk100.w.unk10A.h;
    if (var != 0) {
        var -= 1;
        a0->unk100.w.unk10A.h = var;
        if ((var * 0x10000 >> 16) < 0x40) {
            var2 = a0->unk100.rot.pad;
            if (var2 != 0) {
                var2 -= 8;
                a0->unk100.rot.pad = var2;
                if (var2 * 0x10000 < 0) {
                    a0->unk100.rot.pad = 0;
                }
            } else {
                u0 = a0->unk100.kSC01_005_80182000.unk108 - 8;
                a0->unk100.kSC01_005_80182000.unk108 = u0;
                if ((s16)u0 < 0) {
                    a0->unk100.kSC01_005_80182000.unk108 = 0;
                }
            }
        }
        func_8017FD50(a0);
    }
    v0 = func_801789AC(a0);
    if (v0 != 0) {
        func_80178D18((void *)a0);
        func_801746A4();
        a0->unk1C = 0x10;
        a0->unk2 += 1;
    }
}

#define SHARED_FN func_80180564
#define SHARED_SLOT D_80185E38
#include "../shared/ov/countdown_unk1C_then_func_800D1724.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_801805A0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

    void func_801805A8(void) {
        ((void (*)(s32, s32))func_8017DAAC)(0x3, 0);
    }

void func_801805CC(void) {
    func_8017DAAC(0x3, 0x2);
}

    void func_801805F0(void) {
        ((void (*)(s32, s32))func_8017DAAC)(0x4, 0);
    }


s32 func_80180614(Unkstruct_801202A0 *a0) {
    if (a0->unk100.w.unk10A.h != 0) {
        u16 next = (u16)a0->unk100.rot.pad - 0x10;
        a0->unk100.kSC01_005_8017FF74.unk106 = next;
        a0->unk100.kSC01_005_8017FF74.unk108 = next;
        if ((s16)next < 0) {
            a0->unk100.kSC01_005_8017FF74.unk106 = 0;
            a0->unk100.kSC01_005_8017FF74.unk108 = 0;
        }
        a0->unk100.w.unk10A.h = (u16)a0->unk100.w.unk10A.h - 3;
        return 0;
    }
    a0->unkD0.w.unkD4.p->unkFC.h = 1;
    return 1;
}

s32 func_80180674(Unkstruct_801202A0 *a0) {
    s16 v = a0->unk100.kSC01_005_8017FF74.unk104;
    if (v != 0) {
        a0->unk100.kSC01_005_8017FF74.unk104 = 0;
        guess_RequestSound(0x45F, 0);
    }
    return v;
}


s32 func_801806B8(Unkstruct_801202A0 *a0) {
    if (a0->unk100.w.unk10A.h != 0) {
        u16 next = (u16)a0->unk100.rot.pad - 0x10;
        a0->unk100.kSC01_005_8017FF74.unk106 = next;
        a0->unk100.kSC01_005_8017FF74.unk108 = next;
        if ((s16)next < 0) {
            a0->unk100.kSC01_005_8017FF74.unk106 = 0;
            a0->unk100.kSC01_005_8017FF74.unk108 = 0;
        }
        a0->unk100.w.unk10A.h = (u16)a0->unk100.w.unk10A.h - 3;
        return 0;
    }
    a0->unk100.h = 0;
    return 1;
}


#include "../shared/ov/func_80180710__d000df43.h"

s32 func_80180734(Unkstruct_801202A0 *a0) {
    if ((s16) func_8017DA9C() < 0x100) {
        return 1;
    }
    a0->unk100.h = func_8017DA9C() & 0xFF;
    return 0;
}

s32 func_8018078C(Unkstruct_801202A0 *a0) {
    s16 v1;

    v1 = func_8017DA9C();
    if (v1 != 0) {
        a0->unkD0.w.unkD4.p->unk100.kSC01_005_8017FF74.unk108 = v1 - 1;
        return 0;
    }
    return 1;
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

#define SHARED_FN func_801807D8
#include "../shared/ov/cls_96285e577515.h"
#undef SHARED_FN


#include "../shared/ov/func_801807E8__e97c73bd.h"


#define SHARED_FN func_80180800
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN


void func_80180808(Unkstruct_801202A0 *a0) {
    s32 p0;
    s32 v1;
    s32 s0;
    s32 addr;

    p0 = guess_AllocModelObject();
    a0->unk20.val = p0;
    addr = (s32)&guess_g_PlayerActor;
    if (p0 != 0) {
        func_8001C2C4(p0);
        v1 = guess_GetStoryProgress();
        if (v1 >= 5 && v1 != 0x294) goto skip;
        if (v1 < 5) goto armA;
        goto armB;
    armA:
        a0->unk70 = 1;
        goto common;
    armB:
        a0->unk70 = 2;
        s0 = 0xAC8 - D_80078E92;
        func_8014BB24(addr, 0x3E7, 1);
        func_8014B944(addr, 0x1000000, 1);
        func_8014B034(s0);
        func_80029344();
        func_8014BD24(addr, 0x3E7);
    common:
        a0->unk100.kcls_0b021a360555.unk104.pad = 0x60;
        a0->unk100.kcls_0b021a360555.unk104.vy = 0xFF;
        a0->unk100.kcls_0b021a360555.unk104.vz = 0xFF;
        func_8017FD50(a0);
    skip:
        a0->unk2 += 1;
    }
}

void func_80180908(Unkstruct_801202A0 *a0)

{
    if (a0->unk1C != 0) {
        a0->unk1C -= 1;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80178B18(a0, &D_801BBC4C);
            a0->unk2 += 1;
        }
    }
}

void func_80180974(Unkstruct_801202A0 *a0)
{
    s32 v0;

    if (a0->unk100.h == 0) {
        ((void (*)())func_8017FBCC)();
    } else {
        func_8017FD50(a0);
    }
    v0 = func_801789AC(a0);
    if (v0 != 0) {
        func_80178D18((void *)a0);
        func_801746A4();
        a0->unk1C = 0x10;
        a0->unk2 = a0->unk2 + 1;
    }
}

#define SHARED_FN func_801809F4
#define SHARED_SLOT D_80185E38
#include "../shared/ov/countdown_unk1C_then_func_800D1724.h"
#undef SHARED_SLOT
#undef SHARED_FN


#define SHARED_FN func_80180A30
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

void func_80180A38(Unkstruct_801202A0 *a0)
{
    struct S8012C658 sp;

    sp.unk6.s = 0x1D9;
    sp.unkC.s = 0x800;
    sp.unk2.s = -0x82;
    sp.unkA.s = 0;
    sp.unk8.s = 0;
    sp.unk10 = 0;
    sp.unkE.s = 0;
    sp.unk0.s = 0;
    sp.unk4.s = -0x140;
    a0->unkCC.val = func_8012C51C(&sp, a0);

    sp.unk6.s = 0x1DA;
    sp.unk4.s = -0x180;
    a0->unkD0.val = func_8012C51C(&sp, a0);

    a0->unk4.i.hi.s = 0x88;
    a0->unkC.i.hi.s = 0x60;
}

    s32 func_80180AD0(void) {
        return (u32)(engData_801A578C ^ 1) != 0;
    }




void func_80180AE8(Unkstruct_801202A0 *param_1)

{
    param_1->unkD0.a->unk2 += 1;
}


#include "../shared/ov/func_80180B04__ff05b638.h"


#include "../shared/ov/func_80180B14__7ab3d5f0.h"


void func_80180B24(Unkstruct_801202A0 *a0) {
        a0->unkD0.a->unkFC.h = 1;
    }


void func_80180B34(Unkstruct_801202A0 *a0) {
        a0->unkD0.a->unkFC.h = 2;
    }

#define SHARED_FN func_80180B44
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN

#define SHARED_FN func_80180B64
#define SHARED_SLOT D_801BC7A4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80180BA0
#define SHARED_SLOT D_801BC7B4
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

s32 func_80180BDC(Unkstruct_801202A0 *a0) {
    s16 *p;
    s32 v;

    p = a0->unkCC.p;
    if (p != 0) {
        if (a0->unk1C == 0) {
            v = *p++;
            if (v == 0) {
                func_8012B200(a0);
                return 0;
            }
            a0->unk1C = v;
            a0->unk20.m->head.unk10.m.vy = *(u16 *)p;
            p++;
            *(s16 *)((u8 *)a0 + 0xE6) = *(u16 *)p;
            p++;
            guess_UpdateActorModelMatrix(a0);
            a0->unkCC.val = (s32)p;
        }
        a0->unk1C -= 1;
        guess_SetVelocityXZFromLocal(a0, (u8 *)a0 + 0xDC);
        guess_ApplyAccelAndVelocity(a0);
        return 1;
    }
    return 0;
}


#include "common.h"

void func_80180C98(Unkstruct_801202A0 *param_1) {
    s32 v0;

    v0 = guess_AllocModelObject();
    param_1->unk20.p = v0;
    if (v0 != 0) {
        guess_InitModelObject(v0, (s32)&D_801C6B18);
        param_1->unk20.m->head.unk10.m.vy = 0;
        guess_StartActorSequence(param_1, &D_801BC4A0);
        func_80143994(param_1, 0x3000);
        param_1->unk1C = 1;
        param_1->unk2 = (s16)param_1->unk2 + 1;
    }
}


#include "common.h"

void func_80180D10(Unkstruct_801202A0 *a0) {
    if (a0->unk1C != 0) {
        a0->unk1C = a0->unk1C - 1;
    } else {
        a0->unkCC.val = D_801BC6C8;
        a0->unk2 = a0->unk2 + 1;
    }
}


#include "common.h"

#include "../shared/ov/func_80180D48__2a146fff.h"

void func_80180D9C(Unkstruct_801202A0 *a0) {
    s16 temp;

    if (a0->unkFC.h == 0) {
        return;
    }
    temp = a0->unkFE.h;
    if (temp == 0) {
        a0->unkFE.h = 8;
        return;
    }
    temp = temp - 1;
    a0->unkFE.h = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC78C[a0->unkFC.h]);
    a0->unkFC.h = 0;
}

void func_80180E24(Unkstruct_801202A0 *param_1)
{
    s32 v0;

    v0 = guess_AllocModelObject();
    param_1->unk20.p = v0;
    if (v0 != 0) {
        guess_InitModelObject(v0, (s32)D_801C97C0);
        param_1->unk20.m->head.unk10.m.vy = 0;
        guess_StartActorSequence(param_1, D_801BC578);
        func_80143994(param_1, 0x3000);
        param_1->unk1C = 1;
        param_1->unk2 = param_1->unk2 + 1;
    }
}

void func_80180E9C(Unkstruct_801202A0 *arg0)
{
    if (arg0->unk1C) {
        arg0->unk1C -= 1;
    } else {
        arg0->unkCC.val = &D_801BC718;
        arg0->unk2 += 1;
    }
}

#define SHARED_FN func_80180ED4
#define SHARED_SLOT D_801BC5E0
#include "../shared/ov/start_sequence_func_80180BDC.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80180F28(Unkstruct_801202A0 *a0) {
    s16 temp;

    if (a0->unkFC.h == 0) {
        return;
    }
    temp = a0->unkFE.h;
    if (temp == 0) {
        a0->unkFE.h = 8;
        return;
    }
    temp = temp - 1;
    a0->unkFE.h = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC798[a0->unkFC.h]);
    a0->unkFC.h = 0;
}


void func_80180FB0(Unkstruct_801202A0 *param_1)
{
    s32 v1;

    guess_StartActorSequence(param_1, D_801BC578);
    v1 = param_1->unk2;
    param_1->unkCC.val = (s32)D_801BC764;
    param_1->unk1C = 0;
    param_1->unk2 = v1 + 1;
}

void func_80180FFC(Unkstruct_801202A0 *a0) {
    s32 v0;
    v0 = func_80180BDC(a0);
    if ((v0 << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, &D_801BC5F8);
    a0->unk1C = 0x28;
    a0->unk2 += 1;
}

void func_80181054(Unkstruct_801202A0 *a0) {
    s32 v0;
    v0 = a0->unk1C - 1;
    a0->unk1C = v0;
    if (v0 == -1) {
        guess_StartActorSequence(a0, &D_801BC680);
        a0->unk2 += 1;
    }
}


#include "../shared/ov/func_801810AC__274a42ec.h"

void func_80181100(Unkstruct_801202A0 *a0) {
    s16 temp;

    if (a0->unkFC.h == 0) {
        return;
    }
    temp = a0->unkFE.h;
    if (temp == 0) {
        a0->unkFE.h = 8;
        return;
    }
    temp = temp - 1;
    a0->unkFE.h = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC798[a0->unkFC.h]);
    a0->unkFC.h = 0;
}

void func_80181188(Unkstruct_801202A0 *param_1)
{
    s32 v1;

    guess_StartActorSequence(param_1, D_801BC578);
    v1 = param_1->unk2;
    param_1->unkCC.val = (s32)D_801BC778;
    param_1->unk1C = 0;
    param_1->unk2 = v1 + 1;
}

#define SHARED_FN func_801811D4
#define SHARED_SLOT D_801BC5E0
#include "../shared/ov/start_sequence_func_80180BDC.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_80181228(Unkstruct_801202A0 *a0)

{
    s16 temp;

    if (a0->unkFC.h == 0) {
        return;
    }
    temp = a0->unkFE.h;
    if (temp == 0) {
        a0->unkFE.h = 8;
        return;
    }
    temp = temp - 1;
    a0->unkFE.h = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC798[a0->unkFC.h]);
    a0->unkFC.h = 0;
}


#include "common.h"

void func_801812B0(Unkstruct_801202A0 *a0) {
    s16 rect[4];
    s32 p0;
    Unkstruct_8001C9D0 *p1;
    u8 *bp;
    u16 *wp;
    s16 n;
    u8 c;
    u8 t;

    if (a0->unk20.p == 0) {
        if ((a0->unk20.p = guess_AllocModelObject()) == 0) {
            return;
        }
        n = (a0->unk70 -= 1);
        guess_InitModelObject(a0->unk20.p, D_801C339C[n]);
        a0->unk100.w.unk10A.h = guess_GetGameVarByte(a0->unk70 + 0x63) & 0x20;
        a0->unk20.m->head.unk24.w = D_801CD9C0;
        func_8018203C(a0, a0->unk100.w.unk10A.h != 0);
        guess_StartActorSequence(a0, D_801CDA10);
        func_801820F8(a0);
        a0->unk20.m->head.unk2C.u |= 0x10;
    }

    if (a0->unkD8.val == 0) {
        p0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
        a0->unkD8.val = p0;
        if (p0 == 0) {
            return;
        }
        func_8001CBDC(p0, (s32)D_801C39E0, 0x3E0, 0x100);
        ((Unkstruct_800B5BD8 *)p0)->head.unk24.b.unk27.u = 0x8C;
        CAST_ALIAS(s16, p0, 0x8) = -1;
        ((Unkstruct_800B5BD8 *)p0)->head.unk8.w.unkA.u = 0x59;
    }

    if (a0->unk100.w.unk10A.h == 0) {
        if (a0->unkD0.val == 0) {
            if ((a0->unkD0.val = guess_AllocModelObject()) == 0) {
                return;
            }
            p1 = (Unkstruct_8001C9D0 *)a0->unkD0.val;
            func_8001C810(p1, (s32)D_801B91B4);
            func_8001C1E4(p1, a0->unk20.p);
            p1->head.unk2C.u |= 0x10;
            p1->head.unk4.u |= 0x70000000;
            p1->head.unk8.w.unkA.u = 0;
            p1->head.unk8.w.unkC.s = -8;
        }
        if (a0->unkD0.w.unkD4.p == 0) {
            p0 = guess_AllocModelObject();
            a0->unkD0.w.unkD4.p = p0;
            if (p0 == 0) {
                return;
            }
            func_8001C810(p0, (s32)D_801B9C74);
            func_8001C1E4(p0, a0->unk20.p);
            ((Unkstruct_8001C9D0 *)p0)->head.unk2C.u |= 0x10;
            CAST_WIDTH(u32, p0, 0x4) |= 0x8040;
            p1->head.unk8.w.unkA.u = 0;
            CAST_ALIAS(s16, p0, 0xC) = -4;
        }
        a0->unk100.kSC01_005_80182000.unk102 = 0;
        *(u32 *)(a0->unkD8.val + 0x4) |= 0x80000000;
    } else {
        RenderHead *g = a0->unk20.h;
        a0->unk100.kSC01_005_80182000.unk102 = D_801C3930[a0->unk70];
        g->unk18.w.unk18.u = 0x1800;
        g->unk18.w.unk1C.s = 0x1800;
        g->unk18.w.unk1A.u = 0x1800;
    }

    c = D_801C3A04[a0->unk70];
    bp = &D_801C3A30[c * 6];
    a0->unk100.h = c;

    t = *bp++;
    D_800B9ABF = t;
    D_800B9B10 = t;
    t = *bp++;
    D_800B9AC0 = t;
    D_800B9B11 = t;
    t = *bp++;
    D_800B9AC1 = t;
    D_800B9B12 = t;
    D_800B9B13 = *bp++;
    D_800B9B14 = *bp++;
    D_800B9B15 = *bp++;

    wp = &D_801C3708[(CAST_SIGN(u16, (u8 *)a0, 0x100) & 6) * 2];
    rect[0] = *wp++;
    rect[1] = *wp++;
    rect[2] = 0x50;
    rect[3] = 0xC8;
    MoveImage(rect, 0x380, 0x100);
    rect[0] = *wp++;
    rect[1] = *wp++;
    rect[2] = 0x100;
    rect[3] = 1;
    MoveImage(rect, 0x100, 0x1E0);

    guess_AllocRenderWorkRecord(D_801C3728[a0->unk70]);
    a0->unk2 += 1;
}

void func_8018165C(Unkstruct_801202A0 *a0) {
    s32 trig;
    s32 held;

    if (a0->unkFC.h == 0) {
        trig = 0;
    } else {
        trig = func_800149E0(0);
        held = func_80014B10(0);
    }
    func_80181B00(a0);
    func_801820F8(a0);
    if (CAST_SIGN(s16, (u8 *)a0, 0x108) == 0) {
        if (a0->unkB0 == 0) {
            if (trig & 0x10) {
                a0->unk64->unk100.kSC01_005_8017FF74.unk104 = 1;
            } else if (trig & 0x20) {
                a0->unkB0 = guess_OpenTextWindow(D_801C37D4[a0->unk70]);
            }
        } else if (guess_GetTextWindowResult(a0->unkB0) != 0) {
            guess_CloseTextWindow(a0->unkB0);
            a0->unkB0 = 0;
        }
    }
    switch (CAST_SIGN(s16, (u8 *)a0, 0x108)) {
    case 1:
        held = a0->unkB0;
        a0->unk100.kSC01_005_80182000.unk108 = 0;
        if (held != 0) {
            guess_CloseTextWindow(held);
        }
        a0->unk2 = 2;
        break;
    case 2:
        a0->unk2 = 5;
        break;
    }
}

void func_80181784(Unkstruct_801202A0 *a0)
{
    register RenderHead *iVar1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    s32 iVar2;
    s32 tmp;
    s32 pad[4];

    func_80181B00(a0);
    func_801820F8(a0);

    iVar1 = a0->unk20.h;
    iVar2 = iVar1->unk10.m.vx;
    if (iVar2 != 0) {
        tmp = iVar2;
        __asm__ __volatile__("" : "=r"(tmp) : "0"(tmp));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        if (iVar2 < 0) {
            tmp += 0x80;
            iVar1->unk10.m.vx = (s16)tmp;
            if (0 < tmp * 0x10000) {
                a0->unk20.m->head.unk10.m.vx = 0;
            }
        } else {
            tmp -= 0x80;
            iVar1->unk10.m.vx = (s16)tmp;
            if (tmp * 0x10000 < 0) {
                a0->unk20.m->head.unk10.m.vx = 0;
            }
        }
        iVar1 = a0->unk20.h;
    }

    iVar2 = iVar1->unk10.m.vy;
    if (iVar2 != 0) {
        tmp = iVar2;
        __asm__ __volatile__("" : "=r"(tmp) : "0"(tmp));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        if (iVar2 < 0) {
            tmp += 0x80;
            iVar1->unk10.m.vy = (s16)tmp;
            if (tmp * 0x10000 < 1) {
                goto skip2;
            }
        } else {
            tmp -= 0x80;
            iVar1->unk10.m.vy = (s16)tmp;
            if (-1 < tmp * 0x10000) {
                goto skip2;
            }
        }
        a0->unk20.m->head.unk10.m.vy = 0;
    }
skip2:
    if (*(s32 *)(a0->unk20.p + 0x10) == 0) {
        a0->unk1C = 0x50;
        a0->unk2 += 1;
    }
    
}

void func_80181894(Unkstruct_801202A0 *a0) {
    s32 p1;
    Unkstruct_801202A0 *p2;
    s32 n;
    s32 v;

    p1 = a0->unkD0.val;
    p2 = a0->unkD0.w.unkD4.p;
    func_801820F8(a0);
    n = a0->unk1C - 1;
    a0->unk1C = n;
    if (n != 0) {
        if (n == 0x40) {
            guess_RequestSound(0xC86, 0);
        }
        if (a0->unk1C < 0x40) {
            *(u16 *)(p1 + 8) += 0xC;
            *(u16 *)(p1 + 0xC) -= 0x10;
            *(u16 *)(p1 + 0x12) += 0x60;
            *(u16 *)(p1 + 0x10) += 0x20;
            if (a0->unk1C < 0x30) {
                p2->unk8.i.lo -= 0x18;
                *(u16 *)(p1 + 0xC) += 0x18;
                p2->unk14.i.lo += 0x80;
                if (a0->unk1C < 0x20) {
                    v = a0->unk20.m->head.unk18.w.unk18.u + 0x80;
                    a0->unk20.m->head.unk18.w.unk18.u = v;
                    if ((s16)v >= 0x1801) {
                        a0->unk20.m->head.unk18.w.unk18.u = (0x1800);
                    }
                    a0->unk20.m->head.unk18.w.unk1A.u =
                        a0->unk20.m->head.unk18.w.unk1C.u =
                        a0->unk20.m->head.unk18.w.unk18.u;
                }
            }
        }
    } else {
        *(u16 *)p1 = 0;
        p2->unk0 = 0;
        func_800291A0(a0->unk70 + 0x63,
                      (guess_GetGameVarByte(a0->unk70 + 0x63) | 0x20) & 0xFF);
        if (a0->unk70 == 0x1B) {
            func_800D0C48(1);
        }
        func_8018203C(a0, 1);
        guess_StartActorSequence(a0, D_801CDA10);
        func_801820F8(a0);
        a0->unk100.w.unk10A.h = 1;
        a0->unk100.kSC01_005_80182000.unk102 = D_801C3930[a0->unk70];
        a0->extC.w.unkF8.i.hi = D_801C3988[a0->unk70];
        func_80181B00(a0);
        *(u32 *)(a0->unkD8.val + 4) &= 0x7FFFFFFF;
        a0->unk2 += 1;
    }
    if (a0->unk1C < 0x14) {
        s32 p;
        v = 0x13 - a0->unk1C;
        p = v * 16;
        if ((s16)(v * 16) >= 0x100) {
            p = 0xFF;
        }
        func_80016450((u8)p, 0);
    }
}


#include "common.h"

void func_80181B00(Unkstruct_801202A0 *a0) {
    s32 m[8];
    u16 sv[4];
    s32 trig;
    s32 held;

    if (a0->unkFC.h != 0 && a0->unk2 == 1) {
        trig = func_800149E0(0);
        held = func_80014B10(0);
    } else {
        trig = 0;
        held = 0;
    }

    if (a0->unk100.w.unk10A.h == 0) {
        if (held & 0x1000) {
            if ((s16)(a0->unk20.m->head.unk10.m.vx += 0x40) > 0x300) {
                a0->unk20.m->head.unk10.m.vx = 0x300;
            }
        }
        if (held & 0x4000) {
            if ((s16)(a0->unk20.m->head.unk10.m.vx -= 0x40) < -0x300) {
                a0->unk20.m->head.unk10.m.vx = -0x300;
            }
        }
        if (held & 0x8000) {
            if ((s16)(a0->unk20.m->head.unk10.m.vy -= 0x40) < -0x300) {
                a0->unk20.m->head.unk10.m.vy = -0x300;
            }
        }
        if (held & 0x2000) {
            if ((s16)(a0->unk20.m->head.unk10.m.vy += 0x40) > 0x300) {
                a0->unk20.m->head.unk10.m.vy = 0x300;
            }
        }
    } else {
        if (a0->unk100.kSC01_005_80182000.unk106 != 0 &&
            ((a0->unk72 & 0x4000) != 0 || a0->unk98 == 0)) {
            func_8018203C(a0, 1);
            guess_StartActorSequence(a0, D_801CDA10);
            func_801820F8(a0);
            a0->unk100.kSC01_005_80182000.unk106 = 0;
        }
        if (held & 0x1000) {
            if ((s16)(a0->unk20.m->head.unk10.m.vx += 0x40) > 0x380) {
                a0->unk20.m->head.unk10.m.vx = 0x380;
            }
        }
        if (held & 0x4000) {
            if ((s16)(a0->unk20.m->head.unk10.m.vx -= 0x40) < -0x380) {
                a0->unk20.m->head.unk10.m.vx = -0x380;
            }
        }
        if (held & 0x8000) {
            a0->unk20.m->head.unk10.m.vy -= 0x40;
        }
        if (held & 0x2000) {
            a0->unk20.m->head.unk10.m.vy += 0x40;
        }
        if (held & 0xC) {
            if ((s16)(a0->unk20.m->head.unk18.w.unk18.u += 0x80) > 0x1800) {
                a0->unk20.m->head.unk18.w.unk18.u = 0x1800;
            }
        }
        if (held & 0x3) {
            if ((s16)(a0->unk20.m->head.unk18.w.unk18.u -= 0x80) < 0x1000) {
                a0->unk20.m->head.unk18.w.unk18.u = 0x1000;
            }
        }
        if ((trig & 0x80) && a0->unk100.kSC01_005_80182000.unk106 == 0) {
            s16 snd;
            func_8018203C(a0, 2);
            guess_StartActorSequence(a0, D_801CDA10);
            func_801820F8(a0);
            a0->unk100.kSC01_005_80182000.unk106 = 1;
            snd = D_801C3880[a0->unk70];
            if (snd != 0) {
                guess_RequestSound((u16)snd, 0);
            }
        }
        if ((trig & 0x40) && a0->unk100.kSC01_005_80182000.unk106 == 0) {
            s16 snd;
            func_8018203C(a0, 3);
            guess_StartActorSequence(a0, D_801CDA10);
            func_801820F8(a0);
            a0->unk100.kSC01_005_80182000.unk106 = 1;
            snd = D_801C38D8[a0->unk70];
            if (snd != 0) {
                guess_RequestSound((u16)snd, 0);
            }
        }
        if (trig & 0x100) {
            *(s32 *)(a0->unkD8.val + 0x4) ^= 0x80000000;
        }
    }

    {
        Unkstruct_8001C9D0 *p = a0->unk20.m;
        p->head.unk18.w.unk1A.u = p->head.unk18.w.unk1C.s = p->head.unk18.w.unk18.u;
    }
    RotMatrixYXZ((a0->unk20.p + 0x10), (void *)m);
    func_8004974C((void *)m, (void *)(a0->unk20.p + 0x34));
    sv[0] = 0;
    sv[1] = (a0->unk100.kSC01_005_80182000.unk102 * a0->unk20.m->head.unk18.w.unk18.s) >> 12;
    sv[2] = 0;
    ApplyMatrixSV((void *)(a0->unk20.p + 0x34), (void *)sv, (void *)sv);
    a0->unk4.i.hi.u = -sv[0];
    a0->unk8.i.hi.s = (a0->extC.w.unkF8.i.hi - 0x400) - sv[1];
    a0->unkC.i.hi.u = -sv[2];
    func_8012B260(a0);
}

#define SHARED_FN func_80182000
#define SHARED_SLOT D_801C3A5C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8018203C(Unkstruct_801202A0 *a0, s32 a1) {
    u32 *d;
    s32 *p;
    u16 *dh;
    u16 *sh;
    s32 mask;
    s32 *elseVal;
    u8 *ifVal;

    a0->unkFE.h = a1;
    p = *(s32 **)(D_801C36F8[(s16)a1] + (a0->unk70) * 4);
    d = (u32 *)D_801CDA10;
    if (*p != 0) {
        mask = 0x1000000;
        elseVal = &D_801CDD30;
        ifVal = D_811CDE20;
        sh = (u16 *)((u8 *)p + 6);
        dh = (u16 *)((u8 *)d + 6);
        do {
            if (!(*p & mask)) {
                *d = (u32)elseVal;
            } else {
                *d = (u32)ifVal;
            }
            d += 2;
            dh[-1] = sh[-1];
            p += 2;
            dh[0] = sh[0];
            sh += 4;
            dh += 4;
        } while (*p != 0);
    }
    *d = 0;
    *(s16 *)((u8 *)d + 4) = -1;
    *(s16 *)((u8 *)d + 6) = 0;
}

void func_801820F8(Unkstruct_801202A0 *a0) {
    s32 *dst = (s32 *)D_801CD9C0;
    s32 k = a0->unk70;
    s32 m = a0->unkFE.h;
    s32 *src = (s32 *)D_801C339C[k];
    s32 base = *(s32 *)(D_801C36F8[m] + k * 4);
    struct Vec *pd12;
    Unkstruct_8013B83C *pd8;
    struct Vec *t0;
    u8 *t1;
    s32 cond;

    base += a0->unk94 * 8;
    base = *(s32 *)base;
    cond = base & 0x1000000;
    if (cond == 0) {
        pd12 = (struct Vec *)&D_801CDD30;
        t0 = (struct Vec *)base;
    } else {
        pd8 = (Unkstruct_8013B83C *)&D_801CDE20;
        t1 = (u8 *)(base & 0xFEFFFFFF);
    }
    while (*src != 0) {
        if (cond == 0) {
            if ((u16)(t0->unk0.v2.h[1] + 0x1FF) < 0x3FF) {
                *dst++ = *src;
                *pd12 = *t0;
                pd12++;
            }
        } else {
            *dst++ = *src;
            *pd8 = *(Unkstruct_8013B83C *)t1;
            pd8++;
        }
        src++;
        t0 += 1;
        t1 += 8;
    }
    *dst = 0;
}

void func_80182240(Unkstruct_801202A0 *a0) {
    s32 v;
    s32 t;

    v = a0->unk1C;
    t = v + 1;
    a0->unk1C = t;
    if (t < 0x13) {
        s32 p;

        v = 0x13 - t;
        p = v * 16;
        if ((s16)(v * 16) >= 0x100) {
            p = 0xFF;
        }
        func_80016450((u8)p, 0);
    } else {
        a0->unk2 = 1;
    }
}


void func_801822B0(Unkstruct_801202A0 *a0) {
    u16 *p0 = (u16 *)a0->unkD0.p;
    u16 *p1 = (u16 *)a0->unkD0.w.unkD4.p;
    u16 *p2 = (u16 *)a0->unkD8.p;
    if (p0 != 0) {
        *p0 = 0;
    }
    if (p1 != 0) {
        *p1 = 0;
    }
    if (p2 != 0) {
        *p2 = 0;
    }
    if (a0->unkB0 != 0) {
        guess_CloseTextWindow(a0->unkB0);
    }
    guess_FreeActor(a0);
}


void func_80182324(void) {

    func_8017303C((void *)D_801CA6EC);
    D_80126B30.vx = 0;
    func_80174650((s32)&guess_g_PlayerActor);
}






