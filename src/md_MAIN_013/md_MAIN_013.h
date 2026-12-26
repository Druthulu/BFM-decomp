/* Symbols of md_MAIN_013, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_013_H
#define MD_MAIN_013_H
#include "game.h"

extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
extern u8 D_80078EC1;
extern Blk20 D_800AE620;
extern u8 D_800CB830[];
extern void (*D_800CB880[])(void);
extern u8 D_800CB88C[];
extern u8 D_800CB8BC[];
extern u8 D_800CB8FC[];
extern void (*D_800CB908[])(void);
extern void (*D_800CB914[])(void);
extern s32 D_800CB93C;
extern s32 D_800CC57C;
extern s32 D_800CC5BC;

extern s32 guess_AllocRenderWorkRecord(s32);
extern void ApplyMatrixSV();
extern void RotMatrixYXZ(void *, s32);
extern void func_800CAEE0(Unkstruct_80126B58 *);
extern void func_800CB054(Unkstruct_80126B58 *);
extern void func_800CB05C(Unkstruct_80126B58 *, s32);
extern void func_800D1FC8(void *, int);
extern Unkstruct_800B5BD8 *func_800D21C4(void *, s32, s32);
extern Unkstruct_800B5BD8 *func_800D222C(void *, s32, s32);
extern void func_800D23D0(s16 *);
extern void guess_StartPairSequence(RenderHead *, PairSeqCur_80128D60 *, PairSeqEnt_80128EA8 *);
extern s32 guess_StepPairSequence(RenderHead *, PairSeqCur_80128D60 *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, void *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, s32);
extern s32 func_80155FD4(Unkstruct_80126B58 *, s32);
extern void func_80156648(Unkstruct_80126B58 *);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161104(void);
extern s32 func_80161208(void *);
extern void func_801655E4(void *);

#endif
