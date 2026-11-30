/* func_8014477C — shared body (overlay slot 0x80128158, h_exact 6672be9f). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8014477C(Unkstruct_801202A0 *param_1) {
    s32 v0;
    s32 v1;
    s32 uVar2;
    s32 addr;
    s32 gv;
    s32 fv;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    param_1->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((void (*)(s32, void *))guess_InitModelObjectKind3)(v0, &D_80180404);
    if (*(u16 *)(*(s32 *)((s32)param_1 + 0x64)) != 0) {
        param_1->unkFC.s = *(u16 *)(*(s32 *)((s32)param_1 + 0x64) + 0x36);
        uVar2 = *(s32 *)(*(s32 *)((s32)param_1 + 0x64) + 0x58);
        if (uVar2 != 0) {
            addr = uVar2 & 0xFFFFFFF;
            gv = *(u16 *)((addr | 0x80000000) + 8);
            fv = param_1->unk8.i.hi.u - 0x30;
            param_1->unk8.i.hi.u = gv + fv;
        } else {
            param_1->unk8.i.hi.u = param_1->unk8.i.hi.u - 0x60;
        }
    }
    ((void (*)(void *, void *))guess_StartActorSequence)(param_1, &D_80180410);
    v1 = (s32)param_1->unk70.s << 0xC;
    param_1->unk2.s = 1;
    *(s16 *)(param_1->unk20.val + 0x12) = v1 / 3;
    param_1->unk1C.s = 0x78;
}
