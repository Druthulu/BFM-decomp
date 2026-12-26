/* Symbols of md_SC03_138, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_138_H
#define MD_SC03_138_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801E2460;
extern Cmd_80178D40 *D_801E256C;
extern void (*D_801E32F0[])(void);
extern void (*D_801E32F8[])(void);
extern u8 D_801E334C[];
extern void (*D_801E337C[])(void);
extern void (*D_801E338C[])(void);
extern void (*D_801E3398[])(void);
extern s16 D_801E339C[];
extern u16 D_801E33A0[];
extern s32 D_801E33A4;
extern s32 D_801E33DC;
extern s32 D_801E33F4;
extern s32 D_801E342C;
extern void (*D_801E3464[])(void);
extern s32 D_801E346C;
extern s32 D_801E349C;
extern s32 D_801E34FC;
extern s32 D_801E351C[];
extern s32 D_801E3530[];
extern s32 D_801E354C[];
extern s32 D_801E3560;
extern s32 D_801E3578;
extern void (*D_801E35A8[])(void);
extern s32 D_801E3904[];
extern s32 D_801E3920[];
extern s32 D_801E394C[];
extern s32 D_801EB4C0;
extern s32 D_801EC26C;
extern s32 D_801EC2C4;
extern s32 D_801EC2C8;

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
extern s32 func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern s32 func_80184428(s32);
extern s32 func_801844F8(void);
extern s32 func_8018456C(void);
extern void func_801845C8(void);
extern s16 func_80185B78(void);
extern void func_80185B88(s32);
extern void func_801E2928(Unkstruct_80126B58 *);
extern void func_801E2AB8(Unkstruct_80126948 *);
extern void func_801E2B1C(Unkstruct_80126948 *, s16 *);

#endif
