/* func_80168430 — shared body (overlay slot 0x80128158, h_exact 64c1a81e). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80168430(Unkstruct_8011D030 *param_1) {

    s32 iVar1;

    param_1->unk30.val.s = engData_80181BA8[param_1->unk2C.val.s];
    iVar1 = (param_1->unk2C.val.s << 0x11) >> 0x10;
    param_1->unk24.w.unk2A.s = engData_80181B80[iVar1];
    param_1->unk1C.s = engData_80181B81[iVar1];
    ((void (*)(void *, s32, s32, s32))func_80166F58)(param_1, 5, 0x3B, 2);
    param_1->unk2.s = param_1->unk2.s + 1;
}
