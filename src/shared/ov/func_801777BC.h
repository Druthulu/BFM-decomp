/* func_801777BC — shared body (overlay slot 0x80128158, h_exact 20362368). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
inline void *func_801777BC(Sp_80175DA8 *p, s16 value, s32 x, s32 y, s16 count, s16 palette, s16 keep)
{
    s32 clut = (((palette + 256) << 6) | 0x16) << 16;
    s32 hide = 0x1000000;
    s16 i;

    for (i = 0; i < count; i++) {
        s16 digit = (value >> 12) & 0xF;

        if (digit != 0 || i == count - 1 || i == keep) {
            hide = 0;
        }
        p = func_80177784(p, (y << 16) | (x & 0xFFFF) | hide, clut | 0x4000 | (digit * 8 + 8));
        x += 8;
        value <<= 4;
    }
    return p;
}
