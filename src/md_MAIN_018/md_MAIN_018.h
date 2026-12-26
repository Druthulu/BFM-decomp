/* Symbols of md_MAIN_018, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_018_H
#define MD_MAIN_018_H
#include "game.h"

extern u8 D_80078EC1;
extern Mtx32b D_800AE620;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void (*D_800CB5E8[])(void);
extern s16 D_800CB5F4[];
extern s16 D_800CB5F6[];
extern void (*D_800CB614[])(void);
extern u8 D_800CB640[];
extern u8 D_800CB680[];
extern u8 D_800CB6C0[];
extern u8 D_800CB700[];
extern u8 D_800CB740[];
extern u8 D_800CB780[];
extern u8 D_800CB7C0[];
extern u8 D_800CB800[];
extern u8 D_800CB840[];
extern u8 D_800CB860[];
extern u8 D_800CB861;
extern u8 D_800CB862;
extern u8 D_800CB864;
extern u8 D_800CB865;
extern u8 D_800CB866;
extern s16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_80126BC8;
extern u16 D_80126BCA;
extern u16 D_80126BCC;

extern void guess_ZeroMemory(void *, s32);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern void func_800CAF30(Unkstruct_80126B58 *);
extern void func_800CAFB4(void *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern void *guess_AllocSpriteObject(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 func_80146AB4(s16, s32, s16, s16, u16, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void func_801655E4(void *);
extern s32 func_80165910(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);

#endif
