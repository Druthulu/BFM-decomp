/* plays the sound of its variant once +0x28 has run out; the ends of the beam move in ever faster, the second after the wait timer; at length 0 the object goes. SHARED_SLOT draws the beam. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    s16 n;
    s32 speed;
    s32 step;
    s16 v;
    SVECTOR_8017C290 p0;
    SVECTOR_8017C290 p1;

    n = a0->unk24.w.unk28.s;
    if (n != 0) {
        n--;
        a0->unk24.w.unk28.s = n;
        if (n == 0) {
            guess_PlaySoundUnlessSkipped(engData_80194C30[a0->unk2C.val.s][0]);
        }
    }
    speed = a0->unk30.val.s + 0x6000;
    step = speed;
    a0->unk14.val += speed;
    v = a0->unk10.i.lo.u - a0->unk14.i.hi.u;
    a0->unk10.i.lo.s = v;
    if (v < 0) {
        a0->unk10.i.lo.s = 0;
    }
    if (guess_TickWaitTimer_2(a0)) {
        a0->unk18.val += step;
        v = a0->unk10.i.hi.u - a0->unk18.i.hi.u;
        a0->unk10.i.hi.s = v;
        if (v < 0) {
            a0->unk10.i.hi.s = 0;
        }
    }
    p0.unk0.v1.unk0 = 0;
    p0.unk0.v1.unk2 = a0->unk10.i.lo.u;
    p0.unk0.v1.unk4 = 1;
    p1.unk0.v1.unk0 = 0;
    p1.unk0.v1.unk2 = a0->unk10.i.hi.u;
    p1.unk0.v1.unk4 = 1;
    SHARED_SLOT(a0, &p0, &p1, a0->unk24.w.unk24.s);
    if (a0->unk10.val == 0) {
        guess_FreeSmallObject(a0);
    }
}
