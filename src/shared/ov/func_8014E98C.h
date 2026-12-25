/* func_8014E98C — shared body (overlay slot 0x80128158, h_exact 3abe6ffe). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
s32 func_8014E98C(Unkstruct_80126B58 *a0) {
    s16 buf1[3];
    s16 buf2[4];
    s32 acc;
    s32 i;
    acc = 0;
    i = 2;
    if ((a0->unk44.s & 0x80000) == 0) {
        if ((a0->unk1F8.s & 0x4000000) == 0) {
            do {
                buf1[0] = a0->unk88.u.vx;
                i -= 1;
                buf1[1] = a0->unk88.u.vy - 0x10;
                buf1[2] = a0->unk88.u.vz;
                buf2[0] = a0->unk4.i.hi.u;
                buf2[1] = a0->unk8.i.hi.u - 0x10;
                buf2[2] = a0->unkC.i.hi.u;
                acc = acc | func_8014EA4C(a0, buf1, buf2, i);
            } while (i != 0);
        }
    }
    return acc;
}
