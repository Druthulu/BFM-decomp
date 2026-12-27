/* when the timer +0x200 is over: the animation script SHARED_SLOT, func_8013C938, func_8012943C and the next step. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_80126B58 *a0) {
    if (--a0->unk200 != -1) {
        return;
    }
    func_8014706C(a0);
    guess_SetAnimScript(a0, (s32)&SHARED_SLOT);
    func_8013C938();
    D_800B9A11 = 0xC0;
    func_8012943C();
    func_80171A1C(a0);
}
