/* func_80158038: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80158038(Unkstruct_80126B58 *param)
{
    param->unk1AA = 0xe;
    guess_SetAnimScript(param, &D_800D51E0);
    guess_SetTexAnim(param, 0x15);
    guess_SetMoveVector(param, engData_80180F28);
    param->unk234.val = 0;
    guess_SpawnSmallObjectAtOrigin(5, param, 0xc, 0);
    guess_PlaySoundUnlessSkipped(0x455);
    guess_NextStep(param);
}
