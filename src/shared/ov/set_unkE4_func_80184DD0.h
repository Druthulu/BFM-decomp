/* sets +0xE4 from the table SHARED_SLOT at the index of func_80184DD0. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    s32 idx = KR_AS(s32, func_80184DD0)(a0);
    a0->blkDC.f.extC.kSC04_018_80184130.unkE4 = SHARED_SLOT[idx];
}
