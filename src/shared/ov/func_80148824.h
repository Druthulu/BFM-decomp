/* func_80148824 — shared body (overlay slot 0x80128158, h_exact 1767f7bc). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
u8 func_80148824(Unkstruct_80126B58 *arg0)
{
    s16 x = (arg0->unkAE >> 8) - 128;
    s16 y = (u8)arg0->unkAE - 128;

    if (x == 0) {
        if (y < 0) {
            return -y;
        }
        return y;
    }
    if (y == 0) {
        if (x < 0) {
            return -x;
        }
        return x;
    }
    return func_80047D3C(x * x + y * y);
}
