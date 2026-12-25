#include "common.h"
#include "../shared/engine_prelude.h"


extern void func_801458E0(void);
extern s32 D_800AE6AC;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s16 D_800B9A0A;
extern u8 D_80078E50;
extern void func_800D185C(Blob36 *a0);
extern void func_801458E8(void);
extern s32 guess_GetStoryProgress(void);
extern void func_80145B24(void);
extern u8 D_80180FFC;
extern u8 D_80180F6C;
extern u8 D_80180F48;
extern u8 D_80180F24;
extern u8 D_80180FD8;
extern u8 D_80180FB4;
extern u8 D_80180F90;
extern u8 D_80180F00;
extern void func_80145934(void);
extern u8 D_8018108C;
extern u8 D_80181068;
extern u8 D_80181044;
extern u8 D_80181020;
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
extern unsigned char D_80180484[];
extern unsigned char D_801804B4[];
extern unsigned char D_80180504[];
extern unsigned char D_80180534[];
extern unsigned char D_80180564[];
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
extern void (*D_801805B4[])(void *);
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
extern s32 D_8011F754[][0xB];
extern u8 * func_801468C8(s32 arg0, u8 arg1);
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
extern void func_80147364(u16 param_1, u16 param_2);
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
extern void func_80147364(u16 param_1, u16 param_2);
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
extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern void func_80149FA8(void);
extern s32 D_8018067C[];
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s32 func_80149FB0(Unkstruct_80126B58 *a0);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern void func_8014A1B0(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_8014A048(Unkstruct_80126B58 *param_1);
extern u16 guess_RollActorEventValue(u16 a0);
extern s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, Unkstruct_801343C4 *a3, s32 a4);
extern void func_8015D4B4(s16 *a0);
extern void func_8014A218(void);
extern s32 func_8014C278(s32 a0, s32 a1, s32 a2);
extern s32 func_8014C2B0(Unkstruct_80126B58 *a0, void *a1, s32 a2);
extern s32 func_8014A238(s32 arg0);
extern s32 func_8014A2E4(s32 a0);
extern void func_8014A380(Unkstruct_80126B58 *a0, s32 a1);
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
extern u8 D_80180704[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8018070C;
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
extern struct Packed8 D_80126C98;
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
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 guess_g_BoxHitFlags; // Names ledger: config/names.tsv guess_g_BoxHitFlags
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
extern s32 func_8014ED80(SubED80 *a0);
extern int D_801958E8;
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
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern s32 func_8014FA70(Unkstruct_80126B58 *a0);
extern s32 D_801958EC;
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
extern void func_801506A4(s32 arg0, Unkstruct_801202A0 *arg1);
extern s32 func_801505FC(s32 a0);
extern void func_801506A4(s32 arg0, Unkstruct_801202A0 *arg1);
extern void func_80150820(s32 a0, s32 a1);
extern void func_8015086C(int param_1);
extern s32 func_801508B4(s32 a0);
extern s32 func_8015094C(s32 a0);
extern short func_801508F8(s32 a0);
extern s32 D_8018073C;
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
extern void func_80151944(Unkstruct_80126B58 *a0);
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
extern void (*D_801807E4[])(void);
extern void func_80151D24(Unkstruct_80126B58 *a0);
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
extern void (*D_80180808[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(Unkstruct_80126B58 *a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_801807F8;
extern void func_801520DC(Unkstruct_80126B58 *arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018081C[])(void);
extern void func_80152370(Unkstruct_80126B58 *a0);
extern void func_801523F4(Unkstruct_80126B58 *a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80180828[];
extern void func_801523F4(Unkstruct_80126B58 *arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80180838[])(void);
extern void func_80152698(Unkstruct_80126B58 *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80180850[])(void);
extern void func_8015282C(Unkstruct_80126B58 *a0);
extern void func_801528B0(Unkstruct_80126B58 *a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80180840;
extern void func_801528B0(Unkstruct_80126B58 *arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80180864[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80180880[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(Unkstruct_80126B58 *a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80180870;
extern void func_80152DA8(Unkstruct_80126B58 *arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80180894[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_801808A8[])(void);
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
extern s32 D_801808BC;
extern void (*D_801808E4[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(Unkstruct_80126B58 *param_1);
extern void func_80153D34(s32 a0);
extern u8 D_801808C4;
extern void func_80153D7C(Unkstruct_80126B58 *param_1);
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
extern int (*D_80180930[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(Unkstruct_80126B58 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_80180934[])(void);
extern s32 func_80161104(void);
extern void func_801555F4(Unkstruct_80126B58 *);
extern void func_801555BC(void *a0);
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
extern void func_80156044(Unkstruct_80126B58 *param_1, int param_2);
extern S801563EC *func_801563EC(u16 idx);
extern s32 func_80029B4C(s32 a0, s32 a1);
extern s32 func_80029BC8(s32 a0, s32 a1);
extern s32 func_80029C44(s32 a0, s32 a1);
extern s32 func_8015640C(s32 a0, s32 a1);
extern s32 rand(void);
extern u32 func_8015616C(s32 param_1, u16 param_2);
extern u16 guess_RollActorEventValue(u16 param_1);
extern S801563EC * func_801563EC(u16 idx);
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
extern Unkstruct_8013B83C D_80128120[];
extern Unkstruct_8013B83C D_80128138[];
extern SVECTOR D_80126AF0[];
extern u8 D_80126730[];
extern void func_80156848(s32 param_1, Rec14_80156044 *param_2, s32 arg2);
extern unsigned char D_8011520C[];
extern unsigned short D_80180D98[];
extern void func_80156A1C(s32 param_1, s32 param_2);
extern s32 D_801150E0[];
extern void func_80156A88(s32 a0, Rec14_80156044 *a1);
extern void func_80156B74(Unkstruct_80126B58 *param_1, u32 param_2, u8 *param_3);
extern void func_80156ECC(int param_1, int param_2, SVECTOR *param_3, SVECTOR *param_4, SVECTOR *param_5);
extern void func_80156FA8(SVECTOR *param_1, s16 *param_2, s16 *param_3);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80135004(s32 a0, Unkstruct_801343C4 *a1, SVECTOR *a2);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern u32 func_801571C4(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801575E4(Unkstruct_80126B58 *a0);
extern void func_801574DC(s32 *a0);
extern void func_80157544(Unkstruct_80126B58 *a0);
extern void (*D_80180DA8[])(void);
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
extern int D_80195920;
extern void func_801578C0(Unkstruct_80126B58 *param_1);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80180DD0[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80180DB0;
extern void func_801578C0(Unkstruct_80126B58 *param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80180DC0;
extern void func_8015795C(Unkstruct_80126B58 *param_1);
extern void func_80161D20(int param_1, u32 param_2);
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
extern void (*D_80180E10[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80180E18[])(void);
extern void func_80158038(Unkstruct_80126B58 *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80180DE4;
extern void func_80158038(Unkstruct_80126B58 *param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80180E24[])(void);
extern void func_8015824C(Unkstruct_80126B58 *a0);
extern void func_801582C0(void *);
extern void func_80158288(void *a0);
extern u8 D_800D52A8[];
extern void func_801585A4(Unkstruct_80126B58 *a0);
extern void func_801582C0(void *a0);
extern s32 func_801585AC(Unkstruct_80126B58 *a0);
extern u8 D_800D52E8[];
extern void func_80158344(Unkstruct_80126B58 *a0);
extern s32 func_801615C4(Unkstruct_80126B58 *arg0, s32 arg1);
extern u8 D_80180DF4;
extern u8 D_800D533C;
extern void func_80158434(Unkstruct_80126B58 *param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_80195928;
extern s32 D_80195934;
extern s32 D_80195938;
extern void func_80158880(Unkstruct_80126B58 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80180E60[])(s32 *);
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
extern s32 D_80180E34[];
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
extern s32 D_80195930;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_801810B0[])(void);
extern void func_80159698(Dst *a0);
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
extern GsF_LIGHT D_80180ED0[];
extern s32 func_801596F0(Dst *param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(Unkstruct_80126B58 *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80181154[])(void);
extern void func_80159A20(Unkstruct_80126B58 *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_801812A8[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_801810C4;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(Unkstruct_80126B58 *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_801812B0[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_801810D4;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(int param_1, unsigned int param_2);
extern M2C_UNK D_801810F4;
extern void func_8015AC48(Unkstruct_80126B58 *arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(Unkstruct_80126B58 *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_801812B8[])(void);
extern void func_8015ADB0(Unkstruct_80126B58 *);
extern void func_8015AD78(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *arg0);
extern s32 func_80161A60(Unkstruct_80126B58 *a0);
extern s32 func_801619A4(Unkstruct_80126B58 *a0);
extern s32 func_80149C08(Unkstruct_80126B58 *arg0);
extern int func_8015B6F4(Unkstruct_80126B58 *param_1);
extern s32 func_8015B7B4(s32 a0);
extern void func_8015B8F8(Unkstruct_80126B58 *a0);
extern void func_800CCCC0(Unkstruct_80126B58 *a0);
extern s32 func_8015B858(Unkstruct_80126B58 *a0);
extern s32 func_800CF8B4(void);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern s32 func_80172644(Unkstruct_80126B58 *a0);
extern void func_800CCB78(s32 a0);
extern s32 func_80161488(Unkstruct_80126B58 *a0);
extern void func_8015CC40(s32 *a0);
extern void func_8015CF8C(s32 *a0);
extern s32 func_8015AE2C(Unkstruct_80126B58 *arg0);
extern s32 D_800D4A9C;
extern int func_8015B6F4(Unkstruct_80126B58 *param_1);
extern u8 D_800D4F8C[];
extern u8 D_800D4BE0[];
extern int func_8014A51C(int param_1);
extern s32 D_800D4B48;
extern void func_8015BD8C(Unkstruct_80126B58 *a0);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_8015BE38(Unkstruct_80126B58 *a0);
extern s32 func_8015BE74(void);
extern void func_80161124(void *a0);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern s32 func_8015BEC4(void);
extern s32 func_8015B950(Unkstruct_80126B58 *arg0);
extern s32 func_8015BEE4(void);
extern void func_8015BF04(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015BFF4(Unkstruct_80126B58 *a0);
extern void func_8015BF7C(s32 *a0);
extern void func_8015C030(Unkstruct_80126B58 *a0, Vec3s *a1);
extern void func_8015BFB0(s32 *a0, s32 a1);
extern void (*D_801812E0[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(Unkstruct_80126B58 *param_1);




extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter

extern s32 func_80149FB0(Unkstruct_80126B58 *a0);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpState(void);
extern s32 func_801619A4(Unkstruct_80126B58 *a0);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern void guess_StartSquareAction(Unkstruct_80126B58 *);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void guess_StartTriangleAction(Unkstruct_80126B58 *);
extern s32 func_801498E0(s32*);
extern s32 func_80149954(Unkstruct_80126B58 *);
extern s32 guess_IsSquareOrTrianglePressed(s32*);
extern void func_800CCCC0(Unkstruct_80126B58 *a0);
extern int func_80148AFC(void *a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32*);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 func_8014D738(void);
extern s32 func_8014CC28(Unkstruct_80126B58 *);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_80159BE4(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32*);

#include "../shared/ov/func_8015C32C__t3981b386.h"


#include "../shared/ov/func_8015C6A4.h"

#include "../shared/ov/func_8015C6AC.h"

extern void func_8015C714(Unkstruct_80126B58 *a0);
#include "../shared/ov/func_8015C6E0.h"


extern void (*D_801812EC[])(void);

#include "../shared/ov/func_8015C714__ae8afbf0.h"


#include "../shared/ov/func_8015C750.h"

#include "../shared/ov/func_8015C788.h"


// @class: struct
// @unstuck(P36): none — MATCH (match_one 88/88); fn-ptr-array dispatch, top-level if/else needed branch-polarity invert (small block falls through, big block at L854)

extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern s32 func_80161240(void *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_EnterJumpState(void);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80148AAC(Unkstruct_80126B58 *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void func_80161C24(Unkstruct_80126B58 *, s32);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);


#include "../shared/ov/func_8015C7E4__4914f801.h"




// @class: struct
// @unstuck(P36): none — dispatch + control flow on a single callee-saved param; expect MATCH

extern s32 func_80149FB0(Unkstruct_80126B58 *a0);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_8014D738(void);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161240(void *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_NextStep(void *a0);
extern void func_80161C24(Unkstruct_80126B58 *, s32);


#include "../shared/ov/func_8015C944__7ffb977d.h"



// @class: schedule
// @unstuck(P36): none — MATCH (goto forces the func_80161240 block to the function tail; bnez-to-end layout vs early-return fall-through)


extern s32 func_80149FB0(Unkstruct_80126B58 *a0);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern s32 func_80148AAC(Unkstruct_80126B58 *a0);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_8014D738(void);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_SetStep(void *a0, s16 a1);
extern s32 func_80161240(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpState(void);


#include "../shared/ov/func_8015CA28__7636e5de.h"


#include "../shared/ov/func_8015CB94.h"

#include "../shared/ov/func_8015CBCC.h"

#include "../shared/ov/func_8015CBD4.h"

#include "../shared/ov/func_8015CBDC.h"

#include "../shared/ov/func_8015CBE4.h"

#include "../shared/ov/func_8015CBEC.h"

#include "../shared/ov/func_8015CBF4.h"

#include "../shared/ov/func_8015CBFC.h"

#include "../shared/ov/func_8015CC04.h"

#include "../shared/ov/func_8015CC0C.h"

#include "../shared/ov/func_8015CC40.h"



#define SHARED_FN func_8015CC74
#include "../shared/ov/cls_38040921a7c2.h"
#undef SHARED_FN


#include "../shared/ov/func_8015CCB0.h"

#include "../shared/ov/func_8015CCD0.h"

#define NULL 0





#include "../shared/ov/func_8015CD20__e74c4394.h"



#include "../shared/ov/func_8015CF24.h"

#include "../shared/ov/func_8015CF58.h"

#include "../shared/ov/func_8015CF8C.h"



#include "../shared/ov/func_8015CFC0__831dea09.h"


#include "../shared/ov/func_8015CFFC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (uVar1 pinned $s3, uVar5 pinned $s1; param_1->s2, iVar4->s0 fall out)


#include "../shared/ov/func_8015D01C__e7ca894e.h"





// @class: struct
// @unstuck(P36): none — MATCH (pending gate)

extern s32 func_80149FB0(Unkstruct_80126B58 *a0);
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern s32 func_8014E6A0(void);
extern void (*D_80181160[])(void *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);

#include "../shared/ov/func_8015D104__c9b75610.h"



extern s32 func_80149FB0(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpStateAndLaunch(void);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_8014FA04(Unkstruct_80126B58 *);
extern s32 func_8014E6A0(void);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *);
extern void func_8015D380(Unkstruct_80126B58 *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);

extern void (*D_80181160[])(void*);

#include "../shared/ov/func_8015D1B8__1d96adc0.h"



// @class: regalloc-order
// @unstuck(P36): pinning a0->$s1 and buffer-ptr->$s0; body copy already matches
extern void func_80013F3C(s32 a0);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800126C4(s32 a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void *memcpy(void *dst, const void *src, u32 n);

extern s32 D_80181390;

#include "../shared/ov/func_8015D380__c3948e9b.h"




// @class: plumbing
// @unstuck(P36): none — MATCH

extern unsigned char D_80180474[];

extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);

#include "../shared/ov/func_8015D414__9ddda092.h"


#include "../shared/ov/func_8015D480.h"

#include "../shared/ov/func_8015D4B4.h"



#include "../shared/ov/func_8015D4E8__c587f931.h"


#define SHARED_FN func_8015D524
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

#include "../shared/ov/func_8015D544.h"

#include "../shared/ov/func_8015D57C.h"


// @class: loose-typing
// @unstuck(P36): none — MATCH (field 0xb8 compared as u16 == 0x8000, not s16 == -0x8000)

extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern s32 func_80161208(void *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *, int);
extern void guess_NextStep(void *a0);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

extern unsigned char D_801813A4[];

#include "../shared/ov/func_8015D5E8__f1f71c2f.h"



extern int func_80148AFC(void*);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern u8 func_8014BEF8(void);
extern s32 func_80165624(void *);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern s32 func_8014D738(void);
extern s32 func_80161208(void *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, s32);
extern void func_8015DAC4(Unkstruct_80126B58 *a0);
extern void func_8015DE24(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnimAndReleaseGrab(s32);
extern void func_8015F948(s32*);
extern void func_800CAF14(void *);
extern void guess_SetAnim(Unkstruct_80126B58 *, s32);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32*);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);

extern void (*D_80181160[])(void *);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 D_801813A4[];

#include "../shared/ov/func_8015D738__d338deef.h"


#include "../shared/ov/func_8015DA5C.h"

#include "../shared/ov/func_8015DA90.h"

#include "../shared/ov/func_8015DAC4.h"



#define SHARED_FN func_8015DAF8
#include "../shared/ov/cls_681c64830e0b.h"
#undef SHARED_FN


#include "../shared/ov/func_8015DB34.h"

extern void func_8015DCB8(Unkstruct_80126B58 *a0);
#include "../shared/ov/func_8015DB6C.h"


// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

extern void (*D_80181160[])(void *);
extern int func_8015DD74(Unkstruct_80126B58 *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_8015DCB8(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_8015DBD4__4a299ae8.h"


#include "../shared/ov/func_8015DC84.h"


// @class: other
// @unstuck(P36): none — MATCH (proxy gate)

extern s8 D_801813E0[];
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

#define SHARED_FN func_8015DCB8
#include "../shared/ov/cls_4babcb848bc0.h"
#undef SHARED_FN


#include "../shared/ov/func_8015DD74.h"

#include "../shared/ov/func_8015DDF0.h"

#include "../shared/ov/func_8015DE24.h"



#define SHARED_FN func_8015DE58
#include "../shared/ov/cls_2ff3ee2eb24a.h"
#undef SHARED_FN


#include "../shared/ov/func_8015DE94.h"

#include "../shared/ov/func_8015DECC.h"


// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

extern void (*D_80181160[])(void *);
extern int func_8015E0D4(Unkstruct_80126B58 *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_8015E018(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_8015DF34__974d4915.h"


#include "../shared/ov/func_8015DFE4.h"


// @class: other
// @unstuck(P36): none — MATCH (proxy gate)

extern s8 D_801813E0[];
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

#define SHARED_FN func_8015E018
#include "../shared/ov/cls_4babcb848bc0.h"
#undef SHARED_FN


#include "../shared/ov/func_8015E0D4.h"

#include "../shared/ov/func_8015E150.h"

#include "../shared/ov/func_8015E184.h"



/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC05_009 objdump */
s32 func_8015E1B8(Unkstruct_80126B58 *a0) {

    extern void (*D_80181418[])(void);
    D_80181418[a0->unk2.u]();
}


#include "../shared/ov/func_8015E1F4.h"

#include "../shared/ov/func_8015E22C.h"

extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
#include "../shared/ov/func_8015E288.h"


// @class: struct
// @unstuck(P36): none — MATCH (pending whole-binary gate); fn-ptr table folds %lo via extern array, 0x234 single word store


extern void func_8015E40C(Unkstruct_80126B58 *a0);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_8015E5B0(Unkstruct_80126B58 *self);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159BE4(Unkstruct_80126B58 *arg0);

extern void (*D_80181160[])(void*);

#include "../shared/ov/func_8015E344__2b28f966.h"


#include "../shared/ov/func_8015E40C.h"


// @class: struct
// @unstuck(P36): none — MATCH (pending whole-binary gate); s16 v[3] array forces all 3 locals addressable (reload-from-stack), u16* psVar1 → lhu null/flag check


extern u16 D_80181428;
extern u16 D_8018142A;
extern u16 D_8018142C;
extern s32 D_80181430;

extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_80013E94(void *a0, void *a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#include "../shared/ov/func_8015E4B0__f4f9ebd1.h"




extern void func_8013C9C4(void *a0);
extern s32 D_80181438;

#include "../shared/ov/func_8015E588__691d259e.h"


#include "../shared/ov/func_8015E5B0.h"


// @class: struct
// @unstuck(P36): none — MATCH (clean -O2 reconstruction; table-of-fnptr indexed by param_1[0])


extern s32 func_80161208(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159BE4(Unkstruct_80126B58 *arg0);

/* function-pointer dispatch table */
extern void (*D_80181160[])(void*);

#include "../shared/ov/func_8015E698__e492ef12.h"


#include "../shared/ov/func_8015E714.h"

#include "../shared/ov/func_8015E84C.h"

#include "../shared/ov/func_8015E880.h"

#include "../shared/ov/func_8015E8B4.h"



#include "../shared/ov/func_8015E8E8__22e66ed6.h"


#include "../shared/ov/func_8015E924.h"

#include "../shared/ov/func_8015E95C.h"

#include "../shared/ov/func_8015E9B8.h"


extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80149D10(Unkstruct_80126B58 *a0);
extern void func_80175150(void *a0);
extern void guess_ReturnPlayerToStandingState(s32 _arg0, s32 _arg1, s32 _arg2);
extern s32 guess_IsChargedSquarePressed(Unkstruct_80126B58*);
extern void guess_StartChargedSquareAction(void);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern s32 func_8014A4B4(Unkstruct_80126B58 *a0);
extern void func_8014A4FC(void);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern void guess_StartSquareAction(Unkstruct_80126B58 *);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void guess_StartTriangleAction(Unkstruct_80126B58 *);
extern s32 func_800CF8B4(void);
extern s32 guess_GetCameraYaw(void *);
extern s32 func_80148E54(Unkstruct_80126B58 *arg0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32*);
extern void guess_SetAnim(Unkstruct_80126B58 *, s32);
extern s32 func_8014D738(void);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);  /* canonical no-proto (§17a-1) */
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);

extern void (*D_80181160[])(void *);

#include "../shared/ov/func_8015EA3C__47c5b5e8.h"


#include "../shared/ov/func_8015ED6C.h"

#include "../shared/ov/func_8015EDA0.h"

#include "../shared/ov/func_8015EDD4.h"



#include "../shared/ov/func_8015EE08__a3e67552.h"


#include "../shared/ov/func_8015EE44.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (straight STUB call sequence; param saved to $s0 across calls)

extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);

extern int D_800D4C48;
extern int D_80181144;

#include "../shared/ov/func_8015EE7C__5ea0dae8.h"



extern void (*D_80181160[])(void *);

extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161418(void *a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_8015EEE0__a0a6f262.h"


#include "../shared/ov/func_8015EF9C.h"

#include "../shared/ov/func_8015EFA4.h"

#include "../shared/ov/func_8015EFD8.h"



#define SHARED_FN func_8015F00C
#include "../shared/ov/cls_ab953a4a8f26.h"
#undef SHARED_FN


#include "../shared/ov/func_8015F048.h"

#include "../shared/ov/func_8015F080.h"

extern s32 D_80062BE8;
extern void (*D_80181160[])(void *);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8014AB5C(void);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_StartPadVibration(void *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 func_80161208(void *a0);
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);

#include "../shared/ov/func_8015F118__72104a89.h"


#include "../shared/ov/func_8015F260.h"

#include "../shared/ov/func_8015F2BC.h"

#include "../shared/ov/func_8015F2F0.h"



void func_8015F324(s32 *a0) {

    extern void (*D_80181464[])(void);
    D_80181464[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_8015F360.h"

#include "../shared/ov/func_8015F380.h"


extern void (*D_80181160[])(void *);

extern s32 func_80149884(void);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpStateAndLaunch(void);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern s32 guess_IsDownHeld(Unkstruct_80126B58 *a0);
extern s32 func_8014F1F4(void);
extern s32 func_8014FCFC(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32*);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern s32 func_801725B8(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_StartPadVibration(void*);
extern void guess_GetPlayerFramePointsA(s32, s32);
extern void guess_GetPlayerFramePointsB(s32, s32);

#include "../shared/ov/func_8015F448__ecce76ca.h"


#include "../shared/ov/func_8015F738.h"

#include "../shared/ov/func_8015F76C.h"

#include "../shared/ov/func_8015F7A0.h"



#include "../shared/ov/func_8015F7D4__4f579f95.h"


#include "../shared/ov/func_8015F810.h"

#include "../shared/ov/func_8015F848.h"


extern void (*D_80181160[])(void *);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *);
extern s32 func_80161208(void *a0);

#include "../shared/ov/func_8015F89C__44cecb64.h"


#include "../shared/ov/func_8015F948.h"


extern void (*D_80181160[])(void *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);

#include "../shared/ov/func_8015F9A4__9596764a.h"


#define SHARED_FN func_8015FA24
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

extern void func_8015FBE0(Unkstruct_80126B58 *a0);
#include "../shared/ov/func_8015FA44.h"

#include "../shared/ov/func_8015FA78.h"



#define SHARED_FN func_8015FAAC
#include "../shared/ov/cls_dc8c8d579016.h"
#undef SHARED_FN



extern s32 func_801612B8(void *a0, s32 a1);
extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void (*D_80181160[])(void *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015FBE0(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_8015FAE8__0dd4cbc4.h"



extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);


#include "../shared/ov/func_8015FBE0__7e0b6b06.h"


extern void func_801599A4(Unkstruct_80126B58 *a0);

// @class: struct
// @unstuck(P36): none — MATCH (indexed fn-ptr table call + byte-offset struct stores; mirrors sibling func_801599A4 idiom)

extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern void (*D_80181160[])(void *);

extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_8014BFF4(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);

#include "../shared/ov/func_8015FCC8__a0e69ecd.h"



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple 3-call sequence with global table index

extern unsigned int D_801814BC[];

extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 guess_OpenTextWindow(s32 a0);
extern void guess_NextStep(void *a0);

#include "../shared/ov/func_8015FD74__ad91f4fb.h"


#include "../shared/ov/func_8015FDCC.h"


// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr-table dispatch + ushort struct fields)


extern void (*D_80181160[])(void*);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80161208(void *a0);

#include "../shared/ov/func_8015FE70__cddeae33.h"



extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern void (*D_80181160[])(void *);
extern u8 D_80078EC1;
extern u8 D_80078EC2;
extern u16 D_801270C0;

extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern u8 func_801656E8(void *a0, s32 a1);
extern void func_80150820(s32 a0, s32 a1);
extern void func_8014BFF4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80165670(s32 a0, s32 a1);
extern void func_80165840(void);
extern void func_801658DC(void);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016004C(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_8015FF20__387c90f3.h"


#include "../shared/ov/func_8016004C.h"

#include "../shared/ov/func_8016007C.h"

#include "../shared/ov/func_801600D0.h"

#include "../shared/ov/func_80160104.h"



#include "../shared/ov/func_80160138__c10d0db1.h"


#include "../shared/ov/func_80160174.h"

#include "../shared/ov/func_801601AC.h"

#include "../shared/ov/func_801601E4.h"

#include "../shared/ov/func_80160244.h"


extern void (*D_80181160[])(void*);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);

#include "../shared/ov/func_801602A4__e140e325.h"


#include "../shared/ov/func_8016032C.h"

#include "../shared/ov/func_80160334.h"

#include "../shared/ov/func_80160368.h"



#include "../shared/ov/func_8016039C__f2c04464.h"


#include "../shared/ov/func_801603D8.h"

#include "../shared/ov/func_80160410.h"







/* data */
extern u8  D_80078EC0;
extern u8  D_80078EBF;
extern void (*D_80181160[])(void *);

/* callees (engine_core.h canonical sigs) */
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_80149034(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void guess_StartTriangleAction(Unkstruct_80126B58 *a0);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern void guess_StartSquareAction(Unkstruct_80126B58 *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void func_8015E9B8(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32  func_800CF8B4(void);
extern s32  guess_GetCameraYaw(void *a0);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_8014D738(void);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern s32  func_80161208(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8015F00C(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_80160534__572e0905.h"


#include "../shared/ov/func_801607B8.h"

#include "../shared/ov/func_801607E4.h"

#include "../shared/ov/func_80160818.h"



#include "../shared/ov/func_8016084C__67056eb4.h"


#include "../shared/ov/func_80160888.h"

#include "../shared/ov/func_801608C0.h"


// @class: struct
// @unstuck(P36): none — MATCH (function-pointer table folds %lo via extern array indexed by halfword)


extern void (*D_80181160[])(void*);

extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_80160A74(s32 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);

#include "../shared/ov/func_80160920__f5fec854.h"




// @class: struct
// @unstuck(P36): none — MATCH (pending byte-gate); function-pointer table %lo-fold via extern array


extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void func_80160A74(s32 *a0);
extern s32 func_80161208(void *a0);

/* function-pointer dispatch table; indexed by *param_1 (×4 = ptr size) */
extern void (*D_80181160[])(void*);

#include "../shared/ov/func_801609B8__0311db50.h"


#include "../shared/ov/func_80160A28.h"

#include "../shared/ov/func_80160A74.h"

#include "../shared/ov/func_80160ACC.h"

#include "../shared/ov/func_80160B00.h"



/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC05_009 objdump */
s32 func_80160B34(Unkstruct_80126B58 *a0) {

    extern void (*D_8018155C[])(void);
    D_8018155C[a0->unk2.u]();
}


#include "../shared/ov/func_80160B70.h"

#include "../shared/ov/func_80160BB4.h"

#include "../shared/ov/func_80160C28.h"

#include "../shared/ov/func_80160CB4.h"


// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015DBD4 in same overlay; dispatch via D_80181160 + guess_SetState/func_80159B70 tail, func_80161208 else)

extern void (*D_80181160[])(void *);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);

#include "../shared/ov/func_80160D10__0a67e5f3.h"


#include "../shared/ov/func_80160DEC.h"

#include "../shared/ov/func_80160E3C.h"

#include "../shared/ov/func_80160E70.h"


extern void (*D_8018156C[])(void);

#define SHARED_FN func_80160EA4
#include "../shared/ov/cls_2ea76550f266.h"
#undef SHARED_FN


#include "../shared/ov/func_80160EE0.h"

#include "../shared/ov/func_80160F00.h"

#include "../shared/ov/func_80160F70.h"

#include "../shared/ov/func_80160FE0.h"


// @class: struct
// @unstuck(P36): none — MATCH

extern void func_80149020(Unkstruct_80126B58 *a0);
extern void (*D_80181160[])(void *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_80161034__06792f0d.h"


#include "../shared/ov/func_80161094.h"

#include "../shared/ov/func_801610FC.h"

#include "../shared/ov/func_80161104.h"

#include "../shared/ov/func_80161124.h"

extern s32 func_801612B8(void *a0, s32 a1);
extern s32 func_8016130C(void *a0, s32 a1);
s32 aF80161208(void *a0) __asm__("func_80161208");
#include "../shared/ov/func_80161208.h"


#include "../shared/ov/func_80161240.h"

#include "../shared/ov/func_80161278.h"

#include "../shared/ov/func_801612B8.h"

extern s32 func_80161240(void *a0);
extern s32 func_801612B8(void * a0, s32 a1);

extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_8015BDD0(Unkstruct_80126B58 *a0);
extern void func_8015BF48(s32*);

/* REDRAFT (decay axis: RETURN TYPE). The stored draft had been flipped to
 * `void` to fit the fleet header decl in src/shared/engine_core.h, while the
 * body still `return 1; / return 0;`. gcc-2.7.2 silently drops the $v0 sets in
 * that situation, costing the three `addiu $v0, $zero, 1` / `addu $v0,$zero,$zero`
 * instructions the ASM plainly has. Restored to s32 (§109/§85 — the single call
 * site `func_8016130C(a0, func_801612B8(a0, 1));` discards the result, so the
 * void->s32 widen is caller-neutral and must be fixed on the HEADER side). */

/* RECONCILE (§37/§124 asm-label alias — zero header touch).
 * Gate error: jr_8015C32C.c:3501 conflicting types for `func_8016130C'
 *             :3479 previous declaration.
 * TU line 3479 is `DEFINE_func_80161240()`, whose expansion (engine_core.h:3781)
 * declares `extern void func_8016130C(void *a0, s32 a1);` — a RETURN-TYPE
 * disagreement with this draft's required `s32`.  The third line the gate quoted
 * (:5228 "location of previous definition") is unrelated noise: it is the
 * pre-existing `#define SHB(x)` redefinition *warning* between TU lines 5227 and
 * 5538, present with or without this draft.
 * Fix: the C identifier becomes aF8016130C, so it never collides with the
 * canonical `void func_8016130C` declaration, while the GNU asm label makes the
 * EMITTED symbol `func_8016130C`.  The macro's caller func_80161240 keeps calling
 * the `extern void` spelling and is byte-unaffected (it discards the return).
 * Codegen for this function is untouched — match_one still MATCH.
 * (Alternative, house style, NOT taken here per the no-header-edit rule: widen
 * src/shared/engine_core.h:3781 to `extern s32 func_8016130C(void *a0, s32 a1);`
 * and rename back to the plain name — byte-identical either way.) */


#include "../shared/ov/func_8016130C.h"



// @class: schedule
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_80161374.h"


#include "../shared/ov/func_80161418.h"

#include "../shared/ov/func_80161450.h"

#include "../shared/ov/func_80161488.h"

#include "../shared/ov/func_801614E4.h"

#include "../shared/ov/func_8016151C.h"

#include "../shared/ov/func_80161554.h"

#include "../shared/ov/func_8016158C.h"

#include "../shared/ov/func_801615C4.h"



// @class: other
// @unstuck(P36): first draft — plain if-chain over the flag bits
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern void func_8015BF48(s32 *a0);
extern void func_8015F2F0(s32 *a0);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern void func_80161D20(int param_1, u32 param_2);
extern s32 func_8014A6C4(Unkstruct_80126B58 *a0);
extern s32 ratan2(s32 a0, s32 a1);

#include "../shared/ov/func_8016163C.h"



extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern void func_80161D20(int param_1, u32 param_2);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_8015BF48(s32 *a0);
extern s32 func_8014A6C4(Unkstruct_80126B58 *a0);
extern void func_8015F2F0(s32*);
extern s32 ratan2(s32 x, s32 y);

#include "../shared/ov/func_80161774.h"



// @class: schedule
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80161888.h"


#include "../shared/ov/func_8016191C.h"


#include "../shared/ov/func_8016197C.h"

#include "../shared/ov/func_801619A4.h"

#include "../shared/ov/func_801619D0.h"

#include "../shared/ov/func_80161A00.h"

#include "../shared/ov/func_80161A30.h"

#include "../shared/ov/func_80161A60.h"


#include "../shared/ov/func_80161A90.h"


#include "../shared/ov/func_80161B18.h"

#include "../shared/ov/func_80161B84.h"

#include "../shared/ov/func_80161BE0.h"


extern void guess_PlaySoundUnlessSkipped(s32 arg0);

/* RECONCILE (§17a-1/§20): the TU already declares
 *   extern void func_80161C24(s32, s32);   (jr_8015C32C.c:1474 / :1417)
 * so the definition must use (int, int); the unsigned semantics of param_2
 * are restored by a cast at each use (codegen-neutral: sltiu + index math). */
#include "../shared/ov/func_80161C24__5f80fe41.h"



// @class: struct
// @unstuck(P36): none — MATCH (indexed-global %lo-fold via extern u16 array, §18)

extern u16 D_8018159C[];
extern void guess_PlaySoundUnlessSkipped(s32 arg0);

#include "../shared/ov/func_80161C98__4818be5a.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (20 ins)
// DECAY AXIS: return type. The stored draft declared `s32 func_80161CD0(...)` with no
// return statement. That kept $v0 live-out at the epilogue, so gcc-2.7.2's delayed-branch
// pass refused to speculatively fill the second `beqz $v0` delay slot from the fall-through
// with `sll $v0, $s0, 1` — costing one extra nop (21 vs 20 ins) and shifting both branch
// displacements. Declaring the function `void` makes $v0 dead at the return and the fill
// happens. Same return-type axis as the wave, opposite direction (s32 -> void).
// param_2 must be UNSIGNED: the guard assembles as `sltiu $v0, $s0, 0x8`.
//
// RECONCILE (§37/§124 asm-label alias) — the ONLY change vs the uc2 draft; the body is
// byte-identical and untouched.
//   The real TU src/ov_SC01_077/ov_SC01_077_jr_8015C32C.c already carries the m2c canonical
//   declaration
//       :23   extern s32 func_80161CD0(s32 a0, s32 a1);   /* match-first, arity 2 */
//       :1207 extern s32 func_80161CD0(s32 a0, s32 a1);
//   so a plain `void func_80161CD0(int, unsigned int)` definition dies with
//       conflicting types for `func_80161CD0' / previous declaration ... (rtu_match CC1 FAIL).
//   This is the RETURN axis (s32 vs void) plus the param-2 signedness axis, and BOTH spellings
//   are load-bearing for the 20-instruction codegen — conforming the definition to the
//   declaration (escape #1) would perturb bytes, so it is not available here.
//   The alias fixes it at T0: the C identifier is aF80161CD0 (no declaration to collide with)
//   while the EMITTED SYMBOL is func_80161CD0. In-TU callers keep using the `extern s32`
//   spelling and are byte-unaffected (they discard the return). Zero tracked files touched;
//   no header edit is even possible/needed — grep shows func_80161CD0 has NO declaration in
//   include/ or src/shared/, the conflict is purely TU-local m2c boilerplate.
//   Exactly the pattern already banked at src/ov_SC03_099/ov_SC03_099_jr_8015C32C.c:3503
//   for the sibling func_8016191C.
//
//   NOTE on the third gate diagnostic (`:5223 note: location of previous definition`): that is
//   a RED HERRING, unrelated to this function. It is the pre-existing CPP note paired with
//   `:5533 warning: "SHB" redefined` — the TU defines the SHB scheduling-barrier macro twice
//   (post-splice :5222 with __volatile__, :5533 without). It is a warning, present with or
//   without this draft, and it does not fail cc1.

extern int func_800CF8B4(void);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);


#include "../shared/ov/func_80161CD0__4851e1c6.h"



// @class: struct
// @unstuck(P36): none — MATCH (indexed-global %lo-fold via extern u16 array, §18)

extern void guess_PlaySoundUnlessSkipped(s32 arg0);

#include "../shared/ov/func_80161D20__509e8578.h"


#include "../shared/ov/func_80161D58.h"


// @class: other
// @unstuck(P36): none — MATCH (short-circuit && chain; reused 0x80FFFFFF mask const, andi-0xFF on callee ret)

extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s32 D_800AE6A8;
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32, s32);
extern void func_800D1734(void *);
extern s32 D_80181600;

#include "../shared/ov/func_80161D88__b97e58fa.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH (175 ins, relocation-masked). Giant, 3 similar guarded blocks. base=&guess_g_RenderWork
//   hoisted to $s2 (referenced only to build the 3 stored pointers base+0x65A8/0x65E0/0x6618 -> $s1);
//   guard reads (guess_g_TargetTimeLabel1/C10/C48) + the "=1" + coord stores use direct symbols. Coord idiom:
//   -(s32)(u16)guess_g_ScreenWidth/2 + K (negu;srl31;addu;sra1). a2=func_800291DC(8) survives in $s3 for the
//   final (a2&0x7FFF)==(s16)guess_g_ClockMinute test. KEY RESIDUAL (cracked): target computes each pointer into
//   scratch $v0 then `addu $s1,$v0` (dead-intermediate copy) and stores $s1 — natural C ALWAYS coalesces
//   that copy into a direct `addiu $s1,$s2,off` (172 ins, 3 short). Forcing the un-coalesced copy needs
//   an explicit `move` inline-asm (an empty "=r"/"0" re-tie is only a barrier, won't emit the copy).
#include "common.h"







void func_80161E08(s32 param_1) {
    extern s32 guess_SjisToGlyphCodes(void *a0, void *a1);
    extern void func_8001CE28(Unkstruct_800B5BD8 *a0, void *a1);
    extern void func_800242D0(s32 a0, void *a1, s32 a2);
    extern void func_8001CE68(Unkstruct_800B5BD8 *a0, void *a1);
    extern int guess_GetTimeUntilGameVar08(void);
    extern void func_801622C4(void);
    extern u16 guess_g_ScreenWidth; // Names ledger: config/names.tsv guess_g_ScreenWidth
    extern u16 guess_g_ScreenHeight; // Names ledger: config/names.tsv guess_g_ScreenHeight
    extern s16 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
    extern u16 guess_g_TargetTimeLabel1; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1
    extern s16 D_800B5C04;
    extern u8 D_800B5BFF;
    extern s16 guess_g_TargetTimeLabel1X; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1X
    extern s16 guess_g_TargetTimeLabel1Y; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1Y
    extern u16 guess_g_TargetTimeLabel2; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2
    extern s16 D_800B5C3C;
    extern u8 D_800B5C37;
    extern s16 guess_g_TargetTimeLabel2X; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2X
    extern s16 guess_g_TargetTimeLabel2Y; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2Y
    extern u16 guess_g_TargetTimeDigits; // Names ledger: config/names.tsv guess_g_TargetTimeDigits
    extern s16 D_800B5C74;
    extern s16 guess_g_TargetTimeDigitsX; // Names ledger: config/names.tsv guess_g_TargetTimeDigitsX
    extern s16 guess_g_TargetTimeDigitsY; // Names ledger: config/names.tsv guess_g_TargetTimeDigitsY
    extern u8 * D_80195940[];
    extern u8 D_801815CC[];
    extern u8 D_801815EC[];
    extern u8 D_8019594C[];
    extern u8 D_80195974[];
    extern u8 D_8019598C[];

    u8 *base = &(guess_g_RenderWork->unk0);
    u8 *p;
    s32 a2;

    if (*((u16 *)param_1) != 0x1A &&
        currentLocationId != 0x3012 &&
        currentLocationId != 0x3054 &&
        currentLocationId != 0x3079 &&
        currentLocationId != 0x3096 &&
        ((a2 = func_800291DC(8)) & 0x8000) != 0) {

        if (guess_g_TargetTimeLabel1 == 0) {
            p = D_80195940[0] = base + 0x65A8;
            guess_SjisToGlyphCodes(&D_801815CC, &D_8019594C);
            func_8001CE28(p, &D_8019594C);
            D_800B5C04 = 1;
            D_800B5BFF = 1;
            guess_g_TargetTimeLabel1X = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel1Y = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x28;
        }

        if (guess_g_TargetTimeLabel2 == 0) {
            p = D_80195940[1] = base + 0x65E0;
            guess_SjisToGlyphCodes(&D_801815EC, &D_80195974);
            func_8001CE28(p, &D_80195974);
            D_800B5C3C = 1;
            D_800B5C37 = 1;
            guess_g_TargetTimeLabel2X = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel2Y = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x30;
        }

        if (guess_g_TargetTimeDigits == 0) {
            p = D_80195940[2] = base + 0x6618;
            func_800242D0((s16)guess_GetTimeUntilGameVar08(), &D_8019598C, 0x84);
            func_8001CE68(p, &D_8019598C);
            D_800B5C74 = 1;
            guess_g_TargetTimeDigitsX = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeDigitsY = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x10;
        }

        func_800242D0((s16)guess_GetTimeUntilGameVar08(), &D_8019598C, 0x84);
        if ((a2 & 0x7FFF) == (s32)guess_g_ClockMinute) {
            func_801622C4();
        }
    }
}



#include "../shared/ov/func_801620C4.h"

#include "../shared/ov/func_80162120.h"


// @class: schedule
// @unstuck(P36): none — MATCH (do-while scan over 3-entry global; increments placed AFTER the call so p++ schedules between load and jal, i++ into the delay slot)

extern void func_800291C8(s32, s32);
extern void guess_ZeroMemory(void *a0, s32 a1);

extern int D_80195940[];

void func_8016216C(void)
{
    int *p;
    int i;

    func_800291C8(8, 0);
    i = 0;
    p = D_80195940;
    do {
        int v = *p;
        ((void (*)(int, int))guess_ZeroMemory)(v, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}



extern s32 func_800291DC(s32);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 guess_g_ClockMinute; extern s16 aClockMinute_s __asm__("guess_g_ClockMinute"); // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 D_80181600;

#include "../shared/ov/func_801621CC__e45f3696.h"




// @class: schedule
// @unstuck(P36): none — MATCH
extern void guess_SetGameFlag(s32, s32);
extern void func_800291C8(s32, s32);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern int D_80195940[];

void func_801622C4(void)
{
    int *p;
    int i;

    ((int (*)(int, int))guess_SetGameFlag)(0x141, 1);
    ((int (*)(int, int))func_800291C8)(8, 0);
    i = 0;
    p = &D_80195940;
    do {
        ((int (*)(int, int))guess_ZeroMemory)(*p, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}



extern void (*D_80181624[])(void);

#include "../shared/ov/func_80162330__cdf544d5.h"


#include "../shared/ov/func_8016236C.h"

#include "../shared/ov/func_801623B8.h"

#define SHARED_FN func_80162414
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH (160 ins, relocation-masked). Keys: (1) base=&guess_g_RenderWork hoisted, pinned $s2;
//   uVar2 UNPINNED (a $s3 pin forced the final `uVar2 & 0x7FFF` in-place+early, breaking the lh delay
//   slot). (2) item pinned $s1, dest INLINED (D_801D96Dx in both call args) so it lands $s0 AFTER a0.
//   (3) base assigned BEFORE the func_800291DC call so the return-copy `addu $s3,$v0` schedules after
//   the base lui/addiu. (4) THE MOVE: each block's `addu $s1,$v0,$zero` = compute `base+off` into a
//   $v0-PINNED temp `t`, then `item = t`. Two distinct hard regs ($v0 vs $s1) can't coalesce, forcing
//   the exact `addiu $v0,$s2,off ; addu $s1,$v0` pair the target emits (plain `item=base+off` coalesces
//   into one `addiu $s1` — 3 ins short). (5) store D_80195998[i] via `extern int D_80195998[]` (folds
//   %lo, consistent with func_80162760). Coord = (s16)(-D_800AF7Bx / 2 + K) (negu; srl 31; addu; sra 1).

#include "common.h"








/* $v0 at exit: result of func_80162760 or andi $v0, $s3, 0x8000 at ov_SC05_009:0x80162464 or andi $v0, $s3, 0x7FFF at ov_SC05_009:0x80162684; no caller reads $v0 (census unused); void failed to compile: void value not ignored as it ought to be */
s32 func_80162438(s32 _unused0) {
    extern s32 guess_SjisToGlyphCodes(void *, void *);
    extern void func_8001CE28(Unkstruct_800B5BD8 *, void *);
    extern void func_8001CE68(Unkstruct_800B5BD8 *, void *);
    extern void func_800242D0(s32, void *, s32);
    extern s32 guess_GetTimeUntilGameVar12(void);
    extern void func_80162760(void);
    extern u8 D_80181630[];
    extern s32 D_80181648;
    extern u8 D_801959A4[];
    extern u8 D_801959CC[];
    extern u8 D_801959E8[];
    extern int D_80195998[];
    extern u16 guess_g_TargetTimeLabel1; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1
    extern u16 guess_g_TargetTimeLabel2; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2
    extern u16 guess_g_TargetTimeDigits; // Names ledger: config/names.tsv guess_g_TargetTimeDigits
    extern u16 guess_g_ScreenWidth; // Names ledger: config/names.tsv guess_g_ScreenWidth
    extern u16 guess_g_ScreenHeight; // Names ledger: config/names.tsv guess_g_ScreenHeight
    extern s16 guess_g_TargetTimeLabel1X; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1X
    extern s16 guess_g_TargetTimeLabel1Y; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1Y
    extern s16 D_800B5C04;
    extern u8 D_800B5BFF;
    extern s16 guess_g_TargetTimeLabel2X; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2X
    extern s16 guess_g_TargetTimeLabel2Y; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2Y
    extern s16 D_800B5C3C;
    extern u8 D_800B5C37;
    extern s16 guess_g_TargetTimeDigitsX; // Names ledger: config/names.tsv guess_g_TargetTimeDigitsX
    extern s16 guess_g_TargetTimeDigitsY; // Names ledger: config/names.tsv guess_g_TargetTimeDigitsY
    extern s16 D_800B5C74;

    u32 uVar2;
    u8 *base;
    u8 *item;

    base = &(guess_g_RenderWork->unk0);
    uVar2 = func_800291DC(0x12);
    if ((uVar2 & 0x8000) != 0) {
        if (guess_g_TargetTimeLabel1 == 0) {
            D_80195998[0] = (s32)(base + 0x65A8);
            item = base + 0x65A8;
            guess_SjisToGlyphCodes(D_80181630, D_801959A4);
            func_8001CE28(item, D_801959A4);
            D_800B5C04 = 1;
            D_800B5BFF = 1;
            guess_g_TargetTimeLabel1X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel1Y = -guess_g_ScreenHeight / 2 + 0x28;
        }
        if (guess_g_TargetTimeLabel2 == 0) {
            D_80195998[1] = (s32)(base + 0x65E0);
            item = base + 0x65E0;
            guess_SjisToGlyphCodes(((u8 *)&D_80181648), D_801959CC);
            func_8001CE28(item, D_801959CC);
            D_800B5C3C = 1;
            D_800B5C37 = 1;
            guess_g_TargetTimeLabel2X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel2Y = -guess_g_ScreenHeight / 2 + 0x30;
        }
        if (guess_g_TargetTimeDigits == 0) {
            D_80195998[2] = (s32)(base + 0x6618);
            item = base + 0x6618;
            func_800242D0((s16)guess_GetTimeUntilGameVar12(), D_801959E8, 0x84);
            func_8001CE68(item, D_801959E8);
            D_800B5C74 = 1;
            guess_g_TargetTimeDigitsX = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeDigitsY = -guess_g_ScreenHeight / 2 + 0x10;
        }
        func_800242D0((s16)guess_GetTimeUntilGameVar12(), D_801959E8, 0x84);
        if ((uVar2 & 0x7FFF) == (s32)(aClockMinute_s)) {
            func_80162760();
        }
    }
}



#include "../shared/ov/func_801626B8.h"

#include "../shared/ov/func_80162714.h"


// @class: schedule
// @unstuck(P36): none — MATCH (24 ins). do-while; load+call first, then p++ and i++ AFTER the call so gcc schedules p++/arg ahead of jal and i++ into the delay slot.

extern void func_800291C8(s32, s32);
extern void guess_ZeroMemory(void *a0, s32 a1);

extern int D_80195998[];

void func_80162760(void)
{
    int *p;
    int i;

    func_800291C8(0x12, 0);
    i = 0;
    p = D_80195998;
    do {
        int v = *p;
        ((void (*)(int, int))guess_ZeroMemory)(v, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}


#include "../shared/ov/func_801627C0.h"


// @class: struct
// @unstuck(P36): none — MATCH (19 ins, relocation-masked)
//
// Tiny dispatcher: byte count at D_8011F750 (offset 0 of a 0x58-byte ctl struct;
// cf. func_801627C0 which calls guess_ZeroMemory(&D_8011F750, 0x58)). If nonzero,
// call D_80181668[count - 1]() through a word-stride fn-pointer table.
//
// Two idioms combined to match gcc-2.7.2 -O2:
//  1. The target MATERIALIZES &D_8011F750 (lui;addiu %lo) into $a0 before the lbu
//     instead of folding %lo into the load. A direct global byte read always
//     %lo-folds (lui;lbu %lo), so force the full-address materialization with the
//     §21 re-tie barrier __asm__ __volatile__("":"=r"(p):"0"(p)) and pin the
//     pointer to $a0 with register __asm__("$4") to get the exact register.
//  2. Writing `idx = idx - 1;` as its OWN statement (not inline D_80181668[count-1])
//     keeps the array index/decrement separate so %lo(D_80181668) folds into the
//     dispatch load (lw %lo(...)($at)) — the inline form instead constant-folds the
//     -1*4 into a -4 load offset and drops the %lo fold (1 ins short, schedule off).


#include "../shared/ov/func_801627E8__9ab572d3.h"



extern void (*D_8018166C[])(void);

#include "../shared/ov/func_80162834__48020406.h"



// @class: plumbing
// @unstuck(P36): none — MATCH (stub: alloc + global init + two calls; $s0 holds param_1 across calls)

extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);

extern u8 D_800B5CB8;
extern s32 D_8018165C;
extern s32 D_800B5CBC;
extern u8 D_800B5CDF;
extern s32 D_800B5CEC;

#include "../shared/ov/func_80162870__67d5e8d7.h"


#include "../shared/ov/func_801628F4.h"

#include "../shared/ov/func_80162968.h"

#include "../shared/ov/func_80162AC0.h"

#include "../shared/ov/func_80162ACC.h"

#include "../shared/ov/func_80162AE0.h"

#include "../shared/ov/func_80162AF4.h"

#include "../shared/ov/func_80162B1C.h"

#include "../shared/ov/func_80162CC4.h"

extern void guess_ZeroMemory(void *a0, s32 a1);
#include "../shared/ov/func_80162CCC.h"


#include "../shared/ov/func_80162D28.h"

#include "../shared/ov/func_80162D88.h"

#include "../shared/ov/func_80162DE8.h"

#include "../shared/ov/func_80162E48.h"

#include "../shared/ov/func_80162EA8.h"

#include "../shared/ov/func_80162F08.h"

#include "../shared/ov/func_80162F60.h"

#include "../shared/ov/func_80162F80.h"

#include "../shared/ov/func_80162FA0.h"

#include "../shared/ov/func_80162FC0.h"

#include "../shared/ov/func_80162FF4.h"

#include "../shared/ov/func_801630C4.h"

#include "../shared/ov/func_80163194.h"

#include "../shared/ov/func_80163234.h"

#include "../shared/ov/func_8016325C.h"

#include "../shared/ov/func_801632E0.h"

#include "../shared/ov/func_801632F0.h"

#include "../shared/ov/func_80163328.h"

#include "../shared/ov/func_801633A8.h"

// @class: struct
// @unstuck(P36): none — MATCH (21 ins, relocation-masked)


s32 func_80163408(Ent_80164930_80164930 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    extern s32 func_8016345C(Ent_80164930_80164930 *a0, u16 a1, s32 a2, u16 a3, s32 a4);
    extern unsigned char D_80195210[8];

    unsigned char sp18[8];
    memcpy(sp18, D_80195210, 8);
    return func_8016345C(param_1, ((int)param_2), ((int)param_3), ((int)param_4), sp18);
}



#include "../shared/ov/func_8016345C.h"


// @class: struct
// @unstuck(P36): none — MATCH (unaligned 8-byte memcpy from global into stack buffer, then forward to callee)

extern char D_80195210[8];

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_80163534(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 * a5);

void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5)
{
    char buf[8];

    memcpy(buf, D_80195210, 8);
    ((void (*)(s32, u16, u16, s32, u16, s32))func_80163534)(param_1, param_2, param_3, param_4, param_5, (s32)buf);
}


#include "../shared/ov/func_80163534.h"


#include "../shared/ov/func_80163664.h"

#include "../shared/ov/func_801636D0.h"


#include "../shared/ov/func_80163764.h"


#include "../shared/ov/func_8016380C.h"

#include "../shared/ov/func_801638A0.h"

#include "../shared/ov/func_80163950.h"


extern void (*D_80181674[])(void);

#define SHARED_FN func_80163A58
#include "../shared/ov/cls_aff36db60414.h"
#undef SHARED_FN


#include "../shared/ov/func_80163A94.h"

#include "../shared/ov/func_80163C2C.h"


void func_80163EC8(s32 param_1)
{
    extern Blk8 D_80195218;
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8 func_801656D0(void *a0, s32 a1);
    extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, Unkstruct_801343C4 *a3, s32 a4);
    Blk8 in;
    u16 out[4];
    s16 buf[4];
    s32 psVar6;
    s32 iVar8;
    s32 iVar7;
    s32 uVar5;
    u16 uVar4;
    u8 uVar3;
    in = D_80195218;
    psVar6 = *((s32 *) (param_1 + 0x4c));
    iVar8 = *((s32 *) (param_1 + 0x20));
    func_80162D88((s32 *) param_1);
    if ((*((s32 *) (psVar6 + 0x184))) == 0)
    {
        *((s16 *) (psVar6 + 0x18a)) = 0;
        *((s16 *) (psVar6 + 0x188)) = 0;
        *((s32 *) (psVar6 + 0x44)) = (*((s32 *) (psVar6 + 0x44))) & (~0x20);
        guess_NextStep((void *) param_1);
        guess_NextStep((void *) param_1);
        return;
    }
    if ((*((s16 *) ((*((s32 *) (psVar6 + 0x184))) + 0x36))) == (*((u16 *) (psVar6 + 0x194))))
    {
        goto LAB_matched;
    }
    *((s32 *) (psVar6 + 0x184)) = 0;
    *((s16 *) (psVar6 + 0x18a)) = 0;
    *((s16 *) (psVar6 + 0x188)) = 0;
    *((s32 *) (psVar6 + 0x44)) = (*((s32 *) (psVar6 + 0x44))) & (~0x20);
    guess_NextStep((void *) param_1);
    guess_NextStep((void *) param_1);
    return;
    LAB_matched:
    *((s16 *) (psVar6 + 0x18a)) = (*((u16 *) (psVar6 + 0x18a))) + 1;

    if ((guess_g_FrameCounter & 3) == 0)
    {
        if ((*((s16 *) (psVar6 + 0x188))) >= (*((u8 *) (param_1 + 0x67))))
        {
            *((s16 *) (psVar6 + 0x188)) = (*((s16 *) (psVar6 + 0x188))) - (*((u8 *) (param_1 + 0x67)));
        }
        else
        {
            *((s16 *) (psVar6 + 0x188)) = 0;
        }
        if ((*((s16 *) (psVar6 + 0x188))) < 0)
        {
            *((s16 *) (psVar6 + 0x188)) = 0;
        }
    }
    *((s16 *) (param_1 + 0x66)) = (*((u16 *) (param_1 + 0x66))) + 0x40;
    uVar5 = guess_GetPadPressed((s32 *) psVar6);
    if ((uVar5 & 0x80) != 0)
    {
        *((s16 *) (param_1 + 0x66)) = 0;
        uVar3 = func_801656D0(psVar6, func_8014CA00(*((s32 *) (psVar6 + 0x184))) & 0xff);
        *((s16 *) (psVar6 + 0x188)) = (*((u16 *) (psVar6 + 0x188))) + uVar3;
        *((s16 *) (iVar8 + 0x1a)) = 0x4000;
        *((s16 *) (iVar8 + 0x18)) = 0x4000;
        *((s32 *) (iVar8 + 0x48)) = *((s16 *) (param_1 + 0x58));
        *((s32 *) (iVar8 + 0x4c)) = *((s16 *) (param_1 + 0x5a));
        *((s32 *) (iVar8 + 0x50)) = *((s16 *) (param_1 + 0x5c));
        ((void (*)(s32, s32, s32)) guess_ObjRotTransSV)(param_1, (s32) (&in), (s32) out);
        *((s16 *) (param_1 + 0x6)) = out[0];
        *((s16 *) (param_1 + 0xa)) = out[1];
        *((s16 *) (param_1 + 0xe)) = out[2];
    }
    if (0x80 < (*((s16 *) (psVar6 + 0x188))))
    {
        *((s16 *) (psVar6 + 0x188)) = 0x80;
    }
    if ((*((s16 *) (psVar6 + 0x188))) >= 0x80)
    {
        iVar7 = *((s32 *) (psVar6 + 0x184));
        if (iVar7 != 0)
        {
            guess_CopyVec3HighHalves(iVar7 + 4, (s32 *) buf);
            buf[3] = 0;
            uVar4 = guess_RollActorEventValue(0xe);
            guess_PostActorEvent(iVar7, 0xe, uVar4, buf, *((s16 *) (iVar8 + 0x12)));
            guess_SpawnSmallObjectAtOrigin(0x33, param_1, 0, iVar7);
        }
    }
    else
    {
        if (((*((s16 *) (psVar6 + 0x18a))) < 0x80) && ((*((u16 *) psVar6)) != 0x19))
        {
            goto LAB_end;
        }
        iVar7 = *((s32 *) (psVar6 + 0x184));
        if (iVar7 != 0)
        {
            guess_CopyVec3HighHalves(iVar7 + 4, (s32 *) buf);
            buf[3] = 0;
            uVar4 = guess_RollActorEventValue(0x21);
            guess_PostActorEvent(iVar7, 0x21, uVar4, buf, *((s16 *) (iVar8 + 0x12)));
            if (((*((s32 *) (iVar7 + 0xb4))) & 0x40000) != 0)
            {
                func_8014AD30(param_1, (u16 *) buf, 0, *((s16 *) (iVar7 + 0x60)));
            }
        }
    }
    uVar5 = func_8014CA00(iVar7);
    *((s32 *) (psVar6 + 0x184)) = uVar5;
    if (0x1e < ((u32) uVar5))
    {
        *((s32 *) (psVar6 + 0x184)) = 0;
    }
    guess_SetWaitTimer_2((s32 *) param_1, 0x20);
    *((s32 *) (psVar6 + 0x44)) = (*((s32 *) (psVar6 + 0x44))) & (~0x20);
    guess_PlaySoundUnlessSkipped(0x449);
    guess_NextStep((void *) param_1);
    guess_NextStep((void *) param_1);
    LAB_end:
    uVar4 = func_80012F74(*((s16 *) (iVar8 + 0x1a)), 0x1800, 3, 1);

    *((s16 *) (iVar8 + 0x1a)) = uVar4;
    *((s16 *) (iVar8 + 0x18)) = uVar4;
    uVar4 = func_80012F74(*((s16 *) (param_1 + 0x6)), *((s16 *) (param_1 + 0x58)), 8, 1);
    *((s16 *) (param_1 + 0x6)) = uVar4;
    uVar4 = func_80012F74(*((s16 *) (param_1 + 0xa)), *((s16 *) (param_1 + 0x5a)), 8, 1);
    *((s16 *) (param_1 + 0xa)) = uVar4;
    uVar4 = func_80012F74(*((s16 *) (param_1 + 0xe)), *((s16 *) (param_1 + 0x5c)), 8, 1);
    *((s16 *) (param_1 + 0xe)) = uVar4;
}


#include "../shared/ov/func_80164270.h"

#include "../shared/ov/func_801642AC.h"

#include "../shared/ov/func_8016432C.h"

#include "../shared/ov/func_80164410.h"

#include "../shared/ov/func_80164418.h"

#include "../shared/ov/func_80164530.h"


// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr table dispatch via u16 idx, $s0 holds *(s32*)(p+0x20) across the call)

extern void (*D_801816C8[])(void);
extern void func_80162D28(Ent_80164930_80164930 *a0);

#include "../shared/ov/func_80164744__0d0441b8.h"




// @class: other
// @unstuck(P36): none — MATCH (relocation-masked); key was `if (iVar1 != 0) { big } else { func_80164930 }` (non-zero case first → beqz, not bnez)


extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void guess_NextStep(void *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);

extern u16 D_800DF2E0;
extern s32 D_80181690;
extern s16 D_801816C4;
extern s16 D_801816C2;
extern s16 D_801816C0;

#include "../shared/ov/func_801647A4__dc3af0ec.h"


#include "../shared/ov/func_80164864.h"

// @class: regalloc-order — wave-3 real-TU crack (§42a); cracked at Max.
// Fix: D_801816C4 read needs direct-addressed `lhu` (u16). Cannot use `*(u16*)&D_801816C4`
// (forces &sym into a held reg -> drift) NOR a block-scoped `extern u16` (conflicting-types
// ERROR vs the ambient s16, cc1 exit 33). Solution: flip the file-scope decl (5802) to u16 —
// byte-neutral to the only other user (func_801647A4 store-only) — and reference directly.


#include "../shared/ov/func_80164930__b26434c1.h"



#include "../shared/ov/func_80164A74.h"

#include "../shared/ov/func_80164ACC.h"


extern void (*D_801816D4[])(void);

#define SHARED_FN func_80164BA0
#include "../shared/ov/cls_9e711fe20dfa.h"
#undef SHARED_FN



extern s32 func_80146578(void);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_NextStep(void *a0);
extern void guess_FreeObjectAndSubObject(void);

extern u8 D_801959F8;
extern u8 D_801959F9;
extern u8 D_801959FA;
extern u8 D_801959FB;
extern u8 D_801959FC;
extern u8 D_801959FD;
extern u8 D_801959FE;
extern u8 D_801959FF;

void func_80164BDC(s32 param_1)
{
    s32 p1;
    s32 iVar1;  /* $s0 */
    s32 base;  /* $s2 */

    iVar1 = ((s32 (*)(void))func_80146578)();
    base = (s32)&D_801959F8;
    *(s32 *)(param_1 + 0x20) = iVar1;
    if (iVar1 != 0) {
        func_8001CD50(iVar1, base);
        ((void (*)(s32, s32))guess_BuildCircle12Points)(base, 0x60);
        CAST_ALIAS(u32, iVar1, 4) = ((Unkstruct_800B5BD8 *)iVar1)->head.unk4.u | 0x50000000;
        D_801959F9 = 0xf0;
        *(u8 *)base = 0xf0;
        D_801959FA = 0xc0;
        D_801959FE = 0;
        D_801959FD = 0;
        D_801959FC = 0;
        D_801959FF = 0;
        D_801959FB = 0;
        CAST_ALIAS(s16, iVar1, 0x1e) = 0xccc;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk10.w.unk10.s = 0x400;
        *(s16 *)(param_1 + 0x60) = 0x700;
        *(s16 *)(param_1 + 0x62) = -0x60;
        func_80164DD0(param_1);
        ((void (*)(s32))guess_NextStep)(param_1);
    } else {
        ((void (*)(s32))guess_FreeObjectAndSubObject)(param_1);
    }
}


#include "../shared/ov/func_80164CD4.h"

#include "../shared/ov/func_80164D4C.h"

#include "../shared/ov/func_80164DB0.h"

#include "../shared/ov/func_80164DD0.h"





extern u8 D_801959F8;
extern u8 D_801959F9;
extern u8 D_801959FA;

s32 func_80164E40(void) {
    u8 *p = &D_801959F8;
    if (*p != 0) {
        *p -= 0x10;
    }
    if (D_801959F9 != 0) {
        D_801959F9 -= 0x10;
    }
    if (D_801959FA != 0) {
        D_801959FA -= 0x10;
    }
    return *(s32 *)p == 0;
}



extern void (*D_801816E4[])(void);

#include "../shared/ov/func_80164EA4__f1616b58.h"



// @class: struct
// @unstuck(P36): none — MATCH

  /* stride 0x10 */
extern Blk16_956C D_80195A44[];

extern void func_80165124(Ent_80164930_80164930 *a0);
extern void guess_NextStep(void *a0);

void func_80164EE0(int param_1)
{
    int i;

    for (i = 7; i >= 0; i--) {
        D_80195A44[i].a = 0;
    }
    ((Ent_80164930_80164930 *)param_1)->unk24.h.unk2E = 0x4000;
    ((Ent_80164930_80164930 *)param_1)->unk24.h.unk2C = 0x4000;
    ((Ent_80164930_80164930 *)param_1)->unk60.s = 0;
    ((Ent_80164930_80164930 *)param_1)->unk62.s = 0;
    ((void (*)(int))func_80165124)(param_1);
    ((Ent_80164930_80164930 *)param_1)->unk66.s = 0;
    ((void (*)(int))guess_NextStep)(param_1);
}


extern void func_80165140(s32 a0);
#include "../shared/ov/func_80164F44.h"

#include "../shared/ov/func_80165024.h"

#include "../shared/ov/func_80165064.h"

#include "../shared/ov/func_801650C4.h"

#include "../shared/ov/func_80165124.h"

// @class: struct
// @unstuck(P36): none — MATCH (30 ins)
//
// Unaligned slot-fill: loop over 8 slots (0x10 stride) of a global table,
// fill the first free one (field @0xC == 0). Two unaligned block copies from
// param_1 (packed struct assigns -> lwl/lwr/swl/swr). Key: recompute
// p = &D_80195A38[i] each iteration (NOT p++) so gcc reduces base+i*0x10 into
// a SINGLE pointer IV with immediate offsets 0/8/0xC. Hand-incrementing p makes
// combine_givs split the field offsets into a second pointer IV (+2 ins).




void func_80165140(s32 param_1) {
    extern Slot_80165140 D_80195A38[8];

    int i;
    Slot_80165140 *p;
    for (i = 0; i < 8; i++) {
        p = &D_80195A38[i];
        if (p->used == 0) {
            p->used = 8;
            p->a = *(Unkstruct_8013B83C *)(((u8 *)param_1) + 0x2c);
            p->b = *(CVECTOR *)(((u8 *)param_1) + 0x50);
            return;
        }
    }
}




// @class: schedule
// @unstuck(P36): none — MATCH (pins $s2/$s1/$s0 + zero-code barrier hoists $a0 copy into beqz delay slot)

extern void func_80165240(void *param_1, void *param_2, CVECTOR *param_3);
extern s32 D_80195A38;

void func_801651B8(void * param_1)
{
    Slot_80165140 *tbl = (Slot_80165140 *)&D_80195A38;
    Slot_80165140 *p;
    int i;

    func_80165240(param_1, (u8 *)param_1 + 0x2c, (u8 *)param_1 + 0x50);
    for (i = 0; i < 8; i++) {
        p = &tbl[i];
        if (p->used != 0) {
            func_80165240(param_1, p, &p->b);
            p->used--;
        }
    }
}


extern void func_80016ED4(void *a0);
extern void func_80017DC4(void *a0, void *a1);

#include "../shared/ov/func_80165240__88c024df.h"


#include "../shared/ov/func_8016533C.h"

#include "../shared/ov/func_80165374.h"

#include "../shared/ov/func_801653B8.h"

#include "../shared/ov/func_801653F4.h"


// @class: struct
// @unstuck(P36): none — MATCH (54 ins)

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 D_80078EC1;
extern void (*D_80181728[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);

#include "../shared/ov/func_801654A8__e4f6570f.h"



// @class: struct
// @unstuck(P36): none — MATCH (function-pointer-array dispatch; & 0x80 branch + & 0x7f index fold)

extern u8 D_80078EC5;
extern u8 D_80078EC1;
extern void (*D_80181728[])(void);
extern void func_80165B28(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_80165580__223603da.h"


#include "../shared/ov/func_801655E4.h"

#include "../shared/ov/func_80165624.h"


extern u8 D_801817A4[];

#include "../shared/ov/func_80165658__53d0fbb0.h"



extern s32 D_801817C4[];
extern s32 D_80078EC8;

#include "../shared/ov/func_80165670__189e7b7b.h"


#include "../shared/ov/func_80165694.h"


extern u8 D_80181840[];

#include "../shared/ov/func_801656D0__d41421be.h"



extern u8 D_80181860[];

#include "../shared/ov/func_801656E8__37f04c60.h"



extern u8 D_80181880[];

#include "../shared/ov/func_80165700__6dfffca2.h"


#include "../shared/ov/func_80165718.h"

#include "../shared/ov/func_80165770.h"

#include "../shared/ov/func_801657A0.h"

#include "../shared/ov/func_801657D8.h"

#include "../shared/ov/func_80165840.h"

#include "../shared/ov/func_80165874.h"

#include "../shared/ov/func_801658DC.h"

#include "../shared/ov/func_801658EC.h"

#include "../shared/ov/func_80165900.h"

#include "../shared/ov/func_80165910.h"

#include "../shared/ov/func_80165938.h"

#include "../shared/ov/func_80165958.h"

#include "../shared/ov/func_80165978.h"

#include "../shared/ov/func_80165988.h"

#include "../shared/ov/func_801659A8.h"

#include "../shared/ov/func_801659B8.h"

#include "../shared/ov/func_801659CC.h"



#include "../shared/ov/func_801659DC__27fe84e9.h"


#include "../shared/ov/func_80165A18.h"

#include "../shared/ov/func_80165A20.h"

#include "../shared/ov/func_80165A50.h"

#include "../shared/ov/func_80165A78.h"


extern u8 D_80078EC1;
extern void (*D_8018191C[])(void);

#include "../shared/ov/func_80165AC8__eb6b394b.h"


#include "../shared/ov/func_80165B08.h"

#include "../shared/ov/func_80165B10.h"

#include "../shared/ov/func_80165B18.h"

#include "../shared/ov/func_80165B20.h"


extern void (*D_80181998[])(void);

#include "../shared/ov/func_80165B28__c2f70061.h"


#include "../shared/ov/func_80165B6C.h"

#include "../shared/ov/func_80165BB4.h"

#include "../shared/ov/func_80165BFC.h"

#define SHARED_FN func_80165C58
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

#include "../shared/ov/func_80165C78.h"

#include "../shared/ov/func_80165CA0.h"


extern M2C_UNK D_80195220;

void func_80165E2C(u16 *arg0) {
    func_8001534C(0, &D_80195220, 0x80, 0x80, 0, 0);
    func_800153CC(1, *arg0, 0xA8, 0x80, 0x40, 0);
}


extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
#include "../shared/ov/func_80165E90.h"

#include "../shared/ov/func_80165FA4.h"


extern void (*D_801819A4[])(void);

#define SHARED_FN func_80166018
#include "../shared/ov/cls_d95eece30437.h"
#undef SHARED_FN


#include "../shared/ov/func_80166054.h"

#include "../shared/ov/func_801661CC.h"

#include "../shared/ov/func_80166244.h"

#include "../shared/ov/func_8016629C.h"

#include "../shared/ov/func_801662F4.h"

#include "../shared/ov/func_8016634C.h"

#include "../shared/ov/func_801663A4.h"


extern void (*D_801819AC[])(void);

#include "../shared/ov/func_801663FC__87f46908.h"


#include "../shared/ov/func_80166438.h"

#include "../shared/ov/func_801665B4.h"


extern void (*D_80181A74[])(void);

#define SHARED_FN func_80166618
#include "../shared/ov/cls_33e26f80a575.h"
#undef SHARED_FN



extern void (*D_80181A84[])(void);

#define SHARED_FN func_80166654
#include "../shared/ov/cls_004a1ffc67d6.h"
#undef SHARED_FN


#include "common.h"

   /* 12-byte sub-table record (stride 0xC) */



// @class: count
// @crack: MATCH. Every accumulator here is a short, not an int: sVar7/sVar8/sVar9/sVar3 are
// `short`, the colour temp `t` is `u8` (the field width) and `w` is `int`. The four `short`s are
// what emit the target's `move s2,v0` / `move s0,v0` / `move s3,v1` copies — `short v = <int expr>`
// is an SI->HI truncation whose SImode source is still live in the following `sll/sra` test, so
// local-alloc refuses the tie (local-alloc.c:1855) and the copy survives. Writing them as `int`
// (or as `unsigned int` with a hand temp) loses those four copies. `t` must be `u8` and not
// `short`: at `short` it shares uVar7's cse quantity (cse.c:1029) and canon_reg forwards $s0 into
// the first `sb`; at `u8` the mode gate keeps it separate and the `sb` reads the copy. No levers.
s32 func_80166690(s32 param_1, s32 param_2)
{
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern Blk20 D_800AE620;
    extern u8 D_80195AB8[];

    Src_80016C28 c;
    Blk20 blk;
    Rec_80166690_80166690 *sub;
    Rec_80166690_80166690 *pv;
    u8 *rec;
    int i6;
    int lt2;
    int p2;
    short sVar7, sVar8, sVar9;
    short sVar3;
    int w;
    u8 t;
    short sVar10;

    blk = D_800AE620;
    i6 = (short)param_1;
    c.flags.s = 0x50000000;
    rec = &D_80195AB8[i6 * 0xC4];
    sVar10 = 0;
    if (rec[0] == 0) {
        return 0;
    }
    sub = (Rec_80166690_80166690 *)(rec + 4);
    sVar9 = rec[1];
    sVar8 = rec[3];
    sVar7 = sVar8 >> 1;
    sVar3 = rec[2];
    sVar3 = sVar3 - 1;
    if (sVar3 != -1) {
        lt2 = i6 < 2;
        p2 = (short)param_2;
        do {
            pv = &sub[sVar9];
            c.unk0.v1.unk0.v0.v0.vx = pv->h[0];
            c.unk0.v1.unk0.v0.v0.vy = pv->h[1];
            c.unk0.v1.unk0.v0.v0.vz = pv->h[2];
            c.unk0.v1.unk0.v0.v1.vx = pv->h[3];
            c.unk0.v1.unk0.v0.v1.vy = pv->h[4];
            c.unk0.v1.unk0.v0.v1.vz = pv->h[5];
            sVar10 = sVar10 + 1;

            if (lt2) {
                if (p2 == 0) {
                    t = sVar8;
                    c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t;
                    t = sVar7;
                } else {
                    w = (sVar8 >> 1) + (sVar8 >> 3);
                    sVar7 = w;
                    c.unk20.v2.unk0.v0.c1.b = w; c.unk20.v2.unk0.v0.c0.b = w;
                    t = sVar8;
                }
                c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t; c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
            } else {
                t = sVar8;
                c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
                t = sVar7;
                c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t; c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t;
            }

            sVar9 = sVar9 - 1;
            if (sVar9 < 0) {
                sVar9 = 0xF;
            }
            pv = &sub[sVar9];
            c.unk0.v1.unk0.v0.v2.vx = pv->h[0];
            c.unk0.v1.unk0.v0.v2.vy = pv->h[1];
            c.unk0.v1.unk0.v0.v2.vz = pv->h[2];
            c.unk0.v1.unk0.v0.v3.vx = pv->h[3];
            c.unk0.v1.unk0.v0.v3.vy = pv->h[4];
            sVar8 = sVar8 - 0x10;
            sVar7 = sVar7 - 0x10;
            c.unk0.v1.unk0.v0.v3.vz = pv->h[5];
            if (sVar7 < 0) {
                sVar7 = 0;
            }

            if (lt2) {
                if (p2 == 0) {
                    t = sVar8;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = sVar7;
                } else {
                    t = sVar7;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = sVar8;
                }
                c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t; c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
            } else {
                t = sVar8;
                c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
                t = sVar7;
                c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t; c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t;
            }

            guess_AddPolyG4(&c, &blk);
            sVar3 = sVar3 - 1;
        } while (sVar3 != -1);
    }
    return sVar10;
}




/* func_80166994 — trail/afterimage ring recorder (0xC4-stride Trail records at D_80195AB8).
 * param_2: 0=init, 1=advance(record), 2=fadeout; param_3: trail index (s16); param_4: divisor (s16).
 *
 * K&R definition: true s16 params => callee-side lazy per-use narrow/extend with raw pseudos
 * (s3/t0/s4 hold raw a1/a2/a3; first-use extension allocates IN PLACE into the arg reg), while
 * the promoted K&R type (int x4) stays compatible with the canon-sig s32 prototype in the TU.
 * Returns s32 (v0=1 when the fadeout completes, else 0) => the //@EDIT above flips the split's
 * canon-sig prototype return type, AND engine_core.h needs the once-global ec_edit (all 5 sites,
 * byte-neutral: every caller discards the result):
 *   ec_edit old: "extern void func_80166994(s32 a0, s32 a1, s32 a2, s32 a3); \"
 *   ec_edit new: "extern s32 func_80166994(s32 a0, s32 a1, s32 a2, s32 a3); \"
 * Without the ec_edit, cc1 hard-errors (conflicting types vs the void decls in DEFINE_ macros).
 *
 * Fully block-scoped (typedefs + externs inside the body) so the crack propagates ×134 via
 * family_remap with zero file-scope footprint. No register pins.
 */
s32 func_80166994(param_1, param_2, param_3, param_4)
    Unkstruct_8011D030 *param_1;
    s16 param_2;
    s16 param_3;
    s16 param_4;
{
    extern u8 D_80195AB8[];
    extern void RotTransSV(void *a0, void *a1, void *a2);
    extern s32 VectorNormalSS(void *a0, void *a1);

    Trail *p = &((Trail *)D_80195AB8)[param_3];
    s32 uVar6 = param_1->unk34.val;
    s16 v10[4];
    s16 v18[4];
    s16 v20[4];
    s16 v28[4];
    s16 out[4];
    s32 c;

    switch (param_2) {
    case 0:
        p->flag = 1;
        p->count = 0;
        p->idx = 0;
        p->timer = 0xf4;
        break;
    case 1:
        v20[0] = p->e[p->idx].unk0.v0.unk0;
        v20[1] = p->e[p->idx].unk0.v0.unk2;
        v20[2] = p->e[p->idx].unk0.v0.unk4;
        v28[0] = p->e[p->idx].unk0.v0.unk6;
        v28[1] = p->e[p->idx].unk0.v0.unk8;
        v28[2] = p->e[p->idx].unk0.v0.unkA;
        c = p->idx;
        p->idx = c + 1;
        if ((u8)(c + 1) > 0xf) {
            p->idx = 0;
        }
        if (p->count < 0xf) {
            p->count = p->count + 1;
        }
        break;
    case 2: {
        u8 bVar3 = p->timer - 0x10;
        p->timer = bVar3;
        if (bVar3 < 0x10) {
            p->flag = 0;
            return 1;
        }
        {
            u8 bVar1 = p->count;
            if (bVar1 >= 2 && (bVar3 >> 4) < bVar1) {
                p->count = bVar1 - 1;
            }
        }
        return 0;
    }
    }

    if (param_3 < 2) {
        guess_GetPlayerFramePointsA((s32)v10, (s32)v18);
    } else {
        guess_GetPlayerFramePointsB((s32)v10, (s32)v18);
    }
    func_80165FA4(uVar6, (s32)v10, (s32)v18);
    ((void (*)(s32, s32, s32))guess_ObjRotTransSV)(uVar6, (s32)v10, (s32)v10);
    RotTransSV(v18, v18, out);

    if (param_2 != 0) {
        v20[0] = (v10[0] + v20[0]) >> 1;
        v20[1] = (v10[1] + v20[1]) >> 1;
        v20[2] = (v10[2] + v20[2]) >> 1;
        v28[0] = (v18[0] + v28[0]) >> 1;
        v28[1] = (v18[1] + v28[1]) >> 1;
        v28[2] = (v18[2] + v28[2]) >> 1;
        v20[0] = v20[0] - v28[0];
        v20[1] = v20[1] - v28[1];
        v20[2] = v20[2] - v28[2];
        VectorNormalSS(v20, v20);
        v20[0] = v28[0] + v20[0] / param_4;
        v20[1] = v28[1] + v20[1] / param_4;
        v20[2] = v28[2] + v20[2] / param_4;
        p->e[p->idx].unk0.v0.unk0 = v20[0];
        p->e[p->idx].unk0.v0.unk2 = v20[1];
        p->e[p->idx].unk0.v0.unk4 = v20[2];
        p->e[p->idx].unk0.v0.unk6 = v28[0];
        p->e[p->idx].unk0.v0.unk8 = v28[1];
        p->e[p->idx].unk0.v0.unkA = v28[2];
        c = p->idx;
        p->idx = c + 1;
        if ((u8)(c + 1) > 0xf) {
            p->idx = 0;
        }
        if (p->count < 0xf) {
            p->count = p->count + 1;
        }
    }

    p->e[p->idx].unk0.v0.unk0 = v10[0];
    p->e[p->idx].unk0.v0.unk2 = v10[1];
    p->e[p->idx].unk0.v0.unk4 = v10[2];
    p->e[p->idx].unk0.v0.unk6 = v18[0];
    p->e[p->idx].unk0.v0.unk8 = v18[1];
    p->e[p->idx].unk0.v0.unkA = v18[2];
    return 0;
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (69 ins). Pins $s4/$s1 for param_2/param_3 + a1/a2-pinned temps
//   with non-volatile SHB barriers force the sign-ext move-form; short iVar2 (unpinned)
//   gives the temp-form counter increment that fills the skip-branch delay slots;
//   loop-invariant eq=(p2==p3) hoisted; SHB(p2) after the move serializes param_2 before
//   param_3's sign-ext (last ordering swap); param_1/param_4 left natural (arg-order saves).


void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
    extern unsigned char D_80195AB8[];

    int t2;
    int t3;
    int p2;
    int p3;

    unsigned short *puVar1;
    short iVar2;
    int eq;

    iVar2 = 0;
    puVar1 = ((unsigned short *)&guess_g_SmallObjectPool);
    t2 = (short)param_2;
    p2 = (short)t2;
    t3 = (short)param_3;
    p3 = (short)t3;
    eq = (t2 == t3);
    do {
        if ((puVar1 != ((unsigned short *)param_1)) &&
            ((unsigned int)*puVar1 == p2 || (unsigned int)*puVar1 == p3) &&
            (!eq ||
             *(int *)(puVar1 + 0x16) == *(int *)(((unsigned short *)param_1) + 0x16))) {
            ((void(*)(unsigned short *))guess_FreeSmallObject)(puVar1);
        }
        iVar2 = iVar2 + 1;
        puVar1 = puVar1 + 0x2c;
    } while (iVar2 < 0x1e);
    ((void(*)(void *, int))guess_ZeroMemory)(&D_80195AB8[((short)param_4) * 0xc4], 0xc4);
}





#include "../shared/ov/func_8016706C.h"



// @class: schedule
// @crack (P36 S103, agent c14 — the @stuck note that stood here was refuted on bytes): CLOSED lever-free. The `la $s2`/`i=0`
// placement is sched1's source-order tie-break (rank_for_schedule, sched.c:2385, INSN_LUID last) — the ~40 permutations
// never moved the loop init to just before its `do`; `&f.cx` passed at each call (no pointer local, so cse cannot make
// it a callee-saved pseudo, cse.c:6776-6803 / invalidate_for_call :1725); block 2 as plain single-use temps (a reused
// temp dies twice and is refused by local-alloc.c:472). Full reading: .run/P36/agents/ov_SC04_011__func_801670E4/mechanism.md




extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);


#include "../shared/ov/func_801670E4__5e212bc3.h"



 /* 0x20 bytes */






#include "../shared/ov/func_80167540.h"



#include "../shared/ov/func_80167714.h"


extern void (*D_80181A94[])(void);

void func_801678B4(void *a0) {
    D_80181A94[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



#include "../shared/ov/func_801678F0.h"



extern void (*D_80181AA0[])(void);

#define SHARED_FN func_80167A9C
#include "../shared/ov/cls_e8b40b4784c7.h"
#undef SHARED_FN


#include "../shared/ov/func_80167AD8.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH expected; mirrors already-matched sibling func_8016A290 (same 3-loop tail), swapping the inline matrix-setup for a guess_SetSegmentMatrixFacingCamera call + constant color block.

#include "common.h"





#include "../shared/ov/func_80167AE0__3e4eb49d.h"




// @class: schedule
// @unstuck(P36): none — MATCH. The between-loops f1/f2 store-swap (0x55/0x56) is fixed by writing f2's assign first, then the chained `buf[0x44] = buf[0x45] = buf[0x45] << 1;` — the chain keeps f1's read first (read order fixed by -0x12 in $v0) while emitting f2's store (0x56) ahead of the f1/f0 pair (0x55,0x54). 173/173.

extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u16  guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u8   D_80181A00[];
extern u8   D_80181A14[];

#include "../shared/ov/func_80167DBC__6c94a5f5.h"


#include "../shared/ov/func_80168070.h"


extern s32 guess_TestGameFlag(s32 arg);
extern void func_80166F58(s32, s32, s32, s32);

#include "../shared/ov/func_801681FC__c1c085b2.h"


#include "../shared/ov/func_8016829C.h"

#include "../shared/ov/func_80168328.h"

#include "../shared/ov/func_801683D8.h"


extern void func_80166F58(s32, s32, s32, s32);

#include "../shared/ov/func_80168430__9905ba29.h"


#include "../shared/ov/func_801684B4.h"

#include "../shared/ov/func_80168540.h"

extern s32 func_80166994(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
#include "../shared/ov/func_801685EC.h"

#define SHARED_FN func_80168640
#include "../shared/multi/cls_8c0cd28d1158.h"
#undef SHARED_FN

#include "../shared/ov/func_80168664.h"


extern void (*D_80181AB8[])(void);

#define SHARED_FN func_80168744
#include "../shared/ov/cls_271917f47e1f.h"
#undef SHARED_FN


#include "../shared/ov/func_80168780.h"

extern void func_80168828(Unkstruct_8011D030 *param_1);
#include "../shared/ov/func_801687CC.h"

// @class: decl-conflict (reconcile) — MATCH (108 ins), real-TU verified via rtu_match
// @crack: The wave-2 "8-residual SCHEDULE" note was a STALE-OBJECT / isolation phantom (§42b):
//   in the real TU the draft NOCOMPILEs — DEFINE_func_801687CC() (split line ~6757) expands
//   `extern void func_80168828(void);` right before the def, so `void func_80168828(s32 param_1)`
//   is a HARD `conflicting types` error (cc1 exit 33). RECONCILE-FIRST fix (sweep-safe, lives
//   entirely in the def — no //@EDIT, no macro edit): declare the fn `(void)` and capture a0 via
//     register s32 a0v __asm__("$4");  s32 param_1 = a0v;
//   The register-var binds incoming $a0; copying it into a NORMAL pseudo (live across the calls)
//   makes gcc allocate param_1 to a callee-saved reg, emitting the target's `addu $s1,$a0,$zero`
//   at idx2. NOTE: a DIRECT `register s32 param_1 __asm__("$4")` FAILS (param_1 stays in the
//   call-clobbered $a0 → 100-off). With this reconcile, gcc's natural schedule places the CSE'd
//   `li $v1,0x40` at idx15 with ZERO extra levers — the §42a lever-4 consumer-block reorder was
//   never needed. The $v1 pin (register c40 __asm__("$3")) is still load-bearing (else 0x40 folds
//   to a $v0 immediate). 134-overlay family exemplar: only D_80181AA8 differs -> banks x134.
#include "common.h"



#include "../shared/ov/func_80168828__2169cddc.h"




extern void (*D_80181AC0[])(void);

#define SHARED_FN func_801689D8
#include "../shared/ov/cls_327fc7c41dad.h"
#undef SHARED_FN


#include "../shared/ov/func_80168A14.h"

#define SHARED_FN func_80168A88
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN


extern void (*D_80181AC8[])(void);

#include "../shared/ov/func_80168AA8__e9fabb98.h"


extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
#include "../shared/ov/func_80168AE4.h"


extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
/* Conform to the TU's canonical decl (jr_8015C32C.c:5546 `extern void guess_FreeSmallObject(void);`)
 * and cast at the use site — same escape the TU already uses at :6388. Codegen-neutral. */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

#include "../shared/ov/func_80168B70.h"


#include "../shared/ov/func_80168BDC.h"


extern void (*D_80181AD0[])(void);

#include "../shared/ov/func_80168D58__b93e187c.h"


#include "../shared/ov/func_80168D94.h"

extern void func_80168F40(Unkstruct_8011D030 *arg0);
#include "../shared/ov/func_80168EC4.h"

#include "../shared/ov/func_80168F40.h"


extern void (*D_80181AD8[])(void);

#include "../shared/ov/func_8016901C__a1a8bf57.h"


#include "../shared/ov/func_80169058.h"

#include "../shared/ov/func_801691B8.h"

#include "../shared/ov/func_80169228.h"


extern void (*D_80181AE0[])(void);

#define SHARED_FN func_801693CC
#include "../shared/ov/cls_4a6212a8a684.h"
#undef SHARED_FN


#include "../shared/ov/func_80169408.h"

#include "../shared/ov/func_8016951C.h"

#include "../shared/ov/func_80169584.h"

#include "../shared/ov/func_801696D8.h"


extern void (*D_80181AE8[])(void);

#define SHARED_FN func_80169830
#include "../shared/ov/cls_636488a6a5a1.h"
#undef SHARED_FN


#include "../shared/ov/func_8016986C.h"

#include "../shared/ov/func_801699D0.h"

#include "../shared/ov/func_80169A4C.h"


extern void (*D_80181B9C[])(void);

#define SHARED_FN func_80169B80
#include "../shared/ov/cls_d85139305c6e.h"
#undef SHARED_FN




extern void func_800D2318(Unkstruct_8011D030 *p);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern s32 ratan2(s32 a0, s32 a1);
extern void func_80048D9C(void *a0, void *a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_80169BBC(s32 arg0) {

    extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
    extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
    extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
    extern u16 D_80181AF0[];
    extern u8 D_80181B60[];
    extern u8 D_80181B90[];
    extern u8 D_80196B00[];
    u16 rot[4];
    s16 vec[4];
    s32 pos[4];
    s16 mtx[16];
    Unkstruct_8011D030 *p1;
    s32 s2;

    KR_AS(void, func_800D2318)();
    rot[0] = *(u16 *)(arg0 + 0x12);
    rot[1] = *(u16 *)(arg0 + 0x16);
    rot[2] = 0;
    RotMatrixYXZ(rot, mtx);
    vec[0] = 0;
    vec[1] = -2;
    vec[2] = -0x14;
    ApplyMatrixSV(mtx, vec, vec);
    *(u16 *)(arg0 + 6) = *(u16 *)(arg0 + 6) + (u16)vec[0];
    *(u16 *)(arg0 + 0xA) = *(u16 *)(arg0 + 0xA) + (u16)vec[1];
    *(u16 *)(arg0 + 0xE) = *(u16 *)(arg0 + 0xE) + (u16)vec[2];
    p1 = guess_SpawnSmallObject(9, (void *)arg0, *(s16 *)(arg0 + 6), *(s16 *)(arg0 + 0xA),
                       *(s16 *)(arg0 + 0xE), 0, 0);
    if (p1 != 0) {
        p1->unk10.i.hi.u = rot[0];
        p1->unk14.i.hi.u = rot[1];
        p1->unk18.i.hi.u = rot[2];
    }
    guess_SpawnSmallObject(0xC, (void *)arg0, *(s16 *)(arg0 + 6), *(s16 *)(arg0 + 0xA),
                  *(s16 *)(arg0 + 0xE), 0, 0);
    s2 = func_800D222C((void *)arg0, D_80181B90, 0x17);
    if (s2 != 0) {
        *(s32 *)(arg0 + 0x20) = s2;
        rot[0] = rot[0] + D_80181AF0[*(s32 *)(arg0 + 0x30)];
        rot[1] = rot[1] - 0x400;
        RotMatrixYXZ(rot, mtx);
        pos[0] = guess_g_MainCameraAppliedViewPointX - *(s16 *)(arg0 + 6);
        pos[1] = guess_g_MainCameraAppliedViewPointY - *(s16 *)(arg0 + 0xA);
        pos[2] = guess_g_MainCameraAppliedViewPointZ - *(s16 *)(arg0 + 0xE);
        ApplyTransposeMatrixLV(mtx, pos, pos);
        rot[2] = -ratan2(pos[0], pos[1]);
        vec[0] = 0x400;
        vec[1] = -0x400;
        vec[2] = 0;
        RotMatrixYXZ(vec, mtx);
        CAST_WIDTH(s32, s2, 0x34) = (s32)D_80196B00;
        RotMatrixYXZ(rot, D_80196B00);
        func_80048D9C(D_80196B00, mtx);
        ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk18.u = 0x5000;
        ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk1A.u = 0x2000;
        CAST_WIDTH(s32, s2, 4) = CAST_WIDTH(s32, s2, 4) | 0xC000140;
        guess_StartPairSequence(s2, arg0 + 0x24, (s32)D_80181B60);
        *(u16 *)(arg0 + 2) = *(u16 *)(arg0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}


#include "../shared/ov/func_80169E44.h"


extern void (*D_80181BA4[])(void);

#define SHARED_FN func_80169F00
#include "../shared/ov/cls_0a28d12278a8.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (expected; simple straight-line + single branch, one call-crossing local in $s0)

extern void func_800D1FC8(s32 a0, s32 a1);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

extern char D_80181B54[];
extern char D_80181B14[];

#include "../shared/ov/func_80169F3C__99a1d89d.h"


#define SHARED_FN guess_StepPairSequenceAndFree
#include "../shared/multi/cls_5d5ada925fc2.h"
#undef SHARED_FN


extern void (*D_80181BDC[])(void);

#define SHARED_FN func_8016A020
#include "../shared/ov/cls_71c269468ada.h"
#undef SHARED_FN


#include "../shared/ov/func_8016A05C.h"

extern void func_8016A290(Unkstruct_8011D030 *param_1, SVECTOR *param_2, SVECTOR *param_3);
#include "../shared/ov/func_8016A08C.h"

#include "../shared/ov/func_8016A1CC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (284 ins). Loop-counter biv update: pinned $v0 temp + $0-add opaque copy (i = t + zr) forces the target's 2-insn `addiu v0,s1,1; addu s1,v0,zero` and keeps CSE from rewriting the (s16)t test to read s1.

#include "common.h"





#include "../shared/ov/func_8016A290__54fb93a3.h"




extern void (*D_80181BE8[])(void);

#define SHARED_FN func_8016A700
#include "../shared/ov/cls_f9517e7e01f3.h"
#undef SHARED_FN


// Seed for func_8016A73C (ov_SC01_077 exemplar). Overlay-local struct guessed.





#include "../shared/ov/func_8016A73C.h"



extern void func_8016A8FC(Unkstruct_8011D030 *a0);
#include "../shared/ov/func_8016A890.h"


// @class: struct
// @stuck: none — expect MATCH (single-call leaf, stack-struct prim build + averaging writeback)

#include "../shared/ov/func_8016A8FC.h"


#include "../shared/ov/func_8016AA50.h"


extern void (*D_80181C30[])(void);

#include "../shared/ov/func_8016AB30__4826f7bb.h"

