/* gives the handler SHARED_SLOT to func_8016EDEC, sets +0x28 to 10 and goes to the next state in +0x15. The including site defines SHARED_FN and SHARED_SLOT. */
s32 SHARED_FN(Dst *a0) {
    ((void (*)(void *, s32))func_8016EDEC)(SHARED_SLOT, 0x1000000);
    D_801270C0 = 2;
    D_80126B9C |= 0x4000000;
    a0->unk15 += 1;
    a0->unk28 = 10;
    return 0;
}
