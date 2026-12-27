/* func_80135168: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
int func_80135168(u16 arg0, SVECTOR *p1, SVECTOR *p2)
{
    SVECTOR *end;
    SVECTOR *start;
    SVECTOR *dir;
    SVECTOR *hit;
    Map_80133AB0 *map;
    u16 ax, bx, ay, by, az, bz;
    int x, z;

    end = engData_8017F19C;

    ax = p2->vx; start = engData_8017F198; end->vx = ax; bx = p1->vx; dir = engData_8017F1A4; start->vx = bx; dir->vx = ax - bx;
    ay = p2->vy; end->vy = ay; by = p1->vy; start->vy = by; dir->vy = ay - by;
    az = p2->vz; end->vz = az; bz = p1->vz; start->vz = bz; dir->vz = az - bz;

    x = start->vx; z = start->vz; map = engData_801A4448;
    engData_801A4458 = 0;
    if (func_80134A74(arg0, x, z, map)) {
        hit = engData_8017F1A0;
        p2->vx = hit->vx;
        p2->vy = hit->vy;
        p2->vz = hit->vz;
        p2->pad = engData_801A4458;
        return 1;
    }
    return 0;
}
