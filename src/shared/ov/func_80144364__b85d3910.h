/* func_80144364 — shared body (overlay slot 0x80128158, h_exact b85d3910). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80144364(Unkstruct_801202A0 *param_1) {
    Unkstruct_800B5BD8 *iVar3;
    u16 uVar2;
    s16 sVar1;

    iVar3 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (iVar3 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        uVar2 = *(u16 *)(*(int *)((u8 *)param_1 + 0x64) + 0x36);
        param_1->unkCC.val = (s32)iVar3;
        param_1->unkFC.u = uVar2;
        func_8001CB6C((u8 *)iVar3, (s32)&D_801803DC, 0x250, 0x1A0);
        iVar3->head.unk4.s = 0x60000000;
        iVar3->head.unk24.b.unk27.u = 0x14;
        iVar3->head.unk10.w.unk10.u = 0x400;
        iVar3->head.unk8.w.unk8.u = *(u16 *)(*(int *)((u8 *)param_1 + 0x64) + 6);
        iVar3->head.unk8.w.unkA.u = *(u16 *)(*(int *)((u8 *)param_1 + 0x64) + 0xA);
        iVar3->head.unk8.w.unkC.u = *(u16 *)(*(int *)((u8 *)param_1 + 0x64) + 0xE);
        sVar1 = param_1->unk70.s;
        if (sVar1 != 0) {
            iVar3->head.unk18.w.unk1A.s = sVar1;
            iVar3->head.unk18.w.unk18.s = sVar1;
        } else {
            iVar3->head.unk18.w.unk1A.u = 0x2000;
            iVar3->head.unk18.w.unk18.u = 0x2000;
        }
        param_1->unk2.u = 1;
    }
}
