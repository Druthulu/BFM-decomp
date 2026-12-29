/* func_8014F24C — shared body (overlay slot 0x80128158, h_exact 9687d3e3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014F24C(Unkstruct_80126B58 *a0) {
    SVECTOR g1;
    SVECTOR g2;
    if (a0->unk44.s & 0x80000) {
        return 0;
    }
    if (a0->unk1F8.s & 0x4000000) {
        return 0;
    }
    g1.vx = a0->unk88.u.vx;
    g1.vy = a0->unk88.u.vy - 0x10;
    g1.vz = a0->unk88.u.vz;
    g2.vx = a0->unk4.i.hi.u;
    g2.vy = a0->unk8.i.hi.u - 0x10;
    g2.vz = a0->unkC.i.hi.u;
    func_8014F2E0(a0, &g1, &g2);
}
