/* Symbols of ov_SC02_039, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_SC02_039_H
#define OV_SC02_039_H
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
extern s16 D_80126CB4;
extern s16 D_80126CB6;
extern s16 D_80126CB8;
extern s16 D_80126D10;
extern s16 D_80126D12;
extern s32 D_80126E60[];
extern s32 D_80127058;
extern void (*D_8017F66C[])(void);
extern void (*D_8017F674[])(void);
extern void (*D_8017F67C[])(void);
extern void (*D_8017F684[])(void);
extern void (*D_80180530[])(void);
extern void (*D_80180544[])();
extern void (*D_80180560[])();
extern void (*D_80180730[])();
extern void (*D_801807E8[])();
extern void (*D_80180A20[])(void);
extern void (*D_80180A2C[])(void);
extern void (*D_80180A34[])(void);
extern void (*D_80180A7C[])(void);
extern void (*D_80180A90[])(void);
extern void (*D_80180AA0[])(void);
extern void (*D_80180AA8[])(void);
extern void (*D_80180E0C[])(void);
extern void (*D_80180E1C[])(void);
extern void (*D_80180E40[])(void);
extern void (*D_80180E54[])(void);
extern void (*D_80180E70[])(void);
extern void (*D_80180E88[])(void);
extern void (*D_80180E9C[])(void);
extern void (*D_80180EB8[])(void);
extern void (*D_80180ECC[])(void);
extern void (*D_80180EE0[])(void);
extern void (*D_80180F6C[])(void);
extern void (*D_801813E0[])(void);
extern void (*D_80181448[])(void);
extern void (*D_80181450[])(void);
extern void (*D_8018145C[])(void);
extern void (*D_801816E8[])(void);
extern void (*D_801818E0[])(void);
extern void (*D_801818E8[])(void);
extern void (*D_801818F0[])(void);
extern void (*D_8018190C[])(void);
extern void (*D_80181918[])(void);
extern void (*D_80181924[])(void);
extern void (*D_80181934[])(void);
extern void (*D_8018196C[])(void);
extern void (*D_801819D0[])(void);
extern void (*D_80181A10[])(void);
extern s8 D_80181A18[];
extern void (*D_80181A30[])(void);
extern void (*D_80181A50[])(void);
extern void (*D_80181A84[])(void);
extern void (*D_80181A8C[])(void);
extern void (*D_80181A94[])(void);
extern void (*D_80181A9C[])(void);
extern void (*D_80181AD4[])(void);
extern void (*D_80181AE0[])(void);
extern void (*D_80181B70[])(void);
extern void (*D_80181B80[])(void);
extern void (*D_80181B88[])(void);
extern void (*D_80181B94[])(void);
extern void (*D_80181BA4[])(void);
extern void (*D_80181C5C[])(void);
extern void (*D_80181CAC[])(void);
extern void (*D_80181D0C[])(void);
extern void (*D_80181D1C[])(void);
extern u8 D_80181DDC[];
extern u8 D_80181E78[];
extern u8 D_80181E98[];
extern u8 D_80181EB8[];
extern void (*D_80181FDC[])(void);
extern void (*D_80181FE4[])(void);
extern void (*D_801820AC[])(void);
extern void (*D_801820BC[])(void);
extern void (*D_801820CC[])(void);
extern void (*D_801820D8[])(void);
extern void (*D_801820F0[])(void);
extern void (*D_801820F8[])(void);
extern void (*D_80182100[])(void);
extern void (*D_80182108[])(void);
extern void (*D_80182110[])(void);
extern void (*D_80182118[])(void);
extern void (*D_80182120[])(void);
extern void (*D_801821D4[])(void);
extern void (*D_801821DC[])(void);
extern void (*D_80182214[])(void);
extern void (*D_80182220[])(void);
extern void (*D_80182268[])(void);
extern void (*D_801822E4[])(void);
extern void (*D_80182334[])(void);
extern void (*D_80182364[])(void);
extern void (*D_8018236C[])(void);
extern void (*D_80182388[])(void);
extern void (*D_80182390[])(void);
extern void (*D_8018242C[])(void);
extern void (*D_80182434[])(void);
extern void (*D_80182488[])(void);
extern void (*D_80182550[])(void);
extern void (*D_80182558[])(void);
extern void (*D_80182560[])(void);
extern void (*D_80182568[])(void);
extern void (*D_80182570[])(void);
extern void (*D_80182578[])(void);
extern void (*D_80182584[])(void);
extern void (*D_80182590[])(void);
extern void (*D_8018259C[])(void);
extern void (*D_801825AC[])(void);
extern void (*D_801825BC[])(void);
extern void (*D_801825C4[])(void);
extern void (*D_801825CC[])(void);
extern void (*D_801825D4[])(void);
extern void (*D_801825DC[])(void);
extern void (*D_801825E4[])(void);
extern void (*D_801825EC[])(void);
extern void (*D_801825F4[])(void);
extern void (*D_801825FC[])(void);
extern void (*D_80182604[])(void);
extern void (*D_8018260C[])(void);
extern void (*D_80182614[])(void);
extern void (*D_8018261C[])(void);
extern void (*D_8018262C[])(void);
extern void (*D_80182634[])(void);
extern void (*D_8018263C[])(void);
extern void (*D_80182644[])(void);
extern void (*D_8018264C[])(void);
extern void (*D_80182654[])(void);
extern void (*D_8018265C[])(void);
extern void (*D_80182664[])(void);
extern void (*D_8018266C[])(void);
extern void (*D_8018267C[])(void);
extern void (*D_80182688[])(void);
extern void (*D_80182694[])(void);
extern void (*D_801826A4[])(void);
extern void (*D_801826B0[])(void);
extern void (*D_801826BC[])(void);
extern void (*D_801826C8[])(void);
extern void (*D_801826D4[])(void);
extern void (*D_801826E0[])(void);
extern void (*D_801826F4[])(void);
extern void (*D_80182700[])(void);
extern void (*D_8018270C[])(void);
extern void (*D_8018271C[])(void);
extern void (*D_8018273C[])(void);
extern void (*D_80182748[])(void);
extern void (*D_80182754[])(void);
extern void (*D_80182760[])(void);
extern void (*D_80182768[])(void);
extern void (*D_80182770[])(void);
extern void (*D_8018277C[])(void);
extern void (*D_801828F4[])();
extern void (*D_80182900[])();
extern void (*D_80182ADC[])(void);
extern void (*D_80182B38[])(void);
extern void (*D_80182B4C[])(void);
extern void (*D_80182B78[])(void);
extern u16 D_8019AD38[];
extern u16 D_8019B538[];
extern u16 D_8019B568[];
extern code_fn D_8019B574[];
extern Unkstruct_80135EB0 D_8019B57C[];
extern s16 D_8019B584;
extern void (*D_8019B58C[])(void);
extern u8 D_8019B594[];
extern u8 D_8019B595[];
extern void (*D_8019B5A4[])(void);
extern SVECTOR D_8019B5AC;
extern u8 D_8019B5B4[][16]; /* stride-0x10 record table */
extern s32 D_8019B5C0[][4];
extern u8 D_8019B5E4[];
extern s16 D_8019B5E6[][4]; /* stride 0x8 halfword table */
extern u16 D_8019B5EA[][4];
extern s32 D_8019B618[];
extern u8 D_8019B624[];
extern void (*D_8019B634[])(void);
extern s32 D_8019CA6C;
extern s32 D_8019CDBC[];
extern s32 D_8019D81C[];
extern s32 D_8019DEE0;
extern s32 D_8019E298;
extern char D_8019F654[];
extern u8 D_8019F93C[];
extern s32 D_8019F94C;
extern int D_8019FAE0;
extern s32 D_8019FAE4;

extern s32 func_80012ABC(s32, s32, s32);
extern void func_8001534C(s32, s32, s16, s16, u8, u8);
extern void func_80015D4C(s32, s32, s32, s32, u8, u8, u8, u16, u16);
extern void guess_ZeroMemory(void *, s32);
extern void func_8001739C(void *);
extern s32 guess_RequestResourceLoad(s32, s32, s32, s32, s32);
extern void func_8001C1E4(Unkstruct_8001C9D0 *, s32);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *, void *);
extern void func_8002D59C(u16, u16, u16);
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
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *);
extern s32 func_8012C044(s32);
extern s32 func_8012C098(Unkstruct_801202A0 *);
extern void guess_FreeActor(Unkstruct_801202A0 *);
extern s32 func_8012CC40(s32, s32);
extern s32 func_8012CC64(s32, s32);
extern s32 func_8012DDA4(void);
extern s32 func_8012DEB8(Unkstruct_801202A0 *, s32, s32);
extern void func_8012E32C(void);
extern void func_8012F1A4(s32 *, s32, s32 *);
extern void guess_SetPlayerHit(s32, s32, s32, s32, s32, s32);
extern void func_80131E00(Unkstruct_801202A0 *, s32);
extern void func_80132784(Unkstruct_801202A0 *, Unkstruct_801202A0 *, u32);
extern Unkstruct_8011DB30 *func_80132EF4(void *, s32);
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
extern void func_8017CFCC(void);
extern void func_8017CFF4(void);
extern void func_8017D0D4(Unkstruct_80126948 *);
extern void func_8017D2B8(Unkstruct_80126948 *, s32, s16 *);
extern s32 func_8017D484(ZnRec *, s16 *, s16 *, u32);
extern u32 func_8017D5F4(s16 *, s16 *, s16 *);
extern u32 func_8017D6AC(s16 *, s16 *, s16 *);
extern void func_8017D7D0(s32, s32 *);
extern void func_8017D930(void *, void *);
extern s16 func_8017DB14(u32);
extern s32 func_8017DBD0(u32);
extern void func_8017DE00(s32);
extern void func_8017E024(s32);
extern void func_8017E25C(s32);
extern s32 func_8017E2F4(s32, Unkstruct_80135EB0 *);
extern void func_8017E794(void *);
extern void func_8017E910(void *);
extern void func_8017EED8(s32);
extern s32 func_8017EF5C(s32, s32);
extern s32 D_80182B58(void *);
extern s32 D_80182B64(void *);

#endif
