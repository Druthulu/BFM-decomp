/* gives the handler SHARED_SLOT to func_8016EDEC and goes to the next state in +0x15. The including site defines SHARED_FN and SHARED_SLOT. */
s32 SHARED_FN(Dst *a0) {
    ((void (*)(void *, s32))func_8016EDEC)(SHARED_SLOT, 0x1000000);
    func_800167B8(0);
    a0->unk15 += 1;
    return 0;
}
