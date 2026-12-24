/* func_8016DA7C — shared body (overlay slot 0x80128158, h_exact 00aabb3f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016DA7C(Unkstruct_8011D030 *param_1)
{
    Unkstruct_800B5BD8 *iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    } else {
        *(s32 *)((u8 *)param_1 + 0x20) = (s32)iVar1;
        ((void (*)(void *, s32, s32, s32))func_8001CC3C)(iVar1, (s32)&D_80182518, 0x250, 0x100);
        iVar1->head.unk24.b.unk27.u = 0x90;
        iVar1->head.unk18.w.unk18.u = 0x3000;
        iVar1->head.unk18.w.unk1A.u = 0x4000;
        iVar1->head.unk4.u = iVar1->head.unk4.u | 0x50000000;
        guess_StartPairSequence(&iVar1->head, (u8 *)param_1 + 0x24, (s32)&D_80182524);
        param_1->unk10.val = 0;
        param_1->unk14.val = 0xfff40000;
        param_1->unk2.s = param_1->unk2.s + 1;
    }
}
