/* makes the five sprites of the counter panel: two boxes and three lines of text. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *a0) {
    extern s16 engData_8019FF38;
    Unkstruct_800B5BD8 *spr;

    a0->unk20.p = NULL;
    a0->unk34.val = 0;
    a0->unk10.val = 0;
    a0->unk14.val = 0;
    a0->unk18.val = 0;
    a0->unk1C.s = 0;
    spr = guess_AllocSpriteObject();
    if (spr != NULL) {
        a0->unk34.val = (s32)spr;
        func_8001CEC0(spr, (s32)engData_801838E4);
        spr->head.unk8.w.unk8.s = 0x40;
        spr->head.unk8.w.unkA.s = -0x20;
        spr->head.unk2C.s = 1;
        spr->head.unk4.s |= 0x40000000;
        spr = guess_AllocSpriteObject();
        if (spr != NULL) {
            a0->unk10.val = (s32)spr;
            guess_SjisToGlyphCodes(engData_801839E0, engData_8019FF44);
            func_8001CE28(spr, (s32)engData_8019FF44);
            spr->head.unk8.w.unk8.s = 0x30;
            spr->head.unk8.w.unkA.s = -0x2C;
            spr->head.unk2C.s = 1;
            spr->head.unk24.b.unk27.u = 1;
            spr = guess_AllocSpriteObject();
            if (spr != NULL) {
                a0->unk14.val = (s32)spr;
                func_8001CEC0(spr, (s32)engData_80183954);
                spr->head.unk8.w.unk8.s = -0x40;
                spr->head.unk8.w.unkA.s = -0x20;
                spr->head.unk2C.s = 1;
                spr = guess_AllocSpriteObject();
                if (spr != NULL) {
                    a0->unk18.val = (s32)spr;
                    guess_SjisToGlyphCodes(engData_801839EC, engData_8019FF64);
                    func_8001CE28(spr, (s32)engData_8019FF64);
                    spr->head.unk8.w.unk8.s = -0x58;
                    spr->head.unk8.w.unkA.s = -0x2C;
                    spr->head.unk2C.s = 1;
                    spr->head.unk24.b.unk27.u = 1;
                    spr = guess_AllocSpriteObject();
                    if (spr != NULL) {
                        a0->unk1C.s = (s32)spr;
                        guess_SjisToGlyphCodes(engData_80183A00, engData_8019FF94);
                        func_8001CE28(spr, (s32)engData_8019FF94);
                        spr->head.unk8.w.unk8.s = -0x68;
                        spr->head.unk8.w.unkA.s = -0xC;
                        spr->head.unk2C.s = 1;
                        spr->head.unk24.b.unk27.u = 0xB6;
                        a0->unk24.w.unk2A.s = 0;
                        a0->unk24.w.unk28.s = 0;
                        engData_8019FF40 = 0;
                        engData_8019FF3C[0] = 0;
                        engData_8019FF38 = 0;
                        func_8017C234(a0);
                        a0->unk2.u++;
                    }
                }
            }
        }
    }
}
