/* func_8016DB34 — shared body (overlay slot 0x80128158, h_exact 5e5b0146). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8016DB34(Unkstruct_8011D030 *param_1)
{
    Unkstruct_800B5BD8 *iVar2;
    iVar2 = param_1->unk20.s;
    if (((s32 (*)(void *, s32))guess_StepPairSequence)(iVar2, (u8 *)param_1 + 0x24) != 0) {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    } else {
        iVar2->head.unk24.b.unk27.s = param_1->unk24.w.unk28.b - 0x70;
        param_1->unk10.val = param_1->unk10.val - 0x60000;
        param_1->unk14.val = param_1->unk14.val + param_1->unk10.val;
        param_1->unk8.val = param_1->unk8.val + param_1->unk14.val;
        iVar2->head.unk18.w.unk18.s = iVar2->head.unk18.w.unk18.s - 0x500;
        iVar2->head.unk18.w.unk1A.s = iVar2->head.unk18.w.unk1A.s - 0x300;
    }
}
