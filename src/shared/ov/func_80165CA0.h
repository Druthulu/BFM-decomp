/* func_80165CA0 — shared body (overlay slot 0x80128158, h_exact 0b19faae). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80165CA0(void) {
    extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
    extern s32 D_80126728;
    s32 i;
    s32 off;
    u16 *q;
    Unkstruct_8011D030 *a1; s32 base;
    Unkstruct_800B5BD8 *p; Unkstruct_8001C9D0 *m;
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
        p = a1->unk20.s;
        if (p != 0) {
            MATRIX *q2;
            if (p->head.unk0.u == 1) {
                m = p; v = a1->unk4.i.hi.s; p->head.unk8.w.unk8.s = v;  m->unk34.f.unk48 = v;
                v = a1->unk8.i.hi.s; p->head.unk8.w.unkA.s = v;  m->unk34.f.unk4C = v;
                w = a1->unkC.i.hi.s; p->head.unk8.w.unkC.s = w; t = p->head.unk2C.s | 1; p->head.unk2C.s = t; m->unk34.f.unk50 = w;
            } else if ((q2 = p->unk34.mat) != 0) {
                v = a1->unk4.i.hi.s; p->head.unk8.w.unk8.s = v;  q2->t[0] = v;
                v = a1->unk8.i.hi.s; p->head.unk8.w.unkA.s = v; q2 = p->unk34.mat;  q2->t[1] = v;
                v = a1->unkC.i.hi.s; p->head.unk8.w.unkC.s = v; q2 = p->unk34.mat; q2->t[2] = v;
            } else {
                p->head.unk8.w.unk8.s = a1->unk4.i.hi.s; p->head.unk8.w.unkA.s = a1->unk8.i.hi.s; p->head.unk8.w.unkC.s = a1->unkC.i.hi.s;
            }
        }
        i = i + 1; off = off + 0x58;
    } while (i < 0x1e);
}
