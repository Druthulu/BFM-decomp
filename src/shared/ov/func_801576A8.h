/* func_801576A8 — shared body (overlay slot 0x80128158, h_exact cb63f983). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
void func_801576A8(Unkstruct_80126B58 *arg0) {
    extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
    extern void func_801599A4(Unkstruct_80126B58 *a0);
    extern void func_80159B3C(void *a0);
    extern s32 func_80161208(void *a0);
    s32 spill[4];  /* forces the 0x28 frame the target reserves */
    arg0->unk44.s |= 2;
    if (arg0->unkB8.u == 0x8000) {
        func_801599A4(arg0);
        func_80159B3C(arg0);
    } else if (((s32 (*)(void *))func_80161208)(arg0) == 0) {
        func_80155FF8((int)arg0, arg0->unk1AA);
    }
}
