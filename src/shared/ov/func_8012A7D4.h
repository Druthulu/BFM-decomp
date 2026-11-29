/* func_8012A7D4 — shared body (overlay slot 0x80128158, h_exact c6a8b031). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
void func_8012A7D4(SVECTOR *arg0, SVECTOR *arg1) {
    s32 p;
    p = guess_g_ActiveCamera;
    arg0->vx = *(s32 *)(p + 0x3C);
    arg0->vy = *(s32 *)(p + 0x40);
    arg0->vz = *(s32 *)(p + 0x44);
    arg1->vx = *(s32 *)(p + 0x48);
    arg1->vy = *(s32 *)(p + 0x4C);
    arg1->vz = *(s32 *)(p + 0x50);
}
