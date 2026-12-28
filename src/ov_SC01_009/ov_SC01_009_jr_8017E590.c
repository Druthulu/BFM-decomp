#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_009.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_TestGameFlag(s32);
extern int func_800D0F8C(int a0);

/* func_8017E590  (ov_SC01_005 / ov_SC01_005_jr_8017C340, 147 ins)  -- MATCH
 *
 * Message/portrait-table selector.  Family exemplar: the same body shape is the
 * already-banked `func_8014032C` in ov_SC03_006 (`result = guess_g_EmptyText;` default
 * + a jump table of `result = <array>` arms + the `((s32(*)(s32))guess_GetGameVarByte)(x) & 0xFF`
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
 * `D_801E8F78[idx][0]` through the gas symbol macro, and `[1]` through a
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
s32 func_8017E590(s32 param_1, s32 param_2) {
    extern void func_80139A44(u8 *a0, u16 a1);
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern void * D_801F32C0;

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
        if (func_8017EF64() != 0) {
            t = guess_GetStoryProgress();
            idx = D_801E8F50[(s16)param_2];
            off = idx * 4;                                   /* [2] */
            lim = D_801E8F78[idx][0];                        /* [3] */
            __asm__ __volatile__("");                        /* [4] */  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
            e = (s16 *)D_801E8F78;
            __asm__("" : "=r"(e) : "0"(e));                  /* [5] */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
            if (t < lim) {
                if (*(s16 *)((u8 *)e + off + 2) == 0 ||
                    (((s32(*)(s32))guess_TestGameFlag)(*(s16 *)((u8 *)e + off + 2)) & 0xFF) == 0) {
                    idx = -1;
                }
            }
            if (idx >= 0) {
                p = D_801E8F98[idx];
                func_80139A44(p, 0);
                if (p != D_801F32C0) {
                    D_801F32C0 = p;
                    guess_g_MenuHelpText = 0;
                }
                result = D_801EF108;
            } else {
                result = D_801EF140;
            }
        } else {
            s16 j;
            s32 v;

            j = (s16)param_2;
            v = ((s32(*)(s32))guess_GetGameVarByte)(engData_8017FCD0[j]) & 0xFF;
            if (v == 0) {
                result = D_80112B58;
            } else if (v == 1) {
                result = D_80112B90;
            } else {
                result = D_801EF168;
                if (j != 0) {
                    result = D_80112BA8;
                }
            }
        }
        break;
    case 0:
        result = D_801EEE34;
        break;
    case 1:
        result = D_801EF010;
        break;
    case 3:
        result = D_801EEEF8;
        break;
    case 2:
    case 6:
    case 7:
        result = D_801EEF84;
        break;
    case 8:
        result = D_801EEF14;
        break;
    case 9:
        c = D_801F32B4[(s16)param_2];
        if ((((s32(*)(s32))guess_GetGameVarByte)(c + 0x62) & 0x40) != 0) {
            result = D_801E8FB4[c];
        }
        break;
    }
    return result;
}


/* func_8017E7DC: HUD "gauge box" primitive emitter: the cursor sprite of menu panel idx and,
 * on a long list, the blinking scroll arrows above and below it.  Returns the next free packet. */

SPRT *func_8017E7DC(SPRT *p, void *pos, s16 idx, Unkstruct_8018893C *box, s32 color) {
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
                p->y0 = D_801E8C4E - 2;
            } else {
                if (guess_g_MenuPanelSizes[panel][0] - (s8)guess_g_MenuPanelScrollTops[panel] <= 6) {
                    continue;
                }
                p->v0 = 56;
                p->y0 = D_801E8C62 + 1;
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


#include "common.h"

s32 func_8017EB08(s16 menu, s16 sel) {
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
                    D_801F32B8 = D_801EEF68;
                    guess_RequestSound(1119, 0);
                    break;
                }
                guess_g_MenuPanel++;
                guess_RequestSound(1117, 0);
                break;
            }
            if (progress < 10) {
                D_801F32B8 = D_801EEF40;
                guess_RequestSound(1119, 0);
                break;
            }
            D_801F3180 = 1;
        }
        return -1;

    case 5:
        if (sel == 0) {
            D_801F3180 = 1;
        }
        if (sel == 1) {
            if (guess_GetGameVarByte(D_801F3184 + 98) & 0x20) {
                guess_RequestSound(1119, 0);
                break;
            }
            D_801F3180 = 2;
        }
        return -1;

    case 6:
        if (sel == 0) {
            D_801F32B8 = D_801EF030;
            guess_RequestSound(1119, 0);
            break;
        }
        choice = sel;
        if (sel == 3 || sel == 5) {
            if (choice == 3) {
                D_801F32B8 = D_801EF054;
            } else if ((u8)guess_GetGameVarByte(64)) {
                D_801F32B8 = D_801EF094;
            }
            guess_RequestSound(1119, 0);
            break;
        }
        if (!(u8)guess_GetGameVarByte(engData_8017FCD0[choice])) {
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 660 && progress < 900 && (choice == 12 || choice == 17 || choice == 26)) {
            D_801F32B8 = D_801EF0E0;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 160 && progress < 200 && sel >= 10 && sel < 14) {
            D_801F32B8 = D_801EF18C;
            guess_RequestSound(1119, 0);
            break;
        }
        D_801F3180 = sel + 1;
        return -1;

    case 7:
        if (sel >= 3 && !(u8)guess_GetGameVarByte(98)) {
            D_801F32B8 = D_801EEFC0;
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
        D_801F3180 = ((cursor + 1) << 8) | (sel + 1);
        return -1;

    case 10:
        item = D_801F32B4[sel];
        if (!(guess_GetGameVarByte(item + 98) & 0x40)) {
            guess_RequestSound(1119, 0);
            break;
        }
        D_801F3180 = item | 0x100;
        D_801F3184 = item;
        D_801F318C = D_8011514A;
        D_801F3190 = D_8011514C;
        return -1;

    case 1:
        if (progress == 660 && sel < 4) {
            if (sel == 3) {
                D_801F3180 = sel;
                return -2;
            }
            D_801F32B8 = D_801EEE4C;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress == 950 && sel < 5) {
            if (sel == 3) {
                D_801F3180 = sel;
                return -2;
            }
            D_801F32B8 = D_801EEE74;
            guess_RequestSound(1119, 0);
            break;
        }
        if (progress >= 1100 && progress < 1150 && sel == 5) {
            D_801F32B8 = D_801EEEB0;
            guess_RequestSound(1119, 0);
            break;
        }
        D_801F3180 = sel;
        if (sel == 3) {
            return -2;
        }
        return -1;
    }
    return 0;
}


s16 func_8017EF64(void) {

    if ((guess_GetGameVarByte(D_80183A46) & 0xFF) != 0) {
        return (guess_GetGameVarByte(engData_8017FCD0[guess_GetMenuPanelCursorIndex(1)]) & 0xFF) == 0;
    }
    return 0;
}


#include "common.h"

extern s32 func_800D0F8C(s32);

s32 func_8017EFC4(s32 a0) {
    u16 t;
    s32 c;
    s16 d;
    s16 e;
    s16 r;

    t = guess_GetStoryProgress();
    c = guess_GetGameVarByte(0x3B) & 0xFF;
    if ((u16)(t - 0x87) < 0x41) {
        d = c + 0;
        if (d < 4) {
            func_80029514(0x8C);
            func_800291A0(0x3B, 4);
            D_801E91D4 = D_801E92E0;
            return 1;
        }
        if (d == 4) {
            D_801E91D4 = D_801E93C8;
            return 1;
        }
    }
    if ((u16)(t - 0x280) < 0x14) {
        e = c + 0;
        if (e < 6) {
            func_800291A0(0x3B, 6);
            D_801E91D4 = D_801E93F8;
            return 1;
        }
        if (e == 6) {
            D_801E91D4 = D_801E94D0;
            return 1;
        }
        if (e == 7) {
            r = func_800D0F8C(0x64);
            if (r != 0) {
                ((void (*)(s32))func_800D0FE0)(r);
                func_800291A0(0x3B, 8);
                func_80029514(0x294);
                D_801E91D4 = D_801E94E0;
                return 1;
            }
            if ((s16)func_800D0F8C(0x63) != 0 || (s16)func_800D0F8C(0x65) != 0 ||
                (s16)func_800D0F8C(0x66) != 0) {
                D_801E91D4 = D_801E9510;
                return 1;
            }
        }
    }
    if ((u16)(t - 0x2DA) < 0x14 && c < 9) {
        ((Unkstruct_801202A0 *)a0)->unk10A.h = 0x28;
        func_80029514(0x2E4);
        func_800291A0(0x3B, 9);
        *(s16 *)(a0 + 0xFA) = 0xA40;
        return 1;
    }
    if ((u16)(t - 0x3A2) < 0xA) {
        if (c < 0xA) {
            func_800291A0(0x3B, 0xA);
            D_801E91D4 = D_801E9830;
        } else {
            func_800291A0(0x3B, 0xB);
            D_801E91D4 = D_801E9878;
        }
        return 1;
    }
    if ((u16)(t - 0x3AC) < 0xA) {
        if (c < 0xA) {
            D_801E91D4 = D_801E9898;
        } else {
            D_801E91D4 = D_801E9910;
        }
        func_80029514(0x3B6);
        func_800291A0(0xCE, 1);
        func_800291A0(0x3B, 0xC);
        return 1;
    }
    if ((s16)t < 0x3F2) {
        goto ret0;
    }
    if (c < 0xD) {
        func_800291A0(0x3B, 0xD);
        D_801E91D4 = D_801E9928;
        return 1;
    }
ret0:
    return 0;
}

s32 func_8017F2A0(a0)
s32 a0;
{
    s32 cmd;
    s32 v;

    cmd = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (cmd == 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C == 0) {
        v = *(s16 *)cmd;
        cmd += 2;
        if (v == 0) {
            func_8012B200((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
            return 0;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C = v;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)cmd;
        cmd += 2;
        *(u16 *)(a0 + 0xE6) = *(u16 *)cmd;
        cmd += 2;
        guess_UpdateActorModelMatrix(a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = cmd;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C -= 1;
    guess_SetVelocityXZFromLocal(a0, a0 + 0xDC);
    guess_ApplyAccelAndVelocity(a0);
    return 1;
}

#define SHARED_FN func_8017F360
#define SHARED_SLOT D_801E9A18
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

void func_8017F39C(s32 arg0)
{
    struct S8012C658 rec;

    rec.unk6.s = 0x1AB;
    rec.unk8.s = (u16)((Unkstruct_801202A0 *)arg0)->unk10A.h;
    rec.unkA.s = 0;
    rec.unkC.s = -0x400;
    rec.unkE.s = 0;
    rec.unk10 = 0;
    if (CAST_SIGN(s16, arg0, 0x10A) < 0x28) {
        rec.unk0.s = -0x1C0;
        rec.unk2.s = -0xB2;
        rec.unk4.s = 0x188;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC01_009_8017F360.unk108 = 1;
    } else {
        rec.unk0.s = -0x18;
        rec.unk2.s = -0x82;
        rec.unk4.s = -0x200;
    }
    ((Unkstruct_801202A0 *)arg0)->unkD4.val = func_8012C51C(&rec, arg0);
}

    void func_8017F440(void) {
        func_8017D2E0(0x1, 0);
    }

    void func_8017F464(void) {
        func_8017D2E0(0x1, 0x1);
    }

s32 func_8017F488(s32 arg0) {
    s16 var;

    var = func_8017D2D0();
    if (var == 0) {
        return 0;
    }
    *(s16 *)(arg0 + 0x10A) = var - 1;
    return 1;
}

s32 func_8017F4D0(void *a0) {
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_009_8017F360.unk104 = 4;
    if ((guess_GetGameVarByte(0x45) & 0xFF) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_009_8017F360.unk104 -= 1;
    return 1;
}

s32 func_8017F520(void *a0) {
    if ((guess_GetGameVarByte(0x46) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

s32 func_8017F568(void *a0) {
    if ((guess_GetGameVarByte(0x47) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

s32 func_8017F5B0(a0)
void *a0;
{
    if ((guess_GetGameVarByte(0x48) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

    s32 func_8017F5F8(void *a0) {
        return *(s16 *)((char *)a0 + 0x104) == 0x4;
    }


s32 func_8017F60C(s32 *a0) {
        return *(s16*)((s32)a0 + 0x104);
    }


void func_8017F618(s32 *a0) {
    func_80029514(0x96);
    func_800291A0(0x3B, 5);
    *(s16 *)((s32)a0 + 2) = 5;
}

    void func_8017F658(void) {
        func_800291A0(0x3B, 0x7);
    }

void func_8017F67C(s32 *a0) {
    func_800291A0(0x3B, 8);
    *(s16 *)((s32)a0 + 2) = 5;
}


#define SHARED_FN func_8017F6B4
#include "../shared/ov/cls_b7b6635bce07.h"
#undef SHARED_FN

s32 func_8017F6C0(void *a0) {
    *(s16 *)((char *)a0 + 0x104) = 2;
    if ((guess_GetGameVarByte(0x4C) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

s32 func_8017F710(a0)
void *a0;
{
    if ((guess_GetGameVarByte(0x55) & 0xFF) != 0) {
        return 0;
    }
    *(s16 *)((char *)a0 + 0x104) -= 1;
    return 1;
}

    s32 func_8017F758(void *a0) {
        return *(s16 *)((char *)a0 + 0x104) == 0x2;
    }

s32 func_8017F76C(void)
{
  int new_var;
  new_var--;
  new_var = 0xFF & guess_GetGameVarByte(0x41);
  new_var++;
  return new_var == 0x1;
}

int func_8017F790(void) {
    return (guess_GetGameVarByte(76) & 0xFF) != 0;
}

int func_8017F7B4(void) {
    return (guess_GetGameVarByte(85) & 0xFF) != 0;
}

s32 func_8017F7D8(void) {
    return (u32)(engData_801A578C ^ 1) != 0;
}


void func_8017F7F0(void) {
    extern void func_80139A68(s32 a0, u16 a1);

    s16 count = 0;
    s16 i = 5;

    do {
        if ((guess_GetGameVarByte(engData_8017FCD0[i]) & 0xFF) != 0) {
            count += 1;
        }
        i = i + 1;
    } while (i < 0x28);

    if (count != 0) {
        if (count == 0x23) {
            D_801E9234 = D_801866D0;
        } else {
            func_80139A68(count, 0);
            D_801E9234 = D_80186630;
        }
    } else {
        D_801E9234 = D_8018667C;
    }
}


void func_8017F8B4(void *a0) {
        *(short *)((char *)a0 + 0xFA) = 0x1D00;
    }


void func_8017F8C0(s32 *a0) {
        *(s16 *)((s32)a0 + 0xFA) = 0x1A40;
    }


void func_8017F8CC(void *a0) {
        *(short *)((char *)a0 + 0xFA) = 0x2000;
    }


void func_8017F8D8(s32 *a0) {
        *(s16 *)((s32)a0 + 0xFA) = 0xA40;
    }

void func_8017F8E4(void *a0) {
    *(s16 *)((s32)a0 + 0xFA) = -1;
    *(s32 *)((s32)a0 + 0x1C) = 0;
    D_801E97C4 = 0;
}

s32 func_8017F900(void *a0) {
    s16 pos[3];
    s32 old;

    if (((Unkstruct_801202A0 *)a0)->unk1C < 0x82) {
        pos[0] = ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xD4))->unk4.i.hi.u;
        pos[1] = 0;
        pos[2] = ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0xD4))->unkC.i.hi.u;
        func_80171B10(&guess_g_PlayerActor, pos);
        old = ((Unkstruct_801202A0 *)a0)->unk1C;
        ((Unkstruct_801202A0 *)a0)->unk1C = old + 1;
        if (old >= 0x56) {
            pos[0] = pos[0] - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            pos[2] = pos[2] - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            D_801E97C4 = -ratan2(pos[0], pos[2]);
        }
        return 1;
    }
    return 0;
}

#define SHARED_FN func_8017F9CC
#include "../shared/ov/cls_6d5fe18225c6.h"
#undef SHARED_FN

#define SHARED_FN func_8017F9F4
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN


void func_8017FA14(s32 a0)
{

    s16 arr[4];
    s32 t;
    s32 c;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = guess_AllocModelObject()) == 0) {
        return;
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AAEDC);
    guess_StartActorSequence(a0, &D_801E9088);
    func_80143994(a0, 0x3000);
    t = guess_GetStoryProgress();
    c = guess_GetGameVarByte(0x3B);
    if (((u16)(t - 0x2DA) < 0x14) && ((c & 0xFF) < 9)) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_009_8017FA14.unk102 = 1;
        func_8017EFC4(a0);
        arr[0] = 0;
        arr[1] = -0x82;
        arr[2] = -0x1F8;
        arr[3] = 0x800;
        func_80172310((u8 *)arr);
        ((Unkstruct_801202A0 *)a0)->unk1C = 0xF;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C = 2;
    }
    CAST_SIGN(u16, a0, 2) += 1;
}

void func_8017FAFC(s32 param_1) {
    s32 v0;
    s16 h;

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C;
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk1C = v0 - 1;
        return;
    }
    if (guess_GetPlayerControlScript() != 0) {
        h = ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017F360.unk102;
        if (h == 0) {
            return;
        }
    }
    h = ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017F360.unk102;
    if (h == 0) {
        func_80178B18(param_1, &D_801E91A8);
    } else {
        func_80178B18(param_1, &D_801E9528);
    }
    ((Unkstruct_801202A0 *)param_1)->unk2 += 1;
}

void func_8017FB98(s32 arg0) {
    s16 state = func_801789AC(arg0);
    if (state == 1) goto L1;
    if (state < 2) goto End;
    if (state == 2) goto L2;
    if (state == 3) goto L3;
    goto End;
L1:
    func_80178CBC(arg0, D_801E91F0);
    CAST_SIGN(u16, arg0, 2) += 1;
    goto End;
L2:
    func_80178CBC(arg0, D_801E9220);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 4;
    goto End;
L3:
    func_80178CBC(arg0, D_801E9240);
    ((Unkstruct_801202A0 *)arg0)->unk2 = 5;
End:;
}

void func_8017FC44(s32 a0) {
    if (func_801789AC(a0) != 0) {
        if (CAST_SIGN(s16, a0, 0x108) == 0) {
            func_80178CBC(a0, &D_801E9260);
            ((Unkstruct_801202A0 *)a0)->unk2 = 2;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)&D_801E9968;
            guess_StartActorSequence(a0, &D_801E90E0);
            ((Unkstruct_801202A0 *)a0)->unk1C = 0;
            ((Unkstruct_801202A0 *)a0)->unk2 = 6;
        }
    }
}

void func_8017FCC0(a0)
s32 a0;
{

    if (func_801789AC(a0) != 0) {
        func_80178CBC(a0, &D_801E9260);
        *(s16 *)(a0 + 0x2) = 2;
    }
}

void func_8017FD08(param_1)
s32 param_1;
{
    if (func_801789AC(param_1) != 0) {
        func_80178D18((void *)param_1);
        func_801746A4();
        *(s32 *)(param_1 + 0x1C) = 0x10;
        *(s16 *)(param_1 + 2) = 9;
    }
}


extern s32 func_8017F2A0(s32 a0);

    void func_8017FD58(s32 a0) {
        s32 v0;
        v0 = func_8017F2A0(a0);
        if ((v0 << 16) != 0) {
            return;
        }
        guess_StartActorSequence(a0, &D_801E9088);
        CAST_SIGN(u16, a0, 2) += 1;
    }


void func_8017FDAC(s32 param_1) {

    if (((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FDAC.unk106 != 0) {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FDAC.unk106 = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FDAC.unk108 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
        guess_StartActorSequence(param_1, &D_801E90E0);
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801E99D8;
        ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
    }
}


extern s32 func_8017F2A0(s32 a0);

void func_8017FE10(s32 param_1) {
    s32 v0;
    v0 = func_8017F2A0(param_1);
    if ((v0 << 16) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x100;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017F360.unk108 = 0;
    guess_StartActorSequence(param_1, &D_801E9088);
    func_80178CBC(param_1, &D_801E9178);
    ((Unkstruct_801202A0 *)param_1)->unk2 = 3;
}


void func_8017FE78(s32 a0)
{

    s32 t;
    s32 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C = v0;
    if (v0 == -1) {
        t = guess_GetStoryProgress();
        if (t == 0x294) {
            func_800D1724((s32)D_80186388);
        } else {
            func_800D1724((s32)D_80186364);
        }
    }
}


#define SHARED_FN func_8017FED0
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

s32 func_8017FED8(s32 a0) {
    s16 i;
    u8 *e;
    u8 *p;
    s16 cur;

    if (--*(s16 *)(a0 + 0x102) == -1) {
        i = 0;
        e = guess_g_ObjectTable;
        for (;;) {
            p = e + 0x102;
            if (((Unkstruct_801202A0 *)e)->unk0 != 0x1AB) goto next;
            if (*(s16 *)(p - 0x92) != 0x2B) goto next;
            cur = D_801F32D8;
            if (*(s16 *)(p - 0x6) != cur - 1) goto next;
            if (*(s32 *)(p - 0x36)) {
                *(s16 *)(a0 + 0x102) = 0;
                return 0;
            }
            D_801F32D8 = cur - 1;
            *(s16 *)p = 1;
            if (D_801F32D8 & 1) {
                *(s16 *)(a0 + 0x102) = 9;
            } else {
                *(s16 *)(a0 + 0x102) = 4;
            }
            break;
        next:
            ++i;
            do { e += 0x10C; } while (0);
            if ((s16)i >= 0x60) break;
        }
    }
    return D_801F32D8 < 2;
}


#include "common.h"

/* func_8017FFD0 — ov_SC01_009 / ov_SC01_009_jr_8017E590, 261 ins, frame 0x38.
 * NOT the ov_SC03_108 function of the same name (overlays share VRAM; §238 homonym trap —
 * the earlier gate_lane batch for THIS binary carried the SC03_108 state-machine body, which is
 * why it failed).  Body recovered from scratch:pool_1/opus (S71 attempt 1) and re-verified here:
 * match_one MATCH 261/261; 90-symbol relocation order identical to the .s (law 1c); spliced into
 * a copy of the destination TU it compiles clean at offset 0x1A40 / 0x414 bytes with 0 masked
 * mismatches and identical relocations.  Two law-2 points: func_80143994 is declared `void` by the
 * neighbour func_8017FA14, so its value is taken through a cast function pointer exactly as that
 * neighbour does for guess_AllocModelObject; D_801EDA4C is stored before D_801EDA6C so the D_801F32E0 /
 * D_801F32DC loads come out in the target's symbol order (match_one's mask cannot see this). */
s32 func_8017FFD0(s32 param_1)
{
    /* law 2: the TU (func_8017FA14) declares this void; it returns a value here, so go
     * through a cast function pointer exactly as that neighbour does for guess_AllocModelObject. */
    extern u8 D_801EB39C[];
    extern u8 D_801ED25C[];
    extern u16 D_801F32D0;
    extern s32 D_801F32DC;
    extern s32 *D_801F32E8;

    register s32 ret __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-ret-entry-live
    s32 ptr;
    s32 i70a;
    s32 i70b;
    s32 tmp1;
    s32 tmp2;
    s16 t;
    u16 *q;
    u16 buf[6];

    if (D_801ED4E4[D_801ED4B4[((Unkstruct_801202A0 *)param_1)->unk70]] == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return ret;
    }
    ptr = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = ptr;
    if (ptr == 0) {
        return ret;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk70 >= 0x28) {
        guess_InitModelObject(ptr, D_801ED4E4[((Unkstruct_801202A0 *)param_1)->unk70]);
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 0x28) {
            guess_StartActorSequence(param_1, D_801ECCDC);
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)&D_801EE880;
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = ((s32 (*)(s32, s32))func_80143994)(param_1, 0x3000);
            ret = 7;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 0x29) {
            D_801F32D4 = 0;
            guess_StartActorSequence(param_1, D_801EB39C);
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)&D_801EE8D8;
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = ((s32 (*)(s32, s32))func_80143994)(param_1, 0x3000);
            ret = 0xA;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 0x2A) {
            func_8001C1E4((void *)((Unkstruct_801202A0 *)param_1)->unk20.p,
                          (s32)((Unkstruct_801202A0 *)param_1)->unk64->unk20.p);
            guess_StartActorSequence(param_1, engData_8017EF34);
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) = 0x80000000;
            __asm__ volatile("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-ret-entry-live
            ret = 0x16;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 0x2B) {
            guess_StartActorSequence(param_1, D_801ED25C);
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = D_801EED54[((Unkstruct_801202A0 *)param_1)->unkFC.h];
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = ((s32 (*)(s32, s32))func_80143994)(param_1, 0x2000);
            ret = 0x19;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 0x2C) {
            guess_StartActorSequence(param_1, &engData_8017EF34[0]);
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0x5A;
            ((Unkstruct_801202A0 *)param_1)->unkD8.val = ((s32 (*)(s32, s32))func_80143994)(param_1, 0x1800);
            ret = 0x1C;
            goto STORE;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk70 == 0x2D) {
            guess_StartActorSequence(param_1, D_801ED34C);
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0x58;
            ret = 0x1D;
            goto STORE;
        }
    }

    i70a = ((Unkstruct_801202A0 *)param_1)->unk70;
    __asm__ volatile("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-ret-entry-live
    i70b = CAST_ALIAS(s16, param_1, 0x70);
    D_801F32D0 = 0;
    {
        u16 idx = D_801ED4B4[i70a];
        ((Unkstruct_801202A0 *)param_1)->unk10A.h = idx;
        /* §137/§158 allocno-priority lever, from the cc1 -dl dump of this block:
         * the six pseudos here form a CONFLICT PATH idx-reload-(idx<<3)-(r<<3)-tmp1-tmp2,
         * so first-fit local-alloc 2-colours it and the ONLY question is which class takes
         * $v0.  All of {162,165,169,77,78} tied at pri 6666 (refs 2 / len 3), so the tie fell
         * to qty number and the reload won -> whole path inverted ($v0<->$v1, 11 insns off).
         * idx (reg 156) sat at 6000 (refs 3 / len 5).  Folding an "r"(idx) input INTO the
         * existing memory barrier adds one ref for ZERO emitted bytes -> pri 16000, so idx is
         * allocated first, takes $v0, and the rest of the path falls out as the target.
         * It must be MERGED into the barrier, not a second asm: a separate
         * __asm__ volatile("" : : "r"(idx)) adds an insn to the sched1 stream and stays at 11.
         */
        __asm__ volatile("" : : "r"(idx) : "memory");  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:expand-ret-entry-live
        tmp1 = D_801ED5F0[idx * 2];
        tmp2 = D_801ED5EC[((Unkstruct_801202A0 *)param_1)->unk10A.h * 2];
    }
    D_801F32DC = tmp1;
    D_801F32E0 = tmp2;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FFD0.unk108 =
        (guess_GetGameVarByte(engData_8017FCD0[i70b]) & 0xFF) - 1;
    func_8001C2C4(((Unkstruct_801202A0 *)param_1)->unk20.p);
    if (CAST_SIGN(s16, param_1, 0x108) == 0) {
        D_801ED8D8 = (u8 *)D_8018670C;
        func_80181724(CAST_ALIAS(s16, param_1, 0x70), 2);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC01_009_8017FFD0.unk108 = 1;
        t = ((Unkstruct_801202A0 *)param_1)->unk70;
        if ((t == 9) || (t == 0x1B) || (t == 0x21)) {
            D_801F32D0 = 1;
        }
    }
    D_801F32E4 = D_801ED7F0[((Unkstruct_801202A0 *)param_1)->unk10A.h];
    D_801F32E8 = &D_801EDAA8;
    if (D_801F32E4 == 0) {
        D_801F32E4 = func_8018057C(param_1);
    }
    D_801EDA4C = D_801F32E0;
    D_801EDA6C = D_801F32DC;
    D_801F32E8[1] = D_801F32E4;
    q = &D_801EE740[CAST_ALIAS(s16, param_1, 0x10A) * 4];
    buf[0] = *q++;
    buf[1] = *q++;
    buf[2] = 8;
    buf[3] = 0x28;
    MoveImage(buf, 0x1C0, 0x1B8);
    buf[0] = *q++;
    buf[1] = *q++;
    buf[2] = 0x10;
    buf[3] = 1;
    MoveImage(buf, 0x160, 0x1D0);
    ret = CAST_SIGN(u16, param_1, 2) + 1;

STORE:
    ((Unkstruct_801202A0 *)param_1)->unk2 = ret;
    return ret;
}



void func_801803E4(s32 param_1) {

    s32 v1;
    s32 v0;
    s32 val;
    s16 h;

    v1 = CAST_WIDTH(s16, param_1, 0xF8);
    if (v1 == 0) {
        guess_AllocRenderWorkRecord((s32)&D_801EFF04);
        val = (rand() & 0x1F) + 0x23;
    } else {
        if (v1 == 2) {
            guess_AllocRenderWorkRecord((s32)D_801F0154);
        }
        val = CAST_WIDTH(u16, param_1, 0xF8) - 1;
    }
    do { CAST_WIDTH(u16, param_1, 0xF8) = (u16)val; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)

    v0 = ((Unkstruct_801202A0 *)param_1)->unk64;
    h = *(s16 *)(v0 + 0xFA);
    if (h != 0) {
        *(s16 *)(v0 + 0xFA) = 0;
        if (h >= 0) {
            val = h & 0xFFF;
            if (val != 0) {
                *(u16 *)(param_1 + 0xFA) = (u16)val;
            }
            if ((h & 0x1000) != 0) {
                guess_StartActorSequence(param_1, D_801ECC74);
            }
            if ((h & 0x2000) != 0) {
                guess_StartActorSequence(param_1, D_801ECCDC);
            }
        } else {
            guess_StartActorSequence(param_1, D_801ECCDC);
            guess_AllocRenderWorkRecord((s32)&D_801EFF04);
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801EE8A0;
            ((Unkstruct_801202A0 *)param_1)->unk1C = 0;
            ((Unkstruct_801202A0 *)param_1)->unk2 = CAST_SIGN(u16, param_1, 2) + 1;
            return;
        }
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        func_80012ABC(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12),
                      *(s16 *)(param_1 + 0xFA), 4);
}

#define SHARED_FN func_80180540
#define SHARED_SLOT D_801EEDBC
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

