/* Symbols of md_MAIN_031, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_031_H
#define MD_MAIN_031_H
#include "game.h"

extern u8 D_80078EC1;
extern u8 D_800CBF3C[];
extern u8 D_800CBF5C[];
extern u8 D_800CBF7C[];
extern u8 D_800CBFA8[];
extern void (*D_800CBFE4[])(void);
extern u16 D_800CBFF8[];
extern u16 D_800CBFFC[];
extern u8 D_800CC00C;
extern void (*D_800CC030[])(void);
extern u8 D_800CC05C[];
extern u8 D_800CC09C[];
extern u8 D_800CC0DC[];
extern u8 D_800CC0FC[];
extern u8 D_800CC11C[];
extern SVECTOR D_800CC13C[];
extern u16 D_800CC140[];
extern u16 D_8011F9D0[];
extern u16 D_801270C0;

extern s32 func_80012ABC(s32, s32, s32);
extern void func_80017DC4(u16 *, MATRIX *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern s32 guess_TestGameFlag(u32);
extern void func_800CAE74(Unkstruct_800CAE74 *, Unkstruct_800CAE74 *, s32 *);
extern void func_800CAFE4(Unkstruct_80126B58 *);
extern void func_800CB428(void *);
extern void func_800CB5C8(s16 *, u8 *);
extern void func_800CB6A0(void *, DVECTOR *, void *, s32);
extern void func_800CB964(void *, DVECTOR *, void *);
extern void guess_FreeObjectAndSubObject_16(void);
extern s32 func_800CBED8(Ent_80164930_80164930 *);
extern s32 func_80146578(void);
extern void guess_NextStep(void *);
extern void func_80146DE8(void *, s32, s32, s32);
extern void guess_SetWaitTimer_2(void *, s32);
extern void guess_PlaySoundUnlessSkipped(s32);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern void guess_SetAnim(Unkstruct_80126B58 *, s32);
extern s32 func_80161104(void);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void func_80162F08(Ent_80164930_80164930 *, s32, s32, s32);
extern void guess_AddVelocityToPos_2(void *);
extern void func_801655E4(void *);

#endif
