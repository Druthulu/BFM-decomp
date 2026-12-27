/* func_801287B8 — shared body (overlay slot 0x80128158, h_exact 96084aee). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_801287B8(void) {
    guess_UpdateCamera();
    func_8017849C();
    ((void (*)(void *))func_8014FDF4)(&guess_g_PlayerActor);
    ((void (*)(void *))func_801505FC)(&guess_g_PlayerActor);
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
        s32 *p = &engData_801A5878;

        if (*p == 0) {
            ((void (*)(void *))func_8013BC7C)(p);
        }
    }
    func_8013BCDC();
    func_801379FC();
    guess_g_FrameCounter++;
    if (D_800B9A64 != 0) {
        func_8001212C();
    }
}
