/* Symbols of md_SC04_025, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC04_025_H
#define MD_SC04_025_H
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
extern void (*D_801E8608[])(void);
extern void (*D_801E8610[])(void);
extern u8 D_801E8664[];
extern void (*D_801E8694[])(void);
extern void (*D_801E86A4[])(void);
extern void (*D_801E86B0[])(void);
extern s16 D_801E86B4[];
extern u16 D_801E86B8[];
extern s16 D_801E86BC;
extern s16 D_801E86BE;
extern s16 D_801E86C0;
extern s32 D_801E86EC;
extern s32 D_801E8744;
extern s32 D_801E8764[];
extern s32 D_801E8778[];
extern s32 D_801E8794[];
extern s32 D_801E87A8;
extern s32 D_801E87C0;
extern void (*D_801E87F0[])(void);
extern s32 D_801E87F8[];
extern s32 D_801E8828[];
extern s32 D_801E8D28;
extern s32 D_801EE5B4;
extern s32 D_801EE5D4;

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
extern s32 func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern s32 func_80184D00(s32);
extern s32 func_80184DD0(void);
extern s32 func_80184E44(void);
extern void func_80184EA0(void);
extern s32 func_80186460(s32);
extern void func_801E7E68(Unkstruct_80126B58 *);
extern void func_801E7FF8(Unkstruct_80126948 *);

#endif
