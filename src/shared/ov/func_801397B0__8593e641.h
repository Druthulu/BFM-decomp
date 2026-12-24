/* func_801397B0 — shared body (overlay slot 0x80128158, h_exact 8593e641). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801397B0(s32 arg0)
{
    struct S8013A0A4 *e;
    s32 off;
    struct { Unkstruct_801397B0 s; u8 pad24[0xC]; } buf;
    u8 *b164;
    u8 *b1A8;
    s32 sc;
    s32 t2;
    s32 t0;
    s32 hi;
    s32 lo;
    s32 uu;
    s32 vv;

    e = (u8 *)arg0;
    b164 = (u8 *)&D_8017F8C0;
    off = ((s32)e->unk20 - 1) << 2;
    b164 = off + b164;

    buf.s.unk0 = 0;

    t2 = *(s16 *)(b164 + 2);
    t0 = *(s16 *)(b164 + 0);
    hi = (t2 & 0x100) >> 4;
    lo = ((t0 & 0x3C0) >> 6) | 0x20;
    buf.s.unkC = hi | lo | ((t2 & 0x200) << 2);

    b1A8 = (u8 *)&D_8017F904 + off;
    do {
        buf.s.unk10 = *(u16 *)(b1A8 + 0);
        buf.s.unk12 = *(u16 *)(b1A8 + 2);
        buf.s.unk16 = 0x80;
        buf.s.unk15 = 0x80;
        buf.s.unk14 = 0x80;
        buf.s.unk6 = CAST_ALIAS(u16, (u8 *)e, 0x32);
        buf.s.unk8 = 0x20;
        buf.s.unkA = 0x28;
    } while (0);

    uu = (*(u16 *)(b164 + 0) & 0x3F) << 2;
    buf.s.unkE = uu;
    vv = *(u16 *)(b164 + 2);
    buf.s.unkF = vv;

    if (e->unk22 & 8) {
        buf.s.unk4 =
            e->unk30 + e->unk34.u + 0x28;
        sc = -CAST_ALIAS(u16, (u8 *)e, 0x28);
    } else {
        buf.s.unk4 = e->unk30 - 0x28;
        sc = CAST_ALIAS(u16, (u8 *)e, 0x28);
    }
    buf.s.unk1C = sc;
    buf.s.unk1E = CAST_ALIAS(u16, (u8 *)e, 0x2A);
    buf.s.unk1A = 0;
    buf.s.unk18 = 0;
    buf.s.unk20 = 0;

    GsSortSprite(&buf.s, &guess_g_OrderingTables[(u16)guess_g_DoubleBufferIndex * 20],
                 e->unk1A);
}
