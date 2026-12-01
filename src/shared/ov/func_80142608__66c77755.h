/* func_80142608 — shared body (overlay slot 0x80128158, h_exact 66c77755). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80142608(Unkstruct_801202A0 *param_1)
{
    s32 iVar1;

    if (param_1->unk70.s != 0) {
        iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    } else {
        iVar1 = func_8012C1DC(*(s32 *)((u8 *)param_1 + 100));
    }
    param_1->unk20.val = iVar1;
    if (iVar1 != 0) {
        guess_InitModelObjectKind3(iVar1, (s32)&D_80180690);
        *(short *)(iVar1 + 0x1a) = 0x200;
        *(short *)(iVar1 + 0x18) = 0x200;
        param_1->unkFC.s = 0x40;
        if (param_1->unk70.s != 0) {
            goto ad50;
        }
        if (*(s32 *)((u8 *)param_1 + 100) != 0) {
            param_1->unkFE.s = *(short *)(*(s32 *)((u8 *)param_1 + 100) + 0x36);
            goto ad50;
        }
    }
    ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    return;
ad50:
    param_1->unk98.s = 0;
    *(s32 *)((u8 *)param_1 + 0x90) = 0;
    ((void (*)(void *))func_8012AD50)(param_1);
}
