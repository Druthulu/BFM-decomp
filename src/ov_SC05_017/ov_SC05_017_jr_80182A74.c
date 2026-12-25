#include "common.h"
#include "../shared/engine_prelude.h"


typedef void (*Handler)(struct Entry_8016E95C *);
extern void func_801458E0(void);
extern s32 D_800AE6AC;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern u8 D_80078E50;
extern void func_800D185C(Blob36 *a0);
extern void func_801458E8(void);
extern s32 guess_GetStoryProgress(void);
extern void func_80145B24(void);
extern u8 D_8018F710;
extern u8 D_8018F680;
extern u8 D_8018F65C;
extern u8 D_8018F638;
extern u8 D_8018F6EC;
extern u8 D_8018F6C8;
extern u8 D_8018F6A4;
extern u8 D_8018F614;
extern void func_80145934(void);
extern u8 D_8018F7A0;
extern u8 D_8018F77C;
extern u8 D_8018F758;
extern u8 D_8018F734;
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
extern unsigned char D_8018EB98[];
extern unsigned char D_8018EBC8[];
extern unsigned char D_8018EC18[];
extern unsigned char D_8018EC48[];
extern unsigned char D_8018EC78[];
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
extern void (*D_8018ECC8[])(void *);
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
extern s32 D_8018ED90[];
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
extern u8 D_8018EE18[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8018EE20;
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
extern int D_801EBA00;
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
extern s32 D_801EBA04;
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
extern s32 D_8018EE50;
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
extern void (*D_8018EEF8[])(void);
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
extern void (*D_8018EF1C[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018EF0C;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018EF30[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018EF3C[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018EF4C[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018EF64[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018EF54;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_8018EF78[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018EF94[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018EF84;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018EFA8[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018EFBC[])(void);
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
extern s32 D_8018EFD0;
extern void (*D_8018EFF8[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018EFD8;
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
extern int (*D_8018F044[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_8018F048[])(void);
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
extern unsigned short D_8018F4AC[];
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
extern void (*D_8018F4BC[])(void);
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
extern int D_801EBA38;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018F4E4[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018F4C4;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_8018F4D4;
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
extern void (*D_8018F524[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018F52C[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8018F4F8;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8018F538[])(void);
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
extern u8 D_8018F508;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801EBA40;
extern s32 D_801EBA4C;
extern s32 D_801EBA50;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018F574[])(s32 *);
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
extern s32 D_8018F548[];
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
extern s32 D_801EBA48;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_8018F7C4[])(void);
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
extern char D_8018F5E4[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_8018F868[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018F9BC[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018F7D8;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_8018F9C4[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_8018F7E8;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_8018F808;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018F9CC[])(void);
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
extern void (*D_8018F9F4[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8018FA00[])(void);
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
extern void func_8015CFC0(Unkstruct_80126B58 *a0);
extern void func_8015CF8C(s32 *a0);
extern void func_8015CFFC(void);
extern void func_8015D01C(int param_1);
extern void (*D_8018F874[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_8018FAA4;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018EB88[];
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
extern unsigned char D_8018FAB8[];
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
extern s8 D_8018FAF4[];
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
extern u16 D_8018FB3C;
extern u16 D_8018FB3E;
extern u16 D_8018FB40;
extern s32 D_8018FB44;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018FB4C;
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
extern int D_8018F858;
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
extern unsigned int D_8018FBD0[];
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
extern void func_80160138(Unkstruct_80126B58 *a0);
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
extern void (*D_8018FC80[])(void);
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
extern u16 D_8018FCB0[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018FD14;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801EBA58[];
extern void func_8016216C(void);
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018FD38[])(void);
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
extern int D_801EBAB0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018FD80[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018FD70;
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
extern char D_801EAE90[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018FD88[])(void);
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
extern void (*D_8018FDDC[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018FDA4;
extern s16 D_8018FDD8;
extern s16 D_8018FDD6;
extern s16 D_8018FDD4;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018FDE8[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801EBB10;
extern u8 D_801EBB11;
extern u8 D_801EBB12;
extern u8 D_801EBB13;
extern u8 D_801EBB14;
extern u8 D_801EBB15;
extern u8 D_801EBB16;
extern u8 D_801EBB17;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018FDF8[])(void);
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
extern s32 D_801EBB50;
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
extern void (*D_8018FE3C[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018FEB8[];
extern s32 D_8018FED8[];
extern u8 D_8018FF54[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018FF74[];
extern u8 D_8018FF94[];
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
extern void (*D_80190030[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_801900AC[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801EAEA0;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_801900B8[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_801900C0[])(void);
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
extern void (*D_80190188[])(void);
extern void func_80166618(void *a0);
extern void (*D_80190198[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_801901A8[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_801901B4[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80190114[];
extern u8   D_80190128[];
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
extern void (*D_801901CC[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_801901D4[])(void);
extern void func_801689D8(Unkstruct_80126B58 *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_801901DC[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_801901E4[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_801901EC[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_801901F4[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_801901FC[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_801902B0[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_801902B8[])(void);
extern void func_80169F00(void *a0);
extern char D_80190268[];
extern char D_80190228[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_801902F0[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_801902FC[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80190344[])(void);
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
extern void (*D_801903C0[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801EBE70;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_801903B4[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_801903F8[];
extern unsigned short D_80190400[];
extern unsigned short D_80190408[];
extern unsigned char D_801EBE78[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801EBE70;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80190410[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801EBFAC;
extern M2C_UNK D_801EBFB0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801EBF38;
extern void (*D_80190440[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801EBFB4[];
extern u8 D_801EBFBC[];
extern u8 D_801EBF6C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80190448[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80190464[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_8019046C[])(void);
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
extern void (*D_801904D4[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80190478;
extern u8 D_80190484;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80190508[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80190510[])(void);
extern void func_8016DF20(Unkstruct_80126B58 *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80190564[])(void);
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
extern u16 D_80190598[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80190588[];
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
extern s32 D_801905B4;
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
extern void (*D_8019062C[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80190634[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8019063C[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80190644[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8019064C[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80190654[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80190660[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8019066C[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80190678[])(void);
extern void func_8016FDB4(Unkstruct_80126B58 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80190688[])(void);
extern void func_8016FF30(Unkstruct_80126B58 *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80190698[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_801906A0[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_801906A8[])(void);
extern void func_80170240(Unkstruct_80126B58 *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_801906B0[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_801906B8[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_801906C0[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_801906C8[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_801906D0[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_801906D8[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_801906E0[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_801906E8[])(void);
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
extern void (*D_801906F0[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_801906F8[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80190700[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80190708[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80190710[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80190718[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80190720[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80190728[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80190730[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80190738[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80190740[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80190748[])(void);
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
extern void (*D_8019078C[])(void);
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
extern M2C_UNK D_80190750;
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
extern void (*D_801907BC[])(void);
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
extern void (*D_801907F8[])(void);
extern void func_80173B4C(Unkstruct_80126B58 *a0);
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
extern s32 func_801742A4(Unkstruct_80126B58 *a0);
extern void func_8017427C(void);
extern void func_80174318(u8 *a0);
extern void func_801742E0(u8 *a0);
extern void func_80174354(void);
extern s32 func_80174384(Unkstruct_80126B58 *a0);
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
extern void guess_SetMainCameraDefaults(void);
extern s32 func_801749C8(Unkstruct_80126948 *param_1);
extern s32 func_801749A8(s32 a0);
extern void func_80174BBC(Unkstruct_80126948 *a0);
extern void func_8012A0E0(void);
extern void func_80174BF4(void *a0);
extern void (*D_80190850[])();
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
extern void (*D_80190860[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80190868[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175494(void);
extern void (*D_801909D0[])();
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
extern void (*D_801909DC[])();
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
extern M2C_UNK D_801EB0E8;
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
extern s16 D_801ED910;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801EC6F0;
extern short D_801ED984;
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
extern s32 D_801ECB1C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801ECB44;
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
extern s16 D_801ECB00;
extern s32 func_8017A3B0(void);
extern short D_801ECB3C;
extern short D_801ECB38;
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
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s16 D_801ED8C8;
extern s16 D_801ED8CA;
extern s16 D_801ED8D4;
extern void func_8017AE2C(s32 param_1);
extern void func_8017B0E4(int param_1, int param_2);
extern s16 D_801ECB04;
extern u16 D_801ECB84;
extern u16 D_801ECB86;
extern u16 D_801ECB88;
extern void func_8017B1D8(void);
extern void func_8017B238(s32 param_1, s32 param_2);
extern s32 func_8017B368(s32 param);
extern s32 func_8017B490(s32 param);
extern void func_8017B614(s32 param_1, s32 param_2);
extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ
extern u8 D_8012694C;
extern s16 D_801ECB7C;
extern s16 D_801ECB7E;
extern s16 D_801ECB80;
extern s16 D_801ECB74;
extern s16 D_801ECB76;
extern s16 D_801ECB78;
extern void func_8017B7A8(void *arg0);
extern s16 D_801ECB94;
extern s16 D_801ECB96;
extern s16 D_801ECB98;
extern s16 D_801ECB9C;
extern s16 D_801ECB9E;
extern s16 D_801ECBA0;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801ECB8C;
extern short D_801ECB8E;
extern short D_801ECB90;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801ECB24;
extern SV4 D_801ECB2C;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801ECB4C[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801ECB48)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80190BB8[])(void);
extern void func_8017BE60(void *a0);
extern void (*D_80190C58[])(void);
extern void func_8017BE9C(void *a0);
extern void (*D_80190C60[])(void);
extern void func_8017BED8(void *a0);
extern void (*D_80190C68[])(void);
extern void func_8017BF14(void *a0);
extern u8 *func_8012913C(s32 a0);
extern s32 func_8012C750(struct S8012C658 *a0);
extern void func_8017BF50(s32 a0);
extern void func_8017C094(void);
extern void func_8017C100(s32 param_1);
extern void func_8017C1AC(s32 param_1);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B260(Unkstruct_801202A0 *a0);
extern void func_8017C1EC(s32 a0);
extern void func_8017C2B0(s32 a0);
extern void (*D_80190C88[])(void);
extern void func_8017C338(void *a0);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern void func_8017C374(s32 param_1);
extern void func_8017C538(Unkstruct_8011D030 *p);
extern void (*D_80190C90[])(void);
extern void func_8017C5CC(void *a0);
extern u8 D_80190C7C;
extern void func_8017C608(s32 a0);
extern void func_8017C6AC(Unkstruct_8011D030 *a0);
extern void func_8017C710(Unkstruct_8017FA5C *arg0);
extern void (*D_80190CA8[])(void);
extern void func_8017D5F0(void *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u32 D_80190C98;
extern void func_8017D62C(s32 arg0);
extern void func_8017D6A8(s32 a0);
extern void (*D_80190CE0[])(void);
extern void func_8017D6B0(void *a0);
extern void func_8017DA08(void *arg0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8017D6EC(void *arg0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_8017D9B8(s32 a0);
extern void func_8017DAC4(void *arg0);
extern void func_8017D77C(void *arg0);
extern void func_80017714(void *);
extern void func_8013CB84(void);
extern void func_8017DC0C(void);
extern void func_800D06E8(void);
extern void func_8017DBDC(void);
extern u32 D_801ECE40;
extern u16 D_80190CE8[];
extern u16 D_801ECE44[];
extern s32 D_80190D08;
extern void func_8017E050(void *arg0);
extern s32 func_8017DC98(s32 param_1);
extern s32 func_8017DCE8(void);
extern void func_800D1E28(void);
extern s32 func_800D1D94(void);
extern void func_8001BFD0(void);
extern s32 func_8017DD7C(Dst *a0);
extern s32 func_800D1EBC(void);
extern void func_8017DE2C(void);
extern s32 func_8017DE4C(Dst *a0);
extern void (*D_80190D28[])(void);
extern void func_8017DF4C(void *a0);
extern void (*D_80190D30[])(void);
extern void func_8017DF88(void *a0);
extern void (*D_80190D3C[])(void);
extern void func_8017DFC4(void *a0);
extern void (*D_80190D48[])(void);
extern void func_8017E000(void *a0);
extern s32 D_80127050;
extern void func_8017E03C(void);
extern void (*D_80190FFC[])(void);
extern void func_8017E050(void *a0);
extern void func_8017E08C(u8 *a0);
extern void func_8017E0A0(void *a0);
extern void (*D_80191004[])(void);
extern void func_8017E0D8(void *a0);
extern void func_8017E114(void *a0);
extern void func_8017E128(void);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017E20C(void *a0);
extern void func_8017E148(void);
extern void (*D_8019100C[])(void);
extern void func_8017E27C(Unkstruct_80126948 *a0);
extern void func_8017E284(void *a0, u8 *a1);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_8017E3C4(s32 param_1);
extern void (*D_80191158[])(void);
extern void func_8017E5B8(void *a0);
extern void func_80029514(int);
extern void func_8017E5F4(void);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_80184990(s32);
extern void func_80184BD4(s32, s32, s32, s32);
extern void func_8017E7EC(void *arg0);
extern void func_8017E8CC(s32 a0);
extern void (*D_801912B8[])(void);
extern void func_8017ED1C(Unkstruct_80126B58 *a0);
extern s32 func_80184B44(void);
extern void func_8017ED94(s32 a0);
extern s32 func_8017EDD4(void);
extern void guess_SetGameFlag(s32 arg0, s32 arg1);
extern void func_8017F174(void);
extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8017F398(short *a0);
extern void (*D_80191350[])(void);
extern void func_8017F3C4(void *a0);
extern short D_80191318;
extern void func_8017F400(short *param);
extern void func_8017F42C(s32 a0);
extern void func_801849B8(Unkstruct_801202A0 *, s32);
extern void func_8017F53C(void * arg0);
extern s32 func_801845DC(Unkstruct_801202A0 *a0);
extern s32 func_80185F5C(void *a0);
extern void func_80178BF8(void);
extern s32 func_8017F650(void *a0);
extern void func_8017F6C8(void *arg0);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_80184990(s32 a0);
extern void func_8017F73C(void *a0);
extern void func_8017F794(void *arg0);
extern void func_8017F81C(void * arg0);
extern void (*D_801913FC[])(void);
extern void func_8017F98C(void *a0);
extern s32 func_80180AEC(s32 a0);
extern short D_8019136C;
extern short D_801B9B0C;
extern void func_80178CBC(Unkstruct_801202A0 *, s32);
extern void func_8017F9C8(void *a0);
extern short D_8019139C;
extern void func_8017FA2C(void *arg0);
extern void func_8017FA58(s32 a0);
extern s32 func_8017FA98(void *a0);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_80178BF8();   /* TU-canonical (ov_SC04_018_jr_8017AE2C.c L2541) */
extern s32 func_8017FB10(void *a0);
extern s32 func_801858E0(s32 a0);
extern s32 func_80184CA4(s32 a0);
extern void func_8017FCA0(void *a0);
extern void func_8017FDB8(void *a0);
extern void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8017FFBC(void * arg0);
extern void func_80180188(void * arg0);
extern void func_80180240(void * arg0);
extern void (*D_80191504[])(void);
extern void func_801804F0(void *a0);
extern void func_8018052C(void *arg0);
extern void func_8018058C(s32 a0);
extern s32 func_801805F0(Unkstruct_801202A0 *a0);
extern s32 func_801858E0(s32 arg0);
extern u8 D_801B63D4[];
extern void func_801800BC(void *a0);
extern void func_801806BC(void *a0);
extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_80180124(void *arg0);
extern void func_80180748(void *arg0);
extern void func_80184BD4(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80180188(void *a0);
extern void func_80180808(void *arg0);
extern void func_801801B4(void *arg0);
extern void func_80180894(void *arg0);
extern void func_8018026C(void *arg0);
extern void func_801809E0(void *arg0);
extern void func_80180A20(void *arg0);
extern void func_80180A94(void *a0);
extern void func_80180BA8(void *arg0);
extern void func_80180C30(short *a0);
extern void (*D_8019187C[])(void);
extern void func_80180DA4(void *a0);
extern void func_80180ED0(short *a0);
extern void func_80180EFC(s32 a0);
extern s32 func_80180F3C(void *a0);
extern s32 func_80180FB4(void *a0);
extern void func_80181144(void *a0);
extern void func_80181268(void *a0);
extern void func_80180C30(short*);
extern void func_801812D8(void *arg0);
extern void func_80181464(void * arg0);
extern void func_801814F0(void *arg0);
extern void func_80181564(void *a0);
extern void func_801815BC(void *arg0);
extern void (*D_80191990[])(void);
extern void func_80181630(void *a0);
extern void func_8018166C(void *arg0);
extern s32 func_801816DC(void);
extern void func_80181718(void *arg0);
extern void func_801815BC(void *arg0);
extern void func_801817F0(void *arg0);
extern void func_80181830(void *a0);
extern void func_80181B04(short *a0);
extern void (*D_80191AA4[])(void);
extern void func_80181B30(void *a0);
extern void func_80181B6C(void * arg0);
extern void func_80181B98(s32 a0);
extern void func_80181B04(short*);
extern void func_80181CA4(void *arg0);
extern void func_80181CF0(Unkstruct_801202A0 *a0);
extern void func_80181D00(void * arg0);
extern void func_80181E90(void *arg0);
extern s32 D_801B6578;
extern s32 D_801B9C0C;
extern s32 func_80181F00(s32 a0);
extern void func_80181F60(s32 a0);
extern void (*D_80191C18[])(void);
extern void func_80182234(void *a0);
extern void func_80182270(void * arg0);
extern void func_8018229C(s32 a0);
extern s32 func_801822DC(void);
extern void func_801823D0(void *arg0);
extern s32 func_80181F00(s32 a0);
extern void func_80182410(int param_1);
extern void func_80182540(void);
extern void func_80182874(short *param_1);

#include "common.h"

extern s32 func_801858E0(s32 a0);
extern s32 func_80184CA4(s32 a0);
extern void func_80184BD4(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);
extern short D_801B65AC;
extern short D_801B65B8;
extern short D_80191C44;

void func_80182A74(void *a0)
{
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801858E0(4) == 0) {
            return;
        }
        func_80184BD4((s32)a0, (s32)&D_801B65AC, 0, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        return;
    case 1:
        func_801858E0(4);
        if (func_80184CA4((s32)a0) == 0) {
            return;
        }
        func_80184BD4((s32)a0, (s32)&D_801B65B8, 1, 0x40);
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        return;
    case 2:
        ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        if (func_80184CA4((s32)a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        }
        return;
    case 3:
        if (func_801858E0(4) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
        func_80184BD4((s32)a0, (s32)&D_801B65AC, 1, 0x40);
        return;
    case 4:
        func_801858E0(4);
        if (func_80184CA4((s32)a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
        func_801849B8((s32 *)a0, (s32)&D_80191C44);
        return;
    }
}



extern void (*D_80191E84[])(void);

void func_80182BB0(void *a0) {
    D_80191E84[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern s32 func_80184B44(void);

#define SHARED_FN func_80182BEC
#include "../shared/ov/cls_c82037b61a55.h"
#undef SHARED_FN



extern s32 func_80184B44(void);

#define SHARED_FN func_80182C2C
#include "../shared/ov/cls_c82037b61a55.h"
#undef SHARED_FN



extern s32 func_80184B44(void);

#define SHARED_FN func_80182C6C
#include "../shared/ov/cls_c82037b61a55.h"
#undef SHARED_FN



extern s32 guess_TestGameFlag(s32 arg);
    extern void guess_SetGameFlag(s32, s32);
#define SHARED_FN func_80182CAC
#include "../shared/ov/cls_8aaa58990164.h"
#undef SHARED_FN


extern s32 func_80184B44(void);
#define SHARED_FN func_80182CE8
#include "../shared/ov/cls_2116bfa712c3.h"
#undef SHARED_FN




extern void func_80178CBC(Unkstruct_801202A0 *, s32);
    extern short D_80191CF4;
    void func_80182D0C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_80191CF4);
    }




extern void func_80178CBC(Unkstruct_801202A0 *, s32);
    extern short D_80191D4C;
    void func_80182D3C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xe;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_80191D4C);
    }




extern void func_80178CBC(Unkstruct_801202A0 *, s32);
    extern short D_80191D6C;
    void func_80182D6C(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_80191D6C);
    }




extern void func_80178CBC(Unkstruct_801202A0 *, s32);
    extern short D_80191E04;
    void func_80182D9C(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0xb;
        *(short *)((char *)a0 + 0x34) = 0;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_80191E04);
    }



extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_80182A28(s32 *a0);

void func_80182DCC(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_801848AC(7, 16) != 0) {
        return;
    }
    func_80182A28(a0);
}


extern int func_80178970(void);
extern short D_80191C44;
extern void func_80178D18(void);
extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);

void func_80182E18(arg0)
void * arg0;
{

    extern short D_80191C44;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(short *)((char *)arg0 + 0x2) = 6;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191C44);
    }
}



extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_80182874(short*);

void func_80182E68(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_801848AC(16, 20) != 0) {
        return;
    }
    ((void (*)(s32 *))func_80182874)(a0);
}


extern int func_80178970(void);
extern short D_80191C44;
extern void func_80178D18(void);
extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);

void func_80182EB4(arg0)
void * arg0;
{

    extern short D_80191C44;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 12;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191C44);
    }
}




extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_801828A0(void *arg0);

void func_80182F04(void *arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC03_001_801853D0.unkB0 = 2;
    if (func_801848AC(6, 0x14) != 0) {
        func_801828A0(arg0);
    }
}


extern s32 func_801848AC(s32 a0, s32 a1);
extern short D_80191C44;
extern void func_801849B8(Unkstruct_801202A0 *, s32);

    void func_80182F50(s32 *a0) {
        *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
        if (func_801848AC(0x6, 0x7) != 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((void (*)(s32 *, void *))func_801849B8)(a0, (void *)&(*(s32 *)&D_80191C44));
    }


extern int func_80178970(void);
extern short D_801B9964;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80178D18(void);

void func_80182FA8(arg0)
void *arg0;
{

    extern short D_801B9964;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801B9964);
        ((Unkstruct_801202A0 *)arg0)->unk34.s = 2;
    }
}


extern int func_80178970(void);
extern short D_801B9964;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80178D18(void);

void func_80183004(arg0)
void *arg0;
{
    extern short D_801B9964;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)arg0, (s32)&D_801B9964);
        ((Unkstruct_801202A0 *)arg0)->unk34.s = 2;
    }
}


extern s32 func_801844BC(void *a0, void *a1);
extern s32 func_80183100(void *a0);
extern short D_80191C54;
extern short D_80191C44;
extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);

void func_8018305C(void *arg0) {
    s32 v;
    void *v1;

    if (func_801844BC(arg0, &D_80191C54) != 0) {
        v = func_801848AC(6, 7);
        if (v == 0) {
            v = func_801848AC(7, 0x10);
            if (v == 0) {
                v = func_801848AC(0x10, 0x14);
                if (v == 0) {
                    v = 1;
                } else {
                    v = 0xC;
                }
            } else {
                v = 6;
            }
        } else {
            v = 5;
        }
        do { ((Unkstruct_801202A0 *)arg0)->unk2.s = v; } while (0);
        func_801849B8((s32 *)arg0, (s32)&D_80191C44);
        v1 = CAST_SIGN(void *, (char *)arg0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        func_801788B8((s32)arg0, (s32)&func_80183100);
    }
}


#include "common.h"

extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_80178BF8();
extern void func_80172710(void);
extern s32 func_801845DC(Unkstruct_801202A0 *a0);

s32 func_80183100(void *a0)
{
    s32 ok;

    switch (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk2.u) {
    case 6:
    case 0xC:
        ok = ((s32 (*)(void *))func_801845DC)(a0);
        break;
    case 2:
    case 9:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk34.u != 2) {
            return 0;
        }
        ok = func_8012BD14(((Unkstruct_801202A0 *)a0)->unk64) < 0x4001;
        break;
    default:
        return 0;
    }
    if (ok == 0) {
        return 0;
    }
    {
        s32 p2 = ((Unkstruct_801202A0 *)a0)->unk64;
        ((Unkstruct_801202A0 *)p2)->unk2.u = ((Unkstruct_801202A0 *)p2)->unk2.u + 1;
    }
    func_80178BF8();
    return (s32)func_80172710;
}


#include "common.h"

extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_80178BF8();
extern void func_80172710(void);
extern s32 func_801845DC(Unkstruct_801202A0 *a0);
extern s32 func_80185F5C(void *a0);

s32 func_801831C8(void *a0)
{
    void *p;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)p)->unk2.u;
    switch (st) {
    case 2:
        if (((s32 (*)(void *))func_801845DC)(a0) == 0) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (func_80185F5C(p) != 0) {
            return 0;
        }
        goto hit;
    case 5:
        if (((Unkstruct_801202A0 *)p)->unk34.u != 1) {
            goto ret0;
        }
        goto check;
    case 0xB:
        if (((Unkstruct_801202A0 *)p)->unk34.u != 0) {
            goto ret0;
        }
        goto check;
    case 8:
    check:
        if (func_8012BD14((s32)p) >= 0x4001) {
            goto ret0;
        }
        goto hit;
    default:
        goto ret0;
    }


hit:
    {
        void *p2 = ((Unkstruct_801202A0 *)a0)->unk64;
        u16 v = ((Unkstruct_801202A0 *)p2)->unk2.u;
        v = v + 1;
        ((Unkstruct_801202A0 *)p2)->unk2.u = v;
    }
    func_80178BF8();
    return (s32)func_80172710;

ret0:
    return 0;
}


extern short D_801B9964;
extern u8 D_801B6800[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_80184990(s32);
extern void func_80184BD4(s32, s32, s32, s32);

void func_801832C4(arg0)
void *arg0;
{
    extern short D_801B9964;
    extern u8 D_801B6800[];

    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_ShowObjectModel((s32)arg0);
    guess_StartActorSequence((s32)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
    func_80184BD4((s32)arg0, (s32)D_801B6800, 0, 0x60);
}




extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80184990(s32 a0);


void func_80183328(void *a0) {

    extern short D_80191EC8;
    extern short D_801B990C;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
    guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191EC8);
    guess_ShowObjectModel((s32)a0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801B990C);
    func_80184990((s32)a0);
}



extern void (*D_80191F98[])(void);

void func_80183380(void *a0) {
    D_80191F98[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
    extern short D_80191F38;
    void func_801833BC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        func_80178CBC((int)arg0, (int)&D_80191F38);
    }


extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
    extern short D_80191F70;
    void func_801833E8(short *param) {
        param[1] = 0x7;
        func_80178CBC((int)param, (int)&D_80191F70);
    }


extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
    extern short D_80191F70;
    void func_80183414(short *param) {
        param[1] = 0xD;
        func_80178CBC((int)param, (int)&D_80191F70);
    }


extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
    extern short D_80191F70;
    void func_80183440(short *param) {
        param[1] = 0xA;
        func_80178CBC((int)param, (int)&D_80191F70);
    }


extern s32 func_80184B44(void);

void func_8018346C(void) {

    extern s32 D_801ED90C;
    extern s32 D_80191F24[];
    s32 idx = ((s32 (*)(void))func_80184B44)();
    CAST_WIDTH(s32, D_801ED90C, 4) = D_80191F24[idx];
}


extern s32 func_801848D0(u8 a0, u8 a1, u8 a2, u8 a3);
extern void func_801832C4(void *a0);

    void func_801834A4(void *a0) {
        s32 v0;
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
        v0 = func_801848D0(0xB, 0, 0x17, 0);
        if (v0) {
            func_801832C4(a0);
        }
    }


extern s16 D_80191EC0;
extern s32 func_801848D0(u8 a0, u8 a1, u8 a2, u8 a3);
extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);

    void func_801834F8(void *a0) {
        s32 *v1;
        s32 result;
        v1 = CAST_SIGN(s32 *, (s32)a0, 0xCC);
        ((Unkstruct_801202A0 *)v1)->extE.kSC05_017_801834F8.unkB0 = 0x2;
        result = func_801848D0(0xE, 0xF, 0x17, 0);
        if (result == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            func_801849B8((s32 *)a0, (s32)&D_80191EC0);
        }
    }


extern s32 func_80184CA4(s32 a0);
extern s32 func_801858E0(s32 arg0);
extern u8 D_801B680C[];
extern void func_80183328(void*);
extern void func_80184BD4(s32, s32, s32, s32);

void func_80183558(void *a0)
{
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;

    if (v1 == 0) {
        goto case0;
    }

    if (v1 == 1) {
        goto case1;
    }

    return;

case0:
    if (func_801858E0(0x10) == 0) {
        return;
    }
    if (func_80184CA4((s32)a0) == 0) {
        return;
    }
    ((void (*)(void *, void *, s32, s32))func_80184BD4)(a0, D_801B680C, 0, 0x60);
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    return;

case1:
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
    if (func_80184CA4((s32)a0) != 0) {
        ((void (*)(s32))func_80183328)((s32)a0);
    }
}


extern s16 D_80191EC0;
extern s32 func_80184CA4(s32 a0);
extern s32 func_801858E0(s32 arg0);
extern u8 D_801B6800[];
extern void func_801849B8(Unkstruct_801202A0 *, s32);
extern void func_80184BD4(s32, s32, s32, s32);

void func_801835FC(void *a0) {
    s32 v0;
    u16 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (v1) {
        case 0:
            v0 = ((s32 (*)(void *))func_80184CA4)(a0);
            if (v0 != 0) {
                ((void (*)(void *, void *, s32, s32))func_80184BD4)(a0, D_801B6800, 1, 0x60);
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            }
            break;
        case 1:
            v0 = func_801858E0(0x10);
            if (v0 != 0) {
                v0 = ((s32 (*)(void *))func_80184CA4)(a0);
                if (v0 != 0) {
                    ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
                    ((void (*)(void *, void *))func_801849B8)(a0, ((u8 *)&D_80191EC0));
                }
            }
            break;
    }
}


extern s32 func_801848D0(u8 a0, u8 a1, u8 a2, u8 a3);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80184990(s32);
extern void func_80184BD4(s32, s32, s32, s32);
extern u8 D_801B680C[];

void func_801836A4(void *arg0) {

    extern short D_801B9964;
    if (func_801848D0(0xB, 0, 0xE, 0xF) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xB;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
    func_80184BD4((s32)arg0, (s32)D_801B680C, 1, 0x60);
}



extern int func_80178970(void);
extern void func_80178D18(void);
extern void func_801849B8(Unkstruct_801202A0 *, s32);

void func_80183724(void * arg0) {

    extern short D_80191EC0;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191EC0);
    }
}


extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern short D_801B9964;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_80178D18(void);

    void func_80183774(s32 arg0) {
        s32 s0 = arg0;
        s32 result = func_801789AC(arg0);
        if (result != 0) {
            ((void (*)(s32))func_80178D18)((s32)s0);
            ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
            ((Unkstruct_801202A0 *)s0)->unk34.u = 1;
            guess_ShowObjectModel((s32)s0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)s0, (s32)&D_801B9964);
        }
    }


extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern short D_801B9964;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_80178D18(void);

    void func_801837D4(void *arg0) {
        extern short D_801B9964;
        if (func_801789AC((s32)arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 0xB;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
            guess_ShowObjectModel((s32)arg0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
        }
    }



extern s32 func_801789AC(Unkstruct_801202A0 *);
extern void func_80178D18(void);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80184990(s32);


void func_80183830(void *a0) {

    extern short D_80191EC8;
    extern short D_801B990C;
    if (((int (*)(void))func_801789AC)() != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191EC8);
        guess_ShowObjectModel((s32)a0);
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801B990C);
        func_80184990((s32)a0);
    }
}


extern s32 func_801831C8(void *a0);

void func_801838A0(void *a0) {
    s32 v0;
    void *v1;

    extern s32 func_801844BC(void *a0, void *a1);
    extern s32 func_801848D0(u8 a0, u8 a1, u8 a2, u8 a3);
    extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
    extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern void func_80184990(s32 a0);
    extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
    extern u16 D_80191ED0;
    extern s16 D_80191EC0;
    extern s16 D_80191EC8;
    extern s16 D_801B990C;

    if (func_801844BC(a0, &D_80191ED0) != 0) {
        v0 = func_801848D0(0xB, 0, 0xE, 0xF);
        if (v0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
            guess_SetObjectPosAndYaw((s32)a0, (s32)&D_80191EC8);
            guess_ShowObjectModel((s32)a0);
            guess_StartActorSequence((s32)a0, (s32)&D_801B990C);
            func_80184990((s32)a0);
        } else {
            v0 = func_801848D0(0xE, 0xF, 0x17, 0);
            if (v0 != 0) {
                v0 = 2;
            } else {
                v0 = 1;
            }
            ((Unkstruct_801202A0 *)a0)->unk2.s = v0;
            func_801849B8((s32 *)a0, (s32)&D_80191EC0);
        }
        v1 = CAST_SIGN(void *, (char *)a0, 0x68);
        *(s16 *)((char *)v1 + 0xC) = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unkD4.p = func_801788B8((s32)a0, (s32)&func_801831C8);
    }
}



extern void func_801849B8(Unkstruct_801202A0 *, s32);
    extern short D_80191FD0;
    void func_80183980(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191FD0);
    }


extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80184990(s32);
void func_801839AC(void *arg0) {

    extern short D_80191FD0;
    extern short D_801B9964;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    guess_SetObjectPosAndYaw((s32)arg0, (s32)&D_80191FD0);
    guess_ShowObjectModel((s32)arg0);
    ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)arg0, (s32)&D_801B9964);
    func_80184990((s32)arg0);
}


extern s32 func_80184B44(void);
extern s32 func_801848AC(s32 a0, s32 a1);
extern void func_80183980(void *a0);
extern s32 D_801ECE88;
extern short D_801B8158;
extern short D_801B8180;
extern short D_801B6670;
extern short D_801B667C;

void func_80183A08(void *a0)
{
    if (((s32 (*)(void))func_80184B44)() == 1) {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
            if (func_801858E0(5) == 0) {
                return;
            }
            func_80184BD4((s32)a0, (s32)&D_801B6670, 0, 0x70);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            return;
        case 1:
            func_801858E0(5);
            if (func_80184CA4((s32)a0) == 0) {
                return;
            }
            D_801ECE88 = 0;
            func_80184BD4((s32)a0, (s32)&D_801B8158, 0, 0x70);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extD.kSC03_001_80187DAC.unk108 = 0;
            ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
            return;
        case 2:
            switch (D_801ECE88) {
            case 0:
                if (func_80184CA4((s32)a0) == 0) {
                    return;
                }
                D_801ECE88 = D_801ECE88 + 1;
                func_80184BD4((s32)a0, (s32)&D_801B8180, 0, 0x70);
                return;
            case 1:
                if (func_80184CA4((s32)a0) == 0) {
                    return;
                }
                if (func_801848AC(8, 0x14) != 0) {
                    func_80184BD4((s32)a0, (s32)&D_801B8180, 0, 0x70);
                    return;
                }
                func_80184BD4((s32)a0, (s32)&D_801B8158, 1, 0x70);
                D_801ECE88 = D_801ECE88 + 1;
                return;
            case 2:
                if (func_80184CA4((s32)a0) == 0) {
                    return;
                }
                ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
                D_801ECE88 = 0;
                return;
            }
            return;
        case 3:
            if (func_801858E0(5) == 0) {
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            func_80184BD4((s32)a0, (s32)&D_801B6670, 1, 0x70);
            return;
        case 4:
            func_801858E0(5);
            if (func_80184CA4((s32)a0) != 0) {
                func_80183980(a0);
            }
            return;
        }
    } else {
        switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
        case 0:
            if (func_801858E0(5) == 0) {
                return;
            }
            func_80184BD4((s32)a0, (s32)&D_801B6670, 0, 0x70);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            return;
        case 1:
            func_801858E0(5);
            if (func_80184CA4((s32)a0) == 0) {
                return;
            }
            func_80184BD4((s32)a0, (s32)&D_801B667C, 1, 0x70);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extD.kSC03_001_80187DAC.unk108 = 0;
            ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->extE.kSC03_001_80187DAC.unkB0 = 2;
            return;
        case 2:
            if (func_80184CA4((s32)a0) != 0) {
                ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            }
            return;
        case 3:
            if (func_801858E0(5) == 0) {
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            func_80184BD4((s32)a0, (s32)&D_801B6670, 1, 0x70);
            return;
        case 4:
            func_801858E0(5);
            if (func_80184CA4((s32)a0) != 0) {
                func_80183980(a0);
            }
            return;
        }
    }
}

void func_80184BD4();
s32 func_80184CA4();
s32 func_801858E0();



extern void (*D_80192140[])(void);

void func_80183CC0(void *a0) {
    D_80192140[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
    extern short D_801920BC;
    void func_80183CFC(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        func_80178CBC((int)arg0, (int)&D_801920BC);
    }


extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
    extern short D_80192110;
    void func_80183D28(short *a0) {
        *(short *)((char *)a0 + 2) = 0x7;
        func_80178CBC((s32 *)a0, (s32)&D_80192110);
    }


extern int func_80178970(void);
extern short D_801B9964;
extern s32 D_801ED7FC;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80178D18(void);

void func_80183D54(arg0)
void *arg0;
{
    extern short D_801B9964;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        D_801ED7FC = 30;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 5;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 2;
        guess_StartActorSequence((s32)arg0, (s32)&D_801B9964);
    }
}


#include "common.h"

extern void guess_SetGameFlag(s32, s32);
extern s32 D_801ED800;

s32 func_80183DB8(void) {
    guess_SetGameFlag(0x12D, 1);
    return D_801ED800 == 1;
}


extern void func_8014AD7C(s32 arg);
    void func_80183DEC(void) {
        func_8014AD7C(0x3C);
    }


extern s32 func_80184B44(void);

void func_80183E0C(void) {

    extern s32 D_801ED90C;
    extern s32 D_80192090[];
    s32 idx = ((s32 (*)(void))func_80184B44)();
    CAST_WIDTH(s32, D_801ED90C, 4) = D_80192090[idx];
}


extern s32 guess_GetStoryProgress(void);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 D_801ED90C;
extern void (*D_8019200C)(void);
extern s32 D_80192048;
extern s32 D_801920A4;

void func_80183E44(void) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 == 0x3AC) {
        ((s32 *)D_801ED90C)[1] = (s32)&D_8019200C;
    } else if (v1 - 1000U < 100 && (guess_TestGameFlag(0x12D) & 0xFF) == 0) {
        ((s32 *)D_801ED90C)[1] = (s32)&D_80192048;
    } else {
        ((s32 *)D_801ED90C)[1] = (s32)&D_801920A4;
    }
}


extern s32 func_80184B44(void);
#define SHARED_FN func_80183ED4
#include "../shared/ov/cls_2116bfa712c3.h"
#undef SHARED_FN




extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_80183980(void *arg0);

void func_80183EF8(void *arg0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    ((Unkstruct_801202A0 *)v1)->extE.kSC04_018_8017E9C0.unkB0 = 2;
    if (func_801848AC(8, 0x14) != 0) {
        func_80183980(arg0);
    }
}


extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_801849B8(Unkstruct_801202A0 *, s32);
extern s32 func_80184B44(void);
extern s32 func_801848D0(u8 a0, u8 a1, u8 a2, u8 a3);
extern short D_80191FD0;
extern void func_801839AC(void *arg0);

void func_80183F44(s32 *a0) {
    *(s32 *)((s32)a0[0x33] + 0xB0) = 2;
    if (func_801848AC(8, 0x14) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((void (*)(s32, s32))func_801849B8)((int)a0, (int)&D_80191FD0);
        return;
    }
    if (((s32 (*)(void))func_80184B44)() == 1) {
        func_801839AC(a0);
        return;
    }
    if ((func_801848D0(0xA, 0, 0xA, 0x1E) == 0) && (func_801848D0(0xF, 0, 0xF, 0x1E) == 0)) {
        return;
    }
    *(char *)((char *)a0 + 0x105) = (char)((Unkstruct_801202A0 *)a0)->unk2.s;
    func_801839AC(a0);
}



extern int func_80178970(void);
extern void func_80178D18(void);
extern void func_801849B8(Unkstruct_801202A0 *, s32);

void func_80184004(void * arg0) {

    extern short D_80191FD0;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80191FD0);
    }
}


extern s32 func_801844BC(void *a0, void *a1);
extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_801840DC(void *a0);

void func_80184054(void *arg0) {
    extern s32 D_801ECE88;
    extern short D_80191FD0;
    extern u8 D_80191FD8;
    s32 var;

    if (func_801844BC(arg0, &D_80191FD8) != 0) {
        D_801ECE88 = 0;
        var = func_801848AC(8, 0x14);
        if (var == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        }
        func_801849B8((s32 *)arg0, (s32)&D_80191FD0);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)&func_801840DC);
    }
}


extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_80178BF8();
extern void func_80172710(void);
extern s32 func_801845DC(Unkstruct_801202A0 *a0);
extern s32 func_80185F5C(void *a0);


s32 func_801840DC(void *a0)
{
    extern s32 D_801ED7FC;
    void *p;
    u16 st;

    p = ((Unkstruct_801202A0 *)a0)->unk64;
    st = ((Unkstruct_801202A0 *)p)->unk2.u;
    switch (st) {
    case 2:
        if (((s32 (*)(void *))func_801845DC)(a0) == 0) {
            return 0;
        }
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (func_80185F5C(p) != 0) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0x64))->unk2.u = 3;
        break;
    case 5:
        if (D_801ED7FC != 0) {
            return 0;
        }
        if (((Unkstruct_801202A0 *)p)->unk34.u != 2) {
            return 0;
        }
        if (func_8012BD14((s32)p) >= 0x4001) {
            return 0;
        }
        ((Unkstruct_801202A0 *)*(s32 *)((char *)a0 + 0x64))->unk2.u = 6;
        break;
    default:
        return 0;
    }
    func_80178BF8();
    return (s32)func_80172710;
}


extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);
    extern short D_80192160;
    void func_801841B8(short *param_1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        func_801849B8((s32 *)param_1, (s32)&D_80192160);
    }



extern void (*D_801921D8[])(void);

#define SHARED_FN func_801841E4
#include "../shared/ov/cls_dc6dc336d6a7.h"
#undef SHARED_FN


extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
    extern short D_801921A0;
    void func_80184220(short *a0) {
        *(short *)((char *)a0 + 0x2) = 0x4;
        ((void (*)(s32 *, s32))func_80178CBC)((s32 *)a0, (s32)&D_801921A0);
    }


extern s32 func_80184B44(void);

void func_8018424C(void) {

    extern s32 D_801ED90C;
    extern s32 D_8019218C[];
    s32 idx = ((s32 (*)(void))func_80184B44)();
    CAST_WIDTH(s32, D_801ED90C, 4) = D_8019218C[idx];
}



/* func_80184284 — guarded dispatch: ask func_801848AC(8, 0x14); if it answers
 * NON-zero, run func_801841B8 on the incoming entity.  The entity pointer is
 * live across the jal, so it lands in $s0 and comes back out as $a0.
 * §71 sibling: func_80181B34 in this same TU is the identical shape.
 * §3-T4: target branch is `beqz $v0, ret` => the C condition is `!= 0`
 * (the sibling's is `bnez` => `== 0`; polarity is read off the opcode). */

extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_801841B8(short*);

void func_80184284(void *arg0) {
    if (func_801848AC(8, 0x14) != 0) {
        ((void (*)(void *))func_801841B8)(arg0);
    }
}


extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_801849B8(Unkstruct_801202A0 *, s32);

void func_801842C4(s32 *a0) {
    extern short D_80192160;
    if (func_801848AC(8, 0x14) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    func_801849B8(a0, (s32)&D_80192160);
}



extern int func_80178970(void);
extern void func_80178D18(void);
extern void func_801849B8(Unkstruct_801202A0 *, s32);

void func_80184310(void * arg0) {

    extern short D_80192160;
    if (func_80178970() != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32, s32))func_801849B8)((int)arg0, (int)&D_80192160);
    }
}


extern s32 func_801844BC(void *a0, void *a1);
extern s32 func_801848AC(s32 arg0, s32 arg1);
extern void func_801849B8(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_801843E0(void *a0);

void func_80184360(void *arg0) {
    extern short D_80192160;
    extern short D_80192168;
    s32 var;

    if (func_801844BC(arg0, &D_80192168) != 0) {
        var = func_801848AC(8, 0x14);
        if (var == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        }
        func_801849B8((s32 *)arg0, (s32)&D_80192160);
        ((Unkstruct_801202A0 *)arg0)->unk68->unkC.s = 0x7FFF;
        ((Unkstruct_801202A0 *)arg0)->unkD4.p = func_801788B8((s32)arg0, (s32)&func_801843E0);
    }
}


#include "common.h"

extern s32 func_8012E544(s32 a0);
extern void func_80178BF8();
extern void func_80172710(void);
extern s32 func_801845DC(Unkstruct_801202A0 *a0);
extern s32 func_80185F5C(void *a0);

/* NAME COLLISION (same shape as aF801840DC at L3970 of this TU):
 * an EARLIER decl block in ov_SC05_017_jr_80182A74.c already carries
 *     extern void func_801843E0(void *a0, s32 a1);        (L4097)
 * because func_80184360 takes `&func_801843E0`.  The byte-true signature is
 * `s32 (void *)`, so a plain definition here is "conflicting types".  Use the
 * TU's house fix: define under an alias with an __asm__ label so the emitted
 * symbol is still func_801843E0.  If the banking chain instead rewrites the
 * L4097 decl, the alias can be dropped for `s32 func_801843E0(void *a0)` —
 * both spellings are byte-identical (match_one MATCH, 47 ins).
 * T6.c3: that decl now reads `s32 (void *)`, so the alias is dropped. */
s32 func_801843E0(void *a0)
{
    void *p;
    void *arg;
    s32 ok;

    if (*(u16 *)(CAST_NONSTRUCT(s32, (s32)a0, 0x64) + 2) != 2) {
        return 0;
    }

    arg = (void *)func_8012E544(0x37D);
    if (arg == 0) {
        ok = 1;
    } else {
        ok = 1;
        if (CAST_SIGN(u16, (s32)arg, 2) == 5) {
            ok = (((Unkstruct_801202A0 *)arg)->unk34.u == 2);
        }
    }
    if (ok == 0) {
        return 0;
    }

    if (((s32 (*)(void *))func_801845DC)(a0) == 0) {
        return 0;
    }
    p = CAST_NONSTRUCT(void *, (s32)a0, 0x64);
    if (func_80185F5C(p) != 0) {
        return 0;
    }

    *(u16 *)(CAST_NONSTRUCT(s32, (char *)a0, 0x64) + 2) = 3;
    func_80178BF8();
    return (s32)func_80172710;
}



#define SHARED_FN func_8018449C
#include "../shared/ov/cls_b700c3b3b9ad.h"
#undef SHARED_FN



#define SHARED_FN func_801844AC
#include "../shared/ov/cls_40942eba0168.h"
#undef SHARED_FN



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012E57C(s32 a0, s32 a1);

s32 func_801844BC(void *a0, void *a1) {

    extern u8 D_801B8564;
    s32 v0;
    s16 val;

    if (a1 == 0) {
        a1 = (void *)&D_801B8564;
    }
    CAST_SIGN(void *, (char *)a0, 0xD0) = a1;
    if (*(s32 *)a1 != 0) {
        v0 = ((s32 (*)(void))guess_AllocModelObject)();
        ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
        if (v0 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return 0;
        }
        guess_InitModelObject(v0, *(s32 *)a1);
    }
    val = *(s16 *)((char *)a1 + 0x12);
    if (val == -1) {
        return 1;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012E57C(0x61, val);
    return 1;
}



















extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
#define SHARED_FN func_80184558
#include "../shared/ov/cls_0960520aba0d.h"
#undef SHARED_FN



















extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
#define SHARED_FN func_80184584
#include "../shared/ov/cls_8d58b29c1fa1.h"
#undef SHARED_FN



















extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
#define SHARED_FN func_801845B0
#include "../shared/ov/cls_06bf59fdb7af.h"
#undef SHARED_FN




/* func_801845DC — ov_SC04_018 (TU: src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c)
 *
 * DECL SURFACE (§37 / §124 asm-label alias):
 *   The TU already carries three fleet-canonical forward decls
 *     `extern s32 func_801845DC(void);`   (L5361, L5592, L5904 — all ABOVE the
 *   splice point at L6839), each used by a banked caller that invokes it with
 *   NO arguments (`if (func_801845DC() == 0)`).  The byte-true signature takes
 *   a pointer in $a0 (`lw $a2, 0x64($a0)` at 0x801848E4), so the definition
 *   disagrees with the canonical decl on arity -> cc1 emits
 *     "conflicting types for `func_801845DC'".
 *   Neither a fleet widen nor a cast-at-use fixes an arity clash on the symbol
 *   being DEFINED, so the definition is emitted under the C identifier
 *   `aF801848DC` with an __asm__("func_801845DC") label.  The C-level name
 *   never collides with the canonical decls, the emitted symbol is unchanged,
 *   and codegen is byte-identical (verified: match_one MATCH 33/33 with and
 *   without the alias).  Precedent in this very TU: aF8018CB18 @ L8872.
 *
 *   func_8012F2E8 / func_8012CB64 / guess_g_PlayerPosX / guess_g_PlayerPosY / guess_g_PlayerPosZ are
 *   reproduced VERBATIM from the TU's own decls (L7717-L7722, L7964-L7965,
 *   L8727-L8729) — identical types, so no second conflict hides behind the
 *   first.  No shared header is touched.
 *
 * BODY: the original draft discarded the func_8012CB64 result and returned a
 *   literal 0, which forced `move $v0,$zero` into the epilogue and displaced
 *   `addiu $sp,$sp,0x30` into the jr delay slot (DIFF 3/33 @ idx 9/30/32).
 *   The target sets $v0=0 in the *branch* delay slot and falls through to a
 *   bare epilogue after `jal func_8012CB64`, i.e. it RETURNS the callee's
 *   value on the taken path — the exact shape of the banked sibling
 *   func_80185D10 (TU L7724-L7733).  Early-return + tail-return reproduces it.
 *
 * ORACLE: .venv/bin/python tools/match_one.py func_801845DC \
 *           --c scratch:s7/ov_SC04_018/func_801845DC.c \
 *           --asm-subdir asm/ov_SC04_018/nonmatchings/ov_SC04_018_jr_8017AE2C
 */


extern void func_8012F2E8(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_8012CB64(SVECTOR *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 aF801848DC(Unkstruct_801202A0 *a0) __asm__("func_801845DC");

#define SHARED_FN aF801848DC
#include "../shared/ov/cls_cae222ea97b9.h"
#undef SHARED_FN



/* func_80184660 — 76 instructions */

extern s32 func_80184804(Unkstruct_801202A0 *arg0);

s32 func_80184660(s32 a0) {
    extern s32 aD_801ED7F8[] __asm__("D_801ED7F8"); /* one-word view without a struct cast (T18.c20, was E4) */

    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern u8 D_80078EB1;
    extern u16 D_80078EAC;
    extern s32 D_801ED7F8;
    extern s16 D_801B8678[];
    extern s16 D_801B86AC[];
    extern s32 D_801B8578[][8];
    u8 *p;
    s32 s0;
    s32 t;
    s32 q;
    s32 r;
    s32 b;
    s32 c;
    s32 idx;

    p = &guess_g_PlayerRecord;
    s0 = D_801B8678[((Unkstruct_80180CCC_2 *)*(s32 *)(a0 + 0xD0))->unk10];
    if (s0 == -1) {
        D_801ED7F8 = 0;
        return 0;
    }

    t = func_80184804(a0);
    q = t / 24;
    r = t % 24;
    b = D_80078EB1;
    c = D_80078EAC;

    if (t == 0) {
        idx = D_801B86AC[b] - 1;
    } else if (c - q >= 5) {
        idx = 7;
    } else if (c == q && b - r >= 2) {
        idx = 6;
    } else {
        idx = p[0x39];
        idx = D_801B86AC[idx] - 1;
    }

    aD_801ED7F8[0] = 1;
    return D_801B8578[idx][s0];
}


extern s32 func_80184660(s32 arg);
    extern void func_801847C4(Unkstruct_801202A0 *a0);
    void func_80184790(void *a0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_017_8018BB38.unkE0 = func_80184660((s32)a0);
        func_801847C4(a0);
    }





#define SHARED_FN func_801847C4
#include "../shared/ov/cls_30a60e301291.h"
#undef SHARED_FN



extern s16 D_800BA2BA[][2];
#define SHARED_FN func_80184804
#include "../shared/ov/cls_f64608ff4b63.h"
#undef SHARED_FN



extern void (*D_801B86DC[])(void);

void func_8018482C(void *a0) {
    D_801B86DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184868(void) {
}



void func_80184870(void *a0, s32 a1, s32 a2)
{

    extern u8 D_80078EB1;

    if (D_80078EB1 >= a1 && D_80078EB1 < a2) {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 1;
    } else {
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0xCC))->extE.kcls_1ffadb9a164c.unkB0 = 2;
    }
}





#define SHARED_FN func_801848AC
#include "../shared/ov/cls_b3bec0e2c144.h"
#undef SHARED_FN





#define SHARED_FN func_801848D0
#include "../shared/ov/cls_f3257e25f19f.h"
#undef SHARED_FN



extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);


void func_80184928(void *a0, s32 a1)
{
    Vec4s_80184928 loc_10;
    Vec4s_80184928 loc_18;
    Vec4s_80184928 loc_20;

    loc_10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    loc_10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    loc_10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;

    loc_18.vx = 0;
    loc_18.vy = 0;
    loc_18.vz = (s16)(-a1);

    ((void(*)(s32, s32, s32))guess_RotTransSVWithObjMatrix)((s32)a0, (s32)&loc_18, (s32)&loc_20);
    func_8012CEB0(&loc_10, &loc_20, 0);
}





void func_80184990(s32 a0)
{

    extern s32 D_801B86E4;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801B86E4 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
}


#define SHARED_FN func_801849B0
#include "../shared/ov/cls_3aa0211c9ea3.h"
#undef SHARED_FN



extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);

#define SHARED_FN func_801849B8
#include "../shared/ov/cls_e15e89635674.h"
#undef SHARED_FN


extern s32 guess_GetStoryProgress(void);

s32 func_80184A00(s32 arg0) {
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x14) {
        return 0;
    }
    if (v1 < 0x46) {
        return 1;
    }
    if (v1 < 0x64) {
        return 2;
    }
    if (v1 < 0x82) {
        return 3;
    }
    return 4;
}



extern s32 guess_GetStoryProgress(void);

s32 func_80184A5C(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2BC) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}



extern s32 guess_GetStoryProgress(void);

s32 func_80184AD0(void) {
    s32 v0 = guess_GetStoryProgress();

    if (v0 < 0xC8) return 5;
    if (v0 < 0x12C) return 0;
    if (v0 < 0x258) return 1;
    if (v0 < 0x2B2) return 2;
    if (v0 < 0x2E4) return 3;
    if (v0 < 0x384) return 4;
    return 6;
}




extern s32 guess_GetStoryProgress(void);

s32 func_80184B44(void)
{
    s32 v1 = guess_GetStoryProgress();

    if (v1 < 0x3b6) {
        return 0;
    }
    if (v1 < 0x3e8) {
        return 1;
    }
    if (v1 < 0x44c) {
        return 2;
    }
    if (v1 < 0x4b0) {
        return 3;
    }
    return 4;
}


extern s32 guess_GetStoryProgress(void);
extern void func_80029514(s32 arg);

#define SHARED_FN func_80184BA0
#include "../shared/ov/cls_8cc11fc42065.h"
#undef SHARED_FN




extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);

void func_80184BD4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 idx;
    s32 base;
    u16 vals[3];
    s32 result;
    s32 *v1;

    CAST_WIDTH(u8, a0, 0x108) = a2;
    a2 = a2 & 0xFF;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187994.unkE8 = a1;
    *(u8*)(a0 + 0x109) = a3;

    idx = *(s16*)a1;

    if (a2 == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = 2;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(u16, a1, 4);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((DVECTOR *)a1)[1].vy;
        vals[0] = ((DVECTOR *)a1)[2].vx;
        vals[2] = ((DVECTOR *)a1)[2].vy;
    } else {
        base = idx;
        base = base * 4 + a1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187994.unk106 = (u16)(idx - 1);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16*)(base);
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16*)(base + 2);
        vals[0] = *(u16*)(base - 4);
        vals[2] = *(u16*)(base - 2);
    }

    result = guess_YawToPoint((void*)(a0 + 4), vals);

    v1 = (s32*)(a0 + 0x20);
    CAST_NONSTRUCT(u16, *v1, 0x12) = (u16)result;
    func_8012B200((u8*)a0);
}




/* func_80184CA4 @ 0x80184FA4 — ov_SC04_018_jr_8017AE2C
 * Decls copied verbatim from the TU (src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c):
 *   line 350   extern s32  guess_GetPlayerControlScript(void);
 *   line 448   extern void func_8014B12C(void);      <- void! call through a cast (idiom 9)
 *   line 2616  extern s32  guess_GetAngleStepToward(s32, s32, s32);
 *   line 2617  extern void guess_SetForwardVelocity(s32, s32);
 *   line 2618  extern void guess_ApplyAccelAndVelocity(s32);
 *   line 2619  extern s32  guess_SnapActorToGround(u8 *);
 *   line 2620  extern s32  guess_YawToPoint(void *, void *);
 *   line 2621  extern s32  guess_DistSqXZToPoint(s32, u16 *);
 *   line 4926  extern s32  func_80184CA4(s32 a0);
 */

extern s32 guess_GetPlayerControlScript(void);
extern s32 func_8014B12C(void);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);

s32 func_80184CA4(s32 a0) {
    u16 vals[3];
    s32 sh;

    if (guess_GetPlayerControlScript() != 0) {
        return 0;
    }

    if (CAST_WIDTH(u8, a0, 0x108) == 0) {
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8) < ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106) {
            return 1;
        }
    } else if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 <= 0) {
        return 1;
    }

    vals[0] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8);
    vals[2] = *(u16 *)(((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 * 4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_001_80187A64.unkE8 + 2);

    sh = *(u8 *)(a0 + 0x109);
    sh = sh << 12;

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            guess_YawToPoint((void *)(a0 + 4), vals);
        sh = sh << 3;
    } else {
        s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), vals), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    }

    guess_SetForwardVelocity(a0, -sh);
    guess_ApplyAccelAndVelocity(a0);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u -= 0x10;
    guess_SnapActorToGround((u8 *)a0);

    if (((s32 (*)(void))func_8014B12C)() != 0) {
        if (guess_DistSqXZToPoint(a0, vals) < 0x1001) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    } else {
        if (guess_DistSqXZToPoint(a0, vals) < 0x101) {
            if (CAST_WIDTH(u8, a0, 0x108) == 0) {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) + 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187A64.unk106 = CAST_SIGN(u16, a0, 0x106) - 1;
            }
        }
    }
    return 0;
}




extern s32 func_8014B12C(void);
extern s32 func_8016F1C4(void);

s32 func_80184E6C(s32 a0) {
    if (func_8016F1C4() != 0) {
        return 0;
    }
    if (((s32 (*)(void))func_8014B12C)() != 0) {
        return 2;
    }
    return 1;
}



extern void (*D_801B86FC[])(void);

void func_80184EB4(void *a0) {
    D_801B86FC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184EF0(void) {
}

void func_80184EF8(void) {
}

void func_80184F00(void) {
}

void func_80184F08(s32 arg0) {
}

void func_80184F10(s32 arg0) {
}


extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);


void func_80184F18(void *a0) {

    extern s32 D_801ED8E8;
    extern s32 D_801ED7FC;
    guess_ZeroMemory(&D_801ED8E8, 0x14);
    D_801ED7FC = 0;
    guess_FreeActorDuringSpawn(a0);
}


void func_80184F5C(s32 arg0) {
}


/* §37 lever (A): conform to the TU's existing decl verbatim (TU lines 6430 /
 * 6862 both say `void`); the s32 return is recovered by a cast at the call
 * site below. Decl-only change => zero bytes move. */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *arg0, s32 arg1, s32 arg2);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);


void func_80184F64(s32 a0) {

    extern s32 D_801C0394[];
    extern s32 D_801B86F4[];
    s32 v0;
    s32 result;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C0394);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x7FFF, 0x7FFF);

    result = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(result + 0x4) |= 0x40;
    guess_SetObjectPosAndYaw(a0, (s32)D_801B86F4);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}



extern void func_80185678(s32 a0);
extern void func_80185604(s32 a0);
extern void func_801856D8(s32 a0);
extern void func_8018559C(s32 a0);

void func_80184FEC(s32 a0) {

    extern void (*D_801B89D4[])(s32);
    u32 st;

    if (((Unkstruct_801202A0 *)a0)->unk10A.s > 0) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = ((Unkstruct_801202A0 *)a0)->unk10A.s - 1;
    }
    if (CAST_SIGN(s16, a0, 0x108) != 0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = CAST_SIGN(s16, a0, 0x108);
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk108 = 0;
    }

    st = CAST_SIGN(u32, a0, 0xB0);
    switch (st) {
    case 1:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_80185678(a0);
                } else {
                    func_80185604(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 2:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            if (*(s16 *)(a0 + 0xEA) != st) {
                *(s16 *)(a0 + 0xEA) = st;
                if (CAST_WIDTH(s16, a0, 0xE8) != 0) {
                    func_801856D8(a0);
                } else {
                    func_8018559C(a0);
                }
                CAST_WIDTH(s16, a0, 0xE8) = 1;
            }
        }
        break;
    case 3:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_80185604(a0);
        }
        break;
    case 4:
        if (CAST_SIGN(u16, a0, 0x2) != 2 || ((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            func_8018559C(a0);
        }
        break;
    }

    D_801B89D4[CAST_SIGN(u16, a0, 0x2)](a0);
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C97C(s32 a0);
extern void func_8001D0E8(Unkstruct_8001C9D0 *arg0, s32 arg1, s32 arg2);
extern void func_8018559C(s32 a0);
extern void *func_8018596C(void *a0);



void func_801851C4(s32 a0) {

    extern s32 D_801B8704[][2];
    extern u32 D_801B871C;
    extern u32 D_801B8738;
    extern s16 D_801B8744[];
    extern Blk12_801854C4_801851C4 D_801B872C;
    s32 v0;
    s16 idx;
    s16 *p;

    v0 = ((s32 (*)(s32))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    p = &D_801B8744[idx];
    switch (idx) {
    case 7:
    case 9:
    case 10:
    case 12:
        func_8001C810(v0, D_801B8704[*p][0]);
        CAST_WIDTH(s32, v0, 4) |= 0x8040;
        break;
    default:
        guess_InitModelObject(v0, D_801B8704[*p][0]);
        break;
    }

    func_8001C97C(D_801B8704[*p][1]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0xB4);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (u32)&D_801B871C | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_801B8738;
    CAST_WIDTH(s16, a0, 0xE8) = 0;
    CAST_WIDTH(Blk12_801854C4_801851C4, a0, 0xEC) = D_801B872C;
    ((Unkstruct_801202A0 *)a0)->unk10A.s = 6;
    func_8018559C(a0);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = (s32)func_8018596C;
}




extern void func_80185A70(void *a0);
extern int func_80178970(void);
extern void func_80178D18(void);

void func_80185364(void *a0) {
    switch (CAST_SIGN(u16, (s32)a0, 0x34)) {
    case 0:
        break;
    case 1:
        func_80185A70(a0);
        ((Unkstruct_801202A0 *)a0)->unk34.s = 2;
        break;
    case 2:
        if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        }
        break;
    }
}



extern s32 func_80184E6C(s32 a0);
extern void func_80185604(s32 a0);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
extern void func_80185BEC(s32 a0);

void func_801853E0(s32 a0) {
    s32 s0;
    u16 v0;
    u16 v1;

    if (func_80184E6C(a0) == 2) {
        func_80185604(a0);
    }
    s0 = a0;

    v0 = CAST_SIGN(u16, s0, 0x84);
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk84.s = v0;

    if ((s16)v0 == 8) {
        func_8012E688(s0, 0x514, 0);
    }

    v0 = CAST_SIGN(u16, s0, 0x100);
    v1 = CAST_SIGN(u16, s0, 0x102);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = v0;

    if ((s16)v0 >= 0x50) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }

    v0 = CAST_SIGN(u16, s0, 0xFE);
    v1 = CAST_SIGN(u16, s0, 0x100);
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)s0)->unkFE.s = v0;

    if ((s16)v0 >= 0x600) {
        func_80185604(s0);
    }

    ((void (*)(s32))func_80185BEC)(s0);
}


extern void func_80185BEC(s32 a0);
    void func_801854AC(void) {
        KR_AS(void, func_80185BEC)();
    }



extern s32 func_80184E6C(s32 a0);
extern void func_8018559C(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
extern void func_80185BEC(s32 a0);

void func_801854CC(s32 a0) {
    if (func_80184E6C(a0) == 2) {
        func_8018559C(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = CAST_SIGN(u16, a0, 0x100) + CAST_SIGN(u16, a0, 0x102);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 >= 0x50) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0x50;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - CAST_SIGN(u16, a0, 0x100);
    if (((Unkstruct_801202A0 *)a0)->unkFE.s <= 0) {
        func_8012E688(a0, 0x515, 0);
        func_8018559C(a0);
    } else {
        ((void (*)(s32))func_80185BEC)(a0);
    }
}


extern void func_80185BEC(s32 a0);

void func_8018559C(s32 a0) {

    extern s16 D_801B8744[];
    extern s32 D_801B8708[][2];

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) =
        D_801B8708[D_801B8744[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    ((void (*)(s32))func_80185BEC)(a0);
}




extern void func_80185BEC(s32 a0);

void func_80185604(s32 a0) {

    extern s32 D_801B8704[][2];
    extern s16 D_801B8744[];
    s32 idx_val, ptr_val, data_val;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 0;
    idx_val = D_801B8744[((Unkstruct_801202A0 *)a0)->unk70.s];
    ptr_val = ((Unkstruct_801202A0 *)a0)->unk20.p;
    data_val = D_801B8704[idx_val][0];
    CAST_WIDTH(s32, ptr_val, 0x24) = data_val;
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_80185BEC)();
}


void func_80185678(s32 a0) {

    extern s16 D_801B8744[];
    extern s32 D_801B8704[][2];
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801B8704[D_801B8744[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
}



extern void func_80185BEC(s32 a0);

void func_801856D8(s32 a0) {

    extern s16 D_801B8744[];
    extern s32 D_801B8704[][2];
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0x600;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk100 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_001_80187DAC.unk102 = 2;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801B8704[D_801B8744[((Unkstruct_801202A0 *)a0)->unk70.s]][0];
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_001_80187DAC.unkB0 = 0;
    KR_AS(void, func_80185BEC)();
}





void func_80185758(s32 a0, s32 a1)
{

    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    u8 *p = guess_g_ObjectTable;
    u8 *end = p + 0x6480;

    if (p != end) {
        do {
            if (((Unkstruct_801202A0 *)p)->unk0 == 0x61 && ((Unkstruct_801202A0 *)p)->unk70.s == a0) {
                ((Unkstruct_801202A0 *)p)->extE.kSC03_001_80188518.unkB0 = a1;
                return;
            }
            p += 0x10C;
        } while (p != end);
    }
}



extern s32 func_8012E57C(s32 a0, s32 a1);
extern void func_80185D2C(s32 a0, s32 a1);

void func_801857B0(s32 a0) {
    s32 v0 = func_8012E57C(0x61, (s16)a0);
    if (v0 != 0) {
        if (CAST_SIGN(u16, (char *)v0, 0x2) == 2) {
            ((Unkstruct_801202A0 *)v0)->extE.kSC03_001_80188570.unkB0 = 1;
        }
        func_80185D2C(a0, 0x3C);
    }
}




extern s32 func_8012E57C(s32 a0, s32 a1);

#define SHARED_FN func_80185810
#include "../shared/ov/cls_1ffadb9a164c.h"
#undef SHARED_FN




extern s32 func_8012E57C(s32 a0, s32 a1);
extern void func_80185D2C(s32 a0, s32 a1);

void func_80185858(s32 a0) {
    s32 v1;

    v1 = func_8012E57C(0x61, (s32)(s16)a0);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->extD.kSC03_001_80188618.unk108 = 1;
        func_80185D2C(a0, 0x3C);
    }
}




extern s32 func_8012E57C(s32 a0, s32 a1);

#define SHARED_FN func_801858A8
#include "../shared/ov/cls_2bf2dadd09e0.h"
#undef SHARED_FN


extern s32 func_8012E57C(s32 a0, s32 a1);
s32 func_801858E0(s32 a0) {
    void *p;

    p = (void *)func_8012E57C(0x61, (s16)a0);
    if (p == 0) {
        return 1;
    }
    switch (CAST_SIGN(u16, (char *)p, 2)) {
    case 1:
    case 2:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 3:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 0;
    case 4:
        ((Unkstruct_801202A0 *)p)->extD.kSC03_001_801886A0.unk108 = 1;
        return 1;
    }
}



extern s16 currentLocationId;
extern s32 func_80185A10(void *a0);
extern s32 func_80185FA8(void *a0);
extern void func_80178BF8();
extern void func_80172710(void);

void *func_8018596C(void *a0) {
    if (currentLocationId == 0x3069) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk2.u != 2) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u != 0) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        return 0;
    }
    if (func_80185A10(a0) == 0) {
        return 0;
    }
    if (func_80185FA8(a0) != 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    func_80178BF8();
    return (void *)func_80172710;
}





extern void func_8012F2E8(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_8012CB64(SVECTOR *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#define SHARED_FN func_80185A10
#include "../shared/ov/cls_501b28459c94.h"
#undef SHARED_FN

