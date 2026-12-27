/* calls SHARED_SLOT and goes to the next state in +0x15. The including site defines SHARED_FN and SHARED_SLOT. */
s32 SHARED_FN(Dst *a0) {
    SHARED_SLOT();
    func_800167B8(0);
    a0->unk15 += 1;
    return 0;
}
