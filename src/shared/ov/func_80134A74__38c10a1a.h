/* func_80134A74 — shared body (overlay slot 0x80128158, h_exact 38c10a1a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
int func_80134A74(int param_1, s16 param_2, s16 param_3, int param_4)
{
    extern u16 D_8018E6F8;
    extern s32 func_80134C20(s32 arg0, S0_801347A0 *arg1, s32 arg2, s32 *arg3);

    Map_80133AB0 *map = (Map_80133AB0 *)param_4;
    u32 X, Y;
    u16 Xc, Yc;
    u16 k, off, cnt;
    u16 *cp, *lst;
    u16 raw;
    u32 hib;
    u16 harg;
    S0_801347A0 *s0;
    void *p0C, *p10;
    u8 *p14, *p18, *p1C;

    X = ((((u16)param_2 + 0x8000) >> 7) & 0x1ff) - map->ox;
    Xc = X;
    if ((u16)X >= map->w)
        return 0;
    Y = ((((u16)param_3 + 0x8000) >> 7) & 0x1ff) - map->oy;
    Yc = Y;
    if ((u16)Y >= map->h)
        return 0;

    p0C = map->p0C;
    p10 = map->p10;
    p18 = map->p18;
    p1C = map->p1C;
    k = (Yc * map->w + Xc) * 2;
    cp = (u16 *)(k * 2 + (u32)map->cells);
    p14 = map->p14;
    off = cp[0];
    cnt = cp[1];
    lst = (u16 *)(p14 + off) + cnt - 1;

    while (cnt-- != 0) {
        raw = *lst;
        hib = raw & 0x8000;
        harg = hib;
        if (hib == 0) {
            s0 = (S0_801347A0 *)(p18 + raw * 18);
            lst--;
        } else {
            s0 = (S0_801347A0 *)(p1C + (raw & 0x7fff) * 22);
            lst--;
        }
        if (func_80134C20((s16)(harg | param_1), (s32)s0, (s32)p10, (s32)p0C) != 0) {
            D_8018E6F8 = s0->f0.u;
            return 1;
        }
    }
    return 0;
}
