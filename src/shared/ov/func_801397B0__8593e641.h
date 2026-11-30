/* func_801397B0 — shared body (overlay slot 0x80128158, h_exact 8593e641). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801397B0(s32 arg0)
{
    struct S8013A0A4 *e;
    s32 off;
    s32 buf[12];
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

    *(s32 *)((u8 *)buf + 0x00) = 0;

    t2 = *(s16 *)(b164 + 2);
    t0 = *(s16 *)(b164 + 0);
    hi = (t2 & 0x100) >> 4;
    lo = ((t0 & 0x3C0) >> 6) | 0x20;
    *(s16 *)((u8 *)buf + 0x0C) = hi | lo | ((t2 & 0x200) << 2);

    b1A8 = (u8 *)&D_8017F904 + off;
    do {
        *(s16 *)((u8 *)buf + 0x10) = *(u16 *)(b1A8 + 0);
        *(s16 *)((u8 *)buf + 0x12) = *(u16 *)(b1A8 + 2);
        *(u8 *)((u8 *)buf + 0x16) = 0x80;
        *(u8 *)((u8 *)buf + 0x15) = 0x80;
        *(u8 *)((u8 *)buf + 0x14) = 0x80;
        *(s16 *)((u8 *)buf + 0x06) = CAST_ALIAS(u16, (u8 *)e, 0x32);
        *(s16 *)((u8 *)buf + 0x08) = 0x20;
        *(s16 *)((u8 *)buf + 0x0A) = 0x28;
    } while (0);

    uu = (*(u16 *)(b164 + 0) & 0x3F) << 2;
    *(u8 *)((u8 *)buf + 0x0E) = uu;
    vv = *(u16 *)(b164 + 2);
    *(u8 *)((u8 *)buf + 0x0F) = vv;

    if (e->unk22 & 8) {
        *(s16 *)((u8 *)buf + 0x04) =
            e->unk30 + e->unk34.u + 0x28;
        sc = -CAST_ALIAS(u16, (u8 *)e, 0x28);
    } else {
        *(s16 *)((u8 *)buf + 0x04) = e->unk30 - 0x28;
        sc = CAST_ALIAS(u16, (u8 *)e, 0x28);
    }
    *(s16 *)((u8 *)buf + 0x1C) = sc;
    *(s16 *)((u8 *)buf + 0x1E) = CAST_ALIAS(u16, (u8 *)e, 0x2A);
    *(s16 *)((u8 *)buf + 0x1A) = 0;
    *(s16 *)((u8 *)buf + 0x18) = 0;
    *(s32 *)((u8 *)buf + 0x20) = 0;

    GsSortSprite(buf, &guess_g_OrderingTables[(u16)guess_g_DoubleBufferIndex * 20],
                 e->unk1A);
}
