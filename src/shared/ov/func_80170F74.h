/* func_80170F74 — shared body (overlay slot 0x80128158, h_exact 7238a8bb). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void *D_8011F738;
extern void guess_SetGameFlag(s32, s32);
extern void func_80171928(Unkstruct_80126B58 *a0);
void func_80170F74(void *a0) {
    guess_SetGameFlag((s32)D_8011F738, 1);
    func_80171928(a0);
}
