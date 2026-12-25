/* func_80169228 — shared body (overlay slot 0x80128158, h_exact fedcb0b4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80017DC4(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
void func_80169228(Unkstruct_8011D030 *arg0)
{
    Src_80016C28 req; MATRIX m; u16 sc[3];               /* $sp+0x10 .. $sp+0x6F */
    MATRIX *p;   /* $sp+0x48 (matrix, a1 to the calls) -> $s0 */
    s32 col;
    s16 base;
    s16 v;
    /* first-draw SVECTOR verts — source order == target store order */
    req.unk0.v0.v[1].vx = -5;   /* 0x18 */
    req.unk0.v0.v[0].vx = -5;   /* 0x10 */
    req.unk0.v0.v[3].vx = 5;    /* 0x28 */
    req.unk0.v0.v[2].vx = 5;    /* 0x20 */
    req.unk0.v0.v[2].vy = -5;   /* 0x22 */
    req.unk0.v0.v[0].vy = -5;   /* 0x12 */
    req.unk0.v0.v[3].vy = 5;    /* 0x2A */
    req.unk0.v0.v[1].vy = 5;    /* 0x1A */
    req.unk0.v0.v[3].vz = 0;    /* 0x2C */
    req.unk0.v0.v[2].vz = 0;    /* 0x24 */
    req.unk0.v0.v[1].vz = 0;    /* 0x1C */
    req.unk0.v0.v[0].vz = 0;    /* 0x14 */
    /* colors */
    if ((CAST_ALIAS(u32, (u8 *)arg0, 0x2c) & 2) == 0) {
        col = -0x40 - (arg0->unk1C.s << 4);
        req.unk20.v1.unk0[0].g = req.unk20.v1.unk0[0].b =
        req.unk20.v1.unk0[1].g = req.unk20.v1.unk0[1].b =
        req.unk20.v1.unk0[2].g = req.unk20.v1.unk0[2].b =
        req.unk20.v1.unk0[3].g = req.unk20.v1.unk0[3].b = col;
        req.unk20.v1.unk0[0].r = req.unk20.v1.unk0[1].r =
        req.unk20.v1.unk0[2].r = req.unk20.v1.unk0[3].r = col;
    } else {
        col = -0x40 - (arg0->unk1C.s << 4);
        req.unk20.v1.unk0[0].r = req.unk20.v1.unk0[1].r =
        req.unk20.v1.unk0[2].b = req.unk20.v1.unk0[3].b = 0x20;
        req.unk20.v1.unk0[0].g = req.unk20.v1.unk0[1].g =
        req.unk20.v1.unk0[2].g = req.unk20.v1.unk0[3].g = col;
        req.unk20.v1.unk0[2].g = req.unk20.v1.unk0[3].g = 0x20;
    }
    req.flags.s = 0x50000000;   /* 0x40 tag */
    base = 0x800;
    if (CAST_ALIAS(u32, (u8 *)arg0, 0x2c) & 1) base = 0x4cc;
    v = base + (arg0->unk1C.s << 7);
    sc[2] = v;   /* 0x6C */
    sc[1] = v;   /* 0x6A */
    sc[0] = v;   /* 0x68 */
    p = &m;
    func_80017DC4(sc, p);
    func_80048EAC((void *)((u8 *)arg0 + 0x38), p);
    m.t[0] = (s32)arg0->unk4.i.hi.s;    /* 0x5C */
    m.t[1] = (s32)CAST_ALIAS(s16, (u8 *)arg0, 0xa);  /* 0x60 */
    m.t[2] = (s32)CAST_ALIAS(s16, (u8 *)arg0, 0xe);  /* 0x64 */
    guess_AddPolyG4(&req, p);
    /* second-draw SVECTOR verts */
    req.unk0.v0.v[0].vx = -7;   /* 0x10 */
    req.unk0.v0.v[2].vx = 0;    /* 0x20 */
    req.unk0.v0.v[1].vx = 0;    /* 0x18 */
    req.unk0.v0.v[3].vx = 7;    /* 0x28 */
    req.unk0.v0.v[3].vy = 0;    /* 0x2A */
    req.unk0.v0.v[0].vy = 0;    /* 0x12 */
    req.unk0.v0.v[1].vy = 7;    /* 0x1A */
    req.unk0.v0.v[2].vy = -7;   /* 0x22 */
    guess_AddPolyG4(&req, p);
}
