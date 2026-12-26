/* Symbols of md_MAIN_026, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_026_H
#define MD_MAIN_026_H
#include "game.h"

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 D_80078EC1;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void (*D_800CBB10[])(void);
extern void (*D_800CBB24[])(void);
extern void (*D_800CBB38[])(void);
extern u8 D_800CBB40;
extern void (*D_800CBB48[])(void);
extern s32 D_800CBB78;
extern s32 D_800CBBB8;
extern u8 D_800CBBD8;
extern u8 D_800CBBD9;
extern u8 D_800CBBDA;
extern u8 D_800CBBDB;
extern u8 D_800CBBDC;
extern u8 D_800CBBDD;
extern u8 D_800CBBDE;
extern u8 D_800CBBDF;

extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern void func_800CAEC0(Unkstruct_80126B58 *);
extern void func_800CB098(Unkstruct_80126B58 *);
extern void func_800CB108(s32 *);
extern void guess_FreeObjectAndSubObject_12(void);
extern void func_800CB5F4(Ent_80164930_80164930 *);
extern void guess_FreeObjectAndSubObject_15(void);
extern void func_800CB8C4(Unkstruct_801202A0 *, void *);
extern void func_800CB900(void *, SVECTOR *, u16 *, u16 *, u32 *, u32 *, s16 *);
extern s32 guess_WorldToScreenFlag(void *, void *);
extern s32 func_80146578(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern void guess_NextStep(void *);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void func_80146EC0(s32, s32, s32, s32);
extern void guess_PlaySoundUnlessSkipped(s32);
extern Ent_80164930_80164930 *func_8014C088(void *, s32);
extern Unkstruct_801202A0 *func_8014C168(s32 *, s32);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_801655E4(void *);
extern s32 func_80165910(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);

#endif
