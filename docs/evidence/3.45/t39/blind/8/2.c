void func_801816F0(Unkstruct_801202A0 *a0) {
    s32 p;
    s32 o;

    if (func_80182D68(a0, &D_80189938) == 0) {
        return;
    }
    p = guess_GetStoryProgress();
    if (p < 100) {
        goto other;
    }
    if (p < 120) {
        *(s16 *)((u8 *)a0 + 2) = 7;
    } else if (p < 130) {
        *(s16 *)((u8 *)a0 + 2) = 11;
    } else {
        goto other;
    }
    guess_ShowObjectModel(a0);
    guess_StartActorSequence(a0, &D_801AB098);
    func_8018323C((s32)a0);
    guess_SetObjectPosAndYaw(a0, (SVECTOR *)&D_80189930);
    func_80183480((s32)a0, (s32)&D_801A4304, 1, 112);
    goto end;
other:
    *(s16 *)((u8 *)a0 + 2) = 2;
    func_80183264(a0, (s32)&D_80189928);
end:
    *(s16 *)(*(u8 **)((u8 *)a0 + 104) + 12) = 0x7FFF;
    o = func_801788B8(a0, (s32)func_80181990);
    *(s32 *)((u8 *)a0 + 212) = o;
    guess_SetObjectPosAndYaw((Unkstruct_801202A0 *)o, (SVECTOR *)&D_80189928);
    *(s32 *)((u8 *)a0 + 216) = func_801788B8(a0, (s32)func_801813E4);
}
