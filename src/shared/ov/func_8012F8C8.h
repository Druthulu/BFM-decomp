/* func_8012F8C8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8012F8C8(int param_1)
{

    *(unsigned char *)(param_1 + 0xC1) = 7;
    if (*(unsigned int *)(param_1 + 0xB4) & 128) {
        func_80131170(param_1, engData_8017EF84, 0xB);
    }
    KR_AS(s32, guess_CallActorEventHandler)(param_1, 22);
}
