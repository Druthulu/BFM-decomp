/* the byte of table SHARED_SLOT at the low 7 bits of the index. The including site defines SHARED_FN and SHARED_SLOT. */
u8 SHARED_FN(Unkstruct_80126B58 *a0, s32 a1) {
    return SHARED_SLOT[a1 & 0x7F];
}
