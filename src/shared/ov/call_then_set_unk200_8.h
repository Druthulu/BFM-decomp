/* calls SHARED_SLOT, then sets the timer +0x200 to 8 and the speed +0x204. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_80126B58 *a0) {
    SHARED_SLOT();
    a0->unk200 = 8;
    a0->unk204.s = 0x100000;
    func_80171990(a0);
}
