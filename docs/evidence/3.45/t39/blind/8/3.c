void func_801816F0(Unkstruct_801202A0 *obj) {
    s32 progress;
    s32 child;

    if (func_80182D68(obj, &D_80189938) == 0) {
        return;
    }
    progress = guess_GetStoryProgress();
    if (progress < 100) {
        goto hidden;
    }
    if (progress < 120) {
        *(s16 *)((u8 *)obj + 2) = 7;
    } else if (progress < 130) {
        *(s16 *)((u8 *)obj + 2) = 11;
    } else {
        goto hidden;
    }
    guess_ShowObjectModel(obj);
    guess_StartActorSequence(obj, &D_801AB098);
    func_8018323C((s32)obj);
    guess_SetObjectPosAndYaw(obj, (SVECTOR *)&D_80189930);
    func_80183480((s32)obj, (s32)&D_801A4304, 1, 112);
    goto spawn;
hidden:
    *(s16 *)((u8 *)obj + 2) = 2;
    func_80183264(obj, (s32)&D_80189928);
spawn:
    *(s16 *)(*(u8 **)((u8 *)obj + 104) + 12) = 0x7FFF;
    child = func_801788B8(obj, (s32)func_80181990);
    *(s32 *)((u8 *)obj + 212) = child;
    guess_SetObjectPosAndYaw((Unkstruct_801202A0 *)child, (SVECTOR *)&D_80189928);
    *(s32 *)((u8 *)obj + 216) = func_801788B8(obj, (s32)func_801813E4);
}
