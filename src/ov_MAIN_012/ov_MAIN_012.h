/* Symbols of ov_MAIN_012, and fleet symbols that other binaries declare differently.
 * Ordered by address: data first, then functions. */
#ifndef OV_MAIN_012_H
#define OV_MAIN_012_H
#include "../shared/engine_prelude.h"
#include "game.h"
#include "overlay.h"

extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u16 D_80078EAC;
extern int D_800A2E20;
extern s32 D_800A5E60;
extern u16 D_800A6588[];
extern MATRIX D_800AE620;
extern GsOT guess_g_FrontOrderingTables[]; // Names ledger: config/names.tsv guess_g_FrontOrderingTables
extern Unkstruct_80180CD4 cdFileLocTable[];
extern int D_800AF560;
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
extern u16 guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s16 D_80115124;
extern s16 guess_g_MenuExitRequest; // Names ledger: config/names.tsv guess_g_MenuExitRequest
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern Unkstruct_8017C120 *D_80115134;
extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern s16 D_8011514C;
extern s16 D_8011514E;
extern u16 D_8011515C;
extern u16 D_8011515E;
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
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
extern void (*D_8017E8F0[])(void);
extern void (*D_8017E8F8[])(void);
extern void (*D_8017E900[])(void);
extern void (*D_8017E908[])(void);
extern void (*D_8017F7B4[])(void);
extern void (*D_8017F7C8[])();
extern void (*D_8017F7E4[])();
extern void (*D_8017F9B4[])();
extern void (*D_8017FA6C[])();
extern void (*D_8017FCA4[])(void);
extern void (*D_8017FCB0[])(void);
extern void (*D_8017FCB8[])(void);
extern void (*D_8017FD00[])(void);
extern void (*D_8017FD14[])(void);
extern void (*D_8017FD24[])(void);
extern void (*D_8017FD2C[])(void);
extern void (*D_80180090[])(void);
extern void (*D_801800A0[])(void);
extern void (*D_801800C4[])(void);
extern void (*D_801800D8[])(void);
extern void (*D_801800F4[])(void);
extern void (*D_8018010C[])(void);
extern void (*D_80180120[])(void);
extern void (*D_8018013C[])(void);
extern void (*D_80180150[])(void);
extern void (*D_80180164[])(void);
extern void (*D_801801F0[])(void);
extern void (*D_80180664[])(void);
extern void (*D_801806CC[])(void);
extern void (*D_801806D4[])(void);
extern void (*D_801806E0[])(void);
extern void (*D_8018096C[])(void);
extern void (*D_80180B64[])(void);
extern void (*D_80180B6C[])(void);
extern void (*D_80180B74[])(void);
extern void (*D_80180B90[])(void);
extern void (*D_80180B9C[])(void);
extern void (*D_80180BA8[])(void);
extern void (*D_80180BB8[])(void);
extern void (*D_80180BF0[])(void);
extern void (*D_80180C54[])(void);
extern void (*D_80180C94[])(void);
extern s8 D_80180C9C[];
extern void (*D_80180CB4[])(void);
extern void (*D_80180CD4[])(void);
extern void (*D_80180D08[])(void);
extern void (*D_80180D10[])(void);
extern void (*D_80180D18[])(void);
extern void (*D_80180D20[])(void);
extern void (*D_80180D58[])(void);
extern void (*D_80180D64[])(void);
extern void (*D_80180DF4[])(void);
extern void (*D_80180E04[])(void);
extern void (*D_80180E0C[])(void);
extern void (*D_80180E18[])(void);
extern void (*D_80180E28[])(void);
extern void (*D_80180EE0[])(void);
extern void (*D_80180F30[])(void);
extern void (*D_80180F90[])(void);
extern void (*D_80180FA0[])(void);
extern u8 D_80181060[];
extern u8 D_801810FC[];
extern u8 D_8018111C[];
extern u8 D_8018113C[];
extern void (*D_80181260[])(void);
extern void (*D_80181268[])(void);
extern void (*D_80181330[])(void);
extern void (*D_80181340[])(void);
extern void (*D_80181350[])(void);
extern void (*D_8018135C[])(void);
extern void (*D_80181374[])(void);
extern void (*D_8018137C[])(void);
extern void (*D_80181384[])(void);
extern void (*D_8018138C[])(void);
extern void (*D_80181394[])(void);
extern void (*D_8018139C[])(void);
extern void (*D_801813A4[])(void);
extern void (*D_80181458[])(void);
extern void (*D_80181460[])(void);
extern void (*D_80181498[])(void);
extern void (*D_801814A4[])(void);
extern void (*D_801814EC[])(void);
extern void (*D_80181568[])(void);
extern void (*D_801815B8[])(void);
extern void (*D_801815E8[])(void);
extern void (*D_801815F0[])(void);
extern void (*D_8018160C[])(void);
extern void (*D_80181614[])(void);
extern void (*D_801816B0[])(void);
extern void (*D_801816B8[])(void);
extern void (*D_8018170C[])(void);
extern void (*D_801817D4[])(void);
extern void (*D_801817DC[])(void);
extern void (*D_801817E4[])(void);
extern void (*D_801817EC[])(void);
extern void (*D_801817F4[])(void);
extern void (*D_801817FC[])(void);
extern void (*D_80181808[])(void);
extern void (*D_80181814[])(void);
extern void (*D_80181820[])(void);
extern void (*D_80181830[])(void);
extern void (*D_80181840[])(void);
extern void (*D_80181848[])(void);
extern void (*D_80181850[])(void);
extern void (*D_80181858[])(void);
extern void (*D_80181860[])(void);
extern void (*D_80181868[])(void);
extern void (*D_80181870[])(void);
extern void (*D_80181878[])(void);
extern void (*D_80181880[])(void);
extern void (*D_80181888[])(void);
extern void (*D_80181890[])(void);
extern void (*D_80181898[])(void);
extern void (*D_801818A0[])(void);
extern void (*D_801818B0[])(void);
extern void (*D_801818B8[])(void);
extern void (*D_801818C0[])(void);
extern void (*D_801818C8[])(void);
extern void (*D_801818D0[])(void);
extern void (*D_801818D8[])(void);
extern void (*D_801818E0[])(void);
extern void (*D_801818E8[])(void);
extern void (*D_801818F0[])(void);
extern void (*D_80181900[])(void);
extern void (*D_8018190C[])(void);
extern void (*D_80181918[])(void);
extern void (*D_80181928[])(void);
extern void (*D_80181934[])(void);
extern void (*D_80181940[])(void);
extern void (*D_8018194C[])(void);
extern void (*D_80181958[])(void);
extern void (*D_80181964[])(void);
extern void (*D_80181978[])(void);
extern void (*D_80181984[])(void);
extern void (*D_80181990[])(void);
extern void (*D_801819A0[])(void);
extern void (*D_801819C0[])(void);
extern void (*D_801819CC[])(void);
extern void (*D_801819D8[])(void);
extern void (*D_801819E4[])(void);
extern void (*D_801819EC[])(void);
extern void (*D_801819F4[])(void);
extern void (*D_80181A00[])(void);
extern void (*D_80181B78[])();
extern void (*D_80181B84[])();
extern void (*D_80181D60[])(void);
extern void (*D_80181D6C[10])(void);
extern char *D_8018251C[]; /* label strings */
extern char *D_8018253C;
extern u16 *D_80182540[];
extern u16 *D_80182580[]; /* icon tables */
extern s32 D_801825A0;
extern void *D_80182614[]; /* HUD prim ptr array per slot */
extern s32 D_80182638;
extern s32 D_801826D8;
extern s32 D_801826E4[];
extern s32 *D_801826EC[];
extern u8 D_80182774[];
extern u16 D_80182798[];
extern s32 D_801827A8[]; /* level thresholds */
extern void (*D_801827C0[])(void);
extern void (*D_801827D8[])(void);
extern char D_80183B94[];
extern char D_80183F30[3]; /* SJIS full-width space + NUL, copied by 3-byte block moves */
extern s32 D_801840B4;
extern int D_80184248;
extern int D_8018424C;


extern s16 D_801853F2;
extern s16 D_801857E8;
extern s16 D_801857EC;
extern s16 D_801857F0;
extern s16 D_801857F4;
extern Unkstruct_80078E78 D_8018581C;
extern u16 D_801858B4[];
extern u8 D_80185934[];
extern u8 D_80185974[];
extern struct packed_word D_80185A74[];
extern s32 D_80185AD4;
extern s32 D_80185AD8;
extern u8 D_80185ADC[];
extern u8 D_80185ADD;
extern u8 D_80185ADF[];
extern u8 D_80185AE0[];
extern u8 D_80185AE4[];
extern u8 D_80185AE5;
extern s32 D_80185AEC;
extern s16 D_80185B02;
extern s16 D_80185B08;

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
extern void RotTransSV(void *, void *, void *);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void RotMatrixX(int, void *);
extern void GsInitCoordinate2(s32, void *);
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
extern s32 func_800D02D0(s32);
extern void guess_BcdToDigitCodes(int, int, void *, int);
extern void guess_AddVelocityToPos(S800D22E4 *);
extern s32 func_8012A048(Unkstruct_80126948 *, s32, u8);
extern void func_8012A100(s8);
extern void func_8012A418(void);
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
extern void func_801330E0(void *, s16 *, int);
extern s32 func_80133CD4(int, S0_801347A0 *, SVECTOR *, s32 *);
extern int func_80137D08(int, int, short);
extern void func_8013C9C4(s8 (*)[2]);
extern Sp_80175DA8 *func_80140D68(Sp_80175DA8 *, Prim4 *, int, s32, int);
extern Blk16_8018A8B8 *guess_DrawGaugeBar(Blk16_8018A8B8 *, int, int, int, s32, s32);
extern s16 guess_GetMenuPanelCursorIndex(s16);
extern void func_80145934(void);
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern void func_80147364(u16, u16);
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *, s32, s32, SVECTOR *, s32);
extern void func_80157808(Unkstruct_80126B58 *);
extern void func_80163534(Ent_80164930_80164930 *, int, int, s32, int, u16 *);
extern s32 func_80166994(Unkstruct_8011D030 *, int, int, int);
extern void func_8016E95C(void);
extern s32 func_80171B4C(Unkstruct_80126B58 *, s32);
extern void func_80175AB8(s32);
extern void func_80175DA8(s32);
extern void func_80177DA8(Sp_80175DA8 *, u32, int);
extern void func_80178D40(Unkstruct_801202A0 *, Cmd_80178D40 *);
extern void func_8017BA3C(Unkstruct_801202A0 *, Unkstruct_8017BB34 *);
extern s16 func_8017BFF8(void);
extern void func_8017C080(void);
extern void func_8017C120(void);
extern s32 func_8017C3BC(void);
extern void func_8017CA18(void);
extern s32 func_8017CBC8(s32, Unkstruct_8017C120 *, s16);
extern s32 func_8017CEB8(s32 *, s16, s16, s16, s32 *);
extern s32 func_8017CF3C(void);
extern void func_8017D2A4(void);
extern void func_8017D730(void);
extern u32 guess_IntToBcd_3(s32, s32);
extern void func_8017DCB0(s32, s32, u16 *, s32);
extern s32 *func_8017DD28(Unkstruct_8017DD28 *);
extern void func_8017DF18(void);
extern void func_8017DF40(s32);

#endif
