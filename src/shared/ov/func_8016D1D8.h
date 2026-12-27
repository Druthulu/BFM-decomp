/* func_8016D1D8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_8016D1D8(Unkstruct_8011D030 *param_1)
{
    Unkstruct_801202A0 *from = param_1->unk34.act;
    u32 r;
    s16 scale;
    SVECTOR sv;
    MATRIX mtx;

    if (param_1->unk2C.val.s == 0) {
        Unkstruct_800B5BD8 *spr;

        engData_801A4B78.c0.g = 0xE0;
        engData_801A4B78.c0.b = 0xE0;
        engData_801A4B78.c0.r = 0xE0;
        engData_801A4B78.c1.b = 0;
        engData_801A4B78.c1.g = 0;
        engData_801A4B78.c1.r = 0;
        spr = guess_AllocSpriteObject();
        if (spr != 0) {
            Unkstruct_801202A0 *act;

            param_1->unk20.s = spr;
            guess_BuildCircle12Points(&engData_801A4B78, 0x28);
            guess_InitObjectKind6(spr, &engData_801A4B78);
            spr->head.unk18.w.unk1A.s = 0x1400;
            spr->head.unk4.u |= 0x50000000;
            act = param_1->unk30.act;
            param_1->unk24.w.unk28.u = act->unk36;
            param_1->unk10.i.hi.u = act->unk4.i.hi.u;
            param_1->unk14.i.hi.s = act->unk8.i.hi.u - 0x28;
            param_1->unk18.i.hi.u = act->unkC.i.hi.u;
            param_1->unk2.u++;
        }
        param_1->unk1C.s = 8;
        guess_PlaySoundUnlessSkipped(0x647);
    } else {
        Unkstruct_800B5BD8 *spr;

        engData_801A4BB8.c0.g = 0xE0;
        engData_801A4BB8.c0.b = 0x20;
        engData_801A4BB8.c0.r = 0x20;
        engData_801A4BB8.c1.g = 0;
        engData_801A4BB8.c1.b = 0;
        engData_801A4BB8.c1.r = 0;
        spr = guess_AllocSpriteObject();
        if (spr != 0) {
            param_1->unk20.s = spr;
            guess_BuildCircle12Points(&engData_801A4BB8, 0x18);
            guess_InitObjectKind6(spr, &engData_801A4BB8);
            spr->head.unk4.u |= 0x50000000;
            param_1->unk4.i.hi.u = from->unk4.i.hi.u;
            param_1->unk8.i.hi.u = from->unk8.i.hi.u;
            param_1->unkC.i.hi.u = from->unkC.i.hi.u;
            r = rand();
            sv.vx = ((r & 0x7F) * 8) - 0x80;
            sv.vy = (r & 0x7F00) >> 3;
            sv.vz = 0;
            RotMatrixYXZ(&sv, &mtx);
            sv.vy = 0;
            sv.vx = 0;
            sv.vz = 0x240;
            ApplyMatrixSV(&mtx, &sv, &sv);
            param_1->unk10.val = sv.vx << 12;
            param_1->unk14.val = sv.vy << 12;
            scale = (r & 0x3F0) + 0x200;
            param_1->unk18.val = sv.vz << 12;
            spr->head.unk18.w.unk1A.s = scale;
            spr->head.unk18.w.unk18.s = scale;
            param_1->unk1C.s = 0x10;
            param_1->unk2.u = 2;
        }
    }
}
