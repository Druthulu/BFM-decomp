/* Symbols of ov_SC05_006, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_SC05_006_H
#define OV_SC05_006_H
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
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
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
extern void (*D_8017F9D0[])(void);
extern void (*D_8017F9D8[])(void);
extern void (*D_8017F9E0[])(void);
extern void (*D_8017F9E8[])(void);
extern void (*D_80180894[])(void);
extern void (*D_801808A8[])();
extern void (*D_801808C4[])();
extern void (*D_80180A94[])();
extern void (*D_80180B4C[])();
extern void (*D_80180D84[])(void);
extern void (*D_80180D90[])(void);
extern void (*D_80180D98[])(void);
extern void (*D_80180DE0[])(void);
extern void (*D_80180DF4[])(void);
extern void (*D_80180E04[])(void);
extern void (*D_80180E0C[])(void);
extern void (*D_80181170[])(void);
extern void (*D_80181180[])(void);
extern void (*D_801811A4[])(void);
extern void (*D_801811B8[])(void);
extern void (*D_801811D4[])(void);
extern void (*D_801811EC[])(void);
extern void (*D_80181200[])(void);
extern void (*D_8018121C[])(void);
extern void (*D_80181230[])(void);
extern void (*D_80181244[])(void);
extern void (*D_801812D0[])(void);
extern void (*D_80181744[])(void);
extern void (*D_801817AC[])(void);
extern void (*D_801817B4[])(void);
extern void (*D_801817C0[])(void);
extern void (*D_80181A4C[])(void);
extern void (*D_80181C44[])(void);
extern void (*D_80181C4C[])(void);
extern void (*D_80181C54[])(void);
extern void (*D_80181C70[])(void);
extern void (*D_80181C7C[])(void);
extern void (*D_80181C88[])(void);
extern void (*D_80181C98[])(void);
extern void (*D_80181CD0[])(void);
extern void (*D_80181D34[])(void);
extern void (*D_80181D74[])(void);
extern s8 D_80181D7C[];
extern void (*D_80181D94[])(void);
extern void (*D_80181DB4[])(void);
extern void (*D_80181DE8[])(void);
extern void (*D_80181DF0[])(void);
extern void (*D_80181DF8[])(void);
extern void (*D_80181E00[])(void);
extern void (*D_80181E38[])(void);
extern void (*D_80181E44[])(void);
extern void (*D_80181ED4[])(void);
extern void (*D_80181EE4[])(void);
extern void (*D_80181EEC[])(void);
extern void (*D_80181EF8[])(void);
extern void (*D_80181F08[])(void);
extern void (*D_80181FC0[])(void);
extern void (*D_80182010[])(void);
extern void (*D_80182070[])(void);
extern void (*D_80182080[])(void);
extern u8 D_80182140[];
extern u8 D_801821DC[];
extern u8 D_801821FC[];
extern u8 D_8018221C[];
extern void (*D_80182340[])(void);
extern void (*D_80182348[])(void);
extern void (*D_80182410[])(void);
extern void (*D_80182420[])(void);
extern void (*D_80182430[])(void);
extern void (*D_8018243C[])(void);
extern void (*D_80182454[])(void);
extern void (*D_8018245C[])(void);
extern void (*D_80182464[])(void);
extern void (*D_8018246C[])(void);
extern void (*D_80182474[])(void);
extern void (*D_8018247C[])(void);
extern void (*D_80182484[])(void);
extern void (*D_80182538[])(void);
extern void (*D_80182540[])(void);
extern void (*D_80182578[])(void);
extern void (*D_80182584[])(void);
extern void (*D_801825CC[])(void);
extern void (*D_80182648[])(void);
extern void (*D_80182698[])(void);
extern void (*D_801826C8[])(void);
extern void (*D_801826D0[])(void);
extern void (*D_801826EC[])(void);
extern void (*D_801826F4[])(void);
extern void (*D_80182790[])(void);
extern void (*D_80182798[])(void);
extern void (*D_801827EC[])(void);
extern void (*D_801828B4[])(void);
extern void (*D_801828BC[])(void);
extern void (*D_801828C4[])(void);
extern void (*D_801828CC[])(void);
extern void (*D_801828D4[])(void);
extern void (*D_801828DC[])(void);
extern void (*D_801828E8[])(void);
extern void (*D_801828F4[])(void);
extern void (*D_80182900[])(void);
extern void (*D_80182910[])(void);
extern void (*D_80182920[])(void);
extern void (*D_80182928[])(void);
extern void (*D_80182930[])(void);
extern void (*D_80182938[])(void);
extern void (*D_80182940[])(void);
extern void (*D_80182948[])(void);
extern void (*D_80182950[])(void);
extern void (*D_80182958[])(void);
extern void (*D_80182960[])(void);
extern void (*D_80182968[])(void);
extern void (*D_80182970[])(void);
extern void (*D_80182978[])(void);
extern void (*D_80182980[])(void);
extern void (*D_80182990[])(void);
extern void (*D_80182998[])(void);
extern void (*D_801829A0[])(void);
extern void (*D_801829A8[])(void);
extern void (*D_801829B0[])(void);
extern void (*D_801829B8[])(void);
extern void (*D_801829C0[])(void);
extern void (*D_801829C8[])(void);
extern void (*D_801829D0[])(void);
extern void (*D_801829E0[])(void);
extern void (*D_801829EC[])(void);
extern void (*D_801829F8[])(void);
extern void (*D_80182A08[])(void);
extern void (*D_80182A14[])(void);
extern void (*D_80182A20[])(void);
extern void (*D_80182A2C[])(void);
extern void (*D_80182A38[])(void);
extern void (*D_80182A44[])(void);
extern void (*D_80182A58[])(void);
extern void (*D_80182A64[])(void);
extern void (*D_80182A70[])(void);
extern void (*D_80182A80[])(void);
extern void (*D_80182AA0[])(void);
extern void (*D_80182AAC[])(void);
extern void (*D_80182AB8[])(void);
extern void (*D_80182AC4[])(void);
extern void (*D_80182ACC[])(void);
extern void (*D_80182AD4[])(void);
extern void (*D_80182AE0[])(void);
extern void (*D_80182C58[])();
extern void (*D_80182C64[])();
extern void (*D_80182E40[])(void);
extern void (*D_80182E78[])(void);
extern void (*D_80182E8C[])(void);
extern void (*D_80182EA0[])(void);
extern void (*D_80182FB8[])(void);
extern void (*D_80183034[])(void);
extern void (*D_80183048[])(void);
extern void (*D_80183054[])(void);
extern void (*D_80183088[])(void);
extern s16 D_8018308C[];
extern u8 D_80183090[];
extern Stride16_801BA59C_8017EE0C D_80183098[];
extern void (*D_801830B0[])(void);
extern void (*D_801830B8[])(void);
extern char D_8018E748[];
extern s32 D_8018EA34;
extern int D_8018EBC8;
extern s32 D_8018EBCC;

extern s32 func_80012ABC(s32, s32, s32);
extern void func_80013F3C(void *);
extern void func_8001534C(s32, s32, s16, s16, u8, u8);
extern void func_80015D4C(s32, s32, s32, s32, u8, u8, u8, u16, u16);
extern void guess_ZeroMemory(void *, s32);
extern void func_8001739C(void *);
extern s32 guess_RequestResourceLoad(s32, s32, s32, s32, s32);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *, void *);
extern void func_8002A790(u8 *);
extern void func_8002AC00(s32);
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
extern s32 func_80128CFC(s32);
extern void guess_AddVelocityToPos(S800D22E4 *);
extern s32 func_8012A048(Unkstruct_80126948 *, s32, u8);
extern void func_8012A100(s8);
extern s32 guess_YawToPoint(HiLo32 *, SVECTOR *);
extern s32 func_8012BD14(Unkstruct_801202A0 *);
extern s32 func_8012BE54(s32);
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
extern Sp_80175DA8 *func_80140D68(Sp_80175DA8 *, Prim4 *, s32, s32, s32);
extern Blk16_8018A8B8 *guess_DrawGaugeBar(Blk16_8018A8B8 *, int, int, int, s32, s32);
extern s16 guess_GetMenuPanelCursorIndex(s16);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern void func_80147364(u16, u16);
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *, s32, s32, SVECTOR *, s32);
extern s32 func_8014CB8C(void);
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
extern void func_8017D0F8(Unkstruct_8011D030 *);
extern void func_8017D7F0(Unkstruct_8011D030 *);
extern void func_8017D960(Unkstruct_801202A0 *, s32);
extern void func_8017EA24(void);
extern void func_8017EA4C(void);
extern void func_8017EA74(void);
extern void func_8017EB38(Unkstruct_80126948 *);
extern void func_8017F16C(Unkstruct_801202A0 *);
extern s32 D_80183060(void *);
extern s32 D_8018306C(void *);
extern s32 D_80183080(void *);

#endif
