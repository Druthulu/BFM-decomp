/* func_8014D790 — shared body (overlay slot 0x80128158, h_exact 42c8a718). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2);
extern s32 func_8014D820(s32 a0, u16 *a1, u16 *a2);
s32 func_8014D790(Unkstruct_80126B58 *a0) {
    s32 r;
    s16 l1[3];
    s16 l2[3];
    l1[0] = a0->unk88.u.vx;
    l1[1] = a0->unk88.u.vy - 0x10;
    l1[2] = a0->unk88.u.vz;
    l2[0] = a0->unk4.i.hi.u;
    l2[1] = a0->unk8.i.hi.u - 0x10;
    l2[2] = a0->unkC.i.hi.u;
    if (a0->unk170 == 0) {
        r = func_8014DD8C(a0, l1, l2);
    } else {
        r = func_8014D820(a0, l1, l2);
    }
    return r;
}
