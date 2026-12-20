/* func_8014AC10 — shared body (overlay slot 0x80128158, h_exact f5d1e453). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
void func_8014AC10(s32 arg0) {
    Unkstruct_8011D030 *p;
    Unkstruct_8011D030 *end;
    Unkstruct_8011D030 *t;
    s32 one;
    RenderHead *a0;
    s32 a1;
    p = (Unkstruct_8011D030 *)&guess_g_SmallObjectPool;
    t = p + 30; /* 0xA50 bytes: 30 x 0x58 */
    if (p < t) {
        one = 1;
        end = t;
        do {
            if (p->unk0 == arg0) {
                a0 = p->unk20.h;
                if (a0 != 0) {
                    a1 = 0x38;
                    if (a0->unk0.u == one) {
                        a1 = 0x84;
                    }
                    guess_ZeroMemory(a0, a1);
                }
                guess_ZeroMemory(p, 0x58);
            }
            p++;
        } while (p < end);
    }
}
