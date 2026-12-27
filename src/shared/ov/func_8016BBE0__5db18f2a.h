/* func_8016BBE0 — shared body (overlay slot 0x80128158, h_exact 5db18f2a). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of guess_FreeSmallObject or addiu $v0, $v0, 0x1 at ov_SC03_126:0x8016BC94; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xC8, ov_SC03_126 objdump */
s32 func_8016BBE0(Unkstruct_8011D030 *param_1) {

    Unkstruct_800B5BD8 *iVar1;
    int temp;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    param_1->unk20.s = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32))func_8016BF34)(((int)param_1));
        guess_UpdateAttachedPos(((int)param_1));
        func_8001CF00(iVar1);
        iVar1->head.unk10.w.unk10.s = 0;
        temp = param_1->unk2C.val.s;
        iVar1->head.unk10.w.unk14.s = 0;
        iVar1->head.unk18.w.unk1A.s = 0;
        iVar1->head.unk18.w.unk18.s = 0;
        iVar1->head.unk10.w.unk12.s = temp * 0x555;
        param_1->unk10.i.lo.s = 0;
        { u16 *q = &param_1->unk14.i.lo; *q = 0; }
        engData_801A4B1C.r = 0x20;
        engData_801A4B1D = 0x20;
        engData_801A4B1E = 0;
        engData_801A4B20.r = 0xc0;
        engData_801A4B21 = 0xc0;
        engData_801A4B22 = 0;
        { u16 *q = &param_1->unk2.u; *q += 1; }
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(((int)param_1));
    }
}
