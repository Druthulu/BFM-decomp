/* Symbols of md_MAIN_040, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_040_H
#define MD_MAIN_040_H
#include "game.h"

extern u8 D_80078EC1;
extern void (*D_800CB8C8[])(void);
extern void (*D_800CB8D4[])(void);
extern u8 D_800CB8EC[];
extern u8 D_800CB8F8[];
extern void (*D_800CB948[])(void);
extern SV_800CB4E4 D_800CB954[];
extern Blk16_956C D_800CB984;
extern s32 D_800CB9B4;
extern s32 D_800CB9F4;
extern s32 D_800CBD74;

extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *, s32 *);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800CAED0(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_6(void);
extern void func_800CB3DC(s32);
extern void guess_AddVelocityToPos_6(Unkstruct_8011D030 *);
extern void func_800CB874(s32);
extern void func_800CB8A8(Unkstruct_8011D030 *, s16);
extern void guess_StartPairSequence(RenderHead *, PairSeqCur_80128D60 *, PairSeqEnt_80128EA8 *);
extern s32 guess_StepPairSequence(RenderHead *, PairSeqCur_80128D60 *);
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
extern s32 func_80161104(void);
extern s32 func_80161208(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_80162D28(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(void *);
extern void func_80162FF4(s32, s32, s32, s32);
extern s32 func_801632F0(Ent_80164930_80164930 *);
extern void func_80163328(Ent_80164930_80164930 *);
extern s32 func_80163408(Ent_80164930_80164930 *, s32, s32, s32);
extern s32 func_801638A0(s32, s32 *);
extern s32 func_80163950(Ent_80164930_80164930 *);
extern void func_801655E4(void *);

#endif
