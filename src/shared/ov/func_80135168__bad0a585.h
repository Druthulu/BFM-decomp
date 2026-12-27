/* func_80135168 — shared body (overlay slot 0x80128158, h_exact bad0a585). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
int func_80135168(u16 arg0, u16 *p1, u16 *p2)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §100); the whole-binary byte-gate is the arbiter. */
    extern SVECTOR *engData_8017F198;
    extern SVECTOR *engData_8017F19C;
    extern SVECTOR *engData_8017F1A4;
    SVECTOR *pb0;
    SVECTOR *pac;
    SVECTOR *pb8;
    SVECTOR *pb4;
    u16 ax, bx, ay, by, az, bz;
    int a1v, a2v, d94;

    pb0 = engData_8017F19C;

    ax = p2[0]; pac = engData_8017F198; pb0->vx = ax; bx = p1[0]; pb8 = engData_8017F1A4; pac->vx = bx; pb8->vx = ax - bx;
    ay = p2[1]; pb0->vy = ay; by = p1[1]; pac->vy = by; pb8->vy = ay - by;
    az = p2[2]; pb0->vz = az; bz = p1[2]; pac->vz = bz; pb8->vz = az - bz;

    a1v = pac->vx; a2v = pac->vz; d94 = engData_801A4448;
    engData_801A4458 = 0;
    if (func_80134A74(arg0, a1v, a2v, d94)) {
        pb4 = engData_8017F1A0;
        p2[0] = pb4->vx;
        p2[1] = pb4->vy;
        p2[2] = pb4->vz;
        p2[3] = engData_801A4458;
        return 1;
    }
    return 0;
}
