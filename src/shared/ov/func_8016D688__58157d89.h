/* func_8016D688 — shared body (overlay slot 0x80128158, h_exact 58157d89). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016D688(Unkstruct_8011D030 *param_1)
{

    extern unsigned char D_8018EE18[];
    Unkstruct_800B5BD8 *iVar2;
    Unkstruct_801202A0 *iVar3;

    D_8018EE18[1] = 0xe0;
    D_8018EE18[2] = 0xe0;
    D_8018EE18[0] = 0xe0;
    D_8018EE18[6] = 0;
    D_8018EE18[5] = 0;
    D_8018EE18[4] = 0;
    iVar2 = ((int (*)(void))guess_AllocSpriteObject)();
    if (iVar2 != 0) {
        param_1->unk20.s = iVar2;
        ((void (*)(void *, int))guess_BuildCircle12Points)(D_8018EE18, 0x28);
        guess_InitObjectKind6(iVar2, D_8018EE18);
        iVar2->head.unk18.w.unk1A.u = 0x1400;
        iVar2->head.unk4.u = iVar2->head.unk4.u | 0x50000000;
        iVar3 = param_1->unk30.act;
        param_1->unk24.w.unk28.u = iVar3->unk36.u;
        param_1->unk10.i.hi.u = iVar3->unk4.i.hi.u;
        param_1->unk14.i.hi.s = iVar3->unk8.i.hi.u - 0x28;
        param_1->unk18.i.hi.u = iVar3->unkC.i.hi.u;
        param_1->unk2.s = param_1->unk2.s + 1;
    }
    return;
}
