/* func_801647A4 — shared body (overlay slot 0x80128158, h_exact 1eeea95d). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801647A4(Ent_80164930_80164930 *param_1) {
    Unkstruct_8001C9D0 *iVar1;

    iVar1 = (Unkstruct_8001C9D0 *)((s32 (*)(void))func_8014659C)();
    param_1->unk20.val = (s32)iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32, void *))func_8001C810)(iVar1, &D_800DF2E0);
        iVar1->unk80.val = (s32)&engData_801817D4;
        iVar1->head.unk4.u = iVar1->head.unk4.u | 0x50000000;
        { u16 *q = &iVar1->head.unk2C.u; *q = iVar1->head.unk2C.u | 0xb0; }
        engData_80181808 = 0x80;
        engData_80181806 = 0x80;
        engData_80181804 = 0x80;
        { u16 *q = &iVar1->head.unk18.w.unk1A.u; *q = 0; }
        param_1->unk60.u = 0;
        param_1->unk62.u = 0x200;
        ((s32 (*)(void *))func_80164A74)(param_1);
        ((void (*)(void *))guess_NextStep)(param_1);
    } else {
        func_80164930(param_1);
    }
}
