/* Symbols of md_MAIN_046, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_046_H
#define MD_MAIN_046_H
#include "game.h"

extern M2C_UNK D_800CE010;
extern void (*D_800CE040[])(Unkstruct_80126B58 *);
extern void (*D_800CE044[])(void);
extern s32 D_800CE058[3];
extern u8 D_800CE068[];
extern void (*D_800CE080[])(void);
extern U8x D_800CE08C[];
extern void (*D_800CE0AC[])(void);
extern s16 D_800CE0B8[4];
extern void (*D_800CE0C0[])(void);
extern s32 D_800CE8CC;
extern s16 D_800CE8D4;

extern void func_800123F0(s32, s32);
extern void func_80012558(s32, s32);
extern void func_800126C4(s32, s32);
extern s32 func_80012ABC(s32, s32, s32);
extern void func_8001382C(s16, void *, void *);
extern void func_80015954(SVECTOR *, s32 *);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *, s32 *);
extern void ApplyMatrixSV(void *, void *, void *);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800CCCF4(Unkstruct_80126B58 *);
extern void func_800CCD50(Unkstruct_80126B58 *);
extern void func_800CCDB0(Unkstruct_80126B58 *);
extern s32 func_800CD494(void *);
extern s32 func_800CD5CC(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_26(void);
extern void func_800CD96C(Ent_80164930_80164930 *);
extern void func_800CDA14(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_27(void);
extern void func_800CDBF4(Ent_80164930_80164930 *);
extern void func_800CDCA8(Ent_80164930_80164930 *);
extern void guess_FreeObjectAndSubObject_28(void);
extern void func_800CDF84(Ent_80164930_80164930 *, s32);
extern s32 func_80146578(void);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern void guess_NextStep(void *);
extern void guess_ClearMoveVector(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_SetState(Unkstruct_80126B58 *, s16);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_ApplyVelocity(s32 *);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *, s32);
extern void guess_AddMoveVectorThenSetVelocity(void *, s32, s32, s32);
extern void func_80147F50(s32);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *, s32);
extern s32 guess_IsDirectionHeld(u8 *);
extern s32 func_80148D44(void *);
extern void func_80149020(Unkstruct_80126B58 *);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void func_8014ACC0(Unkstruct_80126B58 *, s32);
extern void func_8014B5C4(s32 *, s32, s32);
extern Ent_80164930_80164930 *func_8014C088(void *, s32);
extern s32 func_8014C278(s32, s32, s32);
extern s32 func_8014C308(Unkstruct_80126B58 *, Unkstruct_801202A0 *, s32, s32);
extern s32 func_8014C3A4(void *, s32, s32, s32);
extern s32 func_8014C59C(void *, void *);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, s32);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, s32);
extern void func_801553A8(s32 *);
extern void func_801553C0(Unkstruct_80126B58 *);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_801612B8(void *, s32);
extern s32 func_8016151C(void *);
extern s32 func_80161A30(Unkstruct_80126B58 *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(void *);
extern void func_80163194(s32, s32, s32, s32, s32);
extern s32 func_801632F0(Ent_80164930_80164930 *);
extern void func_80163328(Ent_80164930_80164930 *);
extern s32 func_80163408(Ent_80164930_80164930 *, s32, s32, s32);

#endif
