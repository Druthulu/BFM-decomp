/* func_80143D28 — shared body (overlay slot 0x80128158, h_exact ebe16725). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80143D28(Unkstruct_801202A0 *param_1) {

    extern MatEntry D_80180BD4[];
    s32 iVar2 = *(s32 *)((u8 *)param_1 + 0x64); /* $s1 */
    MatEntry *p = &D_80180BD4[param_1->unk70.s];
    u16 uVar5 = p->f8;
    RenderHead *iVar3 = param_1->unk20.h;
    s32 sVar4;
    s32 iVar1;

    iVar3->unk10.w.unk14.s = uVar5;
    iVar3->unk10.w.unk12.u = iVar3->unk10.w.unk12.u + p->fa;
    sVar4 = 0x1000;
    ((void (*)(void *, void *, void *))ApplyMatrixSV)((void *)(param_1->unk20.val + 0x34), p, (void *)((u8 *)param_1 + 0x50));

    if (param_1->unkFE.s == 0 &&
        (iVar2 == 0 || *(s16 *)(iVar2 + 0x36) != param_1->unkFC.s ||
         *(u8 *)(iVar2 + 0xc1) != 6)) {
        if (0x10 < param_1->unk1C.s) {
            param_1->unk1C.s = 0x10;
        }
        param_1->unkFE.s = 1;
    }

    iVar1 = param_1->unk1C.s;
    if (iVar1 < 0x11) {
        sVar4 = iVar1 << 8;
    }
    if (0x73 < iVar1) {
        sVar4 = (0x78 - iVar1) << 10;
    }
    iVar3->unk18.w.unk18.s = iVar3->unk18.w.unk1A.s = iVar3->unk18.w.unk1C.s = sVar4;

    if (guess_TickWaitTimer(param_1)) {
        guess_FreeActor((void *)param_1);
    }
}
