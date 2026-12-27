/* func_801287B8: one body for every overlay; engData_ names are each overlay's own data (config/symbols.<overlay>.txt). */
void func_801287B8(void) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    guess_UpdateCamera();
    func_8017849C();
    func_8014FDF4(&guess_g_PlayerActor);
    func_801505FC(&guess_g_PlayerActor);
    func_801508B4(&guess_g_PlayerActor);
    func_80165E90();
    func_801627E8();
    func_80162B1C();
    func_80165CA0();
    func_80129010();
    func_8013CA14();
    func_800190AC();
    func_8012956C();
    func_8016E95C();
    func_801754A8();
    {
        Unkstruct_8017FA5C *p = &engData_801A5878;

        if (p->unk0 == 0) {
            func_8013BC7C(p);
        }
    }
    func_8013BCDC();
    func_801379FC();
    guess_g_FrameCounter++;
    if (D_800B9A64 != 0) {
        func_8001212C();
    }
}
