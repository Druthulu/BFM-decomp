/* Symbols of md_MAIN_019, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_019_H
#define MD_MAIN_019_H
#include "game.h"

extern u8 D_80078EC1;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u8 D_800CC01C[];
extern u8 D_800CC0D8[];
extern void (*D_800CC104[])(void);
extern CVECTOR D_800CC114[];
extern void (*D_800CC124[])(void);
extern void (*D_800CC130[])(void);
extern s32 D_800CC160;
extern s32 D_800CC580;
extern s32 D_800CC584;
extern s32 D_800CC588;
extern u8 D_800CC58C;
extern u8 D_800CC58D;
extern u8 D_800CC58E;
extern s32 D_800CC590;
extern s32 D_800CC594;
extern s32 D_800CC598;
extern u8 D_800CC59C;
extern u8 D_800CC59D;
extern u8 D_800CC59E;
extern s32 D_800CC5A0;
extern s32 D_800CC5A4;
extern s32 D_800CC5A8;
extern u8 D_800CC5AC;
extern u8 D_800CC5AD;
extern u8 D_800CC5AE;
extern SVECTOR D_800CC5B0[];
extern u8 D_800CC638[];
extern s32 D_800CC830;
extern s32 D_800CC834;
extern s32 D_8011F9D0;
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX

extern s32 func_800130D0(s32, s32, s32);
extern void func_80013F3C(void *);
extern void func_80015954(SVECTOR *, s32 *);
extern void guess_AddPolyG4(void *, s32);
extern void func_80017DC4(u16 *, MATRIX *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern void func_800CAEC0(Unkstruct_80126B58 *);
extern s32 func_800CB170(Unkstruct_80126B58 *);
extern void func_800CB1A0(void);
extern void guess_FreeObjectAndSubObject_9(void);
extern void func_800CB4C8(void *);
extern void func_800CB578(Ent_80164930_80164930 *);
extern void func_800CB9F8(u16 *, u16 *, s32 *, s32 *, s32);
extern void func_800CBC0C(Ent_80164930_80164930 *);
extern void guess_FreeObjectAndSubObject_17(void);
extern void func_800CBF80(void *);
extern void func_800D1FC8(void *, s32);
extern s32 func_80146578(void);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern void guess_NextStep(void *);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern s32 func_8014C278(s32, s32, s32);
extern s32 func_8014C308(Unkstruct_80126B58 *, Unkstruct_801202A0 *, s32, s32);
extern s32 func_8014C3A4(void *, s32, s32, s32);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, void *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, s32);
extern void func_80159B3C(void *);
extern s32 func_80161104(void);
extern s32 func_80161208(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_801655E4(void *);
extern void func_80165A78(Unkstruct_80126B58 *);

#endif
