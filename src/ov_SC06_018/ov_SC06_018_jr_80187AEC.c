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
extern u8 D_80195B0C;
extern u8 D_80195A7C;
extern u8 D_80195A58;
extern u8 D_80195A34;
extern u8 D_80195AE8;
extern u8 D_80195AC4;
extern u8 D_80195AA0;
extern u8 D_80195A10;
extern void func_80145934(void);
extern u8 D_80195B9C;
extern u8 D_80195B78;
extern u8 D_80195B54;
extern u8 D_80195B30;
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
extern unsigned char D_80194F94[];
extern unsigned char D_80194FC4[];
extern unsigned char D_80195014[];
extern unsigned char D_80195044[];
extern unsigned char D_80195074[];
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
extern void (*D_801950C4[])(void *);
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
extern s32 D_8019518C[];
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s32 func_80149FB0(s32 a0);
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
extern u8 D_80195214[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8019521C;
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
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 guess_g_BoxHitFlags; // Names ledger: config/names.tsv guess_g_BoxHitFlags
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern s16 guess_g_BoxHitCenterZ; // Names ledger: config/names.tsv guess_g_BoxHitCenterZ
extern s32 func_8014EA4C(Unkstruct_80126B58 *a0, Vec3s *a1, Vec3s *a2, s32 _arg3);
extern s32 func_8014ED80(SubED80 *a0);
extern int D_801D3D70;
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
extern s32 D_801D3D74;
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
extern s32 D_8019524C;
extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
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
extern void (*D_801952F4[])(void);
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
extern void (*D_80195318[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80195308;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8019532C[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80195338[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80195348[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80195360[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80195350;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80195374[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80195390[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80195380;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_801953A4[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_801953B8[])(void);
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
extern s32 D_801953CC;
extern void (*D_801953F4[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_801953D4;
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
extern int (*D_80195440[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_80195444[])(void);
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
extern unsigned short D_801958A8[];
extern void func_80156A1C(s32 param_1, s32 param_2);
extern s32 D_801150E0[];
extern void func_80156A88(s32 a0, Rec14_80156044 *a1);
extern void func_80156B74(Unkstruct_80126B58 *param_1, u32 param_2, u8 *param_3);
extern void func_80156ECC(int param_1, int param_2, SVECTOR *param_3, SVECTOR *param_4, SVECTOR *param_5);
extern void func_80156FA8(SVECTOR *param_1, s16 *param_2, s16 *param_3);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80135004(s32 a0, Unkstruct_801343C4 *a1, SVECTOR *a2);
extern u32 func_801571C4(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801575E4(Unkstruct_80126B58 *a0);
extern void func_801574DC(s32 *a0);
extern void func_80157544(Unkstruct_80126B58 *a0);
extern void (*D_801958B8[])(void);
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
extern int D_801D3DA8;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_801958E0[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_801958C0;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_801958D0;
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
extern void (*D_80195920[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80195928[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_801958F4;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80195934[])(void);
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
extern u8 D_80195904;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801D3DB0;
extern s32 D_801D3DBC;
extern s32 D_801D3DC0;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80195970[])(s32 *);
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
extern s32 D_80195944[];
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
extern s32 D_801D3DB8;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80195BC0[])(void);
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
extern char D_801959E0[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80195C64[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80195DB8[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80195BD4;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80195DC0[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80195BE4;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80195C04;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80195DC8[])(void);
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
extern void (*D_80195DF0[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80195DFC[])(void);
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
extern void (*D_80195C70[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80195EA0;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80194F84[];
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
extern unsigned char D_80195EB4[];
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
extern s8 D_80195EF0[];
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
extern u16 D_80195F38;
extern u16 D_80195F3A;
extern u16 D_80195F3C;
extern s32 D_80195F40;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80195F48;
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
extern int D_80195C54;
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
extern unsigned int D_80195FCC[];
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
extern void (*D_8019607C[])(void);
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
extern u16 D_801960AC[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80196110;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801D3DC8[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80196134[])(void);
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
extern int D_801D3E20[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8019617C[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8019616C;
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
extern s32 D_80126D40;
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
extern char D_801D34A0[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80196184[])(void);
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
extern void (*D_801961D8[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_801961A0;
extern s16 D_801961D4;
extern s16 D_801961D2;
extern s16 D_801961D0;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_801961E4[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801D3E80;
extern u8 D_801D3E81;
extern u8 D_801D3E82;
extern u8 D_801D3E83;
extern u8 D_801D3E84;
extern u8 D_801D3E85;
extern u8 D_801D3E86;
extern u8 D_801D3E87;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_801961F4[])(void);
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
extern s32 D_801D3EC0;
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
extern void (*D_80196238[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_801962B4[];
extern s32 D_801962D4[];
extern u8 D_80196350[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80196370[];
extern u8 D_80196390[];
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
extern void (*D_8019642C[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_801964A8[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801D34B0;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_801964B4[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_801964BC[])(void);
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
extern void (*D_80196584[])(void);
extern void func_80166618(void *a0);
extern void (*D_80196594[])(void);
extern void func_80166654(Unkstruct_80126B58 *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_801965A4[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_801965B0[])(void);
extern void func_80167A9C(Unkstruct_80126B58 *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80196510[];
extern u8   D_80196524[];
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
extern void (*D_801965C8[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_801965D0[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_801965D8[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_801965E0[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_801965E8[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_801965F0[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_801965F8[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_801966AC[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_801966B4[])(void);
extern void func_80169F00(void *a0);
extern char D_80196664[];
extern char D_80196624[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_801966EC[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_801966F8[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX[]; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80196740[])(void);
extern void func_8016AB30(void *a0);
extern void func_8016B234(Unkstruct_8011D030 *param_1);
extern void func_8016AFB0(Unkstruct_8011D030 *a0);
extern void func_8016B114(Unkstruct_8011D030 *arg0);
extern s32 func_8016B448(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8016BA48(s32 a0);
extern void func_8016B3F4(void *a0);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_FreeSmallObjectAndParts(Unkstruct_8011D030 *a0);
extern s32 func_8016B448(Unkstruct_801202A0 *arg0, s32 arg1);
extern void (*D_801967BC[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801D41E0;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_801967B0[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_801967F4[];
extern unsigned short D_801967FC[];
extern unsigned short D_80196804[];
extern unsigned char D_801D41E8[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801D41E0;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8019680C[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801D431C;
extern M2C_UNK D_801D4320;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801D42A8;
extern void (*D_8019683C[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801D4324[];
extern u8 D_801D432C[];
extern u8 D_801D42DC[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80196844[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80196860[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_80196868[])(void);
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
extern void (*D_801968D0[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80196874;
extern u8 D_80196880;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80196904[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8019690C[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80196960[])(void);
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
extern u16 D_80196994[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80196984[];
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
extern s32 D_801969B0;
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
extern void (*D_80196A28[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80196A30[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80196A38[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80196A40[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80196A48[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80196A50[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80196A5C[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80196A68[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80196A74[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80196A84[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80196A94[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80196A9C[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80196AA4[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80196AAC[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80196AB4[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80196ABC[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80196AC4[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80196ACC[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80196AD4[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80196ADC[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80196AE4[])(void);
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
extern void (*D_80196AEC[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80196AF4[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80196AFC[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80196B04[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80196B0C[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80196B14[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80196B1C[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80196B24[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80196B2C[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80196B34[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80196B3C[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80196B44[])(void);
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
extern void (*D_80196B88[])(void);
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
extern M2C_UNK D_80196B4C;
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
extern void (*D_80196BB8[])(void);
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
extern void (*D_80196BF4[])(void);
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
extern s32 D_80126950;
extern void guess_SetMainCameraDefaults(void);
extern s32 func_801749C8(s32);
extern s32 func_801749A8(s32 a0);
extern void func_80174BBC(Unkstruct_80126948 *a0);
extern void func_8012A0E0(void);
extern void func_80174BF4(void *a0);
extern void (*D_80196C4C[])();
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
extern void (*D_80196C5C[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80196C64[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175494(void);
extern void (*D_80196DCC[])();
extern void func_801758FC(void);
extern void func_80175820(void);
extern s32 func_801759D8(void);
extern void func_8017553C(s32 *param);
extern void func_801757A0(s32 a0);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_80175590(Unkstruct_8011F7A8 *arg0);
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_801757A0(s32);
extern void func_80175624(void *a0);
extern void func_801757E0(int);
extern void func_80175668(void);
extern void (*D_80196DD8[])();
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
extern M2C_UNK D_801D36F8;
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
extern s16 D_801D5B28;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801D4A60;
extern short D_801D5B9C;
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
extern s32 D_801D4E8C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801D4EB4;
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
extern s16 D_801D4E70;
extern s32 func_8017A3B0(void);
extern short D_801D4EAC;
extern short D_801D4EA8;
extern void func_800D0CA0(int);
extern int func_8001AAA0(s32 arg0);
extern int func_800D0CE0(void);
extern int func_8017A3D8(void);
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
extern s16 D_801D4E74;
extern u16 D_801D4EF4;
extern u16 D_801D4EF6;
extern u16 D_801D4EF8;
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
extern s16 D_801D4EEC;
extern s16 D_801D4EEE;
extern s16 D_801D4EF0;
extern s16 D_801D4EE4;
extern s16 D_801D4EE6;
extern s16 D_801D4EE8;
extern void func_8017B7A8(void *arg0);
extern s16 D_801D4F04;
extern s16 D_801D4F06;
extern s16 D_801D4F08;
extern s16 D_801D4F0C;
extern s16 D_801D4F0E;
extern s16 D_801D4F10;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801D4EFC;
extern short D_801D4EFE;
extern short D_801D4F00;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801D4E94;
extern SV4 D_801D4E9C;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801D4EBC[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801D4EB8)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80196FB4[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_80196FCC[])(void);
extern void func_8017BEBC(void *a0);
extern void guess_NextStep_2(Unkstruct_8011D030 *a0);
extern void func_8017C24C(Unkstruct_8017FA5C *arg0);
extern void func_8002931C(s32 a0);
extern int func_8017D12C(int arg);
extern void (*D_80197048[])(void);
extern void func_8017D14C(void *a0);
extern void func_8017D3B8(void);
extern s32 func_8017D188(s32 a0);
extern s32 func_8017D1CC(void);
extern void (*D_80197050[])(void);
extern void func_8017D1F0(void *a0);
extern void func_8017D3E0(void);
extern s32 func_8017D22C(s32 a0);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);
extern s32 func_8017D26C(u8 *a0);
extern s32 func_800D1EBC(void);
extern void func_8017D2E8(void);
extern void (*D_8019705C[])(void);
extern void func_8017D308(void *a0);
extern s32 func_8017D344(Dst *a0);
extern M2C_UNK D_8019706C;
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017D4A0(void *a0);
extern void func_8017D408(void);
extern void (*D_80197080[])(void);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_8017D648(Unkstruct_80126948 *param_1, s16 *param_2);
extern void (*D_80197088[])(void);
extern void func_8017D8F8(void *a0);
extern s32 func_8017DC58(void);
extern s32 func_8012DFD4(void *a0);
extern void func_8017DC60(void *a0);
extern void func_8017DE64(s32 a0);
extern void func_8017DEA4(void *a0);
extern void func_8017DEAC(void *a0);
extern void func_8017DF04(s32 a0);
extern void func_8017E134(Unkstruct_80126B58 *a0);
extern void func_8017E188(void);
extern s32 func_8017E1AC(void);
extern void (*D_8019714C[])(void);
extern void func_8017E1F0(void *a0);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void*, unsigned short);
extern void func_8017E420(Unkstruct_80180CD4 *);
extern void func_8017E3F0(int);
extern void func_8017E22C(int param_1);
extern s32 func_8017E434(s32 *a0, s32 a1);
extern void func_8017E378(s32 *a0);
extern void aF8017E3F0(s32 *param_1);
extern void func_8017E420(Unkstruct_80180CD4 *a0);
extern void (*D_80197184[])(void);
extern void func_8017E49C(void *a0);
extern void func_8017E4D8(Unkstruct_80126B58 *param_1);
extern void func_8017E574(s32 param_1);
extern void func_8017E524(s32 param);
extern void func_8017E56C(s32 *a0);
extern u32 *D_8019717C[];
extern Blk8 D_80197198[];
extern void func_8017E6D8(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d, M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h);
extern void func_80013F3C(s32);
extern void RotMatrixZ(s32, void *);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void func_80017714(void *);
extern M8_801312D0 D_801D542C[4];
extern PW8017E6D8 D_801D544C;
extern PW8017E6D8 D_801D5450;
extern u8 D_801D5454, D_801D5455, D_801D5456, D_801D5458, D_801D5459, D_801D545A;
extern int D_801D545C;
extern void func_8017E6D8(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d, M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h);
extern void func_8017ED80(void *param_1);
extern void func_8017EF54();  // K&R: 0 of 1 args (P37 unalias t4_ua13)
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void func_8017EB8C(s32);
extern void func_8017EF0C(s32 a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 func_8012BE54(s32 a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8017EA54(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8017F0F4(s32 a0);
extern void func_80180354(s32, s32);
extern void func_8012B370(Unkstruct_801202A0 *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_8017F430(s32 param_1);
extern void (*D_801AAF88[])(void);
extern void func_8017F8E0(void *a0);
extern void (*D_801AAFA8[])(void);
extern void func_8017FA90(void *a0);
extern void guess_RequestSound(s32 arg0, s32 arg1);
extern void func_8017FB54(void *a0);
extern void func_8017ED60(s16 *a0);
extern void func_8017FB8C(s32 *param);
extern void func_8017FBB4(s32 arg0);
extern void func_8017EB8C(s32 arg0);
extern void func_8017FD20(s32 *a0);
extern void func_8017FD54(u8 *param_1);
extern s32 D_801D55A0;
extern void func_80180354(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_80180384(s32 param_1);
extern s32 func_801805C8(s32 param_1);
extern void (*D_801ACD5C[])(void);
extern void func_80180868(void *a0);
extern int rsin(int);
extern int rcos(int);
extern s32 func_80133784(s32, SVECTOR *, SVECTOR *);
extern int func_801808A4(int param_1, short param_2);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 a0);
extern void func_80180AB4(s32 a0);
extern void guess_RequestSound(int, int);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80180EB8(int param_1);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void func_800599B8();
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_80143970(s32 a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern u8 D_801AD470[];
extern u8 D_801AD3B4[];
extern u8 D_801AD374[];
extern u8 D_801AD3BC[];
extern u8 D_801AD394[];
extern u8 D_801B16DC[];
extern u8 D_801B498C[];
extern u8 D_801AD4B0[];
extern void func_8018102C(int param_1);
extern void func_801811DC(s32 a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern u8 * func_8012913C(s32 arg0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80181468(s32 a0);
extern void func_8018192C(s32 a0);
extern s32 func_801823F0(s32 a0);
extern void func_80181AFC(s32 a0);
extern s32 func_8012C044(s32 a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 func_80143C74(s32 a0, s32 a1);
extern void func_80181CEC(s32 a0);
extern unsigned char D_801AD450[];
extern void func_80182004(int param_1);
extern void func_801821FC(s32 a0);
extern void (*D_801AD568[])(short *);
extern void func_80182644(short *param_1);
extern void func_80182854(s32 a0);
extern void (*D_801AD5E0[])(s32);
extern s32 func_80143C74(s32 a0, s32 a1);
extern void func_80182C98(s32 a0);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern int func_8012D664(int arg0, int arg1, int arg2);
extern u8  D_801AD3C4;
extern u8  D_801AD3D0;
extern u16 D_80126B96;
extern void func_80182EA8(s32 arg0);
extern void func_801832EC(s32 a0);
extern void func_80183444(void *a0);
extern void func_80183554(void);
extern void func_80183630(s32 a0);
extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void func_801836F0(void);
extern void func_80183710(void *a0);
extern void func_80183824(s32 a0);
extern void func_80183920(s32 a0);
extern void func_801839E0(void);
extern Elem52_801B5094 D_801B5094[];
extern u8 D_801B522C[];
extern u8 D_801B51B4[];
extern u8 D_801CC180[];
extern u16 D_801CC674;
extern u16 D_801CC4CC;
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern void func_80183A70(s32 param_1);
extern u8 D_801CCCA0[];
extern void func_80183CDC(s32 param_1);
extern void func_80183F10(s32 param_1);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32  func_8012B6D4(s16 *a0, s16 *a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32  func_8018765C(s32 a0);
extern s32 func_80013350(VECTOR *a0, HiLo32 *a1);
extern u8 D_801BB67C;
extern u8 D_801B7EB8;
extern u8 D_801CC1E8[];
extern u8 D_801CD0E8[];
extern void func_8018457C(s32 p);
extern s32  func_8012BDBC(s32 a0, s32 a1);
extern void func_80142414(s32 a0, s16 a1);
extern void func_80184844(s32 p);
extern void func_80184904(s32 param_1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_8012EA90(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern s32 func_8018931C(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern s32 func_80189E60(s32 arg0, u16 arg1);
extern u8 D_801B4F5C[];
extern u8 D_801B5174[];
extern u8 D_801CC530[];
extern u8 D_801CC598[];
extern u8 D_801CC868[];
extern u8 D_801CC920[];
extern void func_80184C74(s32 p);
extern u8 D_801CC7A0[];
extern void func_80185268(s32 param_1);
extern u8 D_801B5164[];
extern void func_801877E4(s32 a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32  func_80189284(void *a0, s32 a1, s32 a2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);   /* TU-canonical: an earlier call site passes zero args */
extern void func_80185320(s32 p);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_801854C0(short *a0);
extern void func_80189380(s32 a0, void *a1, void *a2, s32 a3);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern MATRIX *RotMatrixZYX(s32, s32);
extern VECTOR *ApplyMatrixLV(s32, s32, s32);
extern u8 D_801CC3D0[];
extern u8 D_801CC358[];
extern u8 D_801B517C[];
extern u8 D_801B518C[];
extern void func_801854F8(s32 p);
extern u8        D_801B5184;
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012B0B4(unsigned int *p, int a1, int a2);
extern void func_80189380(s32, void*, void*, s32);
extern s32 func_8018931C(s32, void*, s32, s32, s32, s32);
extern s32  func_80013478(s32 a0, s32 a1);
extern void func_8018598C(s32 param_1);
extern void func_80187038(s32 e);
extern void func_80185DA8(s32 arg0);
extern void func_80186EF4(s32 a0);
extern s32  func_8012DBD0(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32  func_8012CBF4(s32 a0);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern u8 D_801CCD68[];
extern void func_80186270(s32 a0);
extern s32 func_80189E60(s32 arg0, u16 arg1);
extern void func_80186ED4(s32 arg0);
extern s32 func_801874E4(s32 a0, s32 a1);
extern s32 D_801CD170;
extern void func_80186F78(s32 param_1);
extern s32 func_801893CC(s32 a0, s16 a1);
extern s32 func_80187250(s32 p);
extern s32  func_8012BC60(void *a0, void *a1);
extern s32  func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern void func_80187320(s32 a0);
extern s32 func_800132BC(void *a0, void *a1);
extern s16 D_801B53B4[][4];
extern s32 D_801D55A8;
extern s32 func_80187844(s32 a0, s32 a1);
extern void (*D_801B53F4[])(void);
extern void func_80187924(void *a0);

#include "common.h"

/* ov_SC06_018 :: func_80187AEC  — actor state machine, jump-table switch on the
 * u16 state word at +0x34.  Jump table = jtbl_801D3AF0 (6 entries, 0..5), which
 * is DEFINED in asm/ov_SC06_018/data/tail18.data.s — this .s carries no data of
 * its own (§160c), so plain `extern`s are correct here.
 *
 * Family exemplar: reach x6.  Keys (all byte-forced, do NOT "clean up"):
 *
 * (1) §161a — the table is indexed from ZERO (`lhu 0x34 ; sltiu <6 ; sll 2`, no
 *     `addiu -1`) and jtbl entry[0] = 0x80187B3C is a REAL body, so `case 0:`
 *     carries the first arm.  No empty `case 0: break;` construction is needed
 *     (that idiom is only for tables whose entry[0] is the epilogue).
 *
 * (2) `s32 pad[1];` is LOAD-BEARING.  The target frame is 0x20 (args 0x10 +
 *     ra/s0 at 0x18/0x1C) but nothing else ever touches $sp — i.e. the original
 *     had one more local that optimisation left unreferenced.  Without it the
 *     frame compiles to 0x18 and the 6 prologue/epilogue immediates are wrong.
 *     Size matters: 4 bytes -> 0x20 (right), 8 bytes -> 0x28 (wrong).
 *     Same idiom as func_80187DD0 in this TU (`s32 pad[2];`).
 *
 * (3) Case 0's 0x102 write must be TWO separate stores in an if/else, not
 *     `uVar = 0x400; if (...) uVar = 0xC00; store;`.  With a live temp gcc keeps
 *     the value in $a0 and reuses it for the later `+0x400`; the target instead
 *     re-LOADS `lhu 0x102($s0)`.  Two stores kill the temp, the cross-jumper
 *     re-merges the single `sh`, and the reload comes back (cf. §160d).
 *
 * (4) Case 0's `iVar >= 4` test is written the "wrong" way round on purpose:
 *     the >= 4 arm is the fall-through in the target, the div arm is the branch
 *     target.  Writing `if (iVar < 4) {div} else {...}` swaps the two blocks.
 *
 * (5) Case 1 re-reads `*(s16 *)(param_1 + 0x70)` at BOTH tests instead of using
 *     one local.  A local gives `andi $v0,$v1,0x8000` (dir kept in $v1, 184
 *     ins); the two reads make cse copy the loaded value out first —
 *     `addu $v0,$v1,$zero ; andi $v1,$v1,0x8000` — which is the 185th
 *     instruction and also lets the delay-slot filler steal `andi $v1,$v0,0xF`.
 *
 * (6) func_8012CC40 is fleet-canonical `void`; its $v0 is used here, so it is
 *     called through a cast (§17a-1) rather than being re-declared.
 */

extern s32 func_8012CC40(s32 arg0, s32 arg1);   /* fleet-canonical: void; $v0 used -> cast at use */
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);       /* fleet-canonical */
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012E8C4(Unkstruct_801202A0 *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_80189000(s32 a0, s32 a1);
extern s32  func_8018944C(s32 a0, s32 a1, s32 a2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

extern u8 D_801B5400;

void func_80187AEC(s32 param_1)
{
    s32 iVar;
    s32 t;
    u16 st;
    u16 uVar1;
    s32 pad[1];   /* see key (2): forces the 0x20 frame — never referenced */

    if (0xf < CAST_SIGN(s16, param_1, 0xA)) {
        guess_FreeActor((void *)param_1);
        return;
    }
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0xFC);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, param_1, 0xFE);
        if ((((s32 (*)(s32, s32))func_8012CC40)(
                 param_1,
                 ((CAST_SIGN(u16, param_1, 0x70) & 0xF) * 8) + (s32)&D_801B5400) &
             0x2000) == 0) {
            return;
        }
        iVar = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar;
        if (iVar >= 4) {
            if ((((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u & 0xFFFU) > 0x800U) {
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk102 = 0xC00;
            } else {
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk102 = 0x400;
            }
            t = CAST_SIGN(u16, param_1, 0x70) & 0xF;
            if (t < 4 && t != 0) {
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk102 = CAST_SIGN(u16, param_1, 0x102) + 0x400;
            }
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk14.val = -(0x80000 / iVar);
            guess_SpawnActorType1C(param_1, 1);
        }
        return;
    case 1:
        iVar = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10),
                             (s32)((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk102, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + iVar;
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        st = ((Unkstruct_801202A0 *)param_1)->unk34.u;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = st + 1;
        if ((((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = st + 2;
        } else if ((((Unkstruct_801202A0 *)param_1)->unk70.s & 0xF) == 4) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 4;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
        }
        return;
    case 2:
        func_8012E8C4((u8 *)param_1);
        if (guess_TickWaitTimer(param_1) == 1) {
            guess_FreeActor((void *)param_1);
        }
        return;
    case 3:
        if (((Unkstruct_801202A0 *)param_1)->unk64->unk36.s != ((Unkstruct_801202A0 *)param_1)->unk10A.s &&
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80187924.unkE0 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
            uVar1 = 2;
            if ((CAST_SIGN(u16, param_1, 0x70) & 0xF) == 4) {
                uVar1 = 4;
            }
            ((Unkstruct_801202A0 *)param_1)->unk34.u = uVar1;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80187924.unkE0 = 1;
        }
        return;
    case 4:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            guess_HideObjectModel((u8 *)param_1);
            func_80189000(param_1, 1);
        }
        return;
    case 5:
        if (func_8018944C(param_1, 0x60, 0xA0) == 1) {
            guess_FreeActor((void *)param_1);
        }
        return;
    }
}


#include "common.h"

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

/* §48-C2: lwl/lwr/swl/swr block copy == a plain struct assign of a 2-byte-aligned struct */

void func_80187DD0(s32 param_1)
{
    s32 t1 = ((Unkstruct_801202A0 *)param_1)->unk64;
    s32 pad[2];

    if (*(s16 *)(t1 + 0x36) != ((Unkstruct_801202A0 *)param_1)->unk10A.s) {
        guess_FreeActor((void *)param_1);
        return;
    }
    {
        if ((*(u32 *)(t1 + 0xE0) & 4) != 0) {
            guess_HideObjectModel((u8 *)param_1);
            return;
        }
        {
            s32 a2 = *(s32 *)(*(s32 *)(t1 + 0x20) + 0x20);
            s32 a3 = param_1 + 0xFC;

            if (a2 != 0) {
                if ((a2 & 0x1000000) != 0) {
                    s32 a1 = a2 & 0xFEFFFFFF;
                    u32 v0;
                    u32 a0;
                    u32 v1;

                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk102 = *(u16 *)(a1 + 0x66);

                    v0 = *(u32 *)(a1 + 0x60);
                    a0 = *(u8 *)(a1 + 0x61) | ((v0 & 0xF) << 8);
                    v1 = (((s32)v0 >> 16) & 0xFF) | ((v0 & 0xF0) << 4);
                    do {  // !FAKE: do-while — flow counts the stores' refs at loop depth 2 (flow.c:1440-1449, :2711 reg_n_refs += loop_depth), which lifts a0's quantity over a1's in qty_compare_1 (local-alloc.c:1598); its LOOP notes also keep sched1 from moving the 0x104 store above v1's or (sched.c:2053-2074), so w's quantity ties the (w & 0xF) one at 13333 and wins on qty number (P36 S104 e5 minimum-lever)
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk104 = a0;
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk106 = v1;
                    } while (0);

                    ((Unkstruct_801202A0 *)param_1)->unkFC.s = (s8)*(u8 *)(a1 + 0x63);
                    ((Unkstruct_801202A0 *)param_1)->unkFE.s = (s8)*(u8 *)(a1 + 0x64);
                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk100.s = (s8)*(u8 *)(a1 + 0x65);
                } else {
                    CAST_WIDTH(UAlign12, param_1, 0xFC) = *(UAlign12 *)(a2 + 0x90);
                }
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk20.s = a3;
            }

            if ((*(u32 *)(t1 + 0xE0) & 0x80) != 0) {
                if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
                    s16 sVar2 = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 + 0x40;
                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 = sVar2;
                    if (sVar2 > 0x200) {
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 = 0x200;
                        ((Unkstruct_801202A0 *)param_1)->unk34.u = CAST_SIGN(s16, param_1, 0x34) + 1;
                    }
                } else {
                    u16 uVar3 = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 - 0x80;
                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 = uVar3;
                    if ((s16)uVar3 < 0) {
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108 = 0;
                        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                        *(u32 *)(t1 + 0xE0) = *(u32 *)(t1 + 0xE0) & ~0x80;
                    }
                }
            }

            *(u16 *)(a3 + 6) = *(u16 *)(a3 + 6) + ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk108;

            CAST_WIDTH(u32, param_1, 4) = *(u32 *)(t1 + 4);
            CAST_WIDTH(u32, param_1, 8) = *(u32 *)(t1 + 8);
            CAST_WIDTH(u32, param_1, 0xC) = *(u32 *)(t1 + 0xC);

            { Unkstruct_801202A0 *d = (Unkstruct_801202A0 *)param_1, *s = (Unkstruct_801202A0 *)t1; d->unk50.m = s->unk50.m; }

            {
                RenderHead *dst = ((Unkstruct_801202A0 *)param_1)->unk20.h;
                RenderHead *src = *(RenderHead **)(t1 + 0x20);
                dst->unk10.m = src->unk10.m;
            }
            {
                RenderHead *dst = ((Unkstruct_801202A0 *)param_1)->unk20.h;
                RenderHead *src = *(RenderHead **)(t1 + 0x20);
                dst->unk18.m = src->unk18.m;
            }
            {
                s32 src = *(s32 *)(t1 + 0x20);
                s32 dst = ((Unkstruct_801202A0 *)param_1)->unk20.p;
                CAST_WIDTH(u32, dst, 4) = *(u32 *)(src + 4);
            }
            {
                s32 src = *(s32 *)(t1 + 0x20);
                s32 dst = ((Unkstruct_801202A0 *)param_1)->unk20.p;
                ((Unkstruct_8001C9D0 *)dst)->head.unk2C.u = *(u16 *)(src + 0x2C);
            }
        }
    }
}



extern void (*D_801B554C[])(void);

void func_80188088(void *a0) {
    D_801B554C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Sibling-search (cookbook §160g): every declaration below is TU-canonical, lifted verbatim
 * from src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c (the destination TU):
 *   guess_InitActorModel  -- decl at TU:2846 "extern s32 guess_InitActorModel(s32 a0, void *a1);"
 *   guess_FreeActorDuringSpawn  -- decl at TU:2849 "extern void guess_FreeActorDuringSpawn(s32 a0);"
 *   func_80143994  -- decl at TU:2847 "extern s32 func_80143994(s32 a0, s32 a1);"
 *   func_80188B00  -- ALREADY DEFINED in this TU at :3492 "void func_80188B00(s32 p)" (banked)
 *   guess_AllocModelObject  -- TU-canonical `void (void)` at :4123/:3929, called via the established
 *                     cast-through-function-pointer idiom (§161c) seen in this TU's own
 *                     func_80189A34 (:4138) and func_801894F0 (:3948) -- byte-identical spawn
 *                     idiom, same handle-alloc-then-null-check shape as our case 2.
 *   guess_InitModelObjectKind3  -- not yet declared in THIS TU; canonical form taken from the sibling TU
 *                     ov_SC06_018_jr_80140608.c:1704 "extern void guess_InitModelObjectKind3(s32 a0, s32 a1);"
 *   func_80188234  -- INCLUDE_ASM in this TU at :3206 (still unmatched); called here with the
 *                     object pointer and its own return discarded, so declared void(s32).
 * D_801B545C / D_801B5490 / D_801B5430 are new (undeclared anywhere in src/); declared as
 * plain byte arrays per this TU's own convention for opaque data blobs (e.g. D_801AD470[]
 * at TU:2791) -- only their address is used (guess_InitActorModel's a1 is void*, guess_InitModelObjectKind3's a1
 * is a raw s32 cast of the address), so element type is codegen-irrelevant.
 */
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80188234(Unkstruct_801202A0 *a0);
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80188B00(Unkstruct_801202A0 *p);

extern u8 D_801B545C[];
extern u8 D_801B5490[];
extern u8 D_801B5430[];

void func_801880C4(s32 a0) {
    s32 v1;
    s32 obj;

    v1 = CAST_SIGN(u16, a0, 0x70) & 0xF;
    switch (v1) {
    case 0:
        if (guess_InitActorModel(a0, D_801B545C) == 0) {
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = a0 + 0xE8;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_80188088.unk104 = 0x78;
        func_80188234(a0);
        func_80143994(a0, 0x1800);
        return;
    case 1:
        if (guess_InitActorModel(a0, D_801B5490) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_80188088.unk104 = 0xA0;
        if ((((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        func_80143994(a0, 0x1800);
        return;
    case 2:
        obj = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = obj;
        if (obj == 0) {
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        guess_InitModelObjectKind3(obj, (s32)D_801B5430);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x14CC;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1199;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x58000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        func_80188B00(a0);
        return;
    default:
        return;
    }
}




#define SHARED_FN func_80188234
#include "../shared/ov/cls_7922ef7a26b3.h"
#undef SHARED_FN


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80189000(s32 a0, s32 a1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32  func_8012CBF4(s32 a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern u8 * func_8012913C(s32 arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);

extern u8 D_801B54C4;
extern u8 D_801B5578[];
extern u16 D_80126CB4;
extern u16 D_80126CB6;
extern u16 D_80126CB8;

void func_8018829C(s32 param_1) {
    u16 uVar1;

    if (0xf < CAST_SIGN(s16, param_1, 0xA)) {
        guess_FreeActor((void *)param_1);
        return;
    }

    {
        s32 base = (s32)&D_801B54C4;
        s32 r = func_8012D5E4(param_1, base, base + 8, 0x78);
        if (r == 1 || (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u & 1) != 0) {
            func_80189000(param_1, 1);
            guess_FreeActor((void *)param_1);
            return;
        }
    }

    uVar1 = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    switch (uVar1) {
    default:
        return;
    case 0:
        {
            s32 sVar3 = guess_GetAngleStepToward((s32)*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10), 0, 0x18);
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + sVar3;
        }
        {
            s32 r = func_8012CBF4(param_1);
            if (r != 0) {
                goto LAB_8018847c;
            }
        }
        {
            s32 r = guess_TickWaitTimer(param_1);
            if (r == 0) return;
        }
        CAST_WIDTH(u16, param_1, 0xF4) = D_80126CB4;
        *(u16 *)(param_1 + 0xF6) = D_80126CB6;
        {
            u16 tmp = D_80126CB8;
            CAST_ALIAS(u16, param_1, 0x34) = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            CAST_ALIAS(s32, param_1, 0x1C) = 0x3C;
            CAST_WIDTH(u16, param_1, 0xF8) = tmp;
        }
        return;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(param_1, 0x20);
        {
            s32 r = guess_TickWaitTimer(param_1);
            if (r != 0) {
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            }
        }
        break;
    case 2:
        break;
    }

    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80188088.unkF2 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_80188088.unkF2 - 0x100;
    guess_SetForwardVelocity(param_1, 0xFFEC0000);
    {
        s32 r = func_8012CBF4(param_1);
        if (r != 0) goto LAB_8018847c;
    }
    if (((Unkstruct_801202A0 *)param_1)->unk34.u != 2) goto LAB_80188494;
    {
        s32 r = guess_TickWaitTimer(param_1);
        if (r != 1) goto LAB_80188494;
    }
LAB_8018847c:
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
    func_80189000(param_1, 1);
    return;
LAB_80188494:
    {
        s32 iv = (s32)func_8012913C(0x80);
        if (iv == 0) return;
        {
            u16 out[4];
            ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(param_1, D_801B5578, out);
            ((Unkstruct_8011DB30 *)iv)->unk4.i.hi.u = out[0];
            ((Unkstruct_8011DB30 *)iv)->unk8.i.hi.u = out[1];
            ((Unkstruct_8011DB30 *)iv)->unkC.i.hi.u = out[2];
        }
        return;
    }
}


extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

#define SHARED_FN func_801884F4
#include "../shared/ov/cls_31ddb999e7a3.h"
#undef SHARED_FN


#include "common.h"

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012CC64(s32 a0, s32 a1);   /* fleet-canonical: void; $v0 used -> cast at use */
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);   /* fleet-canonical */
extern void func_80189000(s32 a0, s32 a1);

extern u8 D_801B54E4;

void func_80188554(s32 param_1) {
    s32 v0;
    s32 iVar;

    if (0xf < CAST_SIGN(s16, param_1, 0xA)) {
        guess_FreeActor((void *)param_1);
        return;
    }
    v0 = func_8012BD14(param_1);
    if (v0 < 0x1001) {
        goto LAB_tail;
    }
    if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u - 0x40;
        v0 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)&D_801B54E4);
        if ((v0 & 0x2000) == 0) {
            return;
        }
        iVar = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar;
        if (iVar >= 4) {
            u16 tmp = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = tmp + 1;
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk14.val = -(0x80000 / iVar);
        guess_SpawnActorType1C(param_1, 1);
        return;
    }
    if (guess_TickWaitTimer(param_1) != 1) {
        return;
    }
LAB_tail:
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
    func_80189000(param_1, 0);
}


void func_8018868C(s32 arg0) {
    s32 temp;
    temp = ((Unkstruct_8018868C *)arg0)->unk64;
    ((Unkstruct_8018868C *)arg0)->unk2.u = 6;
    ((Unkstruct_8018868C *)arg0)->unk34.u = 0;
    *(u16 *)(((Unkstruct_8018868C *)arg0)->unk20.val + 0x12) = *(u16 *)(*(s32 *)(temp + 0x20) + 0x12);
}


// @class: struct
// @unstuck(P36): none — MATCH (276 ins, relocation-masked). Verified BOTH standalone (match_one) and
//          spliced into src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c (whole-TU cc1 -O2 clean,
//          masked structured_diff 0/276).
// Keys: (1) the first guess_FreeActor call gets a NOP delay slot because reload_cse_regs deletes the
//           redundant `move a0,s1` -- $a0 still holds the incoming param on the fall-through path
//           (no CODE_LABEL between the prologue and the jal). The second call site is behind a
//           label, so the move survives. Source is the natural `guess_FreeActor((void *)param_1)` at
//           BOTH sites -- do NOT write a zero-arg call (it also breaks in-TU: the composite type
//           from the earlier file-scope `extern void guess_FreeActor(void *a0);` rejects 0 args).
//       (2) case 0's guard is an `||` with an early return -- that is what puts `beqz -> fail` then
//           `beq -> ok` (an `&&` would emit `bne -> fail`).
//       (3) `register s32 sVar2 __asm__("$2")` holds the p+0x34 reload in cases 1/2 so the two arms
//           cross-jump into the shared .L80188928 tail.
//       (4) `__asm__ __volatile__("")` after the guess_SpawnActor arm forces the `lw v1,0x1C(s1)`
//           reload before the cross-jumped `li v0,9` (§21 zero-byte re-tie).
//       (5) `-((iVar3 << 0x10) / 0x22)` reproduces the 0x78787879/sra-4 magic-divide by 34 + negu.
//       (6) `*p * 0xc` then `>>4` with the manual `if (x<0) x+=0xf` is the /16 rounding form.

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80189380(s32, void*, void*, s32);
extern s32  func_80013328(s32 a0, s32 a1);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CC64(s32 a0, s32 a1);   /* fleet-canonical: void; $v0 used -> cast at use */
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);   /* fleet-canonical */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_ZeroMemory(void*, s32);
extern void func_80189000(s32 a0, s32 a1);

extern u8 D_801CD278;
extern u8 D_801B54EC;
extern u8 D_801B54F4;
extern u8 D_801B54E4;

void func_801886B0(s32 param_1) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_80126B5C;
    u16 uVar1;
    s32 sVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    u32 uVar4;
    s32 psVar5;
    u16 buf[8];
    s32 vec[3];

    if (0xf < CAST_SIGN(s16, param_1, 0xA)) {
        guess_FreeActor((void *)param_1);
        return;
    }
    uVar1 = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    switch (uVar1) {
    case 0:
        psVar5 = ((Unkstruct_801202A0 *)param_1)->unk64;
        if ((*(u16 *)psVar5 == 0) ||
            (*(s32 *)(psVar5 + 0x90) != (s32)&D_801CD278)) {
            guess_FreeActor((void *)param_1);
            return;
        }
        if (*(s32 *)(psVar5 + 0x94) < 0x11) {
            ((void (*)(void *, void *, void *, s32))func_80189380)((void *)psVar5, (void *)&D_801B54EC, buf, 5);
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = buf[2];
            return;
        }
        ((void (*)(void *, void *, void *, s32))func_80189380)((void *)psVar5, (void *)&D_801B54F4, buf, 4);
        ((void (*)(void *, void *, void *, s32))func_80189380)((void *)psVar5, (void *)&D_801B54F4, &buf[4], 5);
        CAST_ALIAS(s16, param_1, 6) =
            (s16)((*(s16 *)&buf[0] + *(s16 *)&buf[4]) >> 1);
        CAST_ALIAS(s16, param_1, 0xA) =
            (s16)((*(s16 *)&buf[1] + *(s16 *)&buf[5]) >> 1);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u =
            (s16)((*(s16 *)&buf[2] + *(s16 *)&buf[6]) >> 1);
        if (*(s32 *)(psVar5 + 0x94) != 0x19) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        vec[0] = 0;
        vec[1] = 0xfff40000;
        iVar3 = func_80013328((s32)&D_80126B5C, param_1 + 4);
        vec[2] = -((iVar3 << 0x10) / 0x22);
        guess_SetLocalVelocity(param_1, (s32)vec);
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xc000;
        return;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x80;
        iVar3 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)&D_801B54E4);
        if (iVar3 == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = (((Unkstruct_801202A0 *)param_1)->unk34.u) + 1;
        return;
    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x40;
        uVar4 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)&D_801B54E4);
        if ((uVar4 & 0x2000) == 0) {
            return;
        }
        iVar4 = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar4;
        if (iVar4 >= 4) {
            sVar2 = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = sVar2 + 1;
            return;
        }
        iVar3 = CAST_WIDTH(s32, param_1, 0x10) * 0xc;
        if (iVar3 < 0) {
            iVar3 = iVar3 + 0xf;
        }
        CAST_WIDTH(s32, param_1, 0x10) = iVar3 >> 4;
        iVar5 = CAST_WIDTH(s32, param_1, 0x18) * 0xc;
        if (iVar5 < 0) {
            iVar5 = iVar5 + 0xf;
        }
        CAST_WIDTH(s32, param_1, 0x18) = iVar5 >> 4;
        ((Unkstruct_801202A0 *)param_1)->unk14.val = -(0x80000 / ((Unkstruct_801202A0 *)param_1)->unk1C.s);
        guess_SpawnActorType1C(param_1, 1);
        return;
    case 3:
        uVar4 = CAST_SIGN(u32, param_1, 0x1c);
        if ((uVar4 - 0xe < 0xb) && ((uVar4 & 1) == 0)) {
            ((void (*)(s32, s32, s32))guess_SpawnActor)(0x2a8, (s32)((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80188088.unk104, param_1);
            ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80188088.unk104 = CAST_SIGN(u16, param_1, 0x104) + 1;
        }
        if ((CAST_SIGN(u32, param_1, 0x1c)) == 9) {
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) =
                *(u32 *)(((Unkstruct_801202A0 *)param_1)->unkCC.val + 4) & 0x7fffffff;
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk8.w.unkA.u =
                ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x24;
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s - 4U < 6) {
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk18.w.unk18.u =
                ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk18.w.unk18.u + 0x200;
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk18.w.unk1A.u =
                ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xcc))->head.unk18.w.unk1A.u + 0x200;
        }
        iVar3 = guess_TickWaitTimer(param_1);
        if (iVar3 != 1) {
            return;
        }
        ((void (*)(s32, s32))guess_ZeroMemory)(((Unkstruct_801202A0 *)param_1)->unkCC.val, 0x38);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 9;
        func_80189000(param_1, 0);
        return;
    }
    return;
}


#include "common.h"

extern MATRIX *RotMatrixZYX(s32, s32);
extern VECTOR *ApplyMatrixLV(s32, s32, s32);
extern void func_8012B260(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80188B00
#include "../shared/ov/cls_59b9e1d7b5fe.h"
#undef SHARED_FN


#include "common.h"

/* SVECTOR/MATRIX are already typedef'd (unsuffixed) in src/shared/engine_types.h,
 * pulled into the real TU via "../shared/engine_core.h" (see e.g. func_8017D648,
 * func_80184C74, func_8018CD04 in this same TU). match_one compiles this file
 * standalone (-Iinclude only, no src/shared on the path), so the two typedefs
 * are reproduced locally here with byte-identical layout for iteration; DROP
 * these two typedefs when splicing the body into the real TU (it already has
 * them) -- keep everything else verbatim.
 */



/*
 * func_80188B9C  (ov_SC06_018, TU ov_SC06_018_jr_8017C24C, 110 ins)
 *
 * Exemplar of an OPEN-ONLY h_norm cluster (6 members).  Draft built from the
 * TU's own already-matched neighbours:
 *   - func_80188E10 (same TU, ~L7813): the Ent struct field shapes (f20/f58
 *     collision volumes, f70 sub-kind) and the func_80135888(guess_g_PlayerModelPtr,
 *     D_80126B90, &a, &b) collision-probe idiom, plus the
 *     guess_SetPlayerHit(1, 1, *(s16*)(self->f20 + 0x12), arg3, &b, guess_g_BoxHitNormalX)
 *     "punt" call shape (byte-identical arg pattern to this fn's else-arm).
 *   - func_80184C74 (same TU, ~L6582): the *exact* gte_SetRotMatrix /
 *     gte_SetTransMatrix inline-asm expansion, including the operand form
 *     `*(s32 *)(p + 0x20) + 0x34` for gte_SetTransMatrix (this fn's operand
 *     is byte-identical to that one).
 *   - func_8017D648 (same TU, ~L3340): RotMatrixZYX(SVECTOR*, MATRIX*)
 *     call shape (build rotation matrix from an angle SVECTOR) using the
 *     TU's bare (unsuffixed) SVECTOR/MATRIX typedefs from engine_types.h.
 *   - ov_SC03_099_jr_80140608.c func_80143D28: param_1 typed plain `s32`,
 *     `*(s32*)(param_1+0x20)` field-20 pointer idiom, `*(s16*)(param_1+0xfe)`
 *     field, and the guess_TickWaitTimer(param_1)/guess_FreeActor((void*)param_1)
 *     tail-call pair -- byte-identical shape to this fn's tail.
 *
 * Frame is 0x78; locals mat/sv/b/c/flag occupy sp+0x20..sp+0x60 with NO gap
 * (0x20+4*8 = 0x40 bytes), so declaration order below IS the frame layout
 * (cookbook L5-style rule): mat first (lowest addr, sp+0x20), then sv
 * (sp+0x40), b (sp+0x48, RotTransSV out #1), c (sp+0x50, RotTransSV out #2),
 * flag (sp+0x58, RotTransSV's shared 3rd/"flag" arg).
 */

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 *D_80126B90;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern SVECTOR D_801B54D4[];

extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32  func_8012CBF4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);


void func_80188B9C(s32 param_1)
{
    MATRIX mat;
    SVECTOR sv;
    SVECTOR b;
    SVECTOR c;
    SVECTOR flag;
    Unkstruct_8011DB30 *iVar;

    sv.vx = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u;
    sv.vy = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
    sv.vz = 0;
    RotMatrixZYX((s32)&sv, (s32)&mat);

    gte_SetRotMatrix(&mat);
    gte_SetTransMatrix(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);

    RotTransSV(&D_801B54D4[0], &b, &flag);
    RotTransSV(&D_801B54D4[1], &c, &flag);

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&b, (s32)&c) != 0) {
        s16 sVar1 = ((Unkstruct_801202A0 *)param_1)->unkFE.s;
        guess_SetPlayerHit(1, 1, sVar1, 0x50, (s32)&c, (s32)&guess_g_BoxHitNormalX);
    } else {
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) - 0x100;
        iVar = func_8012CBF4(param_1);
        if (iVar != 0) {
            s16 sVar1 = CAST_SIGN(s16, param_1, 6);
            s16 sVar2 = CAST_SIGN(s16, param_1, 0xA);
            s16 sVar3 = CAST_SIGN(s16, param_1, 0xE);
            guess_SpawnSmallObject(6, (void *)param_1, sVar1, sVar2, sVar3, 0, 0);
            iVar = func_80132EF4(param_1, 0x22);
            if (iVar != 0) {
                iVar->unk34.i.lo.u = 0x2000;
            }
        } else {
            iVar = guess_TickWaitTimer(param_1);
            if (iVar == 0) {
                return;
            }
        }
    }
    guess_FreeActor((void *)param_1);
}


extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80188D54
#include "../shared/ov/cls_521b20381533.h"
#undef SHARED_FN


void func_80188D90(s32 a0)
{
    extern s32 func_8012D624(Unkstruct_801202A0 *a0, s32 arg1, s32 arg2);
    extern s32 func_8018944C(s32 a0, s32 a1, s32 a2);
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    extern u16 D_80126B96;

    if (CAST_SIGN(u16, a0, 0x70) & 1) {
        if (func_8012D624(a0, 0x60, ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_80188088.unk104) == 1) {
            D_80126B96 = 0x4001;
        }
    }
    if (func_8018944C(a0, 0x60, ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_80188088.unk104) == 1) {
        guess_FreeActor((void *)a0);
    }
}


/* func_80188E10 @ ov_SC06_018 (subseg ov_SC06_018_jr_8017C24C) — 124 ins. MATCH.
 *
 * GATE: .venv/bin/python tools/match_one.py func_80188E10 \
 *         --c .run/wave-s40/ov_SC06_018/func_80188E10.c \
 *         --asm-subdir asm/ov_SC06_018/nonmatchings/ov_SC06_018_jr_8017C24C
 *
 * ------------------------------------------------------------------ what it is
 * "Try to hand this object off to another live entity of kind 0x282."
 *   1. Build two 8-byte position vectors off `self` via guess_RotTransSVWithObjMatrix (the
 *      fleet's local->world transform; see the ov_SC02_026 walker family,
 *      e.g. src/ov_SC03_103/ov_SC03_103_jr_8017C294.c:4106 func_8017EC0C, which
 *      is the byte-matched sibling this draft's types were lifted from).
 *   2. Keep a third copy of the destination vector (`c = b`) — 8 bytes at
 *      align 2, so gcc emits the inline lwl/lwr + swl/swr block move, exactly
 *      the "8 bytes, align 2 -> lwl/lwr/swl/swr copy" note carried in that
 *      sibling.  This is why `c` must be a STRUCT ASSIGN, not a memcpy.
 *   3. If the global-collision probe func_80135888(guess_g_PlayerModelPtr, D_80126B90, &a, &b)
 *      says the move is blocked, punt to guess_SetPlayerHit and return 1.
 *   4. Otherwise walk the 0x60-entry / 0x10C-stride entity table guess_g_ObjectTable
 *      looking for a 0x282 entity that (a) matches `kind` (or, when
 *      kind == 0xFFFF, only self->f70), (b) is not `self`, and (c) passes the
 *      same collision probe against its own f20/f58 volumes.  First hit gets
 *      state 9 and func_80189000(e, 0); return 1.  No hit -> 0.
 *
 * ---------------------------------------------------------------- the levers
 * L1  ARG 5 IS A `u16` (stack slot 0x60(sp) read with `lhu`).  The redundant
 *     `andi $v1,$s2,0xffff` in the target is gcc's zero_extendhisi2 for the
 *     HImode->SImode widening at `kind != 0xFFFF`; it comes free with a plain
 *     ANSI `u16` param and CANNOT be reproduced from an `s32`/`s16` param.
 *     That same zero-extended $v1 is then reused as the loop compare operand
 *     (`addu $s4,$v1,$zero`), which is why the kind test inside the loop must
 *     be written against `kind` itself and not a re-cast copy.
 *
 * L2  `i` MUST BE INITIALISED IN EACH LOOP'S for-INIT, NOT ONCE BEFORE THE
 *     `if`.  This is the whole match.  <-- the only residual v1 had.
 *     With `e = ...; i = 0; if (kind != 0xFFFF) {...}` the draft is 124/124
 *     instructions with FOUR bytes wrong: `kind` lands in $s4 instead of $s2
 *     (and the two prologue `sw`s swap slots to follow it).  Reason (regalloc.md
 *     K3/K5, class RC-3): `kind` is the lowest-density allocno (2 refs over a
 *     ~50-insn range) so it is assigned LAST, and find_reg then takes the
 *     LOWEST-numbered non-conflicting callee-saved register.  Hoisting `i = 0`
 *     above the `andi` that reads `kind` makes `i`'s live range OVERLAP
 *     `kind`'s, so $s2 becomes a conflict and $s4 is the next free slot.
 *     Sinking `i = 0` into both for-inits removes the overlap -> $s2.
 *     The single `addu $s2,$zero,$zero` you see in the delay slot of the
 *     `beq` is dbr: it lifts the fall-through arm's `i = 0` into the slot and
 *     drops the other arm's copy as redundant (both arms set it before any
 *     use, so it is safe on both paths).  Do NOT "simplify" it back to one
 *     shared initialiser — that is the 4-byte regression.
 *
 * L3  THE ARMS ARE `!=` FIRST.  `if (kind != 0xFFFF) {kind-or-self loop}
 *     else {self-only loop}` gives `beq $v1,$v0,<else>` with the kind-aware
 *     loop falling through, which is the target order.  Writing it as
 *     `if (kind == 0xFFFF)` emits `bne` and swaps the two bodies.
 *
 * L4  BOTH ARMS' HIT-BLOCKS ARE TEXTUALLY IDENTICAL, which lets jump.c's
 *     cross-jump tail-merge collapse them: the second loop's
 *     `bnez $v0,.L80188F5C` branches into the FIRST loop's
 *     `sh 9; jal func_80189000; return 1` block.  Keep them identical.
 *
 * L5  LOCAL DECL ORDER IS THE FRAME LAYOUT (regalloc.md K1/K7): `a`,`b`,`c`
 *     land at 0x18 / 0x20 / 0x28, immediately above the 0x18-byte outgoing-arg
 *     area that guess_SetPlayerHit's 6 arguments force.  Frame 0x50.  Reordering
 *     the three declarations shifts every sp displacement.
 *
 * L6  `e != self` is a POINTER compare against the `self` param (`beq $s1,$s3`),
 *     so `self` must be typed as the same Ent pointer, not an s32.
 *
 * ---------------------------------------------------------------- banking note
 * The real TU src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c already declares
 * `extern u8 guess_g_ObjectTable[];` (L384), `extern s32 func_80135888(s32,s32,s32,s32);`
 * (L589), `extern void guess_RotTransSVWithObjMatrix(s32,s32,s32);` (L2641),
 * `extern void func_80189000(s32 a0, s32 a1);` (L7388, and DEFINES it at L7711)
 * and `extern u8 guess_g_BoxHitNormalX[];` (L598) — all fleet-canonical and identical to
 * the spellings below, so only the two `D_80126B7 8/90` pointer externs
 * (canonical form `extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr;`, 3297 fleet occurrences) and the
 * two local typedefs need to travel.  Uniquify the typedef names per §120 if
 * the TU already carries a V4/Ent (it carries neither of these two spellings).
 *
 * SIBLINGS (the 5 other h_norm members): every DATA symbol this body touches —
 * guess_g_ObjectTable, guess_g_BoxHitNormalX, guess_g_PlayerModelPtr, D_80126B90 — is RESIDENT (fixed VA, not
 * per-overlay tail.data), and three of the four callees (guess_RotTransSVWithObjMatrix,
 * func_80135888, guess_SetPlayerHit) are resident too.  The ONLY per-overlay symbol
 * is func_80189000, and in this overlay it is defined in the SAME TU
 * (ov_SC06_018_jr_8017C24C.c:7711).  So the §40 remap for the siblings is
 * expected to be near-identity: re-point func_80189000 at each sibling's own
 * address and check that sibling TU's canonical spellings for the four externs
 * before sweeping (§56b — carry the TU's types, not this draft's).
 */



extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern void func_80189000(s32 a0, s32 a1);

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 *D_80126B90;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable

s32 func_80188E10(Unkstruct_801202A0 *self, s32 arg1, s32 arg2, s32 arg3, u16 kind) {
    V4_80188E10 a;              /* 0x18(sp) */
    V4_80188E10 b;              /* 0x20(sp) */
    V4_80188E10 c;              /* 0x28(sp) */
    Unkstruct_801202A0 *e;
    s32 i;

    guess_RotTransSVWithObjMatrix((s32)self, arg1, (s32)&a);
    guess_RotTransSVWithObjMatrix((s32)self, arg2, (s32)&b);
    c = b;                                              /* L2: lwl/lwr block move */
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&a, (s32)&b) != 0) {
        guess_SetPlayerHit(1, 1, *(s16 *)(self->unk20.val + 0x12), arg3, (s32)&b, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    e = guess_g_ObjectTable;
    if (kind != 0xFFFF) {                               /* L3 */
        for (i = 0; i < 0x60; i++, e++) {               /* L2: i=0 HERE, not above */
            if (e->unk0 == 0x282 && (e->unk70.s == kind || e->unk70.s == self->unk70.s) && e != self &&
                func_80135888(e->unk20.val, e->unk58.s, (s32)&a, (s32)&c) != 0) {
                e->unk2.s = 9;                              /* L4: keep identical */
                func_80189000((s32)e, 0);
                return 1;
            }
        }
        return 0;
    } else {
        for (i = 0; i < 0x60; i++, e++) {               /* L2 */
            if (e->unk0 == 0x282 && e->unk70.s == self->unk70.s && e != self &&
                func_80135888(e->unk20.val, e->unk58.s, (s32)&a, (s32)&c) != 0) {
                e->unk2.s = 9;                              /* L4: keep identical */
                func_80189000((s32)e, 0);
                return 1;
            }
        }
        return 0;
    }
}


#include "common.h"

extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void func_8012B0B4(unsigned int *p, int a1, int a2);
extern MATRIX *RotMatrixZYX(s32, s32);
extern VECTOR *ApplyMatrixLV(s32, s32, s32);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_80189E60(s32 arg0, u16 arg1);
extern s32 rand(void);

void func_80189000(s32 a0, s32 a1) {
    s32 buf10[8];    /* sp+0x10 (0x20) - RotMatrixZYX out / ApplyMatrixLV in */
    s32 g40[4];      /* sp+0x30, only [0..2] used - ApplyMatrixLV vec3 arg */
    u16 g30[4];      /* sp+0x40, only [0..2] used - RotMatrixZYX vec3 arg */
    unsigned int buf48[2]; /* sp+0x48 (8) - func_8012B0B4 output */
    unsigned int *p48;
    s32 i;
    s32 baseY;
    Unkstruct_8011DB30 *e;
    u32 uVar;
    s32 scratch;
    s32 tmp;

    i = 0;
    p48 = buf48;
    baseY = 0x100;
    do {
        e = func_80132EF4(a0, 0x23);
        if (e != 0) {
            e->unk34.i.lo.u = rand() % 0x4000 + 0x1000;
            ((Unkstruct_800B5BD8 *)e->unk20.val)->head.unk2C.u = 0xc008;

            func_8012B0B4(p48, rand() % 0x1000, rand() % 0x58);

            tmp = *(s32 *)buf48;
            e->unk4.i.hi.u = CAST_SIGN(s16, (u8 *)e, 6) + (s16)tmp;
            e->unkC.i.hi.u = CAST_SIGN(s16, (u8 *)e, 0xe) + (s16)(tmp >> 16);

            tmp = rand();
            scratch = tmp % 0x80;
            uVar = rand();
            g30[0] = (uVar & 1) == 0 ? -scratch + 0x400 : scratch + 0x400;

            scratch = rand() % 0xc0;
            uVar = rand();
            g30[1] = (uVar & 1) != 0 ? baseY + scratch : baseY - scratch;

            g30[2] = 0;
            g40[1] = 0;
            g40[0] = 0;
            g40[2] = (rand() % 4 + 3) << 16;

            ((void (*)(void *, void *))RotMatrixZYX)(g30, buf10);
            ((void (*)(void *, void *, s32))ApplyMatrixLV)(buf10, g40, (u8 *)e + 0x10);
        }
        i++;
        baseY += 0x200;
    } while (i < 8);

    e = func_80132EF4(a0, 0x23);
    if (e != 0) {
        e->unk34.i.lo.u = 0x7ff1;
        ((Unkstruct_800B5BD8 *)e->unk20.val)->head.unk2C.u = 0xc004;
        e->unk14.val.s = 0xfffb0000;
    }

    i = 0;
    do {
        guess_SpawnActor(0x29d, (u16)a1, a0);
        i++;
    } while (i < 4);

    ((s32 (*)())func_80189E60)(a0, 0x95e);
}


s32 func_80189284(void *a0, s32 a1, s32 a2) {
    extern u16 guess_g_PlayerPosX[0]; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    extern s32 func_8012B70C(s16 *a0, s16 *a1);
    u16 buf[3];
    s32 d;

    buf[0] = guess_g_PlayerPosX[0];
    buf[1] = guess_g_PlayerPosY;
    buf[2] = guess_g_PlayerPosZ;
    d = (func_8012B70C((s16 *)a0, (s16 *)buf) - (s16)a1) & 0xFFF;
    if (d < 0x800) {
        return d < (s16)a2;
    } else {
        return (0x1000 - d) < (s16)a2;
    }
}




extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);


s32 func_8018931C(a0, a1, a2, a3, a4, a5)
s32 a0;
void *a1;
s32 a2;
s32 a3;
u16 a4;
s32 a5;
{
    buf_801873B0 sp;
    u16 t;

    sp.unk0.u = *(u16 *)a1;
    sp.unk2.u = *(u16 *)(2 + (char *)a1);
    t = *(u16 *)(4 + (char *)a1);
    sp.unk6.s = a2;
    sp.unk8.s = a3;
    sp.unkA.s = 0;
    sp.unkE.u = a4;
    sp.unk10 = a5;
    sp.unkC.s = 0x7FFF;
    sp.unk4.u = t;
    return func_8012C51C(&sp, a0);
}


extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

#define SHARED_FN func_80189380
#include "../shared/ov/cls_7fb83c76cd03.h"
#undef SHARED_FN



extern s32 func_8012B6D4(s16 *a0, s16 *a1);

// @class: branch-polarity
// @unstuck(P36): none — MATCH (32 ins), iteration 2. §3-T4: gcc-2.7.2 lays this out as
// "branch TO the then-arm, fall through to the else", so the source condition is
// `d < 0x800` (the bnez sense read off the target opcode), NOT Ghidra's inverted
// arm order. The wrong polarity also cost one instruction (match_one printed
// LENGTH-DRIFT/-1): with the arms swapped, the `sll $v0,$s0,16` of the s16 param
// lands in the branch delay slot and is SHARED by both arms; the correct polarity
// puts `addiu $v1,$zero,0x1000` there and each arm gets its own sll/sra.
// a1 is an ANSI s16 param (sign-extended at each use, once per arm) — not K&R §43.
s32 func_801893CC(s32 a0, s16 a1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    s32 d;

    d = (func_8012B6D4(&aD80126B5C_s, (s16 *)(a0 + 4)) -
         guess_g_PlayerModelPtr->head.unk10.w.unk12.s) & 0xFFF;
    if (d < 0x800) {
        return d < a1;
    } else {
        return (0x1000 - d) < a1;
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);

s32 func_8018944C(s32 param_1, s32 a1, s32 a2)
{
    Unkstruct_8011DB30 *e;

    if (guess_TickWaitTimer(param_1) != 0) {
        e = func_80132EF4(param_1, 0x22);
        if (e != 0) {
            e->unk34.i.lo.u = 0x7FFF;
            ((Unkstruct_800B5BD8 *)e->unk20.val)->head.unk2C.u = 0xC006;
            e->unk14.val.s = 0xFFFE0000;
        }
        return 1;
    }
    return 0;
}



extern void (*D_801B5580[])(void);

void func_801894B4(void *a0) {
    D_801B5580[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 rand(void);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern u8 D_801B5588[];

void func_801894F0(s32 param_1) {
    s32 unused[2]; /* dead 8-byte local — frame padding (cookbook idiom 6) */
    s32 obj;
    s16 raw;
    s32 r;
    s32 sgn;
    s32 v;
    u8 *tbl;
    s16 *p;
    s32 q;
    s32 w;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    guess_InitModelObject(obj, 0);

    raw = rand();
    r = raw;
    ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u = ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u | 0x10;
    v = r % 384 + 0x400;
    CAST_WIDTH(s16, obj, 0x1C) = v;
    ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1A.u = v;
    ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk18.u = v;
    sgn = -1;
    if (raw & 1) {
        sgn = 1;
    }
    ((Unkstruct_8001C9D0 *)obj)->head.unk10.w.unk10.u = sgn * (r % 128) - 0x300;
    ((Unkstruct_8001C9D0 *)obj)->head.unk10.w.unk12.u = r % 4096;
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x19;
    guess_UpdateActorModelMatrix(param_1);
    guess_SetForwardVelocity(param_1, -0xC0000 - ((r % 8) << 16));
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_801894B4.unk100 = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_801894B4.unk102 = rand() & 0x30;
    tbl = &D_801B5588[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 4];

    p = (s16 *)(param_1 + 0xDC);

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[2] = w;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[4] = w;
    p[5] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[6] = w;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[8] = w;
    p[9] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[10] = w;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[12] = w;
    p[13] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[14] = w;

    *((u8 *)p + 0x20) = tbl[0];
    *((u8 *)p + 0x21) = tbl[1];
    *((u8 *)p + 0x22) = tbl[2];
    ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
}


#include "common.h"

extern s32  func_8012CBF4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);   /* TU-canonical (ov_SC06_018_jr_8017C24C L5455) */
extern void func_80017274(s32 a0, s32 a1);

void func_80189954(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0xFE);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, param_1, 0x100);
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + CAST_SIGN(u16, param_1, 0x102);

    if (func_8012CBF4(param_1) != 0 || guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor((void *)param_1);
    } else {
        func_80017274(param_1 + 0xDC, ((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);
    }
}



extern void (*D_801B55A0[])(void);

void func_801899F8(void *a0) {
    D_801B55A0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


/* func_80189A34 (ov_SC06_018, TU ov_SC06_018_jr_8017C24C) -- 125 ins, match_one MATCH.
 *
 * Template: the sibling TU ov_SC06_032_jr_8017C24C's func_80184294 (same jr_8017C24C TU
 * name in another overlay) supplied the whole spawn idiom -- guess_AllocModelObject handle alloc,
 * guess_InitModelObject(obj,0), the rand()%N +- sign pairs, func_8012B0B4 into a stack buf,
 * guess_UpdateActorModelMatrix, the +0x1C state / +0x2 substate epilogue (cookbook §71).
 *
 * Two levers were needed on top of a straight transcription:
 *
 * 1. TWO SEPARATE handle locals (`obj` / `o2`), cookbook §76.  Reusing ONE local for the
 *    prologue handle AND the later `*(s32*)(param_1+0x20)` reload makes it a GLOBAL allocno
 *    (live across calls) -> `move $s3,$v0` + the +0x20 store falls out of the `bnez` delay
 *    slot -> LENGTH-DRIFT +1 and 108 mismatches.  With two locals `obj` stays a LOCAL
 *    allocno in $v0, the store fills the delay slot, and only the reload gets $s3.
 *
 * 2. STATEMENT ORDER 0x6 / 0xE / 0xA, NOT 0x6 / 0xA / 0xE (sched.md §S1, LUID tie-break).
 *    The three post-func_8012B0B4 field updates all tie at the same sched1 priority, so the
 *    ready-list order is source order: writing the +0xE update (which owns the `sra $a1,16`)
 *    before the +0xA update puts `sra` ahead of `addiu $v1,-0x10` exactly as the target has
 *    it.  sched2 then re-sorts the three `sh` stores back to 6 / A / E, so the source order
 *    is NOT the emitted store order -- do not "fix" this back.
 *    Boost-based variants do NOT work here: `hi = t >> 16` as a fresh single-set local is
 *    birthing-boosted (§S2) and sinks to its consumer, landing on the same wrong order as
 *    the inline form (5 placements tested); killing the boost with `t >>= 16` (6 off) or by
 *    reusing the multi-set `v` (13 off) is worse.  The plain A/C/B permutation is the fix.
 *
 * Declarations are the TU-canonical ones already present in ov_SC06_018_jr_8017C24C.c, so
 * this drops in without a loose-typing conflict; guess_AllocModelObject's canon is `void (void)`, hence
 * the ov_SC06_032 cast-through-function-pointer idiom for the return value.
 *
 * No overlay-local data symbols are referenced (everything is param_1-relative or a fixed
 * shared-engine callee), so the 5 h_norm siblings are a verbatim copy -- no symbol remap.
 */
#include "common.h"

extern s32  rand(void);
extern s32 guess_AllocModelObject(void);   /* TU-canonical (ov_SC06_018_jr_8017C24C) */
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8012B0B4(unsigned int *p, int a1, int a2);  /* TU-canonical */
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

void func_80189A34(s32 param_1) {
    u32 buf[2];
    s32 obj;
    s32 o2;
    s32 base;
    s32 off;
    s32 v;
    s32 t;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(obj, 0);
        if ((((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) == 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = -0x80 - (rand() % 0x300);
            o2 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            off = rand() % 0xC0;
            base = ((Unkstruct_801202A0 *)param_1)->unk70.s * 0x300 + 0x180;
            if (rand() & 1) {
                v = base + off;
            } else {
                v = base - off;
            }
            *(s16 *)(o2 + 0x12) = v;
            func_8012B0B4(buf, *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800,
                          rand() % 0x10 + 8);
            t = buf[0];
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + t;
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + (t >> 16);
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x10;
            guess_UpdateActorModelMatrix(param_1);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 4;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 0x2) + 1;
        } else {
            CAST_WIDTH(s16, param_1, 0xDC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkCC.u.lo;
            *(s16 *)(param_1 + 0xDE) = ((Unkstruct_801202A0 *)param_1)->unk64->unkCC.u.hi;
            CAST_WIDTH(s16, param_1, 0xE0) = ((Unkstruct_801202A0 *)param_1)->unk64->unkD0.u.lo;
            CAST_WIDTH(s16, param_1, 0xE4) = ((Unkstruct_801202A0 *)param_1)->unk64->unkD4.u.lo;
            *(s16 *)(param_1 + 0xE6) = ((Unkstruct_801202A0 *)param_1)->unk64->unkD4.u.hi;
            CAST_WIDTH(s16, param_1, 0xE8) = ((Unkstruct_801202A0 *)param_1)->unk64->unkD8.u.lo;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
        }
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_AddPolyG4(void *a0, void *a1);

void func_80189C28(void *a0)
{
    u8 buf[0x34];

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_801899F8.unkE0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_801899F8.unkE0 - 0x14;
        if (guess_TickWaitTimer((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
    } else {
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk64;
        if (*(s32 *)(*(s32 *)(v1 + 0x20) + 4) < 0 || *(u16 *)v1 == 0) {
            guess_FreeActor(a0);
            return;
        }
    }

    *(s16 *)(buf + 0x00) = 4;
    *(s16 *)(buf + 0x08) = -4;
    {
        s16 c = 0xC;
        *(s16 *)(buf + 0x02) = 0;
        *(s16 *)(buf + 0x04) = 0;
        *(s16 *)(buf + 0x0A) = 0;
        *(s16 *)(buf + 0x0C) = 0;
        *(s16 *)(buf + 0x10) = c;
    }
    *(s16 *)(buf + 0x12) = 0;
    {
        s32 t1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_018_801899F8.unkE0;
        s32 t2;
        *(s16 *)(buf + 0x18) = -0xC;
        *(s16 *)(buf + 0x1A) = 0;
        *(s16 *)(buf + 0x14) = t1;
        t2 = CAST_ALIAS(s32, (u8 *)a0, 0xE0);
        *(s32 *)(buf + 0x30) = 0x50000000;
        *(u8 *)(buf + 0x22) = 0x80;
        *(u8 *)(buf + 0x21) = 0x80;
        *(u8 *)(buf + 0x20) = 0x80;
        *(u8 *)(buf + 0x26) = 0x80;
        *(u8 *)(buf + 0x25) = 0x80;
        *(u8 *)(buf + 0x24) = 0x80;
        *(u8 *)(buf + 0x2A) = 0x30;
        *(u8 *)(buf + 0x29) = 0x30;
        *(u8 *)(buf + 0x28) = 0x30;
        *(u8 *)(buf + 0x2E) = 0x30;
        *(u8 *)(buf + 0x2D) = 0x30;
        *(u8 *)(buf + 0x2C) = 0x30;
        *(s16 *)(buf + 0x1C) = t2;
    }

    guess_AddPolyG4(buf, (u8 *)(CAST_ALIAS(s32, (u8 *)a0, 0x20)) + 0x34);
}


#include "common.h"

/* TU-canonical declarations (law 2) — verbatim from
 * src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c (L2761/2988/etc for guess_FreeActor,
 * L1752 for guess_AddPolyG4). */
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_AddPolyG4(void *a0, void *a1);

/* Same-TU spelling already used at L4773 for this exact symbol (block-scoped
 * extern, address-of use — matches this function's need exactly). */


/* Isomorphic twin: ov_SC06_032:func_80184B08 (skeleton similarity 1.0, byte-
 * identical instruction stream). Copied verbatim with only the symbol/function
 * name unchanged (all callee/global symbols are shared across overlays). */
#define SHARED_FN func_80189D64
#include "../shared/ov/cls_235175c0f9c0.h"
#undef SHARED_FN


/*
 * func_80189E60 — positional SFX trigger (ov_SC06_018_jr_80187AEC, 91 ins).
 * Rotates the entity position and the global listener position (guess_g_PlayerActor+6/
 * +0xA/+0xE) into view space, turns the entity's view-space X into a 0..15 pan
 * nibble and the listener distance into a 0x7F..0x2F volume, then fires
 * guess_RequestSound(sfx_id, 0x3000 | pan<<8 | vol).
 *
 * Family: the shape twin is func_80181E28 in ov_SC03_116/…_jr_8017AE2C (same
 * two guess_WorldToScreenFlag rotations, same `- 0x400` / `< 0x6E40` distance ladder);
 * that body supplied the house spelling of the locals and of the two-argument
 * call through a one-argument decl.  REACH EXEMPLAR: 5 sibling copies.
 *
 * ------------------------------------------------------------------ levers
 * L1  THE DIVIDEND GOES THROUGH AN s32 TEMP (`q = sp18[0]; b = q / 25 + 7;`).
 *     Written inline, `sp18[0] / 25` is narrowed by c-typeck's
 *     shorten_binary_op — for TRUNC_DIV_EXPR `shorten` is set whenever the
 *     divisor is an INTEGER_CST that is not -1, and both operands fit in
 *     `short` — so the quotient comes back HImode and gcc pays an extra
 *     `sll/sra 16` before the `+ 7` (+2 insns).  An `(s32)` cast does NOT
 *     defeat it (get_narrower looks straight through the NOP_EXPR); only
 *     landing the load in an int VAR_DECL does.
 *
 * L2  `b` IS `s16`, AND THAT IS THE WHOLE REASON `addu $s3,$v0,$zero` EXISTS.
 *     gcc-2.7.2/MIPS keeps a short local in a HImode pseudo, so `b = <int
 *     expr>` is a plain register MOVE (the truncation is free) and the clamp's
 *     sign extension is then computed from the PRE-copy value still in $v0 —
 *     the target's `addiu $v0,$v0,7 / addu $s3,$v0,$zero / sll $v0,$v0,16 /
 *     sra $v0,$v0,16 / bgez $v0`.  Every s32 spelling coalesces the copy away
 *     (−1 insn): one variable with `(s16)b` compares, an `e`/`b` pair, `t = b =
 *     E`, `b = t = E` — all four byte-probed.  A hard `register` pin on the
 *     temp does bring the copy back, but then cse canonicalises the
 *     sign-extend onto b's register (`sll $v0,$s3,16`) and the draft is stuck
 *     1 instruction out; the HImode local is the only clean door.
 *
 * L3  THE SECOND ARGUMENT IS NARROWED **INSIDE** THE EXPRESSION, `(u16)(…)`,
 *     NOT MASKED AFTER IT.  `(x | ((b << 8) | 0x3000)) & 0xFFFF` keeps the
 *     shift in SImode, so the HImode `b` must be sign-extended first and gcc
 *     emits `sll $a1,$s3,16; sra $a1,$a1,8` (+1).  Casting the whole
 *     expression lets convert_to_integer distribute the narrowing over both
 *     IORs and into the shift, so `b` is used raw — `sll $a1,$s3,8;
 *     ori $a1,$a1,0x3000; or $a1,$s2,$a1` — and the trailing
 *     `andi $a1,$a1,0xFFFF` is the u16→int promotion of the argument itself.
 *     Landing it in a `u16 c` local first costs 4 mismatches: it slides
 *     `andi $a0,$s4,0xFFFF` behind the OR chain instead of ahead of it.
 *
 * L4  `base` IS ASSIGNED IN THE **FIRST** STATEMENT.  REG_ALLOC_ORDER hands an
 *     allocno that crosses no call a call-clobbered register, so a base first
 *     written after the opening `jal` lands in $a1, the frame saves only
 *     $s0-$s3 and the whole function renames (−2 insns, 50 mismatches).
 *     Written before the call it gets $s1 and pushes x/b/arg1 onto
 *     $s2/$s3/$s4; sched1 still sinks the `lui/addiu` pair down into the
 *     `mult` shadow after the call, so its position in the output is
 *     unchanged.  (Same law as the L3 lever on func_8018D654 in this TU.)
 *
 * L5  `u16 arg1` IS A SCHEDULING DIAL, NOT A CONVENIENCE.  With `s32 arg1` plus
 *     `& 0xFFFF` (or `(u16)`) at the call site the `addu $s4,$a1,$zero` hoists
 *     above `addiu $a0,$sp,0x10` — 2 mismatches, byte-probed both ways.
 *
 * L6  guess_WorldToScreenFlag TAKES TWO ARGUMENTS HERE but is declared `(s32)` fleet-wide
 *     and in this TU (L328).  Call it through the cast, exactly as the twin
 *     func_80181E28 does — no decl edit, no §163a conflict.
 *
 * ------------------------------------------------------------ integration
 * Every extern below is already spelled IDENTICALLY in the destination TU
 * src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c:
 *     extern s32  guess_g_PlayerActor;                                (L48)
 *     extern void guess_RequestSound(s32 a0, s32 a1);             (L52)
 *     extern void guess_WorldToScreenFlag(s32 a0);                     (L328)
 *     extern s32  func_800132BC(void *a0, void *a1);         (L2931)
 * The TU's own forward decls of THIS function (L2875 / L2920 / L4000,
 * `extern void func_80189E60(s32 a0, s32 a1);`) are stale — the body returns 1
 * and needs `u16` for a1 — so run the §378 chain (fix_arity_callers →
 * cast_self_callers → --sync-decls) before the byte-gate.
 */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern s32 func_800132BC(void *a0, void *a1);
extern void guess_RequestSound(s32 a0, s32 a1);

s32 func_80189E60(s32 arg0, u16 arg1) {
    s16 sp10[3];
    s16 sp18[3];
    s16 sp20[3];
    s16 sp28[3];
    s32 x;
    s32 var;
    s32 q;
    s16 b;
    s32 base;

    base = (s32)&guess_g_PlayerActor;
    sp10[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    ((void (*)(s32, s32))guess_WorldToScreenFlag)((s32)sp10, (s32)sp18);
    x = 0x7F;
    q = sp18[0];
    b = q / 25 + 7;
    sp18[2] = 0;
    if (b < 0) {
        b = 0;
    } else if (b >= 0x10) {
        b = 0xF;
    }
    sp20[0] = CAST_SIGN(u16, base, 6);
    sp20[1] = CAST_SIGN(u16, base, 0xA);
    sp20[2] = CAST_SIGN(u16, base, 0xE);
    ((void (*)(s32, s32))guess_WorldToScreenFlag)((s32)sp20, (s32)sp28);
    sp28[2] = 0;
    if ((var = func_800132BC(sp18, sp28) - 0x400) > 0) {
        if (var < 0x6E40) {
            x -= var * 95 / 28224;
        } else {
            x = 0x2F;
        }
    }
    guess_RequestSound(arg1, (u16)(x | ((b << 8) | 0x3000)));
    return 1;
}



extern void (*D_801B55AC[])(void);

void func_80189FCC(void *a0) {
    D_801B55AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern u8 D_800D387C[];
extern u8 D_800D3888[];
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

#define SHARED_FN func_8018A008
#include "../shared/ov/cls_1417d7c5fb18.h"
#undef SHARED_FN


#include "common.h"

extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

#define SHARED_FN func_8018A0B8
#include "../shared/ov/cls_95772dbd671a.h"
#undef SHARED_FN


void func_8018A170(s32 a0)
{
    extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
    extern s32 func_8012CBCC(s32 a0);
    extern u8 * func_8012913C(s32 arg0);
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    s32 s0 = a0;
    s32 ret;
    u16 val;

    if (CAST_SIGN(u16, s0, 2) == 0) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = CAST_SIGN(u16, s0, 2) + 1;
        guess_ClearVelocityAndSetGravity((void *)s0);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 1;
        return;
    }

    ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)s0)->unk14.val;
    ret = ((s32 (*)(s32))func_8012CBCC)(s0);
    if (ret != 0 && (ret & 0x6000) != 0) {
        s32 cnt = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = cnt;
        if (cnt == 0) {
            goto L8018A270;
        }
        ((Unkstruct_801202A0 *)s0)->unk14.val = -((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val >> 2;
    }

    val = CAST_SIGN(u16, s0, 0xFC) + 1;
    ((Unkstruct_801202A0 *)s0)->unkFC.s = val;
    if ((val & 1) != 0) {
        s32 np = (s32)func_8012913C(0x23);
        if (np != 0) {
            ((Unkstruct_8011DB30 *)np)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
            ((Unkstruct_8011DB30 *)np)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
            {
                u16 t = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
                CAST_WIDTH(u32, np, 0x18) = 0;
                ((Unkstruct_8011DB30 *)np)->unk14.val.s = 0;
                CAST_WIDTH(u32, np, 0x10) = 0;
                ((Unkstruct_8011DB30 *)np)->unk34.i.lo.u = 0x3000;
                ((Unkstruct_8011DB30 *)np)->unkC.i.hi.u = t;
            }
        }
    }

    if (CAST_SIGN(s16, s0, 0xA) < 0x20) {
        return;
    }

L8018A270:
    guess_FreeActor((void *)s0);
}


   /* == engine_types.h OtBlk (0x14) */

/* func_8018A28C — ov_SC06_032 / ov_SC06_032_jr_80182890, 122 ins.
 *
 * State entry dispatcher: switch on (flags@0x70 & 3), where cases {0,2} take the
 * "spawn child object" arm and cases {1,3} take the "allocate display object" arm;
 * both then fall into a shared tail that primes the display object at +0x20.
 *
 * The 4-way compare tree (beq 1 / slti 2 / beqz 0 / beq 2 / beq 3 / j default) is
 * gcc-2.7.2's balanced case tree for the four labels 0..3 with two shared bodies.
 */


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8018C310(void);
extern void func_8018AB00(void);
extern void func_8018A474(Unkstruct_801202A0 *arg0);

void func_8018A28C(s32 param_1) {

    extern u8 D_801CD3B0[];
    extern u8 D_801CD3C0[];
    extern u8 D_801CD3D8[];
    extern u8 D_801D1094[];
    s32 obj;
    s32 g;

    switch (CAST_SIGN(u16, param_1, 0x70) & 3) {
    case 0:
    case 2:
        if (((s32 (*)(s32, u8 *))guess_InitActorModel)(param_1, D_801CD3D8) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unkCC.a =
            guess_SpawnActor(0x2E4, (CAST_SIGN(u16, param_1, 0x70) & 2) | 1, param_1);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk104.s = CAST_SIGN(u16, param_1, 0x70) & 0x102;
        ((Unkstruct_801202A0 *)param_1)->unk70.s = CAST_SIGN(u16, param_1, 0x70) & 1;
        if (CAST_SIGN(u16, param_1, 0x104) & 0x100) {
            func_8018C310();
            func_8018AB00();
        }
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        CAST_SIGN(u8 *, param_1, 0xBC) = D_801CD3C0;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_018_8018A61C.unkAE = 0x6918;
        CAST_SIGN(u32, param_1, 0xC4) |= 2;
        break;

    case 1:
    case 3:
        obj = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
        if (obj == 0) {
            ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
            return;
        }
        ((void (*)(s32, u8 *))guess_InitModelObject)(obj, D_801D1094);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk104.s = CAST_SIGN(u16, param_1, 0x70) & 2;
        ((Unkstruct_801202A0 *)param_1)->unk70.s = CAST_SIGN(u16, param_1, 0x70) & 1;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0xA0;
        break;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
    /* one cached base for the three 0xE00 stores: the target loads 0x20($s0)
     * only once here, so the source must hold it in a pseudo (any indirect
     * store invalidates the CSE of the load in gcc-2.7.2). */
    g = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(s16 *)(g + 0x1C) = 0xE00;
    *(s16 *)(g + 0x1A) = 0xE00;
    *(s16 *)(g + 0x18) = 0xE00;
    ((Unkstruct_801202A0 *)param_1)->unk75 = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
    *(u8 **)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = D_801CD3B0;
    if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0 && ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk104.s != 0) {
        func_8018A474((void *)param_1);
    } else {
        func_8012AD50((void *)param_1);
    }
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_8018A474
#include "../shared/ov/cls_435526158d52.h"
#undef SHARED_FN


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_8018A498(s32 param_1) {
    extern s32 D_801CF2BC;
    extern void func_8018A5D8(Unkstruct_801202A0 *param_1);
    extern void func_8018AC58(s32 arg0);
    extern void func_8018ACD4(s32 param_1);
    extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    s32 st;

    st = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    if (st != 1) {
        if (st < 2 && st == 0) {
            if (guess_TickWaitTimer(param_1) != 0) {
                func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801CF2BC);
                if (((Unkstruct_801202A0 *)param_1)->unkCC.val != 0) {
                    func_8018A5D8(((Unkstruct_801202A0 *)param_1)->unkCC.val);
                }
                guess_SpawnActor(0x304, 0, param_1);
                guess_SpawnActor(0x304, 1, param_1);
                guess_SpawnActor(0x304, 2, param_1);
                guess_SpawnActor(0x304, 3, param_1);
                guess_SpawnActor(0x304, 4, param_1);
                guess_SpawnActor(0x304, 5, param_1);
                func_8018ACD4(param_1);
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
                guess_RequestSound(0x9BA, 0);
            }
            func_8018AC58(param_1);
        }
    } else {
        func_8018AC58(param_1);
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
    }
}


extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

#define SHARED_FN func_8018A5D8
#include "../shared/ov/cls_77b189b436d3.h"
#undef SHARED_FN


extern void (*D_801CD444[])(void);
extern void func_8018C3F8(void);
extern void func_8018AB74(void);

void func_8018A61C(s32 arg0)
{
    D_801CD444[((Unkstruct_801202A0 *)arg0)->unk2.u]();

    if ((((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_8018A61C.unk104.u & 0x100) != 0) {
        func_8018C3F8();
        func_8018AB74();
    }
}


extern s32 D_801CD3B8;

void func_8018A688(void *arg) {
    u8 *p = (u8 *)arg;
    s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
    s32 cc = ((Unkstruct_801202A0 *)p)->unkCC.val;
    s32 dec;
    s32 i;
    s32 n;
    s16 t;

    if (q != 0) {
        dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
        if (dec < 1) {
            dec = 1;
        }
    }
    if (((Unkstruct_801202A0 *)p)->unk76.s != 0) {
        func_8016AA50((s32)p, dec);
        t = ((Unkstruct_801202A0 *)p)->unk76.s - dec;
        ((Unkstruct_801202A0 *)p)->unk76.s = t;
        if (t < 0) {
            ((Unkstruct_801202A0 *)p)->unk76.s = 0;
        }
        ((Unkstruct_801202A0 *)p)->unk10A.s = rand() & 0x3F0;
        n = (rand() & 3) + 1;
        for (i = 0; i < n; i++) {
            guess_SpawnActor(0x304, i + 0x10, (s32)p);
        }
    }
    ((Unkstruct_801202A0 *)p)->unkC1.s = 1;
    ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u &= 0xFFFE;
    *(u32 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x80) = (u32)&D_801CD3B8;
    if (cc != 0) {
        *(u32 *)(((Unkstruct_801202A0 *)cc)->unk20.p + 0x80) = (u32)&D_801CD3B8;
    }
    ((Unkstruct_801202A0 *)p)->unkFE.s = 8;
    if (((Unkstruct_801202A0 *)p)->unk76.s == 0) {
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x800;
    }
    guess_RequestSound(0xAAC, 0);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8018A7C8(void *a0)
{
    extern u8 D_801CD3B0[];
    s32 a1;

    a1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (a1 != 0) {
        u16 v = CAST_SIGN(u16, (s32)a0, 0xFE) & 1;
        ((Unkstruct_801202A0 *)a1)->unk50.w.unk54.u = v;
        CAST_WIDTH(u16, a1, 0x50) = v;
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk54.u = v;
        CAST_WIDTH(u16, (s32)a0, 0x50) = v;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unkFE.s - 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        CAST_WIDTH(u16, (s32)a0, 0x5E) = 0;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (u32)D_801CD3B0;
        if (a1 != 0) {
            *(u32 *)(((Unkstruct_801202A0 *)a1)->unk20.p + 0x80) = (u32)D_801CD3B0;
        }
        if (((Unkstruct_801202A0 *)a0)->unk76.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 4;
            func_8012AD44((s32 *)a0, 3);
        }
    }
}


s32 func_8018A86C(s32 param_1)
{
    extern s32 func_8012BE54(s32 a0);                 /* canonical void -> cast at use */
    extern void SetRotMatrix(void *a0);
    extern void SetTransMatrix(void *a0);
    extern void RotTransSV(void *a0, void *a1, void *a2);
    extern void func_8018A974(s32 arg0, s32 arg1, s32 arg2);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern u16 D_800B99D8;
    extern u8 D_801CD458[];


    s32 diff;
    s16 sdiff;
    SVECTOR buf1;
    SVECTOR buf2;
    s32 color;
    u16 cnt;

    if (0x24000 < ((s32 (*)(s32))func_8012BE54)(param_1)) {
        goto reset;
    }
    diff = (((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk106.u & 0xFFF) -
           (*(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xFFF);
    sdiff = diff;
    if (diff << 16 < 0) {
        sdiff = -sdiff;
    }
    if (sdiff < 0x181) {
        goto main_body;
    }

reset:
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk108 = 0;
    return 0;

main_body:
    SetRotMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));
    SetTransMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));
    RotTransSV(D_801CD458, &buf1, &buf2);
    color = 0x202080;
    if ((D_800B99D8 & 1) != 0) {
        color = 0xE0;
    }
    func_8018A974((s32)&buf1, param_1 + 0xE0, color);
    if (CAST_SIGN(s16, param_1, 0x108) == 0) {
        guess_RequestSound(0xAE3, 0);
    }
    cnt = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk108 + 1;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk108 = cnt;
    return 0x270000 < (s32)((u32)cnt << 16);
}


/* func_8018A974 — allocates a semi-trans LineF2 GPU packet, projects two
 * world-space points via RotTransPers, and (if both are on-screen with
 * non-negative depth-clip flags) links the packet into the current
 * double-buffer's OT at the first point's depth, then notifies via
 * func_80016638.
 *
 * STEP 0 sibling search (§160g) — three already-MATCHED exemplars supplied
 * the whole shape, none needed independent discovery:
 *
 *   1. src/shared/engine_core.h DEFINE_func_8012D3B4() — identical prologue
 *      (temp_v0=func_80010A08(0x10); word4=arg2; SetRotMatrix/SetTransMatrix
 *      (&guess_g_CameraWsMatrix); two RotTransPers calls with the exact
 *      `(d>0) && (flag>=0) && (RotTransPers(...)>0) && (flag>=0)` guard) but
 *      calls a real `SetLineF2()` (code 0x40, no semi-trans) and a real
 *      `AddPrim()` (single evaluation).  Our target's asm has NEITHER a
 *      `jal SetLineF2` NOR a `jal AddPrim` — both are fully inlined, which
 *      is the key structural difference this draft encodes (code 0x42 =
 *      semi-trans LineF2 needs hand-set fields; AddPrim needs the classic
 *      macro body since a *variable* depth offset appears nowhere in the
 *      real AddPrim()-calling siblings).
 *
 *   2. src/ov_SC03_119/ov_SC03_119_jr_8017FB84.c func_80185944 — byte-MATCH
 *      (177/177 ins).  Its header names this exact tail idiom: "link-ins
 *      the packet into the current double-buffer's OT (the PSY-Q `addPrim`
 *      macro pair) and calls func_80016638", with `func_80016638(&guess_g_OrderingTables
 *      [*bidx*20], depth, 1)` as its literal call form (there depth=0x10
 *      constant, here depth=temp_v0_2).  Confirms the "3 lhu guess_g_DoubleBufferIndex,
 *      address cached / value reloaded" shape and the general addPrim(ot,p)
 *      == setaddr(p,getaddr(ot)); setaddr(ot,p) reading.
 *
 *   3. src/ov_SC03_119/ov_SC03_119_jr_8017FB84.c func_801860E8 (same TU,
 *      just above func_80185944) — its own header documents **Lever B**,
 *      byte-measured: "THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`),
 *      NOT `*(s32*)((u8*)&D_800A651C + i*20)`. With the pointer-arith
 *      spelling gcc allocates a phantom 8-byte stack temp that is never
 *      referenced... The temp only appears when the SAME lookup expression
 *      occurs in two statements; the ARRAY_REF form kills it." This was the
 *      load-bearing fix for this draft too — confirmed empirically here via
 *      the `cpp|cc1 … | grep '.frame'` pipeline (§162i's own diagnostic
 *      method): pointer-arith form gave `vars=16` (0x38 frame, +8 over
 *      target's 0x30); switching every `D_800A651C` reference to
 *      `D_800A651C[idx].a` ARRAY_REF form (using the `OtBlk` shape from
 *      engine_types.h:525, local-suffixed here since match_one compiles
 *      standalone) dropped it straight to `vars=8` (0x30, exact). This
 *      generalizes §162i1's "only a BLKmode local reserves frame space" law
 *      to a second, distinct anonymous-temp source (a raw-pointer-arith
 *      symbol expression repeated in 2 statements) — worth a cookbook
 *      addendum since §162i1 as written only covers dead-local pads.
 *
 * REGISTER-ALLOCATION LEVERS (found empirically, byte-verified against this
 * function's own .frame/.s, not inherited from the exemplars above):
 *   - `bidx` pinned to $8 ($t0): natural (unpinned) allocation put the
 *     shared guess_g_DoubleBufferIndex-address pointer in $a3 instead, cascading a
 *     one-register shift through the whole mask/index register set.
 *   - `mask1` (0xFFFFFF) pinned to $7 ($a3); `tag0` (the packet's old tag
 *     word, read once before the first addPrim half) pinned to $4 ($a0) —
 *     both needed to reproduce the target's exact a2/a3/t0/t1 register
 *     picks for the addPrim RMW pair.  `mask2` (0xFF000000) and `depth4`
 *     (temp_v0_2*4) are explicitly NOT pinned — pinning them re-introduced a
 *     2-instruction schedule swap between the depth<<2 and the 0xFF000000
 *     `lui`; left as plain (named, for depth4) / literal (for mask2)
 *     locals, natural allocation lands them correctly.
 *   - `rgb` (arg2, the color word) pinned to $16 ($s0): unpinned, arg2 and
 *     the &guess_g_CameraWsMatrix matrix address land in $s1/$s0 (swapped from target).
 *     `rgb`'s single SET made it a sched1 "birthing insn"
 *     (`birthing_insn_p`: `reg_n_sets==1`) — boosted to max priority in
 *     sched1's BACKWARD scan, which schedules a boosted insn late (cookbook
 *     "birthing-boost prologue-order" lever). A zero-byte non-volatile
 *     re-tie `__asm__("" : "=r"(rgb) : "0"(rgb));` placed immediately after
 *     `rgb = arg2;` gives it a 2nd SET (boost dead) with zero emitted code,
 *     and the 3-instruction prologue cluster (save $s0 / set $s0=arg2 / set
 *     $a0=0x10 for the alloc call) reorders to the target's exact sequence.
 *
 * INTEGRATION SURFACE (checked against destination TU
 * src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c):
 *   func_80010A08, SetRotMatrix, SetTransMatrix, RotTransPers, guess_g_CameraWsMatrix,
 *   guess_g_DoubleBufferIndex, guess_g_OrderingTables all match the TU's own existing extern spellings
 *   verbatim (grepped at TU lines 2448/2632-2633/4674 and the
 *   func_8018F694/func_8018F060 block). D_800A651C and func_80016638 have NO
 *   file-scope declaration anywhere in the TU (only ever appear inside other
 *   INCLUDE_ASM'd/unbanked functions) — declared here exactly as the
 *   func_801860E8/func_80185944 MATCHed precedent declares them: `OtBlk
 *   D_800A651C[]` (locally as `OtBlk_8018A974` — match_one compiles
 *   standalone without ../shared/engine_core.h; at bank time this collapses
 *   onto the TU's own already-visible `OtBlk` from engine_types.h:525,
 *   identical layout, a copy-edit not a fresh investigation) and
 *   `void func_80016638(void *a0, s32 a1, s32 a2)`.
 */

   /* == engine_types.h OtBlk (0x14) */

void func_8018A974(s32 arg0, s32 arg1, s32 arg2)
{
    extern s32 func_80010A08(s32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern s32 RotTransPers(s32, s32, s32 *, s32 *);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern void func_80016638(void *a0, s32 a1, s32 a2);

    s32 sp10;
    s32 sp14;
    s32 temp_v0_2;
    void *temp_v0;
    s32 ot;
    s32 depth4;
    u16 *bidx;
    u32 tag;

    temp_v0 = func_80010A08(0x10);
    *(s32 *)((u8 *)temp_v0 + 4) = arg2;
    *(u8 *)((u8 *)temp_v0 + 3) = 3;
    *(u8 *)((u8 *)temp_v0 + 7) = 0x42;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    temp_v0_2 = RotTransPers(arg0, temp_v0 + 8, &sp10, &sp14);
    if ((temp_v0_2 > 0) && (sp14 >= 0) &&
        (RotTransPers(arg1, temp_v0 + 0xC, &sp10, &sp14) > 0) && (sp14 >= 0)) {
        /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
        bidx = &aD800B9A02;
        depth4 = temp_v0_2 * 4;
        tag = *(u32 *)temp_v0;
        tag &= 0xFF000000;
        tag |= *(u32 *)(depth4 + ((s32)aOrderingTables[*bidx].unk4.v0.org)) & 0xFFFFFF;
        *(u32 *)temp_v0 = tag;
        ot = ((s32)aOrderingTables[*bidx].unk4.v0.org);
        *(u32 *)(depth4 + ot) =
            (*(u32 *)(depth4 + ot) & 0xFF000000) | ((u32)temp_v0 & 0xFFFFFF);
        func_80016638(&guess_g_OrderingTables[*bidx * 20], temp_v0_2, 1);
    }
}


void func_8018AB00(void)
{
    extern void guess_BuildCircle12Points(void *, unsigned short);
    extern CVECTOR D_801D57B0;
    extern CVECTOR D_801D57B4;
    extern CVECTOR D_801D3B08;
    extern CVECTOR D_801D3B0C;

    guess_BuildCircle12Points(&D_801D57B0, 0x80);

    D_801D57B0 = D_801D3B08;
    D_801D57B4 = D_801D3B0C;
}


extern CVECTOR D_801D57B0;
extern CVECTOR D_801D3B10;
extern CVECTOR D_801D3B08;

void func_8018AB74(void) {
    if (D_801D57B0.r == 0xFF) {
        D_801D57B0 = D_801D3B10;
    } else {
        D_801D57B0 = D_801D3B08;
    }
}



void func_8018ABD4(s32 target, u16 *cur, s32 step)
{
    s32 t;
    s32 diff;
    s32 mag;

    t = (target - *cur) & 0xFFF;
    if (t < 0x800) {
        diff = t;
    } else {
        diff = t | 0xF000;
    }
    if ((s16)diff >= 0) {
        mag = diff;
    } else {
        mag = -diff;
    }
    if ((s16)mag > (u16)step) {
        if ((s16)diff < 0) {
            *cur = *cur - step;
        } else {
            *cur = *cur + step;
        }
    } else {
        *cur = target;
    }
}


extern void func_801437D8(u16 *a0, Unkstruct_801343C4 *a1, SVECTOR *a2, s32 a3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u8 D_801CD460[];

void func_8018AC58(s32 arg0)
{
    s32 s0 = arg0;
    u16 sp10[4];

    sp10[0] = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u - 0x60;
    sp10[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
    sp10[3] = 0x3800;
    func_801437D8(s0 + 0x100, (s32)sp10, (s32)D_801CD460, 0);
    if ((((Unkstruct_801202A0 *)s0)->extD.kSC06_018_8018A61C.unk100 & 3) == 0) {
        guess_RequestSound(0xA9F, 0);
    }
}


extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern s32 rand(void);
extern void func_8018AD74(s32 a0, s32 a1, s32 a2, s32 a3);

void func_8018ACD4(s32 param_1)
{
    s32 v;
    s32 t;
    s32 w;

    v = func_8012B8A4((s16 *)param_1);
    func_8018AD74(param_1, 0x32, 2, (s16)v);
    t = v - 0x200;
    func_8018AD74(param_1, 0x33, 3, (s16)(t - (rand() & 0x3F0)));
    w = v + 0x200;
    func_8018AD74(param_1, 0x33, 2, (s16)(w + (rand() & 0x3F0)));
}


/* func_8018AD74 -- ov_SC06_018 / ov_SC06_018_jr_80187AEC.
 *
 * Keys (byte-proven, single-axis A/B on the pinned triple):
 * (1) The return of guess_SpawnActor is a PLAIN s32 (`addu $s0,$v0,$zero`), NOT a u16 --
 *     a `(u16)` cast mints the `andi $s0,$v0,0xffff` the target does not have.
 * (2) THE SCHEDULE LEVER (cookbook §30 #3 / §350 -- sched1's `birthing_insn_p`
 *     LAUNCH_PRIORITY boost). `obj`, `p4` and `&local_30` are all single-set pseudos, so
 *     all three get the max-priority boost; sched1 schedules the bb BACKWARD, so all three
 *     sink to the end of bb0 and the &local_30 `addiu` lands ABOVE the call, stealing the
 *     jal's delay slot (closeness 5, ADDRESSING/move!=jal).  One zero-byte NON-volatile
 *     re-tie on `obj`, placed as the FIRST statement of the if-body (a LATER basic block),
 *     gives it reg_n_sets==2, kills its boost, and the block re-orders to the target's
 *     `jal / move $s1,$a3` + `beqz / addiu $s2,$sp,0x10` pair.
 *     Placement is load-bearing: the same re-tie in bb0 (before the `if`) fixes the
 *     schedule but swaps the $s1/$s2 allocation (REGALLOC-PERM, closeness 5).
 *     Every pure-C second-set spelling (`obj = 0;` dead-reset per §3-1, `obj = obj;`,
 *     `obj += 0;`, `obj &= -1;`) is folded/deleted before reg_n_sets is computed and leaves
 *     the residual at 5 -- the asm re-tie is the only lever that reaches this.
 * (3) `m` is a POINTER LOCAL (the func_8018AF88 house idiom in this TU) so &local_30 lands
 *     in one callee-saved reg instead of being rematerialised at each use.
 * The typedef is guarded: the real definition is src/shared/engine_types.h (pulled in via
 * ../shared/engine_core.h), the guard only feeds a standalone match_one compile.
 */
#ifndef BFM_ENGINE_TYPES_H

#endif

void func_8018AD74(s32 p1, s32 p2, s32 p3, s32 p4)
{
    /* [T51] block-scoped decls (house idiom in this TU, cf. func_8018AF88): a file-scope
       decl of these symbols would constrain every LATER function in the object. */
    extern Blk20_8018AF88 D_800AE620;
    extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    extern void RotMatrixY(s32 a0, void *a1);
    extern VECTOR *ApplyMatrixLV(s32, s32, s32);
    extern u8 D_801CD468[];

    Blk20_8018AF88 local_30;   /* sp+0x10 */
    Blk20_8018AF88 *m;
    Unkstruct_801202A0 *obj;
    s32 out[3];                /* sp+0x30, only [0] and [2] used */

    local_30 = D_800AE620;
    obj = guess_SpawnActor((s16)p2, (s16)p3, p1);
    do { } while (0);  // !FAKE: do-while — its NOTE_INSN_LOOP_END ends cse1's extended block (cse.c:8054), so m below is not folded onto the struct copy's address pseudo (cse.c:846-862) and is set AFTER obj's copy: sched1 then ranks it last by LUID (sched.c:2428) (P36 S104 e5 minimum-lever)
    m = &local_30;
    if (obj != 0) {
        obj->unk8.i.hi.u = obj->unk8.i.hi.u - 0x80;
        RotMatrixY((s16)p4, m);
        ApplyMatrixLV((s32)m, (s32)&D_801CD468, (s32)out);
        CAST_WIDTH(s32, (u8 *)obj, 0x10) = out[0];
        obj->unk14.val = 0xFFD80000;
        CAST_WIDTH(s32, (u8 *)obj, 0x18) = out[2];
    }
}


void func_8018AE64(s32 param_1) {
    /* decls block-scoped ([T51] house idiom, cf. func_8018AF88); spellings are the
       TU-canonical ones from the atlas tu rows -- '?' lists stay unspecified. */
    extern s32 rand(void);
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
    extern void func_8018AF88(s32 a0);
    extern void func_8018B1D8(s32 a0);
    extern void func_8018B4D8(Unkstruct_801202A0 *a0);
    extern s32 D_801CD478[];
    extern s32 D_801CD47C[];
    s32 iVar2;
    s32 o2;
    u16 v;

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar2;
    if (iVar2 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else if (((Unkstruct_801202A0 *)param_1)->unk70.s < 0x10) {
        guess_InitModelObject(iVar2, D_801CD478[((Unkstruct_801202A0 *)param_1)->unk70.s]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u | 0x10;
        guess_ClearVelocityAndSetGravity(param_1);
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
            func_8018AF88(param_1);
        } else {
            func_8018B1D8(param_1);
        }
    } else {
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_801CD47C[rand() & 3]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u | 0x10;
        v = (rand() & 0x1F0) | 0x400;
        o2 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(u16 *)(o2 + 0x1C) = v;
        *(u16 *)(o2 + 0x1A) = v;
        *(u16 *)(o2 + 0x18) = v;
        guess_ClearVelocityAndSetGravity(param_1);
        func_8018B4D8(param_1);
    }
}


// @class: struct
// @unstuck(P36): none — §136c SIBLING-FIRST. Near-twin (byte-identical template) = func_80186160 in
//   src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c (same jr_8017C24C base overlay TU, still
//   nonmatching); the two differ only in the per-overlay D_ table symbol (D_801CD498 here vs
//   D_801BEF4C there). RotMatrixY/func_8012AD44 canonical decl forms lifted from
//   src/ov_SC06_008/ov_SC06_008_jr_8016AB6C.c ("extern void RotMatrixY(s32 a0, void *a1);") and
//   src/shared/engine_core.h; the ApplyMatrixLV cast-through-fnptr call form is lifted from the
//   banked func_80188B00 in this same TU. The D_800AE620 8-word struct copy (3+3+2 lw/sw
//   grouping) is the established whole-struct `local = D_800AE620;` idiom already used for this
//   exact symbol elsewhere (Blk20, renamed here to avoid clashing with the real typedef pulled
//   in via engine_core.h when this splices into the TU). The address of the local matrix is
//   cached in a POINTER LOCAL (T6) because it's used again across the intervening RotMatrixY
//   call -- that's what forces it into a callee-saved reg ($s1) instead of being recomputed as
//   `addiu $a0,$sp,0x10` at each use site.


extern s32 D_801CD498;

extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32, s32, s32);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 rand(void);

void func_8018AF88(s32 param_1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Blk20_8018AF88 D_800AE620;
    Blk20_8018AF88 local_30;
    Blk20_8018AF88 *m;
    s32 iVar1;
    s32 iVar2;

    local_30 = D_800AE620;
    iVar1 = func_8012B8A4((s16 *)param_1);
    m = &local_30;
    RotMatrixY(iVar1, m);
    ((void (*)(void *, void *, s32))ApplyMatrixLV)(m, &D_801CD498, param_1 + 0x10);
    ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFDC0000;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8018B65C.unkE0 = 0xFFDC0000;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
    iVar2 = rand();
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk106 = iVar2 & 0x70;
    iVar2 = rand();
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk108 = iVar2 & 0x70;
    func_8012AD44((s32 *)param_1, 1);
}


#include "common.h"

/* func_8018B060 -- ov_SC06_018; banked twin ov_SC06_032:func_80186238.
 * Keys:
 * (1) func_8012CC40 is fleet-canonical `void`; its $v0 is used, so both call
 *     sites go through the §17a-1 cast instead of redeclaring it.
 * (2) Case 0's if-body reads *(u16*)(p+0x34)+1 into a temp FIRST (that is what
 *     puts `lhu 0x34` ahead of `lw 0xE0` in the schedule).
 * (3) s32 pad[1] forces the 0x20 frame (same trick as func_80187AEC key (2)).
 */

extern s32 func_8012CC40(s32 arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8018B698(s32 a0);
extern s32  D_801CD490;

void func_8018B060(s32 param_1)
{
    s32 iVar;
    s32 pad[1];

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        iVar = ((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_801CD490);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0x106);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk108;
        if (iVar != 0) {
            u16 ns = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            ((Unkstruct_801202A0 *)param_1)->unk14.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8018B65C.unkE0 >> 1;
            CAST_WIDTH(s32, param_1, 0x18) = 0;
            CAST_WIDTH(s32, param_1, 0x10) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ns;
        }
        break;
    case 1:
        iVar = ((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_801CD490);
        func_8018B698(param_1);
        if (iVar != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        break;
    case 2:
        func_8018B698(param_1);
        if (guess_TickWaitTimer(param_1) != 0) {
            guess_FreeActor((void *)param_1);
        } else if (((Unkstruct_801202A0 *)param_1)->unk1C.s & 1) {
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) &= 0x7FFFFFFF;
        }
        break;
    }
}


   /* == engine_types.h OtBlk (0x14) */

/* Local standins for the shared types (src/shared/engine_types.h) that the real TU pulls in via
 * "../shared/engine_core.h" -- match_one's -Iinclude can't reach src/shared/, so these are typed
 * identically for the standalone compile only; the real TU already has both. */



/* STEP 0 magic-literal grep: aD800AE620_8018B1D8 / D_801CD40C / ApplyMatrixSV / func_8012AD44 turned up the
 * banked sibling func_80186160 (same TU) which establishes: the whole-struct
 * `local = aD800AE620_8018B1D8;` idiom (typed Blk20_8018AF88_80186160, from src/shared/engine_types.h), the
 * address of that local cached into a POINTER LOCAL (forced into $s1 because it's live across the
 * RotMatrixY call and reused as ApplyMatrixSV's a0), and the `func_8012AD44((s32 *)param_1, N)`
 * call-through form. D_801CD40C here is a per-overlay array of SVECTOR (indexed *8 = sizeof(SVECTOR)),
 * unrelated to the scalar u8 D_801CD40C seen in ov_SC03_104 (different overlay, same address).
 */

extern void RotMatrixY(s32 a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 rand(void);

void func_8018B1D8(s32 param_1)
{

    extern Blk20_8018AF88_80186160 D_800AE620;
    extern SVECTOR D_801CD40C[];
    Blk20_8018AF88_80186160 local_38;
    Blk20_8018AF88_80186160 *m;
    SVECTOR out;
    s32 rotY;
    s32 t;
    s16 v1;

    local_38 = D_800AE620;
    rotY = rand() & 0x1F0;
    m = &local_38;
    RotMatrixY(rotY, m);
    ApplyMatrixSV(m, &D_801CD40C[((Unkstruct_801202A0 *)param_1)->unk70.s], &out);

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.i.hi.u + (u16)out.vx;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.i.hi.u + (u16)out.vy;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.i.hi.u + (u16)out.vz;

    CAST_WIDTH(s32, param_1, 0x10) = (s32)out.vx << 12;
    t = -(((rand() & 0x3F) << 12) + 0x200000);
    ((Unkstruct_801202A0 *)param_1)->unk14.val = t;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8018B65C.unkE0 = t;
    CAST_WIDTH(s32, param_1, 0x18) = (s32)out.vz << 12;

    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk108 = rand() & 0xF0;
    v1 = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = v1;

    func_8012AD44((s32 *)param_1, 2);
}



extern s32 func_8012CC40(s32 arg0, s32 arg1);   /* fleet-canonical: void; $v0 used -> cast at use */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8018B714(Unkstruct_801202A0 *a0);

void func_8018B330(s32 param_1)
{

    extern s32 D_801CD4A8;
    s32 iVar;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        iVar = ((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_801CD4A8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0x106);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk108;
        if (iVar != 0) {
            u16 ns = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            ((Unkstruct_801202A0 *)param_1)->unk14.val = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8018B65C.unkE0 >> 1;
            CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) >> 1;
            CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) >> 1;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ns;
        }
        func_8018B714(param_1);
        break;
    case 1:
        iVar = ((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_801CD4A8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0x106);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk108;
        if (iVar != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
        }
        func_8018B714(param_1);
        break;
    case 2:
        if (guess_TickWaitTimer(param_1) != 0) {
            guess_FreeActor((void *)param_1);
        } else if (((Unkstruct_801202A0 *)param_1)->unk1C.s & 1) {
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) &= 0x7FFFFFFF;
        }
        break;
    }
}


#include "common.h"




extern Blk20_8018AF88 D_800AE620;
extern void RotMatrixY(s32 a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 rand(void);

#define SHARED_FN func_8018B4D8
#include "../shared/ov/cls_7c7851413170.h"
#undef SHARED_FN



extern void (*D_801CD4B0[])(void);

void func_8018B65C(void *a0) {
    D_801CD4B0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_801437D8(u16 *a0, Unkstruct_801343C4 *a1, SVECTOR *a2, s32 a3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u8 D_801CD4C0[];

void func_8018B698(s32 arg0)
{
    s32 s0 = arg0;
    u16 sp10[4];

    sp10[0] = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u - 0x40;
    sp10[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
    sp10[3] = 0x3000;
    func_801437D8(s0 + 0xFE, (s32)sp10, (s32)D_801CD4C0, 0);
    if ((((Unkstruct_801202A0 *)s0)->unkFE.u & 3) == 0) {
        guess_RequestSound(0xA9F, 0);
    }
}


#define SHARED_FN func_8018B714
#include "../shared/ov/cls_765d1171e4fd.h"
#undef SHARED_FN


   /* 8 bytes, align 2 -> lwl/lwr block move */
   /* == engine_types.h OtBlk (0x14) */



extern u8 D_801CD4C8[];
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 func_8018BFA8(Rot1CDC *a0, SVECTOR *a1, SVECTOR *a2);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern void func_8018B8B0(s32 param_1);

void func_8018B774(void *a0)
{
    void *s1 = a0;
    s32 s0;
    s16 v[4];
    u16 out[4];
    s32 flg[4];
    s32 v0;
    s32 v1;
    s32 v2;

    do { v0 = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    ((Unkstruct_801202A0 *)s1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((s32)s1);
        return;
    }

    func_8001C2C4(v0);

    ((Unkstruct_801202A0 *)s1)->extD.kSC06_018_8018BB18.unk100 = *(u16 *)((s32)((Unkstruct_801202A0 *)s1)->unk64 + 0x36);

    SetRotMatrix((void *)(*(s32 *)((s32)((Unkstruct_801202A0 *)s1)->unk64 + 0x20) + 0x34));
    SetTransMatrix((void *)(*(s32 *)((s32)((Unkstruct_801202A0 *)s1)->unk64 + 0x20) + 0x34));

    RotTransSV(D_801CD4C8, v, flg);

    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = v[0];
    ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u = v[1];
    ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = v[2];
    ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC06_018_8018BB18.unkE0.val = ((Unkstruct_801202A0 *)s1)->unk64->blkDC.f.extC.kSC06_018_8018A61C.unkE0.val;
    ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC06_018_8018BB18.unkE4.val = ((Unkstruct_801202A0 *)s1)->unk64->blkDC.f.extC.kSC06_018_8018A61C.unkE4.val;

    s0 = (s32)s1 + 0xE0;
    func_8018BFA8((s32)&flg[2], (s32)v, s0);

    v0 = flg[2];
    v1 = ((Unkstruct_801202A0 *)s1)->unk20.p;
    *(s16 *)(v1 + 0x10) = v0;
    v1 = ((Unkstruct_801202A0 *)s1)->unk20.p;
    *(s16 *)(v1 + 0x12) = v0 >> 16;

    v2 = ((Unkstruct_801202A0 *)s1)->unk20.p;
    *(s16 *)(v2 + 0x14) = 0;
    guess_UpdateActorModelMatrix((s32)s1);

    CAST_WIDTH(s16, (s32)s1, 0xE8) = 0;
    *(s16 *)((s32)s1 + 0xEA) = 0;
    func_8012F038(((Unkstruct_801202A0 *)s1)->unk20.p + 0x34, (s16 *)s0, out);

    v0 = out[2];
    ((Unkstruct_801202A0 *)s1)->unkFE.s = -v0;
    func_8018B8B0(s1);
}


#include "common.h"

extern void func_8018BBB8(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8018B8B0(s32 param_1)
{
    *(u16 *)(param_1 + 0xE6) = 0x800;
    func_8018BBB8(param_1);
    guess_RequestSound(0xAE4, 0);
    func_8012AD44((s32 *)param_1, 1);
}



extern CVECTOR D_801D57B0;

void func_8018B8F8(s32 param_1)
{
    extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
    extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    s32 s0;
    s32 k;
    u16 t;

    s0 = (s32)guess_AllocSpriteObjectHigh();
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
        guess_InitObjectKind6(s0, &D_801D57B0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        k = 0x50000000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        CAST_WIDTH(s32, (s32)s0, 4) |= k;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x80;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x80;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC006;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = t;
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
    func_8012AD44((s32 *)param_1, 2);
}


extern void guess_RequestSound(s32 arg0, s32 arg1);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_8018B998
#include "../shared/ov/cls_75ca7bd488ff.h"
#undef SHARED_FN


extern u16 D_80126B96;
extern s16 D_80126B98;

void func_8018B9D4(s32 param_1)
{
    struct { u16 a; u16 b; s16 c; u16 d; } t1;
    struct { u16 a; u16 b; s16 c; u16 d; } t2;

    func_8018BCC4((void *)param_1, 0, (u16 *)(param_1 + 0xE8), 0x81818);
    func_8018BCC4((void *)param_1, 1, (u16 *)(param_1 + 0xE8), 0x204040);
    t1.b = 0;
    t1.a = 0;
    t1.c = -CAST_WIDTH(u16, param_1, 0xE8);
    t2.b = 0;
    t2.a = 0;
    t2.c = -*(u16 *)(param_1 + 0xEA);
    if (func_8012DEB8(param_1, &t1, &t2) != 0) {
        D_80126B96 = 0x4018;
        D_80126B98 = 0x96;
    }
    if (*(s16 *)(param_1 + 0xEA) < ((Unkstruct_801202A0 *)param_1)->unkFE.s) {
        *(s16 *)(param_1 + 0xEA) += 0x40;
        if (*(s16 *)(param_1 + 0xEA) >= ((Unkstruct_801202A0 *)param_1)->unkFE.s) {
            *(s16 *)(param_1 + 0xEA) = ((Unkstruct_801202A0 *)param_1)->unkFE.s;
            func_8018BC40(param_1);
        }
    } else {
        CAST_WIDTH(s16, param_1, 0xE8) += 0x40;
        if (CAST_WIDTH(s16, param_1, 0xE8) < ((Unkstruct_801202A0 *)param_1)->unkFE.s) {
            return;
        }
        if (((Unkstruct_801202A0 *)param_1)->unkCC.val != 0) {
            guess_ZeroMemory((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val, 0x38);
        }
        ((Unkstruct_801202A0 *)param_1)->unk64->unkD0.val = 0;
        guess_FreeActor((void *)param_1);
    }
}


extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void (*D_801CD4D0[])(void);

void func_8018BB18(void *a0) {
    D_801CD4D0[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if ((((Unkstruct_801202A0 *)a0)->unk64->unk36.s != ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_8018BB18.unk100) ||
            (((Unkstruct_801202A0 *)a0)->unk64->unk2.u == 4)) {
            if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
                guess_ZeroMemory((void *)(((Unkstruct_801202A0 *)a0)->unkCC.val), 0x38);
            }
            guess_FreeActor(a0);
        }
    }
}


void func_8018BBB8(s32 a0)
{
    short buf[4];
    s32 p;

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    buf[3] = 0xC;

    p = func_8018D364(buf, 0, 0x40C0C0);
    if (p != 0) {
        *(u16 *)(*(s32 *)(p + 0x20) + 0x2C) = 0xC006;
        *(s32 *)(*(s32 *)(p + 0x20) + 0x4) |= 0x50000000;
        *(s16 *)(*(s32 *)(p + 0x20) + 0x18) = 0xA00;
    }
}


#define SHARED_FN func_8018BC40
#include "../shared/ov/cls_6283fd0b43b5.h"
#undef SHARED_FN


   /* == engine_types.h OtBlk (0x14) */

/* func_8018BCC4 -- MATCH (185 ins, relocation-masked).
 *
 * Three load-bearing spellings, all verified by byte-diff:
 *
 *  (a) `pad_lo[4]` -- the target's var area starts 0x20 BELOW `sv`. Without a
 *      32-byte leading local the frame is 0x98 instead of 0xB8 and every
 *      sp-relative offset is short by 0x20 (134/185 mismatched). gcc-2.7.2
 *      still reserves the slot for an unreferenced aggregate, so any 32-byte
 *      aggregate declared first reproduces the layout.
 *
 *  (b) 4th param declared `u32 col` (a SCALAR whose address is taken), NOT a
 *      4-byte struct by value, together with the `arg0->mtx` COMPONENT_REF.
 *      Both spellings emit identical instructions, but they change gcc-2.7.2's
 *      alias heuristic in alias.c:true_dependence -- "a varying struct ref does
 *      not conflict with a fixed scalar ref". With a struct param the 0xC4 home
 *      slot MEM is MEM_IN_STRUCT_P, so `sw $a3,0xC4($sp)` stays dependent on
 *      `lw 0x20($s1)` and sched1 cannot sink it (3 mismatched at idx 11-13).
 *      Scalar-param home slot (not in-struct, non-varying) + struct-member load
 *      (in-struct, varying) => independent => the store sinks to idx 13. MATCH.
 *
 *  (c) SVec/CVec have alignment 2 / 1, which is what makes the plain struct
 *      assignments lower to lwl/lwr + swl/swr block moves (cookbook 48-C2).
 */

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void func_8018C090(Src_80017294 *a0);

   /* 8 bytes, align 2 -> lwl/lwr block move */
        /* 4 bytes, align 1 */



void func_8018BCC4(Ent_80186E9C_8018BCC4 *arg0, s32 arg1, u16 *arg2, u32 col)
{

    extern SVec_80186E9C_8018BCC4 D_801CD4E0[];
    SVec_80186E9C_8018BCC4 pad_lo[4];   /* unused 32-byte leading local (frame filler) */
    SVec_80186E9C_8018BCC4 sv;
    SVec_80186E9C_8018BCC4 out[6];
    Quad_80186E9C_8018BCC4 q;
    long flag;
    SVec_80186E9C_8018BCC4 *p;
    s32 i;

    SetRotMatrix((u8 *)arg0->unk20.m + 0x34);
    SetTransMatrix((u8 *)arg0->unk20.m + 0x34);

    p = &D_801CD4E0[(arg1 & 1) * 3];

    for (i = 0; i < 3; i++) {
        sv.vx = p[i].vx;
        sv.vy = p[i].vy;
        sv.vz = -arg2[0];
        RotTransSV(&sv, &out[i], &flag);
    }
    for (i = 0; i < 3; i++) {
        sv.vx = p[i].vx;
        sv.vy = p[i].vy;
        sv.vz = -arg2[1];
        RotTransSV(&sv, &out[i + 3], &flag);
    }

    q.unk20.v2.unk0 = *(CVec_80186E9C_8018BCC4 *)&col;
    q.flags.u = 0x50000000;

    q.unk0.v1.unk0[0] = out[0]; q.unk0.v1.unk0[1] = out[1]; q.unk0.v1.unk0[2] = out[3]; q.unk0.v1.unk0[3] = out[4];
    func_8018C090(&q);
    q.unk0.v1.unk0[0] = out[1]; q.unk0.v1.unk0[1] = out[2]; q.unk0.v1.unk0[2] = out[4]; q.unk0.v1.unk0[3] = out[5];
    func_8018C090(&q);
    q.unk0.v1.unk0[0] = out[2]; q.unk0.v1.unk0[1] = out[0]; q.unk0.v1.unk0[2] = out[5]; q.unk0.v1.unk0[3] = out[3];
    func_8018C090(&q);
}



extern s32 ratan2(s32 a0, s32 a1);
extern s32 rcos(s32 a0); /* rsin-like: angle (0..0xFFF) -> 1.12 fixed */
extern s32 rsin(s32 a0); /* rcos-like: angle (0..0xFFF) -> 1.12 fixed */

/* The 4-byte destination is a PACKED PAIR of angles held entirely in ONE saved register
 * ($s4) across all three calls — that is what produces the target's
 *   andi $s4,$s4,0xFFFF   (read of the still-uninitialized local, hoisted into the prologue)
 *   ... or  $s4,$s4,ang<<16      -> t.hi = yaw
 *   ... and $s4,$s4,0xFFFF0000 / or $s4,$s4,ang&0xFFFF  -> t.lo = pitch
 * A `struct { s16 lo, hi; }` has align 2 -> BLKmode-ish handling: gcc spills it to the stack
 * and stores it with lwl/lwr + swl/swr (54 ins, 53 mismatched). Two 16-bit BITFIELDS in a
 * u32 container give the SImode, align-4 struct gcc keeps in a register. */

/* a0 = destination packed-angle word, a1 = "from" entity, a2 = "to" entity.
 * Both entities carry 16.16 fixed-point x/y/z at +0/+4/+8; the s16 reads at +2/+6/+0x4 are
 * the integer halves. Returns the destination pointer — the return value is REAL: without it
 * gcc stores with `sw $s4,0($s3)` (57 ins) instead of the target's
 *   addu $v0,$s3,$zero ; sw $s4,0($v0)   (the return-value copy that the store's base coalesces onto).
 * The flattened `dz` reuse at the end is also load-bearing: making the (dz*sin + dx*cos)>>12
 * temp its OWN variable gives it $a1 for the whole chain; reusing `dz` extends that allocno so
 * it lands in $s5 exactly as the target does (`sra $s5,$v0,12` / `negu $a1,$s5`), and it also
 * demotes dz's priority so the saved-reg order comes out $s3=out, $s4=t, $s5=dz. */
#define SHARED_FN func_8018BFA8
#include "../shared/ov/cls_d63339dc82e5.h"
#undef SHARED_FN











#define SHARED_FN func_8018C090
#include "../shared/ov/cls_05afac2e10ed.h"
#undef SHARED_FN


extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern u8 D_801CD4C8[];


void func_8018C190(s32 param_1) {
    MATRIX m;
    SVECTOR sv;
    SVECTOR sv2; /* frame slot only */
    SVECTOR buf40;
    SVECTOR rot;
    s32 flg[4];
    s32 dx, dy, dz;
    s32 ang;
    s32 r1, r2, r3;
    s32 t;

    SetRotMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34));
    SetTransMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34));
    RotTransSV(D_801CD4C8, &sv, flg);

    dz = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8018BB18.unkE4.i.lo - (s16)sv.vz;
    dx = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8018BB18.unkE0.i.lo - (s16)sv.vx;
    dy = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8018BB18.unkE0.i.hi - (s16)sv.vy;

    ang = (ratan2(-dz, dx) - 0x400) & 0xFFF;
    t &= 0xFFFF;
    t |= ang << 16;

    r1 = rcos(ang);
    r2 = rsin(ang);
    dz = (dz * r1 + dx * r2) >> 12;
    r3 = ratan2(dy, -dz);
    t &= 0xFFFF0000;
    t |= r3 & 0xFFFF;
    flg[2] = t;

    rot.vx = t;
    rot.vy = t >> 16;
    rot.vz = 0;
    ((void (*)(void *, void *))RotMatrixZYX)(&rot, &m);

    m.t[0] = sv.vx;
    m.t[1] = sv.vy;
    m.t[2] = sv.vz;

    SetRotMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34));
    SetTransMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34));
    func_8012F038(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34, (short *)(param_1 + 0xE0), &buf40.vx);

    ((Unkstruct_801202A0 *)param_1)->unkFE.s = -buf40.vz;
}




void func_8018C310(void)
{
    extern Blip_8018F694 D_801D55B0[];
    Blip_8018F694 *bp = D_801D55B0;
    s32 i = 0x1F;

    do {
        bp->tm = 0;
        bp++;
        i--;
    } while (i >= 0);
}



void func_8018C334(s32 param_1, s32 param_2)
{
    extern u8 D_801D55B0[];

    u8 *p;
    s32 i;
    s32 c;

    p = D_801D55B0;
    i = 0;
    do {
        i++;
        if (((Blip_8018F694 *)p)->tm == 0) {
            *(Unkstruct_8013B83C *)(p + 8) = *(Unkstruct_8013B83C *)(((u8 *)param_1) + 0);
            *(CVECTOR *)p = CAST_NONSTRUCT(CVECTOR, ((u8 *)&param_2), 0);
            c = p[0] >> 3;
            p[4] = c;
            if (c == 0) {
                p[4] = 1;
            }
            c = p[1] >> 3;
            p[5] = c;
            if (c == 0) {
                p[5] = 1;
            }
            c = p[2] >> 3;
            p[6] = c;
            if (c == 0) {
                p[6] = 1;
            }
            break;
        }
        p += 0x10;
    } while (i < 0x20);
}


#include "common.h"

/* ---- types (TU-canonical: Blip_8018F694 / UVEC_8018F694 / PTag_8018F694 /
 * TPage_8018F694 ALL already live in src/shared/engine_types.h:724/1094/941/1073,
 * reached from the destination TU via "../shared/engine_core.h" — DROP this whole
 * typedef block when banking.) */











void func_8018C3F8(void)
{
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern s32 func_80010A08(s32);
    extern void func_8018C7A8(UVEC_8018F694 *, UVEC_8018F694 *,
                              Blip_8018F694 *, PrimTag *);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern Blip_8018F694 D_801D55B0[];

    UVEC_8018F694 sxy;
    UVEC_8018F694 p0;
    UVEC_8018F694 p1;
    long flag;
    long otz;
    s32 i;
    PrimTag *ot;
    PrimTag *otp;
    Blip_8018F694 *bp;
    s32 t, c, d, z, x, n;

    ot = (PrimTag *)&D_800A6610[(aD800B9A02) << 14];
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    bp = D_801D55B0;

    for (i = 0; i < 32; i++, bp++) {
        t = bp->tm;
        if (t != 0) {
            gte_ldv0(&bp->vx);
            gte_rtps();
            gte_stsxy((long *) &sxy);
            gte_stflg(&flag);
            gte_stszotz(&otz);
            if ((u16) (sxy.unk0.v1.unk0 + 0x200) < 0x401 &&
                (u16) (sxy.unk0.v1.unk2 + 0x180) < 0x301 &&
                (u32) (otz - 0x10) < 0x1000) {
                z = otz - 0x10;
                c = (s16)t >> 6;
                d = (t * 3) >> 8;
                otp = (PrimTag *) ((s32) ot + (z << 2));

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 - c;
                p0.unk0.v1.unk2 = sxy.unk0.v1.unk2 - c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 + d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                func_8018C7A8(&p0, &p1, bp, otp);

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 + d;
                func_8018C7A8(&p0, &p1, bp, otp);

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 + c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 - d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                func_8018C7A8(&p0, &p1, bp, otp);

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 + d;
                func_8018C7A8(&p0, &p1, bp, otp);

                p0.unk0.v1.unk2 = sxy.unk0.v1.unk2 + c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 - d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                func_8018C7A8(&p0, &p1, bp, otp);

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 - d;
                func_8018C7A8(&p0, &p1, bp, otp);

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 - c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 + d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                func_8018C7A8(&p0, &p1, bp, otp);

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 - d;
                func_8018C7A8(&p0, &p1, bp, otp);

                {
                    DRM *tp = (DRM *) func_80010A08(8);
                    setlen(tp, 1);
                    tp->code0 = 0xE1000020;
                    setaddr(tp, otp->b.addr);
                    otp->b.addr = (u32) tp;
                }

                n = bp->r;
                x = n - bp->dr;
                n = x;
                if (x < 0) { n = 0; }
                bp->r = n;
                n = bp->g;
                x = n - bp->dg;
                n = x;
                if (x < 0) { n = 0; }
                bp->g = n;
                n = bp->b;
                x = n - bp->db;
                n = x;
                if (x < 0) { n = 0; }
                bp->b = n;
                x = n | (bp->r | bp->g);
                if ((u8) x == 0) {
                    bp->tm = 0;
                }
            }
        }
    }
}


void func_8018C7A8(u16 *param_1, u16 *param_2, u8 *param_3, u32 *param_4)
{
    u8 *p;
    u32 tag;
    register u32 mask1 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:lreg-priority
    u32 mask2;
    p = func_80010A08(0x10);
    p[3] = 0x3;
    p[7] = 0x42;
    p[4] = param_3[0];
    p[5] = param_3[1];
    p[6] = param_3[2];
    ((LineF2_80015F04 *)p)->x0.u = param_1[0];
    ((LineF2_80015F04 *)p)->y0.u = param_1[1];
    ((LineF2_80015F04 *)p)->x1.u = param_2[0];
    ((LineF2_80015F04 *)p)->y1.u = param_2[1];
    tag = ((LineF2_80015F04 *)p)->unk0.v1.unk0;
    mask1 = 0xFFFFFF;
    mask2 = 0xFF000000;
    ((LineF2_80015F04 *)p)->unk0.v1.unk0 = (tag & mask2) | (*param_4 & mask1);
    *param_4 = (*param_4 & mask2) | ((u32)p & mask1);
}


void func_8018C884(void) {
}

extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern void func_8018ABD4(s32 target, u16 *cur, s32 step);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32  func_8018A86C(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u16 guess_g_PlayerPosX[0]; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_8018C88C(s32 param_1)
{
    s32 ent;
    s32 state;
    s16 t;

    ent = param_1;
    state = ((Unkstruct_801202A0 *)ent)->unk34.u;
    switch (state) {
    case 0:
        t = func_8012B8A4((s16 *)ent);
        ((Unkstruct_801202A0 *)ent)->extD.kSC06_018_8018A61C.unk106.s = t;
        func_8018ABD4(t, (u16 *)(((Unkstruct_801202A0 *)ent)->unk20.p + 0x12), 0x20);
        guess_UpdateActorModelMatrix(ent);
        CAST_WIDTH(u16, ent, 0xE0) = guess_g_PlayerPosX[0];
        *(u16 *)(ent + 0xE2) = guess_g_PlayerPosY - 0x38;
        CAST_WIDTH(u16, ent, 0xE4) = guess_g_PlayerPosZ;
        if (func_8018A86C(ent) != 0) {
            ((Unkstruct_801202A0 *)ent)->unkD0.val = (s32)guess_SpawnActorNoArg(0x30E, ent);
            (((Unkstruct_801202A0 *)ent)->unk34.u)++;
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)ent)->unkD0.val == 0) {
            ((Unkstruct_801202A0 *)ent)->unk1C.s = 0x10;
            (((Unkstruct_801202A0 *)ent)->unk34.u)++;
        }
        break;
    case 2:
        if (guess_TickWaitTimer(ent) != 0) {
            ((Unkstruct_801202A0 *)ent)->extD.kSC06_018_8018A61C.unk108 = 0;
            ((Unkstruct_801202A0 *)ent)->unk34.u = 0;
        }
        break;
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_801437D8(u16 *a0, Unkstruct_801343C4 *a1, SVECTOR *a2, s32 a3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u8 D_801CD43C[];

void func_8018C9B0(s32 arg0)
{
    s32 s0 = arg0;
    u16 sp10[4];

    guess_ApplyAccelAndVelocity(s0);
    sp10[0] = CAST_SIGN(u16, s0, 6);
    sp10[1] = CAST_SIGN(u16, s0, 0xA);
    sp10[2] = CAST_SIGN(u16, s0, 0xE);
    sp10[3] = 0x3000;
    func_801437D8(s0 + 0x100, (s32)sp10, (s32)D_801CD43C, 0);
    if ((((Unkstruct_80126B58 *)s0)->unk100.u & 3) == 0) {
        guess_RequestSound(0xA9F, 0);
    }
    if (guess_TickWaitTimer(s0) != 0) {
        guess_FreeActor((void *)s0);
    }
}


void func_8018CA44(s32 param_1)
{
    if (guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor((void *)param_1);
    } else {
        guess_ApplyAccelAndVelocity(param_1);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0x106);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) = *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk108;
    }
}


extern void func_8018C334(s32 a0, s32 a1);
extern void func_8018B8F8(s32 a0);

void func_8018CABC(s32 param_1)
{
    s16 t;

    func_8018C334(param_1 + 0xE0, 0x4040FF);
    t = *(s16 *)(param_1 + 0xE6);
    t = t - 0x100;
    *(s16 *)(param_1 + 0xE6) = t;
    if (t == 0) {
        func_8018B8F8(param_1);
    }
}


void func_8018CB14(s32 param_1)
{
    s32 var_a0;
    s16 var_v0;

    var_a0 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    if (var_a0 != 0) {
        var_v0 = *(s16 *)(var_a0 + 0x18);
        if (var_v0 < 0x500) {
            *(s16 *)(var_a0 + 0x18) = var_v0 + 0xC0;
            *(u16 *)(var_a0 + 0x1A) = *(u16 *)(var_a0 + 0x1A) + 0xC0;
        }
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        func_8018B998(param_1);
    }
}


extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_8018CC88(void *a0);
extern void func_8018CD04(void *a0);

void func_8018CB88(void *a0) {
    if (CAST_SIGN(u16, (s32)a0, 0x2) == 0) {
        func_8018CC88(a0);
        return;
    }

    if (((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s -= 1;
        guess_AddVelocityToPos((s32)a0);

        if (*(s16 *)((s32)a0 + 0x32) == 0) {
            u16 t = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u + 0x1000;
            if (t >= 0x1001) {
                func_801292C8((s32)a0);
                return;
            }
        }
    } else {
        func_801292C8((s32)a0);
        return;
    }

    ((Unkstruct_8011DB30 *)a0)->unk14.val.s += CAST_WIDTH(s32, (s32)a0, 0x34);
    *(u16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x14) += CAST_WIDTH(u16, (s32)a0, 0x30);
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unk8.u = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkA.u = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkC.u = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
    func_8018CD04((void *)((Unkstruct_8011DB30 *)a0)->unk20.val);
}




#define SHARED_FN func_8018CC88
#include "../shared/multi/cls_8a0abe57a31e.h"
#undef SHARED_FN


#define RD16(p) (((Unkstruct_8018CD04 *)(p))->h)
#define RW32(p) (((PrimTag *)(p))->w)

void func_8018CD04(void *a0)
{
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern void RotMatrixZ(s32 a0, void *a1);

    u8 stk[0x60];                        /* sp+0x10 .. sp+0x6F */
    u32 flags;
    u32 idx;
    u32 ot;
    u32 t2;
    u8 *pkt;
    u8 *p1;
    u8 *p2;
    u8 *pkb;
    s32 d;
    u32 *otp;

    u8 *rotm;

    flags = ((Unkstruct_800B5BD8 *)a0)->head.unk4.u;
    rotm = &guess_g_CameraWsMatrix;

    gte_SetRotMatrix(rotm);
    gte_SetTransMatrix(rotm);
    gte_ldv0((s32)a0 + 8);
    gte_rtps();
    gte_stsxy(stk);
    gte_stflg(stk + 0x48);
    gte_stsz(stk + 0x4c);
    gte_stszotz(stk + 0x50);

    if ((((Unkstruct_8017E2EC_3 *)stk)->unk48 & 0xFFFFEFFF) == 0) {
        idx = ((Unkstruct_8017E2EC_3 *)stk)->unk50 + 1;
        ot = (u32)&D_800A6610[(aD800B9A02) << 14];
        {
            u16 flags2 = ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u;
            if ((flags2 & 0xC000) != 0) {
                if ((flags2 & 0xC000) == 0xC000) {
                    idx = idx - (flags2 & 0xFFF);
                    if ((s32)idx < 0) idx = 0;
                } else {
                    idx = idx + (flags2 & 0xFFF);
                }
            }
        }

        if (idx < 0x1000) {
            d = (s32)&stk[0x08];

            ((Unkstruct_8017E2EC_3 *)stk)->unk8 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unkA = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkC = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkE = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk10 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unk12 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk14 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk16 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk18 = 0x1000;
            ((Unkstruct_8017E2EC_3 *)stk)->unk24 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk20 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk1C = 0;

            RotMatrixZ(((Unkstruct_800B5BD8 *)a0)->head.unk10.w.unk14.s, (void *)d);
            gte_SetRotMatrix((void *)d);
            gte_SetTransMatrix((void *)d);

            ((Unkstruct_8017E2EC_3 *)stk)->unk28 = 0x20;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2A = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2C = (s16)((Unkstruct_8017E2EC_3 *)stk)->unk4C;
            gte_ldv0(stk + 0x28);
            gte_rtps();
            gte_stsxy(stk + 0x54);

            d = (u16)((s16)(RD16(stk + 0x54)) >> 3);
            d |= (s32)((s16)(RD16(stk + 0x56)) >> 3) << 16;

            pkt = D_800A5E60;
            p1 = pkt + 0x18;
            *(u8 *)(pkt + 0x3) = 5;
            *(u8 *)(pkt + 0x7) = 0x28;
            *(u8 *)(p1 + 0x3) = 5;
            t2 = flags & 0x40000000;
            *(u8 *)(p1 + 0x7) = 0x28;
            if (t2 != 0) {
                *(u8 *)(pkt + 0x7) = *(u8 *)(pkt + 0x7) | 2;
                *(u8 *)(p1 + 0x7) = *(u8 *)(p1 + 0x7) | 2;
            }
            *(u8 *)(pkt + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(pkt + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(pkt + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;
            *(u8 *)(p1 + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(p1 + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(p1 + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;

            *(s16 *)(pkt + 0x8) = RD16(stk) + RD16(stk + 0x54);
            *(s16 *)(pkt + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x56);
            *(s16 *)(pkt + 0xc) = RD16(stk) - (d >> 16);
            *(s16 *)(pkt + 0xe) = RD16(stk + 0x02) + d;
            *(s16 *)(pkt + 0x10) = RD16(stk) + (d >> 16);
            *(s16 *)(pkt + 0x12) = RD16(stk + 0x02) - d;
            *(s16 *)(pkt + 0x14) = RD16(stk) - RD16(stk + 0x54);
            *(s16 *)(pkt + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0x8) = RD16(stk) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x54);
            *(s16 *)(p1 + 0xc) = RD16(stk) - d;
            *(s16 *)(p1 + 0xe) = RD16(stk + 0x02) - (d >> 16);
            *(s16 *)(p1 + 0x10) = RD16(stk) + d;
            *(s16 *)(p1 + 0x12) = RD16(stk + 0x02) + (d >> 16);
            *(s16 *)(p1 + 0x14) = RD16(stk) + RD16(stk + 0x56);
            *(s16 *)(p1 + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x54);

            /* addPrim(otp, pkt); addPrim(otp, p1); */
            otp = (u32 *)((idx << 2) + ot);
            ((P_TAG *)pkt)->addr = ((P_TAG *)otp)->addr;
            ((P_TAG *)otp)->addr = (u32)pkt;
            ((P_TAG *)p1)->addr = ((P_TAG *)otp)->addr;

            pkb = D_800A5E60;
            p2 = pkb + 0x30;
            D_800A5E60 = p2;
            ((P_TAG *)otp)->addr = (u32)p1;

            if (t2 != 0) {
                D_800A5E60 = pkb + 0x38;
                *(u8 *)(p2 + 3) = 1;
                RW32(p2 + 4) = ((flags >> 23) & 0x60) | 0xE1000000;
                ((P_TAG *)p2)->addr = ((P_TAG *)otp)->addr;
                ((P_TAG *)otp)->addr = (u32)p2;
            }
        }
    }
}


// @class: loose-typing
// @unstuck(P36): none — MATCH (99 ins). short* for param_2/param_3: gcc emits lh where sign is live (<<1 for signed div), lhu where truncated to short (arith result / direct copy)

extern int rand(void);
extern int func_8018D364(short *pos, Blk16_956C *a1, int a2);

void func_8018D1A4(unsigned short *param_1, short *param_2, short *param_3,
                   unsigned int param_4, int param_5)
{
    int r;
    int d;
    short buf[4];
    int p;

    if ((*param_1 & (short)((1 << param_4) - 1)) == 0) {
        r = rand();
        d = param_3[0] << 1;
        buf[0] = (param_2[0] + (r % d)) - param_3[0];
        r = rand();
        d = param_3[1] << 1;
        buf[1] = (param_2[1] + (r % d)) - param_3[1];
        r = rand();
        d = param_3[2] << 1;
        buf[2] = (param_2[2] + (r % d)) - param_3[2];
        buf[3] = param_3[3];
        p = func_8018D364(buf, 0, param_5);
        if (p != 0) {
            ((RenderHead *)*(int *)(p + 0x20))->unk18.w.unk18.s = param_2[3];
        }
    }
    *param_1 = *param_1 + 1;
}


extern int func_8018D364(short *pos, Blk16_956C *a1, int a2);

int func_8018D330(short *pos, int a1, int a2)
{
    int p;

    p = func_8018D364(pos, a1, a2);
    if (p != 0) {
        *(s16 *)(p + 0x32) = 1;
    }
    return p;
}


extern u8 * func_801290DC(s32 a0, SVECTOR *a1);

#define SHARED_FN func_8018D364
#include "../shared/multi/cls_ac6da29da753.h"
#undef SHARED_FN


extern s32 func_8012B864(Unkstruct_801202A0 *a0);

void func_8018D40C(s32 arg0) {
    s32 v;
    s32 d;

    v = func_8012B864(arg0);

    d = (v + ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_8018D40C.unk100) - *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
    if (d > 0x800) {
        s32 t = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) + 0x1000;
        d = v - t;
    }
    if (d < -0x800) {
        s32 t = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) - 0x1000;
        d = v - t;
    }
    if (d > 0) {
        if (d > 0x20) {
            d = 0x20;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
            *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) + d;
    } else if (d < 0) {
        if (d < -0x20) {
            d = -0x20;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
            *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) + d;
    } else {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_8018D40C.unk100 = (rand() & 0x7FF) - 0x400;
    }

    d = ((Unkstruct_801202A0 *)arg0)->unk64->unkFC.s - ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    if (d > 0) {
        if (d > 8) {
            d = 8;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = ((Unkstruct_801202A0 *)arg0)->unkFC.s + d;
    } else if (d < 0) {
        if (d < -8) {
            d = -8;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = ((Unkstruct_801202A0 *)arg0)->unkFC.s + d;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u = CAST_SIGN(u16, arg0, 0xFC) & 0xFFF;
}


void func_8018D514(s32 arg0) {
    s32 v;
    s32 d;

    v = func_8012B864(arg0);

    d = (v + ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_8018D514.unk100) - *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
    if (d > 0x800) {
        s32 t = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) + 0x1000;
        d = v - t;
    }
    if (d < -0x800) {
        s32 t = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) - 0x1000;
        d = v - t;
    }
    if (d > 0) {
        if (d > 0x20) {
            d = 0x20;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = CAST_SIGN(u16, arg0, 0xFE) + d;
        if (((Unkstruct_801202A0 *)arg0)->unkFE.s > 0x200) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0x200;
        }
    } else if (d < 0) {
        if (d < -0x20) {
            d = -0x20;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = CAST_SIGN(u16, arg0, 0xFE) + d;
        if (((Unkstruct_801202A0 *)arg0)->unkFE.s < -0x200) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = -0x200;
        }
    } else {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_018_8018D514.unk100 = (rand() & 0x7FF) - 0x400;
    }

    d = ((Unkstruct_801202A0 *)arg0)->unk64->unkFC.s - ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    if (d > 0) {
        if (d > 8) {
            d = 8;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = ((Unkstruct_801202A0 *)arg0)->unkFC.s + d;
    } else if (d < 0) {
        if (d < -8) {
            d = -8;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = ((Unkstruct_801202A0 *)arg0)->unkFC.s + d;
    }
}


#include "common.h"

/* func_8018D654 @ ov_SC06_018 (subseg ov_SC06_018_jr_80187AEC) — 135 ins. MATCH.
 *
 * GATE: python3 tools/match_one.py func_8018D654 \
 *         --c .run/wave6/func_8018D654/func_8018D654.c \
 *         --asm-subdir asm/ov_SC06_018/nonmatchings/ov_SC06_018_jr_80187AEC
 *
 * ------------------------------------------------------------------ what it is
 * A per-frame "screen-edge cleanup" tick for one entity.
 *   1. Bail if the entity is dead (f0 == 0) or its f20 sub-object's 0x12 word
 *      still has any of the low 12 bits set (busy/animating).
 *   2. If the global scroll limit guess_g_PlayerActor[0xC] has not yet passed
 *      self->fC - 0x800000, and the global gate func_8014CB8C() is open, and
 *      self is not kind 0x25, and self->f76 > 0: build a 4-halfword spawn
 *      descriptor {guess_g_PlayerPosX, guess_g_PlayerPosY - 0x40, self->fE - 0x30, 0} at
 *      0x10(sp) and, depending on self->f70 (4 = left band, 5 = right band) and
 *      whether the horizontal distance dx = self->f6 - guess_g_PlayerPosX falls in the
 *      band, hand it to func_8014C3A4(&guess_g_PlayerActor, self, 0x25, desc).
 *   3. Clamp guess_g_PlayerActor[0xC] down to self->fC - 0x500000.
 *   4. Walk the 0x60-entry / 0x10C-stride entity table guess_g_ObjectTable and, for every
 *      live non-0x318 entity with f3C != 0 whose CURRENT y (f0E) and HOME y
 *      (f42) sit on OPPOSITE sides of self->fE, reset it home: zero f10/f18 and
 *      copy f3A/f42 into f06/f0E.
 *
 * ---------------------------------------------------------------- the levers
 * L1  D_80126B64 IS NOT A SYMBOL HERE — IT IS `guess_g_PlayerActor + 0xC`, REACHED
 *     THROUGH A POINTER LOCAL.  This is cookbook §164-08 (`use_related_value`,
 *     cse.c:1781) in its two-offset form.  The target's block-1 shape is
 *
 *         lui   $s2, %hi(D_80126B64) ; addiu $s2, $s2, %lo(D_80126B64)
 *         lw    $a0, 0x0($s2)                       <- the limit read
 *         ...
 *         addiu $a0, $s2, -0xC                      <- &guess_g_PlayerActor, ONE insn
 *
 *     cse hashes `SYM+0xC` (already live in $s2 because a POINTER LOCAL forced
 *     the full address into a pseudo — §136-5) and rewrites the later plain
 *     `SYM` as `$s2 - 0xC`.  Spelling the limit as its own `extern s32
 *     D_80126B64;` relates nothing: the read collapses to `lui/lw` (−1 insn)
 *     and `&guess_g_PlayerActor` rebuilds `lui/addiu` (+1) — 135 ins either way, so the
 *     LENGTH never drifts and there is no diff line that names the mistake.
 *     The second call site is in a different extended basic block (the `f70==5`
 *     test is a join point), so cse's table is flushed there and `&guess_g_PlayerActor`
 *     legitimately rebuilds `lui/addiu` — that asymmetry is the target's, not a
 *     bug.  Block 3 needs its OWN pointer local: one shared variable would stay
 *     live in $s2 instead of rematerialising into $a1.
 *
 * L2  fC/fE AND f38/f3A AND f40/f42 OVERLAP.  `lw 0xC` and `lh 0xE` are the
 *     same 32-bit fixed-point y (0x0E is its integer half).  Declaring `s32 fC`
 *     next to `s16 fE` silently pushes every later field +4 and the stride to
 *     0x110 — the first draft's 116-mismatch OPCODE-MIXED.  Fields are declared
 *     as s16 pairs and the word is read `*(s32 *)&self->fC`.
 *
 * L3  ONE VARIABLE SERVES BOTH `dx` AND THE LOOP COUNTER.  The target puts the
 *     horizontal distance in $s0 (callee-saved, it crosses two calls) and then
 *     the 0..0x60 counter in $s0 as well.  Two separate locals give the counter
 *     a call-clobbered register ($a2) because REG_ALLOC_ORDER prefers those for
 *     an allocno that crosses no call, and the 0x318 constant then slides to
 *     $a3 — 4 extra mismatches through the whole loop.
 *
 * L4  THE `lh $a0, 0x6($s1)` MUST LEAD THE RTL, WHICH MEANS guess_g_PlayerPosX IS
 *     INLINED IN THE SUBTRACTION AND READ AGAIN FOR v[0].  The pre-reload
 *     scheduler (sched pass 1, on by default at -O2) emits the three load
 *     groups in the order it receives them:
 *         `i = self->f6 - *(s16 *)&guess_g_PlayerPosX;` first  -> lh f6, lh B5E, lhu B62
 *             -> post-sched: f6, B62, B5E   == TARGET
 *         `bx = *(s16 *)&guess_g_PlayerPosX; i = self->f6 - bx;` -> lh B5E, lh f6, lhu B62
 *             -> post-sched: B5E, B62, f6   == 5 mismatched, every ordering of
 *                the four stores tried (240 permutations, best 3).
 *     So the `bx` temp cannot exist; both reads are spelled out and cse merges
 *     them into the single `lh`.
 *
 * L5  THE LOCAL IS `s16 v[4]`, NOT `v[8]` — AND THE FRAME IS THE ORACLE.
 *     Merging the two guess_g_PlayerPosX reads leaves gcc holding a `(subreg:HI)` of the
 *     sign-extended pseudo, for which it reserves an 8-byte frame temp it never
 *     references (`vars= 24` in the `.frame` comment vs the target's 16).  The
 *     descriptor is 4 halfwords = 8 bytes, the phantom temp is the other 8, and
 *     the sum is the target's 0x10 var area with the stores landing on
 *     0x10/0x12/0x14/0x16.  `v[8]` gives frame 0x38 (10 mismatched, all
 *     prologue/epilogue); `v[5]` and `v[6]` likewise.  Byte-probed, all four.
 *
 * L6  THE STORE ORDER IS v[0], v[1], v[2], v[3] AND THE RESET BLOCK IS
 *     f6, fE, f10, f18.  The latter is the giv base: gcc prepends address givs
 *     as it discovers them, so the LAST address in the loop body becomes the
 *     combined base register — `e->f18` gives the target's `addiu $a0,$a1,0x18`.
 *     Writing the two `sw`s first makes 0x0E the base (`addiu $a0,$a1,0xE`) and
 *     every offset in the loop shifts.  The two reset blocks are textually
 *     identical so jump.c cross-jumps them into the single `.L8018D828`.
 *
 * L7  `if (e->fE >= self->fE)` — the `>=` spelling, not `<`.  gcc emits
 *     `slt tmp,x,y; bnez tmp,<else>`, so the ELSE arm is the one at the branch
 *     target (.L8018D814) and the THEN arm falls through, which is the target's
 *     block order.  Same for both guess_g_PlayerActor[0xC] tests (`>=`, not `<=`).
 *
 * ---------------------------------------------------------------- integration
 * INTEGRATION SURFACE (§52b/§161c) — every extern below is already declared in
 * the destination TU src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c with the
 * IDENTICAL spelling, so nothing conflicts and nothing needs to move to block
 * scope:
 *     extern s32 guess_g_PlayerActor;                                          (L48)
 *     extern u8  guess_g_ObjectTable[];                                        (L377)
 *     extern s32 func_8014C3A4(void *a0, s32 a1, s32 a2, s32 a3);     (L516)
 *     extern s32 func_8014CB8C(void);                                 (L556)
 *     extern u16 guess_g_PlayerPosX;                                          (L1781)
 *     extern u16 guess_g_PlayerPosY;                                          (L1782)
 * guess_g_PlayerPosX is `u16` fleet-wide but this body needs a SIGNED read (`lh`), so it
 * is read as `*(s16 *)&guess_g_PlayerPosX` — that keeps the canonical decl and avoids
 * the §163a conflict entirely.  D_80126B64 is deliberately NOT declared (see L1).
 * Only the typedef `Unkstruct_801202A0` is new; the TU carries `Ent_80188E10`,
 * `V4_80188E10` and `OtBlk_8018A974`, so the name is free (§120).
 *
 * SIBLINGS (family reach x3 — the two zero-crack twins are func_8018D3A4 in
 * ov_SC06_032/ov_SC06_032_jr_80182890 and func_80189390 in
 * ov_SC06_033/ov_SC06_033_jr_80186574).  Every symbol this body touches is
 * RESIDENT — guess_g_PlayerActor, guess_g_PlayerPosX, guess_g_PlayerPosY, guess_g_ObjectTable, func_8014CB8C,
 * func_8014C3A4 — so the §40 remap is expected to be pure IDENTITY: no
 * per-overlay symbol to re-point.  Check each sibling TU's canonical spellings
 * before sweeping (§56b — carry the TU's types, not this draft's).
 */


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_g_PlayerPosX[0]; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable

extern s32 func_8014CB8C(void);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);

void func_8018D654(Unkstruct_801202A0 *self) {
    s16 v[4];                   /* 0x10(sp); L5: gcc adds the other 8 bytes */
    Unkstruct_801202A0 *e;
    s32 i;

    if (self->unk0 == 0) {
        return;
    }
    if ((*(u16 *)(self->unk20.val + 0x12) & 0xFFF) != 0) {
        return;
    }

    {
        s32 *lim = (s32 *)((u8 *)&guess_g_PlayerActor + 0xC);            /* L1 */

        if (*lim >= self->unkC.val - 0x800000) {
            if (func_8014CB8C() != 0 && self->unk5C.h.unk5E.b != 0x25 && self->unk76.s > 0) {
                i = self->unk4.i.hi.s - *(s16 *)guess_g_PlayerPosX;             /* L3, L4 */
                v[0] = guess_g_PlayerPosX[0];                     /* L4 */
                v[1] = guess_g_PlayerPosY - 0x40;
                v[2] = self->unkC.i.hi.s - 0x30;
                v[3] = 0;
                if (self->unk70.s == 4 && i >= -8 && i <= 0xB0) {
                    func_8014C3A4(&guess_g_PlayerActor, (s32)self, 0x25, (s32)v);
                }
                if (self->unk70.s == 5 && i >= -0xB0 && i <= 8) {
                    func_8014C3A4(&guess_g_PlayerActor, (s32)self, 0x25, (s32)v);
                }
            }
        }
    }

    {
        s32 *lim = (s32 *)((u8 *)&guess_g_PlayerActor + 0xC);            /* L1: its own */

        if (*lim >= self->unkC.val - 0x500000) {
            *lim = self->unkC.val - 0x500000;
        }
    }

    e = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0) {
            continue;
        }
        if (e->unk0 == 0x318) {
            continue;
        }
        if (LOW(e->unk38.h.unk3C) == 0) {
            continue;
        }
        if (e->unkC.i.hi.s >= self->unkC.i.hi.s) {                                /* L7 */
            if (e->unk38.h.unk42.s < self->unkC.i.hi.s) {
                e->unk4.i.hi.s = e->unk38.h.unk3A.s;                                 /* L6 */
                e->unkC.i.hi.s = e->unk38.h.unk42.s;
                e->unk10.val = 0;
                e->unk18.val = 0;
            }
        } else {
            if (e->unk38.h.unk42.s >= self->unkC.i.hi.s) {
                e->unk4.i.hi.s = e->unk38.h.unk3A.s;                                 /* L6 */
                e->unkC.i.hi.s = e->unk38.h.unk42.s;
                e->unk10.val = 0;
                e->unk18.val = 0;
            }
        }
    }
}


// func_8018D870 — ov_SC06_018 / ov_SC06_018_jr_8017C24C
// Sibling of func_8018E188 (same TU, banked MATCH) — shares the entry decrement block,
// the 0x82&1 finisher, the C8/C9 pokes, the two 8-iteration spawn loops (0x281 / 0x23),
// and the three-field (0xCC/0xD0/0xD4) particle-reseed block VERBATIM. This function adds
// a THIRD leading guess_SpawnActor triple-spawn (not present in E188) and a FOURTH field
// (0xD8) that repeats the two 8-iteration spawn loops against a second base pointer before
// the two unconditional guess_FreeActor tail calls.

extern s32 rand(void);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32, s32);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u8 D_801D1210;
extern u8 D_801D1200;
extern u8 D_801D11DC;

void func_8018D870(void *arg) {
    u8 *p;   /* $s2 */
    s32 e;
    s32 i;
    s32 iv;
    s32 d8;

    p = (u8 *)arg;
    e = *(u8 *)(p + 0x5E);

    if (*(s16 *)(p + 0x60) != 0) {
        if (e == 0x1D) {
            *(u16 *)(p + 0x82) = 0;
            *(u16 *)(p + 0x7C) = *(u16 *)(p + 0x06);
            *(u16 *)(p + 0x7E) = *(u16 *)(p + 0x0A);
            *(u16 *)(p + 0x80) = *(u16 *)(p + 0x0E);
        }
        {
            s32 dec;
            s32 q = *(s32 *)(p + 0x78);
            if (q != 0 && *(s16 *)(p + 0x60) != 0) {
                dec = ((s32)*(s16 *)(p + 0x60) * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = *(s16 *)(p + 0x60);
            }
            *(u16 *)(p + 0x76) = *(u16 *)(p + 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (*(u16 *)(p + 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801D1210);
        }
    }

    if (e != 0x1D) {
        if (*(u8 *)(p + 0xC8)) func_8002A520((s32)p);
        if (*(u8 *)(p + 0xC9)) func_8002A790((s32)p);
    }

    if (*(s16 *)(p + 0x76) < 0) {
        guess_RequestSound(0xAE0, 0);

        {
            s32 t = (s32)guess_SpawnActor(0x33, 3, (s32)p);
            if (t != 0) {
                *(s16 *)(t + 0x16) = -0x10;
                *(u16 *)(t + 0x12) = 0;
                *(s16 *)(t + 0x1A) = -4;
            }
        }
        {
            s32 t = (s32)guess_SpawnActor(0x33, 2, (s32)p);
            if (t != 0) {
                *(u16 *)(t + 0x12) = 5;
                *(s16 *)(t + 0x16) = -0x10;
                *(u16 *)(t + 0x1A) = 4;
            }
        }
        {
            s32 t = (s32)guess_SpawnActor(0x32, 2, (s32)p);
            if (t != 0) {
                *(s16 *)(t + 0x12) = -5;
                *(s16 *)(t + 0x16) = -0x10;
                *(u16 *)(t + 0x1A) = 4;
            }
        }

        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                ((Unkstruct_801202A0 *)iv)->unk1C.s = 2;
                ((Unkstruct_801202A0 *)iv)->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                ((Unkstruct_801202A0 *)iv)->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                ((Unkstruct_8011DB30 *)iv)->unk4.i.hi.u = *(u16 *)(p + 0x06) + (r & 0x3F) - 0x20;
                r = rand();
                ((Unkstruct_8011DB30 *)iv)->unk8.i.hi.u = *(u16 *)(p + 0x0A) - (r & 0x3F) - 0x20;
                r = rand();
                sv = *(u16 *)(p + 0x0E);
                CAST_WIDTH(s32, iv, 0x18) = 0;
                ((Unkstruct_8011DB30 *)iv)->unk14.val.s = 0;
                CAST_WIDTH(s32, iv, 0x10) = 0;
                ((Unkstruct_8011DB30 *)iv)->unkC.i.hi.u = sv + (r & 0x3F) - 0x20;
                r = rand();
                ((Unkstruct_8011DB30 *)iv)->unk34.i.lo.u = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        iv = *(s32 *)(p + 0xCC);
        if (iv != 0) {
            ((Unkstruct_801202A0 *)iv)->unk2.s = 5;
            ((Unkstruct_801202A0 *)iv)->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801D1200);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801D11DC);
            ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u = ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u - 0x38;
            ((Unkstruct_801202A0 *)iv)->unkFC.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unkFE.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->extD.kSC06_018_8018D870.unk100 = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unk1C.s = 0x3C;
        }
        iv = *(s32 *)(p + 0xD0);
        if (iv != 0) {
            ((Unkstruct_801202A0 *)iv)->unk2.s = 5;
            ((Unkstruct_801202A0 *)iv)->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801D1200);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801D11DC);
            ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u = ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u - 0x38;
            ((Unkstruct_801202A0 *)iv)->unkFC.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unkFE.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->extD.kSC06_018_801932EC.unk100 = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unk1C.s = 0x3C;
        }
        iv = *(s32 *)(p + 0xD4);
        if (iv != 0) {
            ((Unkstruct_801202A0 *)iv)->unk2.s = 5;
            ((Unkstruct_801202A0 *)iv)->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801D1200);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801D11DC);
            ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u = ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u - 0x38;
            ((Unkstruct_801202A0 *)iv)->unkFC.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unkFE.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->extD.kSC06_018_801932EC.unk100 = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unk1C.s = 0x3C;
        }

        {
        register s32 t __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-value-forward
        t = *(s32 *)(p + 0xD8);
        d8 = t;
        if (t != 0) {
            i = 0;
            do {
                iv = (s32)guess_SpawnActorNoArg(0x281, d8);
                if (iv != 0) {
                    ((Unkstruct_801202A0 *)iv)->unk1C.s = 2;
                    ((Unkstruct_801202A0 *)iv)->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                    *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                    ((Unkstruct_801202A0 *)iv)->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
                }
                i++;
            } while (i < 8);
            i = 0;
            do {
                iv = (s32)func_8012913C(0x23);
                if (iv != 0) {
                    s32 r;
                    s32 sv;
                    r = rand();
                    ((Unkstruct_8011DB30 *)iv)->unk4.i.hi.u = *(u16 *)(d8 + 0x06) + (r & 0x3F) - 0x20;
                    r = rand();
                    ((Unkstruct_8011DB30 *)iv)->unk8.i.hi.u = *(u16 *)(d8 + 0x0A) - (r & 0x3F) - 0x20;
                    r = rand();
                    sv = *(u16 *)(d8 + 0x0E);
                    CAST_WIDTH(s32, iv, 0x18) = 0;
                    ((Unkstruct_8011DB30 *)iv)->unk14.val.s = 0;
                    CAST_WIDTH(s32, iv, 0x10) = 0;
                    ((Unkstruct_8011DB30 *)iv)->unkC.i.hi.u = sv + (r & 0x3F) - 0x20;
                    r = rand();
                    ((Unkstruct_8011DB30 *)iv)->unk34.i.lo.u = (r & 0x17FF) + 0x1800;
                }
                i++;
            } while (i < 8);
            guess_FreeActor((void *)d8);
        }
        }
        guess_FreeActor((void *)p);
    } else {
        guess_RequestSound(0x9B7, 0);
        *(u16 *)(p + 0x5C) = 0x8800;
        *(u16 *)(p + 0x60) = 0;
        *(u8 *)(p + 0xC1) = 0;
        *(u8 *)(p + 0xC2) = 0x10;
    }
}


// func_8018DE60 -- ov_SC06_018 / ov_SC06_018_jr_80187AEC
//
// Structural sibling of func_8018E188 (SAME TU, banked MATCH, this file: func_8018E188).
// Shares VERBATIM: the 0x60 gate + 0x1D snapshot block, the 0x78/0x60 decrement block
// (AND form -- see E188's @stuck note), the 0x82&1 finisher, and the C8/C9 pokes.
// Diverges after that: instead of E188's 0x76<0 spawn-loop / CC-D0-D4 reseed, this
// function's 0x76<0 arm sets a distinct "state 2" field group (offsets 2/0x5C/0x34/
// 0xC1/0xF4 + clears bit 0x80 of *(p+0x20)->0x2C), and its else arm plays a different
// sound (guess_RequestSound(0xAD8,0) vs E188's 0xAE0) then tail-calls func_8018D654 (still
// INCLUDE_ASM in this TU -- no other TU references it, so this call site sets its own
// convention: void func_8018D654(void *)).
//
// @class: regalloc-order
// @unstuck(P36): none -- see match_one output.

extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32, s32);
extern void func_8018D654(Unkstruct_801202A0 *self);
extern u8 D_801D1210;

void func_8018DE60(void *arg) {
    u8 *p = (u8 *)arg;
    s32 e = *(u8 *)(p + 0x5E);

    if (CAST_SIGN(s16, p, 0x60) != 0) {
        if (e == 0x1D) {
            ((Unkstruct_80126B58 *)p)->unk82.u = 0;
            ((Unkstruct_80126B58 *)p)->unk7C.u = CAST_SIGN(u16, p, 0x06);
            ((Unkstruct_80126B58 *)p)->unk7E.u = CAST_SIGN(u16, p, 0x0A);
            *(u16 *)(p + 0x80) = CAST_SIGN(u16, p, 0x0E);
        }
        {
            s32 dec;
            s32 q = ((Unkstruct_80126B58 *)p)->unk78.val;
            if (q != 0 && CAST_SIGN(s16, p, 0x60) != 0) {
                dec = ((s32)CAST_SIGN(s16, p, 0x60) * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = CAST_SIGN(s16, p, 0x60);
            }
            *(u16 *)(p + 0x76) = *(u16 *)(p + 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (((Unkstruct_80126B58 *)p)->unk82.u & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801D1210);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_80126B58 *)p)->unkC8.b.unkC8) func_8002A520(p);
        if (((Unkstruct_80126B58 *)p)->unkC8.b.unkC9) func_8002A790(p);
    }

    if (*(s16 *)(p + 0x76) < 0) {
        s32 q = ((Unkstruct_80126B58 *)p)->unk20.val;
        ((Unkstruct_80126B58 *)p)->unk2.u = 0xA;
        CAST_WIDTH(u16, p, 0x5C) = 0x800;
        CAST_WIDTH(u16, p, 0x34) = 0;
        *(u8  *)(p + 0xC1) = 0;
        CAST_WIDTH(s32, p, 0xF4) = 1;
        *(u16 *)(q + 0x2C) &= 0xFF7F;
    } else {
        guess_RequestSound(0xAD8, 0);
        CAST_WIDTH(u16, p, 0x5C) = 0x8800;
        ((Unkstruct_80126B58 *)p)->unk60.u = 0;
        *(u8  *)(p + 0xC1) = 0;
        *(u8  *)(p + 0xC2) = 0x10;
        func_8018D654(p);
    }
}




// func_8018DFF4 -- ov_SC06_018 / ov_SC06_018_jr_80187AEC
//
// Structural sibling of func_8018E188 (SAME TU, banked MATCH, this file: func_8018E188).
// Shares VERBATIM: the 0x60 gate + 0x1D snapshot block, the 0x78/0x60 decrement block
// (AND form -- see E188's @stuck note), the 0x82&1 finisher, and the C8/C9 pokes.
// Diverges after that: instead of E188's 0x76<0 spawn-loop / CC-D0-D4 reseed, this
// function's 0x76<0 arm sets a distinct "state 2" field group (offsets 2/0x5C/0x34/
// 0xC1/0xF4 + clears bit 0x80 of *(p+0x20)->0x2C), and its else arm plays a different
// sound (guess_RequestSound(0xAD8,0) vs E188's 0xAE0) then tail-calls func_8018D654 (still
// INCLUDE_ASM in this TU -- no other TU references it, so this call site sets its own
// convention: void func_8018D654(void *)).
//
// @class: regalloc-order
// @unstuck(P36): none -- see match_one output.

extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32, s32);
extern void func_8018D654(Unkstruct_801202A0 *self);

void func_8018DFF4(void *arg) {
    u8 *p = (u8 *)arg;
    s32 e = *(u8 *)(p + 0x5E);

    if (CAST_SIGN(s16, p, 0x60) != 0) {
        if (e == 0x1D) {
            ((Unkstruct_80126B58 *)p)->unk82.u = 0;
            ((Unkstruct_80126B58 *)p)->unk7C.u = CAST_SIGN(u16, p, 0x06);
            ((Unkstruct_80126B58 *)p)->unk7E.u = CAST_SIGN(u16, p, 0x0A);
            *(u16 *)(p + 0x80) = CAST_SIGN(u16, p, 0x0E);
        }
        {
            s32 dec;
            s32 q = ((Unkstruct_80126B58 *)p)->unk78.val;
            if (q != 0 && CAST_SIGN(s16, p, 0x60) != 0) {
                dec = ((s32)CAST_SIGN(s16, p, 0x60) * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = CAST_SIGN(s16, p, 0x60);
            }
            *(u16 *)(p + 0x76) = *(u16 *)(p + 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (((Unkstruct_80126B58 *)p)->unk82.u & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801D1210);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_80126B58 *)p)->unkC8.b.unkC8) func_8002A520(p);
        if (((Unkstruct_80126B58 *)p)->unkC8.b.unkC9) func_8002A790(p);
    }

    if (*(s16 *)(p + 0x76) < 0) {
        s32 q = ((Unkstruct_80126B58 *)p)->unk20.val;
        ((Unkstruct_80126B58 *)p)->unk2.u = 0xB;
        CAST_WIDTH(u16, p, 0x5C) = 0x800;
        CAST_WIDTH(u16, p, 0x34) = 0;
        *(u8  *)(p + 0xC1) = 0;
        CAST_WIDTH(s32, p, 0xF4) = 1;
        *(u16 *)(q + 0x2C) &= 0xFF7F;
    } else {
        guess_RequestSound(0xAD8, 0);
        CAST_WIDTH(u16, p, 0x5C) = 0x8800;
        ((Unkstruct_80126B58 *)p)->unk60.u = 0;
        *(u8  *)(p + 0xC1) = 0;
        *(u8  *)(p + 0xC2) = 0x10;
        func_8018D654(p);
    }
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (277 ins). p pinned $s1; e/spawn-ptr coalesce $s0; counter $s2; const2 hoisted $s3.
//   Key lever: dec-block written as AND form `if (q!=0 && p60!=0){compute}else{dec=p60}` (compute as
//   fall-through) — the OR/De-Morgan form inverted the 2nd branch (bnez v1) and drifted +1 ins.

extern s32 rand(void);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32, s32);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u8 D_801D1210;
extern u8 D_801D1200;
extern u8 D_801D11DC;

void func_8018E188(void *arg) {
    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;

    p = (u8 *)arg;
    e = *(u8 *)(p + 0x5E);

    if (*(s16 *)(p + 0x60) != 0) {
        if (e == 0x1D) {
            *(u16 *)(p + 0x82) = 0;
            *(u16 *)(p + 0x7C) = *(u16 *)(p + 0x06);
            *(u16 *)(p + 0x7E) = *(u16 *)(p + 0x0A);
            *(u16 *)(p + 0x80) = *(u16 *)(p + 0x0E);
        }
        {
            s32 dec;
            s32 q = *(s32 *)(p + 0x78);
            if (q != 0 && *(s16 *)(p + 0x60) != 0) {
                dec = ((s32)*(s16 *)(p + 0x60) * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = *(s16 *)(p + 0x60);
            }
            *(u16 *)(p + 0x76) = *(u16 *)(p + 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (*(u16 *)(p + 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801D1210);
        }
    }

    if (e != 0x1D) {
        if (*(u8 *)(p + 0xC8)) func_8002A520(p);
        if (*(u8 *)(p + 0xC9)) func_8002A790(p);
    }

    if (*(s16 *)(p + 0x76) < 0) {
        if (-1000 < *(s16 *)(p + 0x76)) {
            guess_RequestSound(0xAE0, 0);
        }
        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                ((Unkstruct_801202A0 *)iv)->unk1C.s = 2;
                ((Unkstruct_801202A0 *)iv)->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                ((Unkstruct_801202A0 *)iv)->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                ((Unkstruct_8011DB30 *)iv)->unk4.i.hi.u = *(u16 *)(p + 0x06) + (r & 0x3F) - 0x20;
                r = rand();
                ((Unkstruct_8011DB30 *)iv)->unk8.i.hi.u = *(u16 *)(p + 0x0A) - (r & 0x3F) - 0x20;
                r = rand();
                sv = *(u16 *)(p + 0x0E);
                CAST_WIDTH(s32, iv, 0x18) = 0;
                ((Unkstruct_8011DB30 *)iv)->unk14.val.s = 0;
                CAST_WIDTH(s32, iv, 0x10) = 0;
                ((Unkstruct_8011DB30 *)iv)->unkC.i.hi.u = sv + (r & 0x3F) - 0x20;
                r = rand();
                ((Unkstruct_8011DB30 *)iv)->unk34.i.lo.u = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        iv = *(s32 *)(p + 0xCC);
        if (iv != 0) {
            ((Unkstruct_801202A0 *)iv)->unk2.s = 5;
            ((Unkstruct_801202A0 *)iv)->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801D1200);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801D11DC);
            ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u = ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u - 0x38;
            ((Unkstruct_801202A0 *)iv)->unkFC.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unkFE.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->extD.kSC06_018_8018E188.unk100 = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unk1C.s = 0x3C;
        }
        iv = *(s32 *)(p + 0xD0);
        if (iv != 0) {
            ((Unkstruct_801202A0 *)iv)->unk2.s = 5;
            ((Unkstruct_801202A0 *)iv)->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801D1200);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801D11DC);
            ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u = ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u - 0x38;
            ((Unkstruct_801202A0 *)iv)->unkFC.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unkFE.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->extD.kSC06_018_801932EC.unk100 = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unk1C.s = 0x3C;
        }
        iv = *(s32 *)(p + 0xD4);
        if (iv != 0) {
            ((Unkstruct_801202A0 *)iv)->unk2.s = 5;
            ((Unkstruct_801202A0 *)iv)->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801D1200);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801D11DC);
            ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u = ((Unkstruct_801202A0 *)iv)->unk8.i.hi.u - 0x38;
            ((Unkstruct_801202A0 *)iv)->unkFC.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unkFE.s = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->extD.kSC06_018_801932EC.unk100 = (rand() & 0xFF) - 0x80;
            ((Unkstruct_801202A0 *)iv)->unk1C.s = 0x3C;
        }
        *(s32 *)(*(s32 *)(p + 0x64) + 0xCC) = 0;
        guess_FreeActor(p);
    } else {
        *(u16 *)(p + 0x5C) = 0x8800;
        *(u16 *)(p + 0x60) = 0;
        *(u8 *)(p + 0xC1) = 0;
        *(u8 *)(p + 0xC2) = 0x10;
    }
}


#include "common.h"

/* func_8018E5DC — ov_SC06_018 / ov_SC06_018_jr_8017C24C
 *
 * Direct structural sibling of func_8018E188 (SAME TU, banked MATCH,
 * src/ov_SC06_018/ov_SC06_018_jr_8017C24C.c:9077) and of func_8018D5C0
 * (src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c:8530).  Shares VERBATIM:
 *   - the 0x60 gate + 0x1D snapshot block,
 *   - the 0x78/0x60 decrement block (AND form — see E188's @stuck note),
 *   - the 0x82&1 finisher, the C8/C9 pokes,
 *   - the two 8-iteration spawn loops (0x281 / 0x23),
 *   - the 0x76<0 else arm (0x8800 / 0x60 / 0xC1 / 0xC2).
 * It ADDS three leading guess_SpawnActor triple-spawns and replaces E188's
 * CC/D0/D4 particle-reseed with the byte-proven RTP_SND block already
 * matched in this TU at :4292 (func_8017F5xx) — same &guess_g_CameraWsMatrix $a0-pin
 * idiom, different constants (0x9F/0x13F, 0x77/0xEF, /0xA0, no panning).
 *
 * Regalloc target (identical to E188): p pinned $s1, e/spawn-ptr coalesce
 * on $s0, loop counter $s2, the hoisted constant 2 on $s3.
 *
 * @class: regalloc-order
 * @unstuck(P36): none — MATCH (248 ins), iteration 2.
 *   ONLY residual on iteration 1 was REGALLOC-PERM/$v1>$a0: the 2nd and 3rd
 *   guess_SpawnActor results landed in $v1 where the target has $a0 (block 1 was
 *   already right).  LEVER: the three spawn pointers are ONE function-scope
 *   variable `t`, not three block-scope `s32 t`.  Block 1 CSEs the shared -4
 *   constant into $v1, which forces its pointer to $a0; making `t` a single
 *   multi-block (global) allocno propagates that $a0 to blocks 2 and 3.  With
 *   three separate block-local pseudos each block re-runs local-alloc
 *   independently and takes $v1 (lower in REG_ALLOC_ORDER).  This is the §76
 *   "variable reuse selects the allocno CLASS" law applied to a pointer whose
 *   live ranges are disjoint — reuse is what makes it global, and global is
 *   what makes the first block's forced choice bind the later ones.
 */

extern s32 rand(void);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32, s32);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern u8 D_801D1210;

void func_8018E5DC(void *arg) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    /* L5: slot offsets are exact only through ONE struct (see the TU's other
       RTP_SND site) — rv at sp+0x10, sxy at sp+0x18, z sp+0x1C, flag sp+0x20. */
    struct {
        s16 rv[4];   /* sp+0x10 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;
    Unkstruct_801202A0 *t;

    p = (u8 *)arg;
    e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0 && ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s;
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801D1210);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        t = guess_SpawnActor(0x33, 3, (s32)p);
        if (t != 0) {
            CAST_ALIAS(s16, (u8 *)t, 0x12) = -4;
            t->unk14.i.hi.s = -0x10;
            CAST_ALIAS(s16, (u8 *)t, 0x1A) = -4;
        }
        t = guess_SpawnActor(0x33, 2, (s32)p);
        if (t != 0) {
            CAST_ALIAS(s16, (u8 *)t, 0x12) = -4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.u = 0;
        }
        t = guess_SpawnActor(0x32, 2, (s32)p);
        if (t != 0) {
            CAST_ALIAS(s16, (u8 *)t, 0x12) = -4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.u = 4;
        }

        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                *(s32 *)(iv + 0x1C) = 2;
                *(u16 *)(iv + 0x12) = (rand() & 0x1F) - 0x10;
                *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                *(u16 *)(iv + 0x1A) = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                *(u16 *)(iv + 0x06) = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x0A) = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - (r & 0x3F) - 0x20;
                r = rand();
                sv = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                *(s32 *)(iv + 0x18) = 0;
                *(s32 *)(iv + 0x14) = 0;
                *(s32 *)(iv + 0x10) = 0;
                *(u16 *)(iv + 0x0E) = sv + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x34) = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        L.rv[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->unk34.f.unk48;
        L.rv[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->unk34.f.unk4C;
        L.rv[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->unk34.f.unk50;
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
        { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
        RotTransPers((s32)L.rv, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                      && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 x = (s16)L.sxy[0];
            s32 ax;

            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xA0 - ax) * 0x7F) / 0xA0;
            guess_RequestSound(0xB32, (ax | 0x1000) & 0xFFFF);
        }
        guess_FreeActor((void *)p);
    } else {
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}


#include "common.h"

/* func_8018E9BC — ov_SC06_018 / ov_SC06_018_jr_80187AEC
 *
 * §160g STEP 0 HIT, in the DESTINATION TU ITSELF: func_8018E5DC
 * (src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c:5416, banked MATCH, 248 ins) is a
 * near-verbatim template.  Shared VERBATIM: the 0x60 gate + 0x1D snapshot, the
 * 0x78/0x60 decrement (AND form), the 0x82&1 finisher, the C8/C9 pokes, the
 * three guess_SpawnActor triple-spawns, both 8-iteration spawn loops (0x281/0x23),
 * the RTP_SND block (&guess_g_CameraWsMatrix $a0-pin idiom, 0x9F/0x13F, 0x77/0xEF, /0xA0),
 * and the 0x76<0 else arm (0x8800/0x60/0xC1/0xC2).
 *
 * TWO DELTAS vs E5DC:
 *   (1) the triple-spawn constants: 0x12 is +4 here (E5DC has -4), and 0x1A
 *       runs -4 / 0 / +4.  This changes WHICH constant CSEs: E5DC shared -4
 *       across 0x12+0x1A of block 1; here block 1's three constants are all
 *       distinct (4, -0x10, -4 -> $v0 reused serially) while block 3 shares
 *       +4 across 0x12+0x1A (-> $v1, with -0x10 in $v0).  Byte-confirmed
 *       against the target at 8018EAFC / 8018EB2C / 8018EB58.
 *   (2) an EXTRA guard block between the second spawn loop and the RTP stores:
 *       h = *(s32*)(p+0x64); if (*(s16*)(h+0x36) == *(s16*)(p+0xFC))
 *       *(s32*)(h+0xCC) = 0;   The target loads 0x64 ONCE into $a0 and reuses
 *       that base for the 0xCC store, so it must be a variable, not two loads.
 *
 * §76 LEVER (inherited from E5DC's @stuck, and reinforced here): the three
 * spawn pointers AND this new 0x64 base are ONE function-scope variable `t`,
 * not four block-scope pseudos.  Reuse is what makes the allocno GLOBAL, and
 * global is what makes block 1's forced $a0 (its constants monopolise $v0)
 * bind blocks 2, 3 and the 0x64 block — all four are $a0 in the target.  Four
 * separate block-local pseudos each re-run local-alloc and take $v1 (lower in
 * REG_ALLOC_ORDER).
 *
 * Regalloc target (identical to E5DC): p pinned $s1, spawn-ptr `iv` on $s0,
 * loop counter $s2, the hoisted constant 2 on $s3.
 *
 * @class: regalloc-order
 */

extern s32 rand(void);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32, s32);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern u8 D_801D1210;

void func_8018E9BC(void *arg) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    /* L5: slot offsets are exact only through ONE struct (see the TU's other
       RTP_SND sites) — rv at sp+0x10, sxy at sp+0x18, z sp+0x1C, flag sp+0x20. */
    struct {
        s16 rv[4];   /* sp+0x10 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;
    Unkstruct_801202A0 *t;

    p = (u8 *)arg;
    e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (CAST_SIGN(s16, p, 0x60) != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = CAST_SIGN(u16, p, 0x06);
            ((Unkstruct_80126B58 *)p)->unk7E.u = CAST_SIGN(u16, p, 0x0A);
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = CAST_SIGN(u16, p, 0x0E);
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0 && CAST_SIGN(s16, p, 0x60) != 0) {
                dec = ((s32)CAST_SIGN(s16, p, 0x60) * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = CAST_SIGN(s16, p, 0x60);
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801D1210);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        t = guess_SpawnActor(0x33, 3, (s32)p);
        if (t != 0) {
            t->unk10.i.hi.s = 4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.s = -4;
        }
        t = guess_SpawnActor(0x33, 2, (s32)p);
        if (t != 0) {
            t->unk10.i.hi.s = 4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.u = 0;
        }
        t = guess_SpawnActor(0x32, 2, (s32)p);
        if (t != 0) {
            t->unk10.i.hi.s = 4;
            t->unk14.i.hi.s = -0x10;
            t->unk18.i.hi.s = 4;
        }

        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                *(s32 *)(iv + 0x1C) = 2;
                *(u16 *)(iv + 0x12) = (rand() & 0x1F) - 0x10;
                *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                *(u16 *)(iv + 0x1A) = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                *(u16 *)(iv + 0x06) = CAST_SIGN(u16, p, 0x06) + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x0A) = CAST_SIGN(u16, p, 0x0A) - (r & 0x3F) - 0x20;
                r = rand();
                sv = CAST_SIGN(u16, p, 0x0E);
                *(s32 *)(iv + 0x18) = 0;
                *(s32 *)(iv + 0x14) = 0;
                *(s32 *)(iv + 0x10) = 0;
                *(u16 *)(iv + 0x0E) = sv + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x34) = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        t = CAST_WIDTH(s32, p, 0x64);
        if (t->unk36.s == ((Unkstruct_80126B58 *)p)->unkFC) {
            t->unkCC.val = 0;
        }

        L.rv[0] = ((Unkstruct_80126B58 *)p)->unk20.m->unk34.f.unk48;
        L.rv[1] = ((Unkstruct_80126B58 *)p)->unk20.m->unk34.f.unk4C;
        L.rv[2] = ((Unkstruct_80126B58 *)((Unkstruct_801202A0 *)p)->unk20.p)->unk50;
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
        { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
        RotTransPers((s32)L.rv, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                      && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 x = (s16)L.sxy[0];
            s32 ax;

            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xA0 - ax) * 0x7F) / 0xA0;
            guess_RequestSound(0xB32, (ax | 0x1000) & 0xFFFF);
        }
        guess_FreeActor((void *)p);
    } else {
        CAST_WIDTH(u16, p, 0x5C) = 0x8800;
        ((Unkstruct_80126B58 *)p)->unk60.u = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}


#include "common.h"

/* func_8018EDB8 — ov_SC06_018 / ov_SC06_018_jr_80187AEC
 *
 * Direct structural sibling of func_8018E188 (SAME TU, banked MATCH,
 * src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c:5255).  Shares VERBATIM:
 *   - the 0x60 gate + 0x1D snapshot block,
 *   - the 0x78/0x60 decrement block (AND form — see E188's @stuck note),
 *   - the 0x82&1 finisher, the C8/C9 pokes,
 *   - the two 8-iteration spawn loops (0x281 / 0x23).
 * Diverges: no leading guess_RequestSound in the 0x76<0 arm, E188's CC/D0/D4
 * particle reseed is replaced by a "hand off to the 0x64 owner" block
 * (5C/60/5E/D8/76/62 pokes + func_8018D870), and the else arm gains a
 * leading guess_RequestSound(0x9B7, 0).
 *
 * Regalloc target (identical to E188): p pinned $s1, e/spawn-ptr coalesce
 * on $s0, loop counter $s2, the hoisted constant 2 on $s3.
 *
 * @class: regalloc-order
 * @unstuck(P36): none — MATCH (170 ins), iteration 3.  Body was E188 verbatim on
 *   iteration 1; both residuals were in the 12-insn 0x64 hand-off tail:
 *   (1) `-0xA` stored through a `u16 *` folds to the unsigned 0xFFF6 and emits
 *       `ori $v0,$zero,0xfff6`; the target's `addiu $v0,$zero,-0xA` needs the
 *       store spelled `*(s16 *)(q + 0x76)` (§162k-adjacent width law, applied
 *       to a CONSTANT rather than a load).
 *   (2) the tail pointer lives in TWO registers — $s0 (the `lw 0x20` base) and
 *       $a0 (every store base + the func_8018D870 arg).  Spelling that as
 *       `register s32 q __asm__("$4"); q = iv;` alone is NOT enough: with the
 *       0x20 load left BELOW the copy, local-alloc's `optimize_reg_copy_1`
 *       (§162j1) rewrites that surviving use $s0 -> $a0, and the now-$a0-based
 *       load can no longer be scheduled above the $a0-based stores (they may
 *       alias), costing two load-delay nops = the +2 LENGTH-DRIFT.
 *   LEVER: `optimize_reg_copy_1`'s substitution scan runs FORWARD from the copy
 *   only, so hoisting the surviving use ABOVE `q = iv` in SOURCE order puts it
 *   out of reach — `sv = *(s32 *)(iv + 0x20);` before the copy.  It keeps $s0,
 *   and being source-first it also legally precedes the store block, which is
 *   what recovers the target's schedule (lw / sh / sh / lhu interleave).  This
 *   is a second, zero-side-effect defeat for §162j1 that works where its
 *   in-place-SET lever cannot: the surviving use here is a LOAD, which has no
 *   way to also SET its own base register.
 */

extern s32 rand(void);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32, s32);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8018D870(void *);
extern u8 D_801D1210;

void func_8018EDB8(void *arg) {
    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;

    p = (u8 *)arg;
    e = *(u8 *)(p + 0x5E);

    if (CAST_SIGN(s16, p, 0x60) != 0) {
        if (e == 0x1D) {
            ((Unkstruct_80126B58 *)p)->unk82.u = 0;
            ((Unkstruct_80126B58 *)p)->unk7C.u = CAST_SIGN(u16, p, 0x06);
            ((Unkstruct_80126B58 *)p)->unk7E.u = CAST_SIGN(u16, p, 0x0A);
            *(u16 *)(p + 0x80) = CAST_SIGN(u16, p, 0x0E);
        }
        {
            s32 dec;
            s32 q = ((Unkstruct_80126B58 *)p)->unk78.val;
            if (q != 0 && CAST_SIGN(s16, p, 0x60) != 0) {
                dec = ((s32)CAST_SIGN(s16, p, 0x60) * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec < 1) dec = 1;
            } else {
                dec = CAST_SIGN(s16, p, 0x60);
            }
            *(u16 *)(p + 0x76) = *(u16 *)(p + 0x76) - dec;
            ((void (*)(void *, s32))func_8016AA50)(p, dec);
        }
        if (((Unkstruct_80126B58 *)p)->unk82.u & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            guess_StartPadVibration(&D_801D1210);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_80126B58 *)p)->unkC8.b.unkC8) func_8002A520(p);
        if (((Unkstruct_80126B58 *)p)->unkC8.b.unkC9) func_8002A790(p);
    }

    if (*(s16 *)(p + 0x76) < 0) {
        i = 0;
        do {
            iv = ((s32 (*)(s32, void *))guess_SpawnActorNoArg)(0x281, p);
            if (iv != 0) {
                *(s32 *)(iv + 0x1C) = 2;
                *(u16 *)(iv + 0x12) = (rand() & 0x1F) - 0x10;
                *(u16 *)(iv + 0x16) = -((rand() & 0x0F) + 0x10);
                *(u16 *)(iv + 0x1A) = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);
        i = 0;
        do {
            iv = (s32)func_8012913C(0x23);
            if (iv != 0) {
                s32 r;
                s32 sv;
                r = rand();
                *(u16 *)(iv + 0x06) = CAST_SIGN(u16, p, 0x06) + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x0A) = CAST_SIGN(u16, p, 0x0A) - (r & 0x3F) - 0x20;
                r = rand();
                sv = CAST_SIGN(u16, p, 0x0E);
                *(s32 *)(iv + 0x18) = 0;
                *(s32 *)(iv + 0x14) = 0;
                *(s32 *)(iv + 0x10) = 0;
                *(u16 *)(iv + 0x0E) = sv + (r & 0x3F) - 0x20;
                r = rand();
                *(u16 *)(iv + 0x34) = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        {
        s32 q;
        s32 sv;
        iv = CAST_WIDTH(s32, p, 0x64);
        sv = *(s32 *)(iv + 0x20);
        q = iv;
        *(u16 *)(q + 0x5C) = 1;
        *(u16 *)(q + 0x60) = 0;
        sv = *(u16 *)(sv + 0x12);
        *(u16 *)(q + 0x5E) = 0x1D;
        *(s32 *)(q + 0xD8) = 0;
        *(s16 *)(q + 0x76) = -0xA;
        *(u16 *)(q + 0x62) = sv - 0x800;
        func_8018D870((void *)q);
        }
        guess_FreeActor(p);
    } else {
        guess_RequestSound(0x9B7, 0);
        CAST_WIDTH(u16, p, 0x5C) = 0x8800;
        ((Unkstruct_80126B58 *)p)->unk60.u = 0;
        *(u8 *)(p + 0xC1) = 0;
        *(u8 *)(p + 0xC2) = 0x10;
    }
}


// @class: none
// @stuck: none — MATCH (397/397 ins, match_one + rtu_match).
//
// Three residuals closed this session (the prior draft sat at 15/397 and was ledgered
// "coupled ties / permuter territory"; all three turned out to be deterministic C levers):
//
// (a) `addiu $a0,$s0,0x18` x2 vs `move $a0,$s0` x2 — the matrix arg.  The target keeps the BASE
//     `&guess_g_RenderWork` in $s0 and re-adds 0x18 at BOTH call sites.  Two things block that:
//       1. cse folds `(plus (reg-holding-symbol) 24)` back into `la sym+24` (one lui/addiu).
//          Killed by making the base OPAQUE with a §21 re-tie `asm("":"=r"(mb):"0"(mb))`.
//       2. with ONE re-tie, cse then unifies the two identical `mb+0x18` into one pseudo
//          (+1 insn).  Killed by a SECOND re-tie between the calls: it mints a fresh pseudo
//          (tied to the same hard reg by the "0" constraint) so the two adds are distinct
//          expressions.  Cost: zero bytes.
//     THE RE-TIES MUST BE NON-VOLATILE.  `__volatile__` gives the asm a sched dependence on
//     every insn already emitted, which drags the `&pkt[0]` pseudo (created earlier, by the
//     struct copies) ABOVE the two jals; it then conflicts with the base, loses $s0, and needs
//     a `move` to reach the pinned $16.  Non-volatile => the pseudo sinks back after the calls
//     and both values share $s0, exactly as the target does.  (400 ins -> 397.)
//
// (b) `addiu $v0,$sp,0xA0` vs `$v1` for the &otz store — a §137 REGALLOC-PERM, solved as
//     ARITHMETIC, not by search.  Splitting otz off `pfl` is structurally required (target has
//     &flag1 in $v1 and &otz in a $v0 temp), but it drops pfl's priority and permutes
//     p1/p2/pfl through a 3-cycle (a0,v1,a1) instead of (a1,a0,v1).  From `cc1 -dl -dg`:
//         pri = floor_log2(R)*R/L*1e4   (global.c:allocno_compare)
//         p0  R=9 L=15 -> 18000     p2  R=9 L=24 -> 11250     pfl R=6 L=15 -> 8000
//     pfl must land in the WINDOW (11250, 18000) to be allocated right after p0 and take $v1.
//     Source reordering only moves L (measured: L=12 -> 10000, still short; L=9 -> 13333 works
//     but emits the addiu in the wrong place).  The lever that moves R: one zero-byte
//     `asm volatile("" :: "r"(pfl))` after the stflg — R 6->9, L 15->18 => pri 15000, inside
//     the window, and it ties p0 (15000) which breaks by allocno number in p0's favour.
//     Result: p0=$v0, pfl=$v1, p2=$a0, p1=$a1, p3=$a2 — the target's assignment exactly.
//
// (c) prologue `sw $a3,0xD4($sp)` scheduled BEFORE `lw $a0,0x20($s1)` instead of after.  This
//     is a real memory dependence, not a priority: gcc-2.7.2 true_dependence() only drops the
//     store->load edge when the LOAD is MEM_IN_STRUCT_P *and* varying while the STORE is not
//     in-struct and non-varying (the arg-home slot already qualifies).  `*(s32*)(p + 0x20)` is
//     an INDIRECT_REF of a CAST => MEM_IN_STRUCT_P is 0; `((s32*)p)[8]` is an INDIRECT_REF of a
//     PLUS_EXPR => expand_expr sets MEM_IN_STRUCT_P (idiom 2).  Second half: the old draft's
//     `asm volatile("":"=m"(dead))` frame-padding barrier re-created the same ordering through
//     itself (191 -> 16 -> 19 in the dep chain).  It is NOT needed — gcc-2.7.2 allocates a
//     stack slot for an unreferenced local anyway, so `dead[0x20]` alone holds the frame at
//     0xC8.  Both halves together, and only together, sink the store.
//
// DECLARATION SURFACE (checked with a whole-TU one-pass grep, D2):
//   * SVEC / SVECTOR / B4 / B8 are ALL already typedef'd in src/shared/engine_types.h, which
//     this TU pulls in through ../shared/engine_core.h — a local copy of any of those names is
//     a C89 redefinition error.  The four types here therefore carry the per-function suffix
//     (the same convention engine_types.h itself uses for SVECTOR_8016E7C8 / B8_8018F060), so
//     the file compiles BOTH standalone (match_one) and spliced (rtu_match).
//   * guess_g_RenderWork is `extern u8 guess_g_RenderWork[]` at TU file scope (line 53) — same spelling here.
//   * guess_g_DoubleBufferIndex is `short` at TU file scope (2457/2459).  Do NOT redeclare it u16; the `lhu`
//     is forced at the USE with the TU's own canonical `*(u16 *)&guess_g_DoubleBufferIndex` spelling
//     (§8d sub-class (b), the form already used at TU lines 2848 and 7416).
//   * SetRotMatrix / SetTransMatrix / RotTransSV keep the TU's file-scope prototypes verbatim.
//   * D_801D1228 / D_800A651C / D_800AE610 / func_80017254 appear nowhere else in the TU.
//   * func_8018F060 has NO caller anywhere in src/, so its signature is unconstrained.

#include "common.h"

       /* u16 source vec -> lhu */
    /* 8 bytes, align 2 */

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void func_80017254(void *a0);
extern SVEC_8018F060 D_801D1228[];
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 D_800A651C[];
extern u8 D_800AE610[];
extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork


void func_8018F060(Unkstruct_801202A0 *param_1, u32 param_2, u16 *param_3, u32 param_4) {
    u8      dead[0x20];   /* 0x10 : reserved, never referenced (holds the frame at 0xC8) */
    SVECTOR_8018F060 scratch;      /* 0x30 */
    Unkstruct_8013B83C out[6];   /* 0x38 */
    u32     pkt[10];      /* 0x68 : v0..v3 + color(0x88) + code(0x8C) */
    SVECTOR_8018F060 rtflag;       /* 0x90 (8 bytes -> 0x94 gap) */
    s32     flag1;        /* 0x98 */
    s32     flag2;        /* 0x9C */
    s32     otz;          /* 0xA0 */
    SVEC_8018F060 *src;
    s32 i, oz;
    u8 *mb;
    u8 *a;

    SetRotMatrix((void *)(param_1->unk20.p + 0x34));
    SetTransMatrix((void *)(param_1->unk20.p + 0x34));

    src = &D_801D1228[(param_2 & 1) * 3];
    for (i = 0; i < 3; i++) {
        scratch.vx = src[i].unk0.v1.unk0;
        scratch.vy = src[i].unk0.v1.unk2;
        scratch.vz = -param_3[0];
        RotTransSV(&scratch, &out[i], &rtflag);
    }
    for (i = 0; i < 3; i++) {
        scratch.vx = src[i].unk0.v1.unk0;
        scratch.vy = src[i].unk0.v1.unk2;
        scratch.vz = -param_3[1];
        RotTransSV(&scratch, &out[3 + i], &rtflag);
    }

    *(B4_8018F060 *)&pkt[8] = *(B4_8018F060 *)&param_4;
    pkt[9] = 0x50000000;

    /* face 0: verts 0,1,3,4 */
    *(Unkstruct_8013B83C *)&pkt[0] = out[0];
    *(Unkstruct_8013B83C *)&pkt[2] = out[1];
    *(Unkstruct_8013B83C *)&pkt[4] = out[3];
    *(Unkstruct_8013B83C *)&pkt[6] = out[4];
    mb = (u8 *)&guess_g_RenderWork;
    a = mb + 0x18;
    SetRotMatrix(a);
    a = 0;
    SetTransMatrix(mb + 0x18);
    {
    long *p1 = (long *)&pkt[2];
    long *p2 = (long *)&pkt[4];
    long *p3 = (long *)&pkt[6];
    long *pfl = &flag1;
    long *p0 = (long *)&pkt[0];
    gte_ldv3(p0, p1, p2);
    gte_rtpt();
    gte_stflg(pfl);
    gte_stsxy3(p0, p1, p2);
    gte_ldv0(p3);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 |= flag2;
    gte_stsxy(p3);
    }
    gte_avsz4();
    gte_stotz(&otz);
    oz = otz;
    ((SVECTOR *)pkt)->vz = (s16)oz;
    if (oz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 < (u32)(*(s32 *)((u8 *)&D_800A651C
            + (aD800B9A02) * 0x14) + oz * 4))) {
        func_80017254(&pkt[0]);
    }

    /* face 1: verts 1,2,4,5 */
    *(Unkstruct_8013B83C *)&pkt[0] = out[1];
    *(Unkstruct_8013B83C *)&pkt[2] = out[2];
    *(Unkstruct_8013B83C *)&pkt[4] = out[4];
    *(Unkstruct_8013B83C *)&pkt[6] = out[5];
    mb = (u8 *)&guess_g_RenderWork;
    a = mb + 0x18;
    SetRotMatrix(a);
    a = 0;
    SetTransMatrix(mb + 0x18);
    {
    long *p1 = (long *)&pkt[2];
    long *p2 = (long *)&pkt[4];
    long *p3 = (long *)&pkt[6];
    long *pfl = &flag1;
    long *p0 = (long *)&pkt[0];
    gte_ldv3(p0, p1, p2);
    gte_rtpt();
    gte_stflg(pfl);
    gte_stsxy3(p0, p1, p2);
    gte_ldv0(p3);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 |= flag2;
    gte_stsxy(p3);
    }
    gte_avsz4();
    gte_stotz(&otz);
    oz = otz;
    ((SVECTOR *)pkt)->vz = (s16)oz;
    if (oz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 < (u32)(*(s32 *)((u8 *)&D_800A651C
            + (aD800B9A02) * 0x14) + oz * 4))) {
        func_80017254(&pkt[0]);
    }

    /* face 2: verts 2,0,5,3 */
    *(Unkstruct_8013B83C *)&pkt[0] = out[2];
    *(Unkstruct_8013B83C *)&pkt[2] = out[0];
    *(Unkstruct_8013B83C *)&pkt[4] = out[5];
    *(Unkstruct_8013B83C *)&pkt[6] = out[3];
    mb = (u8 *)&guess_g_RenderWork;
    a = mb + 0x18;
    SetRotMatrix(a);
    a = 0;
    SetTransMatrix(mb + 0x18);
    {
    long *p1 = (long *)&pkt[2];
    long *p2 = (long *)&pkt[4];
    long *p3 = (long *)&pkt[6];
    long *pfl = &flag1;
    long *p0 = (long *)&pkt[0];
    gte_ldv3(p0, p1, p2);
    gte_rtpt();
    gte_stflg(pfl);
    gte_stsxy3(p0, p1, p2);
    gte_ldv0(p3);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 |= flag2;
    gte_stsxy(p3);
    }
    gte_avsz4();
    gte_stotz(&otz);
    oz = otz;
    ((SVECTOR *)pkt)->vz = (s16)oz;
    if (oz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 < (u32)(*(s32 *)((u8 *)&D_800A651C
            + (aD800B9A02) * 0x14) + oz * 4))) {
        func_80017254(&pkt[0]);
    }
}


// @class: other
// @unstuck(P36): none — MATCH (478 ins, relocation-masked byte-identical)







void func_8018F694(void)
{
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern s32 func_80010A08(s32);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern Blip_8018F694 D_801D57F0[];

    UVEC_8018F694 sxy;
    UVEC_8018F694 p0;
    UVEC_8018F694 p1;
    long flag;
    long otz;
    s32 i;
    PrimTag *ot;
    PrimTag *otp;
    Blip_8018F694 *bp;
    s32 t, c, d, z, x, n;

    ot = (PrimTag *)&D_800A6610[(aD800B9A02) << 14];
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    bp = D_801D57F0;

#define EMIT_8018F694() { \
    LineF2_80015F04 *pk = (LineF2_80015F04 *)func_80010A08(0x10); \
    setlen(pk, 3); \
    pk->code = 0x42; \
    pk->r0 = bp->r; \
    pk->g0 = bp->g; \
    pk->b0 = bp->b; \
    pk->x0.s = p0.unk0.v1.unk0; \
    pk->y0.s = p0.unk0.v1.unk2; \
    pk->x1.s = p1.unk0.v1.unk0; \
    pk->y1.s = p1.unk0.v1.unk2; \
    setaddr(pk, otp->b.addr); \
    otp->b.addr = (u32) pk; }

    for (i = 0; i < 32; i++, bp++) {
        t = bp->tm;
        if (t != 0) {
            gte_ldv0(&bp->vx);
            gte_rtps();
            gte_stsxy((long *) &sxy);
            gte_stflg(&flag);
            gte_stszotz(&otz);
            if ((u16) (sxy.unk0.v1.unk0 + 0x200) < 0x401 &&
                (u16) (sxy.unk0.v1.unk2 + 0x180) < 0x301 &&
                (u32) (otz - 0x10) < 0x1000) {
                z = otz - 0x10;
                c = (s16)t >> 6;
                d = (t * 3) >> 8;
                otp = (PrimTag *) ((z << 2) + (s32) ot);

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 - c;
                p0.unk0.v1.unk2 = sxy.unk0.v1.unk2 - c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 + d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                EMIT_8018F694();

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 + d;
                EMIT_8018F694();

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 + c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 - d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                EMIT_8018F694();

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 + d;
                EMIT_8018F694();

                p0.unk0.v1.unk2 = sxy.unk0.v1.unk2 + c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 - d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                EMIT_8018F694();

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 - d;
                EMIT_8018F694();

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 - c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 + d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                EMIT_8018F694();

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 - d;
                EMIT_8018F694();

                {
                    DRM *tp = (DRM *) func_80010A08(8);
                    setlen(tp, 1);
                    tp->code0 = 0xE100002A;
                    setaddr(tp, otp->b.addr);
                    otp->b.addr = (u32) tp;
                }

                n = bp->r;
                x = n - bp->dr;
                n = x;
                if (x < 0) { n = 0; }
                bp->r = n;
                n = bp->g;
                x = n - bp->dg;
                n = x;
                if (x < 0) { n = 0; }
                bp->g = n;
                n = bp->b;
                x = n - bp->db;
                n = x;
                if (x < 0) { n = 0; }
                bp->b = n;
                x = n | (bp->r | bp->g);
                if ((u8) x == 0) {
                    bp->tm = 0;
                }
            }
        }
    }
}



/* ==== simulated TU file-scope surface (verbatim from ov_SC06_018_jr_80187AEC.c) ==== */
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern u8 D_800A651C[];

void func_8018FE0C(s32 arg0, s32 arg1, s32 arg2)
{
    extern s32 func_80010A08(s32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern s32 RotTransPers(s32, s32, s32 *, s32 *);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern void func_80016638(void *a0, s32 a1, s32 a2);

    s32 sp10;
    s32 sp14;
    s32 temp_v0_2;
    void *temp_v0;
    s32 ot;
    s32 depth4;
    u16 *bidx;
    u32 tag;

    temp_v0 = func_80010A08(0x10);
    *(s32 *)((u8 *)temp_v0 + 4) = arg2;
    *(u8 *)((u8 *)temp_v0 + 3) = 3;
    *(u8 *)((u8 *)temp_v0 + 7) = 0x42;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    temp_v0_2 = RotTransPers(arg0, temp_v0 + 8, &sp10, &sp14);
    if ((temp_v0_2 > 0) && (sp14 >= 0) &&
        (RotTransPers(arg1, temp_v0 + 0xC, &sp10, &sp14) > 0) && (sp14 >= 0)) {
        /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
        bidx = &aD800B9A02;
        depth4 = temp_v0_2 * 4;
        tag = *(u32 *)temp_v0;
        tag &= 0xFF000000;
        tag |= *(u32 *)(depth4 + ((s32)aOrderingTables[*bidx].unk4.v0.org)) & 0xFFFFFF;
        *(u32 *)temp_v0 = tag;
        ot = ((s32)aOrderingTables[*bidx].unk4.v0.org);
        *(u32 *)(depth4 + ot) =
            (*(u32 *)(depth4 + ot) & 0xFF000000) | ((u32)temp_v0 & 0xFFFFFF);
        func_80016638(&guess_g_OrderingTables[*bidx * 20], temp_v0_2, 1);
    }
}

