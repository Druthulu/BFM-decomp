#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_077.h"

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
/* ==== end canonical-sig layer ==================================================== */

#include "../shared/ov/func_8013C98C.h"

s32 func_80019198();                                /* extern */

#include "../shared/ov/func_8013C9C4.h"

#include "../shared/ov/func_8013CA14.h"

void func_8013CABC(void) {
    engData_801A44E4 = 1;
    engData_801A44D8 = 1;
    engData_801A44DC = 0;
    engData_801A44E8 = 1;
}

void func_8013CAE8(void) {
    engData_801A44D8 = 1;
    engData_801A44E4 = 0;
    engData_801A44DC = 0;
    engData_801A44E0 = -1;
    engData_801A44E8 = 0;
}

void func_8013CB20(void)
{
    engData_801A4510 = engData_801A44E8;
    engData_801A4514 = engData_801A44E4;
    engData_801A44E8 = 1;
    engData_801A44E4 = 0;
}

void func_8013CB5C(void) {
    engData_801A44E8 = engData_801A4510;
    engData_801A44E4 = engData_801A4514;
}

#include "common.h"

extern s32 engData_801A5858;

void func_8013CB84(void) {
    s32 loc = currentLocationId;
    s32 s0 = guess_g_DayPeriod;
    s32 ta, tb, tc, t;

    engData_801A5858 = 0;
    if (engData_801A44E8 == 0 && s0 != engData_801A44E0) {
        ta = engData_8017F570[s0].unk0.v1.unk0;
        tb = engData_8017F570[s0].unk4.v1.unk0;
        tc = engData_8017F570[s0].unk8.v1.unk0;
        engData_801A44E0 = s0;
        engData_801A5799 = tc;
        engData_801A58E6 = ta;
        engData_801A5854 = tb;
        *(Rec9 *)&engData_801A5830 = engData_8017F538[s0];
        engData_801A44E4 = 1;
        engData_801A44D8 = 1;
        if (engData_801A44F8 & 2) {
            if (s0 == 4) { engData_801A57CC[0] = 0x100; D_801DAA20 = 0x80; }
            if (s0 == 0) { engData_801A57CC[0] = 0x100; D_801DAA20 = 0; }
        }
    }
    if (engData_801A44E4 != 0) {
        t = engData_801A44D8 - 1;
        engData_801A44D8 = t;
        if (t == 0) {
            if (engData_801A44E8 == 0) {
                if ((engData_801A44F8 & 2) && s0 == 4) {
                    if (engData_801A4500 != 0) func_8013DBE4(6);
                    else func_8013D9B0(6);
                } else {
                    if (engData_801A4500 != 0) func_8013DBE4(s0);
                    else func_8013D9B0(s0);
                }
                func_8013D330();
                func_8013D178();
                func_8013CF68();
                engData_801A44D8 = 2;
                if (engData_801A44E4 != 0) {
                    if (engData_801A44F8 & 2) {
                        if (s0 == 4) {
                            s32 *p = &D_801DAA20;
                            t = *p - 8;
                            *p = t;
                            if (t < 0) *p = 0;
                        } else if (s0 == 0) {
                            s32 *p = &D_801DAA20;
                            t = *p + 0x20;
                            *p = t;
                            if (t >= 0x81) *p = 0x80;
                        }
                    }
                } else if (engData_801A44F8 & 2) {
                    if (s0 == 4) D_801DAA20 = 0;
                    if (s0 == 0) D_801DAA20 = 0x80;
                }
            } else {
                if (engData_801A4500 != 0) func_8013DBE4(5);
                else func_8013D9B0(5);
                engData_801A44D8 = 1;
            }
        }
    }
    engData_801A44EC = 0;
    if (loc == 0x1010) {
        if (s0 == 3) {
            if (engData_801A44E4 != 0) engData_801A44EC = engData_801A44DC;
            else engData_801A44EC = 0x1F;
        } else if (s0 == 4) {
            if (engData_801A44E4 != 0) engData_801A44EC = 0x1F - engData_801A44DC;
            else engData_801A44EC = 0;
        }
    }
}


// @class: struct
// @stuck: none — MATCH (63 ins)
//
// Sets up 3 consecutive 16-byte records (at D_800A5E88[0..2]: {s32 a,b,c; u8 d,e,f,g})
// and registers each via guess_SetFlatLightOrDefault(i, &rec[i]).
//
// Keys to the byte match:
//  (1) The base pointer is anchored at D_800A5E94 (= &rec0.d, i.e. rec0+0xC) and materialized
//      via a NON-volatile inline-asm `la` so gcc treats it as OPAQUE (not a const symbol).
//      Opacity is what makes the base-relative stores FOLD into `off($s0)` instead of
//      const-folding to a direct `lui $at; sw %lo(sym)`. A `__asm__ __volatile__` re-tie
//      barrier (cookbook §21) also launders base, but the barrier pins the schedule and
//      pushes the first call's `a0=0` down; the non-volatile `la` avoids the barrier so the
//      scheduler still hoists `addu $a0,$zero,$zero` to the top (matches target idx1).
//  (2) rec0's inner fields (E8C/E90 ints, E95/E96 bytes) are written as DIRECT globals, not
//      base-relative — in the entry block gcc emits them as `lui $at; sw/sb %lo(sym)`. Only
//      the address-taken E88 (= call arg base-0xC) and the offset-0 E94 fold via $s0. rec1/rec2
//      fold entirely (base opaque, all offsets small).
//  (3) The three source bytes per record are loaded into temps t0/t1/t2 BEFORE the stores so
//      gcc keeps them live in three registers ($v1/$a2/$a3) as a group (not one-at-a-time in $v0).
//  (4) Statement order matches the target scheduler: rec1 stores b(=7) before the loads;
//      rec2 stores b(=-0x12) AFTER the loads (the differing constants drive the scheduler).
#include "common.h"


void func_8013CF68()
{

    u8 t0, t1, t2;
    u8 *base;
    __asm__("la %0, D_800A5E94" : "=r"(base));  // !FAKE: instruction la — NEEDED DIFFERS (P36 rung B t8_tus1) wall:cse-const-addr

    *(s32 *)(base - 0xC) = 0;
    t0 = engData_801A5790; t1 = D_801DA9B9; t2 = D_801DA9BA;
    D_800A5E8C = 0x1E;
    D_800A5E90 = 0;
    base[0] = t0; D_800A5E95 = t1; D_800A5E96 = t2;
    guess_SetFlatLightOrDefault(0, base - 0xC);

    *(s32 *)(base + 4) = 0; *(s32 *)(base + 8) = 7;
    t0 = D_801DA9BB; t1 = D_801DA9BC; t2 = D_801DA9BD;
    *(s32 *)(base + 0xC) = 0x14;
    base[0x10] = t0; base[0x11] = t1; base[0x12] = t2;
    guess_SetFlatLightOrDefault(1, base + 4);

    *(s32 *)(base + 0x14) = 0;
    t0 = D_801DA9BE; t1 = D_801DA9BF; t2 = D_801DA9C0;
    *(s32 *)(base + 0x18) = -0x12;
    *(s32 *)(base + 0x1C) = 0;
    base[0x20] = t0; base[0x21] = t1; base[0x22] = t2;
    guess_SetFlatLightOrDefault(2, base + 0x14);
}


// @class: schedule
// @unstuck(P36): testing if/else-if with ==2 placed as the else (tail) block

void func_8013D064(void)
{
    if (engData_801A44F0 != 0) {
        if (engData_801A44F0 != 2) {
            if (((engData_801A44F0 < 3) && (engData_801A44F0 == 1)) &&
                (engData_801A44F4 = engData_801A44F4 + 1, 0x23a < engData_801A44F4)) {
                engData_801A44D8 = engData_801A44F0;
                engData_801A44F0 = 2;
            }
        } else {
            engData_801A44D8 = engData_801A44D8 + -1;
            if (engData_801A44D8 == 0) {
                engData_801A44D8 = engData_801A44F0;
                ((void (*)(s32))func_8013D9B0)(2);
                if (engData_801A44E4 == 0) {
                    engData_801A44F0 = engData_801A44F0 + 1;
                }
            }
        }
    }
    return;
}

s32 func_8013D13C(void) {
    KR_AS(void, func_8013D9B0)();
    return engData_801A44E4;
}

void func_8013D164(void) {
    engData_801A44F0 = 1;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH

void func_8013D178(void) {
    unsigned char v, t;
    unsigned char *p, *p2, *p3, *p4, *p5, *p6, *p7, *p8, *p9;

    p = &engData_801A5790; v = *p; t = engData_801A5830;
    if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    p2 = &D_801DA9B9; v = *p2; t = D_801DAA79;
    if (v != t) { if (v < t) *p2 = v + 8; else *p2 = v - 8; }
    p3 = &D_801DA9BA; v = *p3; t = D_801DAA7A;
    if (v != t) { if (v < t) *p3 = v + 8; else *p3 = v - 8; }
    p4 = &D_801DA9BB; v = *p4; t = D_801DAA7B;
    if (v != t) { if (v < t) *p4 = v + 8; else *p4 = v - 8; }
    p5 = &D_801DA9BC; v = *p5; t = D_801DAA7C;
    if (v != t) { if (v < t) *p5 = v + 8; else *p5 = v - 8; }
    p6 = &D_801DA9BD; v = *p6; t = D_801DAA7D;
    if (v != t) { if (v < t) *p6 = v + 8; else *p6 = v - 8; }
    p7 = &D_801DA9BE; v = *p7; t = D_801DAA7E;
    if (v != t) { if (v < t) *p7 = v + 8; else *p7 = v - 8; }
    p8 = &D_801DA9BF; v = *p8; t = D_801DAA7F;
    if (v != t) { if (v < t) *p8 = v + 8; else *p8 = v - 8; }
    p9 = &D_801DA9C0; v = *p9; t = D_801DAA80;
    if (v != t) { if (v < t) *p9 = v + 8; else *p9 = v - 8; }
}


// @class: other
// @unstuck(P36): none — MATCH (three step-toward-target byte clamps + word store)

extern s32 engData_801A5858;

void func_8013D330(void) {
    if ((engData_801A5872 & 0xff) != engData_801A58E6) {
        engData_801A5872 = ((engData_801A5872 & 0xff) < engData_801A58E6) ? (engData_801A5872 + 1) : (engData_801A5872 - 1);
    }
    if ((engData_801A579A & 0xff) != engData_801A5854) {
        engData_801A579A = ((engData_801A579A & 0xff) < engData_801A5854) ? (engData_801A579A + 1) : (engData_801A579A - 1);
    }
    if ((engData_801A5778 & 0xff) != engData_801A5799) {
        engData_801A5778 = ((engData_801A5778 & 0xff) < engData_801A5799) ? (engData_801A5778 + 1) : (engData_801A5778 - 1);
    }
    engData_801A5858 = 1;
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 90/90); base &guess_g_PlayerRecord cached in a pointer local so gcc pins it into callee-saved $s1 and hoists the addr to the prologue (live across all 4 calls); direct array access guess_g_PlayerRecord[0x37] instead folds %lo per use (no $s1, frame 0x18 not 0x20)

void func_8013D3D4(int param_1, int param_2)
{
    u8 *p = &guess_g_PlayerRecord;

    engData_801A44F8 = param_2;
    engData_801A44FC = (param_2 >> 2) & 3;
    engData_801A4500 = (param_2 >> 4) & 1;
    if (((param_2 >> 2) & 3) == 0) {
        engData_801A44C8 = engData_8017F448;
        engData_801A44CC = engData_8017F4F0;
        engData_801A44D0 = engData_8017F3A0;
    } else {
        engData_801A44C8 = engData_8017F49C;
        engData_801A44CC = engData_8017F51C;
        engData_801A44D0 = engData_8017F3F4;
    }
    func_8013D53C((void *)param_1);
    if ((param_2 & 1) != 0) {
        if (engData_801A4500 != 0) {
            func_8013DD68();
        } else {
            func_8013D8FC();
        }
        func_8013CF68();
        if ((engData_801A44F8 & 2) != 0) {
            engData_801A57CC[0] = 0x140;
            engData_801A57CC[3] = 0x80;
            if (p[0x37] == 4) {
                engData_801A57CC[0] = 0x140;
                engData_801A57CC[3] = 0;
            }
            if (p[0x37] == 0) {
                engData_801A57CC[0] = 0x140;
                engData_801A57CC[3] = 0x80;
            }
        }
    }
}

#include "common.h"

   /* 9-byte, align-1 -> unaligned block copy */

extern s32 engData_801A5858;

void func_8013D53C(void *arg0v) {

    Cmd_8013D53C *arg0 = arg0v;

    s32 s0v;
    s32 t9v;
    s32 t8v;
    u8 b0, b1, b2;
    u8 pad[8];   /* dead BLKmode local: frame 0x10 -> 0x18, zero code */

    if (!(engData_801A44F8 & 1)) {
        engData_801A44E0 = 1;
    } else {
        engData_801A44E0 = guess_g_DayPeriod;
    }

    b0 = ((u8 *)engData_8017F570)[engData_801A44E0 * 12];
    engData_801A5872 = b0;
    engData_801A58E6 = b0;
    b1 = D_80187488[engData_801A44E0 * 12];
    engData_801A579A = b1;
    engData_801A5854 = b1;
    b2 = D_8018748C[engData_801A44E0 * 12];
    engData_801A5778 = b2;
    engData_801A5799 = b2;

    (*(Rec9 *)&engData_801A5790) = ((Rec9 *)engData_8017F538)[engData_801A44E0];
    (*(Rec9 *)&engData_801A5830) = *(Rec9 *)(&engData_801A5778 + 0x20);  /* same addr as (*(S9 *)&engData_801A5790); distinct sym defeats cse, keeps %hi/%lo */

    engData_801A5858 = 1;
    engData_801A44F4 = -1;
    engData_801A44F0 = 0;
    engData_801A44EC = -1;
    engData_801A44D8 = 0;
    engData_801A44E4 = 0;
    engData_801A44E8 = 0;

    if ((engData_801A44F8 & 2) && (engData_801A44E0 == 4)) {
        s0v = (*(s32 * *)&engData_801A44C8)[18];
        t9v = (*(s32 * *)&engData_801A44C8)[19];
        t8v = (*(s32 * *)&engData_801A44C8)[20];
    } else {
        s32 *p = (s32 *)(engData_801A44E0 * 12 + (s32) (*(s32 * *)&engData_801A44C8));  /* block-local: local-alloc ties sum into mul chain */
        s0v = p[0];
        t9v = p[1];
        t8v = p[2];
    }

    (*(Cmd_8013D53C * *)&engData_801A44D4) = arg0;
    if (arg0 != 0) {
        if (engData_801A4500 != 0) {
            s32 *p = (s32 *)(engData_801A44E0 * 12 + (s32) (*(s32 * *)&engData_801A44D0));
            engData_801A4504 = p[0];
            engData_801A4508 = p[1];
            engData_801A450C = p[2];
        } else {
            while ((arg0->cmd & 0xFFFF) != 0xFF) {
                if ((arg0->cmd & 0xFFFF) == 9) {
                    s32 n;
                    s32 i;
                    u16 *src;
                    u16 *dst;
                    n = arg0->w * arg0->h;
                    i = 0;
                    src = arg0->data;
                    dst = src + n;
                    if (n > 0) {
                        do {
                            u16 px;
                            s32 r, g, b, out;
                            px = *src;
                            r = ((px & 0x1F) * s0v) / 2560;
                            g = (((px & 0x3E0) * t9v) / 2560) & 0x3E0;
                            b = (((px & 0x7C00) * t8v) / 2560) & 0x7C00;
                            out = r | g | b | (px & 0x8000);
                            if (out == 0 && px != 0) {
                                out = 0x8000;
                            }
                            *dst = out;
                            dst++;
                            do { i++; } while (0);
                            src++;
                        } while (i < n);
                    }
                }
                arg0++;
            }
        }
    }
}


// @class: schedule
// @unstuck(P36): none — MATCH (45 ins, match_one verified)

extern void func_800599B8(s32 a0, s32 a1);

void func_8013D8FC(void)
{
    s16 *psVar3;
    s32 c9;
    s32 cff;
    u16 sVar1;
    s16 buf[4];

    psVar3 = engData_801A44D4;
    if (psVar3 != (s16 *)0x0 && (sVar1 = (u16)*psVar3, sVar1 != 0xff)) {
        c9 = 9;
        cff = 0xff;
        do {
            if (sVar1 == c9) {
                s32 arg2 = *(s32 *)(psVar3 + 6) + psVar3[4] * 2;
                buf[0] = psVar3[2];
                buf[1] = psVar3[3];
                buf[2] = psVar3[4];
                buf[3] = psVar3[5];
                func_800599B8((s32)buf, arg2);
            }
            psVar3 = psVar3 + 8;
            sVar1 = (u16)*psVar3;
        } while (sVar1 != cff);
    }
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (141 ins). Handwritten GTE color-interp loop cracked via: 5 callee-saved
//   pins (s0-s4); inner-temp pins (puVar10=t3,puVar9=t2,iVar11=t5,iVar12=t6); mult operands pinned
//   v1/v0 so iVar12 keeps t6; per-copy "memory" barriers -> serial lhu;nop;sh store block; chained
//   $2->$12 pin -> the redundant `addu t4,v0,zero` stORGB move; chained $5->t2 launder -> the a1/t2
//   IV-init copy in the blez delay slot; scratch pins ($2) for the pixel/readback loads and the
//   2nd-slt-per-channel result (v0); byte-offset via a $2 temp -> sll v0 not a1. Launder =
//   `__asm__("":"=r"(x):"0"(x))` (defeats LICM hoist without moving the addiu).



void func_8013D9B0(int param_1)
{
    s16 rect[4];    /* LoadImage rect: x, y, w, h */
    u32 gte[6];     /* [0] fog colour (RGB), [1] source pixel (IRGB), [2] DPCL result (ORGB); [3..5] unused (frame 0x48) */
    Cmd_8013D53C *p;
    u32 *fc;
    u16 cmd;
    s32 flag;
    s32 any;
    s32 n;
    s32 i;
    u16 *src;
    u16 *img;
    u16 *dst;
    s32 r, g, b;
    s32 tr, tg, tb;
    u32 pix;
    u32 out;
    u32 result;

    p = (Cmd_8013D53C *)engData_801A44D4;
    if (p != 0) {
        cmd = p->cmd;
        gte[0] = (*(u32 **)&engData_801A44CC)[param_1];
        engData_801A44EC = -1;
        any = 0;
        if (cmd != 0xff) {
            fc = gte;
            do {
                if (cmd == 9) {
                    i = 0;
                    rect[0] = p->pad4;
                    rect[1] = p->pad6;
                    rect[2] = p->w;
                    rect[3] = p->h;
                    n = p->w * p->h;
                    flag = 0;
                    src = p->data;
                    img = src + n;
                    dst = img;
                    if (n > 0) {
                        do {
                            gte[1] = *src;
                            pix = *dst;
                            r = pix & 0x1f;
                            g = pix & 0x3e0;
                            b = pix & 0x7c00;
                            gte_mtc2_lwc2x2_1fc7(fc, &gte[1]);  // !FAKE: asm gte_ldIR0z+gte_ldrgb+gte_ldIRGB — the header spells these as three volatile asms (sched.c:1957 barriers), so the IRGB address lands after lwc2 $6, and a pointer set before mtc2 has life 4 and is hoisted (loop.c:1631); one asm keeps its addiu adjacent (life 1) and before mtc2 (P36 S103 c47 minimum-lever)
                            gte_dpcl();
                            gte_move_swc2_e610(&gte[2]);  // !FAKE: asm gte_stORGB — the header macro does not write $12 itself; the target's move t4,v0 needs it (S103 c17; the header respelling is Drew's T5 call) (P36 S103 c47 minimum-lever)
                            out = gte[2];
                            tr = out & 0x1f;
                            tg = out & 0x3e0;
                            tb = out & 0x7c00;
                            if (r != tr) {
                                if (r < tr) { flag = 1; r += 1; } else flag = 1;
                                if (tr < r) r -= 1;
                            }
                            if (g != tg) {
                                if (g < tg) { flag = 1; g += 0x20; } else flag = 1;
                                if (tg < g) g -= 0x20;
                            }
                            if (b != tb) {
                                if (b < tb) { flag = 1; b += 0x400; } else flag = 1;
                                if (tb < b) b -= 0x400;
                            }
                            result = r | g | b | (gte[1] & 0x8000);
                            if (result == 0 && gte[1] != 0) {
                                result = 0x8000;
                            }
                            *dst = result;
                            dst++;
                            i++;
                            src++;
                        } while (i < n);
                    }
                    if (flag != 0) {
                        ((void (*)(s16 *, u16 *))func_800599B8)(rect, img);
                    }
                    any |= flag;
                }
                p++;
                cmd = p->cmd;
            } while (cmd != 0xff);
        }
        engData_801A44E4 = any;
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (match_one 97/97). Two levers: (1) offset-first pointer arith
//   `(int*)(param_1*12 + (int)engData_801A44D0)` makes the addu `offset+base` (dest=v0) so x/y/z
//   load into a0/a1/a2 and each global loads LATE into v1 (base-first gave addu dest=v1 →
//   global hoisted into a0, shifting x/y/z to a1/a2/a3). (2) the clamp must be NESTED
//   if/else (slti dup'd inside each <,>= branch), NOT a merged `if(diff<5)` after the
//   branch — gcc cross-jumps the identical `G=x` and `G=t` store tails into the two shared
//   sites; the merged form emits one slti + unconditional store and diverges.

void func_8013DBE4(int param_1)
{
    int *p;
    int x, y, z;
    int flag;

    if (engData_801A44D4 != 0) {
        engData_801A44E4 = 0;
        p = (int *)(param_1 * 12 + (int)engData_801A44D0);
        x = p[0];
        y = p[1];
        z = p[2];
        flag = 0;
        if (engData_801A4504 != x) {
            flag = 1;
            if (engData_801A4504 < x) {
                if (x - engData_801A4504 < 5) {
                    engData_801A4504 = x;
                } else {
                    engData_801A4504 = engData_801A4504 + 4;
                }
            } else {
                if (engData_801A4504 - x < 5) {
                    engData_801A4504 = x;
                } else {
                    engData_801A4504 = engData_801A4504 - 4;
                }
            }
        }
        if (engData_801A4508 != y) {
            flag = 1;
            if (engData_801A4508 < y) {
                if (y - engData_801A4508 < 5) {
                    engData_801A4508 = y;
                } else {
                    engData_801A4508 = engData_801A4508 + 4;
                }
            } else {
                if (engData_801A4508 - y < 5) {
                    engData_801A4508 = y;
                } else {
                    engData_801A4508 = engData_801A4508 - 4;
                }
            }
        }
        if (engData_801A450C != z) {
            flag = 1;
            if (engData_801A450C < z) {
                if (z - engData_801A450C < 5) {
                    engData_801A450C = z;
                } else {
                    engData_801A450C = engData_801A450C + 4;
                }
            } else {
                if (engData_801A450C - z < 5) {
                    engData_801A450C = z;
                } else {
                    engData_801A450C = engData_801A450C - 4;
                }
            }
        }
        if (flag != 0) {
            func_8013DD68();
        }
        engData_801A44E4 = flag;
    }
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (187 ins). Levers: struct-assign DRAWENV copy (align via type); pbase local for $s2-relative guess_g_DoubleBufferIndex; two-biv SPRT loop (q anchored one-above -> gcc re-anchors, no bare-deref); P_TAG_8013DD68 addPrim; single p var coalesces puVar7->puVar15; pins uVar2=$v1,iVar14=$a3,c5=$t3; biv-increment order sets q-init-before-puVar10-init; Buf_c2 0x68 -> frame 0xA0.

              /* 0x5C copy unit, align 4 */
  /* -> frame 0xA0 (gcc adds 0x10 for the struct-copy) */


#define IDVAL (*(u16 *)(pbase + 0xA3D2))
#define OTE ((P_TAG_8013DD68 *)(D_800BA0E4 + IDVAL * 0x10))

void func_8013DD68() {
    extern s32 D_800A5E60;

    u32 *p;
    u16 uVar1;
    u16 *puVar16;
    u16 *q;
    u16 *puVar10;
    u16 uVar2;
    int uVar5;
    int iVar14;
    DrawEnv_8013DD68 buf;
    s32 tail[1]; /* T21.c18: frame tail of the 0x68 env buffer (never touched); split 1+2 keeps 4-byte placement */
    s32 tail2[2];
    u8 *pbase;
    u8 *base;

    pbase = ((u8 *)guess_g_RenderWork);
    puVar16 = (*(u16 * *)&engData_801A44D4);
    p = (*(u32 * *)&D_800A5E60);
    uVar1 = *puVar16;
    puVar16 = puVar16 + 1;
    base = pbase + (u32)D_800AF7B8 * 0x5C;
    buf = *(DrawEnv_8013DD68 *)(base + 0x38);
    *((u8 *)&buf + 0x18) = 0;
    SetDrawEnv(p, &buf);
    ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
    OTE->addr = (u32)p;
    p = p + 0x10;
    iVar14 = 0;
    if (uVar1 != 0) {
        int c5 = 5;
        puVar10 = (u16 *)((int)p + 0x18);
        q = puVar16 + 8;
        do {
            *(u8 *)((int)puVar10 + -0x15) = c5;
            uVar2 = q[-6];
            *(u8 *)((int)puVar10 + -0xd) = 100;
            *(u8 *)((int)puVar10 + -0x10) = (u8)(*(int*)&engData_801A4504);
            *(u8 *)((int)puVar10 + -0xf) = (u8)(*(int*)&engData_801A4508);
            uVar5 = (*(int*)&engData_801A450C);
            *(u32 *)((int)puVar10 + -0x14) = uVar2 & 0x9ff | 0xe1000400;
            *(u8 *)((int)puVar10 + -0xe) = (u8)uVar5;
            *(u16 *)((int)puVar10 + -0xc) = q[-4];
            iVar14 = iVar14 + 1;
            *(u16 *)((int)puVar10 + -0xa) = q[-3];
            *(u8 *)((int)puVar10 + -8) = (u8)*puVar16;
            *(u8 *)((int)puVar10 + -7) = (u8)q[-7];
            *(u16 *)((int)puVar10 + -6) = 0x7800;
            puVar16 = puVar16 + 8;
            *(u16 *)((int)puVar10 + -4) = q[-2];
            *(u16 *)((int)puVar10 + -2) = q[-1];
            ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
            puVar10 = puVar10 + 0xc;
            OTE->addr = (u32)p;
            p = p + 6;
            q = q + 8;
        } while (iVar14 < (int)(u32)uVar1);
    }
    SetDrawEnv(p, engData_8017F5AC);
    ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
    OTE->addr = (u32)p;
    p = p + 0x10;
    (*(u32 * *)&D_800A5E60) = p;
    return;
}

#define SHARED_FN func_8013E054
#define SHARED_SLOT engData_801A44EC
#include "../shared/ov/return_word.h"
#undef SHARED_SLOT
#undef SHARED_FN

/* HANDWRITTEN GTE function (asm marked "Handwritten function"). Squared distance of
 * two SVECTORs via the GTE SQR op, then SquareRoot12 of the component sum.
 *
 * NEAR-MATCH ONLY (not byte-exact). All 36 emitted instructions are correct, but the
 * target's two GTE-latency `nop`s between the last `lwc2` and `sqr` cannot be produced:
 * the original was assembled with PsyQ asmpsx, which preserves hand-written cop2 latency
 * nops, whereas the pinned GNU `mipsel-as` STRIPS any nop between a cop2 load and a cop2
 * op (cop2 hazard handling) even under `.set noreorder` and even as `.word 0` — verified.
 * Also the target hand-schedules the final `addu` into the jal delay slot. Both are
 * toolchain-difference residuals (cookbook 5/10), not C-source reachable. Honest stub
 * is the alternative; kept as the closest achievable draft. */
#include "../shared/ov/func_8013E064.h"

/* HANDWRITTEN GTE function (asm marked "Handwritten function"). Squared distance of
 * two SVECTORs via the GTE SQR op, then SquareRoot12 of the component sum.
 *
 * NEAR-MATCH ONLY (not byte-exact). All 36 emitted instructions are correct, but the
 * target's two GTE-latency `nop`s between the last `lwc2` and `sqr` cannot be produced:
 * the original was assembled with PsyQ asmpsx, which preserves hand-written cop2 latency
 * nops, whereas the pinned GNU `mipsel-as` STRIPS any nop between a cop2 load and a cop2
 * op (cop2 hazard handling) even under `.set noreorder` and even as `.word 0` — verified.
 * Also the target hand-schedules the final `addu` into the jal delay slot. Both are
 * toolchain-difference residuals (cookbook 5/10), not C-source reachable. Honest stub
 * is the alternative; kept as the closest achievable draft. */
#include "../shared/ov/func_8013E0FC.h"

/* HANDWRITTEN GTE function (asm marked "Handwritten function"). Squared distance of
 * two SVECTORs via the GTE SQR op, then SquareRoot12 of the component sum.
 *
 * NEAR-MATCH ONLY (not byte-exact). All 36 emitted instructions are correct, but the
 * target's two GTE-latency `nop`s between the last `lwc2` and `sqr` cannot be produced:
 * the original was assembled with PsyQ asmpsx, which preserves hand-written cop2 latency
 * nops, whereas the pinned GNU `mipsel-as` STRIPS any nop between a cop2 load and a cop2
 * op (cop2 hazard handling) even under `.set noreorder` and even as `.word 0` — verified.
 * Also the target hand-schedules the final `addu` into the jal delay slot. Both are
 * toolchain-difference residuals (cookbook 5/10), not C-source reachable. Honest stub
 * is the alternative; kept as the closest achievable draft. */
#include "../shared/ov/func_8013E194.h"

#include "../shared/ov/func_8013E22C.h"

#include "../shared/ov/func_8013E298.h"

// @class: schedule
// @unstuck(P36): none — MATCH (43/43 raw bytes verified via objcopy; match_one's "22 mismatched" is an objdump zero-run-elision artifact that drops the 2 cop2-latency nops)

#include "../shared/ov/func_8013E2C4.h"

#include "../shared/ov/func_8013E370.h"

#include "../shared/ov/func_8013E410.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (27 ins)

#include "../shared/ov/func_8013E448.h"

#include "../shared/ov/func_8013E4B4.h"

#include "../shared/ov/func_8013E558.h"

// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple guarded store block, byte/half/word globals + fn-ptr)

#include "../shared/ov/func_8013E588.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH expected (clone of byte-proven func_80141874: $v0-pinned fn-ptr; +2 extra calls)

#include "common.h"

extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

#include "../shared/ov/func_8013E5E8.h"

#include "../shared/ov/func_8013E67C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (90 ins, relocation-masked)

extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

#include "../shared/ov/func_8013E6AC.h"

#include "../shared/ov/func_8013E814.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (direct u16 global reads fold to lui/lhu; scheduler hoists the guess_g_MenuPanel read above the prologue, reproduced by -O2)

#include "../shared/ov/func_8013E83C.h"

// @class: schedule
// @unstuck(P36): none — MATCH (63 ins). The idx-32+ residual was a THIRD held base pointer for the
// guess_g_MenuPanelSlideStep store: the draft's `((Cell*)&guess_g_MenuPanelSlideStep)[i].v = v` allocates a pointer, so gcc kept
// three bases (guess_g_OpenMenuId/engData_8017FFA8/guess_g_MenuPanelSlideStep) and buried the branch-delay `sll` (i<<16 carry)
// under the extra store. Switching to the sibling func_8013E6AC's relocation-masked form
// `*(s32*)((char*)&guess_g_MenuPanelSlideStep + (i<<2))` recomputes that address via per-iteration %hi/%lo, leaving
// only TWO held pointers (fp=&guess_g_OpenMenuId -> $t0, ep=&engData_8017FFA8 -> $a3) and freeing the delay slot
// to carry `i<<16` in $a0 exactly as the target does. Head (idx 0-31) already matched; i naturally
// lands in $a2 from the goto-loop delay slots, driving the fp/ep/fa=$8/$7/$5 alloc with no pins.

#include "../shared/ov/func_8013E958.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH
#include "../shared/ov/func_8013EA54.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (sVar2 pinned to $v0 forces in-place sll/sra sign-ext scratch)

extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText

#include "../shared/ov/func_8013EB7C.h"


#include "../shared/ov/func_8013ED6C.h"

// @class: struct
// @unstuck(P36): none — MATCH (94 ins, relocation-masked). Keys: (1) §18 array-of-STRUCT fold
//   `typedef struct{s32 f0;} E4; extern E4 arr[]; arr[i].f0` defeats gcc's base-CSE/loop-hoist so each
//   global-array access stays a per-access `lui %hi; addu idx; lw/sw %lo(sym)($at)` (a plain `s32 arr[];
//   arr[i]` HOISTS the base into a reg → wrong). (2) §21 global-RMW: the conditional `engData_8017FF82` bump and
//   the `guess_g_MenuStep` increment keep the address in ONE reg → access via a pointer var, not the bare global.
//   (3) the 2nd-loop base `q = p-8` (=&guess_g_MenuTransitionTimer kept in $s0 across the calls) is declared INSIDE the loop
//   so loop.c hoists it to the preheader slot AFTER `i=0` (an explicit pre-loop `q=` emits it BEFORE i=0,
//   +2 off). (4) dead `s32 sp10[2];(void)sp10;` reserves the extra 8 frame bytes (0x28, not 0x20).
//   Conflict-safe externs: asm-alias `aD80115188` (file-scope decl is scalar `s32 guess_g_MenuPanelSlideStep`); `(u16)`
//   cast on the `s16 engData_8017FF80` read for the `lhu`; `guess_g_MenuPanelSlide` is undeclared elsewhere in the TU.




/* $v0 at exit: addiu $v0, $v1, 0x1 at ov_SC01_077:0x8013EEF4 or addiu $v0, $v0, 0x1 at ov_SC01_077:0x8013EF6C; asm body, no C return */
#include "../shared/ov/func_8013EE10.h"


// @class: struct
// @unstuck(P36): none — MATCH (108 ins, relocation-masked)




#include "../shared/ov/func_8013EF88.h"


// @class: struct
// @unstuck(P36): none — MATCH expected (u16* base materialization for read+write, %lo-folded single-access globals)

extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

#include "../shared/ov/func_8013F138.h"

#include "../shared/ov/func_8013F1BC.h"

// @class: other
// @stuck: none — MATCH (cached &guess_g_MenuPanel pointer for the $a1 accesses; test (iVar2<<16) without storing back so $v1 stays live)

#include "../shared/ov/func_8013F244.h"

extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s16 D_8011514C; extern u8 aD8011514C_b __asm__("D_8011514C");
extern u8 guess_g_MenuPanelSizes[]; extern u16 aMenuPanelSizes_h __asm__("guess_g_MenuPanelSizes");   /* macro-canonical redecl (§8e) */ // Names ledger: config/names.tsv guess_g_MenuPanelSizes

extern s32 guess_TestGameFlag(s32 arg);

#include "../shared/ov/func_8013F350.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (312/312, relocation-masked)

extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
extern u32 *func_800D29F8(s32, s32, void *, s32, s32);

extern u16    guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

#include "../shared/ov/func_8013FAF8.h"


extern s32 guess_TestGameFlag(s32 arg);

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

#include "../shared/ov/func_8013FFD8.h"




/* indexed data arrays (overlay) */


/* address-return symbols (main RAM) */

#include "../shared/ov/func_8014032C.h"


#include "common.h"

#include "../shared/ov/func_80140608.h"


// @class: iv-combine
// @unstuck(P36): none — MATCH (89 ins). Sequential struct fields fed from a running source
//         pointer compile to fixed offsets when written base[0..n]; the target advances
//         the pointer, so use post-increment `*p++` for EVERY field (gcc drops the dead
//         final increment, yielding the "increment N-2 then offset 0/2" tail).

#include "../shared/ov/func_801407F4.h"

extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
#include "../shared/ov/func_80140958.h"

/* func_80140D68 — SPRT (0x14) primitive builder + PsyQ addPrim() into OT_800D29F8[2].
 *
 * @class: schedule
 * @status: MATCH 0/65 (match_one, asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077)
 *
 * ---------------------------------------------------------------------------
 * HOW THE "ori pinned at idx 3" WALL FELL — three sched1 levers, all byte-measured
 * against cc1 RTL dumps (-dS/-dR = .i.sched/.i.sched2).
 *
 * The 0xFFFFFF mask is ONE movsi that sched1's own `try_split` (sched.c:4830 ->
 * mips.md large_int split) turns into `lui`+`ori` BOTH SETTING THE SAME PSEUDO.
 * reg_n_sets becomes 2 (sched.c:4617 update_flow_info), so `birthing_insn_p`
 * (sched.c:2498, needs REG_N_SETS==1) never boosts either half.  sched1 schedules
 * BACKWARD, so an un-boosted priority-1 ALU insn only wins a tick when NOTHING
 * boosted and NOTHING on the memory unit is ready — otherwise it drifts to the
 * block head.  That is the whole residual: the `ori` floated to sched1 output
 * position 3, sched2 inherited that as its LUID, and it re-floated to idx 3.
 *
 * For the target, sched2 must sort  LUID(sra a2) < LUID(ori) < LUID(addiu a3),
 * i.e. sched1 must EMIT the ori between them.  Three things had to be true:
 *
 *  L1 — POINTER STORES, NOT A `Sprt *` STRUCT (fixes `lw $v1,0x10($sp)` @ idx 3).
 *       `p->tag = ...` through a struct pointer sets MEM_IN_STRUCT_P (`/s`) on the
 *       store, and `anti_dependence()` then says the `/s` store does NOT alias the
 *       plain `(mem (sp+16))` incoming-arg load — so the lw became ready 3 ticks
 *       early and sched1 placed it at pos 6 instead of pos 3.  Storing through
 *       `u32 *out` (no `/s`) restores the anti-dep and the lw lands at idx 3.
 *       (§30's store-vs-load `/s` flag, used in the *opposite* direction.)
 *
 *  L2 — BITFIELD addPrim, INLINE (keeps the ori off the "empty ready list" hole).
 *       With literal masks (`out[0] = (out[0] & 0xff000000) | (ot[2] & 0xffffff)`)
 *       sched1 hits a tick where the ori is the ONLY ready insn and freezes it at
 *       output pos 32 -> idx 14 (measured: 12 off — that is what every
 *       `scratch:wave22/_a80140D68/*.c` 12-scorer was).  The `((PTag*)…)->addr`
 *       bitfield form (cookbook §31 "BITFIELD STORE = THE MASK-ORDER DECOUPLER")
 *       keeps that tick occupied so the ori keeps drifting.
 *
 *  L3 — KILL THE BIRTHING BOOST ON THE FIRST `addu` (the actual crack).
 *       sched1 queues each `lhu` 2 cycles behind its consumer (r3000 load latency,
 *       mips.md:157), which opens exactly ONE gap tick above them.  While
 *       `q[0]+D_8011516A[idx].x` was a fresh single-set pseudo it was boosted, took
 *       the tick above the loads, and `dx-0xD` (also boosted) took the gap — so the
 *       forced emission order was  sra, lhu, lhu, dx  with no ALU-only tick left
 *       for the ori anywhere between sra and dx.  Writing the sum into a variable
 *       that is assigned AGAIN (`a = q[0]+D…; a += dx;`) gives it REG_N_SETS==2,
 *       kills its boost, lets the boosted `dx-0xD` take the higher tick, and leaves
 *       the gap tick to the ori: sched1 now emits  sra, lhu, lhu, ori, dx  (ori at
 *       output pos 20) — exactly the LUID order sched2 needs.  11 -> 0.
 *
 * NEW IDIOM (for cookbook §S2/§49): an un-boosted 2-insn constant that floats to the
 * top of its block cannot be moved by its OWN source position (126 header orderings +
 * 150 body permutations measured: no effect at all).  It is moved by DELETING A BOOST
 * from whatever insn currently owns the load-latency gap above it —
 * `x = A + B; x += C;` instead of `x = A + B + C;` is a zero-byte boost-kill that
 * hands that gap tick to the floater.
 *
 * Measured dead ends kept for the record (every number from a real match_one run):
 *   register-pinned / plain mask locals over 12 positions -> 9 or 12, never 13
 *   126 header orderings / 150 body permutations          -> 12 (ori stuck at 14)
 *   two `u32 *ot` locals / inline OTP / `u32 ot` int form  -> 26 / 56 / 12
 *   `__asm__("":"=r"(v):"0"(v))` re-tie on the lhu temps   -> 32 / 64 (hoists the lhu)
 *   the same re-tie placed AFTER last use                 -> deleted as dead, 11
 *   reusing one s32 temp for both lhu (S12 fence)         -> 30 (loads float up)
 *   dropping the $8 pin on mhi                            -> 8 (REGALLOC-PERM $t0/$t1)
 *   dropping the (u16) casts on the two lhu               -> 2 (WIDTH lh != lhu)
 *
 * Signature (read off the asm): a0 = SPRT out, a1 = s16 *src, a2 = s16 idx (in-callee
 * sll16/sra14 => K&R narrow param, cookbook §99), a3 = s32 dx, 0x10($sp) = s16 ofs
 * (K&R narrow; ANSI `s16 ofs` yields `lh`+`sll 1` = 2 ins instead of lw+sll16+sra15).
 *
 * Draft-local shims: these two typedefs already exist VERBATIM in src/shared/engine_types.h
 * (Hw4 @833, Env_800D29F8). The guard makes the draft self-contained for match_one (which
 * only prepends common.h) while collapsing to nothing once banked into a TU that includes
 * the header. */
#ifndef BFM_ENGINE_TYPES_H


#endif
/* §94 TYPE-CARRY FIX: Env_800D29F8 is NOT in engine_types.h (verified: 0 hits), so it must NOT sit
   behind the BFM_ENGINE_TYPES_H guard — in the real TU that guard is DEFINED, the typedef vanished,
   and the next line failed to parse. Hw4 stays guarded because it genuinely IS in the shared header
   (redefining it would conflict). Kept draft-local per cookbook §100, not lifted. */

extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex


#include "../shared/ov/func_80140D68.h"


// @class: struct
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80140E6C.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (128/128 ins, match_one confirmed)

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

#include "../shared/ov/func_80140F00.h"


// @class: other
// @unstuck(P36): none — MATCH

extern short guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory

#include "../shared/ov/func_80141100.h"

#include "common.h"
/* PTag_1412A8 / Env_1412A8 / Prim_1412A8 were LIFTED to src/shared/engine_types.h (P30 S6) so
 * guess_DrawGaugeBar's matched body could propagate to the other 137 overlays — without them every
 * sibling failed `parse error before '*'`, a 0/137 sweep that reads as a codegen wall. They are
 * removed here because gcc-2.7.2 rejects a REPEATED typedef even when identical (the lesson
 * already recorded at the foot of engine_types.h); leaving both copies broke this very TU. */
#define OT_1412A8            ((u32 *)aFrontOrderingTables[*(volatile u16 *)&guess_g_DoubleBufferIndex].unk4.v0.org)
#define getaddr_1412A8(t)    (((PTag_1412A8 *)(t))->b.addr)
#define setaddr_1412A8(t, v) (((PTag_1412A8 *)(t))->b.addr = (u32)(v))
#define addPrim_1412A8(ot, p) (setaddr_1412A8(p, getaddr_1412A8(ot)), setaddr_1412A8(ot, p))
/* §37/§124 def-side asm-label alias (the S40 class lever). The TU declares
 *   extern int guess_DrawGaugeBar(int, int, int, int, int, int);            (ov_SC01_077.c:2720)
 * and its callers USE the return value (`param_1 = guess_DrawGaugeBar(...)`, :2730-:2736), while the
 * byte-true definition is `Prim_1412A8 *(Prim_1412A8 *, int, int, int, u16, u16)`. The u16 params
 * cannot agree with an `int` prototype (C default argument promotion) and the `()` no-prototype
 * escape is illegal precisely when a param promotes -- so NEITHER side can move. Giving the
 * DEFINITION a private C identifier bound to the emitted symbol by a GNU asm label decouples
 * them: the TU's declaration continues to govern the CALL SITES (their codegen is untouched --
 * which is what match_one could not see, since it only compiles this function), and the
 * definition keeps its byte-true signature. Zero blast radius. */
#include "../shared/ov/func_801412A8.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (51 ins, match_one relocation-masked)

#include "common.h"

#include "../shared/ov/func_801415C0.h"

#include "../shared/ov/func_8014168C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (45 ins, relocation-masked)

#include "../shared/ov/func_801416D4.h"

extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

#include "../shared/ov/func_80141788.h"

#include "../shared/ov/func_801417C4.h"

#include "../shared/ov/func_801417F8.h"

// @class: regalloc-order
// @stuck: none — MATCH

#include "common.h"

extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

#include "../shared/ov/func_80141874.h"

// @class: loose-typing
// @unstuck(P36): none — MATCH (90 ins). Key levers:
//   (1) guess_g_MenuPanel must be a DIRECT volatile global (block-scope `extern volatile unsigned short`),
//       NOT `*(volatile u16*)&guess_g_MenuPanel`. Volatile forces the store-2-then-read-back reload (else
//       gcc folds 2>=4 and drops the branch); direct-global access recomputes %hi/%lo per reference
//       (3 fresh lui) whereas the `&`-cast pointer form CSEs the address into ONE register (2 ins short).
//   (2) Reconcile with the TU/engine_core canonical types: guess_g_MenuPanelSizes is `u8[]` (decays -> `*(u16*)guess_g_MenuPanelSizes`),
//       D_8011515C is `u8` (halfword store -> `*(u16*)&D_8011515C`), guess_TestGameFlag is `s32(s32)`. Do not
//       redeclare these — the shared DEFINE macros already provide them (conflicting-types hard error).


/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC01_077:0x80141A44; no byte-neutral return: `return 0;` moved `li v1,1` at +0x114, ov_SC01_077 objdump */
#include "../shared/ov/func_801418F8.h"

// @class: plumbing
// @unstuck(P36): TBD — first pass



/* $v0 at exit: result of func_800D0EC4 or addiu $v0, $v0, 0x1 at ov_SC01_077:0x80141B70; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x11C, ov_SC01_077 objdump */
#include "../shared/ov/func_80141A60.h"


















#include "../shared/ov/func_80141B90.h"

#define SHARED_FN func_80141C04
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

// @class: struct
// @unstuck(P36): none — MATCH expected (indexed u16 global: (s16)param_1*2 + guess_g_OpenMenuId, *2 array stride)

#include "../shared/ov/func_80141C0C.h"

#include "../shared/ov/func_80141C50.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (476 ins). Levers: $v1-pinned cmp temp; default-first early-return form; §5a cross-jump barrier on 0x3ca twin

#include "../shared/ov/func_80141CA4.h"

#include "../shared/ov/func_80142414.h"

#include "../shared/ov/func_80142454.h"

// @class: struct
// @unstuck(P36): none — MATCH (58 ins). STRUCT branch reconstruction + 3 levers: (1) §3-T4 branch-polarity
//   invert in the ==0 arm so the guess_FreeActor cold path sinks to the tail; (2) *(volatile int*) on
//   the two extra param_1[0x32] reloads to defeat gcc CSE (gcc reloads via register reuse, not a store);
//   (3) param_1[0x7e] pinned to $v1 (register __asm__("$3")) + an input-only scheduling barrier
//   __asm__ __volatile__("" : : "r"(a)) on the 0xA read so the pinned load is anchored AFTER it in the
//   ==0 arm (matches the load2-reused-as-$v1 ordering).

#include "../shared/ov/func_801424E4.h"

#define SHARED_FN func_801425CC
#define SHARED_SLOT D_80187F50
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: schedule
// @unstuck(P36): none — MATCH expected; CAE4 block fallthrough, AD50 block goto-tail

#include "../shared/ov/func_80142608.h"

#include "../shared/ov/func_801426D4.h"

// @class: plumbing
// @unstuck(P36): none — MATCH expected (param saved in $s0 across call, guarded tail call)
#define SHARED_FN func_80142740
#include "../shared/ov/cls_3ec3edde387d.h"
#undef SHARED_FN

#include "../shared/ov/func_80142778.h"

#define SHARED_FN func_801427DC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_801427E4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");

#define SHARED_FN func_801427EC
#define SHARED_SLOT D_80187F64
#include "../shared/ov/dispatch_unk2_unless_3.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80142838.h"

#include "../shared/ov/func_801428CC.h"

extern u16 D_801270C0;

#define SHARED_FN func_8014292C
#define SHARED_SLOT D_80187F80
#include "../shared/ov/dispatch_unk2_unless_3.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern u16 D_801270C0;

#define SHARED_FN func_80142978
#define SHARED_SLOT D_80188150
#include "../shared/ov/dispatch_unk2_unless_3.h"
#undef SHARED_SLOT
#undef SHARED_FN

extern u16 D_801270C0;
#define SHARED_FN func_801429C4
#define SHARED_SLOT D_80188208
#include "../shared/ov/dispatch_unk2_unless_3.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)
// @reconcile: func_80142A80 is DEFINED later in this TU as `void func_80142A80(void)`.
//   The uc2 draft declared it `extern void func_80142A80(int)` -> conflicting types.
//   Escape §17a-1/§20: conform the declaration to the TU's, cast at the use site
//   (codegen-neutral: the argument still lands in $a0).

extern u16 D_801270C0;

#include "../shared/ov/func_80142A10.h"


// @class: struct
// @unstuck(P36): none — MATCH (packed-word struct -> lwl/lwr unaligned copy; union byte[] -> $sp-direct lbu; branch-polarity invert -> beqz)

#include "../shared/ov/func_80142A80.h"

void func_80142C84(Unkstruct_801202A0 *a0);
s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);
#include "../shared/ov/func_80142B2C.h"

#include "../shared/ov/func_80142BB4.h"

#define SHARED_FN func_80142C7C
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80142C84.h"

#include "../shared/ov/func_80142C9C.h"

#include "../shared/ov/func_80142D38.h"

#include "../shared/ov/func_80142DB8.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (combined store-assign `*(p)=v0=call()` keeps test/store on $v0, copy to $s0 for the else)

#include "../shared/ov/func_80142DC4.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80142E38.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80142EC0.h"

#include "../shared/ov/func_80142F68.h"

#include "../shared/ov/func_80142FFC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (38 ins). $16=param pin; explicit $17 copy of the call result
//         survives across guess_InitModelObjectKind3 while $v0 serves the pre-call store/test;
//         store BEFORE the s1 copy so the store keeps $v0 (not the saved copy).

#include "../shared/ov/func_8014305C.h"

#include "../shared/ov/func_801430F4.h"

#include "../shared/ov/func_80143188.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (memcpy unaligned copy; $s0 survivor pinned, store-before-copy keeps $v0 for early store/branch)

extern void *memcpy(void *, const void *, u32);

#include "../shared/ov/func_801431E8.h"

#include "../shared/ov/func_801432FC.h"

#include "../shared/ov/func_80143390.h"

#include "../shared/ov/func_801433F0.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

#include "../shared/ov/func_80143458.h"

#include "../shared/ov/func_8014350C.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (pending gate)

#include "../shared/ov/func_8014358C.h"


#include "../shared/ov/func_80143640.h"

#include "../shared/ov/func_801437D8.h"

#include "../shared/ov/func_80143970.h"

#include "../shared/ov/func_80143994.h"

#include "../shared/ov/func_801439C0.h"

// @class: schedule
// @unstuck(P36): none — MATCH (key: (s0+4)&=0x7FFFFFFF stmt placed AFTER the 3 sp[]->struct stores; §2-T2/§21 stmt-order)
#include "../shared/ov/func_801439FC.h"

#define SHARED_FN func_80143B30
#define SHARED_SLOT D_80188440
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80143B6C.h"

#include "../shared/ov/func_80143BDC.h"

#define SHARED_FN func_80143C38
#define SHARED_SLOT D_8018844C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80143C74.h"

#define SHARED_FN func_80143C98
#define SHARED_SLOT D_80188454
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80143CD4.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (80 ins, relocation-masked). iVar2/iVar3 pinned $s1/$s2; sVar4 is an
//   int set BEFORE the call so it naturally takes callee-saved $s3; chained assignment
//   a=b=c=sVar4 materializes the value once (the addu $v0,$s3,$zero move) + delay-slot store.

     /* size 0x0c */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

#include "../shared/ov/func_80143D28.h"

#define SHARED_FN func_80143E68
#define SHARED_SLOT D_8018849C
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#define SHARED_FN func_80143EA4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80143EAC
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#define SHARED_FN func_80143EB4
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80143EBC.h"

#define SHARED_FN func_80144054
#define SHARED_SLOT D_801884B0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): 154/154 ins structural match (callees/consts/ctrl-flow/stack/GPU-packet all byte-correct); residual 25 = caller-saved temp-reg coalescing in the final ring-vertex block (target reuses dead $s0=iVar3 for iVar3-(iVar4>>6) subu where gcc reuses iVar4>>6's reg; iVar4 mflo -> $a3 vs target $v0) + 2-ins schedule swap of giv-increment vs iVar2*4 -> permuter grinder territory (§27 step-5)

 /* 0x14 stride */

#include "../shared/ov/func_80144090.h"

// @class: struct
// @unstuck(P36): none — MATCH (relocation-masked match_one); fn-ptr dispatch table + 0x1c counter, sibling idiom (func_801427EC/func_80143B30)

#include "../shared/ov/func_801442F8.h"

// @class: plumbing
// @unstuck(P36): none — MATCH expected; call-crossing param_1->$s1, iVar3->$s0 natural regalloc
#include "common.h"

#include "../shared/ov/func_80144364.h"

#include "../shared/ov/func_80144458.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (53 ins). Natural regalloc (iVar1->$s0, param_1->$s1) matched without pins; only plumbing note: guess_AllocSpriteObjectHigh canonical is void(void) but asm uses $v0, so gate may need call-site cast / s32 decl reconciliation.
#include "common.h"

#include "../shared/ov/func_80144558.h"

#include "../shared/ov/func_8014462C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 54/54, relocation-masked)

#include "../shared/ov/func_801446A4.h"

// @class: struct
// @unstuck(P36): none — MATCH (65 ins, match_one). Levers: uVar2/$2 + addr/$3 pins; split (uVar2&0xFFFFFFF) into addr then (addr|0x80000000)+8 deref; %hi/%lo of 0x80000008 via plain 0x80000000+8 (match_one masks the target's D_80000008 reloc, real bytes identical); v1/3 magic-divide; gv+fv reassoc (field-0x30 in own temp) loads field first

#include "../shared/ov/func_8014477C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (66 ins). Pins: $s0=guess_AllocSpriteObjectHigh result, $s1=param, $v0=byte const b (forces sb-first + $v0 reuse for 0x6000/0x400/0x4000); separate var e for the 0xE load keeps it in $v1 stored last.
#include "common.h"

#include "../shared/ov/func_80144880.h"

#include "../shared/ov/func_80144988.h"

#define SHARED_FN func_801449C8
#define SHARED_SLOT D_801884C0
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80144A04.h"

#define SHARED_FN func_80144A2C
#define SHARED_SLOT D_801884C8
#include "../shared/ov/dispatch_unk2.h"
#undef SHARED_SLOT
#undef SHARED_FN

#include "../shared/ov/func_80144A68.h"

#define SHARED_FN func_80144A90
#include "../shared/multi/cls_767854057419.h"
#undef SHARED_FN

#include "../shared/ov/func_80144A98.h"

#include "../shared/ov/func_80144AEC.h"



// @class: struct
// @stuck: none — MATCH

#include "../shared/ov/func_80144B14.h"

