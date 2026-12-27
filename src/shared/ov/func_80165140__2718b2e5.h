/* func_80165140 — shared body (overlay slot 0x80128158, h_exact 2718b2e5). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80165140(Ent_80164930_80164930 *param_1) {
    extern Slot_80165140 engData_801A46C0[8];

    int i;
    Slot_80165140 *p;
    for (i = 0; i < 8; i++) {
        p = &engData_801A46C0[i];
        if (p->used == 0) {
            p->used = 8;
            p->a = param_1->unk24.m.unk2C;
            p->b = param_1->f50.c;
            return;
        }
    }
}
