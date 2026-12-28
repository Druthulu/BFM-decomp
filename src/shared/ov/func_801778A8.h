/* func_801778A8 — shared body (overlay slot 0x80128158, h_exact 3ca961de). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801778A8(Sp_80175DA8 *p, s16 value, short count, short keep) {
    u16 hide = 0x100;
    s16 i;

    for (i = 0; i < count; i++) {
        s16 digit = (value >> 12) & 0xF;

        if (digit != 0 || i == count - 1 || i == keep) {
            hide = 0;
        }
        value <<= 4;
        p->xy.p.y = ((s16)p->xy.p.y & ~0x100) | hide;
        p->uv.t.u0 = digit * 8 + 8;
        p++;
    }
}
