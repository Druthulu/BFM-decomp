/* runs the handler of the state in +0x216 from the table SHARED_SLOT, then func_80148634. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_80126B58 *a0) {
    SHARED_SLOT[a0->unk216]();
    func_80148634(a0);
}
