/* not when its game variable is set; gives the actor its model with a circle of light above it and its block of records. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    extern s16 D_80115214;
    extern u16 D_801152BA;
    extern Blk027 engData_801E5E30;
    u8 *v1 = a0->blkDC.f.unkDC.b;
    Unkstruct_800B5BD8 *spr;
    u8 *p;
    s32 y;
    s16 i;
    Blk027 *dst;
    Blk027 *rec;
    Blk027 *first;
    s32 n;
    s32 *flags;

    if ((guess_GetGameVarByte(v1[0] + 0x3A) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    if (a0->unk20.m == NULL) {
        if (guess_InitActorModel(a0, (Unkstruct_80186C30 *)engData_80194780) == 0) {
            return;
        }
        func_8001C810(a0->unk20.m, (s32 *)&engData_801E5E08);
        guess_StartActorSequence(a0, &engData_801947BC[(s16)D_801152BA * 16]);
        a0->unk20.m->head.unk2C.u |= 0x20;
        a0->unk20.m->unk80 = (SVECTOR *)&engData_801EB1B0;
        a0->unk20.m->head.unk4.s |= 0x40000000;
        a0->extE.kSC02_011_8017CF54.unkAE = -3;
    }
    spr = (Unkstruct_800B5BD8 *)func_8001D074(0x7E, 0x100);
    if (spr == NULL) {
        return;
    }
    p = &engData_801EB1E0;
    a0->unkCC.s = spr;
    func_8001CD50(spr, (s32)p);
    engData_801EB1E2 = 0x80;
    *p = 0x80;
    engData_801EB1E1 = 0xE0;
    engData_801EB1E5 = 0;
    engData_801EB1E4 = 0;
    engData_801EB1E6 = 0;
    guess_BuildCircle12Points((struct Poly12Obj *)p, 0x38);
    rec = engData_801EB260;
    n = (s16)D_801152BA;
    dst = &rec[n];
    spr->head.unk10.w.unk10.s = 0x400;
    spr->head.unk8.w.unk8.s = a0->unk4.i.hi.u;
    y = a0->unk8.i.hi.u - 4;
    a0->unk8.i.hi.u = y;
    spr->head.unk8.w.unkA.s = y;
    spr->head.unk8.w.unkC.s = a0->unkC.i.hi.u;
    flags = &spr->head.unk4.s;
    *flags |= 0x50000000;
    engData_801EB1DE = 0xFF;
    engData_801EB1EC = 0xFF;
    engData_801EB1CE = 0xFF;
    engData_801EB1CC = 0xFF;
    engData_801EB1BE = 0xFF;
    engData_801EB1BC = 0xFF;
    engData_801EB1DD = 0x80;
    engData_801EB1CD = 0x80;
    engData_801EB1BD = 0x80;
    *dst = engData_801E5E30;
    i = 5;
    first = engData_801EB260;
    a0->unkD8.p = &first[(s16)D_801152BA];
    while (i < 0x28) {
        if ((guess_GetGameVarByte(i + 0x3B) & 0xFF) != 0) {
            break;
        }
        i++;
    }
    if (i != 0x28) {
        a0->unk10A.h = 1;
    }
    D_80115214 = 0;
    D_801152BA++;
    a0->unk2++;
}
