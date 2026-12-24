/* func_80165CA0 — shared body (overlay slot 0x80128158, h_exact 0b19faae). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80165CA0(void) {
    extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
    extern s32 D_80126728;
    s32 i;
    s32 off;
    u16 *q;
    Unkstruct_8011D030 *a1; s32 base;
    short *p;
    short v;
    short w;
    s32 t;
    i = 0; q = &guess_g_SmallObjectPool;
    do {
        if (*q != 0) (*(void (**)(u16 *))((u32)*q * 4 + D_80126728))(q);
        i = i + 1; q = q + 0x2c;
    } while (i < 0x1e);
    i = 0; off = 0;
    do {
        base = (s32)&guess_g_SmallObjectPool; 
        a1 = (Unkstruct_8011D030 *)(off + base);
        p = *(short **)((u8 *)a1 + 0x20);
        if (p != 0) {
            MATRIX *q2;
            if ((u16)*p == 1) {
                v = a1->unk4.i.hi.s; p[4] = v;  *(int *)(p + 0x24) = v;
                v = a1->unk8.i.hi.s; p[5] = v;  *(int *)(p + 0x26) = v;
                w = a1->unkC.i.hi.s; p[6] = w; t = p[0x16] | 1; p[0x16] = t; *(int *)(p + 0x28) = w;
            } else if ((q2 = (MATRIX *)(*(int *)(p + 0x1a))) != 0) {
                v = a1->unk4.i.hi.s; p[4] = v;  q2->t[0] = v;
                v = a1->unk8.i.hi.s; p[5] = v; q2 = (MATRIX *)(*(int *)(p + 0x1a));  q2->t[1] = v;
                v = a1->unkC.i.hi.s; p[6] = v; q2 = (MATRIX *)(*(int *)(p + 0x1a)); q2->t[2] = v;
            } else {
                p[4] = a1->unk4.i.hi.s; p[5] = a1->unk8.i.hi.s; p[6] = a1->unkC.i.hi.s;
            }
        }
        i = i + 1; off = off + 0x58;
    } while (i < 0x1e);
}
