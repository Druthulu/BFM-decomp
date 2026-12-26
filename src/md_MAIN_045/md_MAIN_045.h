/* Symbols of md_MAIN_045, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_045_H
#define MD_MAIN_045_H
#include "game.h"

extern void (*D_800CD668[])(Unkstruct_80126B58 *);
extern u8 D_800CD66C;
extern void (*D_800CD684[])(void);
extern u16 D_800CD690[];
extern u16 D_800CD692[];
extern void (*D_800CD6B0[])(void);
extern u8 D_800CD6BC[];
extern void (*D_800CD6C4[])(void);
extern s32 D_800CE048;
extern s16 D_800CE050;

extern void func_800123F0(s32, s32);
extern void func_80012558(s32, s32);
extern void func_800126C4(s32, s32);
extern s32 func_80012ABC(s32, s32, s32);
extern void func_800139C8(s16, void *, void *);
extern void func_80013F3C(void *);
extern void func_80015954(SVECTOR *, s32 *);
extern void guess_FreeObjectAndSubObject_20(void);
extern void func_800CCE80(Ent_80164930_80164930 *);
extern void func_800CD1A8(Ent_80164930_80164930 *);
extern void func_800CD204(Ent_80164930_80164930 *);
extern void guess_FreeObjectAndSubObject_24(void);
extern void func_800CD5DC(Ent_80164930_80164930 *, s32);
extern s16 func_8012A758(void);
extern s32 func_80146578(void);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern void guess_NextStep(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void func_80147364(s32, s32);
extern void func_80149020(Unkstruct_80126B58 *);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void func_8014ACC0(Unkstruct_80126B58 *, s32);
extern Ent_80164930_80164930 *func_8014C088(void *, s32);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161A00(Unkstruct_80126B58 *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(void *);
extern void func_80163194(s32, s32, s32, s32, s32);
extern s32 func_801632F0(Ent_80164930_80164930 *);
extern void func_80163328(Ent_80164930_80164930 *);
extern s32 func_80163408(Ent_80164930_80164930 *, s32, s32, s32);

#endif
