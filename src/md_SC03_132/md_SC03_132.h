/* Symbols of md_SC03_132, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_132_H
#define MD_SC03_132_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801BEAF8;
extern const Blk8_md_SC03_076 D_801E25EC;
extern void (*D_801E2FF0[])(void);
extern void (*D_801E2FF8[])(void);
extern u8 D_801E304C[];
extern void (*D_801E307C[])(void);
extern void (*D_801E308C[])(void);
extern void (*D_801E3098[])(void);
extern s16 D_801E309C[];
extern u16 D_801E30A0[];
extern s32 D_801E30A4;
extern s32 D_801E30AC;
extern s32 D_801E30F4;
extern s32 D_801E3114[];
extern s32 D_801E3128[];
extern s32 D_801E3144[];
extern s32 D_801E3158;
extern s32 D_801E3170;
extern void (*D_801E31A0[])(void);
extern s32 D_801E9750;
extern s32 D_801E977C;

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
extern int func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern s32 func_80184428(s32);
extern s32 func_801844F8(void);
extern s32 func_8018456C(void);
extern void func_801845C8(void);
extern void func_80185B88(s32);
extern void func_801E2920(Unkstruct_80126B58 *);
extern void func_801E2AB0(Unkstruct_80126948 *);
extern void func_801E2B14(Unkstruct_80126948 *, s16 *);

#endif
