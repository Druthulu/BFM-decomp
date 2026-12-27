/* on +0xB8 bit 15: the number in D_80126B3A less 2 goes to D_80126B3C and to SHARED_SLOT, then the next step. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_80126B58 *a0) {
    extern u16 aD80126B3A_u __asm__("D_80126B3A");
    s32 v;

    if (a0->unkB8.u & 0x8000) {
        switch ((s16)(aD80126B3A_u - 2)) {
        case 0: v = 0; break;
        case 1: v = 1; break;
        case 2: v = 2; break;
        case 3: v = 3; break;
        case 4: v = 4; break;
        }
        D_80126B3C = v;
        SHARED_SLOT(a0, -0x60, v);
        func_80171A1C(a0);
    }
}
