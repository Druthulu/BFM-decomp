/* func_80164744: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80164744(Ent_80164930_80164930 *param_1)
{

    s32 iVar1;

    iVar1 = param_1->unk20.val;
    engData_8018180C[param_1->unk2.u]();
    if (iVar1 != 0) {
        ((void (*)(void *))func_80162D28)(param_1);
    }
}
