/* func_80169F3C — shared body (overlay slot 0x80128158, h_exact 99a1d89d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80169F3C(Unkstruct_8011D030 *param_1)
{
    Unkstruct_800B5BD8 *iVar1;

    ((int (*)(void *, int))func_800D1FC8)(param_1, 6);
    iVar1 = (Unkstruct_800B5BD8 *)func_800D21C4(param_1, engData_80181C98, 0x16);
    if (iVar1 != 0) {
        param_1->unk20.s = iVar1;
        iVar1->head.unk18.w.unk1A.s = 0x2000;
        iVar1->head.unk18.w.unk18.s = 0x2000;
        iVar1->head.unk24.b.unk26 = 0x60;
        iVar1->head.unk24.b.unk25.s = 0x60;
        iVar1->head.unk24.b.unk24.s = 0x60;
        iVar1->head.unk4.u = iVar1->head.unk4.u | 0x50000000;
        ((void (*)(void *, int, void *))guess_StartPairSequence)(iVar1, (u8 *)param_1 + 0x24, engData_80181C58);
        param_1->unk2.s = param_1->unk2.s + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
}
