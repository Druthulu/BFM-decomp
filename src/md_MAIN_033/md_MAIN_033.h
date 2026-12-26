/* Symbols of md_MAIN_033, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_033_H
#define MD_MAIN_033_H
#include "game.h"

extern u8 D_80078EC1;
extern u8 D_800CB858;
extern void (*D_800CB8A4[])(void);
extern u8 D_800CB8B0[];
extern void (*D_800CB8BC[])(void);
extern u8 D_800CB8CC;
extern void (*D_800CB8F0[])(void);
extern u8 D_800CB8FC[];
extern s32 D_800CB924;
extern s32 D_800CB964;
extern s32 D_800CB984;
extern u8 D_800CB988[];
extern u8 D_800CBA88;
extern u8 D_800CBA89;
extern u8 D_800CBA8A;
extern u8 D_800CBA8C;
extern u8 D_800CBA8D;
extern u8 D_800CBA8E;
extern s32 D_80114EB0;
extern s16 D_80126B18[];
extern s16 D_80126B1A[];
extern s16 D_80126B1C[];

extern s32 func_80012ABC(s32, s32, s32);
extern void func_8001382C(s16, void *, void *);
extern void func_800139C8(s16, void *, void *);
extern void func_80013E94(u16 *, u32 *);
extern void func_80015954(SVECTOR *, s32 *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800CAED0(Unkstruct_80126B58 *);
extern void guess_FreeObjectAndSubObject_5(void);
extern void func_800CB3A4(Ent_80164930_80164930 *);
extern s32 func_800CB4EC(s32);
extern void func_800CB76C(void *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern s32 func_80146578(void);
extern void *guess_AllocSpriteObject(void);
extern s32 func_80146608(s32, s32, s32, s32, s16, s32, s32, s32, s32);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void *, s32, s32, s32, s32, s32);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *);
extern void guess_NextStep(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_PlaySoundUnlessSkipped(s32);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void guess_SetAnimScript(Unkstruct_80126B58 *, s32);
extern s32 func_80155FF8(Unkstruct_80126B58 *, s32);
extern void func_80156648(Unkstruct_80126B58 *);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161104(void);
extern s32 func_80161208(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(void *);
extern s32 func_801632F0(Ent_80164930_80164930 *);
extern void func_80163328(Ent_80164930_80164930 *);
extern s32 func_80163408(Ent_80164930_80164930 *, s32, s32, s32);
extern void func_801655E4(void *);

#endif
