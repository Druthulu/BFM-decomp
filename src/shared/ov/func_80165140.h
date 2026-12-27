/* func_80165140: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80165140(Ent_80164930_80164930 *param_1) {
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
