/* func_80142A10 — shared body (overlay slot 0x80128158, h_exact 8a1262a1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s16 aD801270C0_s __asm__("D_801270C0");
void func_80142A10(Unkstruct_801202A0 *param_1)
{

    extern void (*D_801801C0[])();
    if (aD801270C0_s != 3) {
        D_801801C0[param_1->unk2.u]();
        if (param_1->unkFC.s != 0) {
            ((void (*)(void *))func_80142A80)(param_1);
        }
    }
}
