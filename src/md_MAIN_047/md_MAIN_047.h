/* Symbols of md_MAIN_047, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_047_H
#define MD_MAIN_047_H
#include "game.h"

extern Blk20 D_800AE620;
extern void (*D_800CD6C8[])(void);
extern void (*D_800CD6D0[])(void);
extern void (*D_800CD6D8[])(void);
extern u8 D_800CD6E0[];
extern u8 D_800CD6E1;
extern u8 D_800CD6E2;
extern u8 D_800CD6E3;
extern u8 D_800CD7A4;
extern u8 D_800CD7A5;
extern u8 D_800CD7A6;
extern u8 D_800CD7A8;
extern u8 D_800CD7A9;
extern u8 D_800CD7AA;

extern void guess_ZeroMemory(void *, s32);
extern void guess_AddPolyG4(void *, s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern s32 VectorNormalSS(void *, void *);
extern void RotTransSV(void *, void *, void *);
extern s32 func_800CCBC0(void);
extern void func_800CD314(void *);
extern void *guess_AllocSpriteObject(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_GetPlayerFramePointsB(s32, s32);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern void func_80165FA4(Unkstruct_80126B58 *, s32, s32);

#endif
