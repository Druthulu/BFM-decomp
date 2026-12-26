/* Symbols of md_SC03_133, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_133_H
#define MD_SC03_133_H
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
extern void (*D_801E30A0[])(void);
extern void (*D_801E30A8[])(void);
extern u8 D_801E30FC[];
extern void (*D_801E312C[])(void);
extern void (*D_801E313C[])(void);
extern void (*D_801E3148[])(void);
extern s16 D_801E314C[];
extern u16 D_801E3150[];
extern s16 D_801E3154;
extern s16 D_801E3156;
extern s16 D_801E3158;
extern s32 D_801E3184;
extern s32 D_801E31DC;
extern s32 D_801E31FC[];
extern s32 D_801E3210[];
extern s32 D_801E322C[];
extern s32 D_801E3240;
extern s32 D_801E3258;
extern void (*D_801E3288[])(void);
extern s32 D_801E3290[];
extern s32 D_801E32C0[];
extern s32 D_801E37C0;
extern s32 D_801E904C;
extern s32 D_801E906C;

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
extern void func_80185B88(s32);
extern void func_801E2928(Unkstruct_80126B58 *);
extern void func_801E2AB8(Unkstruct_80126948 *);
extern void func_801E2B1C(Unkstruct_80126948 *, s16 *);

#endif
