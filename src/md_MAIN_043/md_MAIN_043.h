/* Symbols of md_MAIN_043, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_043_H
#define MD_MAIN_043_H
#include "game.h"

extern void (*D_800CD6DC[])(void);
extern void (*D_800CD6EC[])(void);
extern void (*D_800CD6F8[])(void);
extern Poly12Obj D_800CD704[];
extern MATRIX D_800CD744;
extern Poly12Obj D_800CD764[]; /* one per ring, a0->f50 (func_800CD404) */
extern u8 D_800CD964[];

extern void func_80013F3C(void *);
extern s32 func_800CCEA0(Unkstruct_80126B58 *);
extern s32 func_800CCEAC(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_23(Ent_80164930_80164930 *);
extern void func_800CD1F4(Ent_80164930_80164930 *, Poly12Obj *);
extern s32 func_800CD258(void *, Poly12Obj *);
extern void func_800CD27C(Ent_80164930_80164930 *);
extern void guess_FreeObjectAndSubObject_25(Ent_80164930_80164930 *);
extern void func_800CD670(s32, Poly12Obj *);
extern void func_800CD6D4(Ent_80164930_80164930 *, Poly12Obj *);
extern void func_8013C9C4(void *);
extern Unkstruct_800B5BD8 *func_80146578(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern void guess_NextStep(void *);
extern void guess_ClearMoveVector(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_ApplyVelocity(Unkstruct_80126B58 *);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *);
extern void guess_ClearTiltVectors(s32 *);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *, s32);
extern void guess_AddMoveVectorThenSetVelocity(void *, s32, s32, s32);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *, s32);
extern void guess_SaveGroundedPos(u8 *);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void func_8014B5C4(s32 *, s32, s32);
extern void guess_SpawnSmallObjectType2(void *, s32);
extern s32 func_8014C278(s32, s32, s32);
extern s32 func_8014C308(Unkstruct_80126B58 *, Unkstruct_801202A0 *, s32, s32);
extern s32 func_8014C3A4(void *, s32, s32, s32);
extern void guess_ClearStoodOnActor(void *);
extern s32 func_8014ED28(s32);
extern void guess_SetAnim(Unkstruct_80126B58 *, s32);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, s32);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161208(void *);
extern s32 func_80161450(void *);
extern s32 func_8016151C(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern s32 func_801725A4(u8 *);

#endif
