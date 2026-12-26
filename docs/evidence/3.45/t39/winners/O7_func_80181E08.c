// T39 O7 func_80181E08, from src/ov_SC06_025/ov_SC06_025_jr_8017EEC4.c at 95dbf19c8f, method E run 1
typedef struct {
    /* 0x00 */ s16 unk0[3];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 pad8[0x24];
    /* 0x2C */ SVECTOR inner[12];
    /* 0x8C */ SVECTOR outer[12];
    /* 0xEC */ s32 innerColor;
    /* 0xF0 */ s32 outerColor;
    /* 0xF4 */ SVECTOR center;
} Ring;

extern void *func_80010A08(s32);
extern void AddPrim(void *, void *);
extern s32 RotTransPers(SVECTOR *, s16 *, s32 *, s32 *);
extern s32 RotTransPers4(SVECTOR *, SVECTOR *, SVECTOR *, SVECTOR *, s16 *, s16 *, s16 *, s16 *, s32 *, s32 *);

/* Draws a 12-segment gouraud ring (inner to outer edge) and the disc that fills its inside. */
void func_80181E08(Ring *ring) {
    s32 p;
    s32 flag;
    SVECTOR *inner;
    SVECTOR *outer;
    POLY_G4 *g4;
    POLY_G3 *g3;
    s32 fadeColor;
    s32 otz;
    s32 mode;
    s32 i;

    func_8012E32C();
    mode = ring->unk6;
    inner = ring->inner;
    outer = ring->outer;
    for (i = 0; i < 12; i++, inner++, outer++) {
        g4 = func_80010A08(sizeof(POLY_G4));
        *(s32 *)&g4->r0 = *(s32 *)&g4->r1 = ring->innerColor;
        *(s32 *)&g4->r2 = *(s32 *)&g4->r3 = ring->outerColor;
        g4->code = 0x3A; /* POLY_G4, semi-transparent */
        g4->tag = 8 << 24;
        if (i != 11) {
            otz = RotTransPers4(inner, inner + 1, outer, outer + 1,
                                &g4->x0, &g4->x1, &g4->x2, &g4->x3, &p, &flag);
        } else {
            otz = RotTransPers4(&ring->inner[11], &ring->inner[0], &ring->outer[11], &ring->outer[0],
                                &g4->x0, &g4->x1, &g4->x2, &g4->x3, &p, &flag);
        }
        otz = func_801823D4(otz, -26);
        AddPrim(&aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org[otz], g4);
        func_8012E28C(otz, mode);
    }

    fadeColor = func_80182090(ring->innerColor, 0x2800);
    inner = ring->inner;
    for (i = 0; i < 12; i++) {
        g3 = func_80010A08(sizeof(POLY_G3));
        *(s32 *)&g3->r0 = *(s32 *)&g3->r1 = *(s32 *)&g3->r2 = fadeColor;
        g3->code = 0x32; /* POLY_G3, semi-transparent */
        g3->tag = 6 << 24;
        otz = RotTransPers(&inner[i], &g3->x0, &p, &flag);
        RotTransPers(&inner[(i + 1) % 12], &g3->x1, &p, &flag);
        RotTransPers(&ring->center, &g3->x2, &p, &flag);
        otz = func_801823D4(otz, -26);
        AddPrim(&aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org[otz], g3);
        func_8012E28C(otz, mode);
    }
}
