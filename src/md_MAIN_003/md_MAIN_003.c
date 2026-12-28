#include "common.h"
#include "md_MAIN_003.h"

void func_800CEED0(void) {
    s32 idx;
    do { D_800D3598[idx](); } while (0);
}


#include "common.h"

void func_800CEF04(void) {
    D_800B9A11 = 1;
    func_8001C044();
    func_80015310();
    func_8002D858();
    D_800EC694 = 1;
    D_800EC68C = 0x80;
    D_800EC678 = 0;
    D_800EC67C = 0;
    D_800EC680 = 0;
    D_800EC690 = 0;
    D_800EC698 = 0;
    D_800EC688 = 0xFF;
    D_800EC684 = func_800D1E18();
    func_800CFB3C((s32) &D_800DA48C);
    func_800118AC();
    func_800118AC();
}

void func_800CEFBC(void) {
    func_8001A9F8(0);
    if (CdReadRequest(&D_800AE858, (void *)0x80164E20, 0, 0)) {
        func_80015310();
        func_800118AC();
    }
}

void func_800CF010(void) {
    if (D_800EC684 != 0) {
        func_800D1E58();
    }
    func_800CFFEC();
    D_800B9A18 = 0;
    D_800EC6A0 = 0;
    func_800CFB3C((s32)&D_800DA48C);
    D_800EC6A4 = 1;
    func_800118AC();
}

void func_800CF078(void) {
    func_800CF3E8();
    if (D_800EC6A0 == 0) {
        if (func_800CFC1C(D_800DA48C) == 0) {
            D_800EC6A0 = 1;
        }
        if (D_800EC6A0 == 0) {
            return;
        }
    }
    if (D_800EC6A4 == 0) {
        return;
    }
    D_800EC690 = 1;
    func_800118AC();
}

void func_800CF104(void) {
    s32 pad;

    pad = func_800149E0(0);
    func_80014B10(0);
    if (D_800EC690 == 1) goto blk1;
    if (D_800EC690 < 2) goto done;
    if (D_800EC690 == 2) goto blk2;
    if (D_800EC690 == 3) goto blk3;
    goto done;

blk1:
    D_800EC694 = (D_800EC698 & 0x1F) < 0x18;
    D_800EC698++;
    if (pad & 0x840) {
        guess_RequestSound(0xC6E, 0);
        D_800EC690++;
    } else {
        D_800EC67C++;
    }
    goto done;

blk3:
    func_800CFE00();
    D_800EC690 = 2;
    goto done;

blk2:
    if (pad & 0x4000) {
        guess_RequestSound(0x9C1, 0);
        D_800EC678++;
        if (D_800EC678 >= 2) {
            D_800EC678 = 0;
        }
        D_800EC67C = 0;
    } else if (pad & 0x1000) {
        guess_RequestSound(0x9C1, 0);
        D_800EC678--;
        if (D_800EC678 < 0) {
            D_800EC678 = 1;
        }
        D_800EC67C = 0;
    } else if (pad & 0x840) {
        guess_RequestSound(0x9C0, 0);
        D_800EC680 = D_800EC678;
        func_800118AC();
    }

done:
    func_800CF3E8();
    if (D_800EC67C >= 0x1C3) {
        D_800EC680 = 4;
        func_800118AC();
    }
}

void func_800CF300(void) {
    s16 sp10[4];

    func_800CF3E8();
    D_800EC68C -= 4;
    if (D_800EC68C < 0) {
        sp10[2] = 0x280;
        sp10[0] = 0;
        sp10[1] = 0;
        sp10[3] = 0x1E0;
        func_80059888(&sp10[0], 0, 0, 0);
        func_800118AC();
    }
}

void func_800CF370(void) {
    func_800146B0(1);
    D_800B9A18 = 2;
    func_800118AC();
}


// Tier 1 (transcription) draft for func_800CF3A4 — md_MAIN_003
//
// NOTE ON TASK METADATA: the task handed to this agent claimed 437 instructions
// and pointed at scratch:s46/snap_casc2/asm/md_MAIN_003/nonmatchings/md_MAIN_003/func_800CF3A4.s
// (a path that does not exist — that snapshot's md_MAIN_003 dir only contains
// func_800CF3E8.s and func_800D12D0.s). The live, in-tree, verified-immutable asm
// (asm/md_MAIN_003/nonmatchings/md_MAIN_003/func_800CF3A4.s) shows this function is
// genuinely tiny: "nonmatching func_800CF3A4, 0x44" — 0x44 bytes = 17 words including
// both delay-slot nops, i.e. 15 real instructions. This draft transcribes that real,
// on-disk function. See the STOPPING RULE report for the discrepancy.

void func_800CF3A4(void) {
    guess_AllocRenderWorkRecord((s32) &D_800D52BC);
    D_800B99E6 = 1;
    D_800B99E8 = (u16) D_800EC680;
}

extern u32 D_800AA60C[][0x1000];
#define setaddr_(p, a) (((PTag_800CF3E8 *)(p))->b.addr = (u32)(a))
#define getaddr_(p) ((u32)(((PTag_800CF3E8 *)(p))->b.addr))
#define ADDPRIMB(ot, p) setaddr_((p), getaddr_(ot)); setaddr_((ot), (p));

extern S16_800CF3E8 sD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
#define OTIDX ((fr = sD800B9A02), fr.h)

#define OTG (*D_800AA60C[OTIDX])
#define ADDPRIM(ot, p) \
    *(u32 *)(p) = (*(u32 *)(p) & 0xFF000000) | ((ot) & 0xFFFFFF); \
    (ot) = ((ot) & 0xFF000000) | ((u32)(p) & 0xFFFFFF);
#define ADDPRIM2(ot, p, LO, HI) \
    *(u32 *)(p) = (*(u32 *)(p) & (HI)) | ((ot) & (LO)); \
    (ot) = ((ot) & (HI)) | ((u32)(p) & (LO));

void func_800CF3E8(void) {
    Sprt24 *pA, *pF, *pD, *p1, *p2, *p4;
    s32 c24;
    s32 w60;
    u32 tv0;
    u32 tag6;
    u32 tv1;
    register u32 tv2 __asm__("$15");  // !FAKE: pin $15 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-hardreg-reserve
    u32 tv3;
    u32 tv4;
    u32 b1a;
    u32 b1c;
    s32 c5;
    s32 q5;
    register u32 mq2 __asm__("$8");  // !FAKE: pin $8 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-hardreg-reserve
    register Sprt24 *pC __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus9) wall:greg-hardreg-reserve
    Sprt24 *p3;
    Sprt24 *p5;
    Sprt24 *p6;
    u32 *ot;
    s32 idx = guess_g_DoubleBufferIndex;
    S16_800CF3E8 fr;

    if (D_800EC690 == 1) goto blk1;
    if (D_800EC690 < 2) goto final;
    if (D_800EC690 == 2) goto blk2;
    goto final;

blk1:
    if (D_800EC694 != 0) {
    b1a = 0xE100008A;
    mq2 = 0xFFFFFF;
    b1c = 0xE100008C;
    { Sprt24 *b_ = D_800EC7C8; pA = &b_[idx]; }
    q5 = 5;
    pA->unk0.b.len = q5;
    ((u32 *)&D_800EC7C8[idx])[1] = b1a;
    pA->code = 0x64;
    pA->r0 = pA->g0 = pA->b0 = D_800EC68C;
    pA->x0 = -0xB0;
    pA->y0 = 0x54;
    pA->u0 = 0;
    pA->v0 = 0;
    pA->clut = 0x7800;
    pA->w = 0x100;
    pA->h = 0x20;
    D_800EC7DA[idx * 12] = 0x7880;
    ADDPRIM2(OTG, pA, mq2, 0xFF000000);

    { Sprt24 *b_ = D_800EC7F8; pC = &b_[idx]; }
    pC->unk0.b.len = q5;
    ((u32 *)&D_800EC7F8[idx])[1] = b1c;
    pC->code = 0x64;
    pC->r0 = pC->g0 = pC->b0 = D_800EC68C;
    pC->x0 = 0x50;
    w60 = 0x60;
    pC->y0 = 0x54;
    pC->u0 = 0;
    pC->v0 = 0;
    pC->clut = 0x7800;
    pC->w = w60;
    pC->h = 0x20;
    D_800EC80A[idx * 12] = 0x7880;
    ADDPRIM2(OTG, pC, mq2, 0xFF000000);

    }
    goto final;
blk2:
    { Sprt24 *b_ = D_800EC828; pF = &b_[idx]; }
    pF->unk0.b.len = 5;
    ((u32 *)&D_800EC828[idx])[1] = 0xE100008F;
    mq2 = 0xFFFFFF;
    pF->code = 0x64;
    pF->r0 = pF->g0 = pF->b0 = D_800EC68C;
    pF->x0 = -0x40;
    pF->y0 = 0x44;
    pF->u0 = 0;
    pF->v0 = 0;
    pF->clut = 0x7800;
    pF->w = 0x80;
    pF->h = 0x40;
    D_800EC83A[idx * 12] = 0x7A80;
    ADDPRIM2(OTG, pF, mq2, 0xFF000000);

    { Sprt24 *b_ = D_800EC858; pD = &b_[idx]; }
    pD->unk0.b.len = 5;
    ((u32 *)&D_800EC858[idx])[1] = 0xE100008D;
    pD->code = 0x64;
    pD->r0 = pD->g0 = pD->b0 = D_800EC68C;
    pD->x0 = -0x70;
    pD->y0 = D_800EC678 * 32 + 0x44;
    pD->u0 = 0;
    pD->v0 = 0;
    pD->clut = 0x7800;
    pD->w = 0xE0;
    pD->h = 0x20;
    D_800EC86A[idx * 12] = 0x7800;
    ADDPRIM2(OTG, pD, mq2, 0xFF000000);

final:
    tv0 = 0xE100008A;
    tv1 = 0xE100008C;
    tv2 = 0xE100008E;
    tv3 = 0xE100009A;
    tv4 = 0xE100009C;
    { Sprt24 *b_ = D_800EC6A8; p1 = &b_[idx]; }
    c5 = 5;
    p1->unk0.b.len = c5;
    ((u32 *)&D_800EC6A8[idx])[1] = tv0;
    p1->code = 0x64;
    p1->r0 = p1->g0 = p1->b0 = D_800EC68C;
    p1->x0 = -0x140;
    p1->y0 = -0xDC;
    p1->u0 = 0;
    c24 = 0x24;
    p1->v0 = c24;
    p1->clut = 0x78C0;
    p1->w = 0x100;
    p1->h = 0xDC;
    { Sprt24 *b_ = D_800EC6D8; p2 = &b_[idx]; }
    p2->unk0.b.len = c5;
    ((u32 *)&D_800EC6D8[idx])[1] = tv1;
    p2->code = 0x64;
    p2->r0 = p2->g0 = p2->b0 = D_800EC68C;
    p2->x0 = -0x40;
    p2->y0 = -0xDC;
    p2->u0 = 0;
    p2->v0 = c24;
    p2->clut = 0x78C0;
    p2->w = 0x100;
    p2->h = 0xDC;
    { Sprt24 *b_ = D_800EC708; p3 = &b_[idx]; }
    p3->unk0.b.len = c5;
    ((u32 *)&D_800EC708[idx])[1] = tv2;
    p3->code = 0x64;
    p3->r0 = p3->g0 = p3->b0 = D_800EC68C;
    p3->x0 = 0xC0;
    p3->y0 = -0xDC;
    p3->u0 = 0;
    p3->v0 = c24;
    p3->clut = 0x78C0;
    p3->w = 0x80;
    p3->h = 0xDC;
    tv2 = 0xE100009E;
    { Sprt24 *b_ = D_800EC738; p4 = &b_[idx]; }
    p4->unk0.b.len = c5;
    ((u32 *)&D_800EC738[idx])[1] = tv3;
    p4->code = 0x64;
    p4->r0 = p4->g0 = p4->b0 = D_800EC68C;
    p4->x0 = -0x140;
    p4->y0 = 0;
    p4->u0 = 0;
    p4->v0 = 0;
    p4->clut = 0x78C0;
    p4->w = 0x100;
    p4->h = 0xDC;
    { Sprt24 *b_ = D_800EC768; p5 = &b_[idx]; }
    p5->unk0.b.len = c5;
    ((u32 *)&D_800EC768[idx])[1] = tv4;
    p5->code = 0x64;
    p5->r0 = p5->g0 = p5->b0 = D_800EC68C;
    p5->x0 = -0x40;
    p5->y0 = 0;
    p5->u0 = 0;
    p5->v0 = 0;
    { Sprt24 *b_ = D_800EC798; p6 = &b_[idx]; }
    p5->clut = 0x78C0;
    p5->w = 0x100;
    p5->h = 0xDC;
    p6->unk0.b.len = c5;
    ((u32 *)&D_800EC798[idx])[1] = tv2;
    tag6 = p6->unk0.tag;
    p6->code = 0x64;
    p6->r0 = p6->g0 = p6->b0 = D_800EC68C;
    p6->x0 = 0xC0;
    p6->y0 = 0;
    p6->u0 = 0;
    p6->v0 = 0;
    p6->clut = 0x78C0;
    p6->w = 0x80;
    p6->h = 0xDC;
    ot = D_800AA60C[idx];
    tag6 &= 0xFF000000;
    p6->unk0.tag = tag6 | (*ot & 0xFFFFFF);
    *ot = (*ot & 0xFF000000) | ((u32)p6 & 0xFFFFFF);
    ADDPRIMB(ot, p5)
    ADDPRIMB(ot, p4)
    ADDPRIMB(ot, p3)
    ADDPRIMB(ot, p2)
    ADDPRIMB(ot, p1)
}


void func_800CFB3C(u16 *arg0)
{
    u16 *s1;
    s32 fill;
    s32 i;
    u16 sVar1;
    u16 buf[4];
    s32 pad[2];

    s1 = arg0;
    sVar1 = *s1;
    D_800EC69C = 0;
    if (sVar1 != 0xFF) {
        fill = 0x7FFF;
        do {
            if (sVar1 == 9) {
                u16 *p = (u16 *)(CAST_MISALIGNED(s32, s1, 6) + CAST_ALIAS(s16, s1, 4) * 2);
                i = 0;
                if (CAST_ALIAS(s16, s1, 4) > 0) {
                    do {
                        *p = fill;
                        p++;
                        i++;
                    } while (i < CAST_ALIAS(s16, s1, 4));
                }
                {
                    s32 n;
                    s32 base;
                    s32 arg2;
                    n = CAST_ALIAS(s16, s1, 4);
                    base = CAST_MISALIGNED(s32, s1, 6);
                    buf[0] = s1[2];
                    buf[1] = s1[3];
                    buf[2] = s1[4];
                    arg2 = base + n * 2;
                    buf[3] = s1[5];
                    func_800599B8(buf, arg2);
                }
            }
            s1 += 8;
            sVar1 = *s1;
        } while (sVar1 != 0xFF);
    }
    (void)&pad;
}









s32 func_800CFC1C(u16 *arg0) {
    RECT rect;
    u16 *image;
    u16 *clut;
    u16 *target;
    s32 changed;
    s32 result;
    s32 i;
    s32 r;
    s32 g;
    s32 b;
    s32 goal;
    s32 targetR;
    s32 targetG;
    s32 targetB;
    u16 color;
    u16 id;

    result = 0;
    if (++D_800EC69C < 2) {
        /* The original sets no return value here: the caller sees the comparison left in $v0. */
        return;
    }
    id = arg0[0];
    D_800EC69C = 0;
    while (id != 0xFF) {
        if (id == 9) {
            changed = 0;
            target = *(u16 **)&arg0[6];
            image = target + (s16)arg0[4];
            clut = image;
            for (i = 0; i < (s16)arg0[4]; i++, target++) {
                r = *clut & 0x1F;
                g = *clut & 0x3E0;
                b = *clut & 0x7C00;
                goal = *target;
                targetR = goal & 0x1F;
                targetG = goal & 0x3E0;
                targetB = goal & 0x7C00;
                if (r != targetR) {
                    changed = 1;
                    if (r < targetR) {
                        r++;
                    }
                    if (r > targetR) {
                        r--;
                    }
                }
                if (g != targetG) {
                    changed = 1;
                    if (g < targetG) {
                        g += 0x20;
                    }
                    if (g > targetG) {
                        g -= 0x20;
                    }
                }
                if (b != targetB) {
                    changed = 1;
                    if (b < targetB) {
                        b += 0x400;
                    }
                    if (b > targetB) {
                        b -= 0x400;
                    }
                }
                color = r | g | b | (goal & 0x8000);
                if (color == 0 && goal != 0) {
                    color |= 0x8000;
                }
                *clut++ = color;
            }
            if (changed) {
                rect.x = arg0[2];
                rect.y = arg0[3];
                rect.w = arg0[4];
                rect.h = arg0[5];
                func_800599B8(&rect, image);
            }
            result |= changed;
        }
        arg0 += 8;
        id = arg0[0];
    }
    return result;
}


void func_800CFE00(void) {
    u16 sp10[8];
    u16 *addr1;
    u16 *addr2;
    s32 v;
    s32 t;

    v = D_800EC678;
    sp10[0] = 0;
    sp10[1] = 0x1E0;
    sp10[2] = 0x100;
    sp10[3] = 1;
    sp10[4] = 0x280;
    sp10[5] = 0x24;
    sp10[6] = 0x140;
    sp10[7] = 0x1B8;
    t = v << 4;
    t += v;
    t <<= 2;
    t += v;
    t <<= 3;
    t -= v;
    t <<= 4;
    t += v;
    t <<= 5;
    addr1 = (u16 *)(t + 0x80120014);
    addr2 = (u16 *)(t + 0x80120220);
    func_800599B8(sp10, addr1);
    func_800599B8(&sp10[4], addr2);
}



s32 func_800CFEB4(u16 *arg0) {
    RECT rect;
    u16 *image;
    u16 *clut;
    s32 changed;
    s32 result;
    s32 i;
    s32 r;
    s32 g;
    s32 b;
    u16 color;

    result = 0;
    while (arg0[0] != 0xFF) {
        if (arg0[0] == 9) {
            changed = 0;
            image = *(u16 **)&arg0[6] + (s16)arg0[4];
            clut = image;
            for (i = 0; i < (s16)arg0[4]; i++) {
                r = *clut & 0x1F;
                g = *clut & 0x3E0;
                b = *clut & 0x7C00;
                if (r != 0) {
                    r--;
                }
                if (g != 0) {
                    g -= 0x20;
                }
                if (b != 0) {
                    b -= 0x400;
                }
                color = r | g | b;
                if (color != 0) {
                    changed = 1;
                }
                *clut++ = color;
            }
            if (changed) {
                rect.x = arg0[2];
                rect.y = arg0[3];
                rect.w = arg0[4];
                rect.h = arg0[5];
                func_800599B8(&rect, image);
            }
            result |= changed;
        }
        arg0 += 8;
    }
    return result;
}

void func_800CFFEC(void) {
    s16 sp18[4];
    s16 sp20[4];
    s16 sp28[4];

    guess_g_ScreenWidth = 0x280;
    guess_g_ScreenHeight = 0x1E0;
    D_800AF7C0 = 1;
    GsInitGraph2(0x280, 0x1E0, 5, 0, 0);
    func_80053EEC(0, 0, 0, 0);
    func_80059234(1);
    func_80053218();
    func_800147B8();

    sp18[0] = 0;
    sp18[1] = 0;
    sp18[2] = 0x280;
    sp18[3] = 0x14;
    func_80059888(sp18, 0, 0, 0);

    sp20[0] = 0;
    sp20[1] = 0x14;
    sp20[2] = 0x280;
    sp20[3] = 0x1B8;
    func_80059888(sp20, 0xFF, 0xFF, 0xFF);

    sp28[0] = 0;
    sp28[1] = 0x1CC;
    sp28[2] = 0x280;
    sp28[3] = 0x14;
    func_80059888(sp28, 0, 0, 0);

    D_800AF6DC = 0;
    D_800AF680 = 0;
}
