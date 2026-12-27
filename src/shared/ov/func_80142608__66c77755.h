/* func_80142608 — shared body (overlay slot 0x80128158, h_exact 66c77755). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80142608(Unkstruct_801202A0 *param_1)
{
    Unkstruct_8001C9D0 *iVar1;

    if (param_1->unk70 != 0) {
        iVar1 = ((Unkstruct_8001C9D0 *(*)(void))guess_AllocModelObject)();
    } else {
        iVar1 = (Unkstruct_8001C9D0 *)func_8012C1DC(param_1->unk64);
    }
    param_1->unk20.m = iVar1;
    if (iVar1 != 0) {
        guess_InitModelObjectKind3((s32)iVar1, (s32)&engData_80180020);
        iVar1->head.unk18.w.unk1A.s = 0x200;
        iVar1->head.unk18.w.unk18.s = 0x200;
        param_1->unkFC.h = 0x40;
        if (param_1->unk70 != 0) {
            goto ad50;
        }
        if (param_1->unk64 != 0) {
            param_1->unkFE.h = (s16)param_1->unk64->unk36;
            goto ad50;
        }
    }
    ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    return;
ad50:
    param_1->unk98 = 0;
    param_1->unk90 = 0;
    ((void (*)(void *))func_8012AD50)(param_1);
}
