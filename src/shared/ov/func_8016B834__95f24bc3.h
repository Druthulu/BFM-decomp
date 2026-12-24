/* func_8016B834 — shared body (overlay slot 0x80128158, h_exact 95f24bc3). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
int func_8016B834(Unkstruct_8011D030 *param_1, int param_2) {
    int *puVar3;
    int *puVar2;
    Unkstruct_800B5BD8 *iVar1;

    puVar2 = (int *)(D_8018EC88 + param_2 * 0x40);
    puVar3 = D_80182498[param_1->unk2C.val.s];
    iVar1 = ((int (*)(void))guess_AllocSpriteObject)();
    if (iVar1 != 0) {
        guess_InitObjectKind6(iVar1, puVar2);
        guess_BuildCircle12Points(puVar2, D_801824A0[param_2]);
        puVar2[0] = *(int *)((int)puVar3 + param_2 * 8);
        puVar2[1] = *(int *)((int)puVar3 + param_2 * 8 + 4);
        *(unsigned int *)((u8 *)iVar1 + 4) = *(unsigned int *)((u8 *)iVar1 + 4) | 0x50040000;
        iVar1->head.unk18.w.unk1E.s = D_801824A8[param_2];
    }
    return (s32)iVar1;
}
