/* Symbols of md_MAIN_022, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_022_H
#define MD_MAIN_022_H
#include "game.h"

extern u8 D_80078EC1;
extern MATRIX D_800AE620;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void (*D_800CBC90[])(void);
extern void (*D_800CBC9C[])(void);
extern void (*D_800CBCA8[])(void *);
extern u8 D_800CBCBC[];
extern u8 D_800CBCC4[];
extern u8 D_800CBCCC;
extern void (*D_800CBD0C[])();
extern void (*D_800CBD14[])(void);
extern s32 D_800CBD48;
extern u8 D_800CBD68;
extern u8 D_800CBD69;
extern u8 D_800CBD6A;
extern u8 D_800CBD6B;
extern u8 D_800CBD6C;
extern u8 D_800CBD6D;
extern u8 D_800CBD6E;
extern u8 D_800CBD6F;
extern u8 D_800CBDB0;
extern u8 D_800CBDB1;
extern u8 D_800CBDB2;
extern u8 D_800CBDB4;
extern u8 D_800CBDB5;
extern u8 D_800CBDB6;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

extern void func_80015954(SVECTOR *, s32 *);
extern void guess_AddPolyG4(void *, s32);
extern void func_80017DC4(u16 *, MATRIX *);
extern void func_80017DF8(s16 *, void *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern void ApplyMatrixSV(void *, void *, void *);
extern void RotMatrixYXZ(void *, void *);
extern void func_800CAEB0(Unkstruct_80126B58 *);
extern void func_800CAFAC(Unkstruct_80126B58 *);
extern void func_800CB008(s32 *);
extern void guess_FreeObjectAndSubObject_7(void);
extern void func_800CB3F0(Ent_80164930_80164930 *);
extern void func_800CB4AC(void);
extern void func_800CBAA4(Unkstruct_8011D030 *);
extern void func_800CBB38(Unkstruct_8011D030 *, void *);
extern void func_800D23D0(s16 *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern s32 func_80146578(void);
extern void *guess_AllocSpriteObject(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_NextStep(void *);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_SetState(Unkstruct_80126B58 *, s16);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *);
extern void func_8014B2F8(void);
extern Unkstruct_8011D030 *func_8014C050(void *, s32);
extern Ent_80164930_80164930 *func_8014C088(void *, s32);
extern void guess_SetAnim(Unkstruct_80126B58 *, s16);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_801655E4(void *);
extern s32 func_80165A20(Unkstruct_80126B58 *);

#endif
