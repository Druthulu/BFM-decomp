/* func_8016BBE0: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_SC01_001:0x8016BC94; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xC8, ov_SC01_001 objdump */
s32 func_8016BBE0(s32 param_1) {

    int iVar1;
    int temp;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32))func_8016BF34)(((int)param_1));
        guess_UpdateAttachedPos(((int)param_1));
        func_8001CF00(iVar1);
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk10.w.unk10.s = 0;
        temp = CAST_WIDTH(int, ((int)param_1), 0x2c);
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk10.w.unk14.s = 0;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.s = 0;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk18.s = 0;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk10.w.unk12.s = temp * 0x555;
        CAST_ALIAS(s16, ((int)param_1), 0x10) = 0;
        CAST_ALIAS(s16, ((int)param_1), 0x14) = 0;
        (*(u8 *)&engData_801A4B1C) = 0x20;
        engData_801A4B1D = 0x20;
        engData_801A4B1E = 0;
        (*(u8 *)&engData_801A4B20) = 0xc0;
        engData_801A4B21 = 0xc0;
        engData_801A4B22 = 0;
        CAST_SIGN(u16, ((int)param_1), 2) += 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(((int)param_1));
    }
}
