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
extern u8 D_8018DAA4;
extern u8 D_8018DA14;
extern u8 D_8018D9F0;
extern u8 D_8018D9CC;
extern u8 D_8018DA80;
extern u8 D_8018DA5C;
extern u8 D_8018DA38;
extern u8 D_8018D9A8;
extern void func_80145934(void);
extern u8 D_8018DB34;
extern u8 D_8018DB10;
extern u8 D_8018DAEC;
extern u8 D_8018DAC8;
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
extern unsigned char D_8018CF2C[];
extern unsigned char D_8018CF5C[];
extern unsigned char D_8018CFAC[];
extern unsigned char D_8018CFDC[];
extern unsigned char D_8018D00C[];
extern void func_80145EE8(s32 param_1);
extern void MoveImage(void *a0, s32 a1, s32 a2);
extern void func_80146074(void);
extern s32 func_80146128(void);
extern void func_80146360(void);
extern void func_801463A0(void);
extern void func_8014607C(void);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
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
extern void (*D_8018D05C[])(void *);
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
extern s32 D_8018D124[];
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
extern u8 D_8018D1AC[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8018D1B4;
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
extern int D_801E9698;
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
extern s32 D_801E969C;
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
extern s32 D_8018D1E4;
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
extern void (*D_8018D28C[])(void);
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
extern void (*D_8018D2B0[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018D2A0;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018D2C4[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018D2D0[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018D2E0[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018D2F8[])(void);
extern void func_8015282C(Unkstruct_80126B58 *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018D2E8;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_8018D30C[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018D328[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018D318;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018D33C[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018D350[])(void);
extern void func_80153320(void *a0);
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
extern s32 D_8018D364;
extern void (*D_8018D38C[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018D36C;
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
extern int (*D_8018D3D8[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_8018D3DC[])(void);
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
extern unsigned short D_8018D840[];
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
extern void (*D_8018D850[])(void);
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
extern int D_801E96D0;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018D878[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018D858;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_8018D868;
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
extern void func_80157DC4(void *a0);
extern void func_80157FC4(void *a0);
extern void func_80157D74(u16 *a0);
extern void (*D_8018D8B8[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018D8C0[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8018D88C;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8018D8CC[])(void);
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
extern u8 D_8018D89C;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801E96D8;
extern s32 D_801E96E4;
extern s32 D_801E96E8;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018D908[])(s32 *);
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
extern s32 D_8018D8DC[];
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
extern s32 D_801E96E0;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_8018DB58[])(void);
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
extern char D_8018D978[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_8018DBFC[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018DD50[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018DB6C;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(Unkstruct_80126B58 *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_8018DD58[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_8018DB7C;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_8018DB9C;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018DD60[])(void);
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
extern void func_8015BFF4(Unkstruct_80126B58 *a0);
extern void func_8015BF7C(s32 *a0);
extern void func_8015C030(Unkstruct_80126B58 *a0, Vec3s *a1);
extern void func_8015BFB0(s32 *a0, s32 a1);
extern void (*D_8018DD88[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8018DD94[])(void);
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
extern void (*D_8018DC08[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_8018DE38;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018CF1C[];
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
extern unsigned char D_8018DE4C[];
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
extern s8 D_8018DE88[];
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
extern u16 D_8018DED0;
extern u16 D_8018DED2;
extern u16 D_8018DED4;
extern s32 D_8018DED8;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018DEE0;
extern void func_8015E5B0(Unkstruct_80126B58 *self);
extern void func_8015E714(Unkstruct_80126B58 *a0);
extern void func_8015E95C(s32);
extern void func_8015E84C(s32 *a0);
extern void func_8015E8E8(s32 *a0);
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
extern int D_8018DBEC;
extern void func_8015EE7C(s32 param_1);
extern void func_8015EEE0(void *arg0);
extern void func_8015EF9C(void);
extern void func_8015F080(Unkstruct_80126B58 *a0);
extern void func_8015EFA4(s32 *a0);
extern void func_8015F00C(Unkstruct_80126B58 *a0);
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
extern void func_8015F324(Unkstruct_80126B58 *a0);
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
extern unsigned int D_8018DF64[];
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
extern void func_8016039C(Unkstruct_80126B58 *a0);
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
extern void (*D_8018E014[])(void);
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
extern u16 D_8018E044[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018E0A8;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801E96F0[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018E0CC[])(void);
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
extern int D_801E9748[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018E114[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018E104;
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
extern char D_801E8DBC[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018E11C[])(void);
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
extern void (*D_8018E170[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018E138;
extern s16 D_8018E16C;
extern s16 D_8018E16A;
extern s16 D_8018E168;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018E17C[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801E97A8;
extern u8 D_801E97A9;
extern u8 D_801E97AA;
extern u8 D_801E97AB;
extern u8 D_801E97AC;
extern u8 D_801E97AD;
extern u8 D_801E97AE;
extern u8 D_801E97AF;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018E18C[])(void);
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
extern s32 D_801E97E8;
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
extern void (*D_8018E1D0[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018E24C[];
extern s32 D_8018E26C[];
extern u8 D_8018E2E8[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018E308[];
extern u8 D_8018E328[];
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
extern void (*D_8018E3C4[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018E440[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801E8DCC;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018E44C[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018E454[])(void);
extern void func_801663FC(void *a0);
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
extern void (*D_8018E51C[])(void);
extern void func_80166618(Unkstruct_80126B58 *a0);
extern void (*D_8018E52C[])(void);
extern void func_80166654(Unkstruct_80126B58 *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018E53C[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018E548[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018E4A8[];
extern u8   D_8018E4BC[];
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
extern void (*D_8018E560[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018E568[])(void);
extern void func_801689D8(Unkstruct_80126B58 *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018E570[])(void);
extern void func_80168AA8(Unkstruct_80126B58 *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018E578[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018E580[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018E588[])(void);
extern void func_801693CC(Unkstruct_80126B58 *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018E590[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8018E644[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018E64C[])(void);
extern void func_80169F00(void *a0);
extern char D_8018E5FC[];
extern char D_8018E5BC[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8018E684[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018E690[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018E6D8[])(void);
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
extern void (*D_8018E754[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801E9B08;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018E748[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018E78C[];
extern unsigned short D_8018E794[];
extern unsigned short D_8018E79C[];
extern unsigned char D_801E9B10[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801E9B08;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8018E7A4[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801E9C44;
extern M2C_UNK D_801E9C48;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801E9BD0;
extern void (*D_8018E7D4[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801E9C4C[];
extern u8 D_801E9C54[];
extern u8 D_801E9C04[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018E7DC[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018E7F8[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_8018E800[])(void);
extern void func_8016D428(void *a0);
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
extern void (*D_8018E868[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018E80C;
extern u8 D_8018E818;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018E89C[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8018E8A4[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018E8F8[])(void);
extern void func_8016E5B8(void *a0);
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
extern u16 D_8018E92C[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018E91C[];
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
extern s32 D_8018E948;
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
extern void (*D_8018E9C0[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018E9C8[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018E9D0[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018E9D8[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018E9E0[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018E9E8[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_8018E9F4[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018EA00[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018EA0C[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018EA1C[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018EA2C[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_8018EA34[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018EA3C[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_8018EA44[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018EA4C[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8018EA54[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018EA5C[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8018EA64[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018EA6C[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8018EA74[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018EA7C[])(void);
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
extern void (*D_8018EA84[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018EA8C[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8018EA94[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018EA9C[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8018EAA4[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018EAAC[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8018EAB4[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018EABC[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8018EAC4[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018EACC[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8018EAD4[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018EADC[])(void);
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
extern void (*D_8018EB20[])(void);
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
extern M2C_UNK D_8018EAE4;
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
extern void (*D_8018EB50[])(void);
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
extern void (*D_8018EB8C[])(void);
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
extern s32 func_80174888(void *a0);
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
extern void (*D_8018EBE4[])();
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
extern void (*D_8018EBF4[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018EBFC[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_8018ED64[])();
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
extern void (*D_8018ED70[])();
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
extern M2C_UNK D_801E9014;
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
extern s16 D_801EAFC8;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801EA388;
extern short D_801EB03C;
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
extern s32 D_801EA7B4;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801EA7DC;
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
extern s16 D_801EA798;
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
extern s16 D_801EA79C;
extern u16 D_801EA81C;
extern u16 D_801EA81E;
extern u16 D_801EA820;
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
extern s16 D_801EA814;
extern s16 D_801EA816;
extern s16 D_801EA818;
extern s16 D_801EA80C;
extern s16 D_801EA80E;
extern s16 D_801EA810;
extern void func_8017B7A8(void *arg0);
extern s16 D_801EA82C;
extern s16 D_801EA82E;
extern s16 D_801EA830;
extern s16 D_801EA834;
extern s16 D_801EA836;
extern s16 D_801EA838;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801EA824;
extern short D_801EA826;
extern short D_801EA828;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801EA7BC;
extern SV4 D_801EA7C4;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801EA7E4[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801EA7E0)(void);
extern void func_8017BD50(int param_1);
extern void (*D_8018EF4C[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_8018EF58[])(void);
extern void func_8017BEE4(void *a0);
extern void func_8017BF98(void);
extern void (*D_8018EF64[])(void);
extern void func_8017BFC8(void *a0);
extern void func_8017C07C(void);
extern void (*D_8018F024[])(void);
extern void func_8017C0C8(void *a0);
extern void func_8017C154(void *a0);
extern void func_8017C12C(void);
extern void func_8017C14C(void);
extern void (*D_8018F064[])(void);
extern void func_8017C664(void *a0);
extern void (*D_8018F084[])(void);
extern void func_8017CE54(Unkstruct_80126B58 *a0);
extern void (*D_8018F094[])(void);
extern void func_8017D0DC(void *a0);
extern void (*D_8018F0A0[])(void);
extern void func_8017D63C(void *a0);
extern void (*D_8018F224[])(void);
extern void func_8017DB00(void *a0);
extern void func_8017DB74(u8 *a0);
extern void func_8017DC28(s32 *param_1);
extern void func_8017DD74(int a0);
extern void func_8017DF7C(s32 param_1);
extern void func_8017EB7C(s32 arg0);
extern void func_8017FA5C(s32 arg0, s32 arg1, s32 arg2);
extern void (*D_8018F500[])(void);
extern void func_801805BC(Unkstruct_80126B58 *a0);
extern u8 D_8018F450;
extern void func_801805F8(s32 a0);
extern void func_80180714(u8 *a0);
extern M2C_UNK D_8018F4F8;
extern void func_8018071C(void);
extern s32 func_80180744(void);
extern s32 func_80180760(void);
extern s32 D_8018F510;
extern Unkstruct_8017D598_3 D_8018F56C[];
extern void func_80180B84(Ent_80164930_80164930 *param_1);
extern void func_80180C34(Ent_80164930_80164930 *p);
extern void (*D_8018F5B0[])(void);
extern void func_80180DFC(Unkstruct_80126B58 *a0);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern void func_80180E38(s32 param_1);
extern void func_80180FFC(u8 *p);
extern void (*D_8018F5B8[])(void);
extern void func_80181090(void *a0);
extern u8 D_8018F5A4;
extern void func_801810CC(s32 a0);
extern void func_80181170(Unkstruct_8011D030 *a0);
extern void (*D_8018F6D0[])(void);
extern void func_80181BD0(void *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80181F78(void);
extern void (*D_8018F728[])(void);
extern void func_80182028(void *a0);
extern void func_80182348(int);
extern void func_801820B4(int param_1);
extern void (*D_8018F73C[])(void);
extern void func_80182654(void *a0);
extern void func_801826D0(void *a0);
extern void func_80182740(void *a0);
extern void func_801827CC(void *a0);
extern void (*D_8018F750[])(void);
extern void func_801828F4(Unkstruct_80126B58 *a0);
extern void func_80182C28(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_80182BFC(void *a0, void *a1, s32 a2, s32 a3);
extern void (*D_8018F7AC[])(void);
extern void func_80182E08(void *a0);
extern void (*D_8018F804[])(void);
extern void func_801835C4(void *a0);
extern s32 func_80183644(void);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);
extern s32 func_801836A8(u8 *a0);
extern s32 func_800D1EBC(void);
extern void func_80183724(void);
extern void (*D_8018F818[])(void);
extern void func_80183744(Dst *a0);
extern s32 func_801837C0(u8 *a0);
extern void func_8018383C(void);
extern void (*D_8018F824[])(void);
extern void func_8018385C(u8 *a0);
extern M2C_UNK D_8018F830;
extern void func_80183930(void);
extern s32 D_8018F83C;
extern void func_80183958(void);
extern void (*D_8018F850[])(void);
extern void func_80183A18(void *a0);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_80183B58(Unkstruct_80126948 *param_1, s16 *param_2);
extern s32 D_801EAC64;
extern s32 D_801EAC68;
extern void func_80184440(void);

#include "../shared/ov/func_801848E4__dac153f2.h"


extern Unkstruct_800B5BD8 *func_80184E4C(Unkstruct_801202A0 *a0, s32 a1, s16 a2, s16 a3, s32 a4);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern u16 D_8018FB40[];

void func_80184920(void *param_1) {
    Unkstruct_800B5BD8 *v0;

    v0 = func_80184E4C((s32)param_1, (s32)D_8018FB40, 0x300, 0x140, 0x88);
    ((Unkstruct_801202A0 *)param_1)->unkCC.s = v0;
    if (v0 == 0) {
        goto L8018498C;
    }
    v0 = func_80184E4C((s32)param_1, (s32)D_8018FB40, 0x310, 0x140, 0x89);
    ((Unkstruct_801202A0 *)param_1)->unkD0.s = v0;
    if (v0 != 0) {
        goto L8018499C;
    }
    guess_ZeroMemory(CAST_SIGN(void *, (s32)param_1, 0xCC), 0x38);
L8018498C:
    guess_FreeActorDuringSpawn(param_1);
    return;
L8018499C:
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)param_1 + 0xCC))->head.unk10.w.unk12.u =
        ((Unkstruct_801202A0 *)param_1)->unk68->unkC.s;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)param_1 + 0xD0))->head.unk10.w.unk12.u =
        ((Unkstruct_801202A0 *)param_1)->unk68->unkC.s;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC03_014_801848E4.unk100 = 0;
    v0 = guess_TestGameFlag(0xB9) & 0xFF;
    if (v0 == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
    return;
}


#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_80178D18(void);
extern s32 func_8014CB58(void);
extern s32 func_8014CB2C(void);
extern void func_8014B598(s32 a0, s32 a1);
extern s32 guess_GetPlayerControlScript(void);
extern void func_80175454(void);
extern void func_800D0C48(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80184DA4(s32 param_1);
extern void func_80184DF8(s32 param_1);
extern void guess_SetGameFlag(s32, s32);
extern void func_80175414(s32 _arg0);   /* TU-canonical (ov_SC03_014_jr_801848E4.c L1954) */
extern u16 D_8018FE60;
extern u16 D_8018FE70;
extern M2C_UNK D_8018F4F8;

void func_80184A08(s32 a0) {
    extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
    extern s32 func_801842E0(void);
    extern void func_8002959C(void);
    u16 t34;

    if (func_8012BD14(a0) < 0x401 || ((Unkstruct_801202A0 *)a0)->unk34.u == 1 || ((Unkstruct_801202A0 *)a0)->unk34.u == 2) {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
            if ((guess_TestGameFlag(0x8B) & 0xFF) == 0) {
                func_80178B18(a0, (s32)&D_8018FE60);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            } else {
                func_80178B18(a0, (s32)&D_8018FE70);
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            }
            break;
        case 1:
            if (func_801789AC(a0) == 1) {
                ((void (*)(s32))func_80178D18)(a0);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            }
            break;
        case 2:
            if (func_801789AC(a0) == 1) {
                ((void (*)(s32))func_80178D18)(a0);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            }
            break;
        case 3:
            if ((guess_TestGameFlag(0xB9) & 0xFF) == 0 && func_8014CB58() == 3) {
                func_8014B598(3, (s32)&D_8018F4F8);
                if (guess_GetPlayerControlScript() != 0 && (((Unkstruct_801202A0 *)a0)->extD.kSC03_006_80182290.unk100.u & 4) == 0) {
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_006_80182290.unk100.u |= 4;
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
                    func_80175454();
                }
                if (((Unkstruct_801202A0 *)a0)->extD.kSC03_006_80182290.unk100.u & 4) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
                }
                if ((((Unkstruct_801202A0 *)a0)->extD.kSC03_006_80182290.unk100.u & 2) == 0 && ((Unkstruct_801202A0 *)a0)->unk1C.s == 0x5A) {
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_006_80182290.unk100.u |= 2;
                    func_800D0C48(0);
                }
                if ((((Unkstruct_801202A0 *)a0)->extD.kSC03_006_80182290.unk100.u & 1) == 0 &&
                    (func_8014CB2C() & 0x8000007F) == 0x80000003) {
                    t34 = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_006_80182290.unk100.u |= 1;
                    ((Unkstruct_801202A0 *)a0)->unk34.u = t34;
                    guess_RequestSound(0xBD8, 0);
                }
            }
            break;
        }
        if ((guess_TestGameFlag(0x8B) & 0xFF) == 0) {
            return;
        }
        /* §165-24: func_80184DF8(a0) is written out on all three paths — gcc cross-jumps the
           common tail but leaves the three $a0 arg-setups, which then fill the three branch
           delay slots (a single shared call puts the move in the jal's own slot instead). */
        if (func_8014CB58() == 3) {
            func_80184DA4(a0);
            func_80184DF8(a0);
        } else {
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0xCC))->head.unk24.b.unk27.u = 0x88;
            func_80184DF8(a0);
        }
    } else {
        if ((guess_TestGameFlag(0x8B) & 0xFF) == 0) {
            return;
        }
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0xCC))->head.unk24.b.unk27.u = 0x88;
        func_80184DF8(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_006_80182290.unk100.u & 1) {
        if (func_801842E0() != 0) {
            guess_SetGameFlag(0xB9, 1);
            ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_006_80182290.unk100.u &= ~1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0xCC))->head.unk24.b.unk27.u = 0x88;
            ((Unkstruct_801823B8_3 *)*(s32 *)(a0 + 0xD0))->head.unk24.b.unk27.u = 0x89;
            func_8002959C();
            /* the TU carries `extern void func_80175414(s32 _arg0);` at file scope,
               but the .s calls it with an EMPTY delay slot => zero arguments; call
               through a cast so the carried decl stays untouched (house style). */
            ((void (*)(void))func_80175414)();
        }
    }
}


extern s32 func_8001AAA0(s32 arg);
extern s32 func_8016F0AC(void);
extern s32 func_801847EC(void);

void func_80184D1C(a0)
void *a0;
{
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
    case 0:
        if (func_801847EC() != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        
    case 1:
        if (func_8001AAA0(0x71) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            func_8016F0AC();
        }
        break;
    }
}


#include "common.h"

extern u8 D_801CF780[];
extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_80184DA4(s32 param_1) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8 D_8018FE40[];
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xCC))->head.unk24.b.unk27.u = 0x8A;
    guess_AllocRenderWorkRecord((s32)&D_801CF780[D_8018FE40[guess_g_FrameCounter & 0x1F] * 16]);
}



extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_80184DF8(s32 param_1) {

    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8 D_8018FE40[];
    extern u8 D_801CF680[];
    ((Unkstruct_801823B8_3 *)*(s32 *)(param_1 + 0xD0))->head.unk24.b.unk27.u = 0x8B;
    guess_AllocRenderWorkRecord((s32)&D_801CF680[D_8018FE40[guess_g_FrameCounter & 0x1F] * 16]);
}


#include "../shared/ov/func_80184E4C__c7844ae0.h"


extern int func_80178970(void);
extern s32 func_8001AAA0(s32 arg);
extern s32 rsin(s32 a0);
extern void func_80029514(s32);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_800D0C48(s32 a0);
extern s32 func_800D0F4C(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80178D18(void);

void func_80184F14(param_1)
s32 param_1;
{
    s32 ret;

    if (func_80178970() != 0) {
        ((void (*)(void *))func_80178D18)((void *)param_1);
        if (((Unkstruct_801202A0 *)param_1)->unk34.u >= 6) {
            func_80029514(0x2C6);
            func_800D0F4C(0x5F);
            if (((Unkstruct_801202A0 *)param_1)->unkCC.val != 0) {
                guess_FreeActor((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val);
            }
            if (((Unkstruct_801202A0 *)param_1)->unkD0.val != 0) {
                guess_FreeActor((void *)((Unkstruct_801202A0 *)param_1)->unkD0.val);
            }
            guess_FreeActor((void *)param_1);
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    }
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        break;
    case 1:
        func_800D0C48(1);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        
    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u - 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u - 0x40;
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) - 0x40;
        if (*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x18) < 0x100) {
            ((Unkstruct_801202A0 *)param_1)->extD.kSC03_014_80185144.unk108 = 0x14;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        break;
    case 3:
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_014_80185144.unk108 = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_014_80185144.unk108 - 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + 0x33;
        if (CAST_SIGN(s16, param_1, 0x108) == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            guess_RequestSound(0x8B5, 0);
            func_8001AAA0(0x50);
        }
        break;
    case 4:
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_014_80185144.unk108 = (((Unkstruct_801202A0 *)param_1)->extD.kSC03_014_80185144.unk108 + 0x300) & 0xFFF;
        ret = rsin(((Unkstruct_801202A0 *)param_1)->extD.kSC03_014_80185144.unk108);
        if (ret < 0) {
            ret = -ret;
        }
        CAST_WIDTH(s32, param_1, 4) = CAST_WIDTH(s32, param_1, 4) + (ret * 0x40);
        if (0x17FFFFF < CAST_WIDTH(s32, param_1, 4)) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            guess_RequestSound(0xD, 0x8B5);
        }
        break;
    case 5:
        if (func_8001AAA0(0x50) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        break;
    }
}



extern void (*D_80190008[])(void);

void func_80185144(void *a0) {
    D_80190008[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern int func_80178970(void);
extern s16 D_80190078;
extern s32 guess_GetStoryProgress(void);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_800D0C48(s32 a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_80178D18(void);

void func_80185180(param_1)
s32 param_1;
{
    s32 s0;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if ((u32)guess_GetStoryProgress() >= 0x2D0) {
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u += 0xF00;
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) &= 0x7FFFFFFF;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            func_800D0C48(1);
        }
        break;
    case 1:
        s0 = (s32)guess_SpawnActor(0x265, 5, param_1);
        if (s0 == 0) {
            break;
        }
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 0x276;
        CAST_ALIAS(s16, s0, 0xA) = -0x48;
        CAST_ALIAS(s16, s0, 0xE) = -0x2DA;
        guess_UpdateActorModelMatrix(s0);
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        break;
    case 2:
        s0 = (s32)guess_SpawnActor(0x265, 5, param_1);
        if (s0 == 0) {
            break;
        }
        CAST_ALIAS(s16, s0, 6) = -0x26C;
        CAST_ALIAS(s16, s0, 0xA) = -0x48;
        CAST_ALIAS(s16, s0, 0xE) = -0x2DA;
        guess_UpdateActorModelMatrix(s0);
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = s0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        break;
    case 3:
        s0 = (s32)guess_SpawnActor(0x265, 0, param_1);
        if (s0 == 0) {
            break;
        }
        CAST_ALIAS(s16, s0, 6) = -0x15B;
        CAST_ALIAS(s16, s0, 0xA) = -0x82;
        CAST_ALIAS(s16, s0, 0xE) = -0x1ED;
        CAST_ALIAS(s16, *(s32 *)(s0 + 0x20), 0x12) = -0x600;
        ((Unkstruct_801202A0 *)param_1)->unk6C = s0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        break;
    case 4:
        s0 = (s32)guess_SpawnActor(0x265, 6, param_1);
        if (s0 == 0) {
            break;
        }
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u -= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0x900;
        ((Unkstruct_801202A0 *)param_1)->unkD8.val = s0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        func_80178B18(param_1, (s32)&D_80190078);
        break;
    case 5:
        if (((s32 (*)(s32))func_80178970)(param_1) != 0) {
            ((void (*)(s32))func_80178D18)(param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            CAST_SIGN(u16, param_1, 2) += 1;
        }
        break;
    }
}


#include "common.h"

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern void func_80178D18(void);
extern void func_80029514(s32);
extern void func_8012A568(void (*a0)(void));
extern void func_80183980(void);

extern u16 D_80190048;
extern u16 D_8019004A;
extern u16 D_8019004C;
extern u16 D_8019005A;
extern u16 D_8019005C;
extern s32 D_80190344;

void func_80185380(s32 param_1) {
    u16 state;
    s32 obj;

    state = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    switch (state) {
    case 0:
        obj = (s32)((Unkstruct_801202A0 *)param_1)->unk6C;
        if (((Unkstruct_801202A0 *)obj)->unk76.s > 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = state + 1;
        guess_FreeActor((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val);
        guess_FreeActor((void *)((Unkstruct_801202A0 *)param_1)->unkD0.val);

        {
            s32 o;
            u16 v6;
            u16 *p10;

            o = (s32)((Unkstruct_801202A0 *)param_1)->unk6C;
            v6 = ((Unkstruct_801202A0 *)o)->unk4.i.hi.u;
            __asm__ __volatile__("" : "=r"(v6) : "0"(v6) : "memory");  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus10) wall:reload-reg-choice
            p10 = &D_80190048;
            __asm__ __volatile__("" : "=r"(p10) : "0"(p10) : "memory");  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus10) wall:reload-reg-choice
            *p10 = v6;

            o = (s32)((Unkstruct_801202A0 *)param_1)->unk6C;
            D_8019004A = ((Unkstruct_801202A0 *)o)->unk8.i.hi.u - 0x40;

            o = CAST_ALIAS(s32, param_1, 0x6C);
            {
                u16 g5e = guess_g_PlayerPosX;
                D_8019004C = ((Unkstruct_801202A0 *)o)->unkC.i.hi.u;
                *(u16 *)((u8 *)p10 + 0x10) = g5e;
            }
        }

        D_8019005A = guess_g_PlayerPosY - 0x40;
        D_8019005C = guess_g_PlayerPosZ;

        {
            s32 v;
            s32 a1val;
            s32 sinv;
            s32 angleDelta;
            s32 tmp;
            s32 *p;

            v = func_8012B8A4((s16 *)param_1);
            a1val = rsin(v);

            p = &D_80190344;
            angleDelta = (((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s - (((a1val * 3) << 5) >> 12)) & 0xFFFF;
            *p = angleDelta;

            sinv = rcos(v);
            tmp = (((Unkstruct_801202A0 *)param_1)->unkC.val - ((sinv * 3) << 9)) & 0xFFFF0000;
            *p = *p | tmp;
            func_80178B18(param_1, (s32)((u8 *)p - 0x4C));
        }
        break;
    case 1:
        if (func_801789AC(param_1) != 0) {
            ((void (*)(void *))func_80178D18)((void *)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unkD8.val + 0x34) = 1;
            func_80029514(0x2DA);
            func_8012A568(func_80183980);
        }
        break;
    }
}


#include "../shared/ov/func_8018553C__3d02f43e.h"



extern s32 D_801EAEE4;
    s32 func_80185578(void) {
        return 0x2 - D_801EAEE4;
    }


#define SHARED_FN func_8018558C
#include "../shared/ov/cls_9084fe818ccf.h"
#undef SHARED_FN


#include "common.h"

/* TU-canonical (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c) */
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);          /* L2928 */
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2); /* L2929 / L2524 */
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);        /* L2930 */
extern s32 guess_GetStoryProgress(void);                     /* L24 */
extern void guess_FreeActor(Unkstruct_801202A0 *a0);                /* L2712/3290 */
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);        /* L2527 */
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);                   /* L2526 */
extern s32 func_801859B0(void *a0);                  /* L2902, defined earlier in this TU */

extern u8 D_8018B898[];   /* L3981, TU-canonical */

/* Not declared elsewhere in the TU; used only as a bare base address here. */
extern u8 D_8018FEAC[];
extern u8 D_8018FE9C[];

void func_801855A0(s32 a0) {
    s32 v1;

    if (guess_InitActorModel(a0, (s32)D_8018FEAC) == 0) {
        return;
    }

    if ((u32)guess_GetStoryProgress() >= 0x2C6) {
        guess_FreeActor((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_StartActorSequence(a0, D_8018B898);
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;

    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unkD0.val = func_801788B8(a0, (s32)func_801859B0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = guess_SpawnActor(0x241, 1, a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018FE9C | 0x40000000 | 0x20000000;
    CAST_SIGN(s16, a0, 0xA) -= 0xC0;
    CAST_SIGN(s16, a0, 0xE) += 0x80;
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    guess_UpdateActorModelMatrix(a0);
}


#include "../shared/ov/func_801856B4__6b65368d.h"

extern s32 guess_GetStoryProgress(void);
extern u16 D_8018FEE0[];
extern u16 D_8018FF38[];
extern u16 D_8018FFA0[];
extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);

void func_801856C4(arg0)
void *arg0;
{

    extern u16 D_8018FEE0[];
    extern u16 D_8018FFA0[];
    extern u16 D_8018FF38[];
    s32 s0;

    s0 = (s32)arg0;
    if ((u32)guess_GetStoryProgress() < 0x2BC) {
        func_80178CBC(s0, (s32)D_8018FEE0);
    } else {
        if (*(s16 *)(s0 + 0x10A) != 0) {
            func_80178CBC(s0, (s32)D_8018FFA0);
        } else {
            func_80178CBC(s0, (s32)D_8018FF38);
        }
    }
    *(s16 *)(s0 + 0x2) = 3;
}



extern s32 func_8001AAA0(s32 arg);
    s32 func_80185744(void) {
        return func_8001AAA0(0x51) != 0;
    }


extern s32 func_8001AAA0(s32 arg);
    s32 func_80185764(void) {
        return func_8001AAA0(0x52) != 0;
    }



extern s32 func_8001AAA0(s32 arg);
    s32 func_80185784(void) {
        return func_8001AAA0(0x56) != 0;
    }


extern s32 func_80184868(void);
    s32 func_801857A4(void) {
        return func_80184868() != 0;
    }


extern void func_800D0C48(int);
#define SHARED_FN func_801857C4
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN




extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_80126BF0;
extern u16 D_80126BF4;
extern void func_80172780(SVECTOR *a0);

s32 func_801857E4(void) {
    s16 t[3];
    if ((s16)guess_g_PlayerPosX == (s16)D_80126BF0 && (s16)guess_g_PlayerPosZ == (s16)D_80126BF4) {
        t[2] = guess_g_PlayerPosZ;
        t[0] = guess_g_PlayerPosX;
        t[1] = guess_g_PlayerPosY;
        func_80172780((void *)t);
        return 1;
    }
    return 0;
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 guess_GetStoryProgress(void);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s8 D_801903A8[];

void func_80185858(s32 a0) {
    if (guess_InitActorModel(a0, (s32)D_801903A8) == 0) {
        return;
    }
    if ((u32)guess_GetStoryProgress() < 0x2DA) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
    ((Unkstruct_801202A0 *)a0)->unk75 = 4;
    guess_UpdateActorModelMatrix(a0);
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
}


extern s32 func_80184028(void);
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801858D4(s32 a0) {
    s32 v0 = ((Unkstruct_801202A0 *)a0)->unk84.s;
    if (v0 != 0) {
        v0 = func_80184028();
        if (v0 == 0x18) {
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
        }
    } else {
        s32 a1;
        v0 = func_80184028();
        if (v0 == 0xF) {
            CAST_ALIAS(s16, a0, 0x84) = 1;
            a1 = -(s16)guess_g_PlayerPosZ >> 3;
            if (a1 < 0) a1 = 0;
            if (a1 > 0x7F) a1 = 0x7F;
            guess_RequestSound(0xBAB, (u16)(a1 | 0x1000));
        }
    }
}



extern s32 func_80184868(void);
    void func_8018597C(void *a0) {
        if (((s32 (*)(s32))func_80184868)((s32)a0)) {
            *(s16 *)((u8 *)a0 + 0x2) = 0x3;
        }
    }


extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_80178BF8();   /* TU-canonical (ov_SC03_014_jr_801848E4.c L2534) */
extern void func_80172710(void);

s32 func_801859B0(void *a0)
{
    if (func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) > 0x4000) {
        return 0;
    }

    *(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x2) = 2;
    func_80178BF8();
    return (s32)func_80172710;
}


#include "common.h"
#include "../src/shared/engine_types.h"

extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);          /* TU L2637 verbatim */
extern void SetRotMatrix(void *a0);                /* TU L2638 verbatim */
extern void SetTransMatrix(void *a0);                /* TU L2639 verbatim */
extern void RotTransSV(void *a0, void *a1, void *a2); /* TU L2640 verbatim */
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);  /* TU L323 verbatim */

extern SV4 D_80190470;
extern SV4 D_80190478;
extern SV4 D_801EAC70;
extern SV4 D_801EAC78;


/* The target's stack frame (0xC8) is bigger than the visible locals below account
 * for on their own: two byte-ranges (sp+0x28..0x44 and sp+0x64..0x98) never surface
 * as a load/store in the target .s, yet the surrounding fields' absolute offsets
 * prove the space is reserved. A struct's TOTAL size is BIGGEST_ALIGNMENT(8)-rounded
 * as ONE unit (function.c assign_stack_local), but a MEMBER's offset inside that
 * struct follows plain C layout rules (no forced 8-byte-per-member rounding) -- so
 * folding v0 + the dead region + mtx + the second dead region into ONE aggregate
 * local reproduces the exact absolute offsets with a single outer rounding, instead
 * of each dead region getting its own independent 8-round (which cannot land on
 * mtx's true 0x44 start -- 0x44-0x20=0x24, not a multiple of 8).
 */

void func_80185A0C(s32 arg0)
{
    s8 unused_buf[16];   /* sp+0x10 : func_8001C2C4 out, never re-read */
    Frame1 f;            /* sp+0x20 */
    SV4 buf1;             /* sp+0x98 : RotTransSV #1 out */
    SV4 buf2;             /* sp+0xA0 : RotTransSV #2 out */
    SV4 buf3;             /* sp+0xA8 : shared scratch a2 for both RotTransSV */
    u8 *p;

    func_8001C2C4((s32)&unused_buf[0]);

    p = (u8 *)(((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk20.s & 0xFEFFFFFF);
    p = p + 0x70;

    f.a = *(u16 *)(p + 6);
    f.b = p[1] | ((p[0] & 0xF) << 8);
    f.c = p[2] | ((p[0] & 0xF0) << 4);

    ((void (*)(void *, void *))RotMatrixZYX)(&f, &f.mtx);

    f.mtx.t[0] = *(s8 *)(p + 3);
    f.mtx.t[1] = *(s8 *)(p + 4);
    f.mtx.t[2] = *(s8 *)(p + 5);

    SetRotMatrix(&f.mtx);
    SetTransMatrix(&f.mtx);

    RotTransSV(&D_80190470, &buf1, &buf3);
    RotTransSV(&D_80190478, &buf2, &buf3);

    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x34, (s32)&buf1, (s32)&D_801EAC70);
    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x34, (s32)&buf2, (s32)&D_801EAC78);
}


#include "common.h"

/* ---- integration surface ----------------------------------------------
 * Decls conform to the host TU src/ov_SC03_014/ov_SC03_014_jr_801848E4.c:
 *   L3535 extern s32 guess_InitActorModel(s32 a0, s32 a1);
 *   L2524 extern s32 guess_SpawnActor(s32 arg0, s32 arg1, s32 arg2);
 *   L2916 extern void guess_StartActorSequence(s32 a0, void *a1);
 *   L3500 extern void guess_InitModelObject(int, int);
 * guess_ClearVelocityAndSetGravity is only block-scope in the host TU (L4008, same signature);
 * func_80143970 / guess_InitModelObjectKind3 are not declared there at all.
 * None of the D_* globals are declared in the host TU.
 * -------------------------------------------------------------------- */
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_80143970(s32 a0);   /* canonical: DEFINE_func_80143970() in src/shared/engine_core.h returns s32 */
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

extern u16 D_80190490[];
extern u8 D_801904C4[];
extern u8 D_801E2170[];
extern u8 D_80190590[];
extern u8 D_8019059C[];
extern u8 D_801905A4[];
extern u8 D_801905B4[];
extern u8 D_801905E4[];
extern u8 D_801905F0[];
extern u8 D_80190720[];
extern u8 D_80190780[];
extern u8 D_801C97C8[];
extern u8 D_80191838[];
extern u8 D_801E732C[];
extern u8 D_801E7B50[];
extern u8 D_801D6ED0[];
extern s32 D_801EAC80;

void func_80185B44(s32 a0) {
    u16 t;
    s32 c;

    if (guess_InitActorModel(a0, (s32)D_80190490) == 0) {
        return;
    }

    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
        guess_StartActorSequence(a0, D_801E2170);
        guess_ClearVelocityAndSetGravity(a0);
        func_80143970(a0);
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x2032;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801904C4;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_014_80187CA8.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        CAST_SIGN(u32, a0, 0xC4) |= 1;
        t = D_80190490[0];
        D_801EAC80 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk76.s = t;
        ((Unkstruct_801202A0 *)a0)->unk6C = (s32)guess_SpawnActor(0x265, 7, a0);
        break;

    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80190590);
        guess_StartActorSequence(a0, D_8019059C);
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801905A4 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801905B4;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        break;

    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801905E4);
        guess_StartActorSequence(a0, D_801905F0);
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        c = D_801EAC80;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        D_801EAC80 = c + 1;
        break;

    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_80190720);
        guess_StartActorSequence(a0, D_80190780);
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
        break;

    case 4:
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801C97C8);
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
        break;

    case 5:
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80191838 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
        break;

    case 6:
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801E732C);
        guess_StartActorSequence(a0, D_801E7B50);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xF;
        guess_ClearVelocityAndSetGravity(a0);
        break;

    case 7:
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801D6ED0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x10;
        guess_ClearVelocityAndSetGravity(a0);
        break;
    }
}


#include "common.h"

/* ---- integration surface (types taken from the host TU / engine_core.h) ---- */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr;   /* host TU L72  : extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr;   */ // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u16 guess_g_PlayerPosX;    /* host TU L1785: extern u16 guess_g_PlayerPosX;    */ // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY;    /* host TU L1786: extern u16 guess_g_PlayerPosY;    */ // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ;    /* host TU L1787: extern u16 guess_g_PlayerPosZ;    */ // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");    /* host TU L356 : extern u8  D_80126B5C;    */
extern s32 D_80126B64;    /* project-canonical decl                   */
extern void *D_801904F0[];

extern s32 rand(void);
extern s32 rsin(s32 a0);                  /* host TU L2198 */
extern s32 rcos(s32 a0);                  /* host TU L2197 */
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);      /* engine_core canonical */
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);          /* engine_core canonical */
extern s32 func_8012BE54(s32 a0);                 /* canonical void -> cast at use */
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);                 /* canonical void */
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);       /* host TU L3203 */

void func_80185EF8(s32 a0) {
    s32 t;
    s32 spd;
    s32 anim;
    s32 hit;
    s32 hit2;
    u16 sp[3];

    t = ((((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF) -
         (guess_g_PlayerModelPtr->head.unk10.w.unk12.u & 0xFFF)) & 0xFFF;

    if ((u32)(t - 0x7C1) < 0x7F) {
        anim = 1;
        spd = 0;
    } else if ((u32)(t - 0x101) >= 0xDFF) {
        anim = 3;
        spd = 8;
    } else if (t < 0x701) {
        anim = 7;
        spd = 8;
    } else if (t < 0x7C1) {
        anim = 5;
        spd = 4;
    } else if (t < 0x900) {
        anim = 4;
        spd = 4;
    } else {
        anim = 6;
        spd = 8;
    }

    sp[0] = guess_g_PlayerPosX -
            ((rsin(guess_g_PlayerModelPtr->head.unk10.w.unk12.u & 0xFFF) * 14) >> 8);
    sp[1] = guess_g_PlayerPosY;
    sp[2] = guess_g_PlayerPosZ -
            ((rcos(guess_g_PlayerModelPtr->head.unk10.w.unk12.u & 0xFFF) * 14) >> 8);

    t = guess_YawToPoint((void *)(a0 + 4), sp);
    CAST_WIDTH(s32, a0, 0x10) = -((rsin(t) * spd) << 5);
    CAST_WIDTH(s32, a0, 0x18) = -((rcos(t) * spd) << 5);
    CAST_ALIAS(u16, *(s32 *)(a0 + 0x20), 0x12) += func_8012BA10(a0, 4);

    /* NOTE: written as nested ifs, NOT an `||` chain -- fold_range_test would
     * otherwise collapse each pair into an unsigned HImode range test. */
    hit = 1;
    if (*(s16 *)&guess_g_PlayerPosX < 0xF2) {
        if (*(s16 *)&guess_g_PlayerPosX >= -0x101) {
            if (*(s16 *)&guess_g_PlayerPosZ < -0x106) {
                hit = *(s16 *)&guess_g_PlayerPosZ < -0x4AA;
            }
        }
    }

    if (hit) {
        anim = 0xE;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        if (((s32 (*)(s32))func_8012BE54)(a0) < 0x1000) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        } else {
            switch (rand() % 3) {
            case 0:
                ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
                break;
            case 1:
                ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
                break;
            case 2:
                ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
                break;
            }
        }
        CAST_WIDTH(s32, a0, 0x10) = 0;
        CAST_WIDTH(s32, a0, 0x18) = 0;
    } else {
        func_8012CBA4(a0);
        CAST_WIDTH(s32, a0, 0x10) = 0;
        CAST_WIDTH(s32, a0, 0x18) = 0;

        if (CAST_SIGN(s16, a0, 0x6) >= 0xF2) {
            goto restore;
        }
        if (CAST_SIGN(s16, a0, 0x6) < -0x101) {
            goto restore;
        }
        if (CAST_SIGN(s16, a0, 0xE) >= -0x106) {
            goto restore;
        }
        if (CAST_SIGN(s16, a0, 0xE) < -0x4AA) {
            goto restore;
        }
        hit2 = 0;
        goto tested;
    restore:
        CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
        CAST_WIDTH(s32, a0, 0x8) = *(s32 *)(a0 + 0x3C);
        CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
        hit2 = 1;
    tested:

        if (hit2) {
            CAST_ALIAS(u16, a0, 0x2) = 0xC;
            CAST_ALIAS(u16, a0, 0x34) = 0;
            anim = 8;
            CAST_WIDTH(s32, a0, 0x10) = (aD80126B5C_w - CAST_WIDTH(s32, a0, 0x4)) / 32;
            CAST_WIDTH(s32, a0, 0x18) = (D_80126B64 - CAST_WIDTH(s32, a0, 0xC)) / 32;
            CAST_WIDTH(u16, a0, 0xDC) = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk102 = 0;
            *(u16 *)(a0 + 0xDE) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        } else {
            if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x8FFF) {
                anim = 0xE;
                if (rand() & 1) {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
                }
                ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
                if (((s32 (*)(s32))func_8012BE54)(a0) < 0x1000) {
                    anim = 0xE;
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
                    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
                }
            }

            if (CAST_WIDTH(s16, a0, 0xE0) == *(s16 *)&guess_g_PlayerPosX &&
                *(s16 *)(a0 + 0xE2) == *(s16 *)&guess_g_PlayerPosZ) {
                s16 c;
                c = CAST_SIGN(u16, a0, 0x102) + 1;
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk102 = c;
                if (c >= 0x1E) {
                    CAST_ALIAS(u16, a0, 0x2) = 0xC;
                    CAST_ALIAS(u16, a0, 0x34) = 0;
                    anim = 8;
                    CAST_WIDTH(s32, a0, 0x10) =
                        (aD80126B5C_w - CAST_WIDTH(s32, a0, 0x4)) / 32;
                    CAST_WIDTH(s32, a0, 0x18) = (D_80126B64 - CAST_WIDTH(s32, a0, 0xC)) / 32;
                    CAST_WIDTH(u16, a0, 0xDC) = 0;
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk102 = 0;
                    *(u16 *)(a0 + 0xDE) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk102 = 0;
            }
            CAST_WIDTH(u16, a0, 0xE0) = guess_g_PlayerPosX;
            *(u16 *)(a0 + 0xE2) = guess_g_PlayerPosZ;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != anim) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = anim;
        guess_StartActorSequence(a0, D_801904F0[anim]);
    }
}


#include "common.h"

/* Declarations adopted verbatim from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (law 2). D_801E2CE8 and D_80190538 are first uses in this TU, declared in
 * the raw form matching how their addresses are consumed here (never
 * dereferenced in this function; passed on as a pointer arg only). */
extern s32 func_8012CBCC(s32 a0);
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_RequestSound(s32 a0, s32 a1);

extern u8 D_801E2170[];
extern u8 D_801E2CE8[];
extern u8 D_80190538[];

void func_801863B8(s32 a0) {
    Unkstruct_801202A0 *obj;
    s32 s1;
    s32 msg;
    u16 sp[3];

    func_8012CBCC(a0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += func_8012BA10(a0, 4);

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (!(((Unkstruct_801202A0 *)a0)->unk72 & 0x4000)) {
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        guess_StartActorSequence(a0, D_801E2CE8);
        msg = 0xA7E;
        goto tail;

    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk94.s != 0xF) {
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34, (s32)D_80190538, (s32)sp);
        for (s1 = -0x200; s1 < 0x300; s1 += 0x200) {
            obj = guess_SpawnActor(0x265, 1, a0);
            if (obj != 0) {
                obj->unkFE.s =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + s1;
                *(u16 *)(obj->unk20.p + 0x14) =
                    CAST_SIGN(u16, (u8 *)obj, 0xFC) + 0x200;
                obj->unk4.i.hi.u = sp[0];
                obj->unk8.i.hi.u = sp[1];
                obj->unkC.i.hi.u = sp[2];
            }
        }
        msg = 0xA35;
    tail:
        guess_RequestSound(msg, 0);
        break;

    case 2:
        if (!(((Unkstruct_801202A0 *)a0)->unk72 & 0x4000)) {
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence(a0, D_801E2170);
        break;
    }
}


#include "common.h"

/* func_8018655C — ov_SC03_014 / ov_SC03_014_jr_801848E4, 167 ins.
 * Skeleton twin still open: ov_SC03_015 @ 0x8018655C (same 167 ins).
 *
 * Decl provenance (law 2):
 *   guess_FreeActor / func_8012CBCC / func_8012D5E4 / guess_SpawnActor /
 *   rsin / rcos / rand / D_80126B5C / D_80126B64
 *     -> copied verbatim from the host TU (L2712, L3291, L3292, L2524,
 *        L2198, L2197, L951, L356, L3064).
 *   func_8012B77C / guess_GetAngleStepToward / func_8012B370 / guess_SetLocalVelocity /
 *   D_80126B60 -> project-canonical spellings (not present in the host TU).
 *
 * FOUR levers, each byte-measured against match_one:
 *
 * 1. ZERO-ARG guess_FreeActor (early-out).  The `jal guess_FreeActor` at 8018658C has
 *    a *nop* delay slot and no $a0 setup anywhere in its block, while the shared
 *    call at 80186780 does `addu $a0,$s1,$zero`.  So the early-out call passes
 *    NOTHING -- spelled with the TU's own cast idiom against the void*-taking
 *    prototype (same lever as func_80186C4C in this TU, host L3326).
 *
 * 2. `w = sp20[0];` AS ITS OWN STATEMENT.  The target reads sp20 twice with two
 *    widths -- `lh $a1,0x20($sp)` for the first call's arg and `lw $s0,0x20($sp)`
 *    kept live across that call, then `sra $a1,$s0,16` for the second.  Writing
 *    the high half as `sp20[0] >> 16` lets combine fold the shift straight into a
 *    narrow load (`lh 0x22($sp)`) and the sra/lw pair disappears.  Latching the
 *    word into a local first forces the SImode read.
 *
 * 3. FRAME SHAPE: sp10[4] + sp20[2] (24 bytes of locals -> a 0x48 frame).  A bare
 *    `s32 sp20;` gives 0x40 and sp20[3]/sp20[4] both give 0x50; only the [4]+[2]
 *    pair lands sp10 at 0x10, sp20 at 0x20 AND the save area at 0x30.
 *
 * 4. THE SHARED `guess_FreeActor(a0)` IS WRITTEN IN *BOTH* LOOP ARMS, not after the
 *    if/else chain.  Hoisting it out puts the common block AFTER the else-tail and
 *    costs an extra `j` (168 ins).  Duplicated in each arm, jump2's cross-jump
 *    merges them into one block that sits BEFORE the tail, exactly as the target
 *    does -- and the tail then falls straight into the epilogue (cf. law 10/§186:
 *    write the shared tail in the source rather than fighting the tail-merger).
 *
 * 5. REGISTER PINS.  Natural C allocates a0-copy=$s2, i=$s1, t=$s0, r=$s3; the
 *    target wants a0-copy=$s1, i=$s3, t=$s2, r=$s0 (w shares $s0 with r, their
 *    ranges being disjoint).  Declaration order does not move it, so the three
 *    loop pseudos are pinned ($19/$16/$18) and the a0 copy first-fits the one
 *    remaining callee-saved reg, $s1.  The pins cost zero instructions.
 */

#include "../shared/ov/func_8018655C__5fb02634.h"


#include "common.h"

/* func_801867F8 — ov_SC03_014 / ov_SC03_014_jr_801848E4.
 * Sibling of the already-banked func_80186C4C in this same TU (see its comment
 * block, levers 1/2/4): same three-probe func_8012D5E4 shape, same
 * `q = &D_80126B96; *q |= <bits>;` pointer idiom (lui+addiu, then lhu 0($v1)),
 * same merged-`r` trick so the table address takes $s1 while the a0 copy takes
 * $s0.  Differences here: the multiplier triples come from D_801907D0/D8/E0,
 * ALL THREE components scale the SAME 0x18 field, the OR mask is 0x4200, and
 * the head ramps 0x18/0x1A by 0x100 while 0x18 is still <= 0x4000.
 */

#include "../shared/ov/func_801867F8.h"


#include "common.h"

/* Declarations matched verbatim to src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * where that TU already declares the symbol (law 2/1b). Fresh raw-form decls
 * (u8[]) for the two data symbols the TU does not yet mention. */
extern s32 func_8012CBCC(s32 a0);
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);

extern u8 D_801E2B50[];
extern u8 D_80190540[];
extern u8 D_801E2170[];

void func_80186A74(s32 a0) {
    s16 sp10[3];
    Unkstruct_801202A0 *s0;

    func_8012CBCC(a0);

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += func_8012BA10(a0, 4);
        if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            guess_StartActorSequence(a0, D_801E2B50);
            guess_RequestSound(0xA81, 0);
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34, (s32)D_80190540, (s32)sp10);
            s0 = guess_SpawnActor(0x265, 3, a0);
            if (s0 != 0) {
                *(u16 *)(s0->unk20.val + 0x14) =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
                s0->unk10.val =
                    -(rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 8);
                s0->unk18.val =
                    -(rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 8);
                s0->unk4.i.hi.u = sp10[0];
                s0->unk8.i.hi.u = sp10[1];
                s0->unkC.i.hi.u = sp10[2];
            }
            guess_RequestSound(0xA36, 0);
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
            guess_StartActorSequence(a0, D_801E2170);
            ((Unkstruct_801202A0 *)a0)->extE.kSC03_014_80187CA8.unkAE = 0x2900;
        }
        break;
    }

    guess_SpawnActor(0x3DE, 0, a0);
}


#include "common.h"

/* func_80186C4C — ov_SC03_014 / ov_SC03_014_jr_801848E4.  MATCH 273/273.
 * BYTE-IDENTICAL twin: ov_SC03_015 @ 0x80186C4C (same 273 ins, same D_ symbol
 * addresses) — this one body matches BOTH overlays verbatim, no remap needed.
 *
 * Four levers, each measured against match_one:
 *
 * 1. THE ZERO-ARG guess_FreeActor.  The early-out call at 80186C74 has a *nop*
 *    delay slot and no `move $a0,$s0` anywhere in its block, while every other
 *    call in the function sets $a0 explicitly.  gcc always emits the arg copy
 *    when the callee takes one, and dbr would have pulled it into the jal slot,
 *    so the source call genuinely passes NOTHING.  The host TU's file-scope decl
 *    is `extern void guess_FreeActor(void *a0);` (an arg-less call against it is a
 *    hard error), so it is spelled with the TU's own established cast idiom:
 *    `((void (*)(void))guess_FreeActor)();`  (see TU L2943 for the same idiom).
 *    The SECOND call, in the &0x8000 arm, does take a0 and keeps the prototype.
 *
 * 2. THE $s0/$s1 PERM, SOLVED WITHOUT A PIN (§137).  Written naively (a separate
 *    pseudo for &D_80191808 and another for the func_80143C74 result) global-alloc
 *    ranks the table address ABOVE the a0-copy: a0 -> $s1, table -> $s0, result ->
 *    $s0 — the exact mirror of the target.  Pinning the a0-copy to $16 fixes the
 *    registers but COSTS an instruction: `register s32 a0 __asm__("$16"); a0=arg0;`
 *    leaves the parameter as a second live pseudo, and copy-prop then serves
 *    func_8012CBCC's argument straight out of the incoming $a0, deleting the
 *    `move $a0,$s0` the target has at 80186C88.  The fix that costs nothing is to
 *    give the table address and the func_80143C74 result THE SAME variable `r`
 *    (their live ranges are disjoint — the table dies at the third func_8012D5E4).
 *    One pseudo instead of two drops its priority below the a0-copy, so a0 first-
 *    fits $s0 and r takes $s1 for both roles, exactly as the target does.  A pin
 *    on the table to $17 works equally well; the merged variable is preferred as
 *    it adds no asm-register construct.
 *
 * 3. STATEMENT ORDER AS MULT-GAP SEED.  -O2 schedules the statement FOLLOWING a
 *    multiply into the gap between that multiply's `mult` and its `mflo`.  The
 *    target parks the `r->0x48 -= 0xC000` block (lui/lw/ori/addu/sw) inside the
 *    SECOND mult's gap (80186F4C..80186F5C), so in the source it must follow the
 *    r->0xC statement, not sit between r->0x4 and r->0xC.  With it in the middle
 *    it lands in the FIRST mult's gap instead and every following index shifts.
 *
 * 4. ONE LOAD OF r->0xCC.  Two literal `*(s16 *)(*(s32 *)(r + 0xCC) + ...)` stores
 *    re-load the pointer (the intervening store is may-alias, so CSE refuses);
 *    the target loads it once into $v1.  Hoisting it into a local `c` is what
 *    makes the 273/275 instruction count come out.
 *
 * The `q = &D_80126B96; *q |= 0x4000;` pointer form (not a direct `D_80126B96 |=`)
 * is the fleet-wide idiom for this global — it is what produces lui+addiu followed
 * by `lhu 0($v1)` rather than a `%lo`-folded load.  See ov_SC02_027_jr_8017D898.c
 * L4527 and ov_SC03_099_jr_8017BEBC.c L6138.
 */

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80143C74(s32 a0, s32 a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void func_800599B8();

extern s16 D_80191810;
extern s16 D_80191812;
extern s16 D_80191814;
extern s16 D_80191818;
extern s16 D_8019181A;
extern s16 D_8019181C;
extern s16 D_80191820;
extern s16 D_80191822;
extern s16 D_80191824;
extern u8 D_80191808[];
extern u8 D_80191828[];
extern u8 D_80191830[];
extern u8 D_80190FE8[];
extern u8 D_801907E8[];
extern u8 D_801917E8[];

void func_80186C4C(s32 a0) {

    extern u16 D_80126B96;
    u16 *q;
    s32 r;
    s32 t;
    s32 c;
    s16 sp10[3];

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t <= 0) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }
    if (func_8012CBCC(a0) & 0x8000) {
        guess_FreeActor((void *)a0);
        return;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + 0x80;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u + 0x80;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) + 0x80;

    r = (s32)D_80191808;
    sp10[0] = (D_80191810 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
    sp10[1] = (D_80191812 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) >> 12;
    sp10[2] = (D_80191814 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C)) >> 12;
    if (func_8012D5E4(a0, r, (s32)sp10, 0x30) != 0) {
        q = &D_80126B96;
        *q |= 0x4000;
    }

    sp10[0] = (D_80191818 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
    sp10[1] = (D_8019181A * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) >> 12;
    sp10[2] = (D_8019181C * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C)) >> 12;
    if (func_8012D5E4(a0, r, (s32)sp10, 0x30) != 0) {
        q = &D_80126B96;
        *q |= 0x4000;
    }

    sp10[0] = (D_80191820 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
    sp10[1] = (D_80191822 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) >> 12;
    sp10[2] = (D_80191824 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C)) >> 12;
    if (func_8012D5E4(a0, r, (s32)sp10, 0x30) != 0) {
        q = &D_80126B96;
        *q |= 0x4000;
    }

    r = func_80143C74(a0, 0);
    if (r != 0) {
        *(s32 *)(r + 0x4) =
            *(s32 *)(r + 0x4) -
            ((rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) *
              *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 3);
        *(s32 *)(r + 0xC) =
            *(s32 *)(r + 0xC) -
            ((rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) *
              *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C)) >> 3);
        *(s32 *)(r + 0x48) = *(s32 *)(r + 0x48) - 0xC000;
        c = *(s32 *)(r + 0xCC);
        *(s16 *)(c + 0x18) = 0x3000;
        *(s16 *)(c + 0x1A) = 0x3000;
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s & 1) {
        func_800599B8(D_80191828, D_80190FE8);
        func_800599B8(D_80191830, D_801917E8);
        if (r == 0) {
            return;
        }
        *(s32 *)(r + 0x10) =
            rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x180) << 7;
        *(s32 *)(r + 0x18) =
            rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x180) << 7;
    } else {
        func_800599B8(D_80191828, D_801907E8);
        func_800599B8(D_80191830, D_801917E8);
        if (r == 0) {
            return;
        }
        *(s32 *)(r + 0x10) =
            rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) - 0x180) << 7;
        *(s32 *)(r + 0x18) =
            rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) - 0x180) << 7;
    }
}


#include "common.h"

/* ---- declarations (spellings adopted from the host TU where present) ---- */
#include "../shared/ov/func_80187090.h"


#include "common.h"

/* Twin shape lives in the same TU at func_801874C0 (a state-machine on
 * *(u16*)(a0+0x34) using func_8012D5E4 / D_80126B96 / D_801E2170 / D_80190550
 * family in the exact same idiom). See src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * around L3500 for the proven idioms this draft reuses. */

#include "../shared/ov/func_80187300.h"


#include "common.h"

/* func_801874C0 — ov_SC03_014 / ov_SC03_014_jr_801848E4, 241 ins, jtbl_801E94B0 (6 entries,
 * cases 0..5, every entry a real body => NO empty-case construction, §162a negative control).
 *
 * THREE THINGS ARE LOAD-BEARING HERE; each was byte-measured against match_one.
 *
 * 1. THE 0xDC BUMP IS A *MEMORY* if/else, NOT A LOCAL ONE.  Written the obvious way —
 *      s16 ang = *(s16 *)(a0 + 0xDC); if (ang < 0x400) ang += 0x30; else ang += 0x50;
 *    — the `lh 0xDC` is a zero-dependency insn at the head of the block and the backward
 *    scheduler drags it above BOTH `+=` statements (240 ins, 201 mismatched: the `sw 0xC`
 *    then fills the `beqz` delay slot the target leaves as `nop`).  Reading the field inside
 *    each arm (`ang = *(s16 *)(a0 + 0xDC) + 0x30;`) makes cse produce the one load the target
 *    has, in the target's position, and restores the empty delay slot.  The RESULT still has
 *    to live in a local `ang`, because the call argument is the register value sign-extended
 *    (`sll/sra`), not a re-load: spelling the arm as `*(s16 *)(a0+0xDC) += 0x30;` and passing
 *    `*(s16 *)(a0+0xDC)` costs `sh; lh` where the target has `sll; sra` + the `sh` in the jal
 *    delay slot (12 mismatched).
 *
 * 2. THE VOLATILE PAIR IS A SCHEDULING ALIAS BARRIER — the last 8-instruction residual, and
 *    the ONLY lever that closes it.  gcc-2.7.2 schedules a block BACKWARD (`sched.c`
 *    schedule_block, "we are traversing the instructions backwards"), picking the highest
 *    INSN_PRIORITY ready insn, where priority = depth from the block START and ready = all
 *    SUCCESSORS scheduled.  At the step after `sh <sp18.vx>,0x18($sp)` the target picks
 *    `addiu $a0,$sp,0x10` (priority 1) over `sh 0xA($s0)` (priority 2 — the `lhu 0xDE` load
 *    edge into the `subu` costs 2).  A lower-priority insn can only win if the higher one is
 *    NOT READY, i.e. `sh 0xA($s0)` still owes a successor — and the only insn emitted after it
 *    is `lhu 0x6($s0)`.  So the original's store-to-0xA and load-from-0x6 were NOT
 *    disambiguated.  They cannot be: `memrefs_conflict_p` folds `(plus (reg72) 10)` against
 *    `(plus (reg72) 6)` to c=-4 with size 2 and returns "no conflict" for any spelling that
 *    keeps one base pseudo — verified against 20 source variants (shared temps, pointer
 *    locals, struct-vs-array buffers, operand re-association, statement order: all stuck at
 *    exactly 8).  `true_dependence` (`sched.c:817`) has one other door:
 *    `MEM_VOLATILE_P (x) && MEM_VOLATILE_P (mem)`.  Qualifying BOTH members of that one pair
 *    makes the dependence and the schedule falls into place, 241/241 exact.
 *    BOUNDS, all byte-measured: qualifying only ONE of the two does nothing (8 mismatched
 *    either way — the volatile path is a conjunction); widening it to every entity access is
 *    catastrophic (+17 ins); widening it to the post-call write-backs at 6/0xA/0xE costs +1.
 *    The uniform "whole position triple in both fills + the 0xA write" spelling also MATCHes
 *    (241/241) — the minimal pair is kept here because it names the mechanism exactly.
 *
 * 3. `*(s16 *)(a0 + 0xAE) = -1;` must be SIGNED.  Through a `u16` lvalue gcc materialises
 *    `ori $v0,$zero,0xFFFF`; the target has `addiu $v0,$zero,-1`.
 *
 * Frame: two 8-byte buffers at 0x10/0x18 give `vars=24, regs=4/0, args=16` = 0x38 with no
 * §162i dead-local pad needed.
 *
 * Integration surface (§161c) — every decl below either AGREES verbatim with the host TU
 * `src/ov_SC03_014/ov_SC03_014_jr_801848E4.c` or is new to it:
 *   rsin  (host L2198/3048/3274)  · guess_RequestSound (host L52/3470)
 *   guess_StartActorSequence  (host L2910/3054/3203)  · func_8012D5E4 (host L3272)
 *   guess_SpawnActor  (host L2524/2909/3731)  · guess_ClearVelocityAndSetGravity (host L2911)
 *   rand           (host L951/3047)        · D_801E2170 [] (host L2918)
 *   D_80126B96 u16 (host L3296, BLOCK scope inside func_80186C4C — same type, no conflict)
 *   func_8012CEB0 and the D_8019055x/7x/8x + D_801E25D8/2638/2660/2708 data symbols are NOT
 *   mentioned anywhere in the host TU: free.
 * BANKING NOTE: jtbl_801E94B0 sits at file offset 0xC1358, which is currently the FIRST word
 * of the `[0xc1358, data, tail20]` segment — outside `[0xc1338, .rodata,
 * ov_SC03_014_jr_801848E4]` (which ends at 0xc1358).  Banking this function needs that carve
 * extended by 0x18 (6 words) and tail20 moved to 0xc1370; it is a clean append, no reorder.
 */


extern s32 rsin(s32 a0);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern s32 rand(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

extern u16 D_80126B96;
extern u8 D_801E2170[];
extern u8 D_801E25D8[];
extern u8 D_801E2638[];
extern u8 D_801E2660[];
extern u8 D_801E2708[];
extern u8 D_80190550[];
extern u8 D_80190558[];
extern u8 D_80190560[];
extern u8 D_80190568[];
extern u8 D_80190570[];
extern u8 D_80190578[];
extern u8 D_80190580[];
extern u8 D_80190588[];

void func_801874C0(s32 a0) {
    V8_801874C0 sp10;
    V8_801874C0 sp18;
    s16 ang;
    s32 ret;
    s32 t;

    sp10.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp10.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    CAST_WIDTH(s32, a0, 0x4) += CAST_WIDTH(s32, a0, 0x10);
    CAST_WIDTH(s32, a0, 0xC) += CAST_WIDTH(s32, a0, 0x18);

    if (CAST_WIDTH(s16, a0, 0xDC) < 0x400) {
        ang = CAST_WIDTH(s16, a0, 0xDC) + 0x30;
    } else {
        ang = CAST_WIDTH(s16, a0, 0xDC) + 0x50;
    }
    CAST_WIDTH(s16, a0, 0xDC) = ang;
    /* volatile #1 of the barrier pair — see note 2 in the header. */
    *(volatile s16 *)(a0 + 0xA) = *(u16 *)(a0 + 0xDE) - (rsin(ang) >> 4);

    /* volatile #2 of the barrier pair — see note 2 in the header. */
    sp18.unk0.v1.unk0 = *(volatile u16 *)(a0 + 0x6);
    sp18.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp18.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    ret = func_8012CEB0(&sp10, &sp18, 1);
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.unk0.v1.unk0;
    if (ret & 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.unk0.v1.unk2;
    }
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.unk0.v1.unk4;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (rand() & 1) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x12;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            guess_RequestSound(0xA80, 0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x12;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
            guess_RequestSound(0xA7F, 0);
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
            guess_StartActorSequence(a0, D_801E2638);
        }
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            guess_StartActorSequence(a0, D_801E2708);
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
            guess_RequestSound(0xA89, 0);
            if (func_8012D5E4(a0, (s32)D_80190570, (s32)D_80190578, 0x18) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4(a0, (s32)D_80190570, (s32)D_80190580, 0x18) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4(a0, (s32)D_80190570, (s32)D_80190588, 0x18) == 1) {
                D_80126B96 = 4;
            }
        }
        if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
            guess_StartActorSequence(a0, D_801E25D8);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        }
        break;
    case 3:
        if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
            guess_RequestSound(0xA89, 0);
            if (func_8012D5E4(a0, (s32)D_80190550, (s32)D_80190558, 0x18) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4(a0, (s32)D_80190550, (s32)D_80190560, 0x18) == 1) {
                D_80126B96 = 4;
            }
            if (func_8012D5E4(a0, (s32)D_80190550, (s32)D_80190568, 0x18) == 1) {
                D_80126B96 = 4;
            }
        }
        if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
            guess_StartActorSequence(a0, D_801E25D8);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        }
        break;
    case 4:
        if (ret & 0x6000) {
            guess_ClearVelocityAndSetGravity(a0);
            guess_StartActorSequence(a0, D_801E2170);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = 4;
            ((Unkstruct_801202A0 *)a0)->extE.kSC03_014_80187CA8.unkAE = -1;
        }
        break;
    case 5:
        if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
            guess_StartActorSequence(a0, D_801E2638);
        }
        t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t <= 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            guess_StartActorSequence(a0, D_801E2660);
        }
        break;
    }
    guess_SpawnActor(0x3DE, 0, a0);
}


extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void func_80185A0C(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_80182BFC(void *a0, void *a1, s32 a2, s32 a3);
extern u8 D_801E2170[];
extern u8 D_801E2B50[];
extern u8 D_801E2CE8[];
extern u8 D_801E2DE0[];
extern u8 D_801E2EE8[];
extern u8 D_801E2EA0[];
extern u8 D_801D6D2C[];

void func_80187884(s32 a0) {
    switch (((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkF8.val.s) {
    case 0:
        break;
    case 1:
        guess_StartActorSequence(a0, D_801E2DE0);
        goto set0;
    case 2:
        guess_StartActorSequence(a0, D_801E2B50);
        goto set0;
    case 3:
        guess_StartActorSequence(a0, D_801E2EE8);
    set0:
        ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkF8.val.s = 0;
        break;
    case 4:
        guess_StartActorSequence(a0, D_801E2EA0);
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkF8.val.s = 5;
        break;
    case 5: {
        s32 t;
        t = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += t;
        break;
    }
    case 6:
        guess_StartActorSequence(a0, D_801E2CE8);
        ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkF8.val.s = 7;
        break;
    case 7: {
        s32 t;
        t = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0xA00, 2);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += t;
        break;
    }
    case 8:
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (int)D_801D6D2C);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B8A4((s16 *)a0);
        guess_StartActorSequence(a0, D_801E2B50);
        ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkF8.val.s = 0;
        ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x6C))->unk34.u += 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk104 = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk106 = 1;
        break;
    case 10:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkF8.val.s = 0;
        func_80182BFC((char *)a0 + 0x76, (char *)a0 + 0x76, 3, 0x96);
        break;
    }

    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk104 != 0) {
        guess_UpdateActorModelMatrix(a0);
        func_80185A0C(a0);
        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk106 != 0) {
            guess_SpawnActor(0x3DE, 0, a0);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk106 = 0;
        guess_StartActorSequence(a0, D_801E2170);
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern void func_8012B370(Unkstruct_801202A0 *a0);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);

void func_80187A98(s32 a0) {
    s32 state;
    s32 t;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0:
        t = 0xFF000058;
        t += *(s32 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.p + 0x20);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk4.i.hi.u + *(s8 *)(t + 3);
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk8.i.hi.u + *(s8 *)(t + 4);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkC.i.hi.u + *(s8 *)(t + 5);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.p + 0x10) - *(u16 *)(t + 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.p + 0x14) - 0x280;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u += (rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) +
                          (*(u8 *)(t + 1) + ((*(u8 *)t & 0xF) * 0x100))) << 4) >> 12;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += (rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) +
                          (*(u8 *)(t + 1) + ((*(u8 *)t & 0xF) * 0x100))) << 4) >> 12;
        func_8012B370(a0);
        break;
    case 1:
        *(s16 *)(a0 + 0x16) = -4;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = 0x10;
        CAST_ALIAS(s16, a0, 0x1A) = -6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        return;
    case 2:
        if (func_8012CBCC(a0) != 0) {
            guess_FreeActor((void *)a0);
            return;
        }
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += 0x300;
        func_8012B370(a0);
        break;
    }
}


void func_80187CA8(s32 a0) {
    extern void (*D_801906F8[])(void);
    extern void (*D_80190700[])(void);
    extern void (*D_80191848[])(void *);
    extern s32 D_801EAC80;
    extern void func_800599B8();
    extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
    extern void func_80185A0C(s32 a0);
    s32 idx;

    if ((((Unkstruct_801202A0 *)a0)->unk70.s == 0) && (D_801EAC80 != 0)) {
        idx = (CAST_SIGN(u16, a0, 0x100) + 1) & 7;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187CA8.unk100 = idx;
        func_800599B8(D_801906F8, D_80190700[idx]);
    }
    D_80191848[CAST_SIGN(u16, a0, 2)](a0);
    if ((((Unkstruct_801202A0 *)a0)->unk70.s == 0) && (CAST_SIGN(u16, a0, 2) != 0) && (CAST_SIGN(u16, a0, 2) < 0xD)) {
        guess_UpdateActorModelMatrix(a0);
        func_80185A0C(a0);
    }
}



extern void (*D_80191890[])(void);

void func_80187D80(void *a0) {
    D_80191890[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80187DBC(void *a0) {
    extern SV4 D_801EAC70;
    extern u16 D_801EAC72;
    extern u16 D_801EAC74;
    extern SV4 D_801EAC78;
    extern u16 D_801EAC7A;
    extern u16 D_801EAC7C;
    u16 t;

    CAST_ALIAS(u16, (s32)a0, 0xDC) = (*(u16 *)&D_801EAC70);
    CAST_ALIAS(u16, (s32)a0, 0xDE) = D_801EAC72;
    CAST_ALIAS(u16, (s32)a0, 0xE0) = D_801EAC74;
    CAST_ALIAS(u16, (s32)a0, 0xE4) = (*(u16 *)&D_801EAC78);
    CAST_ALIAS(u16, (s32)a0, 0xE6) = D_801EAC7A;
    t = D_801EAC7C;
    ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 2;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_014_80187D80.unkE8 = t;
}


#include "../shared/ov/func_80187E28.h"






extern SV4 D_801EAC70;
extern u16 D_801EAC72;
extern u16 D_801EAC74;
extern SV4 D_801EAC78;
extern u16 D_801EAC7A;
extern u16 D_801EAC7C;

void func_80187E3C(void *a0) {
    s32 v1;

    CAST_ALIAS(u16, (s32)a0, 0xFC) = (*(u16 *)&D_801EAC70);
    v1 = ((Unkstruct_801202A0 *)a0)->unk2.u;
    CAST_ALIAS(u16, (s32)a0, 0xFE) = D_801EAC72;
    CAST_ALIAS(u16, (s32)a0, 0x100) = D_801EAC74;
    CAST_ALIAS(u16, (s32)a0, 0x104) = (*(u16 *)&D_801EAC78);
    CAST_ALIAS(u16, (s32)a0, 0x106) = D_801EAC7A;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80187D80.unk108 = D_801EAC7C;
    CAST_ALIAS(s32, (s32)a0, 0x1C) = 0x10;
    CAST_ALIAS(u16, (s32)a0, 2) = v1 + 1;
}


extern void func_80187EE8(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_80187EA8(s32 a0) {
    func_80187EE8(a0);
    if (guess_TickWaitTimer(a0)) {
        ((void (*)(s32))guess_FreeActor)(a0);
    }
}


#include "common.h"

/* func_80187EE8 — ov_SC03_014 / ov_SC03_014_jr_801848E4 (132 ins)
 *
 * Single-face variant of the banked family func_801837B0 (ov_SC02_041_jr_8017BEBC,
 * MATCH) / func_80186DD4 (ov_SC04_002) / func_801861A4 (ov_SC04_005) /
 * func_80182810 (ov_SC04_007): builds ONE 4-vertex gouraud packet on the stack
 * (verts sp+0x10, colours sp+0x30, code sp+0x40), colour ramp derived from the
 * s32 at a0+0x1C (*15, >>1 for the green channel, -0x10 clamped-at-0 for the far
 * pair), then loads the camera matrix cached at guess_g_RenderWork+0x18 and runs one
 * rtpt+rtps+avsz4 group over the SVECTORs at a0+0xFC / a0+0x104 / a0+0xDC / a0+0xE4.
 *
 * Unlike func_801837B0 this one has NO bit-0 arm select (colours are always
 * r=b=bright, g=half) and it carries the extra OT-range guard shared with
 * func_8018EDB0 (ov_SC06_032_jr_80182890, MATCH): otz>0, flag>=0, the packet's
 * OT slot must not run past &D_800AE610, and (flag & ~0x1000)==0.
 */

extern Unkstruct_8012956C guess_g_RenderWork[];   /* TU line 46, verbatim */ // Names ledger: config/names.tsv guess_g_RenderWork


/* every macro is suffixed: this TU already #defines gte_SetRotMatrix (line 4315),
 * BELOW this function's splice point (3649), so an unsuffixed name would clash. */









void func_80187EE8(s32 a0)
{
    extern void func_80017714(void *);
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    /* §183 TYPE-shadowed-block-scope: adopt the TU's own spelling for D_800A651C
     * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c:5339, `extern Ot_8018B23C D_800A651C[];`).
     * The typedef is declared BLOCK-SCOPE here so it shadows (never redefines) the
     * file-scope copy in src/shared/engine_types.h:2810, which is byte-identical.
     * `(u8 *)&D_800A651C` is the same address under either element type, so the
     * emitted code is unchanged (re-verified MATCH with match_one). */
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
    extern u8 D_800AE610[];

    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */   /* sp+0x10 .. sp+0x47 */
    s32 flag1;          /* sp+0x48 */
    s32 flag2;          /* sp+0x4C */
    s32 otz;            /* sp+0x50 */
    u8 *base;
    s32 *m;
    s16 c, p, q;
    s32 d;

    c = ((Unkstruct_801202A0 *)a0)->unk1C.s * 15;
    base = ((u8 *)guess_g_RenderWork);
    p = c;
    d = c >> 1;
    q = d;

    pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = p;
    pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = q;

    c -= 0x10;
    p = c;
    if (c < 0) {
        p = 0;
    }
    {
        s16 e;          /* block-scoped: one pseudo (§136/L1) */
        e = d - 0x10;
        q = e;
        if (e < 0) {
            q = 0;
        }
    }
    pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = p;
    pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = q;

    pkt.flags.u = 0x50000000;

    m = (s32 *)(base + 0x18);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    gte_ldv3((SV_80187EE8 *)(a0 + 0xFC), (SV_80187EE8 *)(a0 + 0x104),
                      (SV_80187EE8 *)(a0 + 0xDC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_80187EE8 *)(a0 + 0xE4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);

    if (otz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 <
          (u32)(((s32)aOrderingTables[aD800B9A02].unk4.v0.org)
                + otz * 4)) &&
        (flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }
}


#define SHARED_FN func_801880F8
#include "../shared/ov/cls_53ccaf0755a5.h"
#undef SHARED_FN

extern u8 D_801E2170[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80188118(param_1)
s32 param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xA800;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0x1;
    guess_StartActorSequence(param_1, D_801E2170);
    ((Unkstruct_801202A0 *)param_1)->unkB4.s &= -2;
}




void func_80188168(s32 a0) {
    extern u8 D_80190468[];
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
    guess_StartActorSequence(a0, D_80190468);
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_014_80187CA8.unkAE = -1;
    guess_RequestSound(0xA87, 0);
    func_8002A04C(a0);
    func_80182D5C();
}




void func_801881CC(void *a0) {
    extern void func_80131B14(u8 *a0v);
    extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
    extern void func_80182D04(s32 a0, s32 a1, s32 a2);
    extern u16 D_80190490[];
    extern s32 rand(void);
    extern void guess_RequestSound(s32 a0, s32 a1);

    ((Unkstruct_801202A0 *)a0)->unkB4.s = CAST_SIGN(u32, (s32)a0, 0xB4) | 1;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 1;
    KR_AS(void, func_80131B14)();

    ((Unkstruct_801202A0 *)a0)->extE.kSC03_014_80187CA8.unkAE = -1;
    if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
        func_80131E00(a0, 0xC);
        ((Unkstruct_801202A0 *)a0)->unk76.s = 0;
        func_80182D04((s32)a0 + 0x76, (s32)D_80190490, 0x96);
    } else {
        func_80182D04((s32)a0 + 0x76, (s32)D_80190490, 0x96);
        if (guess_StartActorSequenceById((s32)a0, 4) != 0) {
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 0;
        }
        guess_RequestSound((rand() & 1) ? 0xA85 : 0xA86, 0);
    }
}


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80188290(arg0)
s32 arg0;
{
    Unkstruct_801202A0 *obj;
    s32 rnd;
    s32 i;

    for (i = 0x600; i < 0xB00; i += 0x100) {
        obj = guess_SpawnActor(0x265, 2, arg0);
        if (obj != 0) {
            rnd = rand() & 7;
            obj->unk10.val =
                -rsin(((Unkstruct_801202A0 *)arg0)->unkFE.s + i) * rnd << 4;
            obj->unk18.val =
                -rcos(((Unkstruct_801202A0 *)arg0)->unkFE.s + i) * rnd << 4;
        }
    }
    guess_FreeActor((void *)arg0);
}


extern s32 D_801EAC80;
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80188350(a0)
s32 a0;
{
    s32 val;

    val = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = val;
    if (val <= 0) {
        D_801EAC80--;
        guess_FreeActor((void *)a0);
    } else {
        guess_ApplyAccelAndVelocity(a0);
    }
}


extern s32 func_8012CBCC(s32 a0);

void func_801883AC(a0)
s32 a0;
{
    func_8012CBCC(a0);
    ((Unkstruct_801202A0 *)a0)->unkFC.u -= 1;
    if (CAST_SIGN(s16, (char *)a0, 0xFC) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0xA;
        ((Unkstruct_801202A0 *)a0)->unkFC.u = 4;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_014_80187CA8.unkAE = -1;
    }
}


extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8012CBCC(s32 a0);

void func_80188404(a0)
s32 a0;
{
    s16 t;
    func_8012CBCC(a0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += func_8012BA10(a0, 4);
    t = CAST_SIGN(u16, a0, 0xFC) - 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = t;
    if (t == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}


#include "../shared/ov/func_80188470__76785405.h"

#include "common.h"

/* Declarations adopted verbatim from the host TU
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c:
 *   L2898 extern s32 func_8012BD14(s32 a0);
 *   L2930 extern void guess_StartActorSequence(s32 a0, void *a1);
 *   L3068 extern s32 rsin(s32 a0);
 *   L3069 extern s32 rcos(s32 a0);
 *   L3071 extern s32 func_8012BA10(s32 a0, s32 a1);
 *   L3291 extern s32 func_8012CBCC(s32 a0);
 * D_801E7BB8 is not declared anywhere in the host TU (overlay-local data).
 */
#include "../shared/ov/func_80188478__82a7b589.h"


extern s32 func_80184028(void);
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8018858C(s32 a0) {
    s32 v0 = ((Unkstruct_801202A0 *)a0)->unk84.s;
    if (v0 != 0) {
        v0 = func_80184028();
        if (v0 == 0x18) {
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
        }
    } else {
        s32 a1;
        v0 = func_80184028();
        if (v0 == 0xF) {
            CAST_ALIAS(s16, a0, 0x84) = 1;
            a1 = -(s16)guess_g_PlayerPosZ >> 3;
            if (a1 < 0) a1 = 0;
            if (a1 > 0x7F) a1 = 0x7F;
            guess_RequestSound(0xBAB, (u16)(a1 | 0x1000));
        }
    }
}



extern void (*D_801918B0[])(void);

void func_80188634(void *a0) {
    D_801918B0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Wave P31T mass-lane draft — MATCH (110 ins, second-pass repair).
 *
 * Skeleton family of func_8018A390 (this TU) / func_80185C7C in
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c: fetch a handle via guess_AllocModelObject,
 * then either build a fresh sub-object (guess_AllocSpriteObjectHigh -> field init ->
 * guess_StartPairSequence / func_8012AD50) or, when self+0x70 is already set,
 * reconfigure the existing one (guess_InitModelObjectKind3 / guess_StartActorSequence / func_8012AD44).
 *
 * RESIDUAL CRACKED (was 17 mismatches, class "sched1-scratch-reorder" in the
 * L_ce4 field-init block): the first pass filed it as an unsteerable sched1
 * list-scheduling difference. It is not — it is a MEMORY ANTI-DEPENDENCE
 * ordering effect, and the lever is one statement's position.
 *
 * `lw 0x20($s0)` (a load off SELF) cannot be disambiguated against the stores
 * off OBJ (different base registers), so sched_analyze emits a full anti-dep
 * from every PRECEDING store to it. With the 0x12 read written last (draft 1),
 * all four stores preceded it -> backward schedule_block could not pick the
 * load until every store was picked -> the stores bunched at the block head and
 * the two `la` call-arg setups (plain ALU, priority 1, no potential_hazard)
 * were left as the only ready insns at the end of picking, so they landed LAST
 * in the emitted block instead of first. Moving `obj->0x12 = self->0x20->0x12;`
 * up to the third statement flips the dependence direction for the 0x4 |= and
 * 0x27 stores (they now anti-depend on the load, so they must follow it), keeps
 * memory ops in the ready list to the very end, and the `la $a1`/`la $a2` pair
 * is picked last -> emitted first, exactly as the target. The 0x51000000 mask
 * moving from $v1 to $a3 falls out for free: with $a1/$a2 occupied across the
 * now-3-deep overlap, REG_ALLOC_ORDER's next free hard reg is $a3.
 * (sched.md rule 1.4.iii LUID tie-break + rule 5 potential_hazard.)
 *
 * D_801EAC88 must be declared `s32`: this TU expands DEFINE_func_801892E4()
 * (engine_core.h L89883) at L3861, whose macro body block-declares
 * `extern s32 D_801EAC88;` — a file-scope `extern u8` would be a C conflict
 * (wave law 2). The other six data symbols are absent from the TU and from
 * every shared header, so they take the TU's own address-only `extern u8` form.
 */
#include "../shared/ov/func_80188670.h"


#include "common.h"

#include "../shared/ov/func_80188828__6519c024.h"


void func_801889B4(s32 arg0)
{
    s32 i;
    for (i = 0; i < 0x49; i += 0x18) {
        Unkstruct_8011DB30 *e = func_80132EF4(arg0, 0x22);
        if (e != 0) {
            s32 t;
            s32 v;
            s32 d;
            s32 z;
            t = *(u16 *)(arg0 + 0x84) & 4;
            z = e->unkC.i.hi.u;
            d = i + t * 3 - 0x2A;
            do {  // !FAKE: do-while — its LOOP notes are sched1 barriers (sched.c:2053-2080): the +6 load stays after d, the +E store before the sign extension (P36 S104 e28)
                v = e->unk4.i.hi.u;
                z -= 0x28;
                e->unkC.i.hi.u = z;
            } while (0);
            v -= d;
            e->unk4.i.hi.u = v;
            v = e->unk8.i.hi.u;
            v -= 0x20;
            e->unk8.i.hi.u = v;
            v = (s16)d;
            if (v >= 0) {
                v = v << 7;
            } else {
                v = -(v << 7);
            }
            e->unk34.i.lo.u = v + 0x1000;
            e->unk14.val.s = 0xFFFE0000;
            CAST_WIDTH(s32, (u8 *)e, 0x18) = 0xFFFD0000;
        }
    }
}


extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern u8 D_80191928[];
extern s32 func_80143970(s32 a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_8018A31C(s32 a0);
extern void func_80189104(Unkstruct_801202A0 *a0);
extern void func_8018AD5C(void);
extern void func_8018AD80(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80188A80(s32 a0) {
    s32 obj;            /* $s0 */
    s32 self = a0;
    s32 t0;
    s32 t1;
    s32 t2;

    obj = ((Unkstruct_801202A0 *)self)->unk20.p;
    guess_InitModelObjectKind3(obj, (s32)D_80191928);

    ((Unkstruct_801202A0 *)self)->unk8.i.hi.u = ((Unkstruct_801202A0 *)self)->unk8.i.hi.u - 0xA0;
    ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = ((Unkstruct_801202A0 *)self)->unkC.i.hi.u - 0x10;
    *(u16 *)(obj + 0x18) = 0x2C00;
    *(u16 *)(obj + 0x1A) = 0x1C00;
    do { *(u32 *)(obj + 4) = *(u32 *)(obj + 4) | 0x1000000; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)

    t0 = ((Unkstruct_801202A0 *)self)->unkCC.val;
    *(u16 *)(t0) = 0;
    ((Unkstruct_801202A0 *)self)->unkCC.val = func_80143970(self);

    ((Unkstruct_801202A0 *)self)->unk14.val = 0xFFF80000;
    ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)self)->unk1C.s = 8;
    func_8012AD44((s32 *)self, 3);

    obj = ((Unkstruct_801202A0 *)self)->unk64;
    t1 = *(s32 *)(obj + 0x20);
    *(u32 *)(t1 + 4) = *(u32 *)(t1 + 4) | 0x80000000;
    func_8018A31C(obj);

    *(u16 *)(obj + 0x5C) = 0;
    func_8012AD44((s32 *)obj, 2);

    t2 = ((Unkstruct_801202A0 *)self)->unkD0.val;
    if (t2 != 0) {
        ((Unkstruct_8011DB30 *)t2)->unk2C.i.lo.u = 0;
        func_80189104((void *)t2);
    }

    func_8018AD5C();
    func_8018AD80(self + 4);

    guess_RequestSound(0x87B, 0);
}


void func_80188B94(void *arg0)
{
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern void func_80189160(void *a0);
    extern u8 D_801919F4;
    s32 temp_a0;

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk18.u = 0x2C00;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk1A.u = 0x3800;
    guess_StartActorSequence((s32)arg0, &D_801919F4);
    ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
    func_8012AD44((s32 *)arg0, 4);
    temp_a0 = ((Unkstruct_801202A0 *)arg0)->unkD0.val;
    if (temp_a0 != 0) {
        func_80189160((void *)temp_a0);
    }
}


extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_8018918C(Unkstruct_801202A0 *);

void func_80188C0C(s32 a0) {
    u8 *obj;
    s32 sub;

    obj = (u8 *)a0;
    *(s32 *)(obj + 0x1C) = 4;
    func_8012B200(obj);
    func_8012AD44((s32 *)obj, 5);
    sub = *(s32 *)(obj + 0xD0);
    if (sub != 0) {
        ((void (*)(s32))func_8018918C)(sub);
    }
}


#include "common.h"

void func_80188C60(s32 a0) {
    extern void func_80188F18(Unkstruct_801202A0 *a0);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern char D_80191908[];
    s32 self = a0;       /* $s0 */

    *(s32 *)(self + 0x58) = (s32)D_80191908;
    func_80188F18((void *)self);
    func_8012AD44((s32 *)self, 6);
}



#define SHARED_FN func_80188CA0
#include "../shared/ov/cls_7dae7530ad8d.h"
#undef SHARED_FN


void func_80188CB4(s32 a0) {
    extern s32 func_801439C0(Unkstruct_801202A0 *a0);
    extern void func_8012B200(Unkstruct_801202A0 *a0);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern void func_801292C8(Unkstruct_8011DB30 *a0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    s32 self = a0;       /* $s0 */
    u8 *ptr;
    s32 val1;
    s32 val2;
    s32 t2;

    func_801439C0(CAST_SIGN(u8 *, self, 0xCC));
    func_8012B200((u8 *)self);

    CAST_ALIAS(s32, self, 0x14) = 0x80000;
    CAST_ALIAS(u16, self, 6) = guess_g_PlayerPosX;
    ((Unkstruct_801202A0 *)self)->unkC.i.hi.u = guess_g_PlayerPosZ;

    ptr = CAST_SIGN(u8 *, self, 0x20);
    val1 = ((Unkstruct_8001C9D0 *)ptr)->head.unk18.w.unk18.u;
    CAST_WIDTH(s16, self, 0xDC) = (val1 << 16) >> 19;

    ptr = CAST_SIGN(u8 *, self, 0x20);
    val2 = ((Unkstruct_8001C9D0 *)ptr)->head.unk18.w.unk1A.u;
    *(s16 *)(self + 0xDE) = (val2 << 16) >> 19;

    func_8012AD44((s32 *)self, 7);

    t2 = ((Unkstruct_801202A0 *)self)->unkD0.val;
    if (t2 != 0) {
        func_801292C8((u8 *)t2);
    }

    guess_RequestSound(0x87D, 0);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_80188D64
#include "../shared/ov/cls_71090d436f9f.h"
#undef SHARED_FN


extern s32 func_8018473C(void);
void func_80188D84(void) {
    func_8018473C();
}


extern void func_8013CAE8(void);
#define SHARED_FN func_80188DA4
#include "../shared/ov/cls_4b5c19698d34.h"
#undef SHARED_FN



extern void (*D_80191B84[])(void);

void func_80188DC4(void *a0) {
    D_80191B84[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8001AAA0(s32 arg);

extern u8 D_80191BAC[];
extern u8 D_80191ABC[];
extern s32 D_801EAC90;

void func_80188E00(s32 a0) {
    u32 i;
    s32 ptr;
    s32 obj;
    s16 val;
    s32 val2;

    for (i = 0; i < 8; i++) {
        if (CAST_WIDTH(u16, a0, 0x5E) == D_80191BAC[i]) {
            ptr = ((Unkstruct_801202A0 *)a0)->unk64;
            val = ((Unkstruct_801202A0 *)ptr)->unk4.i.hi.u;
            D_801EAC90 = 0;
            val = val + 1;
            ((Unkstruct_801202A0 *)ptr)->unk4.i.hi.u = val;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x50;
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 1;
            func_8012AD44((s32 *)a0, 2);

            obj = (s32)func_80132EF4(a0, 0x57);
            ((Unkstruct_801202A0 *)a0)->unkD0.val = obj;
            if (obj != 0) {
                *(u16 *)(obj + 6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                *(u16 *)(obj + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                val2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                *(s16 *)(obj + 0x2C) = -0xA0;
                *(s32 *)(obj + 0x34) = a0;
                *(u16 *)(obj + 0xE) = val2;
            }

            func_80178B18(a0, (s32)D_80191ABC);

            /* Source order here IS the emitted order: gcc's delay-slot filler
             * sinks the LAST store before the call into the jal's slot.
             * Target = sh 0x5C standalone + sh 0x5E in the delay slot,
             * so 0x5C must be written BEFORE 0x5E in the source. */
            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
            CAST_WIDTH(u16, a0, 0x5E) = 0;
            guess_RequestSound(0x87A, 0);
            func_8001AAA0(0x72);
            return;
        }
    }

    CAST_WIDTH(u16, a0, 0x5E) = 0;
    guess_RequestSound(0x426, 0);
}


#include "../shared/ov/func_80188F18.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80188F28
#include "../shared/ov/cls_bb3564308720.h"
#undef SHARED_FN


void func_80188F80(void* arg0)
{
        s32 *p = *(s32 **)((s32)arg0 + 0xcc);
        ((Unkstruct_8017BB34 *)p)->unk8 = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_8017BB34 *)p)->unkA = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - 0xe4;
        ((Unkstruct_8017BB34 *)p)->unkC = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u - 0x8;
    }


int func_80188FB4(int a0, void* a1)
{
    s16 stack_buf[8];
    u16 v0;
    s32 result;

    stack_buf[0] = ((Unkstruct_80135EB0 *)a1)->unk4.s;
    v0 = ((Unkstruct_80135EB0 *)a1)->unk6.s;
    stack_buf[4] = v0;
    v0 = ((Unkstruct_80135EB0 *)a1)->unkA.s;
    stack_buf[5] = v0;
    stack_buf[1] = v0;
    v0 = ((Unkstruct_80135EB0 *)a1)->unkC.s;
    stack_buf[6] = v0;
    stack_buf[2] = v0;

    result = func_80189050((s32)a0, (s32)&stack_buf[0], (s32)&stack_buf[4]);
    if (result != 0) {
        return 1;
    }

    v0 = ((Unkstruct_80135EB0 *)a1)->unkE.s;
    stack_buf[6] = v0;
    stack_buf[2] = v0;

    result = func_80189050((s32)a0, (s32)&stack_buf[0], (s32)&stack_buf[4]);
    if (result != 0) {
        return 1;
    }
    return 0;
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 *D_80126B90;
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);

#define SHARED_FN func_80189050
#include "../shared/ov/cls_528ec07e7704.h"
#undef SHARED_FN


extern void func_8017BEBC(void);
#define SHARED_FN func_801890B8
#include "../shared/ov/cls_bf5a11ea814e.h"
#undef SHARED_FN


extern s32 func_8017BFA0(void);
#define SHARED_FN func_801890D8
#include "../shared/ov/cls_44c3d3f71117.h"
#undef SHARED_FN


#include "../shared/ov/func_801890F8__7c97457d.h"

#include "../shared/ov/func_80189104.h"


extern u8 D_801EAC94;
extern u8 D_801EAC95;
extern u8 D_801EAC96;

/* $v0 at exit: addiu $v0, $v1, 0x4 at ov_SC03_014:0x80189128 or addiu $v0, $v0, 0x8 at ov_SC03_014:0x80189140; no byte-neutral return: `return 0;` moved `beqz v0,<func_80189110+0x4c>` at +0x14, ov_SC03_014 objdump */
s32 func_80189110(void)
{
    u8 *p = &D_801EAC94;
    if (*p < 0xF8) {
        *p += 4;
        D_801EAC95 += 8;
        D_801EAC96 += 8;
    }
}



extern void guess_RequestSound(s32 arg0, s32 arg1);
    void func_80189160(void *a0) {
        ((Unkstruct_8011DB30 *)a0)->unk2.s = 0x4;
        guess_RequestSound(0x87C, 0);
    }


#include "../shared/ov/func_8018918C.h"



// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold
extern void func_801891E8(s32 *a0);
extern void (*D_80191BD4[])(int);

void func_8018919C(int param_1)
{
    ((void (*)(void))func_801891E8)();
    D_80191BD4[*(unsigned short *)(param_1 + 2)](param_1);
}


extern void func_80129350(Unkstruct_8011DB30 *a0, S800D22E4 *a1);
extern void func_80133060(HiLo32 *a0, s32 *a1, s32 a2);

#define SHARED_FN func_801891E8
#include "../shared/ov/cls_1a8a4f21da67.h"
#undef SHARED_FN


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 D_801918A0;
extern u8 D_801E3F20;
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);

void func_80189238(param_1)
s32 param_1;
{
    s32 v0;

    if ((((Unkstruct_801202A0 *)param_1)->unk20.val = v0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        goto fail;
    }
    if (((s32)(u8)((s32 (*)(s32))guess_TestGameFlag)(0x18)) != 0) {
        goto fail;
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.val, &D_801E3F20);
    if (((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x2B4, param_1) == 0) {
fail:
        ((void (*)(void *))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)&D_801918A0 | 0x40000000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0x800;
        ((s32 (*)(void *))func_8012AD50)(param_1);
    }
}


#include "../shared/ov/func_801892D4.h"

#include "../shared/ov/func_801892DC.h"

#include "../shared/ov/func_801892E4.h"


extern void func_80188B94(void*);
extern int func_80178970(void);

void func_80189310(s32 *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        guess_ApplyAccelAndVelocity((s32)a0);
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_014_80188DC4.unk100 = 0x80;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
            (((Unkstruct_801202A0 *)a0)->unk34.u)++;
            func_80188F18(a0);
        }
    } else {
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((void (*)(s32))func_80188B94)((s32)a0);
        } else {
            func_80188F28((s32)a0);
        }
    }
    ((int (*)(s32))func_80178970)((s32)a0);
    func_8018B128();
}


extern int func_80178970(void);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_801893BC(a0)
s32 a0;
{
    if (guess_TickWaitTimer(a0) == 0) {
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 0) {
            guess_SpawnActor(0x2b4, 1, a0);
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        func_80188C0C(a0);
    }
    ((s32 (*)(s32))func_80178970)(a0);
}


#include "common.h"

#include "../shared/ov/func_8018942C.h"


#include "../shared/ov/func_801894BC__4f9271b2.h"


    


extern int func_80178970(void);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_80188D64(void *arg0);

void func_8018950C(s32 a0) {
    s32 t0;
    s16 val0;

    t0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    val0 = CAST_SIGN(s16, t0, 0x18);

    if (val0 > 0) {
        s32 temp;
        s16 val;
        u16 a, b;
        u32 flags;

        guess_ApplyAccelAndVelocity(a0);

        temp = ((Unkstruct_801202A0 *)a0)->unk20.p;
        a = CAST_WIDTH(u16, a0, 0xDC);
        b = *(u16 *)(temp + 0x18);
        *(s16 *)(temp + 0x18) = (s16)(b - a);

        temp = ((Unkstruct_801202A0 *)a0)->unk20.p;
        a = *(u16 *)(a0 + 0xDE);
        b = *(u16 *)(temp + 0x1A);
        *(s16 *)(temp + 0x1A) = (s16)(b - a);

        temp = ((Unkstruct_801202A0 *)a0)->unk20.p;
        val = *(s16 *)(temp + 0x18);

        if (val == 0) {
            flags = *(u32 *)(temp + 0x04);
            flags |= 0x80000000;
            *(u32 *)(temp + 0x04) = flags;
        }
    } else {
        func_80188D64(a0);
    }

    ((void (*)(s32))func_80178970)(a0);
}


extern int func_80178970(void);
extern s16 D_801EAFC8;
extern void func_80029514(s32);
extern void func_80178D18(void);

void func_801895BC(arg0)
void *arg0;
{
    if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
        return;
    }
    if (func_80178970() == 0) {
        return;
    }
    if (D_801EAFC8 != 0) {
        return;
    }
    ((void (*)(void *))func_80178D18)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
    func_80029514(0x2D0);
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80189630
#include "../shared/ov/cls_df850af5e2b2.h"
#undef SHARED_FN


#include "common.h"

extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, u16);


extern u8 D_801EAC94;
extern CVECTOR D_801E94F4;
extern CVECTOR D_801EAC98;

void func_80189680(s32 a0) {
    u8 *s0;
    s32 *s1;
    s32 *v1;
    s32 *a0_ptr;
    s8 pad[32];  /* Force larger stack frame */

    s1 = (s32 *)a0;
    s0 = &D_801EAC94;

    guess_InitObjectKind6(s1[8], s0);

    guess_BuildCircle12Points(s0, 0x80);

    *(CVECTOR *)s0 = D_801E94F4;

    D_801EAC98 = D_801E94F4;

    v1 = s1[8];
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.s = 0x800;

    v1 = s1[8];
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.s = 0x1000;

    a0_ptr = s1[8];
    *(s32 *)((s8 *)a0_ptr + 0x4) |= 0x50000000;

    *(s16 *)((s8 *)s1 + 0x2) = 1;

    (void)pad;
}


extern u8 D_801EAC94;
extern u8 D_801EAC95;
extern u8 D_801EAC96;

void func_8018973C(void) {
    u8 *p = &D_801EAC94;
    if (*p < 0xC0) {
        *p += 4;
    }
    if (D_801EAC95 < 0x40) {
        D_801EAC95 += 4;
    }
    if (D_801EAC96 < 0x40) {
        D_801EAC96 += 4;
    }
}


extern s32 func_80189110(void);
    void func_801897A4(void) {
        func_80189110();
    }


extern s32 func_80189110(void);

void func_801897C4(s32 param_1) {
    int ptr;
    short sVar1;
    short sVar2;

    ptr = *(int *)(param_1 + 0x20);
    sVar1 = ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.s;
    if (sVar1 < 0x5000) {
        ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.s = sVar1 + 0x800;
    }
    sVar2 = ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.s;
    if (sVar2 < 0x5000) {
        ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.s = sVar2 + 0x800;
    }
    func_80189110();
}


extern u8 D_801EAC94;
extern u8 D_801EAC95;
extern u8 D_801EAC96;

void func_80189824(void *arg0) {
    s16 *p;
    u8 *q;

    p = *(s16 **)((s32)arg0 + 0x20);
    if (((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s > 0x800) {
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s - 0x200;
    }
    if (((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s > 0x800) {
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s = ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s - 0x200;
    }
    q = &D_801EAC94;
    if (*q >= 0xC1) {
        *q -= 4;
        D_801EAC95 -= 8;
        D_801EAC96 -= 8;
    }
}


#include "common.h"

#include "../shared/ov/func_801898BC.h"



extern void (*D_80191C0C[])(void);

void func_80189970(void *a0) {
    D_80191C0C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


s32 func_801899AC(void *a0, s32 *p) {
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



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern int D_80191BFC;

void func_801899F4(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (int)&D_80191BFC;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}




extern SV4 D_80191BEC;
extern s32 guess_GetStoryProgress(void);
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32, s32);
extern s32 func_801899AC(void *a0, s32 *p);

void func_80189A60(void *a0) {
    if (guess_GetStoryProgress() == 0x2DA) {
        if ((guess_TestGameFlag(0x11F) & 0xFF) == 0) {
            guess_SetGameFlag(0x11F, 1);
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = func_801899AC(a0, (s32 *)&D_80191BEC);
        }
    }
}


extern s32 guess_TestGameFlag(s32 arg);
extern u8 guess_g_DayPeriod; // Names ledger: config/names.tsv guess_g_DayPeriod

s32 func_80189AC4(arg)
s32 arg;
{
    if ((guess_TestGameFlag(0x18) & 0xFF) != 0) {
        return 0x73;
    }
    if ((guess_TestGameFlag(0xB9) & 0xFF) != 0) {
        return 0x71;
    }
    if (arg >= 0x2C6) {
        return 0x50;
    }
    if (guess_g_DayPeriod == 4) {
        return 0x3C;
    }
    return 0xA;
}



extern void (*D_801E3298[])(void);

void func_80189B3C(void *a0) {
    D_801E3298[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 D_801E2FF0[];
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
/* not declared anywhere in the TU */
extern s32 func_8018A224(void *param_1);
extern u8 D_801E2F88[];
extern u8 D_8018B898[];

void func_80189B78(void *a0) {
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801E2F88);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801E2FF0[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_8018A224);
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
        guess_StartActorSequence((s32)a0, D_8018B898);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}


#define SHARED_FN func_80189C4C
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


#include "../shared/ov/func_80189C74.h"

/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 D_801E31D4;
extern s32 D_801E31C0;
extern s32 D_801E31BC;
extern s32 D_801E3254;
extern s32 D_801E31E8;
extern s32 D_801E30B4[];
extern s32 D_801E3138[];
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);

void func_80189C7C(void *a0) {
    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_80189C7C *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801E31D4 = ((Unkstruct_80189C7C *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_80189C7C *)s0)->unkC;
                D_801E31BC = 0;
                D_801E31C0 = D_801E3138[v0];
            } else {
                D_801E31C0 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801E3138[v0], 1);
                D_801E31BC = 2;
            }
        } else {
            D_801E31D4 = ((Unkstruct_80189C7C *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801E31BC = 0;
            D_801E31C0 = D_801E30B4[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801E31E8);
    } else {
        p = &D_801E3254;
        *p = ((Unkstruct_80189C7C *)s0)->unk0;
        func_80178CBC((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_80189C7C_2 *)a0)->unk2.u = 4;
    ((Unkstruct_80189C7C_2 *)a0)->unk70.u |= 0x8000;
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
extern s32 D_801E2FF0[];
extern s32 func_80189FCC(void);

void func_80189DC8(void *arg0) {
    extern void func_8002AC00(s32 arg0); /* not declared anywhere in the TU */
    s32 ptr;

    ptr = ((Unkstruct_80189DC8 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801E2FF0[((Unkstruct_80189DC8_2 *)ptr)->unkA]) != 0) {
            if (D_801E2FF0[((Unkstruct_80189DC8_2 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_80189DC8_2 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80189FCC() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_80189DC8 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_80189DC8 *)arg0)->unkCC.val);
        }

        ((Unkstruct_80189DC8 *)arg0)->unk2.u = 2;
    }
}



extern void guess_FreeActor(Unkstruct_801202A0 *a0);
/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC03_014 objdump */
    s32 func_80189EE8(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_80189F14
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_80189F24
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN


extern s32 D_801E2FF0[];
extern void guess_SetGameFlag(s32, s32);

void func_80189F34(void *a0) {
    u16 idx = *(u16 *)(*(s32 *)(a0 + 0xDC) + 0xA);
    guess_SetGameFlag(D_801E2FF0[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_8014ADA8(s32 a0, s32 a1);

void func_80189F74(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}


extern s16 func_80174764(void);
#define SHARED_FN func_80189FA8
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN


extern s32 guess_TestGameFlag(s32 arg);
extern s32 D_801E2FF0[];

s32 func_80189FCC(void) {
    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801E2FF0[i]) == 0) {
            return 0;
        }
    }
    return 1;
}



extern void (*D_801E32C0[])(void);

void func_8018A030(void *a0) {
    D_801E32C0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801E2FBC[];
extern u8 D_801E3980[];
extern u8 D_801E3760[];

void func_8018A06C(void *a0) {
    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801E2FBC) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_801E3980);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801E3760);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u8 D_801E3770[];
extern u8 D_801E3878[];

void func_8018A0F4(void *a0) {
    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801E3770);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801E3878);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}


#include "common.h"

/* func_8018A1B4 — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801E3980, else
 * D_801E3760), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_801E3980 / D_801E3760)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

#include "../shared/ov/func_8018A1B4__27abf959.h"


/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 72, 585, 2226, 2534, 2640).
 * func_8012BDBC / D_801E32B0 appear nowhere in the TU (nor in include/), so
 * their externs below cannot collide.
 *
 * SPLICE FIX (cookbook §37/§124 ASM-LABEL ALIAS):
 * the TU already declares `extern void func_8018A224(void);` at L3183 and
 * takes its address at L3205 as `(s32)func_8018A224`.  That decl disagrees
 * with the real signature (s32 return, one pointer arg), so defining
 * func_8018A224 directly is "conflicting types".  Defining it under the
 * alias aF8018A224 with an asm label emits the identical `func_8018A224`
 * symbol while leaving the TU's own declaration untouched — zero blast
 * radius, zero emitted-instruction change.
 * P39 T6.c2: alias removed; the TU decl is now `extern s32 func_8018A224(void *param_1)`,
 * so the def carries its own name (make check ov_SC03_014 rc=0).
 */
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr;                                         /* TU L72 */ // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);        /* TU L585 */
extern void func_80172710(void);                                 /* TU L2226 */
extern void func_80178BF8();                                      /* TU L2534 */
extern void RotTransSV(void *a0, void *a1, void *a2);            /* TU L2640 */
extern s32 func_8012BDBC(s32 a0, s32 a1);                        /* not in TU */
extern u8 D_801E32B0[];                                          /* not in TU */


s32 func_8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = *(s32 *)((s32)param_1 + 0x64);

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801E32B0, sv0, &flag);
    RotTransSV(D_801E32B0 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_8018A224 *)obj)->unk20.val, ((Unkstruct_8018A224 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_8018A224 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}


void func_8018A31C(s32 a0) {
    extern Rec8_8018A390_8018523C D_801E3990[];
    s32 i = 0;
    if (D_801E3990[0].x.s != 0) {
        do {
            guess_SpawnActor(0x10D, i, a0);
            i++;
        } while (D_801E3990[i].x.s != 0);
    }
}


/* func_8018A390 — allocates a GTE-projection slot, seeds a random spread
 * vector from a per-index table, rotates it by the model's Y angle, applies
 * it to the object's matrix, adds it to the object's position, and seeds
 * three random spin fields.  MATCH (136/136 ins), match_one standalone.
 *
 * Declarations: guess_ClearVelocityAndSetGravity / func_8012AD50 / D_801E3990 / D_801E3A18 are
 * NOT declared anywhere else in this TU (whole-TU grep, D2) so they're fresh
 * here; guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject / ApplyMatrixSV ARE
 * already file-scope in the TU (L163, L3160-3162) with these EXACT
 * signatures, so re-declaring them identically merges silently (D3).
 *
 * §48 STRUCT ASSIGN: `m = D_800AE620;` on the 32-byte, 4-aligned matrix
 * routes move_by_pieces to the plain lw/lw/lw+sw/sw/sw grouping (no lwl/lwr).
 *
 * §48-C2: `sv = D_801E3990[idx];` on the 8-byte, 2-aligned (u16 x,y,z; s16 w)
 * record struct falls through move_by_pieces' align>=4 test and emits the
 * lwl/lwr+swl/swr unaligned block-move pair instead — matches the target's
 * four unaligned loads/stores exactly.
 *
 * REGALLOC LEVER (new, byte-verified this session — candidate for the
 * cookbook): a redundant `void *s1 = a0;` local (never reassigned, used only
 * as an alias for the parameter) made gcc-2.7.2 split the parameter pseudo
 * into TWO allocnos — one for its pre-call uses (landing in $s0) and a
 * SEPARATE one (bridged by an extra `move`) for its post-call/cross-branch
 * uses (landing in $s1) — even though the target uses ONE register ($s1)
 * uniformly from the second prologue instruction on. Referencing the
 * parameter `a0` directly everywhere (no alias local) collapses this back to
 * a single allocno and fixed 6 of the 11 mismatches outright.
 *
 * The remaining 5 (an `addu $a0,$v0,zero` copy scheduled too EARLY, and the
 * alloc-check branch/store testing `$a0` instead of `$v0` directly) were a
 * v0-pseudo/call-arg-copy coalescing difference: gcc folded the store, the
 * branch test, AND the guess_AllocModelObject return value into one $a0-homed pseudo.
 * Folding the store and the compare into ONE C expression —
 * `if ((*(s32*)(a0+0x20) = v0 = guess_AllocModelObject()) == 0)` — instead of two
 * separate statements (assign-then-test) made cc1 keep the store/test on the
 * call's native $v0 and defer the $a0 copy to just before its actual
 * consumer (guess_InitModelObject), matching the target's schedule exactly. No
 * register pins, no permuter, no zero-byte asm barriers needed for either
 * residual — both C-lever-closeable (§136-class local-variable/expression-
 * shape levers).
 */
void func_8018A390(void *a0)
{
          /* 32B, align 4 */
 /* 8B, align 2 */

    extern Mat32_8018A390 D_800AE620;
    extern Rec8_8018A390 D_801E3990[];
    extern s32 D_801E3A18[];

    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void RotMatrixY(s32 a0, void *a1);
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
    extern s32 rand(void);

    Mat32_8018A390 m;               /* sp+0x10 */
    Rec8_8018A390 sv;               /* sp+0x30 */
    void *mp;
    void *svp;
    s32 v0;
    s16 w;

    m = D_800AE620;
    sv = D_801E3990[((Unkstruct_801202A0 *)a0)->unk70.s];

    mp = &m;
    svp = &sv;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    w = sv.w;
    guess_InitModelObject(v0, D_801E3A18[w]);

    RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x12), mp);

    ApplyMatrixSV(mp, svp, svp);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u += sv.x.u;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += sv.y;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += sv.z;
    guess_ClearVelocityAndSetGravity((s32)a0);

    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (s16)sv.x.u >> 3;
    *(s16 *)((s32)a0 + 0x16) = (s16)sv.y >> 3;
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = (s16)sv.z >> 3;

    ((Unkstruct_801202A0 *)a0)->unkFC.s = (s16)((rand() & 0x7FF) - 0x400) >> w;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (s16)((rand() & 0x7FF) - 0x400) >> w;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_801900B4.unk100 = (s16)((rand() & 0x7FF) - 0x400) >> w;

    func_8012AD50(a0);
}



extern void (*D_801E3A24[])(void);

void func_8018A5B0(void *a0) {
    D_801E3A24[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_8018A5EC
#include "../shared/ov/cls_a5af90662c87.h"
#undef SHARED_FN


void func_8018A680(void) {

    extern s16 D_801EADEC;
    s16 *p = &D_801EADEC;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}


#include "common.h"

/* func_8018A6A4 — cookbook §71 (sibling-first).
 * func_8018A744 is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_8018A744(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_8018A860 (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
 * lh+6 => the sp+0x10 local is a 4 x s16 record.
 *
 * Two levers took it 32 -> 2 -> 0 (match_one MATCH, rtu_match MATCH):
 *  1. LENGTH-DRIFT (-2, cookbook §78): writing `sp10.unk2 = i * 0x100`
 *     leaves gcc-2.7.2 recomputing `sll v0,s1,8` instead of building the
 *     strength-reduced giv, so only s0..s3 get saved and the frame is two
 *     instructions short.  An EXPLICIT accumulator (`ang += 0x100`) forces
 *     the second callee-saved register ($s2) and restores sw/lw $s4.
 *  2. REGALLOC-PERM $s1>$s2 (cookbook §3-T2, source order drives emission):
 *     `ang = 0;` on its own line before the loop emits the $s2 zero-init
 *     FIRST.  Folding it into the for-init (`for (i = 0, ang = 0; ...)`)
 *     puts $s1's zero-init first, which is the target order.
 */


extern void func_8018A744(s32 arg0, s32 arg1, s32 arg2);
extern void func_8018A860(s32 arg0, SVECTOR *arg1, s32 arg2, s32 arg3);

void func_8018A6A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    SVECTOR sp10;
    s32 i;
    s32 ang;

    func_8018A744(arg0, 0x1000, 0);
    sp10.vx = *(u16 *)(arg3 + 0x0);
    sp10.vz = *(u16 *)(arg3 + 0x2);
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_8018A860(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}



extern s16 D_801EADE4;
    extern s16 D_801EADE6;
    extern s16 D_801EADE8;
    extern s16 D_801EADEA[];
    void func_8018A744(s32 arg0, s32 arg1, s32 arg2) {
        D_801EADE4 = *(u16 *)((s32)arg0 + 0x0);
        D_801EADE6 = *(u16 *)((s32)arg0 + 0x2);
        D_801EADE8 = arg1;
        D_801EADEA[0] = arg2;
    }


extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern s16 D_801EADE4;
extern s16 D_801EADE6;

void func_8018A774(s32 a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801EADE4 = sxy[0];
    D_801EADE6 = sxy[1];
}


extern s16 D_801EADEA[0];
    void func_8018A7EC(s32 arg0) {
        D_801EADEA[0] += arg0;
    }




s32 func_8018A934(void);
extern void func_8018A860(s32 arg0, SVECTOR *arg1, s32 arg2, s32 arg3);

void func_8018A808(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_8018A934();
    if (v0 >= 0) {
        func_8018A860(v0, (SVECTOR *)a0, a1, a2);
    }
}


/* func_8018A860 — SPLICE RECONCILE (bytes unchanged from the s6h draft).
 *
 * THREE in-TU collisions, all fixed without touching an emitted instruction
 * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c):
 *
 * (1) memcpy — cookbook §2959 / the sibling note at TU L3742.  The TU declares
 *     memcpy THREE times: L81 + L1518 with the builtin-compatible signature
 *     (void*, const void*, unsigned) and then L1524 as
 *     `extern void *memcpy(void *dst, void *src, s32 n);`.  L1524 disagrees with
 *     gcc's built-in, so duplicate_decls "throws away the built-in" (warning only,
 *     because the old decl was still DECL_BUILT_IN) and installs a PLAIN function
 *     decl.  Two consequences at the splice point (L3635):
 *       a. my own builtin-shaped redeclaration now conflicts with a plain decl —
 *          hard error ("conflicting types for `memcpy'", :3637 vs :1524);
 *       b. even if it compiled, the identifier `memcpy` is no longer a builtin
 *          here, so both copies would lower to `jal memcpy` — but the TARGET
 *          bytes are the INLINE block move (lwl 3 / lwr 0 / swl / swr, no jal).
 *     Fix = do not name memcpy at all: a 4-byte STRUCT ASSIGN through an
 *     ALIGN-1 struct (u8 x4).  That is exactly the sibling func_8018ADA8 lever
 *     in this same TU (TU L3736-3744, cookbook §48-C2): align 1 routes
 *     mips.c expand_block_move, which copy_addr_to_reg's the source into one
 *     held register -> the identical lwl/lwr + swl/swr pair, zero memcpy ref.
 *     The typedef is BLOCK-scoped so it cannot collide with the TU's own
 *     block-scoped `V4` at L3758.
 *
 * (2) func_8018A860 itself — the TU prototypes it at L3570 as
 *     `extern void func_8018A860(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_8018A860") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_801EADEC / rand — declared VERBATIM as the TU already has them
 *     (D_801EADEC: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */
extern s16 D_801EADEC;      /* TU L3637 / L3671, verbatim */
extern s32 rand(void);      /* TU L951, verbatim */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_8018A860");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{
   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801EADEC);

    ((Unkstruct_8018A860 *)s1)->unk0 = (u16)((Unkstruct_8018A860_2 *)a1)->vx;

    *(CVECTOR *)((u8 *)s1 + 6) = *(CVECTOR *)a2;
    ((Unkstruct_8018A860 *)s1)->unk9 = 0;

    *(CVECTOR *)((u8 *)s1 + 10) = *(CVECTOR *)a3;
    ((Unkstruct_8018A860 *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = (u16)((Unkstruct_8018A860_2 *)a1)->vy;
    ((Unkstruct_8018A860 *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((Unkstruct_8018A860_2 *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_8018A860 *)s1)->unk4.u = (s16)v0;

    v0 = ((Unkstruct_8018A860_2 *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_8018A860 *)s1)->unk4.u;
        ((Unkstruct_8018A860 *)s1)->unk9 = 1;
        ((Unkstruct_8018A860 *)s1)->unk4.u = 0;
        ((Unkstruct_8018A860 *)s1)->unkD = (u8)v1;
    }
}


extern s16 D_801EADEC;

s32 func_8018A934(void) {
    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801EADEC + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}


extern s16 D_801EADEC;

void func_8018A970(s32 a0, s32 a1) {
    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801EADEC);
    val = ((Unkstruct_8018A970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_8018A970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_8018A970 *)s1)->unk9 = 2;
    }
}


#include "common.h"

/* func_8018A9BC — 16-entry table walk, stride 0xE, over D_801EADEC.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_801EADEC; s16 *p = &D_801EADEC; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

extern s16 D_801EADEC;
extern void func_8018AA98(s32 arg0);

void func_8018A9BC(void) {
    s16 *p = &D_801EADEC;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_8018A934 *)p)->unk0 != 0) {
            func_8018AA98(i);
            switch (((Unkstruct_8018A934 *)p)->unk9) {
            case 1:
                if (((Unkstruct_8018A934 *)p)->unk4.s < ((Unkstruct_8018A934 *)p)->unkD) {
                    ((Unkstruct_8018A934 *)p)->unk4.s = ((Unkstruct_8018A934 *)p)->unk4.s + 8;
                } else {
                    ((Unkstruct_8018A934 *)p)->unk9 = 0;
                }
                break;
            case 2:
                t = ((Unkstruct_8018A934 *)p)->unk4.s;
                if (t != 0) {
                    t -= 0x10;
                    ((Unkstruct_8018A934 *)p)->unk4.s = t;
                    if (t > 0) {
                        break;
                    }
                }
                *p = 0;
                break;
            }
        }
        i++;
        p = (s16 *)((s32)p + 0xe);
    } while (i < 0x10);
}


#include "common.h"

/* func_8018AA98 — draws one entry of the 16-slot D_801EADEC particle table:
 * bump-allocates a 0x1C-byte GPU packet out of D_800A5E60, fills it from the
 * table entry, runs two RotMatrixZ/ApplyMatrixSV passes to place the two
 * endpoints, then link-ins the packet into the current double-buffer's OT
 * (the PSY-Q `addPrim` macro pair) and calls func_80016638.
 *
 * STATUS: byte-MATCH, 177/177 instructions (match_one standalone AND spliced
 * into the real TU — the in-TU compile adds ZERO new cc1 diagnostics over the
 * unmodified TU baseline).
 *
 * ---------------------------------------------------------------------------
 * LEVERS (each byte-checked against asm/.../func_8018AA98.s)
 *
 *  §48  STRUCT ASSIGN, not a hand-rolled temp copy.  `m = D_800AE620;` on a
 *       32-byte aggregate routes expr.c move_by_pieces, which emits the exact
 *       lw/lw/lw + sw/sw/sw (x2) + lw/lw + sw/sw grouping AND picks the
 *       target's registers ($a2 = source address, $v0/$v1/$a1 = carriers), and
 *       keeps the arg0*14 allocator chain OUT of the copy.  The manual
 *       three-temp form (DEFINE_func_8012B4B8, engine_core.h L29487) emits the
 *       same instruction MIX but a different allocation (+60 mismatches).
 *
 *  §21/T6  The double-buffer index guess_g_DoubleBufferIndex is read at ALL THREE use sites
 *       (three `lhu`s off ONE materialised `la`).  A PLAIN read is CSEd down to
 *       two AND keeps -G0 symbol addressing (lui+lhu per read, +1 insn); a
 *       POINTER local gives the `la` but lets cse fold the third read.  The
 *       `volatile u16 *` pointer local reproduces BOTH properties and leaves
 *       the TU's own `extern s16 guess_g_DoubleBufferIndex;` untouched.
 *
 *  T6   The OT base is bound to an s32 local (`ot`) so the tag read/write keep
 *       the `0x40($v1)` displacement form instead of folding into the pointer.
 *
 *  L4   `mp`, a pointer local bound to &m, is what puts the matrix address in a
 *       callee-saved register ($s2) and turns each argument setup into a move;
 *       passing the array directly re-materialises `addiu $aN,$sp,0x10` at
 *       every call site and drops $s6 from the frame entirely.
 *
 *  S1   `t = *(u16 *)ent;` is hoisted ABOVE the two `sh $zero` stores — the
 *       sp-relative stores are not disambiguated from the $s0-based load, so
 *       only SOURCE ORDER moves it (4 mismatches).
 *
 *  T-form  `u16 bx/by` (not s32) is what makes `addu $v0,$s3,$v0` come out with
 *       the accumulator first; through s32 locals combine canonicalises the
 *       zero_extend into operand 0 and both adds emit reversed.
 *
 *  §83c-inverse  FRAME: 0x70 = 16 args + 56 declared vars + 32 saved regs + an
 *       8-byte COMPILER TEMP that gcc allocates for the two `symbol+register`
 *       memory references (both D_800A651C).  So the DECLARED locals must total
 *       56, not 60: m(32)@0x10, sv(8)@0x30, out(8)@0x38, v(8)@0x40 — the third
 *       word of the vector handed to func_8004901C (sp+0x48) lands INSIDE that
 *       compiler temp.  `s32 v[3]` gives a 0x78 frame and 19 extra mismatches.
 *       Do NOT invent a dead local to reach the frame size.
 *
 * ---------------------------------------------------------------------------
 * THE TWO RESIDUAL CLUSTERS AND WHAT ACTUALLY CLOSED THEM
 * (both are gcc-2.7.2-map/sched.md §1 rule 7 "BIRTHING BOOST" + rule 5(b)
 *  "potential hazard"; diagnosed from the cc1 `-dS` ready-list trace, which
 *  names the decision verbatim: `;; insn 245 has a greater potential hazard`.)
 *
 *  (a) The three symbol loads before the first RotMatrixZ came out E4,EA,E6
 *      instead of EA,E4,E6.  `lh $a0,D_801EADEA` is a single-set SET(REG,…) —
 *      the sched1 birthing boost sinks it to just before its consumer (the
 *      jal), i.e. one slot too late.  Statement order CANNOT fix this: written
 *      as a plain local the load is combined into the call's arg setup, so its
 *      LUID is the call's either way (verified: two source orders, identical
 *      bytes).  `register s32 ang __asm__("$4")` keeps the load a separate insn
 *      AT its source position — zero extra instructions, +0 bytes.
 *
 *  (b) The tail's `lw $v1,0($s1)` (`*(u32 *)p`) belongs in the load-delay slot
 *      of `lhu $a0,0($a2)`; ours landed 7 insns later with `lui $a0,0xff00`
 *      taking the slot.  sched1 trace: at T-27 the ready list is
 *      `247 (7f000001) 245 (7f000001)` — BOTH boosted — and the tie goes to the
 *      LOAD via `potential_hazard` (memory-unit users beat ALU insns), so the
 *      load is picked first = placed LAST.  TWO edits are needed and neither
 *      works alone:
 *        1. KILL the boost on the load's destination — `pv` gets a second SET
 *           from `pv &= 0xFF000000;` split out of the store expression (T11
 *           crack; replaced P36's zero-byte dead `__asm__ __volatile__` on
 *           `pv`).  With the boost dead, sched1 emits the target order.
 *        2. PIN `pv` to $v1 (`register u32 pv __asm__("$3")`).  Without it,
 *           local-alloc gives $v1 to the shorter, denser index quantity and
 *           `pv` lands in $a1/$t0; sched2 then re-applies rule 5(b) and undoes
 *           sched1's order.  With `pv` in $v1 the index is pushed to $a0, the
 *           0xFF000000 constant reuses $a0, and its output-dependence on the
 *           index's `sll/addu` FREEZES it after them — which is precisely the
 *           target's shape, and what makes sched2 leave sched1's order alone.
 *
 *      Pin-trim log (all re-scored): dropping the $a2 `bidx` pin — MATCH;
 *      dropping the $a3 0xFFFFFF pin — MATCH; dropping `ang` — 4 mismatches
 *      (a dead-volatile boost-kill on `ang` does NOT substitute); dropping
 *      `pv` — 11.  Two pins are the minimum found.  (The dead `pv` asm of
 *      edit 1 is gone since T11: the `pv &=` split does its job.)
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_801EADE4/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_801EADE8, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_8018AA98 is byte-identical.
 */

void func_8018AA98(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern Blk32_8018AA98 D_800AE620;
    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s16 D_801EADE4;
    extern s16 D_801EADE6;
    extern s16 D_801EADE8;
    extern s16 D_801EADEA[0];
    extern s16 D_801EADEC;
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern void func_8004901C(void *a0, void *a1);
    extern void func_80016638(void *a0, s32 a1, s32 a2);

    Blk32_8018AA98 m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P37 S+A t17_ov_S1) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_801EADEC);
    p = (u8 *)D_800A5E60;
    D_800A5E60 = (s32)p + 0x1C;

    p[3] = 6;
    p[7] = 0x32;
    p[4] = ent[6];
    p[5] = ent[7];
    p[6] = ent[8];
    p[0xC] = ent[0xA];
    p[0xD] = ent[0xB];
    p[0xE] = ent[0xC];
    p[0x14] = ent[0xA];
    p[0x15] = ent[0xB];
    p[0x16] = ent[0xC];

    ang = D_801EADEA[0];
    bx = (u16)D_801EADE4;
    by = (u16)D_801EADE6;
    RotMatrixZ(ang, mp);

    ((VECTOR *)v)->vz = D_801EADE8;
    v[1] = ((VECTOR *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_80181970 *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_80181970 *)ent)->unk2.s - (((s32)((Unkstruct_80181970 *)ent)->unk4.u << 16) >> 17), mp);
    ApplyMatrixSV(mp, sv, out);
    *(s16 *)(p + 0x10) = bx + (u16)out[0];
    *(s16 *)(p + 0x12) = by + (u16)out[1];

    RotMatrixZ(CAST_SIGN(s16, ent, 4), mp);
    ApplyMatrixSV(mp, sv, out);
    bx += (u16)out[0];
    *(s16 *)(p + 0x18) = bx;
    by += (u16)out[1];
    *(s16 *)(p + 0x1A) = by;

    /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
    bidx = &aD800B9A02;
    pv = *(u32 *)p;
    pv &= 0xFF000000;
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_8018AD5C(void) {

    extern s16 D_801EACE4;
    s16 *p = &D_801EACE4;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}


extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8018ADA8(s32 a0);

void func_8018AD80(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_8018ADA8((s32)pv);
}


/* func_8018ADA8 — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_801E94F8 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_8018AE30 arg0
 *   sp+0x18  s32 pv[4]   (16 bytes) -> pv[0] = copy dest, &pv[2]/&pv[3] = 0x20/0x24
 *
 * The lwl 0x3 / lwr 0x0 / swl 0x1B / swr 0x18 block move: a 4-byte struct assign
 * whose type has ALIGNMENT 1 (cookbook §48-C2).  Align 1 (not 2) is load-bearing —
 * it is what pushes the copy off the move_by_pieces path (which keeps the SYMBOL
 * in the address and emits a fresh `lui $at,%hi` per reference) onto mips.c
 * expand_block_move, which copy_addr_to_reg's the source address into ONE held
 * register first -> `lui $a1,%hi; addiu $a1,$a1,%lo; lwl 3($a1); lwr 0($a1)`.
 * A {u16,u16} (align 2) struct compiles to the same opcode sequence but with the
 * folded-symbol addressing: 4 mismatches.  Struct assign, NOT memcpy (memcpy
 * byte-matches in isolation but lowers to `jal memcpy` in any TU that declares
 * it — §2959).
 *
 * All four callee prototypes are copied VERBATIM from this TU (SetRotMatrix /
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_8018AE30 from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_801E94F8 appears nowhere else in the TU.
 */

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_8018AE30(void *arg0, void *arg1, s32 arg2, s32 arg3);

void func_8018ADA8(s32 a0) {
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern V4_SC03_014_8018ADA8 D_801E94F8;
    u16 sxy[4];
    s32 pv[4];

    *(V4_SC03_014_8018ADA8 *)pv = D_801E94F8;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_8018AE30(sxy, pv, 0x10, 0x18);
}


extern void func_8018AE9C(void *a0, void *a1, s16 a2);
extern void func_8018AFD0(s32 a0, s16 a1, u16 a2);

void func_8018AE30(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_8018AE9C(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_8018AFD0(i, j, arg3);
    }
}


extern s16 D_801EACD8;
extern s16 D_801EACDA;
extern u8 D_801EACE0;
extern u8 D_801EACE1;
extern u8 D_801EACE2;
extern u32 D_801EACDC;

void func_8018AE9C(void *a0, void *a1, s16 a2) {
    if (a0 != NULL) {
        D_801EACD8 = ((DVECTOR *)a0)->vx;
        D_801EACDA = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_801EACD8 = 0;
        D_801EACDA = 0;
    }

    D_801EACE0 = ((CVECTOR *)a1)->r;
    D_801EACE1 = ((CVECTOR *)a1)->g;
    D_801EACE2 = ((CVECTOR *)a1)->b;
    D_801EACDC = (u32)a2 << 16;
}




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018AF0C(s32 a0) {

    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern s16 D_801EACD8;
    extern s16 D_801EACDA;
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801EACD8 = sxy[0];
    D_801EACDA = sxy[1];
}


extern s32 func_8018B0EC(void);
extern void func_8018AFD0(s32 a0, s16 a1, u16 a2);

void func_8018AF84(s32 a0, s32 a1) {
    s32 result = func_8018B0EC();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_8018AFD0(result, ext_a0, (u16)a1);
    }
}


#include "common.h"

/* func_8018AFD0 — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_801EACE4.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_801EACE4 : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_801EACDE : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_8018AFD0(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

extern s32 rand(void);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_8018AFD0");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_801EACE4;
    extern s16 D_801EACDE[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P *)((s32)&D_801EACE4 + (a0 << 4));

    rad = a2;
    rad = a2 + (rand() % (rad >> 2) - (rad >> 3));

    ang = a1 + (rand() & 0x3f) - 0x20;
    p->f6 = ang;

    m = rad;
    t8 = (rcos(p->f6) * m) >> 12;
    tC = (rsin(p->f6) * m) >> 12;
    p->f8 = t8 << 16;
    p->fC = tC << 16;

    p->f0.s = (rand() & 0xf) + 0x10;
    p->f2 = m << 6;
    p->f4.s = (s32)D_801EACDE[0] * 64;
}




s32 func_8018B0EC(void) {

    extern s16 D_801EACE4;
    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801EACE4 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}


/* func_8018B128 — the 16-slot particle/effect stepper over D_801EACE4[16]
 * (0x10-byte records; slot 0 = the `active` u16 that func_8018AD5C clears and
 * func_8018B0EC scans).  Layout used here, all as byte-offsets off ONE walked
 * base pointer:
 *   +0x0 u16 active   +0x2 s16 angle   +0x4 u16 dangle
 *   +0x6 s16 dir      +0x8 s32 x       +0xC s32 z
 *
 * IV shape (cookbook §3-Giv / gcc-map L1): the target has ONE biv (the walked
 * base, kept alive by the bare +0x0 accesses, which find_mem_givs excludes from
 * giv formation) plus ONE combined DEST_ADDR giv anchored at base+2
 * (`addiu $s1, $s2, 0x2`).  combine_givs takes g1 from the list HEAD and
 * record_giv PREPENDS, so *the last-emitted offset reference anchors*: the
 * `+= dangle` statement (which ends on a +0x2 store) must therefore come LAST
 * in the body.  Written before the two s32 updates it anchors at base+0xC
 * instead -> 14 mismatched immediates.
 *
 * Both rsin/rcos products are computed BEFORE any store because gcc-2.7.2's
 * sched.c makes every mem ref depend on last_function_call — a store emitted
 * between the two `jal`s could not have floated below the second one.
 *
 * `i++` precedes the pointer bump in the for-increment: that emission order is
 * what puts `addiu $s4,$s4,1` ahead of the giv's `addiu $s1,$s1,0x10` (the
 * biv's own bump then fills the branch delay slot).
 *
 * rcos / rsin keep this TU's file-scope prototypes verbatim
 * (L2197-2198, `s32` param) — the s16 field is sign-extended at the call site
 * by the `lh`, so the narrower m2c-style `s16` prototype is not needed (§17a-1).
 * D_801EACE4 uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void func_8018B128(void) {

    extern s16 D_801EACDE;
    extern s16 D_801EACE4;
    extern void func_8018B23C(s32);

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_801EACDE;
    p = &D_801EACE4;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_8018B23C(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}


#include "common.h"

/* func_8018B23C — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_801EACE4[a0] record, projects the
 * four corner offsets into the packet, then links the packet into the OT.
 *
 * Byte-verified levers (all three were needed; each is worth 8-31 insns):
 *
 *  A. THE OT LINK IS THE libgpu P_TAG BITFIELD, NOT HAND-MASKING.  Writing
 *     `*(u32*)q = (*(u32*)q & 0xFF000000) | (ot & 0xFFFFFF)` is byte-correct
 *     arithmetic but gives the WRONG register assignment (16 mismatches: the
 *     0xFFFFFF / 0xFF000000 / &guess_g_DoubleBufferIndex pseudos land in a0/a2/a3 permuted,
 *     and the `lw $v1,0($s3)` gets serialised behind the index load).  The
 *     `unsigned addr:24; unsigned len:8` bitfield insert reproduces both the
 *     allocation and the schedule exactly.  This is just `addPrim(ot, q)`.
 *
 *  B. THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`), NOT
 *     `*(s32*)((u8*)&D_800A651C + i*20)`.  With the pointer-arith spelling gcc
 *     allocates a phantom 8-byte stack temp that is never referenced, pushing
 *     the frame from 0x68 to 0x70 (cookbook D6 in reverse: the frame is too
 *     BIG).  The temp only appears when the SAME lookup expression occurs in
 *     two statements; the ARRAY_REF form (engine_core.h `OtBlk`) kills it.
 *
 *  C. THE LAST ApplyMatrixSV RECOMPUTES THE MATRIX ADDRESS.  The first four
 *     matrix arguments come out of $s4 (`addu $aX,$s4,$zero`), but the fifth is
 *     `addiu $a0,$sp,0x10`.  cse.c cannot be talked out of folding a fifth
 *     `&m` into the existing pseudo: the conditional above it is a
 *     "branch around a block", so cse_end_of_basic_block EXTENDS the basic
 *     block through the join label (status AROUND) and the equivalence class
 *     for (plus fp 16) is still live.  Every source-level attempt to break it
 *     (pointer local, `mp = m` in the skipped arm, a §21 zero-byte re-tie,
 *     do{}while(0) loop notes) either changed nothing or cost 3 insns by
 *     turning the pointer into a two-def global allocno.  Pinning a reader to
 *     $sp makes the expression `(plus (reg 29) 16)` — a different rtx from
 *     `(plus (reg fp) 16)`, so cse never looks it up, and the single-use pseudo
 *     is folded by combine into the one `addiu` the target has.
 *
 *  The svp/outp block around the FIRST ApplyMatrixSV is load-bearing too:
 *  removing it costs 6 insns and two extra callee-saved registers.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void RotMatrixZ(s32 a0, void *a1);
extern void func_8004901C(void *a0, void *a1);
extern void func_80016638(void *a0, s32 a1, s32 a2);

extern s16 D_801EACD8;
extern s16 D_801EACDA;
extern u8 D_801EACE0;
extern u8 D_801EACE1;
extern u8 D_801EACE2;
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

/* 0x10-byte-stride record table at D_801EACE4 (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_8018B23C(s32 a0) {

    extern s16 D_801EACE4;
    extern u8 *D_800A5E60;
    extern MATRIX D_800AE620;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_8018B23C *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_8018B23C *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_8018B23C *)q)->unk4.v0.unk4 = D_801EACE0;
    ((Unkstruct_8018B23C *)q)->unk4.v0.unk5 = D_801EACE1;
    ((Unkstruct_8018B23C *)q)->unk4.v0.unk6 = D_801EACE2;

    p = (Rec_8018B23C *)((s32)&D_801EACE4 + (a0 << 4));
    x = p->f8.i.hi + (u16)D_801EACD8;
    y = p->fC.i.hi + (u16)D_801EACDA;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_8018B23C_3 *)p)->f2;
    scale[1] = ((Unkstruct_8018B23C_3 *)p)->f2;
    scale[2] = ((Unkstruct_8018B23C_3 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_8018B23C_2 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_8018B23C *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_8018B23C *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_8018B23C *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_8018B23C *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_8018B23C *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_8018B23C *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_8018B23C_2 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_8018B23C *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_8018B23C *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C *bp = (Bidx_8018B23C *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->f].a[0x10], q) */
        ((PTag_8018B23C *)q)->b.addr =
            ((PTag_8018B23C *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}






