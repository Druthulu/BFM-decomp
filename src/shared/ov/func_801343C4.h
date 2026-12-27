/* func_801343C4: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_801343C4(s32 angle, SVECTOR *p1, SVECTOR *p2)
{
    s16 *start;
    s16 *end;
    SVECTOR *from, *to;
    SVECTOR *hit;
    Map_80133AB0 *map;
    int x, z, toX;
    int mode = (s16)angle;

    start = &engData_8017F198->vx;
    map = engData_801A4448;
    end = &engData_8017F19C->vx;
    start[0] = p1->vx;
    start[1] = p1->vy;
    start[2] = p1->vz;
    end[0] = p2->vx;
    end[1] = p2->vy;
    end[2] = p2->vz;

    x = start[0]; z = start[2];
    engData_801A4458 = 0;
    engData_801A4454 = 0;
    if (func_80133AB0(mode, x, z, map)) {
    found:
        hit = engData_8017F19C;
        p2->vx = hit->vx;
        p2->vy = hit->vy;
        p2->vz = hit->vz;
        p2->pad = engData_801A4458;
        return 1;
    }

    from = engData_8017F198;
    to = engData_8017F19C;
    toX = to->vx;
    if ((from->vx & 0xFF80) == (toX & 0xFF80) &&
        (from->vz & 0xFF80) == (to->vz & 0xFF80)) {
        return 0;
    }
    if (func_80133AB0(mode, toX, to->vz, engData_801A4448)) {
        goto found;
    }
    return 0;
}
