/* swings around the point in +0x10 and +0x18 by the angle in +0x2C until the timer +0x1C is over. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    Unkstruct_800B5BD8 *spr = a0->unk20.s;
    s16 *p;
    u16 pos[3];
    s32 r;

    a0->unk2C.val.s += 0xE3;
    r = rsin(a0->unk2C.val.s);
    p = &engData_80196FF4;
    *p = r / 256;
    func_800139C8(spr->head.unk10.w.unk14.s, p - 2, pos);
    a0->unk4.i.hi.s = a0->unk10.i.hi.u + pos[0];
    a0->unkC.i.hi.s = a0->unk18.i.hi.u + pos[2];
    if (--a0->unk1C.s == -1) {
        guess_SetWaitTimer_2(a0, 0x10);
        a0->unk2.u++;
    }
}
