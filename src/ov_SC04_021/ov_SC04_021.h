/* Symbols of ov_SC04_021, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_SC04_021_H
#define OV_SC04_021_H
#include "../shared/engine_prelude.h"
#include "game.h"
#include "overlay.h"

extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u16 D_80078EAC;
extern int D_800A2E20;
extern u8 D_800A6610[];
extern Blk20 D_800AE620;
extern GsOT guess_g_FrontOrderingTables[]; // Names ledger: config/names.tsv guess_g_FrontOrderingTables
extern CdFileLoc_80128C98 cdFileLocTable[];
extern u8 D_800AF560;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s16 D_800B9A0A;
extern u8 D_800B9A10;
extern u8 D_800B9A11;
extern s16 D_800B9AB2;
extern s32 D_800B9AC4;
extern s32 D_800B9AC8;
extern int *guess_g_CdReadListDest; // Names ledger: config/names.tsv guess_g_CdReadListDest
extern int D_800D4C94;
extern int D_800D4E6C;
extern M2C_UNK D_800D5880;
extern s32 D_8010EDE8[];
extern s32 D_80114EB0;
extern s32 D_80114EC8;
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 D_80115124;
extern s16 guess_g_MenuExitRequest; // Names ledger: config/names.tsv guess_g_MenuExitRequest
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern MenuPanelRowCol guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern s16 D_8011514C;
extern s16 D_8011514E;
extern MenuPanelRowCol guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern u16 D_8011515C;
extern u16 D_8011515E;
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern s32 D_801151D8;
extern u8 D_80115214;
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
extern s16 D_801152BA;
extern struct S8013A4C4 D_8011DA80[2];
extern void *D_8011DB24;
extern s16 D_8011DB30;
extern s16 D_8011F9C8;
extern s16 D_80126942;
extern s16 D_80126944;
extern u8 D_8012694C[];
extern Blk8 D_80126960; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern u16 D_80126970; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX, guess_g_MainCameraRefOffsetTargetY, guess_g_MainCameraRefOffsetTargetZ
extern u16 D_80126972; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX, guess_g_MainCameraRefOffsetTargetY, guess_g_MainCameraRefOffsetTargetZ
extern u16 D_80126974; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX, guess_g_MainCameraRefOffsetTargetY, guess_g_MainCameraRefOffsetTargetZ
extern u16 D_80126980;
extern s32 D_801269E4;
extern u16 D_801269E8;
extern u16 D_801269EA;
extern u16 D_80126B18[];
extern u16 D_80126B1A[];
extern u16 D_80126B1C;
extern SVECTOR D_80126B38;
extern s16 D_80126B3A;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s32 D_80126B64;
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_80126B96;
extern s16 D_80126B98;
extern s16 D_80126BC8;
extern s16 D_80126BCA;
extern s16 D_80126BCC;
extern u16 D_80126BE2;
extern u16 D_80126BE4;
extern s16 D_80126C4E;
extern s16 D_80126CAC;
extern s16 D_80126CB4;
extern s16 D_80126CB6;
extern s16 D_80126CB8;
extern s16 D_80126D10;
extern s16 D_80126D12;
extern s32 D_80127058;
extern void (*D_8017F7E8[])(void);
extern void (*D_8017F7F0[])(void);
extern void (*D_8017F7F8[])(void);
extern void (*D_8017F800[])(void);
extern void (*D_801806AC[])(void);
extern void (*D_801806C0[])();
extern void (*D_801806DC[])();
extern void (*D_801808AC[])();
extern void (*D_80180964[])();
extern void (*D_80180B9C[])(void);
extern void (*D_80180BA8[])(void);
extern void (*D_80180BB0[])(void);
extern void (*D_80180BF8[])(void);
extern void (*D_80180C0C[])(void);
extern void (*D_80180C1C[])(void);
extern void (*D_80180C24[])(void);
extern void (*D_80180F88[])(void);
extern void (*D_80180F98[])(void);
extern void (*D_80180FBC[])(void);
extern void (*D_80180FD0[])(void);
extern void (*D_80180FEC[])(void);
extern void (*D_80181004[])(void);
extern void (*D_80181018[])(void);
extern void (*D_80181034[])(void);
extern void (*D_80181048[])(void);
extern void (*D_8018105C[])(void);
extern void (*D_801810E8[])(void);
extern void (*D_8018155C[])(void);
extern void (*D_801815C4[])(void);
extern void (*D_801815CC[])(void);
extern void (*D_801815D8[])(void);
extern void (*D_80181864[])(void);
extern void (*D_80181A5C[])(void);
extern void (*D_80181A64[])(void);
extern void (*D_80181A6C[])(void);
extern void (*D_80181A88[])(void);
extern void (*D_80181A94[])(void);
extern void (*D_80181AA0[])(void);
extern void (*D_80181AB0[])(void);
extern void (*D_80181AE8[])(void);
extern void (*D_80181B4C[])(void);
extern void (*D_80181B8C[])(void);
extern s8 D_80181B94[];
extern void (*D_80181BAC[])(void);
extern void (*D_80181BCC[])(void);
extern void (*D_80181C00[])(void);
extern void (*D_80181C08[])(void);
extern void (*D_80181C10[])(void);
extern void (*D_80181C18[])(void);
extern void (*D_80181C50[])(void);
extern void (*D_80181C5C[])(void);
extern void (*D_80181CEC[])(void);
extern void (*D_80181CFC[])(void);
extern void (*D_80181D04[])(void);
extern void (*D_80181D10[])(void);
extern void (*D_80181D20[])(void);
extern void (*D_80181DD8[])(void);
extern void (*D_80181E28[])(void);
extern void (*D_80181E88[])(void);
extern void (*D_80181E98[])(void);
extern u8 D_80181F58[];
extern u8 D_80181FF4[];
extern u8 D_80182014[];
extern u8 D_80182034[];
extern void (*D_80182158[])(void);
extern void (*D_80182160[])(void);
extern void (*D_80182228[])(void);
extern void (*D_80182238[])(void);
extern void (*D_80182248[])(void);
extern void (*D_80182254[])(void);
extern void (*D_8018226C[])(void);
extern void (*D_80182274[])(void);
extern void (*D_8018227C[])(void);
extern void (*D_80182284[])(void);
extern void (*D_8018228C[])(void);
extern void (*D_80182294[])(void);
extern void (*D_8018229C[])(void);
extern void (*D_80182350[])(void);
extern void (*D_80182358[])(void);
extern void (*D_80182390[])(void);
extern void (*D_8018239C[])(void);
extern void (*D_801823E4[])(void);
extern void (*D_80182460[])(void);
extern void (*D_801824B0[])(void);
extern void (*D_801824E0[])(void);
extern void (*D_801824E8[])(void);
extern void (*D_80182504[])(void);
extern void (*D_8018250C[])(void);
extern void (*D_801825A8[])(void);
extern void (*D_801825B0[])(void);
extern void (*D_80182604[])(void);
extern void (*D_801826CC[])(void);
extern void (*D_801826D4[])(void);
extern void (*D_801826DC[])(void);
extern void (*D_801826E4[])(void);
extern void (*D_801826EC[])(void);
extern void (*D_801826F4[])(void);
extern void (*D_80182700[])(void);
extern void (*D_8018270C[])(void);
extern void (*D_80182718[])(void);
extern void (*D_80182728[])(void);
extern void (*D_80182738[])(void);
extern void (*D_80182740[])(void);
extern void (*D_80182748[])(void);
extern void (*D_80182750[])(void);
extern void (*D_80182758[])(void);
extern void (*D_80182760[])(void);
extern void (*D_80182768[])(void);
extern void (*D_80182770[])(void);
extern void (*D_80182778[])(void);
extern void (*D_80182780[])(void);
extern void (*D_80182788[])(void);
extern void (*D_80182790[])(void);
extern void (*D_80182798[])(void);
extern void (*D_801827A8[])(void);
extern void (*D_801827B0[])(void);
extern void (*D_801827B8[])(void);
extern void (*D_801827C0[])(void);
extern void (*D_801827C8[])(void);
extern void (*D_801827D0[])(void);
extern void (*D_801827D8[])(void);
extern void (*D_801827E0[])(void);
extern void (*D_801827E8[])(void);
extern void (*D_801827F8[])(void);
extern void (*D_80182804[])(void);
extern void (*D_80182810[])(void);
extern void (*D_80182820[])(void);
extern void (*D_8018282C[])(void);
extern void (*D_80182838[])(void);
extern void (*D_80182844[])(void);
extern void (*D_80182850[])(void);
extern void (*D_8018285C[])(void);
extern void (*D_80182870[])(void);
extern void (*D_8018287C[])(void);
extern void (*D_80182888[])(void);
extern void (*D_80182898[])(void);
extern void (*D_801828B8[])(void);
extern void (*D_801828C4[])(void);
extern void (*D_801828D0[])(void);
extern void (*D_801828DC[])(void);
extern void (*D_801828E4[])(void);
extern void (*D_801828EC[])(void);
extern void (*D_801828F8[])(void);
extern void (*D_80182A70[])();
extern void (*D_80182A7C[])();
extern void (*D_80182C58[])(void);
extern u8 D_80182C64[];
extern void (*D_80182C70[])(void);
extern void (*D_80182C78[])(void);
extern void (*D_80182C80[])(void);
extern void (*D_80182C8C[])(void);
extern u8 D_80182D0C[];
extern void (*D_80182F38[])(void);
extern void (*D_80182F4C[])(void);
extern void (*D_80182F68[])(void);
extern void (*D_80182F74[])(void);
extern u8 D_80183058[];
extern u8 D_80183080[];
extern u8 D_801830B4[];
extern void (*D_80183110[])(void);
extern char D_8018E370[];
extern s32 D_8018E67C;
extern int D_8018E810;
extern s32 D_8018E814;
extern s32 D_8018FB28;

extern s32 func_80012ABC(s32, s32, s32);
extern void func_8001534C(s32, s32, s16, s16, u8, u8);
extern void func_80015D4C(s32, s32, s32, s32, u8, u8, u8, u16, u16);
extern void guess_ZeroMemory(void *, s32);
extern void func_8001739C(void *);
extern s32 guess_RequestResourceLoad(s32, s32, s32, s32, s32);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *, void *);
extern s32 VectorNormalSS(void *, void *);
extern void ReadRotMatrix(void *);
extern void ApplyMatrixSV(void *, void *, void *);
extern s32 func_800491EC(void);
extern void RotTransSV(void *, void *, void *);
extern void func_8004974C(void *, void *);
extern MATRIX *RotMatrixZYX(SVECTOR *, MATRIX *);
extern void RotMatrixX(s32, void *);
extern void GsInitCoordinate2(s32, void *);
extern void func_80052E38(MATRIX2 *);
extern void func_800547D8(COORD2_8001EFE0 *, MATRIX2 *);
extern void SetPolyF3(void *);
extern void StoreImage(s32, void *);
extern void MoveImage(void *, s32, s32);
extern void func_800CAE0C(s32);
extern void func_800CAF14(void *);
extern void func_800CAF6C(Unkstruct_80126B58 *);
extern void func_800CB0E8(s32);
extern void func_800CCB78(Unkstruct_8011D030 *);
extern void func_800CCCC0(Unkstruct_80126B58 *);
extern void func_800CCF28(Unkstruct_80126B58 *);
extern void func_800CCF58(void *);
extern void func_800CCF68(Unkstruct_80126B58 *);
extern u32 *func_800D2650(Unkstruct_8017DD28 *, u8 *, s16, s16, s32, u32);
extern void guess_BcdToDigitCodes(int, int, void *, int);
extern void guess_AddVelocityToPos(S800D22E4 *);
extern s32 guess_YawToPoint(HiLo32 *, SVECTOR *);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *);
extern s32 func_8012C044(s32);
extern s32 func_8012C098(Unkstruct_801202A0 *);
extern void guess_FreeActor(Unkstruct_801202A0 *);
extern s32 func_8012CC64(s32, s32);
extern s32 func_8012DDA4(void);
extern s32 func_8012DEB8(Unkstruct_801202A0 *, s32, s32);
extern void func_8012F1A4(s32 *, s32, s32 *);
extern void guess_SetPlayerHit(s32, s32, s32, s32, s32, s32);
extern void func_80131E00(Unkstruct_801202A0 *, s32);
extern void func_801330E0(void *, s16 *, s32);
extern s32 func_80133CD4(int, S0_801347A0 *, SVECTOR *, s32 *);
extern int func_80137D08(int, int, short);
extern void func_8013C9C4(s8 (*)[2]);
extern Sp_80175DA8 *func_80140D68(Sp_80175DA8 *, Prim4 *, s32, s32, s32);
extern Blk16_8018A8B8 *guess_DrawGaugeBar(Blk16_8018A8B8 *, int, int, int, s32, s32);
extern s16 guess_GetMenuPanelCursorIndex(s16);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern void func_80147364(u16, u16);
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *, s32, s32, SVECTOR *, s32);
extern void func_80163534(Ent_80164930_80164930 *, s32, s32, s32, s32, u16 *);
extern s32 func_80166994(Unkstruct_8011D030 *, int, int, int);
extern void func_8016E95C(void);
extern s32 func_80171B4C(Unkstruct_80126B58 *, s32);
extern void func_80175AB8(s32);
extern void func_80175DA8(s32);
extern void func_80177DA8(Sp_80175DA8 *, u32, int);
extern void func_8017BA3C(Unkstruct_801202A0 *, Unkstruct_8017BB34 *);
extern void func_8017C014(RECT *, RECT *, int);
extern void func_8017C3EC(SVECTOR *, SVECTOR *);
extern int func_8017C490(SVECTOR *, SVECTOR *, SVECTOR *, int);
extern void func_8017C688(SVECTOR *, SVECTOR *);
extern s32 func_8017EC2C(Unkstruct_80126B58 *);
extern void func_8017ED68(void);
extern void func_8017ED90(void);
extern void func_8017EE68(void);
extern void func_8017EF10(Unkstruct_80126948 *);
extern void func_8017EFA0(Unkstruct_80126948 *);
extern s32 D_80182F04(void *);
extern s32 D_80182F70(void *);

#endif
