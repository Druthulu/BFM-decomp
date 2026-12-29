/* func_8012CE2C — shared body (overlay slot 0x80128158, h_exact 5563d2c5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8012CE2C(Unkstruct_801202A0 *a0) {
    SVECTOR a;
    SVECTOR b;
    s32 pa; SVECTOR *pb;
    a.vx = a0->unk4.i.hi.u;
    a.vy = a0->unk8.i.hi.u;
    a.vz = a0->unkC.i.hi.u;
    pa = (s32)&a;
    pb = &b;
    __builtin_memcpy(pb, (void *)pa, 8);
    b.vy += 8;
    func_80133784(1, &a, pb);
    return a.vy == b.vy;
}
