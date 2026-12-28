/* Symbols of md_MAIN_037, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_037_H
#define MD_MAIN_037_H
#include "game.h"

extern u8 D_80078EC1;
extern s32 *D_800CB5D4[];
extern void (*D_800CB610[])(void);
extern u32 D_800CB61C[];
extern u8 D_800CB628[];
extern void (*D_800CB634[])(void);
extern u8 D_800CB648;
extern void (*D_800CB654[])(void);
extern s32 D_800CB65C[][4];
extern s32 D_800CB660[][4];
extern s32 D_800CB664[][4];
extern s32 D_800CB6BC;
extern s32 D_800CB6FC;
extern s32 D_800CB73C;
extern s32 D_800CB95C;

extern void guess_ZeroMemory(void *, s32);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *, void *);
extern void func_800CAF4C(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_4(Ent_80164930_80164930 *);
extern void func_800CB378(s32);
extern Unkstruct_800B5BD8 *func_80146578(void);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void *guess_AllocSpriteObject(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_NextStep(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern s32 func_8014C278(s32, s32, s32);
extern s32 func_8014C308(Unkstruct_80126B58 *, Unkstruct_801202A0 *, s32, s32);
extern s32 func_8014C3A4(void *, s32, s32, s32);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, s32);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161104(Unkstruct_80126B58 *);
extern s32 func_80161208(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(S800D22E4 *);
extern void func_80162FF4(s32, s32, s32, s32);
extern void func_80163328(Ent_80164930_80164930 *);
extern s32 func_80163408(Ent_80164930_80164930 *, s32, s32, s32);
extern s32 func_8016380C(Ent_80164930_80164930 *, s32);
extern s32 func_80163950(Ent_80164930_80164930 *);
extern void func_801655E4(void *);

#endif
