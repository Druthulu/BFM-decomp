/* func_801681FC — shared body (overlay slot 0x80128158, h_exact 9cf18f49). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801681FC(Unkstruct_8011D030 *param_1) {

    extern u8 D_8018220C[];
    extern u8 D_801821DC[];
    extern u8 D_801821DD[];
    s32 iVar3;
    s32 a3;

    param_1->unk24.w.unk28.s = guess_TestGameFlag(0x81) & 0xFF;
    param_1->unk30.val.s = D_8018220C[param_1->unk2C.val.s];
    iVar3 = (param_1->unk2C.val.s << 0x11) >> 0x10;
    param_1->unk24.w.unk2A.s = D_801821DC[iVar3];
    param_1->unk1C.s = D_801821DD[iVar3];
    a3 = param_1->unk2C.val.s & 1;
    param_1->unk2C.val.s = a3;
    ((void (*)(void *, s32, s32, s32))func_80166F58)(param_1, 4, 4, a3);
    param_1->unk2.s = param_1->unk2.s + 1;
}
