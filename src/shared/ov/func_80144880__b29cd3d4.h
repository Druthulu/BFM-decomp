/* func_80144880 — shared body (overlay slot 0x80128158, h_exact b29cd3d4). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80144880(s32 param_1)
{
    Unkstruct_800B5BD8 *obj;   /* $s0 */
    Unkstruct_801202A0 *self = param_1;  /* $s1 */
    s32 b;    /* $v0 */
    s32 e;

    obj = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (obj == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(self);
    } else {
        self->unkFC.h = self->unk64->unk36;
        self->unkCC.val = (s32)obj;
        if (self->unk70 == 1) {
            func_8001CB6C((u8 *)obj, (s32)&engData_80180520, 0x250, 0x1A0);
            b = 0x14;
        } else {
            func_8001CB6C((u8 *)obj, (s32)&engData_80180590, 0x300, 0x1D0);
            b = 0x6A;
        }
        obj->head.unk24.b.unk27.u = (u8)b;
        obj->head.unk4.s = 0x60000000;
        obj->head.unk10.w.unk10.u = 0x400;
        obj->head.unk8.w.unk8.u = self->unk64->unk4.i.hi.u;
        obj->head.unk8.w.unkA.u = self->unk64->unk8.i.hi.u;
        e = self->unk64->unkC.i.hi.u;
        obj->head.unk18.w.unk1A.u = 0x4000;
        obj->head.unk18.w.unk18.u = 0x4000;
        obj->head.unk8.w.unkC.u = (u16)e;
        self->unk2 = (s16)self->unk2 + 1;
    }
}
