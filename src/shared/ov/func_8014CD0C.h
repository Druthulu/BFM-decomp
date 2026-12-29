/* func_8014CD0C — shared body (overlay slot 0x80128158, h_exact bd738852). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
s32 func_8014CD0C(Unkstruct_80126B58 *a0) {
    s32 r;
    SVECTOR sp10;
    SVECTOR sp18;
    u16 b;
    u16 c;
    u16 d;
    b = a0->unk4.i.hi.u;
    sp18.vx = b;
    sp10.vx = b;
    c = a0->unk8.i.hi.u;
    sp10.vy = c - 3;
    d = a0->unkC.i.hi.u;
    sp18.vy = c + 5;
    sp18.vz = d;
    sp10.vz = d;
    if (a0->unk174 == 0) {
        r = func_8014CF04(a0, &sp10, &sp18);
    } else {
        r = func_8014CD80(a0, &sp10, &sp18);
    }
    return r;
}
