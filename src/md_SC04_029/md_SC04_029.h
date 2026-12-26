/* Symbols of md_SC04_029, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC04_029_H
#define MD_SC04_029_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801BA288;
extern void (*D_801E84B0[])(void);
extern void (*D_801E84B8[])(void);
extern u8 D_801E850C[];
extern void (*D_801E853C[])(void);
extern void (*D_801E854C[])(void);
extern void (*D_801E8558[])(void);
extern s16 D_801E855C[];
extern u16 D_801E8560[];
extern s32 D_801E8564;
extern s32 D_801E856C;
extern s32 D_801E8580[];
extern s32 D_801E8594[];
extern s32 D_801E85B0[];
extern s32 D_801E85EC;
extern s32 D_801E8654;
extern void (*D_801E8664[])(void);

extern s32 func_80012ABC(s32, s32, s32);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800D0C48(u16);
extern void func_800D1724(s32);
extern void guess_SetMainCameraHandler(s32, s32);
extern void func_8012A094(Unkstruct_80126948 *);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, void *);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *, SVECTOR *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern void func_8014B2A8(void);
extern s32 func_8014CB1C(void);
extern void func_8016EDEC(s32, s32, s32);
extern void func_80171A1C(Unkstruct_80126B58 *);
extern s32 func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(); // K&R: 0/1 of 1 args
extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern s32 func_801847BC(void *, void *);
extern s32 func_80184D00(s32);
extern s32 func_80184DD0(void);
extern s32 func_80184E44(void);
extern void func_801E7E68(Unkstruct_80126B58 *);
extern void func_801E7FF8(Unkstruct_80126948 *);
extern void func_801E805C(Unkstruct_80126948 *, s16 *);

#endif
