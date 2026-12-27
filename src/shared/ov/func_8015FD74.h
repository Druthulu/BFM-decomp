/* func_8015FD74: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8015FD74(Unkstruct_80126B58 *param_1)
{

    ((int (*)(int))guess_PlaySoundUnlessSkipped)(0x18);
    param_1->unk198 = guess_OpenTextWindow(engData_80181600[param_1->unk1A0]);
    ((int (*)(void *))guess_NextStep)(param_1);
}
