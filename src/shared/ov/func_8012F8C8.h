/* func_8012F8C8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8012F8C8(Unkstruct_801202A0 *param_1)
{

    param_1->unkC1 = 7;
    if (param_1->unkB4 & 128) {
        func_80131170(param_1, engData_8017EF84, 0xB);
    }
    guess_CallActorEventHandler(param_1, 22);
}
