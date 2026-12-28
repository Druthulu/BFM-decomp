/* func_8014FD54 — shared body (overlay slot 0x80128158, h_exact dd6c8313). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
int func_8014FD54(Unkstruct_80126B58 *param_1)
{
    SVECTOR from;
    SVECTOR to;
    s32 hit;

    from.vx = 0;
    from.vy = 0;
    from.vz = 7;
    func_80149290(param_1, &from, &from);
    to.vx = 0;
    to.vy = 0;
    to.vz = -24;
    func_80149290(param_1, &to, &to);
    hit = func_80133784(1, &from, &to);
    if (hit != 0) {
        if ((hit & 0x8000) && (u8)to.pad == 0x15) {
            return 1;
        }
        return 0;
    }
    return 0;
}
