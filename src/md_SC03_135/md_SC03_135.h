/* Symbols of md_SC03_135, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef MD_SC03_135_H
#define MD_SC03_135_H
#include "game.h"

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u16 D_800A6588[];
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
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
extern u8 *D_80126B10;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801274E8;
extern s32 D_801BEAF8;
extern s32 D_801CEA24;
extern Cmd_80178D40 *D_801E256C;
extern char D_801E26C0[3]; /* SJIS full-width space + NUL, copied by 3-byte block moves */
extern void (*D_801E5B7C[])(void);
extern char *D_801E632C[]; /* label strings */
extern char *D_801E634C;
extern unsigned short *D_801E6350[];
extern u16 *D_801E6390[]; /* icon tables */
extern s32 D_801E63B0;
extern void *D_801E6424[]; /* HUD prim ptr array per slot */
extern s32 D_801E6448;
extern s32 D_801E64E8;
extern Unkstruct_8017C120 *D_801E64F4[];
extern s32 *D_801E64FC[];
extern u8 D_801E6584[];
extern u16 D_801E65A8[];
extern s32 D_801E65B8[]; /* level thresholds */
extern void (*D_801E65D0[])(void);
extern void (*D_801E65E8[])(void);
extern void (*D_801E65F0[])(void);
extern u8 D_801E6644[];
extern void (*D_801E6674[])(void);
extern void (*D_801E6684[])(void);
extern void (*D_801E6690[])(void);
extern s16 D_801E6694[];
extern u16 D_801E6698[];
extern s32 D_801E669C;
extern s32 D_801E66CC;
extern u8 D_801E672C[];
extern s32 D_801E6754[];
extern s32 D_801E6768[];
extern s32 D_801E6784[];
extern u8 D_801E6798[];
extern u8 D_801E67B0[];
extern void (*D_801E67E0[])(void);
extern u8 D_801E67E8[];
extern u8 D_801E6828[];
extern u8 D_801E68BC[];
extern u8 D_801E68F0[];
extern u32 D_801E6C68;
extern u32 D_801E6D8C;
extern s32 D_801E6DF4;
extern s32 D_801E6E40;
extern s16 D_801EA556;
extern s16 D_801EA55C;
extern s16 D_801EA950;
extern s16 D_801EA954;
extern s16 D_801EA958;
extern s16 D_801EA95C;
extern Unkstruct_80078E78 D_801EA984[];
extern u16 D_801EAA1C[];
extern u8 D_801EAA9C[];
extern u8 D_801EAADC[];
extern struct packed_word D_801EABDC[];
extern u32 D_801EAC40;
extern u8 D_801EAC44[];
extern u8 D_801EAC45;
extern u8 D_801EAC47[];
extern u8 D_801EAC48[];
extern u8 D_801EAC4C[];
extern u8 D_801EAC4D;
extern u8 *D_801EAC58[]; /* status ptr per slot */
extern s32 D_801EAC68;
extern s32 D_801EAC6C;
extern s32 D_801EAC74[][4];
extern s32 D_801EAC78[][4];
extern s32 D_801EAC7C[][4];
extern s32 D_801EADF0;

extern s32 func_80012ABC(s32, s32, s32);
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
extern s32 func_80184428(s32);
extern s32 func_801844F8(void);
extern s32 func_8018456C(void);
extern void func_801845C8(void);
extern s16 func_80185B78(void);
extern void func_80185B88(s32);
extern void func_801E2864(void);
extern s32 func_801E288C(void);
extern void func_801E2980(s32, s32);
extern void func_801E29F8(void);
extern void func_801E2A98(void);
extern s32 func_801E3540(s32, Unkstruct_8017C120 *, s16);
extern s32 func_801E3830(s32 *, s16, s16, s16, s32 *);
extern void func_801E40A8(void);
extern u32 guess_IntToBcd_4(s32, s32);
extern void func_801E4628(u32, s16, u16 *, s16);
extern s32 *func_801E46A0(Unkstruct_8017DD28 *);
extern void func_801E4890(void);
extern void func_801E48B8(s32);
extern void func_801E4F30(Unkstruct_80126B58 *);
extern void func_801E50C0(Unkstruct_80126948 *);
extern void func_801E5124(Unkstruct_80126948 *, s16 *);
extern s32 func_801E5324(void);
extern s32 func_801E5A1C(s32, s32, s32);
extern void func_801E5A34(s32, s32, s32);
extern void func_801E5A7C(void);
extern void func_801E5AAC(void);
extern void func_801E5AFC(void);
extern void func_801E5B3C(void);

#endif
