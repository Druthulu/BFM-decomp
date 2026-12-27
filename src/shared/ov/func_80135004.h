/* func_80135004: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
s32 func_80135004(s32 arg0, SVECTOR *p1, SVECTOR *p2)
{
    s16 *end;
    s16 *start;
    s16 *dir;
    SVECTOR *hit;
    u16 ax, bx, ay, by, az, bz;
    int id;
    int x, z;

    end = &engData_8017F19C->vx;

    ax = p2->vx; start = &engData_8017F198->vx; end[0] = ax; bx = p1->vx; dir = &engData_8017F1A4->vx; start[0] = bx; dir[0] = ax - bx;
    ay = p2->vy; end[1] = ay; by = p1->vy; start[1] = by; dir[1] = ay - by;
    az = p2->vz; end[2] = az; bz = p1->vz; start[2] = bz; dir[2] = az - bz;

    id = arg0 & 0xFFFF;
    x = start[0]; z = start[2];
    engData_801A4458 = 0;

    if (func_80134A74(id, x, z, engData_801A4448)) {
    found:
        hit = engData_8017F1A0;
        p2->vx = hit->vx;
        p2->vy = hit->vy;
        p2->vz = hit->vz;
        p2->pad = engData_801A4458;
        return 1;
    }
    {
        SVECTOR *from;
        int toX;
        SVECTOR *to;
        from = engData_8017F198;
        to = engData_8017F19C;
        toX = (u16)to->vx;
        if ((((u16)from->vx & 0xFF80) == (toX & 0xFF80)) &&
            (((u16)from->vz & 0xFF80) == ((u16)to->vz & 0xFF80)))
            return 0;
        if (func_80134A74(id, toX, to->vz, engData_801A4448))
            goto found;
        return 0;
    }
}
