// T39 C3 func_801816F0, from src/ov_SC03_002/ov_SC03_002_jr_801815AC.c at 95dbf19c8f, method E run 2
extern SVECTOR D_80189930;
extern SVECTOR D_80189938;
extern s32 func_80182D68(Unkstruct_801202A0 *, SVECTOR *);
extern void func_8018323C(Unkstruct_801202A0 *);
extern void func_80183264(Unkstruct_801202A0 *, SVECTOR *);
extern void func_80183480(Unkstruct_801202A0 *, void *, s32, s32);
extern Unkstruct_801202A0 *func_801788B8(Unkstruct_801202A0 *, s32 (*)(void *));

void func_801816F0(Unkstruct_801202A0 *actor) {
    s32 progress;

    if (func_80182D68(actor, &D_80189938)) {
        progress = guess_GetStoryProgress();
        if (progress < 100) {
            actor->unk2 = 2;
            func_80183264(actor, (SVECTOR *)&D_80189928);
        } else if (progress < 120) {
            actor->unk2 = 7;
            guess_ShowObjectModel(actor);
            guess_StartActorSequence(actor, &D_801AB098);
            func_8018323C(actor);
            guess_SetObjectPosAndYaw(actor, &D_80189930);
            func_80183480(actor, &D_801A4304, 1, 0x70);
        } else if (progress < 130) {
            actor->unk2 = 11;
            guess_ShowObjectModel(actor);
            guess_StartActorSequence(actor, &D_801AB098);
            func_8018323C(actor);
            guess_SetObjectPosAndYaw(actor, &D_80189930);
            func_80183480(actor, &D_801A4304, 1, 0x70);
        } else {
            actor->unk2 = 2;
            func_80183264(actor, (SVECTOR *)&D_80189928);
        }
        actor->unk68->unkC.s = 0x7FFF;
        actor->unkD4.p = func_801788B8(actor, func_80181990);
        guess_SetObjectPosAndYaw(actor->unkD4.p, (SVECTOR *)&D_80189928);
        actor->unkD8.a = func_801788B8(actor, func_801813E4);
    }
}
