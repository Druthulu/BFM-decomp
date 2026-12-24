/* func_80147F78 — shared body (overlay slot 0x80128158, h_exact 9eb3a5c0). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
extern void func_80147928(Unkstruct_80126B58 *a0, int a1);
extern void func_8014799C(Unkstruct_80126B58 *a0, int a1);
extern void func_80147A10(Unkstruct_80126B58 *a0, int a1);
extern volatile s32 D_80127090;
extern volatile s32 D_80127094;
extern volatile s32 D_80127098;
void func_80147F78(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3) {
    s32 reserved[16];
    s32 t;
    func_80147928(a0, a1);
    func_8014799C(a0, a2);
    func_80147A10(a0, a3);
    D_80127090 = a0->unk24.val;
    t = D_80127090;
    D_80127094 = a0->unk28;
    D_80127098 = CAST_ALIAS(s32, (u8 *)a0, 0x2C);
    CAST_ALIAS(s32, (u8 *)a0, 0x10) = t;
    CAST_ALIAS(s32, (u8 *)a0, 0x14) = D_80127094;
    CAST_ALIAS(s32, (u8 *)a0, 0x18) = D_80127098;
    D_80127090 = 0;
    D_80127094 = 0;
    D_80127098 = 0;
    (void)reserved;
}
