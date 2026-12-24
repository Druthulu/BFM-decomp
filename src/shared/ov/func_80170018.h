/* func_80170018 — shared body (overlay slot 0x80128158, h_exact d4c03ef5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_801719A4(Unkstruct_80126B58 *a0, int a1);
extern s32 guess_OpenTextWindow(s32 a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void *D_8011F738;
void func_80170018(Unkstruct_80126B58 *a0) {
    func_801719A4((int)a0, 1);
    a0->unk198 = guess_OpenTextWindow((s32)D_8011F738);
    func_80171990(a0);
    func_80170068(a0);
}
