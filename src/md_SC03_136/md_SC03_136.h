/* Symbols of md_SC03_136, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_136_H
#define MD_SC03_136_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern s16 D_801274E8;
extern s32 D_801BF4F0;
extern s16 D_801E2498;
extern s32 D_801E249C;
extern s32 D_801E24A0;
extern s32 D_801E24A4;
extern Cmd_80178D40 *D_801E256C;
extern void (*D_801E31D4[])(void);
extern void (*D_801E31DC[])(void);
extern u8 D_801E3230[];
extern void (*D_801E3260[])(void);
extern void (*D_801E3270[])(void);
extern void (*D_801E327C[])(void);
extern s32 D_801E3280;
extern s32 D_801E32B0;
extern s32 D_801E3308;
extern s32 D_801E3328[];
extern s32 D_801E333C[];
extern s32 D_801E3358[];
extern s32 D_801E336C;
extern s32 D_801E3384;
extern s32 D_801E3488;
extern s32 D_801E34A8;
extern void *D_801E34C0[];
extern s32 D_801E34F0;
extern void *D_801E34F4[];
extern s32 D_801E3580[];
extern void (*D_801E3598[])(void);
extern s32 D_801EA574;
extern s32 D_801EA5A4;
extern s32 D_801EA5A8;
extern s32 D_801EA5AC;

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
extern s32 func_801844F8(void);
extern s32 func_8018456C(void);
extern void func_801845C8(void);
extern s16 func_80185B78(void);
extern void func_80185B88(s32);
extern void func_8018A788(void);
extern void func_801E293C(Unkstruct_80126B58 *);
extern void func_801E2ACC(Unkstruct_80126948 *);
extern void func_801E2B30(Unkstruct_80126948 *, s16 *);

#endif
