/* func_80180B84 — shared body (overlay slot 0x80128158, h_exact 5c8b46bf). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void guess_NextStep(void *a0);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *a0);
extern u16 D_800DF2E0;
extern s32 D_8018F510;
extern Unkstruct_8017D598_3 D_8018F56C[];
void func_80180B84(Ent_80164930_80164930 *param_1) {
    Unkstruct_8001C9D0 *iVar1;
    iVar1 = func_8014659C();
    param_1->unk20.val = (s32)iVar1;
    if (iVar1 != 0) {
        ((void (*)(Unkstruct_8001C9D0 *, void *))func_8001C810)(iVar1, &D_800DF2E0);
        iVar1->unk80.val = (s32)&D_8018F510;
        iVar1->head.unk4.u = iVar1->head.unk4.u | 0x50000000;
        iVar1->head.unk2C.u = iVar1->head.unk2C.u | 0xb0;
        param_1->unk58.step = &D_8018F56C[param_1->f50.val];
        iVar1->head.unk18.w.unk1C.u = 0;
        iVar1->head.unk18.w.unk1A.u = 0;
        iVar1->head.unk18.w.unk18.u = 0;
        ((void (*)(void *))guess_NextStep)(param_1);
    } else {
        ((void (*)(void *))guess_ClearObjectAndSubObject)(param_1);
    }
}
