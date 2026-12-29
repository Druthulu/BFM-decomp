/* func_8013C360 — shared body (overlay slot 0x80128158, h_exact 7c1b3bb8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013C360(RelocBlob_8013C414 *a0) {
    RelocEnt_8013C414 *p;
    u32 i;
    p = a0->ent;
    for (i = 0; i < *(&a0->count); i++) {
        *p->dst.p = *(&p->unk4.val);
        p = p + 1;
    }
}
