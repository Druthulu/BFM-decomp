/* Symbols of ov_SC03_012, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_SC03_012_H
#define OV_SC03_012_H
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
extern u16 D_800B99DC;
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
extern s32 D_80126E60[];
extern s32 D_80127058;
extern void (*D_8017E6B8[])(void);
extern void (*D_8017E6C0[])(void);
extern void (*D_8017E6C8[])(void);
extern void (*D_8017E6D0[])(void);
extern u8 D_8017E8A4[];
extern void (*D_8017F57C[])(void);
extern void (*D_8017F590[])();
extern void (*D_8017F5AC[])();
extern void (*D_8017F77C[])();
extern void (*D_8017F834[])();
extern void (*D_8017FA6C[])(void);
extern void (*D_8017FA78[])(void);
extern void (*D_8017FA80[])(void);
extern void (*D_8017FAC8[])(void);
extern void (*D_8017FADC[])(void);
extern void (*D_8017FAEC[])(void);
extern void (*D_8017FAF4[])(void);
extern void (*D_8017FE58[])(void);
extern void (*D_8017FE68[])(void);
extern void (*D_8017FE8C[])(void);
extern void (*D_8017FEA0[])(void);
extern void (*D_8017FEBC[])(void);
extern void (*D_8017FED4[])(void);
extern void (*D_8017FEE8[])(void);
extern void (*D_8017FF04[])(void);
extern void (*D_8017FF18[])(void);
extern void (*D_8017FF2C[])(void);
extern void (*D_8017FFB8[])(void);
extern void (*D_8018042C[])(void);
extern void (*D_80180494[])(void);
extern void (*D_8018049C[])(void);
extern void (*D_801804A8[])(void);
extern void (*D_80180734[])(void);
extern void (*D_8018092C[])(void);
extern void (*D_80180934[])(void);
extern void (*D_8018093C[])(void);
extern void (*D_80180958[])(void);
extern void (*D_80180964[])(void);
extern void (*D_80180970[])(void);
extern void (*D_80180980[])(void);
extern void (*D_801809B8[])(void);
extern void (*D_80180A1C[])(void);
extern void (*D_80180A5C[])(void);
extern s8 D_80180A64[];
extern void (*D_80180A7C[])(void);
extern void (*D_80180A9C[])(void);
extern void (*D_80180AD0[])(void);
extern void (*D_80180AD8[])(void);
extern void (*D_80180AE0[])(void);
extern void (*D_80180AE8[])(void);
extern void (*D_80180B20[])(void);
extern void (*D_80180B2C[])(void);
extern void (*D_80180BBC[])(void);
extern void (*D_80180BCC[])(void);
extern void (*D_80180BD4[])(void);
extern void (*D_80180BE0[])(void);
extern void (*D_80180BF0[])(void);
extern void (*D_80180CA8[])(void);
extern void (*D_80180CF8[])(void);
extern void (*D_80180D58[])(void);
extern void (*D_80180D68[])(void);
extern u8 D_80180E28[];
extern u8 D_80180EC4[];
extern u8 D_80180EE4[];
extern u8 D_80180F04[];
extern void (*D_80181028[])(void);
extern void (*D_80181030[])(void);
extern void (*D_801810F8[])(void);
extern void (*D_80181108[])(void);
extern void (*D_80181118[])(void);
extern void (*D_80181124[])(void);
extern void (*D_8018113C[])(void);
extern void (*D_80181144[])(void);
extern void (*D_8018114C[])(void);
extern void (*D_80181154[])(void);
extern void (*D_8018115C[])(void);
extern void (*D_80181164[])(void);
extern void (*D_8018116C[])(void);
extern void (*D_80181220[])(void);
extern void (*D_80181228[])(void);
extern void (*D_80181260[])(void);
extern void (*D_8018126C[])(void);
extern void (*D_801812B4[])(void);
extern void (*D_80181330[])(void);
extern void (*D_80181380[])(void);
extern void (*D_801813B0[])(void);
extern void (*D_801813B8[])(void);
extern void (*D_801813D4[])(void);
extern void (*D_801813DC[])(void);
extern void (*D_80181478[])(void);
extern void (*D_80181480[])(void);
extern void (*D_801814D4[])(void);
extern void (*D_8018159C[])(void);
extern void (*D_801815A4[])(void);
extern void (*D_801815AC[])(void);
extern void (*D_801815B4[])(void);
extern void (*D_801815BC[])(void);
extern void (*D_801815C4[])(void);
extern void (*D_801815D0[])(void);
extern void (*D_801815DC[])(void);
extern void (*D_801815E8[])(void);
extern void (*D_801815F8[])(void);
extern void (*D_80181608[])(void);
extern void (*D_80181610[])(void);
extern void (*D_80181618[])(void);
extern void (*D_80181620[])(void);
extern void (*D_80181628[])(void);
extern void (*D_80181630[])(void);
extern void (*D_80181638[])(void);
extern void (*D_80181640[])(void);
extern void (*D_80181648[])(void);
extern void (*D_80181650[])(void);
extern void (*D_80181658[])(void);
extern void (*D_80181660[])(void);
extern void (*D_80181668[])(void);
extern void (*D_80181678[])(void);
extern void (*D_80181680[])(void);
extern void (*D_80181688[])(void);
extern void (*D_80181690[])(void);
extern void (*D_80181698[])(void);
extern void (*D_801816A0[])(void);
extern void (*D_801816A8[])(void);
extern void (*D_801816B0[])(void);
extern void (*D_801816B8[])(void);
extern void (*D_801816C8[])(void);
extern void (*D_801816D4[])(void);
extern void (*D_801816E0[])(void);
extern void (*D_801816F0[])(void);
extern void (*D_801816FC[])(void);
extern void (*D_80181708[])(void);
extern void (*D_80181714[])(void);
extern void (*D_80181720[])(void);
extern void (*D_8018172C[])(void);
extern void (*D_80181740[])(void);
extern void (*D_8018174C[])(void);
extern void (*D_80181758[])(void);
extern void (*D_80181768[])(void);
extern void (*D_80181788[])(void);
extern void (*D_80181794[])(void);
extern void (*D_801817A0[])(void);
extern void (*D_801817AC[])(void);
extern void (*D_801817B4[])(void);
extern void (*D_801817BC[])(void);
extern void (*D_801817C8[])(void);
extern void (*D_80181940[])();
extern void (*D_8018194C[])();
extern void (*D_80181B28[])(void);
extern u8 D_80181B58[];
extern void (*D_80181B84[])(void);
extern void (*D_80181B8C[])(void);
extern void (*D_80181BB8[])(void);
extern void (*D_80181BBC[])(void);
extern void (*D_80181BE0[])(void);
extern void (*D_8018CC44[])(void);
extern u8 D_8018D3A0;
extern void (*D_8018E418[])(void);
extern u8 D_8018F458[];
extern s32 D_8018FB4C;
extern char D_801939A8[];
extern Vec8_8017E0B4 D_80193C90;
extern Vec8_8017E0B4 D_80193C98;
extern Vec8_8017E0B4 D_80193CA0;
extern Vec8_8017E0B4 D_80193CA8;
extern s32 D_80193CB4;
extern int D_80193E48;
extern s32 D_80193E4C;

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
extern void ApplyMatrixSV(void *, void *, void *);
extern s32 func_800491EC(void);
extern void RotTransSV(void *, void *, void *);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void RotMatrixX(s32, void *);
extern void GsInitCoordinate2(s32, void *);
extern void func_80052E38(MTX_C59C *);
extern void func_800547D8(s32, MTX_C59C *);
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
extern Unkstruct_8011DB30 *func_80132EF4(void *, s32);
extern void func_801330E0(void *, s16 *, s32);
extern s32 func_80133CD4(int, S0_801347A0 *, SVECTOR *, s32 *);
extern int func_80137D08(int, int, short);
extern void func_8013C9C4(s8 (*)[2]);
extern void func_8013CB84(void);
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
extern void func_8017BEBC(RECT *, RECT *, int);
extern void func_8017C294(SVECTOR *, SVECTOR *);
extern int func_8017C338(SVECTOR *, SVECTOR *, SVECTOR *, int);
extern void func_8017C530(SVECTOR *, SVECTOR *);
extern void func_8017D664(void);
extern void func_8017D6B4(void);
extern void func_8017D84C(Unkstruct_80126948 *);
extern void func_8017DCB4(s32);
extern s32 D_80181B98(void *);
extern s32 D_80181BA4(void *);

#endif
