/* func_80164EE0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80164EE0(Ent_80164930_80164930 *param_1)
{

    int i;

    for (i = 7; i >= 0; i--) {
        engData_801A46CC[i].a = 0;
    }
    param_1->unk24.h.unk2E = 0x4000;
    param_1->unk24.h.unk2C = 0x4000;
    param_1->unk60.s = 0;
    param_1->unk62.s = 0;
    ((void (*)(void *))func_80165124)(param_1);
    param_1->unk66.s = 0;
    ((void (*)(void *))guess_NextStep)(param_1);
}
