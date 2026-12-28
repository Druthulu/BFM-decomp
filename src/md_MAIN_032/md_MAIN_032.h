/* Symbols of md_MAIN_032, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_032_H
#define MD_MAIN_032_H
#include "game.h"

extern u8 D_80078EC1;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern M2C_UNK D_800CB26C;
extern void (*D_800CB29C[])(void);
extern void (*D_800CB2A8[])(void);
extern s32 D_800CB2D4;
extern u16 D_800CC3C4;
extern u8 D_8011F9D0[];

extern void func_800CAEC0(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_2(Ent_80164930_80164930 *);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern void guess_NextStep(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_ApplyVelocity(Unkstruct_80126B58 *);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *, s32);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *, s32);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, s32);
extern void func_80155FD4(Unkstruct_80126B58 *, s32);
extern void func_80156648(Unkstruct_80126B58 *);
extern s32 func_80161104(Unkstruct_80126B58 *);
extern s32 func_80161418(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_801655E4(void *);

#endif
