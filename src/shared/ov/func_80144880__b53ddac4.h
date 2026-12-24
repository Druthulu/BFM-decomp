/* func_80144880 — shared body (overlay slot 0x80128158, h_exact b53ddac4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80144880(s32 param_1)
{
    Unkstruct_800B5BD8 *obj;   /* $s0 */
    s32 self = param_1;  /* $s1 */
    s32 b;    /* $v0 */
    s32 e;

    obj = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (obj == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(self);
    } else {
        *(u16 *)(self + 0xFC) = *(u16 *)(*(s32 *)(self + 0x64) + 0x36);
        *(s32 *)(self + 0xCC) = (s32)obj;
        if (*(s16 *)(self + 0x70) == 1) {
            func_8001CB6C((u8 *)obj, (s32)&D_80180B90, 0x250, 0x1A0);
            b = 0x14;
        } else {
            func_8001CB6C((u8 *)obj, (s32)&D_80180C00, 0x300, 0x1D0);
            b = 0x6A;
        }
        obj->head.unk24.b.unk27.u = (u8)b;
        obj->head.unk4.s = 0x60000000;
        obj->head.unk10.w.unk10.u = 0x400;
        obj->head.unk8.w.unk8.u = *(u16 *)(*(s32 *)(self + 0x64) + 6);
        obj->head.unk8.w.unkA.u = *(u16 *)(*(s32 *)(self + 0x64) + 0xA);
        e = *(u16 *)(*(s32 *)(self + 0x64) + 0xE);
        obj->head.unk18.w.unk1A.u = 0x4000;
        obj->head.unk18.w.unk18.u = 0x4000;
        obj->head.unk8.w.unkC.u = (u16)e;
        *(s16 *)(self + 2) = *(s16 *)(self + 2) + 1;
    }
}
