/* func_80169A4C — shared body (overlay slot 0x80128158, h_exact 99f67073). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80017DC4(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
void func_80169A4C(void *a0, void *a1) {
    Unkstruct_8011D030 *arg0 = a0;
    void *arg1 = a1;
    Src_80016C28 req; MATRIX m; u16 sc[2];               /* spans $sp+0x10 .. $sp+0x6B */
    MATRIX *p = &m;          /* $sp+0x48, passed to first 3 calls */
    u8 v1;
    s8 v0;
    u16 t2c;
    u16 *q;    /* $sp+0x68, first call a0 */
    s32 m5;   /* -5 -> $v1 */
    s32 p5;   /* 5  -> $v0 */
    q = sc;
    m5 = -5;
    req.unk0.v0.v[1].vx = m5;   /* 0x18 */
    p5 = 5;
    req.unk0.v0.v[3].vx = p5;   /* 0x28 */
    req.unk0.v0.v[2].vx = p5;   /* 0x20 */
    req.unk0.v0.v[3].vy = p5;   /* 0x2A */
    req.unk0.v0.v[1].vy = p5;   /* 0x1A */
    req.unk0.v0.v[0].vx = m5;   /* 0x10 */
    req.unk0.v0.v[2].vy = m5;   /* 0x22 */
    req.unk0.v0.v[0].vy = m5;   /* 0x12 */
    req.unk0.v0.v[3].vz = 0;    /* 0x2C */
    req.unk0.v0.v[2].vz = 0;    /* 0x24 */
    req.unk0.v0.v[1].vz = 0;    /* 0x1C */
    req.unk0.v0.v[0].vz = 0;    /* 0x14 */
    v1 = arg0->unk30.b;
    req.flags.s = 0x50000000;  /* 0x40 */
    v0 = (s8)(v1 >> 2);
    req.unk20.v1.unk0[3].b = v1;     /* 0x3E */
    req.unk20.v1.unk0[2].b = v1;     /* 0x3A */
    req.unk20.v1.unk0[1].b = v1;     /* 0x36 */
    req.unk20.v1.unk0[0].b = v1;     /* 0x32 */
    req.unk20.v1.unk0[3].g = v0;     /* 0x3D */
    req.unk20.v1.unk0[2].g = v0;     /* 0x39 */
    req.unk20.v1.unk0[1].g = v0;     /* 0x35 */
    req.unk20.v1.unk0[0].g = v0;     /* 0x31 */
    req.unk20.v1.unk0[3].r = v0;     /* 0x3C */
    req.unk20.v1.unk0[2].r = v0;     /* 0x38 */
    req.unk20.v1.unk0[1].r = v0;     /* 0x34 */
    req.unk20.v1.unk0[0].r = v0;     /* 0x30 */
    t2c = CAST_ALIAS(u16, (u8 *)arg0, 0x2c);
    q[1] = t2c;  /* 0x6A */
    q[0] = t2c;  /* 0x68 */
    func_80017DC4(q, p);
    func_80048EAC(arg1, p);
    m.t[0] = (s32)arg0->unk4.i.hi.s;   /* 0x5C */
    m.t[1] = (s32)CAST_ALIAS(s16, (u8 *)arg0, 0xa); /* 0x60 */
    m.t[2] = (s32)CAST_ALIAS(s16, (u8 *)arg0, 0xe); /* 0x64 */
    guess_AddPolyG4(&req, p);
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
