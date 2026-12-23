/* func_8016D688 — shared body (overlay slot 0x80128158, h_exact 58157d89). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016D688(Unkstruct_8011D030 *param_1)
{

    extern unsigned char D_8018EE18[];
    int iVar2;
    int iVar3;

    D_8018EE18[1] = 0xe0;
    D_8018EE18[2] = 0xe0;
    D_8018EE18[0] = 0xe0;
    D_8018EE18[6] = 0;
    D_8018EE18[5] = 0;
    D_8018EE18[4] = 0;
    iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
    if (iVar2 != 0) {
        *(int *)((u8 *)param_1 + 0x20) = iVar2;
        ((void (*)(void *, int))guess_BuildCircle12Points)(D_8018EE18, 0x28);
        guess_InitObjectKind6(iVar2, D_8018EE18);
        *(unsigned short *)(iVar2 + 0x1a) = 0x1400;
        *(unsigned int *)(iVar2 + 4) = *(unsigned int *)(iVar2 + 4) | 0x50000000;
        iVar3 = param_1->unk30.val.s;
        *(unsigned short *)((u8 *)param_1 + 0x28) = *(unsigned short *)(iVar3 + 0x36);
        *(unsigned short *)((u8 *)param_1 + 0x12) = *(unsigned short *)(iVar3 + 6);
        param_1->unk14.i.hi.s = *(unsigned short *)(iVar3 + 0xa) - 0x28;
        *(unsigned short *)((u8 *)param_1 + 0x1a) = *(unsigned short *)(iVar3 + 0xe);
        param_1->unk2.s = param_1->unk2.s + 1;
    }
    return;
}
