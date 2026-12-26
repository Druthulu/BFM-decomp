/* Symbols of md_MAIN_036, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_036_H
#define MD_MAIN_036_H
#include "game.h"

extern u8 D_80078EC1;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void (*D_800CBF94[])(void);
extern void (*D_800CBFB8[])(void);
extern void (*D_800CBFD4[])(void);
extern s32 D_800CBFE0;
extern s32 D_800CC010;
extern u8 D_800CC011;
extern u8 D_800CC012;
extern u8 D_800CC013;
extern void (*D_800CC01C[])(void);
extern SV_800CB910 D_800CC028[];
extern V32_800CB910 D_800CC058;
extern u16 D_800CC068[]; /* stride 2 scale table */
extern s32 D_800CC08C;
extern s32 D_800CC0CC;
extern s32 D_800CC10C;
extern s32 D_800CC12C;
extern s16 D_800CC134;
extern s16 D_800CC136;
extern s16 D_800CC138;
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

extern void func_80015954(SVECTOR *, s32 *);
extern void func_80017DC4(u16 *, MATRIX *);
extern void func_80017DF8(s16 *, void *);
extern void func_80017E68(s16 *, s32 *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *, void *);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800CAEE0(Unkstruct_80126B58 *);
extern void func_800CB5A8(void);
extern void guess_FreeObjectAndSubObject_14(void);
extern void func_800CB794(s32);
extern void func_800CBD2C(Unkstruct_8011D030 *);
extern void func_800CBD54(Unkstruct_8011D030 *, S16F18 *);
extern void func_800CBEB0(Unkstruct_8011D030 *);
extern void func_800CBF24(void);
extern void func_800CBF3C(void);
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
extern void func_80147364(u16, s32);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern Ent_80164930_80164930 *func_8014C088(void *, s32);
extern s32 func_8014C278(s32, s32, s32);
extern s32 func_8014C308(Unkstruct_80126B58 *, Unkstruct_801202A0 *, s32, s32);
extern s32 func_8014C3D0(void *, s32, s32, s32);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161104(void);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_80162F08(Ent_80164930_80164930 *, s32, s32, s32);
extern void guess_AddVelocityToPos_2(void *);
extern void func_801655E4(void *);
extern void func_80165958(void);
extern void func_801659B8(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);
extern void func_801663A4(void *);

#endif
