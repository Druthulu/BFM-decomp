#include "common.h"
#include "../shared/engine_prelude.h"

extern void guess_ZeroMemory(void *a0, s32 a1);

void func_8013C98C(void) {

    extern s32 D_801A6AA0;
    extern s32 guess_g_MainCameraRefShakeY; // Names ledger: config/names.tsv guess_g_MainCameraRefShakeY
    extern s32 guess_g_MainCameraViewShakeY; // Names ledger: config/names.tsv guess_g_MainCameraViewShakeY
    guess_ZeroMemory(&D_801A6AA0, 8);
    guess_g_MainCameraRefShakeY = 0;
    guess_g_MainCameraViewShakeY = 0;
}


extern void guess_StartPadVibration(void *a0);

void func_8013C9C4(void * arg0)
{

    extern M2C_UNK D_80062BC0;
    extern s32 D_801A6AA0;
    extern s8 D_801A6AA4;
    extern s8 D_801A6AA5;
    D_801A6AA0 = arg0;
    D_801A6AA4 = 0;
    D_801A6AA5 = 0;
    if (func_80019198() == 0) {
        guess_StartPadVibration(&D_80062BC0);
    }
}



void func_8013CA14(void)
{

    extern s32 D_801A6AA0;
    extern s8 D_801A6AA4;
    extern s8 D_801A6AA5;
    extern s32 guess_g_MainCameraViewShakeY; // Names ledger: config/names.tsv guess_g_MainCameraViewShakeY
    extern s32 guess_g_MainCameraRefShakeY; // Names ledger: config/names.tsv guess_g_MainCameraRefShakeY
  int *base = &D_801A6AA0;
  signed char *p;
  unsigned char c;
  int t;
  if ((*base) != 0)
  {
    c = D_801A6AA5;
    if (c == 0)
    {
      p = (signed char *) ((((unsigned int) ((unsigned char) D_801A6AA4)) * 2) + D_801A6AA0);
      t = (int) (*p);
      guess_g_MainCameraRefShakeY = t;
      guess_g_MainCameraViewShakeY = t;
      D_801A6AA5 = (unsigned char) p[1];
      D_801A6AA4 = D_801A6AA4 + 1;
      if (D_801A6AA5 == 0)
      {
        guess_g_MainCameraRefShakeY = 0;
        guess_g_MainCameraViewShakeY = 0;
        D_801A6AA4 = 0;
        *base = 0;
      }
    }
    else
    {
      D_801A6AA5 = c - 1;
    }
  }
  return;
}




void func_8013CABC(void) {

    extern s32 D_801A6AC4;
    extern s32 D_801A6AB8;
    extern s32 D_801A6ABC;
    extern s32 D_801A6AC8;
    D_801A6AC4 = 1;
    D_801A6AB8 = 1;
    D_801A6ABC = 0;
    D_801A6AC8 = 1;
}




void func_8013CAE8(void) {

    extern s32 D_801A6AB8;
    extern s32 D_801A6ABC;
    extern s32 D_801A6AC0;
    extern s32 D_801A6AC4;
    extern s32 D_801A6AC8;
    D_801A6AB8 = 1;
    D_801A6AC4 = 0;
    D_801A6ABC = 0;
    D_801A6AC0 = -1;
    D_801A6AC8 = 0;
}




void func_8013CB20(void)
{

    extern s32 D_801A6AC4;
    extern s32 D_801A6AC8;
    extern s32 D_801A6AF0;
    extern s32 D_801A6AF4;
    D_801A6AF0 = D_801A6AC8;
    D_801A6AF4 = D_801A6AC4;
    D_801A6AC8 = 1;
    D_801A6AC4 = 0;
}




void func_8013CB5C(void) {

    extern s32 D_801A6AF0;
    extern s32 D_801A6AF4;
    extern s32 D_801A6AC8;
    extern s32 D_801A6AC4;
    D_801A6AC8 = D_801A6AF0;
    D_801A6AC4 = D_801A6AF4;
}




extern s16 currentLocationId;

extern void func_8013DBE4(int param_1);
extern void func_8013D9B0(int param_1);
extern void func_8013D330(void);
extern void func_8013D178(void);
extern void func_8013CF68(void);

void func_8013CB84(void) {

    extern u8 guess_g_DayPeriod; // Names ledger: config/names.tsv guess_g_DayPeriod
    extern s32 D_801A6AC8;
    extern s32 D_801A6AC0;
    extern s32 D_801A6AC4;
    extern s32 D_801A6AB8;
    extern s32 D_801A6ABC;
    extern s32 D_801A6ACC;
    extern s32 D_801A6AD8;
    extern s32 D_801A6AE0;
    extern s32 D_801A94B8;
    extern s32 D_801A9438;
    extern s32 D_801A942C[];
    extern u8 D_801A93F9;
    extern u8 D_801A9546;
    extern u8 D_801A94B4;
    extern RecDA34 D_80182928[];
    extern Rec9 D_801828F0[];
    extern u8 D_801A9490;  /* canonical (§8d); Rec9 block-move via cast-at-use */
    s32 loc = currentLocationId;
    s32 s0 = guess_g_DayPeriod;
    s32 ta, tb, tc, t;

    D_801A94B8 = 0;
    if (D_801A6AC8 == 0 && s0 != D_801A6AC0) {
        ta = D_80182928[s0].unk0.v1.unk0;
        tb = D_80182928[s0].unk4.v1.unk0;
        tc = D_80182928[s0].unk8.v1.unk0;
        D_801A6AC0 = s0;
        D_801A93F9 = tc;
        D_801A9546 = ta;
        D_801A94B4 = tb;
        *(Rec9 *)&D_801A9490 = D_801828F0[s0];
        D_801A6AC4 = 1;
        D_801A6AB8 = 1;
        if (D_801A6AD8 & 2) {
            if (s0 == 4) { D_801A942C[0] = 0x100; D_801A9438 = 0x80; }
            if (s0 == 0) { D_801A942C[0] = 0x100; D_801A9438 = 0; }
        }
    }
    if (D_801A6AC4 != 0) {
        t = D_801A6AB8 - 1;
        D_801A6AB8 = t;
        if (t == 0) {
            if (D_801A6AC8 == 0) {
                if ((D_801A6AD8 & 2) && s0 == 4) {
                    if (D_801A6AE0 != 0) func_8013DBE4(6);
                    else func_8013D9B0(6);
                } else {
                    if (D_801A6AE0 != 0) func_8013DBE4(s0);
                    else func_8013D9B0(s0);
                }
                func_8013D330();
                func_8013D178();
                func_8013CF68();
                D_801A6AB8 = 2;
                if (D_801A6AC4 != 0) {
                    if (D_801A6AD8 & 2) {
                        if (s0 == 4) {
                            s32 *p = &D_801A9438;
                            t = *p - 8;
                            *p = t;
                            if (t < 0) *p = 0;
                        } else if (s0 == 0) {
                            s32 *p = &D_801A9438;
                            t = *p + 0x20;
                            *p = t;
                            if (t >= 0x81) *p = 0x80;
                        }
                    }
                } else if (D_801A6AD8 & 2) {
                    if (s0 == 4) D_801A9438 = 0;
                    if (s0 == 0) D_801A9438 = 0x80;
                }
            } else {
                if (D_801A6AE0 != 0) func_8013DBE4(5);
                else func_8013D9B0(5);
                D_801A6AB8 = 1;
            }
        }
    }
    D_801A6ACC = 0;
    if (loc == 0x1010) {
        if (s0 == 3) {
            if (D_801A6AC4 != 0) D_801A6ACC = D_801A6ABC;
            else D_801A6ACC = 0x1F;
        } else if (s0 == 4) {
            if (D_801A6AC4 != 0) D_801A6ACC = 0x1F - D_801A6ABC;
            else D_801A6ACC = 0;
        }
    }
}




void func_8013CF68()
{
    extern void guess_SetFlatLightOrDefault(s32 a0, void *a1);
    extern u8 D_800A5E94[];
    extern s32 D_800A5E8C;
    extern s32 D_800A5E90;
    extern u8 D_800A5E95;
    extern u8 D_800A5E96;
    extern u8 D_801A93F0;
    extern u8 D_801A93F1;
    extern u8 D_801A93F2;
    extern u8 D_801A93F3;
    extern u8 D_801A93F4;
    extern u8 D_801A93F5;
    extern u8 D_801A93F6;
    extern u8 D_801A93F7;
    extern u8 D_801A93F8;

    u8 t0, t1, t2;
    u8 *base;
    __asm__("la %0, D_800A5E94" : "=r"(base));  // !FAKE: instruction la — NEEDED DIFFERS (P36 rung B t8_tus1) wall:cse-const-addr

    *(s32 *)(base - 0xC) = 0;
    t0 = D_801A93F0; t1 = D_801A93F1; t2 = D_801A93F2;
    D_800A5E8C = 0x1E;
    D_800A5E90 = 0;
    base[0] = t0; D_800A5E95 = t1; D_800A5E96 = t2;
    guess_SetFlatLightOrDefault(0, base - 0xC);

    *(s32 *)(base + 4) = 0; *(s32 *)(base + 8) = 7;
    t0 = D_801A93F3; t1 = D_801A93F4; t2 = D_801A93F5;
    *(s32 *)(base + 0xC) = 0x14;
    base[0x10] = t0; base[0x11] = t1; base[0x12] = t2;
    guess_SetFlatLightOrDefault(1, base + 4);

    *(s32 *)(base + 0x14) = 0;
    t0 = D_801A93F6; t1 = D_801A93F7; t2 = D_801A93F8;
    *(s32 *)(base + 0x18) = -0x12;
    *(s32 *)(base + 0x1C) = 0;
    base[0x20] = t0; base[0x21] = t1; base[0x22] = t2;
    guess_SetFlatLightOrDefault(2, base + 0x14);
}




// @class: schedule
// @unstuck(P36): testing if/else-if with ==2 placed as the else (tail) block

extern void func_8013D9B0(int param_1);

void func_8013D064(void)
{

    extern s32 D_801A6AD0;
    extern s32 D_801A6AB8;
    extern s32 D_801A6AD4;
    extern s32 D_801A6AC4;
    if (D_801A6AD0 != 0) {
        if (D_801A6AD0 != 2) {
            if (((D_801A6AD0 < 3) && (D_801A6AD0 == 1)) &&
                (D_801A6AD4 = D_801A6AD4 + 1, 0x23a < D_801A6AD4)) {
                D_801A6AB8 = D_801A6AD0;
                D_801A6AD0 = 2;
            }
        } else {
            D_801A6AB8 = D_801A6AB8 + -1;
            if (D_801A6AB8 == 0) {
                D_801A6AB8 = D_801A6AD0;
                ((void (*)(s32))func_8013D9B0)(2);
                if (D_801A6AC4 == 0) {
                    D_801A6AD0 = D_801A6AD0 + 1;
                }
            }
        }
    }
    return;
}



extern void func_8013D9B0(int param_1);

s32 func_8013D13C(void) {

    extern s32 D_801A6AC4;
    KR_AS(void, func_8013D9B0)();
    return D_801A6AC4;
}




void func_8013D164(void) {

    extern s32 D_801A6AD0;
    D_801A6AD0 = 1;
}



void func_8013D178(void) {

    extern u8 D_801A93F0, D_801A93F1, D_801A93F2, D_801A93F3, D_801A93F4, D_801A93F5, D_801A93F6, D_801A93F7, D_801A93F8;
    extern u8 D_801A9490, D_801A9491, D_801A9492, D_801A9493, D_801A9494, D_801A9495, D_801A9496, D_801A9497, D_801A9498;

    {
        u8 *p = &D_801A93F0;
        u8 v = *p, t = D_801A9490;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A93F1;
        u8 v = *p, t = D_801A9491;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A93F2;
        u8 v = *p, t = D_801A9492;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A93F3;
        u8 v = *p, t = D_801A9493;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A93F4;
        u8 v = *p, t = D_801A9494;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A93F5;
        u8 v = *p, t = D_801A9495;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A93F6;
        u8 v = *p, t = D_801A9496;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A93F7;
        u8 v = *p, t = D_801A9497;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
    {
        u8 *p = &D_801A93F8;
        u8 v = *p, t = D_801A9498;
        if (v != t) { if (v < t) *p = v + 8; else *p = v - 8; }
    }
}




// @class: other
// @unstuck(P36): none — MATCH (three step-toward-target byte clamps + word store)


void func_8013D330(void) {

    extern u8 D_801A94D2;
    extern u8 D_801A9546;
    extern u8 D_801A93FA;
    extern u8 D_801A94B4;
    extern u8 D_801A93D8;
    extern u8 D_801A93F9;
    extern s32 D_801A94B8;
    if ((D_801A94D2 & 0xff) != D_801A9546) {
        D_801A94D2 = ((D_801A94D2 & 0xff) < D_801A9546) ? (D_801A94D2 + 1) : (D_801A94D2 - 1);
    }
    if ((D_801A93FA & 0xff) != D_801A94B4) {
        D_801A93FA = ((D_801A93FA & 0xff) < D_801A94B4) ? (D_801A93FA + 1) : (D_801A93FA - 1);
    }
    if ((D_801A93D8 & 0xff) != D_801A93F9) {
        D_801A93D8 = ((D_801A93D8 & 0xff) < D_801A93F9) ? (D_801A93D8 + 1) : (D_801A93D8 - 1);
    }
    D_801A94B8 = 1;
}



// @class: regalloc-order
// @unstuck(P36): none — MATCH (match_one 90/90); base &guess_g_PlayerRecord cached in a pointer local so gcc pins it into callee-saved $s1 and hoists the addr to the prologue (live across all 4 calls); direct array access guess_g_PlayerRecord[0x37] instead folds %lo per use (no $s1, frame 0x18 not 0x20)




extern void func_8013D53C(void *arg0v);
extern void func_8013DD68(void);
extern void func_8013D8FC(void);
extern void func_8013CF68(void);

void func_8013D3D4(int param_1, int param_2)
{

    extern u8 guess_g_PlayerRecord[]; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern void *D_801A6AA8;
    extern void *D_801A6AAC;
    extern void *D_801A6AB0;
    extern s32 D_801A6AD8;
    extern s32 D_801A6ADC;
    extern s32 D_801A6AE0;
    extern s32 D_801A942C[];
    extern u8 D_80182800[];
    extern u8 D_801828A8[];
    extern u8 D_80182758[];
    extern u8 D_80182854[];
    extern u8 D_801828D4[];
    extern u8 D_801827AC[];
    u8 *p = guess_g_PlayerRecord;

    D_801A6AD8 = param_2;
    D_801A6ADC = (param_2 >> 2) & 3;
    D_801A6AE0 = (param_2 >> 4) & 1;
    if (((param_2 >> 2) & 3) == 0) {
        D_801A6AA8 = D_80182800;
        D_801A6AAC = D_801828A8;
        D_801A6AB0 = D_80182758;
    } else {
        D_801A6AA8 = D_80182854;
        D_801A6AAC = D_801828D4;
        D_801A6AB0 = D_801827AC;
    }
    KR_AS(void, func_8013D53C)();
    if ((param_2 & 1) != 0) {
        if (D_801A6AE0 != 0) {
            func_8013DD68();
        } else {
            func_8013D8FC();
        }
        func_8013CF68();
        if ((D_801A6AD8 & 2) != 0) {
            D_801A942C[0] = 0x140;
            D_801A942C[3] = 0x80;
            if (p[0x37] == 4) {
                D_801A942C[0] = 0x140;
                D_801A942C[3] = 0;
            }
            if (p[0x37] == 0) {
                D_801A942C[0] = 0x140;
                D_801A942C[3] = 0x80;
            }
        }
    }
}



   /* 9-byte, align-1 -> unaligned block copy */








void func_8013D53C(void *arg0v) {

    extern Rec9 D_801828F0[];
    extern RecDA34 D_80182928[];
    extern s32 D_801A6AD8;
    extern u8 guess_g_DayPeriod; // Names ledger: config/names.tsv guess_g_DayPeriod
    extern s32 D_801A6AC0;
    extern u8 D_801A94D2;
    extern u8 D_801A9546;
    extern u8 D_801A93FA;
    extern u8 D_801A94B4;
    extern u8 D_801A93D8;
    extern u8 D_801A93F9;
    extern u8 D_801A9490;
    extern s32 D_801A94B8;
    extern s32 D_801A6AD4;
    extern s32 D_801A6AD0;
    extern s32 D_801A6ACC;
    extern s32 D_801A6AB8;
    extern s32 D_801A6AC4;
    extern s32 D_801A6AC8;
    extern void *D_801A6AA8;
    extern s32 D_801A6AE0;
    extern void *D_801A6AB0;
    Cmd_8013D53C *arg0 = arg0v;

    extern u8 D_8018292C[];
    extern u8 D_80182930[];
    extern unsigned char D_801A93F0;
    extern s16 *D_801A6AB4;
    extern s32 D_801A6AE4;
    extern s32 D_801A6AE8;
    extern s32 D_801A6AEC;
    s32 s0v;
    s32 t9v;
    s32 t8v;
    u8 b0, b1, b2;
    u8 pad[8];   /* dead BLKmode local: frame 0x10 -> 0x18, zero code */

    if (!(D_801A6AD8 & 1)) {
        D_801A6AC0 = 1;
    } else {
        D_801A6AC0 = guess_g_DayPeriod;
    }

    b0 = ((u8 *)D_80182928)[D_801A6AC0 * 12];
    D_801A94D2 = b0;
    D_801A9546 = b0;
    b1 = D_8018292C[D_801A6AC0 * 12];
    D_801A93FA = b1;
    D_801A94B4 = b1;
    b2 = D_80182930[D_801A6AC0 * 12];
    D_801A93D8 = b2;
    D_801A93F9 = b2;

    (*(Rec9 *)&D_801A93F0) = ((Rec9 *)D_801828F0)[D_801A6AC0];
    (*(Rec9 *)&D_801A9490) = *(Rec9 *)(&D_801A93D8 + 0x18);  /* same addr as (*(S9 *)&D_801A93F0); distinct sym defeats cse, keeps %hi/%lo */

    D_801A94B8 = 1;
    D_801A6AD4 = -1;
    D_801A6AD0 = 0;
    D_801A6ACC = -1;
    D_801A6AB8 = 0;
    D_801A6AC4 = 0;
    D_801A6AC8 = 0;

    if ((D_801A6AD8 & 2) && (D_801A6AC0 == 4)) {
        s0v = (*(s32 * *)&D_801A6AA8)[18];
        t9v = (*(s32 * *)&D_801A6AA8)[19];
        t8v = (*(s32 * *)&D_801A6AA8)[20];
    } else {
        s32 *p = (s32 *)(D_801A6AC0 * 12 + (s32) (*(s32 * *)&D_801A6AA8));  /* block-local: local-alloc ties sum into mul chain */
        s0v = p[0];
        t9v = p[1];
        t8v = p[2];
    }

    (*(Cmd_8013D53C * *)&D_801A6AB4) = arg0;
    if (arg0 != 0) {
        if (D_801A6AE0 != 0) {
            s32 *p = (s32 *)(D_801A6AC0 * 12 + (s32) (*(s32 * *)&D_801A6AB0));
            D_801A6AE4 = p[0];
            D_801A6AE8 = p[1];
            D_801A6AEC = p[2];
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

    extern s16 *D_801A6AB4;
    s16 *psVar3;
    s32 c9;
    s32 cff;
    u16 sVar1;
    s16 buf[4];

    psVar3 = D_801A6AB4;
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


extern void func_800599B8(s32 a0, s32 a1);

void func_8013D9B0(int param_1)
{
    extern void *D_801A6AAC;
    extern s16 *D_801A6AB4;
    extern s32 D_801A6AC4;
    extern s32 D_801A6ACC;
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

    p = (Cmd_8013D53C *)D_801A6AB4;
    if (p != 0) {
        cmd = p->cmd;
        gte[0] = (*(u32 **)&D_801A6AAC)[param_1];
        D_801A6ACC = -1;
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
        D_801A6AC4 = any;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (match_one 97/97). Two levers: (1) offset-first pointer arith
//   `(int*)(param_1*12 + (int)D_801A6AB0)` makes the addu `offset+base` (dest=v0) so x/y/z
//   load into a0/a1/a2 and each global loads LATE into v1 (base-first gave addu dest=v1 →
//   global hoisted into a0, shifting x/y/z to a1/a2/a3). (2) the clamp must be NESTED
//   if/else (slti dup'd inside each <,>= branch), NOT a merged `if(diff<5)` after the
//   branch — gcc cross-jumps the identical `G=x` and `G=t` store tails into the two shared
//   sites; the merged form emits one slti + unconditional store and diverges.


extern void func_8013DD68(void);

void func_8013DBE4(int param_1)
{

    extern void *D_801A6AB0;
    extern s16 *D_801A6AB4;
    extern s32 D_801A6AC4;
    extern s32 D_801A6AE4;
    extern s32 D_801A6AE8;
    extern s32 D_801A6AEC;
    int *p;
    int x, y, z;
    int flag;

    if (D_801A6AB4 != 0) {
        D_801A6AC4 = 0;
        p = (int *)(param_1 * 12 + (int)D_801A6AB0);
        x = p[0];
        y = p[1];
        z = p[2];
        flag = 0;
        if (D_801A6AE4 != x) {
            flag = 1;
            if (D_801A6AE4 < x) {
                if (x - D_801A6AE4 < 5) {
                    D_801A6AE4 = x;
                } else {
                    D_801A6AE4 = D_801A6AE4 + 4;
                }
            } else {
                if (D_801A6AE4 - x < 5) {
                    D_801A6AE4 = x;
                } else {
                    D_801A6AE4 = D_801A6AE4 - 4;
                }
            }
        }
        if (D_801A6AE8 != y) {
            flag = 1;
            if (D_801A6AE8 < y) {
                if (y - D_801A6AE8 < 5) {
                    D_801A6AE8 = y;
                } else {
                    D_801A6AE8 = D_801A6AE8 + 4;
                }
            } else {
                if (D_801A6AE8 - y < 5) {
                    D_801A6AE8 = y;
                } else {
                    D_801A6AE8 = D_801A6AE8 - 4;
                }
            }
        }
        if (D_801A6AEC != z) {
            flag = 1;
            if (D_801A6AEC < z) {
                if (z - D_801A6AEC < 5) {
                    D_801A6AEC = z;
                } else {
                    D_801A6AEC = D_801A6AEC + 4;
                }
            } else {
                if (D_801A6AEC - z < 5) {
                    D_801A6AEC = z;
                } else {
                    D_801A6AEC = D_801A6AEC - 4;
                }
            }
        }
        if (flag != 0) {
            func_8013DD68();
        }
        D_801A6AC4 = flag;
    }
}


/* CARRIED from the banked exemplar ov_SC07_007_jr_8013C98C.c: family_remap moves the function
 * BODY but not the file-scope #defines above it, and both are load-bearing here.
 * (The Buf_/DrawEnv_/P_TAG_8013DD68 typedefs need no carry — they live in
 * src/shared/engine_types.h and reach every TU via engine_core.h.) */
#define IDVAL (*(u16 *)(pbase + 0xA3D2))
#define OTE ((P_TAG_8013DD68 *)(D_800BA0E4 + IDVAL * 0x10))


void func_8013DD68() {
    extern void SetDrawEnv(void *p, void *env);
    extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
    extern s32 D_800A5E60;
    extern s16 *D_801A6AB4;
    extern s32 D_801A6AE4;
    extern s32 D_801A6AE8;
    extern s32 D_801A6AEC;
    extern void SetDrawEnv(void *p, void *env);
    extern u16 D_800AF7B8;
    extern u8 D_800BA0E4[];
    extern u8 D_80182964[];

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
    puVar16 = (*(u16 * *)&D_801A6AB4);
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
            *(u8 *)((int)puVar10 + -0x10) = (u8)(*(int*)&D_801A6AE4);
            *(u8 *)((int)puVar10 + -0xf) = (u8)(*(int*)&D_801A6AE8);
            uVar5 = (*(int*)&D_801A6AEC);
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
    SetDrawEnv(p, D_80182964);
    ((P_TAG_8013DD68 *)p)->addr = *(u32 *)OTE;
    OTE->addr = (u32)p;
    p = p + 0x10;
    (*(u32 * *)&D_800A5E60) = p;
    return;
}




s32 func_8013E054(void) {

    extern s32 D_801A6ACC;
    return D_801A6ACC;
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



extern void func_80029444(void);
extern void func_801754A8(void);
extern s32 func_80014ED4(s32);
extern s32 func_80015018(s32);
extern void func_800190AC(void);
extern void func_80141C04(void);


void func_8013E5E8(void)
{
    extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
    extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
    extern void (*D_80183374[])(void);
    void (**new_var)(void);
    void (*fp)(void);
    func_80029444();
    func_801754A8();
    guess_g_MenuPadPressed = func_80014ED4(0);
    guess_g_MenuPadHeld = func_80015018(0);
    new_var = &D_80183374[guess_g_MenuStep];
    fp = *new_var;
    fp();
    func_800190AC();
    func_80141C04();
    guess_g_MenuFrameCounter += 1;
}


#include "../shared/ov/func_8013E67C.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (90 ins, relocation-masked)

extern s16 currentLocationId;

extern void func_8013E83C(void);
extern s32 guess_GetStoryProgress(void);

void func_8013E6AC(void) {

    extern u8 D_80078EC0;
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u16 D_80115124;
    extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
    extern u8 guess_g_MenuPanelScrollTops[]; // Names ledger: config/names.tsv guess_g_MenuPanelScrollTops
    extern s32 D_80183360;
    extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
    extern s32 guess_g_MenuPanelSlideStep; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern s16 D_80183338;
    extern s16 D_8018333A[];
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
        ep = (s32 *)&D_80183360;
        for (i = 0; i < 5; i++) {
            s32 *fa;
            s32 v;
            fa = (s32 *)(i * 4 + (s32)fp);
            v = ep[i] * 3 >> 2;
            fa[0x16] = v;
            *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
        }
        D_80183338 = 2;
        D_8018333A[0] = 1;
        { u16 *q = &guess_g_MenuStep; *q += 1; }
    } else {
        func_8013E83C();
        guess_g_MenuPanel = 7;
        D_8018333A[0] = 0;
        D_80183338 = 0;
        guess_g_MenuStep = 6;
    }
}


#include "../shared/ov/func_8013E814.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (direct u16 global reads fold to lui/lhu; scheduler hoists the guess_g_MenuPanel read above the prologue, reproduced by -O2)

void func_8013E83C() {

    extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern int guess_TestGameFlag(int);
    extern void guess_RequestSound(int, int);
    extern void func_80141C0C(int);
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
    extern void * D_801A6B00;
    extern void * D_801A6B04;
    extern unsigned char D_80182FD8;
    extern unsigned char D_80182FF0;
    extern unsigned char D_80183064;
    extern unsigned char D_8018306C;

    guess_g_MenuTransitionTimer = 0;
    guess_g_MenuHelpText = 0;
    if (guess_g_MenuPanel >= 4) {
        guess_g_MenuPanel = guess_g_MenuPanel - 3;
    }
    guess_g_MenuPanelSizes = 0x106;

    if ((guess_TestGameFlag(0x1c) & 0xFF) == 0) {
        D_801A6B00 = &D_80182FD8;
        D_801A6B04 = &D_80183064;
    } else {
        D_801A6B00 = &D_80182FF0;
        D_801A6B04 = &D_8018306C;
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
// three bases (guess_g_OpenMenuId/D_80183360/guess_g_MenuPanelSlideStep) and buried the branch-delay `sll` (i<<16 carry)
// under the extra store. Switching to the sibling func_8013E6AC's relocation-masked form
// `*(s32*)((char*)&guess_g_MenuPanelSlideStep + (i<<2))` recomputes that address via per-iteration %hi/%lo, leaving
// only TWO held pointers (fp=&guess_g_OpenMenuId -> $t0, ep=&D_80183360 -> $a3) and freeing the delay slot
// to carry `i<<16` in $a0 exactly as the target does. Head (idx 0-31) already matched; i naturally
// lands in $a2 from the goto-loop delay slots, driving the fp/ep/fa=$8/$7/$5 alloc with no pins.

void func_8013E958()
{

    extern u8 D_80078EC0;
    extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 D_80115124; extern s16 aD80115124_s __asm__("D_80115124");
    extern s32 guess_g_MenuPanelSlideStep; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern s32 D_80183360;
    extern void guess_CloseTextWindow0(void);
    extern void func_8014AA28(void);
    extern s32 func_800D0488(s32);
    extern void func_80141C0C(s32);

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
        v = ((s32 *)&D_80183360)[i] >> 6;
        q[0x16] = v;
        *(s32 *)((char *)&guess_g_MenuPanelSlideStep + (i << 2)) = v;
    }
    func_80141C0C(7);
    (*(u16*)&guess_g_MenuStep) = 4;
}


#include "../shared/ov/func_8013EA54.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (sVar2 pinned to $v0 forces in-place sll/sra sign-ext scratch)


extern s32 func_80141C50(void);
extern s32 func_8013F350(void);   /* §30#2 widened: def returns live $v0; callers discard */
extern void func_8013FAF8(s16 a0, s16 a1);
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
extern s32 func_8014032C(s32 a0, s32 a1);
extern void guess_CloseTextWindow0(void);
extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);
extern void func_80137B80(void);
extern unsigned char *guess_GetStoryGoalText(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8013E958(void);


void func_8013EB7C(void) {

    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u8 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
    extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
    extern short guess_g_MenuCategory[0]; // Names ledger: config/names.tsv guess_g_MenuCategory
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern s16 guess_g_MenuExitRequest; // Names ledger: config/names.tsv guess_g_MenuExitRequest
    extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
    extern unsigned char D_8018333C[];
    s32 sp10[2];
    short sVar1;
    s32 iVar4;

    if ((s16)func_80141C50() == 0) {
        guess_g_MenuPacketPtr = *(s32 *)&guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex * 4];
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
                guess_OpenTextWindowCenteredAt(iVar4, (s32)&(D_8018333C[0]));
            }
        }
        func_80137B80();
        if ((guess_g_MenuPadPressed & 0x10) != 0 && guess_g_MenuPanel < 5 && sVar1 == 0) {
            (guess_g_MenuCategory[0]) = 0;
            guess_RequestSound(0x466, 0);
            if (guess_g_MenuPanel != 4) {
                guess_OpenTextWindowCenteredAt((s32)((s32 (*)(void))guess_GetStoryGoalText)(), (s32)&(*(u8 *)D_8018333C));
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


extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);
extern void func_8013FAF8(s16 a0, s16 a1);
extern unsigned char *guess_GetStoryGoalText(void);

// @class: struct
// @unstuck(P36): none — MATCH (94 ins, relocation-masked). Keys: (1) §18 array-of-STRUCT fold
//   `typedef struct{s32 f0;} E4; extern E4 arr[]; arr[i].f0` defeats gcc's base-CSE/loop-hoist so each
//   global-array access stays a per-access `lui %hi; addu idx; lw/sw %lo(sym)($at)` (a plain `s32 arr[];
//   arr[i]` HOISTS the base into a reg → wrong). (2) §21 global-RMW: the conditional `D_8018333A` bump and
//   the `guess_g_MenuStep` increment keep the address in ONE reg → access via a pointer var, not the bare global.
//   (3) the 2nd-loop base `q = p-8` (=&guess_g_MenuTransitionTimer kept in $s0 across the calls) is declared INSIDE the loop
//   so loop.c hoists it to the preheader slot AFTER `i=0` (an explicit pre-loop `q=` emits it BEFORE i=0,
//   +2 off). (4) dead `s32 sp10[2];(void)sp10;` reserves the extra 8 frame bytes (0x28, not 0x20).
//   Conflict-safe externs: asm-alias `aD80115188` (file-scope decl is scalar `s32 guess_g_MenuPanelSlideStep`); `(u16)`
//   cast on the `s16 D_80183338` read for the `lhu`; `guess_g_MenuPanelSlide` is undeclared elsewhere in the TU.




/* $v0 at exit: addiu $v0, $v1, 0x1 at ov_SC07_010:0x8013EEF4 or addiu $v0, $v0, 0x1 at ov_SC07_010:0x8013EF6C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x164, ov_SC07_010 objdump */
s32 func_8013EE10() {

    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u8 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern s16 D_80183338;
    extern s16 D_8018333A[0];
    extern unsigned char D_8018333C[0];
    extern E4 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern E4 guess_g_MenuPanelSlide[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer

    short i;
    u16 *p;
    u16 old;
    s16 *r;
    u16 *c;
    s32 sp10[2];

    guess_g_MenuPacketPtr = *(s32 *)&guess_g_MenuPacketBases[(u16)guess_g_DoubleBufferIndex * 4];
    func_8013FAF8(0, 5);
    for (i = 0; i < 5; i++) {
        s32 t = guess_g_MenuPanelSlide[i].f0 * 3 >> 2;
        guess_g_MenuPanelSlideStep[i].f0 = t;
        guess_g_MenuPanelSlide[i].f0 = guess_g_MenuPanelSlide[i].f0 - t;
    }
    r = D_8018333A;
    if (*r < 3) {
        *r = *r + 1;
    }
    D_80183338 = (u16)D_80183338 + 2;
    p = &guess_g_MenuTransitionTimer;
    old = *p;
    *p = old + 1;
    if (old >= 5) {
        ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), D_8018333C);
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












extern void func_8013FAF8(s16 a0, s16 a1);
extern s32  func_800D0488(s16 a0);
extern void func_800D2624(void);

void func_8013EF88(void)
{

    extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
    extern E4 guess_g_MenuPanelSlideStep[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlideStep
    extern E4  guess_g_MenuPanelSlide[]; // Names ledger: config/names.tsv guess_g_MenuPanelSlide
    extern u16 D_80115124; extern s16 aD80115124_s __asm__("D_80115124");
    extern u16 D_80115114;
    extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern s16 D_8018333A[0];
    extern s16 D_80183338;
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
                s32 t = guess_g_MenuPanelSlideStep[i].f0 * 3;
                guess_g_MenuPanelSlideStep[i].f0 = t;
                guess_g_MenuPanelSlide[i].f0 = guess_g_MenuPanelSlide[i].f0 + t;
            }
            if (guess_g_MenuTransitionTimer < 3) {
                u16 *s = &(D_8018333A[0]);
                *s -= 1;
            }
            {
                u16 *w = &(*(u16 *)&D_80183338);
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


extern unsigned char *guess_GetStoryGoalText(void);
extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);

void func_8013F138(void) {

    extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
    extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
    extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
    extern unsigned char D_8018333C[0];
    u16 *p = &guess_g_MenuTransitionTimer;
    *p += 0x10;
    if ((u16)*p >= 0x40) {
        if (guess_g_OpenMenuId == 0) {
            ((void (*)(int, unsigned char *))guess_OpenTextWindowCenteredAt)((int)guess_GetStoryGoalText(), D_8018333C);
        }
        guess_g_MenuStep += 1;
    }
}


#include "../shared/ov/func_8013F1BC.h"


#include "../shared/ov/func_8013F244.h"
