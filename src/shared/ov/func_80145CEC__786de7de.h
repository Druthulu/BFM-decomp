/* func_80145CEC — shared body (overlay slot 0x80128158, h_exact 786de7de). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
/* $v0 at exit: result of func_800290BC or sltiu $v0, $v0, 0xA at ov_SC03_126:0x80145EC0; no caller reads $v0 (census unused); void blocked: src/shared/ov/func_80128420.h also declares it for ov_MAIN_012 (+6 binaries) */
s32 func_80145CEC() {
    extern void guess_ZeroMemory(void *ptr, s32 len);
    extern void func_8001C320(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void func_801552F4(Unkstruct_80126B58 *a0);
    extern void guess_ClearHideRequest221(Unkstruct_80126B58 *a0);
    extern void guess_ClearHideRequest220(Unkstruct_80126B58 *a0);
    extern void guess_ClearHideRequest222(Unkstruct_80126B58 *a0);
    extern void func_80149210(Unkstruct_80126B58 *a0, s32 a1);
    extern void func_8014BE9C(void);
    extern void func_8016533C(void);
    extern void func_801627C0(void);
    extern void func_80162AF4(void);
    extern void func_80165C78(void);
    extern u8 * func_801468C8(s32 arg0, u8 arg1);
    extern void func_80145EE8(s32 param_1);
    extern void func_8014C968(void);
    extern void func_8014C6D0(void);
    extern void func_80165938(void);
    extern void func_80153C8C(void);
    extern void func_800290BC(void);
    extern s32 guess_g_PlayerModelObject; // Names ledger: config/names.tsv guess_g_PlayerModelObject
    extern s32 guess_g_PlayerTmdList; // Names ledger: config/names.tsv guess_g_PlayerTmdList
    extern s32 D_801152C8;
    extern s32 D_80180C28;
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr[1]; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 * D_800AF7C8;
    extern s32 * D_80126B90;
    extern s16 D_80126BB8;
    extern s16 D_80126BBA;
    extern s16 D_80126BBC;
    extern s16 D_80126BC0;
    extern s16 D_80126BC2;
    extern s16 D_80126BC4;
    extern s16 D_80126BC8;
    extern s16 D_80126BCA;
    extern s16 D_80126BCC;
    extern s16 D_80126D10;
    extern s16 D_80126D12;
    extern s16 D_80126C4E;
    extern s16 currentLocationId;
    extern s32 D_8011F9C4;
    extern s32 D_8012707C;
    extern s32 D_8011DB10;

    unsigned int uVar1;
    s32 pad[2];
    (void)&pad;

    guess_ZeroMemory(&guess_g_PlayerActor, 0x254);
    guess_g_PlayerModelPtr[0] = (Unkstruct_8001C9D0 *)&guess_g_PlayerModelObject;
    D_800AF7C8 = (s32 *)&D_801152C8;
    func_8001C320(&guess_g_PlayerModelObject, &guess_g_PlayerTmdList);
    *(s32 *)((s32)guess_g_PlayerModelPtr[0] + 0x28) = 0x7fff7fff;
    D_80126B90 = (s32 *)&D_80180C28;
    *(u16 *)((s32)guess_g_PlayerModelPtr[0] + 0x18) = 0x1000;
    D_80126BC8 = 0x1000;
    D_80126BC0 = 0x1000;
    D_80126BB8 = 0x1000;
    *(u16 *)((s32)guess_g_PlayerModelPtr[0] + 0x1a) = 0x1000;
    D_80126BCA = 0x1000;
    D_80126BC2 = 0x1000;
    D_80126BBA = 0x1000;
    *(u16 *)((s32)guess_g_PlayerModelPtr[0] + 0x1c) = 0x1000;
    D_80126BCC = 0x1000;
    D_80126BC4 = 0x1000;
    D_80126BBC = 0x1000;
    D_80126D12 = 0x1000;
    D_80126D10 = 0x1000;
    D_80126C4E = 0x1000;
    func_801552F4(&guess_g_PlayerActor);
    guess_ClearHideRequest221(&guess_g_PlayerActor);
    guess_ClearHideRequest220(&guess_g_PlayerActor);
    guess_ClearHideRequest222(&guess_g_PlayerActor);
    guess_g_PlayerModelPtr[0]->head.unk2C.u = guess_g_PlayerModelPtr[0]->head.unk2C.u | 0x50;
    func_80149210(&guess_g_PlayerActor, 8);
    func_8014BE9C();
    func_8016533C();
    func_801627C0();
    func_80162AF4();
    func_80165C78();
    func_801468C8(&guess_g_PlayerActor, 1);
    if (currentLocationId != 0x30a2 && currentLocationId != 0x30a5) {
        func_80145EE8(0);
    }
    func_8014C968();
    func_8014C6D0();
    D_8011F9C4 = 0;
    func_80165938();
    func_80153C8C();
    D_8012707C = 0;
    D_8011DB10 = 0;
    uVar1 = ((int(*)())guess_GetStoryProgress)();
    if (uVar1 >= 10) {
        func_800290BC();
    }
}
