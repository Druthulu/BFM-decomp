/* func_80133784 — shared body (overlay slot 0x80128158, h_exact bcb91966). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80133784(s32 arg0, SVECTOR *arg1, SVECTOR *arg2) {
    extern SVECTOR * engData_8017F198;
    extern SVECTOR * engData_8017F19C;
    extern s16 engData_801A4454;

    s32 flags;
    s16 same;
    s16 tries;
    s32 hits;
    s16 mode = arg0;
    s32 r;

    flags = 0;
    tries = 0;
    hits = 0;
    same = 0;
    engData_8017F198->pad = -0x7FFF;
    engData_8017F19C->pad = 0x7FFF;
    engData_8017F198->vx = arg1->vx;
    engData_8017F198->vz = arg1->vz;
    engData_8017F19C->vx = arg2->vx;
    engData_8017F19C->vz = arg2->vz;
    engData_801A4458 = 0;
    engData_801A4454 = 0;

    if (mode == 0) {
        s16 dx = arg2->vx - arg1->vx;
        s16 dy = arg2->vy - arg1->vy;
        s16 dz = arg2->vz - arg1->vz;
        if (dx == 0 && dy == 0) {
            same = (dz == 0);
        }
        engData_8017F198->vy = arg1->vy - 4;
        r = func_80047D3C(dx * dx + dz * dz);
        if (r < 3) {
            r = 4;
        } else if (r < 5) {
            r += 1;
        }
        engData_8017F19C->vy = arg2->vy + r + 1;
    } else {
        engData_8017F198->vy = arg1->vy;
        if (mode == 2) {
            engData_8017F19C->vx = engData_8017F198->vx;
            engData_8017F19C->vy = engData_8017F198->vy + 6;
            same = 1;
            engData_8017F19C->vz = engData_8017F198->vz;
        } else {
            engData_8017F19C->vy = arg2->vy;
        }
    }

    while (1) {
        r = func_80133AB0(mode, engData_8017F198->vx, engData_8017F198->vz, engData_801A4448);
        if (r == 0) break;
        hits |= r;
        if (same) break;
        if (tries++ >= 5) {
            engData_8017F19C->vx = engData_8017F198->vx;
            engData_8017F19C->vy = engData_8017F198->vy;
            flags = 0x2000;
            engData_8017F19C->vz = engData_8017F198->vz;
            goto store_out;
        }
    }

    if ((s16)hits != 0 || engData_801A4454 != 0) {
        s16 t = engData_8017F198->pad;
        if (t >= -0xBCB) {
            if (t < -0x578) {
                flags |= 0x4000;
            } else {
                flags |= 0x8000;
            }
        }
        if (engData_8017F19C->pad < -0xBCB) {
            flags |= 0x2000;
        }
    store_out:
        arg2->vx = engData_8017F19C->vx;
        arg2->vy = engData_8017F19C->vy;
        arg2->vz = engData_8017F19C->vz;
        arg2->pad = engData_801A4458;
        return flags & 0xFFFF;
    }
    arg2->pad = engData_801A4458;
    return 0;
}
