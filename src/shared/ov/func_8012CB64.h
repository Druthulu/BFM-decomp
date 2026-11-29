/* func_8012CB64 — shared body (overlay slot 0x80128158, h_exact 00da3978). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012CB64(SVECTOR *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 v1;
    v1 = arg0->vx;
    if ((((arg1 <= v1) && (v1 < arg2)) && (arg3 <= arg0->vz)) && (arg0->vz < arg4)) {
        return 1;
    }
    return 0;
}
