/* func_8015FAE8 — shared body (overlay slot 0x80128158, h_exact 0dd4cbc4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015FAE8(Unkstruct_80126B58 *arg0) {
    s32 v;

    v = func_801612B8(arg0, 0);
    if (v == 0 || v == 0x8000) {
        ((void (*)(void *))func_8016007C)(arg0);
        arg0->unk184.u |= 0x80000000;
        engData_801812A4[arg0->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 3);
        ((void (*)(void *))func_8015BE94)(arg0);
    } else if ((v & 0x4000) != 0) {
        ((void (*)(void *))func_8016007C)(arg0);
        arg0->unk184.u |= 0x80000000;
        engData_801812A4[arg0->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 4);
        ((void (*)(void *))func_8015C0C4)(arg0);
    } else {
        ((void (*)(void *))func_8015FBE0)(arg0);
    }
}
