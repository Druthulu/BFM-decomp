/* when func_80178970 agrees: state 1, and func_801843E0 with the data SHARED_SLOT. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *arg0) {
    if (func_80178970(arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        arg0->unk2 = 1;
        ((void (*)(s32, s32))func_801843E0)((int)arg0, (int)&SHARED_SLOT);
    }
}
