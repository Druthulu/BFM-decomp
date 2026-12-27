/* func_8016B5C0 — shared body (overlay slot 0x80128158, h_exact 02321b9f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016B5C0(Unkstruct_8011D030 *param_1) {
    Unkstruct_800B5BD8 *iVar4;
    s32 iVar2;
    s32 iVar5;
    s16 sVar1;
    s16 *psVar5;
    s32 i;

    iVar4 = param_1->unk18.s;
    if (((s32 (*)(void))func_8016B9F8)() != 0) {
        goto L984;
    }
    sVar1 = iVar4->head.unk18.w.unk1A.s + 0x200;
    iVar4->head.unk18.w.unk1A.s = sVar1;
    iVar4->head.unk18.w.unk18.s = sVar1;
    if (param_1->unk2C.val.s == 0) {
        iVar2 = param_1->unk1C.s;
    } else {
        iVar2 = param_1->unk1C.s / 3;
    }
    iVar5 = param_1->unk1C.s + -0x20;
    param_1->unk1C.s = iVar5;
    if (iVar5 >= 0) {
        goto LOOP;
    }
L984:
    ((void (*)(void *))guess_FreeSmallObjectAndParts)(param_1);
    return;
LOOP:
    i = 0;
    psVar5 = engData_80181DE4;
    do {
        func_8016B6BC(param_1, iVar2, (s32)*psVar5, (s32)(s16)i);
        psVar5 = psVar5 + 1;
        i = i + 1;
    } while (i < 6);
    func_8016B91C(param_1);
    return;
}
