/* Symbols of md_SC05_026, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC05_026_H
#define MD_SC05_026_H
#include "game.h"

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u16 D_800A6588[];
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern s16 guess_g_MenuTransitionTimer[0]; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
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
extern s32 D_801B9A0C;
extern s32 D_801ED90C;
extern char D_801EDA60[3]; /* SJIS full-width space + NUL, copied by 3-byte block moves */
extern void (*D_801F0F6C[])(void);
extern char *D_801F171C[];
extern char *D_801F173C;
extern unsigned short *D_801F1740[];
extern u16 *D_801F1780[];
extern s32 D_801F17A0;
extern void *D_801F1814[];
extern s32 D_801F1838;
extern s32 D_801F18D8;
extern Unkstruct_8017C120 *D_801F18E4[];
extern s32 *D_801F18EC[];
extern u8 D_801F1974[];
extern u16 D_801F1998[];
extern s32 D_801F19A8[];
extern void (*D_801F19C0[])(void);
extern void (*D_801F19D8[])(void);
extern s32 (*D_801F19E0[])(void);
extern u8 D_801F1A34[];
extern void (*D_801F1A64[])(void);
extern void (*D_801F1A74[])(void);
extern void (*D_801F1A80[])(void);
extern s16 D_801F1A84[];
extern u16 D_801F1A88[];
extern s32 D_801F1A8C;
extern s32 D_801F1ABC;
extern s32 D_801F1B1C;
extern s32 D_801F1B44[];
extern s32 D_801F1B58[];
extern s32 D_801F1B74[];
extern s32 D_801F1B88;
extern s32 D_801F1BA0;
extern void (*D_801F1BD0[])(void);
extern u8 D_801F1BD8[];
extern u8 D_801F1C18[];
extern u8 D_801F1CAC[];
extern u8 D_801F1CE0[];
extern u8 D_801F2058[];
extern u8 D_801F217C[];
extern s32 D_801F21E4;
extern s32 D_801F2230;
extern s32 D_801F7BE4;
extern s16 D_801F7C12;
extern s16 D_801F7C18;
extern s16 D_801F800C;
extern s16 D_801F8010;
extern s16 D_801F8018;
extern Unkstruct_80078E78 D_801F8040[];
extern u16 D_801F80D8[];
extern u8 D_801F8158[];
extern u8 D_801F8198[];
extern struct packed_word D_801F8298[];
extern s32 D_801F82F8;
extern s32 D_801F82FC;
extern u8 D_801F8300[];
extern u8 D_801F8301;
extern u8 D_801F8303[];
extern u8 D_801F8304[];
extern u8 D_801F8305;
extern u8 D_801F8306;
extern u8 D_801F8307;
extern u8 D_801F8308[];
extern u8 D_801F8309;
extern s32 D_801F8310;
extern s32 D_801F8324;
extern s32 D_801F8328;
extern s32 D_801F832C;
extern s32 D_801F8330[][4];
extern s32 D_801F8334[][4];
extern s32 D_801F8338[][4];
extern s32 D_801F84AC;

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
extern s32 func_80184A00(void);
extern s32 func_80184AD0(void);
extern s32 func_80184B44(void);
extern void func_80184BA0(void);
extern s32 func_80186150(void);
extern void func_80186160(s32);
extern void func_801EDC04(void);
extern s32 func_801EDC2C(void);
extern void func_801EDD20(s32, s32);
extern void func_801EDD98(void);
extern void func_801EDE38(void);
extern s32 func_801EE0D4(void);
extern void func_801EE730(void);
extern s32 func_801EE8E0(u32 *, Unkstruct_8017C120 *, s16);
extern s32 func_801EEBD0(s32 *, s16, s16, s16, s32 *);
extern s32 func_801EEC54(void);
extern void func_801EEFBC(void);
extern void func_801EF448(void);
extern u32 guess_IntToBcd_6(s32, s32);
extern void func_801EF9C8(unsigned int, int, unsigned short *, int);
extern s32 *func_801EFA40(Unkstruct_8017DD28 *);
extern void func_801EFC30(void);
extern void func_801EFC58(s32);
extern void func_801F02E8(Unkstruct_80126B58 *);
extern void func_801F0478(Unkstruct_80126948 *);
extern void func_801F04DC(Unkstruct_80126948 *, s16 *);
extern s32 func_801F0714(void);
extern s32 func_801F0C4C(void);
extern s32 func_801F0E0C(s32, s32, s32);
extern void func_801F0E24(s32, s32, s32);
extern void func_801F0E6C(void);
extern void func_801F0E9C(void);
extern void func_801F0EEC(void);
extern void func_801F0F2C(void);

#endif
