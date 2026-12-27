/* runs the handler of the state in +0x1 from the table SHARED_SLOT, then three update calls. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_8011F7A8 *a0) {
    SHARED_SLOT[a0->unk1]();
    func_801758FC();
    func_80175820();
    func_801759D8();
}
