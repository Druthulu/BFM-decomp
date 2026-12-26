/* Symbols of md_SC03_134, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_134_H
#define MD_SC03_134_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s16 D_801BEBF8;
extern Cmd_80178D40 *D_801E256C;
extern void (*D_801E3568[])(void);
extern void (*D_801E3570[])(void);
extern u8 D_801E35C4[];
extern void (*D_801E361C[])(void);
extern void (*D_801E362C[])(void);
extern void (*D_801E3638[])(void);
extern s16 D_801E363C[];
extern u16 D_801E3640[];
extern s32 D_801E3644;
extern s32 D_801E369C;
extern s32 D_801E3704;
extern s32 D_801E3724[];
extern s32 D_801E3738[];
extern s32 D_801E3754[];
extern s32 D_801E3768;
extern s32 D_801E3780;
extern void (*D_801E37B0[])(void);
extern s32 D_801E37B8[][2];
extern s32 D_801E37D0[];
extern s32 D_801E37DC[];
extern s32 D_801E37E8[];
extern s32 D_801E37F4[];
extern s32 D_801E389C;
extern void (*D_801E39AC[])(void);
extern s32 D_801E39B4[];
extern s32 D_801E39F4[];
extern s32 D_801E988C;
extern s32 D_801E9E34;
extern s32 D_801E9E38;
extern s32 D_801E9E3C;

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
extern s32 func_80184428(s32);
extern s32 func_801844F8(void);
extern s32 func_8018456C(void);
extern void func_801845C8(void);
extern void func_80185B88(s32);
extern void func_801E2928(Unkstruct_80126B58 *);
extern void func_801E2AB8(Unkstruct_80126948 *);
extern void func_801E2B1C(Unkstruct_80126948 *, s16 *);

#endif
