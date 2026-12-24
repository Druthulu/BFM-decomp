/* func_8014AB7C — shared body (overlay slot 0x80128158, h_exact d8ca0051). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *a0);
extern s32 D_8011F9D0;
void func_8014AB7C(s32 arg0) {
    Ent_80164930_80164930 *p;
    for (p = (Ent_80164930_80164930 *)((u8 *)&D_8011F9D0); (s32)p < (u8 *)&D_8011F9D0 + 0x820; p += 1) {
        if (p->f0 == arg0) {
            ((void (*)(void *))guess_ClearObjectAndSubObject)(p);
        }
    }
}
