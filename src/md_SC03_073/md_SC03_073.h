/* Symbols of md_SC03_073, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_073_H
#define MD_SC03_073_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801C3790;
extern void (*D_801EFE90[])(void);
extern void (*D_801EFE98[])(void);
extern u8 D_801EFEEC[];
extern void (*D_801EFF1C[])(void);
extern void (*D_801EFF2C[])(void);
extern void (*D_801EFF38[])(void);
extern s16 D_801EFF3C[];
extern u16 D_801EFF40[];
extern s32 D_801EFF44;
extern s32 D_801EFF4C;
extern s32 D_801EFF94;
extern s32 D_801EFFB4[];
extern s32 D_801EFFC8[];
extern s32 D_801EFFE4[];
extern s32 D_801EFFF8;
extern s32 D_801F0010;
extern void (*D_801F0040[])(void);
extern s32 D_801F65F0;
extern s32 D_801F661C;

extern s32 func_80012ABC(s32, s32, s32);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *, s32 *);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800D0C48(u16);
extern void func_800D1724(s32);
extern void guess_SetMainCameraHandler(s32, s32);
extern void func_8012A094(Unkstruct_80126948 *);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, s32);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *, SVECTOR *);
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
extern s32 func_801877C0(s32);
extern s32 func_80187890(void);
extern s32 func_80187904(void);
extern void func_80187960(void);
extern void func_80188F20(s32);
extern void func_801EF798(Unkstruct_80126B58 *);
extern void func_801EF928(Unkstruct_80126948 *);
extern void func_801EF98C(Unkstruct_80126948 *, s16 *);

#endif
