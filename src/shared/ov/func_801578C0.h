/* func_801578C0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801578C0(Unkstruct_80126B58 *param_1)
{
    func_80156648(param_1);
    param_1->unk1AA = 9;
    guess_SetAnimScript(param_1, &D_800D5128);
    guess_SetTexAnim(param_1, 0x15);
    guess_PlaySoundUnlessSkipped(0xC20);
    guess_SetMoveVector(param_1, engData_80180EF4);
    guess_SpawnSmallObjectAtOrigin(4, param_1, 7, 0);
    guess_SpawnSmallObjectAtOrigin(5, param_1, 9, 0);
    guess_NextStep(param_1);
    func_801725A4(param_1);
}
