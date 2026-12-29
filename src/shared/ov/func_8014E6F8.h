/* func_8014E6F8 — shared body (overlay slot 0x80128158, h_exact 8b71d48d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014E6F8(Unkstruct_80126B58 *a0) {
    s32 r;
    SVECTOR g1;
    SVECTOR g2;
    u16 t8A;
    u16 tA;
    g1.vx = a0->unk88.u.vx;
    t8A = a0->unk88.u.vy;
    g1.vy = t8A;
    g1.vz = a0->unk88.u.vz;
    g2.vx = a0->unk4.i.hi.u;
    tA = a0->unk8.i.hi.u;
    g2.vy = tA;
    g2.vz = a0->unkC.i.hi.u;
    if (a0->unk180 == 0) {
        g1.vy = t8A - 0x54;
        g2.vy = tA - 0x54;
        r = func_8014E83C(a0, &g1, &g2);
    } else {
        r = func_8014E790(a0, &g1, &g2);
    }
    return r;
}
