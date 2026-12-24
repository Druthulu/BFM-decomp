/* func_80165BFC — shared body (overlay slot 0x80128158, h_exact a7c4f31c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 func_80161208(void *a0);
extern void func_80165C58(s32 arg0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
void func_80165BFC(Unkstruct_80126B58 *a0) {
    if (KR_AS(s32, func_80161208)() == 0) {
        if (a0->unkB8.u & 0x8000) {
            func_80165C58((s32)a0);
            func_801599A4(a0);
            func_80159B3C(a0);
        }
    }
}
