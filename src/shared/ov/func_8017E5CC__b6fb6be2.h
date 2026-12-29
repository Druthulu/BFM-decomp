/* func_8017E5CC — shared body (overlay slot 0x80128158, h_exact b6fb6be2). ONE source: instantiated by #include at each
 * member's site in address order; the members are recorded in config/dedup.us.yaml (Phase 35). */
void func_8017E5CC(Unkstruct_801202A0 *arg0) {
    arg0->unk2 = 5;
    arg0->unk34 = 0;
    guess_SetObjectPosAndYaw(arg0, (s32)&D_80191074);
    guess_ShowObjectModel(arg0);
    guess_StartActorSequence(arg0, &D_801B99A8);
    func_80184C90(arg0);
}
