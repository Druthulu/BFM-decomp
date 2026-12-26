/* Symbols of md_MAIN_044, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_044_H
#define MD_MAIN_044_H
#include "game.h"

extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void (*D_800CE1E4[])(s32);
extern u8 D_800CE1E8[];
extern void (*D_800CE1F4[])(s32);
extern void (*D_800CE204[])(void);
extern s16 D_800CE210[];
extern u16 D_800CE212[];
extern void (*D_800CE220[])(void);
extern u8 D_800CE230[];
extern s32 D_800CE240;
extern void (*D_800CE24C[])(void);
extern void (*D_800CE254[])(void);
extern void (*D_800CE25C[])(void);
extern void (*D_800CE268[])(void);
extern u8 D_800CEBEC;
extern Poly12Obj D_800CEBF4[];

extern void func_800123F0(s32, s32);
extern void func_80012558(s32, s32);
extern void func_800126C4(s32, s32);
extern void func_80013F3C(void *);
extern void func_80015954(SVECTOR *, s32 *);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern void ApplyMatrixSV(void *, void *, void *);
extern void RotMatrixYXZ(void *, void *);
extern void guess_FreeObjectAndSubObject_21(void);
extern void func_800CCE88(Ent_80164930_80164930 *);
extern s32 func_800CCF30(Ent_80164930_80164930 *);
extern void func_800CCF58(Unkstruct_8001C9D0 *, s16);
extern void guess_FreeObjectAndSubObject_22(void);
extern void func_800CD494(Ent_80164930_80164930 *);
extern void func_800CD57C(Unkstruct_80126B58 *);
extern void func_800CD5EC(Unkstruct_80126B58 *);
extern void func_800CD63C(Unkstruct_80126B58 *, MATRIX *);
extern void func_800CD758(s32);
extern void func_800CD780(s32);
extern void func_800CD7A8(Ent_80164930_80164930 *, s32);
extern void func_800CD834(Unkstruct_80126B58 *);
extern void func_800CD848(Unkstruct_80126B58 *);
extern s32 func_800CD894(void *);
extern void func_800CDDA8(void);
extern void func_800CE004(Unkstruct_8011D030 *);
extern void func_800CE134(s32);
extern struct Unkstruct_800B5BD8 *func_800D21C4(void *, s32, s32);
extern void func_800D23D0(s16 *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern s32 func_80135168(u16, u16 *, u16 *);
extern s32 func_80135260(s32, s32, s32, s32);
extern s32 func_80146578(void);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern s32 func_80146608(s32, s32, s32, s32, s16, s32, s32, s32, s32);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32, void *, s32, s32);
extern s32 func_801469C8(s32, void *, s32, s32, u16, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_SetStep(void *, s16);
extern void guess_NextStep(void *);
extern void guess_SetMoveVector(Unkstruct_80126B58 *, void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *);
extern void func_80149020(Unkstruct_80126B58 *);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void func_8014B5C4(s32 *, s32, s32);
extern Ent_80164930_80164930 *func_8014C088(void *, s32);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_801619D0(Unkstruct_80126B58 *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(void *);
extern void func_80163194(s32, s32, s32, s32, s32);
extern Unkstruct_801202A0 *func_801632E0(Ent_80164930_80164930 *);
extern s32 func_801632F0(Ent_80164930_80164930 *);
extern void func_80163328(Ent_80164930_80164930 *);
extern s32 func_80163408(Ent_80164930_80164930 *, s32, s32, s32);
extern void func_80169A4C(void *, void *);

#endif
