/* Symbols of md_SC05_024, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC05_024_H
#define MD_SC05_024_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s16 D_801B9B0C;
extern s32 D_801ED90C;
extern void (*D_801EE490[])(void);
extern void (*D_801EE498[])(void);
extern u8 D_801EE4EC[];
extern void (*D_801EE51C[])(void);
extern void (*D_801EE52C[])(void);
extern void (*D_801EE538[])(void);
extern s16 D_801EE53C[];
extern u16 D_801EE540[];
extern s16 D_801EE544;
extern s16 D_801EE546;
extern s16 D_801EE548;
extern s32 D_801EE574[];
extern s32 D_801EE5CC;
extern s32 D_801EE5EC[];
extern s32 D_801EE600[];
extern s32 D_801EE61C[];
extern s32 D_801EE630;
extern u32 D_801EE648;
extern void (*D_801EE678[])(void);
extern u8 D_801EE680[];
extern u8 D_801EE6B0[];
extern s32 D_801EEBB0[];
extern s32 D_801F443C[];
extern s32 D_801F445C;

extern s32 func_80012ABC(s32, s32, s32);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *, s32 *);
extern s32 guess_TestGameFlag(u32);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800D0C48(u16);
extern void func_800D1724(s32);
extern void guess_SetMainCameraHandler(s32, s32);
extern void func_8012A094(Unkstruct_80126948 *);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, void *);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern void func_8016EDEC(s32, s32, s32);
extern void func_80171A1C(Unkstruct_80126B58 *);
extern int func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern s32 func_80184A00(void);
extern s32 func_80184AD0(void);
extern s32 func_80184B44(void);
extern void func_80184BA0(void);
extern void func_80186160(s32);
extern void func_801EDCE0(Unkstruct_80126B58 *);
extern void func_801EDE70(Unkstruct_80126948 *);
extern void func_801EDED4(Unkstruct_80126948 *, s16 *);

#endif
