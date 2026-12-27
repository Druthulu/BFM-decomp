/* draws four bolts of four pieces each (SHARED_SLOT) from the points of the table. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    s16 pos[4];
    SVECTOR_8017C290 c;
    SVECTOR_8017C290 d;
    SVECTOR_8017C290 e;
    SVECTOR_8017C290 f;
    s32 i, j;

    a0->unk10.i.lo.s = a0->unk30.val.s;
    guess_CopyVec3HighHalves(&a0->unk4, (SVECTOR *)pos);
    for (j = 0; j < 4; j++) {
        c.unk0.v1.unk0 = 0;
        c.unk0.v1.unk2 = 0;
        c.unk0.v1.unk4 = 0;
        d = c;
        e = c;
        for (i = 0; i < 4; i++) {
            f = engData_80194C6C[i];
            a0->unk10.i.hi.s = i + j;
            SHARED_SLOT(a0, pos, &c, &d, &e, &f, &a0->unk10.i.lo.s);
        }
    }
}
