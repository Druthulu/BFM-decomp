/* func_8017BEF8 — shared body (overlay slot 0x80128158, h_exact 5c7e6c6f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017BEF8(Unkstruct_8011D030 *param_1)

{
    Unkstruct_800B5BD8 *s0;
    Unkstruct_8011D030 *s1;
    extern u8 D_80182C64[];
    Unkstruct_800B5BD8 *v0;

    v0 = ((s32 (*)(void))guess_AllocSpriteObject)();
    s0 = v0;
    s1 = param_1;
    *(s32 *)((u8 *)s1 + 0x20) = (s32)v0;

    if (v0 == 0) {
        ((void (*)(void *))guess_FreeSmallObject)(s1);
        return;
    }

    func_8001CC3C(s0, D_80182C64, 0x290, 0x100);
    s0->head.unk24.b.unk27.u = 0x64;
    s0->head.unk18.w.unk1A.s = 0x2000;
    s0->head.unk18.w.unk18.s = 0x2000;
    s0->head.unk10.w.unk14.s = -0xE3;
    s0->head.unk4.s |= 0x8000000;
    guess_SetWaitTimer_2((s32 *)s1, 4);
    s1->unk2.u += 1;
}
