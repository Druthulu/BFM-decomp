/* Symbols of md_MAIN_020, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_020_H
#define MD_MAIN_020_H
#include "game.h"

extern u8 guess_g_RumblePatternShort[]; // Names ledger: config/names.tsv guess_g_RumblePatternShort
extern s32 D_800CB1F4[];
extern s32 D_800CB234[];
extern void (*D_800CB260[])(void);
extern void (*D_800CB26C[])(void);
extern s32 D_800CB294;

extern s32 guess_AllocRenderWorkRecord(s32);
extern void func_800CAEB0(Unkstruct_80126B58 *);
extern void func_800CAFA0(Unkstruct_80126B58 *);
extern void func_800CAFFC(void *);
extern s32 func_800CB17C(Unkstruct_80126B58 *);
extern void func_8012A2F4(void);
extern void func_8012A304(s32, s32);
extern void guess_NextStep(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetState(Unkstruct_80126B58 *, s16);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_ApplyVelocity(s32 *);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *);
extern void guess_ClearTiltVectors(void *);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *, s32);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *, s32);
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern s32 func_80148AFC(void *);
extern void guess_SpawnSmallObjectType2(void *, s32);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, s32);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, s32);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_8016151C(void *);
extern s32 func_801615C4(Unkstruct_80126B58 *, s32);
extern void func_801655E4(void *);
extern s32 func_80165910(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);
extern void func_8016629C(void *);

#endif
