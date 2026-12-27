/* func_80142EC0 — shared body (overlay slot 0x80128158, h_exact 41e70b0a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80142EC0(s32 param_1) {

    Unkstruct_801202A0 *d = param_1;
    Unkstruct_8001C9D0 *obj;
    Unkstruct_8001C9D0 *ret;
    s16 sVar2;

    do { ret = ((Unkstruct_8001C9D0 *(*)(void))guess_AllocModelObject)(); } while (0);
    obj = ret;
    d->unk20.m = ret;
    if (ret == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(d);
    } else {
        guess_InitModelObjectKind3((s32)obj, 0);
        sVar2 = (s16)(((u16)d->unk70 & 0xf) * 0x600 + 0xc00);
        obj->head.unk18.w.unk1A.s = sVar2;
        obj->head.unk18.w.unk18.s = sVar2;
        d->unkFC.h = 0;
        ((void (*)(void *, s32))guess_StartActorSequence)(d, engData_8018022C[(u16)d->unk70 & 0xf]);
        ((void (*)(void *))func_80142B2C)(d);
    }
}
