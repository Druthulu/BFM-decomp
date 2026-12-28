/* Symbols of ov_SC03_003, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_SC03_003_H
#define OV_SC03_003_H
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
extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern s16 D_8011514E;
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
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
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
extern void (*D_8017F834[])(void);
extern void (*D_8017F83C[])(void);
extern void (*D_8017F844[])(void);
extern void (*D_8017F84C[])(void);
extern void (*D_801806F8[])(void);
extern void (*D_8018070C[])();
extern void (*D_80180728[])();
extern void (*D_801808F8[])();
extern void (*D_801809B0[])();
extern void (*D_80180BE8[])(void);
extern void (*D_80180BF4[])(void);
extern void (*D_80180BFC[])(void);
extern void (*D_80180C44[])(void);
extern void (*D_80180C58[])(void);
extern void (*D_80180C68[])(void);
extern void (*D_80180C70[])(void);
extern void (*D_80180FD4[])(void);
extern void (*D_80180FE4[])(void);
extern void (*D_80181008[])(void);
extern void (*D_8018101C[])(void);
extern void (*D_80181038[])(void);
extern void (*D_80181050[])(void);
extern void (*D_80181064[])(void);
extern void (*D_80181080[])(void);
extern void (*D_80181094[])(void);
extern void (*D_801810A8[])(void);
extern void (*D_80181134[])(void);
extern void (*D_801815A8[])(void);
extern void (*D_80181610[])(void);
extern void (*D_80181618[])(void);
extern void (*D_80181624[])(void);
extern void (*D_801818B0[])(void);
extern void (*D_80181AA8[])(void);
extern void (*D_80181AB0[])(void);
extern void (*D_80181AB8[])(void);
extern void (*D_80181AD4[])(void);
extern void (*D_80181AE0[])(void);
extern void (*D_80181AEC[])(void);
extern void (*D_80181AFC[])(void);
extern void (*D_80181B34[])(void);
extern void (*D_80181B98[])(void);
extern void (*D_80181BD8[])(void);
extern s8 D_80181BE0[];
extern void (*D_80181BF8[])(void);
extern void (*D_80181C18[])(void);
extern void (*D_80181C4C[])(void);
extern void (*D_80181C54[])(void);
extern void (*D_80181C5C[])(void);
extern void (*D_80181C64[])(void);
extern void (*D_80181C9C[])(void);
extern void (*D_80181CA8[])(void);
extern void (*D_80181D38[])(void);
extern void (*D_80181D48[])(void);
extern void (*D_80181D50[])(void);
extern void (*D_80181D5C[])(void);
extern void (*D_80181D6C[])(void);
extern void (*D_80181E24[])(void);
extern void (*D_80181E74[])(void);
extern void (*D_80181ED4[])(void);
extern void (*D_80181EE4[])(void);
extern u8 D_80181FA4[];
extern u8 D_80182040[];
extern u8 D_80182060[];
extern u8 D_80182080[];
extern void (*D_801821A4[])(void);
extern void (*D_801821AC[])(void);
extern void (*D_80182274[])(void);
extern void (*D_80182284[])(void);
extern void (*D_80182294[])(void);
extern void (*D_801822A0[])(void);
extern void (*D_801822B8[])(void);
extern void (*D_801822C0[])(void);
extern void (*D_801822C8[])(void);
extern void (*D_801822D0[])(void);
extern void (*D_801822D8[])(void);
extern void (*D_801822E0[])(void);
extern void (*D_801822E8[])(void);
extern void (*D_8018239C[])(void);
extern void (*D_801823A4[])(void);
extern void (*D_801823DC[])(void);
extern void (*D_801823E8[])(void);
extern void (*D_80182430[])(void);
extern void (*D_801824AC[])(void);
extern void (*D_801824FC[])(void);
extern void (*D_8018252C[])(void);
extern void (*D_80182534[])(void);
extern void (*D_80182550[])(void);
extern void (*D_80182558[])(void);
extern void (*D_801825F4[])(void);
extern void (*D_801825FC[])(void);
extern void (*D_80182650[])(void);
extern void (*D_80182718[])(void);
extern void (*D_80182720[])(void);
extern void (*D_80182728[])(void);
extern void (*D_80182730[])(void);
extern void (*D_80182738[])(void);
extern void (*D_80182740[])(void);
extern void (*D_8018274C[])(void);
extern void (*D_80182758[])(void);
extern void (*D_80182764[])(void);
extern void (*D_80182774[])(void);
extern void (*D_80182784[])(void);
extern void (*D_8018278C[])(void);
extern void (*D_80182794[])(void);
extern void (*D_8018279C[])(void);
extern void (*D_801827A4[])(void);
extern void (*D_801827AC[])(void);
extern void (*D_801827B4[])(void);
extern void (*D_801827BC[])(void);
extern void (*D_801827C4[])(void);
extern void (*D_801827CC[])(void);
extern void (*D_801827D4[])(void);
extern void (*D_801827DC[])(void);
extern void (*D_801827E4[])(void);
extern void (*D_801827F4[])(void);
extern void (*D_801827FC[])(void);
extern void (*D_80182804[])(void);
extern void (*D_8018280C[])(void);
extern void (*D_80182814[])(void);
extern void (*D_8018281C[])(void);
extern void (*D_80182824[])(void);
extern void (*D_8018282C[])(void);
extern void (*D_80182834[])(void);
extern void (*D_80182844[])(void);
extern void (*D_80182850[])(void);
extern void (*D_8018285C[])(void);
extern void (*D_8018286C[])(void);
extern void (*D_80182878[])(void);
extern void (*D_80182884[])(void);
extern void (*D_80182890[])(void);
extern void (*D_8018289C[])(void);
extern void (*D_801828A8[])(void);
extern void (*D_801828BC[])(void);
extern void (*D_801828C8[])(void);
extern void (*D_801828D4[])(void);
extern void (*D_801828E4[])(void);
extern void (*D_80182904[])(void);
extern void (*D_80182910[])(void);
extern void (*D_8018291C[])(void);
extern void (*D_80182928[])(void);
extern void (*D_80182930[])(void);
extern void (*D_80182938[])(void);
extern void (*D_80182944[])(void);
extern void (*D_80182ABC[])();
extern void (*D_80182AC8[])();
extern void (*D_80182CA4[])(void);
extern u8 D_80182CB0[];
extern void (*D_80182CBC[])(void);
extern void (*D_80182CC4[])(void);
extern void (*D_80182CCC[])(void);
extern void (*D_80182CD8[])(void);
extern u8 D_80182D58;
extern void (*D_80182F84[])(void);
extern void (*D_80182F98[])(void);
extern void (*D_80182FB4[])(void);
extern void (*D_80182FC0[])(void);
extern void (*D_80182FC8[])(void);
extern u8 D_801830B0;
extern u8 D_801830D8;
extern u8 D_8018310C[];
extern char D_8018E3BC[];
extern s32 D_8018E6CC;
extern int D_8018E860;
extern s32 D_8018E864;
extern s32 D_8018FB78;

extern s32 func_80012ABC(s32, s32, s32);
extern void func_80013F3C(void *);
extern void func_8001534C(s32, s32, s16, s16, u8, u8);
extern void func_80015D4C(s32, s32, s32, s32, u8, u8, u8, u16, u16);
extern void guess_ZeroMemory(void *, s32);
extern void func_8001739C(void *);
extern s32 guess_RequestResourceLoad(s32, s32, s32, s32, s32);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *, void *);
extern void func_8002A790(u8 *);
extern s32 VectorNormalSS(void *, void *);
extern void ReadRotMatrix(void *);
extern void ApplyMatrixSV(void *, void *, void *);
extern s32 func_800491EC(void);
extern void RotTransSV(void *, void *, void *);
extern void func_8004974C(void *, void *);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void RotMatrixX(s32, void *);
extern void GsInitCoordinate2(s32, void *);
extern void func_80052E38(MATRIX2 *);
extern void func_800547D8(s32, MATRIX2 *);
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
extern s32 func_8012A048(Unkstruct_80126948 *, s32, u8);
extern void func_8012A100(s8);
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
extern void func_8017C014(RECT *, RECT *, int);
extern void func_8017C3EC(SVECTOR *, SVECTOR *);
extern int func_8017C490(SVECTOR *, SVECTOR *, SVECTOR *, int);
extern void func_8017C688(SVECTOR *, SVECTOR *);
extern s32 func_8017EC64(Unkstruct_80126B58 *);
extern void func_8017EDB4(void);
extern void func_8017EDDC(void);
extern void func_8017EEB4(void);
extern void func_8017EF5C(Unkstruct_80126948 *);
extern void func_8017EFEC(s32);
extern s32 D_80182F50(void *);
extern s32 D_80182FBC(void *);

#endif
