/* func_8016B4F8 — shared body (overlay slot 0x80128158, h_exact 0b2cc462). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016B4F8(Unkstruct_8011D030 *param_1)
{
    int iVar1;
    int uVar2;
    int buf[2];

    ((void (*)(int, void *))guess_CopyVec3HighHalves)((u8 *)param_1 + 4, &D_8018EC80);
    if (func_8016B9F8(param_1) == 0) {
        param_1->unk18.val = 0;
        param_1->unk14.val = 0;
        param_1->unk10.val = 0;
        iVar1 = func_8016B834(param_1, 0);
        param_1->unk10.val = iVar1;
        if (iVar1 != 0) {
            iVar1 = func_8016B834(param_1, 1);
            param_1->unk14.val = iVar1;
            if (iVar1 != 0) {
                iVar1 = func_8016B834(param_1, 2);
                param_1->unk18.val = iVar1;
                if (iVar1 != 0) goto success;
            }
        }
    }
    ((void (*)(void *))guess_FreeSmallObjectAndParts)(param_1);
    return;
success:
    func_8016B91C(param_1);
    uVar2 = param_1->unk2C.val.s;
    if (uVar2 == 0) {
        uVar2 = 0xf0;
    } else {
        uVar2 = 0x2d0;
    }
    param_1->unk1C.s = uVar2;
    uVar2 = *(unsigned short *)((u8 *)param_1 + 2);
    uVar2 = uVar2 + 1;
    *(unsigned short *)((u8 *)param_1 + 2) = uVar2;
}
