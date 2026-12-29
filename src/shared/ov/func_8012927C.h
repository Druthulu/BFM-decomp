/* func_8012927C — shared body (overlay slot 0x80128158, h_exact b7012f8f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8011DB30 D_8011DB30[];
void func_8012927C(void) {
    s32 i;
    Unkstruct_8011DB30 *p = D_8011DB30;
    for (i = 0; i < 0x80; i++) {
        func_801292C8(p);
        p++;
    }
}
