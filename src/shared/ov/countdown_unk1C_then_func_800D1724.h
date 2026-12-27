/* counts +0x1C down, then passes SHARED_SLOT to func_800D1724. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(a0)
s32 *a0;
{
    s32 v1;
    v1 = a0[7] - 1;
    a0[7] = v1;
    if (v1 != -1) {
        return;
    }
    func_800D1724((s32)SHARED_SLOT);
}
