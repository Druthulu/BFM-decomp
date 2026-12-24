/* func_80169F3C — shared body (overlay slot 0x80128158, h_exact 99a1d89d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80169F3C(Unkstruct_8011D030 *param_1)
{
    int iVar1;

    ((int (*)(void *, int))func_800D1FC8)(param_1, 6);
    iVar1 = func_800D21C4(param_1, D_80181B54, 0x16);
    if (iVar1 != 0) {
        *(int *)((u8 *)param_1 + 0x20) = iVar1;
        *(short *)(iVar1 + 0x1a) = 0x2000;
        *(short *)(iVar1 + 0x18) = 0x2000;
        *(char *)(iVar1 + 0x26) = 0x60;
        *(char *)(iVar1 + 0x25) = 0x60;
        *(char *)(iVar1 + 0x24) = 0x60;
        *(unsigned int *)(iVar1 + 4) = *(unsigned int *)(iVar1 + 4) | 0x50000000;
        ((void (*)(int, int, void *))guess_StartPairSequence)(iVar1, (u8 *)param_1 + 0x24, D_80181B14);
        param_1->unk2.s = param_1->unk2.s + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    }
}
