/* Symbols of md_SC03_074, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_074_H
#define MD_SC03_074_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801C3890;
extern Cmd_80178D40 *D_801EF3EC;
extern void (*D_801EFF38[])(void);
extern void (*D_801EFF40[])(void);
extern u8 D_801EFF94[];
extern void (*D_801EFFC4[])(void);
extern void (*D_801EFFD4[])(void);
extern void (*D_801EFFE0[])(void);
extern s16 D_801EFFE4[];
extern u16 D_801EFFE8[];
extern u16 D_801EFFEC;
extern u16 D_801EFFEE;
extern u16 D_801EFFF0;
extern s32 D_801F001C;
extern s32 D_801F0074;
extern s32 D_801F0094[];
extern s32 D_801F00A8[];
extern s32 D_801F00C4[];
extern s32 D_801F00D8;
extern s32 D_801F00F0;
extern void (*D_801F0120[])(void);
extern s32 D_801F0204[];
extern s32 D_801F0234[];
extern s32 D_801F0734;
extern s32 D_801F5EE4;
extern s32 D_801F5F04;

extern s32 func_80012ABC(s32, s32, s32);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *, s32 *);
extern s32 guess_TestGameFlag(u32);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800D0C48(u16);
extern void func_800D1724(s32);
extern void guess_SetMainCameraHandler(s32, s32);
extern void func_8012A094(Unkstruct_80126948 *);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, s32);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern void func_8016EDEC(s32, s32, s32);
extern void func_80171A1C(Unkstruct_80126B58 *);
extern s32 func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern s32 func_801877C0(void);
extern s32 func_80187890(void);
extern s32 func_80187904(void);
extern void func_80187960(void);
extern void func_80188F20(s32);
extern void func_801EF798(Unkstruct_80126B58 *);
extern void func_801EF928(Unkstruct_80126948 *);
extern void func_801EF98C(Unkstruct_80126948 *, s16 *);

#endif
