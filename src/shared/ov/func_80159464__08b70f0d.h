/* func_80159464 — shared body (overlay slot 0x80128158, h_exact 08b70f0d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80159464(void) {
    DVECTOR *e;

    e = engData_80180FE0;
    while (e->vx != 0) {
        if (currentLocationId == e->vx) {
            return e->vy;
        }
        e++;
    }
    if (func_80029A94(1) != 0) {
        goto ret0;
    }
    if (func_80029A94(0) != 0) {
        goto ret0;
    }
    return -1;
ret0:
    return 0;
}
