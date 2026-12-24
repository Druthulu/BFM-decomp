/* func_8016BBE0 — shared body (overlay slot 0x80128158, h_exact 5db18f2a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_SC03_126:0x8016BC94; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xC8, ov_SC03_126 objdump */
s32 func_8016BBE0(Unkstruct_8011D030 *param_1) {
    extern void func_8016BF34(Unkstruct_8011D030 *a0);
    extern void guess_UpdateAttachedPos(Unkstruct_8011D030 *param);
    extern void func_8001CF00(s32);
    extern M2C_UNK D_8018EDBC;
    extern u8 D_8018EDBD;
    extern u8 D_8018EDBE;
    extern M2C_UNK D_8018EDC0;
    extern u8 D_8018EDC1;
    extern u8 D_8018EDC2;

    int iVar1;
    int temp;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    *(int *)(((int)param_1) + 0x20) = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32))func_8016BF34)(((int)param_1));
        guess_UpdateAttachedPos(((int)param_1));
        func_8001CF00(iVar1);
        *(s16 *)(iVar1 + 0x10) = 0;
        temp = param_1->unk2C.val.s;
        *(s16 *)(iVar1 + 0x14) = 0;
        *(s16 *)(iVar1 + 0x1a) = 0;
        *(s16 *)(iVar1 + 0x18) = 0;
        *(s16 *)(iVar1 + 0x12) = temp * 0x555;
        CAST_ALIAS(s16, ((int)param_1), 0x10) = 0;
        CAST_ALIAS(s16, ((int)param_1), 0x14) = 0;
        (*(u8 *)&D_8018EDBC) = 0x20;
        D_8018EDBD = 0x20;
        D_8018EDBE = 0;
        (*(u8 *)&D_8018EDC0) = 0xc0;
        D_8018EDC1 = 0xc0;
        D_8018EDC2 = 0;
        CAST_ALIAS(u16, ((int)param_1), 2) += 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(((int)param_1));
    }
}
