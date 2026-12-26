// T39 O7 func_80181E08, from src/ov_SC06_025/ov_SC06_025_jr_8017EEC4.c at 95dbf19c8f, method C run 1
/* The full layout of Unkstruct_80181E08 (D_801B12F0[4]): its pads hold the two rings and the centers. */
typedef struct {
    /* 0x0000 */ s16 unk0;
    /* 0x0002 */ u8 pad2[0x4];
    /* 0x0006 */ s16 unk6;
    /* 0x0008 */ u8 pad8[0x24];
    /* 0x002c */ SVECTOR unk2C[12];
    /* 0x008c */ SVECTOR unk8C[12];
    /* 0x00ec */ s32 unkEC;
    /* 0x00f0 */ s32 unkF0;
    /* 0x00f4 */ SVECTOR unkF4;
    /* 0x00fc */ SVECTOR unkFC;
} RingEffect_80181E08; /* size = 0x104 */

extern void func_80181E08(RingEffect_80181E08 *ring);

/* Draws a ring effect: 12 quads between its two circles, then a 12-triangle fan over the first circle. */
void func_80181E08(RingEffect_80181E08 *ring) {
    s32 p;
    s32 flag;
    SVECTOR *inner;
    SVECTOR *outer;
    Blk36_800296F8 *quad; /* POLY_G4 packet (tag, rgb0, xy0 .. rgb3, xy3) */
    Blk36_800296F8 *tri;  /* POLY_G3 packet (tag, rgb0, xy0 .. rgb2, xy2) */
    s32 i;
    s32 otz;
    s32 color;
    s32 depth;

    func_8012E32C();
    depth = ring->unk6;
    inner = ring->unk2C;
    outer = ring->unk8C;
    for (i = 0; i < 12; i++, inner++, outer++) {
        quad = (Blk36_800296F8 *)func_80010A08(0x24);
        quad->unk0.v0.w[1] = quad->unk0.v0.w[3] = ring->unkEC;
        quad->unk0.v0.w[5] = quad->unk0.v0.w[7] = ring->unkF0;
        ((POLY_G4 *)quad)->code = 0x3A; /* POLY_G4 | semi-transparent */
        quad->unk0.v0.w[0] = 0x08000000; /* 8 words */
        if (i != 11) {
            otz = RotTransPers4((s32)inner, (s32)(inner + 1), (s32)outer, (s32)(outer + 1),
                                &quad->unk0.v0.w[2], &quad->unk0.v0.w[4], &quad->unk0.v0.w[6],
                                &quad->unk0.v0.w[8], &p, &flag);
        } else {
            otz = RotTransPers4((s32)&ring->unk2C[11], (s32)&ring->unk2C[0], (s32)&ring->unk8C[11],
                                (s32)&ring->unk8C[0], &quad->unk0.v0.w[2], &quad->unk0.v0.w[4],
                                &quad->unk0.v0.w[6], &quad->unk0.v0.w[8], &p, &flag);
        }
        otz = func_801823D4(otz, -0x1A);
        AddPrim((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org + otz * 4, quad);
        func_8012E28C(otz, depth);
    }

    color = func_80182090(ring->unkEC, 0x2800);
    inner = ring->unk2C;
    for (i = 0; i < 12; i++) {
        tri = (Blk36_800296F8 *)func_80010A08(0x1C);
        tri->unk0.v0.w[1] = tri->unk0.v0.w[3] = tri->unk0.v0.w[5] = color;
        ((POLY_G3 *)tri)->code = 0x32; /* POLY_G3 | semi-transparent */
        tri->unk0.v0.w[0] = 0x06000000; /* 6 words */
        otz = RotTransPers((s32)&inner[i], (s32)&tri->unk0.v0.w[2], &p, &flag);
        RotTransPers((s32)&inner[(i + 1) % 12], (s32)&tri->unk0.v0.w[4], &p, &flag);
        RotTransPers((s32)&ring->unkF4, (s32)&tri->unk0.v0.w[6], &p, &flag);
        otz = func_801823D4(otz, -0x1A);
        AddPrim((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org + otz * 4, tri);
        func_8012E28C(otz, depth);
    }
}
