#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_008.h"

extern s32 guess_TestGameFlag(s32);
extern s32 func_800132BC(s32 a0, s32 a1);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern int D_800A5E60;
extern s32 D_800A5E60;

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
/* ==== end canonical-sig layer ==================================================== */

void func_8013C98C(void) {
    guess_ZeroMemory(&D_801A20C8, 8);
    guess_g_MainCameraRefShakeY = 0;
    guess_g_MainCameraViewShakeY = 0;
}

void func_8013C9C4(void * arg0)
{
    D_801A20C8 = arg0;
    D_801A20CC = 0;
    D_801A20CD = 0;
    if (func_80019198() == 0) {
        guess_StartPadVibration(&D_80062BC0);
    }
}

void func_8013CA14(void)
{
  int *base = &D_801A20C8;
  signed char *p;
  unsigned char c;
  int t;
  if ((*base) != 0)
  {
    c = D_801A20CD;
    if (c == 0)
    {
      p = (signed char *) ((((unsigned int) ((unsigned char) D_801A20CC)) * 2) + D_801A20C8);
      t = (int) (*p);
      guess_g_MainCameraRefShakeY = t;
      guess_g_MainCameraViewShakeY = t;
      D_801A20CD = (unsigned char) p[1];
      D_801A20CC = D_801A20CC + 1;
      if (D_801A20CD == 0)
      {
        guess_g_MainCameraRefShakeY = 0;
        guess_g_MainCameraViewShakeY = 0;
        D_801A20CC = 0;
        *base = 0;
      }
    }
    else
    {
      D_801A20CD = c - 1;
    }
  }
  return;
}

void func_8013CABC(void) {
    D_801A20EC = 1;
    D_801A20E0 = 1;
    D_801A20E4 = 0;
    D_801A20F0 = 1;
}

void func_8013CAE8(void) {
    D_801A20E0 = 1;
    D_801A20EC = 0;
    D_801A20E4 = 0;
    D_801A20E8 = -1;
    D_801A20F0 = 0;
}

void func_8013CB20(void)
{
    D_801A2118 = D_801A20F0;
    D_801A211C = D_801A20EC;
    D_801A20F0 = 1;
    D_801A20EC = 0;
}

void func_8013CB5C(void) {
    D_801A20F0 = D_801A2118;
    D_801A20EC = D_801A211C;
}

void func_8013CB84(void) {

    extern s32 D_801A3550;
    s32 loc = currentLocationId;
    s32 s0 = guess_g_DayPeriod;
    s32 ta, tb, tc, t;

    D_801A3550 = 0;
    if (D_801A20F0 == 0 && s0 != D_801A20E8) {
        ta = D_801800F8[s0].unk0.v1.unk0;
        tb = D_801800F8[s0].unk4.v1.unk0;
        tc = D_801800F8[s0].unk8.v1.unk0;
        D_801A20E8 = s0;
        D_801A3491 = tc;
        D_801A35DE = ta;
        D_801A354C = tb;
        *(Rec9 *)&D_801A3528 = D_801800C0[s0];
        D_801A20EC = 1;
        D_801A20E0 = 1;
        if (D_801A2100 & 2) {
            if (s0 == 4) { D_801A34C4[0] = 0x100; D_801A34D0 = 0x80; }
            if (s0 == 0) { D_801A34C4[0] = 0x100; D_801A34D0 = 0; }
        }
    }
    if (D_801A20EC != 0) {
        t = D_801A20E0 - 1;
        D_801A20E0 = t;
        if (t == 0) {
            if (D_801A20F0 == 0) {
                if ((D_801A2100 & 2) && s0 == 4) {
                    if (D_801A2108 != 0) func_8013DBE4(6);
                    else func_8013D9B0(6);
                } else {
                    if (D_801A2108 != 0) func_8013DBE4(s0);
                    else func_8013D9B0(s0);
                }
                func_8013D330();
                func_8013D178();
                func_8013CF68();
                D_801A20E0 = 2;
                if (D_801A20EC != 0) {
                    if (D_801A2100 & 2) {
                        if (s0 == 4) {
                            s32 *p = &D_801A34D0;
                            t = *p - 8;
                            *p = t;
                            if (t < 0) *p = 0;
                        } else if (s0 == 0) {
                            s32 *p = &D_801A34D0;
                            t = *p + 0x20;
                            *p = t;
                            if (t >= 0x81) *p = 0x80;
                        }
                    }
                } else if (D_801A2100 & 2) {
                    if (s0 == 4) D_801A34D0 = 0;
                    if (s0 == 0) D_801A34D0 = 0x80;
                }
            } else {
                if (D_801A2108 != 0) func_8013DBE4(5);
                else func_8013D9B0(5);
                D_801A20E0 = 1;
            }
        }
    }
    D_801A20F4 = 0;
    if (loc == 0x1010) {
        if (s0 == 3) {
            if (D_801A20EC != 0) D_801A20F4 = D_801A20E4;
            else D_801A20F4 = 0x1F;
        } else if (s0 == 4) {
            if (D_801A20EC != 0) D_801A20F4 = 0x1F - D_801A20E4;
            else D_801A20F4 = 0;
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
    t0 = D_801A3488; t1 = D_801A3489; t2 = D_801A348A;
    D_800A5E8C = 0x1E;
    D_800A5E90 = 0;
    base[0] = t0; D_800A5E95 = t1; D_800A5E96 = t2;
    guess_SetFlatLightOrDefault(0, base - 0xC);

    *(s32 *)(base + 4) = 0; *(s32 *)(base + 8) = 7;
    t0 = D_801A348B; t1 = D_801A348C; t2 = D_801A348D;
    *(s32 *)(base + 0xC) = 0x14;
    base[0x10] = t0; base[0x11] = t1; base[0x12] = t2;
    guess_SetFlatLightOrDefault(1, base + 4);

    *(s32 *)(base + 0x14) = 0;
    t0 = D_801A348E; t1 = D_801A348F; t2 = D_801A3490;
    *(s32 *)(base + 0x18) = -0x12;
    *(s32 *)(base + 0x1C) = 0;
    base[0x20] = t0; base[0x21] = t1; base[0x22] = t2;
    guess_SetFlatLightOrDefault(2, base + 0x14);
}




// @class: schedule
// @unstuck(P36): testing if/else-if with ==2 placed as the else (tail) block

void func_8013D064(void)
{
    if (D_801A20F8 != 0) {
        if (D_801A20F8 != 2) {
            if (((D_801A20F8 < 3) && (D_801A20F8 == 1)) &&
                (D_801A20FC = D_801A20FC + 1, 0x23a < D_801A20FC)) {
                D_801A20E0 = D_801A20F8;
                D_801A20F8 = 2;
            }
        } else {
            D_801A20E0 = D_801A20E0 + -1;
            if (D_801A20E0 == 0) {
                D_801A20E0 = D_801A20F8;
                ((void (*)(s32))func_8013D9B0)(2);
                if (D_801A20EC == 0) {
                    D_801A20F8 = D_801A20F8 + 1;
                }
            }
        }
    }
    return;
}

s32 func_8013D13C(void) {
    KR_AS(void, func_8013D9B0)();
    return D_801A20EC;
}

void func_8013D164(void) {
    D_801A20F8 = 1;
}



void func_8013D178(void) {

    {
        u8 *p = &D_801A3488;
        u8 v = *p, t = D_801A3528;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A3489;
        u8 v = *p, t = D_801A3529;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A348A;
        u8 v = *p, t = D_801A352A;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A348B;
        u8 v = *p, t = D_801A352B;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A348C;
        u8 v = *p, t = D_801A352C;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A348D;
        u8 v = *p, t = D_801A352D;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A348E;
        u8 v = *p, t = D_801A352E;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A348F;
        u8 v = *p, t = D_801A352F;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A3490;
        u8 v = *p, t = D_801A3530;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
}



// @class: other
// @unstuck(P36): none — MATCH (three step-toward-target byte clamps + word store)

extern s32 D_801A3550;

void func_8013D330(void) {
    if ((D_801A356A & 0xff) != D_801A35DE) {
        D_801A356A = ((D_801A356A & 0xff) < D_801A35DE) ? (D_801A356A + 1) : (D_801A356A - 1);
    }
    if ((D_801A3492 & 0xff) != D_801A354C) {
        D_801A3492 = ((D_801A3492 & 0xff) < D_801A354C) ? (D_801A3492 + 1) : (D_801A3492 - 1);
    }
    if ((D_801A3470 & 0xff) != D_801A3491) {
        D_801A3470 = ((D_801A3470 & 0xff) < D_801A3491) ? (D_801A3470 + 1) : (D_801A3470 - 1);
    }
    D_801A3550 = 1;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 90/90); base &guess_g_PlayerRecord cached in a pointer local so gcc pins it into callee-saved $s1 and hoists the addr to the prologue (live across all 4 calls); direct array access guess_g_PlayerRecord[0x37] instead folds %lo per use (no $s1, frame 0x18 not 0x20)

void func_8013D3D4(int param_1, int param_2)
{
    u8 *p = &guess_g_PlayerRecord;

    D_801A2100 = param_2;
    D_801A2104 = (param_2 >> 2) & 3;
    D_801A2108 = (param_2 >> 4) & 1;
    if (((param_2 >> 2) & 3) == 0) {
        D_801A20D0 = D_8017FFD0;
        D_801A20D4 = D_80180078;
        D_801A20D8 = D_8017FF28;
    } else {
        D_801A20D0 = D_80180024;
        D_801A20D4 = D_801800A4;
        D_801A20D8 = D_8017FF7C;
    }
    KR_AS(void, func_8013D53C)();
    if ((param_2 & 1) != 0) {
        if (D_801A2108 != 0) {
            func_8013DD68();
        } else {
            func_8013D8FC();
        }
        func_8013CF68();
        if ((D_801A2100 & 2) != 0) {
            D_801A34C4[0] = 0x140;
            D_801A34C4[3] = 0x80;
            if (p[0x37] == 4) {
                D_801A34C4[0] = 0x140;
                D_801A34C4[3] = 0;
            }
            if (p[0x37] == 0) {
                D_801A34C4[0] = 0x140;
                D_801A34C4[3] = 0x80;
            }
        }
    }
}



   /* 9-byte, align-1 -> unaligned block copy */

extern s32 D_801A3550;

void func_8013D53C(void *arg0v) {

    Cmd_8013D53C *arg0 = arg0v;

    s32 s0v;
    s32 t9v;
    s32 t8v;
    u8 b0, b1, b2;
    u8 pad[8];   /* dead BLKmode local: frame 0x10 -> 0x18, zero code */

    if (!(D_801A2100 & 1)) {
        D_801A20E8 = 1;
    } else {
        D_801A20E8 = guess_g_DayPeriod;
    }

    b0 = ((u8 *)D_801800F8)[D_801A20E8 * 12];
    D_801A356A = b0;
    D_801A35DE = b0;
    b1 = D_801800FC[D_801A20E8 * 12];
    D_801A3492 = b1;
    D_801A354C = b1;
    b2 = D_80180100[D_801A20E8 * 12];
    D_801A3470 = b2;
    D_801A3491 = b2;

    (*(Rec9 *)&D_801A3488) = ((Rec9 *)D_801800C0)[D_801A20E8];
    (*(Rec9 *)&D_801A3528) = *(Rec9 *)(&D_801A3470 + 0x18);  /* same addr as (*(S9 *)&D_801A3488); distinct sym defeats cse, keeps %hi/%lo */

    D_801A3550 = 1;
    D_801A20FC = -1;
    D_801A20F8 = 0;
    D_801A20F4 = -1;
    D_801A20E0 = 0;
    D_801A20EC = 0;
    D_801A20F0 = 0;

    if ((D_801A2100 & 2) && (D_801A20E8 == 4)) {
        s0v = (*(s32 * *)&D_801A20D0)[18];
        t9v = (*(s32 * *)&D_801A20D0)[19];
        t8v = (*(s32 * *)&D_801A20D0)[20];
    } else {
        s32 *p = (s32 *)(D_801A20E8 * 12 + (s32) (*(s32 * *)&D_801A20D0));  /* block-local: local-alloc ties sum into mul chain */
        s0v = p[0];
        t9v = p[1];
        t8v = p[2];
    }

    (*(Cmd_8013D53C * *)&D_801A20DC) = arg0;
    if (arg0 != 0) {
        if (D_801A2108 != 0) {
            s32 *p = (s32 *)(D_801A20E8 * 12 + (s32) (*(s32 * *)&D_801A20D8));
            D_801A210C = p[0];
            D_801A2110 = p[1];
            D_801A2114 = p[2];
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

void func_8013D8FC(void)
{

    Cmd_8013D53C *p;
    s16 buf[4];

    p = (Cmd_8013D53C *)D_801A20DC;
    if (p != 0) {
        while (p->cmd != 0xff) {
            if (p->cmd == 9) {
                u16 *data = p->data + p->w;
                buf[0] = p->pad4;
                buf[1] = p->pad6;
                buf[2] = p->w;
                buf[3] = p->h;
                ((void (*)(s16 *, u16 *))func_800599B8)(buf, data);
            }
            p++;
        }
    }
}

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

    p = (Cmd_8013D53C *)D_801A20DC;
    if (p != 0) {
        cmd = p->cmd;
        gte[0] = (*(u32 **)&D_801A20D4)[param_1];
        D_801A20F4 = -1;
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
        D_801A20EC = any;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (match_one 97/97). Two levers: (1) offset-first pointer arith
//   `(int*)(param_1*12 + (int)D_801A20D8)` makes the addu `offset+base` (dest=v0) so x/y/z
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

    if (D_801A20DC != 0) {
        D_801A20EC = 0;
        p = (int *)(param_1 * 12 + (int)D_801A20D8);
        x = p[0];
        y = p[1];
        z = p[2];
        flag = 0;
        if (D_801A210C != x) {
            flag = 1;
            if (D_801A210C < x) {
                if (x - D_801A210C < 5) {
                    D_801A210C = x;
                } else {
                    D_801A210C = D_801A210C + 4;
                }
            } else {
                if (D_801A210C - x < 5) {
                    D_801A210C = x;
                } else {
                    D_801A210C = D_801A210C - 4;
                }
            }
        }
        if (D_801A2110 != y) {
            flag = 1;
            if (D_801A2110 < y) {
                if (y - D_801A2110 < 5) {
                    D_801A2110 = y;
                } else {
                    D_801A2110 = D_801A2110 + 4;
                }
            } else {
                if (D_801A2110 - y < 5) {
                    D_801A2110 = y;
                } else {
                    D_801A2110 = D_801A2110 - 4;
                }
            }
        }
        if (D_801A2114 != z) {
            flag = 1;
            if (D_801A2114 < z) {
                if (z - D_801A2114 < 5) {
                    D_801A2114 = z;
                } else {
                    D_801A2114 = D_801A2114 + 4;
                }
            } else {
                if (D_801A2114 - z < 5) {
                    D_801A2114 = z;
                } else {
                    D_801A2114 = D_801A2114 - 4;
                }
            }
        }
        if (flag != 0) {
            func_8013DD68();
        }
        D_801A20EC = flag;
    }
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (187 ins). Levers: struct-assign DRAWENV copy (align via type); pbase local for $s2-relative guess_g_DoubleBufferIndex; two-biv SPRT loop (q anchored one-above -> gcc re-anchors, no bare-deref); P_TAG_8013DD68 addPrim; single p var coalesces puVar7->puVar15; pins uVar2=$v1,iVar14=$a3,c5=$t3; biv-increment order sets q-init-before-puVar10-init; Buf_8013DD68 0x68 -> frame 0xA0.

              /* 0x5C copy unit, align 4 */
  /* -> frame 0xA0 (gcc adds 0x10 for the struct-copy) */


#define IDVAL (*(u16 *)(pbase + 0xA3D2))
#define OTE ((P_TAG_8013DD68 *)(D_800BA0E4 + IDVAL * 0x10))

void func_8013DD68() {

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
    puVar16 = (*(u16 * *)&D_801A20DC);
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
            *(u8 *)((int)puVar10 + -0x10) = (u8)(*(int*)&D_801A210C);
            *(u8 *)((int)puVar10 + -0xf) = (u8)(*(int*)&D_801A2110);
            uVar5 = (*(int*)&D_801A2114);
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
    SetDrawEnv(p, D_80180134);
    ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
    OTE->addr = (u32)p;
    p = p + 0x10;
    (*(u32 * *)&D_800A5E60) = p;
    return;
}

s32 func_8013E054(void) {
    return D_801A20F4;
}


#include "../shared/ov/func_8013E064.h"

#include "../shared/ov/func_8013E0FC.h"

#include "../shared/ov/func_8013E194.h"

#include "../shared/ov/func_8013E22C.h"

#include "../shared/ov/func_8013E298.h"

#include "../shared/ov/func_8013E2C4.h"

#include "../shared/ov/func_8013E370.h"

#include "../shared/ov/func_8013E410.h"

#include "../shared/ov/func_8013E448.h"

#include "../shared/ov/func_8013E4B4.h"

#include "../shared/ov/func_8013E558.h"

#include "../shared/ov/func_8013E588.h"

void func_8013E5E8(void)
{
    extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
    void (**new_var)(void);
    void (*fp)(void);
    func_80029444();
    func_801754A8();
    guess_g_MenuPadPressed = func_80014ED4(0);
    guess_g_MenuPadHeld = func_80015018(0);
    new_var = &engData_8017FFBC[guess_g_MenuStep];
    fp = *new_var;
    fp();
    func_800190AC();
    func_80141C04();
    guess_g_MenuFrameCounter += 1;
}


#include "../shared/ov/func_8013E67C.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (90 ins, relocation-masked)

extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u16 D_80115124; extern s16 aD80115124_s __asm__("D_80115124");
extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern s32 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
extern s16 D_80180B0A[];

void func_8013E6AC(void) {
    short i;

    func_8013E83C();
    guess_g_MenuPanel = 0;
    D_80115124 = D_80078EC0;
    for (i = 0; i < 8; i++) {
        *(s16 *)((char *)&guess_g_MenuPanelCursors + (i << 1)) = 0;
        guess_g_MenuPanelScrollTops[i] = 0;
    }
    if (!((u32)guess_GetStoryProgress() < 5 || currentLocationId == 0x302A || currentLocationId == 0x3073)) {
        s32 *ep;
        s32 *fp;
        fp = (s32 *)&guess_g_OpenMenuId;
        ep = (s32 *)&D_80180B30;
        for (i = 0; i < 5; i++) {
            s32 *fa;
            s32 v;
            fa = (s32 *)(i * 4 + (s32)fp);
            v = ep[i] * 3 >> 2;
            fa[0x16] = v;
            *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
        }
        D_80180B08 = 2;
        D_80180B0A[0] = 1;
        { u16 *q = &guess_g_MenuStep; *q += 1; }
    } else {
        func_8013E83C();
        guess_g_MenuPanel = 7;
        D_80180B0A[0] = 0;
        D_80180B08 = 0;
        guess_g_MenuStep = 6;
    }
}


#include "../shared/ov/func_8013E814.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (direct u16 global reads fold to lui/lhu; scheduler hoists the guess_g_MenuPanel read above the prologue, reproduced by -O2)

void func_8013E83C() {
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern unsigned short guess_g_MenuCategory[]; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern unsigned short guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
    extern unsigned int guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern unsigned short guess_g_MenuPanelSizes; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern unsigned short D_8011515A;
    extern unsigned short D_8011515C;
    extern unsigned short D_8011515E;
    extern unsigned short D_80115162;
    extern unsigned short D_80115166;
    extern void * D_801A2128;
    extern void * D_801A212C;

    guess_g_MenuTransitionTimer = 0;
    guess_g_MenuHelpText = 0;
    if (guess_g_MenuPanel >= 4) {
        guess_g_MenuPanel = guess_g_MenuPanel - 3;
    }
    guess_g_MenuPanelSizes = 0x106;

    if ((((int(*)(int))guess_TestGameFlag)(0x1c) & 0xFF) == 0) {
        D_801A2128 = &D_801807A8;
        D_801A212C = &D_80180834;
    } else {
        D_801A2128 = &D_801807C0;
        D_801A212C = &D_8018083C;
    }

    D_8011515A = 0x104;
    D_8011515C = 0x104;
    D_8011515E = 0x129;
    D_80115162 = 0x103;
    D_80115166 = 0x105;
    guess_g_MenuCategory[0] = 0;
    guess_g_MenuSwapSlot = 0;

    if (guess_g_OpenMenuId == 3) {
        ((void(*)(int, int))guess_RequestSound)(0x46e, 0);
    } else {
        func_80141C0C(0);
    }
}



// @class: schedule
// @unstuck(P36): none — MATCH (63 ins). The idx-32+ residual was a THIRD held base pointer for the
// guess_g_MenuPanelSlideStep store: the draft's `((Cell*)&guess_g_MenuPanelSlideStep)[i].v = v` allocates a pointer, so gcc kept
// three bases (guess_g_OpenMenuId/D_80180B30/guess_g_MenuPanelSlideStep) and buried the branch-delay `sll` (i<<16 carry)
// under the extra store. Switching to the sibling func_8013E6AC's relocation-masked form
// `*(s32*)((char*)&guess_g_MenuPanelSlideStep + (i<<2))` recomputes that address via per-iteration %hi/%lo, leaving
// only TWO held pointers (fp=&guess_g_OpenMenuId -> $t0, ep=&D_80180B30 -> $a3) and freeing the delay slot
// to carry `i<<16` in $a0 exactly as the target does. Head (idx 0-31) already matched; i naturally
// lands in $a2 from the goto-loop delay slots, driving the fp/ep/fa=$8/$7/$5 alloc with no pins.

void func_8013E958()
{
    extern s32 func_800D0488(s32);

    s16 *p = &(aD80115124_s);
    s16 i;
    s32 v;
    s16 m;

    D_800B9A15 = 0;
    guess_CloseTextWindow0();
    if (D_80078EC0 != *p) {
        func_8014AA28();
        if ((D_80078EC0 & 0x7F) != 0) {
            m = D_80078EC0 & 0x7F;
            *p = m;
            if (m == 0 || func_800D0488(m) == 0)
                goto loop;
        }
    }
    *p = 0;
loop:
    for (i = 0; i < 5; i++) {
        s32 *q = &((s32 *)&guess_g_OpenMenuId)[i];
        v = ((s32 *)&D_80180B30)[i] >> 6;
        q[0x16] = v;
        *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
    }
    func_80141C0C(7);
    (*(u16*)&guess_g_MenuStep) = 4;
}



#include "../shared/ov/func_8013EA54.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (sVar2 pinned to $v0 forces in-place sll/sra sign-ext scratch)

extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern short guess_g_MenuCategory[0]; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern unsigned char D_80180B0C[];

void func_8013EB7C(void) {
    s32 sp10[2];
    short sVar1;
    s32 iVar4;

    if ((s16)func_80141C50() == 0) {
        guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
        sVar1 = ((short (*)(void))func_8013F350)();
        if (guess_g_MenuPanel >= 4) {
            func_8013FAF8((s16)guess_g_MenuPanel, (s16)(guess_g_MenuPanel + 1));
        }
        func_8013FAF8(0, 5);
        if (guess_g_MenuPanel == 5) {
            iVar4 = func_8014032C((2), (((short (*)(s32))guess_GetMenuPanelCursorIndex)(2)));
        } else {
            iVar4 = func_8014032C(((s16)guess_g_MenuPanel), (((short (*)(s32))guess_GetMenuPanelCursorIndex)((s16)guess_g_MenuPanel)));
        }
        if (iVar4 != 0) {
            s32 *p130 = &guess_g_MenuHelpText;
            if (iVar4 != *p130) {
                *p130 = iVar4;
                guess_CloseTextWindow0();
                guess_OpenTextWindowCenteredAt(iVar4, (s32)&(D_80180B0C[0]));
            }
        }
        func_80137B80();
        if ((guess_g_MenuPadPressed & 0x10) != 0 && guess_g_MenuPanel < 5 && sVar1 == 0) {
            (guess_g_MenuCategory[0]) = 0;
            guess_RequestSound(0x466, 0);
            if (guess_g_MenuPanel != 4) {
                guess_OpenTextWindowCenteredAt((s32)((s32 (*)(void))guess_GetStoryGoalText)(), (s32)&(*(u8 *)D_80180B0C));
            }
            (*(unsigned short *)&guess_g_MenuStep) -= 1;
        } else {
            if ((guess_g_MenuPadPressed & 0x800) != 0 || guess_g_MenuExitRequest != 0) {
                func_8013E958();
            }
        }
    }
    (void)sp10;
}


#include "../shared/ov/func_8013ED6C.h"

extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern s16 D_80180B0A[0];
extern unsigned char D_80180B0C[0];

// @class: struct
// @unstuck(P36): none — MATCH (94 ins, relocation-masked). Keys: (1) §18 array-of-STRUCT fold
//   `typedef struct{s32 f0;} E4; extern E4 arr[]; arr[i].f0` defeats gcc's base-CSE/loop-hoist so each
//   global-array access stays a per-access `lui %hi; addu idx; lw/sw %lo(sym)($at)` (a plain `s32 arr[];
//   arr[i]` HOISTS the base into a reg → wrong). (2) §21 global-RMW: the conditional `D_80180B0A` bump and
//   the `guess_g_MenuStep` increment keep the address in ONE reg → access via a pointer var, not the bare global.
//   (3) the 2nd-loop base `q = p-8` (=&guess_g_MenuTransitionTimer kept in $s0 across the calls) is declared INSIDE the loop
//   so loop.c hoists it to the preheader slot AFTER `i=0` (an explicit pre-loop `q=` emits it BEFORE i=0,
//   +2 off). (4) dead `s32 sp10[2];(void)sp10;` reserves the extra 8 frame bytes (0x28, not 0x20).
//   Conflict-safe externs: asm-alias `aD80115188` (file-scope decl is scalar `s32 guess_g_MenuPanelSlideStep`); `(u16)`
//   cast on the `s16 D_80180B08` read for the `lhu`; `guess_g_MenuPanelSlide` is undeclared elsewhere in the TU.




/* $v0 at exit: addiu $v0, $v1, 0x1 at ov_SC01_008:0x8013EEF4 or addiu $v0, $v0, 0x1 at ov_SC01_008:0x8013EF6C; asm body, no C return */
s32 func_8013EE10() {
    extern E4 aD80115188[] __asm__("guess_g_MenuPanelSlideStep"); // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer

    short i;
    u16 *p;
    u16 old;
    s16 *r;
    u16 *c;
    s32 sp10[2];

    guess_g_MenuPacketPtr = guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex];
    func_8013FAF8(0, 5);
    for (i = 0; i < 5; i++) {
        s32 t = guess_g_MenuPanelSlide[i].f0 * 3 >> 2;
        aD80115188[i].f0 = t;
        guess_g_MenuPanelSlide[i].f0 = guess_g_MenuPanelSlide[i].f0 - t;
    }
    r = D_80180B0A;
    if (*r < 3) {
        *r = *r + 1;
    }
    D_80180B08 = (u16)D_80180B08 + 2;
    p = &guess_g_MenuTransitionTimer;
    old = *p;
    *p = old + 1;
    if (old >= 5) {
        ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), D_80180B0C);
        for (i = 0; i < 5; i++) {
            s32 *q = (s32 *)((char *)p - 8);
            *(s32 *)((char *)&q[i] + 0x78) = 0;
            guess_g_MenuPanelSlide[i].f0 = 0;
        }
        c = &guess_g_MenuStep;
        *c += 1;
    }
    (void)sp10;
}











extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern E4  aD80115188[] __asm__("guess_g_MenuPanelSlideStep"); // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
extern u16 D_80115124;
extern s16 D_80180B0A[0];

extern s32  func_800D0488(s16 a0);

void func_8013EF88(void)
{

    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    u16 *p = &guess_g_MenuTransitionTimer;
    u16 old = *p;
    short i;

    if (old != 0) {
        u16 nw = old - 1;
        *p = nw;
        if (nw != 0) {
            guess_g_MenuPacketPtr = *(s32 *)((char *)&guess_g_MenuTransitionTimer + 0xB0 + (u16)guess_g_DoubleBufferIndex * 4);
            func_8013FAF8(0, 5);
            for (i = 0; i < 5; i++) {
                s32 t = aD80115188[i].f0 * 3;
                aD80115188[i].f0 = t;
                guess_g_MenuPanelSlide[i].f0 = guess_g_MenuPanelSlide[i].f0 + t;
            }
            if (guess_g_MenuTransitionTimer < 3) {
                u16 *s = &(D_80180B0A[0]);
                *s -= 1;
            }
            {
                u16 *w = &(*(u16 *)&D_80180B08);
                *w -= 2;
                if ((s16)*w < 0) {
                    *w = 0;
                }
            }
        }
    }

    {
        s16 *pv = &(aD80115124_s);
        if (*pv != 0) {
            if (func_800D0488(*pv) == 0) return;
            *pv = 0;
        }
    }

    if (guess_g_MenuTransitionTimer == 0) {
        if (D_80115114 == ((u16)guess_g_DoubleBufferIndex ^ 1)) {
            func_800D2624();
        } else {
            guess_g_MenuStep += 1;
        }
    }
}



// @class: struct
// @unstuck(P36): none — MATCH expected (u16* base materialization for read+write, %lo-folded single-access globals)


extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern unsigned char D_80180B0C[0];

void func_8013F138(void) {
    u16 *p = &guess_g_MenuTransitionTimer;
    *p += 0x10;
    if ((u16)*p >= 0x40) {
        if (guess_g_OpenMenuId == 0) {
            ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), D_80180B0C);
        }
        guess_g_MenuStep += 1;
    }
}


#include "../shared/ov/func_8013F1BC.h"

#include "../shared/ov/func_8013F244.h"

