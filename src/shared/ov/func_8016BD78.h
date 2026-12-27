/* func_8016BD78: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of func_8016BFA8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x110, ov_SC01_000 objdump */
s32 func_8016BD78(s32 param_1)
{

    s32 iVar2;
    u16 uVar1;
    u8 *p1;
    u8 *p2;

    iVar2 = (void *)((Unkstruct_8011D030 *)param_1)->unk20.s;
    guess_UpdateAttachedPos(param_1);

    p1 = &(*(u8 *)&engData_801A4B1C);
    if (*p1 != 0) *p1 -= 4;
    if (engData_801A4B1D != 0) engData_801A4B1D -= 4;
    if (engData_801A4B1E != 0) engData_801A4B1E -= 4;
    p2 = &(*(u8 *)&engData_801A4B20);
    if (*p2 != 0) *p2 -= 4;
    if (engData_801A4B21 != 0) engData_801A4B21 -= 4;
    if (engData_801A4B22 != 0) engData_801A4B22 -= 4;

    uVar1 = ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk18.u - 0x80;
    ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk18.u = uVar1;
    if ((s32)((unsigned int)uVar1 << 0x10) < 0) {
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk18.u = 0;
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    }
    ((Unkstruct_800B5BD8 *)iVar2)->head.unk10.w.unk12.u = (((Unkstruct_800B5BD8 *)iVar2)->head.unk10.w.unk12.u + 0x22) & 0xfff;

    ((void (*)(s32, u8 *, u8 *, s32))func_8016BFA8)(param_1, p1, p2, iVar2 + 0x18);
}
