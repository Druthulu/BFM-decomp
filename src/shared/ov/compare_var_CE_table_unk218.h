/* func_80171A04 while the game variable 0xCE is under the entry +0x218 of the table SHARED_SLOT, else func_80171A10. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_80126B58 *a0) {
    if ((u8)guess_GetGameVarByte(0xCE) < SHARED_SLOT[a0->unk218]) {
        func_80171A04(a0);
    } else {
        func_80171A10(a0);
    }
}
