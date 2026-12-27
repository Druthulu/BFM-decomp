#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC02_037.h"

extern s32 guess_TestGameFlag(s32);
extern s32 func_800132BC(s32 a0, s32 a1);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s32 guess_TestGameFlag(s32 arg);

void func_8013C98C(void) {

    guess_ZeroMemory(&D_801C8490, 8);
    guess_g_MainCameraRefShakeY = 0;
    guess_g_MainCameraViewShakeY = 0;
}

void func_8013C9C4(void * arg0)
{

    D_801C8490 = arg0;
    D_801C8494 = 0;
    D_801C8495 = 0;
    if (func_80019198() == 0) {
        guess_StartPadVibration(&D_80062BC0);
    }
}



void func_8013CA14(void)
{

  int *base = &D_801C8490;
  signed char *p;
  unsigned char c;
  int t;
  if ((*base) != 0)
  {
    c = D_801C8495;
    if (c == 0)
    {
      p = (signed char *) ((((unsigned int) ((unsigned char) D_801C8494)) * 2) + D_801C8490);
      t = (int) (*p);
      guess_g_MainCameraRefShakeY = t;
      guess_g_MainCameraViewShakeY = t;
      D_801C8495 = (unsigned char) p[1];
      D_801C8494 = D_801C8494 + 1;
      if (D_801C8495 == 0)
      {
        guess_g_MainCameraRefShakeY = 0;
        guess_g_MainCameraViewShakeY = 0;
        D_801C8494 = 0;
        *base = 0;
      }
    }
    else
    {
      D_801C8495 = c - 1;
    }
  }
  return;
}




void func_8013CABC(void) {

    D_801C84B4 = 1;
    D_801C84A8 = 1;
    D_801C84AC = 0;
    D_801C84B8 = 1;
}




void func_8013CAE8(void) {

    D_801C84A8 = 1;
    D_801C84B4 = 0;
    D_801C84AC = 0;
    D_801C84B0 = -1;
    D_801C84B8 = 0;
}




void func_8013CB20(void)
{

    D_801C84E0 = D_801C84B8;
    D_801C84E4 = D_801C84B4;
    D_801C84B8 = 1;
    D_801C84B4 = 0;
}




void func_8013CB5C(void) {

    D_801C84B8 = D_801C84E0;
    D_801C84B4 = D_801C84E4;
}

void func_8013CB84(void) {

    extern s32 D_801C9A58;
    s32 loc = currentLocationId;
    s32 s0 = guess_g_DayPeriod;
    s32 ta, tb, tc, t;

    D_801C9A58 = 0;
    if (D_801C84B8 == 0 && s0 != D_801C84B0) {
        ta = D_80184574[s0].unk0.v1.unk0;
        tb = D_80184574[s0].unk4.v1.unk0;
        tc = D_80184574[s0].unk8.v1.unk0;
        D_801C84B0 = s0;
        D_801C9999 = tc;
        D_801C9AE6 = ta;
        D_801C9A54 = tb;
        *(Rec9 *)&D_801C9A30 = D_8018453C[s0];
        D_801C84B4 = 1;
        D_801C84A8 = 1;
        if (D_801C84C8 & 2) {
            if (s0 == 4) { D_801C99CC[0] = 0x100; D_801C99D8 = 0x80; }
            if (s0 == 0) { D_801C99CC[0] = 0x100; D_801C99D8 = 0; }
        }
    }
    if (D_801C84B4 != 0) {
        t = D_801C84A8 - 1;
        D_801C84A8 = t;
        if (t == 0) {
            if (D_801C84B8 == 0) {
                if ((D_801C84C8 & 2) && s0 == 4) {
                    if (D_801C84D0 != 0) func_8013DBE4(6);
                    else func_8013D9B0(6);
                } else {
                    if (D_801C84D0 != 0) func_8013DBE4(s0);
                    else func_8013D9B0(s0);
                }
                func_8013D330();
                func_8013D178();
                func_8013CF68();
                D_801C84A8 = 2;
                if (D_801C84B4 != 0) {
                    if (D_801C84C8 & 2) {
                        if (s0 == 4) {
                            s32 *p = &D_801C99D8;
                            t = *p - 8;
                            *p = t;
                            if (t < 0) *p = 0;
                        } else if (s0 == 0) {
                            s32 *p = &D_801C99D8;
                            t = *p + 0x20;
                            *p = t;
                            if (t >= 0x81) *p = 0x80;
                        }
                    }
                } else if (D_801C84C8 & 2) {
                    if (s0 == 4) D_801C99D8 = 0;
                    if (s0 == 0) D_801C99D8 = 0x80;
                }
            } else {
                if (D_801C84D0 != 0) func_8013DBE4(5);
                else func_8013D9B0(5);
                D_801C84A8 = 1;
            }
        }
    }
    D_801C84BC = 0;
    if (loc == 0x1010) {
        if (s0 == 3) {
            if (D_801C84B4 != 0) D_801C84BC = D_801C84AC;
            else D_801C84BC = 0x1F;
        } else if (s0 == 4) {
            if (D_801C84B4 != 0) D_801C84BC = 0x1F - D_801C84AC;
            else D_801C84BC = 0;
        }
    }
}




void func_8013CF68()
{

    u8 t0, t1, t2;
    u8 *base;
    __asm__("la %0, D_800A5E94" : "=r"(base));  // !FAKE: instruction la — NEEDED DIFFERS (P36 rung B t8_tus1) wall:cse-const-addr

    *(s32 *)(base - 0xC) = 0;
    t0 = D_801C9990; t1 = D_801C9991; t2 = D_801C9992;
    D_800A5E8C = 0x1E;
    D_800A5E90 = 0;
    base[0] = t0; D_800A5E95 = t1; D_800A5E96 = t2;
    guess_SetFlatLightOrDefault(0, base - 0xC);

    *(s32 *)(base + 4) = 0; *(s32 *)(base + 8) = 7;
    t0 = D_801C9993; t1 = D_801C9994; t2 = D_801C9995;
    *(s32 *)(base + 0xC) = 0x14;
    base[0x10] = t0; base[0x11] = t1; base[0x12] = t2;
    guess_SetFlatLightOrDefault(1, base + 4);

    *(s32 *)(base + 0x14) = 0;
    t0 = D_801C9996; t1 = D_801C9997; t2 = D_801C9998;
    *(s32 *)(base + 0x18) = -0x12;
    *(s32 *)(base + 0x1C) = 0;
    base[0x20] = t0; base[0x21] = t1; base[0x22] = t2;
    guess_SetFlatLightOrDefault(2, base + 0x14);
}




// @class: schedule
// @unstuck(P36): testing if/else-if with ==2 placed as the else (tail) block

void func_8013D064(void)
{

    if (D_801C84C0 != 0) {
        if (D_801C84C0 != 2) {
            if (((D_801C84C0 < 3) && (D_801C84C0 == 1)) &&
                (D_801C84C4 = D_801C84C4 + 1, 0x23a < D_801C84C4)) {
                D_801C84A8 = D_801C84C0;
                D_801C84C0 = 2;
            }
        } else {
            D_801C84A8 = D_801C84A8 + -1;
            if (D_801C84A8 == 0) {
                D_801C84A8 = D_801C84C0;
                ((void (*)(s32))func_8013D9B0)(2);
                if (D_801C84B4 == 0) {
                    D_801C84C0 = D_801C84C0 + 1;
                }
            }
        }
    }
    return;
}

s32 func_8013D13C(void) {

    KR_AS(void, func_8013D9B0)();
    return D_801C84B4;
}




void func_8013D164(void) {

    D_801C84C0 = 1;
}



void func_8013D178(void) {

    unsigned char v, t;
    unsigned char *p, *p2, *p3, *p4, *p5, *p6, *p7, *p8, *p9;

    p = &D_801C9990; v = *p; t = D_801C9A30;
    if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    p2 = &D_801C9991; v = *p2; t = D_801C9A31;
    if (v != t) { if (v < t) *p2 = v + 8; else *p2 = v - 8; }
    p3 = &D_801C9992; v = *p3; t = D_801C9A32;
    if (v != t) { if (v < t) *p3 = v + 8; else *p3 = v - 8; }
    p4 = &D_801C9993; v = *p4; t = D_801C9A33;
    if (v != t) { if (v < t) *p4 = v + 8; else *p4 = v - 8; }
    p5 = &D_801C9994; v = *p5; t = D_801C9A34;
    if (v != t) { if (v < t) *p5 = v + 8; else *p5 = v - 8; }
    p6 = &D_801C9995; v = *p6; t = D_801C9A35;
    if (v != t) { if (v < t) *p6 = v + 8; else *p6 = v - 8; }
    p7 = &D_801C9996; v = *p7; t = D_801C9A36;
    if (v != t) { if (v < t) *p7 = v + 8; else *p7 = v - 8; }
    p8 = &D_801C9997; v = *p8; t = D_801C9A37;
    if (v != t) { if (v < t) *p8 = v + 8; else *p8 = v - 8; }
    p9 = &D_801C9998; v = *p9; t = D_801C9A38;
    if (v != t) { if (v < t) *p9 = v + 8; else *p9 = v - 8; }
}




// @class: other
// @unstuck(P36): none — MATCH (three step-toward-target byte clamps + word store)


void func_8013D330(void) {

    extern s32 D_801C9A58;
    if ((D_801C9A72 & 0xff) != D_801C9AE6) {
        D_801C9A72 = ((D_801C9A72 & 0xff) < D_801C9AE6) ? (D_801C9A72 + 1) : (D_801C9A72 - 1);
    }
    if ((D_801C999A & 0xff) != D_801C9A54) {
        D_801C999A = ((D_801C999A & 0xff) < D_801C9A54) ? (D_801C999A + 1) : (D_801C999A - 1);
    }
    if ((D_801C9978 & 0xff) != D_801C9999) {
        D_801C9978 = ((D_801C9978 & 0xff) < D_801C9999) ? (D_801C9978 + 1) : (D_801C9978 - 1);
    }
    D_801C9A58 = 1;
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 90/90); base &guess_g_PlayerRecord cached in a pointer local so gcc pins it into callee-saved $s1 and hoists the addr to the prologue (live across all 4 calls); direct array access guess_g_PlayerRecord[0x37] instead folds %lo per use (no $s1, frame 0x18 not 0x20)

void func_8013D3D4(int param_1, int param_2)
{

    u8 *p = &guess_g_PlayerRecord;

    D_801C84C8 = param_2;
    D_801C84CC = (param_2 >> 2) & 3;
    D_801C84D0 = (param_2 >> 4) & 1;
    if (((param_2 >> 2) & 3) == 0) {
        D_801C8498 = D_8018444C;
        D_801C849C = D_801844F4;
        D_801C84A0 = D_801843A4;
    } else {
        D_801C8498 = D_801844A0;
        D_801C849C = D_80184520;
        D_801C84A0 = D_801843F8;
    }
    func_8013D53C((void *)param_1);
    if ((param_2 & 1) != 0) {
        if (D_801C84D0 != 0) {
            func_8013DD68();
        } else {
            func_8013D8FC();
        }
        func_8013CF68();
        if ((D_801C84C8 & 2) != 0) {
            D_801C99CC[0] = 0x140;
            D_801C99CC[3] = 0x80;
            if (p[0x37] == 4) {
                D_801C99CC[0] = 0x140;
                D_801C99CC[3] = 0;
            }
            if (p[0x37] == 0) {
                D_801C99CC[0] = 0x140;
                D_801C99CC[3] = 0x80;
            }
        }
    }
}



   /* 9-byte, align-1 -> unaligned block copy */








void func_8013D53C(void *arg0v) {

    extern s32 D_801C9A58;
    Cmd_8013D53C *arg0 = arg0v;

    s32 s0v;
    s32 t9v;
    s32 t8v;
    u8 b0, b1, b2;
    u8 pad[8];   /* dead BLKmode local: frame 0x10 -> 0x18, zero code */

    if (!(D_801C84C8 & 1)) {
        D_801C84B0 = 1;
    } else {
        D_801C84B0 = guess_g_DayPeriod;
    }

    b0 = ((u8 *)D_80184574)[D_801C84B0 * 12];
    D_801C9A72 = b0;
    D_801C9AE6 = b0;
    b1 = D_80184578[D_801C84B0 * 12];
    D_801C999A = b1;
    D_801C9A54 = b1;
    b2 = D_8018457C[D_801C84B0 * 12];
    D_801C9978 = b2;
    D_801C9999 = b2;

    (*(Rec9 *)&D_801C9990) = ((Rec9 *)D_8018453C)[D_801C84B0];
    (*(Rec9 *)&D_801C9A30) = *(Rec9 *)(&D_801C9978 + 0x18);  /* same addr as (*(S9 *)&D_801C9990); distinct sym defeats cse, keeps %hi/%lo */

    D_801C9A58 = 1;
    D_801C84C4 = -1;
    D_801C84C0 = 0;
    D_801C84BC = -1;
    D_801C84A8 = 0;
    D_801C84B4 = 0;
    D_801C84B8 = 0;

    if ((D_801C84C8 & 2) && (D_801C84B0 == 4)) {
        s0v = (*(s32 * *)&D_801C8498)[18];
        t9v = (*(s32 * *)&D_801C8498)[19];
        t8v = (*(s32 * *)&D_801C8498)[20];
    } else {
        s32 *p = (s32 *)(D_801C84B0 * 12 + (s32) (*(s32 * *)&D_801C8498));  /* block-local: local-alloc ties sum into mul chain */
        s0v = p[0];
        t9v = p[1];
        t8v = p[2];
    }

    (*(Cmd_8013D53C * *)&D_801C84A4) = arg0;
    if (arg0 != 0) {
        if (D_801C84D0 != 0) {
            s32 *p = (s32 *)(D_801C84B0 * 12 + (s32) (*(s32 * *)&D_801C84A0));
            D_801C84D4 = p[0];
            D_801C84D8 = p[1];
            D_801C84DC = p[2];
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

void func_8013D8FC(void)
{

    Cmd_8013D53C *p;
    s16 buf[4];

    p = (Cmd_8013D53C *)D_801C84A4;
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

    p = (Cmd_8013D53C *)D_801C84A4;
    if (p != 0) {
        cmd = p->cmd;
        gte[0] = (*(u32 **)&D_801C849C)[param_1];
        D_801C84BC = -1;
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
        D_801C84B4 = any;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (match_one 97/97). Two levers: (1) offset-first pointer arith
//   `(int*)(param_1*12 + (int)D_801C84A0)` makes the addu `offset+base` (dest=v0) so x/y/z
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

    if (D_801C84A4 != 0) {
        D_801C84B4 = 0;
        p = (int *)(param_1 * 12 + (int)D_801C84A0);
        x = p[0];
        y = p[1];
        z = p[2];
        flag = 0;
        if (D_801C84D4 != x) {
            flag = 1;
            if (D_801C84D4 < x) {
                if (x - D_801C84D4 < 5) {
                    D_801C84D4 = x;
                } else {
                    D_801C84D4 = D_801C84D4 + 4;
                }
            } else {
                if (D_801C84D4 - x < 5) {
                    D_801C84D4 = x;
                } else {
                    D_801C84D4 = D_801C84D4 - 4;
                }
            }
        }
        if (D_801C84D8 != y) {
            flag = 1;
            if (D_801C84D8 < y) {
                if (y - D_801C84D8 < 5) {
                    D_801C84D8 = y;
                } else {
                    D_801C84D8 = D_801C84D8 + 4;
                }
            } else {
                if (D_801C84D8 - y < 5) {
                    D_801C84D8 = y;
                } else {
                    D_801C84D8 = D_801C84D8 - 4;
                }
            }
        }
        if (D_801C84DC != z) {
            flag = 1;
            if (D_801C84DC < z) {
                if (z - D_801C84DC < 5) {
                    D_801C84DC = z;
                } else {
                    D_801C84DC = D_801C84DC + 4;
                }
            } else {
                if (D_801C84DC - z < 5) {
                    D_801C84DC = z;
                } else {
                    D_801C84DC = D_801C84DC - 4;
                }
            }
        }
        if (flag != 0) {
            func_8013DD68();
        }
        D_801C84B4 = flag;
    }
}


#include "common.h"

/* func_8013DD68 (ov_SC02_037) — 187 ins.
 * @class: regalloc-order
 * Family exemplar: src/ov_SC06_008/ov_SC06_008_jr_8013C98C.c:1685 (banked MATCH).
 * Mechanical per-overlay symbol remap:
 *   D_801A8DAC -> D_801C84A4, D_801A8DDC -> D_801C84D4,
 *   D_801A8DE0 -> D_801C84D8, D_801A8DE4 -> D_801C84DC,
 *   D_801861B8 -> D_801845B0.  Every symbol re-checked against this .s's own relocs.
 * Levers (carried from the exemplar): struct-assign DRAWENV copy (align via type); `pbase`
 * local so guess_g_DoubleBufferIndex is reached $s2-relative as guess_g_RenderWork[0xA3D2]; two-biv SPRT loop
 * (q anchored one-above -> gcc re-anchors, no bare-deref); P_TAG_8013DD68 addPrim;
 * a single `p` var coalesces the two prim cursors; pins uVar2=$v1, iVar14=$a3, c5=$t3;
 * biv-increment order sets q-init-before-puVar10-init; DrawEnv_8013DD68 0x68 -> frame 0xA0. */

#ifndef BFM_ENGINE_TYPES_H



#endif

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
    puVar16 = (*(u16 * *)&D_801C84A4);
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
            *(u8 *)((int)puVar10 + -0x10) = (u8)(*(int*)&D_801C84D4);
            *(u8 *)((int)puVar10 + -0xf) = (u8)(*(int*)&D_801C84D8);
            uVar5 = (*(int*)&D_801C84DC);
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
    SetDrawEnv(p, D_801845B0);
    ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
    OTE->addr = (u32)p;
    p = p + 0x10;
    (*(u32 * *)&D_800A5E60) = p;
    return;
}




s32 func_8013E054(void) {

    return D_801C84BC;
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
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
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

void func_8013E6AC(void) {

    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u16 D_80115124;
    extern s32 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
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
        ep = (s32 *)&D_80184FAC;
        for (i = 0; i < 5; i++) {
            s32 *fa;
            s32 v;
            fa = (s32 *)(i * 4 + (s32)fp);
            v = ep[i] * 3 >> 2;
            fa[0x16] = v;
            *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
        }
        D_80184F84 = 2;
        D_80184F86 = 1;
        { u16 *q = &guess_g_MenuStep; *q += 1; }
    } else {
        func_8013E83C();
        guess_g_MenuPanel = 7;
        D_80184F86 = 0;
        D_80184F84 = 0;
        guess_g_MenuStep = 6;
    }
}


#include "../shared/ov/func_8013E814.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (direct u16 global reads fold to lui/lhu; scheduler hoists the guess_g_MenuPanel read above the prologue, reproduced by -O2)

void func_8013E83C() {

    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern int guess_TestGameFlag(int);
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern unsigned short guess_g_MenuCategory[]; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern unsigned short guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
    extern unsigned int guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern unsigned short guess_g_MenuPanelSizes; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
    extern unsigned short D_8011515C;
    extern void * D_801C84F4;

    guess_g_MenuTransitionTimer = 0;
    guess_g_MenuHelpText = 0;
    if (guess_g_MenuPanel >= 4) {
        guess_g_MenuPanel = guess_g_MenuPanel - 3;
    }
    guess_g_MenuPanelSizes = 0x106;

    if ((guess_TestGameFlag(0x1c) & 0xFF) == 0) {
        D_801C84F0 = &D_80184C24;
        D_801C84F4 = &D_80184CB0;
    } else {
        D_801C84F0 = &D_80184C3C;
        D_801C84F4 = &D_80184CB8;
    }

    D_8011515A = 0x104;
    D_8011515C = 0x104;
    D_8011515E = 0x129;
    D_80115162 = 0x103;
    D_80115166 = 0x105;
    guess_g_MenuCategory[0] = 0;
    guess_g_MenuSwapSlot = 0;

    if (guess_g_OpenMenuId == 3) {
        guess_RequestSound(0x46e, 0);
    } else {
        func_80141C0C(0);
    }
}



// @class: schedule
// @unstuck(P36): none — MATCH (63 ins). The idx-32+ residual was a THIRD held base pointer for the
// guess_g_MenuPanelSlideStep store: the draft's `((Cell*)&guess_g_MenuPanelSlideStep)[i].v = v` allocates a pointer, so gcc kept
// three bases (guess_g_OpenMenuId/D_80184FAC/guess_g_MenuPanelSlideStep) and buried the branch-delay `sll` (i<<16 carry)
// under the extra store. Switching to the sibling func_8013E6AC's relocation-masked form
// `*(s32*)((char*)&guess_g_MenuPanelSlideStep + (i<<2))` recomputes that address via per-iteration %hi/%lo, leaving
// only TWO held pointers (fp=&guess_g_OpenMenuId -> $t0, ep=&D_80184FAC -> $a3) and freeing the delay slot
// to carry `i<<16` in $a0 exactly as the target does. Head (idx 0-31) already matched; i naturally
// lands in $a2 from the goto-loop delay slots, driving the fp/ep/fa=$8/$7/$5 alloc with no pins.

void func_8013E958()
{

    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 D_80115124; extern s16 aD80115124_s __asm__("D_80115124");
    extern s32 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep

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
        v = ((s32 *)&D_80184FAC)[i] >> 6;
        q[0x16] = v;
        *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
    }
    func_80141C0C(7);
    (*(u16*)&guess_g_MenuStep) = 4;
}


#include "../shared/ov/func_8013EA54.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (sVar2 pinned to $v0 forces in-place sll/sra sign-ext scratch)

void func_8013EB7C(void) {

    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern short guess_g_MenuCategory[0]; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern unsigned char D_80184F88[];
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
                guess_OpenTextWindowCenteredAt(iVar4, (s32)&(D_80184F88[0]));
            }
        }
        func_80137B80();
        if ((guess_g_MenuPadPressed & 0x10) != 0 && guess_g_MenuPanel < 5 && sVar1 == 0) {
            (guess_g_MenuCategory[0]) = 0;
            guess_RequestSound(0x466, 0);
            if (guess_g_MenuPanel != 4) {
                guess_OpenTextWindowCenteredAt((s32)((s32 (*)(void))guess_GetStoryGoalText)(), (s32)&(*(u8 *)D_80184F88));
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






/* $v0 at exit: addiu $v0, $v1, 0x1 at ov_SC02_037:0x8013EEF4 or addiu $v0, $v0, 0x1 at ov_SC02_037:0x8013EF6C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x164, ov_SC02_037 objdump */
s32 func_8013EE10() {
    extern E4 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern E4 guess_g_MenuPanelSlide[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern unsigned char D_80184F88[0];
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep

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
        guess_g_MenuPanelSlideStep[i].f0 = t;
        guess_g_MenuPanelSlide[i].f0 = guess_g_MenuPanelSlide[i].f0 - t;
    }
    r = &D_80184F86;
    if (*r < 3) {
        *r = *r + 1;
    }
    D_80184F84 = (u16)D_80184F84 + 2;
    p = &guess_g_MenuTransitionTimer;
    old = *p;
    *p = old + 1;
    if (old >= 5) {
        ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), D_80184F88);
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

// @class: struct
// @unstuck(P36): none — MATCH (108 ins, relocation-masked)




/* $v0 at exit: result of func_800D0488 or result of func_800D2624 or lhu $v0, 0x5118($v0) at ov_SC02_037:0x8013F0D0 or addiu $v0, $v0, 0x1 at ov_SC02_037:0x8013F118; no byte-neutral return: `return 0;` moved `beqz v0,<func_8013EF88+0x1a0>` at +0x138, ov_SC02_037 objdump */
s32 func_8013EF88() {
    extern s32 aMenuPanelSlideStep[] __asm__("guess_g_MenuPanelSlideStep"); /* one-word view without a struct cast (T18.c20, was E4) */

    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 D_80115124; extern s16 aD80115124_s __asm__("D_80115124");
    extern s32 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern S115118 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern int guess_g_MenuPanelSlide; // Names ledger: config/names.tsv guess_g_MenuPanelSlide

    unsigned short v;
    short i;
    short *p124;

    v = guess_g_MenuTransitionTimer.field0;
    if (v != 0) {
        v = v - 1;
        guess_g_MenuTransitionTimer.field0 = v;
        if (v != 0) {
            (*(int*)&guess_g_MenuPacketPtr) = guess_g_MenuTransitionTimer.arrB0[(aD800B9A02)];
            ((void(*)(int, int))func_8013FAF8)(0, 5);
            for (i = 0; i < 5; i++) {
                int a = *(int *)((char *)&(aMenuPanelSlideStep[0]) + (i << 2));
                int b = *(int *)((char *)&guess_g_MenuPanelSlide + (i << 2));
                int w = a * 3;
                *(int *)((char *)&(aMenuPanelSlideStep[0]) + (i << 2)) = w;
                *(int *)((char *)&guess_g_MenuPanelSlide + (i << 2)) = b + w;
            }
            if (guess_g_MenuTransitionTimer.field0 < 3) {
                unsigned short *p96 = &(*(unsigned short*)&D_80184F86);
                *p96 = *p96 - 1;
            }
            {
                unsigned short *p94 = &(*(unsigned short*)&D_80184F84);
                short t = *p94 - 2;
                *p94 = t;
                if (t < 0) *p94 = 0;
            }
        }
    }
    p124 = &(aD80115124_s);
    {
        short x124 = *p124;
        if (x124 != 0) {
            if (func_800D0488(x124) == 0) return;
            *p124 = 0;
        }
    }
    if (guess_g_MenuTransitionTimer.field0 == 0) {
        if (D_80115114 == ((aD800B9A02) ^ 1)) {
            func_800D2624();
        } else {
            guess_g_MenuStep = guess_g_MenuStep + 1;
        }
    }
}




// @class: struct
// @unstuck(P36): none — MATCH expected (u16* base materialization for read+write, %lo-folded single-access globals)

void func_8013F138(void) {

    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern unsigned char D_80184F88[0];
    u16 *p = &guess_g_MenuTransitionTimer;
    *p += 0x10;
    if ((u16)*p >= 0x40) {
        if (guess_g_OpenMenuId == 0) {
            ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), D_80184F88);
        }
        guess_g_MenuStep += 1;
    }
}


#include "../shared/ov/func_8013F1BC.h"


#include "../shared/ov/func_8013F244.h"


