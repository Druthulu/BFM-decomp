/* func_80168430 — shared body (overlay slot 0x80128158, h_exact 9905ba29). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_80168430(Unkstruct_8011D030 *param_1) {

    extern u8 D_80181A64[];
    extern u8 D_80181A3C[];
    extern u8 D_80181A3D[];
    s32 iVar1;

    param_1->unk30.val.s = D_80181A64[param_1->unk2C.val.s];
    iVar1 = (param_1->unk2C.val.s << 0x11) >> 0x10;
    param_1->unk24.w.unk2A.s = D_80181A3C[iVar1];
    param_1->unk1C.s = D_80181A3D[iVar1];
    ((void (*)(void *, s32, s32, s32))func_80166F58)(param_1, 5, 0x3B, 2);
    param_1->unk2.s = param_1->unk2.s + 1;
}
