/* func_801585AC — shared body (overlay slot 0x80128158, h_exact 8e35c115). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
s32 func_801585AC(Unkstruct_80126B58 *a0) {
    u16 r = guess_GetPadPressed(a0);
    u16 v = a0->unk244.u | r;
    s32 m;
    a0->unk244.u = v;
    m = v & 0x10;
    return m != 0;
}
