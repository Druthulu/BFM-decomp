/* func_80163A94 — shared body (overlay slot 0x80128158, h_exact 205796ba). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80163A94(Ent_80164930_80164930 *param_1) {
    extern s32 D_800636C8;
    extern s32 D_800DE5A0;
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern Unkstruct_8001C9D0 *func_8014659C(void);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern void guess_NextStep(void *a0);
    extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
    extern void guess_SetWaitTimer_2(void *a0, s32 a1);
    extern void guess_PlaySoundUnlessSkipped(s32 a0);
    extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
    Unkstruct_80126B58 *iVar7;
    s32 iVar1;
    Unkstruct_8001C9D0 *iVar2;
    Unkstruct_8001C9D0 *iVar3;
    iVar7 = param_1->unk4C.p;
    iVar7->unk44.u = iVar7->unk44.u | 4;
    iVar1 = ((s32 (*)(void))func_8014659C)();
    param_1->unk20.val = iVar1;
    if (iVar1 != 0) {
        guess_InitModelObject(iVar1, (s32)&D_800DE5A0);
        *(s32 *)(iVar1 + 0x20) = (s32)&D_800636C8;
        *(s16 *)(iVar1 + 0x1c) = 0x1800;
        *(s16 *)(iVar1 + 0x1a) = 0x1800;
        *(s16 *)(iVar1 + 0x18) = 0x1800;
        *(u16 *)(iVar1 + 0x2c) = *(u16 *)(iVar1 + 0x2c) | 0x10;
        guess_TransformPosByObjMatrix(iVar7, (u8 *)param_1 + 4);
        iVar3 = param_1->unk20.p;
        iVar2 = iVar7->unk20.m;
        *(Blk16 *)((u8 *)iVar3 + 0x34) = *(Blk16 *)((u8 *)iVar2 + 0x34);
        *(Blk16 *)((u8 *)iVar3 + 0x44) = *(Blk16 *)((u8 *)iVar2 + 0x44);
        *(s16 *)(iVar1 + 0x10) = *(s16 *)(iVar7->unk20.val + 0x10);
        *(s16 *)(iVar1 + 0x12) = *(s16 *)(iVar7->unk20.val + 0x12);
        *(s16 *)(iVar1 + 0x14) = *(s16 *)(iVar7->unk20.val + 0x14);
        param_1->unk60.s = *(s16 *)((u8 *)iVar7 + 0x100);
        param_1->unk62.s = *(s16 *)((u8 *)iVar7 + 0x102);
        param_1->unk64.s = *(s16 *)((u8 *)iVar7 + 0x104);
        guess_PlaySoundUnlessSkipped(0x448);
        guess_SetWaitTimer_2((s32 *)param_1, 0x10);
        guess_SpawnSmallObject(0xd, (void *)param_1, 0, 0, 0, 0, 0);
        func_80146DE8((s32 *)param_1, 0, 0, 0xffe00000);
        guess_NextStep((void *)param_1);
    }
    return;
}
