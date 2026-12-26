/* Symbols of md_SC05_027, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC05_027_H
#define MD_SC05_027_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern s16 D_801274E8;
extern s32 D_801BA404;
extern s16 D_801ED838;
extern s32 D_801ED83C;
extern s32 D_801ED840;
extern s32 D_801ED844;
extern Cmd_80178D40 *D_801ED90C;
extern void (*D_801EE5C4[])(void);
extern void (*D_801EE5CC[])(void);
extern u8 D_801EE620[];
extern void (*D_801EE650[])(void);
extern void (*D_801EE660[])(void);
extern void (*D_801EE66C[])(void);
extern s32 D_801EE670;
extern s32 D_801EE6A0;
extern s32 D_801EE6F8;
extern s32 D_801EE718[];
extern s32 D_801EE72C[];
extern s32 D_801EE748[];
extern s32 D_801EE75C;
extern s32 D_801EE774;
extern u8 D_801EE878[];
extern u8 D_801EE898[];
extern u8 D_801EE8B0[];
extern s32 D_801EE8E0;
extern u8 D_801EE8E4[];
extern s32 D_801EE970[];
extern void (*D_801EE988[])(void);
extern s32 D_801F5964;
extern s32 D_801F5994;
extern s32 D_801F5998;
extern s32 D_801F599C;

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
extern void func_8016EDEC(s32, s32, s32);
extern void func_80171A1C(Unkstruct_80126B58 *);
extern s32 func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern void func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern s32 func_80184AD0(void);
extern s32 func_80184B44(void);
extern void func_80184BA0(void);
extern s32 func_80186150(void);
extern void func_80186160(s32);
extern void func_8018CDB0(void);
extern void func_801EDCF4(Unkstruct_80126B58 *);
extern void func_801EDE84(Unkstruct_80126948 *);
extern void func_801EDEE8(Unkstruct_80126948 *, s16 *);

#endif
