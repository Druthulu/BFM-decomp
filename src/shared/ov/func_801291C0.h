/* func_801291C0 — shared body (overlay slot 0x80128158, h_exact 203f8cae). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ZeroMemory(void *a0, s32 a1);
extern s16 D_8011DB30;
u8 *func_801291C0(void) {
    Unkstruct_8011DB30 *p = (Unkstruct_8011DB30 *)((u8 *)&D_8011DB30);
    s32 i = 0;
loop:
    if (p->unk0 == 0) {
        guess_ZeroMemory(p, 0x38);
        return (void *)p;
    }
    if (++i < 0x80) {
        p += 1;
        goto loop;
    }
    return 0;
}
