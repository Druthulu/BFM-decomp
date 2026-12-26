/* Symbols of md_MAIN_021, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_021_H
#define MD_MAIN_021_H
#include "game.h"

extern u8 D_80078EC1;
extern Blk20 D_800AE620;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void (*D_800CB4FC[])(void);
extern void (*D_800CB508[])(void);
extern s32 D_800CB538;
extern u8 D_800CB558;
extern u8 D_800CB559;
extern u8 D_800CB55A;
extern u8 D_800CB55C;
extern u8 D_800CB55D;
extern u8 D_800CB55E;

extern void func_80017DC4(u16 *, MATRIX *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern void ApplyMatrixSV(void *, void *, void *);
extern void RotMatrixYXZ(void *, void *);
extern void func_800CAEB0(Unkstruct_80126B58 *);
extern void func_800D23D0(s16 *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern void *guess_AllocSpriteObject(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_8014B944(s32, s32, s32);
extern void func_801655E4(void *);
extern void func_801657A0(void);
extern void func_80165840(void);
extern s32 func_80165910(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);

#endif
