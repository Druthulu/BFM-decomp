/* Symbols of md_SC03_076, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_076_H
#define MD_SC03_076_H
#include "game.h"

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u16 D_800A6588[];
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern Unkstruct_8017C120 *D_80115134;
extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern void *D_8011DB24;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801C3790;
extern Cmd_80178D40 *D_801EF3EC;
extern char D_801EF540[3]; /* SJIS full-width space + NUL, copied by 3-byte block moves */
extern void (*D_801F2A14[])(void);
extern char *D_801F31C4[]; /* label strings */
extern char *D_801F31E4;
extern unsigned short *D_801F31E8[];
extern u16 *D_801F3228[]; /* icon tables */
extern s32 D_801F3248;
extern void *D_801F32BC[]; /* HUD prim ptr array per slot */
extern s32 D_801F32E0;
extern s32 D_801F3380;
extern Unkstruct_8017C120 *D_801F338C[];
extern s32 *D_801F3394[];
extern u8 D_801F341C[];
extern u16 D_801F3440[];
extern s32 D_801F3450[]; /* level thresholds */
extern void (*D_801F3468[])(void);
extern void (*D_801F3480[])(void);
extern s32 (*D_801F3488[])(void);
extern u8 D_801F34DC[];
extern void (*D_801F350C[])(void);
extern void (*D_801F351C[])(void);
extern void (*D_801F3528[])(void);
extern s16 D_801F352C[];
extern u16 D_801F3530[];
extern s32 D_801F3534;
extern s32 D_801F3564;
extern u8 D_801F35C4[];
extern s32 D_801F35EC[];
extern s32 D_801F3600[];
extern s32 D_801F361C[];
extern u8 D_801F3630[];
extern u8 D_801F3648[];
extern void (*D_801F3678[])(void);
extern u8 D_801F375C[];
extern u8 D_801F379C[];
extern u8 D_801F3830[];
extern u8 D_801F3864[];
extern u32 D_801F3BDC;
extern u32 D_801F3D00;
extern s32 D_801F3D68;
extern s32 D_801F3DB4;
extern s32 D_801F968C;
extern s16 D_801F96BA;
extern s16 D_801F96C0;
extern s16 D_801F9AB4;
extern s16 D_801F9AB8[0];
extern s16 D_801F9ABC;
extern s16 D_801F9AC0;
extern s32 D_801F9AC4;
extern Unkstruct_80078E78 D_801F9AE8[];
extern u16 D_801F9B80[];
extern u8 D_801F9C00[];
extern u8 D_801F9C40[];
extern struct packed_word D_801F9D40[];
extern s32 D_801F9DA0;
extern s32 D_801F9DA4;
extern u8 D_801F9DA8[];
extern u8 D_801F9DA9;
extern u8 D_801F9DAB[];
extern u8 D_801F9DAC[];
extern u8 D_801F9DAD;
extern u8 D_801F9DAE;
extern u8 D_801F9DAF;
extern u8 D_801F9DB0[];
extern u8 D_801F9DB1;
extern s32 D_801F9DB8;
extern u8 *D_801F9DBC[]; /* status ptr per slot */
extern s32 D_801F9DCC;
extern s32 D_801F9DD0;
extern s32 D_801F9DD4;
extern s32 D_801F9DD8[][4];
extern s32 D_801F9DDC[][4];
extern s32 D_801F9DE0[];
extern s32 D_801F9F54;

extern s32 func_80012ABC(s32, s32, s32);
extern void guess_ZeroMemory(void *, s32);
extern s32 guess_RequestResourceLoad(s32, s32, s32, s32, s32);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *, s32 *);
extern s32 guess_SjisToGlyphCodes(u8 *, s16 *);
extern s32 guess_TestGameFlag(u32);
extern void func_8002AF70(GameState_80075CC0 *, u32);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_800D0C48(u16);
extern void func_800D1724(s32);
extern void func_800D24A0(s16);
extern u32 *func_800D2650(Unkstruct_8017DD28 *, u8 *, s16, s16, s32, u32);
extern u8 *func_800D27DC(u32, POLY_FT4 *, u16 *, s16, u16);
extern u32 *func_800D29F8(s16, u32 *, u16 *, s16, u16);
extern void guess_SetMainCameraHandler(s32, s32);
extern void func_8012A094(Unkstruct_80126948 *);
extern void guess_StartActorSequence(Unkstruct_801202A0 *, s32);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(void *);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *, SVECTOR *);
extern void guess_RotTransSVWithMatrix(s32, s32, s32);
extern s16 guess_GetMenuPanelCursorIndex(s16);
extern void func_80141C04(void);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *);
extern void func_8014B00C(s32);
extern void func_8016EDEC(s32, s32, s32);
extern void func_80171A1C(Unkstruct_80126B58 *);
extern s32 func_80171D78(Unkstruct_80126B58 *, SVECTOR *);
extern void func_80174438(s32);
extern void func_80175414(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178CBC(Unkstruct_801202A0 *, u8 *);
extern s32 func_801877C0(void);
extern s32 func_80187890(void);
extern s32 func_80187904(void);
extern void func_80187960(void);
extern s32 func_80188F10(void);
extern void func_80188F20(s32);
extern void func_801EF6E4(void);
extern s16 func_801EF70C(void);
extern s32 func_801EF800(s32, s32);
extern void func_801EF878(void);
extern void func_801EF918(void);
extern s32 func_801EFBB4(void);
extern void func_801F0210(void);
extern s32 func_801F03C0(s32, Unkstruct_8017C120 *, s16);
extern s32 func_801F06B0(s32 *, s16, s16, s16, s32 *);
extern s32 func_801F0734(void);
extern void func_801F0A9C(void);
extern void func_801F0F28(void);
extern u32 guess_IntToBcd_7(s32, s32);
extern void func_801F14A8(unsigned int, int, unsigned short *, int);
extern s32 *func_801F1520(Unkstruct_8017DD28 *);
extern void func_801F1710(void);
extern void func_801F1738(s32);
extern void func_801F1DA0(Unkstruct_80126B58 *);
extern void func_801F1F30(Unkstruct_80126948 *);
extern void func_801F1F94(Unkstruct_80126948 *, s16 *);
extern s32 *func_801F2690(void);
extern s32 func_801F2850(s32, s32, s32);
extern void func_801F2868(s32, s32, s32);
extern void func_801F28B0(void);
extern void func_801F28E0(void);
extern void func_801F2930(void);
extern void func_801F2970(void);
extern s32 func_801F29E0(void);

#endif
