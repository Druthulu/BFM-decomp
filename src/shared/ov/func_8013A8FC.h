/* func_8013A8FC — shared body (overlay slot 0x80128158, h_exact aa10f517). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern struct S8013A4C4 D_8011DA80[2];
extern void func_8013A9B4(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1);
s32 func_8013A8FC(struct S8013A0A4 *arg0) {
    Cursor_8013A9B4 *p;
    s32 i;
    s32 v1;
    if (arg0->unk18.u == 0) {
        return 1;
    }
    if (arg0->unk40 == 0) {
        i = 0;
        do {
            if (((Cursor_8013A9B4 *)(i + (s32)D_8011DA80))->unk0 == 0) {
                p = (Cursor_8013A9B4 *)(i + (s32)D_8011DA80);
                goto post;
            }
            i += 0x10;
        } while (i < 0x20);
        i = 0;
        p = 0;
    post:
        if (p != 0) {
            v1 = arg0->unk18.u;
            if (v1 < 7) {
                if (v1 != 0) {
                    func_8013A9B4(arg0, p);
                    return 1;
                }
            }
        }
    }
    return 0;
}
