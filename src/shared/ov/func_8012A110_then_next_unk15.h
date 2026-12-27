/* func_8012A110, then SHARED_SLOT; sets +0x28 to 10 and goes to the next state in +0x15. The including site defines SHARED_FN and SHARED_SLOT. */
s32 SHARED_FN(Dst *a0) {
    ((void (*)(Dst *))func_8012A110)(a0);
    SHARED_SLOT();
    a0->unk28 = 10;
    a0->unk15 += 1;
    return 0;
}
