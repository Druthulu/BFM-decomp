/* the circle grows while half of the table's values is added to the nine records in +0xD8; when the timer +0x1C is over, the model goes. SHARED_SLOT sets the glow. The including site defines SHARED_FN and SHARED_SLOT. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    extern Rec_8017C738 engData_801E5E30[];
    Rec_8017C738 *q = engData_801E5E30;
    Rec_8017C738 *p = (Rec_8017C738 *)a0->unkD8.p;
    u8 *v1 = a0->blkDC.f.unkDC.b;
    Unkstruct_800B5BD8 *spr = a0->unkD0.s;
    Unkstruct_8001C9D0 *model = a0->unk20.m;
    s16 size;
    s16 i;

    if (v1[1] != 0) {
        if (a0->extD.kSC02_011_8017CF54.unk108 == 0) {
            a0->extD.kSC02_011_8017CF54.unk108 = func_80128CFC(*(u16 *)(v1 + 2));
        }
    }
    size = spr->head.unk18.w.unk1A.u + 0x80;
    spr->head.unk18.w.unk1A.s = size;
    spr->head.unk18.w.unk18.s = size;
    if (--a0->unk1C != -1) {
        SHARED_SLOT(a0, 0);
        for (i = 0; i < 9; ) {
            p->f0 += (s16)q->f0 >> 1;
            if (i != 0) {
                p->f2 += (q->f2 + 0x30) >> 1;
                p->f4 += (s16)q->f4 >> 1;
                p->f6 += 0x40;
                p->f8 += 0x80;
                p->fA += 0x100;
            }
            i++;
            q++;
            p++;
        }
    } else {
        model->head.unk0.s = 0;
        a0->unk2++;
    }
}
