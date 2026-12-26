/* Symbols of md_MAIN_028, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_028_H
#define MD_MAIN_028_H
#include "game.h"

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 D_80078EC1;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void (*D_800CBE94[])(void);
extern u8 D_800CBEA0[];
extern void (*D_800CBEAC[])(void);
extern void (*D_800CBEB8[])();
extern u8 D_800CBECC[];
extern void (*D_800CBEE0[])();
extern s32 D_800CBF14;
extern s32 D_800CBF54;

extern void guess_AddPolyG4(void *, s32);
extern void func_80017DC4(u16 *, MATRIX *);
extern void func_80017E68(s16 *, s32 *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void RotMatrixYXZ(void *, void *);
extern void func_800CAEC0(Unkstruct_80126B58 *);
extern s32 guess_FreeObjectAndSubObject_13(void);
extern void func_800CB620(Ent_80164930_80164930 *);
extern void func_800CB684(Ent_80164930_80164930 *, s32);
extern s32 func_800CB6D4(Ent_80164930_80164930 *);
extern void func_800CB8A0(Unkstruct_8011D030 *);
extern void func_800D23D0(s16 *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern s32 func_80146578(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_NextStep(void *);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_80147364(s32, s32);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void func_8014964C(Unkstruct_80126B58 *, s32);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_801655E4(void *);
extern s32 func_80165910(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);

#endif
