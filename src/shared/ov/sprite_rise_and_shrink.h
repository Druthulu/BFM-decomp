/* the sprite rises faster and faster and gets smaller until its sequence ends, then the object is freed. The including site defines SHARED_FN. */
void SHARED_FN(Unkstruct_8011D030 *param_1)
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
