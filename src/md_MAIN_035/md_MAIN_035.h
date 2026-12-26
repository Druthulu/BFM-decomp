/* Symbols of md_MAIN_035, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_035_H
#define MD_MAIN_035_H
#include "game.h"

extern void (*D_800CB278[])(void);
extern void (*D_800CB284[])(void);
extern s8 D_800CB290[];
extern s32 D_800CB2C8;

extern s32 guess_AllocRenderWorkRecord(s32);
extern void func_800CAF48(Unkstruct_80126B58 *);
extern void func_800CAFBC(s32);
extern void func_800CB13C(Unkstruct_80126B58 *);
extern void func_800CB1F8(Unkstruct_80126B58 *);
extern void guess_NextStep(void *);
extern void guess_SetState(Unkstruct_80126B58 *, s16);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void func_8014C1A0(Unkstruct_80126B58 *, s32);
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *, s32, s32, SVECTOR *, s32);
extern void guess_SetAnim(Unkstruct_80126B58 *, s32);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, s16);
extern void func_801553A8(s32 *);
extern u16 guess_RollActorEventValue(u16);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161104(void);
extern s32 func_80161208(void *);
extern void func_801655E4(void *);
extern s16 func_80171AB0(Unkstruct_80126B58 *, void *);

#endif
