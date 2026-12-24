/* func_8016BEA0 — shared body (overlay slot 0x80128158, h_exact 0a1f8b82). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of guess_FreeSmallObject or lh $v0, 0x1A($s0) at ov_SC03_126:0x8016BF04; no byte-neutral return: `return 0;` moved `bgez v0,<func_8016BEA0+0x80>` at +0x6C, ov_SC03_126 objdump */
s32 func_8016BEA0(Unkstruct_8011D030 *param_1)
{
    extern void guess_UpdateAttachedPos(Unkstruct_8011D030 *param);

    Unkstruct_800B5BD8 *iVar2;
    unsigned short uVar1;

    iVar2 = (Unkstruct_800B5BD8 *)(*(int *)(((int)param_1) + 0x20));
    guess_UpdateAttachedPos(param_1);
    uVar1 = *(unsigned short *)(((int)param_1) + 0x10) - 0x18;
    *(unsigned short *)(((int)param_1) + 0x10) = uVar1;
    *(unsigned short *)((u8 *)iVar2 + 0x1a) = *(unsigned short *)((u8 *)iVar2 + 0x1a) + uVar1;
    *(unsigned short *)((u8 *)iVar2 + 0x12) = (*(unsigned short *)((u8 *)iVar2 + 0x12) + 0x22) & 0xfff;
    ((void (*)(int, void *, void *, int))func_8016BFA8)(((int)param_1), &(*(int *)&D_8018EDBC), &(*(int *)&D_8018EDC0), (u8 *)iVar2 + 0x18);
    if (iVar2->head.unk18.w.unk1A.s < 0) {
        ((void (*)(int))guess_FreeSmallObject)(((int)param_1));
    }
}
