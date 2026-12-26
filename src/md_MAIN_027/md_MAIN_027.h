/* Symbols of md_MAIN_027, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_MAIN_027_H
#define MD_MAIN_027_H
#include "game.h"

extern u8 D_80078EC1;
extern void (*D_800CC134[])(void);
extern void (*D_800CC140[])(void);
extern Base_CBA44_t D_800CC150;
extern void (*D_800CC180[])();
extern u8 D_800CC190[];
extern u8 D_800CC1A0[];
extern u8 D_800CC1B0[];
extern u8 D_800CC1C0[];
extern void (*D_800CC1C4[])();
extern s32 D_800CC1EC;
extern s32 D_800CC22C;
extern u32 D_800CC250;
extern u32 D_800CC254;
extern SVECTOR D_800CC290[];
extern u8 D_800CC298[];
extern s16 D_800CC29A;
extern s16 D_800CC29C;

extern void func_80015954(SVECTOR *, s32 *);
extern void func_80017DC4(u16 *, MATRIX *);
extern s32 guess_AllocRenderWorkRecord(s32);
extern void func_8001CD04(Unkstruct_800B5BD8 *, s32);
extern void guess_BuildCircle12Points(struct Poly12Obj *, u16);
extern void func_800CAEC0(Unkstruct_80126B58 *);
extern void func_800CAF5C(s32 *);
extern void func_800CAF90(Unkstruct_80126B58 *);
extern void func_800CAFEC(Unkstruct_80126B58 *);
extern void func_800CB7FC(s32);
extern void func_800CB82C(Unkstruct_80126B58 *, Base_CBA44_t *);
extern s32 func_800CBA44(SV_CBA44_t *, P2_CBA44_t *, Base_CBA44_t *, P2_CBA44_t *, s32 *, s32 *);
extern void func_800CBBF8(Src_80017930 *, DVECTOR *);
extern void func_800CBCB4(void *);
extern void guess_FreeObjectAndSubObject_18(void);
extern void func_800CC024(Ent_80164930_80164930 *);
extern void func_8012A62C(s32);
extern s32 func_8012EF34(s32, Vec3s *);
extern s32 func_80146578(void);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void func_801466B4(u16, void *, s32, s32, s32);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern void guess_NextStep(void *);
extern void guess_ClearMoveVector(void *);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 guess_TickWaitTimer_2(void *);
extern void guess_SetState(Unkstruct_80126B58 *, s16);
extern void guess_PlaySoundUnlessSkipped(s32);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *);
extern s32 func_80148D44(s32);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *, HiLo32 *);
extern void guess_SetAnim(Unkstruct_80126B58 *, s32);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, s32);
extern void func_801553A8(s32 *);
extern void func_801553C0(Unkstruct_80126B58 *);
extern void func_80155440(s32 *);
extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_80159B3C(void *);
extern s32 func_80161208(void *);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *);
extern void guess_AddVelocityToPos_2(void *);
extern void func_80162FF4(s32, s32, s32, s32);
extern void func_801655E4(void *);
extern s32 func_80165910(void);
extern s32 func_80165A20(Unkstruct_80126B58 *);
extern void func_801662F4(Ent_80164930_80164930 *);

#endif
