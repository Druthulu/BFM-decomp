/* func_8015F89C — shared body (overlay slot 0x80128158, h_exact 44cecb64). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015F89C(Unkstruct_80126B58 *arg0) {
    u16 flags = arg0->unkB8.u;
    if (!(flags & 0x4000)) {
        if (flags & 0x8000) {
            engData_801812A4[arg0->unk0](arg0);
            guess_SetState(arg0, 0);
            func_80159B70(arg0);
            return;
        }
    } else {
        guess_SpawnObject(1, arg0, 0, -0x1E, 0, 0, 0, 0);
    }
    ((s32 (*)(void *))func_80161208)(arg0);
}
