/* func_80145CEC: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_80145CEC(void) {
    extern s32 guess_g_PlayerModelObject; // Names ledger: config/names.tsv guess_g_PlayerModelObject
    extern s32 guess_g_PlayerTmdList; // Names ledger: config/names.tsv guess_g_PlayerTmdList
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr[1]; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 D_8012707C;
    extern s32 D_8011DB10;

    u32 uVar1;
    s32 pad[2];
    (void)&pad;

    guess_ZeroMemory(&guess_g_PlayerActor, 0x254);
    guess_g_PlayerModelPtr[0] = (Unkstruct_8001C9D0 *)&guess_g_PlayerModelObject;
    D_800AF7C8 = (s32 *)&D_801152C8;
    func_8001C320(&guess_g_PlayerModelObject, &guess_g_PlayerTmdList);
    *(s32 *)((s32)guess_g_PlayerModelPtr[0] + 0x28) = 0x7fff7fff;
    D_80126B90 = (s32 *)engData_801805B8;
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
    uVar1 = guess_GetStoryProgress();
    if (uVar1 >= 10) {
        func_800290BC();
    }
}
