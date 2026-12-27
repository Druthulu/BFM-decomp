/* func_8015D104 — shared body (overlay slot 0x80128158, h_exact c9b75610). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8015D104(Unkstruct_80126B58 *arg0) {
    ((void (*)(void))func_80149FB0)();
    ((void (*)(void *))func_8014FA04)(arg0);
    if (((s32 (*)(void *))func_8014E6A0)(arg0) == 0) {
        engData_801812A4[arg0->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
    } else {
        ((void (*)(void *))func_801725F4)(arg0);
        arg0->unk234.val = 0xFF1D0000;
        arg0->unk20.h->unk10.w.unk10.u = 0x600;
        arg0->unk244.u = arg0->unk20.h->unk10.w.unk10.u;
        guess_NextStep(arg0);
    }
}
