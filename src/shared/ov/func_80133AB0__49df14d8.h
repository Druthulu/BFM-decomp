/* func_80133AB0 — shared body (overlay slot 0x80128158, h_exact 49df14d8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80133AB0(s16 flag, s16 x, s16 y, s32 arg3)
{
    extern SVECTOR * D_8017F80C;
    extern SVECTOR * D_8017F808;
    extern SVECTOR * D_8017F814;
    extern u16 D_8018E6F8;
    extern s16 D_8018E6F4;
    extern s32 func_80133CD4(int arg0, S0_801347A0 * cmd, SVECTOR *base, s32 * arr);

    Map_80133AB0 *map = (Map_80133AB0 *)arg3;
    SVECTOR *pA = D_8017F80C;
    SVECTOR *pB = D_8017F808;
    SVECTOR *pC = D_8017F814;
    u32 X, Y, cell;
    u16 Xc, Yc;
    u16 k, off;
    u16 cnt;
    u16 *cp, *lst;
    S0_801347A0 *s0;
    u16 raw;
    u32 hib;
    u16 harg;
    s32 ret;
    void *p0C, *p10;
    u8 *p14, *p18, *p1C;
    u16 *cells;

    pC->vx = pA->vx - pB->vx;
    pC->vy = pA->vy - pB->vy;
    pC->vz = pA->vz - pB->vz;

    X = ((((u16)x + 0x8000) >> 7) & 0x1ff) - map->ox;
    Xc = X;
    if (!((X & 0xffff) < map->w))
        return 0;
    Y = ((((u16)y + 0x8000) >> 7) & 0x1ff) - map->oy;
    Yc = Y;
    if (!((Y & 0xffff) < map->h))
        return 0;

    cell = Yc * map->w + Xc;
    cells = map->cells;
    p14 = map->p14;
    p0C = map->p0C;
    p10 = map->p10;
    p18 = map->p18;
    p1C = map->p1C;
    k = cell * 2;
    cp = (u16 *)(k * 2 + (u32)cells);
    off = cp[0];
    cnt = cp[1];
    lst = (u16 *)(p14 + off);

    while (cnt-- != 0) {
        raw = *lst;
        hib = raw & 0x8000;
        harg = hib;
        if (hib == 0) {
            s0 = (S0_801347A0 *)(p18 + raw * 18);
        } else {
            s0 = (S0_801347A0 *)(p1C + (raw & 0x7fff) * 22);
        }
        ret = (s16)func_80133CD4((s16)(harg | flag), s0, p10, p0C);
        if (ret != 0) {
            if (ret > 0)
                D_8018E6F8 = s0->f0.u;
            return 1;
        }
        lst++;
        if (D_8018E6F4 != 0) {
            D_8018E6F8 = s0->f0.u;
            return 0;
        }
    }
    return 0;
}
