extern s32 func_80182D68();
extern void guess_ShowObjectModel();
extern void guess_StartActorSequence();
extern void func_8018323C();
extern void guess_SetObjectPosAndYaw();
extern void func_80183480();
extern void func_80183264();
extern s32 func_801788B8();
extern s32 func_80181990();
extern s32 func_801813E4();

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x64];
    s16 *unk68;
    u8 pad6C[0x68];
    s32 unkD4;
    s32 unkD8;
} Obj_801816F0;

void func_801816F0(Obj_801816F0 *obj) {
    s32 progress;

    if (func_80182D68(obj, &D_80189938) != 0) {
        progress = guess_GetStoryProgress();
        if (progress < 100) {
            obj->unk2 = 2;
            func_80183264(obj, &D_80189928);
        } else if (progress < 120) {
            obj->unk2 = 7;
            guess_ShowObjectModel(obj);
            guess_StartActorSequence(obj, &D_801AB098);
            func_8018323C(obj);
            guess_SetObjectPosAndYaw(obj, &D_80189930);
            func_80183480(obj, &D_801A4304, 1, 0x70);
        } else if (progress < 130) {
            obj->unk2 = 11;
            guess_ShowObjectModel(obj);
            guess_StartActorSequence(obj, &D_801AB098);
            func_8018323C(obj);
            guess_SetObjectPosAndYaw(obj, &D_80189930);
            func_80183480(obj, &D_801A4304, 1, 0x70);
        } else {
            obj->unk2 = 2;
            func_80183264(obj, &D_80189928);
        }
        obj->unk68[6] = 0x7FFF;
        obj->unkD4 = func_801788B8(obj, func_80181990);
        guess_SetObjectPosAndYaw(obj->unkD4, &D_80189928);
        obj->unkD8 = func_801788B8(obj, func_801813E4);
    }
}
