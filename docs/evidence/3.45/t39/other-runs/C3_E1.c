// T39 C3 func_801816F0, from src/ov_SC03_002/ov_SC03_002_jr_801815AC.c at 95dbf19c8f, method E run 1
extern SVECTOR D_80189930;
extern SVECTOR D_80189938;
extern s32 D_801AB098[];
extern Unkstruct_80183480 D_801A4304;
extern s32 func_80182D68(Unkstruct_801202A0 *, SVECTOR *);
extern void func_8018323C(Unkstruct_801202A0 *);
extern void func_80183264(Unkstruct_801202A0 *, SVECTOR *);
extern void func_80183480(Unkstruct_801202A0 *, Unkstruct_80183480 *, s32, s32);
extern Unkstruct_801202A0 *func_801788B8(Unkstruct_801202A0 *, s32 (*)(void *));

void func_801816F0(Unkstruct_801202A0 *obj) {
    s32 progress;

    if (func_80182D68(obj, &D_80189938)) {
        progress = guess_GetStoryProgress();
        if (progress < 100) {
            obj->unk2 = 2;
            func_80183264(obj, (SVECTOR *)&D_80189928);
        } else if (progress < 120) {
            obj->unk2 = 7;
            guess_ShowObjectModel(obj);
            guess_StartActorSequence(obj, D_801AB098);
            func_8018323C(obj);
            guess_SetObjectPosAndYaw(obj, &D_80189930);
            func_80183480(obj, &D_801A4304, 1, 0x70);
        } else if (progress < 130) {
            obj->unk2 = 11;
            guess_ShowObjectModel(obj);
            guess_StartActorSequence(obj, D_801AB098);
            func_8018323C(obj);
            guess_SetObjectPosAndYaw(obj, &D_80189930);
            func_80183480(obj, &D_801A4304, 1, 0x70);
        } else {
            obj->unk2 = 2;
            func_80183264(obj, (SVECTOR *)&D_80189928);
        }
        obj->unk68->unkC.s = 0x7FFF;
        obj->unkD4.p = func_801788B8(obj, func_80181990);
        guess_SetObjectPosAndYaw(obj->unkD4.p, (SVECTOR *)&D_80189928);
        obj->unkD8.a = func_801788B8(obj, func_801813E4);
    }
}
