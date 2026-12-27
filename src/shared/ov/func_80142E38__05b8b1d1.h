/* func_80142E38 — shared body (overlay slot 0x80128158, h_exact 05b8b1d1). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80142E38(Unkstruct_801202A0 *param_1)
{
    short sVar1;
    Unkstruct_8001C9D0 *iVar2;

    param_1->unk20.m = iVar2 = ((Unkstruct_8001C9D0 *(*)(void))guess_AllocModelObject)();
    if (iVar2 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(void *, void *))guess_InitModelObjectKind3)(iVar2, &engData_80180060);
        sVar1 = (*(unsigned short *)((u8 *)param_1 + 0x70) & 0xf) * 0x600 + 0x1200;
        iVar2->head.unk18.w.unk1A.s = sVar1;
        iVar2->head.unk18.w.unk18.s = sVar1;
        param_1->unkFC.h = 0;
        ((void (*)(void *))func_80142B2C)(param_1);
    }
}
