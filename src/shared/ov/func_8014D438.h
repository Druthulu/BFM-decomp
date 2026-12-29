/* func_8014D438 — shared body (overlay slot 0x80128158, h_exact 9151c10a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014D438(Unkstruct_80126B58 *a0) {
    s32 r;
    SVECTOR buf1;
    SVECTOR buf2;
    buf1.vx = a0->unk88.u.vx;
    buf1.vy = a0->unk88.u.vy;
    buf1.vz = a0->unk88.u.vz;
    buf2.vx = a0->unk4.i.hi.u;
    buf2.vy = a0->unk8.i.hi.u;
    buf2.vz = a0->unkC.i.hi.u;
    if (a0->unk174 == 0) {
        r = func_8014D610(a0, &buf1, &buf2);
    } else {
        r = func_8014D4C0(a0, &buf1, &buf2);
    }
    return r;
}
