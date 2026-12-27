/* gives the actor its label and sets up the polygons of the gauge at its place, empty. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_801202A0 *a0) {
    extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
    extern void func_8001CE28(struct Unkstruct_800B5BD8 *, s32);

    Unkstruct_800B5BD8 *obj;
    void *bank;
    u16 *x = &a0->unk4.i.hi.u;
    u16 *y = &a0->unk8.i.hi.u;
    s16 *height = &a0->unk70;
    s16 *state = &a0->unk2;
    Unkstruct_800B5BD8 **label = &a0->unkD0.s;

    engData_801942EC = 0;
    engData_801942E0.vx = 0;
    engData_801942D4.vx = 0;

    if (*label == NULL) {
        obj = guess_AllocSpriteObjectHigh();
        if (obj == NULL) {
            return;
        }
        bank = engData_801E42D0;
        guess_SjisToGlyphCodes(a0->blkDC.f.unkDC.p, bank);
        func_8001CE28(obj, bank);
        obj->head.unk8.w.unk8.u = a0->unk4.i.hi.u + 6;
        {
            s32 y = a0->unk8.i.hi.u;
            obj->head.unk2C.u = 3;
            obj->head.unk24.b.unk27.u = 1;
            obj->head.unk8.w.unkA.u = y + 9;
        }
        *label = obj;
    }

    {
        s32 t = *x;
        engData_801E42F8.vx = t;
        engData_801E4308.vx = t - 4;
    }
    {
        s32 t = *y;
        s16 u = t + 7;
        engData_801E4302 = t;
        engData_801E42FA = t;
        engData_801E4312 = u;
        engData_801E430A = u;
    }
    {
        s32 t = *y;
        s16 u = t + 7;
        engData_801E4336 = t;
        engData_801E432E = t;
        engData_801E4346 = u;
        engData_801E433E = u;
    }
    {
        s32 t = *x;
        s32 u = t + 2;
        s32 w = t - 2;
        engData_801E4360.vx = u;
        engData_801E4370.vx = w;
    }
    {
        s32 t = *y;
        engData_801E4320.r = 0xFF;
        engData_801E4318.r = 0xFF;
        engData_801E4324.r = 0xFF;
        engData_801E431C.r = 0xFF;
        engData_801E4321 = 0;
        engData_801E4319 = 0;
        engData_801E4326 = 0;
        engData_801E4322 = 0;
        engData_801E431E = 0;
        engData_801E431A = 0;
        engData_801E4354.r = 0xFF;
        engData_801E434C.r = 0xFF;
        engData_801E436A = t + 4;
        engData_801E4362 = t + 4;
        engData_801E437A = t + 0xB;
        engData_801E4372 = t + 0xB;
        engData_801E4355 = 0xFF;
        engData_801E434D = 0xFF;
        engData_801E4359 = 0xFF;
        engData_801E4351 = 0xFF;
    }

    engData_801E438C.r = 0x40;
    engData_801E4388.r = 0x40;
    engData_801E4384.r = 0x40;
    engData_801E4380.r = 0x40;
    engData_801E438D = 0x40;
    engData_801E4389 = 0x40;
    engData_801E4385 = 0x40;
    engData_801E4381 = 0x40;
    engData_801E438E = 0x40;
    engData_801E438A = 0x40;
    engData_801E4386 = 0x40;
    engData_801E4382 = 0x40;
    engData_801E435A = 0;
    engData_801E4356 = 0;
    engData_801E4352 = 0;
    engData_801E434E = 0;
    engData_801E4330 = 2;
    engData_801E42FC = 2;
    engData_801E4364 = 4;
    engData_801E435C = 0;
    engData_801E4328 = 0;
    engData_801E4390 = 0x60000000;

    if (*height == 0) {
        *height = 0x100;
    }
    engData_801942EC = 2;
    (*state)++;
}
