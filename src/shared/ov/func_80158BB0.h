/* func_80158BB0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80158BB0(Unkstruct_80126B58 *arg0) {
    if (engData_801A45B0 == 0) {
        engData_801A45B0 = 1;
    }
    guess_PlaySoundUnlessSkipped(0x456);
    guess_SetAnimScript(arg0, &D_800D58D8);
    guess_SetTexAnim(arg0, 0x16);
    arg0->unk234.val = 0xE30000;
    arg0->unk20.h->unk10.w.unk10.s = 0;
    guess_ClearTiltVectors(arg0);
    func_801474D8(arg0);
    func_801472C8(arg0);
    guess_NextStep(arg0);
}
