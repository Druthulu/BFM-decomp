/* func_8016BEA0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of guess_FreeSmallObject or lh $v0, 0x1A($s0) at ov_SC03_126:0x8016BF04; no byte-neutral return: `return 0;` moved `bgez v0,<func_8016BEA0+0x80>` at +0x6C, ov_SC03_126 objdump */
s32 func_8016BEA0(Unkstruct_8011D030 *param_1)
{

    Unkstruct_800B5BD8 *iVar2;
    unsigned short uVar1;

    iVar2 = param_1->unk20.s;
    guess_UpdateAttachedPos(param_1);
    uVar1 = param_1->unk10.i.lo.u - 0x18;
    param_1->unk10.i.lo.u = uVar1;
    iVar2->head.unk18.w.unk1A.u = iVar2->head.unk18.w.unk1A.u + uVar1;
    iVar2->head.unk10.w.unk12.u = (iVar2->head.unk10.w.unk12.u + 0x22) & 0xfff;
    ((void (*)(int, void *, void *, int))func_8016BFA8)(((int)param_1), &engData_801A4B1C, &engData_801A4B20, (u8 *)iVar2 + 0x18);
    if (iVar2->head.unk18.w.unk1A.s < 0) {
        ((void (*)(int))guess_FreeSmallObject)(((int)param_1));
    }
}
