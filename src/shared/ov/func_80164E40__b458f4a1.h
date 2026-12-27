/* func_80164E40 — shared body (overlay slot 0x80128158, h_exact b458f4a1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80164E40(void) {
    Poly12Obj *p = (Poly12Obj *)(&engData_801A4680);
    if (p->c0.r != 0) {
        p->c0.r -= 0x10;
    }
    if (engData_801A4681 != 0) {
        engData_801A4681 -= 0x10;
    }
    if (engData_801A4682 != 0) {
        engData_801A4682 -= 0x10;
    }
    return LOW(p->c0) == 0;
}
