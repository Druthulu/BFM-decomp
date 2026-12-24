/* func_8013C360 — shared body (overlay slot 0x80128158, h_exact 7c1b3bb8). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8013C360(RelocBlob_8013C414 *a0) {
    RelocEnt_8013C414 *p;
    u32 i;
    p = (RelocEnt_8013C414 *)((s32 *)((u8 *)a0 + 0x10));
    for (i = 0; i < CAST_ALIAS(u32, (u8 *)a0, 8); i++) {
        *(s32 *)((s32)p->dst) = CAST_ALIAS(s32, (s32)p, 4);
        p = (RelocEnt_8013C414 *)((s32 *)((s32)p + 0xC));
    }
}
