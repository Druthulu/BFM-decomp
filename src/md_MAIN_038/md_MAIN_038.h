/* Symbols of md_MAIN_038, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_038_H
#define MD_MAIN_038_H
#include "game.h"

extern u8 D_80078EC1;
extern u8 D_800CBB44[];
extern u8 D_800CBB64[];
extern u8 D_800CBB84[];
extern void (*D_800CBBA8[])(void);
extern u32 D_800CBBBC[];
extern void (*D_800CBBC8[])(void);
extern signed char D_800CBBD4[];
extern void (*D_800CBBE8[])(void);
extern void (*D_800CBBF0[])(void);
extern u8 D_800CBC18[];
extern s32 D_800CCA00;
extern u8 D_800CCA28[];
extern u8 D_80114EB0[];
extern u8 D_80114EC8[];
extern s16 D_80126B18[];

extern void func_800123F0(s32, s32);
extern void func_80012558(s32, s32);
extern void func_800126C4(s32, s32);
extern s32 func_80012ABC(s32, s32, s32);
extern void func_80013E94(u16 *, u32 *);
extern void func_80013F3C(void *);
extern void func_80017DC4(u16 *, MATRIX *);
extern void func_80017E68(s16 *, s32 *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *, void *);
extern void RotMatrixYXZ(void *, void *);
extern void func_800CAED0(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_11(void);
extern void func_800CB780(Unkstruct_8011D030 *);
extern void func_800CBA0C(Unkstruct_8011D030 *);
extern void func_800D23D0(s16 *);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern Unkstruct_8001C9D0 *func_801465E4(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_NextStep(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *);
extern int func_80148AFC(void *);
extern s32 func_80148E54(void *);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, s32);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, s32);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161104(void);
extern s32 func_80161208(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(void *);
extern void func_80163194(s32, s32, s32, s32, s32);
extern s32 func_801632F0(Ent_80164930_80164930 *);
extern void func_80163328(Ent_80164930_80164930 *);
extern s32 func_80163408(Ent_80164930_80164930 *, s32, s32, s32);
extern void func_801655E4(void *);
extern s32 func_80165624(void *);

#endif
