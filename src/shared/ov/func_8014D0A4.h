/* func_8014D0A4 — shared body (overlay slot 0x80128158, h_exact d852a554). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014D2A0(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014D12C(Unkstruct_80126B58 *arg0, void *a1, void *a2);
s32 func_8014D0A4(Unkstruct_80126B58 *a0) {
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
        r = func_8014D2A0(a0, buf1, buf2);
    } else {
        r = func_8014D12C(a0, buf1, buf2);
    }
    return r;
}
