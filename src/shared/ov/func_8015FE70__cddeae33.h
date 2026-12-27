/* func_8015FE70 — shared body (overlay slot 0x80128158, h_exact cddeae33). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015FE70(u16 *param_1)
{
    if ((param_1[0x5c] & 0x8000) != 0) {
        if (param_1[0x5d] == 0) {
            ((void (**)())engData_801812A4)[param_1[0]]();
            ((void (*)(u16 *, s16))guess_SetState)(param_1, 0);
            ((void (*)(u16 *))func_80159B70)(param_1);
            return;
        }
        param_1[0x5c] = param_1[0x5d];
    }
    if ((param_1[0x5c] & 0x4000) != 0) {
        ((void (*)(u16 *, s16))guess_SetTexAnim)(param_1, 0x11);
    }
    ((void (*)(u16 *))func_80161208)(param_1);
}
