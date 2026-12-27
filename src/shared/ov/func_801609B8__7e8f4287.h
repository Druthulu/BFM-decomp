/* func_801609B8 — shared body (overlay slot 0x80128158, h_exact 7e8f4287). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801609B8(u16 *param_1) {
    if ((((u32 (*)(void))guess_GetPadHeld)() & 8) == 0) {
        ((void (**)(u16*))engData_801812A4)[*param_1](param_1);
        ((void (*)(u16 *))func_80160A74)(param_1);
    } else {
        ((void (*)(u16 *))func_80161208)(param_1);
    }
}
