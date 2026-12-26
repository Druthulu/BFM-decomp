/* Symbols of md_SC03_075, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_075_H
#define MD_SC03_075_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s16 D_801C3890;
extern Cmd_80178D40 *D_801EF3EC;
extern void (*D_801F0400[])(void);
extern void (*D_801F0408[])(void);
extern u8 D_801F045C[];
extern void (*D_801F048C[])(void);
extern void (*D_801F049C[])(void);
extern void (*D_801F04A8[])(void);
extern s16 D_801F04AC[];
extern u16 D_801F04B0[];
extern s32 D_801F04B4;
extern s32 D_801F050C;
extern s32 D_801F0574;
extern s32 D_801F0594[];
extern s32 D_801F05A8[];
extern s32 D_801F05C4[];
extern s32 D_801F05D8;
extern s32 D_801F05F0;
extern void (*D_801F0620[])(void);
extern s32 D_801F0628[][2];
extern s32 D_801F0640[];
extern s32 D_801F064C[];
extern s32 D_801F0658[];
extern s32 D_801F0664[];
extern s32 D_801F070C;
extern void (*D_801F081C[])(void);
extern s32 D_801F0900[];
extern s32 D_801F0940[];
extern s32 D_801F66FC;
extern s32 D_801F6CA4;
extern Unkstruct_801202A0 *D_801F6CA8;
extern s32 D_801F6CAC;

extern s32 func_80012ABC(s32, s32, s32);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *, s32 *);
extern s32 guess_TestGameFlag(u32);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800D0C48(u16);
extern void func_800D1724(s32);
extern void guess_SetMainCameraHandler(s32, s32);
extern void func_8012A094(Unkstruct_80126948 *);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, s32);
extern s32 guess_GetAngleStepToward(s32, s32, s32);
extern s32 func_8012BA10(Unkstruct_801202A0 *, s32);
extern s32 guess_AllocModelObject(void);
extern Unkstruct_801202A0 *guess_SpawnActor(s32, s32, Unkstruct_801202A0 *);
extern void guess_FreeActorDuringSpawn(void *);
extern void guess_ShowObjectModel(u8 *);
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
extern void func_80178D18(s32);
extern s32 func_801877C0(s32);
extern s32 func_80187890(void);
extern s32 func_80187904(void);
extern void func_80187960(void);
extern void func_80188F20(s32);
extern void func_801EF798(Unkstruct_80126B58 *);
extern void func_801EF928(Unkstruct_80126948 *);
extern void func_801EF98C(Unkstruct_80126948 *, s16 *);

#endif
