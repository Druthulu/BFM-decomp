/* func_8017C5A0 — shared body (overlay slot 0x80128158, h_exact 348e565c). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_8017C218(Unkstruct_8011D030 *);
void func_8017C5A0(Unkstruct_8011D030 *a0) {
    s32 t;
    Unkstruct_80126B58 *p;
    t = a0->unk1C.s;
    a0->unk1C.s = t + 1;
    p = a0->unk34.pl;
    if (t < 0xC) {
        a0->unk10.i.hi.u += 0xE0;
    } else {
        p->unk64.s = 0;
        p->unk60.s = 0;
        p->unk62.s = 0x3000;
        a0->unk1C.s = 0;
        a0->unk2.u += 1;
    }
    ((void (*)(void *))func_8017C218)(a0);
}
