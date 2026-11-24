/* func_8013A860 — shared body (overlay slot 0x80128158, h_exact 6177d824). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ZeroMemory(void *a0, s32 a1);
extern struct S8013A4C4 D_8011DA80[2];
void func_8013A860(void) {
    s32 i;
    u8 *p;
    i = 0;
    p = (u8 *)D_8011DA80;
    do {
        guess_ZeroMemory(p, 0x10);
        i++;
        p += 0x10;
    } while (i < 2);
}
