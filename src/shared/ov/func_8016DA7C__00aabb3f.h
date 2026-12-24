/* func_8016DA7C — shared body (overlay slot 0x80128158, h_exact 00aabb3f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8016DA7C(Unkstruct_8011D030 *param_1)
{
    s32 iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(param_1);
    } else {
        *(s32 *)((u8 *)param_1 + 0x20) = iVar1;
        ((void (*)(s32, s32, s32, s32))func_8001CC3C)(iVar1, (s32)&D_80182518, 0x250, 0x100);
        *(u8 *)(iVar1 + 0x27) = 0x90;
        *(u16 *)(iVar1 + 0x18) = 0x3000;
        *(u16 *)(iVar1 + 0x1a) = 0x4000;
        *(u32 *)(iVar1 + 4) = *(u32 *)(iVar1 + 4) | 0x50000000;
        guess_StartPairSequence(iVar1, (u8 *)param_1 + 0x24, (s32)&D_80182524);
        param_1->unk10.val = 0;
        param_1->unk14.val = 0xfff40000;
        param_1->unk2.s = param_1->unk2.s + 1;
    }
}
