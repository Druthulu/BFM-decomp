/* func_8016C188 — shared body (overlay slot 0x80128158, h_exact 467ccd9e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016C188(s32 param)
{
    Unkstruct_8011D030 *s1;
    Unkstruct_800B5BD8 *s2;
    u8 *s0;
    u16 buf[3];
    s16 *pBCC;
    s16 *pBD4;
    s32 t34;

    extern void func_80015954(SVECTOR *a0, s32 a1);
    extern s32 guess_FadeOutColorPair(s32 a0, s32 a1, s32 a2, Poly12Obj *a3);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
    extern void guess_BuildCircle12Points(void *, unsigned short);
    extern u8 D_8018ED7C[];
    extern s16 D_8018EDC4;
    extern s16 D_8018EDC6;
    extern s16 D_8018EDC8;
    extern s16 D_8018EDCC;
    extern s16 D_8018EDCE;
    extern s16 D_8018EDD0;
    s32 param2;
    param2 = param;

    s1 = param2;
    s2 = ((s32 (*)(void))guess_AllocSpriteObject)();
    *(s32 *)((u8 *)s1 + 0x20) = (s32)s2;
    if (s2 != 0) {
        s1->unk10.i.hi.u = s1->unk4.i.hi.u;
        s1->unk14.i.hi.u = s1->unk8.i.hi.u;
        s1->unk18.i.hi.u = s1->unkC.i.hi.u;
        t34 = s1->unk34.val;
        buf[0] = s1->unk10.i.hi.u;
        buf[1] = s1->unk14.i.hi.u;
        buf[2] = s1->unk18.i.hi.u;
        ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(t34, buf, buf);
        ((void (*)(void *, s32))func_80015954)(buf, (u8 *)s1 + 4);
        s0 = D_8018ED7C;
        ((void (*)(void *, void *))guess_InitObjectKind6)(s2, s0);
        s2->head.unk18.w.unk1E.s = 0xCCC;
        s2->head.unk4.s = s2->head.unk4.s | 0x50000000;
        ((void (*)(void *, s32))guess_BuildCircle12Points)(s0, 0x80);
        s2->head.unk18.w.unk1A.s = 0;
        s2->head.unk18.w.unk18.s = 0;
        s1->unk10.i.lo.s = 0;
        pBCC = &D_8018EDC4;
        pBD4 = &D_8018EDCC;
        *pBCC = 0x20;
        D_8018EDC6 = 0x20;
        D_8018EDC8 = 0;
        *pBD4 = 0xC0;
        D_8018EDCE = 0xC0;
        D_8018EDD0 = 0;
        ((s32 (*)(void *, void *, void *, void *))guess_FadeOutColorPair)(s1, pBCC, pBD4, s0);
        s1->unk2.u = s1->unk2.u + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(s1);
    }
}
