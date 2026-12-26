/* Symbols of md_MAIN_029, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_029_H
#define MD_MAIN_029_H
#include "game.h"

extern u8 D_80078EC1;
extern Blk20 D_800AE620;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void (*D_800CB49C[])(void);
extern s16 D_800CB4A8[];
extern s16 D_800CB4AA[];
extern u16 D_800CB4B4[];
extern void (*D_800CB4BC[])(void);
extern s32 D_800CB4E8;
extern s32 D_800CB528;
extern s32 D_800CB568;
extern s32 D_800CB5A8;
extern s16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_80126BCA;

extern s32 guess_AllocRenderWorkRecord(s32);
extern void func_800CAEE0(Unkstruct_80126B58 *);
extern void func_800CAF64(s32);
extern void func_800CB2AC(Unkstruct_8011D030 *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern void *guess_AllocSpriteObject(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_801655E4(void *);
extern s32 func_80165910(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);

#endif
