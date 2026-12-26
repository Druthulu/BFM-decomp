/* Symbols of md_MAIN_030, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_030_H
#define MD_MAIN_030_H
#include "game.h"

extern u8 D_80078EC1;
extern Blk32_CB1EC D_800AE620;
extern void (*D_800CB458[])(void);
extern u8 D_800CB464[];
extern u8 D_800CB470[];
extern void (*D_800CB490[])(void);
extern s32 D_800CB4BC;
extern s32 D_800CB4FC;
extern u8 D_800CB51D;
extern u8 D_800CB51E;
extern u8 D_800CB520;
extern u8 D_800CB521;
extern u8 D_800CB522;
extern s16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

extern void guess_ZeroMemory(void *, s32);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern void func_800CAEC0(Unkstruct_80126B58 *);
extern void func_800CB158(Unkstruct_8011D030 *);
extern void guess_StartPairSequence(void *, PairSeqCur_80128D60 *, PairSeqEnt_80128EA8 *);
extern s32 guess_StepPairSequence(RenderHead *, PairSeqCur_80128D60 *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern void *guess_AllocSpriteObject(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern s32 func_80146AB4(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_80147364(s32, s32);
extern void func_8014B33C(void);
extern void func_801655E4(void *);
extern void func_801657A0(void);
extern void func_80165840(void);
extern s32 func_80165910(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);

#endif
