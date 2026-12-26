/* Symbols of md_SC05_028, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC05_028_H
#define MD_SC05_028_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801BA244;
extern void (*D_801EE338[])(void);
extern void (*D_801EE340[])(void);
extern u8 D_801EE394[];
extern void (*D_801EE3C4[])(void);
extern void (*D_801EE3D4[])(void);
extern void (*D_801EE3E0[])(void);
extern s16 D_801EE3E4[];
extern u16 D_801EE3E8[];
extern s32 D_801EE3EC;
extern s32 D_801EE3F4;
extern s32 D_801EE408[];
extern s32 D_801EE41C[];
extern s32 D_801EE438[];
extern s32 D_801EE474;
extern s32 D_801EE4DC;
extern void (*D_801EE4EC[])(void);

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
extern int func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern s32 func_801844BC(void *, void *);
extern s32 func_80184A00(s32);
extern s32 func_80184AD0(void);
extern s32 func_80184B44(void);
extern void func_801EDCE0(Unkstruct_80126B58 *);
extern void func_801EDE70(Unkstruct_80126948 *);
extern void func_801EDED4(Unkstruct_80126948 *, s16 *);

#endif
