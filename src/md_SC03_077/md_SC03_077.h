/* Symbols of md_SC03_077, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_077_H
#define MD_SC03_077_H
#include "game.h"

extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern s16 D_801274E8;
extern s32 D_801C4188;
extern s16 D_801EF318;
extern s32 D_801EF31C;
extern s32 D_801EF320;
extern s32 D_801EF324;
extern Cmd_80178D40 *D_801EF3EC;
extern void (*D_801F008C[])(void);
extern void (*D_801F0094[])(void);
extern u8 D_801F00E8[];
extern void (*D_801F0118[])(void);
extern void (*D_801F0128[])(void);
extern void (*D_801F0134[])(void);
extern s32 D_801F0138;
extern s32 D_801F0168;
extern s16 D_801F01C0;
extern s32 D_801F01E0[];
extern s32 D_801F01F4[];
extern s32 D_801F0210[];
extern s32 D_801F0224;
extern s32 D_801F023C;
extern u8 D_801F0340[];
extern u8 D_801F0360[];
extern u8 D_801F0378[];
extern s32 D_801F03A8;
extern u8 D_801F03AC[];
extern s32 D_801F0438[];
extern void (*D_801F0450[])(void);
extern s32 D_801F742C;
extern s32 D_801F745C;
extern s32 D_801F7460;
extern s32 D_801F7464;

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
extern s32 func_80187890(void);
extern s32 func_80187904(void);
extern void func_80187960(void);
extern s32 func_80188F10(void);
extern void func_80188F20(s32);
extern void func_8018D0E4(void);
extern void func_801EF7CC(Unkstruct_80126B58 *);
extern void func_801EF95C(Unkstruct_80126948 *);
extern void func_801EF9C0(Unkstruct_80126948 *, s16 *);

#endif
