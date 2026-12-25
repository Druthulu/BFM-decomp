/* func_8014D438 — shared body (overlay slot 0x80128158, h_exact 9151c10a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014D610(Unkstruct_80126B58 *a0, s32 a1, u16 *a2);
extern s32 func_8014D4C0(Unkstruct_80126B58 *a0, Unkstruct_80126B58 *a1, Vec3s *a2);
s32 func_8014D438(Unkstruct_80126B58 *a0) {
    s32 r;
    s16 buf1[4];
    s16 buf2[4];
    buf1[0] = a0->unk88.u.vx;
    buf1[1] = a0->unk88.u.vy;
    buf1[2] = a0->unk88.u.vz;
    buf2[0] = a0->unk4.i.hi.u;
    buf2[1] = a0->unk8.i.hi.u;
    buf2[2] = a0->unkC.i.hi.u;
    if (a0->unk174 == 0) {
        r = func_8014D610(a0, buf1, buf2);
    } else {
        r = func_8014D4C0(a0, buf1, buf2);
    }
    return r;
}
