// T39 C3 func_801816F0, from src/ov_SC03_002/ov_SC03_002_jr_801815AC.c at 95dbf19c8f, method C run 1
void func_801816F0(Unkstruct_801202A0 *arg0) {
    s32 progress;

    if (func_80182D68(arg0, &D_80189938) == 0) {
        return;
    }

    progress = guess_GetStoryProgress();
    if (progress < 100) {
        arg0->unk2 = 2;
        func_80183264(arg0, (s32)&D_80189928);
    } else if (progress < 120) {
        arg0->unk2 = 7;
        guess_ShowObjectModel(arg0);
        guess_StartActorSequence(arg0, &D_801AB098);
        func_8018323C((s32)arg0);
        guess_SetObjectPosAndYaw(arg0, (SVECTOR *)&D_80189930);
        func_80183480((s32)arg0, (s32)&D_801A4304, 1, 0x70);
    } else if (progress < 130) {
        arg0->unk2 = 11;
        guess_ShowObjectModel(arg0);
        guess_StartActorSequence(arg0, &D_801AB098);
        func_8018323C((s32)arg0);
        guess_SetObjectPosAndYaw(arg0, (SVECTOR *)&D_80189930);
        func_80183480((s32)arg0, (s32)&D_801A4304, 1, 0x70);
    } else {
        arg0->unk2 = 2;
        func_80183264(arg0, (s32)&D_80189928);
    }

    arg0->unk68->unkC.s = 0x7FFF;
    arg0->unkD4.val = func_801788B8(arg0, (s32)func_80181990);
    guess_SetObjectPosAndYaw(arg0->unkD4.p, (SVECTOR *)&D_80189928);
    arg0->unkD8.val = func_801788B8(arg0, (s32)func_801813E4);
}
