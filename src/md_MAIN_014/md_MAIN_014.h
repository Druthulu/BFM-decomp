/* Symbols of md_MAIN_014, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_014_H
#define MD_MAIN_014_H
#include "game.h"

extern u8 D_80078EC1;
extern void (*D_800CB5BC[])(void);
extern u8 D_800CB5C8[];
extern void (*D_800CB5DC[])(void);
extern s32 D_800CB610;

extern void guess_AddPolyG4(void *, s32);
extern void func_80017DC4(u16 *, MATRIX *);
extern void func_80017E68(s16 *, s32 *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void RotMatrixYXZ(void *, void *);
extern void func_800CAEB0(Unkstruct_80126B58 *);
extern void func_800CAF90(Unkstruct_8011D030 *);
extern void func_800D23D0(s16 *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_801655E4(void *);
extern s32 func_80165910(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);

#endif
