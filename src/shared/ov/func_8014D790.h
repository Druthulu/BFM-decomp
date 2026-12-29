/* func_8014D790 — shared body (overlay slot 0x80128158, h_exact 42c8a718). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014D790(Unkstruct_80126B58 *a0) {
    s32 r;
    SVECTOR l1;
    SVECTOR l2;
    l1.vx = a0->unk88.u.vx;
    l1.vy = a0->unk88.u.vy - 0x10;
    l1.vz = a0->unk88.u.vz;
    l2.vx = a0->unk4.i.hi.u;
    l2.vy = a0->unk8.i.hi.u - 0x10;
    l2.vz = a0->unkC.i.hi.u;
    if (a0->unk170 == 0) {
        r = func_8014DD8C(a0, &l1, &l2);
    } else {
        r = func_8014D820(a0, &l1, &l2);
    }
    return r;
}
