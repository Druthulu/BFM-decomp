/* func_8016BD78 — shared body (overlay slot 0x80128158, h_exact d6afde15). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of func_8016BFA8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x110, ov_SC03_126 objdump */
s32 func_8016BD78(Unkstruct_8011D030 *param_1)
{
    extern void guess_UpdateAttachedPos(Unkstruct_8011D030 *param);
    extern u8 D_8018EDBD;
    extern u8 D_8018EDBE;
    extern u8 D_8018EDC1;
    extern u8 D_8018EDC2;

    Unkstruct_800B5BD8 *iVar2;
    u16 uVar1;
    u8 *p1;
    u8 *p2;

    iVar2 = param_1->unk20.s;
    guess_UpdateAttachedPos(param_1);

    p1 = &(*(u8 *)&D_8018EDBC);
    if (*p1 != 0) *p1 -= 4;
    if (D_8018EDBD != 0) D_8018EDBD -= 4;
    if (D_8018EDBE != 0) D_8018EDBE -= 4;
    p2 = &(*(u8 *)&D_8018EDC0);
    if (*p2 != 0) *p2 -= 4;
    if (D_8018EDC1 != 0) D_8018EDC1 -= 4;
    if (D_8018EDC2 != 0) D_8018EDC2 -= 4;

    uVar1 = iVar2->head.unk18.w.unk18.u - 0x80;
    iVar2->head.unk18.w.unk18.u = uVar1;
    if ((s32)((unsigned int)uVar1 << 0x10) < 0) {
        iVar2->head.unk18.w.unk18.u = 0;
        param_1->unk2.s = param_1->unk2.s + 1;
    }
    iVar2->head.unk10.w.unk12.u = (iVar2->head.unk10.w.unk12.u + 0x22) & 0xfff;

    ((void (*)(void *, u8 *, u8 *, s32))func_8016BFA8)(param_1, p1, p2, (u8 *)iVar2 + 0x18);
}
