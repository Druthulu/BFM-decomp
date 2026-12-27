/* func_801651B8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801651B8(Ent_80164930_80164930 *param_1)
{
    Slot_80165140 *p;
    int i;

    func_80165240(param_1, &param_1->unk24.m.unk2C, &param_1->f50.c);
    for (i = 0; i < 8; i++) {
        p = &engData_801A46C0[i];
        if (p->used != 0) {
            func_80165240(param_1, &p->a, &p->b);
            p->used--;
        }
    }
}
