/* Symbols of md_SC04_027, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC04_027_H
#define MD_SC04_027_H
#include "game.h"

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u16 D_800A6588[];
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern s16 guess_g_MenuTransitionTimer[0]; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s32 guess_g_MenuHelpText[]; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern Unkstruct_8017C120 *D_80115134;
extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern void *D_8011DB24;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801B9A50;
extern Cmd_80178D40 *D_801E7AAC;
extern char D_801E7C00[3]; /* SJIS full-width space + NUL, copied by 3-byte block moves */
extern void (*D_801EB0E4[])(void);
extern char *D_801EB894[]; /* label strings */
extern char *D_801EB8B4;
extern unsigned short *D_801EB8B8[];
extern u16 *D_801EB8F8[]; /* icon tables */
extern s32 D_801EB918;
extern void *D_801EB98C[]; /* HUD prim ptr array per slot */
extern void *D_801EB9B0;
extern s32 D_801EBA50;
extern Unkstruct_8017C120 *D_801EBA5C[];
extern s32 *D_801EBA64[];
extern u8 D_801EBAEC[];
extern u16 D_801EBB10[];
extern s32 D_801EBB20[]; /* level thresholds */
extern void (*D_801EBB38[])(void);
extern void (*D_801EBB50[])(void);
extern void (*D_801EBB58[])(void);
extern u8 D_801EBBAC[];
extern void (*D_801EBBDC[])(void);
extern void (*D_801EBBEC[])(void);
extern void (*D_801EBBF8[])(void);
extern s16 D_801EBBFC[];
extern u16 D_801EBC00[];
extern s32 D_801EBC04;
extern s32 D_801EBC34;
extern s32 D_801EBC94;
extern s32 D_801EBCBC[];
extern s32 D_801EBCD0[];
extern s32 D_801EBCEC[];
extern s32 D_801EBD00;
extern s32 D_801EBD18;
extern void (*D_801EBD48[])(void);
extern u8 D_801EBD50[];
extern u8 D_801EBD90[];
extern s32 D_801EBE24;
extern s32 D_801EBE58;
extern u8 D_801EC1D0[];
extern u8 D_801EC2F4[];
extern s32 D_801EC35C;
extern s32 D_801EC3A8;
extern s32 D_801F1D5C;
extern s16 D_801F1D8A;
extern s16 D_801F1D90;
extern s16 D_801F2184;
extern s16 D_801F2188[0];
extern s16 D_801F218C;
extern s16 D_801F2190;
extern s8 D_801F2194;
extern Unkstruct_80078E78 D_801F21B8[];
extern u16 D_801F2250[];
extern u8 D_801F22D0[];
extern u8 D_801F2310[];
extern struct packed_word D_801F2410[];
extern s32 D_801F2470;
extern s32 D_801F2474;
extern u8 D_801F2478[];
extern u8 D_801F2479;
extern u8 D_801F247B[];
extern u8 D_801F247C[];
extern u8 D_801F247D;
extern u8 D_801F247E;
extern u8 D_801F247F;
extern u8 D_801F2480[];
extern u8 D_801F2481;
extern s32 D_801F2488;
extern s32 D_801F2490;
extern s32 D_801F2494;
extern s32 D_801F2498;
extern s32 D_801F249C;
extern s32 D_801F24A0;
extern s32 D_801F24A4;
extern s32 D_801F24A8[][4];
extern s32 D_801F24AC[][4];
extern s32 D_801F24B0[];
extern s32 D_801F2624;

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
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern s32 func_80184D00(s32);
extern s32 func_80184DD0(void);
extern s32 func_80184E44(void);
extern void func_80184EA0(void);
extern s16 func_80186450(void);
extern s32 func_80186460(s32);
extern void func_801E7DA4(void);
extern s32 func_801E7DCC(void);
extern void func_801E7EC0(s32, s32);
extern void func_801E7F38(void);
extern void func_801E7FD8(void);
extern s32 func_801E8274(void);
extern void func_801E88D0(void);
extern s32 func_801E8A80(u32 *, Unkstruct_8017C120 *, s16);
extern s32 func_801E8D70(s32 *, s16, s16, s16, s32 *);
extern void func_801E8DF4(void);
extern void func_801E915C(void);
extern void func_801E95E8(void);
extern u32 guess_IntToBcd_5(s32, s32);
extern void func_801E9B68(unsigned int, short, unsigned short *, short);
extern s32 *func_801E9BE0(Unkstruct_8017DD28 *);
extern void func_801E9DD0(void);
extern void func_801E9DF8(s32);
extern void func_801EA470(Unkstruct_80126B58 *);
extern void func_801EA600(Unkstruct_80126948 *);
extern void func_801EA664(Unkstruct_80126948 *, s16 *);
extern s32 func_801EA88C(void);
extern s32 func_801EADC4(void);
extern s32 func_801EAF84(s32, s32, s32);
extern void func_801EAF9C(s32, s32, s32);
extern void func_801EAFE4(void);
extern void func_801EB014(void);
extern void func_801EB064(void);
extern void func_801EB0A4(void);

#endif
