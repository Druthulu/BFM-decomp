/* func_8014C088 — shared body (overlay slot 0x80128158, h_exact 6b14b5f2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1) {
    Ent_80164930_80164930 *p;
    Ent_80164930_80164930 *end;
    p = D_8011F9D0;
    end = p + 0x1E;
    if (p >= end) {
        return 0;
    }
    do {
        if (p->f0 == a1) {
            return p;
        }
        p += 1;
    } while (p < end);
    return 0;
}
