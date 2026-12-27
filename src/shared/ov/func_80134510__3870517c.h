/* func_80134510 — shared body (overlay slot 0x80128158, h_exact 3870517c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80134510(SVECTOR *param) {
    extern SVECTOR * engData_8017F198;
    extern SVECTOR * engData_8017F19C;

    s32 ret = 0;
    SVECTOR *b0 = engData_8017F19C;
    SVECTOR *ac = engData_8017F198;
    u16 t0 = (u16)param->vx;
    u16 t2, t4;

    param->pad = 0;
    ac->vx = t0;
    b0->vx = t0;
    t2 = (u16)param->vy;
    ac->vy = t2 - 4;
    b0->vy = t2 + 0x2FC;
    t4 = (u16)param->vz;
    ac->vz = t4;
    b0->vz = t4;

    if (func_801345F8(engData_801A4448) != 0) {
        s16 x;
        param->vy = engData_8017F1A0->vy - 2;
        x = engData_8017F198->pad;
        if (x >= -3019) {
            if (x < -1400) {
                ret = 0x4000;
            } else {
                ret = 0x8000;
            }
        } else {
            ret = 0x2000;
        }
        engData_8017F198->pad = engData_801A4458;
    }
    return ret;
}
