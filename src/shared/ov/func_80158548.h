/* func_80158548 — shared body (overlay slot 0x80128158, h_exact cb20cb05). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern s32 func_80161208(void *a0);
void func_80158548(Unkstruct_80126B58 *param_1) {
    param_1->unk44.u = param_1->unk44.u | 2;
    if (param_1->unkB8.u & 0x8000) {
        ((void (*)(void))func_801599A4)();
        ((void (*)(void *))func_80159B3C)(param_1);
    } else {
        ((void (*)(void *))func_80161208)(param_1);
    }
}
