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
extern u8 D_80193D6C;
extern u8 D_80193CDC;
extern u8 D_80193CB8;
extern u8 D_80193C94;
extern u8 D_80193D48;
extern u8 D_80193D24;
extern u8 D_80193D00;
extern u8 D_80193C70;
extern void func_80145934(void);
extern u8 D_80193DFC;
extern u8 D_80193DD8;
extern u8 D_80193DB4;
extern u8 D_80193D90;
extern void func_80145A2C(void);
extern s32 func_800291DC(s32);
extern void func_800291C8(s32, s32);
extern void func_80162120(void);
extern void guess_SetGameFlag(s32, s32);
extern s32 func_80165A50(s32);
extern void func_80029514(s32);
extern u8 D_80078EC0;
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
extern unsigned char D_801931F4[];
extern unsigned char D_80193224[];
extern unsigned char D_80193274[];
extern unsigned char D_801932A4[];
extern unsigned char D_801932D4[];
extern void func_80145EE8(s32 param_1);
extern void MoveImage(void *a0, s32 a1, s32 a2);
extern void func_80146074(void);
extern s32 func_80146128(void);
extern void func_80146360(void);
extern void func_801463A0(void);
extern void func_8014607C(void);
extern u8 D_80078EC1;
extern s32 D_80078EC8;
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
extern void (*D_80193324[])(void *);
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
extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern void func_80149FA8(void);
extern s32 D_801933EC[];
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
extern u8 D_80193474[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8019347C;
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
extern int D_801CF400;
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
extern s32 D_801CF404;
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
extern s32 D_801934AC;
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
extern void (*D_80193554[])(void);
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
extern void (*D_80193578[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80193568;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8019358C[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80193598[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_801935A8[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_801935C0[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_801935B0;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_801935D4[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_801935F0[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_801935E0;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80193604[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80193618[])(void);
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
extern s32 D_8019362C;
extern void (*D_80193654[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80193634;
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
extern int (*D_801936A0[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_801936A4[])(void);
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
extern unsigned short D_80193B08[];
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
extern void func_80157544(Unkstruct_80126B58 *a0);
extern void (*D_80193B18[])(void);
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
extern int D_801CF438;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80193B40[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80193B20;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80193B30;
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
extern void (*D_80193B80[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80193B88[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80193B54;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80193B94[])(void);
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
extern u8 D_80193B64;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801CF440;
extern s32 D_801CF44C;
extern s32 D_801CF450;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80193BD0[])(s32 *);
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
extern s32 D_80193BA4[];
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
extern s32 D_801CF448;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80193E20[])(void);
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
extern char D_80193C40[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80193EC4[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80194018[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80193E34;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80194020[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80193E44;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80193E64;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80194028[])(void);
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
extern void (*D_80194050[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8019405C[])(void);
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
extern void (*D_80193ED0[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80194100;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_801931E4[];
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
extern unsigned char D_80194114[];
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
extern s8 D_80194150[];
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
extern u16 D_80194198;
extern u16 D_8019419A;
extern u16 D_8019419C;
extern s32 D_801941A0;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_801941A8;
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
extern int D_80193EB4;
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
extern unsigned int D_8019422C[];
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
extern void (*D_801942DC[])(void);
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
extern u16 D_8019430C[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80194370;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801CF458[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80194394[])(void);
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
extern int D_801CF4B0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_801943DC[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_801943CC;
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
extern char D_801CEB28[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_801943E4[])(void);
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
extern void (*D_80194438[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80194400;
extern s16 D_80194434;
extern s16 D_80194432;
extern s16 D_80194430;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80194444[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801CF510;
extern u8 D_801CF511;
extern u8 D_801CF512;
extern u8 D_801CF513;
extern u8 D_801CF514;
extern u8 D_801CF515;
extern u8 D_801CF516;
extern u8 D_801CF517;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80194454[])(void);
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
extern s32 D_801CF550;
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
extern void (*D_80194498[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80194514[];
extern s32 D_80194534[];
extern u8 D_801945B0[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_801945D0[];
extern u8 D_801945F0[];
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
extern void (*D_8019468C[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80194708[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801CEB38;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80194714[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8019471C[])(void);
extern void func_801663FC(void *a0);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_800D1FC8(s32 a0, s32 a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void func_801665B4(s32 *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_80166438(Unkstruct_8011D030 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void guess_AddVelocityToPos_4(void *a0);
extern void func_801665B4(s32 *a0);
extern void (*D_801947E4[])(void);
extern void func_80166618(void *a0);
extern void (*D_801947F4[])(void);
extern void func_80166654(Unkstruct_80126B58 *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80194804[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80194810[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80194770[];
extern u8   D_80194784[];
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
extern void (*D_80194828[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80194830[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80194838[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80194840[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80194848[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80194850[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80194858[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8019490C[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80194914[])(void);
extern void func_80169F00(void *a0);
extern char D_801948C4[];
extern char D_80194884[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8019494C[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80194958[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_801949A0[])(void);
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
extern void (*D_80194A1C[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801CF870;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80194A10[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80194A54[];
extern unsigned short D_80194A5C[];
extern unsigned short D_80194A64[];
extern unsigned char D_801CF878[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801CF870;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80194A6C[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801CF9AC;
extern M2C_UNK D_801CF9B0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801CF938;
extern void (*D_80194A9C[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801CF9B4[];
extern u8 D_801CF9BC[];
extern u8 D_801CF96C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80194AA4[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80194AC0[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_80194AC8[])(void);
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
extern void (*D_80194B30[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80194AD4;
extern u8 D_80194AE0;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80194B64[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80194B6C[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80194BC0[])(void);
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
extern u16 D_80194BF4[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80194BE4[];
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
extern s32 D_80194C10;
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
extern void (*D_80194C88[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80194C90[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80194C98[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80194CA0[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80194CA8[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80194CB0[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80194CBC[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80194CC8[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80194CD4[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80194CE4[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80194CF4[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80194CFC[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80194D04[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80194D0C[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80194D14[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80194D1C[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80194D24[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80194D2C[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80194D34[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80194D3C[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80194D44[])(void);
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
extern void (*D_80194D4C[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80194D54[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80194D5C[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80194D64[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80194D6C[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80194D74[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80194D7C[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80194D84[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80194D8C[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80194D94[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80194D9C[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80194DA4[])(void);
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
extern void (*D_80194DE8[])(void);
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
extern M2C_UNK D_80194DAC;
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
extern void (*D_80194E18[])(void);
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
extern void (*D_80194E54[])(void);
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
extern void (*D_80194EAC[])();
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
extern void (*D_80194EBC[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80194EC4[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_8019502C[])();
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
extern void (*D_80195038[])();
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
extern M2C_UNK D_801CED80;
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
extern s16 D_801D0F78;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801D00F0;
extern short D_801D0FEC;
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
extern s32 D_801D051C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801D0544;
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
extern s16 D_801D0500;
extern s32 func_8017A3B0(void);
extern short D_801D053C;
extern short D_801D0538;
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
extern s16 D_801D0504;
extern u16 D_801D0584;
extern u16 D_801D0586;
extern u16 D_801D0588;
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
extern s16 D_801D057C;
extern s16 D_801D057E;
extern s16 D_801D0580;
extern s16 D_801D0574;
extern s16 D_801D0576;
extern s16 D_801D0578;
extern void func_8017B7A8(void *arg0);
extern s16 D_801D0594;
extern s16 D_801D0596;
extern s16 D_801D0598;
extern s16 D_801D059C;
extern s16 D_801D059E;
extern s16 D_801D05A0;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801D058C;
extern short D_801D058E;
extern short D_801D0590;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801D0524;
extern SV4 D_801D052C;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801D054C[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801D0548)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80195214[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_8019522C[])(void);
extern void func_8017BEBC(void *a0);
extern void guess_NextStep_2(Unkstruct_8011D030 *a0);
extern void func_8017C24C(Unkstruct_8017FA5C *arg0);
extern void func_8017D12C(Unkstruct_801202A0 *a0, s16 *a1, s16 a2);
extern void func_8017D1F8(s32 a0);
extern void (*D_80195264[])(void);
extern void func_8017D354(void *a0);
extern void func_8017D390(void *a0);
extern void func_8002931C(s32 a0);
extern void func_8017D3F0(void);
extern void (*D_801952BC[])(void);
extern void func_8017D410(void *a0);
extern void func_8017D67C(void);
extern s32 func_8017D44C(s32 a0);
extern s32 func_8017D490(void);
extern void (*D_801952C4[])(void);
extern void func_8017D4B4(void *a0);
extern void func_8017D6A4(void);
extern s32 func_8017D4F0(s32 a0);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);
extern s32 func_8017D530(u8 *a0);
extern s32 func_800D1EBC(void);
extern void func_8017D5AC(void);
extern void (*D_801952D0[])(void);
extern void func_8017D5CC(void *a0);
extern s32 func_8017D608(Dst *a0);
extern void (*D_801952F4[])(void);
extern void func_8017D7A4(void *a0);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_8017DA78(Unkstruct_80126948 *param_1, s16 *param_2);
extern void func_8017DC10(void *a0);
extern void (*D_801952FC[])(void);
extern void func_8017DDC4(void *a0);
extern s32 func_8017E21C(void);
extern s32 func_8012DFD4(void *a0);
extern void func_8017E594(void *a0);
extern s32 func_8017E5F4(s32 *a0);
extern void func_8017E694(s32 a0);
extern void func_8017E784(void *a0);
extern void func_8017E7DC(s32 a0);
extern void func_8017EA0C(Unkstruct_80126B58 *a0);
extern void func_8017EA60(void);
extern s32 func_8017EA84(void);
extern void (*D_801953D0[])(void);
extern void func_8017EAC8(void *a0);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void*, unsigned short);
extern void func_8017ECF8(Unkstruct_80180CD4 *);
extern void func_8017ECC8(s32*);
extern void func_8017EB04(int param_1);
extern s32 func_8017ED0C(s32 *a0, s32 a1);
extern void func_8017ECC8(s32 *a0);
extern void func_8017EC50(s32 *a0);
extern void func_8017ECC8(s32 *param_1);
extern void func_8017ECF8(Unkstruct_80180CD4 *a0);
extern void (*D_80195408[])(void);
extern void func_8017ED74(void *a0);
extern void func_8017EDB0(Unkstruct_80126B58 *param_1);
extern void func_8017EE4C(s32 param_1);
extern void func_8017EDFC(s32 param);
extern void func_8017EE44(int param_1);
extern void func_8017EFB0(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d, M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h);
extern void func_80013F3C(s32);
extern void RotMatrixZ(s32, void *);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void func_80017714(void *);
extern M8_801312D0 D_801D0ABC[4];
extern PW8017E6D8 D_801D0ADC;
extern PW8017E6D8 D_801D0AE0;
extern u8 D_801D0AE4, D_801D0AE5, D_801D0AE6, D_801D0AE8, D_801D0AE9, D_801D0AEA;
extern int D_801D0AEC;
extern void func_8017EFB0(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d, M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h);
extern int rsin(int);
extern int rcos(int);
extern s32 func_80133784(s32, SVECTOR *, SVECTOR *);
extern int func_8017F32C(int param_1, short param_2);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 a0);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern u8 * func_8012913C(s32 arg0);
extern void func_8017F53C(s32 a0);
extern void guess_RequestSound(int, int);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void func_80131E00(int, int);
extern void func_8017F940(int param_1);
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
extern void func_8017FAB4(int param_1);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8012BE54(s32 a0);
extern void func_8017FC64(s32 a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern u8 * func_8012913C(s32 arg0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8017FEF0(s32 a0);
extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void func_801803B4(s32 a0);
extern s32 func_801823F0(s32 a0);
extern void func_80180584(s32 a0);
extern s32 func_8012C044(s32 a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 func_80143C74(s32 a0, s32 a1);
extern void func_80180774(s32 a0);
extern void func_80180A8C(int param_1);
extern void func_80180C84(s32 a0);
extern void func_801810CC(short *param_1);
extern void func_801812DC(s32 a0);
extern s32 func_80143C74(s32 a0, s32 a1);
extern void func_80181720(s32 a0);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern int func_8012D664(int arg0, int arg1, int arg2);
extern void func_80181930(s32 arg0);
extern void func_80181D74(s32 a0);
extern void func_80181ECC(void *a0);
extern void func_80181FDC(s32 a0);
extern void func_801820B8(s32 a0);
extern void func_80182178(void);
extern void func_80182198(void *a0);
extern void func_801822AC(s32 a0);
extern void func_801823A8(s32 a0);
extern void func_80182468(void);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80182764(s32 param_1);
extern void func_80182998(s32 param_1);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32  func_8012B6D4(s16 *a0, s16 *a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32  func_801860E4(s32 a0);
extern s32 func_80013350(VECTOR *a0, HiLo32 *a1);
extern void func_80183004(s32 p);
extern s32  func_8012BDBC(s32 a0, s32 a1);
extern void func_80142414(s32 a0, s16 a1);
extern void func_801832CC(s32 p);
extern void func_8018338C(s32 param_1);
extern void func_80183CF0(s32 param_1);
extern void func_8018626C(s32 a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32  func_80187D0C(void *a0, s32 a1, s32 a2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);   /* TU-canonical: an earlier call site passes zero args */
extern void func_80183DA8(s32 p);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80187E08(s32 a0, void *a1, void *a2, s32 a3);
extern s32 func_80187DA4(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern MATRIX *RotMatrixZYX(s32, s32);
extern VECTOR *ApplyMatrixLV(s32, s32, s32);
extern s32 func_801888E8(s32 arg0, u16 arg1);
extern void func_80183F80(s32 p);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012B0B4(unsigned int *p, int a1, int a2);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_80187E08(s32, void*, void*, s32);
extern s32 func_80187DA4(s32, void*, s32, s32, s32, s32);
extern s32  func_80013478(s32 a0, s32 a1);
extern void func_80184414(s32 param_1);
extern void func_80185AC0(s32 a0);
extern void func_80184830(s32 *param);
extern s32 func_80185F6C(s32 a0, s32 a1);
extern void func_80185A00(s32 param_1);
extern s32 func_80187E54(s32 a0, s16 a1);
extern s32 func_80185CD8(s32 p);
extern s32  func_8012BC60(void *a0, void *a1);
extern s32  func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern void func_80185DA8(s32 a0);
extern s32 func_800132BC(void *a0, void *a1);
extern s32 func_801862CC(s32 a0, s32 a1);
extern void (*D_801AFC18[])(void);
extern void func_801863AC(void *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_80186858(s32 param_1);
extern void (*D_801AFD70[])(void);
extern void func_80186B10(void *a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80187A88(s32 a0, s32 a1);
extern s32  func_8012CBF4(s32 a0);
extern void func_80186D24(s32 param_1);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CC64(s32 a0, s32 a1);   /* fleet-canonical: void; $v0 used -> cast at use */
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);   /* fleet-canonical */
extern void guess_ZeroMemory(void*, s32);
extern void func_80187138(s32 param_1);
extern void func_8012B260(Unkstruct_801202A0 *a0);
extern void func_80187588(Unkstruct_801202A0 *p);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern s32 func_80187898(Unkstruct_801202A0 *self, s32 arg1, s32 arg2, s32 arg3, u16 kind);
extern void (*D_801AFDA4[])(void);
extern void func_80187F3C(void *a0);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80187F78(s32 param_1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);   /* TU-canonical (ov_SC06_018_jr_8017C24C L5455) */
extern void func_80017274(s32 a0, s32 a1);
extern void func_801883DC(s32 param_1);
extern void (*D_801AFDC4[])(void);
extern void func_80188480(void *a0);
extern s32 guess_AllocModelObject(void);   /* TU-canonical (ov_SC06_018_jr_8017C24C) */
extern void func_8012B0B4(unsigned int *p, int a1, int a2);  /* TU-canonical */
extern void func_801884BC(s32 param_1);
extern void (*D_801AFDD0[])(void);
extern void func_80188A54(void *a0);
extern void func_80188A90(Unkstruct_8011DB30 *param_1);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_80188B40(Unkstruct_8011DB30 *param_1);
extern s32 D_801D0C38;
extern s32 func_80188BF8(s32 a0, s32 a1);
extern s32 func_80188C28(s32 param_1);
extern s32 func_80188E6C(s32 param_1);
extern void (*D_801C7C10[])(void);
extern void func_8018910C(void *a0);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void guess_RequestSound(s32, s32);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_801895AC(void *arg);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80189EC4(void *arg);
extern void func_8018A318(void *arg);
extern void func_8018B3D0(void);

/* func_8018C2D8 - 673 ins, 10-case jr/switch dispatcher (jtbl_801CF1DC), ov_SC06_033
 * (carve region ov_SC06_033_jr_8017C24C).  TIER 2 (codegen shaping) draft, built on the
 * tier-1 transcription (scratch:s46/casc/func_8018C2D8.t1.c -- its case order / fallthrough
 * chain / call order were ground-truthed and are preserved verbatim).
 *
 * TIER-2 CHANGES (the residual was LENGTH-DRIFT / frame-pressure, S11-class):
 *
 *  1. ONE function-level scratch buffer (`buf`, sp+0x10).  t1 declared a fresh `u16 buf[3]`
 *     inside every one of the 5 sync-chain copies; gcc-2.7.2 gives each *declared* variable
 *     its own stack slot (no slot sharing across lexical blocks at -O2), which is what blew
 *     the frame out to -120.  Target frame is -0x40 with a single slot at sp+0x10 reused by
 *     all five guess_RotTransSVWithMatrix calls AND by func_8012B77C's output word.
 *
 *  2. Stack layout, read off the target: 0x10 buf (8B, also read as one s32 after
 *     func_8012B77C), 0x18 RotTransSV out / func_8018BB48 arg0, 0x20 the D_80126B5x rot
 *     vector / func_8018BB48 arg1, 0x28 RotTransSV arg2.  gcc's frame grows UP on MIPS, so
 *     declaration order == increasing offset; `buf` therefore has to be declared first, at
 *     function scope, and the CAD0 trio in the order 0x18, 0x20, 0x28.
 *
 *  3. THE REGALLOC FIX: split each sync block's "source" and "destination" pointers into
 *     SEPARATE locals.  t1 declared `u8 *cc, *d0, *d4` once per case and reused `d0` as the
 *     destination of sync-block 1 *and* the source of sync-block 2.  One C variable == one
 *     pseudo, so that pseudo inherited "live across guess_UpdateActorModelMatrix" and got pinned to a
 *     callee-saved register ($s3) -- forcing a 4th saved reg and shifting the whole
 *     allocation ($s2 for the actor pointer instead of $s1, $s1 for the 0x18 loop
 *     invariant instead of $s2).  Target: the source ptr is $s0 (crosses two calls), the
 *     destination ptr is $v1 (crosses none), the actor is $s1, 0x18 is $s2.  Per-block
 *     `sv`/`dv` locals give exactly disjoint short-lived pseudos.
 *
 *  3b. THE COMPLEMENTARY SCOPE CALL (§150 "how many pseudos", the other direction): the
 *     guess_SpawnActor result / actor-slot pointer wants ONE function-scope `t` shared by the
 *     case-0 loop and cases 9/1/2/3/5.  Per-case `u8 *t` locals are short local-alloc
 *     quantities that land in $v1 (and in case 9 coalesce straight onto $v0, losing the
 *     `addu $a0,$v0,$zero` entirely -> the -1 length drift).  One function-scope pseudo is a
 *     global-alloc allocno and takes $a0 at all six sites, exactly as the target.  This one
 *     edit took the residual 557 -> 37.  So: source/destination sync pointers want the
 *     NARROWEST scope, the slot pointer wants the WIDEST -- both uniform extremes are wrong.
 *
 *  3c. §153 ADDRESS-REMATERIALISATION LAUNDER, twice (see the inline notes): once for
 *     &D_801C8344 (9 argument sites, 3 per cse basic block) and once for the sp+0x18
 *     RotTransSV/func_8018BB48 buffer address.  Without them cse unifies the per-site
 *     pseudos, global.c parks the address in a callee-saved register and copies it per call
 *     -- 3 insns short of the target's per-site `la`, and it steals $s1 from the actor.
 *
 *  3d. THE LAST 8: cases 1 and 2 tie two independent chains (`0x1C += 1` and `0x34 += 1`)
 *     in one bb; the target schedules the 0x34 chain's `lhu`/`addiu` FIRST while keeping the
 *     0x1C chain's store first.  NO statement permutation reaches it -- 23 orderings measured
 *     (all 6 permutations, both split-temp forms, asm barriers, volatile) all floor at 8.
 *     The lever is sched.md S2 / rule 7: a *function-scope* `s32 st` state temp is SET TWICE
 *     (once in case 1, once in case 2), so REG_N_SETS != 1 and `birthing_insn_p` no longer
 *     boosts its def to max_priority -- which is exactly the tie the two chains were fighting
 *     over.  A per-case `st` (single-set, boosted) leaves the residual at 8.
 *
 *  3e. The three guess_g_ObjectTable scans are `for (e = base, i = 0; i < 0x60; e += 0x10C, i++)`:
 *     base-before-counter in the init (cases 7/8's preheader order) and the giv update
 *     before the counter update at the loop bottom.  Case 7's timer-expired block stores
 *     0xDC, 0xDE, 0xE0, then 0x1C=0xF last (the 0x1C store is scheduled back up between the
 *     0xDE and 0xE0 stores; writing it in target *emission* order leaves it hoisted too far).
 *
 *  4. func_8012B77C writes back into `buf` (same sp+0x10 slot) and the result is re-read as
 *     one SIGNED s32: `sh v0,0x10(core)` / `sra v0,v0,16` / `sh v0,0x12(core)`.  t1 used a
 *     separate `s32 packed` and a LOGICAL >>16 (would emit srl).
 *
 *  5. case 5's countdown is a SIGNED short temp: the target tests it with `sll v0,v0,16` +
 *     `bnez` (combine folding the sra of a sign-extend away), not the `andi 0xffff` an
 *     unsigned short compare would give.
 *
 *  6. case 0 stores state=9 BEFORE the guess_InitModelObject call (the `sh v0,0x34($s1)` sits in
 *     that jal's delay slot, so it must precede the call in gcc's output; a store can never
 *     be scheduled across a call).
 *
 * JUMP TABLE (unchanged, ground truth from raw .rodata): jtbl_801CF1DC gives source-order
 * case layout 0, 9, 1, 2, 3, 4, 5, 6, 7, 8 with the fallthrough chain 9->1->2->3, case 8
 * falling into the shared tail at L8018CBF0, and L8018CD30/CD34/CD3C the cross-jumped
 * "state=6 / timer=0x96 / timer=0x32" tail shared by case 0, case 7 and case 8.
 */







extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012BE54(s32 a0);
extern void func_80189148(s32 a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_80189250(s32 a0);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void func_8018BB48(s32 a0, s32 a1, s32 a2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32  rand(void);

extern Unkstruct_801202A0 guess_g_ObjectTable[];      /* resident actor-slot array, stride 0x10C, 0x60 entries */ // Names ledger: config/names.tsv guess_g_ObjectTable
extern u8 D_801C880C[];      /* address-only (guess_InitModelObject table) */
extern u8 D_801C8300[];      /* address-only (guess_StartActorSequence table) */
extern u8 D_801C81E8[];      /* address-only, OR'd with two flag bits into s1+0x58 */
extern u8 D_801C8344[];      /* address-only (guess_RotTransSVWithMatrix "a1" table) */
extern u8 D_801C836C[];      /* address-only (RotTransSV "a0" model) */
extern u8 D_80126B5C[];      /* address-only (func_8012B77C "to" matrix) */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_800B99D8;

void func_8018C2D8(void *arg)
{
    u16 buf[4];
    u8 *s1 = (u8 *)arg;
    u8 *t;
    s32 st;

    switch (((Unkstruct_801202A0 *)s1)->unk34.u) {

    case 0: {
        /* 8018C31C */
        s32 s0;
        if (0x3FFFF < ((s32 (*)(s32))func_8012BE54)((s32)s1)) return;

        ((Unkstruct_801202A0 *)s1)->unk34.u = 9;
        guess_InitModelObject(((Unkstruct_801202A0 *)s1)->unk20.p, (s32)D_801C880C);

        ((Unkstruct_801202A0 *)s1)->unk58.s = ((s32)D_801C81E8) | 0x40000000 | 0x20000000;
        guess_StartActorSequence((s32)s1, (void *)D_801C8300);

        ((Unkstruct_801202A0 *)s1)->unk75 = 8;
        ((Unkstruct_801202A0 *)s1)->extE.kSC06_033_8018C2D8.unkAE = 0;

        s0 = 0x200;
        do {
            t = (u8 *)guess_SpawnActor(0x318, 1, (s32)s1);
            if (t != 0) {
                *(u16 *)(*(s32 *)(t + 0x20) + 0x12) = (u16)s0;
                *(s32 *)(t + 0x1C) = 0x18;
                *(u16 *)(t + 0xFC) = ((Unkstruct_801202A0 *)s1)->unk36.u;
            }
            s0 += 0x400;
        } while (s0 < 0x1000);

        ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x32;
        return;
    }

    case 9: {
        /* 8018C3DC */
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        t = (u8 *)guess_SpawnActor(0x318, 9, (s32)s1);
        if (t == 0) return;
        ((Unkstruct_801202A0 *)s1)->unkD8.val = (s32)t;
        ((Unkstruct_801202A0 *)s1)->unk34.u = 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s + 1;
        /* fallthrough */
    }
    case 1: {
        /* 8018C418 */
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        t = (u8 *)guess_SpawnActor(0x318, 2, (s32)s1);
        if (t == 0) return;
        *(u16 *)(t + 0xA) = *(u16 *)(t + 0xA) - 0x60;
        *(u16 *)(*(s32 *)(t + 0x20) + 0x10) = 0xC00;
        ((Unkstruct_801202A0 *)s1)->unkCC.val = (s32)t;
        st = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)s1)->unk34.u = (u16)st;
        /* fallthrough */
    }
    case 2: {
        /* 8018C474 */
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        t = (u8 *)guess_SpawnActor(0x318, 2, (s32)s1);
        if (t == 0) return;
        *(u16 *)(t + 0xFC) = 0x600;
        ((Unkstruct_801202A0 *)s1)->unkD0.val = (s32)t;
        st = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)s1)->unk34.u = (u16)st;
        /* fallthrough */
    }
    case 3: {
        /* 8018C4BC */
        ((Unkstruct_801202A0 *)s1)->unk1C.s = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        t = (u8 *)guess_SpawnActor(0x318, 2, (s32)s1);
        if (t == 0) return;
        *(u16 *)(t + 0xFC) = 0x600;
        ((Unkstruct_801202A0 *)s1)->unkD4.p = (s32)t;
        ((Unkstruct_801202A0 *)s1)->unk34.u = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        return;
    }

    case 4: {
        /* 8018C4FC */
        s32 tm = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = tm;
        if (tm > 0) goto shared_tail;
        ((Unkstruct_801202A0 *)s1)->unk34.u = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        goto shared_tail;
    }

    case 5: {
        /* 8018C524 */
        s16 f;

        t = CAST_SIGN(u8 *, s1, 0xCC);
        *(u16 *)(*(s32 *)(t + 0x20) + 0x10) = *(u16 *)(*(s32 *)(t + 0x20) + 0x10) + 0x40;

        t = CAST_SIGN(u8 *, s1, 0xD0);
        *(u16 *)(t + 0xFC) = *(u16 *)(t + 0xFC) - 0x60;

        t = CAST_SIGN(u8 *, s1, 0xD4);
        f = *(u16 *)(t + 0xFC) - 0x60;
        *(u16 *)(t + 0xFC) = f;
        if (f != 0) goto shared_tail;

        ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x96;
        ((Unkstruct_801202A0 *)s1)->unk34.u = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        t = CAST_SIGN(u8 *, s1, 0xCC);
        *(u16 *)(*(s32 *)(t + 0x20) + 0x10) = 0;
        goto shared_tail;
    }

    case 6: {
        /* 8018C5A0 */
        func_80189148((s32)CAST_SIGN(u8 *, s1, 0xCC));

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xCC);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD0);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }
        func_80189250((s32)CAST_SIGN(u8 *, s1, 0xD0));

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD0);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD4);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }
        func_80189250((s32)CAST_SIGN(u8 *, s1, 0xD4));

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD4);
            s32 w;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
            }
            ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = buf[2];
            func_8012B77C((s32)buf, (s32)(s1 + 4), (s32)D_80126B5C);
            w = *(s32 *)buf;
            ((Unkstruct_801202A0 *)s1)->unk20.h->unk10.w.unk10.u = (u16)w;
            ((Unkstruct_801202A0 *)s1)->unk20.h->unk10.w.unk12.u = (u16)(w >> 16);
        }

        if ((((Unkstruct_801202A0 *)s1)->unk1C.s & 0xF) == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFC.s = (u16)((rand() % 160) + 0x100);
        }

        {
            s32 tm = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)s1)->unk1C.s = tm;
            if (tm != 0) return;
        }

        ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x10;
        if (0x8FFFF < ((s32 (*)(s32))func_8012BE54)((s32)s1)) return;

        {
            s32 i;
            u8 *e;
            for (e = guess_g_ObjectTable, i = 0; i < 0x60; e += 0x10C, i++) {
                if (*(u16 *)(e + 0) == 0x318 && e != s1) {
                    s16 v = *(s16 *)(e + 0x70);
                    if ((v == 0 || v == 6) && *(u16 *)(e + 0x34) == 6) {
                        s32 vv = *(s32 *)(e + 0x1C);
                        if (vv < 0x11) *(s32 *)(e + 0x1C) = vv + 0x10;
                    }
                }
            }
        }

        ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)s1)->unk34.u = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
        guess_RequestSound(0x9BB, 0);
        return;
    }

    case 7: {
        /* 8018C858 */
        if (0x8FFFF < ((s32 (*)(s32))func_8012BE54)((s32)s1)) goto retry_state6;

        {
            s32 i;
            u8 *e;
            for (e = guess_g_ObjectTable, i = 0; i < 0x60; e += 0x10C, i++) {
                if (*(u16 *)(e + 0) == 0x318 && e != s1) {
                    s16 v = *(s16 *)(e + 0x70);
                    if ((v == 0 || v == 6) && *(u16 *)(e + 0x34) == 6) {
                        s32 vv = *(s32 *)(e + 0x1C);
                        if (vv < 0x11) *(s32 *)(e + 0x1C) = vv + 0x10;
                    }
                }
            }
        }

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xCC);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD0);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD0);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD4);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD4);
            s32 w;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
            }
            ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = buf[2];
            func_8012B77C((s32)buf, (s32)(s1 + 4), (s32)D_80126B5C);
            w = *(s32 *)buf;
            ((Unkstruct_801202A0 *)s1)->unk20.h->unk10.w.unk10.u = (u16)w;
            ((Unkstruct_801202A0 *)s1)->unk20.h->unk10.w.unk12.u = (u16)(w >> 16);
        }

        {
            /* physical layout: the t==0 (timer-expired) path is the STRAIGHT-LINE
             * fallthrough of `bnez v0,.L8018CAD0`; CAD0 itself is out-of-line
             * forward-branch target. Written with goto (not if/else) so the source
             * order matches: fallthrough code first, CAD0 block after. */
            s32 tm = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)s1)->unk1C.s = tm;
            if (tm != 0) goto cad0;

            CAST_ALIAS(u16, s1, 0x34) = ((Unkstruct_801202A0 *)s1)->unk34.u + 1;
            CAST_WIDTH(u16, s1, 0xDC) = guess_g_PlayerPosX;
            *(u16 *)(s1 + 0xDE) = guess_g_PlayerPosY - 0x38;
            CAST_WIDTH(u16, s1, 0xE0) = guess_g_PlayerPosZ;
            ((Unkstruct_801202A0 *)s1)->unk1C.s = 0xF;
            guess_SpawnActor(0x318, 3, (s32)s1);
            guess_RequestSound(0x9BC, 0);
            return;
        }

    cad0: {
            /* 8018CAD0 */
            s32 out1[2];
            u16 rotVec[4];
            s32 out2;
            s32 col;

            rotVec[0] = guess_g_PlayerPosX;
            rotVec[1] = guess_g_PlayerPosY - 0x38;
            rotVec[2] = guess_g_PlayerPosZ;

            SetRotMatrix((void *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x34));
            SetTransMatrix((void *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x34));
            {
                /* §153 again, this time on a STACK address: &out1 is an argument to BOTH
                 * RotTransSV and func_8018BB48 inside one cse basic block, so cse unifies the
                 * two `addiu $rX,$sp,0x18` pseudos into one that global.c parks in $s0 and
                 * copies per call (`addiu $s0,$sp,24` + 2x `move`) -- one insn short of the
                 * target's 2x `addiu $aX,$sp,0x18`.  Fix (T11 W02, was a launder per site): ms
                 * holds the SYMBOL and m1 holds out1 then is reused for col, so the two
                 * `la`/`addiu` stay separate and land in argument order ($a0 before $a1). */
                s32 ms = (s32)D_801C836C;
                s32 m1;
                m1 = (s32)out1;
                RotTransSV((void *)ms, (void *)m1, (void *)&out2);
                m1 = 0x202080;
                if (D_800B99D8 & 1) m1 = 0xE0;
                col = m1;
            }

            {
                s32 m1 = (s32)out1;
                func_8018BB48(m1, (s32)rotVec, col);
            }
            return;
        }
    }

    case 8: {
        /* 8018CB58 */
        s32 tm = ((Unkstruct_801202A0 *)s1)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)s1)->unk1C.s = tm;
        if (tm == 0) goto retry_state6;

        {
            s32 i;
            u8 *e;
            for (e = guess_g_ObjectTable, i = 0; i < 0x60; e += 0x10C, i++) {
                if (*(u16 *)(e + 0) == 0x318 && e != s1) {
                    s16 v = *(s16 *)(e + 0x70);
                    if ((v == 0 || v == 6) && *(u16 *)(e + 0x34) == 6) {
                        s32 vv = *(s32 *)(e + 0x1C);
                        if (vv < 0x11) *(s32 *)(e + 0x1C) = vv + 0x10;
                    }
                }
            }
        }
        /* fallthrough into shared_tail */
    }

    shared_tail: {
        /* 8018CBF0 */
        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xCC);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD0);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }

        {
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD0);
            u8 *dv;
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
                m = (s32)CAST_SIGN(u8 *, s1, 0xD4);
                dv = (u8 *)m;
            }
            *(u16 *)(dv + 0x6) = buf[0];
            *(u16 *)(dv + 0xA) = buf[1];
            *(u16 *)(dv + 0xE) = buf[2];
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x10) =
                *(u16 *)(dv + 0xFC) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk10.u;
            *(u16 *)(*(s32 *)(dv + 0x20) + 0x12) =
                *(u16 *)(dv + 0xFE) + ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)sv)->unk20.p)->head.unk10.w.unk12.u;
        }

        {
            /* 8018CCE8-8018CD2C: unlike case6/case7's block3, this copy does NOT call
             * func_8012B77C and does NOT touch s1's core 0x10/0x12 -- it writes s1's
             * own 0x6/0xA/0xE from the guess_RotTransSVWithMatrix output and returns immediately. */
            u8 *sv = CAST_SIGN(u8 *, s1, 0xD4);
            guess_UpdateActorModelMatrix((s32)sv);
            {
                /* §153 address-rematerialisation: with the same &SYM used as an
                 * argument 3x inside one cse basic block, cse unifies the three expand-time
                 * pseudos into one 4-ref pseudo which local-alloc.c:1080 then refuses to
                 * rematerialise (it wants reg_n_refs==2), so global.c hands it a CALLEE-SAVED
                 * register -> `la $s1,SYM` + 3x `move $a1,$s1` (3 insns short of the target's
                 * 3x `la $a1,SYM`) AND it steals $s1, pushing the actor pointer to $s2 and the
                 * 0x18 loop invariant to $s1.  Fix (T11 W02, was a volatile-asm launder):
                 * the address goes through block-local m, reused for the next pointer where one
                 * follows; the reassignment kills the symbol's cse equivalence class. */
                s32 m = (s32)D_801C8344;
                ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(
                    ((Unkstruct_801202A0 *)sv)->unk20.p + 0x34, m, (void *)buf);
            }
            ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = buf[2];
        }
        return;
    }
    }

    return;

retry_state6:
    /* L8018CD30/CD34/CD3C */
    ((Unkstruct_801202A0 *)s1)->unk34.u = 6;
    ((Unkstruct_801202A0 *)s1)->unk1C.s = 0x96;
    return;
}


extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 rand(void);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8018CD5C(s32 a0) {
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_801C834C;

    struct {
        s16 v[3];   /* sp+0x10 */
        s16 pad;    /* sp+0x16 */
        u16 sxy[2]; /* sp+0x18 */
        s32 z;      /* sp+0x1C */
        s32 flag;   /* sp+0x20 */
    } L;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((void (*)(void))guess_ClearVelocityAndSetGravity)();
        guess_SetVelocityXZFromLocal((void *)a0, &D_801C834C);
        *(s16 *)(a0 + 0x16) = (rand() & 3) - 0x1B;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_033_8018CD5C.unk100 = (rand() & 0xFF) - 0x80;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
        return;
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        L.v[0] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk34.f.unk50;
        /* $a0-pinned scopes: rematerialise &guess_g_CameraWsMatrix (lui/addiu) before EACH call */
        { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0x9F) & 0xFFFF) < 0x13F
                        && (u32)((L.sxy[1] + 0x77) & 0xFFFF) < 0xEF) {
            s32 sx;                        /* screen X, then REUSED as the pan field */
            register s32 av __asm__("$5"); /* |X| */  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-addr
            s32 vol;
            sx = (s16)L.sxy[0];
            av = sx;
            if (sx < 0) {
                av = -sx;
            }
            vol = ((0xA0 - av) * 0x7F) / 0xA0;
            sx = (sx + 0xA0) / 0x14;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8; /* in place, so reorg can steal it into the bne delay slot */
            vol = vol | 0x3000;
            guess_RequestSound(0x9E5, (vol | (0x3000 | sx)) & 0xFFFF);
        }
        return;

    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            CAST_WIDTH(s32, a0, 4) =
                CAST_WIDTH(s32, a0, 4) - (rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 5);
            CAST_WIDTH(s32, a0, 0xC) =
                CAST_WIDTH(s32, a0, 0xC) - (rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 5);
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;

    case 2:
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u + 0x20;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) != 0x380) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;
    }
}



/* func_8018D05C - ov_SC06_018 / ov_SC06_018_jr_8019059C   (470 ins, MATCH)
 *
 * 5-state jr-dispatch tick for the 0x318 boss-effect entity that func_8019059C
 * drives (jtbl_801D3B74, `lhu 0x34 ; sltiu ...,5` => minval 0 / maxval 4, and
 * BOTH jtbl edges are real bodies, so neither empty-case construction of
 * cookbook 161a/162a1 applies here).
 *
 *   pre-switch: if (+0x100 != owner(+0x64)->+0x36) tear the child down and
 *               fall into the shared guess_FreeActor exit.
 *   case 0: seed a free slot of the 32-entry x 0x10 particle table D_801D0C40,
 *           tick the +0xE2 countdown, then spawn the child (+0xCC).
 *   case 1: raise the child, poll guess_TickWaitTimer, advance state + SFX 0x9B9.
 *   case 2: two func_8018AD9C draws, a func_80133784 hit test, spawn 0x23.
 *   case 3/4: same draws + optional func_80143C74 spray with two rand() kicks.
 *   post: func_8018B3D0, then a 4-byte align-1 copy into D_801D0E40.
 *
 * LEVERS (all byte-measured on the way to MATCH):
 *
 * (1) 160a x3 - every lwl/lwr+swl/swr pair is an ALIGN-1 STRUCT ASSIGNMENT
 *     (Blk4_80191320_8018D05C / Blk8_80191320_8018D05C). emit_block_move takes the TYPE's
 *     alignment, so a u8[4]/u8[8] struct forces the unaligned form on BOTH
 *     sides even when one side is a 4-aligned stack slot.
 *
 * (2) THE LOOP IS ONE POINTER, NOT TWO. The target walks D_801D0C40 with two
 *     registers 6 apart ($a3 = p, $a2 = p+6) and it is tempting to write two
 *     pointers `p` and `q = p + 6`, both `+= 0x10`. That gives TWO bivs and
 *     4 induction registers (+4 ins). The truth is ONE biv + ONE combine_givs
 *     group: the MIPS unaligned-move patterns print `swl base+3 / swr base+0`
 *     off a SINGLE MEM, so the two block moves contribute the addresses p+0
 *     and p+8 only -- p+0 is the bare biv (never a giv, loop.c:4200 needs
 *     add_val != 0) and stays on $a3 together with `p[0]`, while p+1/p+2/p+4/
 *     p+5/p+6/p+8/p+0xC/p+0xE all combine at the LAST address giv in source
 *     order, `p[6]`, giving $a2 = p+6 with offsets -5..+8. Write every access
 *     as p[k] off one pointer and the register file falls out.
 *
 * (3) 162b1 per-arm decision for the merged `+0x34 += 1` tail. cases 0/2/3 end
 *     with `t = *(u16*)(a+0x34); ...; *(u16*)(a+0x34) = t + 1;` written
 *     LONGHAND; cross_jump merges them into the LAST-emitted copy (case 3's),
 *     which is exactly where the target's .L801918A8 sits (162g). It only
 *     merges if all three copies use the SAME hard register, and that needs
 *     THREE SEPARATE locals (t34a/t34b/t34c): one shared function-scope temp
 *     is a multi-block pseudo, so global_alloc gets it AFTER local_alloc has
 *     handed $v0 to the `8`/`0x1E` constant, and the tail comes out on $v1.
 *
 * (4) case 1's `addu $v1,$v0,$zero` is the MEMORY RE-READ form. Writing
 *     `s32 t = *(s16*)(e+0x18); if (t < 0x500) ... t + 0xC0` is one insn
 *     SHORT: cse keeps the value in one pseudo and no copy is needed. Reading
 *     *(s16*)(e+0x18) twice makes cse fold the second load onto a value that
 *     must survive the `slti` clobbering $v0, so the copy appears. It also
 *     costs 8 bytes of frame (see the pad note).
 *
 * (5) 162f-adjacent SCHEDULING: three loads in the target are hoisted above a
 *     store and gcc will not do it from the natural spelling -- name them.
 *     `tmp = *(u16*)(a+0xE)` before the `| 0x50000000`, `tmp2 = *(u16*)(a+0xE0)`
 *     before the 0x3001 store, and `t34d = *(u16*)(a+0x34) + 1` before the
 *     0xE6 store. Each is worth 1 gas nop / a register swap.
 *
 * (6) THE ALIAS PAIR (new, and the last 3 bytes). sched.c:869 output_dependence
 *     drops a store-store dependence only when one MEM is (MEM_IN_STRUCT_P &&
 *     varying address && mode != QImode) and the other is (!MEM_IN_STRUCT_P &&
 *     fixed address). The preheader has exactly that pair -- the owner counter
 *     `+0x64 -> +0x1C` and the colour word at 0x34($sp) -- and it decides
 *     whether `sw $a0,0x34($sp)` is priority 1 (scheduled before
 *     `addiu $v0,$v0,1`, the target) or priority 3 (scheduled last, wrong).
 *     BOTH halves are load-bearing: the counter must be an ARRAY_REF
 *     (`((s32*)owner)[7]`, MEM_IN_STRUCT_P=1) and the colour store must be an
 *     INDIRECT_REF (`*(u32*)((u8*)col + 4)`, MEM_IN_STRUCT_P=0). Spelling the
 *     counter `*(s32*)(owner + 0x1C)` or the colour `col[1]` each leaves 3
 *     mismatched; only the pair reaches 0. No permutation of the 5 preheader
 *     statements (all 120 measured) can substitute for it.
 *
 * (7) FRAME (162i): vars = 0x38. sp10/sp18/sp20/sp28 are 8-byte SVECTORs at
 *     0x10/0x18/0x20/0x28; `col[2]` is BLKmode so it is 8-ALIGNED at 0x30 and
 *     the colour word lands at 0x34 (a plain scalar would be pushed past every
 *     BLKmode decl instead). `pad1[2]` + the 8-byte temp that lever (4)'s
 *     re-read form allocates make up the rest. Neither pad is referenced.
 *
 * INTEGRATION (52b / 161c): every callee decl below is byte-identical to the
 * host TU src/ov_SC06_018/ov_SC06_018_jr_8019059C.c where that TU declares one
 * (guess_ZeroMemory L431, guess_InitObjectKind6 L1820, guess_RequestSound L59, guess_RotTransSVWithObjMatrix
 * L2653, func_80133784 L600, func_8012F038 L333, guess_FreeActor L2721,
 * func_8018B3D0 L2751, rand L958) -- the arguments are cast at the call sites
 * instead. guess_AllocSpriteObjectHigh / guess_TickWaitTimer / func_8018AD9C / func_8012D5E4 /
 * func_80132EF4 / func_80143C74 and every D_ symbol are undeclared in that TU.
 *
 * FAMILY (reach x3, all 470 ins / 0x758, identical shape) - mechanical remap:
 *   ov_SC06_018 func_8018D05C | ov_SC06_032 func_80191070 | ov_SC06_033 func_8018D05C
 *   D_801D0C40 (32x0x10 tbl)  | D_801D0DC0                | D_801D0C40
 *   D_801D0E40 (4-byte)       | D_801D0FC0                | D_801D0E40
 *   D_801CF1AC                | D_801CF0F0                | D_801CF1AC
 *   D_801CF1A4                | D_801CF0E8                | D_801CF1A4
 *   jtbl_801D3B74             | jtbl_801CF148             | jtbl_801CF204
 *   func_8018AD9C (draw)      | func_8018EDB0             | func_8018AD9C
 *   func_8018B3D0 (post)      | func_8018F3E4             | func_8018B3D0
 * Everything else (D_80126B96 + the 8012xxxx/8001xxxx engine callees, rand) is
 * shared verbatim across all three.
 *
 * CARVE NOTE for banking: jtbl_801D3B74 currently lives in the tail20 DATA
 * segment (config/splat.ov_SC06_018.yaml, [0xaba1c, data, tail20]). Banking
 * this body makes cc1 emit its own 5-word .rodata table, so the
 * ov_SC06_018_jr_8019059C .rodata carve must grow 0xab9f4->0xaba1c into
 * 0xab9f4->0xaba30 (5 words, from the `sltiu ...,5` bound per 162a - NOT the
 * 6-word dlabel span; the trailing 0x00000000 at 0x801D3B88 is separate data).
 */





/* $v0 at exit: result of guess_FreeActor or lwr $v0, 0x0($a1) at ov_SC06_033:0x8018D75C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x714, ov_SC06_033 objdump */
s32 func_8018D05C(s32 arg0) {
    extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
    extern void func_8018AD9C(Unkstruct_801202A0 *param_1, u32 param_2, u16 *param_3, u32 param_4);
    extern u8 D_801D0C40[];
    extern u8 D_801D0E40;
    extern u8 D_801CF1A4[];
    extern u8 D_801CF1AC[];
    extern u16 D_80126B96;


    s32 h;
    Unkstruct_800B5BD8 *e;
    s32 q;
    Unkstruct_8011DB30 *e2;
    u16 tmp;
    u16 tmp2;
    u16 t34d;
    u16 t34a;
    u16 t34b;
    u16 t34c;
    s16 hn0;
    s16 hn4;
    s32 cnt;
    u8 *p;
    u8 *src;
    s32 i;
    s32 c;
    u16 *v;
    SV_80191320_8018D05C sp10;
    SV_80191320_8018D05C sp18;
    SV_80191320_8018D05C sp20;
    SV_80191320_8018D05C sp28;
    u32 col[2];
    s32 pad1[2];

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk100 != ((Unkstruct_801202A0 *)arg0)->unk64->unk36.s) {
        h = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (h != 0) {
            ((void(*)(void *, s32))guess_ZeroMemory)((void *)h, 0x38);
        }
        goto kill;
    }

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        src = (u8 *)(arg0 + 0xDC);
        *(u32 *)((u8 *)col + 4) = 0x4040FF;
        p = D_801D0C40;
        i = 0;
        do {
            i++;
            if (*(s16 *)(p + 0xE) == 0) {
                *(Unkstruct_8013B83C *)(p + 8) = *(Unkstruct_8013B83C *)src;
                *(Blk4_80191320_8018D05C *)p = *(Blk4_80191320_8018D05C *)((u8 *)col + 4);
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
        hn0 = *(u16 *)(src + 6) - 0x100;
        *(s16 *)(src + 6) = hn0;
        if (hn0 == 0) {
            e = guess_AllocSpriteObjectHigh();
            if (e != 0) {
                ((Unkstruct_801202A0 *)arg0)->unkCC.s = e;
                ((void(*)(void *, void *))guess_InitObjectKind6)(e, &D_801D0E40);
                e->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
                e->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
                tmp = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
                e->head.unk4.s = e->head.unk4.s | 0x50000000;
                e->head.unk18.w.unk18.u = e->head.unk18.w.unk1A.u = 0x80;
                e->head.unk2C.u = 0xC006;
                e->head.unk8.w.unkC.u = tmp;
            }
            t34a = ((Unkstruct_801202A0 *)arg0)->unk34.u;
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = t34a + 1;
        }
        break;

    case 1:
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (e->head.unk18.w.unk18.s < 0x500) {
            e->head.unk18.w.unk18.s = e->head.unk18.w.unk18.s + 0xC0;
            e->head.unk18.w.unk1A.u = e->head.unk18.w.unk1A.u + 0xC0;
        }
        if (guess_TickWaitTimer(arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk102 = 0;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            guess_RequestSound(0x9B9, 0);
        }
        break;

    case 2:
        v = (u16 *)(arg0 + 0xE4);
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        func_8018AD9C(arg0, 0, v, 0x81818);
        func_8018AD9C(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (func_8012D5E4(arg0, (s32)&sp10, (s32)&sp18, 0x96) != 0) {
            D_80126B96 = 0x4018;
        }
        sp10.vx = sp10.vy = 0;
        sp10.vz = -*(u16 *)(arg0 + 0xE6);
        *(u16 *)(arg0 + 0xE6) = *(u16 *)(arg0 + 0xE6) + 0x40;
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)(arg0, (s32)&sp10, (s32)&sp20);
        ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)(arg0, (s32)&sp18, (s32)&sp28);
        if (((s32(*)(s32, void *, s32))func_80133784)(0x11, &sp20, (s32)&sp28) != 0) {
            func_8012F038(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x34, (short *)&sp28, (short *)&sp20);
            t34d = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            *(u16 *)(arg0 + 0xE6) = -sp20.vz;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = t34d;
            CAST_WIDTH(u16, arg0, 0xDC) = sp28.vx;
            *(u16 *)(arg0 + 0xDE) = sp28.vy;
            CAST_WIDTH(u16, arg0, 0xE0) = sp28.vz;
            e2 = func_80132EF4(arg0, 0x23);
            if (e2 != 0) {
                e2->unk4.i.hi.u = CAST_WIDTH(u16, arg0, 0xDC);
                e2->unk8.i.hi.u = *(u16 *)(arg0 + 0xDE);
                tmp2 = CAST_WIDTH(u16, arg0, 0xE0);
                e2->unk34.i.lo.u = 0x3001;
                e2->unkC.i.hi.u = tmp2;
                *(u16 *)(e2->unk20.val + 0x2C) = 0xC008;
                *(s32 *)(e2->unk20.val + 4) = *(s32 *)(e2->unk20.val + 4) | 0x50000000;
            }
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk102 = 1;
            break;
        }
        if (*(s16 *)(arg0 + 0xE6) < 0x800) {
            break;
        }
        t34b = ((Unkstruct_801202A0 *)arg0)->unk34.u;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = t34b + 1;
        break;

    case 3:
        v = (u16 *)(arg0 + 0xE4);
        ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] = ((s32 *)((Unkstruct_801202A0 *)arg0)->unk64)[7] + 1;
        func_8018AD9C(arg0, 0, v, 0x81818);
        func_8018AD9C(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk102 != 0) {
            ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)(arg0, (s32)&sp18, (s32)&sp28);
            q = ((s32(*)(s32, s32))func_80143C74)(arg0, 0);
            if (q != 0) {
                *(u16 *)(q + 6) = sp28.vx;
                *(u16 *)(q + 0xA) = sp28.vy;
                *(u16 *)(q + 0xE) = sp28.vz;
                *(s32 *)(q + 0x10) = ((rand() & 0x7F) - 0x40) << 12;
                *(s16 *)(q + 0x16) = -0x10;
                *(s32 *)(q + 0x18) = ((rand() & 0x7F) - 0x40) << 12;
            }
        }
        if (func_8012D5E4(arg0, (s32)&sp10, (s32)&sp18, 0x96) != 0) {
            D_80126B96 = 0x4018;
        }
        cnt = ((Unkstruct_801202A0 *)arg0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = cnt;
        if (cnt == 0) {
            e = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            if (e != 0) {
                ((void(*)(void *, s32))guess_ZeroMemory)((void *)e, 0x38);
                t34c = ((Unkstruct_801202A0 *)arg0)->unk34.u;
                ((Unkstruct_801202A0 *)arg0)->unkCC.val = 0;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = t34c + 1;
            }
        }
        break;

    case 4:
        v = (u16 *)(arg0 + 0xE4);
        func_8018AD9C(arg0, 0, v, 0x81818);
        func_8018AD9C(arg0, 1, v, 0x204040);
        sp10.vx = sp10.vy = 0;
        sp10.vz = -CAST_WIDTH(u16, arg0, 0xE4);
        sp18.vx = sp18.vy = 0;
        sp18.vz = -*(u16 *)(arg0 + 0xE6);
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC06_033_8018D05C.unk102 != 0) {
            ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)(arg0, (s32)&sp18, (s32)&sp28);
            q = ((s32(*)(s32, s32))func_80143C74)(arg0, 0);
            if (q != 0) {
                *(u16 *)(q + 6) = sp28.vx;
                *(u16 *)(q + 0xA) = sp28.vy;
                *(u16 *)(q + 0xE) = sp28.vz;
                *(s32 *)(q + 0x10) = ((rand() & 0x7F) - 0x40) << 12;
                *(s16 *)(q + 0x16) = -0x10;
                *(s32 *)(q + 0x18) = ((rand() & 0x7F) - 0x40) << 12;
            }
        }
        if (func_8012D5E4(arg0, (s32)&sp10, (s32)&sp18, 0x96) != 0) {
            D_80126B96 = 0x4018;
        }
        hn4 = v[0] + 0x40;
        v[0] = hn4;
        if (hn4 < CAST_MISALIGNED(s16, v, 1)) {
            break;
        }
    kill:
        ((void(*)(void *))guess_FreeActor)((void *)arg0);
        return;
    }

    func_8018B3D0();
    if (D_801D0E40 == 0xFF) {
        *(Blk4_80191320_8018D05C *)&D_801D0E40 = *(Blk4_80191320_8018D05C *)D_801CF1AC;
    } else {
        *(Blk4_80191320_8018D05C *)&D_801D0E40 = *(Blk4_80191320_8018D05C *)D_801CF1A4;
    }
}

extern void func_80189390(void *arg);
extern void guess_RequestSound(s32 a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_8018D7B4(void *arg)
{
    u8 *s0 = (u8 *)arg;
    u8 *p;

    CAST_WIDTH(u16, s0, 0xE8) = (((Unkstruct_801202A0 *)s0)->unkC2.u << 4) + 0x100;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        p = (u8 *)guess_SpawnActor(0x318, 5, (s32)s0);
        if (p == 0) break;
        *(u16 *)(*(s32 *)(p + 0x20) + 0x12) = 0xD00;
        *(u16 *)(p + 6) = *(u16 *)(p + 6) - 0x180;
        ((Unkstruct_801202A0 *)s0)->unk6C = (s32)p;
        ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        break;

    case 1:
        p = (u8 *)guess_SpawnActor(0x318, 6, (s32)s0);
        if (p == 0) break;
        *(u16 *)(p + 6) = *(u16 *)(p + 6) + 0x30;
        *(u16 *)(p + 0xA) = *(u16 *)(p + 0xA) - 0xF0;
        *(u16 *)(*(s32 *)(p + 0x20) + 0x10) = 0xC00;
        *(u16 *)(*(s32 *)(p + 0x20) + 0x12) = 0xC00;
        ((Unkstruct_801202A0 *)s0)->unkCC.val = (s32)p;
        ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        break;

    case 2: {
        s32 dx = *(s16 *)&guess_g_PlayerPosX - CAST_SIGN(s16, s0, 6) - 0xC0;
        s32 dy = *(s16 *)&guess_g_PlayerPosZ - CAST_SIGN(s16, s0, 0xE);
        if (0x3FFFF < dx * dx + dy * dy) break;
        ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        p = CAST_SIGN(u8 *, s0, 0x6C);
        *(u16 *)(p + 0x34) = *(u16 *)(p + 0x34) + 1;
        break;
    }

    case 3: {
        u8 *prim = CAST_SIGN(u8 *, s0, 0x20);
        ((Unkstruct_8001C9D0 *)prim)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)prim)->head.unk10.w.unk12.u - 0x40;
        if (CAST_SIGN(s16, *(u8 **)(s0 + 0x20), 0x12) != 0) break;
        ((Unkstruct_801202A0 *)s0)->extE.kSC06_033_8018D7B4.unkAE = 0;
        ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        p = CAST_SIGN(u8 *, s0, 0xCC);
        *(u16 *)(p + 0x34) = *(u16 *)(p + 0x34) + 1;
        guess_RequestSound(0xAD5, 0);
        break;
    }

    case 4:
        break;
    }

    func_80189390(s0);
}


