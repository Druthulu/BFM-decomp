/* func_80177AD4 — shared body (overlay slot 0x80128158, h_exact c3e9fff4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80177AD4(Sp_80175DA8 *param_1, u32 param_2) {
    short c;
    short b;
    Sp_80175DA8 *base; short i; int f; int t;
    f = 0x100; i = 0; base = param_1;
    do {
        c = (param_2 << 16) >> 28;
        b = c;
        if ((c != 0) || (i == 3) || (i == 1)) f = 0;
        param_2 = param_2 << 4; i = i + 1;
        t = base[1].xy.p.y;
        base[1].xy.p.y = f | (t & ~0x100);
        base[1].uv.t.u0 = b * 8 + 8;
        base++;
    } while (i < 4);
}
