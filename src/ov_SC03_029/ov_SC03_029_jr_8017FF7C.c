#include "common.h"
#include "../shared/engine_prelude.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void func_801458E0(void);
extern s32 D_800AE6AC;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s16 D_800B9A0A;
extern u8 D_80078E50;
extern void func_800D185C(Blob36 *a0);
extern void func_801458E8(void);
extern s32 guess_GetStoryProgress(void);
extern void func_80145B24(void);
extern u8 D_80189D48;
extern u8 D_80189CB8;
extern u8 D_80189C94;
extern u8 D_80189C70;
extern u8 D_80189D24;
extern u8 D_80189D00;
extern u8 D_80189CDC;
extern u8 D_80189C4C;
extern void func_80145934(void);
extern u8 D_80189DD8;
extern u8 D_80189DB4;
extern u8 D_80189D90;
extern u8 D_80189D6C;
extern void func_80145A2C(void);
extern s32 func_800291DC(s32);
extern void func_800291C8(s32, s32);
extern void func_80162120(void);
extern void guess_SetGameFlag(s32, s32);
extern s32 func_80165A50(s32);
extern void func_80029514(s32);
extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
extern u8 D_80078EC0;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8 func_80028FBC(void);
extern u8 func_80029000(void);
extern u8 func_80028D9C(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80145BF8(void);
extern s32 guess_GetGameVarByte(s32 arg);
extern void func_800291A0(s32, s32);
extern void func_80145C54(void);
extern s32 func_80145CEC(void);
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_MoveImageList(s32 a0);
extern unsigned char D_801891D0[];
extern unsigned char D_80189200[];
extern unsigned char D_80189250[];
extern unsigned char D_80189280[];
extern unsigned char D_801892B0[];
extern void func_80145EE8(s32 param_1);
extern void MoveImage(void *a0, s32 a1, s32 a2);
extern void func_80146074(void);
extern s32 func_80146128(void);
extern void func_80146360(void);
extern void func_801463A0(void);
extern void func_8014607C(void);
extern u8 D_80078EC1;
extern s32 D_80078EC8;
extern s32 D_80126B9C;
extern s32 D_8011F730;
extern u16 D_801152B8;
extern u16 D_8012693A;
extern SVECTOR D_80126BE0[];
extern u8 D_801150F0[];
extern void *memcpy(void *dst, const void *src, u32 n);
extern void func_80146FC4(s32 a0);
extern void func_80150A70(s32 a0);
extern void guess_ClearHideRequest220(Unkstruct_80126B58 *a0);
extern void func_8014A638(Unkstruct_80126B58 *arg0);
extern s32  func_80155458(s32 a0);
extern u8 func_80029104(void);
extern void func_80029344(void);
extern void func_8014ADE0(Unkstruct_80126B58 *a0);
extern void func_8014B350(s32 a0);
extern void func_8014B7A4(s16 *param_1);
extern s32 func_80161D58(s32 a0);
extern void func_80161A90(Unkstruct_80126B58 *a0);
extern void func_8014B504(u16 *a0);
extern void func_80149BEC(Unkstruct_80126B58 *a0);
extern void func_8014B5D0(Unkstruct_80126B58 *a0);
extern void func_8014C99C(Unkstruct_80126B58 *a0);
extern void func_8014B190(Unkstruct_80126B58 *s0);
extern void func_80148648(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80149228(Unkstruct_80126B58 *a0);
extern void func_8014A59C(Unkstruct_80126B58 *a0);
extern void func_8016F14C(Unkstruct_80126B58 *a0);
extern void func_80154418(void *a0);
extern void func_80154BE4(Unkstruct_80126B58 *a0);
extern void func_80165694(Unkstruct_80126B58 *arg0);
extern void func_801654A8(Unkstruct_80126B58 *a0);
extern void func_8014A680(Unkstruct_80126B58 *a0);
extern void func_8014A6A8(Unkstruct_80126B58 *a0);
extern void func_8014A71C(Unkstruct_80126B58 *a0);
extern void func_80172588(Unkstruct_80126B58 *a0);
extern void func_801473DC(Unkstruct_80126B58 *a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void (*D_80189300[])(void *);
extern u8 D_80126BA4;
extern s32 D_80127098;
extern s32 D_80127094;
extern s32 D_80127090;
extern void func_80146534(void);
extern s32 func_8001D074(s32 a0, s32 a1);
extern void func_80146554(void);
extern s32 func_80146578(void);
extern void *func_8001CFDC(s32, s32);
extern Unkstruct_8001C9D0 *func_8014659C(void);
extern s32 func_8001D074(s32, s32);
extern void *guess_AllocSpriteObject(void);
extern Unkstruct_8001C9D0 *func_801465E4(void);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern s32 D_8011F9D0;
extern s32 func_80146608(s32 a0, s32 a1, s32 a2, s32 a3, s16 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13);
extern void func_801466B4(u16 a0, void *a1, s32 a2, s32 a3, s32 arg5);
extern s32 D_8011F750;
extern s32 D_8011F754[][0xB];
extern u8 * func_801468C8(s32 arg0, u8 arg1);
extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern s32 func_80146924(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 arg0, void *arg1, s32 arg2, s32 arg3);
extern s32 func_801469C8(int a0, void *a1, int a2, int a3, u16 arg5, int arg6, int arg7, int arg8);
extern s32 func_80146B9C(D_87298 *arg0);
extern s32 func_80146AB4(s16 a0, s32 a1, s16 a2, s16 a3, u16 a4, s32 a5, s32 a6);
extern u16 D_8011DA28;
extern s32 func_80146B9C(D_87298 *arg0);
extern void guess_SetStep(void *a0, s16 a1);
extern void guess_NextStep(void *a0);
extern void func_80146CB4(Unkstruct_80126B58 *a0);
extern void func_80146CC8(Unkstruct_80126B58 *a0);
extern void func_80146D30(Ent_80164930_80164930 *a0);
extern void func_80146D80(Unkstruct_80126B58 *a0);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ClearMoveVector(void *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void func_80146DF8(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3, s32 t0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void func_80146F58(s32 a0, s32 a1);
extern void func_80146EC0(s32 a0, s32 a1, s32 a2, s32 a3);
extern s16 func_8012A68C(void);
extern s16 func_8012A758(void);
extern void func_8004978C(s16 *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern u8 D_80126DB0[];
extern u16 D_80126DB6;
extern void func_8014704C(Unkstruct_80126B58 *a0);
extern s32 func_80147054(void *a0);
extern void func_80147060(Unkstruct_80126B58 *a0);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void guess_ClearHideRequest221(Unkstruct_80126B58 *a0);
extern void func_8014708C(Unkstruct_80126B58 *arg0);
extern s32 func_801470A0(void *a0);
extern void guess_ClearHideRequest222(Unkstruct_80126B58 *a0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_801470C0(Unkstruct_80126B58 *a0);
extern void func_80147118(Unkstruct_80126B58 *a0);
extern s16 D_80126BB8;
extern s16 D_80126BBA;
extern s16 D_80126BBC;
extern void func_80147264(u16 *a0);
extern void func_80147290(void);
extern void func_801472B4(Unkstruct_80126B58 *a0);
extern s32 func_801472C8(Unkstruct_80126B58 *a0);
extern void *D_8012707C;
extern void func_801472DC(void);
extern void func_801472F0(void *a0);
extern void func_80147364(u16, s32);
extern void guess_PlaySound(u16 arg0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void func_80147514(Unkstruct_80126B58 *arg0);
extern void func_80147628(Unkstruct_80126B58 *a0);
extern void func_80147478(Unkstruct_80126B58 *a0);
extern void func_801474D8(Unkstruct_80126B58 *a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern void func_800129CC(s32 a0, s32 a1);
extern void func_80147514(Unkstruct_80126B58 *arg0);
extern void func_80013F3C(s32 a0);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);
extern void func_80147718(Unkstruct_80126B58 *a0);
extern void func_80147788(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801477A8(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801477C8(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_AddVertSpeedClamped(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80147928(Unkstruct_80126B58 *a0, int a1);
extern void func_8014799C(Unkstruct_80126B58 *a0, int a1);
extern void func_80147A10(Unkstruct_80126B58 *a0, int a1);
extern void func_80147860(int a0, int a1, int a2, int a3);
extern void func_80147948(void *a0, s32 a1, s32 a2);
extern void func_801479BC(void *a0, s32 a1, s32 a2);
extern void func_80147A30(void *a0, s32 a1, s32 a2);
extern void func_801478B8(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80147948(void *a0, s32 a1, s32 a2);
extern void func_801479BC(void *a0, s32 a1, s32 a2);
extern void func_80147A30(void *a0, s32 a1, s32 a2);
extern void guess_AddMoveVectorThenSetVelocity(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void func_80147C30(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_80147AAC(s32 arg0);
extern void func_80147CC8(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_80147B5C(Unkstruct_80126B58 *arg0, VECTOR *arg1);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void func_80147D38(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern void func_80147B18(s32 a0);
extern void func_80147B5C(Unkstruct_80126B58 *arg0, VECTOR *arg1);
extern void func_80147C30(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80147DC0(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80147D38(s32 a0, s32 a1, s32 a2, s32 a3, void * a4);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern void func_80147E44(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80147F78(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_80147F50(s32 arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 csqrt(s32 a0);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void func_80148094(Unkstruct_80126B58 *param_1, short *param_2, int *param_3);
extern void func_801485B8(u8 *arg0, s16 *arg1, s16 *arg2);
extern void guess_GetPlayerFramePointsA(s32 a0, s32 a1);
extern s32 func_80154358(Unkstruct_80126B58 *arg0);
extern void func_801484E8(s32 a0, s32 a1);
extern void guess_GetPlayerFramePointsB(s32 a0, s32 a1);
extern void func_8014856C(s32 a0, s32 a1);
extern void func_801485B8(u8 *arg0, s16 *arg1, s16 *arg2);
extern void func_80148634(Unkstruct_80126B58 *a0);
extern u8 D_800B9A64;
extern u8 func_80014DC0(u32 a0);
extern u16 func_80014D68(u32 a0);
extern s32 func_80014D94(s32 a0);
extern u8 func_80014CF8(u32 a0, u32 a1);
extern void func_800120DC(u16 *arg0, u16 *arg1);
extern s32 func_800CF8B4(void);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern u8 func_8014880C(Unkstruct_80126B58 *a0);
extern u16 func_80148818(Unkstruct_80126B58 *a0);
extern s32 func_80047D3C(s32 a0);
extern s32 func_80148824(Unkstruct_80126B58 *arg0);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern s32 func_8014891C(Unkstruct_80126B58 *a0);
extern s32 guess_IsDownHeld(Unkstruct_80126B58 *a0);
extern s32 func_801489E8(Unkstruct_80126B58 *a0);
extern s32 func_80148A48(Unkstruct_80126B58 *a0);
extern int func_80148AFC(void *a0);
extern s32 func_80148AAC(Unkstruct_80126B58 *a0);
extern s32 func_80148C18(void);
extern s32 func_80148C20(Unkstruct_80126B58 *a0, s16 a1);
extern s32 guess_SetYawToAnglePlus90(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148C4C(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148C64(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148C7C(void);
extern s32 func_80148C84(Unkstruct_80126B58 *a0, s32 a1);
extern s32 guess_SetYawToAnglePlus90_2(Unkstruct_80126B58 *a0, s32 a1);
extern s32 guess_SetYawToAngleMinus90(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148CCC(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148CE4(void);
extern s32 func_80148CEC(void);
extern s32 func_80148CF4(Unkstruct_80126B58 *a0, s32 a1);
extern s32 guess_SetYawToAngleMinus90_2(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80148D24(Unkstruct_80126B58 *a0, int a1);
extern s32 func_80148D3C(void);
extern s32 func_80148F60(void);
extern s32 func_80148F68(s32 a0);
extern s32 guess_AnglePlusQuarterTurn(s32 a0);
extern s32 func_80148F80(s32 a0);
extern s32 func_80148F8C(s32 a0);
extern s32 func_80148F98(void);
extern s32 func_80148FA0(s32 a0);
extern s32 guess_AnglePlusQuarterTurn_2(s32 a0);
extern s32 guess_AngleMinusQuarterTurn(s32 a0);
extern s32 func_80148FC4(s32 a0);
extern s32 func_80148FD0(void);
extern s32 func_80148FD8(void);
extern s32 func_80148FE0(s32 a0);
extern s32 guess_AngleMinusQuarterTurn_2(s32 a0);
extern s32 func_80148FF8(s32 a0);
extern s32 func_80149004(void);
extern void func_8014900C(Unkstruct_80126B58 *a0);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_80149034(Unkstruct_80126B58 *a0);
extern void func_80149048(Unkstruct_80126B58 *a0);
extern void func_8014905C(Unkstruct_80126B58 *a0);
extern void func_801490E0(Unkstruct_80126B58 *a0, s16 a1);
extern void func_801490E8(Unkstruct_80126B58 *a0, s16 a1);
extern void func_801490F0(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80149078(s32 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80012B04(s32 a0, s32 a1, s32 a2);
extern void func_801490F8(s32 a0, s32 a1);
extern s32 guess_GetCameraYaw(void *a0);
extern s32 guess_GetCameraRelativeYaw(Unkstruct_80126B58 *a0);
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern void func_80149204(Unkstruct_80126B58 *a0);
extern void func_80149210(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80149284(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_80149290(Unkstruct_80126B58 *a0);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void func_801493D0(s32 param_1, s32 param_2, s32 param_3);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern void func_8014942C(Unkstruct_80126B58 *arg0);
extern s32 func_8012EF70(s32 a0, Vec3s *a1);
extern void func_80149544(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void func_80149584(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_8014964C(Unkstruct_80126B58 *param_1, s32 param_2);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern void func_8015AD08(void *arg0);
extern void guess_EnterJumpState(void);
extern void func_8015ACC4(s32 *arg0);
extern void guess_EnterJumpStateAndLaunch(void);
extern u8 D_80078EBF;
extern s32 guess_IsChargedSquarePressed(Unkstruct_80126B58 *a0);
extern void func_8015F7A0(s32 *arg0);
extern void guess_StartChargedSquareAction(void);
extern void func_801653B8(s32 *a0);
extern void func_80149864(void);
extern s16 currentLocationId;
extern s32 guess_GetPlayerControlScript(void);
extern s32 func_80149884(void);
extern void func_80160B00(s32 *arg0);
extern void func_801498C0(void);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern unsigned short *func_80146750(D_87298 *a0);
extern s32 func_801498E0(s32 *a0);
extern void func_8012E5CC(s32 param_1, u16 param_2, u16 param_3);
extern void func_80147364(u16 a0, s32 a1);
extern void func_800CCF28(Unkstruct_80126B58 *a0);
extern u8 D_80126B5C;
extern s32 func_80149954(Unkstruct_80126B58 *s0);
extern s32 guess_IsSquareOrTrianglePressed(s32 *a0);
extern void func_8015DAC4(Unkstruct_80126B58 *a0);
extern void func_8015554C(Unkstruct_80126B58 *a0);
extern void guess_StartSquareAction(Unkstruct_80126B58 *a0);
extern void func_80149B14(Unkstruct_80126B58 *a0);
extern u8 func_8014BEF8(void);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void func_8015DE24(Unkstruct_80126B58 *a0);
extern void func_80157510(Unkstruct_80126B58 *a0);
extern void guess_StartTriangleAction(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_80149C08(Unkstruct_80126B58 *arg0);
extern void func_801577C8(s32 arg0);
extern void func_80149C94(void);
extern void func_80157D20(void *param_1, s32 param_2);
extern void func_80149CB4(void *a0, s32 a1);
extern s32 guess_IsR1Held(Unkstruct_80126B58 *a0);
extern u8 func_8014B5B8(Unkstruct_80126B58 *a0);
extern s32 func_80149D10(Unkstruct_80126B58 *a0);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern s32 func_80149DD8(Unkstruct_80126B58 *a0);
extern s32 func_80149D9C(Unkstruct_80126B58 *a0);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern void func_80149FA8(void);
extern s32 D_801893C8[];
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s32 func_80149FB0(s32 a0);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern void func_8014A1B0(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_8014A048(Unkstruct_80126B58 *param_1);
extern u16 guess_RollActorEventValue(u16 a0);
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, SVECTOR *a3, s32 a4);
extern void func_8015D4B4(s16 *a0);
extern void func_8014A218(void);
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
extern s32 func_8014C2B0(Unkstruct_80126B58 *a0, void *a1, s32 a2);
extern s32 func_8014A238(s32 arg0);
extern s32 func_8014A2E4(s32 a0);
extern void func_8014A380(Unkstruct_80126B58 *a0, s32 a1);
extern SVECTOR D_801152B0;
extern s16 D_801152B4;
extern s32 func_8014A3E0(Unkstruct_80126B58 *a0);
extern s32 func_8014A454(Unkstruct_80126B58 *a0);
extern s32 func_8014A4B4(Unkstruct_80126B58 *a0);
extern void func_8015EDD4(s32 *arg0);
extern void func_8014A4FC(void);
extern s32 func_8014A674(Unkstruct_80126B58 *a0);
extern s32 func_8014A69C(Unkstruct_80126B58 *a0);
extern s32 func_8014A6C4(Unkstruct_80126B58 *a0);
extern void func_8015E184(s32 *arg0);
extern void func_8014A830(void);
extern s32 func_80029AF4(void);
extern s32 func_8014A850(Unkstruct_80126B58 *param_1);
extern void func_8014AA04(s32 a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern s32 func_80165A20(Unkstruct_80126B58 *a0);
extern void func_8014AB7C(s32 arg0);
extern void func_8014AC10(s32 arg0);
extern void func_8014AA28(void);
extern void func_8014AB5C(void);
extern void guess_ClearObjectAndSubObject(Ent_80164930_80164930 *a0);
extern void func_8014AB7C(s32 arg0);
extern void func_8014ABF0(void);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void func_8014AC10(s32 arg0);
extern void func_8014ACC0(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8014AD30(void *a0, u16 *a1, s32 a2, s32 a3);
extern void guess_SpawnSmallObjectType1DAbove(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern s32 func_80146AFC(D_87298 *arg0);
extern void func_8014ADA8(s32 a0, s32 a1);
extern void func_8014AD7C(s32 a0);
extern s32 D_80078E8C;
extern void func_8014B034(s32 arg0);
extern void func_8014B00C(s32 arg0);
extern void func_8014B084(void);
extern s16 D_80078E90;
extern void func_8014B034(s32 a0);
extern u16 D_80078EAC;
extern u8 D_80078EBA;
extern void func_800D10EC(void);
extern void func_8002AC98(void);
extern s32 func_8014B154(Unkstruct_80126B58 *a0);
extern s32 func_8014B12C(void);
extern void func_8014B2F8(void);
extern void func_8014B4C4(void);
extern void func_8014B160(void *a0);
extern s32 func_8016F1C4(void);
extern s16 D_80078E96;
extern s16 D_80078EB8;
extern u16 D_80078EA6;
extern void func_8014B2A8(void);
extern void func_8014B310(void);
extern void func_8014B2D0(void);
extern s32 D_80078E94;
extern s32 D_80078ECC;
extern void func_8014B33C(void);
extern u8 D_80062BF4[];
extern void func_8014BC80(s32 a0, s32 a1);
extern void guess_StartPadVibration(void *a0);
extern s32 D_80078E98;
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8014B4D4(Unkstruct_80126B58 *a0);
extern s16 D_80078E9A;
extern u8 D_80126D1C;
extern s32 D_80126D74;
extern void func_8014B598(s32 a0, s32 a1);
extern void func_8014B5B0(Unkstruct_80126B58 *a0);
extern void func_8014B5C4(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_8014B5D8(s32 s1);
extern s32 D_80078E9C;
extern s32 D_80078ED0;
extern void func_8014B6F0(s32 a0, s32 a1);
extern void func_8014B768(s32 a0, s32 a1);
extern void func_8014B944(s32 a0, s32 a1, s32 a2);
extern s32 D_80078EA4;
extern u16 g_PlayerHpMax;
extern s16 g_PlayerHp;
extern void func_8014BB0C(void);
extern void func_8014BB24(s32 a0, s32 a1, s32 a2);
extern void func_8014BC0C(s32 a0, s32 a1);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern u8 D_800B9A17;
extern void func_8014BCC0(s32 a0, s32 a1);
extern u16 D_80078EB6;
extern s32 func_8014BCEC(s32 a0, s32 a1);
extern void func_8014BD24(s32 a0, s32 a1);
extern void func_8014BD60(void *param_1, s32 param_2);
extern void func_8014BD98(s32 a0, u16 a1);
extern void func_8014BDC8(void);
extern void func_8014BDE0(void);
extern s32 func_8017267C(Unkstruct_80126B58 *a0);
extern s32 func_80013294(void *a0, void *a1);
extern void func_80029ED4(s32 a0);
extern void func_8014BDE8(s32 a0);
extern void func_8014BE78(void);
extern void func_8014BE9C(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_8014BEC0(void);
extern void func_8014BF18(s32 a0);
extern void func_8014BF48(void);
extern u8 func_8014BF6C(void);
extern void func_8014BF8C(u8 arg0);
extern void func_8014BFB0(void);
extern u8 func_8014BFD4(void);
extern void func_8014BFF4(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1);
extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);
extern s32 func_8014C0C8(s32 a0_unused, s32 a1, s32 a2);
extern s32 func_8014C118(void * a0, s32 a1, s32 a2);
extern Unkstruct_801202A0 *func_8014C168(s32 * param_1, s32 param_2);
extern void func_8014C1C8(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2);
extern u8 D_80189450[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80189458;
extern s32 func_8014C5FC(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, SVECTOR *a2);
extern s16 func_8014C5D0(s32 a0, s32 a1);
extern s32 func_8014C5FC(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, SVECTOR *a2);
extern u8 D_80126D17;
extern void func_8014C6AC(void);
extern void func_8014C6C0(void);
extern u8 D_80126D1E;
extern void func_8014C6D0(void);
extern void func_8014C6E0(void);
extern s32 func_8014C860(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void func_8014C8C8(Unkstruct_80126B58 *dst, SVECTOR *src);
extern void func_8014C88C(s32 a0);
extern void func_8014C8C8(Unkstruct_80126B58 *dst, SVECTOR *src);
extern void func_8014C8F0(Unkstruct_80126B58 *arg0);
extern u8 D_801151F0[];
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);
extern s32 D_80126B50;
extern void func_8014C968(void);
extern void func_8014C978(void);
extern s32 func_8014C98C(void);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
extern s32 func_8014CA00(Unkstruct_801202A0 *a0);
extern u16 func_8014CA70(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8014CA14(s32 a0, s32 a1);
extern u16 func_8014CAE4(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8014CA88(s32 *a0, s32 a1);
extern s32 func_8014CAFC(void);
extern s32 func_8014CB0C(void);
extern s32 func_8014CB1C(void);
extern u8 D_80126D1F;
extern s32 func_8014CB2C(void);
extern s32 func_8014CB58(void);
extern u8 D_80126D1D;
extern void func_8014CB68(void);
extern s32 func_8014CB7C(void);
extern s32 func_8014CB8C(void);
extern short D_80126C9E;
extern void func_8014CB9C(struct Packed8 *a0);
extern s32 D_80126CDC;
extern void func_8014CBD8(void);
extern s16 D_80126CC4;
extern void func_8014CBE8(void);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern s32 func_8014D3E0(Unkstruct_80126B58 *a0);
extern s32 func_8014D04C(void);
extern s32 func_8014CCB4(void);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014CD0C(Unkstruct_80126B58 *a0);
extern s32 func_8014CF04(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2);
extern int func_8014CD80(Unkstruct_80126B58 *param_1, unsigned short *param_2, unsigned short *param_3);
extern s32 func_8014D0A4(Unkstruct_80126B58 *a0);
extern s32 func_8014D2A0(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014D12C(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014D438(Unkstruct_80126B58 *a0);
extern s32 func_8014D3E0(Unkstruct_80126B58 *_arg0);
extern s32 func_8014D610(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014D4C0(Unkstruct_80126B58 *a0, Unkstruct_80126B58 *a1, Vec3s *a2);
extern s32 func_8014D790(Unkstruct_80126B58 *a0);
extern s32 func_8014D738(void);
extern s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2);
extern s32 func_8014D820(s32 a0, u16 *a1, u16 *a2);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014DCE0(Unkstruct_801202A0 *arg0, s32 arg1, s32 arg2);
extern s32 func_8014DD8C(Unkstruct_80126B58 *arg0, Vec3s *arg1, Vec3s *arg2);
extern s32 func_8014DF94(Unkstruct_80126B58 *arg0);
extern void func_8014DF3C(void);
extern s32 func_8014E284(Unkstruct_80126B58 *a0, s16 *arg1, s16 *arg2);
extern s32 func_8014E048(Unkstruct_80126B58 *a0, u16 *a1, u16 *a2); /* u16*: def lhu semantics (T5b reconcile; ptr param type codegen-neutral for the caller) */
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern SVECTOR guess_g_BoxHitNormalX;   /* canonical TU type (engine_core) — read via *(u16*) cast */ // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s32 func_8014E048(Unkstruct_80126B58 *param_1, u16 * param_2, u16 * param_3);
extern s32 func_8014E48C(Unkstruct_80126B58 *a0);
extern s32 func_8014E434(void);
extern s32 func_8014E5B4(Unkstruct_80126B58 *a0, void *a1, void *a2);
extern s32 func_8014E514(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern s32 func_8014E6F8(Unkstruct_80126B58 *a0);
extern s32 func_8014E6A0(void);
extern s32 func_8014E83C(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E790(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E790(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E83C(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014E934(Unkstruct_80126B58 *_arg0);
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
extern s32 func_8014E98C(Unkstruct_80126B58 *a0);
extern s32 guess_g_BoxHitFlags; // Names ledger: config/names.tsv guess_g_BoxHitFlags
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
extern s32 func_8014ED80(SubED80 *a0);
extern int D_801D8318;
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern s32 func_8014EE14(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014EE14(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014F24C(Unkstruct_80126B58 *a0);
extern s32 func_8014F1F4(void);
extern s32 func_8014F2E0(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014F2E0(Unkstruct_80126B58 *arg0, s16 * arg1, s16 * arg2);
extern s32 func_8014F4C0(Unkstruct_80126B58 *arg0);
extern s32 func_8014F468(void);
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern int func_8014F6F4(void);
extern u8 D_800D3918[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s32 D_801152BC;
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern s32 func_8014FA70(Unkstruct_80126B58 *a0);
extern s32 D_801D831C;
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern s32 func_8014FBC0(void);
extern s32 func_8014FC18(Unkstruct_80126B58 *self);
extern int func_8014FD54(int param_1);
extern s32 func_8014FCFC(void);
extern s32 func_80150170(Unkstruct_80126B58 *e);
extern s32 func_8014FE60(Unkstruct_80126B58 *e);
extern void func_8014FDF4(Unkstruct_80126B58 *a0);
extern s32 func_8014FE60(Unkstruct_80126B58 *e);
extern s32 func_80134510(SVECTOR *arg);
extern s32 func_80150150(s32 a, s32 b);
extern s32 func_80150460(s32 a, s32 b);
extern s32 func_801504D8(u16 *a0);
extern s32 func_80150480(Unkstruct_80126B58 *_arg0);
extern s32 func_80150528(Unkstruct_80126B58 *arg0, void *arg1, void *arg2);
extern s32 func_80150528(Unkstruct_80126B58 *arg0, void *arg1, void *arg2);
extern void func_801506A4(s32 a0, s32 a1);
extern s32 func_801505FC(s32 a0);
extern void func_801506A4(s32 arg0, s32 arg1);
extern void func_80150820(s32 a0, s32 a1);
extern void func_8015086C(int param_1);
extern s32 func_801508B4(s32 a0);
extern s32 func_8015094C(s32 a0);
extern short func_801508F8(s32 a0);
extern s32 D_80189488;
extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 func_80021174(s32 a0, s32 a1);
extern s32 func_8015094C(s32 param_1);
extern void func_80150B9C(void);
extern s32 func_80151184(s32 a0, s32 a1, s32 a2);
extern s32 func_80150BA4(s32 a0);
extern s32 func_801619D0(Unkstruct_80126B58 *a0);
extern void func_80150BC8(s32 *a0);
extern s32 func_80150480(Unkstruct_80126B58 *a0);
extern u16 D_800AE6DC;
extern void func_80150C48(Unkstruct_80126B58 *a0);
extern int func_80151184(int arg, int a1, int a2);
extern int func_80150CA0(int arg);
extern void func_80150EC4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80150CC4(s32 a);
extern void func_80150CE4(s32 a);
extern void func_80150D04(s32 a);
extern void func_80150D24(s32 a);
extern void func_80150D44(s32 a);
extern void func_80150D64(s32 a);
extern void func_80150D84(s32 a);
extern void func_80150DA4(s32 a);
extern void func_80150DC4(s32 a);
extern void func_80150DE4(s32 a);
extern void func_80150E04(s32 a);
extern void func_80150E24(s32 a);
extern void func_80150E44(s32 a);
extern void func_80150EC4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80150E64(s32 a0);
extern void func_80150E84(s32 a0);
extern void func_80150EA4(s32 a0);
extern u8 D_800AE6C0;
extern s16 D_800AE6C8;
extern s16 D_800AE6CA;
extern s16 D_800AE6CC;
extern s32 D_800AE6C4;
extern s16 D_800AE6CE;
extern u8 D_800AE6BE;
extern u8 D_801201F8[];
extern void func_80150F78(void);
extern void func_80150F80(s32 a0);
extern int func_80150FB4(int arg);
extern void func_80150FD8(s32 a0);
extern int func_80151014(int arg);
extern void func_80151038(s32 a0);
extern int func_80151070(int arg);
extern int func_80151094(int arg);
extern void func_801510B8(void);
extern void func_801510C0(void);
extern int func_801510C8(int arg);
extern int func_801510EC(int arg);
extern s32 func_8012DB84(void);
extern s32 func_80151110(void);
extern void func_80151130(void);
extern int func_80151138(int arg);
extern void func_8015115C(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_80151164(s32 a0, s32 a1);
extern s32 func_80151184(s32 arg0, s32 arg1, s32 arg2);
extern void func_801511A8(Unkstruct_80126B58 *a0);
extern void func_801511C4(Unkstruct_80126B58 *a0);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern int func_801511E0(Unkstruct_80126B58 *arg);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern void func_80151238(Unkstruct_80126B58 *a0);
extern void func_8015126C(Unkstruct_80126B58 *p);
extern void func_80151780(Unkstruct_80126B58 *a0);
extern void func_801516F0(Unkstruct_80126B58 *a0);
extern void func_8015173C(Unkstruct_80126B58 *a0);
extern s16 D_8011DB1A;
extern s32 D_80127518;
extern s32 D_801151FC;
extern s32 func_801725CC(Unkstruct_80126B58 *a0);
extern s32 func_80029D3C(s32 n);
extern void func_80151878(void);
extern void func_80153B58(Unkstruct_80126B58 *a0);
extern s32 func_80151880(Unkstruct_80126B58 *a0);
extern s32 func_801518D8(Unkstruct_80126B58 *a0);
extern void func_80151944(void *a0);
extern s32 func_80151924(void);
extern s32 func_8014E934(Unkstruct_80126B58 *a0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern void func_801519C8(Unkstruct_80126B58 *a0);
extern void func_80151980(s32 a0);
extern M2C_UNK D_800D5880;
extern s32 D_800D58AC;
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801519C8(Unkstruct_80126B58 *arg0);
extern void func_80151C54(s32 a0);
extern void func_801542DC(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8015BDD0(Unkstruct_80126B58 *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
extern u8 D_800D46E4[];
extern void func_80151AE4(Unkstruct_80126B58 *arg0);
extern void (*D_80189530[])(void);
extern void func_80151D24(void *a0);
extern void func_80151DB0(Unkstruct_80126B58 *a0);
extern void func_80151D60(Unkstruct_80126B58 *a0);
extern s32 func_80172630(Unkstruct_80126B58 *a0);
extern s32 D_80062C14;
extern void func_80151DB0(Unkstruct_80126B58 *param_1);
extern void func_80151E78(s32 *a0);
extern void func_80151ECC(Unkstruct_80126B58 *a0);
extern void func_80151FB4(Unkstruct_80126B58 *a0);
extern void func_80151F38(Unkstruct_80126B58 *a0);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void func_80153C18(void);
extern void (*D_80189554[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80189544;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80189568[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80189574[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80189584[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018959C[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018958C;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_801895B0[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_801895CC[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_801895BC;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_801895E0[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_801895F4[])(void);
extern void func_80153320(Unkstruct_80126B58 *a0);
extern void func_801533A4(s32 a0);
extern void func_8015335C(s32 a0);
extern void func_80153410(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_5(Unkstruct_80126B58 *a0);
extern void func_80153550(s32 a0);
extern void func_801534D8(Unkstruct_80126B58 *a0);
extern void (*D_8011DB28)(s32 a0);
extern s32 func_801536DC(s32 param_1);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 func_80153978(s32 a0, u16 *src);
extern s32 func_80133784(s32 a0, SVECTOR *src, SVECTOR *dst);
extern s32 func_801539F8(Unkstruct_80126B58 *a0, void *a1);
extern s32 func_801539F8(Unkstruct_80126B58 *a0, void * a1);
extern s32 func_8016DA04(s32 a0);
extern s32 func_80153BD8(void *a0);
extern s32 func_80153BF0(s32 a0);
extern void func_80153C18(void);
extern u16 D_8011F748;
extern void func_80153C30(void);
extern void func_80153C74(s16 a0, s16 a1);
extern s16 D_8011DB18;
extern void func_80153C44(int a0, int a1, s16 a2);
extern s16 D_8011DB0C;
extern s32 D_80115210;
extern void func_80153C8C(void);
extern void func_80153C9C(void);
extern s32 func_80153CBC(void);
extern s32 D_80189608;
extern void (*D_80189630[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80189610;
extern void func_80153D7C(s32 param_1);
extern void func_8015410C(s32 a0);
extern void func_80153E00(Unkstruct_80126B58 *param_1);
extern void func_80151664(s32 a0v);
extern void func_80154134(Unkstruct_80126B58 *a0);
extern void func_80154190(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80154218(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void guess_SetAnimFromIndex(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern s32 func_801549F8(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_801542A4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801542A4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8015430C(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_8015430C(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_8015444C(void *a0, s32 *a1, s32 *a2, s32 *a3);
extern s32 func_80154358(Unkstruct_80126B58 *arg0);
extern void func_80154AB4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80154B20(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_80154AE0(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_80154B7C(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80154BC8(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_80154B98(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern u8 D_800D8D10[];
extern s16 D_80078E9E;
extern void func_801550FC(s32 a0);
extern void func_80154ED8(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80154F9C(Unkstruct_80126B58 *a0);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_801550FC(s32 arg0);
extern s32 func_8001D150(s32, s32);
extern void func_8001D130(int, int);
extern void func_80155150(Unkstruct_80126B58 *param_1);
extern s32 guess_g_PlayerTmdList[]; // Names ledger: config/names.tsv guess_g_PlayerTmdList
extern void func_801552F4(Unkstruct_80126B58 *a0);
extern void func_80155344(Unkstruct_80126B58 *a0);
extern s32 func_80155394(s32 *a0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern s32 guess_TestGameFlag(s32);
extern int (*D_8018967C[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_80189680[])(void);
extern s32 func_80161104(void);
extern void func_801555F4(Unkstruct_80126B58 *);
extern void func_801555BC(void *a0);
extern s32 func_80155800(Unkstruct_80126B58 *arg0);
extern int func_80155A44(int param_1);
extern int func_80161208(void *a0);
extern u8 D_800D4DA8[];
extern void func_80155B20(Unkstruct_80126B58 *a0);
extern s32 D_800D4DB4;
extern void func_80155B9C(Unkstruct_80126B58 *a0);
extern u8 D_800D4DD4[];
extern void func_80155C0C(Unkstruct_80126B58 *a0);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);
extern s32 D_800D4DF4;
extern void func_80155C64(Unkstruct_80126B58 *a0);
extern void guess_EnterState11(s32 *a0);
extern void func_80155D70(Unkstruct_80126B58 *param_1);
extern void func_80155E30(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_80155EA4(Unkstruct_80126B58 *arg0);
extern void func_80155F58(void);
extern s32 func_80155F80(Unkstruct_80126B58 *a0);
extern s32 func_80155F60(void);
extern s32 func_80155F80(Unkstruct_80126B58 *a0);
extern int func_80155FB0(int arg, int a1);
extern int func_80155FD4(Unkstruct_80126B58 *arg, int a1);
extern void func_80156044(int arg, int a1);
extern s32 func_80029B4C(s32 a0, s32 a1);
extern s32 func_80029BC8(s32 a0, s32 a1);
extern s32 func_80029C44(s32 a0, s32 a1);
extern s32 func_8015640C(s32 a0, s32 a1);
extern s32 rand(void);
extern u32 func_8015616C(s32 param_1, u16 param_2);
extern u16 guess_RollActorEventValue(u16 param_1);
extern s32 func_801564B0(Unkstruct_80126B58 *a0);
extern s32 func_8002A1B4(void);
extern s32 func_8002A400(void);
extern s32 func_8002A670(void);
extern s32 func_8002A8E0(void);
extern s32 D_801151E0[];
extern s32 func_801565C0(s32 arg0);
extern void func_80156A14(Unkstruct_80126B58 *a0);
extern void func_80156648(Unkstruct_80126B58 *a0);
extern u8 D_8011DAD8[];
extern s32 func_8014C568(s16 *a0, s16 *a1);
extern void func_801567BC(s32 a0);
extern u8 D_80126730[];
extern void func_80156848(s32 param_1, Rec14_80156044 *param_2, s32 arg2);
extern unsigned char D_8011520C[];
extern unsigned short D_80189AE4[];
extern void func_80156A1C(s32 param_1, s32 param_2);
extern s32 D_801150E0[];
extern void func_80156A88(s32 a0, Rec14_80156044 *a1);
extern void func_80156B74(Unkstruct_80126B58 *param_1, u32 param_2, u8 *param_3);
extern void func_80156ECC(int param_1, int param_2, SVECTOR *param_3, SVECTOR *param_4, SVECTOR *param_5);
extern void func_80156FA8(SVECTOR *param_1, s16 *param_2, s16 *param_3);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80135004(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern u32 func_801571C4(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801575E4(Unkstruct_80126B58 *a0);
extern void func_801574DC(s32 *a0);
extern void func_80157544(void *a0);
extern void (*D_80189AF4[])(void);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);      /* defined  */
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);      /* declared */
extern void func_8015BDD0(Unkstruct_80126B58 *a0);     /* defined  */
extern void func_801575E4(Unkstruct_80126B58 *a0);    /* defined  */
extern void func_80157580(s32 arg0);
extern u8 D_800D4F14[];
extern void func_801576A8(Unkstruct_80126B58 *arg0);
extern s32 func_8015773C(Unkstruct_80126B58 *arg0);
extern s32 func_8015771C(u8 *a0);
extern s32 func_8015773C(Unkstruct_80126B58 *arg0);
extern int D_801D8350;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80189B1C[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80189AFC;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80189B0C;
extern void func_8015795C(int param_1);
extern void func_80161D20(s32 a0, s32 a1);
extern void func_80157A8C(Unkstruct_80126B58 *a0);
extern void func_8016706C(s32 a0);
extern u8 D_800D51AC[];
extern void func_80157AC8(Unkstruct_80126B58 *param_1);
extern void func_80157B74(int param_1);
extern s32 func_8016158C(void *a0);
extern void func_8015BE04(s32 *a0);
extern void func_80157BC8(Unkstruct_80126B58 *a0);
extern void func_80157CCC(s32 a0);
extern void func_80157DC4(Unkstruct_80126B58 *a0);
extern void func_80157FC4(void *a0);
extern void func_80157D74(u16 *a0);
extern void (*D_80189B5C[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80189B64[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80189B30;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80189B70[])(void);
extern void func_8015824C(void *a0);
extern void func_801582C0(void *);
extern void func_80158288(void *a0);
extern u8 D_800D52A8[];
extern void func_801585A4(Unkstruct_80126B58 *a0);
extern void func_801582C0(void *a0);
extern s32 func_801585AC(Unkstruct_80126B58 *a0);
extern u8 D_800D52E8[];
extern void func_80158344(Unkstruct_80126B58 *a0);
extern s32 func_801615C4(Unkstruct_80126B58 *arg0, s32 arg1);
extern u8 D_80189B40;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801D8358;
extern s32 D_801D8364;
extern s32 D_801D8368;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80189BAC[])(s32 *);
extern void func_80158AE4(Unkstruct_80126B58 *a0);
extern void func_80158AB4(void *a0);
extern void func_8016F264(void);
extern void func_80165840(void);
extern void func_801658DC(void);
extern void func_80165A78(Unkstruct_80126B58 *arg0);
extern void func_80158AE4(Unkstruct_80126B58 *a0);
extern M2C_UNK D_800D58D8;
extern void func_80158BB0(void *arg0);
extern s32 func_80159404(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80158C40(s32 *a0);
extern void func_80158CD8(Unkstruct_80126B58 *a0);
extern s32 func_80159434(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80158D60(Unkstruct_80126B58 *a0);
extern M2C_UNK D_800D5904;
extern void func_80158E24(Unkstruct_80126B58 *a0);
extern s32 D_80189B80[];
extern int rand(void);
extern s32 guess_OpenTextWindow(s32 a0);
extern void func_80158F00(int param_1);
extern u8 guess_g_StartPromptText[]; // Names ledger: config/names.tsv guess_g_StartPromptText
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
extern s32 func_80159464(void);
extern void func_801594E8(Unkstruct_80126B58 *, s32);
extern void func_80158FA4(s32 param_1);
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern u8 D_80110C94[];
extern u8 D_80110CD4[];
extern void func_80159070(Unkstruct_80126B58 *a0);
extern s32 func_80029A94(s32);
extern void func_80175454(void);
extern void func_800298BC(void *);
extern void func_8002992C(s32);
extern void func_800CF804(void);
extern void func_800CF818(void);
extern u8 D_80110D0C[];
extern void func_80159120(Unkstruct_80126B58 *a0);
extern void func_801592CC(Unkstruct_80126B58 *a0);
extern u8 guess_g_EventSubStep; // Names ledger: config/names.tsv guess_g_EventSubStep
extern s32 D_801D8360;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80189DFC[])(void);
extern void func_80159698(void *a0);
extern s32 func_801596D4(Dst *a0);
extern void func_80174B6C(void);
extern void func_80129248(s16 a0);
extern void func_8013C938(void);
extern void func_8013CB20(void);
extern void func_8013C98C(void);
extern void func_8002850C(s32, s32, s32);
extern void guess_SetFlatLightOrDefault(s32, void *);
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern s16 D_800B9B00;
extern u16 D_801270C0;
extern u32 guess_g_PlayerModelObject[]; // Names ledger: config/names.tsv guess_g_PlayerModelObject
extern char D_80189C1C[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80189EA0[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80189FF4[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80189E10;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(Unkstruct_80126B58 *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80189FFC[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80189E20;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80189E40;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018A004[])(void);
extern void func_8015ADB0(Unkstruct_80126B58 *);
extern void func_8015AD78(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *arg0);
extern s32 D_800D4A9C;
extern int func_8015B6F4(Unkstruct_80126B58 *param_1);
extern u8 D_800D4F8C[];
extern s32 func_8015B7B4(s32 a0);
extern u8 D_800D4BE0[];
extern s32 func_8014A51C(int param_1);
extern s32 func_8015B858(Unkstruct_80126B58 *a0);
extern s32 D_800D4B48;
extern void func_8015B8F8(Unkstruct_80126B58 *a0);
extern void func_8015BD8C(Unkstruct_80126B58 *a0);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_8015BE38(Unkstruct_80126B58 *a0);
extern s32 func_8015BE74(void);
extern void func_80161124(void *a0);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern s32 func_8015AE2C(s32 arg0);
extern s32 func_8015BEC4(void);
extern s32 func_8015B950(s32 arg0);
extern s32 func_8015BEE4(void);
extern void func_8015BF04(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015BFF4(void *a0);
extern void func_8015BF7C(s32 *a0);
extern void func_8015C030(Unkstruct_80126B58 *a0, Vec3s *a1);
extern void func_8015BFB0(s32 *a0, s32 a1);
extern void (*D_8018A02C[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8018A038[])(void);
extern void func_8015C788(s32);
extern void func_8015C750(s32 a0);
extern void func_8015CB94(Unkstruct_80126B58 *a0);
extern void func_8015CBCC(void);
extern void func_8015CBD4(void);
extern void func_8015CBDC(void);
extern void func_8015CBE4(void);
extern void func_8015CBEC(void);
extern void func_8015CBF4(void);
extern void func_8015CBFC(void);
extern void func_8015CC04(void);
extern void func_8015CC0C(s32 *param_1);
extern void func_8015CC74(s32 *a0);
extern void func_8015CC40(s32 *a0);
extern s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
extern s32 func_8015CCB0(void);
extern s32 func_801725E0(Unkstruct_80126B58 *a0);
extern s32 func_8015CCD0(Unkstruct_80126B58 *param_1);
extern s32 func_8015CD20(s32 arg0);
extern void func_8015CF24(s32 a0);
extern void func_8015D01C(int param_1);
extern void func_8015CF58(s32 *param_1);
extern void func_8015CFC0(s32 *a0);
extern void func_8015CF8C(s32 *a0);
extern void func_8015CFFC(void);
extern void func_8015D01C(int param_1);
extern void (*D_80189EAC[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_8018A0DC;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_801891C0[];
extern void func_8015D414(int param_1);
extern void func_8015D57C(Unkstruct_80126B58 *arg0);
extern void func_8015D480(s32 *a0);
extern s32 func_8015D4E8(s16 *a0);
extern void func_8015D4B4(s16 *a0);
extern void func_8015D524(s32 arg0);
extern void func_8015D544(s32 a0);
extern void func_801746DC(void);
extern void func_8015D57C(Unkstruct_80126B58 *arg0);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *, int);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern unsigned char D_8018A0F0[];
extern void func_8015D5E8(int param_1);
extern int func_8015E0D4(Unkstruct_80126B58 *);
extern void guess_SetTexAnimAndReleaseGrab(s32 a0);
extern void func_8015DB6C(Unkstruct_80126B58 *a0);
extern void func_8015DA90(s32 *a0);
extern void func_8015DAF8(Unkstruct_80126B58 *a0);
extern void func_8015DB6C(Unkstruct_80126B58 *a0);
extern void func_8015DB34(s32 a0);
extern void func_8015DCB8(Unkstruct_80126B58 *a0);
extern void func_8014BD60(void *a0, s32 a1);
extern int func_8015DD74(Unkstruct_80126B58 *);
extern void func_8015DBD4(void *arg0);
extern int func_8015DC84(int a0);
extern s8 D_8018A12C[];
extern void func_8015DCB8(Unkstruct_80126B58 *param_1);
extern int func_8015DD74(Unkstruct_80126B58 *arg0);
extern void func_8015DECC(Unkstruct_80126B58 *a0);
extern void func_8015DDF0(s32 *a0);
extern void func_8015DE58(Unkstruct_80126B58 *a0);
extern void func_8015DECC(Unkstruct_80126B58 *a0);
extern void func_8015DE94(s32 a0);
extern void func_8015E018(Unkstruct_80126B58 *a0);
extern void func_8015DF34(void *arg0);
extern int guess_SetTexAnimAndReleaseGrab_2(int a0);
extern void func_8015E018(Unkstruct_80126B58 *param_1);
extern int func_8015E0D4(Unkstruct_80126B58 *a0);
extern void func_8015E22C(Unkstruct_80126B58 *a0);
extern void func_8015E150(s32 *a0);
extern s32 func_8015E1B8(Unkstruct_80126B58 *a0);
extern void func_8015E184(s32 *arg0);
extern void func_8015E22C(Unkstruct_80126B58 *a0);
extern void func_8015E1F4(s32 a0);
extern u8 D_800D4FF4[];
extern u8 D_800D5098[];
extern u8 D_800D5060[];
extern s32 func_8014A850(Unkstruct_80126B58 *param_1);
extern void func_8015E40C(Unkstruct_80126B58 *a0);
extern void func_8015E588(void);
extern void func_8015E4B0(Unkstruct_80126B58 *a0);
extern void func_8015E288(Unkstruct_80126B58 *a0);
extern u16 D_8018A174;
extern u16 D_8018A176;
extern u16 D_8018A178;
extern s32 D_8018A17C;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018A184;
extern void func_8015E5B0(Unkstruct_80126B58 *self);
extern void func_8015E714(Unkstruct_80126B58 *a0);
extern void func_8015E95C(s32);
extern void func_8015E84C(s32 *a0);
extern void func_8015E8E8(Unkstruct_80126B58 *a0);
extern void func_8015E9B8(s32 *a0);
extern void func_8015E8B4(s32 *a0);
extern void func_8015E924(s32 a0);
extern void func_8015E95C(s32 a0);
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
extern void func_80160818(s32 *a0);
extern void func_8015ED6C(Unkstruct_80126B58 *a0);
extern void func_8015EE7C(s32);
extern void func_8015EDA0(s32 *a0);
extern s32 func_8015EE08(Unkstruct_80126B58 *a0);
extern void func_8015EDD4(s32 *arg0);
extern void func_8015EE44(s32 a0);
extern int D_800D4C48;
extern int D_80189E90;
extern void func_8015EE7C(s32 param_1);
extern void func_8015EEE0(void *arg0);
extern void func_8015EF9C(void);
extern void func_8015F080(Unkstruct_80126B58 *a0);
extern void func_8015EFA4(s32 *a0);
extern void func_8015F00C(s32 *a0);
extern void func_8015EFD8(s32 *a0);
extern void func_8015F048(s32 a0);
extern void func_8015F080(Unkstruct_80126B58 *a0);
extern s32 D_80062BE8;
extern s32 guess_SpawnObject(s32, void *, s32, s32, s32, s32, s32, s32);
extern s32 func_80161208(void *a0);
extern void func_8015F118(void *a0);
extern void func_8015F260(Unkstruct_80126B58 *a0);
extern void func_8015F380(Unkstruct_80126B58 *arg0);
extern void func_8015F2BC(s32 *a0);
extern void func_8015F324(s32 *a0);
extern void func_8015F2F0(s32 *a0);
extern void func_8015F360(void);
extern s32 func_801725B8(Unkstruct_80126B58 *a0);
extern void func_8015F380(Unkstruct_80126B58 *arg0);
extern void func_8015F738(s32 *a0);
extern void func_8015F848(s32 *a0);
extern void func_8015F76C(s32 *a0);
extern s32 func_8015F7D4(s32 a0);
extern void func_8015F7A0(s32 *arg0);
extern void func_8015F810(s32 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *);
extern void func_8015F89C(void *arg0);
extern void func_8015F948(s32 *param_1);
extern void func_8015F9A4(void *arg0);
extern void func_8015FA24(s32 arg0);
extern void func_8015FBE0(s32 *a0);
extern void func_8015FA44(s32 *a0);
extern void func_8015FAAC(s32 *a0);
extern void func_8015FA78(s32 *a0);
extern s32 func_801612B8(void *a0, s32 a1);
extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void func_8015FAE8(void *arg0);
extern void func_8015FCC8(void *param_1);
extern unsigned int D_8018A208[];
extern void func_8015FD74(int param_1);
extern s32 func_80028DE0(void);
extern u8 func_80165700(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8015FDCC(s32 a0);
extern u8 D_80078EC2;
extern u8 func_801656E8(void *a0, s32 a1);
extern void func_80165670(s32 a0, s32 a1);
extern void func_8016004C(Unkstruct_80126B58 *a0);
extern void func_8015FF20(void *param_1);
extern void func_801601AC(s32 *a0);
extern void func_801600D0(s32 *a0);
extern void func_80160138(s32 *a0);
extern void func_80160104(s32 *a0);
extern void func_80160174(s32 *a0);
extern void func_801601E4(Unkstruct_80126B58 *a0);
extern void func_80160244(Unkstruct_80126B58 *a0);
extern void func_8016032C(void);
extern void func_80160410(Unkstruct_80126B58 *a0);
extern void func_80160334(s32 *a0);
extern void func_8016039C(s32 *a0);
extern void func_80160368(s32 *a0);
extern void func_801603D8(s32 *a0);
extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
extern void func_80160410(Unkstruct_80126B58 *a0);
extern void func_801607B8(s32 *a0);
extern void func_801608C0(Unkstruct_80126B58 *a0);
extern void func_801607E4(s32 *a0);
extern void func_8016084C(s32 *a0);
extern void func_80160888(s32 *a0);
extern void func_80160A28(Unkstruct_80126B58 *a0);
extern void func_80160A74(s32 *a0);
extern void func_80160BB4(Unkstruct_80126B58 *a0);
extern void func_80160ACC(s32 *a0);
extern s32 func_80160B34(Unkstruct_80126B58 *a0);
extern void func_80160B00(s32 *arg0);
extern void func_80160B70(Unkstruct_80126B58 *a0);
extern void func_80160C28(Unkstruct_80126B58 *arg0);
extern void func_80160CB4(Unkstruct_80126B58 *a0);
extern void func_80160D10(void *arg0);
extern void func_80160DEC(Unkstruct_80126B58 *a0);
extern void func_80160F00(void* arg0);
extern void func_80160E3C(s32 *a0);
extern void func_80160EA4(void *a0);
extern void func_80160E70(s32 *a0);
extern void (*D_8018A2B8[])(void);
extern void func_80160EA4(void *a0);
extern void func_80160EE0(void);
extern void func_80160F00(void* arg0);
extern s32 func_800D0F4C(s32 a0);
extern u8 D_80110EC0;
extern void func_80160F70(Unkstruct_80126B58 *a0);
extern void func_80160FE0(s32 *a0);
extern void func_80161034(void *a0);
extern void func_80161094(Unkstruct_80126B58 *a0);
extern void func_801610FC(void);
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);
extern s32 func_80161A60(Unkstruct_80126B58 *a0);
extern s32 func_8016130C(void *a0, s32 a1);
extern s32 func_80161240(void *a0);
extern int func_80161374(Unkstruct_80126B58 *param_1, unsigned int param_2);
extern s32 func_80161278(void *a0);
extern s32 func_801612B8(void * a0, s32 a1);
extern s32 func_8016163C(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80161774(Unkstruct_80126B58 *a0, u32 a1);
extern s32 func_8016197C(s32 a0, s32 a1);
extern s32 func_80161488(Unkstruct_80126B58 *a0);
extern s32 func_80161888(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801614E4(void *a0);
extern int func_8016191C(void *a0, s32 a1);
extern s32 func_8016151C(void *a0);
extern void func_80161554(void *a0);
extern s32 func_801615C4(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_801619A4(Unkstruct_80126B58 *a0);
extern s32 func_80161A00(Unkstruct_80126B58 *a0);
extern s32 func_80161A30(Unkstruct_80126B58 *a0);
extern s32 func_801497A8(Unkstruct_80126B58 *a0);
extern int guess_TryStartCircleAction(void *param_1);
extern u16 D_8018A2E8[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018A34C;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801D8370[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018A370[])(void);
extern void func_80162330(void *a0);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern s32 func_8016236C(Dst *a0);
extern void func_800D0C48(s32 a0);
extern s32 func_801623B8(s32 *a0);
extern s32 func_800167F0(s32 a0);
extern s32 func_80162414(void);
extern s32 func_80162438(s32 _unused0);
extern int guess_GetTimeUntilGameVar12(void);
extern void func_80162714(void);
extern int D_801D83C8[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018A3B8[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018A3A8;
extern s32 D_800B5CBC;
extern u8 D_800B5CDF;
extern s32 D_800B5CEC;
extern void func_80162870(s32 param_1);
extern void func_801628F4(Unkstruct_80162870 *a0);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern void func_80162AC0(Unkstruct_80162870 *a0, s8 a1);
extern s32 func_80162AE0(u8 *a0);
extern void func_80162AF4(void);
extern void func_80162CC4(void);
extern void (**D_80126D40)(Ent_80164930_80164930 *);
extern void func_80162B1C(void);
extern void func_80162D28(Ent_80164930_80164930 *a0);
extern void func_80162D88(s32 *a0);
extern void func_80162DE8(s32 *a0);
extern void func_80162E48(s32 *a0);
extern void func_80162EA8(s32 *a0);
extern void func_80162F60(Ent_80164930_80164930 *arg0, s32 arg1);
extern void func_80162F80(Ent_80164930_80164930 *arg0, s32 arg1);
extern void func_80162FA0(Ent_80164930_80164930 *arg0, s32 arg1);
extern void func_80162F08(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_AddVelocityToPos_2(void *a0);
extern void func_80162FF4(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_801630C4(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80163194(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4);
extern void func_8016325C(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80163234(s32 a0);
extern Unkstruct_801202A0 *D_80115100[];
extern Unkstruct_801202A0 *func_801632E0(Ent_80164930_80164930 *arg0);
extern s32 D_80115200;
extern s32 func_801632F0(Ent_80164930_80164930 *arg0);
extern u16 D_80126B18[];
extern void func_80163328(Ent_80164930_80164930 *arg0);
extern s32 func_801633A8(s32 arg0);
extern s32 func_80163408(Ent_80164930_80164930 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void func_80163534(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 * a5);
extern s32 func_8016345C(Ent_80164930_80164930 *a0, u16 a1, s32 a2, u16 a3, s32 a4);
extern char D_801D7AD8[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018A3C0[])(void);
extern void func_80163A58(void *a0);
extern void func_80163A94(Ent_80164930_80164930 *param_1);
extern void func_80163C2C(Ent_80164930_80164930 *param_1);
extern void func_80163EC8(s32 param_1);
extern void func_80164270(s32 *a0);
extern void func_80164418(Ent_80164930_80164930 *s0);
extern s32 func_80163764(Ent_80164930_80164930 *a0);
extern void func_801642AC(Ent_80164930_80164930 *a0);
extern void func_8016432C(Ent_80164930_80164930 *a0);
extern void func_80164410(void);
extern s32 func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80164530(Ent_80164930_80164930 *arg0);
extern void (*D_8018A414[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018A3DC;
extern s16 D_8018A410;
extern s16 D_8018A40E;
extern s16 D_8018A40C;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018A420[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801D8428;
extern u8 D_801D8429;
extern u8 D_801D842A;
extern u8 D_801D842B;
extern u8 D_801D842C;
extern u8 D_801D842D;
extern u8 D_801D842E;
extern u8 D_801D842F;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018A430[])(void);
extern void func_80164EA4(void *a0);
extern void func_80165124(Ent_80164930_80164930 *a0);
extern void func_80164EE0(int param_1);
extern void func_80165140(s32 a0);
extern void func_801651B8(void *a0);
extern void func_80164F44(Ent_80164930_80164930 *arg0);
extern void func_80165024(void *a0);
extern void func_80165064(Ent_80164930_80164930 *a0);
extern void func_801650C4(Ent_80164930_80164930 *a0);
extern void func_80165140(s32 param_1);
extern void func_80165240(s32 a0, s32 a1, s32 a2);
extern s32 D_801D8468;
extern void func_801651B8(void * param_1);
extern u8 D_80126CF8;
extern void func_8016533C(void);
extern void func_801653F4(s32 a0);
extern void func_80165580(s32 a0);
extern void func_80165374(Unkstruct_80126B58 *a0);
extern void func_80165580(s32 _arg0);
extern void func_801653B8(s32 *a0);
extern s32 func_80165624(void *a0);
extern u8 D_80078EC5;
extern void (*D_8018A474[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018A4F0[];
extern s32 D_8018A510[];
extern u8 D_8018A58C[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018A5AC[];
extern u8 D_8018A5CC[];
extern void func_800CAF6C(Unkstruct_80126B58 *a0);
extern void func_80165770(void);
extern void func_801657D8(void);
extern u8 D_80078EC3;
extern void func_801657A0(void);
extern s32 D_80078EA0;
extern s32 D_80078EA8;
extern u8 D_80078EBB;
extern s32 D_80078ED4;
extern s32 D_80078ED8;
extern s32 D_80078EDC;
extern u8 D_80078EE0;
extern void func_80165874(void);
extern s8 D_80078EC4;
extern void func_801658EC(void);
extern s32 func_80165900(void);
extern s32 func_80165910(void);
extern s32 D_8012672C;
extern s32 D_8012811C;
extern s32 D_80126B08;
extern void func_80165938(void);
extern void func_80165958(void);
extern s32 func_80165978(void);
extern void func_80165988(void);
extern s32 func_801659A8(void);
extern void func_801659B8(void);
extern s32 func_801659CC(void);
extern void func_80165A18(void);
extern s32 func_80165A50(s32 _arg0);
extern void func_80165AC8(void);
extern void func_80165A78(Unkstruct_80126B58 *arg0);
extern void (*D_8018A668[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018A6E4[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801D7AE8;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018A6F0[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018A6F8[])(void);
extern void func_801663FC(Unkstruct_80126B58 *a0);
extern u8 D_800D387C[];
extern u8 D_800D3888[];
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_800D1FC8(s32 a0, s32 a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void func_801665B4(s32 *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_80166438(Unkstruct_8011D030 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void guess_AddVelocityToPos_4(void *a0);
extern void func_801665B4(s32 *a0);
extern void (*D_8018A7C0[])(void);
extern void func_80166618(void *a0);
extern void (*D_8018A7D0[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018A7E0[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018A7EC[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018A74C[];
extern u8   D_8018A760[];
extern void func_80167DBC(s32 arg0, s32 arg1, s32 arg2);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_8016829C(Unkstruct_8011D030 *a0);
extern s32 func_80166690(s32 a0, s32 a1);
extern void func_80168328(Unkstruct_8011D030 *arg0);
extern void func_801683D8(Unkstruct_8011D030 *a0);
extern void func_801684B4(Unkstruct_8011D030 *a0);
extern void func_80168540(Unkstruct_8011D030 *a0);
extern void func_801685EC(s32 a0);
extern void func_80168640(Unkstruct_8011D030 *a0);
extern s32  RotMatrixX(s32 a0, void *a1);
extern void func_80168664(Unkstruct_8011D030 *arg0);
extern void (*D_8018A804[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018A80C[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018A814[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018A81C[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018A824[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018A82C[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018A834[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8018A8E8[])(void);
extern void func_80169B80(Unkstruct_80126B58 *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018A8F0[])(void);
extern void func_80169F00(Unkstruct_80126B58 *a0);
extern char D_8018A8A0[];
extern char D_8018A860[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8018A928[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018A934[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018A97C[])(void);
extern void func_8016AB30(Unkstruct_80126B58 *a0);
extern void func_8016B234(Unkstruct_8011D030 *param_1);
extern void func_8016AFB0(Unkstruct_8011D030 *a0);
extern void func_8016B114(Unkstruct_8011D030 *arg0);
extern s32 func_8016B448(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8016BA48(s32 a0);
extern void func_8016B3F4(void *a0);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_FreeSmallObjectAndParts(Unkstruct_8011D030 *a0);
extern s32 func_8016B448(Unkstruct_801202A0 *arg0, s32 arg1);
extern void (*D_8018A9F8[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801D8788;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018A9EC[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018AA30[];
extern unsigned short D_8018AA38[];
extern unsigned short D_8018AA40[];
extern unsigned char D_801D8790[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801D8788;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8018AA48[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801D88C4;
extern M2C_UNK D_801D88C8;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801D8850;
extern void (*D_8018AA78[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801D88CC[];
extern u8 D_801D88D4[];
extern u8 D_801D8884[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018AA80[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018AA9C[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_8018AAA4[])(void);
extern void func_8016D428(Unkstruct_80126B58 *a0);
extern void func_8016D464(Unkstruct_8011D030 *a0);
extern void func_8016D4DC(Unkstruct_8011D030 *a0);
extern void func_8016D5EC(s32 *a0);
extern short func_8016CBC0(void);
extern void func_8016D64C(int param_1);
extern void func_8016D778(s32 a0);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_8016D848(Unkstruct_8011D030 *a0);
extern void func_8016D984(Unkstruct_8011D030 *a0);
extern void func_8016DBD8(Unkstruct_8011D030 *a0);
extern void (*D_8018AB0C[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018AAB0;
extern u8 D_8018AABC;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018AB40[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8018AB48[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018AB9C[])(void);
extern void func_8016E5B8(Unkstruct_80126B58 *a0);
extern void func_8016E5F4(Unkstruct_8011D030 *arg0);
extern void func_8016E778(Unkstruct_8011D030 *param_1);
extern void func_8016E688(Unkstruct_8011D030 *a0);
extern void func_8016E6E4(Unkstruct_8011D030 *a0);
extern void func_8016E728(Unkstruct_8011D030 *a0);
extern void func_8016E7C8(Unkstruct_8011D030 *param_1, short *p1, unsigned int *p2);
extern void func_8016E778(Unkstruct_8011D030 *param_1);
extern void func_8016E7C8(Unkstruct_8011D030 *param_1, short *param_2, unsigned int *param_3);
extern struct Entry_8016E95C D_80115218[];
extern void func_8016E8F0(void);
extern void func_8016E918(short param_1, short param_2);
extern void func_8016E95C(void);
extern u16 D_8018ABD0[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018ABC0[];
extern void func_8016EB3C(s32 p);
extern void func_8016EBA8(u8 *param_1);
extern void func_8016ED6C(void);
extern s32 D_80126D70;
extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_8016ED8C(s32 a0, s32 a1, s32 a2);
extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern void func_8016EDBC(s32 a0, s32 a1, s32 a2);
extern void func_8016EE94(s32 a0, s32 a1);
extern void func_8016EDEC(s32 _arg0, s32 _arg1, s32 _arg2);
extern void func_8016EF78(s32 a0);
extern void guess_ReturnPlayerToStandingState(s32 _arg0, s32 _arg1, s32 _arg2);
extern void func_801726D0(void *a0);
extern s32 D_80126D50;
extern s32 D_80126D54;
extern u8 D_80126D6C;
extern u8 D_80126D6D;
extern u8 D_80126D6E;
extern s32 D_80126D5C;
extern s32 D_80126D60;
extern s16 D_80126D64;
extern s16 D_80126D66;
extern s16 D_80126D68;
extern s16 D_80126D6A;
extern u8 D_80126D1A;
extern s32 D_80127058;
extern s32 D_8012705C;
extern s32 D_80127060;
extern s32 D_80127064;
extern s32 D_80127068;
extern s32 D_8012706C;
extern s32 D_80127070;
extern s32 D_80127074;
extern s16 D_80126D20;
extern void func_8016EE94(s32 a0, s32 a1);
extern void func_8016EFC8(s32 *a0, s32 a1);
extern s32 func_8016EFA8(s32 a0);
extern void func_8016F094(Unkstruct_80126B58 *a0);
extern s32 func_8016F0AC(void);
extern s32 D_8018ABEC;
extern void func_8016F250(void);
extern void func_8016F288(void);
extern void func_8016F2A8(void);
extern void func_8016F2C8(void);
extern void func_8016F2EC(void);
extern void func_8016F30C(void);
extern void func_8016F330(void);
extern void func_8016F350(void);
extern void func_8016F374(void);
extern void func_8016F388(void);
extern void func_8016F398(void);
extern s32 func_8016F44C(s32 a0);
extern void func_8016F470(s32 a0);
extern s32 func_8016F410(s32 a0);
extern void func_80175414(s32 _arg0);
extern s32 func_8016F4C4(s32);
extern s32 func_8016F494(s32 a0);
extern void func_8016F0E4(Unkstruct_80126B58 *p);
extern s32 func_8016F4C4(s32 param_1);
extern void func_8016F4F4(void);
extern void func_801719A4(Unkstruct_80126B58 *a0, int a1);
extern void func_800D1724(s32 a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void *D_8011F738;
extern void func_8016F4FC(void *a0);
extern void func_8014708C(Unkstruct_80126B58 *arg0);
extern void func_8016F540(void *a0);
extern void func_8016F578(s32 *a0);
extern void func_8016F5B0(void *a0);
extern void func_80147060(Unkstruct_80126B58 *a0);
extern void func_8016F5E0(u8 *a0);
extern void func_8016F610(void *a0);
extern void func_8016F648(void *a0);
extern void func_8016F680(void *a0);
extern void func_8016F6B0(void *a0);
extern void (*D_8018AC64[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018AC6C[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018AC74[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018AC7C[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018AC84[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018AC8C[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_8018AC98[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018ACA4[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018ACB0[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018ACC0[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018ACD0[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_8018ACD8[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018ACE0[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_8018ACE8[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018ACF0[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8018ACF8[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018AD00[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8018AD08[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018AD10[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8018AD18[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018AD20[])(void);
extern void func_80170810(void *a0);
extern void func_801708B0(void *a0);
extern u8 D_800D5DA8;
extern void func_8017084C(s32 a0);
extern u8 D_800D5A34[];
extern void func_80170AD8(Unkstruct_80126B58 *a0);
extern void func_80171904(s32 a0);
extern void func_80170B48(int a0);
extern void func_80170928(void);
extern u8 D_800D59EC[];
extern void func_80170970(void);
extern u8 D_800D599C[];
extern void func_801709B8(void);
extern u8 D_800D5934[];
extern void func_80170A00(void);
extern void func_80170A48(void);
extern u8 D_800D5DC0[];
extern void func_80170A90(void);
extern void (*D_8018AD28[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018AD30[])(void);
extern void func_80170BD8(Unkstruct_80126B58 *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8018AD38[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018AD40[])(void);
extern void func_80170D68(Unkstruct_80126B58 *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8018AD48[])(void);
extern void func_80170E34(Unkstruct_80126B58 *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018AD50[])(void);
extern void func_80170EFC(Unkstruct_80126B58 *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8018AD58[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018AD60[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8018AD68[])(void);
extern void func_80171120(Unkstruct_80126B58 *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018AD70[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8018AD78[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018AD80[])(void);
extern void func_801714E4(void *a0);
extern void func_8017162C(void *a0);
extern void func_80171520(Unkstruct_80126B58 *a0);
extern void func_801716AC(s32 a0, void *a1, s32 *a2);
extern s32 func_80012FC8(s32 a0, s32 a1, s32 a2, s32 a3);
extern u8 D_800A5E94;
extern u8 D_800A5E95;
extern u8 D_800A5E96;
extern void func_801716AC(s32 a0, void * a1, s32 * a2);
extern void func_800D0FE0(int a0);
extern void func_801717A0(void *a0);
extern void func_8013E588(void *a0);
extern void func_801717F4(void *a0);
extern void func_80171824(void *a0);
extern void func_80171854(void *a0);
extern void func_80171884(void);
extern void func_80171A1C(Unkstruct_80126B58 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void func_8017196C(Unkstruct_80126B58 *a0, s8 a1);
extern void func_80171A04(Unkstruct_80126B58 *a0);
extern void func_80171A10(Unkstruct_80126B58 *a0);
extern void func_80171A34(Unkstruct_80126B58 *a0, s8 a1);
extern s32 func_80171A44(u8 *a0);
extern s32 func_80171A58(u8 *a0);
extern s32 func_80171A6C(u8 *a0);
extern void func_80171A80(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80171A88(Unkstruct_80126B58 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void func_80171B10(Unkstruct_80126B58 *a0);
extern void func_80171EC8(Unkstruct_80126B58 *a0);
extern s32 func_80171C64(Unkstruct_80126B58 *param_1, s32 param_2);
extern s32 func_80171D78(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern int func_8017250C(short *a0, short *a1);
extern s32 func_80171CC4(void * a0, void * a1);
extern s32 func_80171FFC(Unkstruct_80126B58 *a0, short *a1, s32 a2);
extern s32 func_80171D1C(void * a0, void * a1, s32 a2);
extern s32 func_8017248C(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern s32 func_80171E08(Unkstruct_80126B58 *arg0, SVECTOR *arg1, s32 arg2);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern void func_80172170(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_8017209C(Unkstruct_80126B58 *arg0, SVECTOR *arg1, s32 arg2, s32 arg3);
extern void func_801722CC(Unkstruct_80126B58 *a0);
extern void func_80172304(Unkstruct_80126B58 *a0);
extern void func_80172310(SVECTOR *a0);
extern void func_801723C4(Unkstruct_80126B58 *param_1, s32 param_2);
extern void func_80161C24(Unkstruct_80126B58 *, s32);
extern void func_80172414(Unkstruct_80126B58 *a0);
extern s32 func_801724EC(Unkstruct_80126B58 *a0);
extern s32 func_8017248C(Unkstruct_80126B58 *arg0, SVECTOR *arg1);
extern s32 func_80013450(s32);
extern s32 func_80172560(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern s32 func_8017261C(Unkstruct_80126B58 *a0);
extern s32 func_80172644(Unkstruct_80126B58 *a0);
extern s32 func_80172670(Unkstruct_80126B58 *a0);
extern s32 func_80172688(Unkstruct_80126B58 *a0);
extern s32 func_80172694(Unkstruct_80126B58 *a0);
extern s32 func_801726A0(Unkstruct_80126B58 *a0);
extern s32 func_801726AC(Unkstruct_80126B58 *a0);
extern s32 func_801726B8(Unkstruct_80126B58 *a0);
extern s32 func_801726C4(Unkstruct_80126B58 *a0);
extern s32 func_80172760(s32 a0);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
extern void (*D_80127088)(void);
extern s32 D_801270BC;
extern s16 D_80126B0C;
extern void func_801726D0(void * _arg0);
extern void func_80172710(void);
extern void func_80174684(void *);
extern void func_80172738(void);
extern SVECTOR D_80126B30;
extern s32 func_801727D0(void *a0);
extern void func_80172780(SVECTOR *a0);
extern void func_80172844(u8 *a0);
extern void func_8017280C(u8 *a0);
extern void func_8017288C(void);
extern s32 func_801728E4(void *a0);
extern void func_80172894(SVECTOR *a0);
extern void func_80172958(u8 *a0);
extern void func_80172920(u8 *a0);
extern s16 D_80126B36;
extern void func_80172958(u8 * a0);
extern void func_801729A8(void);
extern s32 func_801729F0(void *a0);
extern s16 D_80126B34;
extern s16 D_80126B32;
extern void func_801729B0(s32 a0);
extern void func_80172A8C(Unkstruct_80126B58 *a0);
extern void func_80172A2C(Unkstruct_80126B58 *param_1);
extern void func_80172ACC(Unkstruct_80126B58 *a0);
extern void func_80172B0C(void);
extern s32 func_80172B44(void *a0);
extern void func_80172B14(s16 a0);
extern s32 D_801150F8;
extern void func_80172BC8(Unkstruct_80126B58 *a0);
extern void func_80172B80(u8 *a0);
extern void func_80172C48(void);
extern void (*D_8018ADC4[])(void);
extern void func_80172CA0(void *a0);
extern void func_80172D14(u8 *a0);
extern void func_80172CDC(u8 *a0);
extern void func_80172D14(u8 * a0);
extern void func_80172D60(void);
extern s32 D_80127508;
extern s32 func_80172DAC(void *a0);
extern void func_80172D68(s32 a0);
extern void func_80172E20(u8 *a0);
extern void func_80172DE8(u8 *a0);
extern void func_80172E20(u8 * a0);
extern void func_80172E8C(void);
extern void func_8017303C(void *);
extern void func_80172E94(void);
extern void func_80172ED4(void);
extern void func_80172EFC(void);
extern void func_80172F24(void);
extern u8 D_800D47F4[];
extern void func_80172F4C(void);
extern void func_80172F9C(void);
extern u8 D_800D5C6C[];
extern void func_80172FEC(void);
extern s32 func_80173078(void *a0);
extern void func_8017303C(void * a0);
extern void func_801730FC(Unkstruct_80126B58 *a0);
extern void func_801730B4(s32 a0);
extern void func_8017316C(void);
extern s32 func_8017319C(void *a0);
extern void func_80173174(void);
extern u8 D_800D5AA0[];
extern void func_80173220(void *a0);
extern void func_801731D8(s32 *a0);
extern M2C_UNK D_8018AD88;
extern void func_80173220(void * arg0);
extern void func_80173294(void);
extern void func_801732C4(s32 *a0);
extern void func_8017329C(void);
extern void func_801732C4(s32 *a0);
extern void func_8017331C(s32 *a0);
extern void func_801732F4(void);
extern void func_8017331C(s32 *a0);
extern void func_80173374(s32 *a0);
extern void func_8017334C(void);
extern void func_80173374(s32 *a0);
extern void func_801733A4(void);
extern void func_801733CC(s32 a0);
extern void func_801734BC(s32 a0, SVECTOR *a1);
extern s16 D_80126B3E;
extern void func_80173460(s32 a0, SVECTOR *a1);
extern void func_801734BC(s32 arg0, SVECTOR *_unused1);
extern void (*D_8018ADF4[])(void);
extern void func_80173544(Unkstruct_80126B58 *a0);
extern void func_801735B8(Unkstruct_80126B58 *a0);
extern void func_80173580(u8 *a0);
extern s16 D_80126B40;
extern void func_801735EC(Unkstruct_80126B58 *a0);
extern void func_80173648(u8 *a0);
extern void func_801736A8(void);
extern s32 func_8014C118(void *a0, s32 a1, s32 a2);
extern s32 func_801736FC(void *a0);
extern void func_801736B0(s32 a0, s32 a1);
extern void func_80173770(u8 *a0);
extern void func_80173738(u8 *a0);
extern void func_801723C4(Unkstruct_80126B58 *param_1, s32 param_2);
extern void func_801737B0(void);
extern s32 func_801737E8(void *a0);
extern void func_801737B8(s16 a0);
extern void func_8017385C(Unkstruct_80126B58 *a0);
extern void func_80173824(u8 *a0);
extern void func_801738D4(void);
extern s32 func_8017390C(void *a0);
extern void func_801738DC(s16 a0);
extern void func_80173980(Unkstruct_80126B58 *a0);
extern void func_80173948(u8 *a0);
extern void func_801739D8(Unkstruct_80126B58 *a0);
extern void func_80173A20(void);
extern s32 D_8012750C;
extern void func_80173A60(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_80173A28(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern void (*D_8018AE30[])(void);
extern void func_80173B4C(void *a0);
extern void func_80173BC0(u8 *a0);
extern void func_80173B88(u8 *a0);
extern void func_80173C64(u8 *a0);
extern void func_80173E1C(Unkstruct_80126B58 *a0);
extern s16 D_80126938;
extern s16 D_80126B3A;
extern s32 func_800D128C(s32, s32);
extern void func_80174158(Unkstruct_80126B58 *a0);
extern s32 func_8002A088(s32);
extern s32 func_8002A2D4(s32);
extern s32 func_8002A544(s32);
extern s32 func_8002A7B4(s32);
extern s32 func_80174188(s32 a0);
extern void func_801741A8(s32 a0);
extern s32  func_800D0EC4(void);
extern void func_800D0F0C(s32, s32);
extern void func_80145EE8(s32);
extern void func_80173EF8(Unkstruct_80126B58 *param_1);
extern s32 func_8014BCEC(s32, s32);
extern void func_801741A8(s32 _arg0);
extern s16 D_80126B3C;
extern s16 D_8011F9C8;
extern void func_801741EC(Unkstruct_80126B58 *a0);
extern void func_80174274(void);
extern s32 func_801742A4(void *a0);
extern void func_8017427C(void);
extern void func_80174318(u8 *a0);
extern void func_801742E0(u8 *a0);
extern void func_80174354(void);
extern s32 func_80174384(void *a0);
extern void func_8017435C(void);
extern void func_801743F0(u8 *a0);
extern void func_801743C0(u8 *a0);
extern void func_801743F0(u8 * a0);
extern void func_80174430(void);
extern s32 func_80174474(void *a0);
extern void func_80174438(s32 a0);
extern void func_801744E0(u8 *a0);
extern void func_801744B0(u8 *a0);
extern void func_80174524(void);
extern void func_80174554(s32 arg0);
extern void func_8017452C(void);
extern void func_80174554(s32 arg0);
extern void func_801745AC(s32 *a0);
extern void func_80174584(void);
extern void func_801745AC(s32 *a0);
extern void func_80174604(void);
extern void func_801745DC(void);
extern void func_80174630(void);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
extern void func_80174674(void);
extern void func_801746A4(void);
extern s32 func_800CF8CC(void);
extern void func_80174714(void);
extern s32 func_80174754(void);
extern s16 func_80174764(void);
extern s16 func_80174774(void);
extern s32 func_801747CC(void *a0);
extern void func_80174784(void);
extern s32 func_801747AC(s32 a0);
extern s32 func_80174808(u8 *a0);
extern void func_8017481C(void);
extern s32 func_80174888(Unkstruct_80126B58 *a0);
extern void func_80174824(void);
extern void func_8017484C(s32 a0);
extern void func_801748C4(Unkstruct_80126B58 *a0);
extern void func_801748E4(void);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern s32 func_8017496C(void *a0);
extern s32 D_80126954;
extern s32 D_80126950;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern void guess_SetMainCameraDefaults(void);
extern s32 func_801749C8(Unkstruct_80126948 *param_1);
extern s32 func_801749A8(s32 a0);
extern void func_80174BBC(Unkstruct_80126948 *a0);
extern void func_8012A0E0(void);
extern void func_80174BF4(void *a0);
extern void (*D_8018AE88[])();
extern void func_80174BF4(void * arg0);
extern s32 func_80174CB0(Unkstruct_80126948 *, s32);
extern s32 func_80174C60(s32 a0);
extern void func_80174C80(Unkstruct_80126948 *a0);
extern s32 D_8012697C;
extern u16 D_80126980;
extern s32 func_80174F28(Unkstruct_80126948 *a0);
extern void func_80174E9C(s32 a0);
extern void func_80174EF0(s32 a0, s16 a1);
extern s32 func_80175014(Unkstruct_80126948 *a0, Unkstruct_80180FE8 *a1, s32 a2);
extern void func_80174F64(Unkstruct_80126948 *a0);
extern void func_80174FBC(Unkstruct_80126948 *a0);
extern s32 func_8017509C(Unkstruct_80180FE8 *a0, s32 a1, SVECTOR *a2, SVECTOR *a3);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern void func_80175114(Unkstruct_80126B58 *a0);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern void func_80175150(s32 *a0);
extern void (*D_8018AE98[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018AEA0[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175494(void);
extern void (*D_8018B008[])();
extern void func_801758FC(void);
extern void func_80175820(void);
extern s32 func_801759D8(void);
extern void func_8017553C(s32 *param);
extern void func_801757A0(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80175590(Unkstruct_8011F7A8 *arg0);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_801757A0(s32);
extern void func_80175624(void *a0);
extern void func_801757E0(int);
extern void func_80175668(void);
extern void (*D_8018B014[])();
extern void func_80175690(s32 *param);
extern void func_80175DA8(s32 a0);
extern void func_80175AB8(s32 a0);
extern void func_80176144(s32 a0);
extern void func_801756E4(Unkstruct_8011F7A8 *arg0);
extern void func_80175798(void);
extern void func_80176734(s32 a0);
extern void func_80176218(s32 a0);
extern void func_80176D00(s32 a0);
extern void func_801757E0(s32 a0);
extern s32 func_80178004(s32 a0, s32 a1, s32 a2);
extern u8 D_8011F7B1;
extern u16 guess_g_HudHpPanelX; // Names ledger: config/names.tsv guess_g_HudHpPanelX
extern u16 guess_g_HudHpPanelY; // Names ledger: config/names.tsv guess_g_HudHpPanelY
extern s16 D_8011F81E;
extern void * func_80177784(Sp_80175DA8 *a0, s32 a1, s32 a2, s32 a3);
extern u32 guess_IntToBcd(s32 a0, s32 a1);
extern void *func_801777BC(Sp_80175DA8 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern u16 guess_g_HudShownHp; // Names ledger: config/names.tsv guess_g_HudShownHp
extern u16 D_8011F82A;
extern u32 * func_80176D94(void *param_1, u32 param_2, s16 param_3_);
extern void func_801778A8(Sp_80175DA8 *param_1, unsigned int param_2, short param_3, short param_4);
extern void func_80176FF4(Sp_80175DA8 *a0);
extern u16 D_8011F830;
extern u16 D_8011F82E;
extern u32 * func_801770E0(void *param_1, u32 param_2, s16 param_3_);
extern void func_80177340(Sp_80175DA8 *a0);
extern u8 D_8011F837;
extern u8 guess_g_HudPlayerRecord; // Names ledger: config/names.tsv guess_g_HudPlayerRecord
extern u8 D_8011F7AB;
extern u32 * func_8017742C(u32 *param_1, s32 param_2, s32 param_3);
extern void func_801776EC(u8 *a0);
extern void * func_80177784(Sp_80175DA8 *a0, s32 a1, s32 a2, s32 a3);
extern uint * func_80177EA4(uint *param_1, int param_2, uint param_3, int param_4);
extern void func_80177F84(s32 param_1, s32 param_2);
extern u32 * func_80178298(Sp_80175DA8 *param_1, u8 *param_2, short param_3, short param_4);
extern M2C_UNK D_801D7D30;
extern void guess_ShowEneLabelAndValue(u16 *arg0);
extern void func_801787D4(void);
extern void func_8012A908(void);
extern void func_8017869C(Unkstruct_801202A0 *a0);
extern void func_80130D0C(Unkstruct_801202A0 *a0);
extern void func_8013E370(void);
extern s32 D_8011DB08;
extern void func_8017849C(void);
extern void func_8013E4B4(void);
extern s16 D_801270C4;
extern s32 D_801274D8;
extern s16 D_801270C2;
extern u8 D_801270C6;
extern u8 D_801270C7;
extern s32 D_801274DC;
extern s32 D_801274E0;
extern void func_80178608(void);
extern void func_80178744(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80178840(int param_1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern s16 D_801D99D0;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801D9008;
extern short D_801D9A44;
extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80178D18(void);
extern void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_CloseTextWindowIfOpen(s32 a0);
extern void func_80179B74(u16 *p);
extern void func_80179D30(u16 *a0);
extern void func_80179D78(u16 *a0);
extern void func_80179DCC(short a0);
extern void func_80179DF8(void);
extern void func_80179E1C(short a0);
extern void func_80179E48(s16 a0);
extern void func_80179E74(s16 a0);
extern void func_80179EA0(u16 *a0);
extern void func_80179EE8(short a0);
extern void func_80179F14(s16 a0, s16 a1);
extern void func_80179F44(void);
extern void func_80179F6C(short a0);
extern void func_80179F98(u16 *a0);
extern void func_80179FEC(u16 *a0);
extern void func_8017A040(u16 *a0);
extern s32 D_801D9434;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801D945C;
extern void func_8017A144(s32 a0);
extern void func_8017A180(void);
extern void func_8017A1A8(void);
extern void func_8017A1D0(void);
extern void func_8017A1F8(void);
extern void func_8017A220(void);
extern void func_8017A248(void);
extern void func_8017A270(void);
extern void func_8017A298(void);
extern void func_8017A2C0(void);
extern void func_8017A2E8(void);
extern void func_8017A310(void);
extern void func_8017A338(void);
extern void func_8017A360(void);
extern void func_8017A388(void);
extern s16 D_801D9418;
extern s32 func_8017A3B0(void);
extern void func_80172310(SVECTOR *a0);
extern void func_80172780(SVECTOR *a0);
extern void func_80172894(SVECTOR *a0);
extern void func_801729B0(s32);
extern void func_80172B14(s16);
extern void func_80172C50(SVECTOR *a0);
extern void func_80172D68(s32);
extern void func_801733FC(s32 a0, SVECTOR *a1);
extern void func_80173460(s32 a0, SVECTOR *a1);
extern void func_801734BC(s32, SVECTOR *);
extern void func_801736B0(s32, s32);
extern void func_801737B8(s16);
extern void func_801738DC(s16);
extern void func_80173A28(s32, s32, s32, s32, s32, s32);
extern void func_80174438(s32);
extern void func_8017A4AC(void);
extern s32 func_8017AD0C(s32 arg0);
extern s32 func_8017AD0C(s32);
extern s32 func_8017ADE8(s32 a0);
extern s32 func_8017AE08(void);
extern void func_8017B0E4(int param_1, int param_2);
extern s16 D_801D941C;
extern u16 D_801D949C;
extern u16 D_801D949E;
extern u16 D_801D94A0;
extern void func_8017B1D8(void);
extern void func_8017B238(s32 param_1, s32 param_2);
extern s32 func_8017B368(s32 param);
extern void func_8017B614(s32 param_1, s32 param_2);
extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ
extern u8 D_8012694C;
extern s16 D_801D9494;
extern s16 D_801D9496;
extern s16 D_801D9498;
extern s16 D_801D948C;
extern s16 D_801D948E;
extern s16 D_801D9490;
extern void func_8017B7A8(void *arg0);
extern s16 D_801D94AC;
extern s16 D_801D94AE;
extern s16 D_801D94B0;
extern s16 D_801D94B4;
extern s16 D_801D94B6;
extern s16 D_801D94B8;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801D94A4;
extern short D_801D94A6;
extern short D_801D94A8;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801D943C;
extern SV4 D_801D9444;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801D9464[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801D9460)(void);
extern void func_8017BD50(int param_1);
extern void (*D_8018B1F0[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_8018B214[])(void);
extern void func_8017BEBC(void *a0);
extern void func_8017C0BC(Unkstruct_8011D030 *p);
extern void (*D_8018B21C[])(void);
extern void func_8017C150(void *a0);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern u8 D_8018B208;
extern void func_8017C18C(s32 a0);
extern void func_8017C230(Unkstruct_8011D030 *a0);
extern void (*D_8018B334[])(void);
extern void func_8017CC90(void *a0);
extern void (*D_8018B38C[])(void);
extern void func_8017D0E8(void *a0);
extern void (*D_8018B3A0[])(void);
extern void func_8017D714(Unkstruct_80126B58 *a0);
extern void (*D_8018B3B4[])(void);
extern void func_8017D9B4(void *a0);
extern void func_8017DC70(s32 arg0);
extern void (*D_8018B568[])(void);
extern void func_8017EB50(void *a0);
extern void func_8017F0C8(void);
extern s32 func_8017EB8C(s32 a0);
extern s32 func_8017EBD0(void);
extern void (*D_8018B570[])(void);
extern void func_8017EBF4(void *a0);
extern void func_8017F0F0(void);
extern s32 func_8017EC30(s32 a0);
extern void (*D_8018B578[])(void);
extern void func_8017EC74(void *a0);
extern void func_8017F118(void);
extern s32 func_8017ECB0(s32 a0);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);
extern s32 func_8017ECF0(u8 *a0);
extern s32 func_800D1EBC(void);
extern void func_8017ED6C(void);
extern void (*D_8018B584[])(void);
extern void func_8017ED8C(void *a0);
extern void func_8017F140(void);
extern s32 func_8017EDC8(s32 a0);
extern s32 func_8017EE08(Dst *a0);
extern void func_8017EE7C(void);
extern void (*D_8018B590[])(void);
extern void func_8017EE9C(void *a0);
extern s32 func_8017EED8(Dst *a0);
extern void (*D_8018B59C[])(void);
extern void func_8017EF4C(void *a0);
extern s32 func_8017EF88(Dst *a0);
extern void (*D_8018B5A8[])(void);
extern void func_8017F024(void *a0);
extern void func_8017F49C(void);
extern s32 func_8017F060(s32 a0);
extern s32 func_8017F0A4(void);
extern void (*D_8018B614[])(void);
extern void func_8017F168(void *a0);
extern u8 D_801C8570[];
extern u8 D_801C8610[];
extern void func_8017F1A4(u8 *a0);
extern u8 D_8018B5B0;
extern s16 D_8018B602[];
extern u32 D_800D6078;
extern u32 D_800D6118;
extern void func_8017F3AC(Unkstruct_80126B58 *param_1);
extern s32 func_8017F378(s32 param_1);
extern void func_8017F1E4(s32 param_1);
extern const Blk8 D_801D8018;
extern s32 func_80171CC4(void*, void*);
extern void func_8017F298(void *arg0);
extern const Blk8 D_801D8020;
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void func_8017F310(u32 arg0);
extern s8 D_8018B5FC;
extern s32 func_8017F378(s32 param_1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017F724(void *a0);
extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern s16 D_801274E8;
extern void func_8017F4C4(void);
extern void func_8017F590(void);
extern void func_8017F658(void);
extern void (*D_8018B624[])(void);
extern void func_8017FA84(s32 a0, s16 *a1, u32 a2);
extern void func_8017FA2C(s32 a0);
extern s32 guess_EaseToward(s32, s32, s32);
extern s32 func_80012ABC(s16 a0, s16 a1, s32 a2);
extern void func_80187478(u16*, s16*);
extern void ApplyMatrixSV(void *m, void *vin, void *vout);
extern void func_8017FA84(s32 a0, s16* a1, u32 a2);
extern void (*D_8018B754[])(void *);
extern void (*D_8018B768[])(void *);
extern void func_8017FC50(void *param_1);
extern Unkstruct_801202A0 *func_8012E504(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143970(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern u8 D_8018B720[];
extern u8 D_80187B3C[];
extern void func_8017FCE0(void *a0);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern s32 D_801D9740;
extern void func_8017FDB4(s32 a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 D_8018B774;
extern void func_8017FE60(s32 a0);


extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 D_801ADB78;
extern s32 D_8018B6A8;
extern s32 D_801D9740;

void func_8017FF7C(s32 a0in) {
    s32 arg0;
    s32 var;
    arg0 = a0in;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u &= 0xFFFE;
    switch (CAST_WIDTH(u16, arg0, 0x5E)) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 0xB:
    case 0xC:
    case 0x10:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1D:
    case 0x20:
        CAST_ALIAS(u16, arg0, 0x34) = 1;
        func_80132288(&D_801D9740, &D_8018B6A8, D_801ADB78);
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
        guess_UpdateActorModelMatrix(arg0);
        break;
    case 0x1E:
        ((Unkstruct_801202A0 *)arg0)->unkAA = 0x100;
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
        break;
    case 0x1F:
        var = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)arg0)->unkAA = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        CAST_WIDTH(u16, var, 0x1C) = 0x400;
        ((Unkstruct_8001C9D0 *)var)->head.unk18.w.unk18.u = 0x400;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x200;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk2C.u |= 0x10;
        CAST_SIGN(u16, arg0, 0x70) |= 0x8000;
        guess_RequestSound(0x6A8, 0);
        break;
    }
}



#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80180234(void *a0);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern s32 D_801D9740;

void func_80180088(s32 a0) {
    if (guess_TickWaitTimer(a0) != 0) {
        func_80180234((void *)a0);
    }
    func_8013240C((s32)&D_801D9740);
}


void func_801800D0(s32 a0)
{
    extern u16 D_801D9750[];
    extern u16 D_801D9754;

    if ((((Unkstruct_801202A0 *)a0)->unkAA != 0) && ((u32)(((Unkstruct_801202A0 *)a0)->unkAA - 0x10) < 0xE1))
    {
        if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0)
        {
            D_801D9750[0] = (s16)((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.u >> 1;
            D_801D9750[1] = (s16)((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.u >> 1;
            D_801D9754 = (s16)((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1C.u >> 1;
            CAST_ALIAS(s16, a0, 0xFC) = 1;
        }
        else
        {
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.u = D_801D9750[0];
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.u = D_801D9750[1];
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1C.u = D_801D9754;
        }
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 a0);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_80180250(void *a0);

void func_801801AC(s32 a0) {
    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) < 0x1000) {
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) += 0x400;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0x400;
    }
    if (guess_TickWaitTimer(a0)) {
        func_8002AC00(9);
        func_8002A04C(a0);
        func_80180250((void *)a0);
    }
}


void func_80180234(void *a0) {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
    }


void func_80180250(void *arg0) {
    s32 *ptr;

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) == 0) {
        ptr = CAST_SIGN(s32 *, (s32)arg0, 0x68);
        if (ptr != NULL) {
            if ((CAST_SIGN(s16, (s32)arg0, 0x72) & 0x8000) != 0) {
                *(u16 *)((s32)ptr + 0xA) &= 0x7FFF;
            }
        }
    }

    guess_FreeActor(arg0);
    guess_SetGameFlag(0x9D, 1);
}


void func_801802C4(s32 arg0) {
    extern u8 D_8018B8EC;
    s32 e;

    guess_RequestSound(0x526, 0);
    e = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.b;
    if (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)arg0)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)arg0)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)arg0)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)arg0)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        func_8016AA50(arg0, ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk60.s);
        if (CAST_SIGN(u16, (s32)arg0, 0x82) & 1) {
            guess_RespawnSmallObjectType1E(arg0);
            guess_StartPadVibration((void *)&D_8018B8EC);
        }
    }
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u & 0xFFFE;
    {
        s32 r = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        *(s16 *)(r + 0x12) = (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk62 + 0x800) & 0xFFF;
    }
    {
        s32 r2 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        *(s16 *)(r2 + 0x14) = 0;
        *(s16 *)(r2 + 0x10) = 0;
    }
    guess_UpdateActorModelMatrix(arg0);
    guess_ClearVelocityAndSetGravity(arg0);
    ((Unkstruct_801202A0 *)arg0)->unkC2.u = 1;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
}


extern s32 func_8012CBCC(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80131C78(Unkstruct_801202A0 *a0);

void func_801803B0(s32 param_1) {
    s32 v0;

    v0 = func_8012CBCC(param_1);
    if ((v0 & 0xFF) == 2) {
        func_80131E00(param_1, 0x12);
    } else {
        v0 = guess_TickWaitTimer(param_1);
        if (v0 != 0) {
            func_80131C78(param_1);
        }
    }
}


#include "common.h"

void func_80180410(void *a0)
{
    ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8A10;

    if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x320) {
        ((Unkstruct_801202A0 *)a0)->unk76.s = 0x384;
    }
}


extern u8 D_8018B8CC[];
extern s32 D_801C0028;

void func_80180444(void *arg0) {
    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk10.w.unk10.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unkC2.u = 0;
    guess_SetLocalVelocity((s32)arg0, (s32)D_8018B8CC);
    guess_StartActorSequence((s32)arg0, (void *)&D_801C0028);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
    *(u8 *)((u8 *)arg0 + 0x109) = 0x28;
}


extern void func_800291C8(s32, s32);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8012CBCC(s32 a0);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 D_801D9758;
extern s32 D_801D975C;
extern s32 D_801C00D0;
extern s32 D_801C0200;
extern s16 D_801C03F0;
extern s32 D_8018B8C0;
extern u16 D_8018B8E4;
extern u16 D_8018B8E6;
extern u16 D_8018B8E8;

void func_801804A0(s32 a0) {
    register u16 *s2 __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    s32 s3;
    s32 s4;
    u16 *s5;
    s32 pad[4];
    s32 D;
    s32 t;
    s32 r2;
    s16 *ent;

    switch (((Unkstruct_801202A0 *)a0)->unkC2.u) {
    case 0:
        D_801D9758 = D = func_8012CBCC(a0);
        if (D & 0x2000) {
            if (D & 0x1000) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
                ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
                CAST_WIDTH(u16, a0, 0x5E) = 0;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
                guess_StartActorSequence(a0, &D_801C00D0);
                guess_RequestSound(0x531, 0);
                guess_RequestSound(0x526, 0);
                func_800291C8(0xA, 0x3025);
                return;
            }
            guess_SpawnActorType1C(a0, 1);
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 1;
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        }
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t >= 0x78) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            CAST_ALIAS(s16, a0, 2) = 3;
            CAST_ALIAS(s32, a0, 0x1C) = 2;
            CAST_ALIAS(u16, a0, 0xFC) = 0x3C;
            CAST_ALIAS(u16, a0, 6) = D_8018B8E4;
            CAST_ALIAS(u16, a0, 0xA) = D_8018B8E6;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_8018B8E8;
            guess_SnapActorToGround((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8A10;
            if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x320) {
                ((Unkstruct_801202A0 *)a0)->unk76.s = 0x384;
            }
            func_800291C8(0xA, 0x3025);
        }
        break;

    case 1:
        D_801D975C = ((Unkstruct_801202A0 *)a0)->unk14.val;
        D_801D9758 = D = func_8012CBCC(a0);
        if (D & 0x2000) {
            if (D & 0x1000) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
                ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
                CAST_WIDTH(u16, a0, 0x5E) = 0;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
                guess_StartActorSequence(a0, &D_801C00D0);
                guess_RequestSound(0x531, 0);
                guess_RequestSound(0x526, 0);
                func_800291C8(0xA, 0x3025);
                return;
            }
            guess_SpawnActorType1C(a0, 1);
            {
                s32 n;
                n = D_801D975C;
                ((Unkstruct_801202A0 *)a0)->unkC2.u = 2;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
                ((Unkstruct_801202A0 *)a0)->unk14.val = -n;
            }
        }
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t >= 0x28) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            CAST_ALIAS(s16, a0, 2) = 3;
            CAST_ALIAS(s32, a0, 0x1C) = 2;
            CAST_ALIAS(u16, a0, 0xFC) = 0x3C;
            CAST_ALIAS(u16, a0, 6) = D_8018B8E4;
            CAST_ALIAS(u16, a0, 0xA) = D_8018B8E6;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_8018B8E8;
            guess_SnapActorToGround((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8A10;
            if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x320) {
                ((Unkstruct_801202A0 *)a0)->unk76.s = 0x384;
            }
            func_800291C8(0xA, 0x3025);
        }
        break;

    case 2:
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        D_801D9758 = D = func_8012CBCC(a0);
        if (D & 0x2000) {
            if (D & 0x1000) {
                void *p;
                ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
                ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
                CAST_WIDTH(u16, a0, 0x5E) = 0;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
                p = &D_801C00D0;
                guess_StartActorSequence(a0, p);
                p = 0;
                guess_RequestSound(0x531, 0);
                guess_RequestSound(0x526, 0);
                func_800291C8(0xA, 0x3025);
                guess_StartActorSequence(a0, &D_801C00D0);
            } else {
                t = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
                if (t >= 0x11) {
                    func_80131C78(a0);
                    guess_StartActorSequence(a0, &D_801C0200);
                    s2 = (u16 *)guess_g_ObjectTable;
                    s5 = s2 + 0x3240;
                    s4 = 0;
                    if (s2 != s5) {
                        s3 = a0 + 4;
                        do {
                            ent = (s16 *)(s2 + 2);
                            if (*s2 == 0xF2) {
                                if (func_8012BC60((void *)s3, (void *)ent) < 0x4000) {
                                    s4 = 1;
                                    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                                    r2 = func_8012B6D4((s16 *)s3, ent);
                                    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = r2;
                                    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)s2;
                                    guess_StartActorSequence(a0, &D_801C03F0);
                                    guess_UpdateActorModelMatrix(a0);
                                    guess_SetVelocityXZFromLocal(a0, &D_8018B8C0);
                                    *(s16 *)(a0 + 0x16) = -2;
                                }
                            }
                            s2 += 0x86;
                        } while (s2 != s5);
                    }
                    if (!s4) {
                        guess_SnapActorToGround((void *)a0);
                        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
                    }
                    func_800291C8(0xA, 0x3025);
                }
                if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 3) {
                    guess_SpawnActorType1C(a0, 1);
                }
            }
        }
        break;
    }

    t = *(u8 *)(a0 + 0x109) - 1;
    *(u8 *)(a0 + 0x109) = t;
    if ((t & 0xFF) == 0) {
        func_800291C8(0xA, 0x3025);
    }
}


#define SHARED_FN func_80180904
#include "../shared/ov/cls_488528b703db.h"
#undef SHARED_FN


#include "common.h"

extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);

void func_801809A4(s32 a0)
{
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0: {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        if (v0 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    }
    case 1: {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        if ((v0 & 2) != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1600;
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1600;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x400;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1800;
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1800;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x100;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFFEF;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1000;
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            guess_ClearVelocityAndSetGravity(a0);
        }
        break;
    }
    case 2:
        if (func_8012CBCC(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8A10;
            if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x320) {
                ((Unkstruct_801202A0 *)a0)->unk76.s = 0x384;
            }
        }
        break;
    }
}


void func_80180B44(void *a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;

    *(s32 *)(v1 + 0x4) = *(s32 *)(v1 + 0x4) & 0x7FFFFFFF;
    ((Unkstruct_801202A0 *)a0)->unkFC.u = 0;
    func_800291C8(0xA, 0x3065);
}


#include "common.h"

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 guess_GetStoryProgress(void);
extern s32 guess_TestGameFlag(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 func_80143970(s32 a0);
extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void func_800291C8(s32 a0, s32 a1);

extern s32 D_8018B7E4[];
extern u8 D_8018B818[];
extern u8 D_801C01A8[];
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s16 D_801C03F0;
extern s32 D_8018B8C0;

void func_80180B84(void *a0) {
    u16 *s2;
    s32 s3;
    s32 s4;
    u16 *s5;
    s32 arg;
    s16 *ent;
    s32 r2;

    if (guess_InitActorModel((s32)a0, (s32)D_8018B7E4) == 0) {
        return;
    }
    if ((u32)guess_GetStoryProgress() >= 0x14 || (guess_TestGameFlag(0xDF) & 0xFF) == 0) {
        guess_FreeActor(a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x808A;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 3;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8018B818;
    arg = (s32)a0;
    guess_ClearVelocityAndSetGravity(arg);
    s4 = 0;
    s2 = (u16 *)guess_g_ObjectTable;
    guess_StartActorSequence((s32)a0, D_801C01A8);
    guess_SnapActorToGround(a0);
    func_80143970((s32)a0);
    s5 = s2 + 0x3240;
    if (s2 != s5) {
        s3 = (s32)a0 + 4;
        do {
            ent = (s16 *)(s2 + 2);
            if (*s2 == 0xF2) {
                if (func_8012BC60((void *)s3, (void *)ent) < 0x4000) {
                    s4 = 1;
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                    r2 = func_8012B6D4((s16 *)s3, ent);
                    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = r2;
                    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)s2;
                    guess_StartActorSequence((s32)a0, &D_801C03F0);
                    guess_UpdateActorModelMatrix((s32)a0);
                    guess_SetVelocityXZFromLocal((s32)a0, (s32)&D_8018B8C0);
                    *(s16 *)((s32)a0 + 0x16) = -2;
                }
            }
            s2 += 0x86;
        } while (s2 != s5);
    }
    if (!s4) {
        guess_SnapActorToGround(a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
    func_800291C8(0xA, 0x3025);
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
}


void func_80180D3C(s32 arg0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 func_8012B6D4(s16 *a0, s16 *a1);
    extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
    extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
    extern void func_801746DC(void);
    extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
    extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
    extern void func_80178D18(void);
    extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
    extern u8 D_801C02A8[];
    extern u8 D_801C0178[];
    extern s32 D_8018B878;

    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk12.u =
        func_8012B6D4((s16 *)(arg0 + 4), (s16 *)(((Unkstruct_801202A0 *)arg0)->unkCC.val + 4));
    guess_StartActorSequence((s32)arg0, (void *)D_801C02A8);
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    if (--((Unkstruct_801202A0 *)arg0)->unk1C.s == 0) {
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk10.u ^= 0xFE0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 2;
    }

    switch (((Unkstruct_801202A0 *)arg0)->unk10A.s) {
    case 0:
        break;
    case 1:
        if (((s32 (*)(s32))func_8012BD14)((s32)arg0) < 0x1001) {
            func_80178B18((s32)arg0, (s32)&D_8018B878);
            func_801746DC();
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)arg0)->unk20.p)->head.unk10.w.unk12.u = func_8012B8A4((s16 *)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk10A.s = 2;
        }
        break;
    case 2:
        if (func_801789AC((s32)arg0) == 1) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk10A.s = 0;
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u |= 0x200;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
            guess_StartActorSequence((s32)arg0, (void *)D_801C0178);
            func_8012E688((s32)arg0, 0x525, 0);
        }
        break;
    default:
        break;
    }
}


extern void (*D_8018B8FC[])(void *);

void func_80180E94(void *a0) {
    s16 count = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    if (count != 0) {
        s32 ptr = ((Unkstruct_801202A0 *)a0)->unk20.val;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = count - 1;
        *(s32 *)(ptr + 4) = *(s32 *)(ptr + 4) ^ 0x80000000;
    }
    D_8018B8FC[((Unkstruct_801202A0 *)a0)->unk2.u](a0);
}



extern void (*D_8018B92C[])(void);

void func_80180F00(void *a0) {
    D_8018B92C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u8 *func_8012913C(s32 a0);

void func_80180F3C(s32 s0) {
    u8 *v1 = func_8012913C(0x2B);
    if (v1 != 0) {
        u16 v0 = ((Unkstruct_801202A0 *)s0)->extD.kSC03_029_80180E94.unk106 + 1;
        v0 &= 3;
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_029_80180E94.unk106 = v0;
        CAST_WIDTH(s32, v1, 0x2C) = v0;
        CAST_WIDTH(s32, v1, 4) = ((Unkstruct_801202A0 *)s0)->unk4.val;
        CAST_WIDTH(s32, v1, 8) = ((Unkstruct_801202A0 *)s0)->unk8.val;
        CAST_WIDTH(s32, v1, 0xC) = ((Unkstruct_801202A0 *)s0)->unkC.val;
    }
}



extern void (*D_8018B934[])(void);

void func_80180FB0(void *a0) {
    D_8018B934[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 rand(void);

void func_80180FEC(s32 a0) {
    extern u8 D_801C0178[];
    extern u8 D_801C01A8[];

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        switch (rand() & 3) {
        case 0:
            guess_StartActorSequence(a0, D_801C0178);
            func_8012E688(a0, 0x525, 0);
            break;
        case 1:
            guess_StartActorSequence(a0, D_801C01A8);
            break;
        case 2:
            guess_StartActorSequence(a0, D_801C0178);
            break;
        case 3:
            guess_StartActorSequence(a0, D_801C01A8);
            break;
        }
    }
}

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);


extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_8018B8C0;
extern s32 D_801C02A8;

void func_801810BC(void *a0) {
    void *s0;
    void *s2;
    s32 s1;
    s32 v0;
    void *a02;
    a02 = a0;

    s0 = a02;
    s2 = (u8 *)s0 + 4;
    s1 = ((Unkstruct_801202A0 *)s0)->unkCC.val + 4;
    v0 = func_8012B6D4((s16 *)s2, (s16 *)s1);
    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)s0 + 0x20))->head.unk10.w.unk12.u = v0;
    guess_UpdateActorModelMatrix((s32)s0);
    guess_SetVelocityXZFromLocal((s32)s0, (s32)&D_8018B8C0);
    if (func_8012CBCC((s32)s0) & 0xA000) {
        *(u16 *)((u8 *)s0 + 0x16) -= 2;
    }
    if (func_8012BC60((VECTOR *)s2, (VECTOR *)s1) < 0x900) {
        guess_SnapActorToGround(s0);
        ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
        guess_StartActorSequence((s32)s0, (void *)&D_801C02A8);
        ((Unkstruct_801202A0 *)s0)->unk98.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 2;
    }
}


#include "common.h"

extern void func_80180F3C(s32 s0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern void func_800291C8(s32, s32);

extern u16 D_8018B8E4;
extern u16 D_8018B8E6;
extern u16 D_8018B8E8;

void func_8018118C(void *a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    u16 v0;

    *(u16 *)(v1 + 0x10) = *(u16 *)(v1 + 0x10) - 0x30;

    v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 2;
    v1 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v1;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0;
    v1 &= 7;
    if (v1 == 0) {
        func_80180F3C((s32)a0);
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
        CAST_ALIAS(s16, (s32)a0, 0x2) = 3;
        CAST_ALIAS(s32, (s32)a0, 0x1C) = 2;
        CAST_ALIAS(u16, (s32)a0, 0xFC) = 0x3C;
        CAST_ALIAS(u16, (s32)a0, 0x6) = D_8018B8E4;
        CAST_ALIAS(u16, (s32)a0, 0xA) = D_8018B8E6;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_8018B8E8;
        guess_SnapActorToGround(a0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8A10;
        if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x320) {
            ((Unkstruct_801202A0 *)a0)->unk76.s = 0x384;
        }
        func_800291C8(0xA, 0x3025);
    }
}


void func_8018127C(s32 arg0) {
}

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_8018B910[];
extern u8 D_8018B91C[];

void func_80181284(s32 arg0)
{
    s32 v0;
    s32 v1;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_8018B910);
        guess_StartActorSequence(arg0, (void *)D_8018B91C);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0x100;
        guess_SnapActorToGround((void *)arg0);

        v1 = 0x1800;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u = v1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = v1;
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = v1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk2C.u |= 0x10;
    }
}



extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);

void func_80181338(void *a0)
{

    extern u8 D_801D9760[];
    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_801D9760 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x80);
    p[2] = 0xFF;
    p[1] = 0xFF;
    p[0] = 0xFF;
    p[5] = 0x40;
    p[4] = 0x40;
    p[6] = 0x80;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}




/* Declaration reconciliation with src/ov_SC03_118/ov_SC03_118_jr_8017FB84.c:
 *  - D_801D9760: the TU already declares it at line 4526 as `extern u8 D_801D9760[];`
 *    (used by the banked func_801885D0 just above the splice point). The draft had
 *    `extern s32 D_801D9760[]` -> "conflicting types". Lever (A): conform the decl
 *    VERBATIM and keep the disagreement at the use site, which already casts the
 *    decayed pointer to s32. Zero bytes change.
 *  - func_801292C8: not declared anywhere in this TU, but src/shared/engine_core.h
 *    declares it as `extern void func_801292C8(u8 *a0);` inside four DEFINE_ macros
 *    (6304/8491/13623/13794). None of those macros is expanded in this TU today, but
 *    conforming to that shape now makes the splice conflict-proof if one ever is.
 *    $a0 already holds the incoming pointer, so passing it costs no instruction
 *    (jal + nop delay slot, exactly as in the target).
 */

extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_801813FC(void *a0) {

    extern u8 D_801D9760[];
    s32 v0;
    s32 v1;
    s32 a1;
    s32 a2;
    u8 *v1ptr;

    v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
    do { v1 = CAST_WIDTH(s32, (s32)a0, 0x2C); } while (0);
    a1 = v0 - 1;
    /* §21 zero-byte re-tie barrier: without it gcc's scheduler hoists the 0x2C load
     * (and its sll) ahead of the 0x1C load + addiu pair -- the 4-slot SCHEDULE-REORDER
     * residual. Folding the shift into the address expression fixes the order but then
     * swaps $v0/$v1 across the sll/lui pair (REGALLOC-PERM). The re-tie keeps the
     * in-place `v1 <<= 6` form (so the shift stays in $v1) AND anchors it after the
     * two loads. Emits no code. */
    v1 = v1 << 6;
    a2 = (s32)D_801D9760 + v1;
    v1ptr = CAST_SIGN(u8 *, (s32)a0, 0x20);

    ((Unkstruct_8011DB30 *)a0)->unk1C.s = a1;

    if (!(a1 == -1)) {
        v0 = 0x10 - a1;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk1A.u = v0 << 8;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk18.u = v0 << 8;

        v1 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
        v0 = (v1 << 8) - v1;
        if (v0 < 0) {
            v0 = v0 + 0xF;
        }
        v0 = (u32)v0 >> 4;

        *(u8 *)(a2 + 0x2) = v0;
        *(u8 *)(a2 + 0x1) = v0;
        *(u8 *)(a2 + 0x0) = v0;

        v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 2;
        *(u8 *)(a2 + 0x5) = v0;
        *(u8 *)(a2 + 0x4) = v0;

        *(u8 *)(a2 + 0x6) = ((Unkstruct_8011DB30 *)a0)->unk1C.s << 3;
    } else {
        func_801292C8((u8 *)a0);
    }
}



extern void (*D_8018B944[])(void);

void func_801814B0(void *a0) {
    D_8018B944[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u8 func_8014BF6C(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_801814EC(void *a0) {
    s32 s0;

    s0 = ((s32 (*)(void))func_8014BF6C)();
    while ((s0 & 0xFF) != 0) {
        guess_SpawnActor(0x103, (s0 & 0xFF) - 1, (s32)a0);
        s0 = s0 - 1;
    }
    func_8012AD50(a0);
}


void func_80181554(void) {
}


extern void (*D_8018B94C[])(void);

void func_8018155C(void *a0) {
    D_8018B94C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80181708(void *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

extern s32 D_801D2038[];
extern s32 D_8118B93C[];

void func_80181598(void *a0)
{
    s32 s0;

    s0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
    if (s0 != 0) {
        guess_InitModelObject(s0, (s32)D_801D2038);
        ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = (s32)D_8118B93C;
        func_80181708(a0);
        func_8012AD50(a0);
    }
}


#include "common.h"

extern u8 func_8014BF6C(void);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_80181708(void *a0);
extern void func_801817D8(Unkstruct_801202A0 *a0, u8 *a1);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter

/* Packed struct to trigger lwl/lwr unaligned block copy (same idiom as the
 * banked twin ov_SC02_011:func_8018754C's BlockData). */

extern Block8_80181600 D_801D80B0;

void func_80181600(void *a0)
{
    u8 result;
    Block8_80181600 buffer;

    buffer = D_801D80B0;

    result = func_8014BF6C();

    if (!(((Unkstruct_801202A0 *)a0)->unk70.s < (result & 0xFF))) {
        guess_ClearVelocityAndSetGravity((s32)a0);
        guess_RequestSound(0x580, 0);
        guess_SetWaitTimer((s32 *)a0, 0x10);
        func_8012AD50(a0);
    } else {
        func_80181708(a0);
        if ((guess_g_FrameCounter & 0x3) == 0) {
            func_801817D8((u8 *)a0, (u8 *)&buffer);
        }
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
#define SHARED_FN func_801816C8
#include "../shared/ov/cls_fa96f43d4267.h"
#undef SHARED_FN


void func_80181708(void *a0) {
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 *D_8018B9A4[];
    extern u8 func_8014BF6C(void);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern void func_8012B260(Unkstruct_801202A0 *a0);


    Blk32_80181708 *dst;
    Blk32_80181708 *src;
    u8 result;
    s16 field70;
    u16 sp10[3];

    dst = (Blk32_80181708 *)((u8 *)CAST_SIGN(s32 *, (u8 *)a0, 0x20) + 0x34);
    src = (Blk32_80181708 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    *dst = *src;

    result = func_8014BF6C();
    field70 = ((Unkstruct_801202A0 *)a0)->unk70.s;
    guess_RotTransSVWithObjMatrix((s32)a0,
                  (s32)D_8018B9A4[result & 0xFF] + (field70 << 3),
                  (s32)sp10);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp10[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp10[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp10[2];

    func_8012B260((u8 *)a0);
}


#define SHARED_FN func_801817D8
#include "../shared/ov/cls_7e8d03210460.h"
#undef SHARED_FN



extern void (*D_8018B9B8[])(void);

#define SHARED_FN func_80181838
#include "../shared/ov/cls_2aabdf7eb7bf.h"
#undef SHARED_FN


void func_80181874(void) {
}

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8018187C
#include "../shared/ov/cls_3ec3edde387d.h"
#undef SHARED_FN


extern s32 func_800D0CE0(void);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
#define SHARED_FN func_801818B4
#include "../shared/ov/cls_3958d867cae6.h"
#undef SHARED_FN


extern s32 func_8012E544(s32);
extern void func_800D0C48(s32 a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);

void func_801818EC(void) {
    s32 *s0;
    s0 = (s32 *)func_8012E544(0x116);
    if (s0 != 0) {
        func_800D0C48(1);
        func_8012AD44(s0, 1);
        guess_SetWaitTimer(s0, 0x30);
    }
}



extern void (*D_8018BB08[])(void);

void func_80181940(void *a0) {
    D_8018BB08[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_8018BAF0[];

void func_8018197C(s32 a0) {
    s32 idx;
    s32 *entry;

    idx = ((Unkstruct_8011DB30 *)a0)->unk2C.val.s;
    entry = &D_8018BAF0[idx * 3];

    if (((Unkstruct_8017F1B8_2 *)entry)->unk6 != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = rand() % ((Unkstruct_8017F1B8_2 *)entry)->unk6;
    } else {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0;
    }

    ((Unkstruct_8011DB30 *)a0)->unk2.u += 1;
}



extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 rand(void);



void func_80181A30(s32 a0) {

    extern u8 D_8018B9C4[];
    extern s32 D_8018BAF0[];
    s32 effect;
    s32 count;
    s32 idx;
    s32 *entry;
    Quad_8018797C_80181A30 tmp;
    s32 off[3];
    u16 reload;

    effect = *(s32 *)(a0 + 0x20);
    count = *(s32 *)(a0 + 0x1c) - 1;
    *(s32 *)(a0 + 0x1c) = count;
    if (count == -1) {
        func_8001CC3C(effect, (s32)D_8018B9C4, 0, 0);
        ((Unkstruct_800B5BD8 *)effect)->head.unk24.b.unk27.u = 0x9c;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk1A.u = 0x4000;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk18.u = 0x4000;
        CAST_WIDTH(u32, effect, 4) = CAST_WIDTH(u32, effect, 4) | 0x50000040;

        idx = *(s32 *)(a0 + 0x2c);
        entry = &D_8018BAF0[idx * 3];
        guess_StartPairSequence(effect, a0 + 0x24, entry[0]);

        {
            s32 rnd;
            u32 sign;
            tmp = *(Quad_8018797C_80181A30 *)(entry[2] + 0x10);
            rnd = rand();
            off[0] = rnd % (tmp.a + 1);
            sign = rnd & 1;
            if (sign != 0) {
                off[0] = -off[0];
            }
            off[1] = rnd % (tmp.b + 1);
            if (sign != 0) {
                off[1] = -off[1];
            }
            off[2] = rnd % (tmp.c + 1);
            if (sign != 0) {
                off[2] = -off[2];
            }
        }

        *(s32 *)(a0 + 0x10) = *(s32 *)(entry[2] + 0) + off[0];
        *(s32 *)(a0 + 0x14) = *(s32 *)(entry[2] + 4) + off[1];
        *(s32 *)(a0 + 0x18) = *(s32 *)(entry[2] + 8) + off[2];

        {
            s32 rnd;
            u32 sign;
            tmp = *(Quad_8018797C_80181A30 *)(entry[2] + 0x30);
            rnd = rand();
            off[0] = rnd % (tmp.a + 1);
            sign = rnd & 1;
            if (sign != 0) {
                off[0] = -off[0];
            }
            off[1] = rnd % (tmp.b + 1);
            if (sign != 0) {
                off[1] = -off[1];
            }
            off[2] = rnd % (tmp.c + 1);
            if (sign != 0) {
                off[2] = -off[2];
            }
        }

        *(s32 *)(a0 + 0x2c) = *(s32 *)(entry[2] + 0x20) + off[0];
        *(s32 *)(a0 + 0x30) = *(s32 *)(entry[2] + 0x24) + off[1];
        *(s32 *)(a0 + 0x34) = *(s32 *)(entry[2] + 0x28) + off[2];

        reload = *(u16 *)((s32)entry + 4);
        *(u16 *)(a0 + 2) = *(u16 *)(a0 + 2) + 1;
        *(u32 *)(a0 + 0x1c) = reload;
    }
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(S800D22E4*);

#define SHARED_FN func_80181D9C
#include "../shared/ov/cls_60540aa768e1.h"
#undef SHARED_FN



extern void (*D_8018BBBC[])(void);

void func_80181E44(void *a0) {
    D_8018BBBC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80181E80
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern u16 guess_g_ScreenWidth; // Names ledger: config/names.tsv guess_g_ScreenWidth
extern u16 guess_g_ScreenHeight; // Names ledger: config/names.tsv guess_g_ScreenHeight
extern u8 *D_8018BBA4[];

extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_80182050(u8 *a0, u8 *a1);
extern void func_801820E4(u8 *arg0);






void func_80181EA0(u8 *arg0)
{
    u8 *s0;
    s32 sp10[2];
    s32 flag;

    s0 = D_8018BBA4[((Unkstruct_801202A0 *)arg0)->unkFC.s];

    {
        void *r0 = &guess_g_CameraWsMatrix;
        gte_SetRotMatrix(r0);
        gte_SetTransMatrix(r0);
    }

    guess_CopyVec3HighHalves((s32) arg0 + 4, sp10);

    gte_ldv0(sp10);
    gte_rtps();
    gte_stsxy(sp10);
    gte_stflg(&flag);

    if (-(s32) guess_g_ScreenHeight / 2 < ((DVECTOR *)sp10)->vy &&
        ((DVECTOR *)sp10)->vy < guess_g_ScreenHeight / 2 &&
        -(s32) guess_g_ScreenWidth / 2 < ((DVECTOR *)sp10)->vx &&
        ((DVECTOR *)sp10)->vx < guess_g_ScreenWidth / 2 &&
        flag >= 0)
    {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s -= 1;
        } else {
            if (((Rec8_8018A390_8018523C *)s0)->w != 0xFF) {
                do {
                    func_80182050(arg0, s0);
                    s0 += 8;
                } while (((Rec8_8018A390_8018523C *)s0)->w != 0xFF);
            }
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
            __asm__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B tus9) wall:cse-value-forward
            ((Unkstruct_801202A0 *)arg0)->unk1C.s -= 1;
        }
    }

    func_801820E4(arg0);
}


extern u8 * func_801290DC(s32 a0, SVECTOR *a1);

void func_80182050(u8 *a0, u8 *a1) {
    u16 temp[3];
    u16 v1_load;
    u8 *result;

    v1_load = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    temp[0] = v1_load;

    temp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    temp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    temp[0] += ((Rec8_8018A390_8018523C *)a1)->x.u;
    temp[1] += ((Rec8_8018A390_8018523C *)a1)->y;
    temp[2] += ((Rec8_8018A390_8018523C *)a1)->z;

    result = func_801290DC(0x3D, (u8 *)temp);

    if (result) {
        CAST_WIDTH(s32, result, 0x2C) = ((Rec8_8018A390_8018523C *)a1)->w;
    }
}


#include "common.h"

extern u8 D_8018BBAC[];
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_80013294(void *a0, void *a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801820E4(u8 *arg0)
{
    s32 sp10[2];
    u8 *p;
    s32 base;
    s16 snd;

    p = D_8018BBAC + ((Unkstruct_801202A0 *)arg0)->unkFC.s * 8;
    base = (s32)&guess_g_PlayerActor;
    if (((SVECTOR *)p)->pad != 0) {
        guess_CopyVec3HighHalves(base + 4, sp10);
        snd = func_80013294(sp10, p);
        if (snd < 0xC00) {
            snd = (0xC00 - snd) * 127 / 0xC00;
            if (snd < 0) {
                snd = 0;
            }
            if (snd >= 0x80) {
                snd = 0x7F;
            }
            guess_RequestSound(CAST_SIGN(u16, p, 6), (u16)snd | 0x1000);
        }
    }
}



extern void (*D_8018BC04[])(void);

void func_801821B8(void *a0) {
    D_8018BC04[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




s32 func_801821F4(void *a0, s32 *p) {
    s32 cur = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;

    if (p[0] != cur) {
        p += 2;
        for (;;) {
            s32 t = p[0];
            if (t == 0) {
                return cur;
            }
            p += 2;
            if (t == cur) {
                break;
            }
        }
        p -= 2;
    }
    return p[1];
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_801821F4(void *a0, s32 *p);
extern s32 D_8018BBF4[];
extern s32 D_8018BBE4[];
extern s32 D_8018BBD4[];
extern s32 D_8018BBC4[];

void func_8018223C(void *a0) {
    s32 s1;
    s32 v0;

    s1 = guess_GetStoryProgress();
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, 0);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018BBF4;
    CAST_SIGN(u16, (s32)a0, 0x2) += 1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x80;

    if (s1 >= 0x384) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_801821F4(a0, D_8018BBE4);
    } else if (s1 >= 0x258) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_801821F4(a0, D_8018BBD4);
    } else if (s1 >= 0xC8) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_801821F4(a0, D_8018BBC4);
    }
}


void func_80182308(void) {
}

#define SHARED_FN func_80182310
#include "../shared/ov/cls_2ba5cb3efb7b.h"
#undef SHARED_FN



extern void (*D_8018BC1C[])(void);

void func_80182324(void *a0) {
    D_8018BC1C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u8 D_8018BC0C[];

void func_80182360(void *a0) {
    s32 ret;

    ret = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(ret, 0);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x40;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)D_8018BC0C;
}


void func_801823C8(void) {
}

#include "common.h"

extern void func_8013CB84(void);
extern void func_8018246C(void);
extern s32 D_801D99BC;
extern s32 D_801D99C0;
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801823D0(void) {
    func_8013CB84();
    func_8018246C();
    if (D_801D99C0 != 1) {
        if (D_801D99C0 < 2) {
            if (D_801D99C0 == 0) {
                guess_RequestSound(0x617, 0);
                D_801D99C0++;
            }
        }
    } else {
        if (++D_801D99BC >= 0x97) {
            guess_RequestSound(0xD, 0x617);
            D_801D99C0++;
        }
    }
}


extern s32 D_801D9860;
extern u16 D_8018BC24[];
extern u16 D_8018BC64[];
extern u16 D_801D9864[];
extern u16 D_801D98A4[];
extern u8  D_8018BC84[];
extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_8018246C(void) {
    u32 i;
    u32 t;

    t = (u32)D_801D9860 >> 8;
    for (i = 0; i < 0x20; i++) {
        D_801D9864[i] = D_8018BC24[(t + i) & 0x1F] | 0x8000;
    }

    t = (u32)D_801D9860 >> 8;
    for (i = 0; i < 0x10; i++) {
        D_801D98A4[i] = D_8018BC64[(t + i) & 0xF] | 0x8000;
    }

    guess_AllocRenderWorkRecord((s32)D_8018BC84);

    D_801D9860 += 0x100;
}



extern void (*D_8018BCBC[])(void);

#define SHARED_FN func_80182544
#include "../shared/ov/cls_f27a77b5698b.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_GetGameVarByte(s32 arg);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801C0B48[];
extern s32 D_8018BCB4[];
extern u8 D_80187B3C[];

void func_80182580(void *a0) {
    void *s0;
    s32 v0;
    s32 r;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C0B48);

    r = guess_GetGameVarByte(D_8018BCB4[CAST_SIGN(u16, (s32)s0, 0x70) & 0xF]) & 0xFF;
    if (r != 3) {
        guess_SpawnActor(0x15A, ((Unkstruct_801202A0 *)s0)->unk70.s, (s32)s0);
    }

    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)s0, (s32)D_80187B3C);
}


void func_80182628(void *arg0) {
}

extern void (*D_8018BCC4[])(void);

void func_80182630(void *a0) {
    D_8018BCC4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801C0ED8[];
extern u8 D_80187B3C[];

void func_8018266C(void *a0) {
    void *s0;
    s32 v0;
    u16 t;
    void *a02;
    a02 = a0;

    s0 = a02;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C0ED8);

    t = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = t - 0x42;

    guess_SpawnActor(0x15B, 0, (s32)s0);
    guess_SpawnActor(0x15B, 1, (s32)s0);

    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)s0, (s32)D_80187B3C);
}


void func_80182700(s32 arg0) {
}


extern void (*D_8018BCFC[])(void);

void func_80182708(void *a0) {
    D_8018BCFC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_8018BCCC[];

/* 12-byte record, three s32 fields, declared align-1/packed so gcc-2.7.2's
 * emit_block_move takes the unaligned lwl/lwr + swl/swr path on BOTH the
 * table read and the write into a0+0xFC (matching the target even though
 * a0+0xFC is actually 4-aligned at runtime -- codegen goes off the type's
 * declared alignment, not the runtime address; cookbook §48-C2). */

extern Rec80182744 D_8018BCD8[];

void func_80182744(void *a0) {
    s32 ret;
    u16 t;
    u16 t2;
    void *q;

    ret = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    t = CAST_SIGN(u16, (u8 *)a0, 0x70);
    t &= 0xF;
    guess_InitModelObject(ret, D_8018BCCC[t]);

    t2 = CAST_SIGN(u16, (u8 *)a0, 0x70);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    t2 &= 0xF;
    CAST_WIDTH(Rec80182744, (u8 *)a0, 0xFC) = D_8018BCD8[t2];

    q = CAST_SIGN(void *, (u8 *)a0, 0x64);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)((u8 *)a0 + 0xFC);
    CAST_WIDTH(u16, (u8 *)a0, 0xD0) = 1;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = 0;
    CAST_WIDTH(s16, (u8 *)a0, 0xD8) = -2;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_029_80182708.unk108 = *(u16 *)((u8 *)q + 0x36);
    guess_StartActorSequence((s32)a0, (void *)((u8 *)a0 + 0xCC));
}


void func_80182858(void) {
}


extern s32 func_80178B18(Unkstruct_801202A0 *, s32);
    extern short D_8018BD1C;
    void func_80182860(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_80178B18)((int)arg0, (int)&D_8018BD1C);
    }



extern void (*D_8018BD9C[])(void);

void func_8018288C(void *a0) {
    D_8018BD9C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern void func_80182860(void*);
void func_801828C8(void) {
    if ((*(s16 *)&guess_g_PlayerPosX) < 0xB60) {
        ((void (*)(void))func_80182860)();
    }
}


void func_801828F8(void *arg0) {
    extern int func_80178970(void);
    extern void func_80178D18(void);
    extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_8018BD04;
    extern s32 D_801D3318;

    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_8018BD04);
        guess_StartActorSequence((s32)arg0, (s32)&D_801D3318);
    }
}


void func_80182958(void *a0) {
    extern s32 D_801D5BC8;
    extern s32 D_8018BD04;
    extern s32 D_801D3318;
    s32 v0;

    v0 = guess_GetStoryProgress();
    if ((u32)(v0 - 0xD2) >= 0x14 ||
        (v0 = guess_AllocModelObject(), (((Unkstruct_801202A0 *)a0)->unk20.p = v0), v0 == 0)) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801D5BC8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_8018BD04);
        guess_StartActorSequence((s32)a0, (s32)&D_801D3318);
        ((Unkstruct_801202A0 *)a0)->unk68->unkC.s = 0x7FFF;
    }
}




#define SHARED_FN func_801829F4
#include "../shared/ov/cls_94e137f921f4.h"
#undef SHARED_FN



extern void (*D_8018BE04[])(void);

#define SHARED_FN func_80182A14
#include "../shared/ov/cls_d7c672f67b1f.h"
#undef SHARED_FN




/* Declarations conformed to the TU (ov_SC04_018_jr_8017AE2C.c) — lever (A):
 *   guess_StartActorSequence : TU declares `extern void ((void (*)(s32*, s32))guess_StartActorSequence)(s32*, s32);`
 *                   at L3460 / L4615 / L5083 / L5372 / L5859 / L6004 / L6155 /
 *                   L6479 / L6504 / L6529.  The draft's `(s32, s32)` form caused
 *                   the 7697-vs-6529 conflict.  Conformed here; the type
 *                   disagreement is pushed to a cast at the call site.
 *   D_80187B3C    : TU declares `extern u8 D_80187B3C[];` (block scope, L3467).
 *                   Conformed; `(s32)D_80187B3C` == `(s32)&D_80187B3C`.
 *   func_801788B8 : verbatim from TU L2532 / L7756 (below the splice point).
 *   guess_InitActorModel, D_8018BDB8, func_80182B34, func_80182A50 : no other
 *                   declaration anywhere in the TU (func_80182B34 / func_80182A50
 *                   appear only as INCLUDE_ASM, which emits no C declaration).
 *
 * Body: the original draft was NOT byte-correct.  `*(u16 *)(x + 2) = 1;` must be
 * sequenced BEFORE the guess_StartActorSequence call, not after it — with it after, gcc
 * coalesces the store base onto $a0 (`sh v0,2(a0)`) and re-emits the arg copy,
 * giving a 6-instruction ADDRESSING/cse diff.  Moved above the call; both stores
 * now retire off $s0 and the sh lands in the jal delay slot, as in the target. */

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);

extern s32 func_80182B34(void *a0);

void func_80182A50(s32 a0) {

    extern M2C_UNK D_8018BDB8;
    extern u8 D_80187B3C[];
    s32 s0 = a0;
    if (guess_InitActorModel(a0, (s32)&D_8018BDB8)) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((void (*)(s32*, s32))guess_StartActorSequence)((s32 *)s0, (s32)D_80187B3C);
        func_801788B8(s0, (s32)func_80182B34);
    }
}


void func_80182AB4(void) {
}

extern void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
extern short D_8018BDEC;

void func_80182ABC(void *a0) {
    func_80178CBC((s32)a0, (s32)&D_8018BDEC);
    *(short *)((char *)a0 + 2) = 0x3;
}



extern int func_80178970(void);
extern void func_80178D18(void);

#define SHARED_FN func_80182AF4
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN


extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_80178BF8();
extern void func_80172710(void);


s32 func_80182B34(void *a0)
{
    if (((s32 (*)(s32))func_8012BD14)(((Unkstruct_801202A0 *)a0)->unk64) > 0x1000) {
        return 0;
    }
    *(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x2) = 2;
    func_80178BF8();
    return (s32)func_80172710;
}



extern void (*D_801C4250[])(void);

void func_80182B90(void *a0) {
    D_801C4250[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80182BCC(void *a0) {

    extern s32 D_801C4200;
    extern s32 D_801C4240;

    if (((CAST_SIGN(u16, (s32)a0, 0x70) & 0x1) != 0) &&
        ((guess_TestGameFlag(0xE7) & 0xFF) == 0) &&
        ((u32)guess_GetStoryProgress() < 0x46)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (guess_InitActorModel((s32)a0, (s32)&D_801C4200) != 0) {
        guess_StartActorSequence((s32)a0, (void *)&D_801C4240);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        CAST_WIDTH(s16, (s32)a0, 0xE0) = 1;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0xE;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x1;
    }
}


#include "common.h"

extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern s32 func_8012DFD4(u8 *arg);
extern void func_80182D70(s32 arg);

void func_80182CA4(s32 param_1) {
    s32 dc;
    s32 cnt;
    s16 t;

    dc = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
    if ((dc & 1) != 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk74 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = func_8012B8A4((s16 *)param_1) + 0x400;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_029_80182B90.unkE0.u = 0x10;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & ~1;
        }
    } else {
        if (((Unkstruct_801202A0 *)param_1)->unk74 == 0) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = dc | 1;
        }
    }
    func_80182D70(param_1);
    func_8012DFD4((u8 *)param_1);
    cnt = (((Unkstruct_801202A0 *)param_1)->unk1C.s + 1) & 0x1F;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = cnt;
    if (cnt == 0) {
        t = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_029_80182B90.unkE0.u - 1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_029_80182B90.unkE0.u = t;
        if (t == 0) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_029_80182B90.unkE0.u = 1;
        }
    }
}


#include "common.h"


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_80182D70(s32 arg) {
    void *s1 = (void *)arg;
    extern Blk20_80182D70 D_800AE620;
    Blk20_80182D70 m;
    s32 vec[3];
    s32 out[3];

    vec[0] = ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC03_029_80182B90.unkE0.s * rcos(((Unkstruct_801202A0 *)s1)->unk1C.s << 7);
    vec[1] = ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC03_029_80182B90.unkE0.s * rsin(((Unkstruct_801202A0 *)s1)->unk1C.s << 7);
    vec[2] = 0;
    m = D_800AE620;
    RotMatrixY(((Unkstruct_801202A0 *)s1)->unkFC.s, &m);
    ApplyMatrixLV((s32)&m, (s32)vec, (s32)out);
    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.s = ((Unkstruct_801202A0 *)s1)->unk88.u + (out[0] >> 12);
    ((Unkstruct_801202A0 *)s1)->unk8.i.hi.s = ((Unkstruct_801202A0 *)s1)->unk8A.u + (out[1] >> 12);
    ((Unkstruct_801202A0 *)s1)->unkC.i.hi.s = ((Unkstruct_801202A0 *)s1)->unk8C.u + (out[2] >> 12);
}


extern s32 D_801C48F0[];
extern s32 func_8012C044(s32 a0);
extern void func_80184344(s32);

void func_80182E84(s32 a0) {
    s32 *s0 = (s32 *)a0;
    u32 v0;
    u32 (*func_ptr)(void);

    v0 = ((Unkstruct_801202A0 *)s0)->unk2.u;
    v0 = v0 * 4;
    func_ptr = (u32 (*)(void))D_801C48F0[v0 / 4];
    func_ptr();

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (v0 == 0) {
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s0)->unkFE.u + 0x80;
    ((Unkstruct_801202A0 *)s0)->unkFE.u = v0;
    v0 = func_8012C044((s32)s0);
    if (v0 != 1) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_011_8018C734.unk100.u = 1;
    func_80184344((s32)s0);
}


extern s32 D_801C473C;
extern s32 D_801C4850;
extern u8 D_801C7AA4[];
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);

void func_80182F08(s32 a0) {
    s32 v0;
    s32 v1;
    void *a0_val;

    if (guess_InitActorModel(a0, (s32)&D_801C473C) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        v1 = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801C4850;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x20AD;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_011_8018C734.unkE0 = 0;
        v1 = v1 | 0x1;
        ((Unkstruct_801202A0 *)a0)->unkC4 = v1;

        guess_StartActorSequence(a0, (void *)&(*(s32 *)D_801C7AA4));

        if ((CAST_SIGN(u16, a0, 0x70) & 0x1) != 0) {
            a0_val = (void *)((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
            CAST_WIDTH(s32, a0_val, 0x4) = CAST_WIDTH(s32, a0_val, 0x4) | 0x80000000;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_801202A0 *)a0)->unkCC.val = ((s32 (*)(s32, s32))func_80143994)(a0, 0x3000);
        }
    }
}


#include "common.h"

extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);

void func_80182FC4(s32 a0)
{
    s32 t;
    s32 u;
    s32 p;

    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8018C734.unk102 == 0) {
        if (func_8012E778(a0, 0x64008C) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8018C734.unk102 = 1;
    } else {
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        if (((s32 (*)(s32))func_8012BD14)(a0) <= 0x18FFF) {
            return;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;

    *(u16 *)((((Unkstruct_801202A0 *)a0)->unk20.p) + 0x2C) |= 0x10;

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, p, 0x4) &= 0x7FFFFFFF;
    t = rcos(0x380);

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s16, p, 0x1C) = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = t;

    u = rsin(0x380);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u = (u << 1) + 0x1000;

    ((Unkstruct_801202A0 *)a0)->unkCC.val = ((s32 (*)(s32, s32))func_80143994)(a0, 0x3000);
}


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_801830B8(s32 s0) {
  s32 v0;
  s32 v1;

  if (guess_TickWaitTimer(s0) != 0) {
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v1 = *(u16 *)(v0 + 0x2C);
    v1 &= 0xFFEF;
    *(s16 *)(v0 + 0x2C) = v1;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
  } else {
    s32 a0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    a0 = (a0 << 10) >> 3;
    v0 = rcos(a0);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(s16 *)(v1 + 0x1C) = v0;
    *(s16 *)(v1 + 0x18) = v0;
    a0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    a0 = (a0 << 10) >> 3;
    v0 = rsin(a0);
    v0 = v0 << 1;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0 += 0x1000;
    *(s16 *)(v1 + 0x1A) = v0;
  }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801C7AA4[];

void func_80183154(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA10;
    guess_StartActorSequence(param_1, D_801C7AA4);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC02_011_8018C734.unkE0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC02_011_8018C734.unkE0 = 0;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = CAST_SIGN(s16, param_1, 0xA) + 0x30;
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_801844B0(s32 a0);

void func_801831B4(s32 a0) {
    u8 *p = CAST_SIGN(u8 *, a0, 0x20);
    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) + 0x40;
    if (func_801844B0(a0) == 1) {
        return;
    }
    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    }
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern u8 D_801C7AA4[];

void func_80183214(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    guess_ClearVelocityAndSetGravity(s0);
    guess_SetForwardVelocity(s0, 0xFFFE8000);
    guess_StartActorSequence(s0, (void *)&D_801C7AA4);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
    *(u16 *)((s32)a0 + 0xE6) = 0;
}


extern s32 func_801841F8(s32 a0, s32 a1);
extern s32 func_801844B0(s32 a0);
extern u8 D_800D3918[];

void func_80183270(s32 arg0) {
    if (func_801844B0(arg0) != 1) {
        if (func_801841F8(arg0, D_800D3918) == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        }
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 D_801C7B9C;

void func_801832C0(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
    guess_ClearVelocityAndSetGravity(s0);
    guess_StartActorSequence(s0, (void *)&D_801C7B9C);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x24;
    *(u16 *)((s32)a0 + 0xE6) = 0;
}


extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_801841F8(s32 a0, s32 a1);
extern u8 D_800D3918[];
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_8018330C(s32 a0)
{
    s32 s0;
    s32 v1;
    u16 v0;
    u16 *p;

    s0 = a0;
    v0 = guess_TurnStepToTarget(s0, 8);
    p = CAST_SIGN(u16 *, s0, 0x20);
    p[9] = p[9] + (u16)v0;

    if (((Unkstruct_801202A0 *)s0)->unk1C.s < 0x19) {
        guess_SetForwardVelocity(s0, 0xFFFC0000);
        v1 = func_801841F8(s0, (void *)D_800D3918);

        if (v1 == 0) {
            v0 = 9;
            goto L_store;
        }
        v0 = -1;
        if (v1 == -1) {
            
            return;
        }
        
    }

    if ((guess_TickWaitTimer(s0)) != 0) {
        v0 = 9;
    } else {
        if ((guess_DistSqToPlayer(s0)) < 0x2001) {
            v0 = 9;
        } else {
            return;
        }
    }

L_store:
    ((Unkstruct_801202A0 *)s0)->unk2.s = v0;
}



















#define SHARED_FN func_801833BC
#include "../shared/ov/cls_87b3f2efc92f.h"
#undef SHARED_FN



extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern void func_80184008(s32 a0);

void func_801833EC(s32 param_1)
{
    s32 iVar3;
    s32 uVar1;
    s32 sVar2;
    u16 sp10[3];

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
                *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) | 0x80000000;
            CAST_WIDTH(s16, param_1, 0xE4) = 3;
        } else {
            uVar1 = rsin((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            iVar3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            CAST_WIDTH(s16, iVar3, 0x1C) = uVar1;
            ((Unkstruct_8001C9D0 *)iVar3)->head.unk18.w.unk18.u = uVar1;
            sVar2 = rcos((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = sVar2 * 2 + 0x1000;
        }
        break;
    case 1:
        uVar1 = CAST_WIDTH(u16, param_1, 0xE4) - 1;
        CAST_WIDTH(u16, param_1, 0xE4) = uVar1;
        if ((s16)uVar1 == 0) {
            sp10[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
            sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x38;
            sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
            {
                Unkstruct_801202A0 *e;
                s32 q;

                e = func_80143BDC(sp10);
                if (e != 0) {
                    q = e->unkCC.val;
                    if (q != 0) {
                        *(s16 *)(q + 0x1A) = 0x5000;
                        *(s16 *)(q + 0x18) = 0x5000;
                    }
                }
            }
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
        }
        /* fallthrough */
    case 2:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
                *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) & 0x7FFFFFFF;
            func_80184008(param_1);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA10;
        }
        break;
    case 3:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u & 0xFFEF;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xB;
        } else {
            sVar2 = rcos((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            iVar3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            CAST_WIDTH(s16, iVar3, 0x1C) = sVar2;
            ((Unkstruct_8001C9D0 *)iVar3)->head.unk18.w.unk18.u = sVar2;
            uVar1 = rsin((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = uVar1 * 2 + 0x1000;
        }
        break;
    }
}


extern s32 D_801C7C74;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_80183600(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
    guess_ClearVelocityAndSetGravity(s0);
    guess_StartActorSequence(s0, (void *)&D_801C7C74);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1A;
    *(u16 *)((s32)a0 + 0xE6) = 0;
    guess_ClearVelocityAndSetGravity(s0);
}


extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_801841F8(s32 a0, s32 a1);
extern u8 D_800D3918[];
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_80183654(s32 s0) {
    s32 v0;
    s32 v1;

    v0 = guess_TurnStepToTarget(s0, 8);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = (s16)(((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u + v0);
    guess_SetForwardVelocity(s0, 0xFFFC0000);
    v0 = func_801841F8(s0, D_800D3918);
    if (v0 == -1)
        return;
    v0 = guess_TickWaitTimer(s0);
    if (v0 != 0) {
        v0 = guess_DistSqToPlayer(s0);
        v0 = (v0 < 0x7001);
        if (v0)
            v0 = 0xD;
        else
            v0 = 0x3;
    } else {
        v0 = guess_DistSqToPlayer(s0);
        if (v0 < 0x3001)
            v0 = 0xD;
        else
            return;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = v0;
}


void func_801836FC(s32 a0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_801C7D4C;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
    guess_StartActorSequence(a0, &D_801C7D4C);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
    CAST_WIDTH(s16, a0, 0xDC) = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
}


extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80183E70(void *param_1);

void func_80183744(void *a0)
{
    s32 s0 = (s32)a0;
    s32 v0;
    s32 s1;

    v0 = guess_DistSqToPlayer(s0);
    if (v0 <= 0x14400) {
        if (((Unkstruct_801202A0 *)s0)->unk1C.s >= 0x16) {
            v0 = guess_TurnStepToTarget(s0, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u + v0;
        }
        s1 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
        if (s1 == 0x15) {
            guess_RequestSound(0x522, 0);
        }
        if (s1 != 0x15 || ((Unkstruct_801202A0 *)s0)->unk1C.s != s1) {
            s32 v1 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
            if (v1 == 0xB || v1 == 1) {
                func_80183E70(s0);
            }
        } else {
            func_80183E70(s0);
        }
        v0 = guess_TickWaitTimer(s0);
        if (v0 == 0) {
            return;
        }
        v0 = 3;
    } else {
        v0 = 7;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = (s16)v0;
}


extern s32 D_801C7B9C;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

void func_80183818(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x10;
    guess_UpdateActorModelMatrix(s0);
    guess_ClearVelocityAndSetGravity(s0);
    guess_SetForwardVelocity(s0, 0xFFFD0000);
    guess_StartActorSequence(s0, (void *)&D_801C7B9C);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1A;
    *(u16 *)((s32)a0 + 0xE6) = 0;
}


#include "common.h"

extern u8 D_800D3918[];
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801C7B9C;
extern s32 func_801841F8(s32 a0, s32 a1);

void func_80183878(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unkAA <= 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    } else {
        if (guess_TickWaitTimer((s32)a0) != 0) {
            guess_StartActorSequence((s32)a0, (void *)&D_801C7B9C);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1A;
        }
        func_801841F8((s32)a0, (s32)D_800D3918);
    }
}




void func_801838EC(void *a0)
{
    s32 a1;
    s32 b;
    u16 v1;

    a1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    v1 = ((Unkstruct_8001C9D0 *)a1)->head.unk2C.u;
    if (v1 & 0x10) {
        ((Unkstruct_8001C9D0 *)a1)->head.unk2C.u = v1 & 0xFFEF;
        b = ((Unkstruct_801202A0 *)a0)->unk20.val;
        ((Unkstruct_8001C9D0 *)b)->head.unk18.w.unk1C.u = 0x1000;
        ((Unkstruct_8001C9D0 *)b)->head.unk18.w.unk1A.u = 0x1000;
        ((Unkstruct_8001C9D0 *)b)->head.unk18.w.unk18.u = 0x1000;
    }
}


#define SHARED_FN func_80183928
#include "../shared/ov/cls_0bd19ed9d5ec.h"
#undef SHARED_FN


extern void func_80131B14(u8 *a0v);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801C81BC[];

void func_80183968(void *a0) {
    s32 s0;
    s32 v1;
    void *a02;
    a02 = a0;
    s0 = a02;

    if (((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u & 0x10) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u &= ~0x10;
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        CAST_WIDTH(u16, v1, 0x1C) = 0x1000;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x1000;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x1000;
    }

    func_80131B14(s0);
    guess_StartActorSequence(s0, D_801C81BC);
}


extern u8 D_801C4934[];
extern u8 D_801C4940[];
extern u8 D_801C823C[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_801839D8(s32 param_1) {
    s32 s0 = param_1;
    s32 v0;
    s32 t1;
    s32 t2;
    s32 t3;

    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u & 0xFFFE;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)s0)->unk5C.h.unk62 + 0x800) & 0xFFF;

    t1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_WIDTH(u16, t1, 0x14) = 0;
    ((Unkstruct_8001C9D0 *)t1)->head.unk10.w.unk10.u = 0;
    guess_ClearVelocityAndSetGravity(s0);

    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC3 = 0;
    ((Unkstruct_801202A0 *)s0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;

    t2 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)t2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)t2)->head.unk2C.u & 0xFFEF;

    t3 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_WIDTH(u16, t3, 0x1C) = 0x1000;
    ((Unkstruct_8001C9D0 *)t3)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_8001C9D0 *)t3)->head.unk18.w.unk18.u = 0x1000;

    if (CAST_WIDTH(u16, s0, 0x5E) == 9 || CAST_WIDTH(u16, s0, 0x5E) == 0x1C) {
        guess_SetLocalVelocity(s0, (s32)D_801C4934);
        v0 = 0xCC;
    } else {
        guess_SetLocalVelocity(s0, (s32)D_801C4940);
        v0 = 0x100;
    }
    *(u16 *)(s0 + 0xDE) = v0;

    guess_StartActorSequence(s0, (void *)D_801C823C);
}


#include "common.h"

extern s32 func_8012DBD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_8012CC64(s32 a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);

extern s32 D_801C494C;

void func_80183AC0(void *a0) {
    void *s0 = a0;
    s32 v0;
    s32 v1;
    s32 cnt;

    if (((Unkstruct_801202A0 *)s0)->unkC2.u != 0) {
        goto L80183BC0;
    }

    func_8012DBD0((s32)a0, 0x50,
                  *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12) + 0x800, 0x1D);

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u - *(u16 *)(s0 + 0xDE);

    cnt = ((Unkstruct_801202A0 *)s0)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = cnt;
    if (cnt >= 0x29) {
        goto L80183C5C;
    }

    v1 = ((s32 (*)(s32, s32))func_8012CC64)((s32)s0, (s32)&D_801C494C);
    if ((v1 & 0x2000) == 0) {
        goto L80183B94;
    }
    if ((v1 & 0xFF) != 2) {
        goto L80183B60;
    }
    func_80131E00(s0, 0x12);
    return;

L80183B60:
    if (((Unkstruct_801202A0 *)s0)->unk76.s <= 0) {
        func_80131E00(s0, 6);
        return;
    }
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    CAST_WIDTH(u16, s0, 0x5E) = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u = 0;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_011_8018C734.unkE0 = 1;
    return;

L80183B94:
    if ((v1 & 0x4000) == 0) {
        return;
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unkC2.u + 1;
    ((Unkstruct_801202A0 *)s0)->unkC2.u = v0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u = 0;
    guess_ClearVelocityAndSetGravity((s32)s0);
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
    return;

L80183BC0:
    v1 = ((s32 (*)(s32))func_8012CBA4)((s32)s0);
    if ((v1 & 0x2000) == 0) {
        goto L80183C24;
    }
    if ((v1 & 0xFF) != 2) {
        goto L80183BEC;
    }
    func_80131E00(s0, 0x12);
    return;

L80183BEC:
    if (((Unkstruct_801202A0 *)s0)->unk76.s > 0) {
        goto L80183C10;
    }
    func_80131E00(s0, 6);
    goto L80183C24;

L80183C10:
    ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    CAST_WIDTH(u16, s0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_011_8018C734.unkE0 = 1;

L80183C24:
    if ((((Unkstruct_801202A0 *)s0)->unk1C.s & 3) == 3) {
        guess_SpawnActorType1C((s32)s0, 1);
    }
    cnt = ((Unkstruct_801202A0 *)s0)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = cnt;
    if (cnt < 0x3D) {
        return;
    }

L80183C5C:
    func_80131E00(s0, 0xD);
    return;
}




void func_80183C7C(void *a0) {
    extern short D_801C4840;
    s32 v0;

    v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk10.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    guess_HideObjectModel((u8 *)a0);
    guess_StartActorSequence((s32)a0, (s32)&D_801C4840);
}


    

/* func_80183CC4 — ov_SC02_011 (TU: src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c)
 *
 * Second-pass repair of a SCHEDULE-REORDER/2 residual (`addiu $a0,$sp,0x10`
 * vs `addiu $s2,$s2,1` swapped at the ternary merge block).  Root cause, from
 * the cc1 `-dS` sched1 dump (bb9, both insns priority 1, unboosted):
 * `rank_for_schedule` (sched.c:2385) fell all the way through to the LUID
 * tie-break, so forward order = RTL birth order.  The `$a0` insn is born at
 * call-expansion time, so `i++` had to move BELOW the call to lose the tie.
 *
 * That alone is not enough: with `i` pinned to a hard reg, gcc-2.7.2's
 * sched_analyze_1 (sched.c:1704) hits its own bug — `call_used_regs[i]` uses
 * the HARD_REGNO_NREGS sub-word index instead of `regno + i`, so it always
 * reads `call_used_regs[0]` ($zero, always call-used) and hangs a
 * REG_DEP_ANTI on the preceding call for EVERY hard-reg set.  That lifted
 * `i++` to priority 2 and stranded it after the call.  A pseudo takes the
 * other arm (sched.c:1732), which is guarded by `reg_n_calls_crossed == 0`;
 * `i` is live across rand(), so it escapes the anti-dep entirely.
 * => drop the `$18` pin on `i` AND sink `i++` below func_80143BDC.
 *
 * Other levers (kept from pass 1): the two divide blocks are genuine r%48 /
 * r%24; the r1%4096 is hand-expanded as ternary-round + shift (writing `%`
 * makes gcc insert a spurious v0->v1 copy); pins hold $s3/$s4/$s0/$a3/$v1;
 * the func_8012B0B4 stack result is cached into a plain local so it stays in
 * a callee-saved reg instead of being reloaded each use.
 *
 * Decls copied verbatim from the destination TU's file-scope declarations
 * (func_80143BDC returns s32 there, TU L11414 — not void).
 */

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 arg0);
extern void func_80130D48(Unkstruct_801202A0 *arg0);
extern void func_80184344(s32);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 rand(void);

void func_80183CC4(s32 a0) {
    s32 obj;
    s32 i;
    s32 t4;
    s32 tmp;
    s32 q1;
    unsigned int *pbuf;
    s32 r1, r2, r4;
    s32 ang1, dist;
    s32 base, v3;
    s32 buf;
    u16 pos[3];

    obj = a0;

    if (((Unkstruct_801202A0 *)obj)->unk34.u != 0) {
        if (guess_TickWaitTimer(a0) != 0) {
            func_8002AC00(0xA);
            func_80130D48(obj);
            func_80184344(obj);
        }
        return;
    }

    i = 0;
    pbuf = (unsigned int *)&buf;
    for (; i < 10;) {
        r1 = rand();
        tmp = (r1 >= 0) ? r1 : (r1 + 0xFFF);
        ang1 = r1 - ((tmp >> 12) << 12);

        r2 = rand();
        q1 = r2 / 48;
        dist = r2 - q1 * 48;

        func_8012B0B4(pbuf, ang1, dist);
        t4 = buf;

        pos[0] = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u + t4;

        v3 = rand() % 24;

        base = CAST_SIGN(s16, obj, 0xA) - 0x34;

        r4 = rand();
        {
            s32 t1 = (r4 & 1) ? (base + v3) : (base - v3);
            pos[1] = t1;

            {
                s32 hi4;
                hi4 = t4 >> 16;
                pos[2] = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u + hi4;
            }
            func_80143BDC(pos);
            i++;
        }
    }

    ((Unkstruct_801202A0 *)obj)->unk1C.s = 0x10;
    ((Unkstruct_801202A0 *)obj)->unk34.u += 1;

    for (i = 0; i < 3; i++) {
        guess_SpawnActor(0x240, i, obj);
    }
}


extern void RotTransSV(void *a0, void *a1, void *a2);
extern u8 D_801C4830[];
extern u8 D_801C4838[];
extern u8 *func_80183F70(s32 a0, s32 a1, s32 a2);


void func_80183E70(void *param_1)
{
    s32 *m;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;
    u16 cnt;

    m = (s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801C4830, sv0, &flag);
    RotTransSV(D_801C4838, sv1, &flag);

    func_80183F70(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), (s32)sv0,
                  CAST_WIDTH(s16, (s32)param_1, 0xDC));
    func_80183F70(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), (s32)sv1,
                  CAST_WIDTH(s16, (s32)param_1, 0xDC));

    cnt = CAST_WIDTH(u16, (s32)param_1, 0xDC);
    cnt = cnt + 1;
    CAST_WIDTH(u16, (s32)param_1, 0xDC) = cnt;
    if ((s16)cnt >= 3) {
        CAST_WIDTH(u16, (s32)param_1, 0xDC) = 2;
    }
}


extern u32 D_801C4770[];
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);

u8 *func_80183F70(s32 a0, s32 a1, s32 a2) {
    s16 val = a0;
    u8 *obj;
    u8 *sub;

    obj = func_801290DC(0x17, (u8 *)a1);
    if (obj == NULL) {
        return NULL;
    }

    sub = CAST_SIGN(u8 *, obj, 0x20);
    func_8001CD50((s32)sub, (s32)((u8 *)D_801C4770 + (a2 << 6)));

    *(u16 *)(sub + 0x1E) = 0xC00;
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = 0x1000;
    ((Unkstruct_800B5BD8 *)sub)->head.unk10.w.unk12.u = val;
    CAST_WIDTH(s32, sub, 0x4) |= 0x40000000;

    return obj;
}


#include "common.h"

/* Local standalone-compile clone of engine_types.h's Blk20 (32-byte word block).
 * match_one's isolated compile only has -Iinclude and cannot resolve
 * ../shared/engine_types.h; the host TU already has Blk20 via engine_core.h.
 * When banking, prefer `extern Blk20 D_800AE620;` + `Blk20 m;`. */

extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32  func_80184520(s32 a0);
extern s32 func_80184580(void * a0, SVECTOR * a1);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

extern u16  D_80126CB4;
extern u16  D_80126CB6;
extern u16  D_80126CB8;
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Mtx32_80184008 D_800AE620;

void func_80184008(s32 a0) {
    s32 vec[3];                     /* sp+0x10 */
    s32 out[3];                     /* sp+0x20 */
    u16 sp30[3];                    /* sp+0x30 */
    u16 sv[3];                      /* sp+0x38 */
    s32 unused40[2];                /* sp+0x40 -- dead 8-byte slot the frame requires (§193-I) */
    Mtx32_80184008 m;        /* sp+0x48 */
    s32 pos[3];                     /* sp+0x68 (16.16 fixed point) */

    guess_ClearVelocityAndSetGravity(a0);

    sp30[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
    sp30[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
    sp30[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;

    if (func_80184520(a0) != 0) {
        goto body;
    }

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
    return;

found:
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv[2];
    ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    goto tail;

body:
    CAST_ALIAS(s16, a0, 0x6) = D_80126CB4;
    CAST_ALIAS(s16, a0, 0xA) = D_80126CB6;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_80126CB8;

    vec[2] = (s32)0xFF600000;
    vec[1] = 0;
    vec[0] = 0;

    m = D_800AE620;
    RotMatrixY(guess_g_PlayerModelPtr->head.unk10.w.unk12.s, &m);

    pos[1] = CAST_WIDTH(s32, a0, 0x8);
    do {
        pos[0] = CAST_WIDTH(s32, a0, 0x4);
        pos[2] = CAST_WIDTH(s32, a0, 0xC);
        ApplyMatrixLV((s32)&m, (s32)vec, (s32)out);
        pos[0] += out[0];
        pos[2] += out[2];
        sv[0] = *(u16 *)((u8 *)pos + 0x2);
        sv[1] = *(u16 *)((u8 *)pos + 0x6);
        sv[2] = *(u16 *)((u8 *)pos + 0xA);
        if (func_80184580(sp30, sv) == 1) {
            goto found;
        }
        vec[2] >>= 1;
    } while (-vec[2] > 0xFFFF);

    func_8012ADE4(a0);

tail:
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B864(a0);
}


#include "common.h"

/* func_801841F8 -- mass-lane fresh crack (Phase 31 wave p31u)
 *
 * Byte-identical skeleton (seed_sim=1.0) to ov_SC02_011:func_8018DAA8
 * (already matched, src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c). Same
 * state-gate then "avoid overlapping same-kind entity" scan of the 0x60-entry
 * table at guess_g_ObjectTable (stride 0x10C), same offsets (a0+4/8/0xC from
 * a0+0x38/0x3C/0x40, angle fields at a0+6/a0+0xE), same callees. Ported
 * verbatim with the target's own function name; all callee/data symbols
 * verified against this target's own .s relocations.
 */

extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable

extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);

extern s32 func_8012CC1C(s32 arg0, s32 arg1);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

s32 func_801841F8(s32 a0, s32 a1) {
    s32 state;
    u8 *p;
    s32 i;
    s32 ang;
    s32 buf[2];

    state = ((s32 (*)(s32, s32))func_8012CC1C)(a0, a1);

    if ((state & 0xFF) == 2) {
        func_80131E00((Unkstruct_801202A0 *)a0, 0x12);
        return -1;
    }

    if (state != 0x2000) {
        func_8012ADE4((s32)a0);
        return 0;
    }

    for (i = 0, p = guess_g_ObjectTable; i < 0x60; i++, p += 0x10C) {
        if (*(u16 *)p != 0 && ((Unkstruct_801202A0 *)a0)->unk0 == *(u16 *)p && a0 != (s32)p) {
            if (func_8012BC60((VECTOR *)(a0 + 4), (VECTOR *)(p + 4)) < 0x1000) {
                CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 0x38);
                CAST_WIDTH(s32, a0, 8) = *(s32 *)(a0 + 0x3C);
                CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);

                ang = func_8012B6D4((s16 *)(a0 + 4), (s16 *)(p + 4));
                func_8012B0B4((unsigned int *)buf, ang, 0x41);

                {
                    s32 t1 = *(s32 *)(p + 4);
                    s32 v1 = buf[0];
                    s32 t2;
                    s32 t3;

                    CAST_WIDTH(s32, a0, 4) = t1;

                    t2 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + v1;
                    t3 = *(s32 *)(p + 0xC);
                    CAST_WIDTH(s32, a0, 0xC) = t3;
                    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = t2;
                    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += v1 >> 16;
                }
                goto found;
            }
        }
    }

found:
    return 1;
}


#include "common.h"

/* Mass lane: adopted from banked twin ov_SC02_011:func_8018DBF4 (91 ins,
 * seed_sim 1.0) — same guards / block-copy shape / tail. Symbols spelled
 * from THIS target's .s and conformed to THIS TU's existing declaration
 * shapes (guess_UpdateActorModelMatrix @ TU L2534; guess_StartActorSequence(s32,void*) @ L4583/4842/
 * 4876/4917 with extern u8 D_x[] second-arg pattern @ L4847-4848/4881-4882/
 * 4921-4922; guess_FreeActor(void *a0) @ L4365/4411/4725/4765/4875;
 * func_8002AC00(s32 a0) @ L4731). func_8002A04C / func_801439C0 / D_801C7AA4
 * are not declared anywhere in this TU, so declared fresh matching the
 * twin's proven-banked spelling. */

extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u8 D_801C7AA4[];

void func_80184344(s32 a0) {
    u16 v1;

    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8018C734.unk100.s == 0) {
        KR_AS(s32, func_8002A04C)();
    }

    if (CAST_SIGN(u8, a0, 0xC1) == 0xE) {
        func_8002AC00(0xA);
    }

    v1 = CAST_SIGN(u16, a0, 0x70);
    if ((v1 & 1) == 0) {
        goto LCFC;
    }
    if ((v1 & 0x8000) != 0) {
        goto LD44;
    }
    if (CAST_SIGN(u8, a0, 0xC1) == 0) {
        goto LCFC;
    }

    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;

    {
        s32 ent;

        CAST_WIDTH(s16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk76.s = *(u16 *)(((Unkstruct_801202A0 *)a0)->unk78);
        ent = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(s16 *)(ent + 0x14) = 0;
        *(s16 *)(ent + 0x12) = 0;
        *(s16 *)(ent + 0x10) = 0;
    }

    {
        u16 f88 = ((Unkstruct_801202A0 *)a0)->unk88.u;
        u16 f8A = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        u16 f8C = ((Unkstruct_801202A0 *)a0)->unk8C.u;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)a0)->unkAA = 0;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = f88;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = f8A;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = f8C;
        guess_StartActorSequence(a0, (void *)D_801C7AA4);
    }

    if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
        func_801439C0(((Unkstruct_801202A0 *)a0)->unkCC.val);
    }

    guess_UpdateActorModelMatrix(a0);
    return;

LCFC:
    if ((((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) == 0) {
        s32 v1c = ((Unkstruct_801202A0 *)a0)->unk68;
        if (v1c != 0) {
            if ((CAST_SIGN(s16, a0, 0x72) & 0x8000) != 0) {
                u16 v0c = *(u16 *)(v1c + 0xA);
                v0c &= 0x7FFF;
                *(u16 *)(v1c + 0xA) = v0c;
            }
        }
    }
LD44:
    guess_FreeActor((void *)a0);
}


extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8012BDBC(s32 a0, s32 a1);

s32 func_801844B0(s32 obj) {
    s32 dist;

    dist = guess_DistSqToPlayer(obj);
    if (dist < 0x2001 || (dist <= 0x24000 && func_8012BDBC(obj, 0x400))) {
        ((Unkstruct_801202A0 *)obj)->unk2.s = 7;
        return 1;
    }
    return 0;
}




#define SHARED_FN func_80184520
#include "../shared/ov/cls_2baade5fdce2.h"
#undef SHARED_FN



extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 func_80134510(SVECTOR *arg);

s32 func_80184580(a0, a1)
void *a0;
SVECTOR *a1;
{
    SVECTOR tmp;
    SVECTOR in;
    SVECTOR out;

    if ((func_80133784(1, a0, (s32)a1) & 0x8000) != 0) {
        return 0;
    }

    tmp.vx = a1->vx;
    tmp.vy = a1->vy;
    tmp.vz = a1->vz;

    if (func_80134510((s32)&tmp) == 0) {
        return 0;
    }

    in.vx = tmp.vx;
    in.vy = tmp.vy;
    in.vz = tmp.vz;
    out.vx = tmp.vx;
    out.vy = tmp.vy + 8;
    out.vz = tmp.vz;

    if ((func_80133784(1, &in, (s32)&out) & 0x2000) == 0
        || *((u8 *)&out + 6) != 2) {
        a1->vy = tmp.vy;
        return 1;
    }

    return 0;
}



extern void (*D_801C4954[])(void);

void func_80184658(void *a0) {
    D_801C4954[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_80184694 -- spawn/init: pick dive-in velocity from D_80078EAE state,
 * stamp timer fields, copy matrix D_800AE620 to stack, rotate by the object's
 * yaw (*(obj+0x20))+0x12 and transform the vector into obj+0x10.
 *
 * Declaration discipline (all elements follow banked precedents):
 * - Uniquely-named typedefs at file scope (pattern: scratch:bakeoff/q24t-r0
 *   SVEC_80184358, ds-fuelB Mtx_8017DECC/Sv_8017DECC): nothing collides with
 *   the TU's own struct Mtx32_80184008 (@5970) or engine_core.h types.
 * - D_800AE620 is reached through a FRESH identifier bound to the real
 *   assembler symbol (pattern: ov_SC03_029_jr_8017AE2C.c:4598
 *   `aD800AE620 __asm__("D_800AE620")`; ov_SC07_000_jr_8017BEBC.c:4794
 *   `aF8018AFD0 __asm__("func_801820E0")`) -- no identifier clash, no type
 *   clash vs the TU's own decl @5984, same lui/addiu %hi/%lo pair.
 * - RotMatrixY/ApplyMatrixLV externs are byte-identical redeclarations of
 *   the TU's own @5977/@5978 (the TU itself repeats ApplyMatrixLV verbatim
 *   @6592); D_80078EAE is block-scoped (house style: func_801862B8).
 * - VecL_80184694 is 12 bytes (libgpu VECTOR layout: 3 longs); the asm
 *   stores words (sw zero,0x30/0x34, sw v0,0x38) and never touches a pad. */

extern u8 D_80078EAE;
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_80184694(void *a0)
{
    MATRIX m;
    VecL_80184694 vec;
    void *mp;
    extern MATRIX aD800AE620_80184694 __asm__("D_800AE620");

    vec.vy = 0;
    vec.vx = 0;
    if (!D_80078EAE) {
        vec.vz = (s32)0xFFFB8000;
    } else {
        vec.vz = (s32)0xFFFE8000;
    }

    ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.s = 0x3C;
    ((Unkstruct_8011DB30 *)a0)->unk2.s = 1;

    m = aD800AE620_80184694;
    mp = &m;

    RotMatrixY(*(s16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x12), mp);

    ApplyMatrixLV((s32)mp, (s32)&vec, (s32)a0 + 0x10);
}


extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(S800D22E4*);
extern s32 func_801847FC(arg0);

void func_80184764(void *a0) {
    s32 s0 = (s32)a0;
    s16 v1;
    u16 v0;
    s16 decremented;
    void *ptr_0x20;

    v1 = aD801270C0_s;

    if (v1 == 2) {
        return;
    }

    ((s32 (*)())func_801847FC)();

    do { v0 = *(u16 *)(s0 + 0x2C); } while (0);
    decremented = v0 - 1;
    *(u16 *)(s0 + 0x2C) = decremented;

    if ((s16)v0 < 0) {
        func_801292C8((u8 *)s0);
        return;
    }

    ptr_0x20 = *(void **)(s0 + 0x20);
    ((Unkstruct_800B5BD8 *)ptr_0x20)->head.unk18.w.unk18.u += 0x100;

    ptr_0x20 = *(void **)(s0 + 0x20);
    ((Unkstruct_800B5BD8 *)ptr_0x20)->head.unk18.w.unk1A.u += 0x100;

    guess_AddVelocityToPos((S800D22E4 *)s0);
}




extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 func_8014CAFC(void);
extern s32 func_80184958(void *a0);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 D_80078EAE;
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

s32 func_801847FC(arg0)
void *arg0;
{
    
    extern u8 D_80078EAE;
    u8 *base;
    u8 *p;
    s32 flag;
    s16 diff[3];
    s16 pointA[3];
    s32 v0;
    void *ptr;

    base = (u8 *)&guess_g_PlayerActor;
    p = &guess_g_PlayerRecord;
    flag = 0;

    if (func_8014CAFC() != 0) {
        if (D_80078EAE != 0) {
            return 0;
        }
        flag = 1;
    }

    if (func_80184958(arg0) == 0) {
        return 0;
    }

    pointA[0] = CAST_SIGN(u16, base, 0x6);
    pointA[1] = CAST_SIGN(u16, base, 0xA);
    pointA[2] = CAST_SIGN(u16, base, 0xE);

    diff[0] = pointA[0] - ((Unkstruct_8011DB30 *)arg0)->unk4.i.hi.u;
    diff[1] = pointA[1] - ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u;
    diff[2] = pointA[2] - ((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.u;

    VectorNormalSS(diff, diff);

    pointA[1] -= 0x20;

    if (!flag) {
        v0 = p[0x36];
        guess_SetPlayerHit(1, 0x5001, 0, (v0 ^ 1) * 10, (s32)pointA, (s32)diff);
    } else {
        guess_SetPlayerHit(1, 0x4001, 0, 0xA, (s32)pointA, (s32)diff);
    }

    ptr = CAST_SIGN(void *, (u8 *)arg0, 0x20);
    ((Unkstruct_80126B58 *)base)->unk42.s = ((Unkstruct_800B5BD8 *)ptr)->head.unk10.w.unk12.u;

    return 1;
}


#include "common.h"

/* func_80184958 — MASS lane fresh crack.
 *
 * Direct sibling of the MATCHED ov_SC02_011:func_8018E208 (skeleton sim
 * 0.9412, 84/84 ins). Same shape: computed matrix (func_80020DA4 +
 * func_80020F34, translation overwritten from the entity's s16 position)
 * fed through a 4-iteration loop over two advancing per-overlay vertex-pair
 * pointers (D_801C495C and D_801C495C+0x20), each iteration re-loading the
 * matrix into GTE via inline ctc2 and calling RotTransSV x2 + func_80135888.
 * Returns 1 on the first func_80135888 hit, else 0.
 *
 * Ported verbatim from the twin's three levers (loop-invariant hoisting in
 * loop-use order via inline preheader writes, `base` as its own local to
 * keep the vertex-array address in a dead pseudo, and a do{}while(0)
 * scheduling barrier after the func_80135888 call) — only the per-overlay
 * data symbol changed (D_801DF7B8 -> D_801C495C, per this target's own
 * relocation).
 */

extern Unkstruct_80126B58 guess_g_PlayerActor;                                     /* TU:55   verbatim */ // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_80020F34(s32 a0, s32 a1);                 /* TU:1664 verbatim */
extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);  /* TU:591  verbatim */
extern void RotTransSV(void *a0, void *a1, void *a2);       /* TU:2650 verbatim */

/* not declared anywhere in src/; func_80020DA4 takes the (s32, s32) form of
 * its TU-declared sibling func_80020F34. D_801C495C is per-overlay data. */
extern void func_80020DA4(s32 a0, s32 a1);
extern u8 D_801C495C[];

/* named distinctly from this TU's own gte_SetRotMatrix/gte_SetTransMatrix
 * (defined later in the file for func_80185AE0) to avoid a redefinition. */

s32 func_80184958(void *a0)
{
    s32 *cfg;
    s32  i;
    u8  *p0;
    u8  *p1;
    u8  *base;
    s32  matrix[8];   /* sp+0x10, MATRIX-shaped: t[] at matrix[5..7] */
    s32  sv0[2];      /* sp+0x30 */
    s32  sv1[2];      /* sp+0x38 */
    s32  flag;        /* sp+0x40 */
    s32  hit;

    cfg = (s32 *)&guess_g_PlayerActor;
    p0 = (u8 *)((Unkstruct_8011DB30 *)a0)->unk20.val;

    func_80020DA4((s32)p0 + 0x10, (s32)matrix);
    func_80020F34((s32)matrix, (s32)p0 + 0x18);

    matrix[5] = *(s16 *)(p0 + 0x8);
    matrix[6] = *(s16 *)(p0 + 0xA);
    matrix[7] = *(s16 *)(p0 + 0xC);

    base = D_801C495C;
    p1 = base + 0x20;
    p0 = base;

    for (i = 0; i < 4; i++) {
        gte_SetRotMatrix(matrix);
        gte_SetTransMatrix(matrix);

        RotTransSV(p0, sv0, &flag);
        RotTransSV(p1, sv1, &flag);

        hit = func_80135888(((Unkstruct_80126B58 *)cfg)->unk20.val, ((Unkstruct_80126B58 *)cfg)->unk38,
                            (s32)sv0, (s32)sv1);
        do { } while (0);   /* scheduling barrier — see twin note 3, do not delete */
        p1 += 8;
        if (hit != 0) {
            return 1;
        }
        p0 += 8;
    }
    return 0;
}



extern void (*D_801C49BC[])(void);

void func_80184AA8(void *a0) {
    D_801C49BC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_80184AE4
#include "../shared/ov/cls_3f8e330ae6d3.h"
#undef SHARED_FN


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80184B70(s32 a0, u8 *a1);

void func_80184B18(void *a0) {
    s32 s0 = (s32)a0;

    if (guess_TickWaitTimer(s0) != 0) {
        func_80184B70(0, (u8 *)(s0 + 0xFD));
        func_80184B70(1, (u8 *)(s0 + 0xFE));
        func_80184B70(2, (u8 *)(s0 + 0xFF));
        *(s32 *)(s0 + 0x1C) = 2;
    }
}


extern u32 D_801C4770[];
extern u32 D_801C499C[];
extern u32 D_801C49B4;

void func_80184B70(s32 a0, u8 *a1) {
    u8 idx;
    u32 *dst;

    idx = *a1;
    if (idx >= 7) {
        *a1 = 0;
    }

    a0 <<= 6;
    idx = *a1;
    dst = (u32 *)((u8 *)D_801C4770 + a0);
    *dst = D_801C499C[idx];

    idx = *a1;
    dst++;
    if (idx - 1 < 0) {
        *dst = D_801C49B4;
    } else {
        *dst = D_801C499C[idx - 1];
    }

    (*a1)++;
}



extern void (*D_801C49F0[])(void);

void func_80184C0C(void *a0) {
    D_801C49F0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_801C49C4[];
extern s32 D_801C49D0[];
extern s32 D_801C49E8[];
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_80184C48(void *a0)
{
    s32 buf[8];
    u16 out[4];
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)() + 0;
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, D_801C49C4[CAST_SIGN(u16, (s32)a0, 0x70) & 0xF]);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    CAST_SIGN(u16, (s32)a0, 0x2) += 1;

    func_8012EC04(((Unkstruct_801202A0 *)a0)->unk64, D_801C49D0[CAST_SIGN(u16, (s32)a0, 0x70) & 0xF], buf);
    ((void (*)(s32 *, s32, u16 *))guess_RotTransSVWithMatrix)(buf, (s32)D_801C49E8, out);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
}


extern s32 rand(void);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

extern s32 D_801C49DC[];

void func_80184D34(s32 a0) {
    s32 *p;
    s32 s0;
    s32 r;
    u16 h;

    if (guess_TickWaitTimer(a0) == 0) {
        return;
    }
    s0 = a0;
    CAST_SIGN(u16, s0, 0x2) += 1;
    r = rand();
    h = CAST_SIGN(u16, s0, 0x70);
    p = D_801C49DC;
    ((Unkstruct_801202A0 *)s0)->unk44.w.unk48 = p[h & 0xF] + r % 1024;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x100;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801865E8.unkE0 = rand();
}


#include "common.h"

extern s32 rcos(s32 a0);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32 func_8012CBF4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80184DC8(void *a0)
{
    s32 vec[3];
    s16 out[6];
    s16 t5;

    if ((CAST_SIGN(u16, (s32)a0, 0x70) & 0xF) == 2) {
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) -= 0x10;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) < -0x400) {
            CAST_ALIAS(s16, *(s32 *)((s32)a0 + 0x20), 0x10) = -0x400;
        }
    } else {
        vec[0] = rcos((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_006_801865E8.unkE0 << 6) & 0xFC0) << 8;
        vec[1] = 0;
        vec[2] = 0;
        ApplyMatrixLV(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34, (s32)vec, (s32)out);
        CAST_WIDTH(s16, (s32)a0, 0x50) = out[1];
        t5 = out[5];
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_006_801865E8.unkE0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_006_801865E8.unkE0 + 1;
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk54.u = t5;
    }

    if (((s32 (*)(s32))func_8012CBF4)((s32)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk2.s += 1;
    } else if (guess_TickWaitTimer((s32)a0) != 0) {
        guess_FreeActor(a0);
    }
}



extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);

void func_80184ED0(s32 param_1)
{
    s32 iVar3;
    s32 uVar1;
    s32 sVar2;

    if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
        if ((CAST_SIGN(u16, param_1, 0x70) & 0xF) == 2) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
                *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) + -0x80;
            if (*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) < -0x400) {
                CAST_ALIAS(s16, *(s32 *)(param_1 + 0x20), 0x10) = -0x400;
            }
        }
        iVar3 = guess_TickWaitTimer(param_1);
        if (iVar3 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u | 0x10;
        }
    } else {
        iVar3 = guess_TickWaitTimer(param_1);
        if (iVar3 != 0) {
            ((void (*)(s32))guess_FreeActor)(param_1);
        } else {
            uVar1 = rsin((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            iVar3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(iVar3 + 0x1C) = uVar1;
            *(s16 *)(iVar3 + 0x18) = uVar1;
            sVar2 = rcos((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = sVar2 * 8 + 0x1000;
        }
    }
}


extern void guess_AddPolyG4(void *a0, void *a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void func_8012B414(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

          /* 0x08 */
          /* 0x10 */
 /* 0x20 */
           /* 0x38 */

void func_80184FF0(void *a0)
{

    extern u32 D_801C499C[];
    extern u8 D_801C4A00[];
    Vec16_8018E8A0_80184FF0  mv;      /* sp+0x10 */
    Src_80016C28   prim;    /* sp+0x20 */
    Mtx_8018E8A0_80184FF0    mtx;     /* sp+0x58 */
    SVec8_8018E8A0_80184FF0  rot;     /* sp+0x78 */
    s32             flag;    /* sp+0x80 */
    s32            *p;
    s32            *q;
    s32            *zb;
    SVec8_8018E8A0_80184FF0 *src;
    SVec8_8018E8A0_80184FF0 *dst;
    register s32 d __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
    s32 i, j, k, base, ang, t;
    u32 col;

    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += 0x40;
    func_8012B414((s32)a0);

    mv.c  = -0x40000;
    rot.vz = 0;
    col = D_801C499C[(CAST_SIGN(u16, (s32)a0, 0x10A))++ & 7];
    prim.flags.s = 0x50000000;
    CAST_NONSTRUCT(u32, (s32)&prim, 0x20) = col;
    CAST_NONSTRUCT(u32, (s32)&prim, 0x24) = col;
    CAST_NONSTRUCT(u32, (s32)&prim, 0x28) = col;
    CAST_NONSTRUCT(u32, (s32)&prim, 0x2C) = col;

    p = (s32 *)((s32)a0 + 0xCC);
    for (i = 0, k = 0; i < ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8018EBEC.unk108; i++, k++, p += 3) {
        zb = (s32 *)((s32)a0 + 0xD4);
        { register s32 c1 __asm__("$2"); register s32 c2 __asm__("$3");  // !FAKE: pin $2 — NEEDED DIFFERS; pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
          c1 = ((Unkstruct_801202A0 *)a0)->unk1C.s; c2 = i * 4; d = c1 - c2; }
        if (d > 0x40) {
            if (i == 4) {
                guess_FreeActor(a0);
                return;
            }
            continue;
        }
        base = d << 6;
        ang = base & 0xFFF;
        flag = (rsin(ang) << 4) >> 12;

        switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
        case 0:
            t = ang;
            goto horiz;
        case 1:
            t = base + 0x800;
            t &= 0xFC0;
        horiz:
            mv.b = (rcos(t) << 4) * flag;
            mv.a = 0;
            rot.vx = -ratan2(mv.b, mv.c);
            rot.vy = 0;
            break;
        case 2:
            t = ang;
            goto vert;
        case 3:
            t = base + 0x800;
            t &= 0xFC0;
        vert:
            mv.a = (rcos(t) << 4) * flag;
            mv.b = 0;
            rot.vx = 0;
            rot.vy = ratan2(-mv.c, mv.a) - 0x400;
            break;
        }
        ((void (*)(void *, void *))RotMatrixZYX)(&rot, &mtx);

        q = zb + k * 3;
        p[0] += mv.a;
        q[-1] += mv.b;
        q[0] += mv.c;
        mtx.t[0] = ((s16 *)p)[1];
        mtx.t[1] = ((s16 *)q)[-1];
        mtx.t[2] = ((s16 *)q)[1];

        src = (SVec8_8018E8A0_80184FF0 *)(D_801C4A00 +
              ((s32)(s16)CAST_SIGN(u16, (s32)a0, 0x70) / 2) * 0x20);
        dst = prim.unk0.v0.v;

        gte_SetRotMatrix(&mtx);
        gte_SetTransMatrix(&mtx);

        for (j = 0; j < 4; j++, src++, dst++) {
            RotTransSV(src, dst, &flag);
        }
        guess_AddPolyG4(&prim, (void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
    }

    ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
    if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 0) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8018EBEC.unk108 < 5) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8018EBEC.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8018EBEC.unk108 + 1;
        }
    }
}



extern void (*D_801C4A40[])(void);

void func_8018533C(void *a0) {
    D_801C4A40[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

void func_80185378(void *a0)
{
    s32 ret;

    ret = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(ret, 0);
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
    guess_UpdateActorModelMatrix((s32)a0);
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_029_80185378.unk108 = 1;
    CAST_SIGN(u16, (s32)a0, 0x2) += 1;
}



extern void (*D_801C89CC[])(void);

void func_801853F8(void *a0) {
    D_801C89CC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
/* not declared anywhere in the TU */
extern s32 func_80185AE0(s32 a0);

void func_80185434(void *a0) {

    extern s32 D_801C8724[];
    extern u8 D_801C86BC[];
    extern u8 D_80187B3C[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801C86BC);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801C8724[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80185AE0);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70.s;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70.s = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_StartActorSequence((s32)a0, D_80187B3C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_80185508
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_80185530(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);

void func_80185538(void *a0) {

    extern s32 D_801C8908;
    extern s32 D_801C88F4;
    extern s32 D_801C88F0;
    extern s32 D_801C8988;
    extern s32 D_801C891C;
    extern s32 D_801C87E8[];
    extern s32 D_801C886C[];
    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801C8908 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801C88F0 = 0;
                D_801C88F4 = D_801C886C[v0];
            } else {
                D_801C88F4 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801C886C[v0], 1);
                D_801C88F0 = 2;
            }
        } else {
            D_801C8908 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801C88F0 = 0;
            D_801C88F4 = D_801C87E8[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801C891C);
    } else {
        p = &D_801C8988;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    ((Unkstruct_801202A0 *)a0)->unk70.u |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern void func_80178D18(void);
extern s32 guess_TestGameFlag(s32 arg);
extern void func_80029514(s32);
extern void guess_SetGameFlag(s32, s32);
extern void func_80145EE8(s32 param_1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_80185888(void);

void func_80185684(void *arg0) {

    extern s32 D_801C8724[];
    extern void func_8002AC00(s32 arg0); /* not declared anywhere in the TU */
    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801C8724[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801C8724[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80185888() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}



extern void guess_FreeActor(Unkstruct_801202A0 *a0);
/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC03_029 objdump */
    s32 func_801857A4(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_801857D0
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_801857E0
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN




extern void guess_SetGameFlag(s32, s32);

void func_801857F0(void *a0) {

    extern s32 D_801C8724[];
    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801C8724[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_8014ADA8(s32 a0, s32 a1);

void func_80185830(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}


extern s16 func_80174764(void);
#define SHARED_FN func_80185864
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_80185888(void) {

    extern s32 D_801C8724[];
    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801C8724[i]) == 0) {
            return 0;
        }
    }
    return 1;
}



extern void (*D_801C89F4[])(void);

void func_801858EC(void *a0) {
    D_801C89F4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80185928(void *a0) {

    extern u8 D_801C86F0[];
    extern u8 D_801C90B4[];
    extern u8 D_801C8E94[];
    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801C86F0) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_801C90B4);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801C8E94);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}




extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801859B0(void *a0) {

    extern u8 D_801C8EA4[];
    extern u8 D_801C8FAC[];
    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801C8EA4);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801C8FAC);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}



/* func_80185A70 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801C90B4, else
 * D_801C8E94), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_801C90B4 / D_801C8E94)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80185A70(void *a0) {

    extern u8 D_801C90B4[];
    extern u8 D_801C8E94[];
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            guess_StartActorSequence((s32)a0, D_801C90B4);
        } else {
            guess_StartActorSequence((s32)a0, D_801C8E94);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_801C89E4[];
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80172710(void);
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_80185AE0");

s32 aF8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_801202A0 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801C89E4, sv0, &flag);
    RotTransSV(D_801C89E4 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}


extern s32 D_801C93A8[];
extern s32 func_8012C044(s32 a0);
extern void func_80187050(Unkstruct_801202A0 *);

void func_80185BD8(s32 a0) {
    s32 *s0 = (s32 *)a0;
    u32 v0;
    u32 (*func_ptr)(void);

    v0 = (u16)((DVECTOR *)s0)->vy;
    v0 = v0 * 4;
    func_ptr = (u32 (*)(void))D_801C93A8[v0 / 4];
    func_ptr();

    v0 = (u16)((DVECTOR *)s0)->vx;
    if (v0 == 0) {
        return;
    }

    v0 = func_8012C044((s32)s0);
    if (v0 != 1) {
        return;
    }
    ((void (*)(s32))func_80187050)((s32)s0);
}


#include "common.h"

extern Unkstruct_801202A0 *func_8012E504(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143970(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80186F60(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

extern u16 D_801274E4[];
extern u8 D_801C9278[];
extern u8 D_801C9330[];
extern u8 D_80187B3C[];

void func_80185C4C(s32 a0) {
    s32 s0;
    s32 v0;

    if (func_8012E504(a0, 0x6D) != 0) {
        D_801274E4[0] |= 0x1;
        return;
    }
    s0 = a0;

    if (guess_InitActorModel(s0, (s32)D_801C9278) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)D_801C9330;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = -0x48D;

    v0 = ((Unkstruct_801202A0 *)s0)->unkC4;
    CAST_WIDTH(s16, s0, 0xDC) = 1;
    ((Unkstruct_801202A0 *)s0)->unkC4 = v0 | 0x2;

    func_80143970(s0);
    guess_StartActorSequence(s0, D_80187B3C);
    func_80186F60(s0);
    guess_ClearVelocityAndSetGravity(s0);
}


#include "common.h"

extern s32 rand(void);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern s32 func_80186ECC(s32 a0, s32 a1);

extern s32 D_801D98C8;
extern s32 D_801C9124[];
extern s32 D_801CA0A0;

void func_80185D08(s32 a0) {
    CAST_ALIAS(s16, a0, 2) = 2;
    func_80132288(&D_801D98C8, D_801C9124, D_801CA0A0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() % 31) + 30;
    func_80186ECC(a0, 1);
}


extern s32 D_801D98C8;
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8013240C(AnimPlayer_80132288 *a0);

void func_80185D9C(s32 a0) {
    if (guess_DistSqToPlayer(a0) < 0x4001) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        return;
    }
    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    }
    func_8013240C((s32)&D_801D98C8);
}


#include "common.h"

extern s32 rand(void);
extern s32 func_80186ECC(s32 a0, s32 a1);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern s32 func_8018723C(Unkstruct_801202A0 *a0);

extern s32 D_801D98C8;
extern s32 D_801C9124[];
extern s32 D_801C913C;
extern s32 D_801CA0A0;

void func_80185DFC(void *a0) {
    u8 *s0 = (u8 *)a0;
    s32 v1;

    ((Unkstruct_801202A0 *)s0)->unk2.s = 4;
    func_80186ECC((s32)s0, 1);

    do { v1 = (rand() & 1) ? 1 : -1; } while (0);

    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801875B4.unkE0 = v1;
    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801875B4.unkEA != 0) {
        CAST_ALIAS(s32, s0, 0x1C) = (rand() % 31) + 30;
        func_80132288(&D_801D98C8, D_801C9124, D_801CA0A0);
    } else {
        CAST_ALIAS(s32, s0, 0x1C) = (rand() % 31) + 15;
        func_80132288(&D_801D98C8, &D_801C913C, D_801CA0A0);
        if (func_8018723C(s0) == 1) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801875B4.unkE8 = 0;
        } else {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801875B4.unkE8 = 1;
        }
    }
}


extern s32 D_801D98C8;

extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern s32  func_80186DD4(s32 a0);

void func_80185F38(s32 arg0) {
    s32 v0;
    s32 v1;

    v0 = CAST_WIDTH(s16, arg0, 0xE0);
    v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    *(u16 *)(v1 + 0x12) += v0 * 34;

    if (*(s16 *)(arg0 + 0xEA) == 0) {
        guess_SetForwardVelocity(arg0, 0xFFFE0000);
        if (func_80186DD4(arg0) == -1) {
            return;
        }
    }
    if (guess_DistSqToPlayer(arg0) < 0x4001) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 7;
        return;
    }
    if (guess_TickWaitTimer(arg0) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    }
    func_8013240C((s32)&D_801D98C8);
}


extern s32 rand(void);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80186ECC(s32 a0, s32 a1);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern s32 func_8018723C(Unkstruct_801202A0 *a0);

extern s32 D_801D98C8;
extern s32 D_801C913C;
extern s32 D_801CA0A0;

void func_80185FE8(void *a0) {
    u8 *s0 = (u8 *)a0;
    s32 v0;
    s32 *ptr;

    ((Unkstruct_801202A0 *)s0)->unk2.s = 6;
    do { guess_ClearVelocityAndSetGravity(s0); } while (0);
    guess_SetForwardVelocity(s0, (s32)0xFFFE0000);
    v0 = rand();
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0 % 61 + 90;
    func_80186ECC((s32)s0, 1);
    ptr = &D_801D98C8;
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801875B4.unkE4 = 0;
    if (*ptr != (s32)&D_801C913C) {
        func_80132288(ptr, &D_801C913C, D_801CA0A0);
    }
    if (func_8018723C(s0) == 1) {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801875B4.unkE8 = 0;
    } else {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801875B4.unkE8 = 1;
    }
}


#include "common.h"

extern u8 D_80078EAE;
extern s32 D_801C913C;
extern s32 D_801C915C;
extern s32 D_801C931C;   /* VECTOR.z at 0x801C9314 + 8 */
extern s32 D_801CA0A0;
extern s32 D_801D98C8;

extern s32  func_80047D3C(s32 a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32  func_8012BDBC(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern s32  func_80186DD4(s32 a0);
extern s32 func_80186ECC(s32 a0, s32 a1);
extern void func_80186F60(Unkstruct_801202A0 *a0);
extern s32  func_801870B8(s32 a0);
extern s32 func_80187118(s32 a0, s32 a1);

void func_801860C0(s32 obj) {
    s32 d;
    s32 p;
    s32 r;

    d = guess_DistSqToPlayer(obj);
    if (d <= 0x4000) {
        ((Unkstruct_801202A0 *)obj)->unk2.s = 7;
        return;
    }
    if (D_80078EAE == 0 && d <= 0x8000 && CAST_WIDTH(s16, obj, 0xE4) != 0) {
        s32 *vz = &D_801C931C;

        *vz = -(func_80047D3C(guess_DistSqToPlayer(obj)) << 16);
        if (func_80187118(obj, (s32)((u8 *)vz - 8)) & 0x2000) {
            ((Unkstruct_801202A0 *)obj)->unk2.s = 9;
            return;
        }
    }
    if (!func_801870B8(obj) || !func_8012BDBC(obj, 0x400)) {
        if (CAST_WIDTH(s16, obj, 0xE4) != 0) {
            guess_SetForwardVelocity(obj, 0xFFFE0000);
            func_80186ECC(obj, 1);
            func_80132288((int *)&D_801D98C8, (int *)&D_801C913C, D_801CA0A0);
            CAST_WIDTH(s16, obj, 0xE4) = 0;
        }
        if (guess_TickWaitTimer(obj)) {
            func_80186F60(obj);
            return;
        }
    } else {
        r = guess_TurnStepToTarget(obj, 4);
        p = ((Unkstruct_801202A0 *)obj)->unk20.p;
        *(u16 *)(p + 0x12) += r;
        guess_SetForwardVelocity(obj, 0xFFF80000);
        if (CAST_WIDTH(s16, obj, 0xE4) == 0) {
            func_80186ECC(obj, 2);
            func_80132288((int *)&D_801D98C8, (int *)&D_801C915C, D_801CA0A0);
            CAST_WIDTH(s16, obj, 0xE4) = 1;
        }
    }
    r = func_80186DD4(obj);
    if (r == 0) {
        if (CAST_WIDTH(s16, obj, 0xE4) == 0 || *(s16 *)(obj + 0xEA) == 2) {
            ((Unkstruct_801202A0 *)obj)->unk2.s = 3;
        }
    } else if (r == -1) {
        return;
    }
    func_8013240C((s32)&D_801D98C8);
}


extern s32 D_801C917C[];
extern s32 D_801CA0A0;
extern s32 D_801D98C8;
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern s32 func_80186ECC(s32, s32);

void func_801862B8(s32 a0) {
    extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
    extern s32 func_80186ECC(s32 a0, s32 a1);
    extern s32 D_801D98C8;
    extern s32 D_801CA0A0;
    extern s32 D_801C917C[];
    s32 s0 = a0;

    CAST_ALIAS(s16, s0, 0x2) = 8;
    func_80132288(&D_801D98C8, D_801C917C, D_801CA0A0);
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x28;
    func_80186ECC(s0, 2);
    *(s16 *)(s0 + 0xDE) = 0;
    *(s16 *)(s0 + 0xE6) = 0;
}


#include "common.h"

extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_80186F60(Unkstruct_801202A0 *arg0);
extern void func_8013240C(AnimPlayer_80132288 *a0);

extern s32 D_801C9320[];
extern s32 D_801D98C8;

void func_80186320(s32 a0) {
    s32 v0;
    s32 v1;

    v0 = guess_TurnStepToTarget(a0, 3);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v0;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0x28) {
        guess_RequestSound(0x7F, 0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 5) {
        guess_RequestSound(0x524, 0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0xB) {
        if (*(s16 *)(a0 + 0xDE) == 0) {
            func_8012D5E4(a0, (s32)D_801C9320, (s32)D_801C9320 + 8, 0x15);
            *(u16 *)(a0 + 0xDE) ^= 1;
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        v1 = guess_DistSqToPlayer(a0);
        if (v1 > 0x30000) {
            func_80186F60(a0);
            return;
        }
        if (v1 >= 0x4001) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
        *(u16 *)(a0 + 0xDE) = 0;
    }
    func_8013240C((s32)&D_801D98C8);
}


extern s32 D_801C91A4;
extern s32 D_801C931C;
extern s32 D_801C93DC;
extern s32 D_801CA0A0;
extern s32 D_801D98C8;
extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern s32 func_80186ECC(s32, s32);

void func_80186448(s32 a0) {
    s32 s0 = a0;
    s16 ret864;
    s32 *tbl;

    CAST_ALIAS(s16, s0, 0x2) = 0xA;
    func_80132288((int *)&D_801D98C8, (int *)&D_801C91A4, D_801CA0A0);
    func_80186ECC(s0, 2);
    *(s16 *)(s0 + 0xDE) = 0;
    ret864 = func_8012B864(s0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = ret864;
    guess_UpdateActorModelMatrix(s0);
    tbl = &D_801C93DC;
    *tbl = D_801C931C / 30;
    guess_ClearVelocityAndSetGravity(s0);
    guess_SetLocalVelocity(s0, (s32)tbl - 8);
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
}


#include "common.h"

extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8012CBCC(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8013240C(AnimPlayer_80132288 *a0);

extern s32 D_801C9320[];
extern s32 D_801D98C8;

void func_80186514(s32 param_1) {
    s32 ret;

    if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0xF) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u += 0x44;
        }

        if ((u32)(((Unkstruct_801202A0 *)param_1)->unk1C.s - 0x15) < 0xA) {
            if (*(s16 *)(param_1 + 0xDE) == 0) {
                func_8012D5E4(param_1, (s32)((u8 *)D_801C9320), (s32)&((u8 *)D_801C9320)[8], 0x1F);
                *(u16 *)(param_1 + 0xDE) ^= 1;
            }
        }

        ret = func_8012CBCC(param_1);
        if ((ret & 0xFF) == 2) {
            ((void (*)(s32, s32))func_80131E00)(param_1, 0x12);
            return;
        } else {
            if (ret & 0x2000) {
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xF;
                ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            }

            ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
            if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x28) {
                ((void (*)(s32, s32))func_80131E00)(param_1, 0xD);
            }
        }
    } else {
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
        }
    }

    ((void (*)(s32))func_8013240C)((s32)&D_801D98C8);
}


extern void func_80186F9C(s32 a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801C9234;
extern u8 D_801C9268[];

void func_80186660(s32 arg0)
{
    func_80186F9C(arg0, &D_801C9234, 0);
    guess_StartActorSequence(arg0, D_801C9268);
}


extern void func_8013240C(AnimPlayer_80132288 *a0);
extern s32 D_801D98C8;

#define SHARED_FN func_801866A4
#include "../shared/ov/cls_a8594e557ee5.h"
#undef SHARED_FN


extern void func_80186F9C(s32 a0, s32 a1, s32 a2);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801C9234;
extern u8 D_801C93E0[];
extern u8 D_801C93EC[];
extern u8 D_801C9268[];

void func_801866CC(s32 param_1) {
    s32 s0 = param_1;
    s32 v1;

    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC3 = 0;
    ((Unkstruct_801202A0 *)s0)->unk98.u = 0;
    func_80186F9C(s0, (s32)&D_801C9234, 0);
    v1 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.u;
    if (v1 == 9 || v1 == 0x1C) {
        guess_SetLocalVelocity(s0, (s32)D_801C93E0);
    } else {
        guess_SetLocalVelocity(s0, (s32)D_801C93EC);
    }
    guess_StartActorSequence(s0, (void *)D_801C9268);
}


#include "common.h"

/* ov_SC03_029 :: func_80186758 (0x80186758, 183 ins)
 *
 * Actor state-machine tick. Shape is the wave-U twin ov_SC01_077:func_801824D0
 * (matched, 181 ins) crossed with the same-binary sibling
 * src/ov_SC03_029/ov_SC03_029_jr_8012ACE0.c::func_80131340 (matched) for the
 * *15/16 signed-div fixup and the func_8012CC64/guess_SpawnActorType1C call-site casts.
 *
 * Object field map (offsets off the s32 actor pointer):
 *   0x10 s32 velocity X-ish     0x14 s32 (saved/restored around state 1)
 *   0x18 s32 velocity Z-ish     0x1C s32 frame counter
 *   0x20 s32 -> gfx block { ... 0x10 u16 alpha/flag, 0x12 s16 ... }
 *   0xC1 u8 (cleared on hand-off)   0xC2 u8 state   0xC3 u8 bitflags
 */

extern s32 func_8012DBD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_8012CC64(s32 a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern void func_80186D90(s32 a0);

extern s32 D_801C92DC;
extern s32 D_801D98C8;

void func_80186758(s32 a0)
{
    /* 8 bytes of frame that the body never references: a declared aggregate local
     * gets assign_stack_local'd (var_size 8) and emits zero instructions (§193-I). */
    V8_SC03_029_80186758 sp10;
    s32 var_s1;
    s32 var_s2;

    var_s1 = 0;
    if (CAST_WIDTH(s32, a0, 0x10) != 0 || CAST_WIDTH(s32, a0, 0x18) != 0) {
        func_8012DBD0(a0, 0x50, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800, 0x1D);
    }

    switch (((Unkstruct_801202A0 *)a0)->unkC2.u) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
            goto L9E8;
        }
        var_s1 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&D_801C92DC);
        if (var_s1 & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 1;
            guess_SpawnActorType1C(a0, 1);
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        }
        break;

    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
            goto L9E8;
        }
        var_s2 = ((Unkstruct_801202A0 *)a0)->unk14.val;
        var_s1 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&D_801C92DC);
        if (var_s1 & 0x2000) {
            guess_SpawnActorType1C(a0, 1);
            ((Unkstruct_801202A0 *)a0)->unk14.val = var_s2;
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
        } else if (var_s1 & 0x8000) {
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        break;

    case 2:
        /* *15/16 with the signed-division +0xF fixup (never >>4) */
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        if (((Unkstruct_801202A0 *)a0)->unkC3 & 1) {
            var_s1 = ((s32 (*)(s32))func_8012CBA4)(a0);
            /* explicit goto pair: the target emits `bnez -> join ; j L9E8` */
            if (var_s1 & 0x2000) {
                goto L9AC;
            }
            goto L9E8;
        }
        var_s1 = ((s32 (*)(s32))func_8012CBF4)(a0);
        if (var_s1 & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unkC3 |= 1;
        } else if (var_s1 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
    L9AC:
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
            break;
        }
        if (!(var_s1 & 0x2000)) {
            goto L9E8;
        }
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
        func_80186D90(a0);
        return;
    }
    goto L9F0;

L9E8:
    func_80131E00(a0, 0xD);
L9F0:
    ((void (*)(s32))func_8013240C)((s32)&D_801D98C8);
    if ((var_s1 & 0xFF) == 2) {
        func_80131E00(a0, 0x12);
    }
}
