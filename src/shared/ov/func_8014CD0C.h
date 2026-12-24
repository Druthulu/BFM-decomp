/* func_8014CD0C — shared body (overlay slot 0x80128158, h_exact bd738852). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_8014CF04(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2);
extern int func_8014CD80(Unkstruct_80126B58 *param_1, unsigned short *param_2, unsigned short *param_3);
s32 func_8014CD0C(Unkstruct_80126B58 *a0) {
    s32 r;
    u16 sp10[3];
    u16 sp18[3];
    u16 b;
    u16 c;
    u16 d;
    b = a0->unk4.i.hi.u;
    sp18[0] = b;
    sp10[0] = b;
    c = a0->unk8.i.hi.u;
    sp10[1] = c - 3;
    d = a0->unkC.i.hi.u;
    sp18[1] = c + 5;
    sp18[2] = d;
    sp10[2] = d;
    if (a0->unk174 == 0) {
        r = func_8014CF04((s32)a0, sp10, sp18);
    } else {
        r = func_8014CD80((s32)a0, sp10, sp18);
    }
    return r;
}
