/* Symbols of md_SC05_029, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC05_029_H
#define MD_SC05_029_H
#include "game.h"

extern s32 D_800D39CC;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern void (*D_801EE45C[])(void);
extern void (*D_801EE464[])(void);
extern u8 D_801EE4B8[];
extern void (*D_801EE4E8[])(void);
extern void (*D_801EE4F8[])(void);
extern void (*D_801EE504[])(void);
extern s16 D_801EE508[];
extern u16 D_801EE50C[];
extern s32 D_801EE510;
extern s32 D_801EE540;
extern s32 D_801EE5A0;
extern s32 D_801EE5C0[];
extern s32 D_801EE5D4[];
extern s32 D_801EE5F0[];
extern s32 D_801EE604;
extern s32 D_801EE61C;
extern void (*D_801EE64C[])(void);
extern s32 D_801F6564;
extern s32 D_801F7310;
extern s32 D_801F7368;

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
extern s32 func_80184A00(s32);
extern s32 func_80184AD0(void);
extern s32 func_80184B44(void);
extern void func_80184BA0(void);
extern s32 func_80186150(void);
extern void func_80186160(s32);
extern void func_801EDCE0(Unkstruct_80126B58 *);
extern void func_801EDE70(Unkstruct_80126948 *);
extern void func_801EDED4(Unkstruct_80126948 *, s16 *);

#endif
