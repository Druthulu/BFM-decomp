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
extern u8 D_8018EE68;
extern u8 D_8018EDD8;
extern u8 D_8018EDB4;
extern u8 D_8018ED90;
extern u8 D_8018EE44;
extern u8 D_8018EE20;
extern u8 D_8018EDFC;
extern u8 D_8018ED6C;
extern void func_80145934(void);
extern u8 D_8018EEF8;
extern u8 D_8018EED4;
extern u8 D_8018EEB0;
extern u8 D_8018EE8C;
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
extern unsigned char D_8018E2F0[];
extern unsigned char D_8018E320[];
extern unsigned char D_8018E370[];
extern unsigned char D_8018E3A0[];
extern unsigned char D_8018E3D0[];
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
extern void (*D_8018E420[])(void *);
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
extern s32 D_8018E4E8[];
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
extern u8 D_8018E570[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8018E578;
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
extern int D_801D1100;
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
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s32 D_801152BC;
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern s32 func_8014FA70(Unkstruct_80126B58 *a0);
extern s32 D_801D1104;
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
extern s32 D_8018E5A8;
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
extern void (*D_8018E650[])(void);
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
extern void (*D_8018E674[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018E664;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018E688[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018E694[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018E6A4[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018E6BC[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018E6AC;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_8018E6D0[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018E6EC[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018E6DC;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018E700[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018E714[])(void);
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
extern s32 D_8018E728;
extern void (*D_8018E750[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018E730;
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
extern int (*D_8018E79C[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_8018E7A0[])(void);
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
extern unsigned short D_8018EC04[];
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
extern void (*D_8018EC14[])(void);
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
extern int D_801D1138;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018EC3C[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018EC1C;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_8018EC2C;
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
extern void (*D_8018EC7C[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018EC84[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8018EC50;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8018EC90[])(void);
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
extern u8 D_8018EC60;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801D1140;
extern s32 D_801D114C;
extern s32 D_801D1150;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018ECCC[])(s32 *);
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
extern s32 D_8018ECA0[];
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
extern s32 D_801D1148;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_8018EF1C[])(void);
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
extern char D_8018ED3C[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_8018EFC0[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018F114[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018EF30;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_8018F11C[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_8018EF40;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_8018EF60;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018F124[])(void);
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
extern void (*D_8018F14C[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8018F158[])(void);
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
extern void (*D_8018EFCC[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_8018F1FC;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018E2E0[];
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
extern unsigned char D_8018F210[];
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
extern s8 D_8018F24C[];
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
extern u16 D_8018F294;
extern u16 D_8018F296;
extern u16 D_8018F298;
extern s32 D_8018F29C;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018F2A4;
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
extern int D_8018EFB0;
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
extern void func_8015FAAC(Unkstruct_80126B58 *a0);
extern void func_8015FA78(s32 *a0);
extern s32 func_801612B8(void *a0, s32 a1);
extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void func_8015FAE8(void *arg0);
extern void func_8015FCC8(void *param_1);
extern unsigned int D_8018F328[];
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
extern void (*D_8018F3D8[])(void);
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
extern u16 D_8018F408[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018F46C;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801D1158[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018F490[])(void);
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
extern int D_801D11B0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018F4D8[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018F4C8;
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
extern char D_801D09C4[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018F4E0[])(void);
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
extern void (*D_8018F534[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018F4FC;
extern s16 D_8018F530;
extern s16 D_8018F52E;
extern s16 D_8018F52C;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018F540[])(void);
extern void func_80164BA0(Unkstruct_80126B58 *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801D1210;
extern u8 D_801D1211;
extern u8 D_801D1212;
extern u8 D_801D1213;
extern u8 D_801D1214;
extern u8 D_801D1215;
extern u8 D_801D1216;
extern u8 D_801D1217;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018F550[])(void);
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
extern s32 D_801D1250;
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
extern void (*D_8018F594[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018F610[];
extern s32 D_8018F630[];
extern u8 D_8018F6AC[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018F6CC[];
extern u8 D_8018F6EC[];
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
extern void (*D_8018F788[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018F804[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801D09D4;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018F810[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018F818[])(void);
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
extern void (*D_8018F8E0[])(void);
extern void func_80166618(void *a0);
extern void (*D_8018F8F0[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018F900[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018F90C[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018F86C[];
extern u8   D_8018F880[];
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
extern Blk20 D_800AE620;
extern s32  RotMatrixX(s32 a0, void *a1);
extern void func_80168664(Unkstruct_8011D030 *arg0);
extern void (*D_8018F924[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018F92C[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018F934[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018F93C[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018F944[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018F94C[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018F954[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8018FA08[])(void);
extern void func_80169B80(Unkstruct_80126B58 *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018FA10[])(void);
extern void func_80169F00(void *a0);
extern char D_8018F9C0[];
extern char D_8018F980[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8018FA48[])(void);
extern void func_8016A020(Unkstruct_80126B58 *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018FA54[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018FA9C[])(void);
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
extern void (*D_8018FB18[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801D1570;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018FB0C[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018FB50[];
extern unsigned short D_8018FB58[];
extern unsigned short D_8018FB60[];
extern unsigned char D_801D1578[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801D1570;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8018FB68[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801D16AC;
extern M2C_UNK D_801D16B0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801D1638;
extern void (*D_8018FB98[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801D16B4[];
extern u8 D_801D16BC[];
extern u8 D_801D166C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018FBA0[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018FBBC[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_8018FBC4[])(void);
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
extern void (*D_8018FC2C[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018FBD0;
extern u8 D_8018FBDC;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018FC60[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8018FC68[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018FCBC[])(void);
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
extern u16 D_8018FCF0[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018FCE0[];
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
extern s32 D_8018FD0C;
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
extern void (*D_8018FD84[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018FD8C[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018FD94[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018FD9C[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018FDA4[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018FDAC[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_8018FDB8[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018FDC4[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018FDD0[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018FDE0[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018FDF0[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_8018FDF8[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018FE00[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_8018FE08[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018FE10[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8018FE18[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018FE20[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8018FE28[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018FE30[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8018FE38[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018FE40[])(void);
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
extern void (*D_8018FE48[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018FE50[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8018FE58[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018FE60[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8018FE68[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018FE70[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8018FE78[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018FE80[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8018FE88[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018FE90[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8018FE98[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018FEA0[])(void);
extern void func_801714E4(void *a0);
extern B16 D_800A5E98;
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
extern void (*D_8018FEE4[])(void);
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
extern M2C_UNK D_8018FEA8;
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
extern SVECTOR D_80126B38;
extern s16 D_80126B3E;
extern void func_80173460(s32 a0, SVECTOR *a1);
extern void func_801734BC(s32 arg0, SVECTOR *_unused1);
extern void (*D_8018FF14[])(void);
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
extern void (*D_8018FF50[])(void);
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
extern void (*D_8018FFA8[])();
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
extern void (*D_8018FFB8[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018FFC0[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_80190128[])();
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
extern void (*D_80190134[])();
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
extern M2C_UNK D_801D0C1C;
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
extern s16 D_801D2668;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801D1DF0;
extern short D_801D26DC;
extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80178D18(void);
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
extern s32 D_801D221C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801D2244;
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
extern s16 D_801D2200;
extern s32 func_8017A3B0(void);
extern short D_801D223C;
extern short D_801D2238;
extern void func_800D0CA0(int);
extern int func_8001AAA0(s32 arg0);
extern int func_800D0CE0(void);
extern int func_8017A3D8(void);
extern s32 func_8017AD0C(s32 arg0);
extern s32 func_8017AD0C(s32);
extern s32 func_8017ADE8(s32 a0);
extern s32 func_8017AE08(void);
extern void func_8017B0E4(int param_1, int param_2);
extern s16 D_801D2204;
extern u16 D_801D2284;
extern u16 D_801D2286;
extern u16 D_801D2288;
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
extern s16 D_801D227C;
extern s16 D_801D227E;
extern s16 D_801D2280;
extern s16 D_801D2274;
extern s16 D_801D2276;
extern s16 D_801D2278;
extern void func_8017B7A8(void *arg0);
extern s16 D_801D2294;
extern s16 D_801D2296;
extern s16 D_801D2298;
extern s16 D_801D229C;
extern s16 D_801D229E;
extern s16 D_801D22A0;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801D228C;
extern short D_801D228E;
extern short D_801D2290;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801D224C[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801D2248)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80190310[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_8019042C[])(void);
extern void func_8017C8B8(void *a0);
extern void (*D_80190484[])(void);
extern void func_8017CD10(Unkstruct_80126B58 *a0);
extern void (*D_80190498[])(void);
extern void func_8017D33C(void *a0);
extern void (*D_801904AC[])(void);
extern void func_8017D5DC(void *a0);
extern void (*D_8019068C[])(void);
extern void func_80181CE0(void *a0);
extern s32 func_80181D60(void);
extern void (*D_80190694[])(void);
extern void func_80181D84(void *a0);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);
extern s32 func_80181E00(u8 *a0);
extern void (*D_801906A0[])(void);
extern void func_80181E9C(void *a0);
extern void (*D_801906AC[])(void);
extern void func_80181F4C(void *a0);
extern void (*D_801906B4[])(void);
extern void func_8018200C(void *a0);
extern s32 func_80182084(void);
extern s32 func_800D1EBC(void);
extern void func_801820EC(void);
extern M2C_UNK D_801906C4;
extern void func_8018210C(void);
extern void func_80182134(void);
extern void (*D_801906DC[])(void);
extern void func_8018215C(u8 *a0);
extern void func_801821E0(void);
extern Unkstruct_8011D030 *func_8014C050(void *arg0, s32 arg1);
extern void func_8018222C(void *a0);
extern s32 D_801906D4;
extern void func_80182268(void);
extern void (*D_801906F4[])(void);
extern void func_80182290(Unkstruct_80126B58 *a0);
extern void func_80182368(void);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8018268C(void *a0);
extern void func_8018242C(void);
extern void func_801824C4(void);
extern void func_8018255C(void);
extern void func_801825F4(void);
extern void (*D_801906FC[])(void);
extern void func_80182B48(Unkstruct_80126948 *param_1, s16 *param_2);
extern void func_801828B8(s32 a0);
extern void func_80182A98(s32 a0);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_80182CE0(void *a0);
extern void func_8013B7F4(s32 arg0, s32 arg1);
extern s32 D_80190744[];
extern void func_80182CE8(s32 param_1);
extern s32 func_80182E2C(void);
extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_8002D59C(s32 a0, u16 a1, s32 a2);
extern void func_80182E4C(s32 a0);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern void func_801830E4(void *arg0);


#include "common.h"

void func_8018326C(s32 a0) {
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
    extern u16 D_801A3EC0[];
    extern u16 D_801A3EC2[];
    extern u16 D_801A3EC4[];
    extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    extern s32 rand(void);

    extern u8 D_801A3C24[];
    extern u8 D_801A3CE4[];
    extern u8 D_801A3D6C[];
    extern u8 D_801A3E2C[];
    extern u8 D_801A3F10[];
    extern u8 D_801A3F34[];
    extern u8 D_801A3BE8[];
    extern u8 D_801A3F20[];
    extern u8 D_801A3F2C[];

    s32 v0;
    s16 sVar1;
    Unkstruct_801202A0 *uVar3;
    u32 uVar5;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_ClearVelocityAndSetGravity((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A3EC0[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    *(u16 *)(a0 + 0x16) = D_801A3EC2[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A3EC4[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 0:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A3C24);
        guess_StartActorSequence(a0, (s32)D_801A3CE4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 1:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A3D6C);
        guess_StartActorSequence(a0, (s32)D_801A3E2C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        CAST_SIGN(u8 *, a0, 0x58) = D_801A3F10;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_091_80183C5C.unkAE = -9;
        CAST_SIGN(u8 *, a0, 0xBC) = D_801A3F34;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        CAST_SIGN(u8 *, a0, 0x78) = D_801A3BE8;
        CAST_SIGN(u32, a0, 0xC4) |= 2;
        uVar3 = guess_SpawnActor(0x12F, 4, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = uVar3;
        break;
    case 2:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A3C24);
        guess_StartActorSequence(a0, (s32)D_801A3CE4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        break;
    case 3:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A3D6C);
        guess_StartActorSequence(a0, (s32)D_801A3E2C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 6;
        break;
    case 4:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A3F20);
        guess_StartActorSequence(a0, (s32)D_801A3F2C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000000;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x3C00;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x3C00;
        break;
    case 5:
        guess_InitModelObjectKind3(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801A3C24);
        guess_StartActorSequence(a0, (s32)D_801A3CE4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_091_80183C5C.unk100 = ((Unkstruct_801202A0 *)a0)->unk64->unkFE.s * 6;
        sVar1 = ((Unkstruct_801202A0 *)a0)->unk64->unk70.s;
        if (sVar1 == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x60) - 0x60;
            sVar1 = (rand() % 0x60) - 0x40;
        } else {
            if (sVar1 != 6) {
                break;
            }
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = (rand() % 0x60) - 0x30;
            *(s16 *)(a0 + 0x16) = (rand() % 0x20) - 0x20;
            sVar1 = (rand() % 0x60) - 0x50;
        }
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = sVar1;
    }
    uVar5 = rand();
    ((Unkstruct_801202A0 *)a0)->unk94.s = uVar5 & 0xF;
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
}




extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

#define SHARED_FN func_80183718
#include "../shared/ov/cls_c1e849705c1e.h"
#undef SHARED_FN


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);

void func_801838AC(void *a0)
{
    u16 sv0[4];
    u16 sv1[4];
    s32 flag[4];
    s32 cnt;
    s32 tmp;
    s32 m;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s == *(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x36)) {
        if ((((Unkstruct_801202A0 *)a0)->unk64->extD.kSC02_035_80181E98.unk100.u & 0x4000) == 0) {
            goto low;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u - 0x200;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u - 0x200;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) >= 0x200) {
            goto tail;
        }
        guess_SpawnActorType1C((s32)a0, 0);
    }
    guess_FreeActor(a0);
    return;

low:
    cnt = CAST_SIGN(u16, (s32)a0, 0x100) - 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_091_80183C5C.unk100 = cnt;
    if ((s16)cnt < 9) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_091_80183C5C.unk100 = 0x18;
        if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 5) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 96 - 0x60;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 56 - 0x2C;
        } else if (*(s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x70) == 6) {
            ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = rand() % 56 - 0x1C;
            *(s16 *)((s32)a0 + 0x16) = rand() % 32 - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = rand() % 128 - 0x60;
        }
    }
    tmp = ((Unkstruct_801202A0 *)a0)->extD.kSC03_091_80183C5C.unk100;
    if (tmp < 0x10) {
        s32 g1;                       /* per-arm local: §5a cross-jump barrier, see header */
        g1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk1A.u = tmp * 0x300;
        ((Unkstruct_8001C9D0 *)g1)->head.unk18.w.unk18.u = tmp * 0x300;
    } else {
        s32 g2;                       /* per-arm local: §5a cross-jump barrier, see header */
        g2 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk1A.u = (0x20 - tmp) * 0x300;
        ((Unkstruct_8001C9D0 *)g2)->head.unk18.w.unk18.u = (0x20 - tmp) * 0x300;
    }

tail:
    {
        s32 msk;
        msk = 0x80000000;             /* HOISTED OUT OF THE ARM ON PURPOSE — see header (3) */
        if (*(s32 *)(*(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x4) < 0) {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= msk;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) &= 0x7FFFFFFF;
        }
    }

    CAST_WIDTH(s32, (s32)a0, 0x4) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x4);
    CAST_WIDTH(s32, (s32)a0, 0x8) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x8);
    CAST_WIDTH(s32, (s32)a0, 0xC) = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0xC);

    sv0[0] = ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u;
    sv0[1] = *(u16 *)((s32)a0 + 0x16);
    sv0[2] = ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u;

    m = *(s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 0x20) + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(sv0, sv1, flag);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv1[2];
}



extern s32 func_8012D624(Unkstruct_801202A0 *a0, s32 arg1, s32 arg2);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80183C5C(void *a0) {

    extern void (*D_801A3F44[])(void);
    extern u16 D_80126B96;
    s32 t;
    u16 *q;

    D_801A3F44[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) >= 0) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            if (func_8012D624(a0, 0x1c, 0xa) == 1) {
                q = &D_80126B96;
                *q |= 0x200;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
            if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
                t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
                if (t == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
                    guess_SpawnActor(0x12f, 3, (s32)a0);
                }
            }
        }
    }
}



extern void (*D_801A3FF0[])(void);

void func_80183D48(void *a0) {
    D_801A3FF0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_801A40A4[])(void);

void func_80183D84(void *a0) {
    D_801A40A4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80183DC0(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s &= 0xC800;
    }




extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80183DD8(s32 a0) {

    extern u8 D_801A3B24[];
    extern u8 D_801A3B04[];
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 D_8018CC5C[];
    s32 t;

    if (guess_InitActorModel(a0, (s32)D_801A3B24) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        t = ((Unkstruct_801202A0 *)a0)->unkC4;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A3B04;
        ((Unkstruct_801202A0 *)a0)->unkC4 = t | 0x2;

        guess_StartActorSequence(a0, (s32)D_8018CC5C);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;

        guess_SpawnActor(0x164, 0x555, a0);
        guess_SpawnActor(0x164, 0xAAA, a0);
        guess_SpawnActor(0x164, 0x1000, a0);
    }
}



void func_80183E7C(void *a0) {
        void *a1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u += ((Unkstruct_801202A0 *)a0)->unkFC.u;
    }




extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80183E98(void *a0) {

    extern u8 D_8018CC5C[];
    extern u8 D_801A3BE8[];
    extern u8 D_801A3B04[];
    if (guess_InitActorModel((s32)a0, (s32)D_801A3BE8) != 0) {
        void *a2 = CAST_SIGN(void *, (char *)a0, 0x20);

        CAST_WIDTH(s32, (char *)a2, 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;

        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A3B04;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;

        guess_StartActorSequence((s32)a0, (s32)D_8018CC5C);

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    }
}


extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);


#define SHARED_FN func_80183F1C
#include "../shared/ov/cls_18dbf2c0dc17.h"
#undef SHARED_FN




void func_80183F58(void *a0)
{
    u16 v = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (v != 0x1D) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0x7;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
    }
    ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
}



extern s32 func_8012CBCC(s32 a0);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);

void func_80183F88(s32 a0) {
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unk70.s;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((void (*)(void*, s32, s32))func_8012E688)((void *)a0, 0xBA2, 0);
        } else {
            void *p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            ((Unkstruct_8001C9D0 *)p)->head.unk4.s |= 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        }
    }
}



extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);

void func_8018400C(s32 a0) {

    extern u8 D_801A3EB4[];
    extern s16 D_80126CB6;
    s32 r;

    if (guess_DistSqToPlayer(a0) > 0x63FFF) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B864(a0), 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A3EB4);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((D_80126CB6 - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0)) {
            *(s16 *)(a0 + 0x16) = -0x18;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}



extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_801840D0(void *a0) {

    extern u16 D_801A3EC0[];
    extern u16 D_801A3EC2[];
    extern u16 D_801A3EC4[];
    void *a1;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
        a1 = CAST_SIGN(void *, (s32)a0, 0x20);
        CAST_WIDTH(u32, (s32)a1, 0x4) &= 0x7fffffff;
        func_8012E688(a0, 0x679, 0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A3EC0[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)((s32)a0 + 0x16) = D_801A3EC2[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A3EC4[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
    }
}




extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 func_80143970(void *a0);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);

#define SHARED_FN func_801841B0
#include "../shared/ov/cls_a9cb371dedc3.h"
#undef SHARED_FN



extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);

void func_80184220(s32 a0) {

    extern u8 D_801A3EB4[];
    s16 sp10[3];
    s32 r;

    if (guess_DistSqToPlayer(a0) <= 0x38400) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          func_8012B70C(sp10, (s16 *)(a0 + 0x88)), 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        guess_SetVelocityXZFromLocal(a0, (s32)D_801A3EB4);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((Unkstruct_801202A0 *)a0)->unk14.val +
            ((CAST_SIGN(s16, a0, 0x8A) - CAST_SIGN(s16, a0, 0xA)) << 8);
        if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x8000) {
            *(s16 *)(a0 + 0x16) = -4;
            ((void (*)(s32, s32, s32))func_8012E688)(a0, 0xBA2, 0);
        }
    }
}


void func_801842FC(void *arg0) {
}


/* func_80184304 — per-frame entity tick:
 *  - decrement the timer at 0x1C if non-zero
 *  - fade the two u16 colour/alpha words at +0x18 / +0x1A of the display record
 *    hanging off 0x20 by 0x100 each
 *  - once the second one drops to <= 0x80, tear the entity down
 *
 * §71 sibling-first: DEFINE_func_801319E0() (engine_core.h L17451) is the same
 * `func_8002A04C(arg0); guess_FreeActor((void *)arg0);` teardown tail with arg0
 * living in $s0 across the calls — signature and casts copied from it.
 */

extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80184304
#include "../shared/ov/cls_f04182b14800.h"
#undef SHARED_FN



extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);


void func_801843BC(s32 a0) {

    extern u8 D_801A3F7C[];
    extern u8 D_8018CC5C[];
    extern u16 D_801A3FB0[];
    extern u16 D_801A3FB2[];
    extern u16 D_801A3FB4[];
    extern s16 D_801A3FB6[];
    if (guess_InitActorModel(a0, (s32)D_801A3F7C) != 0) {
        guess_StartActorSequence(a0, (s32)D_8018CC5C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = D_801A3FB0[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        *(u16 *)(a0 + 0x16) = D_801A3FB2[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = D_801A3FB4[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_801A3FB6[((Unkstruct_801202A0 *)a0)->unkFC.s * 4];
        guess_SpawnActorNoArg(0x1C4, a0);
    }
}




extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012DFD4(u8 *a0);

void func_80184480(s32 a0) {
    s32 t;

    func_8012CBA4(a0);
    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x6;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
    }
    func_8012DFD4((u8 *)a0);
}



extern s32 func_8012DFD4(u8 *a0);

void func_801844D4(s32 a0) {

    extern s16 D_801A3FB6[];
    s32 a1 = a0;
    s32 t = ((Unkstruct_801202A0 *)a1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a1)->unk1C.s = t;
    if (t == 0) {
        s16 idx = ((Unkstruct_801202A0 *)a1)->unkFC.s;
        s32 val = D_801A3FB6[idx * 4];

        ((Unkstruct_801202A0 *)a1)->unk10.i.hi.s = -CAST_SIGN(u16, a1, 0x12);
        ((Unkstruct_801202A0 *)a1)->unk14.i.hi.s = -CAST_SIGN(u16, a1, 0x16);
        ((Unkstruct_801202A0 *)a1)->unk18.i.hi.s = -CAST_SIGN(u16, a1, 0x1A);
        ((Unkstruct_801202A0 *)a1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a1)->unk1C.s = val;
    }
    func_8012DFD4((u8 *)a0);
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 rand(void);


void func_80184550(s32 param_1)
{

    extern u8 D_801A3FFC[];
    extern u8 D_801A405C[];
    s32 v0;
    s16 sVar1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObjectKind3(v0, (s32)D_801A3FFC);
        guess_StartActorSequence(param_1, (s32)D_801A405C);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = rand() & 7;
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        if ((u32)(CAST_SIGN(u16, param_1, 0x70) - 1) >= 0x6fff) {
            ((Unkstruct_801202A0 *)param_1)->unk70.s = rand() & 0x77ff;
            sVar1 = 2;
        } else {
            sVar1 = 1;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = sVar1;
    }
}



extern s32 rand(void);
extern s32 rsin(s32 a0);

void func_80184634(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}



extern s32 rand(void);
extern s32 rsin(s32 a0);

void func_80184700(s32 a0) {
    s32 t;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_801202A0 *)a0)->unkFE.s += 0x40;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s >= 0x800) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0x1F;
            ((Unkstruct_801202A0 *)a0)->unk70.s = rand() & 0x77FF;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk4.s |= 0x80000000;
        }
        t = (((Unkstruct_801202A0 *)a0)->unk70.s * rsin(((Unkstruct_801202A0 *)a0)->unkFE.s)) >> 12;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.s =
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.s = t + 0x800;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    }
}



extern void (*D_801A5F24[])(void);

void func_801847D8(void *a0) {
    D_801A5F24[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80184814(s32 a0) {
    extern void func_8013B7AC(s32 a0);
    s32 i;
    for (i = 0; i < 3; i++) {
        func_8013B7AC(i);
    }
    *(u16 *)(a0 + 2) += 1;
    *(s32 *)(a0 + 0xCC) = 0;
}



extern void func_8013B7AC(s32 a0);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 func_80184A40(s32 a0);
extern void func_80184A98(s32 a0, s32 a1);
extern void func_80184AE4(VECTOR *a0, s32 a1);

void func_8018486C(s32 a0) {

    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    s32 i;
    s32 v1;
    s32 val1;
    s32 val2;
    u8 *cur;
    u8 *best1;
    u8 *best2;
    s32 flag;
    s32 t;
    s32 pad[2];

    best1 = 0;
    best2 = 0;
    flag = 0;
    t = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (t != 0) {
        func_80184AE4(t + 4, 0);
    } else {
        func_8013B7AC(0);
    }

    cur = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, cur += 0x10C) {
        if (func_80184A40((s32)cur) == 1) {
            val1 = func_8012BD14((s32)cur);
            best1 = cur;
            flag = 1;
            break;
        }
    }
    if (!flag) {
        func_8013B7AC(1);
        func_8013B7AC(2);
        return;
    }

    flag = 0;
    for (; i < 0x60; i++, cur += 0x10C) {
        if (func_80184A40((s32)cur) == 1) {
            val2 = func_8012BD14((s32)cur);
            best2 = cur;
            flag = 1;
            break;
        }
    }
    if (!flag) {
        func_80184A98((s32)best1, 1);
        func_8013B7AC(2);
        return;
    }

    for (; i < 0x60; i++, cur += 0x10C) {
        if (func_80184A40((s32)cur) == 1) {
            v1 = func_8012BD14((s32)cur);
            if (v1 < val1) {
                best2 = best1;
                best1 = cur;
                val2 = val1;
                val1 = v1;
            } else if (v1 < val2) {
                best2 = cur;
                val2 = v1;
            }
        }
    }
    func_80184A98((s32)best1, 1);
    func_80184A98((s32)best2, 2);
}




s32 func_80184A40(a0)
s32 a0;
{
    if ((((Unkstruct_801202A0 *)a0)->unk0 == 0x1E8) || (((Unkstruct_801202A0 *)a0)->unk0 == 0x19E)) {
        return 1;
    }
    if ((((Unkstruct_801202A0 *)a0)->unk0 == 0x178) && (*(s32 *) (((Unkstruct_801202A0 *)a0)->unk20.p + 4) >= 0)) {
        return 1;
    }
    return ((Unkstruct_801202A0 *)a0)->unk0 == 0x1AA;
}


extern void func_80184AE4(VECTOR *a0, s32 a1);
extern void func_80184B28(s32 a0, s32 a1, s32 a2);

void func_80184A98(s32 a0, s32 a1)
{
    if ((((Unkstruct_801202A0 *)a0)->unk0 != 0x178) && (((Unkstruct_801202A0 *)a0)->unk0 != 0x1E8)) {
        func_80184AE4(a0 + 4, a1);
    } else {
        func_80184B28(a0 + 4, a1, 0xC0);
    }
}


extern void func_8013B598(s32 a0, u16 *a1);

#define SHARED_FN func_80184AE4
#include "../shared/ov/cls_90253c91f7aa.h"
#undef SHARED_FN




void func_80184B28(s32 a0, s32 a1, s32 a2) {
    u16 sp[3];
    sp[0] = HIHU(((VECTOR *)a0)->vx);
    sp[1] = HIHU(((VECTOR *)a0)->vy);
    sp[2] = HIHU(((VECTOR *)a0)->vz);
    func_8013B6A0(a1, sp, a2);
}


void func_80184B6C(void *arg0) {
}


extern void func_80185840(void *a0);

void func_80184B74(void *a0) {

    extern void (*D_801A5FB0[])(void);
    D_801A5FB0[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE4 & 0xF) == 0) {
            func_80185840(a0);
        }
    }
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern u8 D_801A5F3C[];
extern u8 D_801A5F80[];
extern u8 D_801A89B0[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80184BF0(arg0)
s32 arg0;
{
    extern s32 rand(void);
    extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    extern u8 D_801A5F3C[];
    extern u8 D_801A5F80[];
    extern u8 D_801A89B0[];

    if (guess_InitActorModel(arg0, (s32)D_801A5F3C) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        CAST_SIGN(u8 *, arg0, 0xBC) = D_801A5F80;
        CAST_SIGN(u32, arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 = -((rand() % 8 + 8) << 16);
        guess_StartActorSequence(arg0, (s32)D_801A89B0);
        ((Unkstruct_801202A0 *)arg0)->unkCC.a = guess_SpawnActor(0x178, ((Unkstruct_801202A0 *)arg0)->unk70.s, arg0);
        if (CAST_SIGN(u16, arg0, 0x70) & 1) {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        }
    }
}


extern s32 rand(void);
extern void func_8012B200(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80184CBC
#include "../shared/ov/cls_640487f29081.h"
#undef SHARED_FN



/* func_80184D6C — ov_SC03_090, 82 ins.
 * Banked twin (seed_ref): ov_SC02_035:func_801834BC (0.7356 sim) — same opening block
 * (func_80185730 out-buffer copy, sh 0x10, guess_GetAngleStepToward damage calc, sh/lhu accumulate
 * at 0x12, guess_SetForwardVelocity, func_8012CBF4). This target diverges from the twin after that:
 *   - guess_SetForwardVelocity's second arg reads *(s32*)(a0+0xE0), NOT a0+0xE4 (twin's field).
 *   - the guard chain is guess_TickWaitTimer -> func_801858AC -> func_80185800 -> func_8012BE54,
 *     not the twin's guess_TickWaitTimer -> (a0+0xE0==0) -> func_80183F14.
 *   - the tail (on func_8012BE54(a0) > 0x8000) sets a0+0x1C = rand()%60+0x78 and
 *     a0+0xFE = rand()%32+0xA, matching the sibling func_80183394's else-branch pattern
 *     (rand()%60+0x78) and func_8018362C's *(a0+0xFE)=rand()%32+10 pattern verbatim, just
 *     spelled with the target's own magic-multiply (0x88888889) codegen for %60.
 *   - otherwise (<=0x8000) it sets a0+0x2 = 8 (state) and returns.
 *
 * Declarations: none of func_80185730/guess_GetAngleStepToward/guess_SetForwardVelocity/func_8012CBF4/
 * guess_TickWaitTimer/func_801858AC/func_80185800/func_8012BE54 have a FILE-SCOPE declaration
 * before this function's INCLUDE_ASM position (line 5601) in the destination TU, so all
 * are declared block-scope here using the canonical forms found used LATER in the same TU:
 *   func_80185730  -> src/ov_SC03_090/..._8017CA80.c:5646 `void func_80185730(s32 out, s32 a1, s32 a2)`
 *   guess_GetAngleStepToward  -> :5123/5201/6380  `s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2)`
 *   guess_SetForwardVelocity  -> :5643/6087/6377  `void guess_SetForwardVelocity(s32 a0, s32 a1)`
 *   func_8012CBF4  -> :5638/6601       `void func_8012CBF4(s32 a0)` (canonical void; cast at use site when $v0 is read — not needed here)
 *   guess_TickWaitTimer  -> :5640/6381/6603  `s32 guess_TickWaitTimer(s32 a0)`
 *   func_8012BE54  -> project-canonical (ov_SC03_099 etc, and THIS TU at :6518) `void func_8012BE54(s32 a0)`,
 *                     with the return value recovered via a function-pointer cast AT THE CALL SITE —
 *                     the exact pattern already used in this same TU at :6539
 *                     `((s32 (*)(s32))func_8012BE54)(ent)`.
 *   func_801858AC  -> DEFINED further down THIS SAME TU (:5788) as `s32 func_801858AC(void)`
 *                     (it ignores its incoming register — the body only reads a global). The
 *                     target's call site still loads $a0=s0 before the jal, so the call-site
 *                     declaration must NOT be the real (void) prototype (that would drop the
 *                     arg-setup instruction and lose an instruction) — declared here K&R
 *                     no-prototype `extern s32 func_801858AC();` so `func_801858AC(a0)` still
 *                     compiles and still emits the $a0 move, byte-identical to the (void)
 *                     definition once linked (index_gap: this K&R-vs-void split for an
 *                     ignored-but-still-passed argument, inside the SAME TU as the real def).
 *   func_80185800  -> INCLUDE_ASM in this TU only (:5758), no prototype anywhere else in the
 *                     tree; typed by use: pointer arg, s32 return compared against 1.
 */

extern s32 rand(void);

void func_80184D6C(s32 a0)
{
    extern s32 * func_80185730(s32 *a0, s32 a1, s32 a2);
    extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
    extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 func_8012CBF4(s32 a0);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern s32  func_801858AC(void);
    extern s32  func_80185800(Unkstruct_801202A0 *a0);
    extern s32 func_8012BE54(s32 a0);

    s32 sp10[2];
    s32 t;
    s32 r;

    func_80185730(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                       ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        if (KR_AS(s32, func_801858AC)(a0) != 1) {
            if (func_80185800(a0) == 1) {
                if (((s32 (*)(s32))func_8012BE54)(a0) <= 0x8000) {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 60 + 0x78;
                    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 0xA;
                }
            }
        }
    }
}


void func_80184EB4(s32 a0)
{
    extern s32 func_8012CBF4(s32 a0);
    extern s32  func_80013478(s32 a0, s32 a1);

    s32 s0 = a0;

    func_8012CBF4(a0);
    if (func_80013478(s0 + 4, s0 + 0x88) < 0x101) {
        *(s16 *)(*(s32 *)(s0 + 0x20) + 0x10) = 0;
        *(s16 *)(s0 + 2) = 4;
    }
}


extern s16 D_80126CBA;
extern s32 func_801858AC(void);
extern s32 func_8012BE54(s32 a0);

void func_80184F08(param_1)
s32 param_1;
{
    if (((s32 (*)(s32))func_8012BE54)(param_1) <= 0x40000 && D_80126CBA == 0 && KR_AS(s32, func_801858AC)(param_1) == 0) {
        *(s16 *)(param_1 + 2) = 5;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 * func_80185730(s32 *a0, s32 a1, s32 a2);

void func_80184F68(a0)
s32 a0;
{
    s32 rin;
    s16 sp10[3];
    s32 sp18[2];
    s32 t;
    s32 u;

    func_8012B0B4((unsigned int *)sp18,
                  guess_g_PlayerModelPtr->head.unk10.w.unk12.s + 0x800,
                  ((s16)rin % 128) + 0x100);

    t = sp18[0];
    sp10[1] = -0x20;
    sp10[0] = t;
    sp10[2] = t >> 16;
    func_80185730((s32)sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((u8 *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x20000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}



/* func_8018504C — ov_SC03_089 (ov_SC03_089_jr_8017CA80), 154 ins, jtbl_801C53E4 (5 entries,
 * minval 0 / maxval 4 — `lhu` + `sltiu 5`, so the switch expression is UNSIGNED and neither
 * §162a2's leading nor §162a1/§162a3's trailing empty-case tell applies).
 *
 * Decl provenance (§161c) — forms copied VERBATIM from the destination TU where it already
 * declares the callee ABOVE this function's INCLUDE_ASM (src/…/ov_SC03_089_jr_8017CA80.c:5332):
 *   guess_RequestSound   TU:59 / 3984 / 4018   `extern void guess_RequestSound(s32 a0, s32 a1);`   (visible)
 *   guess_UpdateActorModelMatrix   TU:2523 / 4913        `extern void guess_UpdateActorModelMatrix(s32 a0);`           (visible)
 *   guess_SetForwardVelocity   TU:5635 (BELOW)       same canonical form, so it agrees, not conflicts
 *   func_80185704   TU:5351 (BELOW)       DEFINED `s32 func_80185704(s32 arg0)` — agrees
 *   func_80185730   TU:5356 (BELOW)       INCLUDE_ASM only, no decl to conflict with
 * func_8012CBF4 / guess_TurnStepToTarget / guess_TickWaitTimer / func_8012B200 / func_8012B77C / D_801A5F78
 * are not declared anywhere in the host TU; the forms below are the project-canonical ones
 * (ov_SC03_099_jr_8012ACE0.c:1688, :353, ov_SC03_099_jr_801380E0.c:272, …).
 *
 * THE SHAPE THAT COSTS THE MATCH — the shared `.L801846F4` tail is a CROSS-JUMP, not a `break`.
 * Case 0 (both arms) and case 3 each end `lhu $v0,0x34; addiu $v0,$v0,1` and only the STORE
 * `sh $v0,0x34($s0)` is shared. Spelling that with a switch-scope `s16 nv; … break;` + a single
 * post-switch `*(s16*)(a0+0x34) = nv;` compiles to 152 ins / 113 mismatched: one shared pseudo
 * makes case 3's `lhu` land in $v1 (`addu $2,$3,1`), which breaks jump.c's minimum=1 path
 * (find_cross_jump(insn, JUMP_LABEL(insn), 1) — jump.c:1978) against case 3's trailing `addiu`,
 * so the minimum=2 jump_chain path fires instead and welds case-0 arm1 into arm2 (a 3-insn tail
 * at a new label) — a merge the target does not have. Written LONGHAND (each arm stores 0x34
 * itself and `return`s), every arm gets its own single-block temp, all of them land in $v0, and
 * the compiler makes exactly the target's merge. Cf. §162h's floor law read from the other side:
 * here the source-level factoring is what has to be REMOVED. */

extern s32 func_8012CBF4(s32 a0);   /* canonical `void`; $v0 is used in case 0 -> cast at the site */
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern s32 * func_80185730(s32 *a0, s32 a1, s32 a2);
extern s32  func_80185704(s32 arg0);

void func_8018504C(s32 a0) {

    extern u8 D_801A5F78[];
    s32 sp10[4];   /* 0x10: the func_8012B77C "to" record — fields at +0x2/+0x6/+0xA */
    s32 sp20[2];   /* 0x20: the 8-byte out buffer shared by func_80185730 and func_8012B77C */
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            return;
        } else {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC03_089_80183FF0.unk100 >= CAST_SIGN(s16, a0, 0xA)) {
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC03_089_80183FF0.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            return;
        }

    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 6);
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        func_8012B200((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_RequestSound(0x6FF, 0);
        return;

    case 2:
        func_80185730((s32)sp20, a0, (s32)D_801A5F78);
        t = sp20[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x80000);
        func_8012CBF4(a0);
        if (func_80185704(a0) != 1) {
            if (guess_TickWaitTimer(a0) == 0) {
                return;
            }
        }
        CAST_ALIAS(s16, a0, 0x34) = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        *(s16 *)((s32)sp10 + 0x2) = ((Unkstruct_801202A0 *)a0)->unk88.u;
        *(s16 *)((s32)sp10 + 0x6) = CAST_ALIAS(u16, a0, 0x8A);
        *(s16 *)((s32)sp10 + 0xA) = CAST_ALIAS(u16, a0, 0x8C);
        func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);
        t = sp20[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
        guess_UpdateActorModelMatrix(a0);
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x80000);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
        return;

    case 3:
        func_8012CBF4(a0);
        if (guess_TickWaitTimer(a0) == 0) {
            if (CAST_SIGN(s16, a0, 0xA) >= CAST_SIGN(s16, a0, 0x8A)) {
                return;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;

    case 4:
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        /* fall through */
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        return;
    }
}


/* Declarations copied VERBATIM from the destination TU (src/ov_SC03_090/ov_SC03_090_jr_8017CA80.c)
 * where they are already established for the near-identical sibling func_801841A4's case 2
 * (same sp10[4]/sp20[2] shared-buffer idiom, same func_8012B77C "to" record):
 *   guess_TickWaitTimer   TU:5640   extern s32  guess_TickWaitTimer(s32 a0);
 *   guess_UpdateActorModelMatrix   TU:5644 / 2523 / 4913   extern void guess_UpdateActorModelMatrix(s32 a0);
 *   guess_SetForwardVelocity   TU:5643 / 5635   extern void guess_SetForwardVelocity(s32 a0, s32 a1);
 *   func_8012B77C   TU:5645   extern s32  func_8012B77C(s32 out, s32 from, s32 to);
 *   func_8012B0B4   TU:6779   extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
 *   guess_ShowObjectModel   TU:6520   extern void guess_ShowObjectModel(u8 *a0);
 *   guess_StartActorSequence   TU:7157   extern void guess_StartActorSequence(s32 a0, s32 a1);
 * D_801A89B0 is not declared in this TU; other overlays (ov_SC03_113) know it as a 10-entry
 * s32/fnptr array, but here only its ADDRESS is taken (passed through as an opaque s32/void*
 * to guess_StartActorSequence), so it is declared in the rawest form per law 4, matching this TU's own
 * D_801A0CB8 idiom at line 4670 (`extern u8 D_801A0CB8[];` ... `(s32)D_801A0CB8`).
 */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32  rand(void);

void func_801852B4(s32 a0) {

    extern u8   D_801A89B0[];
    s32 sp10[4];   /* 0x10: the func_8012B77C "to" record — fields at +0x2/+0x6/+0xA */
    s32 sp20[2];   /* 0x20: the 8-byte out buffer shared by func_8012B0B4 and func_8012B77C */
    s32 t;
    s32 r;

    if (guess_TickWaitTimer(a0) == 0) {
        return;
    }

    if (CAST_SIGN(u16, a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        r = rand();
        func_8012B0B4((unsigned int *)sp20, r % 0x1000, 0x100);
        t = sp20[0];
        CAST_ALIAS(s16, a0, 0x6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + t;
        CAST_ALIAS(s16, a0, 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x100;
        CAST_ALIAS(s16, a0, 0xE) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (t >> 16);
        *(s16 *)((s32)sp10 + 0x2) = ((Unkstruct_801202A0 *)a0)->unk88.u;
        *(s16 *)((s32)sp10 + 0x6) = CAST_ALIAS(u16, a0, 0x8A);
        *(s16 *)((s32)sp10 + 0xA) = CAST_ALIAS(u16, a0, 0x8C);
        func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);
        t = sp20[0];
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
        guess_UpdateActorModelMatrix(a0);
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0);
    }

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
    ((Unkstruct_801202A0 *)a0)->unk76.s = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x0);
    guess_ShowObjectModel((u8 *)a0);
    guess_StartActorSequence(a0, (s32)D_801A89B0);

    {
        s32 u = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (u != 0) {
            ((Unkstruct_801202A0 *)u)->unkFC.s = 0;
        }
    }
}


void func_80185404(void *a0) {
    s32 v1 = ((Unkstruct_80185404 *)a0)->unkCC.val;
    ((Unkstruct_80185404 *)a0)->unk2.s = 9;
    ((Unkstruct_80185404 *)a0)->unk1C.s = 0x20;
    ((Unkstruct_80185404 *)a0)->unk34.s = 0;
    if (v1 != 0) {
        *(s16 *)(v1 + 0xFC) = 1;
    }
}



/* Declarations conformed to this TU's existing canonical forms (§193-B law 2):
 *   guess_TickWaitTimer   ov_SC03_090_jr_8017CA80.c:5640  `extern s32  guess_TickWaitTimer(s32 a0);`
 *   func_8012B200   ov_SC03_090_jr_8017CA80.c:5641  `extern void func_8012B200(u8 *a0);`
 *   guess_UpdateActorModelMatrix   ov_SC03_090_jr_8017CA80.c:5644  `extern void guess_UpdateActorModelMatrix(s32 a0);`
 *   func_8012B77C   ov_SC03_090_jr_8017CA80.c:5645  `extern s32  func_8012B77C(s32 out, s32 from, s32 to);`
 *   func_8012CBF4   ov_SC03_090_jr_8017CA80.c:5638  `extern void func_8012CBF4(s32 a0);` (return value unused here)
 *   guess_SetForwardVelocity   ov_SC03_090_jr_8017CA80.c:5643  `extern void guess_SetForwardVelocity(s32 a0, s32 a1);`
 *   func_8012B0B4   ov_SC03_090_jr_8017CA80.c:6779  `extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);`
 *   guess_HideObjectModel   ov_SC03_090_jr_8017CA80.c:6244/6677 `extern void guess_HideObjectModel(u8 *a0);`
 *   func_8012E778   not declared in this TU; project-canonical form used elsewhere
 *                   (e.g. ov_SC03_099_jr_80182F24.c:2769) `extern s32 func_8012E778(s32 a0, s32 a1);`
 *
 * Structural template: this TU's OWN func_801841A4 case 2 (same file, ~line 5685) walks the
 * identical func_8012B77C((s32)out, a0+4, (s32)to) / t=out[0] / store-split-into-(a0+0x20)
 * ->0x10/0x12 shape, and uses the same `s32 sp10[4]` "to"-record idiom with fields written at
 * byte offsets +0x2/+0x6/+0xA via `*(s16*)((s32)sp10 + N)`. Reused verbatim here. The banked
 * seed_ref ov_SC02_035:func_80183A14 supplied the `s16 r = rand(); func_8012B0B4(...)` /
 * `func_8012B200/guess_UpdateActorModelMatrix/guess_SetForwardVelocity` tail shape.
 */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern s32 func_8012CBF4(s32 a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern s32  rand(void);

void func_80185430(s32 a0)
{
    s32 sp10[6];   /* the func_8012B77C "to" record — fields at +0x2/+0x6/+0xA;
                    * sized 6 words (24B, not case2's 4) — the target's buf sits
                    * at sp+0x28, a full 24B above sp10's base at sp+0x10. */
    s32 sp28[2];   /* reused as both func_8012B0B4's dest and func_8012B77C's "out" */
    s32 t;
    s16 r;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0) != 0) {
            r = rand();
            func_8012B0B4((unsigned int *)sp28, r % 0x1000, (r % 0x80) + 0xC0);

            t = sp28[0];
            *(s16 *)((s32)sp10 + 0x2) = t;
            *(s16 *)((s32)sp10 + 0x6) = CAST_SIGN(s16, a0, 0xA) - 0x180;
            *(s16 *)((s32)sp10 + 0xA) = t >> 16;
            func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);

            t = sp28[0];
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
            func_8012B200((u8 *)a0);
            guess_UpdateActorModelMatrix(a0);
            guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_089_80183FF0.unkE0 - 0x20000);
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
    } else {
        func_8012CBF4(a0);
        if (func_8012E778(a0, 0xA000C8) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
            guess_HideObjectModel((u8 *)a0);
        }
    }
}



extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);

#define SHARED_FN func_8018558C
#include "../shared/ov/cls_085da4b59da4.h"
#undef SHARED_FN


#define SHARED_FN func_801855DC
#include "../shared/ov/cls_75157173efad.h"
#undef SHARED_FN


void func_801855F8(void *arg0) {
    s32 v1;

    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        *(s16 *)((char *)v1 + 0x12) = 0;
        *(s16 *)((char *)v1 + 0x10) = 0;
        v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        *(u16 *)((char *)v1 + 0x2C) &= ~0x10;
        v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        *(s16 *)((char *)v1 + 0x1C) = 0x1000;
        *(s16 *)((char *)v1 + 0x1A) = 0x1000;
        *(s16 *)((char *)v1 + 0x18) = 0x1000;
        func_8012B200((u8 *)arg0);
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor(arg0);
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801856B4(s32 a0) {

    extern u8 D_801A89B0[];

    if (CAST_SIGN(u16, a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
    guess_StartActorSequence(a0, (s32)D_801A89B0);
}



extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
    extern u8 D_801A5FDC[];
    s32 func_80185704(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_801A5FDC[0], &D_801A5FDC[8], 5) != 0;
    }


extern s16 D_80126CBA;
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern s32 func_801858AC(void);


s32 * func_80185730(s32 *a0, s32 a1, s32 a2)
{
    s32 sp10[4];
    s32 sp20;
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        if (KR_AS(s32, func_801858AC)(a1)) {
            p = (u16 *)(a1 + 0x88);
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 1;
        } else {
            p = (u16 *)(q - 3);
            ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 0;
        }
    } else {
        p = (u16 *)(a1 + 0x88);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.unkDC.val = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + *(u16 *)a2;
    t = p[1] + *(u16 *)(a2 + 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_801202A0 *)a1)->extD.kSC03_089_80183FF0.unk100 = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + *(u16 *)(a2 + 4);
    func_8012B77C((s32)&sp20, a1 + 4, (s32)sp10);
    *a0 = sp20;
    return a0;
}


extern s32 func_80134510(SVECTOR *arg);

#define SHARED_FN func_80185800
#include "../shared/ov/cls_9456db750b3f.h"
#undef SHARED_FN



extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_80185840
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN



extern u8 D_80078EC1;
    s32 func_801858AC(void) {
        return (D_80078EC1 ^ 0x15) == 0;
    }



extern void (*D_801A605C[])(void);

void func_801858C4(void *a0) {
    D_801A605C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void); /* real global sig is void(void); cast-called for its $v0 side effect */
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern u8 D_801A64E8[];
extern u8 D_801A5FEC[];
extern u8 D_801A602C[];

void func_80185900(s32 param_1)
{
    s32 obj;
    s32 s0;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }

    guess_InitModelObject(obj, (s32)&D_801A64E8);

    s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
        guess_InitObjectKind6(s0, &D_801A5FEC);
        *(u16 *)(s0 + 0x18) = 0x800;
        *(u16 *)(s0 + 0x1A) = 0x800;
        *(u32 *)(s0 + 4) |= 0x50000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x20;
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = (s32)&D_801A602C;

    {
        u16 v1 = ((Unkstruct_801202A0 *)param_1)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = v1;
    }
}




extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_80185CC8(s32 param_1);
extern void func_80185D2C(s32 param_1);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);

void func_801859D8(void *a0)
{

    extern s32 D_801A606C;
    s32 s0 = (s32)a0;
    s32 s1;
    SV3x_80184B30_801859D8 out;

    s1 = CAST_WIDTH(s32, s0, 0x64);

    if (((Unkstruct_80126B58 *)s0)->unkFC != 0) {
        ((Unkstruct_80126B58 *)s0)->unk2.u = 2;
        guess_ClearVelocityAndSetGravity((void *)s0);
        ((Unkstruct_80126B58 *)s0)->unk1C = 0x5A;
        return;
    }

    if (*(s16 *)(s0 + 0xFE) != *(s16 *)(s1 + 0x36)) {
        func_80185CC8(s0);
        return;
    }

    do { guess_RotTransSVWithObjMatrix(s1, (s32)&D_801A606C, (s32)&out); } while (0);
    ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s = out.x;
    ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s = out.y;
    ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s = out.z;
    func_80185D2C(s0);

    ((Unkstruct_80126B58 *)*(s32 *)(s0 + 0x20))->unk20.val = ((Unkstruct_80126B58 *)*(s32 *)(s1 + 0x20))->unk20.val;
    *(SV4x_80184B30_801859D8 *)(((Unkstruct_80126B58 *)s0)->unk20.val + 0x10) = *(SV4x_80184B30_801859D8 *)(((Unkstruct_80126B58 *)s1)->unk20.val + 0x10);
    *(SV4x_80184B30_801859D8 *)(((Unkstruct_80126B58 *)s0)->unk20.val + 0x18) = *(SV4x_80184B30_801859D8 *)(((Unkstruct_80126B58 *)s1)->unk20.val + 0x18);
    ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk2C.s = ((Unkstruct_80126B58 *)s1)->unk20.m->head.unk2C.s | 0x20;
    ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk4.s = ((Unkstruct_80126B58 *)s1)->unk20.m->head.unk4.s;
}



extern Block8_80185B1C D_801D0F30;
/* Canonical shared engine-core spelling (return read via call-site cast,
 * codebase idiom — see src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c:1694). */
extern s32 func_8012CC64(s32 a0, s32 a1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_80186040(s32 arg0);
extern void func_80185D00(s32 arg0);
extern void func_80185FE0(Unkstruct_801202A0 *a0);

void func_80185B1C(s32 a0)
{
    Block8_80185B1C buffer;
    s32 v0;
    s32 s1;

    buffer = D_801D0F30;
    v0 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&buffer);

    if (v0 & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_HideObjectModel((u8 *)a0);
        func_80186040(((Unkstruct_801202A0 *)a0)->unkCC.val);
        s1 = 0;
        guess_SpawnActorNoArg(0x1AA, a0);
        do {
            guess_SpawnActorNoArg(0x1B0, a0);
        } while (++s1 < 8);
        guess_RequestSound(0x705, 0);
    } else {
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_HideObjectModel((u8 *)a0);
            func_80186040(((Unkstruct_801202A0 *)a0)->unkCC.val);
        } else {
            func_80185D00(a0);
            func_80185FE0(a0);
        }
    }
}


extern void func_80185FE0(Unkstruct_801202A0 *a0);

void func_80185C1C(void *a0) {
    extern void func_80186020(Unkstruct_800B5BD8 *a0);

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        func_80185CC8((s32)a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_ShowObjectModel((u8 *)a0);
        func_80186020(CAST_SIGN(s32 *, (s32)a0, 0xCC));
        CAST_WIDTH(s32, (s32)a0, 0x4) = ((Unkstruct_801202A0 *)a0)->unk64->unk4.val;
        CAST_WIDTH(s32, (s32)a0, 0x8) = ((Unkstruct_801202A0 *)a0)->unk64->unk8.val;
        CAST_WIDTH(s32, (s32)a0, 0xC) = ((Unkstruct_801202A0 *)a0)->unk64->unkC.val;
        guess_UpdateActorModelMatrix((s32)a0);
        func_80185FE0((s32)a0);
    }
}



extern void guess_ZeroMemory(void *a0, s32 a1);
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    void func_80185CC8(s32 param_1) {
        s32 iVar1;
        iVar1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((void (*)(s32 *, s32))guess_ZeroMemory)((s32 *)iVar1, 0x38);
        ((void (*)(s32))guess_FreeActor)(param_1);
    }


extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
    extern s32 D_801A6074;
    void func_80185D00(s32 arg0) {
        ((void (*)(void *, s32, s32, s32))func_8012D5E4)((void *)arg0, &D_801A6074, (s32)&D_801A6074 + 0x8, 0x5);
    }



/* func_80185D2C @ ov_SC03_089 (subseg ov_SC03_089_jr_8017CA80) — 173 ins.
 *
 * Template: engine_core.h DEFINE_func_8012EC04() — same RotMatrix-from-packed-word
 * decode + the same GTE column/translation tail, but composing into a SECOND matrix
 * and then feeding ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(SetRotMatrix/SetTransMatrix/RotTransSV).
 *
 * Two load-bearing details (do not "clean up" when templating to siblings):
 *  1) `LV_801851A8_80185D2C unused;` — the frame is 0x80, and out(8)+buf(8)+m1(32)+m2(32)
 *     only accounts for 0x50 of the 0x60 local area. gcc-2.7.2 keeps the slot of an
 *     unreferenced BLKmode local, so the dead 16-byte local is what makes sp == 0x80.
 *  2) `mk = 0x80000000;` BEFORE the if. gcc-2.7.2's cse is basic-block-local, so a
 *     constant parked in a named local one block earlier is NOT propagated into the
 *     arm: the pseudo stays live across the branch, which (a) flips the then-arm's
 *     local-alloc to ptr=$v1 / val=$v0 (matching the target) and (b) leaves the
 *     `lui $a0,0x8000` before the bgez where reorg's backward scan pulls it into the
 *     branch delay slot. Writing the literal inline gives ptr=$v0 / val=$v1 and a
 *     stolen `lui $v1,0x7fff` in the slot — 7 wrong instructions. Pin-free.
 */


extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_80185D2C(s32 param_1)
{

    extern SV_801851A8_80185D2C D_801A6084;
    SV_801851A8_80185D2C out;
    SV_801851A8_80185D2C buf;
    MTX_801851A8_80185D2C m1;
    MTX_801851A8_80185D2C m2;
    LV_801851A8_80185D2C unused;
    u32 w;
    s32 M;
    s32 c;
    s32 dst;
    s32 dp;
    u32 mk;
    s32 p;
    s32 mp;

    if (((Unkstruct_80185D2C *)param_1)->unkCC.s != 0) {
        p = (s32)(*(u32 *)(((Unkstruct_80185D2C_2 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x20) & 0xfeffffff);
        mp = (s32)&m1;
        buf.vx = *(s16 *)(p + 6);
        w = *(u32 *)p;
        buf.vy = (s16)(*(u8 *)(p + 1) | ((w & 0xf) << 8));
        buf.vz = (s16)(((w >> 0x10) & 0xff) | ((w & 0xf0) << 4));
        RotMatrixZYX((s32)&buf, mp);
        m1.t[0] = *(s8 *)(p + 3);
        m1.t[1] = *(s8 *)(p + 4);
        m1.t[2] = *(s8 *)(p + 5);

        /* gte_SetRotMatrix(M) */
        M = ((Unkstruct_80185D2C_2 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
        gte_SetRotMatrix(M);

        /* column 0 */
        gte_ldclmv(mp); gte_rtir();
        dp = (s32)&m2;
        gte_stclmv(dp);

        /* column 1 */
        c = (s32)&m1 + 2;
        gte_ldclmv(c); gte_rtir();
        c = (s32)&m2 + 2;
        gte_stclmv(c);

        /* column 2 */
        c = (s32)&m1 + 4;
        gte_ldclmv(c); gte_rtir();
        c = (s32)&m2 + 4;
        gte_stclmv(c);

        /* gte_SetTransMatrix(M) */
        M = ((Unkstruct_80185D2C_2 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
        gte_SetTransMatrix(M);

        /* gte_ldlv0(m1.t) ; gte_rt() ; gte_stlvnl(m2.t) */
        c = (s32)&m1 + 0x14;
        gte_ldlv0(c); gte_rtv0tr();
        c = (s32)&m2 + 0x14;
        gte_stlvnl(c);

        ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(dp, (s32)&D_801A6084, (s32)&out);

        dst = ((Unkstruct_80185D2C *)param_1)->unkCC.s;
        *(B8_801851A8_80185D2C *)(dst + 8) = *(B8_801851A8_80185D2C *)&out;

        mk = 0x80000000;
        if (*(s32 *)(((Unkstruct_80185D2C_2 *)*(s32 *)(param_1 + 0x64))->unk20.val + 4) < 0) {
            *(u32 *)(((Unkstruct_80185D2C *)param_1)->unkCC.s + 4) =
                *(u32 *)(((Unkstruct_80185D2C *)param_1)->unkCC.s + 4) | mk;
        } else {
            *(u32 *)(((Unkstruct_80185D2C *)param_1)->unkCC.s + 4) =
                *(u32 *)(((Unkstruct_80185D2C *)param_1)->unkCC.s + 4) & 0x7FFFFFFF;
        }
    }
}




#define SHARED_FN func_80185FE0
#include "../shared/ov/cls_327120cd0bd6.h"
#undef SHARED_FN


#define SHARED_FN func_80186020
#include "../shared/ov/cls_a80ac5495ff4.h"
#undef SHARED_FN


void func_80186040(s32 arg0) {
        if (arg0 != 0) {
            ((Unkstruct_8018028C *)arg0)->head.unk4.s |= 0x80000000;
        }
    }


void func_80186060(s32 a0)
{
    extern s32 rsin(s32 a0);
    extern u8 D_801A6038[];
    extern u8 D_801A5FEC[];
    extern u8 D_801A5FED;
    extern u8 D_801A5FEE;
    s32 v1;
    s32 i;
    s32 j;

    v1 = ((rsin((((Unkstruct_801202A0 *)a0)->unk1C.s << 6) & 0x7C0) * 100) >> 12) + 0x64;
    i = 0;
    j = 0;
    do {
        i++;
        ((Row_80186060 *)D_801A6038)[j].a.unk2 = v1;
        ((Row_80186060 *)D_801A6038)[j].a.unk1 = v1;
        ((Row_80186060 *)D_801A6038)[j].a.unk0 = v1;
        j++;
    } while (i < 3);
    D_801A5FEE = v1;
    D_801A5FED = v1;
    (*(u8 *)D_801A5FEC) = v1;
    CAST_ALIAS(s32, a0, 0x1C) += 1;
}



extern void (*D_801A61D4[])(void);

void func_80186104(void *a0) {
    D_801A61D4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80186140(s32 a0)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern u8 D_801A608C[];
    extern u8 D_801A614C[];
    s32 unused[2];
    s32 s0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk20.p = s0;
    guess_InitModelObjectKind3(s0, (s32)D_801A608C);
    *(u16 *)(s0 + 0x18) = 0x2000;
    *(u16 *)(s0 + 0x1A) = 1;
    *(u32 *)(s0 + 0x4) |= 0x50000000;
    *(u16 *)(s0 + 0x2E) = 0xC004;
    *(u16 *)(s0 + 0x2C) |= 0x10;
    CAST_SIGN(s16, a0, 0xA) -= 0x19;
    guess_StartActorSequence(a0, (s32)D_801A614C);
    ((Unkstruct_801202A0 *)a0)->unk2.s += 1;
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 rsin(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8018632C(s32 a0);

void func_801861FC(s32 ent) {
    s32 t;
    s32 cnt;

    switch (((Unkstruct_801202A0 *)ent)->unk34.u) {
    case 0:
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk18.u = t * 7;
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk1A.u = t << 1;
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (cnt < 0x10) {
            break;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk1A.u = 0x7000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        break;
    case 1:
        if (guess_TickWaitTimer(ent) != 0) {
            ((Unkstruct_801202A0 *)ent)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        }
        break;
    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(ent + 0x20))->head.unk18.w.unk1A.u = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 6) << 1;
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (cnt == 0) {
            guess_FreeActor((void *)ent);
            return;
        }
        break;
    }

    func_8018632C(ent);
}


/* DEF-SIDE ALIAS (§37/§124): TU:4782 already declares
 * `extern void func_8018632C(s32 a0);` at file scope and calls it at :4828,
 * but the target .s proves a non-void return: both guard exits write $v0
 * (addu $v0,$zero,$zero in the branch delay slots before jumping to the
 * epilogue). A plain `s32 func_8018632C` definition would be a
 * conflicting-types error against TU:4782, so define under a distinct C
 * name bound to the emitted symbol. */

s32 func_8018632C(s32 a0)
{
    extern s32 func_8012BE54(s32 a0);
    extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u8 D_801A61DC[];

    s32 h;
    s32 h2;
    s32 ret;
    s32 s0;
    s32 r;
    s32 v;
    s32 g;
    s32 d;
    u16 arr[3];

    h = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18);
    ret = ((s32 (*)(s32))func_8012BE54)(a0);
    s0 = (s16)h >> 8;
    if (ret > s0 * s0) {
        return 0;
    }
    v = CAST_SIGN(s16, a0, 0xA);
    h2 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A);
    g = *(s16 *)&guess_g_PlayerPosY;
    r = (s16)h2 >> 6;
    d = v - g;
    if (d >= 0 ? r < d : r < g - v) {
        return 0;
    }
    arr[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    arr[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    arr[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    guess_SetPlayerHit(1, 0x4201, 0, 0x1C, (s32)arr, (s32)D_801A61DC);
}



extern void (*D_801A61E4[])(void);

void func_80186404(void *a0) {
    D_801A61E4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Sibling-first template: src/ov_SC06_032/ov_SC06_032_jr_8017C24C.c:4778 func_80184294
 * (banked/matched — same family, same struct-offset chain: guess_AllocModelObject -> obj,
 * store obj to param_1+0x20, guess_InitModelObject(obj,0), raw=rand() truncated to s16,
 * r=(s32)raw, flags|=0x10, v=r%384+0x400 written to obj+0x1c/0x1a/0x18, sgn=+-1
 * chosen from raw&1, obj+0x10 = sgn*(r%128)-0x300, obj+0x12 = r%4096, tail calls
 * guess_UpdateActorModelMatrix/guess_SetForwardVelocity, then a repeated rand()%N +- C spread into a p[]
 * array at param_1+0xDC with p[1]/p[5]/p[9]/p[13] zeroed). This instance differs
 * only in: an extra obj+0x14=0 store, TWO tail helper calls (guess_UpdateActorModelMatrix AND
 * guess_ClearVelocityAndSetGravity) instead of one, mod-8 (not mod-12) spread with +-0x10 (not
 * +-0x18), and a longer tail (0xFC/0xFD/0xFE bytes + 0x100 flag word).
 *
 * Declarations conformed to this TU's own canonical externs (grepped in one pass,
 * D2): guess_AllocModelObject/guess_FreeActorDuringSpawn/guess_ClearVelocityAndSetGravity/guess_UpdateActorModelMatrix at
 * src/ov_SC03_089/ov_SC03_089_jr_8017CA80.c:5114-5115,4924,2523 and
 * guess_InitModelObject at :5425. guess_SetForwardVelocity is not yet declared in this TU; its
 * canonical extern form is copied verbatim from sibling TUs (e.g.
 * src/ov_SC03_099/ov_SC03_099_jr_80135A4C.c:273).
 *
 * Per-field +-0x10 sign derived directly from the target .s (bnez-taken/not-taken
 * addiu operands at each block, asm/ov_SC03_089/nonmatchings/.../func_80186440.s):
 *   0xDC:-0x10  0xE0:-0x10  0xE4:+0x10  0xE8:-0x10  0xEC:-0x10  0xF0:+0x10
 *   0xF4:+0x10  0xF8:+0x10
 * — the same alternating pattern (-,-,+,-,-,+,+,+) as the sibling's mod-12/0x18
 * block, just re-keyed to mod-8/0x10.
 */

extern s32 rand(void);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_80186440(s32 param_1) {

    s32 unused[2]; /* dead 8-byte local — frame padding (cookbook idiom 6) */
    s32 obj;
    s16 raw;
    s32 r;
    s32 sgn;
    s32 v;
    s32 q;
    s32 w;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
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
    *(u16 *)(obj + 0x14) = 0;

    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x19;
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity((void *)param_1);
    guess_SetForwardVelocity(param_1, -0xC0000 - ((r % 8) << 16));

    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5A;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q - 0x10;
    } else {
        w = q - 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xDC) = w;
    *(s16 *)(param_1 + 0xDE) = 0;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q - 0x10;
    } else {
        w = q - 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xE0) = w;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q + 0x10;
    } else {
        w = q + 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xE4) = w;
    *(s16 *)(param_1 + 0xE6) = 0;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q - 0x10;
    } else {
        w = q - 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xE8) = w;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q - 0x10;
    } else {
        w = q - 0x10;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_089_80185880.unkEC = w;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_089_80185880.unkEE = 0;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q + 0x10;
    } else {
        w = q + 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xF0) = w;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q + 0x10;
    } else {
        w = q + 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xF4) = w;
    *(s16 *)(param_1 + 0xF6) = 0;

    q = rand() % 8;
    if ((rand() & 1) == 0) {
        w = -q + 0x10;
    } else {
        w = q + 0x10;
    }
    CAST_WIDTH(s16, param_1, 0xF8) = w;

    CAST_WIDTH(u8, param_1, 0xFC) = 0x80;
    *(u8 *)(param_1 + 0xFD) = 0x80;
    CAST_WIDTH(u8, param_1, 0xFE) = 0x80;
    CAST_WIDTH(u32, param_1, 0x100) = CAST_WIDTH(u32, param_1, 0x100) | 0x50000000;
    /* A u16 `++` (not `+= 1`): expand_increment adds in HImode through a
     * widened SImode add (expr.c:8662), combine rewrites the HImode copy as a
     * SUBREG destination (combine.c:4376-4402), and sched1's birthing_insn_p
     * (sched.c:2477-2478) no longer boosts the addiu next to the store, so the
     * lhu is scheduled ahead of the 0xFC-0xFE byte stores and takes $a0
     * (P36 S104 d8; formerly a `register __asm__("$4")` pin on a s32 local). */
    (CAST_SIGN(u16, param_1, 2))++;
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern void func_80017274(s32 a0, s32 a1);

void func_801867DC(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + 0x40;

    if (((s32 (*)(s32))func_8012CBCC)(param_1) != 0 || guess_TickWaitTimer(param_1) != 0) {
        guess_FreeActor((void *)param_1);
    } else {
        func_80017274(param_1 + 0xDC, ((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);
    }
}


extern void (*D_801A8BF0[])(void);
extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);

void func_80186850(void *a0) {
    D_801A8BF0[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        void *ptr = CAST_SIGN(void *, (s32)a0, 0x20);
        ((Unkstruct_8001C9D0 *)ptr)->head.unk2C.u |= 0x10;
        if (!(CAST_SIGN(u16, (s32)a0, 0x70) & 0x20)) {
            func_8012C0EC(a0);
        }
    }
}










extern s32 func_80187954(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 rand(void);


void func_801868DC(s32 a0) {

    extern u8 D_801A8B10[];
    extern u8 D_801A8BB0[];
    s16 state;
    s16 flag;
    s32 p;
    s32 dst;

    if ((CAST_SIGN(u16, a0, 0x70) & 0xF) == 0 && func_80187954() == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    state = CAST_SIGN(u16, a0, 0x70) & 0xF;
    if (guess_InitActorModel(a0, (s32)(D_801A8B10 + state * 0x34)) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A8BB0;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -2;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() % 16) + 8;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;

    flag = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if ((flag & 0x8000) == 0) {
        if ((flag & 0x800) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            guess_HideObjectModel((u8 *)a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
    } else {
        p = ((Unkstruct_801202A0 *)a0)->unk64;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
        dst = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(s16 *)(dst + 0x18) = *(s16 *)(dst + 0x1A) = *(s16 *)(dst + 0x1C) = 1;
        guess_UpdateActorModelMatrix(a0);
    }
}


#define SHARED_FN func_80186A48
#include "../shared/ov/cls_725f5619f306.h"
#undef SHARED_FN



/* func_80186A8C — ov_SC02_026 / ov_SC02_026_jr_8017C180.c   MATCH (230 ins)
 * Family exemplar: 6 members / 1380 templatable instructions (all 6 were in
 * nonmatchings, §136e — no twin existed, so this was derived from the .s).
 *
 * DERIVATION NOTES (each item moved the count):
 *
 *  1. `u8 *m = guess_g_RenderWork;` AS THE FIRST LOCAL (form copied verbatim from the
 *     banked sibling func_8017D77C, src/ov_SC04_018/ov_SC04_018_jr_8017AE2C.c:4273,
 *     and from GameModeDispatch in src/boot.c).  The target builds the base in a
 *     register (`lui/addiu $s2` then `lui $at,1 / addu / lhu -0x5C56($at)`), NOT
 *     `%hi(guess_g_RenderWork+0xA3AA)` — that split only happens for a REGISTER base, i.e.
 *     a pointer local.  Declaring it first makes it live across the rsin
 *     call, which is what puts it in a callee-saved reg; global-alloc's density
 *     sort then hands out $s0=a0, $s1=ang, $s2=m exactly as the target has them.
 *
 *  2. FRAME PADDING (idiom 6).  All 14 initial mismatches were sp-relative
 *     immediates off by a uniform 0x10: 16 bytes of DEAD locals sit at sp+0x10
 *     (frame 0x30, saves at 0x20..0x2C).  It must be an AGGREGATE — a scalar
 *     becomes a pseudo and vanishes.  `s32 pad[4]` closed 10 of 14.
 *
 *  3. THE $a1 PIN ON THE guess_SetForwardVelocity ARGUMENT (§40; same lever, same register,
 *     as the banked sibling func_8018389C at TU:5062).  Target emits
 *         addiu $a1,$v0,-0x4000 / jal guess_SetForwardVelocity / addu $a0,$s0,$zero
 *     i.e. the a1 setup FIRST and the a0 move stolen into the call's delay slot.
 *     Written as `guess_SetForwardVelocity(a0, t - 0x4000)` combine folds the subtract into
 *     the a1 arg-MOVE, which is emitted AFTER the a0 move, so the two swap
 *     (SCHEDULE-REORDER/4, both in case 0 and case 1).  Hoisting the subtract to
 *     its own statement does NOT help (combine still merges it into the move —
 *     A/B tested), and a §21 zero-byte re-tie on `t` does not either.  A local
 *     pinned to $5 makes the addiu a BODY insn at the join, so the a0 move is the
 *     last insn before the jal and dbr steals it.  This is not a parameter pin
 *     (S3), it is the arg-value pin.
 *
 *  4. `r` IS A LOCAL IN case 0 BUT INLINED IN case 1 (§136 L1/L3).  case 0 tests
 *     func_8012CBA4's result twice, so the pseudo outlives $v0 and lands in $v1
 *     (`addu $v1,$v0,$zero` + two `andi` off $v1); case 1 tests it once and the
 *     target has `andi $v0,$v0,0x2000` with no copy — so it must NOT be a local
 *     there.
 *
 *  5. BRANCH POLARITY on the ±offset pick (§3-T4 / T7).  The target is
 *         bnez $v0,L / addu $v0,$s2,$s1 (DELAY SLOT) / subu $v0,$s2,$s1 / L:
 *     The delay-slot insn is the ELSE arm, moved (not copied) by
 *     fill_slots_from_thread because the label is own_thread.  That requires the
 *     THEN arm to be the subtract, i.e. `if ((rand() & 1) == 0) v = base - off;
 *     else v = base + off;`.  The natural spelling `if (rand() & 1) v = base+off;`
 *     puts the subtract in the slot instead.  The single trailing `sw` also
 *     requires the store to be AFTER the if/else on a local `v`, not duplicated
 *     into both arms.
 *
 *  6. THE 3x DUPLICATED "go to state 2" TAIL IS REAL SOURCE DUPLICATION.  jump.c's
 *     cross-jumping (2nd jump_optimize, post-reload) merges the three identical
 *     copies into the one block at 0x801818F4 and redirects case 0's two arms into
 *     it — case 0's `&0x8000` arm to 0x801818F4 and its `!&0x2000` arm to the
 *     func_8012ADE4 head at 0x801818EC.
 *
 * DECLARATION SURFACE (whole-TU one-pass grep, D2 — above AND below the splice at
 * TU:4477; the spliced TU was compiled end-to-end and its codegen for this
 * function is identical to the standalone compile modulo $L numbering):
 *   copied VERBATIM from the TU's existing spelling —
 *     guess_g_RenderWork    (TU:53, file scope)      rsin (TU:2206)
 *     guess_TurnStepToTarget (TU:4901)                func_8012CBA4 (TU:4343/4768, `void`
 *                                              -> return taken through a cast, idiom 9)
 *     guess_GetAngleStepToward (TU:4163/5051)           guess_TickWaitTimer (TU:6145)
 *     guess_SnapActorToGround (TU:4480, `u8 *`)        rand          (TU:957; TU:1092 has the
 *                                              equivalent `int` form — never redeclared)
 *   NOT declared anywhere in the TU or in common.h/engine_core.h, so the canonical
 *   fleet form is used —
 *     guess_SetForwardVelocity / func_8012ADE4 : the engine_core.h DEFINE_func_* bodies
 *       (L4288 / L1724) and the 10 sibling TUs all use exactly these two forms.
 *     func_801877EC / func_8018771C : only INCLUDE_ASM lines (TU:4504/4506), which
 *       declare nothing.
 *     D_801A8C0C : real dlabel in asm/ov_SC02_026/data/tail.data.s:43706; the
 *       0x70&0xF index runs past its 2 words into the following dlabels, so it must
 *       be an unsized `s32 []`.
 */

extern s32 rsin(s32 a0);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 rand(void);
extern void func_801877EC(s32 a0);
extern s32 func_8018771C(s32 arg0, s32 arg1);

void func_80186A8C(s32 a0) {

    extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
    extern s32 D_801A8C0C[];
    s32 pad[4];   /* idiom 6: 16 bytes of dead locals at sp+0x10 => frame 0x30 */
    u8 *m = ((u8 *)guess_g_RenderWork);
    s32 ang;
    s32 off;
    s32 base;

    ang = rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE4);
    if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (ang >> 2) + 0x1000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000 - (ang >> 1);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = (ang >> 1) + 0x1000;
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (ang >> 3) + 0x700;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x700 - (ang >> 2);
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = (ang >> 2) + 0x700;
    }

    if (*(u16 *)(m + 0xA3AA) % ((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + guess_TurnStepToTarget(a0, 0x20);
    }

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0: {
        s32 t;
        s32 r;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        r = ((s32 (*)(s32))func_8012CBA4)(a0);
        if (r & 0x8000) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if ((r & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if (--((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE8 == 0) {
            if (rand() & 1) {
                s32 v;
                ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                off = rand() % 1024;
                base = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
                if ((rand() & 1) == 0) {
                    v = base - off;
                } else {
                    v = base + off;
                }
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE0 = v;
            } else {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE8 = 0x40;
            }
        }
        break;
    }
    case 1: {
        s32 t;
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE0, 0x14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (ang >= 0) {
            t = -(ang << 4) - 0x4000;
        } else {
            t = (ang << 4) - 0x4000;
        }
        guess_SetForwardVelocity(a0, t);
        if ((((s32 (*)(s32))func_8012CBA4)(a0) & 0x2000) == 0) {
            func_8012ADE4((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 10 + 0x14;
        } else if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE8 = 0x40;
        }
        break;
    }
    case 2: {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE0, 0x14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            guess_SnapActorToGround((u8 *)a0);
        }
        break;
    }
    }

    func_801877EC(a0);
    func_8018771C(a0, D_801A8C0C[CAST_SIGN(u16, a0, 0x70) & 0xF]);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE4 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_091_80186850.unkE4 + 0x40) & 0x7FF;
    if (((Unkstruct_801202A0 *)a0)->unk14.val > 0x100000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
}



extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
    void func_80186E24(s32 arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x4;
        ((s32 (*)(void *))guess_SnapActorToGround)((void *)arg0);
    }


extern s32 rsin(s32 a0);

void func_80186E50(s32 param_1)
{
    s32 obj;
    s32 v0;
    s32 t;

    obj = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    v0 = rsin(((Unkstruct_801202A0 *)param_1)->unk1C.s << 6);
    ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1C.s = v0;
    ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1A.s = v0;
    ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk18.s = v0;
    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0;
    if (v0 < 0x11) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    t = (s32)((Unkstruct_801202A0 *)param_1)->unk78;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = *(u16 *)(t + 2);
}


#define SHARED_FN func_80186EC8
#include "../shared/ov/cls_8fc6bdf01a89.h"
#undef SHARED_FN



extern s32 func_8012BE54(s32 a0);
extern s32 func_8012CBCC(s32 a0);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern s32 rsin(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80186F1C(s32 ent) {
    s32 state;
    s32 t;  /* shared by cases 2 and 3; sub, v and cnt are per case (P36 S104 d7) */

    state = ((Unkstruct_801202A0 *)ent)->unk34.u;

    switch (state) {
    case 0:
        if (0x10000 < ((s32 (*)(s32))func_8012BE54)(ent)) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        guess_ShowObjectModel((u8 *)ent);
        func_8012B21C((void *)ent);
        return;
    case 1:
        if ((((s32 (*)(s32))func_8012CBCC)(ent) & 0x2000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk1C.s = state;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        guess_RequestSound(0x703, 0);
        /* fallthrough */
    case 2: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ((Unkstruct_801202A0 *)ent)->unk20.p;
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 7);
        v = (t * 0x1c00 >> 12) + 0x400;
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = 0x3000 - (t * 0x2800 >> 12);
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (cnt < 9) {
            return;
        }
        ((Unkstruct_801202A0 *)ent)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)ent)->unk34.u = ((Unkstruct_801202A0 *)ent)->unk34.u + 1;
        return;
    }
    case 3: {
        s32 sub;
        s32 v;
        s32 cnt;

        sub = ((Unkstruct_801202A0 *)ent)->unk20.p;
        t = rsin(((Unkstruct_801202A0 *)ent)->unk1C.s << 7);
        v = 0x2000 - ((t << 12) >> 12);
        CAST_WIDTH(s16, sub, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk18.u = v;
        ((Unkstruct_8001C9D0 *)sub)->head.unk18.w.unk1A.u = (t * 0x800 >> 12) + 0x800;
        cnt = ((Unkstruct_801202A0 *)ent)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)ent)->unk1C.s = cnt;
        if (8 < cnt) {
            ((Unkstruct_801202A0 *)ent)->unk2.s = 1;
        }
        return;
    }
    }
}


void func_801870CC(s32 a0) {
    s32 v0;
    s32 v1;
    s32 a2;
    s32 a3;
    s32 i;
    register s32 dst __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-const-hoist

    v0 = CAST_SIGN(u16, a0, 0x70) & 0xF;
    v0 |= -0x8000;
    a3 = v0 << 16;
    for (i = 0; i < 4; ) {
        v1 = rand();
        if (v1 >= 0) {
            a2 = v1;
        } else {
            a2 = v1 + 3;
        }
        dst = a0 + 0x7C;
        i++;
        a2 >>= 2;
        a2 <<= 2;
        a2 = v1 - a2;
        func_801879A8((void *)dst, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), -0x40000 - (a2 << 16), a3 >> 16);
    }
    CAST_WIDTH(s32, a0, 0xEC) = 0x40000;
    guess_ClearVelocityAndSetGravity((void *)a0);
    guess_SetForwardVelocity(a0, CAST_WIDTH(s32, a0, 0xEC));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}



extern s32 rcos(s32 a0);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern void func_80131E00(void *a0, s32 a1);

void func_80187198(s32 a0) {
    s32 delta;
    s32 ret;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        delta = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s - 1) << 6) -
                rcos(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + delta;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - (delta >> 3);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) + delta;
        ret = ((s32(*)(s32))func_8012CBA4)(a0);
        if (ret & 0x1000) {
            func_80131E00((void *)a0, 0x12);
            break;
        }
        if ((ret & 0x2000) == 0) {
            guess_ClearVelocityAndSetGravity((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
            break;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s % 3 == 0) {
            guess_SpawnActorType1C(a0, 1);
        }
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        }
        break;
    case 1:
        delta = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s + 1) << 6) -
                rcos(((Unkstruct_801202A0 *)a0)->unk1C.s << 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + delta;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u - (delta >> 3);
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) + delta;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x10) {
            func_80131C78(a0);
        }
        break;
    case 2:
        ret = ((s32(*)(s32))func_8012CBF4)(a0);
        if (ret & 0xFF) {
            func_80187670(a0);
        } else if (ret & 0x2000) {
            func_80131C78(a0);
        } else if (guess_TickWaitTimer(a0) != 0) {
            func_80131E00((void *)a0, 0xD);
        }
        break;
    }

    if (((Unkstruct_801202A0 *)a0)->unk14.val > 0x100000) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
}




void func_801873FC(arg0)
s32 arg0;
{
    ((Unkstruct_801202A0 *)arg0)->unk2.u = 1;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0xA810;
}



extern s32 rand(void);
extern s32 func_801879A8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80187410(s32 a0) {
    u16 buf[3];
    s32 angle1;
    s32 angle2;
    s32 maskraw;
    s32 flags;
    s32 head1;
    s32 head2;
    s32 i;
    s32 ret1;
    s32 ret2;

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    head1 = 0;
    head2 = 0;
    {
        s32 fieldval = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        angle1 = fieldval + 0x400;
        flags = CAST_SIGN(u16, a0, 0x70);
        maskraw = flags & 0xF;
        angle2 = fieldval - 0x400;
    }

    if ((flags & 1) == 0) {
        s32 mask;
        s32 negoffset;
        i = 0;
        negoffset = -0x60000;
        mask = maskraw;
        while (i < 4) {
            func_801879A8(buf, angle1 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + negoffset, mask);
            func_801879A8(buf, angle2 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + negoffset, mask);
            i++;
        }
    } else {
        s32 mask;
        i = 0;
        mask = maskraw;
        for (; i < 4; i++) {
            ret1 = func_801879A8(buf, angle1 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + -0x60000, mask);
            ret2 = func_801879A8(buf, angle2 * 0x10000 >> 0x10, rand() % 4 * -0x10000 + -0x60000, mask);
            if (ret1 != 0) {
                if (head1 != 0) {
                    *(s32 *)(ret1 + 0x2C) = head1;
                    *(s32 *)(head1 + 0x30) = *(s32 *)(head1 + 0x30) + 1;
                } else {
                    *(s32 *)(ret1 + 0x2C) = -1;
                    *(s32 *)(ret1 + 0x24) = a0;
                    head1 = ret1;
                }
            }
            if (ret2 != 0) {
                if (head2 != 0) {
                    *(s32 *)(ret2 + 0x2C) = head2;
                    *(s32 *)(head2 + 0x30) = *(s32 *)(head2 + 0x30) + 1;
                } else {
                    *(s32 *)(ret2 + 0x2C) = -1;
                    *(s32 *)(ret2 + 0x24) = a0;
                    head2 = ret2;
                }
            }
        }
    }

    guess_HideObjectModel((u8 *)a0);
    guess_RequestSound(0xA65, 0);
}


extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80187670(s32 a0)
{
    s32 flags;

    flags = CAST_SIGN(u16, a0, 0x70);
    if (flags & 0x800) {
        if (flags & 0x10) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            CAST_WIDTH(s16, a0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)a0)->unk76.s = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x0);
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
            ((Unkstruct_801202A0 *)a0)->unkAA = 0;
            guess_UpdateActorModelMatrix(a0);
            return;
        }
    }
    func_8012C098((void *)a0);
}


#include "common.h"

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u16 D_801A8C14[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

/* DEF-SIDE ALIAS (§37/§124): TU:5199 already declares
 * `extern void func_8018771C(s32 a0, s32 a1);` at file scope, but the target .s
 * proves a non-void return: both exits write $v0 (addiu $v0,$zero,0x1 before the
 * epilogue; beqz $v0,.Lepilogue filled with addu $v0,$zero,$zero — a $v0-setting
 * fill reorg only permits when $v0 is live-out, §162f1). A plain `s32
 * func_8018771C` definition would be a conflicting-types error against TU:5199,
 * so define under a distinct C name bound to the emitted symbol. */

s32 func_8018771C(s32 arg0, s32 arg1)
{
    s32 buf1[2];
    s32 buf2[2];
    s32 a1v;

    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_801A8C14, (s32)buf1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_801A8C14 + 4), (s32)buf2);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58.s, (s32)buf1, (s32)buf2) != 0) {
        if (CAST_SIGN(u16, arg0, 0x70) & 0xF) {
            a1v = 0x2001;
        } else {
            a1v = 1;
        }
        guess_SetPlayerHit(1, a1v, *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), arg1, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


extern s32 func_8012CC88(Unkstruct_801202A0 *a0, s32 a1, SVECTOR *a2);

/* func_801877EC -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * Same TU declares this at line 4712 (extern void func_801877EC(s32 a0);) and
 * calls it at line 4822. Callee set derived from already-matched siblings in
 * THIS TU (§160g): func_8017FD58 (line 3739, Ent_8017FD58 loop-array idiom),
 * func_8012CC88 (src/shared/engine_core.h DEFINE_func_8012CC88, the sp10/sp18
 * SV3_8012CC88-from-0x3A/0x3E/0x42 pattern), and the ground-truth DEFINE_ bodies
 * for func_8012BC60 / func_8012B6D4 / func_8012B0B4 / func_8012CEB0 / func_8012ADE4.
 */

extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);

void func_801877EC(s32 a0) {

    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    Unkstruct_801202A0 *e;
    s32 i;
    s16 *mover;
    s32 off;
    unsigned int *offp;
    s32 ang;
    s32 v0;
    SV3_8012CC88 sp10;
    SV3_8012CC88 sp18;

    e = guess_g_ObjectTable;
    i = 0;
    mover = (s16 *)(a0 + 4);
    offp = (unsigned int *)&off;
    for (; i < 0x60; i++, e++) {
        if (e->unk0 == 0x17F && a0 != (s32)e &&
            func_8012BC60((VECTOR *)mover, (VECTOR *)&e->unk4.i.lo) < 0x1000) {
            ang = func_8012B6D4(mover, (s16 *)&e->unk4.i.lo);
            func_8012B0B4(offp, ang, 0x41);
            sp18.vx = e->unk4.i.hi.u;
            sp18.vy = e->unk8.i.hi.u;
            sp18.vz = e->unkC.i.hi.u;
            sp18.vx += off;
            sp18.vz += (off >> 16);
            sp10.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
            sp10.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
            sp10.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
            v0 = func_8012CEB0(&sp10, &sp18, 0);
            if ((v0 & 0x2000) == 0) {
                func_8012ADE4((u8 *)a0);
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
            return;
        }
    }
}




extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable

#define SHARED_FN func_80187954
#include "../shared/ov/cls_73b497e1b377.h"
#undef SHARED_FN



extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32 rand(void);

s32 func_801879A8(void *a0, s32 a1, s32 a2, s32 a3) {

    extern u16 D_801A8C30[][4];
    extern s32 D_801A8C24[];
    u8 *obj;
    s32 sub;
    s32 rvA;
    s16 rvB;
    s32 p1;

    p1 = a1;
    obj = func_801290DC(0x41, (u8 *)a0);
    if (obj == 0) {
        return 0;
    }
    {
        s32 idx;

        rvA = rand();
        rvB = rvA;
        sub = *(s32 *)(obj + 0x20);
        ((Unkstruct_800B5BD8 *)sub)->head.unk20.s = (s32) D_801A8C24;
        idx = a3 & 0xF;
        {
            u16 *tbl = D_801A8C30[idx];
            ((Unkstruct_800B5BD8 *)sub)->head.unk24.b.unk27.u = (u8) tbl[2];
            ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk28.s = tbl[0];
            ((Unkstruct_800B5BD8 *)sub)->head.unk28.w.unk2A.u = tbl[1];
        }

        if ((a3 & 0x8000) != 0) {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0x200 + 0x400;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;
            *(s32 *)(obj + 0x34) = spd;
        } else {
            s16 spd = (rvA * 0x10000 >> 0x10) % 0xC00 + 0x400;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = spd;
            ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = spd;
            *(s32 *)(obj + 0x34) = spd;
        }

        {
            s32 sign;
            s32 h;
            s32 mod128;
            s16 srcvec[4];
            s32 buf[8];
            s32 trailing[4];

            sign = -1;
            if ((rvB & 1) != 0) {
                sign = 1;
            }
            h = rvB;
            mod128 = h % 128;

            srcvec[2] = 0;
            trailing[1] = 0;
            trailing[0] = 0;
            trailing[2] = a2;

            srcvec[0] = (s16) (sign * mod128 - 0x300);
            srcvec[1] = (s16) (p1 + sign * (h % 0x300));

            RotMatrixZYX((s32) srcvec, (s32) buf);
            ApplyMatrixLV((s32) buf, (s32) trailing, (s32) (obj + 0x10));
            *(s32 *)(obj + 0x1C) = 0x2D;
        }
    }
    return (s32) obj;
}



extern void (*D_801A8C40[])(void);

void func_80187BAC(void *a0) {
    D_801A8C40[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80187BE8(s32 a0) {
    extern u8 D_800D3918[];
    extern s32 func_80187F94(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern void func_801292C8(Unkstruct_8011DB30 *a0);
    s32 ret;
    s32 v1;

    ret = func_80187F94(a0, (s32)D_800D3918, 0x11);
    if ((ret & 0xFF) == 0) {
        if (ret & 0x2000) {
            if (CAST_WIDTH(s32, a0, 0x2C) == 0) {
                func_801292C8((u8 *)a0);
                return;
            }
            ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8011DB30 *)a0)->unk2.s = 4;
            return;
        } else {
            if (((Unkstruct_8011DB30 *)a0)->unk1C.s < 0x23) {
                ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x10000;
                if (CAST_WIDTH(s32, a0, 0x2C) != 0) {
                    ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk24.b.unk27.u = 0x62;
                }
            }
            if (--((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
                return;
            }
        }
    }

    v1 = CAST_WIDTH(s32, a0, 0x2C);
    if (v1 != 0) {
        if (v1 != -1) {
            *(s32 *)(v1 + 0x30) -= 1;
        }
    }
    func_801292C8((u8 *)a0);
}


extern void func_801881C0(s32 a0);

void func_80187CCC(s32 arg0) {
    func_801881C0(arg0);
    if (((Unkstruct_8011DB30 *)arg0)->unk30.val.s == 0) {
        ((Unkstruct_8011DB30 *)arg0)->unk2.s = 6;
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0;
    } else {
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s += 1;
    }
}



extern s32 func_801880E8(s32 a0, s32 a1);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_801881C0(s32 a0);
extern s32 func_80187F94(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_800132BC(s32 a0, s32 a1);

void func_80187D20(s32 a0) {

    extern u8 D_800D3918[];
    s32 partner;
    s32 ret;

    if (func_801880E8(a0, -0x18000) == 0) {
        func_801292C8((u8 *)a0);
    } else {
        partner = CAST_WIDTH(s32, a0, 0x2C);
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s = 0x18000;

        if (((Unkstruct_8011DB30 *)a0)->unk1C.s >= 0x150) {
            *(s32 *)(partner + 0x30) -= 1;
            func_801292C8((u8 *)a0);
        } else {
            SV3_8012CC88 sp10;
            SV3_8012CC88 sp18;
            s32 pad[4];

            func_801881C0(a0);
            func_80187F94(a0, (s32)D_800D3918, 0);

            sp10.vx = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
            sp10.vy = 0;
            sp10.vz = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
            sp18.vx = *(u16 *)(partner + 0x6);
            sp18.vy = 0;
            sp18.vz = *(u16 *)(partner + 0xE);

            ret = func_800132BC((s32)&sp10, (s32)&sp18);
            if (ret < 0x41) {
                *(s32 *)(partner + 0x30) -= 1;
                ((Unkstruct_8011DB30 *)a0)->unk2.s = 5;
            }
            ((Unkstruct_8011DB30 *)a0)->unk1C.s += 1;
        }
    }
}


extern void func_801292C8(Unkstruct_8011DB30 *a0);
/* $v0 at exit: result of func_801292C8 or addiu $v0, $v0, -0x1 at ov_SC02_026:0x80182A38; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC03_091 objdump */
    s32 func_80187E2C(s32 arg0) {
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s -= 1;
        if (((Unkstruct_8011DB30 *)arg0)->unk1C.s == 0) {
            ((void (*)(void))func_801292C8)();
        }
    }


void func_80187E60(void *a0) {
    ((Unkstruct_80187E60 *)a0)->unk1C.s -= 1;
    if (((Unkstruct_80187E60 *)a0)->unk1C.s == 0) {
        if (((Unkstruct_80187E60 *)a0)->unk2C.val.s == -1) {
            ((Unkstruct_80187E60 *)a0)->unk2.s = 1;
        } else {
            ((Unkstruct_80187E60 *)a0)->unk2.s = 2;
            ((Unkstruct_80187E60 *)a0)->unk1C.s = 0;
        }
    }
}


extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_801881C0(s32 a0);

void func_80187EA0(s32 arg0) {
    s32 temp_v0;
    func_801881C0(arg0);
    if (*(u16 *)(CAST_WIDTH(s32, arg0, 0x2c)) == 0) {
        func_801292C8((u8 *)arg0);
    }
    temp_v0 = ((Unkstruct_8011DB30 *)arg0)->unk1C.s + 1;
    ((Unkstruct_8011DB30 *)arg0)->unk1C.s = temp_v0;
}


extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_801881C0(s32 a0);

void func_80187EF8(s32 s0) {
    u16 sp10[10];

    func_801881C0(s0);
    if (++((Unkstruct_8011DB30 *)s0)->unk1C.s >= 0x1F) {
        u16 t;
        sp10[0] = ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u;
        t = CAST_ALIAS(u16, s0, 0xE);
        sp10[3] = 0x17F;
        sp10[4] = 0x8000;
        sp10[5] = 0;
        *(s32 *)&sp10[8] = 0;
        sp10[7] = 0;
        sp10[6] = 0x7FFF;
        sp10[2] = t;
        func_8012C51C((void *)sp10, CAST_WIDTH(s32, s0, 0x24));
        func_801292C8((u8 *)s0);
    }
}



extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);

/* a0 = actor/entity base (struct vec-compatible; s16 fields at +6/+A/+E, s32 flag/vel at +0x14),
 * a1 = s16[3] offset vector, a2 = mode passed through to func_8012CEB0.
 * Same family as func_8012CC88 (src/ov_SC02_027/ov_SC02_027_jr_8012ACE0.c etc) but the
 * position-integration step is a real call to guess_AddVelocityToPos instead of being inlined. */
#define SHARED_FN func_80187F94
#include "../shared/ov/cls_3f9d7f354551.h"
#undef SHARED_FN


#include "common.h"



extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern Blk20 D_800AE620;

s32 func_801880E8(s32 param_1, s32 arg1)
{
    s32 hole[4];
    Blk20 m;
    s32 vec[3];
    s16 *spt;

    spt = CAST_WIDTH(s16 *, param_1, 0x2C);
    if (((Unkstruct_80126B58 *)spt)->unk0 == 0) {
        return 0;
    }
    m = D_800AE620;
    RotMatrixY(func_8012B6D4((s16 *)(param_1 + 4), spt + 2), &m);
    vec[1] = 0;
    vec[0] = 0;
    vec[2] = arg1;
    ApplyMatrixLV((s32)&m, (s32)vec, param_1 + 0x10);
    return 1;
}


extern s32 rsin(s32 a0);

#define SHARED_FN func_801881C0
#include "../shared/ov/cls_b8c9c9abd693.h"
#undef SHARED_FN



extern void (*D_801A8CD4[])(void);

void func_80188220(void *a0) {
    D_801A8CD4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_8018825C(void *a0) {

    extern s32 D_801A8C5C;
    s32 p;
    s32 q;
    p = ((Unkstruct_801202A0 *)a0)->unk2.u;
    q = (s32)&D_801A8C5C;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = q;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = q;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_026_80182E1C.unkE0 = *(s32 *)q;
    p += 1;
    ((Unkstruct_801202A0 *)a0)->unk2.u = p;
}


void func_80188284(s32 a0) {
    s32 *q;
    s32 t, u, v;
    t = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0;
    if (t == 0) return;
    t--;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0 = t;
    if (t > 0) return;
    q = *(s32 **)(a0 + 0xd0);
    q += 2;
    u = q[0];
    if (u & 0x40000000) {
        q = *(s32 **)(a0 + 0xcc);
    } else if (u >= 0) {
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0 = 0;
        return;
    }
    v = q[0];
    *(s32 **)(a0 + 0xd0) = q;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_80187378.unkE0 = v;
    guess_AllocRenderWorkRecord(q[1]);
}


extern s32 D_801AC084[];
extern s32 func_80188DF4(s32 a0);

void func_80188304(s32 s0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801AC084[CAST_SIGN(u16, s0, 2)];
    fn();

    v0 = ((Unkstruct_801202A0 *)s0)->unkFE.s;
    if (v0 != 0) {
        func_80188DF4(s0);
    }
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern Unkstruct_801202A0 *func_8012E504(Unkstruct_801202A0 *a0, s32 a1);
extern u8 D_801ABFAC[];
extern u8 D_801ABFC8[];
extern u8 D_801ABFFC[];
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);

void func_80188364(s32 param_1)
{
    s32 obj;

    guess_InitActorModel(param_1, (s32)D_801ABFC8);
    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    guess_InitModelObjectKind3(obj, (s32)D_801ABFAC);
    *(u16 *)(obj + 0x1A) = 0x2000;
    *(u16 *)(obj + 0x18) = 0x2000;
    *(u32 *)(obj + 4) |= 0x58000000;
    *(u16 *)(obj + 0x2C) |= 0x10;
    if (((s32 (*)(s32, s32))func_8012E504)(param_1, 0x19E) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = (s32)D_801ABFFC;
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801ABFFC;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_090_8018745C.unkE0 = *(s32 *)D_801ABFFC;
    }
    ((Unkstruct_801202A0 *)param_1)->extE.kSC03_090_8018745C.unkAE = -1;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
}


extern void func_801889EC(s32 a0, s32 a1);

void func_80188440(s32 a0)
{
    if (*(s16 *)(a0 + 0x70) & 0x8000) {
        *(s16 *)(a0 + 2) = 3;
        *(u16 *)(a0 + 0xE6) = *(u16 *)(a0 + 0xFC);
    } else {
        *(s16 *)(a0 + 2) = 2;
        func_801889EC(a0, 0);
    }
}



/* func_8018848C (ov_SC03_090, 117 ins). Fresh mass-lane crack (no banked twin, card
 * gid 91f906ba70c2, lever "head-crack").
 *
 * Derived from the target .s (asm/ov_SC03_090/nonmatchings/ov_SC03_090_jr_8017CA80/
 * func_8018848C.s) plus two proven sibling idioms already banked in *other* TUs:
 *   - func_80182D80 (src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c:6499-6591) documents
 *     `RotMatrixZYX(SVECTOR*, MATRIX*)` builds a rotation matrix from an angle triple;
 *     `ApplyMatrixLV(MATRIX*, Vec32*, Vec32*)` applies it -- and the exact
 *     `t1 = func_8012B70C(D_800D3918, &v1); result = t1*2 - func_8012B70C(&v2, D_800D3918)`
 *     angle-delta idiom (this target's version omits that sibling's trailing `& 0xFFF`
 *     -- confirmed absent from the .s, no andi emitted before the sh at 0x102).
 *   - func_80181D30 (this same TU, TU:4436-4468) shows the local MATRIX/SVECTOR typedef
 *     convention used because match_one's standalone -Iinclude-only compile cannot see
 *     engine_core.h's real MATRIX/SVECTOR/VECTOR (comment at ov_SC02_041_jr_8017BEBC.c
 *     TU:6501-6503 states this explicitly) -- local per-function typedefs required.
 *
 * DECLARATION SURFACE (audited against the destination TU
 * src/ov_SC03_090/ov_SC03_090_jr_8017CA80.c):
 *   rsin  TU:2200/4601/4778 `extern s32 rsin(s32 a0);`      <- adopted verbatim
 *   RotMatrixZYX  TU:2639/4435/5895 `extern void RotMatrixZYX(s32 a0, s32 a1);` <- adopted verbatim
 *   ApplyMatrixLV  TU:240/6832       `extern void ApplyMatrixLV(s32 a0, s32 a1, s32 a2);` <- adopted verbatim
 *   func_8012B70C  TU:5200           `extern s32 func_8012B70C(s16 *a0, s16 *a1);` <- adopted verbatim
 *   func_8012CC40  (declared void everywhere in the project, e.g. src/ov_SC02_041/..:6591
 *                   `extern void func_8012CC40(s32 arg0, s32 arg1);` -- cast to
 *                   `(s32(*)(s32,s32))` at the call site since $v0 is used) <- adopted verbatim
 *   D_800D3918     TU:6930 `extern u8 D_800D3918[];`                          <- adopted verbatim
 *   D_801152B0     TU:401  `extern s16 D_801152B0;`                           <- adopted verbatim
 *   func_801889EC / func_80188B0C / func_80188C18 / func_80188B64 -- all still
 *     INCLUDE_ASM stubs later in this same TU (no existing extern decl to adopt);
 *     typed by the target .s's own arg registers (raw s32/void, PsyQ-style entity ptr).
 *
 * SECOND PASS (S54 repair, 20 -> 0). The first pass's residual was filed as
 * "regalloc-schedule (sched2 call-arg-copy hoist)". It was NOT a scheduler residual at
 * all -- both blocks were SOURCE-ORDER defects, and §190-B ("compile the plain natural
 * order FIRST; sched1 produces interleaving FROM natural order, so an interleaved target
 * is not evidence of an interleaved source") named both of them:
 *
 *   (1) The vecOut->buf[] extraction was hand-"pre-scheduled" as buf[0], buf[2], buf[1]
 *       with two s16 temps hoisting the loads. That made all three extracted halfwords
 *       simultaneously live, so local_alloc needed a THIRD register ($a2) and sched1 had
 *       to pack the loads together. The target reuses $v0 (load 0x52 -> store 0x18 ->
 *       reload 0x56), which only happens when each load's store follows it directly in
 *       the insn stream. Writing the three assignments in plain index order 0,1,2 with no
 *       temps gives exactly two live values ($v0/$v1), and sched1 then produces the
 *       target's own interleave (lhu 0x52 / lhu 0x5A / a0 / sh 0x18 / lhu 0x56 / a1 /
 *       sh 0x1C / addiu 0x28 / jal / sh 0x1A) for free. The call-arg copies "hoisted to
 *       the block top" were a SYMPTOM of the register pressure, not the defect.
 *   (2) The angle-delta block wrote `tmpv.vz = ...` BETWEEN the two func_8012B70C calls.
 *       The target stores BOTH halfwords (0x10($sp) and 0x14($sp)) before the FIRST jal --
 *       the tell is that the target's second `lw`/`sra`/`sh` triple uses $v0, while a
 *       store placed after the call must use $v1 because $v0 is holding the first call's
 *       return value (§186c: where a value is loaded decides which allocator owns it).
 *       Hoisting the vz store above the first call fixed 12 of the 20 mismatches alone.
 *
 * Ordering was swept exhaustively over all six permutations of the three buf[] writes:
 * 0,1,2 -> MATCH; 2,1,0 -> 4; 2,0,1 -> 7; 0,2,1 -> 8; 1,0,2 and 1,2,0 -> 9.
 *
 * Symbol audit (wave law 1c -- match_one MASKS jal/HI16/LO16, so a clean MATCH proves
 * shape, not identity): all 15 relocations in the compiled object were walked against the
 * target .s's own relocation lines and agree in symbol, register and instruction index --
 * func_801889EC / func_80188B0C / rsin / RotMatrixZYX / ApplyMatrixLV /
 * func_8012CC40 / .text (the internal `j`) / D_800D3918 (%hi+%lo -> $s0) / D_801152B0
 * (%hi+%lo -> $a1) / func_8012B70C x2 / func_80188C18 / func_80188B64.
 */


extern void func_801889EC(s32 a0, s32 a1);
extern void func_80188B0C(s32 a0, s32 a1);
extern s32 rsin(s32 a0);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern s32 func_8012CC40(s32 arg0, s32 arg1);
extern void func_80188C18(s32 a0);
extern s32 func_80188B64(s32 arg0);

void func_8018848C(s32 a0)
{

    extern u8 D_800D3918[];
    extern SVECTOR D_801152B0;
    SV_801875E4_8018848C tmpv;
    s16 buf[3];
    MTX_801875E4_8018848C mtx;
    V32_801875E4_8018848C vecIn;
    V32_801875E4_8018848C vecOut;
    MTX_801875E4_8018848C *mp;
    s32 ang;
    s32 flags;
    s32 cnt;
    s32 t1, t2;

    if ((*(s32 *)(a0 + 0x1C) & 0x1FF) == 0) {
        func_801889EC(a0, 1);
    }

    func_80188B0C(a0, (s32)0xFFF60000);

    ang = rsin(*(s32 *)(a0 + 0x1C) << 6);

    mp = &mtx;
    *(s16 *)(a0 + 0x52) = (s16)((u32)ang >> 8);
    RotMatrixZYX(a0 + 0x100, (s32)mp);

    vecIn.vy = 0;
    vecIn.vx = 0;
    vecIn.vz = (s32)0xFFD00000;
    ApplyMatrixLV((s32)mp, (s32)&vecIn, (s32)&vecOut);

    buf[0] = CAST_NONSTRUCT(s16, (u8 *)&vecOut.vx, 2);
    buf[1] = CAST_NONSTRUCT(s16, (u8 *)&vecOut.vy, 2) + 0x28;
    buf[2] = CAST_NONSTRUCT(s16, (u8 *)&vecOut.vz, 2);

    flags = ((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)buf);
    if (flags != 0) {
        if (flags & 0x2000) {
            *(u16 *)(a0 + 0x100) = 0x1000 - *(u16 *)(a0 + 0x100);
        } else if (flags & 0x8000) {
            s16 *p = (s16 *)D_800D3918;
            tmpv.vx = (s16)(*(s32 *)(a0 + 0x10) >> 8);
            tmpv.vz = (s16)(*(s32 *)(a0 + 0x18) >> 8);
            t1 = func_8012B70C(p, &D_801152B0);
            t2 = func_8012B70C((s16 *)&tmpv, p);
            *(s16 *)(a0 + 0x102) = t1 * 2 - t2;
        }
    }

    if ((s16)*(s16 *)(a0 + 0xA) < (s16)*(s16 *)(a0 + 0xFC)) {
        *(s16 *)(a0 + 0xA) = *(s16 *)(a0 + 0xFC);
        *(u16 *)(a0 + 0x100) = 0x1000 - *(u16 *)(a0 + 0x100);
    }

    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u += 0x40;

    cnt = *(s32 *)(a0 + 0x1C);
    if (cnt == (cnt / 20) * 20) {
        func_80188C18(a0);
    }
    func_80188B64(a0);

    *(s32 *)(a0 + 0x1C) = *(s32 *)(a0 + 0x1C) + 1;
}



/* func_80188660 — ov_SC03_090 (ov_SC03_090_jr_8017CA80), 124 ins.
 *
 * A 3-case state machine on the u16 at +0x34 (§193-G: three case nodes already
 * give balance_case_nodes a TREE — beq 1 / slti 2 / beq 0 / beq 2 — which is
 * exactly the dispatch the target shows), followed by a SHARED tail that every
 * arm (including the implicit default) falls into.
 *
 * Struct offsets used (types from load/store widths):
 *   +0x04  s16[]  transform record handed to func_8012B77C ("from")
 *   +0x0A  u16    speed/scale fed into the sp10 record at +0x6
 *   +0x0E  s16    height/altitude, the state-transition discriminant
 *   +0x1C  s32    frame counter (also the `% 20` phase)
 *   +0x20  s32    -> render/sprite record; +0x14 is a u16 bumped by 0x20/frame
 *   +0x34  u16    state
 *   +0x100 s16    low half of the func_8012B77C result word
 *   +0x102 u16    accumulated angle
 *
 * Locals: sp10[4] (the 16-byte func_8012B77C "to" record, fields at +0x2/+0x6/+0xA)
 * and sp20[2] (the 8-byte out buffer) — §193-I: 16 + 8 = 0x18 of frame, plus the
 * 0x10 arg area and the 0xC of saves ($s0/$s1/$ra) => 0x38.  $s1 exists because the
 * 0x800 constant in case 2 is live across two calls.
 */

extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8012CC40(s32 arg0, s32 arg1);
extern void func_80188B0C(s32 a0, s32 a1);
extern s32 func_80188B64(s32 arg0);
extern void func_80188C18(s32 a0);

void func_80188660(s32 a0) {

    extern u8 D_801AC044[];
    s32 sp10[4];   /* 0x10: func_8012B77C "to" record */
    s32 sp20[2];   /* 0x20: the 8-byte out buffer */
    s32 t;

    switch (*(u16 *)(a0 + 0x34)) {
    case 0:
        /* Written with the `>=` arm FIRST: the target's `slti -0x40` + `bnez` sends
         * the LESS-THAN case to the second test, so the state=1 store must be the
         * fall-through then-arm, not the else-arm (BRANCH-POLARITY). */
        if (*(s16 *)(a0 + 0xE) >= -0x40) {
            *(s16 *)(a0 + 0x34) = 1;
        } else if (*(s16 *)(a0 + 0xE) <= -0x2C0) {
            *(s16 *)(a0 + 0x34) = 2;
        }
        break;

    case 1:
        HIH(((VECTOR *)sp10)->vx) = 0x800;
        HIH(((VECTOR *)sp10)->vy) = *(u16 *)(a0 + 0xA);
        HIH(((VECTOR *)sp10)->vz) = -0x40;
        func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);
        t = sp20[0];
        *(s16 *)(a0 + 0x100) = t;
        *(u16 *)(a0 + 0x102) =
            *(u16 *)(a0 + 0x102) + guess_GetAngleStepToward(*(s16 *)(a0 + 0x102), t >> 16, 0x20);
        if (*(s16 *)(a0 + 0xE) <= -0x40) {
            *(s16 *)(a0 + 0x34) = 0;
            *(s16 *)(a0 + 0x102) = 0;
        }
        break;

    case 2:
        HIH(((VECTOR *)sp10)->vx) = 0x800;
        HIH(((VECTOR *)sp10)->vy) = *(u16 *)(a0 + 0xA);
        HIH(((VECTOR *)sp10)->vz) = -0x2C0;
        func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);
        t = sp20[0];
        *(s16 *)(a0 + 0x100) = t;
        *(u16 *)(a0 + 0x102) =
            *(u16 *)(a0 + 0x102) + guess_GetAngleStepToward(*(s16 *)(a0 + 0x102), t >> 16, 0x20);
        func_80188B0C(a0, -0x50000);
        if (*(s16 *)(a0 + 0xE) >= -0x2C0) {
            *(s16 *)(a0 + 0x34) = 0;
            *(s16 *)(a0 + 0x102) = 0x800;
        }
        break;
    }

    func_80188B0C(a0, -0x50000);
    func_8012CC40(a0, (s32)D_801AC044);
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk14.u + 0x20;
    if (*(s32 *)(a0 + 0x1C) % 20 == 0) {
        func_80188C18(a0);
    }
    func_80188B64(a0);
    *(s32 *)(a0 + 0x1C) = *(s32 *)(a0 + 0x1C) + 1;
}


void func_80188850(void) {
}

extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
#define SHARED_FN func_80188858
#include "../shared/ov/cls_5b02b43a4a05.h"
#undef SHARED_FN


#define SHARED_FN func_80188880
#include "../shared/ov/cls_bea58acb9647.h"
#undef SHARED_FN


extern s16 D_80126CE0;
extern s32 D_801D2528;
extern s32 D_801D252C;

void func_8018888C(s32 arg0_)
{
    s32 arg0;
    s32 prev;
    u16 flags;
    s32 a;
    s32 diff;
    s32 v;
    s32 spd;
    s32 e1;
    s32 e2;
    s32 cur;

    arg0 = arg0_;
    CAST_ALIAS(s16, arg0, 0x5C) = 0;
    a = D_80126CE0;
    if (a == 0) {
        D_801D2528 = 0x1800;
        D_801D252C = 0x1800;
    }
    spd = 0x1800;
    a = (spd * (0x90 - a)) / 0x90;

    diff = D_801D2528 - a;
    if (diff > 0) {
        D_801D2528 -= diff >> 2;
    } else if (diff < 0) {
        D_801D2528 += (-diff) / 4;
    }

    prev = D_801D252C;
    cur = D_801D2528;
    e1 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    v = cur - prev + spd;
    D_801D252C = spd;
    flags = ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u;
    D_801D2528 = v;
    ((Unkstruct_8001C9D0 *)e1)->head.unk2C.u = flags | 0x10;

    e2 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    v = abs(v);
    ((Unkstruct_8001C9D0 *)e2)->head.unk18.w.unk18.s = v;
}


void func_8018897C(s32 a0) {
    s32 t0;
    s32 p;
    s16 t;

    t0 = (s32)((Unkstruct_801202A0 *)a0)->unk78;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    t = *(u16 *)(t0 + 2);
    p = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = t;
    *(s16 *)(p + 0x18) = 0x1800;
}


extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

void func_801889A0(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        func_8012C098((void *)a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        CAST_WIDTH(s16, a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_HideObjectModel((u8 *)a0);
    }
}


extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32  rand(void);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_801889EC(s32 a0, s32 a1)
{
    s16 sp10[8];   /* the func_8012B77C "to" record — fields at +0x2/+0x6/+0xA */
    s32 sp20[2];   /* reused as both func_8012B0B4's dest and func_8012B77C's "out" */
    s32 t;
    s16 r;

    r = rand();
    func_8012B0B4((unsigned int *)sp20, r % 0x1000, (r % 0x100) + 0x200);

    t = sp20[0];
    if (a1 != 0) {
        sp10[1] = guess_g_PlayerPosX + t;
        sp10[3] = *(u16 *)(a0 + 0xA);
        sp10[5] = guess_g_PlayerPosZ + (t >> 16);
    } else {
        sp10[1] = *(u16 *)(a0 + 0x88) + t;
        sp10[3] = *(u16 *)(a0 + 0xA);
        sp10[5] = *(u16 *)(a0 + 0x8C) + (t >> 16);
    }
    func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);

    t = sp20[0];
    *(s16 *)(a0 + 0x100) = *(s16 *)(a0 + 0xE4) = t;
    *(s16 *)(a0 + 0x102) = *(s16 *)(a0 + 0xE6) = t >> 16;
}



#define SHARED_FN func_80188B0C
#include "../shared/ov/cls_285088f8ef17.h"
#undef SHARED_FN



extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_801AC098[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);


s32 func_80188B64(s32 arg0)
{
    s32 rv;
    s32 buf1[2];
    s32 buf2[2];

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_801AC098, (s32)buf1);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_801AC098 + 8), (s32)buf2);
    if (func_80135888(*(s32 *)(arg0 + 0x20), *(s32 *)(arg0 + 0x58), (s32)buf1, (s32)buf2) == 0) {
        rv = 0;
    } else {
        guess_SetPlayerHit(1, 0x201, ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.s, 0x23, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        rv = 1;
    }
    return rv;
}


extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void * func_80188E80(s32 a0);
void func_80188C18(s32 a0) {

    extern s32 D_801AC0A8[];
    s16 pos[8];
    s32 mat[8];
    s32 buf1[4];
    s32 trailing[4];
    s32 buf2[4];
    s16 svec[4];
    s32 i;
    void *ent;

    trailing[1] = 0;
    trailing[0] = 0;

    svec[0] = *(u16 *)((s32)a0 + 0x100) + 0x800;
    svec[1] = *(u16 *)((s32)a0 + 0x102);
    svec[2] = *(u16 *)((s32)a0 + 0x104);

    RotMatrixZYX((s32)svec, (s32)&mat);
    ApplyMatrixLV((s32)&mat, (s32)D_801AC0A8, (s32)buf1);

    for (i = 0; i < 3; i++) {
        s32 r1;
        s32 r2;
        s32 rv;
        s32 s0;
        s32 s1;

        r1 = rand();
        s0 = r1 % 512;
        s1 = *(s16 *)((s32)a0 + 0x102);
        r2 = rand();

        {
            /* The jitter goes through a temp `t` and the &svec arg through the
               named local `pv` ON PURPOSE (this is the whole residual).  reorg.c
               fill_simple_delay_slots picks the NEAREST eligible insn above the
               `jal` for its delay slot, so the target's `sh $v0,0x72($sp)` in that
               slot proves the arg setup was emitted BEFORE the store.  RTL emission
               order is source order here (verified: -fno-schedule-insns2 changes
               nothing), so `pv`'s def site — which local_alloc coalesces straight
               into $a0 — has to sit after the branch join and before the store.
               Writing `svec[1] = cond ? .. : ..;` inline puts the store first and
               costs the 3-instruction SCHEDULE-REORDER residual. */
            s32 t = (r2 & 1) ? (s1 + s0) : (s1 - s0);
            s32 pv = (s32)svec;
            svec[1] = t;
            RotMatrixZYX(pv, (s32)&mat);
        }

        rv = rand();
        trailing[2] = 0xFFE80000 - ((rv % 20) << 16);

        ApplyMatrixLV((s32)&mat, (s32)trailing, (s32)buf2);

        pos[0] = (*(s32 *)((s32)a0 + 0x4) + buf2[0]) >> 16;
        pos[1] = (*(s32 *)((s32)a0 + 0x8) + buf2[1]) >> 16;
        pos[2] = (*(s32 *)((s32)a0 + 0xC) + buf2[2]) >> 16;

        ent = func_80188E80(pos);
        if (ent != 0) {
            CAST_WIDTH(s32, (s32)ent, 0x10) = buf1[0];
            ((Unkstruct_8011DB30 *)ent)->unk14.val.s = buf1[1];
            CAST_WIDTH(s32, (s32)ent, 0x18) = buf1[2];
            *(u16 *)(((Unkstruct_8011DB30 *)ent)->unk20.val + 0x14) =
                *(u16 *)(*(s32 *)((s32)a0 + 0x20) + 0x14);
            ((Unkstruct_8011DB30 *)ent)->unk1C.s = i << 3;
        }
    }
}


extern s32 guess_AllocRenderWorkRecord(s32 a0);

s32 func_80188DF4(s32 a0)
{
    s32 *p;
    s32 t;

    t = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_8018745C.unkE0;
    if (t == 0) {
        return 1;
    }
    t -= 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_8018745C.unkE0 = t;
    if (t > 0) {
        return 0;
    }

    p = CAST_SIGN(s32 *, a0, 0xD0);
    p += 2;
    if ((*p & 0x40000000) != 0) {
        p = CAST_SIGN(s32 *, a0, 0xCC);
    } else if (*p < 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_8018745C.unkE0 = 0;
        return 1;
    }
    t = p[0];
    CAST_SIGN(s32 *, a0, 0xD0) = p;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_090_8018745C.unkE0 = t;
    guess_AllocRenderWorkRecord(p[1]);
    return 0;
}




extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

void * func_80188E80(s32 a0)
{

    extern u8 D_801AC0B8[];
    extern s32 D_801AC0C4[];
    u8 *obj;
    s32 sub;
    s32 arg;

    obj = func_801290DC(0x43, (u8 *)a0);
    if (obj == 0) {
        return 0;
    }
    arg = (s32)obj + 0x24;
    sub = ((Unkstruct_8011DB30 *)obj)->unk20.val;
    *(s32 *)(sub + 0x20) = (s32)D_801AC0B8;
    *(u8 *)(sub + 0x27) = 0x66;
    *(u16 *)(sub + 0x1A) = 0x2000;
    *(u16 *)(sub + 0x18) = 0x2000;
    *(s32 *)(sub + 4) |= 0xD8000000;
    guess_StartPairSequence(sub, arg, (s32)D_801AC0C4);
    return (s32)obj;
}


void func_80188F04(s32 a0)
{
    s32 t;

    if (CAST_SIGN(u16, a0, 2) == 0) {
        t = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
        if (t == 0) {
            (CAST_SIGN(u16, a0, 2))++;
            *(u32 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 4) &= 0x7FFFFFFF;
        } else {
            ((Unkstruct_8011DB30 *)a0)->unk1C.s = t - 1;
        }
    } else {
        guess_AddVelocityToPos((S800D22E4 *)a0);
        if (guess_StepPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, (s32 *)((s32)a0 + 0x24)) != 0) {
            func_801292C8((u8 *)a0);
        }
    }
}



/* func_80188F98 — "spawn a paired effect entity above/below the actor" template
 * (family exemplar, 15 members / 1455 templatable instructions).
 *
 * Declaration provenance (all verified against the whole TU in one pass, cookbook §135-8):
 *   guess_StartActorSequence(s32,s32)          — TU col-0 decl (lines 3488/3771/…/4781), identical form
 *   guess_SpawnActor(s32,s32,s32)      — TU col-0 decl (lines 2524/3721/3772/4935)
 *   guess_FreeActor(void *)           — TU col-0 decl (lines 3545/4016/…/5226)
 *   guess_SnapActorToGround(u8 *)             — TU col-0 decl (line 4208)
 *   func_8012CEB0(s32,s32,s32)      — TU fn-scope decl (line 4404), same signature
 *   func_8002AC00(s32)              — TU fn-scope decl (line 5085), same signature
 *   guess_InitModelObject(s32,s32)          — NOT declared in this TU; form copied from
 *                                     src/shared/engine_core.h:8751 so it can never clash
 *   D_801B4EA4 / D_801BC5E8         — real dlabels in asm/ov_SC02_026/data/tail.data.s
 *                                     (0x801B5A4C / 0x801BD190), declared nowhere else
 *
 * Codegen notes (each closed a residual):
 *  - The buf[8] halfword-pair setup is the byte-verified twin of func_801843AC in THIS TU
 *    (line 4403): the three $2/$3/$7 register pins reproduce the original's temp allocation,
 *    and the doubled buf[1]/buf[5] stores are real — the ±8 adjust is a second store, so the
 *    scheduler emits sh/sh then sh/sh with a single lhu of a0+0xA (cookbook §135-4: the list
 *    scheduler preserves the relative order of disambiguable stores).
 *    Third temp lands in $a3 (not $a2 as in func_801843AC) because $a2 is already pinned to
 *    the literal-0 third argument here.
 *  - `>= 0x10` (not `< 0x10` with swapped arms) is what puts the guess_FreeActor arm in the
 *    fall-through position and the guess_SnapActorToGround arm behind the `j`.
 *  - The `s16 t` temp on line ~72 is load-BEFORE-stores in SOURCE. Without it the lhu of
 *    a0+0x100 cannot hoist above the two ent-relative stores — §135-2's MEM_IN_STRUCT_P
 *    escape does NOT apply here because those stores have varying (register) addresses, so
 *    true_dependence() keeps the edge. Source order is the only lever; costs one nop otherwise.
 *  - The do/while's `sll/sra` pair is CSE store-forwarding: `*(u16*)` read for the += keeps
 *    the HImode load (result is truncated), then the signed compare must materialize the
 *    sign extension of the just-stored register.
 */

extern void func_8002AC00(s32 arg0);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);

void func_80188F98(void *a0) {

    extern s32 D_801B4EA4;
    extern s32 D_801BC5E8;
    u16 buf[8];
    Unkstruct_801202A0 *ent;
    u16 saved;
    u16 v0;
    u16 v1;
    u16 a3;
    u16 tmp0;

    func_8002AC00(0xD);
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        tmp0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        v0 = tmp0;
        buf[0] = v0;
        buf[4] = v0;

        v1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        v0 = v1 - 8;
        buf[1] = v1;
        buf[5] = v1;

        a3 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        buf[1] = v0;
        buf[5] = (v1 + 8);
        buf[2] = a3;
        buf[6] = a3;

        if ((func_8012CEB0(&buf[0], &buf[4], 0) & 0x1F) == 0) {
            if ((((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s & 0x8000) == 0) {
                saved = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u;
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801B4EA4);
                guess_StartActorSequence((s32)a0, (s32)&D_801BC5E8);
                ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = saved;
                ent = guess_SpawnActor(0x12C, 1, (s32)a0);
                if (ent != 0) {
                    if (CAST_SIGN(s16, (s32)a0, 0xA) >= 0x10) {
                        guess_FreeActor((void *)ent);
                    } else {
                        ((Unkstruct_8001C9D0 *)ent->unk20.val)->head.unk10.w.unk12.u = saved;
                        guess_SnapActorToGround((u8 *)ent);
                        if (((Unkstruct_801202A0 *)a0)->unk70.s == 5) {
                            s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80181E98.unk100.s;
                            ent->unk70.s = 6;
                            ent->unkFE.s = 1;
                            ent->extD.kSC02_035_80181E98.unk100.s = t;
                            do {
                                guess_SpawnActor(0x12F, 5, ent);
                                ent->unkFE.s = CAST_SIGN(u16, (u8 *)ent, 0xFE) + 3;
                            } while (ent->unkFE.s < 0x10);
                            ent->unkFE.s = 0;
                        }
                    }
                }
            }
        }
    }
}
