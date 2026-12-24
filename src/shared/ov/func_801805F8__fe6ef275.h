/* func_801805F8 — shared body (overlay slot 0x80128158, h_exact fe6ef275). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern u8 D_8018F450;
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
void func_801805F8(s32 a0) {
    func_8014706C((void *)a0);
    guess_SetAnimScript((s32 *)a0, (s32)&D_8018F450);
    func_80171990((u8 *)a0);
}
