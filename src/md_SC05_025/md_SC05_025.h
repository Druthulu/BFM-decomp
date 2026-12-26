/* Symbols of md_SC05_025, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC05_025_H
#define MD_SC05_025_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801B9B0C;
extern s32 D_801ED90C;
extern void (*D_801EE958[])(void);
extern void (*D_801EE960[])(void);
extern u8 D_801EE9B4[];
extern void (*D_801EE9E4[])(void);
extern void (*D_801EE9F4[])(void);
extern void (*D_801EEA00[])(void);
extern s16 D_801EEA04[];
extern u16 D_801EEA08[];
extern s32 D_801EEA0C;
extern s32 D_801EEA64;
extern s32 D_801EEACC;
extern s32 D_801EEAEC[];
extern s32 D_801EEB00[];
extern s32 D_801EEB1C[];
extern s32 D_801EEB30;
extern s32 D_801EEB48;
extern void (*D_801EEB78[])(void);
extern s32 D_801EEB80[][2];
extern s32 D_801EEB98[];
extern s32 D_801EEBA4[];
extern s32 D_801EEBB0[];
extern s32 D_801EEBBC[];
extern s32 D_801EEC64;
extern void (*D_801EED74[])(void);
extern u8 D_801EED7C[];
extern u8 D_801EEDBC[];
extern s32 D_801F4C54;
extern s32 D_801F51FC;
extern s32 D_801F5200[0];
extern s32 D_801F5204[0];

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
extern int func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern void func_80178D18(s32);
extern s32 func_80184A00(s32);
extern s32 func_80184AD0(void);
extern s32 func_80184B44(void);
extern void func_80184BA0(void);
extern void func_80186160(s32);
extern void func_801EDCE0(Unkstruct_80126B58 *);
extern void func_801EDE70(Unkstruct_80126948 *);
extern void func_801EDED4(Unkstruct_80126948 *, s16 *);

#endif
