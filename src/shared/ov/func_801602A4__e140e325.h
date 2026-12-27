/* func_801602A4 — shared body (overlay slot 0x80128158, h_exact e140e325). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801602A4(Unkstruct_80126B58 *a0) {
    if (a0->unkB8.u == 0x8000) {
        ((void (**)())engData_801812A4)[a0->unk0]();
        guess_SetTexAnim((s32)a0, 0x11);
        ((void (*)(s32, s32))guess_SetState)((s32)a0, 0);
        func_80159B70(a0);
    } else {
        ((s32 (*)(void *))func_80161208)(a0);
    }
}
