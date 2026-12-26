// FILE b/part2/src/ov_SC07_007/ov_SC07_007_jr_8017BEBC.c
typedef struct {
    u32 tag;
    u32 tpage[1];
    u8 r, g, b, code;
    s16 x, y;
    u8 u, v;
    u16 clut;
    s16 w, h;
} TPageSprite; /* draw-mode word + SPRT, one packet */
typedef struct {
    u32 addr : 24;
    u32 len : 8;
} PacketTag;

#define PKT(base) ((TPageSprite *)(base + F184_IDX))
#define ADDR(p) (((PacketTag *)(p))->addr)
#define OT(ot) (ot + (aB9A02[0] << 14))


void func_80182184(s32 c, s32 arg1)
{
    s32 n = arg1 & 0xFF;

    s32 unused[4];

    u8 *p;
    u8 *mode;
    u8 *mode2;
    u8 *ot;
    u8 *q;
    u32 tp;

    p = D_801C78D4;
    D_801C78D7[F184_IDX] = 5;
    mode = p + 4;
    *(u32 *)(mode + F184_IDX) = ((n * 2 + 0x8A) & 0x9FF) | 0xE1000000;
    PKT(p)->code = 0x64;
    PKT(p)->r = PKT(p)->g = PKT(p)->b = c;
    PKT(p)->x = -280;
    PKT(p)->y = -240;
    PKT(p)->u = 0;
    PKT(p)->v = 0;
    PKT(p)->clut = ((n * 16) & 0x3F) | 0x7880;
    PKT(p)->w = 256;
    PKT(p)->h = 256;
    ot = (u8 *)D_800A6618;
    ADDR(PKT(p)) = ADDR(OT(ot));
    ADDR(OT(ot)) = n * 0x30 + (u32)(p + aB9A02[0] * 0x18);

    q = D_801C7934;
    D_801C7937[F184_IDX] = 5;
    mode2 = q + 4;
    tp = (n * 2 + 0x9A) & 0x9FF;
    *(u32 *)(mode2 + F184_IDX) = tp | 0xE1000000;
    PKT(q)->code = 0x64;
    PKT(q)->r = PKT(q)->g = PKT(q)->b = c;
    PKT(q)->x = -280;
    PKT(q)->y = 16;
    PKT(q)->u = 0;
    PKT(q)->v = 0;
    PKT(q)->clut = ((n * 16) & 0x3F) | 0x7880;
    PKT(q)->w = 256;
    PKT(q)->h = 224;
    ADDR(PKT(q)) = ADDR(OT(ot));
    ADDR(OT(ot)) = n * 0x30 + (u32)(q + aB9A02[0] * 0x18);
}
#undef PKT
#undef ADDR
#undef OT