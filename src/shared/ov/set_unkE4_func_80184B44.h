/* sets +0xE4 from the table SHARED_SLOT at the index of func_80184B44. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s32 idx = ((s32 (*)(void *))func_80184B44)(a0);
    a0->blkDC.f.extC.kSC05_017_80182BB0.unkE4 = SHARED_SLOT[idx];
}
