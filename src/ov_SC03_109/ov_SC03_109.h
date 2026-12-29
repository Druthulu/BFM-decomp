/* Symbols of ov_SC03_109, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_SC03_109_H
#define OV_SC03_109_H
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
extern void (*D_8017E8BC[])(void);
extern void (*D_8017E8C4[])(void);
extern void (*D_8017E8CC[])(void);
extern void (*D_8017E8D4[])(void);
extern void (*D_8017F780[])(void);
extern void (*D_8017F794[])();
extern void (*D_8017F7B0[])();
extern void (*D_8017F980[])();
extern void (*D_8017FA38[])();
extern void (*D_8017FC70[])(void);
extern void (*D_8017FC7C[])(void);
extern void (*D_8017FC84[])(void);
extern void (*D_8017FCCC[])(void);
extern void (*D_8017FCE0[])(void);
extern void (*D_8017FCF0[])(void);
extern void (*D_8017FCF8[])(void);
extern void (*D_8018005C[])(void);
extern void (*D_8018006C[])(void);
extern void (*D_80180090[])(void);
extern void (*D_801800A4[])(void);
extern void (*D_801800C0[])(void);
extern void (*D_801800D8[])(void);
extern void (*D_801800EC[])(void);
extern void (*D_80180108[])(void);
extern void (*D_8018011C[])(void);
extern void (*D_80180130[])(void);
extern void (*D_801801BC[])(void);
extern void (*D_80180630[])(void);
extern void (*D_80180698[])(void);
extern void (*D_801806A0[])(void);
extern void (*D_801806AC[])(void);
extern void (*D_80180938[])(void);
extern void (*D_80180B30[])(void);
extern void (*D_80180B38[])(void);
extern void (*D_80180B40[])(void);
extern void (*D_80180B5C[])(void);
extern void (*D_80180B68[])(void);
extern void (*D_80180B74[])(void);
extern void (*D_80180B84[])(void);
extern void (*D_80180BBC[])(void);
extern void (*D_80180C20[])(void);
extern void (*D_80180C60[])(void);
extern s8 D_80180C68[];
extern void (*D_80180C80[])(void);
extern void (*D_80180CA0[])(void);
extern void (*D_80180CD4[])(void);
extern void (*D_80180CDC[])(void);
extern void (*D_80180CE4[])(void);
extern void (*D_80180CEC[])(void);
extern void (*D_80180D24[])(void);
extern void (*D_80180D30[])(void);
extern void (*D_80180DC0[])(void);
extern void (*D_80180DD0[])(void);
extern void (*D_80180DD8[])(void);
extern void (*D_80180DE4[])(void);
extern void (*D_80180DF4[])(void);
extern void (*D_80180EAC[])(void);
extern void (*D_80180EFC[])(void);
extern void (*D_80180F5C[])(void);
extern void (*D_80180F6C[])(void);
extern u8 D_8018102C[];
extern u8 D_801810C8[];
extern u8 D_801810E8[];
extern u8 D_80181108[];
extern void (*D_8018122C[])(void);
extern void (*D_80181234[])(void);
extern void (*D_801812FC[])(void);
extern void (*D_8018130C[])(void);
extern void (*D_8018131C[])(void);
extern void (*D_80181328[])(void);
extern void (*D_80181340[])(void);
extern void (*D_80181348[])(void);
extern void (*D_80181350[])(void);
extern void (*D_80181358[])(void);
extern void (*D_80181360[])(void);
extern void (*D_80181368[])(void);
extern void (*D_80181370[])(void);
extern void (*D_80181424[])(void);
extern void (*D_8018142C[])(void);
extern void (*D_80181464[])(void);
extern void (*D_80181470[])(void);
extern void (*D_801814B8[])(void);
extern void (*D_80181534[])(void);
extern void (*D_80181584[])(void);
extern void (*D_801815B4[])(void);
extern void (*D_801815BC[])(void);
extern void (*D_801815D8[])(void);
extern void (*D_801815E0[])(void);
extern void (*D_8018167C[])(void);
extern void (*D_80181684[])(void);
extern void (*D_801816D8[])(void);
extern void (*D_801817A0[])(void);
extern void (*D_801817A8[])(void);
extern void (*D_801817B0[])(void);
extern void (*D_801817B8[])(void);
extern void (*D_801817C0[])(void);
extern void (*D_801817C8[])(void);
extern void (*D_801817D4[])(void);
extern void (*D_801817E0[])(void);
extern void (*D_801817EC[])(void);
extern void (*D_801817FC[])(void);
extern void (*D_8018180C[])(void);
extern void (*D_80181814[])(void);
extern void (*D_8018181C[])(void);
extern void (*D_80181824[])(void);
extern void (*D_8018182C[])(void);
extern void (*D_80181834[])(void);
extern void (*D_8018183C[])(void);
extern void (*D_80181844[])(void);
extern void (*D_8018184C[])(void);
extern void (*D_80181854[])(void);
extern void (*D_8018185C[])(void);
extern void (*D_80181864[])(void);
extern void (*D_8018186C[])(void);
extern void (*D_8018187C[])(void);
extern void (*D_80181884[])(void);
extern void (*D_8018188C[])(void);
extern void (*D_80181894[])(void);
extern void (*D_8018189C[])(void);
extern void (*D_801818A4[])(void);
extern void (*D_801818AC[])(void);
extern void (*D_801818B4[])(void);
extern void (*D_801818BC[])(void);
extern void (*D_801818CC[])(void);
extern void (*D_801818D8[])(void);
extern void (*D_801818E4[])(void);
extern void (*D_801818F4[])(void);
extern void (*D_80181900[])(void);
extern void (*D_8018190C[])(void);
extern void (*D_80181918[])(void);
extern void (*D_80181924[])(void);
extern void (*D_80181930[])(void);
extern void (*D_80181944[])(void);
extern void (*D_80181950[])(void);
extern void (*D_8018195C[])(void);
extern void (*D_8018196C[])(void);
extern void (*D_8018198C[])(void);
extern void (*D_80181998[])(void);
extern void (*D_801819A4[])(void);
extern void (*D_801819B0[])(void);
extern void (*D_801819B8[])(void);
extern void (*D_801819C0[])(void);
extern void (*D_801819CC[])(void);
extern void (*D_80181B44[])();
extern void (*D_80181B50[])();
extern void (*D_80181D2C[])(void);
extern void (*D_80181D44[])(void);
extern void (*D_80181E10[])(void);
extern void (*D_80181E24[])(void);
extern void (*D_80181E50[])(void);
extern s32 D_80181E54;
extern void (*D_80181E64[])(void);
extern u8 D_80181E74[];
extern s16 D_80181E84;
extern void (*D_80181E94[])(void);
extern M2C_UNK D_80181EAC;
extern s8 D_80181F10[];
extern void (*D_80181F18[])(void);
extern u8 D_80197174[];
extern short D_80197224;
extern void (*D_80197274[])(void);
extern u8 D_80197290[];
extern u8 D_80197734[];
extern u8 D_80197744[];
extern u8 D_8019784C[];
extern char D_80198D18[];
extern s32 D_80199004;
extern int D_80199198;
extern s32 D_8019919C;

extern s32 func_80012ABC(s32, s32, s32);
extern void func_8001534C(s32, s32, s16, s16, u8, u8);
extern void func_80015D4C(s32, s32, s32, s32, u8, u8, u8, u16, u16);
extern void guess_ZeroMemory(void *, s32);
extern void func_8001739C(void *);
extern s32 guess_RequestResourceLoad(s32, s32, s32, s32, s32);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *, void *);
extern s32 VectorNormalSS(void *, void *);
extern void ApplyMatrixSV(void *, void *, void *);
extern s32 func_800491EC(void);
extern void RotTransSV(void *, void *, void *);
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
extern s32 func_8012A048(Unkstruct_80126948 *, s32, u8);
extern void func_8012A100(s8);
extern s32 guess_YawToPoint(HiLo32 *, SVECTOR *);
extern s32 func_8012BD14(Unkstruct_801202A0 *);
extern s32 func_8012C044(s32);
extern s32 func_8012C098(Unkstruct_801202A0 *);
extern void guess_FreeActor(Unkstruct_801202A0 *);
extern s32 func_8012CC64(s32, s32);
extern s32 func_8012DDA4(void);
extern s32 func_8012DEB8(Unkstruct_801202A0 *, s32, s32);
extern s32 func_8012DFD4(Unkstruct_801202A0 *);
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
extern Unkstruct_801202A0 *func_801788B8(Unkstruct_801202A0 *, s32 (*)(void *));
extern int func_80178970(Unkstruct_801202A0 *);
extern void func_80178D18(Unkstruct_801202A0 *);
extern void func_8017D290(void);
extern void func_8017D2B8(void);
extern void func_8017D384(Unkstruct_80126948 *);
extern void func_8017D48C(Unkstruct_80126948 *, SVECTOR *);
extern void func_8017D624(Unkstruct_801202A0 *);
extern void func_8017D644(s32 *);
extern void func_8017D66C(Unkstruct_801202A0 *);
extern void func_8017D72C(s32);
extern void func_8017D790(s16 *);
extern s32 func_8017DE18(void *);
extern s32 func_8017E1AC(void *);
extern s32 D_80181E30(void *);
extern s32 D_80181E3C(void *);

#endif
