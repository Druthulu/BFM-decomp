/* func_801647A4 — shared body (overlay slot 0x80128158, h_exact dc3af0ec). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801647A4(Ent_80164930_80164930 *param_1) {
    Unkstruct_8001C9D0 *iVar1;

    iVar1 = (Unkstruct_8001C9D0 *)((s32 (*)(void))func_8014659C)();
    param_1->unk20.val = (s32)iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32, void *))func_8001C810)(iVar1, &D_800DF2E0);
        *(s32 **)((u8 *)iVar1 + 0x80) = &D_80181690;
        iVar1->head.unk4.u = iVar1->head.unk4.u | 0x50000000;
        CAST_ALIAS(u16, (u8 *)iVar1, 0x2C) = CAST_ALIAS(u16, (u8 *)iVar1, 0x2C) | 0xb0;
        D_801816C4 = 0x80;
        D_801816C2 = 0x80;
        D_801816C0 = 0x80;
        CAST_ALIAS(u16, (u8 *)iVar1, 0x1A) = 0;
        param_1->unk60.u = 0;
        param_1->unk62.u = 0x200;
        ((s32 (*)(void *))func_80164A74)(param_1);
        ((void (*)(void *))guess_NextStep)(param_1);
    } else {
        func_80164930(param_1);
    }
}
