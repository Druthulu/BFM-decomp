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
extern u8 D_8019585C;
extern u8 D_801957CC;
extern u8 D_801957A8;
extern u8 D_80195784;
extern u8 D_80195838;
extern u8 D_80195814;
extern u8 D_801957F0;
extern u8 D_80195760;
extern void func_80145934(void);
extern u8 D_801958EC;
extern u8 D_801958C8;
extern u8 D_801958A4;
extern u8 D_80195880;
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
extern unsigned char D_80194CE4[];
extern unsigned char D_80194D14[];
extern unsigned char D_80194D64[];
extern unsigned char D_80194D94[];
extern unsigned char D_80194DC4[];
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
extern void (*D_80194E14[])(void *);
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
extern s32 D_80194EDC[];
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
extern u8 D_80194F64[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80194F6C;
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
extern int D_801CF340;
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
extern s32 D_801CF344;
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
extern s32 D_80194F9C;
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
extern void (*D_80195044[])(void);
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
extern void (*D_80195068[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80195058;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8019507C[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80195088[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80195098[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_801950B0[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_801950A0;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_801950C4[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_801950E0[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_801950D0;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_801950F4[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80195108[])(void);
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
extern s32 D_8019511C;
extern void (*D_80195144[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80195124;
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
extern int (*D_80195190[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_80195194[])(void);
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
extern unsigned short D_801955F8[];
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
extern void func_80157544(void *a0);
extern void (*D_80195608[])(void);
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
extern int D_801CF378;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80195630[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80195610;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80195620;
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
extern void (*D_80195670[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80195678[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80195644;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80195684[])(void);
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
extern u8 D_80195654;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801CF380;
extern s32 D_801CF38C;
extern s32 D_801CF390;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_801956C0[])(s32 *);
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
extern s32 D_80195694[];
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
extern s32 D_801CF388;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80195910[])(void);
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
extern char D_80195730[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_801959B4[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80195B08[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80195924;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80195B10[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80195934;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80195954;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80195B18[])(void);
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
extern void (*D_80195B40[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80195B4C[])(void);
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
extern void (*D_801959C0[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80195BF0;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80194CD4[];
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
extern unsigned char D_80195C04[];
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
extern s8 D_80195C40[];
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
extern u16 D_80195C88;
extern u16 D_80195C8A;
extern u16 D_80195C8C;
extern s32 D_80195C90;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80195C98;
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
extern int D_801959A4;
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
extern unsigned int D_80195D1C[];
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
extern void (*D_80195DCC[])(void);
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
extern u16 D_80195DFC[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80195E60;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801CF398[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80195E84[])(void);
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
extern int D_801CF3F0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80195ECC[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80195EBC;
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
extern char D_801CEA74[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80195ED4[])(void);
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
extern void (*D_80195F28[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80195EF0;
extern s16 D_80195F24;
extern s16 D_80195F22;
extern s16 D_80195F20;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80195F34[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801CF450;
extern u8 D_801CF451;
extern u8 D_801CF452;
extern u8 D_801CF453;
extern u8 D_801CF454;
extern u8 D_801CF455;
extern u8 D_801CF456;
extern u8 D_801CF457;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80195F44[])(void);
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
extern s32 D_801CF490;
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
extern void (*D_80195F88[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80196004[];
extern s32 D_80196024[];
extern u8 D_801960A0[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_801960C0[];
extern u8 D_801960E0[];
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
extern void (*D_8019617C[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_801961F8[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801CEA84;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80196204[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8019620C[])(void);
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
extern void (*D_801962D4[])(void);
extern void func_80166618(void *a0);
extern void (*D_801962E4[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_801962F4[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80196300[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80196260[];
extern u8   D_80196274[];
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
extern void (*D_80196318[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80196320[])(void);
extern void func_801689D8(Unkstruct_80126B58 *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80196328[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80196330[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80196338[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80196340[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80196348[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_801963FC[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80196404[])(void);
extern void func_80169F00(void *a0);
extern char D_801963B4[];
extern char D_80196374[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8019643C[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80196448[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80196490[])(void);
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
extern void (*D_8019650C[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801CF7B0;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80196500[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80196544[];
extern unsigned short D_8019654C[];
extern unsigned short D_80196554[];
extern unsigned char D_801CF7B8[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801CF7B0;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8019655C[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801CF8EC;
extern M2C_UNK D_801CF8F0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801CF878;
extern void (*D_8019658C[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801CF8F4[];
extern u8 D_801CF8FC[];
extern u8 D_801CF8AC[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80196594[])(void);
extern void func_8016CB84(Unkstruct_80126B58 *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_801965B0[])(void);
extern void func_8016D19C(Unkstruct_80126B58 *a0);
extern void (*D_801965B8[])(void);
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
extern void (*D_80196620[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_801965C4;
extern u8 D_801965D0;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80196654[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8019665C[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_801966B0[])(void);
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
extern u16 D_801966E4[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_801966D4[];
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
extern s32 D_80196700;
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
extern void (*D_80196778[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80196780[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80196788[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80196790[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80196798[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_801967A0[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_801967AC[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_801967B8[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_801967C4[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_801967D4[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_801967E4[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_801967EC[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_801967F4[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_801967FC[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80196804[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8019680C[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80196814[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8019681C[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80196824[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8019682C[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80196834[])(void);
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
extern void (*D_8019683C[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80196844[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8019684C[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80196854[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8019685C[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80196864[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8019686C[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80196874[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8019687C[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80196884[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8019688C[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80196894[])(void);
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
extern void (*D_801968D8[])(void);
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
extern M2C_UNK D_8019689C;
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
extern void (*D_80196908[])(void);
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
extern void (*D_80196944[])(void);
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
extern s32 func_801749C8(Unkstruct_80126948 *param_1);
extern s32 func_801749A8(s32 a0);
extern void func_80174BBC(Unkstruct_80126948 *a0);
extern void func_8012A0E0(void);
extern void func_80174BF4(void *a0);
extern void (*D_8019699C[])();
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
extern void (*D_801969AC[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_801969B4[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175494(void);
extern void (*D_80196B1C[])();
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
extern void (*D_80196B28[])();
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
extern M2C_UNK D_801CECCC;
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
extern s16 D_801D10F8;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801D0030;
extern short D_801D116C;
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
extern s32 D_801D045C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801D0484;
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
extern s16 D_801D0440;
extern s32 func_8017A3B0(void);
extern short D_801D047C;
extern short D_801D0478;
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
extern s16 D_801D0444;
extern u16 D_801D04C4;
extern u16 D_801D04C6;
extern u16 D_801D04C8;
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
extern s16 D_801D04BC;
extern s16 D_801D04BE;
extern s16 D_801D04C0;
extern s16 D_801D04B4;
extern s16 D_801D04B6;
extern s16 D_801D04B8;
extern void func_8017B7A8(void *arg0);
extern s16 D_801D04D4;
extern s16 D_801D04D6;
extern s16 D_801D04D8;
extern s16 D_801D04DC;
extern s16 D_801D04DE;
extern s16 D_801D04E0;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801D04CC;
extern short D_801D04CE;
extern short D_801D04D0;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801D0464;
extern SV4 D_801D046C;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801D048C[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801D0488)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80196D04[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_80196D1C[])(void);
extern void func_8017BEBC(void *a0);
extern void guess_NextStep_2(Unkstruct_8011D030 *a0);
extern void func_8017C24C(Unkstruct_8017FA5C *arg0);
extern void (*D_80196D98[])(void);
extern void func_8017D14C(void *a0);
extern void func_8017D37C(void);
extern s32 func_8017D188(Dst *a0);
extern s32 func_8017D1CC(void);
extern void func_8017D3A4(void);
extern s32 func_8017D1F0(Dst *a0);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);
extern s32 func_8017D230(u8 *a0);
extern s32 func_800D1EBC(void);
extern void func_8017D2AC(void);
extern void (*D_80196DAC[])(void);
extern void func_8017D2CC(void *a0);
extern s32 func_8017D308(Dst *a0);
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017D464(void *a0);
extern void func_8017D3CC(void);
extern void (*D_80196DD8[])(void);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_8017D5E4(Unkstruct_80126948 *param_1, s16 *param_2);
extern void (*D_80196DE0[])(void);
extern void func_8017D894(void *a0);
extern s32 func_8017DBF4(void);
extern void func_8017DBFC(void *a0);
extern void func_8017DC54(s32 a0);
extern void func_8017DE84(Unkstruct_80126B58 *a0);
extern void func_8017DED8(void);
extern s32 func_8017DEFC(void);
extern void (*D_80196E1C[])(void);
extern void func_8017DF40(void *a0);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void*, unsigned short);
extern void func_8017E170(Unkstruct_80180CD4 *);
extern void func_8017E140(s32 *param_1);
extern void func_8017DF7C(int param_1);
extern s32 func_8017E184(s32 *a0, s32 a1);
extern void func_8017E140(s32 *param_1);
extern void func_8017E0C8(s32 *a0);
extern void func_8017E140(s32 *param_1);
extern void func_8017E170(Unkstruct_80180CD4 *a0);
extern void (*D_80196E54[])(void);
extern void func_8017E1EC(void *a0);
extern void func_8017E228(Unkstruct_80126B58 *param_1);
extern void func_8017E2C4(s32 param_1);
extern void func_8017E274(s32 param);
extern void func_8017E2BC(void *a0);
extern void func_8017E428(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d, M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h);
extern void func_80013F3C(s32);
extern void RotMatrixZ(s32, void *);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void func_80017714(void *);
extern M8_801312D0 D_801D09FC[4];
extern PW8017E6D8 D_801D0A1C;
extern PW8017E6D8 D_801D0A20;
extern u8 D_801D0A24, D_801D0A25, D_801D0A26, D_801D0A28, D_801D0A29, D_801D0A2A;
extern int D_801D0A2C;
extern void func_8017E428(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d, M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8017EA80(s32 param_1);
extern void func_8017ECB4(s32 param_1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32  func_8012B6D4(s16 *a0, s16 *a1);
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32  func_80182400(s32 a0);
extern s32 func_80013350(VECTOR *a0, HiLo32 *a1);
extern void func_8017F320(s32 p);
extern s32  func_8012BDBC(s32 a0, s32 a1);
extern void func_80142414(s32 a0, s16 a1);
extern void func_8017F5E8(s32 p);
extern void func_8017F6A8(s32 param_1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_8012EA90(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void func_80184F14(s32, s32);
extern s32 func_801840C0(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern s32 func_80184C04(s32 arg0, u16 arg1);
extern u8 D_801A63EC[];
extern u8 D_801A6604[];
extern u8 D_801BD9C0[];
extern u8 D_801BDA28[];
extern u8 D_801BDCF8[];
extern u8 D_801BDDB0[];
extern void func_8017FA18(s32 p);
extern void func_8018000C(s32 param_1);
extern void func_80182588(s32 a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32  func_80184028(void *a0, s32 a1, s32 a2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);   /* TU-canonical: an earlier call site passes zero args */
extern void func_801800C4(s32 p);
extern void func_80184124(s32 a0, void *a1, void *a2, s32 a3);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern MATRIX *RotMatrixZYX(s32, s32);
extern VECTOR *ApplyMatrixLV(s32, s32, s32);
extern void func_8018029C(s32 p);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012B0B4(unsigned int *p, int a1, int a2);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern void func_80184124(s32, void*, void*, s32);
extern s32 func_801840C0(s32, void*, s32, s32, s32, s32);
extern s32  func_80013478(s32 a0, s32 a1);
extern void func_80180730(s32 param_1);
extern void func_80181DDC(s32 a0);
extern void func_80180B4C(s32 arg0);
extern void func_80181C98(s32 a0);
extern s32  func_8012DBD0(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32  func_8012CBF4(s32 a0);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern u8 D_801BE1F8[];
extern void func_80181014(s32 a0);
extern s32 func_80182288(s32 a0, s32 a1);
extern void func_80181D1C(s32 param_1);
extern s32 func_80184170(s32 a0, s16 a1);
extern s32 func_80181FF4(s32 p);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern s32 func_800132BC(void *a0, void *a1);
extern s32 func_801825E8(s32 a0, s32 a1);
extern void (*D_801A6884[])(void);
extern void func_801826C8(void *a0);


/* ov_SC06_018 :: func_80182890  — actor state machine, jump-table switch on the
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
extern void func_80183DA4(s32 a0, s32 a1);
extern s32  func_801841F0(s32 a0, s32 a1, s32 a2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

extern u8 D_801A6890;

void func_80182890(s32 param_1)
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
                 ((CAST_SIGN(u16, param_1, 0x70) & 0xF) * 8) + (s32)&D_801A6890) &
             0x2000) == 0) {
            return;
        }
        iVar = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar;
        if (iVar >= 4) {
            if ((((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u & 0xFFFU) > 0x800U) {
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_032_801826C8.unk102 = 0xC00;
            } else {
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_032_801826C8.unk102 = 0x400;
            }
            t = CAST_SIGN(u16, param_1, 0x70) & 0xF;
            if (t < 4 && t != 0) {
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_032_801826C8.unk102 = CAST_SIGN(u16, param_1, 0x102) + 0x400;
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
                             (s32)((Unkstruct_801202A0 *)param_1)->extD.kSC06_032_801826C8.unk102, 4);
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
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_032_801826C8.unkE0 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
            uVar1 = 2;
            if ((CAST_SIGN(u16, param_1, 0x70) & 0xF) == 4) {
                uVar1 = 4;
            }
            ((Unkstruct_801202A0 *)param_1)->unk34.u = uVar1;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_032_801826C8.unkE0 = 1;
        }
        return;
    case 4:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            guess_HideObjectModel((u8 *)param_1);
            func_80183DA4(param_1, 1);
        }
        return;
    case 5:
        if (func_801841F0(param_1, 0x60, 0xA0) == 1) {
            guess_FreeActor((void *)param_1);
        }
        return;
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

/* §48-C2: lwl/lwr/swl/swr block copy == a plain struct assign of a 2-byte-aligned struct */

void func_80182B74(s32 param_1)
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
                    do {  // !FAKE: do-while — flow counts the stores' refs at loop depth 2 (flow.c mark_used_regs, reg_n_refs += loop_depth), which lifts a0's quantity over a1's in qty_compare_1 (local-alloc.c:1598); its LOOP notes also keep sched1 from moving the 0x104 store above v1's or (sched.c:2053-2074), so w's quantity ties the (w & 0xF) one at 13333 and wins on qty number (P36 S104 e5 minimum-lever)
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk104 = a0;
                        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk106 = v1;
                    } while (0);

                    ((Unkstruct_801202A0 *)param_1)->unkFC.s = (s8)*(u8 *)(a1 + 0x63);
                    ((Unkstruct_801202A0 *)param_1)->unkFE.s = (s8)*(u8 *)(a1 + 0x64);
                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80187924.unk100.s = (s8)*(u8 *)(a1 + 0x65);
                } else {
                    CAST_WIDTH(UAlign12_80182B74, param_1, 0xFC) = *(UAlign12_80182B74 *)(a2 + 0x90);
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



extern void (*D_801A69DC[])(void);

void func_80182E2C(void *a0) {
    D_801A69DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);
extern u8 D_801A68C0[];
extern u8 D_801A68EC[];
extern u8 D_801A6920[];
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_80182FD8(Unkstruct_801202A0 *a0);
extern void func_801838A4(Unkstruct_801202A0 *p);

void func_80182E68(s32 a0) {
    s32 v1;
    s32 obj;

    v1 = CAST_SIGN(u16, a0, 0x70) & 0xF;
    switch (v1) {
    case 0:
        if (guess_InitActorModel(a0, D_801A68EC) == 0) {
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = a0 + 0xE8;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_80188088.unk104 = 0x78;
        func_80182FD8(a0);
        func_80143994(a0, 0x1800);
        return;
    case 1:
        if (guess_InitActorModel(a0, D_801A6920) == 0) {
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
        guess_InitModelObjectKind3(obj, (s32)D_801A68C0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x14CC;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1199;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x58000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
        func_801838A4(a0);
        return;
    default:
        return;
    }
}


extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

#define SHARED_FN func_80182FD8
#include "../shared/ov/cls_7922ef7a26b3.h"
#undef SHARED_FN



extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80183DA4(s32 a0, s32 a1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32  func_8012CBF4(s32 a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern u8 * func_8012913C(s32 arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);


void func_80183040(s32 param_1) {

    extern u8 D_801A6954;
    extern u8 D_801A6A08[];
    extern u16 D_80126CB4;
    extern u16 D_80126CB6;
    extern u16 D_80126CB8;
    u16 uVar1;

    if (0xf < CAST_SIGN(s16, param_1, 0xA)) {
        guess_FreeActor((void *)param_1);
        return;
    }

    {
        s32 base = (s32)&D_801A6954;
        s32 r = func_8012D5E4(param_1, base, base + 8, 0x78);
        if (r == 1 || (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u & 1) != 0) {
            func_80183DA4(param_1, 1);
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
    func_80183DA4(param_1, 1);
    return;
LAB_80188494:
    {
        s32 iv = (s32)func_8012913C(0x80);
        if (iv == 0) return;
        {
            u16 out[4];
            ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)(param_1, D_801A6A08, out);
            ((Unkstruct_8011DB30 *)iv)->unk4.i.hi.u = out[0];
            ((Unkstruct_8011DB30 *)iv)->unk8.i.hi.u = out[1];
            ((Unkstruct_8011DB30 *)iv)->unkC.i.hi.u = out[2];
        }
        return;
    }
}


#define SHARED_FN func_80183298
#include "../shared/ov/cls_31ddb999e7a3.h"
#undef SHARED_FN



extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012CC64(s32 a0, s32 a1);   /* fleet-canonical: void; $v0 used -> cast at use */
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);   /* fleet-canonical */
extern void func_80183DA4(s32 a0, s32 a1);


void func_801832F8(s32 param_1) {

    extern u8 D_801A6974;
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
        v0 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)&D_801A6974);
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
    func_80183DA4(param_1, 0);
}


void func_80183430(void *arg0) {
    s32 temp;
    s32 src;
    s32 dst;

    temp = ((Unkstruct_801202A0 *)arg0)->unk64;
    ((Unkstruct_801202A0 *)arg0)->unk2.u = 6;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    src = *(s32 *)((s8 *)temp + 0x20);
    dst = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    *(u16 *)((s8 *)dst + 0x12) = *(u16 *)((s8 *)src + 0x12);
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
extern void func_80184124(s32, void*, void*, s32);
extern s32  func_80013328(s32 a0, s32 a1);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CC64(s32 a0, s32 a1);   /* fleet-canonical: void; $v0 used -> cast at use */
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);   /* fleet-canonical */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_ZeroMemory(void*, s32);
extern void func_80183DA4(s32 a0, s32 a1);


void func_80183454(s32 param_1) {

    extern u8 D_801BE708;
    extern u8 D_801A697C;
    extern u8 D_801A6984;
    extern u8 D_801A6974;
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
            (*(s32 *)(psVar5 + 0x90) != (s32)&D_801BE708)) {
            guess_FreeActor((void *)param_1);
            return;
        }
        if (*(s32 *)(psVar5 + 0x94) < 0x11) {
            ((void (*)(void *, void *, void *, s32))func_80184124)((void *)psVar5, (void *)&D_801A697C, buf, 5);
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = buf[0];
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = buf[1];
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = buf[2];
            return;
        }
        ((void (*)(void *, void *, void *, s32))func_80184124)((void *)psVar5, (void *)&D_801A6984, buf, 4);
        ((void (*)(void *, void *, void *, s32))func_80184124)((void *)psVar5, (void *)&D_801A6984, &buf[4], 5);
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
        iVar3 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)&D_801A6974);
        if (iVar3 == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = (((Unkstruct_801202A0 *)param_1)->unk34.u) + 1;
        return;
    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x40;
        uVar4 = ((s32 (*)(s32, s32))func_8012CC64)(param_1, (s32)&D_801A6974);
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
            do { ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80188088.unk104 = CAST_SIGN(u16, param_1, 0x104) + 1; } while (0);
            uVar4 = CAST_SIGN(u32, param_1, 0x1c);
        }
        if (uVar4 == 9) {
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
        func_80183DA4(param_1, 0);
        return;
    }
    return;
}



extern MATRIX *RotMatrixZYX(s32, s32);
extern VECTOR *ApplyMatrixLV(s32, s32, s32);
extern void func_8012B260(Unkstruct_801202A0 *a0);

#define SHARED_FN func_801838A4
#include "../shared/ov/cls_59b9e1d7b5fe.h"
#undef SHARED_FN


/* func_80183940 @ ov_SC06_032 (subseg ov_SC06_032_jr_80182890) - 110 ins. MATCH.
 *
 * GATE: .venv/bin/python tools/match_one.py func_80183940 \
 *         --c .run/S70y_1/opus/func_80183940.c \
 *         --asm-subdir asm/ov_SC06_032/nonmatchings/ov_SC06_032_jr_80182890
 *
 * --------------------------------------------------------------- what it is
 * "Sweep-check the object's forward arc, then either punt or hand off."
 *   1. Build a rotation matrix from the owner's angle pair
 *      (*(s32*)(self+0x20))[0x10], [0x12] via RotMatrixZYX, load it into the
 *      GTE, and load the owner's translation (that same object + 0x34) as the
 *      trans matrix.
 *   2. RotTransSV the two-entry local SVECTOR table at D_801A6964 -- this
 *      overlay's own tail.data (asm/ov_SC06_032/data/tail.data.s:23827), 16
 *      bytes = {0,0,-20,0} then {0,0,+20,0}, i.e. a back point and a front
 *      point 20 units either side -- into world space (b, c).
 *   3. func_80135888(guess_g_PlayerModelPtr, D_80126B90, &b, &c) is the fleet's global
 *      collision probe.  Blocked -> punt to guess_SetPlayerHit(1, 1, self->0xFE,
 *      0x50, &c, guess_g_BoxHitNormalX).  Clear -> wind the owner's 0x14 angle back
 *      0x100 and try the two handoffs (func_8012CBF4, else guess_TickWaitTimer).
 *   4. On the func_8012CBF4 path, re-register via guess_SpawnSmallObject(6, self, ...)
 *      and stamp 0x2000 into the func_80132EF4(self, 0x22) record's 0x34.
 *   5. Every arm except "guess_TickWaitTimer returned 0" falls into the shared
 *      guess_FreeActor(self) tail -- that is the `j .L80183AD0` at 80183A54 and
 *      80183AB8, and the early-out is the beqz at 80183AC8.
 *
 * ------------------------------------------------------- how it was matched
 * §193-A twin remap.  The h_norm twin in ov_SC06_018 (subseg _jr_80187AEC,
 * 110 ins, banked) is line-for-line identical in shape; the ONLY per-overlay
 * symbol is the two-entry SVECTOR table, re-pointed here at this overlay's
 * D_801A6964.  Every other symbol -- RotMatrixZYX, RotTransSV, func_80135888,
 * guess_SetPlayerHit, func_8012CBF4, guess_SpawnSmallObject, func_80132EF4, guess_TickWaitTimer,
 * guess_FreeActor, guess_g_BoxHitNormalX, guess_g_PlayerModelPtr, D_80126B90 -- is RESIDENT (fixed VA),
 * so the remap is otherwise identity.  Symbol set re-checked instruction by
 * instruction against this target's own relocation lines (law 1c: match_one
 * masks jal/HI16/LO16, so a MATCH proves shape, never identity).
 *
 * ---------------------------------------------------------------- the levers
 * L1  LOCAL DECL ORDER IS THE FRAME LAYOUT.  Frame 0x78; the 0x18-byte
 *     outgoing-arg area that guess_SpawnSmallObject's 7 args force ends at 0x20, so
 *     mat lands at sp+0x20 (0x20 bytes), then sv 0x40, b 0x48, c 0x50,
 *     flag 0x58, with NO gap.  Reordering these five shifts every sp
 *     displacement.  `flag` is RotTransSV's shared 3rd/"flag" out-arg and is
 *     passed to both calls, which is why it is one local and not two.
 *
 * L2  ZERO FILE-SCOPE FOOTPRINT.  This TU already carries, at file scope
 *     ABOVE the L3496 INCLUDE_ASM site: guess_SpawnSmallObject L133, func_80135888
 *     L578, guess_g_BoxHitNormalX L587/L622, RotMatrixZYX L2621/L2745, RotTransSV
 *     L2624, guess_FreeActor L2710, func_80132EF4 L2744, guess_TickWaitTimer L2748,
 *     func_8012CBF4 L2759 -- every spelling below is that same spelling, so
 *     the block-scope copies are composite-compatible and add nothing.
 *     guess_SetPlayerHit (L3633) and the two s32* pointer externs (L3639-L3640,
 *     L3848) are declared only BELOW the site and only at block scope, so
 *     they are kept at block scope here too rather than hoisted.
 *
 * L3  THE GTE OPS ARE WRITTEN AS RAW INLINE ASM, NOT AS
 *     `#define gte_SetRotMatrix` / `#define gte_SetTransMatrix`.  The
 *     expansion is token-identical to this TU's OWN macro bodies (L6488 /
 *     L6502) so codegen is unchanged and match_one confirms 110/110 -- but
 *     defining those two macros here would plant a second definition ~3000
 *     lines AHEAD of the existing pair, giving the draft a file-scope blast
 *     radius over already-banked code for no codegen benefit.  Zero-footprint
 *     form: the same tokens, no macro.
 *
 * L4  THE TYPEDEFS ARE BLOCK-SCOPE AND §120-UNIQUIFIED.  MTX_80183940 and
 *     SVEC_80183940 are layout-identical to engine_types.h `MATRIX`
 *     ({short m[3][3]; long t[3];}, 0x20) and `SVECTOR`
 *     ({short vx,vy,vz,pad;}, 8).  They are written out rather than used by
 *     name so this draft compiles standalone under match_one, whose context
 *     does not carry engine_types.h; both names are absent from the TU
 *     (grep: 0 hits), and at block scope they cannot collide at all.
 */

void func_80183940(s32 param_1)
{
   /* == SVECTOR */
 /* == MATRIX  */

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 *D_80126B90;
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern SVEC_80183940 D_801A6964[];

    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern void RotTransSV(void *a0, void *a1, void *a2);
    extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
    extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    extern s32  func_8012CBF4(s32 a0);
    extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);

    MTX_80183940  mat;    /* sp+0x20 */
    SVEC_80183940 sv;     /* sp+0x40 */
    SVEC_80183940 b;      /* sp+0x48 */
    SVEC_80183940 c;      /* sp+0x50 */
    SVEC_80183940 flag;   /* sp+0x58 */
    Unkstruct_8011DB30 *iVar;

    sv.vx = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u;
    sv.vy = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
    sv.vz = 0;
    RotMatrixZYX((s32)&sv, (s32)&mat);

    /* gte_SetRotMatrix(&mat) -- expansion is byte-for-byte this TU's L6488 */
    gte_SetRotMatrix(&mat);
    /* gte_SetTransMatrix(*(s32 *)(param_1 + 0x20) + 0x34) -- this TU's L6502 */
    gte_SetTransMatrix(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);

    RotTransSV(&D_801A6964[0], &b, &flag);
    RotTransSV(&D_801A6964[1], &c, &flag);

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

#define SHARED_FN func_80183AF8
#include "../shared/ov/cls_521b20381533.h"
#undef SHARED_FN


extern s32 func_8012D624(Unkstruct_801202A0 *a0, s32 arg1, s32 arg2);

void func_80183B34(s32 param_1) {
    extern u16 D_80126B96;
    if (CAST_SIGN(u16, param_1, 0x70) & 1) {
        if (func_8012D624((void *)param_1, 0x60, ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80188088.unk104) == 1) {
            D_80126B96 = 0x4001;
        }
    }
    if (func_801841F0(param_1, 0x60, ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_80188088.unk104) == 1) {
        guess_FreeActor((void *)param_1);
    }
}



/* func_80183BB4 @ ov_SC06_018 (subseg ov_SC06_018_jr_8017C24C) — 124 ins. MATCH.
 *
 * GATE: .venv/bin/python tools/match_one.py func_80183BB4 \
 *         --c .run/wave-s40/ov_SC06_018/func_80183BB4.c \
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
 *      state 9 and func_80183DA4(e, 0); return 1.  No hit -> 0.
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
 *     `sh 9; jal func_80183DA4; return 1` block.  Keep them identical.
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
 * `extern void func_80183DA4(s32 a0, s32 a1);` (L7388, and DEFINES it at L7711)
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
 * is func_80183DA4, and in this overlay it is defined in the SAME TU
 * (ov_SC06_018_jr_8017C24C.c:7711).  So the §40 remap for the siblings is
 * expected to be near-identity: re-point func_80183DA4 at each sibling's own
 * address and check that sibling TU's canonical spellings for the four externs
 * before sweeping (§56b — carry the TU's types, not this draft's).
 */



extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern void func_80183DA4(s32 a0, s32 a1);


s32 func_80183BB4(Unkstruct_801202A0 *self, s32 arg1, s32 arg2, s32 arg3, u16 kind) {

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 *D_80126B90;
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    V4_80188E10_80183BB4 a;              /* 0x18(sp) */
    V4_80188E10_80183BB4 b;              /* 0x20(sp) */
    V4_80188E10_80183BB4 c;              /* 0x28(sp) */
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
                func_80183DA4((s32)e, 0);
                return 1;
            }
        }
        return 0;
    } else {
        for (i = 0; i < 0x60; i++, e++) {               /* L2 */
            if (e->unk0 == 0x282 && e->unk70.s == self->unk70.s && e != self &&
                func_80135888(e->unk20.val, e->unk58.s, (s32)&a, (s32)&c) != 0) {
                e->unk2.s = 9;                              /* L4: keep identical */
                func_80183DA4((s32)e, 0);
                return 1;
            }
        }
        return 0;
    }
}



extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void func_8012B0B4(unsigned int *p, int a1, int a2);
extern MATRIX *RotMatrixZYX(s32, s32);
extern VECTOR *ApplyMatrixLV(s32, s32, s32);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_80184C04(s32 arg0, u16 arg1);
extern s32 rand(void);

void func_80183DA4(s32 a0, s32 a1) {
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

    ((s32 (*)())func_80184C04)(a0, 0x95e);
}




s32 func_80184028(void *a0, s32 a1, s32 a2) {
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    extern s32 func_8012B70C(s16 *a0, s16 *a1);
    u16 buf[3];
    s32 d;

    buf[0] = guess_g_PlayerPosX;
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


s32 func_801840C0(a0, a1, a2, a3, a4, a5)
s32 a0;
void *a1;
s32 a2;
s32 a3;
u16 a4;
s32 a5;
{
    struct S8012C658 sp;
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


#define SHARED_FN func_80184124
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
s32 func_80184170(s32 a0, s16 a1)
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

s32 func_801841F0(s32 param_1, s32 param_2, s32 param_3)
{
    Unkstruct_8011DB30 *result;

    if (guess_TickWaitTimer(param_1) != 0) {
        result = func_80132EF4(param_1, 0x22);
        if (result != 0) {
            result->unk34.i.lo.u = 0x7FFF;
            ((Unkstruct_800B5BD8 *)result->unk20.val)->head.unk2C.u = 0xC006;
            result->unk14.val.s = 0xFFFE0000;
        }
        return 1;
    }
    return 0;
}



extern void (*D_801A6A10[])(void);

void func_80184258(void *a0) {
    D_801A6A10[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 rand(void);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_80184294(s32 param_1) {

    extern u8 D_801A6A18[];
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
    *(u16 *)(obj + 0x2C) = *(u16 *)(obj + 0x2C) | 0x10;
    v = r % 384 + 0x400;
    *(s16 *)(obj + 0x1C) = v;
    *(s16 *)(obj + 0x1A) = v;
    *(s16 *)(obj + 0x18) = v;
    sgn = -1;
    if (raw & 1) {
        sgn = 1;
    }
    *(s16 *)(obj + 0x10) = sgn * (r % 128) - 0x300;
    *(s16 *)(obj + 0x12) = r % 4096;
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x19;
    guess_UpdateActorModelMatrix(param_1);
    guess_SetForwardVelocity(param_1, -0xC0000 - ((r % 8) << 16));
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_801894B4.unk100 = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_801894B4.unk102 = rand() & 0x30;
    tbl = &D_801A6A18[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 4];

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



extern s32  func_8012CBF4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);   /* TU-canonical (ov_SC06_018_jr_8017C24C L5455) */
extern void func_80017274(s32 a0, s32 a1);

void func_801846F8(s32 param_1) {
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



extern void (*D_801A6A30[])(void);

#define SHARED_FN func_8018479C
#include "../shared/ov/cls_6b369e5acc38.h"
#undef SHARED_FN



extern s32  rand(void);
extern s32 guess_AllocModelObject(void);   /* TU-canonical (ov_SC06_018_jr_8017C24C) */
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8012B0B4(unsigned int *p, int a1, int a2);  /* TU-canonical */
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

void func_801847D8(s32 param_1) {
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

void func_801849CC(void *a0)
{
    u8 buf[0x34];

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_6b369e5acc38.unkE0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_6b369e5acc38.unkE0 - 0x14;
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
        s32 t1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kcls_6b369e5acc38.unkE0;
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

/* TU-canonical declarations (law 2) — these exact spellings already appear in
 * src/ov_SC06_032/ov_SC06_032_jr_80182890.c (L1745 / L3963-3964 / L4204-4205). */
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_AddPolyG4(void *a0, void *a1);

/* Standin for the shared type (src/shared/engine_types.h) the real TU pulls in via
 * "../shared/engine_core.h" — match_one's -Iinclude can't reach src/shared/, so this
 * is here for the standalone compile only and is stripped at bank time
 * (cdecl.strip_provided_typedefs).  Identical body to the standin in func_801863B0.c. */


#define SHARED_FN func_80184B08
#include "../shared/ov/cls_235175c0f9c0.h"
#undef SHARED_FN


/*
 * func_80184C04 — positional SFX trigger (ov_SC06_032_jr_80182890, 91 ins).
 *
 * INSTRUCTION-IDENTICAL TWIN of func_80189E60 in
 * src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c:4658 (§193-A).  A label-stripped
 * diff of the two .s files is EMPTY apart from the glabel/branch-label names:
 * same four stack vectors, same two guess_WorldToScreenFlag rotations, same /25 + 7 pan
 * ladder, same `- 0x400` / `< 0x6E40` distance ladder with the *95/28224
 * volume slope, same `(u16)(x | ((b << 8) | 0x3000))` packing, same `return 1`.
 * The relocation lines of THIS .s were re-walked: guess_WorldToScreenFlag, guess_g_PlayerActor,
 * func_800132BC, guess_RequestSound — identical set, no per-location symbols to
 * carry over (law 1/1c), and there are no literals that differ.
 *
 * The twin's five levers all still apply verbatim — see its header for the
 * measurements.  In short:
 *   L1  the dividend goes through an s32 temp (`q = sp18[0]; b = q / 25 + 7;`)
 *       or c-typeck's shorten_binary_op narrows the quotient to HImode (+2).
 *   L2  `b` is s16 — that HImode local is the ONLY thing that produces the
 *       target's `addu $s3,$v0,$zero` copy before the sll/sra 16 clamp test.
 *   L3  the second argument is narrowed INSIDE the expression, `(u16)(…)`, so
 *       convert_to_integer distributes the narrowing into the shift and `b` is
 *       used raw (`sll $a1,$s3,8`); masking after the OR chain costs +1.
 *   L4  `base` is assigned in the FIRST statement, so it crosses the opening
 *       jal and REG_ALLOC_ORDER gives it $s1 instead of a call-clobbered reg.
 *   L5  `u16 arg1` is a scheduling dial: `s32 arg1` + a call-site mask hoists
 *       `addu $s4,$a1,$zero` above `addiu $a0,$sp,0x10` (2 mismatches).
 *   L6  guess_WorldToScreenFlag really takes two arguments; it is declared `(s32)` both
 *       fleet-wide and in THIS TU (L325), so call it through a cast — no decl
 *       edit, no §163a conflict.
 *
 * @class: twin-remap
 * @unstuck(P36): none — MATCH on iteration 1 from the banked twin.
 *
 * ------------------------------------------------------------ integration
 * Every extern below is already spelled IDENTICALLY at file scope in the
 * destination TU src/ov_SC06_032/ov_SC06_032_jr_80182890.c:
 *     extern void guess_RequestSound(s32 a0, s32 a1);            (L50)
 *     extern void guess_WorldToScreenFlag(s32 a0);                    (L325)
 *     extern s32  func_800132BC(void *a0, void *a1);        (L2772)
 *     extern s32  guess_g_PlayerActor;                               (L9903)
 * BUT the TU's own forward decls of THIS function (L2729 and L3686,
 * `extern void func_80184C04(s32 a0, s32 a1);`, plus the call site at L3751)
 * are STALE — the body returns s32 and needs u16 for a1 — so run the §378
 * chain (fix_arity_callers -> cast_self_callers -> --sync-decls) before the
 * whole-binary byte-gate, exactly as the twin needed (§376: a standalone
 * MATCH is not a bank).
 */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern s32 func_800132BC(void *a0, void *a1);
extern void guess_RequestSound(s32 a0, s32 a1);

s32 func_80184C04(s32 arg0, u16 arg1) {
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



extern void (*D_801A6A3C[])(void);

void func_80184D70(void *a0) {
    D_801A6A3C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

#define SHARED_FN func_80184DAC
#include "../shared/ov/cls_1417d7c5fb18.h"
#undef SHARED_FN



extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

#define SHARED_FN func_80184E5C
#include "../shared/ov/cls_95772dbd671a.h"
#undef SHARED_FN


extern s32 D_801D0B78;
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);

void func_80184F14(s32 a0, s32 a1) {
    D_801D0B78 = a1;
    ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x85, a0);
}


extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s32 D_801D0B78;
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80134510(SVECTOR *arg);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (145/145 ins, match_one confirmed)




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC06_032:0x80185158; no byte-neutral return: `return 0;` moved `lhu v1,2(s3)` at +0x20C, ov_SC06_032 objdump */
s32 func_80184F44(s32 param_1) {

    extern M2C_UNK D_80193650;
    extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
    extern void RotMatrixZ(s32, void *);
    extern void MulMatrix0(s32, void *, s32);
    extern s32 D_801BE844;
    extern MATRIX *D_801BE878;     /* matrix pool cursor */
    extern MATRIX D_801D0B58[];    /* matrix pool end */

    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    MATRIX *m;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801BE844) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(*(s32 *)&D_80193650));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70.s = 0x80;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk4.s |= 0x50000040;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk2C.u |= 1;
    iVar8 = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801D0B78, &s60);
    s50 = s60;
    sStack_58.vz = 0x1800;
    sStack_58.vy = 0x1800;
    sStack_58.vx = 0x1800;
    ((void (*)(void *, void *))func_80017DC4)(&sStack_58, auStack_48);
    RotMatrixZ(rand() & 0xfff, auStack_48);
    MulMatrix0(iVar8, auStack_48, iVar5 + 0x34);
    ((void (*)(void *, s32))func_80017E68)(&s50, iVar5 + 0x34);

    /* take the next matrix from the pool (wraps near the end); the post-increment
       is what keeps the load in $v0 and the copy into $s1. */
    m = D_801BE878++;
    *(MATRIX **)(param_1 + 0xcc) = m;
    if (D_801BE878 > D_801D0B58) {
        D_801BE878 = D_801D0B58 - 9;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, m);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)m);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        m = D_801BE878++;
        *(MATRIX **)(param_1 + 0xd0) = m;
        if (D_801BE878 > D_801D0B58) {
            D_801BE878 = D_801D0B58 - 9;
        }
        func_800D23D0(&(*(s32 *)&guess_g_BoxHitNormalX));
        ((void(*)(void *, void *))RotMatrixYXZ)(&(*(s32 *)&guess_g_BoxHitNormalX), m);
        ((void (*)(void *, s32))func_80017E68)(&s50, (s32)m);
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = ((Unkstruct_801202A0 *)param_1)->unk2.s + 1;
}


extern void guess_AddPolyG4(void *a0, void *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);


// @class: regalloc-order
// @unstuck(P36): none — MATCH (168 ins). Keys: (1) pin param->$s1 via `register int self __asm__("$17")=param_1`
//   (natural alloc put the short loop-counter in $s1); (2) block2's guarded dest via a test-temp
//   `td=load; if(td){dest=td; ...}` forces the range-split `lw $a1; addu $s3,$a1,$0` the target has;
//   (3) counter is `short i` do-while (keeps the `addu $s2,$v0,$0` raw-copy + sll16/sra16 compare);
//   (4) gcc-2.7.2 loads s8/s16 via lbu/lhu+shift-extend (not lb/lh) so `signed char *p; *(s16*)buf=*p++`
//   emits lbu;sll24;sra24;sh; (5) else-branch zero-byte asm barrier forces `addu $a0,$s1,$0` (else gcc
//   reuses the still-live incoming $a0 with a nop delay slot).

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC06_032:0x801853F0; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC06_032 objdump */
s32 func_80185188(s32 param_1) {

    extern signed char D_801BE830[];
    int self = ((int)param_1);
    int iVar6;
    int iVar1;
    unsigned char buf[0x34];
    signed char *p;
    short i;
    int dest;
    int td;
    unsigned short t;

    do { iVar1 = ((Unkstruct_801202A0 *)self)->unk1C.s; } while (0);
    iVar6 = ((Unkstruct_801202A0 *)self)->unk20.p;
    ((Unkstruct_801202A0 *)self)->unk1C.s = iVar1 + 1;
    if (iVar1 < 2) {
        p = D_801BE830;
        i = 0;
        dest = ((Unkstruct_801202A0 *)self)->unkCC.val;
        t = *(unsigned short *)(self + 0x70);
        *(short *)(buf + 0x0c) = 0;
        *(short *)(buf + 0x0a) = 0;
        *(short *)(buf + 0x08) = 0;
        *(short *)(buf + 0x1c) = 0;
        *(short *)(buf + 0x14) = 0;
        *(short *)(buf + 0x04) = 0;
        buf[0x22] = 0;
        buf[0x21] = 0;
        buf[0x20] = 0;
        buf[0x2a] = 0;
        buf[0x29] = 0;
        buf[0x28] = 0;
        buf[0x2e] = 0;
        buf[0x2d] = 0;
        buf[0x2c] = 0;
        *(int *)(buf + 0x30) = 0x50000000;
        buf[0x25] = t;
        buf[0x26] = t;
        buf[0x24] = t;
        do {
            *(short *)(buf + 0x00) = *p++;
            *(short *)(buf + 0x02) = *p++;
            *(short *)(buf + 0x10) = *p++;
            *(short *)(buf + 0x12) = *p++;
            *(short *)(buf + 0x18) = *p++;
            *(short *)(buf + 0x1a) = *p--;
            guess_AddPolyG4(buf, (void *)dest);
            i++;
        } while (i < 4);

        td = ((Unkstruct_801202A0 *)self)->unkD0.val;
        if (td != 0) {
            dest = td;
            p = D_801BE830;
            i = 0;
            t = *(unsigned short *)(self + 0x70);
            *(short *)(buf + 0x0c) = 0;
            *(short *)(buf + 0x0a) = 0;
            *(short *)(buf + 0x08) = 0;
            *(short *)(buf + 0x1c) = 0;
            *(short *)(buf + 0x14) = 0;
            *(short *)(buf + 0x04) = 0;
            buf[0x22] = 0;
            buf[0x21] = 0;
            buf[0x20] = 0;
            buf[0x2a] = 0;
            buf[0x29] = 0;
            buf[0x28] = 0;
            buf[0x2e] = 0;
            buf[0x2d] = 0;
            buf[0x2c] = 0;
            *(int *)(buf + 0x30) = 0x50000000;
            buf[0x25] = t;
            buf[0x26] = t;
            buf[0x24] = t;
            do {
                *(short *)(buf + 0x00) = *p++;
                *(short *)(buf + 0x02) = *p++;
                *(short *)(buf + 0x10) = *p++;
                *(short *)(buf + 0x12) = *p++;
                *(short *)(buf + 0x18) = *p++;
                *(short *)(buf + 0x1a) = *p--;
                guess_AddPolyG4(buf, (void *)dest);
                i++;
            } while (i < 4);
        }
        do { ((Unkstruct_801202A0 *)self)->unk70.s = ((Unkstruct_801202A0 *)self)->unk70.s >> 1; } while (0);
        *(unsigned short *)(iVar6 + 0x2c) |= 1;
    } else {
        guess_FreeActor((void *)self);
    }
}



extern void (*D_801BE87C[])(void);

void func_80185428(void *a0) {
    D_801BE87C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_80185464 — ov_SC06_032 / ov_SC06_032_jr_80182890, 122 ins.
 *
 * State entry dispatcher: switch on (flags@0x70 & 3), where cases {0,2} take the
 * "spawn child object" arm and cases {1,3} take the "allocate display object" arm;
 * both then fall into a shared tail that primes the display object at +0x20.
 *
 * The 4-way compare tree (beq 1 / slti 2 / beqz 0 / beq 2 / beq 3 / j default) is
 * gcc-2.7.2's balanced case tree for the four labels 0..3 with two shared bodies.
 */

extern u8 D_801BEE64[];
extern u8 D_801BEE74[];
extern u8 D_801BEE8C[];
extern u8 D_801C2B48[];

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_801874E8(void);
extern void func_80185CD8(void);
extern void func_8018564C(Unkstruct_801202A0 *arg0);

void func_80185464(s32 param_1) {
    s32 obj;
    s32 g;

    switch (CAST_SIGN(u16, param_1, 0x70) & 3) {
    case 0:
    case 2:
        if (((s32 (*)(s32, u8 *))guess_InitActorModel)(param_1, D_801BEE8C) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unkCC.a =
            guess_SpawnActor(0x2E4, (CAST_SIGN(u16, param_1, 0x70) & 2) | 1, param_1);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk104.s = CAST_SIGN(u16, param_1, 0x70) & 0x102;
        ((Unkstruct_801202A0 *)param_1)->unk70.s = CAST_SIGN(u16, param_1, 0x70) & 1;
        if (CAST_SIGN(u16, param_1, 0x104) & 0x100) {
            func_801874E8();
            func_80185CD8();
        }
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        CAST_SIGN(u8 *, param_1, 0xBC) = D_801BEE74;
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
        ((void (*)(s32, u8 *))guess_InitModelObject)(obj, D_801C2B48);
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
    *(u8 **)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = D_801BEE64;
    if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0 && ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk104.s != 0) {
        func_8018564C((void *)param_1);
    } else {
        func_8012AD50((void *)param_1);
    }
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_8018564C
#include "../shared/ov/cls_435526158d52.h"
#undef SHARED_FN


extern s16 D_801C0D70;
extern void func_801857B0(Unkstruct_801202A0 *a0);
extern void func_80185E30(s32 param_1);
extern void func_80185EAC(s32 a0);

void func_80185670(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(a0) != 0) {
            u16 t;
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, &D_801C0D70);
            if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
                func_801857B0(((Unkstruct_801202A0 *)a0)->unkCC.val);
            }
            guess_SpawnActor(0x304, 0, a0);
            guess_SpawnActor(0x304, 1, a0);
            guess_SpawnActor(0x304, 2, a0);
            guess_SpawnActor(0x304, 3, a0);
            guess_SpawnActor(0x304, 4, a0);
            guess_SpawnActor(0x304, 5, a0);
            func_80185EAC(a0);
            t = ((Unkstruct_801202A0 *)a0)->unk34.u;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
            ((Unkstruct_801202A0 *)a0)->unk34.u = t + 1;
            guess_RequestSound(0x9BA, 0);
        }
        func_80185E30(a0);
        break;
    case 1:
        func_80185E30(a0);
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 2:
        break;
    }
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

#define SHARED_FN func_801857B0
#include "../shared/ov/cls_77b189b436d3.h"
#undef SHARED_FN


extern void (*D_801BEEF8[])(void);
extern void func_801875D0(void);
extern void func_80185D4C(void);

void func_801857F4(void *a0) {
    D_801BEEF8[*(u16 *)((s32)a0 + 0x2)]();
    if (*(u16 *)((s32)a0 + 0x104) & 0x100) {
        func_801875D0();
        func_80185D4C();
    }
}


extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 rand(void);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_RequestSound(s32, s32);
extern s16 D_801BEE6C[];

void func_80185860(u8 *arg) {
    s32 dec;
    s32 cnt;
    s32 i;
    s32 cc;
    s16 t;

    cc = ((Unkstruct_801202A0 *)arg)->unkCC.val;
    if (((Unkstruct_801202A0 *)arg)->unk78 != 0) {
        dec = (((Unkstruct_801202A0 *)arg)->unk5C.h.unk60.s * *(s16 *)((u8 *)((Unkstruct_801202A0 *)arg)->unk78 + 0x30)) >> 12;
        if (dec < 1) {
            dec = 1;
        }
    }
    if (((Unkstruct_801202A0 *)arg)->unk76.s != 0) {
        func_8016AA50((s32)arg, dec);
        t = ((Unkstruct_801202A0 *)arg)->unk76.s - dec;
        ((Unkstruct_801202A0 *)arg)->unk76.s = t;
        if (t < 0) {
            ((Unkstruct_801202A0 *)arg)->unk76.s = 0;
        }
        ((Unkstruct_801202A0 *)arg)->unk10A.s = rand() & 0x3F0;
        cnt = (rand() & 3) + 1;
        for (i = 0; i < cnt; i++) {
            guess_SpawnActor(0x304, i + 0x10, (s32)arg);
        }
    }
    ((Unkstruct_801202A0 *)arg)->unkC1.s = 1;
    ((Unkstruct_801202A0 *)arg)->unk5C.h.unk5C.u &= 0xFFFE;
    *(s32 *)(((Unkstruct_801202A0 *)arg)->unk20.p + 0x80) = (s32)D_801BEE6C;
    if (cc != 0) {
        *(s32 *)(((Unkstruct_801202A0 *)cc)->unk20.p + 0x80) = (s32)D_801BEE6C;
    }
    ((Unkstruct_801202A0 *)arg)->unkFE.s = 8;
    if (((Unkstruct_801202A0 *)arg)->unk76.s == 0) {
        ((Unkstruct_801202A0 *)arg)->unk5C.h.unk5C.u = 0x800;
    }
    guess_RequestSound(0xAAC, 0);
}


extern u8 D_801BEE64[];
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_801859A0(void *a0)
{
    s32 a1;

    a1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (a1 != 0) {
        s32 f = CAST_SIGN(u16, (s32)a0, 0xFE) & 1;
        ((Unkstruct_801202A0 *)a1)->unk50.w.unk54.u = f;
        CAST_WIDTH(s16, a1, 0x50) = f;
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk54.u = f;
        CAST_WIDTH(s16, (s32)a0, 0x50) = f;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s -= 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
        *(u8 **)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = D_801BEE64;
        if (a1 != 0) {
            *(u8 **)(((Unkstruct_801202A0 *)a1)->unk20.p + 0x80) = D_801BEE64;
        }
        if (((Unkstruct_801202A0 *)a0)->unk76.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 4;
            func_8012AD44((s32 *)a0, 3);
        }
    }
}


extern s32 D_801BEF0C;
extern u16 D_800B99D8;

s32 func_80185A44(s32 a0) {
    s16 diff, adiff;
    s32 a2, v1;
    s16 sp10[4], sp18[4];

    if (func_8012BE54(a0) > 0x24000) goto ret0;
    diff = (s16)((CAST_SIGN(u16, a0, 0x106) & 0xFFF) - (((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF));
    adiff = diff;
    if (diff < 0) adiff = -diff;
    if (adiff < 0x181) goto body;
ret0:
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_8018A61C.unk108 = 0;
    return 0;
body:
    SetRotMatrix((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
    SetTransMatrix((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
    RotTransSV(&D_801BEF0C, sp10, sp18);
    a2 = 0x202080;
    if (D_800B99D8 & 1) a2 = 0xE0;
    func_80185B4C(sp10, (void *)(a0 + 0xE0), a2);
    if (CAST_SIGN(s16, a0, 0x108) == 0) {
        guess_RequestSound(0xAE3, 0);
    }
    v1 = ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_8018A61C.unk108 + 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_8018A61C.unk108 = v1;
    return 0x270000 < (v1 << 16);
}


   /* == engine_types.h OtBlk (0x14) */

void func_80185B4C(s32 arg0, s32 arg1, s32 arg2)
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


/* func_80185CD8 -- ov_SC06_032. Head-crack init: memset D_801D0D80[0x80] then
 * two align-1 4-byte block moves (cookbook §160a idiom, cf. ov_SC02_005
 * func_8018CE04 / func_8018BDD0). */


void func_80185CD8(void) {
    extern u8 D_801D0D80;
    extern u8 D_801D0D84;
    extern u8 D_801CF0DC;
    extern u8 D_801CF0E0;

    guess_BuildCircle12Points(&D_801D0D80, 0x80);

    *(Blk4_80185CD8 *)&D_801D0D80 = *(Blk4_80185CD8 *)&D_801CF0DC;
    *(Blk4_80185CD8 *)&D_801D0D84 = *(Blk4_80185CD8 *)&D_801CF0E0;
}



extern CVECTOR D_801D0D80;
extern CVECTOR D_801CF0E4;
extern CVECTOR D_801CF0DC;

void func_80185D4C(void) {
    CVECTOR *dst;

    dst = &D_801D0D80;
    if (dst->r == 0xFF) {
        *dst = D_801CF0E4;
    } else {
        *dst = D_801CF0DC;
    }
}



void func_80185DAC(s32 target, u16 *cur, s32 step)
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
extern u8 D_801BEF14[];

void func_80185E30(s32 param_1)
{
    struct {
        u16 f0;
        u16 f2;
        u16 f4;
        u16 f6;
    } local;

    local.f0 = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    local.f2 = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x60;
    local.f4 = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    local.f6 = 0x3800;
    func_801437D8(param_1 + 0x100, (s32)&local, (s32)D_801BEF14, 0);
    if ((CAST_SIGN(u16, param_1, 0x100) & 3) == 0) {
        guess_RequestSound(0xA9F, 0);
    }
}


extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern void func_80185F4C(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 rand(void);

void func_80185EAC(s32 param_1)
{
    s32 r;
    s32 t;
    s32 w;

    r = func_8012B8A4((s16 *)param_1);
    func_80185F4C(param_1, 0x32, 2, (s16)r);
    t = r - 0x200;
    func_80185F4C(param_1, 0x33, 3, (s16)(t - (rand() & 0x3F0)));
    w = r + 0x200;
    func_80185F4C(param_1, 0x33, 2, (s16)(w + (rand() & 0x3F0)));
}


/* func_80185F4C — ov_SC06_032, 60 ins.  MATCH (match_one closeness 0, 60/60 ins);
 * all 7 relocations verified byte-for-byte against the target .s (law 1c):
 *   0x18/0x1C HI16/LO16 D_800AE620 · 0x74 jal guess_SpawnActor · 0x9C jal RotMatrixY ·
 *   0xA8/0xAC HI16/LO16 D_801BEF1C · 0xB0 jal ApplyMatrixLV.
 *
 * ===== THE LEVER: §30#3 / §350 BIRTHING-BOOST KILL, APPLIED TO THE CALL-RESULT COPY =====
 *
 * Six earlier attempts plateaued at closeness 5/4 with the SAME residual: `addiu $s2,$sp,0x10`
 * (= &local) sat in the *jal* delay slot instead of the *beqz* delay slot:
 *     mine  ... move $s1,$a3 ; jal ; [slot addiu $s2,$sp,16] ; move $s0,$v0 ; beqz ; [slot sll]
 *     tgt   ... addu $a2,$v0 ; jal ; [slot addu $s1,$a3]     ; addu $s0,$v0 ; beqz ; [slot addiu $s2]
 * Every one of them blamed cse (expand_block_move's copy_addr_to_reg minting &local before the
 * struct copy, then cse_end_of_basic_block carrying the table past the branch and unifying the
 * if-body's `&local` onto it) and hunted for a zero-byte way to BREAK THE CSE BLOCK.  That whole
 * diagnosis is a red herring: the cse unification is also what the TARGET does.  Read the sched
 * dump (`cc1 -dS`, block 0 ready-list trace) and the residual is one rank_for_schedule tie:
 *
 *   ;; ready list at T-2: 23 (7f000001) 41 (7f000001), now 41 23
 *
 * insn 23 = `reg81 = fp+16` (&local), insn 41 = `reg80 = $v0` (the call result).  sched1 runs each
 * bb BACKWARD, so the T-2 pick is placed second-from-last, i.e. immediately before the beqz —
 * exactly the slot the target fills.  BOTH insns carry 0x7f000001 = LAUNCH_PRIORITY, handed out by
 * sched.c:adjust_priority -> birthing_insn_p (pre-reload only) to any insn whose dest reg has
 * reg_n_sets == 1.  With both boosted the tie falls to rank_for_schedule's class/LUID keys and 41
 * (higher LUID, data-dep on the branch => class 3) wins; &local is pushed one pick earlier, lands
 * before the jal, and reorg eats it into the CALL's slot.
 *
 * So the fix is not to move &local at all — it is to DEMOTE ITS RIVAL.  `__asm__("" : "=r"(e) :
 * "0"(e));` gives the call-result local a second SET, `reg_n_sets(e) == 2` kills its birthing
 * boost, insn 41 drops to priority 1, and &local wins T-2 unopposed:
 *     T-2:23(&local)  T-3:41(result copy)  T-4:39(jal)  T-5:14(move $s1,$a3)
 * which reorg then fills as jal-slot=`addu $s1,$a3` / beqz-slot=`addiu $s2,$sp,0x10`.  The re-tie
 * is non-volatile and zero-byte (no scheduling barrier, no bytes); it must sit in the if-body so
 * its output stays live (a re-tie after the last use of `e` is dead and gets deleted, taking
 * reg_n_sets back to 1).  Placing it as the FIRST statement of the body and placing it just before
 * the final store both MATCH; the head position is kept as the more obvious one.
 *
 * NEW vs. the cookbook (worth banking): §30#3/§350 are both written as "kill the boost ON THE
 * VALUE THAT IS SCHEDULED WRONG".  Here the mis-scheduled value is unfixable (cse has already
 * collapsed the named pointer onto the block-move address pseudo — six attempts proved every
 * cse-side lever inert, and the do{}while(0) cse-break that does work costs a save/restore pair
 * and only re-poses the same tie inside the if-body).  The boost is a RANKING between competitors:
 * when the insn you want cannot be promoted, un-boost the insn that is beating it.  Diagnostic
 * recipe: `cc1 -dS`, read the losing bb's `;; ready list at T-N:` line, and any 0x7f000001 on the
 * rival is a reg_n_sets==1 that a zero-byte re-tie can delete.
 *
 * The declarations follow this TU's house style (sibling func_80186160, same file): block-scope
 * externs for the per-overlay D_ symbols, the shared Blk20_8018AF88_80186160 spelling for the
 * 32-byte D_800AE620 template, and the s32×4 signature the TU's own forward decl already carries
 * (ov_SC06_032_jr_80182890.c:5229) with the (s16) narrowing done at the use sites.
 */

/* Local standin for the shared type (src/shared/engine_types.h:1406) that the real TU pulls in via
 * "../shared/engine_core.h" -- match_one's -Iinclude can't reach src/shared/, so it is typed
 * identically for the standalone compile only; DROP THIS LINE when splicing into the TU. */


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_80185F4C(s32 a0, s32 a1, s32 a2, s32 a3)
{
    extern Blk20_8018AF88_80186160 D_800AE620;
    extern s32 D_801BEF1C;
    Blk20_8018AF88_80186160 local;
    Blk20_8018AF88_80186160 *m;
    s32 vec[3];
    Unkstruct_801202A0 *e;

    local = D_800AE620;
    e = guess_SpawnActor((s16)a1, (s16)a2, a0);
    do { } while (0);  // !FAKE: do-while — its NOTE_INSN_LOOP_END ends cse1's extended block (cse.c:8054), so m below is not folded onto the struct copy's address pseudo (cse.c:846-862) and is set AFTER e's copy: sched1 then ranks it last by LUID (sched.c:2428) (P36 S104 e5 minimum-lever)
    m = &local;
    if (e != 0) {
        e->unk8.i.hi.u = e->unk8.i.hi.u - 0x80;
        RotMatrixY((s16)a3, m);
        ApplyMatrixLV((s32)m, (s32)&D_801BEF1C, (s32)vec);
        CAST_WIDTH(s32, (u8 *)e, 0x10) = vec[0];
        e->unk14.val = 0xFFD80000;
        CAST_WIDTH(s32, (u8 *)e, 0x18) = vec[2];
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_80186160(s32 a0);
extern void func_801863B0(s32 a0);
extern void func_801866B0(Unkstruct_801202A0 *param_1);
extern s32 rand(void);
extern s32 D_801BEF2C[];
extern s32 D_801BEF30[];

void func_8018603C(s32 param_1)
{
    s32 obj;
    s16 v;
    u16 w;
    s32 p48;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    v = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    if (v < 0x10) {
        guess_InitModelObject(obj, D_801BEF2C[v]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        guess_ClearVelocityAndSetGravity(param_1);
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
            func_80186160(param_1);
        } else {
            func_801863B0(param_1);
        }
        return;
    } else {
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_801BEF30[rand() & 3]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        w = (rand() & 0x1F0) | 0x400;
        p48 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s16 *)(p48 + 0x1C) = w;
        *(s16 *)(p48 + 0x1A) = w;
        *(s16 *)(p48 + 0x18) = w;
        guess_ClearVelocityAndSetGravity(param_1);
        func_801866B0((s32 *)param_1);
    }
}



// @class: struct
// @unstuck(P36): none — §136c SIBLING-FIRST. Near-twin (byte-identical template) = func_80186160 in
//   src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c (same jr_8017C24C base overlay TU, still
//   nonmatching); the two differ only in the per-overlay D_ table symbol (D_801BEF4C here vs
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



extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32, s32, s32);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 rand(void);

void func_80186160(s32 param_1)
{

    extern Blk20_8018AF88_80186160 D_800AE620;
    extern s32 D_801BEF4C;
    Blk20_8018AF88_80186160 local_30;
    Blk20_8018AF88_80186160 *m;
    s32 iVar1;
    s32 iVar2;

    local_30 = D_800AE620;
    iVar1 = func_8012B8A4((s16 *)param_1);
    m = &local_30;
    RotMatrixY(iVar1, m);
    ((void (*)(void *, void *, s32))ApplyMatrixLV)(m, &D_801BEF4C, param_1 + 0x10);
    ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFDC0000;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_018_8018B65C.unkE0 = 0xFFDC0000;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
    iVar2 = rand();
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk106 = iVar2 & 0x70;
    iVar2 = rand();
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk108 = iVar2 & 0x70;
    func_8012AD44((s32 *)param_1, 1);
}


extern s32 func_8012CC40(s32 arg0, s32 arg1);
extern void func_80186870(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80186238(s32 param_1)
{
    extern s32 D_801BEF44;
    s32 iVar;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        iVar = ((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_801BEF44);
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
        iVar = ((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_801BEF44);
        func_80186870(param_1);
        if (iVar != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        break;
    case 2:
        func_80186870(param_1);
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

/* Local standins for the shared types (src/shared/engine_types.h) that the real TU pulls in via
 * "../shared/engine_core.h" -- match_one's -Iinclude can't reach src/shared/, so these are typed
 * identically for the standalone compile only; the real TU already has both. */



/* STEP 0 magic-literal grep: D_800AE620 / D_801BEEC0 / ApplyMatrixSV / func_8012AD44 turned up the
 * banked sibling func_80186160 (same TU) which establishes: the whole-struct
 * `local = D_800AE620;` idiom (typed Blk20_8018AF88_80186160, from src/shared/engine_types.h), the
 * address of that local cached into a POINTER LOCAL (forced into $s1 because it's live across the
 * RotMatrixY call and reused as ApplyMatrixSV's a0), and the `func_8012AD44((s32 *)param_1, N)`
 * call-through form. D_801BEEC0 here is a per-overlay array of SVECTOR (indexed *8 = sizeof(SVECTOR)),
 * unrelated to the scalar u8 D_801BEEC0 seen in ov_SC03_104 (different overlay, same address).
 */

extern SVECTOR D_801BEEC0[];
extern void RotMatrixY(s32 a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 rand(void);

void func_801863B0(s32 param_1)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Blk20_8018AF88_80186160 D_800AE620;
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
    ApplyMatrixSV(m, &D_801BEEC0[((Unkstruct_801202A0 *)param_1)->unk70.s], &out);

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.i.hi.u + (u16)out.vx;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.i.hi.u + (u16)out.vy;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.i.hi.u + (u16)out.vz;

    CAST_WIDTH(s32, param_1, 0x10) = (s32)out.vx << 12;
    t = -(((rand() & 0x3F) << 12) + 0x200000);
    ((Unkstruct_801202A0 *)param_1)->unk14.val = t;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_032_80186834.unkE0 = t;
    CAST_WIDTH(s32, param_1, 0x18) = (s32)out.vz << 12;

    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_032_80186834.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_032_80186834.unk108 = rand() & 0xF0;
    v1 = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = v1;

    func_8012AD44((s32 *)param_1, 2);
}


#include "common.h"

extern s32 func_8012CC40(s32 arg0, s32 arg1);   /* fleet-canonical: void; $v0 used -> cast at use */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_801868EC(Unkstruct_801202A0 *a0);
extern s32 D_801BEF5C;

void func_80186508(s32 param_1)
{
    s32 iVar;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        iVar = ((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_801BEF5C);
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
        func_801868EC(param_1);
        break;
    case 1:
        iVar = ((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_801BEF5C);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0x106);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk108;
        if (iVar != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
        }
        func_801868EC(param_1);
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

// @class: struct
// @unstuck(P36): none — §194-E neighbour-in-TU. Template = the banked func_801863B0 in this same TU
//   (whole-struct `local = D_800AE620;` copy, matrix address cached in a POINTER LOCAL so it is
//   live in $s1 across RotMatrixY and reused as ApplyMatrixSV's a0, the u16 += out.vN triple, the
//   `func_8012AD44((s32 *)param_1, N)` tail).  The only lever this target needed beyond that
//   template: the `- 0x200` on the 0x10A field must be SPLIT INTO ITS OWN STATEMENT.  Written as
//   one expression, `A + B + (lhu - 0x200)`, gcc-2.7.2's fold() `associate` path splits each
//   operand into var+con and re-sinks the constant onto the accumulator, emitting
//   `addu a0,a0,v0 / lhu v0 / addiu a0,a0,-512 / addu a0,a0,v0`.  The target instead keeps the
//   constant on the LOADED value (`lhu v1 / addu a0,a0,v0 / addiu v1,v1,-0x200 / addu a0,a0,v1`),
//   which only happens when the subtraction is a separate tree: fold cannot reassociate across
//   statement boundaries, and combine will not merge `t = x - 512` into `a + t` because
//   `a + (x - 512)` is not one MIPS insn.  4-instruction residual -> MATCH.
//   `(s16)(angle + t)` supplies the sll 16 / sra 16 on RotMatrixY's s32 first argument.

/* Local standins for the shared types (src/shared/engine_types.h) that the real TU pulls in via
 * "../shared/engine_core.h" -- match_one's -Iinclude can't reach src/shared/, so these are typed
 * identically for the standalone compile only; the real TU already has both. */



extern Blk20_8018AF88_80186160 D_800AE620;
extern void RotMatrixY(s32 a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 rand(void);

#define SHARED_FN func_801866B0
#include "../shared/ov/cls_7c7851413170.h"
#undef SHARED_FN



extern void (*D_801BEF64[])(void);

void func_80186834(void *a0) {
    D_801BEF64[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_801437D8(u16 *a0, Unkstruct_801343C4 *a1, SVECTOR *a2, s32 a3);
extern u8 D_801BEF74[];

void func_80186870(s32 param_1)
{
    struct {
        u16 f0;
        u16 f2;
        u16 f4;
        u16 f6;
    } local;

    local.f0 = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    local.f2 = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x40;
    local.f4 = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    local.f6 = 0x3000;
    func_801437D8(param_1 + 0xFE, (s32)&local, (s32)D_801BEF74, 0);
    if ((CAST_SIGN(u16, param_1, 0xFE) & 3) == 0) {
        guess_RequestSound(0xA9F, 0);
    }
}


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);

#define SHARED_FN func_801868EC
#include "../shared/ov/cls_765d1171e4fd.h"
#undef SHARED_FN


extern u8 D_801BEF7C[];
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 func_80187180(Rot1CDC *a0, SVECTOR *a1, SVECTOR *a2);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern void func_80186A88(s32 param_1);

void func_8018694C(void *a0)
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

    RotTransSV(D_801BEF7C, v, flg);

    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = v[0];
    ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u = v[1];
    ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = v[2];
    ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC06_018_8018BB18.unkE0.val = ((Unkstruct_801202A0 *)s1)->unk64->blkDC.f.extC.kSC06_018_8018A61C.unkE0.val;
    ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC06_018_8018BB18.unkE4.val = ((Unkstruct_801202A0 *)s1)->unk64->blkDC.f.extC.kSC06_018_8018A61C.unkE4.val;

    s0 = (s32)s1 + 0xE0;
    func_80187180((s32)&flg[2], (s32)v, s0);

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
    func_80186A88(s1);
}



extern void func_80186D90(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80186A88(s32 param_1)
{
    *(u16 *)(param_1 + 0xE6) = 0x800;
    func_80186D90(param_1);
    guess_RequestSound(0xAE4, 0);
    func_8012AD44((s32 *)param_1, 1);
}


#include "common.h"



extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern CVECTOR D_801D0D80;
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80186AD0(s32 param_1)
{
    s32 s0;
    s32 a;

    s0 = (s32)guess_AllocSpriteObjectHigh();
    a = s0;
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
        guess_InitObjectKind6(a, &D_801D0D80);
        *(u16 *)(s0 + 8) = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        *(u16 *)(s0 + 0xA) = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        *(u16 *)(s0 + 0xC) = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        *(s32 *)(s0 + 4) |= 0x50000000;
        *(u16 *)(s0 + 0x1A) = 0x80;
        *(u16 *)(s0 + 0x18) = 0x80;
        *(u16 *)(s0 + 0x2C) = 0xC006;
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
    func_8012AD44((s32 *)param_1, 2);
}



extern void guess_RequestSound(s32 arg0, s32 arg1);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_80186B70
#include "../shared/ov/cls_75ca7bd488ff.h"
#undef SHARED_FN



   /* 8 bytes, align 2 -> lwl/lwr block move */
   /* == engine_types.h OtBlk (0x14) */


extern u16 D_80126B96;
extern s16 D_80126B98;

void func_80186BAC(s32 param_1)
{
    struct { u16 a; u16 b; s16 c; u16 d; } t1;
    struct { u16 a; u16 b; s16 c; u16 d; } t2;

    func_80186E9C((void *)param_1, 0, (u16 *)(param_1 + 0xE8), 0x81818);
    func_80186E9C((void *)param_1, 1, (u16 *)(param_1 + 0xE8), 0x204040);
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
            func_80186E18(param_1);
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


void func_80186CF0(void *a0) {
    extern void (*D_801BEF84[])(void);
    D_801BEF84[CAST_SIGN(u16, a0, 2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        s32 p = ((Unkstruct_801202A0 *)a0)->unk64;
        if (*(s16 *)(p + 0x36) == ((Unkstruct_801202A0 *)a0)->extD.kSC06_018_8018BB18.unk100) {
            if (*(u16 *)(p + 2) != 4) return;
        }
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (p != 0) {
            guess_ZeroMemory((void *)p, 0x38);
        }
        guess_FreeActor(a0);
    }
}


extern int func_8018853C(short *pos, Blk16_956C *a1, int a2);

void func_80186D90(a0)
s32 a0;
{
    short buf[4];
    s32 p;

    buf[0] = *(u16 *)(a0 + 0x6);
    buf[1] = *(u16 *)(a0 + 0xA);
    buf[2] = *(u16 *)(a0 + 0xE);
    buf[3] = 0xC;

    p = func_8018853C(buf, 0, 0x40C0C0);
    if (p != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk2C.u = 0xC006;
        CAST_WIDTH(s32, *(s32 *)(p + 0x20), 0x4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk18.w.unk18.u = 0xA00;
    }
}


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);

#define SHARED_FN func_80186E18
#include "../shared/ov/cls_6283fd0b43b5.h"
#undef SHARED_FN


#include "common.h"

/* func_80186E9C -- MATCH (185 ins, relocation-masked).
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
extern void func_80187268(Src_80017294 *a0);

   /* 8 bytes, align 2 -> lwl/lwr block move */
        /* 4 bytes, align 1 */


extern SVec_80186E9C D_801BEF94[];

void func_80186E9C(Ent_80186E9C *arg0, s32 arg1, u16 *arg2, u32 col)
{
    SVec_80186E9C pad_lo[4];   /* unused 32-byte leading local (frame filler) */
    SVec_80186E9C sv;
    SVec_80186E9C out[6];
    Src_80017294 q;
    long flag;
    SVec_80186E9C *p;
    s32 i;

    SetRotMatrix((u8 *)arg0->unk20.m + 0x34);
    SetTransMatrix((u8 *)arg0->unk20.m + 0x34);

    p = &D_801BEF94[(arg1 & 1) * 3];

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

    q.unk20.v2.unk0 = *(CVec_80186E9C *)&col;
    q.flags.u = 0x50000000;

    q.unk0.v1.unk0[0] = out[0]; q.unk0.v1.unk0[1] = out[1]; q.unk0.v1.unk0[2] = out[3]; q.unk0.v1.unk0[3] = out[4];
    func_80187268(&q);
    q.unk0.v1.unk0[0] = out[1]; q.unk0.v1.unk0[1] = out[2]; q.unk0.v1.unk0[2] = out[4]; q.unk0.v1.unk0[3] = out[5];
    func_80187268(&q);
    q.unk0.v1.unk0[0] = out[2]; q.unk0.v1.unk0[1] = out[0]; q.unk0.v1.unk0[2] = out[5]; q.unk0.v1.unk0[3] = out[3];
    func_80187268(&q);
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
#define SHARED_FN func_80187180
#include "../shared/ov/cls_d63339dc82e5.h"
#undef SHARED_FN



extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
#define SHARED_FN func_80187268
#include "../shared/ov/cls_05afac2e10ed.h"
#undef SHARED_FN


#include "common.h"

/* Same skeleton family as ov_SC06_018:func_8018C190 (byte-identical .s apart from the
 * D_801BEF7C / D_801CD4C8 per-overlay constant). §164-80 idiom (matched byte-for-byte
 * in src/ov_SC06_018/ov_SC06_018_jr_8018FF98.c:3279-3289) supplies the packed <hi,lo>
 * word rebuild: `t &= M; t |= x;` in place, with `t` genuinely uninitialized (the first
 * mask reads garbage that the SECOND mask/or fully overwrites before t is ever read). */

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);

extern u8 D_801BEF7C[];


void func_80187368(s32 param_1) {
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
    RotTransSV(D_801BEF7C, &sv, flg);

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






void func_801874E8(void)
{
    extern Blip_8018F694 D_801D0B80[];
    Blip_8018F694 *bp = D_801D0B80;
    s32 i = 0x1F;

    do {
        bp->tm = 0;
        bp++;
        i--;
    } while (i >= 0);
}




void func_8018750C(u8 *param_1, CVECTOR param_2) {
    extern Blip_8018F694 D_801D0B80[];
    u8 *p;
    u8 *q;
    u8 v;
    int i;

    p = (u8 *)D_801D0B80;
    for (i = 0; i < 32; i++) {
        q = p + 6;
        if (*(s16 *)(q + 8) == 0) {
            *(Unkstruct_8013B83C *)(void *)(q + 2) = *(Unkstruct_8013B83C *)param_1;
            *(CVECTOR *)(void *)p = *(CVECTOR *)(void *)&param_2;
            v = p[0] >> 3;
            q[-2] = v ? v : 1;
            v = q[-5] >> 3;
            q[-1] = v ? v : 1;
            v = q[-4] >> 3;
            q[0] = v ? v : 1;
            return;
        }
        p += 16;
    }
}




void func_801875D0(void)
{
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern s32 func_80010A08(s32);
    extern void func_80187980(UVEC_8018F694 *, UVEC_8018F694 *,
                              Blip_8018F694 *, PrimTag *);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_800A6610[];
    extern Blip_8018F694 D_801D0B80[];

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
    bp = D_801D0B80;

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
                func_80187980(&p0, &p1, bp, otp);

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 + d;
                func_80187980(&p0, &p1, bp, otp);

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 + c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 - d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                func_80187980(&p0, &p1, bp, otp);

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 + d;
                func_80187980(&p0, &p1, bp, otp);

                p0.unk0.v1.unk2 = sxy.unk0.v1.unk2 + c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 - d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                func_80187980(&p0, &p1, bp, otp);

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 - d;
                func_80187980(&p0, &p1, bp, otp);

                p0.unk0.v1.unk0 = sxy.unk0.v1.unk0 - c;
                p1.unk0.v1.unk0 = p0.unk0.v1.unk0 + d;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2;
                func_80187980(&p0, &p1, bp, otp);

                p1.unk0.v1.unk0 = p0.unk0.v1.unk0;
                p1.unk0.v1.unk2 = p0.unk0.v1.unk2 - d;
                func_80187980(&p0, &p1, bp, otp);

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


void func_80187980(u16 *a0, u16 *a1, u8 *a2, u32 *a3)
{
    u32 w;
    register u32 mA __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:lreg-priority
    u32 mB;
    register u32 r2 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:lreg-priority
    u8 *p;
    u32 t, ps;

    p = (u8 *)func_80010A08(0x10);
    p[3] = 3;
    p[7] = 0x42;
    w = ((LineF2_80015F04 *)p)->unk0.v1.unk0;
    p[4] = a2[0];
    p[5] = a2[1];
    p[6] = a2[2];
    ((LineF2_80015F04 *)p)->x0.u = a0[0];
    ((LineF2_80015F04 *)p)->y0.u = a0[1];
    ((LineF2_80015F04 *)p)->x1.u = a1[0];
    ((LineF2_80015F04 *)p)->y1.u = a1[1];
    mA = 0xFFFFFF;
    mB = 0xFF000000;
    t = *a3;
    ((LineF2_80015F04 *)p)->unk0.v1.unk0 = (w & mB) | (t & mA);
    r2 = *a3;
    ps = (u32)p & mA;
    r2 = (r2 & mB) | ps;
    *a3 = r2;
}


void func_80187A5C(void) {
}

extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern void func_80185DAC(s32 target, u16 *cur, s32 step);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 func_80185A44(s32 a0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_80187A64(s32 param_1) {
    s32 r;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        r = func_8012B8A4((s16 *)param_1);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk106.s = (u16)r;
        func_80185DAC((s32)(s16)r, (u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), 0x20);
        guess_UpdateActorModelMatrix(param_1);
        CAST_WIDTH(u16, param_1, 0xE0) = guess_g_PlayerPosX;
        *(u16 *)(param_1 + 0xE2) = guess_g_PlayerPosY - 0x38;
        CAST_WIDTH(u16, param_1, 0xE4) = guess_g_PlayerPosZ;
        if (func_80185A44(param_1) == 0) {
            break;
        }
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = (s32)guess_SpawnActorNoArg(0x30E, param_1);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;
    case 1:
        if (((Unkstruct_801202A0 *)param_1)->unkD0.val == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        break;
    case 2:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018A61C.unk108 = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        }
        break;
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_801437D8(u16 *a0, Unkstruct_801343C4 *a1, SVECTOR *a2, s32 a3);
extern u8 D_801BEEF0[];

void func_80187B88(s32 param_1)
{
    struct {
        u16 f0;
        u16 f2;
        u16 f4;
        u16 f6;
    } local;

    guess_ApplyAccelAndVelocity(param_1);
    local.f0 = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    local.f2 = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
    local.f4 = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    local.f6 = 0x3000;
    func_801437D8(param_1 + 0x100, (s32)&local, (s32)D_801BEEF0, 0);
    if ((CAST_SIGN(u16, param_1, 0x100) & 3) == 0) {
        guess_RequestSound(0xA9F, 0);
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor((void *)param_1);
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);

void func_80187C1C(s32 param_1) {
    if (guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor((void *)param_1);
    } else {
        guess_ApplyAccelAndVelocity(param_1);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0x106);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + ((Unkstruct_801202A0 *)param_1)->extD.kSC06_018_8018B65C.unk108;
    }
}


extern void func_80186AD0(s32 a0);
extern void func_8018750C(u8*, CVECTOR);

void func_80187C94(param_1)
s32 param_1;
{
    s16 t;

    ((void (*)(s32, s32))func_8018750C)(param_1 + 0xE0, 0x4040FF);
    t = *(s16 *)(param_1 + 0xE6);
    t = t - 0x100;
    *(s16 *)(param_1 + 0xE6) = t;
    if (t == 0) {
        func_80186AD0(param_1);
    }
}


void func_80187CEC(s32 a0)
{
    s32 pad;
    s32 p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (p != 0 && *(s16 *)(p + 0x18) < 0x500) {
        *(s16 *)(p + 0x18) += 0xC0;
        *(u16 *)(p + 0x1A) += 0xC0;
    }
    if (guess_TickWaitTimer(a0) != 0) {
        func_80186B70((void *)a0);
    }
}



extern void func_80187E60(void *a0);
extern void func_80187EDC(void *a0);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_80187D60(void *a0) {
    if (((Unkstruct_8011DB30 *)a0)->unk2.u == 0) {
        func_80187E60(a0);
        return;
    }

    if (((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s -= 1;
        ((void (*)(S800D22E4 *))guess_AddVelocityToPos)((S800D22E4 *)a0);

        if (((Unkstruct_8011DB30 *)a0)->unk30.i.hi.s == 0) {
            u16 t = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u + 0x1000;
            if (t >= 0x1001) {
                ((void (*)(u8 *))func_801292C8)((u8 *)a0);
                return;
            }
        }
    } else {
        ((void (*)(u8 *))func_801292C8)((u8 *)a0);
        return;
    }

    ((Unkstruct_8011DB30 *)a0)->unk14.val.s += ((Unkstruct_8011DB30 *)a0)->unk34.val.s;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk14.u += ((Unkstruct_8011DB30 *)a0)->unk30.i.lo.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unk8.u = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkA.u = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkC.u = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
    func_80187EDC((void *)((Unkstruct_8011DB30 *)a0)->unk20.val);
}




#define SHARED_FN func_80187E60
#include "../shared/multi/cls_8a0abe57a31e.h"
#undef SHARED_FN


#define RD16(p) (((Unkstruct_80187EDC *)(p))->h)
#define RW32(p) (((PrimTag *)(p))->w)

void func_80187EDC(void *a0)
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
extern int func_8018853C(short *pos, Blk16_956C *a1, int a2);

void func_8018837C(unsigned short *param_1, short *param_2, short *param_3,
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
        p = func_8018853C(buf, 0, param_5);
        if (p != 0) {
            ((RenderHead *)*(int *)(p + 0x20))->unk18.w.unk18.s = param_2[3];
        }
    }
    *param_1 = *param_1 + 1;
}


extern int func_8018853C(short *pos, Blk16_956C *a1, int a2);

int func_80188508(short *pos, int a1, int a2) {
    int v1;

    v1 = func_8018853C(pos, a1, a2);
    if (v1 != 0) {
        *(short *)(v1 + 0x32) = 1;
    }
    return v1;
}


extern u8 * func_801290DC(s32 a0, SVECTOR *a1);

#define SHARED_FN func_8018853C
#include "../shared/multi/cls_ac6da29da753.h"
#undef SHARED_FN




// @class: schedule
// @unstuck(P36): none — MATCH (132 ins, match_one). Levers: (1) block2 statement order — compute sv1.vz (with the *(p+0xe) load) right after the 2nd call so gcc hoists that load into $v1, forcing the sv2.vx=sv1.vx copy through $a3, which globally pushes every `func*param>>12` product from $a3 to $t0; (2) sv2 store order vx-before-vy; (3) SHARED return-0 join via gotos placed BEFORE the copy block (ret0: before docopy:) — this blocks gcc's conditional-jump-over-jump inversion + return-threading, so the copy block falls through to the epilogue with v0=1 preset in the beqz delay slot (drops the extra `li v0,1`).


extern int rsin(int);
extern int rcos(int);
extern s32 func_80133784(s32, SVECTOR *, SVECTOR *);

int func_801885E4(int param_1, short param_2)
{
    int iVar1;
    unsigned int uVar2;
    int iVar3;
    SVECTOR sv1;
    SVECTOR sv2;

    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val != 0) goto ret0;
    sv1.vx = CAST_SIGN(short, param_1, 6);
    sv1.vy = CAST_SIGN(short, param_1, 0xa) + -0x20;
    sv1.vz = CAST_SIGN(short, param_1, 0xe);
    iVar1 = rsin(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
    iVar3 = (int)param_2;
    sv2.vy = sv1.vy;
    sv2.vx = sv1.vx - (short)(iVar1 * iVar3 >> 0xc);
    iVar1 = rcos(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
    sv2.vz = sv1.vz - (short)(iVar1 * iVar3 >> 0xc);
    uVar2 = ((int (*)(int, SVECTOR *, SVECTOR *))func_80133784)(1, &sv1, &sv2);
    if ((uVar2 & 0x8000) != 0) {
        iVar1 = rsin(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = sv2.vx + (short)(iVar1 * iVar3 >> 0xc);
        iVar1 = rcos(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = sv2.vz + (short)(iVar1 * iVar3 >> 0xc);
        return 1;
    }
    iVar1 = rsin(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
    sv1.vx = CAST_SIGN(short, param_1, 6) - (short)(iVar1 * iVar3 >> 0xc);
    sv1.vy = CAST_SIGN(short, param_1, 0xa) + -0x10;
    iVar1 = rcos(*(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) & 0xfff);
    sv1.vz = CAST_SIGN(short, param_1, 0xe) - (short)(iVar1 * iVar3 >> 0xc);
    sv2.vx = sv1.vx;
    sv2.vy = sv1.vy + 0x20;
    sv2.vz = sv1.vz;
    uVar2 = ((int (*)(int, SVECTOR *, SVECTOR *))func_80133784)(1, &sv1, &sv2);
    if ((uVar2 & 0x6000) == 0) goto docopy;
ret0:
    return 0;
docopy:
    CAST_WIDTH(int, param_1, 4) = CAST_WIDTH(int, param_1, 0x38);
    CAST_WIDTH(int, param_1, 8) = *(int *)(param_1 + 0x3c);
    CAST_WIDTH(int, param_1, 0xc) = *(int *)(param_1 + 0x40);
    return 1;
}




/* func_801887F4 — ov_SC06_008 / ov_SC06_008_jr_8017C294
 *
 * Two-arm actor tick keyed on the s16 countdown at actor+0xFC:
 *   arm A (counter == 0, the FALL-THROUGH / longer block): three guess_SpawnActor
 *     spawns with offset pokes, a sound cue, two child-actor state pokes, an
 *     8-iteration 0x281 particle burst, then the RTP positional-sound block
 *     (the byte-proven RTP_SND shape from ov_SC03_099_jr_8017BEBC.c:5406).
 *   arm B (counter != 0): a func_8012913C(0x23) spawn scattered around the
 *     actor, VectorNormalSS toward guess_g_ActiveCamera->{0x5C,0x60,0x64}, sound 0xAF8.
 *
 * Declarations copied VERBATIM from the TU (one-pass grep, D2):
 *   guess_g_ActiveCamera      src/ov_SC06_008/ov_SC06_008_jr_8017C294.c:323
 *   rand            :956
 *   VectorNormalSS  :1849
 *   guess_SpawnActor   :2523
 *   guess_SpawnActorNoArg   :3767
 *   guess_FreeActor   :3782
 *   guess_RequestSound   :59
 *   SetRotMatrix   :2645
 *   SetTransMatrix   :2646
 *   func_8012913C   :4356  (non-prototype form, BELOW the splice point)
 *   func_8002AC00   :5447  (block-scope extern only)
 * RotTransPers / guess_g_CameraWsMatrix / func_8002A04C are not in this TU -> fleet-dominant forms.
 */

extern s32  rand(void);
extern s32  VectorNormalSS(void *a0, void *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 a0);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern u8 * func_8012913C(s32 arg0);

void func_801887F4(s32 a0)
{

    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    /* L5: slot offsets are exact only through ONE struct — plain array locals
       get 8-byte-rounded slots and pushed z/flag to 0x28/0x2C (measured). */
    struct {
        u16 nv[4];   /* sp+0x10 */
        s16 rv[4];   /* sp+0x18 */
        u16 sxy[2];  /* sp+0x20 */
        s32 z;       /* sp+0x24 */
        s32 flag;    /* sp+0x28 */
    } L;

    Unkstruct_80126948 *g;
    Unkstruct_801202A0 *s0;
    s32 i;

    g = guess_g_ActiveCamera;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        s0 = guess_SpawnActor(0x33, 3, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.u  = s0->unk8.i.hi.u  - 0x20;
            s0->unk10.i.hi.u = s0->unk10.i.hi.u - 8;
            s0->unk18.i.hi.u = s0->unk18.i.hi.u - 5;
        }
        s0 = guess_SpawnActor(0x33, 3, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.u  = s0->unk8.i.hi.u  - 0x20;
            s0->unk10.i.hi.u = s0->unk10.i.hi.u - 8;
            s0->unk18.i.hi.u = s0->unk18.i.hi.u + 5;
        }
        s0 = guess_SpawnActor(0x32, 2, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.u  = s0->unk8.i.hi.u  - 0x20;
            s0->unk10.i.hi.u = s0->unk10.i.hi.u + 8;
        }
        func_8002AC00(0x22);

        s0 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        s0->unk2.s  = 2;
        s0->unkFC.s = 1;
        s0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        s0->unk2.s  = 2;
        s0->unkFC.s = 1;

        for (i = 0; i < 8; i++) {
            s0 = guess_SpawnActorNoArg(0x281, a0);
            if (s0 != 0) {
                s0->unk1C.s = 2;
                s0->unk8.i.hi.u = s0->unk8.i.hi.u - 0x30;
                s0->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
                s0->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                s0->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
            }
        }

        L.rv[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.rv[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.rv[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&D_800AF648_b);
        RotTransPers((s32)L.rv, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                      && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
            s32 x = (s16)L.sxy[0];
            s32 ax;

            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xF0 - ax) * 0x7F) / 0xF0;
            x = (x + 0xF0) / 0x1E;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            {
                s32 flg = 0x3000;
                guess_RequestSound(0x961, ((ax | flg) | x) & 0xFFFF);
            }
        }
        func_8002A04C(a0);
        guess_FreeActor((void *)a0);
    } else {
        s0 = (s32)func_8012913C(0x23);
        if (s0 != 0) {
            s0->unk4.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x7F) - 0x40;
            s0->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x7F) - 0xE0;
            {
                s32 r = rand();
                s32 t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                s0->unk34.s = 0x1800;
                s0->unk18.val = 0;
                s0->unk14.val = 0;
                s0->unk10.val = 0;
                s0->unkC.i.hi.s = t + (r & 0x7F) - 0x40;
            }
            L.nv[0] = g->unk5C - s0->unk4.i.hi.u;
            L.nv[1] = g->unk60 - s0->unk8.i.hi.u;
            L.nv[2] = g->unk64 - s0->unkC.i.hi.u;
            VectorNormalSS(L.nv, L.nv);
            s0->unk4.i.hi.s = s0->unk4.i.hi.u + ((s16)L.nv[0] >> 6);
            s0->unk8.i.hi.s = s0->unk8.i.hi.u + ((s16)L.nv[1] >> 6);
            s0->unkC.i.hi.s = s0->unkC.i.hi.u + ((s16)L.nv[2] >> 6);
            s0->unk34.s = 0x3000;
            guess_RequestSound(0xAF8, 0);
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) - 1;
    }
}


extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern unsigned char D_801C2C6C[];
extern void guess_StartPadVibration(void *a0);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);

void func_80188BF8(int param_1)
{
    extern unsigned char D_801C2C6C[];
    int cVar1;
    int unaff_s1;

    cVar1 = *(unsigned char *)(param_1 + 0x5e);
    ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
    CAST_WIDTH(short, param_1, 0x5e) = 0;
    *(unsigned short *)(param_1 + 0x5c) = *(unsigned short *)(param_1 + 0x5c) & 0xfffe;
    if (*(short *)(param_1 + 0xe2) == 0) {
        *(short *)(param_1 + 0xe2) = 10;
        *(unsigned short *)(param_1 + 0x5c) = *(unsigned short *)(param_1 + 0x5c) | 0x4000;
        guess_RequestSound(0x9b7, 0);
        if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s != 0) {
            if (cVar1 == 0x1d) {
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk82 = 0;
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7C = *(unsigned short *)(param_1 + 6);
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7E = *(unsigned short *)(param_1 + 0xa);
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk80 = *(unsigned short *)(param_1 + 0xe);
            }
            if (((Unkstruct_801202A0 *)param_1)->unk78 != 0) {
                unaff_s1 = (int)((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s *
                           (int)*(short *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 0x30) >> 0xc;
                if (unaff_s1 < 1) {
                    unaff_s1 = 1;
                }
            }
            *(unsigned short *)(param_1 + 0x76) =
                *(unsigned short *)(param_1 + 0x76) - unaff_s1;
            func_8016AA50(param_1, unaff_s1);
            if ((*(unsigned short *)(param_1 + 0x82) & 1) != 0) {
                ((void (*)(int))guess_RespawnSmallObjectType1E)(param_1);
                guess_StartPadVibration(D_801C2C6C);
            }
        }
        if (cVar1 != 0x1d) {
            if (*(unsigned char *)(param_1 + 0xc8) != 0) {
                func_8002A520(param_1);
            }
            if (*(unsigned char *)(param_1 + 0xc9) != 0) {
                func_8002A790(param_1);
            }
        }
        if (((Unkstruct_801202A0 *)param_1)->unk76.s < 1) {
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
            func_80131E00(param_1, 6);
        }
    }
    return;
}



// @class: schedule
// @unstuck(P36): none — MATCH; success-block placed last via `goto big` (bnez forward into epilogue), single cae4 merge kept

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


void func_80188D6C(int param_1) {

    extern u8 D_801C2C8C[];
    extern u8 D_801C2BD0[];
    extern u8 D_801C2B90[];
    extern u8 D_801C2BD8[];
    extern u8 D_801C2BB0[];
    extern u8 D_801C6EF8[];
    extern u8 D_801CA1A8[];
    extern u8 D_801C2CCC[];
    extern u8 D_801CA010[];
    extern u8 D_801CA098[];
    extern u8 D_801CA120[];
    int iVar1;

    iVar1 = guess_InitActorModel(param_1, D_801C2C8C);
    if (iVar1 != 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
            func_800599B8(D_801C2BD0, D_801C2B90);
            func_800599B8(D_801C2BD8, D_801C2BB0);
            guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_801C6EF8);
        }
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0xffffdfde;
        func_80143970(param_1);
        guess_SnapActorToGround(param_1);
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_008_80181EE0.unkAE = 0x2100;
        guess_StartActorSequence(param_1, D_801CA1A8);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unkC4 = CAST_SIGN(u32, param_1, 0xc4) | 2;
        iVar1 = (s32)guess_SpawnActor(0x26f, (int)((Unkstruct_801202A0 *)param_1)->unk70.s, param_1);
        if (iVar1 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = iVar1;
            iVar1 = (s32)guess_SpawnActor(0x270, (int)((Unkstruct_801202A0 *)param_1)->unk70.s, param_1);
            if (iVar1 != 0) goto big;
            guess_FreeActor(((Unkstruct_801202A0 *)param_1)->unkCC.val);
        }
        guess_FreeActorDuringSpawn(param_1);
    }
    return;
big:
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = iVar1;
    ((Unkstruct_801202A0 *)param_1)->unkBC = (u32)D_801C2CCC;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u =
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2400;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1c) = 0x2400;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 8;
    guess_StartActorSequence(param_1, D_801CA010);
    guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkCC.val, D_801CA098);
    guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkD0.val, D_801CA120);
    return;
}



/* func_80188F1C — ov_SC06_008 / ov_SC06_008_jr_8017C294.  MATCH 163/163.
 * Family of 7 (ov_SC06_008/010/018/022/024/032/033, all 163 ins, all still in
 * nonmatchings) — §136e applies: no twin existed, so this is derived from the .s.
 * The byte-proven accumulate head (b744 nested inside b608, then two RE-LOADS of
 * *(s32*)(a0+0x20)) is copied verbatim from src/ov_SC03_099/..._jr_8017BEBC.c:5424.
 *
 * Four levers, each measured against match_one:
 *
 * 1. NO frame padding.  args_size already fills sp+0x00..0x1F, so the four saved
 *    regs land at 0x20..0x2F and the frame is 0x30 with ZERO locals.  A 16-byte
 *    dead aggregate (idiom 6, added on the first draft from a mis-derived
 *    args_size=0x10) made it 0x40 — idiom 6 only applies when the reg-save area
 *    does NOT start at args_size.
 *
 * 2. BRANCH POLARITY / BLOCK LAYOUT (§3-T4, T7).  `if (C) goto X;` followed by a
 *    `break` is REWRITTEN by jump.c's jump-around-jump inversion into
 *    `if (!C) goto break_target;` — which is the wrong polarity here.  The target
 *    wants the true arm to FALL THROUGH.  Two rewrites, both worth +0 instructions
 *    but different bytes:
 *      case 1: `if (A||B) goto st2; break;`  ->  `if (!A && !B) break; goto st2;`
 *              (TRUTH_ANDIF gives reversed branches to `next`, and the trailing
 *               `j st2` is the fall-through — exactly `beqz L600 / j L5E0`.)
 *      case 3: same shape, plus the range test written as the POSITIVE
 *              `if (r >= -0xFF && r <= 0xFF) break;` so fold_range_test's
 *              `sltiu (r+0xFF),0x1FF` branches on TRUE to the switch end and case 3
 *              falls through into st2 (saves the `j`+`nop`, 165 -> 163 ins).
 *    Case 0 keeps the plain `if (A||B) {..} else {..}` — there jump.c's inversion
 *    IS what the target has.
 *
 * 3. THE SHARED STORE BLOCK.  L801815F8/L801815FC (`li v0,1` / `sh v0,0x34`) sit
 *    AFTER st2 in the target, so they are NOT inline `else` arms (cross-jumping
 *    keeps the LAST copy, which would put them BEFORE st2).  They are explicit
 *    trailing labels inside the switch with an `ns` join variable; case 2 enters at
 *    `setstate` with ns=3, cases 0 and 3 enter at `set1`.
 *
 * 4. REGALLOC-PERM -> the $16 pin (see below).
 */

extern s32 rand(void);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8012BE54(s32 a0);
extern int func_801885E4(int param_1, short param_2);

void func_80188F1C(s32 a0) {

    extern u8 D_801C2CEC[];

    /* No pin (P36 S104 d30): case 3's two call results share ONE local
     * `ret` — flow counts 4 refs over a live length of 5 (the B608 piece's
     * copy from $v0 is folded into its compare by combine only afterwards),
     * so allocno_compare (global.c:595-607) ranks it at 16000, above the a0
     * copy's 13503. `ret` is allocated first and takes $s0; the a0 copy
     * conflicts with it and takes $s1; `tbl` does not conflict with `ret`
     * and takes $s0 in find_reg pass 0 (global.c:945-953) — exactly the
     * target's assignment. One `d` plus one `r` (refs 2, pri 4000) lose to
     * the a0 copy and give the 2-register permutation the old $16 pin hid. */
    s32 tbl;
    s32 ns;

    tbl = (s32)D_801C2CEC;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, tbl);
    func_8012CBCC(a0);

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_801885E4(a0, 0x48) != 0 ||
            ((s32(*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88)) >
                0x3FFFF) {
            s32 r = guess_GetAngleStepToward(
                *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88)), 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
            ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, tbl);
        } else {
            goto set1;
        }
        break;

    case 1:
        if (func_801885E4(a0, 0x48) == 0 &&
            ((s32(*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88)) <=
                0x3FFFF) {
            break;
        }
        goto st2;

    case 2: {
        s32 r = guess_GetAngleStepToward(
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
            guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88)), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    }
        func_801885E4(a0, 0x48);
        {
            s16 c = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk102;
            if (c == 0) {
                ns = 3;
                goto setstate;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk102 = c - 1;
        }
        break;

    case 3: {
        void *p88 = (void *)(a0 + 0x88);
        s32 ret = ((s32(*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)p88);
        if (func_801885E4(a0, 0x48) == 0) {
            if (ret > 0x40000) {
                ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                                      guess_YawToPoint((void *)(a0 + 4), p88), 1);
                if (ret >= -0xFF && ret <= 0xFF) {
                    break;
                }
            } else {
                goto set1;
            }
        }
    }
        /* fall through into st2 */
    st2:
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk102 = (rand() & 7) + 8;
        break;

    set1:
        ns = 1;
    setstate:
        ((Unkstruct_801202A0 *)a0)->unk34.u = ns;
        break;
    }

    {
        s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100;
        if (t != 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = t - 1;
        } else if (((s32(*)(s32))func_8012BE54)(a0) <= 0x24000) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = 0x3C;
        }
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern u8 * func_8012913C(s32 arg0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801891A8(s32 a0) {

    extern u8  guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern s32 D_801C2B50[];
    extern u8  D_801CA010[];
    extern u8  D_801CA098[];
    extern u8  D_801CA120[];
    struct {
        s16 pad0[4];  /* sp+0x10 — dead, but sizes the frame (idiom 6) */
        s16 v[3];     /* sp+0x18 */
        s16 pad1;     /* sp+0x1E */
        u16 sxy[2];   /* sp+0x20 */
        s32 z;        /* sp+0x24 */
        s32 flag;     /* sp+0x28 */
    } L;
    s32 t;
    s32 ang;
    s32 idx;
    s32 m;
    s32 c;
    s32 p;

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        s32 spr = (s32)func_8012913C(0x7F);
        if (spr != 0) {
            m = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)
              + (rsin(((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk104) >> 3);
            ((Unkstruct_8011DB30 *)spr)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - (rsin(m) * 0x6C) / 0x1000;
            ((Unkstruct_8011DB30 *)spr)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x34;
            ((Unkstruct_8011DB30 *)spr)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - (rcos(m) * 0x6C) / 0x1000;
            ((Unkstruct_8011DB30 *)spr)->unk14.val.s = 0x40000;
            CAST_WIDTH(s32, spr, 0x10) = -(rsin(m) * 0xC0);
            CAST_WIDTH(s32, spr, 0x18) = -(rcos(m) * 0xC0);
        }
        t = CAST_SIGN(u16, a0, 0x104) + 0x100;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk104 = t;
        ang = (s16)t;
        idx = ang / 0x100;
        m = (s16)(idx % 0x10);
        if (ang == 0x100) {
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                            && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
                s32 x = (s16)L.sxy[0];
                s32 ax;
                ax = x;
                if (x < 0) {
                    ax = -x;
                }
                ax = ((0xF0 - ax) * 0x7F) / 0xF0;
                x = (x + 0xF0) / 0x1E;
                if (x == 0x10) {
                    x = 0xF;
                }
                x = x << 8;
                {
                    s32 flg = 0x3000;
                    guess_RequestSound(0x95F, ((ax | flg) | x) & 0xFFFF);
                }
            }
        } else if (m == 0) {
            L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
            L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
            L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
            { register void *r4 __asm__("$4"); r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-const-addr
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetTransMatrix(r4); }
            RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                            && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
                s32 x = (s16)L.sxy[0];
                s32 ax;
                ax = x;
                if (x < 0) {
                    ax = -x;
                }
                ax = ((0xF0 - ax) * 0x7F) / 0xF0;
                x = (x + 0xF0) / 0x1E;
                if (x == 0x10) {
                    x = 0xF;
                }
                x = x << 8;
                {
                    s32 flg = 0x3000;
                    guess_RequestSound(0x960, ((ax | flg) | x) & 0xFFFF);
                }
            }
        }
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk20.s = D_801C2B50[m];
        c = CAST_SIGN(u16, a0, 0x100) - 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = c;
        if ((s16)c == 0) {
            p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
            ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
            if (p != 0) {
                *(s16 *)(p + 0x98) = 1;
            }
            p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
            if (p != 0) {
                *(s16 *)(p + 0x98) = 1;
            }
        }
    } else if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = 0x3C;
        guess_StartActorSequence(a0, D_801CA010);
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (p != 0) {
            guess_StartActorSequence(p, D_801CA098);
        }
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        if (p != 0) {
            guess_StartActorSequence(p, D_801CA120);
        }
    }
}



extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018966C(s32 a0) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    extern u8   guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    s16 hp;
    s32 p;

    hp = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14);
    if (hp < 0x301) {
        s32 count;
        s32 total;

        count = CAST_SIGN(u16, a0, 0xFC);
        total = CAST_SIGN(u16, a0, 0xFE);
        count = count + 1;
        total = total + count;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = count;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = total;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) + total;
    } else {
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        ((Unkstruct_801202A0 *)p)->unk2.s = 3;
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)p)->unk98.s = 0;

        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
        { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                        && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
            s32 x = (s16)L.sxy[0];
            s32 ax;
            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xF0 - ax) * 0x7F) / 0xF0;
            x = (x + 0xF0) / 0x1E;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            guess_RequestSound(0x961, (ax | (0x3000 | x)) & 0xFFFF);
        }
    }
    func_8012B370(a0);
}


extern s32 func_801823F0(s32 a0);

/* func_8018983C -- ov_SC06_008, TU ov_SC06_008_jr_8017C294.c (family of 7)
 *
 * Low-HP flinch/knockback reaction. hp = *(s16*)(a0->0x20 ptr + 0x14). If
 * 0 < hp < 0xD00, put self AND the partner at a0->0xCC into stagger state 3
 * (a 0x1E-frame timer, status flag cleared), compute a screen-space
 * position via RotTransPers and play a positional sound. Otherwise
 * (hp==0 or hp>=0xD00) apply the accumulated hit-combo counter (0xFC/0xFE)
 * to the target's HP and re-mask its low 12 bits.
 *
 * §136c sibling-first: the RTP + positional-sound tail is the byte-proven
 * RTP_SND form from func_8018165C in this same TU (line 4746) -- v[]/pad,
 * u16 sxy[2], s32 z, s32 flag, and the ax/x div-by-0xF0 / div-by-0x1E
 * magic-constant idiom (0x88888889); also confirmed against func_801823F0
 * (same TU) which reuses the identical sndid 0x961 and the identical
 * `sx = (sx + 0xF0) / 0x1E; if (sx == 0x10) sx = 0xF; sx <<= 8;` tail.
 *
 * Control flow: gcc-2.7.2 lays out basic blocks in literal SOURCE order, not
 * by fallthrough-preference. A nested-if spelling (`if (hp<0xD00) { state=3;
 * if (hp!=0) { B; goto end; } } A; end:`) places B (textually the inner
 * then-body) inline right after the tests and relocates A after it -- the
 * REVERSE of the target, which has the short block A inline and the long
 * RTP+sound block B out-of-line. Explicit goto/label with A written BEFORE B
 * in source (`if (hp>=0xD00) goto L_A; state=3; if (hp!=0) goto L_B; L_A: A;
 * goto L_end; L_B: B; L_end: ...`) reproduces the target's physical layout
 * directly -- no branch-polarity inversion needed, just source ORDER.
 *
 * Frame: RotTransPers args are sp+0x10 (v), sp+0x18 (&sxy), sp+0x1C (&z),
 * sp+0x20 (&flag); v[3]+pad1 fills 0x10-0x17, sxy 0x18-0x1B, z 0x1C-0x1F,
 * flag 0x20-0x23 -- leaves a dead 4 bytes (0x24-0x27) before the s0 save at
 * 0x28. A trailing `pad2` dead struct member (same aggregate, so it can't
 * be eliminated) reserves those 4 bytes, mirroring func_8018165C's own
 * "dead aggregate sizes the frame" idiom (comment there: idiom 6).
 */

extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018983C(s32 a0) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    extern u8   guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
        s32 pad2;    /* sp+0x24 -- dead, sizes the frame */
    } L;

    s16 hp;
    s32 state;
    s32 p;

    hp = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14);
    if (hp >= 0xD00) {
        goto L_A;
    }
    state = 3;
    if (hp != 0) {
        goto L_B;
    }

L_A:
    {
        s32 count;
        s32 total;

        count = CAST_SIGN(u16, a0, 0xFC);
        total = CAST_SIGN(u16, a0, 0xFE);
        count = count + 1;
        total = total + count;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = count;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = total;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) - total;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) & 0xFFF;
    }
    goto L_end;

L_B:
    p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    ((Unkstruct_801202A0 *)a0)->unk2.s = state;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)p)->unk2.s = state;
    ((Unkstruct_801202A0 *)p)->unk1C.s = 0x1E;
    ((Unkstruct_801202A0 *)p)->unk98.s = 0;

    L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
    L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
    L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
    { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
    { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
    RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
    if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                    && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
        s32 sx = (s16)L.sxy[0];
        s32 av;
        av = sx;
        if (sx < 0) {
            av = -sx;
        }
        av = ((0xF0 - av) * 0x7F) / 0xF0;
        sx = (sx + 0xF0) / 0x1E;
        if (sx == 0x10) {
            sx = 0xF;
        }
        sx = sx << 8;
        guess_RequestSound(0x961, (av | (0x3000 | sx)) & 0xFFFF);
    }

L_end:
    func_8012B370(a0);
}


extern s32 func_8012C044(s32 a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_80143C74(s32 a0, s32 a1);
extern s32 rand(void);

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80189A2C(s32 a0)
{

    extern void (*D_801C2CFC[])(void);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    D_801C2CFC[CAST_SIGN(u16, a0, 0x2)]();

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0 && func_8012C044(a0) != 0) {
            if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
                guess_FreeActor(CAST_SIGN(void *, a0, 0xCC));
            }
            if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
                guess_FreeActor(CAST_SIGN(void *, a0, 0xD0));
            }
            func_8012C098((void *)a0);
        } else {
            s16 v;

            v = *(s16 *)(a0 + 0xE2);
            if (v != 0) {
                v = v - 1;
                *(s16 *)(a0 + 0xE2) = v;
                if (v == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xBFFF;
                }
            }

            if ((((Unkstruct_801202A0 *)a0)->unk76.s < 5) && ((rand() & 3) == 0)) {
                s32 iVar2 = ((s32 (*)(s32, s32))func_80143C74)(a0, 0);
                s32 r;

                if (iVar2 != 0) {
                    r = rand();
                    *(s32 *)(iVar2 + 0x10) = ((r & 0x7FF) - 0x400) << 8;
                    *(s32 *)(iVar2 + 0x14) = 0xFFF00000;
                    r = rand();
                    *(s32 *)(iVar2 + 0x18) = ((r & 0x7FF) - 0x400) << 8;
                    r = rand();
                    *(u16 *)(iVar2 + 0x6) -= 0x20;
                    *(u16 *)(iVar2 + 0x6) += (r & 0x3F);
                    *(s16 *)(iVar2 + 0xA) -= 0xC0;
                    r = rand();
                    *(u16 *)(iVar2 + 0xE) -= 0x20;
                    *(u16 *)(iVar2 + 0xE) += (r & 0x3F);
                }
            }

            if (CAST_SIGN(u16, a0, 0x2) != 1 && CAST_SIGN(u16, a0, 0x2) != 5) {
                ((Unkstruct_801202A0 *)a0)->unk84.s = 0xE;
            } else {
                if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
                    ((Unkstruct_801202A0 *)a0)->unk84.s = ((Unkstruct_801202A0 *)a0)->unk84.s - 1;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk84.s = 0xE;

                    L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
                    L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
                    L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
                    SetRotMatrix(&guess_g_CameraWsMatrix);
                    SetTransMatrix(&D_800AF648_b);
                    RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
                    if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                                    && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
                        s32 x = (s16)L.sxy[0];
                        s32 ax;
                        ax = x;
                        if (x < 0) {
                            ax = -x;
                        }
                        ax = ((0xF0 - ax) * 0x7F) / 0xF0;
                        x = (x + 0xF0) / 0x1E;
                        if (x == 0x10) {
                            x = 0xF;
                        }
                        x = x << 8;
                        {
                            s32 flg = 0x3000;
                            guess_RequestSound(0x8BF, ((ax | flg) | x) & 0xFFFF);
                        }
                    }
                }
            }
        }
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (126 ins). Keys: (1) cVar1 as `int` (not unsigned char) so the
//   lbu-loaded byte stays full-width and gcc omits the per-compare `andi 0xff`; (2) uninitialized
//   `int unaff_s1` -> $s1 (live-from-entry across guess_RequestSound); (3) func_8016AA50 takes TWO args
//   (param_1, unaff_s1) — a1=unaff_s1 arg-setup is reused by the preceding subtraction and a0=s0
//   hoists into the branch delay slot; (4) 0x76 read UNSIGNED (lhu) in the subtract, SIGNED (lh) in
//   the `< 1` test.

extern void guess_RequestSound(int, int);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_80189D44(int param_1)
{

    extern unsigned char D_801C2C6C[];
    int cVar1;
    int unaff_s1;

    cVar1 = *(unsigned char *)(param_1 + 0x5e);
    ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
    CAST_WIDTH(short, param_1, 0x5e) = 0;
    *(unsigned short *)(param_1 + 0x5c) = *(unsigned short *)(param_1 + 0x5c) & 0xfffe;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        CAST_WIDTH(int, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(int, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val;
        CAST_WIDTH(int, param_1, 0xc) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) =
            *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x10);
        *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) =
            *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
        *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x14);
    }
    if (((Unkstruct_801202A0 *)param_1)->extD.kSC06_032_80189D44.unk102 == 0) {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_032_80189D44.unk102 = 10;
        *(unsigned short *)(param_1 + 0x5c) = *(unsigned short *)(param_1 + 0x5c) | 0x4000;
        guess_RequestSound(0x9b7, 0);
        if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s != 0) {
            if (cVar1 == 0x1d) {
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk82 = 0;
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7C = *(unsigned short *)(param_1 + 6);
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk7E = *(unsigned short *)(param_1 + 0xa);
                ((Unkstruct_801202A0 *)param_1)->unk7C.w.unk80 = *(unsigned short *)(param_1 + 0xe);
            }
            if (((Unkstruct_801202A0 *)param_1)->unk78 != 0) {
                unaff_s1 = (int)((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s *
                           (int)*(short *)((u8 *)((Unkstruct_801202A0 *)param_1)->unk78 + 0x30) >> 0xc;
                if (unaff_s1 < 1) {
                    unaff_s1 = 1;
                }
            }
            *(unsigned short *)(param_1 + 0x76) =
                *(unsigned short *)(param_1 + 0x76) - unaff_s1;
            func_8016AA50(param_1, unaff_s1);
            if ((*(unsigned short *)(param_1 + 0x82) & 1) != 0) {
                ((void (*)(int))guess_RespawnSmallObjectType1E)(param_1);
                guess_StartPadVibration(D_801C2C6C);
            }
        }
        if (cVar1 != 0x1d) {
            if (*(unsigned char *)(param_1 + 0xc8) != 0) {
                func_8002A520(param_1);
            }
            if (*(unsigned char *)(param_1 + 0xc9) != 0) {
                func_8002A790(param_1);
            }
        }
        if (((Unkstruct_801202A0 *)param_1)->unk76.s < 1) {
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
            func_80131E00(param_1, 6);
        }
    }
    return;
}





extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u8 * func_8012913C(s32 arg0);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 VectorNormalSS(void *a0, void *a1);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 rand(void);

void func_80189F3C(s32 a0) {

    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera

    extern void func_8002AC00(s32 arg0);
    extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    u16 v10[4];   /* sp+0x10 */
    s16 v18[4];   /* sp+0x18 */
    s32 sxy;      /* sp+0x20 */
    s32 z;        /* sp+0x24 */
    s32 flag;     /* sp+0x28 */
    Unkstruct_80126948 *base;
    Unkstruct_801202A0 *iv;
    s32 i;
    s32 t;
    s32 r;

    base = guess_g_ActiveCamera;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s >= 0x1F) {
        iv = guess_SpawnActor(0x33, 3, a0);
        if (iv != 0) {
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x20;
            iv->unk10.i.hi.u = iv->unk10.i.hi.u - 8;
            iv->unk18.i.hi.u = iv->unk18.i.hi.u - 5;
        }
        iv = guess_SpawnActor(0x33, 3, a0);
        if (iv != 0) {
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x20;
            iv->unk10.i.hi.u = iv->unk10.i.hi.u - 8;
            iv->unk18.i.hi.u = iv->unk18.i.hi.u + 5;
        }
        iv = guess_SpawnActor(0x32, 2, a0);
        if (iv != 0) {
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x20;
            iv->unk10.i.hi.u = iv->unk10.i.hi.u + 8;
        }

        func_8002AC00(0x22);

        iv = ((Unkstruct_801202A0 *)a0)->unk64;
        iv->unk2.s = 2;
        iv = ((Unkstruct_801202A0 *)a0)->unk64->unkD0.val;
        iv->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk64->unkCC.val = 0;

        i = 0;
        do {
            iv = guess_SpawnActorNoArg(0x281, a0);
            if (iv != 0) {
                iv->unk1C.s = 2;
                iv->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
                iv->unk14.i.hi.s = -((rand() & 0x0F) + 0x10);
                iv->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
            }
            i++;
        } while (i < 8);

        v18[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        v18[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        v18[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&D_800AF648_b);
        RotTransPers((s32)v18, (s32)&sxy, &z, &flag);
        if (flag >= 0 && (u32)((*(u16 *)&sxy + 0xEF) & 0xFFFF) < 0x1DF
                      && (u32)((*((u16 *)&sxy + 1) + 0xB3) & 0xFFFF) < 0x167) {
            s32 sx;
            s32 av;

            sx = (s16)*(u16 *)&sxy;
            av = sx;
            if (sx < 0) {
                av = -sx;
            }
            /* one local for |x| AND the volume: gcc-2.7.2 keeps the single pseudo
               in $v1 in place (subu $v1,$v0,$v1); a separate `vol` local steals $a1
               and the whole OR chain drifts (cookbook §136 L1). */
            av = ((0xF0 - av) * 0x7F) / 0xF0;
            sx = (sx + 0xF0) / 0x1E;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8;
            guess_RequestSound(0x961, (av | (0x3000 | sx)) & 0xFFFF);
        }

        func_8002A04C(a0);
        guess_FreeActor((void *)a0);
        return;
    }

    iv = (s32)func_8012913C(0x23);
    if (iv != 0) {
        r = rand();
        iv->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (r & 0x7F) - 0x40;
        r = rand();
        iv->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (r & 0x7F) - 0x80;
        r = rand();
        iv->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (r & 0x7F) - 0x40;

        t = rcos((s32) * (s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        iv->unk4.val = iv->unk4.val + (t << 10);

        t = rsin((s32) * (s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12));
        iv->unk34.u = 0x1800;
        iv->unk18.val = 0;
        iv->unk14.val = 0;
        iv->unk10.val = 0;
        iv->unkC.val = iv->unkC.val - (t << 10);

        v10[0] = base->unk5C - iv->unk4.i.hi.u;
        v10[1] = base->unk60 - iv->unk8.i.hi.u;
        v10[2] = base->unk64 - iv->unkC.i.hi.u;
        VectorNormalSS(v10, v10);

        iv->unk4.i.hi.u = iv->unk4.i.hi.u + ((s16)v10[0] >> 6);
        iv->unk8.i.hi.u = iv->unk8.i.hi.u + ((s16)v10[1] >> 6);
        iv->unkC.i.hi.u = iv->unkC.i.hi.u + ((s16)v10[2] >> 6);
        iv->unk34.u = 0x3000;
        guess_RequestSound(0xAF8, 0);
    }

    ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) + 1;
}



// @class: struct
// @unstuck(P36): none — MATCH

extern int rand(void);
extern s32 func_80143C74(s32 a0, s32 a1);
extern int rcos(int);
extern int rsin(int);

void func_8018A384(short *param_1)
{

    extern void (*D_801C2D84[])(short *);
    int iVar3;
    unsigned int uVar2;
    short v;

    v = param_1[0x81];
    if (v != 0) {
        v = v - 1;
        param_1[0x81] = v;
        if (v == 0) {
            *(unsigned short *)(param_1 + 0x2e) &= 0xbfff;
        }
    }
    D_801C2D84[*(unsigned short *)(param_1 + 1)](param_1);
    if (*(unsigned short *)param_1 != 0) {
        if (param_1[0x7e] == 0) {
            CAST_MISALIGNED(int, param_1, 2) = CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 4);
            CAST_ALIAS(int, param_1, 4) = CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 8);
            CAST_MISALIGNED(int, param_1, 6) = CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 0xc);
            *(unsigned short *)(CAST_ALIAS(int, param_1, 0x10) + 0x10) =
                *(unsigned short *)(CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 0x20) + 0x10);
            *(unsigned short *)(CAST_ALIAS(int, param_1, 0x10) + 0x12) =
                *(unsigned short *)(CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 0x20) + 0x12);
            *(unsigned short *)(CAST_ALIAS(int, param_1, 0x10) + 0x14) =
                *(unsigned short *)(CAST_NONSTRUCT(int, CAST_MISALIGNED(int, param_1, 0x32), 0x20) + 0x14);
        }
        if ((param_1[0x3b] < 5) && ((rand() & 3) == 0) &&
            ((iVar3 = func_80143C74(param_1, 0)) != 0)) {
            uVar2 = rand();
            CAST_WIDTH(int, iVar3, 0x10) = ((uVar2 & 0x7ff) - 0x400) * 0x100;
            *(unsigned int *)(iVar3 + 0x14) = 0xfff00000;
            uVar2 = rand();
            CAST_WIDTH(int, iVar3, 0x18) = ((uVar2 & 0x7ff) - 0x400) * 0x100;
            CAST_WIDTH(int, iVar3, 4) +=
                rcos((int)((RenderHead *)*(int *)(param_1 + 0x10))->unk10.w.unk12.s) * 0x400;
            CAST_WIDTH(int, iVar3, 0xc) -=
                rsin((int)((RenderHead *)*(int *)(param_1 + 0x10))->unk10.w.unk12.s) * 0x400;
            uVar2 = rand();
            CAST_SIGN(short, iVar3, 6) -= 0x20;
            CAST_SIGN(short, iVar3, 6) += (uVar2 & 0x3f);
            CAST_SIGN(short, iVar3, 0xa) -= 0x40;
            uVar2 = rand();
            CAST_SIGN(short, iVar3, 0xe) -= 0x20;
            CAST_SIGN(short, iVar3, 0xe) += (uVar2 & 0x3f);
        }
    }
    return;
}




extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u8 * func_8012913C(s32 arg0);
extern s32  rand(void);
extern s32  rcos(s32 a0);
extern s32  rsin(s32 a0);
extern s32  VectorNormalSS(void *a0, void *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);


void func_8018A594(s32 a0) {

    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera

    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern void func_8002AC00(s32 arg0);

    struct {
        u16 nv[4];   /* sp+0x10 */
        s16 v[4];    /* sp+0x18 */
        u16 sxy[2];  /* sp+0x20 */
        s32 z;       /* sp+0x24 */
        s32 flag;    /* sp+0x28 */
    } L;
    Unkstruct_80126948 *p;
    Unkstruct_801202A0 *s0;
    s32 i;

    p = guess_g_ActiveCamera;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s >= 0x1F) {
        s0 = guess_SpawnActor(0x33, 3, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.s = s0->unk8.i.hi.u - 0x20;
            s0->unk10.i.hi.s = s0->unk10.i.hi.u - 8;
            s0->unk18.i.hi.s = s0->unk18.i.hi.u - 5;
        }
        s0 = guess_SpawnActor(0x33, 3, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.s = s0->unk8.i.hi.u - 0x20;
            s0->unk10.i.hi.s = s0->unk10.i.hi.u - 8;
            s0->unk18.i.hi.s = s0->unk18.i.hi.u + 5;
        }
        s0 = guess_SpawnActor(0x32, 2, a0);
        if (s0 != 0) {
            s0->unk8.i.hi.s = s0->unk8.i.hi.u - 0x20;
            s0->unk10.i.hi.s = s0->unk10.i.hi.u + 8;
        }
        func_8002AC00(0x22);
        s0 = ((Unkstruct_801202A0 *)a0)->unk64;
        s0->unk2.s = 4;
        s0 = ((Unkstruct_801202A0 *)a0)->unk64->unkCC.val;
        s0->unk2.s = 4;

        for (i = 0; i < 8; i++) {
            s0 = guess_SpawnActorNoArg(0x281, a0);
            if (s0 != 0) {
                s0->unk1C.s = 2;
                s0->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
                s0->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                s0->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
            }
        }

        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&D_800AF648_b);
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);
        if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                        && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
            s32 x = (s16)L.sxy[0];
            s32 ax;
            ax = x;
            if (x < 0) {
                ax = -x;
            }
            ax = ((0xF0 - ax) * 0x7F) / 0xF0;
            x = (x + 0xF0) / 0x1E;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            {
                s32 flg = 0x3000;
                guess_RequestSound(0x961, ((ax | flg) | x) & 0xFFFF);
            }
        }

        ((Unkstruct_801202A0 *)a0)->unk64->unkD0.val = 0;
        func_8002A04C(a0);
        guess_FreeActor((void *)a0);
        return;
    }

    s0 = (s32)func_8012913C(0x23);
    if (s0 != 0) {
        s0->unk4.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x7F) - 0x40;
        s0->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x7F) - 0x80;
        s0->unkC.i.hi.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (rand() & 0x7F) - 0x40;

        s0->unk4.val =
            s0->unk4.val -
            rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x400;
        {
            s32 t = rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x400;
            s0->unk34.s = 0x1800;
            s0->unk18.val = 0;
            s0->unk14.val = 0;
            s0->unk10.val = 0;
            s0->unkC.val = s0->unkC.val + t;
        }

        L.nv[0] = p->unk5C - s0->unk4.i.hi.u;
        L.nv[1] = p->unk60 - s0->unk8.i.hi.u;
        L.nv[2] = p->unk64 - s0->unkC.i.hi.u;
        VectorNormalSS(L.nv, L.nv);

        s0->unk4.i.hi.s = s0->unk4.i.hi.u + ((s16)L.nv[0] >> 6);
        s0->unk8.i.hi.s = s0->unk8.i.hi.u + ((s16)L.nv[1] >> 6);
        s0->unkC.i.hi.s = s0->unkC.i.hi.u + ((s16)L.nv[2] >> 6);
        s0->unk34.s = 0x3000;
        guess_RequestSound(0xAF8, 0);
    }

    ((Unkstruct_801202A0 *)a0)->unkFC.s = CAST_SIGN(u16, a0, 0xFC) + 1;
}



extern s32 rand(void);
extern s32 func_80143C74(s32 a0, s32 a1);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void func_8018A9D8(s32 a0) {

    extern void (*D_801C2DFC[])(s32);
    s32 iVar3;
    s32 iVar4;
    s32 r;

    {
        s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80182E8C.unk102;
        if (t != 0) {
            t--;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80182E8C.unk102 = t;
            if (t == 0) {
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xBFFF;
            }
        }
    }

    D_801C2DFC[((Unkstruct_801202A0 *)a0)->unk2.u](a0);

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk4.val = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk4.val;
            ((Unkstruct_801202A0 *)a0)->unk8.val = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk8.val;
            ((Unkstruct_801202A0 *)a0)->unkC.val = ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unkC.val;
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.s =
                *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.val + 0x10);
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s =
                *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.val + 0x12);
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.s =
                *(s16 *)(((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->unk20.val + 0x14);
        }
        if (((Unkstruct_801202A0 *)a0)->unk76.s < 5 && (rand() & 3) == 0 &&
            (iVar3 = func_80143C74(a0, 0)) != 0) {
            *(s32 *)(iVar3 + 0x10) = ((rand() & 0x7FF) - 0x400) << 8;
            *(s32 *)(iVar3 + 0x14) = 0xFFF00000;
            *(s32 *)(iVar3 + 0x18) = ((rand() & 0x7FF) - 0x400) << 8;
            iVar4 = rcos((s32) ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s);
            *(s32 *)(iVar3 + 4) = *(s32 *)(iVar3 + 4) - iVar4 * 0x400;
            iVar4 = rsin((s32) ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s);
            *(s32 *)(iVar3 + 0xC) = *(s32 *)(iVar3 + 0xC) + iVar4 * 0x400;
            r = rand();
            {
                s32 m6 = *(u16 *)(iVar3 + 6) - 0x20;
                *(u16 *)(iVar3 + 6) = m6 + (r & 0x3F);
            }
            *(u16 *)(iVar3 + 0xA) = *(u16 *)(iVar3 + 0xA) - 0x40;
            r = rand();
            {
                s32 mE = *(u16 *)(iVar3 + 0xE) - 0x20;
                *(u16 *)(iVar3 + 0xE) = mE + (r & 0x3F);
            }
        }
    }
}




// @class: schedule
// @unstuck(P36): none — MATCH. Two levers: (1) split rand()-result into its own var (shared iVar1 forced an extra move a0,v0); (2) reorder decrement before sp[0] to group the two lhu loads as target's scheduler does; (3) materialize &D_80126B96 via a local u16* to CSE the address (lui+addiu once) instead of %hi/%lo split-per-access.








extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern u8 * func_8012913C(s32 arg0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern int func_8012D664(int arg0, int arg1, int arg2);

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");

void func_8018ABE8(s32 arg0) {

    extern u8  D_801C2BE0;
    extern u8  D_801C2BEC;
    extern u16 D_80126B96;
    s32 iVar1;
    s32 rv;
    u8 *p;
    u16 sp[3];

    if (CAST_SIGN(u16, arg0, 2) == 0) {
        *(u8 **)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x20) = &D_801C2BE0;
        *(u32 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 4) |= 0x50000000;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk24.b.unk27.u = 0x59;
        guess_StartPairSequence(((Unkstruct_8011DB30 *)arg0)->unk20.val, arg0 + 0x24, (s32)&D_801C2BEC);
        rv = rand();
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0x10;
        CAST_WIDTH(s32, arg0, 0x2c) = 0x200;
        ((Unkstruct_8011DB30 *)arg0)->unk28.s = rv % 15;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u = 0x1200;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x1200;
        ((Unkstruct_8011DB30 *)arg0)->unk2.s = CAST_SIGN(u16, arg0, 2) + 1;
    } else if (aD801270C0_s == 1) {
        guess_AddVelocityToPos(arg0);
        guess_StepPairSequence(((Unkstruct_8011DB30 *)arg0)->unk20.val, arg0 + 0x24);
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s -= 1;
        if ((rand() & 7) == 0 && (p = func_8012913C(0x22)) != 0) {
            ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = ((Unkstruct_8011DB30 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_8011DB30 *)p)->unk8.i.hi.u = ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u;
            ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = ((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.u;
            CAST_WIDTH(s32, p, 0x10) = CAST_WIDTH(s32, arg0, 0x10) >> 3;
            ((Unkstruct_8011DB30 *)p)->unk14.val.s = ((Unkstruct_8011DB30 *)arg0)->unk14.val.s >> 3;
            CAST_WIDTH(s32, p, 0x18) = CAST_WIDTH(s32, arg0, 0x18) >> 3;
            ((Unkstruct_8011DB30 *)p)->unk34.i.lo.u = ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u + 1;
            ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0x20))->head.unk2C.u = 0xc008;
        }
        if (((Unkstruct_8011DB30 *)arg0)->unk1C.s == 0) {
            func_801292C8(arg0);
        } else {
            ((Unkstruct_8011DB30 *)arg0)->unk14.val.s = 0xffff0000;
            iVar1 = CAST_WIDTH(s32, arg0, 0x2c) + 0x80;
            CAST_WIDTH(s32, arg0, 0x2c) = iVar1;
            ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u =
                *(s16 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x18) + (s16)iVar1;
            ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x1a) + (s16)CAST_WIDTH(s32, arg0, 0x2c);
            ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u = CAST_SIGN(s16, arg0, 0xa) - 0x20;
            sp[0] = ((Unkstruct_8011DB30 *)arg0)->unk4.i.hi.u;
            sp[1] = ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u;
            sp[2] = ((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.u;
            if (func_8012D664(sp, 0x10, 0xb4) == 1) {
                u16 *q = &D_80126B96;
                *q |= 0x4200;
            }
            ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u = CAST_SIGN(s16, arg0, 0xa) + 0x20;
        }
    }
}


void func_8018AE6C(s32 *a0) {
    s32 v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
    ((Unkstruct_801202A0 *)v1)->unk5C.h.unk5C.s = 0;
    v1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    ((Unkstruct_801202A0 *)v1)->unk5C.h.unk5C.s = 0;
}



extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern int func_801885E4(int param_1, short param_2);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8018AE8C(s32 a0) {
    extern u8 D_801C2CEC[];
    extern u8 D_801CA4A8[];
    extern u8 D_801CA598[];
    extern u8 D_801CA688[];
    s32 pad[4];

    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)D_801C2CEC);
    func_8012CBCC(a0);
    func_801885E4(a0, 0x48);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    CAST_SIGN(u16, a0, 0x100) -= 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = 0x2D;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk104 = 0;
        guess_StartActorSequence(a0, D_801CA4A8);

        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801CA598);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801CA688);
        }
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8018AF8C(s32 a0) {
    extern u8 D_801CA1A8[];
    extern u8 D_801CA2A8[];
    extern u8 D_801CA3A8[];
    s16 var;

    var = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100;
    if (var != 0) goto dec;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = 0x3C;
    guess_StartActorSequence(a0, D_801CA1A8);
    if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
        guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801CA2A8);
    }
    if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
        guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801CA3A8);
    }
    return;
dec:
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_80181EE0.unk100 = var - 1;
}



extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 rand(void);

void func_8018B02C(s32 a0)
{
    s32 t;
    u32 *p;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;

    if (t != 0) {
        p = CAST_SIGN(u32 *, a0, 0x20);
        p[1] ^= 0x80000000;
        func_8012B370(a0);

        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 0x3) != 0) {
            Unkstruct_801202A0 *obj = guess_SpawnActorNoArg(0x281, a0);
            if (obj != 0) {
                obj->unk1C.s = 2;
                obj->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                obj->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                obj->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
            }
        }
        return;
    }

    guess_FreeActor((void *)a0);
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8018B0EC(s32 a0) {
    extern u8 D_801CA1A8[];
    extern u8 D_801CA2A8[];
    extern u8 D_801CA3A8[];
    s16 var;

    var = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    if (var != 0) goto dec;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    guess_StartActorSequence(a0, D_801CA1A8);
    if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
        guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801CA2A8);
    }
    if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
        guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801CA3A8);
    }
    return;
dec:
    ((Unkstruct_801202A0 *)a0)->unkFC.s = var - 1;
}




















#define SHARED_FN func_8018B184
#include "../shared/ov/cls_2ba2c0dcae2e.h"
#undef SHARED_FN


void func_8018B1A4(int param_1) {

    extern u8 D_801C2D30[];
    extern u8 D_801C7C68[];
    extern u8 D_801CA2A8[];
    extern u8 D_801C2D64[];
    int iVar1;

    iVar1 = guess_InitActorModel(param_1, D_801C2D30);
    if (iVar1 != 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
            guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_801C7C68);
        }
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0xffffdfdf;
        guess_SnapActorToGround(param_1);
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_008_80182838.unkAE = 0x2100;
        guess_StartActorSequence(param_1, D_801CA2A8);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unkBC = (u32)D_801C2D64;
        ((Unkstruct_801202A0 *)param_1)->unkC4 = CAST_SIGN(u32, param_1, 0xc4) | 2;
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2400;
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1c) = 0x2400;
    }
    return;
}


void func_8018B294(void) {
}

extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void func_8012B370(Unkstruct_801202A0 *a0);

void func_8018B29C(s32 a0) {
    u16 cnt;
    u16 acc;

    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) < 0x401) {
        cnt = CAST_SIGN(u16, a0, 0xFC);
        acc = CAST_SIGN(u16, a0, 0xFE);
        cnt = cnt + 1;
        acc = acc + cnt;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = cnt;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = acc;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) + acc;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
        CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 4) +
            rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x40;
        CAST_WIDTH(s32, a0, 0xC) = CAST_WIDTH(s32, a0, 0xC) -
            rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x40;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }
    func_8012B370(a0);
}



extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 rand(void);

void func_8018B370(s32 a0)
{
    s32 t;
    u32 *p;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;

    if (t != 0) {
        p = CAST_SIGN(u32 *, a0, 0x20);
        p[1] ^= 0x80000000;
        func_8012B370(a0);

        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 0x3) != 0) {
            Unkstruct_801202A0 *obj = guess_SpawnActorNoArg(0x281, a0);
            if (obj != 0) {
                obj->unk1C.s = 2;
                obj->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                obj->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                obj->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
            }
        }
        return;
    }

    guess_FreeActor((void *)a0);
}


extern void func_8012B370(Unkstruct_801202A0 *a0);
#define SHARED_FN func_8018B430
#include "../shared/ov/cls_f35c28b5f2ef.h"
#undef SHARED_FN




















#define SHARED_FN func_8018B450
#include "../shared/ov/cls_18c89194ffc0.h"
#undef SHARED_FN


#include "common.h"

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_8018B470(int param_1) {

    extern u8 D_801C2DA8[];
    extern u8 D_801C89D4[];
    extern u8 D_801CA3A8[];
    extern u8 D_801C2DDC[];
    int iVar1;

    iVar1 = guess_InitActorModel(param_1, D_801C2DA8);
    if (iVar1 != 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
            guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_801C89D4);
        }
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0xffffdfdf;
        guess_SnapActorToGround(param_1);
        ((Unkstruct_801202A0 *)param_1)->unkBC = (u32)D_801C2DDC;
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_008_80182E8C.unkAE = 0x2100;
        ((Unkstruct_801202A0 *)param_1)->unkC4 = CAST_SIGN(u32, param_1, 0xc4) | 2;
        guess_StartActorSequence(param_1, D_801CA3A8);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2400;
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1c) = 0x2400;
    }
    return;
}


void func_8018B564(s32 arg0) {
}


extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern void func_8012B370(Unkstruct_801202A0 *a0);

void func_8018B56C(s32 a0) {
    s16 ang;
    u16 cnt;
    u16 acc;

    ang = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14);
    if (ang < 0xC00) {
        if (ang != 0) {
            goto state3;
        }
    }

    cnt = CAST_SIGN(u16, a0, 0xFC);
    acc = CAST_SIGN(u16, a0, 0xFE);
    cnt = cnt + 1;
    acc = acc + cnt;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = cnt;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = acc;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) - acc;

    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) & 0xFFF;

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 8;

    CAST_WIDTH(s32, a0, 4) = CAST_WIDTH(s32, a0, 4) -
        rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x80;

    CAST_WIDTH(s32, a0, 0xC) = CAST_WIDTH(s32, a0, 0xC) +
        rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 0x80;
    goto tail;

state3:
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;

tail:
    func_8012B370(a0);
}



extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 rand(void);

void func_8018B660(s32 a0)
{
    s32 t;
    u32 *p;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;

    if (t != 0) {
        p = CAST_SIGN(u32 *, a0, 0x20);
        p[1] ^= 0x80000000;
        func_8012B370(a0);

        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 0x3) != 0) {
            Unkstruct_801202A0 *obj = guess_SpawnActorNoArg(0x281, a0);
            if (obj != 0) {
                obj->unk1C.s = 2;
                obj->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                obj->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                obj->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
            }
        }
        return;
    }

    guess_FreeActor((void *)a0);
}


extern void func_8012B370(Unkstruct_801202A0 *a0);
#define SHARED_FN func_8018B720
#include "../shared/ov/cls_f35c28b5f2ef.h"
#undef SHARED_FN


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);

#define SHARED_FN func_8018B740
#include "../shared/ov/cls_b62547151680.h"
#undef SHARED_FN



/* TU declares func_8018B878 as void(void) (S35 self-axis) but the asm takes
 * $a0 as a pointer parameter — bind through a private C name. */
extern void aF8017ED80(void *param_1) __asm__("func_8018B878");

void aF8017ED80(void *param_1) {
    u8 *a0 = (u8 *)param_1;
    s32 iVar2;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        iVar2 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + ((Unkstruct_801202A0 *)a0)->unkFC.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1C.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1C.u;
        if (((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.u & 0x80000000) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u |= 0x80000000;
        } else {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u &= 0x7FFFFFFF;
        }

        iVar2 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + ((Unkstruct_801202A0 *)a0)->unkFE.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk18.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1A.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk18.w.unk1C.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk18.w.unk1C.u;
        if (((RenderHead *)*(s32 *)(a0 + 0x20))->unk4.u & 0x80000000) {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u |= 0x80000000;
        } else {
            ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u &= 0x7FFFFFFF;
        }
    }
}


/* §37/§124 def-side asm-label alias: this TU declares func_8018BA4C as
 * void(void) for its callers while the real definition takes s32 in $a0. */
extern void aF8017ED80(void *param_1) __asm__("func_8018B878");


void func_8018BA4C(a0)
    s32 a0;
{
    extern void SetRotMatrix(void *a0);
    extern void SetTransMatrix(void *a0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern u8   guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8   D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0) {
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0) {
        L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&D_800AF648_b);
        RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);

        if (L.flag >= 0 && (u16)(L.sxy[0] + 0xEF) < 0x1DF
                        && (u16)(L.sxy[1] + 0xB3) < 0x167) {
            s32 sx = (s16)L.sxy[0];
            s32 av;

            av = (sx < 0) ? -sx : sx;
            av = ((0xF0 - av) * 0x7F) / 0xF0;
            sx = (sx + 0xF0) / 0x1E;
            if (sx == 0x10) {
                sx = 0xF;
            }
            sx = sx << 8;
            guess_RequestSound(0x849, (av | (0x3000 | sx)) & 0xFFFF);
        }
        ((Unkstruct_801202A0 *)a0)->unk84.s = 0xA;
    } else {
        (((Unkstruct_801202A0 *)a0)->unk84.s)--;
    }

    ((Unkstruct_801202A0 *)a0)->unkFC.u += 0x280;
    ((Unkstruct_801202A0 *)a0)->unkFE.u -= 0x280;
    aF8017ED80((void *)a0);
}



extern s32  rand(void);
extern s32  VectorNormalSS(void *a0, void *a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void func_8018B878(void *param_1);

void func_8018BBF8(s32 a0)
{

    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    u16 nv[4];
    Unkstruct_80126948 *g;
    Unkstruct_801202A0 *s0;
    s32 idx;

    g = guess_g_ActiveCamera;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        idx = ((Unkstruct_801202A0 *)a0)->unk1C.s & 3;
        switch (idx) {
        case 0:
            s0 = guess_SpawnActorNoArg(0x281, a0);
            if (s0 != 0) {
                s0->unk1C.s = 2;
                s0->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
                s0->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
                s0->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
            }
            break;
        case 1:
            break;
        case 2:
        case 3:
            s0 = (s32)func_8012913C(0x23);
            if (s0 != 0) {
                s0->unk4.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x3F) - 0x20;
                s0->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x3F) - 0x30;
                {
                    s32 r = rand();
                    s32 t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                    s0->unk18.val = 0;
                    s0->unk14.val = 0;
                    s0->unk10.val = 0;
                    s0->unkC.i.hi.s = t + (r & 0x3F) - 0x20;
                }
                s0->unk34.s = (rand() & 0x17FF) + 0x800;
                nv[0] = g->unk5C - s0->unk4.i.hi.u;
                nv[1] = g->unk60 - s0->unk8.i.hi.u;
                nv[2] = g->unk64 - s0->unkC.i.hi.u;
                VectorNormalSS(nv, nv);
                s0->unk4.i.hi.s = s0->unk4.i.hi.u + ((s16)nv[0] >> 6);
                s0->unk8.i.hi.s = s0->unk8.i.hi.u + ((s16)nv[1] >> 6);
                s0->unkC.i.hi.s = s0->unkC.i.hi.u + ((s16)nv[2] >> 6);
            }
            break;
        }
        ((void (*)(s32))func_8018B878)(a0);
    }
}



extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 func_8012BE54(s32 a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8018B740(Unkstruct_801202A0 *a0, s32 a1);

void func_8018BDE0(s32 a0)
{
    s16 hi;
    s16 pos;
    s32 sp10[3];
    u16 state;
    s32 ret;

    hi = CAST_SIGN(s16, a0, 0x8A);
    pos = CAST_SIGN(s16, a0, 0xA);

    if (pos >= hi - 8) {
        if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = -0x8000;
            ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
        }
    } else {
        if (hi + 8 >= pos) {
            if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 <= 0) {
                ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x8000;
                ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
            }
        }
    }

    if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val < -0x40000) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = -0x40000;
    }

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);
    func_8012CBCC(a0);

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0: {
        s32 s0v;
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;
        s32 p20;

        s0v = a0 + 0x88;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)s0v);
        if (ret <= 0x3FFFF) {
            if (func_8018B740(a0, 0x51) == 0) {
                goto set_state1;
            }
        }
        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)s0v);
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = *(s16 *)(v1p + 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 8);
        p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p20 + 0x12) = *(u16 *)(p20 + 0x12) + b608;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
        ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);
        break;
    }
    case 1: {

        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 1;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88));
        if (ret > 0x3FFFF) {
            goto rand_tail;
        }
        if (func_8018B740(a0, 0x51) == 0) {
            goto end_switch;
        }
        goto rand_tail;
    }
    case 2: {
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;
        s32 p20;

        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88));
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = *(s16 *)(v1p + 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 0x10);
        p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p20 + 0x12) = *(u16 *)(p20 + 0x12) + b608;
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(v1p + 0x12) = *(u16 *)(v1p + 0x12) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val >> 1;
        func_8018B740(a0, 0x51);
        if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 - 1;
        }
        break;
    }
    case 3: {
        s32 s2v;
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;

        s2v = a0 + 0x88;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)s2v);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 1;
        if (func_8018B740(a0, 0x51) != 0) {
            goto rand_tail;
        }
        if (ret <= 0x40000) {
            goto set_state1;
        }
        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)s2v);
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = *(s16 *)(v1p + 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 1);
        if ((u32)(b608 + 0xFF) < 0x1FF) {
            goto end_switch;
        }
        goto rand_tail;
    }
    }
    goto end_switch;

rand_tail:
    ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
    {
        s32 r = rand();
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk102 = (r & 7) + 8;
    }
    goto end_switch;

set_state1:
    ((Unkstruct_801202A0 *)a0)->unk34.u = 1;

end_switch:
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 - 1;
    } else {
        s32 ret3;

        ret3 = ((s32 (*)(s32))func_8012BE54)(a0);
        if (ret3 <= 0x24000) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 0x3C;
        }
    }
}




extern void func_80184F14(s32, s32);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_8012B370(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);


void func_8018C11C(s32 param_1)
{
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    extern u8 D_801CA884;
    extern u8 D_801CA88C;
    extern u8 D_801CA894;
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    /* L5: slot offsets are exact only through ONE struct — copied verbatim
       from the banked RTP_SND sibling func_80180CA8 (same TU) so the
       sp+0x10.."0x2B layout reproduces byte-for-byte. */
    struct {
        u16 nv[4];   /* sp+0x10 */
        s16 rv[4];   /* sp+0x18 */
        u16 sxy[2];  /* sp+0x20 */
        s32 z;       /* sp+0x24 */
        s32 flag;    /* sp+0x28 */
    } L;

    s16 sVar1;
    Unkstruct_801202A0 *s0;

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_008_8017F9FC.unk100 - 1;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_008_8017F9FC.unk100 = sVar1;
        if (sVar1 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC06_008_8017F9FC.unk100 = 0x3c;
            ((Unkstruct_801202A0 *)param_1)->unk8A.u = CAST_SIGN(s16, param_1, 0xa) - 0x140;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = (sVar1 == 1) ? 0x3c : 3;

            ((s32 (*)(s32, s32))func_80184F14)(param_1, (s32)&D_801CA884);

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_801CA88C, (s32)L.nv);
                s0->unk4.i.hi.u  = L.nv[0];
                s0->unk8.i.hi.u = L.nv[1];
                s0->unkC.i.hi.u = L.nv[2];
                func_8012B370(s0);
                guess_SpawnActor(0x261, 0, s0);
            }

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_801CA894, (s32)L.nv);
                s0->unk4.i.hi.u  = L.nv[0];
                s0->unk8.i.hi.u = L.nv[1];
                s0->unkC.i.hi.u = L.nv[2];
                func_8012B370(s0);
                guess_SpawnActor(0x261, 1, s0);
            }

            L.rv[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk48;
            L.rv[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk4C;
            L.rv[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk34.f.unk50;
            { void *r4; r4 = &guess_g_CameraWsMatrix; SetRotMatrix(r4); }
            { void *r4; r4 = &D_800AF648_b; SetTransMatrix(r4); }
            RotTransPers((s32)L.rv, (s32)L.sxy, &L.z, &L.flag);
            if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                          && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
                s32 x = (s16)L.sxy[0];
                s32 ax;

                ax = x;
                if (x < 0) {
                    ax = -x;
                }
                ax = ((0xF0 - ax) * 0x7F) / 0xF0;
                x = (x + 0xF0) / 0x1E;
                if (x == 0x10) {
                    x = 0xF;
                }
                x = x << 8;
                {
                    s32 flg = 0x3000;
                    guess_RequestSound(0x84A, ((ax | flg) | x) & 0xFFFF);
                }
            }
        }
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    }
}











void func_8018C3C4(s32 a0)
{

    extern s16 D_801CA89C[];
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
    {
        s16 idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
        s16 *p = &D_801CA89C[(idx - 1) * 4];
        s16 gx = *(s16 *)&guess_g_PlayerPosX;
        s16 gz;
        s32 p20;

        if (!(*p < gx)) {
            break;
        }
        p++;
        if (!(gx < *p)) {
            break;
        }
        p++;
        gz = *(s16 *)&guess_g_PlayerPosZ;
        if (!(*p < gz)) {
            break;
        }
        if (!(gz < p[1])) {
            break;
        }

        p20 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        *(u32 *)(p20 + 4) = *(u32 *)(p20 + 4) & 0x7FFFFFFF;

        {
            s32 t;

            CAST_ALIAS(s16, a0, 0x88) = guess_g_PlayerPosX;
            CAST_ALIAS(s16, a0, 0x6)  = guess_g_PlayerPosX;
            t = guess_g_PlayerPosY - 0x80;
            CAST_ALIAS(s16, a0, 0x8A) = t;

            t = ((Unkstruct_801202A0 *)a0)->unk34.u;
            {
                s16 z;
                z = guess_g_PlayerPosZ;
                ((Unkstruct_801202A0 *)a0)->unk34.u = (t + 1);
                ((Unkstruct_801202A0 *)a0)->unk8C.s = z;
                ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s  = z;
            }
        }
        break;
    }
    case 1:
    {
        s16 v;

        v = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 8;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v;
        if (v < ((Unkstruct_801202A0 *)a0)->unk8A.s) {
            break;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        break;
    }
    }
}


extern s32 D_801CA8BC[];
extern s32 func_8012C044(s32 a0);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern void func_8018BA4C(s32);

void func_8018C4F4(s32 a0)
{
    void (*handler)(s32);

    handler = (void (*)(s32))D_801CA8BC[CAST_SIGN(u16, a0, 0x2)];
    handler(a0);

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0)
        return;

    ((void (*)(s32))func_8018BA4C)(a0);

    if (func_8012C044(a0) == 0)
        return;

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0)
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xCC), 0x84);
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0)
            guess_ZeroMemory(CAST_SIGN(void *, a0, 0xD0), 0x84);
        func_8012C098((void *)a0);
    } else {
        if (CAST_SIGN(u16, a0, 0x2) < 4)
            ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}



extern void (*D_801CA8E8[])(void);

void func_8018C5CC(void *a0) {
    D_801CA8E8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_801CA8F0;
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);

void func_8018C608(a0)
s32 a0;
{
    SV4 in;
    SV4 out;
    u16 uStack_c;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
        guess_UpdateActorModelMatrix(a0);
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetLocalVelocity(a0, ((Unkstruct_801202A0 *)a0)->unk70.s * 12 + (s32)&D_801CA8F0);

        in.vx = 0;
        in.vy = 0;
        in.vz = 0x10;
        guess_RotTransSVWithObjMatrix(a0, (s32)&in, (s32)&out);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out.vx;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out.vy;
        uStack_c = out.vz;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5a;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = uStack_c;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += -0x80;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 4;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0xfc);

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->unk14.val;
    if ((((s32 (*)(s32))func_8012CBCC)(a0)) & 0x6000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = -((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (--((Unkstruct_801202A0 *)a0)->extE.kSC06_024_8018EDC4.unkAC.s == 0) {
            guess_FreeActor((void *)a0);
        }
    }

    {
        s32 iVar3 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = iVar3;
        if (iVar3 == 0) {
            guess_FreeActor((void *)a0);
        }
    }
}



extern void (*D_801CA908[])(void);

void func_8018C77C(void *a0) {
    D_801CA908[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018C7B8(a0)
s32 a0;
{
    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        CAST_WIDTH(u16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0)
        guess_ZeroMemory(CAST_SIGN(void *, a0, 0xCC), 0x84);

    if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0)
        guess_ZeroMemory(CAST_SIGN(void *, a0, 0xD0), 0x84);

    func_8002A04C(a0);
    guess_FreeActor((void *)a0);
}



extern void guess_RequestSound(s32 arg0, s32 arg1);
extern void func_8018B878(void *param_1);

void func_8018C840(void *a0) {
    guess_RequestSound(0xB32, 0);
    ((void (*)(void *))func_8018B878)(a0);
}




extern void func_8018BA4C(s32);
    void func_8018C878(s32 *param) {
        ((RenderHead *)*(s32 *)((char *)param + 0x20))->unk10.w.unk10.s = 0xE00;
        KR_AS(void, func_8018BA4C)();
    }




extern void func_8018BA4C(s32);
    void func_8018C8A0(s32 arg0) {
        s32 temp_v1 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        ((Unkstruct_8001C9D0 *)temp_v1)->head.unk10.w.unk10.s += 0x20;
        ((void (*)(void))func_8018BA4C)();
    }


extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8018BA4C(s32);

void func_8018C8D4(s32 a0)
{
    if (((Unkstruct_8018C8D4 *)a0)->unk76.s < 0) {
        func_80131E00(a0, 6);
    } else {
        ((Unkstruct_8018C8D4 *)a0)->unk2.s = 1;
        ((Unkstruct_8018C8D4 *)a0)->extD.kSC06_018_8017FBE8.unk100.s = 0x3C;
        ((Unkstruct_8018C8D4 *)a0)->unk34.u = 0;
        KR_AS(void, func_8018BA4C)();
    }
}



extern s32 func_80143C74(s32 a0, s32 a1);
extern s32 rand(void);
extern void func_8018BA4C(s32);

void func_8018C920(s32 a0)
{
    Unkstruct_801202A0 *s0;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        s0 = ((s32 (*)(s32, s32))func_80143C74)(a0, 0);
        if (s0 != 0) {
            s0->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x3F) - 0x20;
            s0->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x3F) - 0x30;
            s0->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (rand() & 0x3F) - 0x20;
            s0->unk10.val = -((Unkstruct_801202A0 *)a0)->unk10.val;
            s0->unk14.val = -((Unkstruct_801202A0 *)a0)->unk14.val;
            s0->unk18.val = -((Unkstruct_801202A0 *)a0)->unk18.val;
            ((RenderHead *)*(s32 *)((u8 *)s0 + 0x20))->unk18.w.unk18.u = 0x800;
            ((RenderHead *)*(s32 *)((u8 *)s0 + 0x20))->unk18.w.unk1A.u = 0x800;
        }
        ((void (*)(s32))func_8018BA4C)(a0);
    }
}



extern void func_8018B878(void *param_1);
    void func_8018CA0C(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk10.val = ((Unkstruct_801202A0 *)a0)->unk10.val >> 1;
        ((Unkstruct_801202A0 *)a0)->unk18.val = ((Unkstruct_801202A0 *)a0)->unk18.val >> 1;
        ((void (*)(void))func_8018B878)();
    }


extern void func_8018B878(void *param_1);
    void func_8018CA40(s32 a0) {
        s32 v0;
        v0 = 0xC;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = v0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
        ((void (*)(void))func_8018B878)();
    }


extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32  func_8012CBF4(s32 a0);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern void func_8018B878(void *param_1);

void func_8018CA6C(s32 a0) {
    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        func_801319E0(a0);
    } else if (guess_TickWaitTimer(a0) != 0) {
        func_80131E00(a0, 6);
    } else {
        if (func_8012CBF4(a0) & 0x2000) {
            func_80131C78(a0);
        }
        ((void (*)(s32))func_8018B878)(a0);
    }
}



extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143970(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);

void func_8018CAF8(s32 a0) {

    extern u8 D_801CA788[];
    extern u8 D_801CC4C8[];
    extern u8 D_801CA7BC[];
    extern u8 D_801CC1D8[];
    extern u8 D_801CC4B0[];
    extern u8 D_80193650[];

    s32 s0;
    u16 t;

    if (guess_InitActorModel(a0, D_801CA788) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x1001;
    ((s32 (*)(s32))func_80143970)(a0);
    guess_StartActorSequence(a0, D_801CC4C8);
    CAST_SIGN(u16, a0, 0x2) += 1;
    func_8012B200((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801CA7BC;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        goto fail;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
    guess_InitModelObject(s0, (s32)D_801CC1D8);
    t = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = *(s32 *)D_80193650;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = t;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        guess_ZeroMemory((void *)((Unkstruct_801202A0 *)a0)->unkCC.val, 0x84);
fail:
        ((void (*)(void *))guess_FreeActorDuringSpawn)((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
    guess_InitModelObject(s0, (s32)D_801CC4B0);
    t = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = *(s32 *)D_80193650;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = t;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 0x3C;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0xFFFC0000;
}




extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern s32 func_8018B740(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);

void func_8018CC20(s32 a0)
{

    extern s32 D_80126B60;
    s32 sp10[3];

    if (CAST_WIDTH(s32, a0, 8) >= D_80126B60 - 0x200000) {
        if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = -0x8000;
            ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
        }
    } else {
        if (D_80126B60 - 0x180000 >= CAST_WIDTH(s32, a0, 8)) {
            if (((Unkstruct_801202A0 *)a0)->unk44.w.unk48 <= 0) {
                ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x8000;
                ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk14.val >> 1;
            }
        }
    }

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val >> 1;

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);
    func_8012CBCC(a0);
    func_8018B740(a0, 0x51);

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    CAST_SIGN(u16, a0, 0x100) -= 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 5;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    }
}




#define SHARED_FN func_8018CD54
#include "../shared/ov/cls_14b3190f24d4.h"
#undef SHARED_FN


void func_8018CDB4(s32 param_1)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern u8 D_801CC5A8[];
    extern u8 D_80193650[];

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)((void *)param_1);
    } else {
        guess_InitModelObject(v0, (s32)D_801CC5A8);
        guess_StartActorSequence(param_1, (void *)D_80193650);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x14);
    }
}


extern u8 D_801CA8D4[];
extern u8 D_801CA8E0[];
extern u8 D_800D3918[];
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void func_8012B370(Unkstruct_801202A0 *a0);

void func_8018CE74(s32 param_1) {
    if ((CAST_SIGN(s16, param_1, 6) == *(s16 *)(param_1 + 0xDE)) &&
        (CAST_SIGN(s16, param_1, 0xE) == *(s16 *)(param_1 + 0xE2))) {
        guess_FreeActor(param_1);
    } else {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = CAST_WIDTH(s32, param_1, 4);
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_008_8017FAD4.unkE0 = CAST_WIDTH(s32, param_1, 0xC);
        guess_SetLocalVelocity(param_1, (s32)D_801CA8D4);
        guess_ApplyAccelAndVelocity(param_1);
        if (func_8012D5E4(param_1, (s32)D_801CA8E0, (s32)D_800D3918, 0x30) != 0) {
            guess_FreeActor(param_1);
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s -= 1;
            if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
                guess_FreeActor(param_1);
            } else {
                func_8012B370(param_1);
            }
        }
    }
}



extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern s32 rand(void);

void func_8018CF48(s32 param_1)
{

    extern u8 D_801CC668[];
    ((Unkstruct_801202A0 *)param_1)->unk20.val = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_801202A0 *)param_1)->unk20.val == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)((void *)param_1);
    } else {
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.val, (s32)D_801CC668);

        ((Unkstruct_801202A0 *)param_1)->unk2.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        {
            s32 v1 = (s32)((Unkstruct_801202A0 *)param_1)->unk64;
            s32 t = ((Unkstruct_801202A0 *)v1)->unk20.val;
            s32 r = rcos(((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.s);
            ((Unkstruct_801202A0 *)param_1)->unkC.val = ((Unkstruct_801202A0 *)param_1)->unkC.val + (r << 8);
        }
        {
            s32 v1 = (s32)((Unkstruct_801202A0 *)param_1)->unk64;
            s32 t = ((Unkstruct_801202A0 *)v1)->unk20.val;
            s32 r = rsin(((Unkstruct_8001C9D0 *)t)->head.unk10.w.unk12.s);
            ((Unkstruct_801202A0 *)param_1)->unk4.val = ((Unkstruct_801202A0 *)param_1)->unk4.val + (r << 8);
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.val;
            ((Unkstruct_8001C9D0 *)t)->head.unk2C.u = ((Unkstruct_8001C9D0 *)t)->head.unk2C.u | 0x10;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.val;
            ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.s = 0x1800;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.val;
            ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk1A.s = 0x1800;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.val;
            ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk1C.s = 0x1800;
        }

        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_024_8018EDC4.unkAC.u = 2;
        {
            s32 r = rand();
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = r & 0xFF;
        }
    }
}


extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern u8 * func_8012913C(s32 arg0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018D040(s32 a0)
{
    s32 s0 = a0;
    s32 ret;
    u16 val;

    if (*(u16 *)(s0 + 2) == 0) {
        *(u8 *)(s0 + 0xC0) = 1;
        *(u16 *)(s0 + 2) = *(u16 *)(s0 + 2) + 1;
        guess_ClearVelocityAndSetGravity(s0);
        *(s32 *)(s0 + 0x1C) = 1;
        return;
    }

    *(s32 *)(s0 + 0xDC) = *(s32 *)(s0 + 0x14);
    ret = ((s32 (*)(s32))func_8012CBCC)(s0);
    if (ret != 0 && (ret & 0x6000) != 0) {
        s32 cnt = *(s32 *)(s0 + 0x1C) - 1;
        *(s32 *)(s0 + 0x1C) = cnt;
        if (cnt == 0) {
            goto L8018D140;
        }
        *(s32 *)(s0 + 0x14) = -*(s32 *)(s0 + 0xDC) >> 2;
    }

    val = *(u16 *)(s0 + 0xFC) + 1;
    *(u16 *)(s0 + 0xFC) = val;
    if ((val & 1) != 0) {
        s32 np = (s32)func_8012913C(0x23);
        if (np != 0) {
            ((Unkstruct_8011DB30 *)np)->unk4.i.hi.u = *(u16 *)(s0 + 6);
            ((Unkstruct_8011DB30 *)np)->unk8.i.hi.u = *(u16 *)(s0 + 0xA);
            {
                u16 t = *(u16 *)(s0 + 0xE);
                CAST_WIDTH(u32, np, 0x18) = 0;
                ((Unkstruct_8011DB30 *)np)->unk14.val.s = 0;
                CAST_WIDTH(u32, np, 0x10) = 0;
                ((Unkstruct_8011DB30 *)np)->unk34.i.lo.u = 0x3000;
                ((Unkstruct_8011DB30 *)np)->unkC.i.hi.u = t;
            }
        }
    }

    if (*(s16 *)(s0 + 0xA) < 0x20) {
        return;
    }

L8018D140:
    guess_FreeActor((void *)s0);
}


#include "common.h"

extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern s32 rand(void);

/* Smoothly steer two independent angles toward their targets.
 *
 * arg0 + 0x20  : s32  pointer to the display/part record (fields 0x10, 0x12)
 * arg0 + 0x64  : s32  pointer to the "leader" record (field 0xFC)
 * arg0 + 0x100 : s16  yaw offset/wobble (re-randomised when the yaw is settled)
 * arg0 + 0xFC  : s16  current pitch
 *
 * Two matching notes for this shape (cookbook):
 *  - Every narrow field is read straight out of MEMORY at each use (never hoisted
 *    into an s32 local).  The re-read of the signed-narrow lvalue inside the
 *    guarded arm is what mints both `addu $a2,$v1,$zero` (cse rewrites the second
 *    load as a reg copy) and the 2 x 8 bytes of otherwise-unreferenced `vars`
 *    that give the 0x28 frame -- one edit, two symptoms (cookbook 167-10 /
 *    165-02).  Hoisting them into locals loses the copy AND the frame.
 *  - The +/-0x1000 wrap candidate is bound to a local `t` before the subtract.
 *    Written inline as `v - (cur + 0x1000)`, fold reassociates it to
 *    `(v - 0x1000) - cur` and emits `addiu $v0,$a1,-0x1000 ; subu $a0,$v0,$v1`
 *    instead of the target's `addiu $v0,$v1,0x1000 ; subu $a0,$a1,$v0`.
 */
void func_8018D15C(s32 arg0) {
    s32 v;
    s32 d;

    v = func_8012B864(arg0);

    d = (v + ((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8018D15C.unk100) - *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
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
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8018D15C.unk100 = (rand() & 0x7FF) - 0x400;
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


void func_8018D264(s32 arg0) {
    s32 v;
    s32 d;
    u16 w;

    v = func_8012B864(arg0);

    d = (v + ((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8018D264.unk100) - *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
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
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = w = CAST_SIGN(u16, arg0, 0xFE) + d;
        if ((s16)w >= 0x201) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0x200;
        }
    } else if (d < 0) {
        if (d < -0x20) {
            d = -0x20;
        }
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = w = CAST_SIGN(u16, arg0, 0xFE) + d;
        if ((s16)w < -0x200) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = -0x200;
        }
    } else {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_032_8018D264.unk100 = (rand() & 0x7FF) - 0x400;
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



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable

extern s32 func_8014CB8C(void);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);

void func_8018D3A4(Unkstruct_801202A0 *self) {
    s16 v[4];                   /* 0x10(sp); gcc adds the other 8 bytes */
    Unkstruct_801202A0 *e;
    s32 i;

    if (self->unk0 == 0) {
        return;
    }
    if ((*(u16 *)(self->unk20.val + 0x12) & 0xFFF) != 0) {
        return;
    }

    {
        s32 *lim = (s32 *)((u8 *)&guess_g_PlayerActor + 0xC);            /* D_80126B64 */

        if (*lim >= self->unkC.val - 0x800000) {
            if (func_8014CB8C() != 0 && self->unk5C.h.unk5E.b != 0x25 && self->unk76.s > 0) {
                i = self->unk4.i.hi.s - *(s16 *)&guess_g_PlayerPosX;
                v[0] = *(s16 *)&guess_g_PlayerPosX;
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
        s32 *lim = (s32 *)((u8 *)&guess_g_PlayerActor + 0xC);            /* its own */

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
        if (e->unkC.i.hi.s >= self->unkC.i.hi.s) {
            if (e->unk38.h.unk42.s < self->unkC.i.hi.s) {
                e->unk4.i.hi.s = e->unk38.h.unk3A.s;
                e->unkC.i.hi.s = e->unk38.h.unk42.s;
                e->unk10.val = 0;
                e->unk18.val = 0;
            }
        } else {
            if (e->unk38.h.unk42.s >= self->unkC.i.hi.s) {
                e->unk4.i.hi.s = e->unk38.h.unk3A.s;
                e->unkC.i.hi.s = e->unk38.h.unk42.s;
                e->unk10.val = 0;
                e->unk18.val = 0;
            }
        }
    }
}



// func_8018D5C0 — ov_SC06_018 / ov_SC06_018_jr_8017C24C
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

void func_8018D5C0(void *arg) {

    extern u8 D_801CC7E4;
    extern u8 D_801CC7D4;
    extern u8 D_801CC7B0;
    u8 *p;   /* $s2 */
    s32 e;
    s32 i;
    Unkstruct_801202A0 *iv;
    s32 d8;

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
            guess_StartPadVibration(&D_801CC7E4);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC8) func_8002A520((s32)p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC9) func_8002A790((s32)p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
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
                iv->unk1C.s = 2;
                iv->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                iv->unk14.i.hi.u = -((rand() & 0x0F) + 0x10);
                iv->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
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
                iv->unk4.i.hi.u = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + (r & 0x3F) - 0x20;
                r = rand();
                iv->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - (r & 0x3F) - 0x20;
                r = rand();
                sv = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                iv->unk18.val = 0;
                iv->unk14.val = 0;
                iv->unk10.val = 0;
                iv->unkC.i.hi.u = sv + (r & 0x3F) - 0x20;
                r = rand();
                iv->unk34.u = (r & 0x17FF) + 0x1800;
            }
            i++;
        } while (i < 8);

        iv = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (iv != 0) {
            iv->unk2.u = 5;
            iv->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801CC7D4);
            iv->unk14.i.hi.u = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801CC7B0);
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x38;
            iv->unkFC.u = (rand() & 0xFF) - 0x80;
            iv->unkFE.u = (rand() & 0xFF) - 0x80;
            *(u16 *)((u8 *)iv + 0x100) = (rand() & 0xFF) - 0x80;
            iv->unk1C.s = 0x3C;
        }
        iv = ((Unkstruct_801202A0 *)p)->unkD0.val;
        if (iv != 0) {
            iv->unk2.u = 5;
            iv->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801CC7D4);
            iv->unk14.i.hi.u = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801CC7B0);
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x38;
            iv->unkFC.u = (rand() & 0xFF) - 0x80;
            iv->unkFE.u = (rand() & 0xFF) - 0x80;
            *(u16 *)((u8 *)iv + 0x100) = (rand() & 0xFF) - 0x80;
            iv->unk1C.s = 0x3C;
        }
        iv = ((Unkstruct_801202A0 *)p)->unkD4.p;
        if (iv != 0) {
            iv->unk2.u = 5;
            iv->unk34.u = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801CC7D4);
            iv->unk14.i.hi.u = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801CC7B0);
            iv->unk8.i.hi.u = iv->unk8.i.hi.u - 0x38;
            iv->unkFC.u = (rand() & 0xFF) - 0x80;
            iv->unkFE.u = (rand() & 0xFF) - 0x80;
            *(u16 *)((u8 *)iv + 0x100) = (rand() & 0xFF) - 0x80;
            iv->unk1C.s = 0x3C;
        }

        {
        register s32 t __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:cse-value-forward
        t = ((Unkstruct_801202A0 *)p)->unkD8.val;
        d8 = t;
        if (t != 0) {
            i = 0;
            do {
                iv = guess_SpawnActorNoArg(0x281, d8);
                if (iv != 0) {
                    iv->unk1C.s = 2;
                    iv->unk10.i.hi.u = (rand() & 0x1F) - 0x10;
                    iv->unk14.i.hi.u = -((rand() & 0x0F) + 0x10);
                    iv->unk18.i.hi.u = (rand() & 0x1F) - 0x10;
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
                    iv->unk4.i.hi.u = *(u16 *)(d8 + 0x06) + (r & 0x3F) - 0x20;
                    r = rand();
                    iv->unk8.i.hi.u = *(u16 *)(d8 + 0x0A) - (r & 0x3F) - 0x20;
                    r = rand();
                    sv = *(u16 *)(d8 + 0x0E);
                    iv->unk18.val = 0;
                    iv->unk14.val = 0;
                    iv->unk10.val = 0;
                    iv->unkC.i.hi.u = sv + (r & 0x3F) - 0x20;
                    r = rand();
                    iv->unk34.u = (r & 0x17FF) + 0x1800;
                }
                i++;
            } while (i < 8);
            guess_FreeActor((void *)d8);
        }
        }
        guess_FreeActor((void *)p);
    } else {
        guess_RequestSound(0x9B7, 0);
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}




// func_8018DBB0 -- ov_SC06_018 / ov_SC06_018_jr_80187AEC
//
// Structural sibling of func_8018E188 (SAME TU, banked MATCH, this file: func_8018E188).
// Shares VERBATIM: the 0x60 gate + 0x1D snapshot block, the 0x78/0x60 decrement block
// (AND form -- see E188's @stuck note), the 0x82&1 finisher, and the C8/C9 pokes.
// Diverges after that: instead of E188's 0x76<0 spawn-loop / CC-D0-D4 reseed, this
// function's 0x76<0 arm sets a distinct "state 2" field group (offsets 2/0x5C/0x34/
// 0xC1/0xF4 + clears bit 0x80 of *(p+0x20)->0x2C), and its else arm plays a different
// sound (guess_RequestSound(0xAD8,0) vs E188's 0xAE0) then tail-calls func_8018D3A4 (still
// INCLUDE_ASM in this TU -- no other TU references it, so this call site sets its own
// convention: void func_8018D3A4(void *)).
//
// @class: regalloc-order
// @unstuck(P36): none -- see match_one output.

extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32, s32);
extern void func_8018D3A4(Unkstruct_801202A0 *self);

void func_8018DBB0(void *arg) {

    extern u8 D_801CC7E4;
    u8 *p = (u8 *)arg;
    s32 e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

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
            guess_StartPadVibration(&D_801CC7E4);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        s32 q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_801202A0 *)p)->unk2.s = 0xA;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)p)->unk34.u = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_801932EC.unkF4 = 1;
        *(u16 *)(q + 0x2C) &= 0xFF7F;
    } else {
        guess_RequestSound(0xAD8, 0);
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
        func_8018D3A4(p);
    }
}




// func_8018DD44 -- ov_SC06_018 / ov_SC06_018_jr_80187AEC
//
// Structural sibling of func_8018E188 (SAME TU, banked MATCH, this file: func_8018E188).
// Shares VERBATIM: the 0x60 gate + 0x1D snapshot block, the 0x78/0x60 decrement block
// (AND form -- see E188's @stuck note), the 0x82&1 finisher, and the C8/C9 pokes.
// Diverges after that: instead of E188's 0x76<0 spawn-loop / CC-D0-D4 reseed, this
// function's 0x76<0 arm sets a distinct "state 2" field group (offsets 2/0x5C/0x34/
// 0xC1/0xF4 + clears bit 0x80 of *(p+0x20)->0x2C), and its else arm plays a different
// sound (guess_RequestSound(0xAD8,0) vs E188's 0xAE0) then tail-calls func_8018D3A4 (still
// INCLUDE_ASM in this TU -- no other TU references it, so this call site sets its own
// convention: void func_8018D3A4(void *)).
//
// @class: regalloc-order
// @unstuck(P36): none -- see match_one output.

extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32, s32);
extern void func_8018D3A4(Unkstruct_801202A0 *self);

void func_8018DD44(void *arg) {

    extern u8 D_801CC7E4;
    u8 *p = (u8 *)arg;
    s32 e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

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
            guess_StartPadVibration(&D_801CC7E4);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_018_801932EC.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        s32 q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_801202A0 *)p)->unk2.s = 0xB;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)p)->unk34.u = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC06_018_801932EC.unkF4 = 1;
        *(u16 *)(q + 0x2C) &= 0xFF7F;
    } else {
        guess_RequestSound(0xAD8, 0);
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
        func_8018D3A4(p);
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

void func_8018DED8(void *arg) {

    extern u8 D_801CC7E4;
    extern u8 D_801CC7D4;
    extern u8 D_801CC7B0;
    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;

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
            guess_StartPadVibration(&D_801CC7E4);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_032_8019303C.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_032_8019303C.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
        if (-1000 < ((Unkstruct_801202A0 *)p)->unk76.s) {
            guess_RequestSound(0xAE0, 0);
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

        iv = ((Unkstruct_801202A0 *)p)->unkCC.val;
        if (iv != 0) {
            *(u16 *)(iv + 0x02) = 5;
            *(u16 *)(iv + 0x34) = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801CC7D4);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801CC7B0);
            *(u16 *)(iv + 0x0A) = *(u16 *)(iv + 0x0A) - 0x38;
            *(u16 *)(iv + 0xFC) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0xFE) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0x100) = (rand() & 0xFF) - 0x80;
            *(s32 *)(iv + 0x1C) = 0x3C;
        }
        iv = ((Unkstruct_801202A0 *)p)->unkD0.val;
        if (iv != 0) {
            *(u16 *)(iv + 0x02) = 5;
            *(u16 *)(iv + 0x34) = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801CC7D4);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801CC7B0);
            *(u16 *)(iv + 0x0A) = *(u16 *)(iv + 0x0A) - 0x38;
            *(u16 *)(iv + 0xFC) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0xFE) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0x100) = (rand() & 0xFF) - 0x80;
            *(s32 *)(iv + 0x1C) = 0x3C;
        }
        iv = ((Unkstruct_801202A0 *)p)->unkD4.p;
        if (iv != 0) {
            *(u16 *)(iv + 0x02) = 5;
            *(u16 *)(iv + 0x34) = 0;
            guess_ClearVelocityAndSetGravity((void *)iv);
            guess_SetVelocityXZFromLocal((void *)iv, &D_801CC7D4);
            *(u16 *)(iv + 0x16) = (rand() & 3) - 0x1B;
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)iv, &D_801CC7B0);
            *(u16 *)(iv + 0x0A) = *(u16 *)(iv + 0x0A) - 0x38;
            *(u16 *)(iv + 0xFC) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0xFE) = (rand() & 0xFF) - 0x80;
            *(u16 *)(iv + 0x100) = (rand() & 0xFF) - 0x80;
            *(s32 *)(iv + 0x1C) = 0x3C;
        }
        ((Unkstruct_801202A0 *)p)->unk64->unkCC.val = 0;
        guess_FreeActor(p);
    } else {
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}


extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern u8 * func_8012913C(s32 arg0);
extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern u8 D_801CC7E4;
extern void guess_StartPadVibration(void *a0);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);

void func_8018E32C(void *arg) {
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
            guess_StartPadVibration(&D_801CC7E4);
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



/* func_8018E70C — ov_SC06_018 / ov_SC06_018_jr_80187AEC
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

void func_8018E70C(void *arg) {
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    extern u8 D_801CC7E4;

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
            guess_StartPadVibration(&D_801CC7E4);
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

        t = ((Unkstruct_801202A0 *)p)->unk64;
        if (t->unk36.s == ((Unkstruct_801202A0 *)p)->unkFC.s) {
            t->unkCC.val = 0;
        }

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


   /* == engine_types.h OtBlk (0x14) */

/* func_8018EB08 — ov_SC06_018 / ov_SC06_018_jr_80187AEC
 *
 * Direct structural sibling of func_8018E188 (SAME TU, banked MATCH,
 * src/ov_SC06_018/ov_SC06_018_jr_80187AEC.c:5255).  Shares VERBATIM:
 *   - the 0x60 gate + 0x1D snapshot block,
 *   - the 0x78/0x60 decrement block (AND form — see E188's @stuck note),
 *   - the 0x82&1 finisher, the C8/C9 pokes,
 *   - the two 8-iteration spawn loops (0x281 / 0x23).
 * Diverges: no leading guess_RequestSound in the 0x76<0 arm, E188's CC/D0/D4
 * particle reseed is replaced by a "hand off to the 0x64 owner" block
 * (5C/60/5E/D8/76/62 pokes + func_8018D5C0), and the else arm gains a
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
 *       $a0 (every store base + the func_8018D5C0 arg).  Spelling that as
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
extern void func_8018D5C0(void *);

void func_8018EB08(void *arg) {

    extern u8 D_801CC7E4;
    u8 *p;   /* $s1 */
    s32 e;
    s32 i;
    s32 iv;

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
            guess_StartPadVibration(&D_801CC7E4);
        }
    }

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_8018AAF4.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kSC06_033_8018AAF4.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s < 0) {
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

        {
        s32 q;
        s32 sv;
        iv = (s32)((Unkstruct_801202A0 *)p)->unk64;
        sv = *(s32 *)(iv + 0x20);
        q = iv;
        *(u16 *)(q + 0x5C) = 1;
        *(u16 *)(q + 0x60) = 0;
        sv = *(u16 *)(sv + 0x12);
        *(u16 *)(q + 0x5E) = 0x1D;
        *(s32 *)(q + 0xD8) = 0;
        *(s16 *)(q + 0x76) = -0xA;
        *(u16 *)(q + 0x62) = sv - 0x800;
        func_8018D5C0((void *)q);
        }
        guess_FreeActor(p);
    } else {
        guess_RequestSound(0x9B7, 0);
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)p)->unkC2.u = 0x10;
    }
}


// func_8018EDB0 — ov_SC06_032 / ov_SC06_032_jr_8017C24C
// Sibling of func_8018F060 (ov_SC06_018 / ov_SC06_018_jr_8017C24C, banked MATCH, same jr group
// "jr_8017C24C"). The .s is byte-identical in structure to the banked sibling: same prologue
// (SetRotMatrix/SetTransMatrix on ((s32*)param_1)[8]+0x34), same two 3-iteration RotTransSV loops
// (src[i].vx/vy from a per-overlay SVEC array selected by (param_2&1)*3, vz = -param_3[0] then
// -param_3[1]), same B4 spill-copy of param_4 into pkt[8] + pkt[9]=0x50000000, same DRAW() GTE
// macro (gte_ldv3/rtpt/stflg/stsxy3/ldv0/rtps/stflg/or-flags/stsxy/avsz4/stotz + OT-range guarded
// func_80017254 insert) repeated 3x with the shared guess_g_RenderWork+0x18 draw-mode calls. Only the
// per-overlay source-vector symbol differs (D_801CC7FC here vs D_801D1228 there); all other data
// symbols (guess_g_RenderWork, guess_g_DoubleBufferIndex, D_800A651C, D_800AE610) and callees are declared identically to
// the banked sibling, verbatim (S34/S36: reuse the byte-proven declaration + expression forms).
//
// DECLARATION SURFACE (whole-TU one-pass grep, D2):
//   * SetRotMatrix(void *a0) / SetTransMatrix(void *a0) / RotTransSV(void*,void*,void*) are ALL
//     already `extern` at this TU's file scope (lines 2637-2639) — do NOT redeclare here.
//   * guess_g_DoubleBufferIndex is `extern short guess_g_DoubleBufferIndex;` at file scope (line 2451/2453) — do NOT redeclare;
//     unsigned access is forced at the USE with `*(u16 *)&guess_g_DoubleBufferIndex` (TU's own canonical spelling,
//     already used at TU lines 2842/6033).
//   * guess_g_RenderWork, D_800A651C, D_800AE610, func_80017254, D_801CC7FC appear nowhere else in this TU
//     — declare fresh, matching the banked sibling's exact canonical shapes.
//   * func_8018EDB0 has no caller anywhere in src/ (INCLUDE_ASM stub only) — signature unconstrained.

       /* u16 source vec -> lhu */
    /* 8 bytes, align 2 */

extern void func_80017254(void *a0);
extern SVEC_8018EDB0 D_801CC7FC[];
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 D_800A651C[];
extern u8 D_800AE610[];
extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork


void func_8018EDB0(Unkstruct_801202A0 *param_1, u32 param_2, u16 *param_3, u32 param_4) {
    u8      dead[0x20];   /* 0x10 : reserved, never referenced (holds the frame at 0xC8) */
    SVECTOR_8018EDB0 scratch;      /* 0x30 */
    B8_8018EDB0 out[6];   /* 0x38 */
    u32     pkt[10];      /* 0x68 : v0..v3 + color(0x88) + code(0x8C) */
    SVECTOR_8018EDB0 rtflag;       /* 0x90 (8 bytes -> 0x94 gap) */
    s32     flag1;        /* 0x98 */
    s32     flag2;        /* 0x9C */
    s32     otz;          /* 0xA0 */
    SVEC_8018EDB0 *src;
    s32 i, oz;
    u8 *mb;
    u8 *a;

    SetRotMatrix((void *)(param_1->unk20.p + 0x34));
    SetTransMatrix((void *)(param_1->unk20.p + 0x34));

    src = &D_801CC7FC[(param_2 & 1) * 3];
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

    *(B4_8018EDB0 *)&pkt[8] = *(B4_8018EDB0 *)&param_4;
    pkt[9] = 0x50000000;

    /* face 0: verts 0,1,3,4 */
    *(B8_8018EDB0 *)&pkt[0] = out[0];
    *(B8_8018EDB0 *)&pkt[2] = out[1];
    *(B8_8018EDB0 *)&pkt[4] = out[3];
    *(B8_8018EDB0 *)&pkt[6] = out[4];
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
    ((Src_80017294 *)pkt)->unk0.v0.v[0].vz = (s16)oz;
    if (oz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 < (u32)(*(s32 *)((u8 *)&D_800A651C
            + (aD800B9A02) * 0x14) + oz * 4))) {
        func_80017254(&pkt[0]);
    }

    /* face 1: verts 1,2,4,5 */
    *(B8_8018EDB0 *)&pkt[0] = out[1];
    *(B8_8018EDB0 *)&pkt[2] = out[2];
    *(B8_8018EDB0 *)&pkt[4] = out[4];
    *(B8_8018EDB0 *)&pkt[6] = out[5];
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
    ((Src_80017294 *)pkt)->unk0.v0.v[0].vz = (s16)oz;
    if (oz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 < (u32)(*(s32 *)((u8 *)&D_800A651C
            + (aD800B9A02) * 0x14) + oz * 4))) {
        func_80017254(&pkt[0]);
    }

    /* face 2: verts 2,0,5,3 */
    *(B8_8018EDB0 *)&pkt[0] = out[2];
    *(B8_8018EDB0 *)&pkt[2] = out[0];
    *(B8_8018EDB0 *)&pkt[4] = out[5];
    *(B8_8018EDB0 *)&pkt[6] = out[3];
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
    ((Src_80017294 *)pkt)->unk0.v0.v[0].vz = (s16)oz;
    if (oz > 0 && flag1 >= 0 &&
        !((u32)&D_800AE610 < (u32)(*(s32 *)((u8 *)&D_800A651C
            + (aD800B9A02) * 0x14) + oz * 4))) {
        func_80017254(&pkt[0]);
    }
}




void func_8018F3E4(void)
{
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern s32 func_80010A08(s32);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern Blip_8018F694 D_801D0DC0[];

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
    bp = D_801D0DC0;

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


void func_8018FB5C(s32 arg0, s32 arg1, s32 arg2)
{
   /* == engine_types.h OtBlk (0x14); BLOCK scope per §94 type-carry */
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");   /* §200 alias: TU spells it `extern u8 D_800A651C[]` */
    extern s32 func_80010A08(s32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern s32 RotTransPers(s32, s32, s32 *, s32 *);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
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
    u32 mask1;
    register s32 rgb __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:sched1-hoist-sink
    register u32 tag0 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_mac1) wall:sched1-hoist-sink

    rgb = arg2;
    __asm__("" : "=r"(rgb) : "0"(rgb));   /* zero-byte 2nd SET: kills the sched1 birthing boost */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_mac1) wall:sched1-birth-boost
    temp_v0 = func_80010A08(0x10);
    *(u8 *)((u8 *)temp_v0 + 3) = 3;
    *(s32 *)((u8 *)temp_v0 + 4) = rgb;
    *(u8 *)((u8 *)temp_v0 + 7) = 0x42;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    temp_v0_2 = RotTransPers(arg0, temp_v0 + 8, &sp10, &sp14);
    if ((temp_v0_2 > 0) && (sp14 >= 0) &&
        (RotTransPers(arg1, temp_v0 + 0xC, &sp10, &sp14) > 0) && (sp14 >= 0)) {
        /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
        mask1 = 0xFFFFFF;
        bidx = &aD800B9A02;
        depth4 = temp_v0_2 * 4;
        tag0 = *(u32 *)temp_v0;
        *(u32 *)temp_v0 = (tag0 & 0xFF000000) |
            (*(u32 *)(depth4 + ((s32)aOrderingTables[*bidx].unk4.v0.org)) & mask1);
        ot = ((s32)aOrderingTables[*bidx].unk4.v0.org);
        *(u32 *)(depth4 + ot) =
            (*(u32 *)(depth4 + ot) & 0xFF000000) | ((u32)temp_v0 & mask1);
        func_80016638(&guess_g_OrderingTables[*bidx * 20], temp_v0_2, 1);
    }
}

