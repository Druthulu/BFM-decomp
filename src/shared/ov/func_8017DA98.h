/* func_8017DA98 — shared body (overlay slot 0x80128158, h_exact 082ea387). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017DA98(s16 a0, SVECTOR *a1, s32 a2) { extern s32 aD8011F9C8_w __asm__("D_8011F9C8");
    *(S8_8017DA98 *)&D_80126B30 = *(S8_8017DA98 *)a1;
    D_80126B3A = a0;
    D_8012750C = a2;
    func_80174684((void *)func_8017DB00);
    (aD8011F9C8_w) = 0;
}
