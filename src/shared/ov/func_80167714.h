/* func_80167714 — shared body (overlay slot 0x80128158, h_exact a7f0e3d6). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 rand(void);
void func_80167714(Unkstruct_8011D030 *param_1) {
    Ent_80164930_80164930 *psVar7;
    s32 iVar2;
    Unkstruct_8001C9D0 *src;
    u32 uVar4;
    psVar7 = (Ent_80164930_80164930 *)((s32 *)param_1->unk34.e);
    if (psVar7->f0 != 1) {
        goto LAB_80167894;
    }
    if (param_1->unk10.i.hi.s > param_1->unk10.i.lo.s) {
        iVar2 = param_1->unk1C.s;
        if (iVar2 < 1) goto LAB_801677b0;
        param_1->unk10.i.lo.u = rand() & 0x30;
        iVar2 = -0x20;
    } else {
        iVar2 = param_1->unk1C.s;
        if (-1 < iVar2) goto LAB_801677b0;
        param_1->unk10.i.lo.u = (rand() & 0x30) + 0x40;
        iVar2 = 0x20;
    }
    param_1->unk1C.s = iVar2;
LAB_801677b0:
    param_1->unk10.i.hi.s = param_1->unk10.i.hi.u + param_1->unk1C.s;
    if ((param_1->unk2C.val.u & 8) != 0) {
        param_1->unk30.val.s = param_1->unk30.val.s + 0x80;
    } else {
        param_1->unk30.val.s = param_1->unk30.val.s - 0x40;
    }
    uVar4 = param_1->unk2C.val.u;
    param_1->unk2C.val.u = uVar4 + 1;
    if ((uVar4 & 0xf) == 0) {
        guess_PlaySoundUnlessSkipped(0x44e);
    }
    src = psVar7->unk20.p;
    *(Blk16 *)((u8 *)param_1 + 0x38) = *(Blk16 *)((u8 *)src + 0x34);
    *(Blk16 *)((u8 *)param_1 + 0x48) = *(Blk16 *)((u8 *)src + 0x44);
    func_801670E4(param_1, 0, 0, 0);
    if ((*(u32 *)(*(s32 *)(param_1->unk34.val + 0x4c) + 0x44) & 0x20) == 0) {
        param_1->unk2.s = param_1->unk2.s - 1;
    }
    return;
LAB_80167894:
    ((void (*)(void *))guess_FreeSmallObject)(param_1);
}
