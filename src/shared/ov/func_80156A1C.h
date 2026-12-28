/* func_80156A1C: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80156A1C(s32 param_1, s32 param_2)
{

    if (*(u8 *)(param_1 + 0xDA) == 0) {
        guess_PlaySoundUnlessSkipped(engData_80180EDC[D_8011520C[param_2]]);
        *(u8 *)(param_1 + 0xDA) = *(u8 *)(param_1 + 0xDA) + 1;
    }
}
