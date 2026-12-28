/* Symbols of ov_SC06_027, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_SC06_027_H
#define OV_SC06_027_H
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
extern void (*D_8017E544[])(void);
extern void (*D_8017E54C[])(void);
extern void (*D_8017E554[])(void);
extern void (*D_8017E55C[])(void);
extern void (*D_8017F408[])(void);
extern void (*D_8017F41C[])();
extern void (*D_8017F438[])();
extern void (*D_8017F608[])();
extern void (*D_8017F6C0[])();
extern void (*D_8017F8F8[])(void);
extern void (*D_8017F904[])(void);
extern void (*D_8017F90C[])(void);
extern void (*D_8017F954[])(void);
extern void (*D_8017F968[])(void);
extern void (*D_8017F978[])(void);
extern void (*D_8017F980[])(void);
extern void (*D_8017FCE4[])(void);
extern void (*D_8017FCF4[])(void);
extern void (*D_8017FD18[])(void);
extern void (*D_8017FD2C[])(void);
extern void (*D_8017FD48[])(void);
extern void (*D_8017FD60[])(void);
extern void (*D_8017FD74[])(void);
extern void (*D_8017FD90[])(void);
extern void (*D_8017FDA4[])(void);
extern void (*D_8017FDB8[])(void);
extern void (*D_8017FE44[])(void);
extern void (*D_801802B8[])(void);
extern void (*D_80180320[])(void);
extern void (*D_80180328[])(void);
extern void (*D_80180334[])(void);
extern void (*D_801805C0[])(void);
extern void (*D_801807B8[])(void);
extern void (*D_801807C0[])(void);
extern void (*D_801807C8[])(void);
extern void (*D_801807E4[])(void);
extern void (*D_801807F0[])(void);
extern void (*D_801807FC[])(void);
extern void (*D_8018080C[])(void);
extern void (*D_80180844[])(void);
extern void (*D_801808A8[])(void);
extern void (*D_801808E8[])(void);
extern s8 D_801808F0[];
extern void (*D_80180908[])(void);
extern void (*D_80180928[])(void);
extern void (*D_8018095C[])(void);
extern void (*D_80180964[])(void);
extern void (*D_8018096C[])(void);
extern void (*D_80180974[])(void);
extern void (*D_801809AC[])(void);
extern void (*D_801809B8[])(void);
extern void (*D_80180A48[])(void);
extern void (*D_80180A58[])(void);
extern void (*D_80180A60[])(void);
extern void (*D_80180A6C[])(void);
extern void (*D_80180A7C[])(void);
extern void (*D_80180B34[])(void);
extern void (*D_80180B84[])(void);
extern void (*D_80180BE4[])(void);
extern void (*D_80180BF4[])(void);
extern u8 D_80180CB4[];
extern u8 D_80180D50[];
extern u8 D_80180D70[];
extern u8 D_80180D90[];
extern void (*D_80180EB4[])(void);
extern void (*D_80180EBC[])(void);
extern void (*D_80180F84[])(void);
extern void (*D_80180F94[])(void);
extern void (*D_80180FA4[])(void);
extern void (*D_80180FB0[])(void);
extern void (*D_80180FC8[])(void);
extern void (*D_80180FD0[])(void);
extern void (*D_80180FD8[])(void);
extern void (*D_80180FE0[])(void);
extern void (*D_80180FE8[])(void);
extern void (*D_80180FF0[])(void);
extern void (*D_80180FF8[])(void);
extern void (*D_801810AC[])(void);
extern void (*D_801810B4[])(void);
extern void (*D_801810EC[])(void);
extern void (*D_801810F8[])(void);
extern void (*D_80181140[])(void);
extern void (*D_801811BC[])(void);
extern void (*D_8018120C[])(void);
extern void (*D_8018123C[])(void);
extern void (*D_80181244[])(void);
extern void (*D_80181260[])(void);
extern void (*D_80181268[])(void);
extern void (*D_80181304[])(void);
extern void (*D_8018130C[])(void);
extern void (*D_80181360[])(void);
extern void (*D_80181428[])(void);
extern void (*D_80181430[])(void);
extern void (*D_80181438[])(void);
extern void (*D_80181440[])(void);
extern void (*D_80181448[])(void);
extern void (*D_80181450[])(void);
extern void (*D_8018145C[])(void);
extern void (*D_80181468[])(void);
extern void (*D_80181474[])(void);
extern void (*D_80181484[])(void);
extern void (*D_80181494[])(void);
extern void (*D_8018149C[])(void);
extern void (*D_801814A4[])(void);
extern void (*D_801814AC[])(void);
extern void (*D_801814B4[])(void);
extern void (*D_801814BC[])(void);
extern void (*D_801814C4[])(void);
extern void (*D_801814CC[])(void);
extern void (*D_801814D4[])(void);
extern void (*D_801814DC[])(void);
extern void (*D_801814E4[])(void);
extern void (*D_801814EC[])(void);
extern void (*D_801814F4[])(void);
extern void (*D_80181504[])(void);
extern void (*D_8018150C[])(void);
extern void (*D_80181514[])(void);
extern void (*D_8018151C[])(void);
extern void (*D_80181524[])(void);
extern void (*D_8018152C[])(void);
extern void (*D_80181534[])(void);
extern void (*D_8018153C[])(void);
extern void (*D_80181544[])(void);
extern void (*D_80181554[])(void);
extern void (*D_80181560[])(void);
extern void (*D_8018156C[])(void);
extern void (*D_8018157C[])(void);
extern void (*D_80181588[])(void);
extern void (*D_80181594[])(void);
extern void (*D_801815A0[])(void);
extern void (*D_801815AC[])(void);
extern void (*D_801815B8[])(void);
extern void (*D_801815CC[])(void);
extern void (*D_801815D8[])(void);
extern void (*D_801815E4[])(void);
extern void (*D_801815F4[])(void);
extern void (*D_80181614[])(void);
extern void (*D_80181620[])(void);
extern void (*D_8018162C[])(void);
extern void (*D_80181638[])(void);
extern void (*D_80181640[])(void);
extern void (*D_80181648[])(void);
extern void (*D_80181654[])(void);
extern void (*D_801817CC[])();
extern void (*D_801817D8[])();
extern void (*D_801819B4[])(void);
extern void (*D_80181A10[])(void);
extern void (*D_80181A18[])(void);
extern void (*D_80181A30[])(void);
extern void (*D_80181A44[])(void);
extern void (*D_80181A78[])(void);
extern void (*D_80181A80[])(void);
extern void (*D_80181A88[])(void);
extern s16 D_80181AA2;
extern void (*D_80181AB0[])(void);
extern s32 D_801954A4;
extern s32 D_801989E8;
extern s32 D_80199A94;
extern s32 D_80199B1C;
extern s32 D_8019A074;
extern u16 D_8019A0DC[];
extern char D_8019BC90[];
extern s32 D_8019BF7C;
extern int D_8019C110;
extern s32 D_8019C114;
extern s32 D_8019D2B8;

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
extern int func_80178970(Unkstruct_801202A0 *);
extern void func_80178B18(Unkstruct_801202A0 *, Cmd_80178D40 *);
extern void func_80178D18(Unkstruct_801202A0 *);
extern void func_8017CFA8(void);
extern void func_8017D008(void);
extern void func_8017D0C8(Unkstruct_80126948 *);
extern void func_8017D1C0(u8 *, s16 *, s16 *, s32);
extern void func_8017D3A0(s32);
extern void func_8017DADC(s32, s32 *);
extern void func_8017DC3C(u16 *, s16 *);
extern s32 D_80181A24(void *);
extern s32 D_80181A28(void *);

#endif
