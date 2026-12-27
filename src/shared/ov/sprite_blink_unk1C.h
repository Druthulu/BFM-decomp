/* switches bit 31 of the sprite's +0x4 on and off with each step of the counter +0x1C, 3 in +0x24 each time. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *a1 = a0->unk20.s;
    if (a0->unk1C.s & 1) {
        a1->head.unk4.u |= 0x80000000;
    } else {
        a1->head.unk4.u &= 0x7FFFFFFF;
    }
    a0->unk24.w.unk24.s = 3;
    a0->unk1C.s += 1;
}
