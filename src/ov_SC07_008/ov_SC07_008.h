/* Symbols of ov_SC07_008, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_SC07_008_H
#define OV_SC07_008_H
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
extern s32 D_80126E60[];
extern s32 D_80127058;
extern void (*D_8017D870[])(void);
extern void (*D_8017D878[])(void);
extern void (*D_8017D880[])(void);
extern void (*D_8017D888[])(void);
extern void (*D_8017E734[])(void);
extern void (*D_8017E748[])();
extern void (*D_8017E764[])();
extern void (*D_8017E934[])();
extern void (*D_8017E9EC[])();
extern void (*D_8017EC24[])(void);
extern void (*D_8017EC30[])(void);
extern void (*D_8017EC38[])(void);
extern void (*D_8017EC80[])(void);
extern void (*D_8017EC94[])(void);
extern void (*D_8017ECA4[])(void);
extern void (*D_8017ECAC[])(void);
extern void (*D_8017F010[])(void);
extern void (*D_8017F020[])(void);
extern void (*D_8017F044[])(void);
extern void (*D_8017F058[])(void);
extern void (*D_8017F074[])(void);
extern void (*D_8017F08C[])(void);
extern void (*D_8017F0A0[])(void);
extern void (*D_8017F0BC[])(void);
extern void (*D_8017F0D0[])(void);
extern void (*D_8017F0E4[])(void);
extern void (*D_8017F170[])(void);
extern void (*D_8017F5E4[])(void);
extern void (*D_8017F64C[])(void);
extern void (*D_8017F654[])(void);
extern void (*D_8017F660[])(void);
extern void (*D_8017F8EC[])(void);
extern void (*D_8017FAE4[])(void);
extern void (*D_8017FAEC[])(void);
extern void (*D_8017FAF4[])(void);
extern void (*D_8017FB10[])(void);
extern void (*D_8017FB1C[])(void);
extern void (*D_8017FB28[])(void);
extern void (*D_8017FB38[])(void);
extern void (*D_8017FB70[])(void);
extern void (*D_8017FBD4[])(void);
extern void (*D_8017FC14[])(void);
extern s8 D_8017FC1C[];
extern void (*D_8017FC34[])(void);
extern void (*D_8017FC54[])(void);
extern void (*D_8017FC88[])(void);
extern void (*D_8017FC90[])(void);
extern void (*D_8017FC98[])(void);
extern void (*D_8017FCA0[])(void);
extern void (*D_8017FCD8[])(void);
extern void (*D_8017FCE4[])(void);
extern void (*D_8017FD74[])(void);
extern void (*D_8017FD84[])(void);
extern void (*D_8017FD8C[])(void);
extern void (*D_8017FD98[])(void);
extern void (*D_8017FDA8[])(void);
extern void (*D_8017FE60[])(void);
extern void (*D_8017FEB0[])(void);
extern void (*D_8017FF10[])(void);
extern void (*D_8017FF20[])(void);
extern u8 D_8017FFE0[];
extern u8 D_8018007C[];
extern u8 D_8018009C[];
extern u8 D_801800BC[];
extern void (*D_801801E0[])(void);
extern void (*D_801801E8[])(void);
extern void (*D_801802B0[])(void);
extern void (*D_801802C0[])(void);
extern void (*D_801802D0[])(void);
extern void (*D_801802DC[])(void);
extern void (*D_801802F4[])(void);
extern void (*D_801802FC[])(void);
extern void (*D_80180304[])(void);
extern void (*D_8018030C[])(void);
extern void (*D_80180314[])(void);
extern void (*D_8018031C[])(void);
extern void (*D_80180324[])(void);
extern void (*D_801803D8[])(void);
extern void (*D_801803E0[])(void);
extern void (*D_80180418[])(void);
extern void (*D_80180424[])(void);
extern void (*D_8018046C[])(void);
extern void (*D_801804E8[])(void);
extern void (*D_80180538[])(void);
extern void (*D_80180568[])(void);
extern void (*D_80180570[])(void);
extern void (*D_8018058C[])(void);
extern void (*D_80180594[])(void);
extern void (*D_80180630[])(void);
extern void (*D_80180638[])(void);
extern void (*D_8018068C[])(void);
extern void (*D_80180754[])(void);
extern void (*D_8018075C[])(void);
extern void (*D_80180764[])(void);
extern void (*D_8018076C[])(void);
extern void (*D_80180774[])(void);
extern void (*D_8018077C[])(void);
extern void (*D_80180788[])(void);
extern void (*D_80180794[])(void);
extern void (*D_801807A0[])(void);
extern void (*D_801807B0[])(void);
extern void (*D_801807C0[])(void);
extern void (*D_801807C8[])(void);
extern void (*D_801807D0[])(void);
extern void (*D_801807D8[])(void);
extern void (*D_801807E0[])(void);
extern void (*D_801807E8[])(void);
extern void (*D_801807F0[])(void);
extern void (*D_801807F8[])(void);
extern void (*D_80180800[])(void);
extern void (*D_80180808[])(void);
extern void (*D_80180810[])(void);
extern void (*D_80180818[])(void);
extern void (*D_80180820[])(void);
extern void (*D_80180830[])(void);
extern void (*D_80180838[])(void);
extern void (*D_80180840[])(void);
extern void (*D_80180848[])(void);
extern void (*D_80180850[])(void);
extern void (*D_80180858[])(void);
extern void (*D_80180860[])(void);
extern void (*D_80180868[])(void);
extern void (*D_80180870[])(void);
extern void (*D_80180880[])(void);
extern void (*D_8018088C[])(void);
extern void (*D_80180898[])(void);
extern void (*D_801808A8[])(void);
extern void (*D_801808B4[])(void);
extern void (*D_801808C0[])(void);
extern void (*D_801808CC[])(void);
extern void (*D_801808D8[])(void);
extern void (*D_801808E4[])(void);
extern void (*D_801808F8[])(void);
extern void (*D_80180904[])(void);
extern void (*D_80180910[])(void);
extern void (*D_80180920[])(void);
extern void (*D_80180940[])(void);
extern void (*D_8018094C[])(void);
extern void (*D_80180958[])(void);
extern void (*D_80180964[])(void);
extern void (*D_8018096C[])(void);
extern void (*D_80180974[])(void);
extern void (*D_80180980[])(void);
extern void (*D_80180AF8[])();
extern void (*D_80180B04[])();
extern void (*D_80180CE0[])(void);
extern void (*D_80180D3C[])(void);
extern void (*D_80180D44[])(void);
extern void (*D_80180D70[])(void);
extern s16 D_80180D74[];
extern char D_80194FB0[];
extern s32 D_8019529C;
extern int D_80195430;
extern s32 D_80195434;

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
extern void func_8017CF58(void);
extern void func_8017CF80(void);
extern void func_8017D040(Unkstruct_80126948 *);
extern void func_8017D11C(Unkstruct_80126948 *, SVECTOR *);
extern s32 D_80180D50(void *);
extern s32 D_80180D5C(void *);

#endif
