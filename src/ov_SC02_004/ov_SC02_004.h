/* Symbols of ov_SC02_004, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_SC02_004_H
#define OV_SC02_004_H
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
extern void (*D_8017E24C[])(void);
extern void (*D_8017E254[])(void);
extern void (*D_8017E25C[])(void);
extern void (*D_8017E264[])(void);
extern void (*D_8017F110[])(void);
extern void (*D_8017F124[])();
extern void (*D_8017F140[])();
extern void (*D_8017F310[])();
extern void (*D_8017F3C8[])();
extern void (*D_8017F600[])(void);
extern void (*D_8017F60C[])(void);
extern void (*D_8017F614[])(void);
extern void (*D_8017F65C[])(void);
extern void (*D_8017F670[])(void);
extern void (*D_8017F680[])(void);
extern void (*D_8017F688[])(void);
extern void (*D_8017F9EC[])(void);
extern void (*D_8017F9FC[])(void);
extern void (*D_8017FA20[])(void);
extern void (*D_8017FA34[])(void);
extern void (*D_8017FA50[])(void);
extern void (*D_8017FA68[])(void);
extern void (*D_8017FA7C[])(void);
extern void (*D_8017FA98[])(void);
extern void (*D_8017FAAC[])(void);
extern void (*D_8017FAC0[])(void);
extern void (*D_8017FB4C[])(void);
extern void (*D_8017FFC0[])(void);
extern void (*D_80180028[])(void);
extern void (*D_80180030[])(void);
extern void (*D_8018003C[])(void);
extern void (*D_801802C8[])(void);
extern void (*D_801804C0[])(void);
extern void (*D_801804C8[])(void);
extern void (*D_801804D0[])(void);
extern void (*D_801804EC[])(void);
extern void (*D_801804F8[])(void);
extern void (*D_80180504[])(void);
extern void (*D_80180514[])(void);
extern void (*D_8018054C[])(void);
extern void (*D_801805B0[])(void);
extern void (*D_801805F0[])(void);
extern s8 D_801805F8[];
extern void (*D_80180610[])(void);
extern void (*D_80180630[])(void);
extern void (*D_80180664[])(void);
extern void (*D_8018066C[])(void);
extern void (*D_80180674[])(void);
extern void (*D_8018067C[])(void);
extern void (*D_801806B4[])(void);
extern void (*D_801806C0[])(void);
extern void (*D_80180750[])(void);
extern void (*D_80180760[])(void);
extern void (*D_80180768[])(void);
extern void (*D_80180774[])(void);
extern void (*D_80180784[])(void);
extern void (*D_8018083C[])(void);
extern void (*D_8018088C[])(void);
extern void (*D_801808EC[])(void);
extern void (*D_801808FC[])(void);
extern u8 D_801809BC[];
extern u8 D_80180A58[];
extern u8 D_80180A78[];
extern u8 D_80180A98[];
extern void (*D_80180BBC[])(void);
extern void (*D_80180BC4[])(void);
extern void (*D_80180C8C[])(void);
extern void (*D_80180C9C[])(void);
extern void (*D_80180CAC[])(void);
extern void (*D_80180CB8[])(void);
extern void (*D_80180CD0[])(void);
extern void (*D_80180CD8[])(void);
extern void (*D_80180CE0[])(void);
extern void (*D_80180CE8[])(void);
extern void (*D_80180CF0[])(void);
extern void (*D_80180CF8[])(void);
extern void (*D_80180D00[])(void);
extern void (*D_80180DB4[])(void);
extern void (*D_80180DBC[])(void);
extern void (*D_80180DF4[])(void);
extern void (*D_80180E00[])(void);
extern void (*D_80180E48[])(void);
extern void (*D_80180EC4[])(void);
extern void (*D_80180F14[])(void);
extern void (*D_80180F44[])(void);
extern void (*D_80180F4C[])(void);
extern void (*D_80180F68[])(void);
extern void (*D_80180F70[])(void);
extern void (*D_8018100C[])(void);
extern void (*D_80181014[])(void);
extern void (*D_80181068[])(void);
extern void (*D_80181130[])(void);
extern void (*D_80181138[])(void);
extern void (*D_80181140[])(void);
extern void (*D_80181148[])(void);
extern void (*D_80181150[])(void);
extern void (*D_80181158[])(void);
extern void (*D_80181164[])(void);
extern void (*D_80181170[])(void);
extern void (*D_8018117C[])(void);
extern void (*D_8018118C[])(void);
extern void (*D_8018119C[])(void);
extern void (*D_801811A4[])(void);
extern void (*D_801811AC[])(void);
extern void (*D_801811B4[])(void);
extern void (*D_801811BC[])(void);
extern void (*D_801811C4[])(void);
extern void (*D_801811CC[])(void);
extern void (*D_801811D4[])(void);
extern void (*D_801811DC[])(void);
extern void (*D_801811E4[])(void);
extern void (*D_801811EC[])(void);
extern void (*D_801811F4[])(void);
extern void (*D_801811FC[])(void);
extern void (*D_8018120C[])(void);
extern void (*D_80181214[])(void);
extern void (*D_8018121C[])(void);
extern void (*D_80181224[])(void);
extern void (*D_8018122C[])(void);
extern void (*D_80181234[])(void);
extern void (*D_8018123C[])(void);
extern void (*D_80181244[])(void);
extern void (*D_8018124C[])(void);
extern void (*D_8018125C[])(void);
extern void (*D_80181268[])(void);
extern void (*D_80181274[])(void);
extern void (*D_80181284[])(void);
extern void (*D_80181290[])(void);
extern void (*D_8018129C[])(void);
extern void (*D_801812A8[])(void);
extern void (*D_801812B4[])(void);
extern void (*D_801812C0[])(void);
extern void (*D_801812D4[])(void);
extern void (*D_801812E0[])(void);
extern void (*D_801812EC[])(void);
extern void (*D_801812FC[])(void);
extern void (*D_8018131C[])(void);
extern void (*D_80181328[])(void);
extern void (*D_80181334[])(void);
extern void (*D_80181340[])(void);
extern void (*D_80181348[])(void);
extern void (*D_80181350[])(void);
extern void (*D_8018135C[])(void);
extern void (*D_801814D4[])();
extern void (*D_801814E0[])();
extern void (*D_801816BC[])(void);
extern s32 D_801816EC;
extern void (*D_80181718[])(void);
extern void (*D_80181720[])(void);
extern void (*D_8018172C[])(void);
extern void (*D_8018173C[])(void);
extern u8 D_801817A4[];
extern u8 D_801817B0[];
extern s32 D_801817E0;
extern void (*D_801817F8[])(void);
extern void (*D_80181804[])(void);
extern s32 D_801919B0;
extern char D_80194C1C[];
extern const Blk8 D_80194F04;
extern const Blk8 D_80194F0C;
extern s32 D_80194F1C;
extern int D_801950B0;
extern s32 D_801950B4;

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
extern void func_80174E9C(s32);
extern void func_80175AB8(s32);
extern void func_80175DA8(s32);
extern void func_80177DA8(Sp_80175DA8 *, u32, int);
extern void func_8017BEBC(RECT *, RECT *, int);
extern void func_8017C294(SVECTOR *, SVECTOR *);
extern int func_8017C338(SVECTOR *, SVECTOR *, SVECTOR *, int);
extern void func_8017C530(SVECTOR *, SVECTOR *);
extern void func_8017D670(Unkstruct_80126B58 *);
extern void func_8017D804(Unkstruct_80126B58 *);
extern void func_8017D9C4(void *);

#endif
