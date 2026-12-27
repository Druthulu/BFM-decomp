/* func_80160D10 — shared body (overlay slot 0x80128158, h_exact 0a67e5f3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80160D10(Unkstruct_80126B58 *arg0) {
    if (arg0->unk44.u & 0x10) {
        engData_801812A4[arg0->unk0](arg0);
    } else {
        if (arg0->unk1AC.s == 0) {
            if ((((s32 (*)(void *))guess_GetPadPressed)(arg0) & 0xF0) == 0) {
                goto dd0;
            }
        } else {
            s32 t = arg0->unk1AC.s - 0xAAA8;
            arg0->unk1AC.s = t;
            if (t >= 0) {
                goto dd0;
            }
        }
        engData_801812A4[arg0->unk0](arg0);
    }
    ((void (*)(void *, s16))guess_SetState)(arg0, 0);
    func_80159B70(arg0);
    return;
dd0:
    ((s32 (*)(void *))func_80161208)(arg0);
}
