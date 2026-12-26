// T39 O7 func_80181E08, from src/ov_SC06_025/ov_SC06_025_jr_8017EEC4.c at 95dbf19c8f, method E run 2
/* A twelve-sided ring: a gradient band between two rims and a fan that fills the inside. */
typedef struct {
    /* 0x00 */ u8 pad0[6];
    /* 0x06 */ s16 mode;
    /* 0x08 */ u8 pad8[0x24];
    /* 0x2C */ SVECTOR inner[12];
    /* 0x8C */ SVECTOR outer[12];
    /* 0xEC */ s32 innerColor;
    /* 0xF0 */ s32 outerColor;
    /* 0xF4 */ SVECTOR center;
} RingWork;

extern void *func_80010A08(s32);
extern s32 RotTransPers(SVECTOR *, s32 *, s32 *, s32 *);
extern s32 RotTransPers4(SVECTOR *, SVECTOR *, SVECTOR *, SVECTOR *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
extern void AddPrim(void *, void *);

void func_80181E08(RingWork *work) {
    POLY_G4 *g4;
    POLY_G3 *g3;
    SVECTOR *inner;
    SVECTOR *outer;
    s32 i;
    s32 otz;
    s32 mode;
    s32 color;
    s32 p, flag;

    func_8012E32C();
    mode = work->mode;

    inner = work->inner;
    outer = work->outer;
    for (i = 0; i < 12; i++, inner++, outer++) {
        g4 = func_80010A08(sizeof(POLY_G4));
        LOW(g4->r0) = LOW(g4->r1) = work->innerColor;
        LOW(g4->r2) = LOW(g4->r3) = work->outerColor;
        g4->code = 0x3A;
        g4->tag = 0x08000000;
        if (i != 11) {
            otz = RotTransPers4(inner, inner + 1, outer, outer + 1,
                                (s32 *)&g4->x0, (s32 *)&g4->x1, (s32 *)&g4->x2, (s32 *)&g4->x3, &p, &flag);
        } else {
            otz = RotTransPers4(&work->inner[11], &work->inner[0], &work->outer[11], &work->outer[0],
                                (s32 *)&g4->x0, (s32 *)&g4->x1, (s32 *)&g4->x2, (s32 *)&g4->x3, &p, &flag);
        }
        otz = func_801823D4(otz, -26);
        AddPrim(&aOrderingTables[aD800B9A02].unk4.v0.org[otz], g4);
        func_8012E28C(otz, mode);
    }

    color = func_80182090(work->innerColor, 0x2800);
    inner = work->inner;
    for (i = 0; i < 12; i++) {
        g3 = func_80010A08(sizeof(POLY_G3));
        LOW(g3->r0) = LOW(g3->r1) = LOW(g3->r2) = color;
        g3->code = 0x32;
        g3->tag = 0x06000000;
        otz = RotTransPers(&inner[i], (s32 *)&g3->x0, &p, &flag);
        RotTransPers(&inner[(i + 1) % 12], (s32 *)&g3->x1, &p, &flag);
        RotTransPers(&work->center, (s32 *)&g3->x2, &p, &flag);
        otz = func_801823D4(otz, -26);
        AddPrim(&aOrderingTables[aD800B9A02].unk4.v0.org[otz], g3);
        func_8012E28C(otz, mode);
    }
}
