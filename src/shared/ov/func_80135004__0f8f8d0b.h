/* func_80135004 — shared body (overlay slot 0x80128158, h_exact 0f8f8d0b). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_80135004(s32 arg0, SVECTOR *p1, SVECTOR *p2)
{
    extern SVECTOR * engData_8017F19C;
    extern SVECTOR * engData_8017F198;
    extern SVECTOR * engData_8017F1A4;

    s16 *pb0;
    s16 *pac;
    s16 *pb8;
    SVECTOR *pb4;
    u16 ax, bx, ay, by, az, bz;
    int id;
    int a1v, a2v;

    pb0 = &engData_8017F19C->vx;

    ax = (u16)p2->vx; pac = &engData_8017F198->vx; pb0[0] = ax; bx = p1->vx; pb8 = &engData_8017F1A4->vx; pac[0] = bx; pb8[0] = ax - bx;
    ay = (u16)p2->vy; pb0[1] = ay; by = p1->vy; pac[1] = by; pb8[1] = ay - by;
    az = (u16)p2->vz; pb0[2] = az; bz = p1->vz; pac[2] = bz; pb8[2] = az - bz;

    id = ((int)arg0) & 0xFFFF;
    a1v = pac[0]; a2v = pac[2];
    engData_801A4458 = 0;

    if (func_80134A74(id, a1v, a2v, engData_801A4448)) {
    found:
        pb4 = engData_8017F1A0;
        p2->vx = pb4->vx;
        p2->vy = pb4->vy;
        p2->vz = pb4->vz;
        p2->pad = engData_801A4458;
        return 1;
    }
    {
        SVECTOR *qb;   /* engData_8017F198 -> $a0 (reloaded) */
        int qa0;   /* engData_8017F19C->vx, kept in $a1 for the 2nd-call arg */
        SVECTOR *qa;   /* engData_8017F19C -> $a2 (reloaded) */
        qb = engData_8017F198;
        qa = engData_8017F19C;
        qa0 = (u16)qa->vx;
        if ((((u16)qb->vx & 0xFF80) == (qa0 & 0xFF80)) &&
            (((u16)qb->vz & 0xFF80) == ((u16)qa->vz & 0xFF80)))
            return 0;
        if (func_80134A74(id, (s16)qa0, (s16)qa->vz, engData_801A4448))
            goto found;
        return 0;
    }
}
