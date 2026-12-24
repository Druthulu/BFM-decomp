/* func_80168780 — shared body (overlay slot 0x80128158, h_exact baa7c44a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
void func_80168780(Unkstruct_8011D030 *a0) {
    func_80168BDC(a0, 8, 0, 2);
    func_801687CC(a0);
    a0->unk2.u += 1;
}
