/* func_8012F828: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8012F828(int param_1)
{

    *(unsigned char *)(param_1 + 0xC1) = 4;
    if (*(unsigned int *)(param_1 + 0xB4) & 8) {
        func_80131170(param_1, engData_8017EF78, 0xB);
    }
    KR_AS(s32, guess_CallActorEventHandler)(param_1, 9);
}
