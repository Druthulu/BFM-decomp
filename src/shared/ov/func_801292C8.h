/* func_801292C8 — shared body (overlay slot 0x80128158, h_exact 05a218ad). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801292C8(Unkstruct_8011DB30 *a0) {
    RenderHead *p = a0->unk20.h;
    if (p != 0) {
        guess_ZeroMemory(p, (p->unk0.u == 1) ? 0x84 : 0x38);
    }
    a0->unk0 = 0;
}
