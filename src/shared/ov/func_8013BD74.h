/* func_8013BD74: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8013BD74(Unkstruct_8017FA5C *a0, Unkstruct_8017FA5C_2 *a1) {
    Unkstruct_8013C414_3 *q;
    s32 *p;
    s32 i;
    s32 unused0;
    s32 unused1;
    Blk12 *e;
    Blk12 *end;
    s32 unused2;
    s32 base;
    s32 unused3;

    engData_801A5780.x = -0xA0;
    engData_801A5782 = -0x78;
    engData_801A5784 = 0x140;
    engData_801A5786 = 0xF0;
    a0->unk8 = a1;
    a0->unkC.ofs = &a1->unk8;
    base = (s32)a1 + 0x4008;
    if (*(&a1->relocated) == 0) {
        p = a0->unkC.ofs;
        for (i = 0; i < 0x1000; i++) {
            if (*p != 0) {
                *p += (s32)a0->unkC.ofs;
                q = (Unkstruct_8013C414_3 *)*p;
                *(&q->unk0.ofs) += (s32)q;
                *(&q->unk14.ofs) += (s32)q;
                e = *(&q->unk14.p);
                *(&q->unk18.ofs) = *(&q->unk18.ofs) * 12 + *(&q->unk14.ofs);
                end = *(&q->unk18.p);
                while (e < end) {
                    switch (e->unk0.v1.unk3) {
                    case 0x24:
                    case 0x2C:
                    case 0x34:
                    case 0x3C:
                        e->unk0.v0.a = (e->unk0.v0.a & 0xFFFFFF) + base;
                        break;
                    case 0x26:
                    case 0x2E:
                    case 0x36:
                    case 0x3E:
                        e->unk0.v0.a = (e->unk0.v0.a & 0xFFFFFF) + base;
                        break;
                    }
                    e++;
                }
            }
            p++;
        }
        *(&a1->relocated) = 1;
    }
}
