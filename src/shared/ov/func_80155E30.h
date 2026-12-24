/* func_80155E30 — shared body (overlay slot 0x80128158, h_exact 10692cc0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80155E30(Unkstruct_80126B58 *a0) {
    extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
    extern void func_801599A4(Unkstruct_80126B58 *a0);
    extern void func_80159B3C(void *a0);
    extern s32 func_80161208(void *a0);
    s32 spill[4];
    a0->unk44.s = a0->unk44.s | 2;
    if (a0->unkB8.u == 0x8000) {
        func_801599A4(a0);
        func_80159B3C(a0);
        return;
    }
    if (((s32 (*)(void *))func_80161208)(a0) != 0) {
        return;
    }
    func_80155FF8((int)a0, a0->unk1AA);
}
