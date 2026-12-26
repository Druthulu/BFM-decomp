/* Symbols of md_MAIN_039, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_039_H
#define MD_MAIN_039_H
#include "game.h"

extern u8 D_80078EC1;
extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern SVECTOR D_800CAE0C;
extern void (*D_800CBE34[])(void);
extern void (*D_800CBE40[])(void);
extern SV D_800CBE50[];
extern u8 D_800CBE5C[];
extern void (*D_800CBEAC[])(void);
extern SV D_800CBEB8[];
extern V32 D_800CBEE8;
extern void (*D_800CBEF8[])(void);
extern s32 D_800CBF20;
extern s32 D_800CBF60;
extern s32 D_800CC444;
extern Ent_80164930_80164930 D_8011F9D0[];

extern void func_800123F0(s32, s32);
extern void func_80012558(s32, s32);
extern void func_800126C4(s32, s32);
extern s32 func_80013328(s32 *, s32 *);
extern void func_80013F3C(void *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *, s32 *);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800CAED8(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_10(void);
extern s32 func_800CB4D4(s32);
extern void func_800CB5CC(Unkstruct_80126B58 *);
extern s32 func_800CB6F4(Unkstruct_80126B58 *, int);
extern void guess_AddVelocityToPos_5(Unkstruct_8011D030 *);
extern void func_800CBC10(Unkstruct_8011D030 *);
extern void func_800CBC40(Unkstruct_8011D030 *, s32);
extern void guess_StartPairSequence(RenderHead *, PairSeqCur_80128D60 *, PairSeqEnt_80128EA8 *);
extern s32 guess_StepPairSequence(RenderHead *, PairSeqCur_80128D60 *);
extern s32 func_8012E778(Unkstruct_801202A0 *, s32);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void *guess_AllocSpriteObject(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_SetStep(void *, s32);
extern void guess_NextStep(void *);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern s32 func_8014C308(Unkstruct_80126B58 *, Unkstruct_801202A0 *, s32, s32);
extern s32 func_8014C59C(void *, void *);
extern s32 func_8014C5FC(Unkstruct_80126B58 *, Unkstruct_801202A0 *, void *);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, s32);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161104(void);
extern s32 func_80161208(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(void *);
extern void func_80163194(s32, s32, s32, s32, void *);
extern s32 func_801632F0(Ent_80164930_80164930 *);
extern void func_80163328(Ent_80164930_80164930 *);
extern s32 func_80163408(Ent_80164930_80164930 *, s32, s32, s32);
extern void func_801655E4(void *);

#endif
