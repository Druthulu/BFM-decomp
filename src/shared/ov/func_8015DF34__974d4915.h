/* func_8015DF34 — shared body (overlay slot 0x80128158, h_exact 974d4915). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015DF34(Unkstruct_80126B58 *arg0) {
    if (arg0->unkB8.u & 0x4000) {
        ((void (*)(void))func_8015E0D4)();
    }
    if (arg0->unkB8.u == 0x8000) {
        engData_801812A4[arg0->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
    } else {
        if (arg0->unk178 != 0) {
            ((void (*)(void *))func_8015E018)(arg0);
        }
        ((s32 (*)(void *))func_80161208)(arg0);
    }
}
