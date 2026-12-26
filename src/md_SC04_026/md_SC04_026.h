/* Symbols of md_SC04_026, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC04_026_H
#define MD_SC04_026_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s16 D_801B9B50;
extern Cmd_80178D40 *D_801E7AAC;
extern void (*D_801E8AD0[])(void);
extern void (*D_801E8AD8[])(void);
extern u8 D_801E8B2C[];
extern void (*D_801E8B5C[])(void);
extern void (*D_801E8B6C[])(void);
extern void (*D_801E8B78[])(void);
extern s16 D_801E8B7C[];
extern u16 D_801E8B80[];
extern s32 D_801E8B84;
extern s32 D_801E8BDC;
extern s32 D_801E8C44;
extern s32 D_801E8C64[];
extern s32 D_801E8C78[];
extern s32 D_801E8C94[];
extern s32 D_801E8CA8;
extern s32 D_801E8CC0;
extern void (*D_801E8CF0[])(void);
extern s32 D_801E8CF8[][2];
extern s32 D_801E8D10[];
extern s32 D_801E8D1C[];
extern s32 D_801E8D28[];
extern s32 D_801E8D34[];
extern s32 D_801E8DDC;
extern void (*D_801E8EEC[])(void);
extern u8 *D_801E8EF4[];
extern u8 *D_801E8F34[];
extern s32 D_801EEDCC;
extern s32 D_801EF374;
extern s32 D_801EF378;
extern s32 D_801EF37C;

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
extern s32 func_80184D00(s32);
extern s32 func_80184DD0(void);
extern s32 func_80184E44(void);
extern void func_80184EA0(void);
extern s32 func_80186460(s32);
extern void func_801E7E68(Unkstruct_80126B58 *);
extern void func_801E7FF8(Unkstruct_80126948 *);

#endif
