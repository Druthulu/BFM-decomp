// T39 O7 func_80181E08, from src/ov_SC06_025/ov_SC06_025_jr_8017EEC4.c at 95dbf19c8f, method C run 2
typedef struct {
    /* 0x00 */ u8 pad0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 pad8[0x24];
    /* 0x2C */ SVECTOR unk2C[12];
    /* 0x8C */ SVECTOR unk8C[12];
    /* 0xEC */ s32 unkEC;
    /* 0xF0 */ s32 unkF0;
    /* 0xF4 */ SVECTOR unkF4;
} Ring_80181E08;

void func_80181E08(Ring_80181E08 *ring) {
    SVECTOR *inner;
    SVECTOR *outer;
    s32 p;
    s32 flag;
    s32 *poly; /* POLY_G4 packet, in words */
    s32 *tri;  /* POLY_G3 packet, in words */
    s32 otz;
    s32 i;
    s32 color;
    s32 depth;
    s32 next;

    func_8012E32C();
    depth = ring->unk6;
    inner = ring->unk2C;
    outer = ring->unk8C;
    for (i = 0; i < 12; i++, inner++, outer++) {
        poly = (s32 *)func_80010A08(0x24);
        poly[1] = poly[3] = ring->unkEC;
        poly[5] = poly[7] = ring->unkF0;
        ((u8 *)poly)[7] = 0x3A;
        poly[0] = 0x08000000;
        if (i != 11) {
            otz = RotTransPers4((s32)inner, (s32)(inner + 1), (s32)outer, (s32)(outer + 1),
                                &poly[2], &poly[4], &poly[6], &poly[8], &p, &flag);
        } else {
            otz = RotTransPers4((s32)&ring->unk2C[11], (s32)&ring->unk2C[0], (s32)&ring->unk8C[11],
                                (s32)&ring->unk8C[0], &poly[2], &poly[4], &poly[6], &poly[8], &p, &flag);
        }
        otz = func_801823D4(otz, -0x1A);
        AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + otz * 4, poly);
        func_8012E28C(otz, depth);
    }

    color = func_80182090(ring->unkEC, 0x2800);
    inner = ring->unk2C;
    for (i = 0; i < 12; i = next) {
        tri = (s32 *)func_80010A08(0x1C);
        tri[1] = tri[3] = tri[5] = color;
        ((u8 *)tri)[7] = 0x32;
        tri[0] = 0x06000000;
        otz = RotTransPers((s32)&inner[i], (s32)&tri[2], &p, &flag);
        next = i + 1;
        RotTransPers((s32)&inner[next % 12], (s32)&tri[4], &p, &flag);
        RotTransPers((s32)&ring->unkF4, (s32)&tri[6], &p, &flag);
        otz = func_801823D4(otz, -0x1A);
        AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + otz * 4, tri);
        func_8012E28C(otz, depth);
    }
}
