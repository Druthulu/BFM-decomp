/* func_8014D790 — shared body (overlay slot 0x80128158, h_exact 42c8a718). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2);
extern s32 func_8014D820(s32 a0, u16 *a1, u16 *a2);
s32 func_8014D790(s32 a0) {
    s32 r;
    s16 l1[3];
    s16 l2[3];
    l1[0] = *(u16 *)(a0 + 0x88);
    l1[1] = *(u16 *)(a0 + 0x8A) - 0x10;
    l1[2] = *(u16 *)(a0 + 0x8C);
    l2[0] = *(u16 *)(a0 + 0x6);
    l2[1] = *(u16 *)(a0 + 0xA) - 0x10;
    l2[2] = *(u16 *)(a0 + 0xE);
    if (*(s32 *)(a0 + 0x170) == 0) {
        r = func_8014DD8C(a0, l1, l2);
    } else {
        r = func_8014D820(a0, l1, l2);
    }
    return r;
}
