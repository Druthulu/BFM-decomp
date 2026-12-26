// T39 C3 func_801816F0, from src/ov_SC03_002/ov_SC03_002_jr_801815AC.c at 95dbf19c8f, method C run 2
void func_801816F0(Unkstruct_801202A0 *a0) {
    s32 progress;
    s32 state;
    Unkstruct_801202A0 *child;

    if (func_80182D68(a0, &D_80189938) == 0) {
        return;
    }

    progress = guess_GetStoryProgress();
    if (progress < 100) {
        goto idle;
    }
    if (progress < 120) {
        state = 7;
    } else if (progress < 130) {
        state = 11;
    } else {
        goto idle;
    }
    a0->unk2 = state;
    guess_ShowObjectModel(a0);
    guess_StartActorSequence(a0, &D_801AB098);
    func_8018323C((s32)a0);
    guess_SetObjectPosAndYaw(a0, (SVECTOR *)&D_80189930);
    func_80183480((s32)a0, (s32)&D_801A4304, 1, 0x70);
    goto spawn;

idle:
    a0->unk2 = 2;
    func_80183264(a0, (s32)&D_80189928);

spawn:
    a0->unk68->unkC.s = 0x7FFF;
    child = (Unkstruct_801202A0 *)func_801788B8(a0, (s32)func_80181990);
    a0->unkD4.p = child;
    guess_SetObjectPosAndYaw(child, (SVECTOR *)&D_80189928);
    a0->unkD8.val = func_801788B8(a0, (s32)func_801813E4);
}
