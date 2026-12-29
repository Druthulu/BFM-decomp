/* func_8014C088 — shared body (overlay slot 0x80128158, h_exact 6b14b5f2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Ent_80164930_80164930 D_8011F9D0[];
Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1) {
    Ent_80164930_80164930 *p;
    u8 *end;
    p = (Ent_80164930_80164930 *)((u8 *)&D_8011F9D0);
    end = (u8 *)p + 0xC30;
    if ((s32)p >= end) {
        return 0;
    }
    do {
        if (p->f0 == a1) {
            return (s32)p;
        }
        p += 1;
    } while ((s32)p < end);
    return 0;
}
