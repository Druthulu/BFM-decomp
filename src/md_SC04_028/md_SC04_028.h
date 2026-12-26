/* Symbols of md_SC04_028, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC04_028_H
#define MD_SC04_028_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern s16 D_801274E8;
extern s32 D_801BA448;
extern s16 D_801E79D8;
extern s32 D_801E79DC;
extern s32 D_801E79E0;
extern s32 D_801E79E4;
extern Cmd_80178D40 *D_801E7AAC;
extern void (*D_801E873C[])(void);
extern void (*D_801E8744[])(void);
extern u8 D_801E8798[];
extern void (*D_801E87C8[])(void);
extern void (*D_801E87D8[])(void);
extern void (*D_801E87E4[])(void);
extern s32 D_801E87E8;
extern s32 D_801E8818;
extern s32 D_801E8870;
extern s32 D_801E8890[];
extern s32 D_801E88A4[];
extern s32 D_801E88C0[];
extern s32 D_801E88D4;
extern s32 D_801E88EC;
extern s32 D_801E89F0;
extern s32 D_801E8A10;
extern s32 D_801E8A28;
extern s32 D_801E8A58;
extern s32 D_801E8A5C;
extern s32 D_801E8AE8[];
extern void (*D_801E8B00[])(void);
extern s32 D_801EFADC;
extern s32 D_801EFB0C;
extern s32 D_801EFB10;
extern s32 D_801EFB14;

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
extern s32 func_80184DD0(void);
extern s32 func_80184E44(void);
extern void func_80184EA0(void);
extern s16 func_80186450(void);
extern s32 func_80186460(s32);
extern void func_8018CDEC(void);
extern void func_801E7E7C(Unkstruct_80126B58 *);
extern void func_801E800C(Unkstruct_80126948 *);
extern void func_801E8070(Unkstruct_80126948 *, s16 *);

#endif
