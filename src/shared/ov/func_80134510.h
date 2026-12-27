/* func_80134510: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80134510(SVECTOR *param) {
    s32 ret = 0;
    SVECTOR *b0 = engData_8017F19C;
    SVECTOR *ac = engData_8017F198;
    u16 t0 = param->vx;
    u16 t2, t4;

    param->pad = 0;
    ac->vx = t0;
    b0->vx = t0;
    t2 = param->vy;
    ac->vy = t2 - 4;
    b0->vy = t2 + 0x2FC;
    t4 = param->vz;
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
