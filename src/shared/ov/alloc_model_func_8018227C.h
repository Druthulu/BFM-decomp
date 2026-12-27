/* allocates the model object and sets it up with the data SHARED_SLOT. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    a0->unk20.p = ret;
    if (ret != 0) {
        func_8018227C(a0, &SHARED_SLOT);
        func_8012AD50(a0);
    }
}
