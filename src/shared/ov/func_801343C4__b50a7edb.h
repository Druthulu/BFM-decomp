/* func_801343C4 — shared body (overlay slot 0x80128158, h_exact b50a7edb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_801343C4(s32 angle, SVECTOR *p1, SVECTOR *p2)
{
    extern s16 * engData_8017F198;
    extern s16 * engData_8017F19C;
    extern u16 engData_801A4454;

    s16 *pac;
    s16 *pb0;
    s16 *pacs, *pb0s;
    u16 *pb0u;
    int a1v, a2v, d94, b0;
    int sangle = ((s16)angle);

    pac = engData_8017F198;
    d94 = engData_801A4448;
    pb0 = engData_8017F19C;
    pac[0] = p1->vx;
    pac[1] = p1->vy;
    pac[2] = p1->vz;
    pb0[0] = p2->vx;
    pb0[1] = p2->vy;
    pb0[2] = p2->vz;

    a1v = pac[0]; a2v = pac[2];
    engData_801A4458 = 0;
    engData_801A4454 = 0;
    if (((int (*)(int, s16, s16, int))func_80133AB0)(sangle, a1v, a2v, d94)) {
    setdst:
        pb0u = (u16 *)engData_8017F19C;
        p2->vx = pb0u[0];
        p2->vy = pb0u[1];
        p2->vz = pb0u[2];
        p2->pad = engData_801A4458;
        return 1;
    }

    pacs = engData_8017F198;
    pb0s = engData_8017F19C;
    b0 = pb0s[0];
    if ((pacs[0] & 0xFF80) == (b0 & 0xFF80) &&
        (pacs[2] & 0xFF80) == (pb0s[2] & 0xFF80)) {
        return 0;
    }
    if (((int (*)(int, s16, s16, int))func_80133AB0)(sangle, b0, pb0s[2], engData_801A4448)) {
        goto setdst;
    }
    return 0;
}
