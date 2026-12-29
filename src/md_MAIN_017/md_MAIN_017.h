/* Symbols of md_MAIN_017, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_017_H
#define MD_MAIN_017_H
#include "game.h"

extern Blk20 D_800AE620;
extern void (*D_800CB318[])(void);
extern u8 D_800CB324[];
extern u8 D_800CB330[];
extern void (*D_800CB350[])(void);
extern s32 D_800CB37C[];
extern s32 D_800CB3BC[];

extern void func_800CAEC0(Unkstruct_80126B58 *);
extern void guess_StartPairSequence(RenderHead *, PairSeqCur_80128D60 *, PairSeqEnt_80128EA8 *);
extern s32 guess_StepPairSequence(RenderHead *, PairSeqCur_80128D60 *);
extern void guess_RotTransSVWithMatrix(MATRIX *, SVECTOR *, SVECTOR *);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObject(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 func_80146AB4(s16, s32, s16, s16, u16, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_80147364(s32, s32);
extern void func_801493D0(Unkstruct_80126B58 *, HiLo32 *, HiLo32 *);
extern void func_801655E4(void *);
extern void func_801657A0(void);
extern void func_80165840(Unkstruct_80126B58 *);
extern s32 func_80165910(Unkstruct_80126B58 *);
extern s32 func_80165A20(Unkstruct_80126B58 *);

#endif
