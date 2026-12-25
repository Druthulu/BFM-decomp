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
extern u8 D_8018EAA0;
extern u8 D_8018EA10;
extern u8 D_8018E9EC;
extern u8 D_8018E9C8;
extern u8 D_8018EA7C;
extern u8 D_8018EA58;
extern u8 D_8018EA34;
extern u8 D_8018E9A4;
extern void func_80145934(void);
extern u8 D_8018EB30;
extern u8 D_8018EB0C;
extern u8 D_8018EAE8;
extern u8 D_8018EAC4;
extern void func_80145A2C(void);
extern s32 func_800291DC(s32);
extern void func_800291C8(s32, s32);
extern void func_80162120(void);
extern void guess_SetGameFlag(s32, s32);
extern s32 func_80165A50(s32);
extern void func_80029514(s32);
extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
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
extern unsigned char D_8018DF28[];
extern unsigned char D_8018DF58[];
extern unsigned char D_8018DFA8[];
extern unsigned char D_8018DFD8[];
extern unsigned char D_8018E008[];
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
extern void (*D_8018E058[])(void *);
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
extern s32 D_8018E120[];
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
extern u8 D_8018E1A8[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8018E1B0;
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
extern int D_801DBA30;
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
extern s32 D_801DBA34;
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
extern s32 D_8018E1E0;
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
extern void (*D_8018E288[])(void);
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
extern void (*D_8018E2AC[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018E29C;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018E2C0[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018E2CC[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018E2DC[])(void);
extern void func_80152698(Unkstruct_80126B58 *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018E2F4[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018E2E4;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_8018E308[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018E324[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018E314;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018E338[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018E34C[])(void);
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
extern s32 D_8018E360;
extern void (*D_8018E388[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018E368;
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
extern int (*D_8018E3D4[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_8018E3D8[])(void);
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
extern unsigned short D_8018E83C[];
extern void func_80156A1C(s32 param_1, s32 param_2);
extern s32 D_801150E0[];
extern void func_80156A88(s32 a0, Rec14_80156044 *a1);
extern void func_80156B74(Unkstruct_80126B58 *param_1, u32 param_2, u8 *param_3);
extern void func_80156ECC(int param_1, int param_2, SVECTOR *param_3, SVECTOR *param_4, SVECTOR *param_5);
extern void func_80156FA8(SVECTOR *param_1, s16 *param_2, s16 *param_3);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80135004(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern u32 func_801571C4(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801575E4(Unkstruct_80126B58 *a0);
extern void func_801574DC(s32 *a0);
extern void func_80157544(void *a0);
extern void (*D_8018E84C[])(void);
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
extern int D_801DBA68;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018E874[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018E854;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_8018E864;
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
extern void (*D_8018E8B4[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018E8BC[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8018E888;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8018E8C8[])(void);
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
extern u8 D_8018E898;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801DBA70;
extern s32 D_801DBA7C;
extern s32 D_801DBA80;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018E904[])(s32 *);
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
extern s32 D_8018E8D8[];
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
extern s32 D_801DBA78;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_8018EB54[])(void);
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
extern char D_8018E974[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_8018EBF8[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018ED4C[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018EB68;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_8018ED54[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_8018EB78;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_8018EB98;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018ED5C[])(void);
extern void func_8015ADB0(Unkstruct_80126B58 *);
extern void func_8015AD78(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *arg0);
extern s32 D_800D4A9C;
extern int func_8015B6F4(Unkstruct_80126B58 *param_1);
extern u8 D_800D4F8C[];
extern s32 func_8015B7B4(s32 a0);
extern u8 D_800D4BE0[];
extern int func_8014A51C(int param_1);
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
extern void (*D_8018ED84[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8018ED90[])(void);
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
extern void (*D_8018EC04[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_8018EE34;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018DF18[];
extern void func_8015D414(int param_1);
extern void func_8015D57C(Unkstruct_80126B58 *arg0);
extern void func_8015D480(s32 *a0);
extern s32 func_8015D4E8(Unkstruct_80126B58 *a0);
extern void func_8015D4B4(s16 *a0);
extern void func_8015D524(s32 arg0);
extern void func_8015D544(s32 a0);
extern void func_801746DC(void);
extern void func_8015D57C(Unkstruct_80126B58 *arg0);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *, int);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern unsigned char D_8018EE48[];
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
extern s8 D_8018EE84[];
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
extern u16 D_8018EECC;
extern u16 D_8018EECE;
extern u16 D_8018EED0;
extern s32 D_8018EED4;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018EEDC;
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
extern int D_8018EBE8;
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
extern unsigned int D_8018EF60[];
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
extern void (*D_8018F010[])(void);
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
extern u16 D_8018F040[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018F0A4;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801DBA88[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018F0C8[])(void);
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
extern int D_801DBAE0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018F110[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018F100;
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
extern char D_801DB0B4[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018F118[])(void);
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
extern void (*D_8018F16C[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018F134;
extern s16 D_8018F168;
extern s16 D_8018F166;
extern s16 D_8018F164;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018F178[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801DBB40;
extern u8 D_801DBB41;
extern u8 D_801DBB42;
extern u8 D_801DBB43;
extern u8 D_801DBB44;
extern u8 D_801DBB45;
extern u8 D_801DBB46;
extern u8 D_801DBB47;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018F188[])(void);
extern void func_80164EA4(Unkstruct_80126B58 *a0);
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
extern s32 D_801DBB80;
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
extern void (*D_8018F1CC[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018F248[];
extern s32 D_8018F268[];
extern u8 D_8018F2E4[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018F304[];
extern u8 D_8018F324[];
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
extern void (*D_8018F3C0[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018F43C[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801DB0C4;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018F448[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018F450[])(void);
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
extern void (*D_8018F518[])(void);
extern void func_80166618(void *a0);
extern void (*D_8018F528[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018F538[])(void);
extern void func_801678B4(Unkstruct_80126B58 *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018F544[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018F4A4[];
extern u8   D_8018F4B8[];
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
extern void (*D_8018F55C[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018F564[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018F56C[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018F574[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018F57C[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018F584[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018F58C[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8018F640[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018F648[])(void);
extern void func_80169F00(void *a0);
extern char D_8018F5F8[];
extern char D_8018F5B8[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8018F680[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018F68C[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018F6D4[])(void);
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
extern void (*D_8018F750[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801DBEA0;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018F744[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018F788[];
extern unsigned short D_8018F790[];
extern unsigned short D_8018F798[];
extern unsigned char D_801DBEA8[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801DBEA0;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8018F7A0[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801DBFDC;
extern M2C_UNK D_801DBFE0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801DBF68;
extern void (*D_8018F7D0[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801DBFE4[];
extern u8 D_801DBFEC[];
extern u8 D_801DBF9C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018F7D8[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018F7F4[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_8018F7FC[])(void);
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
extern void (*D_8018F864[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018F808;
extern u8 D_8018F814;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018F898[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8018F8A0[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018F8F4[])(void);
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
extern u16 D_8018F928[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018F918[];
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
extern s32 D_8018F944;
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
extern void (*D_8018F9BC[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018F9C4[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018F9CC[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018F9D4[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018F9DC[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018F9E4[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_8018F9F0[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018F9FC[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018FA08[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018FA18[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018FA28[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_8018FA30[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018FA38[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_8018FA40[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018FA48[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8018FA50[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018FA58[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8018FA60[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018FA68[])(void);
extern void func_801706AC(Unkstruct_80126B58 *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8018FA70[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018FA78[])(void);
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
extern void (*D_8018FA80[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018FA88[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8018FA90[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018FA98[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8018FAA0[])(void);
extern void func_80170E34(Unkstruct_80126B58 *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018FAA8[])(void);
extern void func_80170EFC(Unkstruct_80126B58 *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8018FAB0[])(void);
extern void func_80170FB0(Unkstruct_80126B58 *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018FAB8[])(void);
extern void func_80171064(Unkstruct_80126B58 *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8018FAC0[])(void);
extern void func_80171120(Unkstruct_80126B58 *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018FAC8[])(void);
extern void func_801711C0(Unkstruct_80126B58 *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8018FAD0[])(void);
extern void func_80171260(Unkstruct_80126B58 *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018FAD8[])(void);
extern void func_801714E4(Unkstruct_80126B58 *a0);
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
extern void (*D_8018FB1C[])(void);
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
extern M2C_UNK D_8018FAE0;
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
extern void (*D_8018FB4C[])(void);
extern void func_80173544(Unkstruct_80126B58 *a0);
extern void func_801735B8(Unkstruct_80126B58 *a0);
extern void func_80173580(u8 *a0);
extern s16 D_80126B40;
extern void func_801735EC(Unkstruct_80126B58 *a0);
extern void func_80173648(u8 *a0);
extern void func_801736A8(void);
extern s32 func_8014C118(void *a0, s32 a1, s32 a2);
extern s32 func_801736FC(Unkstruct_80126B58 *a0);
extern void func_801736B0(s32 a0, s32 a1);
extern void func_80173770(u8 *a0);
extern void func_80173738(u8 *a0);
extern void func_801723C4(Unkstruct_80126B58 *param_1, s32 param_2);
extern void func_801737B0(void);
extern s32 func_801737E8(Unkstruct_80126B58 *a0);
extern void func_801737B8(s16 a0);
extern void func_8017385C(Unkstruct_80126B58 *a0);
extern void func_80173824(u8 *a0);
extern void func_801738D4(void);
extern s32 func_8017390C(Unkstruct_80126B58 *a0);
extern void func_801738DC(s16 a0);
extern void func_80173980(Unkstruct_80126B58 *a0);
extern void func_80173948(u8 *a0);
extern void func_801739D8(Unkstruct_80126B58 *a0);
extern void func_80173A20(void);
extern s32 D_8012750C;
extern void func_80173A60(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_80173A28(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern void (*D_8018FB88[])(void);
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
extern void (*D_8018FBE0[])();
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
extern void (*D_8018FBF0[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018FBF8[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_8018FD60[])();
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
extern void (*D_8018FD6C[])();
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
extern M2C_UNK D_801DB30C;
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
extern s16 D_801E2118;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801DC720;
extern short D_801E218C;
extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80178D18(void);
extern void func_80178D40(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_CloseTextWindowIfOpen(s32 a0);
extern void func_80179B74(u16 *p);
extern void func_80179D30(u16 *a0);
extern void func_80179D78(u16 *a0);
extern void func_80179B74(u16 *p);
extern void func_80179DCC(short a0);
extern void func_80179DF8(void);
extern void func_80179E1C(short a0);
extern void func_80179E48(s16 a0);
extern void func_80179E74(s16 a0);
extern void func_80179EA0(u16 *a0);
extern void func_80179B74(u16 *p);
extern void func_80179EE8(short a0);
extern void func_80179F14(s16 a0, s16 a1);
extern void func_80179F44(void);
extern void func_80179F6C(short a0);
extern void func_80179F98(u16 *a0);
extern void func_80179FEC(u16 *a0);
extern void func_8017A040(u16 *a0);
extern s32 D_801DCB4C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801DCB74;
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
extern s16 D_801DCB30;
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
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s16 D_801E20E8;
extern s16 D_801E20EA;
extern s16 D_801E20F4;
extern void func_8017AE2C(s32 param_1);
extern void func_8017B0E4(int param_1, int param_2);
extern s16 D_801DCB34;
extern u16 D_801DCBB4;
extern u16 D_801DCBB6;
extern u16 D_801DCBB8;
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
extern s16 D_801DCBAC;
extern s16 D_801DCBAE;
extern s16 D_801DCBB0;
extern s16 D_801DCBA4;
extern s16 D_801DCBA6;
extern s16 D_801DCBA8;
extern void func_8017B7A8(void *arg0);
extern s16 D_801DCBC4;
extern s16 D_801DCBC6;
extern s16 D_801DCBC8;
extern s16 D_801DCBCC;
extern s16 D_801DCBCE;
extern s16 D_801DCBD0;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801DCBBC;
extern short D_801DCBBE;
extern short D_801DCBC0;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801DCB54;
extern SV4 D_801DCB5C;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801DCB7C[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801DCB78)(void);
extern void func_8017BD50(int param_1);
extern void (*D_8018FF48[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void func_8017BF34(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8017BF08(void *a0, void *a1, s32 a2, s32 a3);
extern void (*D_8018FFA8[])(void);
extern void func_8017C114(void *a0);
extern s32 D_801DCCA0;
extern void func_8017C8D0(void);

#include "common.h"
#include "../shared/engine_types.h"

/* ===========================================================================
 * func_8017C954 -- 1,194 ins, ov_SC06_029 (behemoth #5).   *** MATCH ***
 *
 * STATUS (2026-07-25, session 20, gcc-2.7.2 pinned triple):
 *   python3 tools/match_one.py func_8017C954 --c <this file> \
 *     --asm-subdir asm/ov_SC06_029/nonmatchings/ov_SC06_029_jr_8017AE2C
 *   -> MATCH (1194 ins)
 *   Independent re-check (private pipeline scratch:giants/c954_cc.sh + c954_full.py):
 *     mine=1194 target=1194  0 mismatched
 *   b3_align: register-MASKED 1194/1194 = 100.0%, register-KEPT 1194/1194 = 100.0%
 *   The compiler-generated .rodata jump table is byte-correct too:
 *     offsets 0x980 0x980 0xBE4 0xEB8 0x5D4 0x5D4 0x794 0x794
 *     == target jtbl_801DB70C  (symcheck's only diff is the jtbl NAME, which is a
 *     splat rodata-carve integration item, not a code difference).
 *   match_one is the CANDIDATE gate; the whole-binary SHA1 rebuild (G3/P9) is the
 *   arbiter and has NOT been run here (the task forbade touching the build tree).
 *   ONE register pin-equivalent survives: a single zero-byte
 *   `__asm__ __volatile__ ("" ::: "$3")` -- see L1 below.  It emits
 *   `#APP / <empty> / #NO_APP`, i.e. NO instruction; the compile is 1194 EXACT.
 *
 * WHAT IT IS: the "constant-colour + subtractive overlay quad" variant of the
 *   mesh-renderer family.  Skeleton is byte-for-byte the MATCHED unlit base
 *   func_8017CA80 (952 ins, src/ov_SC03_090/ov_SC03_090_jr_8017CA80.c):
 *   same 3-call prologue (func_800491EC / func_800547D8 / func_80052E38), same
 *   Part[] outer loop (stride 0x14) with the 8-corner AABB rtpt/rtps + otz +
 *   screen-bbox reject, same Prim[] inner loop (stride 0xC) with
 *   rtpt/stflg/nclip/stopz, same OT insert, same `D_800A5E60 = pkt`.
 *
 *   THE TWO DELTAS vs the base (952 -> 1194 = +242 ins):
 *
 *   (1) PROLOGUE, +14 ins: two replicated grey colour words derived from the
 *       global s32 D_801DCCA0 (a fade/flash level, 0..0x80):
 *           d    = D_801DCCA0;
 *           colA = (d << 16) | (d << 8) | d;          -> stack slot 0x108
 *           e    = d * 2;  if (e > 0xFF) e = 0xFF;    (UNSIGNED: `sltiu ,0x100`)
 *           colB = (e << 16) | (e << 8) | e;          -> stack slot 0x110
 *       Placement is load-bearing: `pkt`, `ot`, `d`, `colA`, `e` and the clamp
 *       `if` are all in basic block 1; `part`, `nparts`, `vtx` are read AFTER
 *       the clamp branch (gcc's sched cannot cross the branch, so the emission
 *       order reads the source order back directly).
 *
 *   (2) THE SWITCH GAINS A FIFTH ARM, +228 ins.  The base maps
 *       {4,5}->POLY_F3 {6,7}->POLY_FT3 {0,1}->POLY_F4 {2,3}->POLY_FT4.
 *       Here `case 2` and `case 3` SPLIT (verified against the real
 *       jtbl_801DB70C in asm/ov_SC06_029/data/tail21.data.s):
 *         [0][1] -> arm C  POLY_F4   (unchanged)
 *         [2]    -> arm D  POLY_FT4  (unchanged -- it even KEEPS the now-dead
 *                                     `if (code == 3) g.opz = za + 0x200;`)
 *         [3]    -> arm E  NEW
 *         [4][5] -> arm A  POLY_F3   (unchanged)
 *         [6][7] -> arm B  POLY_FT3  (unchanged)
 *       Arm E emits TWO packets per primitive:
 *         P1 = POLY_FT4 (0x28, OT tag 0x9000000) -- same geometry/UVs as arm D
 *              but `rgbc = colA | 0x2E000000` (GPU code 0x2E = textured quad,
 *              semi-transparent) INSTEAD of tp[0], so tp[0] is never read;
 *         P2 = a 7-word (0x1C, OT tag 0x6000000) overlay:
 *              +0x00 tag, +0x04 0xE1000040 (GPU E1 draw-mode: semi-transparency
 *              mode 2 = B-F, subtractive), +0x08 `colB | 0x2A000000`
 *              (GPU 0x2A = flat quad, semi-transparent), +0x0C..+0x18 the four
 *              screen xy words.  `pkt[3] = 6;` writes the P_TAG len byte by hand
 *              before the tag word overwrites it (a PsyQ `setlen()` habit).
 *       Arm E also differs from arm D in HOW it gets the 4th vertex:
 *         `vv[3] = *(SVECTOR2 *)vd;  gte_ldv0(&vv[3]);`
 *       (SVECTOR2 has 2-byte alignment, so mips.c's `output_block_move`
 *       (align < 4) emits the lwl/lwr + swl/swr pair the target has), and it
 *       stsxy's the 4th projected vertex into `tmpxy[3]` rather than straight
 *       into the packet, because both packets need all four xy words.
 *
 * FRAME (0x298, measured, matches exactly):
 *   0x00 args | 0x10 tmpxy[4] | 0x20 box[8] | 0x60 sxy[8] | 0xA0 vv[4] |
 *   0xC0 mtx | 0xE0 g{otz,flag,opz,sz0..sz3} | 0x100..0x26F = 46 EIGHT-BYTE
 *   spill slots | 0x270..0x294 saved regs (s0-s7, fp, ra).
 *   The 0xA0 block is a NEW 0x20-byte local declared between `sxy` and `mtx`;
 *   only vv[3] (0xB8) is ever touched -- an array element, so gcc allocates the
 *   whole 0x20 (Sec.79 frame-slot oracle: this is what puts mtx at 0xC0 and g at
 *   0xE0 instead of the base's 0xA0/0xC0).
 *   Spill order (Sec.79 = declaration order): lim 0x100, colA 0x108, colB 0x110,
 *   nprim 0x118, nparts 0x120, part 0x128, i 0x260, (part+0xC giv) 0x268.
 *   NOTE nprim BEFORE nparts -- that is why `u32 nprim;` is declared ahead of
 *   `s32 nparts;` here, unlike the base.  (Measured: +3 structural ins.)
 *
 * ---------------------------------------------------------------------------
 * THE FIVE LEVERS THAT TOOK 1129 mismatched -> MATCH.  Each byte-measured.
 * Metric quoted is `c954_reg.py` register-KEPT aligned-identical %, which is
 * length-drift-proof (match_one's index-wise count is useless while len != 1194).
 *
 * L1  ONE ZERO-BYTE $v1 CONFLICT DIAL, first statement after arm E's y min/max:
 *         __asm__ __volatile__ ("" ::: "$3");
 *     62.6% -> 94.9% kept.  THE dominant lever; everything else is small.
 *     WHY (this is the reusable finding):
 *       my/mny/mx/mn are four s16 GLOBAL allocnos (pseudos 103..106, refs 103,
 *       live length 245..282).  In the target they are granted
 *       my=$a2 mny=$a3 mx=$t0 mn=$t1 -- exactly what the MATCHED 952-ins base
 *       compiles to.  Adding the 5th arm makes `my` and `mny` LOSE their hard-reg
 *       conflict with $v1 and instead acquire a COPY PREFERENCE for it
 *       (`;; 103 conflicts: ... 2 12 29` / `;; 103 preferences: 3`, greg dump),
 *       so `my` takes $v1 and the whole quad slides one slot down the
 *       reg_alloc_order (v1,a2,a3,t0 instead of a2,a3,t0,t1).  That single slide
 *       renames ~40% of every switch arm.
 *       Bisected to the instruction: with arm E truncated after its y min/max
 *       the conflict is present; adding ANY block after it (even
 *       `if (!(g.flag & 0x7F85E000)) pkt += 4;`) removes it.  A 5th arm that is
 *       *small* (or a verbatim duplicate of arm D) does not break it -- so it is
 *       the SIZE/shape of arm E, not the arm count.
 *       Only "$3" works: a bare `__asm__ volatile("")`, a "$2"/"$4" clobber or a
 *       "memory" clobber are all no-ops here (measured).  Six "natural" spellings
 *       were tried and all failed (see the report's do-not-re-buy list), so this
 *       dial stands in for whatever the original source did to keep $v1 busy.
 *
 * L2  `u32 nprim;` DECLARED BEFORE `s32 nparts;`   -> +3 structural ins,
 *     94.9% -> 95.2% kept.  Sec.79: spill slots are handed out in pseudo-number
 *     (= declaration) order, and the target has nprim at 0x118, nparts at 0x120.
 *
 * L3  ARM E's PACKET-1 STORE ORDER: the four xy words, then `tp`, then rgbc,
 *     then the three uv words.   95.2% -> 95.5% kept.
 *
 * L4  TWO SEPARATELY-SCOPED `otp`s IN ARM E (one per OT insert), not one
 *     function-scope-style `otp` assigned twice.        95.5% -> 97.3% kept AND
 *     1202 -> 1194 ins (the whole remaining LENGTH DRIFT).
 *     This is the family's L1 lever (Sec.76) applied inside one arm:
 *     `local-alloc.c:472` accepts an allocno only if REG_BASIC_BLOCK >= 0 &&
 *     REG_N_DEATHS == 1.  One `otp` with two OT inserts has 2 deaths -> GLOBAL
 *     allocno -> `combine_regs` (local-alloc.c:1825) cannot tie the
 *     `(za>>2)<<2` shift chain into it, so the chain needs a separate $v0 scratch
 *     -- and $v0 is exactly the register the four `lw/sw` xy pairs are using, so
 *     the scheduler can no longer slot `sra/sll/addu` into their load-delay slots
 *     and maspsx emits three `nop`s instead.  Per-insert scoping makes each a
 *     1-death, 1-block pseudo, the chain ties in place in $a0, and the three nops
 *     turn back into the target's `sra $a0 / sll $a0 / addu $a0,$a0,$s0`.
 *     (The first insert also has to read `za`, not `g.opz`: `g` has its address
 *     taken by the gte macros, so `g.opz` would have to be RE-LOADED after the
 *     aliasing `pkt` stores and could not be hoisted at all.)
 *
 * L5  ARM E's PACKET-2 STORE ORDER: len byte, +0x08 colour word, +0x0C xy0,
 *     +0x04 0xE1000040, then +0x10/+0x14/+0x18.        37 -> 28 mismatched.
 *     The odd interleave is what keeps the two-insn 0xE1000040 constant from
 *     being materialised early: with the store any earlier, `lui $a1` gets
 *     scheduled into the packet-1 load-delay slot at tgt[1093] where the target
 *     has a real `nop` (Sec.78 -- a nop the target has and you lack is a
 *     register-liveness fact).
 *
 * L6  ZERO `__asm__ volatile ("")` LIVE-LENGTH SLIDERS.  The matched 952-ins base
 *     ships ONE (Sec.47, to split the &g.sz1 / &g.sz2 allocno tie).  Here the
 *     correct count is NONE: 0 -> MATCH, 2 -> 28, 3 -> 10, 1 and 5 -> length -1.
 *     Same mechanism, opposite sign: `allocno_compare` (global.c:594) gives the
 *     three &g.szN pointers refs 16 and lengths within 2 of each other, so
 *     int(4*16*10000/L) puts them 1 apart and every static instruction added
 *     anywhere in the outer loop re-ranks them.  The last 28 mismatched
 *     instructions were exactly this: a 3-cycle on {vtx, &g.flag, 0x7F85E000}
 *     ($s7/$s5/$s6 -> $s6/$s7/$s5) plus a swap on {&g.sz1, &g.sz2} ($s1/$t8).
 *
 * ===== TRIED AND REJECTED (byte-measured; scoped to the base named) =====
 *   On the 1129 base: all 24 permutations of `s16 my, mny, mx, mn` (ALL exactly
 *   neutral -- the four are not tied); 9 positions for that declaration in the
 *   decl list (all neutral); colA/colB declared first / last / next to d,e;
 *   `ot` hoisted before the 3 calls (worse) or moved after the clamp (-1 ins,
 *   much worse); `e = d << 1`; reading nprim before prim; dedicated arm-E
 *   min/max variables (function-scope, block-scope, x-only, y-only -- all
 *   neutral or worse); a reversed y comparison; a `t32` temp for tmpxy[2];
 *   `gte_ldv0(vd)` instead of the vv[3] block copy (much worse -- and it loses
 *   the target's lwl/lwr).  Arm E's y-block BEFORE its x-block reaches the right
 *   REGISTERS (a2,a3,t0,t1) but with x and y swapped, and costs +7 ins: it was
 *   the diagnostic that proved the residual was one allocno-slide, not 40 bugs.
 *   On the MATCH base: removing the "$3" dial, or replacing it with "" / "$2" /
 *   "memory", drops to 1182 ins / ~1085 mismatched.
 * =========================================================================== */
















void func_8017C954(s32 arg0)
{

    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MATRIX2 *);
    extern void func_80052E38(MATRIX2 *);
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");   /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0); unsigned access forced at use — §8d sub-class (b) */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern s32 D_801DCCA0;     /* fade/flash level driving both overlay colours */

    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    SVECTOR2 vv[4];            /* 0xA0..0xBF; only vv[3] is used (arm E vertex copy) */
    MATRIX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    u32 colA;
    u32 colB;
    u32 nprim;
    s32 nparts;
    s32 j;
    u32 i;
    Part *part;
    Blk12 *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, code;
    u32 wx, wy, wz;
    s16 wq;                    /* P36 S104 e22: the box's high z half, its own s16 (see mechanism.md) */
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;
    s32 d;
    u32 e;

    lim = func_800491EC() + ((Unkstruct_8017FA5C *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    d = D_801DCCA0;
    colA = (d << 16) | (d << 8) | d;
    e = d * 2;
    if (e > 0xFF) e = 0xFF;
    colB = (e << 16) | (e << 8) | e;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017FA5C_2 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017FA5C *)arg0)->unk8->unk10;

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;
        box[4].vx = mn; box[4].vy = my;
        box[5].vx = mx; box[5].vy = my;
        box[6].vx = mn; box[6].vy = my;
        box[7].vx = mx; box[7].vy = my;
        wq = wz >> 16;
        box[0].vz = wz;
        box[1].vz = wz;
        box[4].vz = wz;
        box[5].vz = wz;
        box[2].vz = wq;
        box[3].vz = wq;
        box[6].vz = wq;
        box[7].vz = wq;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            xa32 = sxy[0].vx;
            xb32 = sxy[1].vx;
            if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
            t32 = sxy[2].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            t32 = sxy[3].vx;
            if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
            xa32 = sxy[4].vx;
            xb32 = sxy[5].vx;
            if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
            t32 = sxy[6].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            t32 = sxy[7].vx;
            if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
            mnc = xmn1;
            if (xmn2 < xmn1) mnc = xmn2;
            mxc = xmx1;
            if (mxc < xmx2) mxc = xmx2;
            if ((s16)mxc >= -0xA0 && (s16)mnc < 0xA1) {
                xa32 = sxy[0].vy;
                xb32 = sxy[1].vy;
                if (xb32 < xa32) { xmx1 = xa32; xmn1 = xb32; } else { xmn1 = xa32; xmx1 = xb32; }
                t32 = sxy[2].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                t32 = sxy[3].vy;
                if (xmx1 < t32) xmx1 = t32; else if (t32 < xmn1) xmn1 = t32;
                xa32 = sxy[4].vy;
                xb32 = sxy[5].vy;
                if (xb32 < xa32) { xmx2 = xa32; xmn2 = xb32; } else { xmn2 = xa32; xmx2 = xb32; }
                t32 = sxy[6].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                t32 = sxy[7].vy;
                if (xmx2 < t32) xmx2 = t32; else if (t32 < xmn2) xmn2 = t32;
                mnc = xmn1;
                if (xmn2 < xmn1) mnc = xmn2;
                mxc = xmx1;
                if (mxc < xmx2) mxc = xmx2;
                if ((s16)mxc >= -0x78 && (s16)mnc < 0x79) {
                    prim = (Blk12 *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vc = vtx + (w & 0xFFFF);
                        w = w >> 16;
                        gte_ldv3(va, vb, vc);
                        gte_rtpt();
                        gte_stflg(&g.flag);
                        if (!(g.flag & 0x7F85E000)) {
                            gte_nclip();
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 4:
                                case 5:
                                    gte_stsxy3_f3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((Unkstruct_8018234C *)pkt)->unk8 > ((Unkstruct_8018234C *)pkt)->unkC) {
                                        mx = ((Unkstruct_8018234C *)pkt)->unk8;
                                        mn = ((Unkstruct_8018234C *)pkt)->unkC;
                                    } else {
                                        mn = ((Unkstruct_8018234C *)pkt)->unk8;
                                        mx = ((Unkstruct_8018234C *)pkt)->unkC;
                                    }
                                    if (((Unkstruct_8018234C *)pkt)->unk10 > mx) mx = ((Unkstruct_8018234C *)pkt)->unk10;
                                    else if (((Unkstruct_8018234C *)pkt)->unk10 < mn) mn = ((Unkstruct_8018234C *)pkt)->unk10;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((Unkstruct_8018234C *)pkt)->unkA > ((Unkstruct_8018234C *)pkt)->unkE) {
                                            my = ((Unkstruct_8018234C *)pkt)->unkA;
                                            mny = ((Unkstruct_8018234C *)pkt)->unkE;
                                        } else {
                                            mny = ((Unkstruct_8018234C *)pkt)->unkA;
                                            my = ((Unkstruct_8018234C *)pkt)->unkE;
                                        }
                                        if (((Unkstruct_8018234C *)pkt)->unk12 > my) my = ((Unkstruct_8018234C *)pkt)->unk12;
                                        else if (((Unkstruct_8018234C *)pkt)->unk12 < mny) mny = ((Unkstruct_8018234C *)pkt)->unk12;
                                        if (my >= -0x78 && mny < 0x79) {
                                            s32 za, zb;
                                            u32 *otp;
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            g.opz = za;
                                            if (code != 4) g.opz = za + 0x200;
                                            ((Unkstruct_8018234C *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            ((PrimTag *)pkt)->w = (*otp & 0xFFFFFF) | 0x4000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x14;
                                        }
                                    }
                                    break;
                                case 6:
                                case 7:
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((PolyFT3 *)pkt)->unk8.v0.x0 > ((PolyFT3 *)pkt)->unk10.v0.x1) {
                                        mx = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mn = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mx = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((PolyFT3 *)pkt)->unk18.v0.x2 > mx) mx = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    else if (((PolyFT3 *)pkt)->unk18.v0.x2 < mn) mn = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((PolyFT3 *)pkt)->unk8.v0.y0 > ((PolyFT3 *)pkt)->unk10.v0.y1) {
                                            my = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            mny = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        } else {
                                            mny = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            my = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((PolyFT3 *)pkt)->unk18.v0.y2 > my) my = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        else if (((PolyFT3 *)pkt)->unk18.v0.y2 < mny) mny = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x78 && mny < 0x79) {
                                            s32 za, zb;
                                            u32 *otp;
                                            u32 *tp;
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                                g.opz = za;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                                g.opz = za;
                                            }
                                            if (code == 7) g.opz = za + 0x200;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0];
                                            ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            ((PrimTag *)pkt)->w = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x20;
                                        }
                                    }
                                    break;
                                case 0:
                                case 1:
                                    gte_stsxy3_f3(pkt);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (((POLY_F4 *)pkt)->x0 > ((POLY_F4 *)pkt)->x1) {
                                        mx = ((POLY_F4 *)pkt)->x0;
                                        mn = ((POLY_F4 *)pkt)->x1;
                                    } else {
                                        mn = ((POLY_F4 *)pkt)->x0;
                                        mx = ((POLY_F4 *)pkt)->x1;
                                    }
                                    if (((POLY_F4 *)pkt)->x2 > mx) mx = ((POLY_F4 *)pkt)->x2;
                                    else if (((POLY_F4 *)pkt)->x2 < mn) mn = ((POLY_F4 *)pkt)->x2;
                                    if (((POLY_F4 *)pkt)->y0 > ((POLY_F4 *)pkt)->y1) {
                                        my = ((POLY_F4 *)pkt)->y0;
                                        mny = ((POLY_F4 *)pkt)->y1;
                                    } else {
                                        mny = ((POLY_F4 *)pkt)->y0;
                                        my = ((POLY_F4 *)pkt)->y1;
                                    }
                                    if (((POLY_F4 *)pkt)->y2 > my) my = ((POLY_F4 *)pkt)->y2;
                                    else if (((POLY_F4 *)pkt)->y2 < mny) mny = ((POLY_F4 *)pkt)->y2;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((POLY_F4 *)pkt)->x3);
                                        if (((POLY_F4 *)pkt)->x3 < mn) mn = ((POLY_F4 *)pkt)->x3;
                                        else if (mx < ((POLY_F4 *)pkt)->x3) mx = ((POLY_F4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_F4 *)pkt)->y3 < mny) mny = ((POLY_F4 *)pkt)->y3;
                                            else if (my < ((POLY_F4 *)pkt)->y3) my = ((POLY_F4 *)pkt)->y3;
                                            if (my >= -0x78 && mny < 0x79) {
                                                s32 za, zb;
                                                u32 *otp;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                LOWU(((POLY_F4 *)pkt)->r0) = prim->unk0.v0.a;
                                                otp = (u32 *)(((za >> 2) << 2) + ot);
                                                ((PrimTag *)pkt)->w = (*otp & 0xFFFFFF) | 0x5000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x18;
                                            }
                                        }
                                    }
                                    break;
                                case 2:
                                    gte_stsxy3c(&tmpxy[0]);
                                    gte_ldv0(vd);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) {
                                        mx = tmpxy[0].vx;
                                        mn = tmpxy[1].vx;
                                    } else {
                                        mn = tmpxy[0].vx;
                                        mx = tmpxy[1].vx;
                                    }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((POLY_FT4 *)pkt)->x3);
                                        if (((POLY_FT4 *)pkt)->x3 < mn) mn = ((POLY_FT4 *)pkt)->x3;
                                        else if (mx < ((POLY_FT4 *)pkt)->x3) mx = ((POLY_FT4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_FT4 *)pkt)->y3 < mny) mny = ((POLY_FT4 *)pkt)->y3;
                                            else if (my < ((POLY_FT4 *)pkt)->y3) my = ((POLY_FT4 *)pkt)->y3;
                                            if (my >= -0x78 && mny < 0x79) {
                                                s32 za, zb;
                                                u32 *otp;
                                                u32 *tp;
                                                u32 uvw;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                if (code == 3) g.opz = za + 0x200;
                                                *(u32 *)&((POLY_FT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                LOWU(((POLY_FT4 *)pkt)->r0) = tp[0];
                                                LOWU(((POLY_FT4 *)pkt)->u0) = tp[1];
                                                LOWU(((POLY_FT4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((POLY_FT4 *)pkt)->u2) = uvw;
                                                LOHU(((POLY_FT4 *)pkt)->u3) = uvw >> 16;
                                                otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                ((PrimTag *)pkt)->w = (*otp & 0xFFFFFF) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                pkt += 0x28;
                                            }
                                        }
                                    }
                                    break;
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    vv[3] = *(SVECTOR2 *)vd;
                                    gte_ldv0(&vv[3]);
                                    gte_rtps();
                                    if (tmpxy[0].vx > tmpxy[1].vx) {
                                        mx = tmpxy[0].vx;
                                        mn = tmpxy[1].vx;
                                    } else {
                                        mn = tmpxy[0].vx;
                                        mx = tmpxy[1].vx;
                                    }
                                    if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                    else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&tmpxy[3]);
                                        if (tmpxy[3].vx < mn) mn = tmpxy[3].vx;
                                        else if (mx < tmpxy[3].vx) mx = tmpxy[3].vx;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (tmpxy[3].vy < mny) mny = tmpxy[3].vy;
                                            else if (my < tmpxy[3].vy) my = tmpxy[3].vy;
                                            if (my >= -0x78 && mny < 0x79) {
                                                s32 za, zb;
                                                u32 *otp;
                                                u32 *tp;
                                                u32 uvw;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                *(u32 *)&((POLY_FT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x3 = *(u32 *)&tmpxy[3];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                LOWU(((POLY_FT4 *)pkt)->r0) = colA | 0x2E000000;
                                                LOWU(((POLY_FT4 *)pkt)->u0) = tp[1];
                                                LOWU(((POLY_FT4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((POLY_FT4 *)pkt)->u2) = uvw;
                                                LOHU(((POLY_FT4 *)pkt)->u3) = uvw >> 16;
                                                {
                                                u32 *op1 = (u32 *)(((za >> 2) << 2) + ot);
                                                ((PrimTag *)pkt)->w = (*op1 & 0xFFFFFF) | 0x9000000;
                                                *op1 = (*op1 & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                }
                                                pkt += 0x28;
                                                pkt[3] = 6;
                                                CAST_ALIAS(u32, pkt, 8) = colB | 0x2A000000;
                                                CAST_ALIAS(u32, pkt, 0xC) = *(u32 *)&tmpxy[0];
                                                CAST_ALIAS(u32, pkt, 4) = 0xE1000040;
                                                CAST_ALIAS(u32, pkt, 0x10) = *(u32 *)&tmpxy[1];
                                                CAST_ALIAS(u32, pkt, 0x14) = *(u32 *)&tmpxy[2];
                                                LOWU(((POLY_G3 *)pkt)->x2) = *(u32 *)&tmpxy[3];
                                                {
                                                u32 *op2 = (u32 *)(((g.opz >> 2) << 2) + ot);
                                                ((PrimTag *)pkt)->w = (*op2 & 0xFFFFFF) | 0x6000000;
                                                *op2 = (*op2 & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                                }
                                                pkt += 0x1C;
                                            }
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    D_800A5E60 = pkt;
}




extern void (*D_8018FFB0[])(void);

void func_8017DBFC(void *a0) {
    D_8018FFB0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 rand(void);

 /* 0x1C */

 /* 0x1D0 */


void func_8017DC38(s32 param_1)
{

    extern GroupRec_801EB5C8_8017DC38 D_801DCCA8[8];
    s32 i, j;
    GroupRec_801EB5C8_8017DC38 *grp;
    SubRec_801EB5C8_8017DC38 *sub;

    for (i = 0; i < 8; i++) {
        grp = &D_801DCCA8[i];
        grp->g0.u = 0;
        grp->g2.u = i << 9;
        grp->unkC.v0.gC = (rand() & 0xF) << 16;
        grp->g4 = ((rand() & 0xF) << 15) + 0x10000;
        grp->g8 = ((rand() & 0xF) << 12) + 0x8000;

        for (j = 0; j < 16; j++) {
            sub = &grp->subs[j];
            sub->f0 = 0;
            sub->f2 = (rand() & 3) + 4;
            sub->f8.u = (j << 8) + (rand() & 0xF) * 56;
            sub->fA = (rand() & 0xF) << 8;
            sub->unk14.v0.f14 = (rand() & 0xF) << 13;
            sub->fC = ((rand() & 0xF) << 14) + 0x10000;
            sub->f10 = ((rand() & 0xF) << 12) + 0x8000;
            sub->f4 = 0x200;
            sub->f6 = (rand() & 0xF) << 4;
            sub->f18.s = ((rand() & 3) << 5) + 0x40;
        }
    }

    ((Unkstruct_8011D030 *)param_1)->unk2.u = ((Unkstruct_8011D030 *)param_1)->unk2.u + 1;
}


/* func_8017DDE0 (ov_SC06_029) — particle-group tick.
 * §193-A twin remap of the byte-matched ov_SC03_028:func_8017F278
 * (src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c:3385), symbol-for-symbol re-spelled
 * from THIS target's own relocation lines: D_801EB5C8->D_801DCCA8,
 * func_8017F40C->func_8017DF74, guess_FreeSmallObject unchanged.
 *
 * The two register pins ($2 for the %hi/%lo symbol temp, $5 for the group base)
 * are what make gcc-2.7.2 keep the base pointer in $a1 and reload the address
 * each outer iteration (cookbook: register __asm__ allocation pins).
 *
 * NOTE FOR BANKING: SubRec_/GroupRec_801EB5C8_8017DC38 are ALREADY defined at file
 * scope in the destination TU (ov_SC06_029_jr_8017C954.c, above func_8017DC38).
 * They are repeated here at BLOCK scope only so this draft compiles standalone;
 * block scope means they shadow rather than collide, so the file banks as-is.
 * Delete the two inner typedefs if a file-scope-only form is preferred.
 */
void func_8017DDE0(void *arg0) {
 /* 0x1C */

 /* 0x1D0 */

    extern GroupRec_801EB5C8_8017DC38 D_801DCCA8[8];
    /* §17a-1: the fleet canonical for these callees is the NO-PROTOTYPE form,
     * with the intended signature applied AT THE CALL SITE. A concrete prototype
     * here collides with the sibling decls -> `conflicting types for ...`.
     * func_8017DF74 is defined later in this very TU as (s32, s32) and takes the
     * group base as its second argument (P36 S104 e17). */
    extern void func_8017DF74(s32 a0, s32 a1);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
    s32 cnt2;
    s32 i;
    s32 j;
    s32 base;
    s32 p;
    s32 vel;
    s32 pos;
    u16 life;
    s32 f18;

    cnt2 = 0;
    for (i = 0; i < 8; i++) {
        base = (s32)&D_801DCCA8[i];
        if (((GroupRec_801EB5C8 *)base)->g0.s == 0) {
            ((GroupRec_801EB5C8 *)base)->unkC.v0.gC = ((GroupRec_801EB5C8 *)base)->unkC.v0.gC + 0x10000;
        }
        for (j = 0; j < 16; j++) {
            p = base + 0x10 + j * 0x1C;
            switch (*(s16 *)(p)) {
            case 0:
                vel = ((SubRec_801EB5C8_8017D7EC *)p)->fC + ((SubRec_801EB5C8_8017D7EC *)p)->f10;
                pos = ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14;
                life = ((SubRec_801EB5C8_8017D7EC *)p)->f2 - 1;
                pos = pos + vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14 = pos;
                ((SubRec_801EB5C8_8017D7EC *)p)->fC = vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->f2 = life;
                if ((s16)life == -1) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + ((SubRec_801EB5C8_8017D7EC *)p)->f6;
                ((SubRec_801EB5C8_8017D7EC *)p)->fA = ((SubRec_801EB5C8_8017D7EC *)p)->fA + 0x10;
                break;
            case 1:
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + 0x80;
                f18 = ((SubRec_801EB5C8_8017D7EC *)p)->f18.s - 8;
                ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = f18;
                if (f18 < 0) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = 0;
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                break;
            case 2:
                cnt2 = cnt2 + 1;
                break;
            }
        }
        func_8017DF74(arg0, base);
    }
    if (cnt2 == 0x80) {
        ((void (*)(u8 *))guess_FreeSmallObject)(arg0);
    }
}



extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E30(void *a0, void *a1);
extern void func_80016ED4(void *a0);




void func_8017DF74(s32 a0, s32 a1) {

    extern SVECTOR_8017F40C_8017DF74 D_8018FFB8[4];
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    u8 matBuf[0x20];
    SVECTOR_8017F40C_8017DF74 vecB;
    SVECTOR_8017F40C_8017DF74 angBuf;
    SVECTOR_8017F40C_8017DF74 sinOut;
    SVECTOR_8017F40C_8017DF74 sv1, sv2, sv3, sv4;
    u32 mask;
    s32 rowPtr;
    SVECTOR_8017F40C_8017DF74 *ap;
    void *mp;
    SVECTOR_8017F40C_8017DF74 *dv;

    guess_CopyVec3HighHalves(a0 + 4, (s32 *)&vecB);
    angBuf.vx = 0;
    angBuf.vy = 0;
    angBuf.vz = *(u16 *)(a1 + 0xe);
    func_800139C8((s32) *(s16 *)(a1 + 2), &angBuf, &angBuf);
    mask = ((u32(*)(void *, void *))guess_WorldToScreenFlag)(&vecB, &vecB);
    if ((mask & 0xffffefff) == 0) {
        S16F18 *pp = &prim;
        s32 off;
        s32 cnt;
        cnt = 0;
        ap = &angBuf;
        mp = matBuf;
        dv = D_8018FFB8;
        off = 0x10;
        pp->v[0].vz = 3;
        pp->clut = 0x12;
        pp->attr = 0x50000000;
        pp->unk20.v2.u0 = 0x870;
        pp->unk20.v2.v0 = 0x1a8;
        pp->unk20.v2.u1 = 0x88f;
        pp->unk20.v2.v1 = 0x1a8;
        pp->unk20.v2.u2 = 0x870;
        pp->unk20.v2.v2 = 0x1c7;
        pp->unk20.v2.u3 = 0x88f;
        pp->unk20.v2.v3 = 0x1c7;
        vecB.vx = vecB.vx + angBuf.vx;
        vecB.vy = vecB.vy + angBuf.vy;
        vecB.vz = vecB.vz + angBuf.vz;
        do {
            rowPtr = a1 + off;
            {
                u32 c = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->f18.u;
                pp->unk30.v0.rgbc = c | ((c << 0x10) | (c << 8));
            }
            angBuf.vx = angBuf.vy = angBuf.vz = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->f4;
            func_80017DC4(ap, mp);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->fA;
            func_80017E30(ap, mp);
            ApplyMatrixSV(mp, &dv[0], &sv1);
            ApplyMatrixSV(mp, &dv[1], &sv2);
            ApplyMatrixSV(mp, &dv[2], &sv3);
            ApplyMatrixSV(mp, &dv[3], &sv4);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->unk14.v1.unk2;
            func_800139C8((s32) ((SubRec_801EB5C8_8017D7EC *)rowPtr)->f8.s, ap, &sinOut);
            sinOut.vx = sinOut.vx + vecB.vx;
            sinOut.vz = sinOut.vz + vecB.vy;
            pp->v[0].vx = sinOut.vx + sv1.vx;
            pp->v[0].vy = sinOut.vz + sv1.vy;
            pp->v[1].vx = sinOut.vx + sv2.vx;
            pp->v[1].vy = sinOut.vz + sv2.vy;
            pp->v[2].vx = sinOut.vx + sv3.vx;
            off = off + 0x1c;
            pp->v[2].vy = sinOut.vz + sv3.vy;
            cnt = cnt + 1;
            pp->v[3].vx = sinOut.vx + sv4.vx;
            pp->v[3].vy = sinOut.vz + sv4.vy;
            func_80016ED4(pp);
        } while (cnt < 0x10);
    }
}


extern void func_8002931C(s32 a0);
#define SHARED_FN func_8017E22C
#include "../shared/ov/cls_5fd744e3b355.h"
#undef SHARED_FN



extern void (*D_80190028[])(void);

void func_8017E24C(void *a0) {
    D_80190028[((Dst *)a0)->unk15]();
}




extern void func_8017E408(void);
extern void func_800167B8(s32 a0);

s32 func_8017E288(s32 a0) {
    func_8017E408();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017E2CC
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_80190030[])(void);

void func_8017E2F0(void *a0) {
    D_80190030[((Dst *)a0)->unk15]();
}




extern void func_8017E430(void);

s32 func_8017E32C(s32 a0) {
    func_8017E430();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017E36C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017E3E8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern M2C_UNK D_801901CC;

void func_8017E408(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_801901CC, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
    extern s32 D_801901D0;
    void func_8017E430(void) {
        ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_801901D0, 0x1000000);
    }



extern void (*D_801901D8[])(void);

void func_8017E458(void *a0) {
    D_801901D8[((Unkstruct_80126B58 *)a0)->unk216]();
}


#include "common.h"

extern void func_8014BEC0(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern u8 D_80078EC0;
extern void func_8016F264(void);
extern void func_8016F2A8(void);
extern void func_8016F2EC(void);
extern void func_8016F374(void);
extern void func_8014C6E0(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern s32 func_80171990(Unkstruct_80126B58 *a0);

void func_8017E494(u8 *a0) {
    u8 *s0;

    func_8014BEC0();
    s0 = a0;

    D_80078EC0 = 6;
    guess_SetGameFlag(0x16, 1);
    guess_SetGameFlag(0x17, 1);
    guess_SetGameFlag(0x18, 1);
    guess_SetGameFlag(0x19, 1);
    guess_SetGameFlag(0x1A, 1);
    guess_SetGameFlag(0x8A, 1);
    guess_SetGameFlag(0x8B, 1);
    guess_SetGameFlag(0x8C, 1);
    guess_SetGameFlag(0x8D, 1);
    guess_SetGameFlag(0x8E, 1);

    func_8016F264();
    func_8016F2A8();
    func_8016F2EC();
    func_8016F374();
    func_8014C6E0();

    guess_SpawnSmallObjectAtOrigin(0x3B, (s32)s0, 0, 0);
    func_80171990(s0);
}


extern Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1);
extern void func_800CCB78(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter

void func_8017E584(s32 param_1) {
    s32 ret;
    s16 val;

    ret = (s32)func_8014C050(param_1, 0x3B);
    if (ret != 0) {
        func_800CCB78(ret);
    }
    if ((guess_g_FrameCounter & 0x1F) == 0) {
        guess_SpawnSmallObjectAtOrigin(0x3C, param_1, 0, 0);
    }
    val = *(s16 *)(param_1 + 10);
    if (val >= -0xBF) {
        val = -0xC0;
    } else if (val >= -0x5C0) {
        return;
    } else {
        val = -0x5C0;
    }
    *(s16 *)(param_1 + 10) = val;
}


extern SVECTOR D_80126B30;
extern void func_8017303C(void *);
extern u8 D_8019003C[];

void func_8017E610(void) {
    func_8017303C((void *)D_8019003C);
    D_80126B30.vx = 0;
}


extern SVECTOR D_80126B30;
extern void func_8017303C(void *);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
void func_8017E640(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    extern u8 D_801900B4[];
    func_8017303C((void *)D_801900B4);
    D_80126B30.vx = 0;
    func_80174650((s32)&guess_g_PlayerActor);
}


extern s32 D_801900D8;
extern SVECTOR D_80126B30;
extern void func_8017303C(void *);

void func_8017E680(void) {
    func_8017303C(&D_801900D8);
    D_80126B30.vx = 0;
}


extern SVECTOR D_80126B30;
extern void func_8017303C(void *);
extern u8 D_80190148[];

void func_8017E6B0(void) {
    func_8017303C((void *)D_80190148);
    D_80126B30.vx = 0;
}


extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017E800(void *a0);

extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

/* $v0 at exit: result of func_8017E800; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x7C, ov_SC06_029 objdump */
s32 func_8017E6E0(s32 a0) {
    D_80126954 = 0x190;
    D_8012695C = 0x640;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_8017E800, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E800(((u8 *)guess_g_MainCamera));
}


extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017E800(void *a0);

extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017E770(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x640;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;

    guess_SetMainCameraHandler((s32)func_8017E800, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E800(((u8 *)guess_g_MainCamera));
}



extern void (*D_801901E0[])(void);

void func_8017E800(void *a0) {
    D_801901E0[((Unkstruct_80126948 *)a0)->unk4]();
}


extern s32 ratan2(s32, s32);
extern void func_8017E95C(s32 param_1, s16 *param_2, s16 *param_3, s32 param_4);

void func_8017E83C(s32 a0) {
    extern Blk8_80126940_8017E8DC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E8DC sp10a;
    Blk8_80126940_8017E8DC sp10b;
    s32 v0;

    sp10a = guess_g_CameraFollowPos;
    sp10b = guess_g_CameraFollowPos;
    v0 = ratan2(sp10a.vx, sp10a.vz);
    sp10a.vy = -0x380;
    sp10b.vx = 0;
    sp10b.vz = 0;
    func_8017E95C(a0, &sp10a.vx, &sp10b.vx, v0 & 0xfff);
}



extern void func_8017E95C(s32 param_1, s16 *param_2, s16 *param_3, s32 param_4);

void func_8017E8DC(s32 a0) {
    extern Blk8_80126940_8017E8DC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E8DC sp10a;
    Blk8_80126940_8017E8DC sp10b;

    sp10a = guess_g_CameraFollowPos;
    sp10b = guess_g_CameraFollowPos;
    sp10a.vy = -0x380;
    sp10b.vx = 0;
    sp10b.vz = 0;
    func_8017E95C(a0, &sp10a.vx, &sp10b.vx, 0);
}


extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_8018ABC0(u16 *r, s16 *m);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);


void func_8017E95C(s32 param_1, s16 *param_2, s16 *param_3, s32 param_4) {
    Mtx_8017E95C mtx;
    SIn_8017E95C svec_in;
    SOut_8017E95C svec_out;
    Ang_8017E95C angles;

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_3[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_3[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_3[2];

    angles.unk0.v1.unk0 = *(u16 *)(param_1 + 0x18);
    angles.unk0.v1.unk2 = *(u16 *)(param_1 + 0x1A) + param_4;
    angles.unk0.v1.unk4 = *(u16 *)(param_1 + 0x1C);
    func_8018ABC0((u16 *)&angles, (s16 *)&mtx);

    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV((void *)&mtx, (void *)&svec_in, (void *)&svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s16)svec_out.unk0.v1.unk0 >> 3) + *(s16 *)(param_1 + 0x28);
    *(s32 *)(param_1 + 0x40) = ((s16)svec_out.unk0.v1.unk2 >> 3) + *(s16 *)(param_1 + 0x2A) + param_2[1];
    *(s32 *)(param_1 + 0x44) = ((s16)svec_out.unk0.v1.unk4 >> 3) + *(s16 *)(param_1 + 0x2C);
}


extern void (*D_801906C4[])(void);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_8017EB24(void *a0) {
    extern void func_80181378(void *a0);
    extern u8 D_801901E8[];
    extern u8 D_801DDB40[];
    void *s0;
    u8 *s1;
    u8 *s2;

    s0 = a0;
    do { D_801906C4[*(u16 *)((s32)s0 + 2)](); } while (0);
    s1 = D_801901E8;
    s2 = D_801DDB40;
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)s1, (s32)s2);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)(s1 + 8), (s32)(s2 + 8));
    func_80181378(s0);
}


#include "common.h"



extern u8 D_801A0720[];
extern s32 D_8019EA38[]; /* §183 TYPE-adopted-TU: TU spells this s32[] */
extern u8 D_80190450;
extern u8 D_80190451;
extern u8 D_80190452;
extern u16 D_80190490[]; /* §183 TYPE-adopted-TU */
extern s32 D_801DDB28;              /* §183 TYPE-adopted-TU */
extern s32 D_801DDB2C[5];           /* §183 TYPE-adopted-TU */
extern void *D_801DDBF0;            /* §183 unified with func_80181170 */
extern void *D_801DDBF4;            /* §183 TYPE-adopted-TU */
extern u16 D_801DDBF8[];            /* §183 TYPE-adopted-TU */
extern u16 D_801DEBF8[];            /* §183 TYPE-adopted-TU */
extern s32 D_801DFD38[];
extern s32 D_801DFD4C;
extern s32 D_801DFD50;

extern s32 guess_AllocModelObject(void);     /* §183 SIGNATURE-adopted-TU */
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);        /* §183 SIGNATURE-adopted-TU */
extern void func_8001D0E8(Unkstruct_8001C9D0 *arg0, s32 arg1, s32 arg2); /* §183 SIGNATURE-adopted-TU */
extern void func_8001C97C(void *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void StoreImage(void *a0, void *a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80016450(s32 a0, s32 a1);

void func_8017EBC4(Unkstruct_801202A0 *a0) {
    Unkstruct_801202A0 *ent;
    Unkstruct_801202A0 *ent2;
    u8 *p;
    s32 *q;
    Unkstruct_8001C9D0 *sp;
    s16 t;
    s32 i;

    sp = (Unkstruct_8001C9D0 *)guess_AllocModelObject();
    a0->unk20.m = sp;
    if (sp == NULL) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject((s32)sp, (s32)D_801A0720);
    func_8001D0E8((s32)a0->unk20.m, 0x7FFF, 0x7FFF);
    func_8001C97C(D_8019EA38);

    for (i = 0; i < 5; i++) {
        ent = (Unkstruct_801202A0 *)guess_SpawnActor(0x294, i, (s32)a0);
        t = (s16)((i & 1) << 9);
        D_801DDB2C[i] = (s32)ent;
        ent->unk8.i.hi.u -= i << 8;
        ent2 = (Unkstruct_801202A0 *)D_801DDB2C[i];
        ent2->unk20.m->head.unk10.w.unk12.s = t;
        ent2->unkFC.s = t;
        D_801DFD38[i] = 0;
    }

    D_801DDBF4 = (void *)guess_AllocSpriteObjectHigh();
    if (D_801DDBF4 != 0) {
        p = &D_80190450;
        guess_InitObjectKind6((int)D_801DDBF4, p);
        ((Unkstruct_800B5BD8 *)D_801DDBF4)->head.unk2C.u = 0xC010;
        CAST_WIDTH(s32, (s32)D_801DDBF4, 0x4) |= 0xD0000000;
        *p = 0;
        D_80190451 = 0;
        D_80190452 = 0;
    }

    a0->unk1C.s = 0x100;
    D_801DDBF0 = NULL;
    a0->unk76.s = 0x1E0;
    StoreImage(D_80190490, D_801DDBF8);
    StoreImage(&D_80190490[4], D_801DEBF8);

    q = &D_801DFD4C;
    guess_BuildCircle12Points(q, 0xD0);
    *q = 0xFFFFFF;
    a0->unk2.s = 1;
    D_801DFD50 = 0;
    D_801DDB28 = (s32)a0;
    a0->unk10A.s = 0xFF;
    func_80016450(0xFF, 0);
    a0->extD.kSC06_029_8017EBC4.unk100 = 2;
}


extern s32 guess_GetPlayerControlScript(void);
extern void func_801746DC(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_80016450(s32 a0, s32 a1);
extern void (*D_80190534[])(void);

void func_8017EDA8(s32 param_1) {
    if (guess_GetPlayerControlScript() == 0) {
        func_801746DC();
        func_80178B18(param_1, (s32)&D_80190534);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 3;
    }
    func_80016450(0xFF, 0);
}


void func_8017EE10(s32 param_1) {
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_80016450(s32 a0, s32 a1);
    extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
    extern void func_80178D18(void);
    extern void func_8017BF08(void *a0, void *a1, s32 a2, s32 a3);
    extern void func_8012A568(void (*a0)(void));
    extern s32 func_8017E6E0(s32);
    extern void (*D_801904A0[])(void);
    extern s32 D_801DDB2C[];

    s32 iVar1;

    if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
        iVar1 = ((s32 (*)(void))guess_TickWaitTimer)();
        if (iVar1 == 0) {
            func_80016450(0xFF, 0);
        }
        iVar1 = func_801789AC(param_1);
        if (iVar1 == 1) {
            ((void (*)(s32))func_80178D18)(param_1);
            func_8017BF08((void *)(param_1 + 0x76), &D_801904A0, 9, 0xF0);
            func_8012A568(func_8017E6E0);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x60;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
    } else {
        s32 i;
        s32 *p;
        iVar1 = ((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1);
        if (iVar1 != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.u = 4;
            i = 0;
            p = &D_801DDB2C;
            do {
                s32 v = CAST_NONSTRUCT(s32, *p, 0xE0);
                CAST_NONSTRUCT(s32, *p, 0xE0) = v | 4;
                p = p + 1;
                i = i + 1;
            } while (i < 5);
        }
    }
}


void func_8017EEFC(s32 arg0) {
}



void func_8017EF04(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)a0)->unk34.s = ((Unkstruct_801202A0 *)a0)->extD.kSC06_029_8017EB24.unk100 * 4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkEC = 0;
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


/* func_8017EF34 — ov_SC06_029 / ov_SC06_029_jr_8017C954 (243 ins, 13-way jtbl switch).
 * Every symbol below is spelled from this .s's own relocation lines. Cases 8/0xA read
 * D_801DDB30..3C, written here as D_801DDB2C[1..4] (the TU's §183 TYPE-adopted s32[5];
 * %hi/%lo(D_801DDB2C+4k) resolve to identical bytes). Callee decls copied verbatim from
 * the TU: func_80181170 / guess_TickWaitTimer are `void (void)` there, so the a0-passing calls
 * go through the TU's own function-pointer casts.
 * Shape levers (Attempt-1 record): duplicate the shared tails per case and let
 * cross-jumping re-merge them; case 1 as sequential guarded ifs; init pointer before the
 * counter with `p++; i++`; one shared counter + a distinct pointer var per loop; the AND
 * mask in an explicit local between `i = 0` and the pointer init. */
void func_8017EF34(s32 param_1) {
    extern s32 D_801DDB2C[];
    extern s32 rand(void);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern s32 func_80180FE0(s32 a0, s32 a1);
    extern void func_80181170(int arg0);
    extern s32 func_801812AC(s32 a0);
    extern s32 func_80181334(void);

    s32 i;
    s32 m;
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 *p4;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        i = 0;
        p1 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p1, 0xE0) |= 2;
            p1 = p1 + 1;
            i = i + 1;
        } while (i < 5);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x936, 0);
        break;

    case 1:
    case 5:
    case 9:
        if (func_801812AC(0) == 0) {
            goto L2E0;
        }
        func_80180FE0(param_1, rand() % 5);
        if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) == 0) {
            if (((Unkstruct_801202A0 *)param_1)->unkFE.s >= 3) {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            }
            goto L2E0;
        }
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk104 != ((Unkstruct_801202A0 *)param_1)->unkFE.s) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            goto L2E0;
        }
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            ((void (*)(s32))func_80181170)(param_1);
        }
        goto L2E0;

    case 2:
        i = 0;
        m = ~2;
        p2 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p2, 0xE0) &= m;
            p2 = p2 + 1;
            i = i + 1;
        } while (i < 5);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;

    case 3:
    case 7:
    case 0xB:
        if (func_80181334() == 1) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0xC;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
            guess_RequestSound(4, 0x936);
            ((void (*)(s32))func_80181170)(param_1);
        }
        break;

    case 4:
        i = 0;
        p3 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p3, 0xE0) |= 1;
            p3 = p3 + 1;
            i = i + 1;
        } while (i < 5);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x936, 0);
        break;

    case 6:
        i = 0;
        m = ~1;
        p4 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p4, 0xE0) &= m;
            p4 = p4 + 1;
            i = i + 1;
        } while (i < 5);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;

    case 8:
        *(s32 *)(D_801DDB2C[0] + 0xE0) |= 1;
        *(s32 *)(D_801DDB2C[1] + 0xE0) |= 2;
        *(s32 *)(D_801DDB2C[2] + 0xE0) |= 1;
        *(s32 *)(D_801DDB2C[3] + 0xE0) |= 2;
        *(s32 *)(D_801DDB2C[4] + 0xE0) |= 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x936, 0);
        break;

    case 0xA:
        *(s32 *)(D_801DDB2C[0] + 0xE0) &= ~1;
        *(s32 *)(D_801DDB2C[1] + 0xE0) &= ~2;
        *(s32 *)(D_801DDB2C[2] + 0xE0) &= ~1;
        *(s32 *)(D_801DDB2C[3] + 0xE0) &= ~2;
        *(s32 *)(D_801DDB2C[4] + 0xE0) &= ~1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;

    case 0xC:
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
            if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) == 0) {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 6;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xA;
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk102.u = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk102.u + 1;
            }
        }
        break;
    }

L2E0:
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk104 = CAST_SIGN(u16, param_1, 0xFE);
}


void func_8017F300(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    ((Unkstruct_801202A0 *)a0)->unk34.s = ((Unkstruct_801202A0 *)a0)->extD.kSC06_029_8017EB24.unk100 * 4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkEC = 0;
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


/* func_8017F330 — ov_SC06_029 / ov_SC06_029_jr_8017C954 (400 ins, 13-way jtbl switch).
 * Sibling of func_8017EF34 (same TU): every symbol spelled from this .s's own relocation
 * lines. D_801DDB30..3C are written as D_801DDB2C[1..4] (the TU's §183 TYPE-adopted s32[5]).
 * Callee decls copied verbatim from the TU: func_80181170 / guess_TickWaitTimer are `void (void)`
 * there, so the a0-passing calls go through the TU's own function-pointer casts.
 * func_8017F970 is DEFINED after this function in the TU, hence the block-scope extern.
 * Shape (§162/§224): every intra-function `j` is FORWARD into a later arm's tail, so each
 * case is written longhand and cross_jump re-merges the duplicates. */
void func_8017F330(s32 param_1) {
    extern s32 D_801DDB2C[];
    extern s32 rand(void);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    extern s32 func_80180FE0(s32 a0, s32 a1);
    extern void func_80181170(int arg0);
    extern s32 func_801812AC(s32 a0);
    extern s32 func_80181334(void);
    extern void func_8017F970(s32 arg0);

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)guess_SpawnActor(0x2C1, 0, *(s32 *)(D_801DDB2C[3] + 0xCC));
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = (s32)guess_SpawnActor(0x2C1, 1, *(s32 *)(D_801DDB2C[3] + 0xD0));
        ((Unkstruct_801202A0 *)param_1)->unkD4.p = guess_SpawnActor(0x2C1, 2, *(s32 *)(D_801DDB2C[3] + 0xD4));
        ((Unkstruct_801202A0 *)param_1)->unkD8.val = (s32)guess_SpawnActor(0x2C1, 3, *(s32 *)(D_801DDB2C[3] + 0xD8));
        *(s32 *)(D_801DDB2C[1] + 0xE0) |= 2;
        *(s32 *)(D_801DDB2C[3] + 0xE0) |= 2;
        *(s32 *)(D_801DDB2C[0] + 0xE0) |= 8;
        *(s32 *)(D_801DDB2C[2] + 0xE0) |= 8;
        *(s32 *)(D_801DDB2C[4] + 0xE0) |= 8;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x936, 0);
        break;

    case 1:
        if (func_801812AC(1) == 0) {
            goto L620;
        }
        func_80180FE0(param_1, 2);
        if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) == 0) {
            if (((Unkstruct_801202A0 *)param_1)->unkFE.s >= 3) {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
                func_8017F970(((Unkstruct_801202A0 *)param_1)->unkCC.val);
                func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD0.val);
                func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD4.val);
                func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD8.val);
            }
            goto L620;
        }
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk104 != ((Unkstruct_801202A0 *)param_1)->unkFE.s) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkCC.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD0.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD4.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD8.val);
            goto L620;
        }
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkCC.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD0.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD4.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD8.val);
            ((void (*)(s32))func_80181170)(param_1);
        }
        goto L620;

    case 2:
        *(s32 *)(D_801DDB2C[1] + 0xE0) &= ~2;
        *(s32 *)(D_801DDB2C[3] + 0xE0) &= ~2;
        *(s32 *)(D_801DDB2C[0] + 0xE0) |= 4;
        *(s32 *)(D_801DDB2C[2] + 0xE0) |= 4;
        *(s32 *)(D_801DDB2C[4] + 0xE0) |= 4;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;

    case 3:
    case 7:
    case 0xB:
        if (func_80181334() == 1) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0xC;
            guess_RequestSound(4, 0x936);
            ((void (*)(s32))func_80181170)(param_1);
        }
        break;

    case 4:
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)guess_SpawnActor(0x2C1, 0, *(s32 *)(D_801DDB2C[2] + 0xCC));
        ((Unkstruct_801202A0 *)param_1)->unkD4.p = guess_SpawnActor(0x2C1, 1, *(s32 *)(D_801DDB2C[4] + 0xD0));
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = (s32)guess_SpawnActor(0x2C1, 2, *(s32 *)(D_801DDB2C[2] + 0xD4));
        ((Unkstruct_801202A0 *)param_1)->unkD8.val = (s32)guess_SpawnActor(0x2C1, 3, *(s32 *)(D_801DDB2C[4] + 0xD8));
        *(s32 *)(D_801DDB2C[0] + 0xE0) |= 1;
        *(s32 *)(D_801DDB2C[2] + 0xE0) |= 1;
        *(s32 *)(D_801DDB2C[4] + 0xE0) |= 1;
        *(s32 *)(D_801DDB2C[1] + 0xE0) |= 8;
        *(s32 *)(D_801DDB2C[3] + 0xE0) |= 8;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x936, 0);
        break;

    case 5:
    case 9:
        if (func_801812AC(2) == 0) {
            goto L620;
        }
        func_80180FE0(param_1, ((rand() & 1) << 1) | 1);
        if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) == 0) {
            if (((Unkstruct_801202A0 *)param_1)->unkFE.s >= 3) {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
                func_8017F970(((Unkstruct_801202A0 *)param_1)->unkCC.val);
                func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD0.val);
                func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD4.val);
                func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD8.val);
            }
            goto L620;
        }
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk104 != ((Unkstruct_801202A0 *)param_1)->unkFE.s) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkCC.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD0.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD4.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD8.val);
            goto L620;
        }
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkCC.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD0.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD4.val);
            func_8017F970(((Unkstruct_801202A0 *)param_1)->unkD8.val);
            ((void (*)(s32))func_80181170)(param_1);
        }
        goto L620;

    case 6:
        *(s32 *)(D_801DDB2C[0] + 0xE0) &= ~1;
        *(s32 *)(D_801DDB2C[2] + 0xE0) &= ~1;
        *(s32 *)(D_801DDB2C[4] + 0xE0) &= ~1;
        *(s32 *)(D_801DDB2C[1] + 0xE0) |= 4;
        *(s32 *)(D_801DDB2C[3] + 0xE0) |= 4;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;

    case 8:
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)guess_SpawnActor(0x2C1, 0, *(s32 *)(D_801DDB2C[2] + 0xCC));
        ((Unkstruct_801202A0 *)param_1)->unkD4.p = guess_SpawnActor(0x2C1, 1, *(s32 *)(D_801DDB2C[4] + 0xD0));
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = (s32)guess_SpawnActor(0x2C1, 2, *(s32 *)(D_801DDB2C[2] + 0xD4));
        ((Unkstruct_801202A0 *)param_1)->unkD8.val = (s32)guess_SpawnActor(0x2C1, 3, *(s32 *)(D_801DDB2C[4] + 0xD8));
        *(s32 *)(D_801DDB2C[0] + 0xE0) |= 2;
        *(s32 *)(D_801DDB2C[2] + 0xE0) |= 2;
        *(s32 *)(D_801DDB2C[4] + 0xE0) |= 2;
        *(s32 *)(D_801DDB2C[1] + 0xE0) |= 8;
        *(s32 *)(D_801DDB2C[3] + 0xE0) |= 8;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x936, 0);
        break;

    case 0xA:
        *(s32 *)(D_801DDB2C[0] + 0xE0) &= ~2;
        *(s32 *)(D_801DDB2C[2] + 0xE0) &= ~2;
        *(s32 *)(D_801DDB2C[4] + 0xE0) &= ~2;
        *(s32 *)(D_801DDB2C[1] + 0xE0) |= 4;
        *(s32 *)(D_801DDB2C[3] + 0xE0) |= 4;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;

    case 0xC:
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
            if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) == 0) {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 8;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xA;
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk102.u = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk102.u + 1;
            }
        }
        break;
    }

L620:
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk104 = CAST_SIGN(u16, param_1, 0xFE);
}


void func_8017F970(s32 arg0) {
        if (arg0 != 0) {
            *(s32 *)(arg0 + 0xE0) = 1;
        }
    }


void func_8017F984(s32 arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 9;
    ((Unkstruct_801202A0 *)arg0)->unk34.s = ((Unkstruct_801202A0 *)arg0)->extD.kSC06_029_8017EB24.unk100 * 4;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC06_029_8017EB24.unk106.u = CAST_SIGN(u16, arg0, 0x100);
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_8017EB24.unkEC = 0;
    if (!(((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800)) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0;
    }
}


/* func_8017F9C0 — ov_SC06_029 / ov_SC06_029_jr_8017C954 (294 ins, 13-way jtbl switch).
 * Structural sibling of func_8017EF34 / func_8017F330 in this same TU: same jtbl shape,
 * same D_801DDB2C[5] flag loops, same shared "0x1C=0x180; 0x34++; guess_RequestSound(0x936,0)"
 * tail duplicated per case so cross-jumping re-merges it (.L8017FCEC), and the same
 * "0x34++" tail duplicated so cross-jumping re-merges it (.L8017FDC8).
 * Every symbol spelled from THIS .s's own relocation lines. D_801DDB30..3C are written as
 * D_801DDB2C[1..4] (the TU's §183 TYPE-adopted s32[5]; %hi/%lo(D_801DDB2C+4k) resolve to
 * identical bytes). Callee decls copied verbatim from the TU: func_80181170 / guess_TickWaitTimer
 * are `void (void)` there, so the a0-passing calls go through function-pointer casts. */
void func_8017F9C0(s32 param_1) {
    extern s32 D_801DDB2C[];
    extern s32 D_801DFD4C;
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern s32 D_80190704[];
    extern s32 D_8019070C[];
    extern s32 rand(void);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern s32 func_8012E544(s32 arg);
    extern void func_8017FE58(void *fp, s32 count);
    extern s32 func_80180FE0(s32 a0, s32 a1);
    extern void func_80181170(int arg0);
    extern s32 func_801812AC(s32 a0);
    extern s32 func_80181334(void);

    s32 i;
    s32 m;
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 *p4;
    s32 *p5;
    s32 *p6;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        i = 0;
        p1 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p1, 0xE0) |= 9;
            p1 = p1 + 1;
            i = i + 1;
        } while (i < 5);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x936, 0);
        goto L_end;

    case 1:
    case 5:
    case 9:
        if (func_801812AC(0) == 0) {
            goto L_end;
        }
        func_80180FE0(param_1, rand() % 5);
        func_8017FE58((void *)param_1, D_8019070C[((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk106.s]);
        if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) == 0) {
            if (((Unkstruct_801202A0 *)param_1)->unkFE.s >= 3) {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            }
            goto L_end;
        }
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk104 != ((Unkstruct_801202A0 *)param_1)->unkFE.s) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            goto L_end;
        }
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            ((void (*)(s32))func_80181170)(param_1);
        }
        goto L_end;

    case 2:
        i = 0;
        m = ~1;
        p2 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p2, 0xE0) &= m;
            CAST_NONSTRUCT(s32, *p2, 0xE0) |= 4;
            p2 = p2 + 1;
            i = i + 1;
        } while (i < 5);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        goto L_end;

    case 3:
    case 7:
    case 0xB:
        if (func_80181334() == 1) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0xC;
            guess_RequestSound(4, 0x936);
            ((void (*)(s32))func_80181170)(param_1);
        }
        goto L_end;

    case 4:
        i = 0;
        p3 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p3, 0xE0) |= 0xA;
            p3 = p3 + 1;
            i = i + 1;
        } while (i < 5);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x936, 0);
        goto L_end;

    case 6:
        i = 0;
        m = ~2;
        p4 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p4, 0xE0) &= m;
            CAST_NONSTRUCT(s32, *p4, 0xE0) |= 4;
            p4 = p4 + 1;
            i = i + 1;
        } while (i < 5);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        goto L_end;

    case 8:
        i = 0;
        p5 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p5, 0xE0) |= 8;
            p5 = p5 + 1;
            i = i + 1;
        } while (i < 5);
        *(s32 *)(D_801DDB2C[0] + 0xE0) |= 2;
        *(s32 *)(D_801DDB2C[1] + 0xE0) |= 1;
        *(s32 *)(D_801DDB2C[2] + 0xE0) |= 2;
        *(s32 *)(D_801DDB2C[3] + 0xE0) |= 1;
        *(s32 *)(D_801DDB2C[4] + 0xE0) |= 2;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x936, 0);
        goto L_end;

    case 0xA:
        i = 0;
        p6 = D_801DDB2C;
        do {
            CAST_NONSTRUCT(s32, *p6, 0xE0) |= 4;
            p6 = p6 + 1;
            i = i + 1;
        } while (i < 5);
        *(s32 *)(D_801DDB2C[0] + 0xE0) &= ~2;
        *(s32 *)(D_801DDB2C[1] + 0xE0) &= ~1;
        *(s32 *)(D_801DDB2C[2] + 0xE0) &= ~2;
        *(s32 *)(D_801DDB2C[3] + 0xE0) &= ~1;
        *(s32 *)(D_801DDB2C[4] + 0xE0) &= ~2;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        goto L_end;

    case 0xC:
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) != 0) {
            if (func_8012E544(0x2EF) == 0) {
                if ((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) != 0) {
                    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk102.u = 0;
                }
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xA;
            }
        }
        goto L_end;
    }

L_end:
    D_801DFD4C = D_80190704[guess_g_FrameCounter & 1];
    ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk104 = ((u16 *)param_1)[0x7F];
}


#include "common.h"

extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 rand(void);
extern s32 func_80180030(void *a0, s32 a1);

/* Frame note (byte-load-bearing): the target frame is 0x58 = 0x10 outgoing-args
 * + 0x20 locals + 0x28 saved regs, with `pool` at sp+0x10 and `have` at sp+0x18.
 * Only 0x10 of those 0x20 local bytes are the two arrays -- the other 0x10 is two
 * 8-byte PHANTOM slots that gcc-2.7.2 always leaves behind for a `for` loop whose
 * exit test jump.c:duplicate_loop_exit_test() copied to the loop head and combine
 * then folded into a zero-compare (the copy's dead pseudo lands in reload's
 * alter_reg with an unallocatable preferred class). Hence pool[8] + have[8]:
 * declaring have[24] would push the frame to 0x68. Decl order sets the offsets
 * (first decl = lowest offset), so `pool` must be declared first. */
void func_8017FE58(void *fp, s32 count)
{
    u8 pool[8];
    u8 have[8];
    u8 *p;
    s32 n;
    s32 poolN;
    s32 i;
    s32 j;
    s32 dup;
    s32 r;

    n = 0;
    poolN = 0;
    p = guess_g_ObjectTable;

    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x2EF) {
            have[n] = (u8)(((Unkstruct_801202A0 *)p)->unk64->unk70.u);
            n++;
        }
    }

    if (n < count) {
        for (i = 0; i < 5; i++) {
            dup = 0;
            for (j = 0; j < n; j++) {
                if (have[j] == i) {
                    dup = 1;
                    break;
                }
            }
            if (!dup) {
                pool[poolN] = i;
                poolN++;
            }
        }

        for (i = 0; i < count - n; i++) {
            r = rand() % poolN;
            poolN--;
            func_80180030(fp, pool[r]);
            if (poolN == 0) return;
            for (j = r; j < poolN; j++) {
                pool[j] = pool[j + 1];
            }
        }
    }
}



#include "common.h"

extern void * func_80185C6C(s32 a0, s32 a1); /* TU idiom: calls go through a (s32,s32) fn-ptr cast */
#define CALL_80185C6C ((void *(*)(s32, s32))func_80185C6C)
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_80013478(s32 a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern u8 D_80126B5C;
extern void (*D_80190218[])(void);
extern s32 D_801DDB2C[5];

/* §37/§124 asm-label alias: the TU's own caller decl at line 4100 says
 * `extern void func_80180030(void *a0, s32 a1);` but the target PROVABLY returns
 * a value (count==0 path `addu $v0,$zero,$zero` @80180100 + final
 * `sltu $v0,$zero,$v0` @80180164). A void definition DCEs those (LENGTH-DRIFT -3,
 * 87 ins — byte-tested). The alias defines under a different C identifier and binds
 * the emitted symbol back to func_80180030; the caller discards the return, so it is
 * byte-neutral for the caller (§30#2 / §136f-2 in-TU precedent aF8018B20C). */
s32 func_80180030(void *a0, s32 a1)
{
    u8 idxArr[4];
    s32 valArr[4];
    s8 buf[8];
    void *cur;
    s32 ptr;
    s32 count;
    s32 i;
    s32 val;
    s32 bestVal;
    s32 bestSlot;

    count = 0;
    cur = CALL_80185C6C(a1, 0);
    ptr = D_801DDB2C[a1];
    for (i = 0; i < 4; i++, cur = (void *)((u8 *)cur + 8)) {
        if (!(((Rec_80181DF8 *)cur)->b6.u & 0x80)) {
            guess_RotTransSVWithObjMatrix(ptr, (s32)&D_80190218[(((Rec_80181DF8 *)cur)->b6.u & 0xF) * 2], (s32)buf);
            valArr[count] = func_80013478((s32)&D_80126B5C, (s32)buf);
            idxArr[count] = i;
            count++;
        }
    }
    if (count == 0) {
        return 0;
    }
    bestVal = valArr[0];
    bestSlot = 0;
    for (i = 1; i < count; i++) {
        if (valArr[i] < bestVal) {
            bestVal = valArr[i];
            bestSlot = i;
        }
    }
    return guess_SpawnActor(0x2EF, idxArr[bestSlot], D_801DDB2C[a1]) != 0;
}


void func_80180198(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkEC = 0;
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
        return;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 |= 0x800;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
}


/* func_801801D8 — ov_SC06_029 / ov_SC06_029_jr_8017C954 (188 ins, 6-way jtbl switch
 * on *(u16*)(a0+0x34); jtbl_801DB7D4 @ 0x801DB7D4, currently in `tail19` data).
 * Declarations are the TU canon (§183 TYPE/SIGNATURE-adopted-TU), hoisted to FILE
 * scope so no block-scope `extern` can collide with the later file-scope spellings
 * (D_801902C0 is `extern s32` at L5586, NOT a u8[] — a block-scope u8[] here would
 * trip gcc's IDENTIFIER_LIMBO_VALUE "type mismatch with previous external decl").
 * The 8-byte `volatile` pad reproduces the 0x30 frame (0x10 argsave + 8 dead + six
 * 4-byte saves at 0x18..0x2C); nothing in the body touches the stack. */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_801804C8(s32 a0);
extern void func_801856A4(s32 *a0, s32 a1);
extern s32  rand(void);

extern Rec_80181170 D_801DDB50[0x14];
extern s32 D_801DDB2C[5];
extern u8  D_80190240[];
extern s32 D_801902C0;
extern s32 D_8019071C[];

void func_801801D8(s32 param_1)
{
    u8 pad[8];
    u8 *p;
    u8 *f;
    s32 *q;
    s32 *r;
    s32 i;
    s32 k;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        p = (u8 *)D_801DDB50;
        for (i = 0, f = p + 6; i < 0x14;) {
            func_801856A4((s32 *)p, (s32)D_80190240);
            i++;
            *f |= 0x80;
            p += 8;
            f += 8;
        }
        for (i = 0, q = D_801DDB2C; i < 5; i++) {
            CAST_NONSTRUCT(s32, *q, 0xE0) |= 0x208;
            for (k = 0, r = q; k < 4; k++) {
                guess_SpawnActor(0x2EA, k | 0x8000, *r);
            }
            q++;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() % 64) + 0x80;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;
    case 1:
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) == 0) {
            return;
        }
        p = (u8 *)D_801DDB50;
        for (i = 0; i < 0x14; i++) {
            func_801856A4((s32 *)p, (s32)&D_801902C0);
            p += 8;
        }
        for (i = 0; i < 5; i++) {
            *(s32 *)(D_801DDB2C[i] + 0xE0) &= ~0x200;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;
    case 2:
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;
    case 3:
        func_801804C8(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xC0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;
    case 4:
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1) == 0) {
            return;
        }
        for (i = 0, p = (u8 *)D_801DDB50; i < 0x14; i++) {
            if (p[6] & 0x80) {
                func_801856A4((s32 *)p, (s32)&D_801902C0);
            }
            p += 8;
        }
        for (i = 0; i < 5; i++) {
            *(s32 *)(D_801DDB2C[i] + 0xE0) &= ~0x400;
            *(s32 *)(D_801DDB2C[i] + 0xE0) |= 4;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;
    case 5:
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)param_1)) {
            if (((Unkstruct_801202A0 *)param_1)->unkFE.s >= 3) {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
                ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 &= ~0x800;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = D_8019071C[((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_8017EB24.unk102.s];
            }
        }
        break;
    }
}


#include "common.h"

extern void * func_80185C6C(s32 a0, s32 a1); /* §183 SIGNATURE-adopted-TU;
   calls go through a (s32,s32) function-pointer cast, the TU's own idiom */
extern void func_801856A4(s32 *a0, s32 a1); /* §183 SIGNATURE-adopted-TU */
extern s32 rand(void);

extern s32 D_801DDB2C[5];  /* §183 TYPE-adopted-TU */
extern u8 D_80190240[];
extern u8 D_80190728[];

void func_801804C8(s32 a0) {
    s16 tbl[5][5];
    s16 ord[5];
    s32 i;
    s32 j;
    s32 k;
    s32 left;
    s32 n;
    s32 off;
    u8 *bp;
    s16 *row;
    u8 *p;
    s32 *q;

    for (i = 0; i < 5; i++) {
        tbl[i][0] = 4;
        ord[i] = i;
        for (j = 1; j < 5; j++) {
            tbl[i][j] = j - 1;
        }
    }

    for (i = 0; i < (u8)(D_80190728[((Unkstruct_801202A0 *)a0)->extD.kSC06_029_8017EB24.unk100] / 5) * 5; i++) {
        n = tbl[i][0];
        for (j = rand() % n + 1; j < 4; j++) {
            tbl[i][j] = tbl[i][j + 1];
        }
        tbl[i][0]--;
    }

    left = 5;
    for (i = 0; i < (u8)(D_80190728[((Unkstruct_801202A0 *)a0)->extD.kSC06_029_8017EB24.unk100] % 5); i++) {
        k = ord[rand() % left];
        n = tbl[k][0];
        for (j = rand() % n + 1; j < 4; j++) {
            tbl[k][j] = tbl[k][j + 1];
        }
        for (j = k; j < 4; j++) {
            ord[j] = ord[j + 1];
        }
        tbl[k][0]--;
        left--;
        if (left == 0) {
            break;
        }
    }

    for (i = 0, off = 0, q = D_801DDB2C; i < 5; off += 10, i++, q++) {
        bp = (u8 *)tbl;
        CAST_NONSTRUCT(s32, *q, 0xE0) |= 0x400;
        for (j = 0; j < *(s16 *)(bp + off); j++) {
            row = (s16 *)(off + (s32)bp);
            p = ((u8 *(*)(s32, s32))func_80185C6C)(i, row[j + 1]);
            func_801856A4((s32 *)p, (s32)D_80190240);
            p[6] |= 0x80;
            if ((i == 0) && (j == 0)) {
                p[6] |= 0xA0;
            }
            bp = (u8 *)tbl;
        }
    }
}


#include "common.h"

extern s32 D_801DDB2C[];
extern u16 D_801DDBF8[];
extern u16 D_801DEBF8[];
extern u16 D_80190490[];

extern void func_8018615C(s32 arg0);
extern void func_800599B8(void *a0, void *a1);
extern void func_8017C068(void);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801808C4(s32 a0) {
    s32 i;
    s32 lv;
    s32 t1, t2, t3;
    s32 *p;

    for (i = 0, p = D_801DDB2C; i < 5; i++, p++) {
        lv = *p;
        if (((Unkstruct_801202A0 *)lv)->extD.kSC06_029_80181848.unk100 != 0) {
            ((Unkstruct_801202A0 *)lv)->blkDC.f.extC.kSC06_029_80181848.unkE0 |= 8;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_80182D74.unkE0 |= 0x2000;

    t1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (t1 != 0) {
        *(s32 *)(t1 + 0xE0) = 1;
    }

    t2 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    if (t2 != 0) {
        *(s32 *)(t2 + 0xE0) = 1;
    }

    t3 = ((Unkstruct_801202A0 *)a0)->unkD4.p;
    if (t3 != 0) {
        *(s32 *)(t3 + 0xE0) = 1;
    }

    a0 = ((Unkstruct_801202A0 *)a0)->unkD8.val;
    if (a0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_80182D74.unkE0 = 1;
    }

    KR_AS(void, func_8018615C)();
    func_800599B8(D_80190490, D_801DDBF8);
    func_800599B8(&D_80190490[4], D_801DEBF8);
    func_8017C068();
    guess_RequestSound(4, 0x936);
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012E544(s32 arg);
extern s32 guess_TestGameFlag(s32 arg);
extern void func_8002959C(void);
extern s32 func_80178B18(Unkstruct_801202A0 *arg, s32 arg2);
extern s16 D_801904F4[];
extern s16 D_80190510[];
extern void *D_80190680;
extern u8 D_8019060C[];

void func_801809D4(s32 param_1) {
    if (((s32 (*)(void))guess_TickWaitTimer)() == 0) {
        return;
    }
    if (func_8012E544(0x2EF) != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xE;
    ((Unkstruct_801202A0 *)param_1)->unk34.s = 0;
    if ((guess_TestGameFlag(0x11D) & 0xFF) == 0) {
        D_80190680 = D_801904F4;
        func_8002959C();
    } else {
        D_80190680 = D_80190510;
    }
    func_80178B18(param_1, (s32)D_8019060C);
}


#include "common.h"

/* Already declared earlier in ov_SC06_029_jr_8017C954.c (kept identical):
 *   rand, guess_RequestSound, func_800D0C48, guess_ZeroMemory, func_8012A568,
 *   guess_ApplyAccelAndVelocity, guess_TickWaitTimer, func_8013C9C4, func_801789AC,
 *   func_80178D18, func_80174774, guess_g_FrameCounter, D_801DDBF4; and the in-TU
 *   definitions func_8017E6E0 (:3916) / func_8017E770 (:3946). */
extern s32 rand(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_800D0C48(s32 a0);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void func_8012A568(void (*a0)(void));
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8013C9C4(void *a0);
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern void func_80178D18(void);
extern s16 func_80174774(void);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void *D_801DDBF4;
extern s32 func_8017E6E0(s32);
extern void func_8017E770(void);

extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_8013373C(s16 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 a0);
extern s32 func_8001AAA0(s32 arg);
extern void func_801814B0(u16 *a0, s32 a1);   /* defined below, :5254 */
extern s32 D_801DDB34[];
extern u8 D_801904A4[];
extern s32 D_801A072C;

void func_80180A70(s32 param_1) {
    /* the same 0x14-byte packet func_801825D8 / func_80184FF8 feed to
     * func_8012C51C, spelled all-s16 here because every field is written
     * from a signed literal (`addiu $v0,$zero,-0x100`, not `ori`). */

    struct S8012C658 rec;      /* sp+0x10 */
    u16 pt[3];    /* sp+0x28 */
    s32 i;
    s32 j;
    s32 base;
    s32 r;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 1:
        rec.unk0.s = 0;
        rec.unk2.s = -0x100;
        rec.unk4.s = 0;
        rec.unk6.s = 0x32B;
        rec.unk8.s = 0;
        rec.unkA.s = 0;
        rec.unk10 = 0;
        rec.unkC.s = 0x7FFF;
        /* `D_801DDB34[i - 2]` is what strength-reduces to the $s6 outer giv
         * plus the $s5 inner-preheader invariant copy; a plain walked
         * pointer emits neither (§179-F's converse). */
        for (i = 2; i < 5; i++) {
            for (j = 0; j < 8; j++) {
                base = 0x100 + j * 0x200;      /* giv: init lands after the hoist */
                r = rand() % 128;
                rec.unkE.s = (rand() & 1) ? base + r : base - r;
                func_8012C51C(&rec, D_801DDB34[i - 2]);
            }
        }
        rec.unk2.s = -0xA2;
        rec.unk4.s = 0x260;
        rec.unk6.s = 0x32C;
        rec.unkE.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = func_8012C51C(&rec, param_1);
        rec.unk2.s = -0x680;
        rec.unk4.s = 0;
        rec.unk6.s = 0x32D;
        ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_8012C51C(&rec, param_1);
        func_8001C924((void *)((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801A072C);
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        func_8013373C(0);
        func_800D0C48(1);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
        guess_RequestSound(0xB35, 0);
        break;
    case 2:
        if (((s32 (*)(s32))guess_TickWaitTimer)(param_1) != 0) {
            /* §229-addendum: the temp must be BORN INSIDE THE ARM and narrow.
             * It is what puts `lhu $v1,0x34` ahead of `lw $v0,0xE0` while the
             * `sh` still ends up in the `j`'s delay slot.  A function-scope
             * temp reuses $s0 (call-live in case 1) and costs 2; no temp at
             * all flips the two load chains and costs 4. */
            u16 t = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 |= 0x4000;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = t;
        }
        break;
    case 5:
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x50000;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        guess_RequestSound(0x9C9, 0);
        /* fallthrough */
    case 6:
        guess_ApplyAccelAndVelocity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            func_8013C9C4(D_801904A4);
        }
        /* fallthrough */
    case 4:
        if ((guess_g_FrameCounter & 3) == 0) {
            guess_RequestSound(0x9C8, 0);
        }
        i = 2;
        do {
            pt[0] = *(u16 *)(D_801DDB34[i - 2] + 6);
            pt[1] = *(u16 *)(D_801DDB34[i - 2] + 0xA) - 0x180;
            pt[2] = *(u16 *)(D_801DDB34[i - 2] + 0xE);
            func_801814B0(pt, rand() % 3);
            i++;
        } while (i < 5);
        break;
    case 8:
        func_8012A568(func_8017E6E0);
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x8000;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk2.s = 5;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;
    case 10:
        if (((s32 (*)(void))func_80174774)() != 0) {
            guess_ZeroMemory(D_801DDBF4, 0x38);
            guess_FreeActor(CAST_SIGN(void *, param_1, 0xD0));
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        break;
    /* §206-2: jtbl_801DB7EC entries 0/3/7/9 aim at the post-switch block, so
     * these EMPTY cases own real table slots and must be written literally --
     * case 0 in particular is what anchors the table at index 0 (no `addiu -1`
     * before the `sltiu 0xB`).  §206-3: the out-of-range target equals a table
     * entry, so there is NO `default` clause. */
    case 0:
    case 3:
    case 7:
    case 9:
        break;
    }

    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x4000) {
        if (func_8001AAA0(0x88) == 1) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 &= ~0x4000;
        }
    }
    if (func_801789AC(param_1) == 1) {
        ((void (*)(s32))func_80178D18)(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xF;
        func_8012A568(func_8017E770);
        func_8002AC00(0x24);
    }
}


void func_80180E58(s32 arg0) {
}

s32 func_80180E60(s32 param_1)
{
    extern void func_80016450(s32 a0, s32 a1);
    s32 t;

    func_80016450(*(u8 *)(param_1 + 0x10A), 0);
    t = *(u16 *)(param_1 + 0x10A) - 3;
    *(u16 *)(param_1 + 0x10A) = t;
    return (s16)t <= 0;
}


extern void func_8018612C(void);
void func_80180EA8(void) {
    func_8018612C();
}


extern s32 func_8018B1E0(s32 arg);
    void func_80180EC8(void) {
        func_8018B1E0(0x5);
    }


extern void func_8018B20C(void);
#define SHARED_FN func_80180EE8
#include "../shared/ov/cls_6241eaa2198e.h"
#undef SHARED_FN


extern s32 D_801904D4[];
extern s32 D_801DFD8C;
extern s32 D_801DFD90;
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8018180C(void *a0);

void func_80180F08(void) {
    D_801DFD8C = (s32)D_801904D4;
    D_801DFD90 = (s32)&D_801904D4[2];
    guess_SetMainCameraHandler((s32)&func_8018180C, 0);
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void func_8018618C(s16 arg0);

void func_80180F4C(void) {
    short *p = guess_g_PlayerModelPtr;
    func_8018618C(guess_GetAngleStepToward(p[0x12 / 2], 0, 0x10));
}


extern void guess_RequestSound(s32 a0, s32 a1);

s32 func_80180F88(s32 arg0) {
    if (0x57FFFFF < *(s32 *) (arg0 + 8)) {
        *(s32 *) (arg0 + 8) = 0x5800000;
        guess_RequestSound(0x9C7, 0);
        guess_RequestSound(4, 0x9C9);
        return 1;
    }
    return 0;
}


#include "common.h"

extern s32 func_80181268(s32 a0);
extern void * func_80185C6C(s32 a0, s32 a1); /* §183 SIGNATURE-adopted-TU;
   calls go through a (s32,s32) function-pointer cast, the TU's own idiom */
#define CALL_80185C6C ((void *(*)(s32, s32))func_80185C6C)
extern void func_801856A4(s32 *a0, s32 a1); /* §183 SIGNATURE-adopted-TU */
extern s32 rand(void);

extern s32 D_801DDB2C[5];  /* §183 TYPE-adopted-TU */
extern u8 D_80190348[];
extern void *D_801DDBF4;

s32 func_80180FE0(s32 a0, s32 a1) {
    s16 v1;
    s32 idx;
    u8 buf[4];
    u8 *p;
    s32 count;
    s32 i;
    void *ent;
    void *s0;

    v1 = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    idx = a1;
    if (v1 < 3) {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x800) {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC06_029_8017EB24.unk104 != v1) {
                return 0;
            }
        }
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkEC != 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkEC = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkEC - 1;
            return 0;
        }
        if (func_80181268(a0) != 0) {
            return 0;
        }
        count = 0;
        ent = (void *)D_801DDB2C[idx];
        *(s32 *)((u8 *)ent + 0xE0) |= 0x100;
        s0 = CALL_80185C6C(idx, 0);
        i = 0;
        p = buf;
        for (; i < 4; i++) {
            if (!(((Rec_80181DF8 *)s0)->b6.u & 0x80)) {
                *p++ = i;
                count++;
            }
            s0 = (void *)((u8 *)s0 + 8);
        }
        if (count == 0) {
            return 0;
        }
        s0 = CALL_80185C6C(idx, buf[rand() % count]);
        func_801856A4((s32 *)s0, (s32)D_80190348);
        ((Rec_80181DF8 *)s0)->b6.u |= 0x80;
        CAST_WIDTH(s32, (u8 *)D_801DDBF4, 4) &= 0x7FFFFFFF;
        return 1;
    }
    return 0;
}


#include "common.h"

extern void * func_80185C6C(s32 a0, s32 a1); /* §183 SIGNATURE-adopted-TU;
   calls go through a (s32,s32) function-pointer cast, the TU's own idiom */
#define CALL_80185C6C ((void *(*)(s32, s32))func_80185C6C)
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

extern u8 D_80190348[];   /* §183 unified with func_80180FE0 */

extern Vec3s D_80190448;

extern s32 D_801DDB2C[5]; /* §183 TYPE-adopted-TU */
extern void *D_801DDBF0;


void func_80181170(int arg0) {
    s32 i;
    s32 j;
    void *base;
    Rec_80181170 *r;
    void *p;
    void *tag348;
    Vec3s *p3;
    s32 magic;

    i = 0;
    tag348 = D_80190348;
    p3 = &D_80190448;
    magic = 0xC0;

    for (; i < 5; i++) {
        base = (void *)D_801DDB2C[i];
        if (*(s32 *)((s8 *)base + 0xE0) & 0x100) {
            r = (Rec_80181170 *)CALL_80185C6C(i, 0);
            for (j = 0; j < 4; j++, r++) {
                if (r->tag == tag348 && r->flag == 0) {
                    p = D_801DDBF0;
                    if (p != 0) {
                        p3->z = magic;
                        p3->y = magic;
                        p3->x = magic;
                        guess_FreeActor(p);
                    }
                }
            }
            return;
        }
    }
}


#include "common.h"

extern s32 D_801DDB2C[5]; /* §183 TYPE-adopted-TU */

s32 func_80181268(s32 a0) {
    s32 i;
    s32 *p;

    i = 0;
    p = D_801DDB2C;
    do {
        if (*(s32 *) (*p + 0xE0) & 0x100) {
            return 1;
        }
        i++;
        p++;
    } while (i < 5);
    return 0;
}


extern u8 D_8019072C[];
extern s32 D_801DDB2C[5];

s32 func_801812AC(s32 a0)
{
    u8 *p;
    s32 i;
    u8 idx;
    s32 *ent;
    u16 val;

    p = &D_8019072C[a0 * 5];
    for (i = 0; i < 5; i++, p++) {
        idx = *p;
        if (idx == 0xFF) {
            break;
        }
        ent = (s32 *)D_801DDB2C[idx];
        val = ((Unkstruct_801202A0 *)ent)->unk2.u;
        if ((u32)(val - 2) >= 2) {
            return 0;
        }
        if (((Unkstruct_801202A0 *)ent)->unk34.u != 1) {
            return 0;
        }
    }
    return 1;
}


extern s32 D_801DDB2C[5];

s32 func_80181334(void) {
    s32 i = 0;
    s32 key = 1;
    s32 *p = D_801DDB2C;

    for (; i < 5; i++, p++) {
        if (*(u16 *)(*p + 2) != key) {
            return 0;
        }
    }
    return 1;
}


#include "common.h"

extern void MoveImage(void *a0, s32 a1, s32 a2);
extern void func_800599B8(void*, void*);
extern u16 D_800B99D8;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u16 D_80190490[];
extern u16 D_801DDBF8[];
extern u16 D_801DEBF8[];

void func_80181378(void *a0)
{
    s32 frame;
    s32 next;
    s32 idx;
    s32 sx;
    s32 sy;

    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkE0 & 0x2000) {
        return;
    }

    frame = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkE8;
    if (frame == 0 && (D_800B99D8 & 0x1F) != 0) {
        return;
    }

    if ((guess_g_FrameCounter % 3) != 0) {
        return;
    }

    next = frame + 1;
    idx = next & 0xF;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_029_8017EB24.unkE8 = idx;
    sx = (next & 0x3) << 5;
    sy = (idx >> 2) << 6;

    if (sx == 0 && sy == 0) {
        sx = (s32)((u8 *)D_80190490);
        ((void (*)(s32, s32))func_800599B8)(sx, (s32)((u8 *)D_801DDBF8));
        ((void (*)(s32, s32))func_800599B8)(sx + 8, (s32)((u8 *)D_801DEBF8));
    } else {
        s16 buf[4];

        buf[0] = sx + 0x300;
        buf[1] = sy;
        buf[2] = 0x20;
        buf[3] = 0x40;
        MoveImage(buf, 0x300, 0);

        buf[0] = sx + 0x380;
        buf[1] = sy;
        MoveImage(buf, 0x380, 0);
    }
}


#include "common.h"

extern u8 *func_8012913C(s32 a0);
extern s32 rand(void);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);

void func_801814B0(u16 *param_1, s32 param_2)
{
    s32 buf[4];   /* sp+0x10 (16 bytes of locals -> frame -0x38) */
    s32 i;
    u8 *ent;
    u8 *sub;
    s16 sign;
    s32 t;

    /* §47 live-length SLIDER, non-barrier form.  param_1's pseudo and i's
     * pseudo tie EXACTLY in global.c:594 allocno priority (both 7 refs / 120
     * insns => 1166), so the tie-break is creation order and param_1 (the
     * lower pseudo) takes $s3.  The target wants i in $s3.  This zero-byte,
     * register-tied ("0") asm is ONE extra insn inside param_1's live range
     * but before i's def: 14/121 = 1157 < 14/120 = 1166, splitting the tie
     * the right way.  It must NOT be `volatile`/colon-less (§194-A): a bare
     * `__asm__ __volatile__("")` here fixes the registers but fences sched2
     * out of the prologue and the `addiu $s3,$a1,-1` falls into the guard's
     * delay slot (closeness 6). */

    i = param_2 - 1;
    if (param_2 != 0) {
        do {
            ent = func_8012913C(0x23);
            if (ent != 0) {
                sign = -1;
                if (rand() & 1) {
                    sign = 1;
                }
                func_8012B0B4((unsigned int *)buf, sign * (rand() % 1024), 0x180);
                t = buf[0];
                ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = param_1[0] + t;
                ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = param_1[1] + sign * (rand() % 128);
                ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = param_1[2] + (t >> 16);
                ((Unkstruct_8011DB30 *)ent)->unk34.i.lo.u =
                    (((rand() % 12287) + 0x5000) & 0x7FF0) | (rand() & 1);
                ((Unkstruct_800B5BD8 *)*(s32 *)(ent + 0x20))->head.unk2C.u = 0xC010;
                sub = func_8012913C(0x22);
                if (sub != 0) {
                    ((Unkstruct_8011DB30 *)sub)->unk4.i.hi.u = ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u;
                    ((Unkstruct_8011DB30 *)sub)->unk8.i.hi.u = ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u;
                    ((Unkstruct_8011DB30 *)sub)->unkC.i.hi.u = ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u;
                    ((Unkstruct_8011DB30 *)sub)->unk14.val.s = -0x80000 - ((rand() % 9) << 16);
                    ((Unkstruct_8011DB30 *)sub)->unk34.i.lo.u =
                        (((rand() % 4) << 12) + 0x2000) | (rand() & 1);
                    ((Unkstruct_800B5BD8 *)*(s32 *)(sub + 0x20))->head.unk2C.u =
                        ((Unkstruct_800B5BD8 *)*(s32 *)(ent + 0x20))->head.unk2C.u;
                    *(s32 *)(((Unkstruct_8011DB30 *)sub)->unk20.val + 0x4) |= 0x40000000;
                }
            }
            do { i--; } while (0);
        } while (i != -1);
    }
}


#include "common.h"

extern s16 D_801904C6;
extern s16 D_801904CE;
extern s32 D_801DFD8C;
extern s32 D_801DFD90;
extern s32 func_80012CB8(s32 a0, s32 a1, s32 a2);

void func_80181708(int param_1) {
    extern s16 D_801904C6_a[] __asm__("D_801904C6");
    extern s16 D_801904CE_a[] __asm__("D_801904CE");
    SV *p1 = (SV *)D_801DFD8C;
    SV *p2 = (SV *)D_801DFD90;

    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk48 = p1->vx;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50 = p1->vz;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C = p2->vx;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44 = p2->vz;
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk4C += (s16)func_80012CB8(D_801904C6_a[0], p1->vy, 0xC0);
    ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 += (s16)func_80012CB8(D_801904CE_a[0], ((SV *)D_801DFD90)->vy, 0xC0);
    if (((Unkstruct_80126948 *)param_1)->unk3C.w.unk4C < ((SV *)D_801DFD8C)->vy)
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk4C = ((SV *)D_801DFD8C)->vy;
    if (((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 < ((SV *)D_801DFD90)->vy)
        ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40 = ((SV *)D_801DFD90)->vy;
}


extern void (*D_8019073C[])(void);

void func_8018180C(void *a0) {
    D_8019073C[((Unkstruct_80126948 *)a0)->unk4]();
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

extern code_fn D_801907B4[];

extern s32 func_80181DF8(s32 a0);

void func_80181848(int param_1)
{
    D_801907B4[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_80181DF8)(param_1);
    return;
}




extern s32 D_80190780;
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_80181D94(s32 a0);
extern void func_80182334(s32 a0);
extern Vec3s D_80190448;

void func_80181898(s32 param_1) {
    if (guess_InitActorModel(param_1, &D_80190780)) {
        func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x7FFF, 0x7FFF);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = (s32)&D_80190448;
        ((Unkstruct_801202A0 *)param_1)->unkCC.a = guess_SpawnActor(0x295, 0, param_1);
        ((Unkstruct_801202A0 *)param_1)->unkD0.val = (s32)guess_SpawnActor(0x295, 1, param_1);
        ((Unkstruct_801202A0 *)param_1)->unkD4.p = guess_SpawnActor(0x295, 2, param_1);
        ((Unkstruct_801202A0 *)param_1)->unkD8.val = (s32)guess_SpawnActor(0x295, 3, param_1);
        func_80181D94(param_1);
        func_80182334(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    }
}


#include "common.h"

void func_80181964(s32 arg0) {
    s32 flags;

    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_80181848.unkE0 & 0x4) {
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xCC))->blkDC.f.extC.kSC06_029_801827D0.unkE0 |= 0x4;
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xD0))->blkDC.f.extC.kSC06_029_801827D0.unkE0 |= 0x4;
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xD4))->blkDC.f.extC.kSC06_029_801827D0.unkE0 |= 0x4;
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xD8))->blkDC.w[1] |= 0x4;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_029_80181848.unk100 = 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_80181848.unkE0 &= ~0x4;
    }

    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_80181848.unkE0 & 0x8) {
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xCC))->blkDC.f.extC.kSC06_029_801827D0.unkE0 |= 0x8;
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xD0))->blkDC.f.extC.kSC06_029_801827D0.unkE0 |= 0x8;
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xD4))->blkDC.f.extC.kSC06_029_801827D0.unkE0 |= 0x8;
        ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0xD8))->blkDC.w[1] |= 0x8;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_029_80181848.unk100 = 0;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_80181848.unkE0 &= ~0x8;
    }

    flags = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_80181848.unkE0;
    if (flags & 0x1000) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    } else if (flags & 0x1) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_80181848.unkE8 = 0;
    } else if (flags & 0x2) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_80181848.unkE8 = 0;
    }
}


#include "common.h"

void func_80181AC0(s32 param_1)
{
    s32 state;
    s32 v0;

    state = *(u16 *)(param_1 + 0x34);
    switch (state & 0xFFFF) {
    case 0:
        *(s32 *)(param_1 + 0xE8) = *(s32 *)(param_1 + 0xE8) + 0x2000;
        v0 = ((0x1E0 - *(s16 *)(*(s32 *)(param_1 + 0x64) + 0x76)) << 9) + 0x80000;
        if (*(s32 *)(param_1 + 0xE8) >= v0) {
            *(s32 *)(param_1 + 0xE8) = v0;
            *(u16 *)(param_1 + 0x34) = *(u16 *)(param_1 + 0x34) + 1;
        }
        break;
    case 1:
        if (!(*(s32 *)(param_1 + 0xE0) & 1)) {
            *(u16 *)(param_1 + 0x34) = state + 1;
            *(s32 *)(param_1 + 0x1C) =
                (0x1000 - (((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s - *(s16 *)(param_1 + 0xFC))) & 0xFFF;
        }
        break;
    case 2: {
        s32 v2;
        v2 = *(s32 *)(param_1 + 0x1C) - *(s16 *)(param_1 + 0xEA);
        *(s32 *)(param_1 + 0x1C) = v2;
        if (v2 <= 0) {
            *(s32 *)(param_1 + 0xE8) = 0;
            ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s = *(u16 *)(param_1 + 0xFC);
            *(u16 *)(param_1 + 0x2) = 1;
        }
        break;
    }
    }

    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s =
        CAST_SIGN(u16, *(s32 *)(param_1 + 0x20), 0x12) + *(u16 *)(param_1 + 0xEA);
    if (*(s32 *)(param_1 + 0xE0) & 0x1000) {
        *(u16 *)(param_1 + 0x2) = 4;
        *(s32 *)(param_1 + 0xE0) = *(s32 *)(param_1 + 0xE0) & ~1;
    }
}


#include "common.h"

void func_80181C04(s32 param_1)
{
    u16 uVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    uVar1 = *(u16 *)(param_1 + 0x34);
    switch (uVar1) {
    case 0:
        iVar2 = *(s32 *)(param_1 + 0xE8) + 0x2000;
        *(s32 *)(param_1 + 0xE8) = iVar2;
        iVar3 = (0x1E0 - *(s16 *)(*(s32 *)(param_1 + 0x64) + 0x76)) * 0x200 + 0x80000;
        if (iVar3 <= iVar2) {
            *(s32 *)(param_1 + 0xE8) = iVar3;
            *(u16 *)(param_1 + 0x34) = *(u16 *)(param_1 + 0x34) + 1;
        }
        break;
    case 1:
        if ((*(s32 *)(param_1 + 0xE0) & 2) == 0) {
            *(u16 *)(param_1 + 0x34) = uVar1 + 1;
            *(s32 *)(param_1 + 0x1C) =
                (CAST_SIGN(s16, *(s32 *)(param_1 + 0x20), 0x12) - *(s16 *)(param_1 + 0xFC)) & 0xFFF;
        }
        break;
    case 2:
        iVar4 = *(s32 *)(param_1 + 0x1C) - *(s16 *)(param_1 + 0xEA);
        *(s32 *)(param_1 + 0x1C) = iVar4;
        if (iVar4 < 1) {
            *(s32 *)(param_1 + 0xE8) = 0;
            ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.u = *(u16 *)(param_1 + 0xFC);
            *(u16 *)(param_1 + 0x2) = 1;
        }
        break;
    }

    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.u =
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.u - *(u16 *)(param_1 + 0xEA);

    if ((*(s32 *)(param_1 + 0xE0) & 0x1000) != 0) {
        *(u16 *)(param_1 + 0x2) = 4;
        *(s32 *)(param_1 + 0xE0) = *(s32 *)(param_1 + 0xE0) & -3;
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80181D40(s32 param_1)
{
    s32 iVar1;

    func_80181964(param_1);
    iVar1 = CAST_WIDTH(s32, param_1, 8) + ((Unkstruct_801202A0 *)param_1)->unk64->unk14.val;
    CAST_WIDTH(s32, param_1, 8) = iVar1;
    if (0xFFFFFF < iVar1) {
        guess_FreeActor((void *)param_1);
    }
}


extern void (*D_80190238[])(void);
extern void * func_80185C6C(s32 a0, s32 a1);
extern void func_801856A4(s32 *a0, s32 a1);

void func_80181D94(s32 param_1)
{
    s32 iVar1;
    s32 iVar2;

    iVar1 = (s32)func_80185C6C(*(u16 *)(param_1 + 0x70) & 0xF, 0);
    iVar2 = 0;
    do {
        func_801856A4((s32 *)iVar1, (s32)&D_80190238);
        ((Rec_80181DF8 *)iVar1)->b6.s = (s8)iVar2;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 8;
    } while (iVar2 < 4);
}


#include "common.h"

extern void * func_80185C6C(s32 a0, s32 a1); /* TU idiom: calls go through a (s32,s32) fn-ptr cast */
#define CALL_80185C6C ((void *(*)(s32, s32))func_80185C6C)

extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern s32  rsin(s32 a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_801856A4(s32 *a0, s32 a1);
extern void func_801856C0(s32 *a0);
extern void func_80182388(s32 a0, s32 a1);
extern void func_801825D8(s32 a0, s32 a1);

extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u8  guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern u8  D_80190450;
extern void (*D_80190218[])(void);
extern void (*D_80190238[])(void);
extern u8  D_80190348[];
extern u8  D_80190240[];
extern s32 D_801903C8;
extern s32 D_801902C0;
extern u16 D_801904AC[];
extern void *D_801DDBF0;
extern void *D_801DDBF4;
extern u8  D_801DFD94[];
extern u8  D_801DFD96[];
extern u8  D_801DFD98[];
extern s32 D_801DFDA8;
extern s32 D_801DFDAC;
extern s32 D_801DFDB0;
extern s32 D_801DFDB4[];
extern s32 D_801DFDB6[];
extern s32 D_801DFDB8[];
extern s32 D_801DFDC8[];


/* The 8-byte per-slot record CALL_80185C6C hands back: tag pointer at +0,
 * flag halfword at +4, two bytes at +6/+7.  ONE pointer variable only: the
 * +4..+7 refs become a single combine_givs address giv ($s0 = $s2 + 4), which
 * is exactly the target's two-induction-variable shape.  A second explicit
 * `cur = p + 4` source variable makes gcc build a THIRD iv ($s2+6). */

/* $v0 at exit: slti $v0, $s4, 0x4 at ov_SC06_029:0x80182300; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x514, ov_SC06_029 objdump */
s32 func_80181DF8(s32 param_1)
{
    /* Frame is 0x58: 0x10 outgoing args + 0x28 locals + 7 saved regs.  `pos`
     * sits at sp+0x30, so 0x20 bytes of locals are declared ahead of it — an
     * unreferenced 32-byte aggregate (gcc-2.7.2 expand_decl assigns a stack
     * slot for every fixed-size aggregate local, used or not). */
    s32 pad_m[8];
    s16 pos[3];
    u8 *colp;
    u8 *mtx;
    Rec_80181DF8 *r;
    s32 i;

    r = (Rec_80181DF8 *)CALL_80185C6C(CAST_SIGN(u16, param_1, 0x70) & 0xF, 0);
    i = 0;
    mtx = D_801DFD94;
    colp = &D_80190450;
    do {
        pos[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u;
        pos[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + D_801904AC[r->b6.u & 0xF];
        pos[2] = *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14);
        RotMatrixZYX((s32)pos, (s32)mtx);
        D_801DFDA8 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk54.f.unk68;
        D_801DFDAC = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->unk54.f.unk6C;
        D_801DFDB0 = CAST_WIDTH(s32, *(s32 *)(param_1 + 0x20), 0x70);
        gte_SetRotMatrix(&guess_g_CameraWsMatrix);
        gte_ldclmv(D_801DFD94);
        gte_rtir();
        gte_stclmv(D_801DFDB4);
        gte_ldclmv(D_801DFD96);
        gte_rtir();
        gte_stclmv(D_801DFDB6);
        gte_ldclmv(D_801DFD98);
        gte_rtir();
        gte_stclmv(D_801DFDB8);
        gte_SetTransMatrix(&guess_g_CameraWsMatrix);
        gte_ldlv0(&D_801DFDA8);
        gte_rtv0tr();
        gte_stlvnl(D_801DFDC8);
        gte_SetRotMatrix(D_801DFDB4);
        gte_SetTransMatrix(D_801DFDB4);
        func_801856C0((s32 *)r);
        if ((s32)r->unk0.v0.tag == (s32)D_80190348) {
            guess_RotTransSVWithObjMatrix(param_1, (s32)&D_80190218[(r->b6.u & 0xF) * 2],
                          (s32)D_801DDBF4 + 8);
            if (r->flag != 0) {
                colp[0] = colp[1] = colp[2] = r->b7 * 12;
            } else {
                if (D_801DDBF0 != 0) {
                    if (((Unkstruct_801202A0 *)D_801DDBF0)->unk0 == 0) {
                        func_801856A4((s32 *)r, (s32)&D_801903C8);
                        D_801DDBF0 = 0;
                    }
                } else {
                    D_801DDBF0 = (void *)guess_SpawnActor(0x2EA, r->b6.u & 0xF, param_1);
                }
                colp[0] = colp[1] = colp[2] =
                    ((rsin((guess_g_FrameCounter << 6) & 0x7C0) * 0x60) >> 12) + 0x60;
            }
        } else if ((s32)r->unk0.v0.tag == (s32)&D_801903C8) {
            guess_RotTransSVWithObjMatrix(param_1, (s32)&D_80190218[(r->b6.u & 0xF) * 2],
                          (s32)D_801DDBF4 + 8);
            if (r->flag != 0) {
                colp[0] = colp[1] = colp[2] = -0x40 - r->b7 * 12;
            } else {
                ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80181DF8.unkE0 &= ~0x100;
                func_801856A4((s32 *)r, (s32)D_80190238);
                CAST_WIDTH(s32, (u8 *)D_801DDBF4, 4) |= 0x80000000;
                r->b6.u &= 0x7F;
            }
        } else if ((s32)r->unk0.v0.tag == (s32)&D_801902C0) {
            if (r->flag == 0) {
                func_801856A4((s32 *)r, (s32)D_80190238);
                r->b6.u &= 0x3F;
            }
        } else if ((s32)r->unk0.v0.tag == (s32)D_80190240) {
            if (r->flag == 0) {
                if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80181DF8.unkE0 & 0x200) {
                    func_80182388(param_1, i);
                } else if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80181DF8.unkE0 & 0x400) {
                    func_801825D8(param_1, (s32)r);
                }
            }
        }
        i++;
        r++;
    } while (i < 4);
}


void func_80182334(s32 a0)
{
   /* 0x10 */
    extern Ent_801DFBF8 D_801DFBF8[];

    Ent_801DFBF8 *e;
    s32 i;

    e = &D_801DFBF8[*(s16 *)(a0 + 0x70) * 4];
    i = 0;
    do {
        i++;
        e->x = 0;
        e->y.s = -0x170;
        e->z.s = -0x178;
        e->w1 = 0;
        e->w2 = 0;
        e++;
    } while (i < 4);
}


#include "common.h"

extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

extern u8 D_80126B5C;
extern u8 D_801DFD94[];   /* §183 TYPE-adopted-TU */
extern s32 D_801DFDB4[];  /* §183 TYPE-adopted-TU */


void func_80182388(s32 a0, s32 a1)
{
    /* §183 SIGNATURE-adopted-TU + TYPE-shadowed-block-scope: func_801825D8 in
     * the destination TU declares this prototype at BLOCK scope with exactly
     * these types (the TU also DEFINES func_801859F4 later with a different,
     * struct-typed prototype, so a file-scope copy would be a hard conflict). */
    /* §183.1-safe: same NAME *and* same BODY as func_801825D8's copy. */
   /* 0x10 */

    extern Ent_801DFBF8 D_801DFBF8[];
    extern void func_801859F4(void *a0, s32 a1, s32 a2, s32 a3, s32 a4,
                              s32 a5, s32 a6, s32 a7, s32 a8);

    u16 sp28[4];
    s16 v[16];
    s16 rot[4];
    s32 vec[4];
    s32 sp68[4];
    s32 m[8];
    s32 ang;
    s32 p;
    s32 t;
    register s32 x0 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    register s32 x1 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    register s32 y0 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    s32 y1;
    s32 z;
    register s32 mtx __asm__("$8");  // !FAKE: pin $8 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order

    p = ((a1 + *(s16 *)(a0 + 0x70) * 4) << 4) + (s32)D_801DFBF8;
    guess_RotTransSVWithMatrix((s32)D_801DFD94, p, (s32)sp28);

    HIH(((VECTOR *)sp68)->vx) = sp28[0] + *(u16 *)(p + 0xA);
    HIH(((VECTOR *)sp68)->vy) = sp28[1] + *(u16 *)(p + 0xE);
    HIH(((VECTOR *)sp68)->vz) = sp28[2];
    func_8012B77C((s32)&ang, (s32)sp68, (s32)&D_80126B5C);

    rot[0] = ang;
    rot[1] = ang >> 16;
    rot[2] = 0;
    vec[1] = 0;
    vec[0] = 0;
    vec[2] = 0xFFFC0000;
    RotMatrixZYX((s32)rot, (s32)m);
    ApplyMatrixLV((s32)m, (s32)vec, (s32)vec);

    *(s32 *)(p + 0x8) = *(s32 *)(p + 0x8) + vec[0];
    *(s32 *)(p + 0xC) = *(s32 *)(p + 0xC) + vec[1];

    sp28[0] = sp28[0] + *(u16 *)(p + 0xA);
    sp28[1] = sp28[1] + *(u16 *)(p + 0xE);
    func_8012F038((int)D_801DFD94, (short *)sp28, (short *)sp28);

    t = *(s16 *)&sp28[0];
    if (t > 0x1C) {
        *(s16 *)&sp28[0] = 0x1C;
    } else if (t < -0x1C) {
        *(s16 *)&sp28[0] = -0x1C;
    }
    t = *(s16 *)&sp28[1];
    if (t > -0x154) {
        *(s16 *)&sp28[1] = -0x154;
    } else if (t < -0x18C) {
        *(s16 *)&sp28[1] = -0x18C;
    }

    x0 = sp28[0] - 0x20;
    x1 = sp28[0] + 0x20;
    y0 = sp28[1] - 0x20;
    y1 = sp28[1] + 0x20;
    v[8] = x0;
    v[0] = x0;
    v[12] = x1;
    v[4] = x1;
    v[5] = y0;
    v[1] = y0;
    v[13] = y1;
    v[9] = y1;
    z = *(u16 *)(p + 0x4);
    mtx = (s32)D_801DFDB4;
    v[14] = z;
    v[10] = z;
    v[6] = z;
    v[2] = z;

    gte_SetRotMatrix(mtx);
    gte_SetTransMatrix(mtx);

    func_801859F4((void *)v, 0x3BC, 0x180, 0x170, 0x101, 0xF, 0xF, -6, 0);
}


#include "common.h"


void func_801825D8(s32 arg0, s32 arg1)
{
   /* 0x10 */

    extern Ent_801DFBF8 D_801DFBF8[];
    extern u8 D_801DFD94[];
    extern s32 D_801DFDB4[];
    extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
    extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
    extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    extern void func_801859F4(void *a0, s32 a1, s32 a2, s32 a3, s32 a4,
                              s32 a5, s32 a6, s32 a7, s32 a8);

    SV_801825D8 sv[4];
    u16 buf[4];
    struct S8012C658 rec;
    Ent_801DFBF8 *e;
    u8 b;
    u8 t;

    b = *(u8 *)(arg1 + 6);
    e = &D_801DFBF8[(b & 0xF) + ((Unkstruct_801202A0 *)arg0)->unk70.s * 4];
    if (!(b & 0x40)) {
        guess_RotTransSVWithMatrix((s32)D_801DFD94, (s32)e, (s32)buf);
        rec.unk0.u = buf[0];
        rec.unk2.u = buf[1];
        rec.unk4.u = buf[2];
        rec.unk6.s = 0x31C;
        t = *(u8 *)(arg1 + 6) & 0xF;
        rec.unk8.s = t;
        rec.unkA.s = 0;
        rec.unk10 = 0;
        rec.unkE.s = 0;
        rec.unkC.s = 0x7FFF;
        if (*(u8 *)(arg1 + 6) & 0x20) {
            rec.unk8.s = t | 0x4000;
            *(u8 *)(arg1 + 6) &= ~0x20;
        }
        func_8012C51C(&rec, arg0);
        guess_SpawnActor(0x2EA, (*(u8 *)(arg1 + 6) & 0xF) | 0x8000, arg0);
        *(u8 *)(arg1 + 6) |= 0x40;
    }

    sv[0].vx = sv[2].vx = e->x - 0x20;
    sv[1].vx = sv[3].vx = e->x + 0x20;
    sv[0].vy = sv[1].vy = e->y.u - 0x20;
    sv[2].vy = sv[3].vy = e->y.u + 0x20;
    sv[0].vz = sv[1].vz = sv[2].vz = sv[3].vz = e->z.u;

    gte_SetRotMatrix(D_801DFDB4);
    gte_SetTransMatrix(D_801DFDB4);

    func_801859F4(sv, 0x3BC, 0x180, 0x170, 0x101, 0xF, 0xF, -6, 0);
}



extern void (*D_801908F8[])(void);

void func_801827D0(void *a0) {
    D_801908F8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern s32 D_8019EA7C[];
extern u8 D_80190808[];
extern void func_80182BC8(s32 a0);

void func_8018280C(s32 param_1) {
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }

    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_801827D0.unkF4 = D_8019EA7C[0];
    ((Unkstruct_801202A0 *)param_1)->unkF8.val.s = 0;
    guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, param_1 + 0xF4);
    func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x7FFF, 0x7FFF);

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk20.s =
        (s32)&D_80190808[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 12];

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xC800;
    ((Unkstruct_801202A0 *)param_1)->unk58.s = (param_1 + 0xFC) | 0x50000000;
    func_80182BC8((void *)param_1);

    ((Unkstruct_801202A0 *)param_1)->unk75 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
    CAST_WIDTH(s32, param_1, 0xEC) = ((Unkstruct_801202A0 *)param_1)->unk64->unk36.s;
}


#include "common.h"

/* §160a — align-1 8-byte block: struct assignment emits lwl/lwr + swl/swr.
 * NOTE: uniquely named — src/shared/engine_types.h already typedefs `Blk8`
 * (same layout) and the destination TU includes it via engine_core.h. */

extern Blk8_80133CD4 D_801DDB48;
extern s32 D_8019EA7C[];
extern s32 D_8019EA38[];
extern u8 D_800D3918[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80182BC8(s32 a0);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

void func_801828E4(s32 param_1) {
    s32 obj;
    s32 dst;
    s32 t;
    s32 *p;
    s32 n;
    u16 uVar1;
    Blk8_80133CD4 local;

    obj = ((Unkstruct_801202A0 *)param_1)->unk64;
    if (CAST_WIDTH(s32, param_1, 0xEC) != *(s16 *)(obj + 0x36)) {
        guess_FreeActor((void *)param_1);
        return;
    }
    func_80182BC8((void *)param_1);

    if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u != 0) {
        local = D_801DDB48;
        if (func_80135888(((Unkstruct_801202A0 *)param_1)->unk20.p, ((Unkstruct_801202A0 *)param_1)->unk58.s,
                          (s32)((char *)&D_801DDB48 - 8), (s32)&local) != 0) {
            guess_SetPlayerHit(1, 0x4004,
                          func_8012B70C((s16 *)D_800D3918, (s16 *)&guess_g_BoxHitNormalX),
                          0x30, (s32)&local, (s32)&guess_g_BoxHitNormalX);
        }
    }

    uVar1 = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    switch (uVar1) {
    case 0:
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_801827D0.unkE0 & 4) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = uVar1 + 1;
            ((Unkstruct_801202A0 *)param_1)->unk94.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xC800;
        }
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_801827D0.unkE0 & 8) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            ((Unkstruct_801202A0 *)param_1)->unk94.s = 0;
        }
        break;
    case 1:
        CAST_WIDTH(s32, param_1, 0xF0) -= 0x14;
        t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        p = CAST_WIDTH(s32 *, t, 0x24);
        n = ((Unkstruct_801202A0 *)param_1)->unk94.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = n;
        *p = D_8019EA7C[n];
        p = *(s32 **)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x24);
        if (*p == 0) {
            *p = *(s32 *)((s32)D_8019EA7C + ((((Unkstruct_801202A0 *)param_1)->unk94.s - 1) << 2));
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_801827D0.unkE0 &= ~4;
        }
        break;
    case 2:
        CAST_WIDTH(s32, param_1, 0xF0) += 0x14;
        t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        p = CAST_WIDTH(s32 *, t, 0x24);
        n = ((Unkstruct_801202A0 *)param_1)->unk94.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk94.s = n;
        *p = D_8019EA38[n];
        p = *(s32 **)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x24);
        if (*p == 0) {
            *p = *(s32 *)((s32)D_8019EA38 + ((((Unkstruct_801202A0 *)param_1)->unk94.s - 1) << 2));
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_801827D0.unkE0 &= ~8;
        }
        break;
    }

    CAST_WIDTH(s32, param_1, 0x4) = *(s32 *)(obj + 0x4);
    CAST_WIDTH(s32, param_1, 0x8) = *(s32 *)(obj + 0x8);
    CAST_WIDTH(s32, param_1, 0xC) = *(s32 *)(obj + 0xC);
    dst = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    CAST_WIDTH(Blk8_80133CD4, dst, 0x10) = *(Blk8_80133CD4 *)(*(s32 *)(obj + 0x20) + 0x10);
}


#include "common.h"

/* func_80182BC8 -- ov_SC06_029 / ov_SC06_029_jr_8017C954
 * Fresh crack (mass lane, no matched exemplar). Computes an axis-aligned bounding box (in some
 * downstream KSEG0-tagged struct reached via entity field +0x58) from two rotated/translated
 * SVECTORs, using a rotation/translation MATRIX filled by func_8012EA90 and loaded into the GTE
 * control regs via the project's standard register-pinned ctc2 idiom (see
 * src/shared/engine_core.h DEFINE_func_8013AA24 for the identical inline-asm block).
 *
 * The target .s spells the box-field accesses as %hi/%lo(D_8000000N) -- these are NOT real linker
 * symbols (proven by the sibling func_80027C10 in src/800.c, which uses the identical %lo(D_80000000)/
 * %lo(D_80000004)/%lo(D_80000008) tokens as PLAIN BYTE-OFFSET STRIDES added to a genuine runtime
 * pointer register, i.e. splat's disassembly convention auto-labels a lui-synthesized upper half
 * ORed with a data-dependent value using this pseudo-symbol notation). Here too: %hi(D_80000006) is
 * just the literal 0x80000000 KSEG0 tag, and %lo(D_8000000N) are the literal byte offsets N (4, 6,
 * 8, 0xA, 0xC, 0xE) from the pointer synthesized out of entity field +0x58's low 28 bits.
 */

extern void func_8012EA90(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void RotTransSV(void *a0, void *a1, void *a2);


/* the struct reached via (entity->0x58 & 0xFFFFFFF) | 0x80000000; only the min/max box fields
 * (+4/+6/+8/+0xA/+0xC/+0xE) are touched by this function. */

void func_80182BC8(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u != 0) {
        s32 buf[8];
        SVector_80182BC8 svec1;
        SVector_80182BC8 svec2;
        s32 flag;
        s32 t;
        Pair16 *box;

        func_8012EA90(a0, 0, buf);

        {
            s32 *p = buf;
            gte_SetRotTransMatrix(p);
        }

        svec1.vx = -0x3E;
        svec1.vy = -0x1E0;
        t = CAST_WIDTH(s32, a0, 0xF0);
        svec2.vx = 0x3E;
        svec2.vy = -0xA0;
        svec2.vz = -0x1B2;
        svec1.vz = t - 0x1B2;
        RotTransSV(&svec1, &svec1, &flag);
        RotTransSV(&svec2, &svec2, &flag);

        box = (Pair16 *)((CAST_SIGN(u32, a0, 0x58) & 0xFFFFFFF) | 0x80000000);

        if (svec1.vx > svec2.vx) {
            box->x.pad = svec1.vx;
            box->x.vz = svec2.vx;
        } else {
            box->x.pad = svec2.vx;
            box->x.vz = svec1.vx;
        }
        if (svec1.vy > svec2.vy) {
            box->y.vy = svec1.vy;
            box->y.vx = svec2.vy;
        } else {
            box->y.vy = svec2.vy;
            box->y.vx = svec1.vy;
        }
        if (svec1.vz > svec2.vz) {
            box->y.pad = svec1.vz;
            box->y.vz = svec2.vz;
        } else {
            box->y.pad = svec2.vz;
            box->y.vz = svec1.vz;
        }
    }
}



extern void (*D_80190940[])(void);

#define SHARED_FN func_80182D74
#include "../shared/ov/cls_17905854b80e.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void func_801834D8(void *a0, s32 a1);
extern void *D_801DFDD4[][8];
extern u8 D_80190900[];
extern s32 rand(void);

void func_80182DB0(void *a0) {
    void **slot;
    void *obj;
    s32 flags;
    s32 i;
    s32 *p;

    slot = D_801DFDD4[*(s16 *)((s32)a0 + 0x70)];

    for (i = 0; i < 8; i++) {
        obj = (void *)guess_AllocSpriteObjectHigh();
        if (obj != NULL) {
            guess_InitObjectKind6((int)obj, D_80190900);
            flags = CAST_WIDTH(s32, (s32)obj, 0x4);
            flags |= 0x50000000;
            ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC030;
            ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x400;
            ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x400;
            CAST_WIDTH(s32, (s32)obj, 0x4) = flags;
        }
        *slot = obj;
        slot++;
    }

    func_801834D8(a0, 1);

    p = (s32 *)((s32)a0 + 0xE4);
    for (i = 0; i < 4; i++) {
        *p = rand() % 8;
        p++;
    }

    *(s32 *)((s32)a0 + 0x8) = 0;
    *(s16 *)((s32)a0 + 0xFE) = 0;
    *(s16 *)((s32)a0 + 0x100) = 0;
    *(s16 *)((s32)a0 + 0x2) = 1;
}


/* func_80182ED8 (ov_SC06_029) — the 5-state ladder-door animator, 329 ins.
 *
 * Steps a small state machine on *(u16 *)(arg0+0x34) (jtbl_801DB81C), then projects the
 * four rungs of D_80190858[t] into the two SVECTORs `top`/`bot`, writes them into the
 * eight object slots at D_801DFDD4[t][], emits the quads, and records each rung's
 * distance in D_801DFE54[t*4 + i].  When the ladder is state != 3 and t == 3 the minimum
 * of the 16 recorded distances drives the sfx volume through guess_RequestSound(0x9CF, …).
 *
 * MATCHING NOTE — cookbook §137 / §48-A / §3-C (allocno pricing).
 *   `p8` ($s4) and `r` ($s5) are both R=7 / size-1 global allocnos whose priorities
 *   `pri = floor_log2(R)*R/L * 1e4` differ only through the live length: p8's `addu` is
 *   emitted first, so L(p8)=83 > L(r)=80 and global.c hands `r` the lower register —
 *   a clean $s4<->$s5 REGALLOC-PERM, closeness 6.  Emission order and allocation order
 *   are COUPLED here (§47): swapping the two initialisers in the source fixes the
 *   registers and breaks the emission order instead.  §47's live-length slider only ever
 *   promotes the LATER-created pseudo, which is the wrong direction; the fix is §3-C's
 *   NUMERATOR slider — one non-volatile `__asm__ ("" :: "r"(p8))` at the head of the loop
 *   adds loop_depth (2) references to p8 (R 7 -> 9, pri 1686 -> 3214) and emits nothing.
 *   Placed at the loop head deliberately: that label has >1 predecessor, so cse's table is
 *   already flushed there (§48-B) and the asm adds no new barrier.  Verified 329/329.
 */
extern void func_80183478(void *a0, s32 a1);
extern void func_801834D8(void *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void func_80183534(s32 arg0, SVEC_80183534 *arg1, SVEC_80183534 *arg2, s32 *arg3);
extern s32 func_80183848(s32 a0, s32 a1, s32 a2);
extern s32 func_80013478(s32 a0, s32 a1);
extern s32 D_801DDB28;
extern s32 D_801DDB3C;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u8 D_80126B5C;
extern u8 D_80190858[];
extern u8 D_801908D8[];
extern s32 D_801DFE54[];
extern void *D_801DFDD4[][8];

void func_80182ED8(s32 arg0) {
    s32 val;
    s16 top[4];
    s16 bot[4];
    s32 *q;
    s32 ctr;
    s32 *p;
    u8 *p8;
    s32 *r;
    s32 *w;
    s32 t;
    s32 dd4;
    s32 pbase;
    u16 vol;

    switch (*(u16 *)(arg0 + 0x34)) {
    case 0:
        *(u16 *)(arg0 + 0x100) += 0x20;
        if (*(s16 *)(arg0 + 0x100) >= 0x121) {
            *(u16 *)(arg0 + 0x100) = 0x120;
            *(u16 *)(arg0 + 0x34) = *(u16 *)(arg0 + 0x34) + 1;
            func_80183478(arg0, 1);
        }
        break;
    case 1:
        if (*(s32 *)(arg0 + 0xE0) != 0) {
            func_801834D8((void *)arg0, 0);
            *(u16 *)(arg0 + 0x34) = *(u16 *)(arg0 + 0x34) + 1;
        }
        if ((((Unkstruct_801202A0 *)D_801DDB28)->extD.kSC06_029_801DDB28.unk100 == 2) && ((guess_g_FrameCounter & 0x7F) == 0)) {
            func_801834D8((void *)arg0, 0);
            *(u16 *)(arg0 + 0x34) = 4;
        }
        break;
    case 2:
        *(u16 *)(arg0 + 0xFE) += 0x20;
        if (*(s16 *)(arg0 + 0xFE) >= 0x121) {
            *(u16 *)(arg0 + 0xFE) = 0x120;
            *(u16 *)(arg0 + 0x34) = *(u16 *)(arg0 + 0x34) + 1;
            func_801834D8((void *)arg0, 0);
            func_801834D8((void *)arg0, 1);
        }
        break;
    case 3:
        *(u16 *)(arg0 + 2) = 2;
        if (*(s16 *)(arg0 + 0x70) == 3) {
            guess_RequestSound(4, 0x9CF);
        }
        break;
    case 4:
        *(u16 *)(arg0 + 0xFE) += 0x20;
        if (*(s16 *)(arg0 + 0xFE) >= 0x121) {
            *(u16 *)(arg0 + 0xFE) = 0;
            *(u16 *)(arg0 + 0x100) = 0;
            *(u16 *)(arg0 + 0x34) = 0;
            if (*(s32 *)(*(s32 *)(arg0 + 0x64) + 0x64) == D_801DDB3C) {
                if (*(s32 *)(arg0 + 8) == 0) {
                    *(s16 *)(arg0 + 0xA) = 0x200;
                } else {
                    *(s16 *)(arg0 + 0xA) = 0;
                }
            } else {
                if (*(s32 *)(arg0 + 8) == 0) {
                    *(s16 *)(arg0 + 0xA) = -0x200;
                } else {
                    *(s16 *)(arg0 + 0xA) = 0;
                }
            }
            func_80183478(arg0, 0);
            func_801834D8((void *)arg0, 1);
        }
        break;
    }

    w = (s32 *)(arg0 + 0xE4);
    ctr = 0;
    t = *(s16 *)(arg0 + 0x70);
    p8 = D_80190858 + (t << 5);
    r = &D_801DFE54[t * 4];
    dd4 = (s32)D_801DFDD4;
    pbase = dd4 + 4;
    p = (s32 *)(pbase + (t << 5));
    q = (s32 *)(dd4 + (t << 5));

    while (ctr < 4) {
        do { guess_RotTransSVWithObjMatrix(*(s32 *)(arg0 + 0x64), (s32)p8, (s32)top); } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
        bot[0] = top[0];
        bot[1] = top[1];
        bot[2] = top[2];
        top[1] += *(u16 *)(arg0 + 0xFE) + *(u16 *)(arg0 + 0xA);
        bot[1] += *(u16 *)(arg0 + 0x100) + *(u16 *)(arg0 + 0xA);
        if (*q != 0) {
            CAST_NONSTRUCT(s16, *q, 8) = top[0];
            CAST_NONSTRUCT(s16, *q, 10) = top[1];
            CAST_NONSTRUCT(s16, *q, 12) = top[2];
        }
        if (*p != 0) {
            CAST_NONSTRUCT(s16, *p, 8) = bot[0];
            CAST_NONSTRUCT(s16, *p, 10) = bot[1];
            CAST_NONSTRUCT(s16, *p, 12) = bot[2];
        }
        func_80183534(arg0, (s32)top, (s32)bot, (s32)w);
        func_80183848(arg0, (s32)top, (s32)bot);
        top[0] = (top[0] + bot[0]) >> 1;
        top[1] = (top[1] + bot[1]) >> 1;
        top[2] = (top[2] + bot[2]) >> 1;
        *r = func_80013478((s32)&D_80126B5C, (s32)top);
        r++;
        ctr++;
        p8 += 8;
        p += 2;
        q += 2;
        w++;
    }

    guess_RotTransSVWithObjMatrix(*(s32 *)(arg0 + 0x64),
                  (s32)(D_801908D8 + (*(s16 *)(arg0 + 0x70) << 3)), (s32)top);
    bot[0] = top[0];
    bot[1] = top[1];
    bot[2] = top[2];
    top[1] += *(u16 *)(arg0 + 0xFE) + *(u16 *)(arg0 + 0xA);
    bot[1] += *(u16 *)(arg0 + 0x100) + *(u16 *)(arg0 + 0xA);
    func_80183848(arg0, (s32)top, (s32)bot);

    if ((*(u16 *)(arg0 + 0x34) != 3) && (*(s16 *)(arg0 + 0x70) == 3)) {
        val = D_801DFE54[0];
        for (ctr = 1; ctr < 0x10; ctr++) {
            if (D_801DFE54[ctr] < val) {
                val = D_801DFE54[ctr];
            }
        }
        val -= 0x4000;
        if (val <= 0) {
            guess_RequestSound(0x9CF, 0x107F);
        } else {
            vol = 0x7F;
            if (val <= 0xFFFFF) {
                vol -= (val * 111) / 1048576;
            } else {
                vol = 0x10;
            }
            guess_RequestSound(0x9CF, vol | 0x1000);
        }
    }
}


#include "common.h"

extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void *D_801DFDD4[][8];

void func_801833FC(void *a0) {
    void **slot;
    s32 i;

    slot = D_801DFDD4[((Unkstruct_801202A0 *)a0)->unk70.s];
    for (i = 0; i < 8; i++) {
        if (*slot != NULL) {
            guess_ZeroMemory(*slot, 0x38);
        }
        slot++;
    }
    guess_FreeActor(a0);
}


extern void *D_801DFDD4[][8];

void func_80183478(void *a0, s32 a1) {
    s32 i;
    s32 idx;

    idx = *(s16 *)((s32)a0 + 0x70) * 8;
    for (i = 0; i < 4; i++) {
        void *obj = ((void **)D_801DFDD4)[idx + a1];
        if (obj != NULL) {
            *(s32 *)((s32)obj + 4) &= 0x7FFFFFFF;
        }
        a1 += 2;
    }
}


extern void *D_801DFDD4[][8];

void func_801834D8(void *a0, s32 a1) {
    s32 i;
    s32 idx;

    idx = *(s16 *)((s32)a0 + 0x70) * 8;
    for (i = 0; i < 4; i++) {
        void *obj = ((void **)D_801DFDD4)[idx + a1];
        if (obj != NULL) {
            *(s32 *)((s32)obj + 4) |= 0x80000000;
        }
        a1 += 2;
    }
}


#include "common.h"

/* func_80183534 (ov_SC06_029, TU src/ov_SC06_029/ov_SC06_029_jr_8017C954.c) — MATCH (197 ins).
 *
 * WHAT IT IS: a one-shot billboard/sprite emitter.  It steps a global s16 pair table
 *   (D_8019094C, stride 4, wrapping to entry 1 when entry.a == 0), loads the shared
 *   MATRIX at guess_g_RenderWork+0x18 into the GTE, RTPS-projects the two SVECTORs it is handed
 *   (arg1 = top point, arg2 = bottom point), bails on any GTE flag outside bit 12, then
 *   allocates a 0x28-byte POLY_FT4 out of the packet arena D_800A5E60, fills tpage/clut/UVs
 *   from the table entry, sizes the quad by `w = D_80126950*48 / (otz*4)`, and links it into
 *   the OT at D_800A6614[otz*4 + bank<<14] (bank = *(u16 *)(guess_g_RenderWork + 0xA3D2), i.e. the
 *   symbol the sibling func_8017C954 spells guess_g_DoubleBufferIndex — the target reaches it as a
 *   REGISTER-RELATIVE offset from the guess_g_RenderWork base held in $t1, not as its own %hi/%lo).
 *
 * SYMBOL AUDIT (wave law 1c) — the .s has exactly five relocated symbols and no jal:
 *   D_8019094C, guess_g_RenderWork, D_80126950, D_800A5E60, D_800A6614.  All five appear below,
 *   spelled with the destination TU's existing types:
 *     extern u8  guess_g_RenderWork[];   (TU col-0, line 46)
 *     extern s32 D_80126950;     (TU line 2408)
 *     extern u8 *D_800A5E60;     (TU line 2972, func_8017C954's function-scope spelling)
 *   D_8019094C and D_800A6614 are not declared anywhere in the TU -> new function-scope decls.
 *   The TU has no prototype for func_80183534 (INCLUDE_ASM only), so there is no §20 DEF-side
 *   wall; arg0 is genuinely unused (it is overwritten by the %hi of D_8019094C at ins 1).
 *
 * FRAME (0x28): DVEC_80183534 sxy[2] at 0x00/0x08 (the 8-byte element is what puts the second
 *   projected point at sp+0x08, not sp+0x04), then g{flag@0x10, otz@0x14, opz, sz0}.  The
 *   fields are u16 because the target reads them back with `lhu`, and 16 bytes of `g` are what
 *   round the frame to 0x28 (measured: locals + 8 fixed).
 *
 * THE FIVE LEVERS (each byte-measured on the way from 136 -> 0 mismatched):
 *
 * L1  §21-style chained store for the duplicated Y:  `p->y0 = p->y1 = sxy[n].vy;`.
 *     Written as two statements gcc RELOADS sxy[].vy (the `sh` through the u8 * packet
 *     pointer aliases the stack local).  The chain form emits one `lhu` + two `sh`, and in
 *     the target's order (0x12 before 0x0A) for free.                    -2 ins of drift.
 *
 * L2  The OT index is a LOCAL (`oidx = g.otz << 2;`) evaluated once, while the bank halfword
 *     is spelled out twice.  That is exactly what the target does: `sll $v1,$v1,2` survives
 *     across the aliasing `sw` at ins 179 and is reused at ins 187, but the `lhu` is redone.
 *     Writing g.otz twice makes gcc reload it (+2 ins); hoisting the bank too costs the
 *     %lo-fold on the first OT read.
 *
 * L3  §31 SCHEDULE — the div must be the FIRST thing in the post-branch block.
 *     gcc-2.7.2 sched.c schedules each block BACKWARDS by INSN_PRIORITY = depth from the
 *     block head (sched.c:1425 `priority`).  `lw D_800A5E60` is a leaf (priority 1) and the
 *     div is priority 2, so the pkt fetch is always picked last => emitted FIRST, dragging
 *     the whole 0x28-header above the div.  The fix is to give the pkt load a dependence:
 *         __asm__ ("" : "=m"(D_800A5E60) : "r"(mulc));
 *     Zero bytes.  NON-volatile (it has an output), so unlike `__asm__ volatile("")` it is
 *     not a full barrier: the delayed-branch pass can still steal the `lui` half of the
 *     0x808080 constant into the bnez delay slot (ins 66) and sched2 can still park the `ori`
 *     half in the load-delay slot of `lw $a3` (ins 88).  A volatile barrier gets the div order
 *     right but costs both of those (198 ins, 120 mismatched).  This is the generalizable
 *     find: to sink a leaf load past a high-latency op, add a fake dependence, never a barrier.
 *
 * L4  §17 REGISTER PINS, three of them, all forced by the div's two-register life:
 *       mulc -> $a1 ($5): the dividend AND the quotient live there (`div $zero,$a1,$v0` /
 *               `mflo $a1`); writing `w = (D_80126950*48)/(g.otz*4)` in one statement puts
 *               the quotient straight in $a2 and loses the `addu $a2,$a1,$zero` copy that the
 *               target hides in the beqz delay slot.  Hence the two-step mulc + `w = mulc;`.
 *       w2   -> $v0 ($2) and oidx -> $v1 ($3): without the w2 pin gcc coalesces the else-arm
 *               copy `w2 = vv` away, which collapses the if/else into an inverted one-armed
 *               `if` and loses 4 instructions (the `j` + `addu $v0,$v1,$zero`).  vv needs no
 *               pin once w2 has one.  (oidx's pin is what fixes the $a0/$v1 swap in the OT
 *               tail: 71 -> 58 mismatched on its own.)
 *
 * L5  The tpage word is built through two named temporaries so `fold` cannot re-associate
 *     `B | (A | 0x20)` into `(B | 0x20) | A`, and so the two table halfwords stay `lh` +
 *     `andi` + `sra`.  Inline, gcc narrows them to `lhu` and rewrites `(x & 0x100) >> 4` as
 *     `(x >> 4) & 0x10` (simplify_shift_const), which is 3 wrong instructions.
 *     Declaring ty before tx is what puts `lh 0x2` ahead of `lh 0x0`.
 */

/* ---- PsyQ GTE macro layer — the spellings already banked in this project
 *      (src/ov_SC03_099/ov_SC03_099_jr_8012ACE0.c, src/ov_SC06_029/ov_SC06_029_jr_8017C954.c) */








void func_80183534(s32 arg0, SVEC_80183534 *arg1, SVEC_80183534 *arg2, s32 *arg3)
{
    extern s16 D_8019094C[];
    extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
    extern s32 D_80126950;
    extern u8 *D_800A5E60;
    extern u8  D_800A6614[];

    DVEC_80183534 sxy[2];
    struct { long flag, otz, opz, sz0; } g;
    u8 *base;
    u8 *pkt;
    u32 *otp;
    s16 *e;
    s32 i;
    s32 w;
    s32 vv;
    s16 w2;
    s32 oidx;
    s32 mulc;   /* L4 */

    i = *arg3;
    e = &D_8019094C[i * 2];
    *arg3 = i + 1;
    base = ((u8 *)guess_g_RenderWork);
    if (e[0] == 0) {
        *arg3 = 1;
        e = D_8019094C;
    }

    gte_SetRotMatrix(base + 0x18);
    gte_SetTransMatrix(base + 0x18);

    gte_ldv0(arg1);
    gte_rtps();
    gte_stsxy(&sxy[0]);
    gte_stflg(&g.flag);
    gte_stszotz(&g.otz);
    if (g.flag & ~0x1000) {
        return;
    }

    gte_ldv0(arg2);
    gte_rtps();
    gte_stsxy(&sxy[1]);
    gte_stflg(&g.flag);
    if (g.flag & ~0x1000) {
        return;
    }

    mulc = D_80126950 * 48;
    mulc = mulc / (g.otz * 4);

    pkt = D_800A5E60;
    D_800A5E60 = pkt + 0x28;
    pkt[3] = 9;
    *(u32 *)(pkt + 4) = 0x808080;
    pkt[7] = 0x2E;

    {                                              /* L5 */
        s32 ty = e[1];
        s32 tx = e[0];
        s32 tb = (ty & 0x100) >> 4;
        s32 ta = ((tx & 0x3C0) >> 6) | 0x20;
        *(u16 *)(pkt + 0x16) = tb | ta | ((ty & 0x200) << 2);
    }
    *(u16 *)(pkt + 0xE) = 0x63D6;
    pkt[0xC] = (*(u8 *)e - ((pkt[0x16] & 0xF) << 6)) << 2;
    w = mulc;
    vv = e[1];
    if (*(u16 *)(pkt + 0x16) & 0x10) {
        w2 = vv - 0x100;
    } else {
        w2 = vv;
    }
    pkt[0xD] = w2;

    pkt[0x14] = pkt[0xC] + 0x1F;
    pkt[0x1D] = pkt[0xD] + 0x7F;
    pkt[0x15] = pkt[0xD];
    pkt[0x1C] = pkt[0xC];
    pkt[0x24] = pkt[0x14];
    pkt[0x25] = pkt[0x1D];

    do {
    *(s16 *)(pkt + 0x08) = sxy[0].unk0.v1.unk0 - w;
    *(s16 *)(pkt + 0x0A) = *(s16 *)(pkt + 0x12) = sxy[0].unk0.v1.unk2;   /* L1 */
    *(s16 *)(pkt + 0x10) = sxy[0].unk0.v1.unk0 + w;
    } while (0);  // !FAKE: do-while
    *(s16 *)(pkt + 0x18) = sxy[1].unk0.v1.unk0 - w;
    *(s16 *)(pkt + 0x1A) = *(s16 *)(pkt + 0x22) = sxy[1].unk0.v1.unk2;   /* L1 */
    *(s16 *)(pkt + 0x20) = sxy[1].unk0.v1.unk0 + w;

    oidx = g.otz << 2;                                          /* L2 */
    *(u32 *)pkt = (*(u32 *)pkt & 0xFF000000)
                | (*(u32 *)&D_800A6614[oidx + (((Unkstruct_8012956C *)base)->unkA3D2 << 14)] & 0xFFFFFF);
    do {
    otp = (u32 *)&D_800A6614[oidx + (((Unkstruct_8012956C *)base)->unkA3D2 << 14)];
    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
    } while (0);  // !FAKE: do-while
}


s32 func_80183848(s32 a0, s32 a1, s32 a2) {
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 *D_80126B90;
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
    extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, a1, a2) != 0) {
        guess_SetPlayerHit(1, 0x18, 0, 0x40, a2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801838BC(short *param_1, short *param_2)
{
    s32 v[3];
    s16 X;
    s16 Y;
    s32 t;

    v[0] = param_1[0] - *(s16 *)&guess_g_PlayerPosX;
    X = 0x7F;
    v[1] = ((param_1[1] + param_2[1]) >> 1) - *(s16 *)&guess_g_PlayerPosY;
    Y = 0x7F;
    v[2] = param_1[2] - *(s16 *)&guess_g_PlayerPosZ;

    gte_lwc2x3_sqr_e416(v);
    gte_stlvnl(v);

    t = v[0] + v[2] - 0x4000;
    if (t > 0) {
        if (t < 0x40000) {
            X = Y - (t * 111 / 0x40000);
        } else {
            X = 0x10;
        }
    }
    t = v[1] - 0x5100;
    if (t > 0) {
        if (t < 0x40000) {
            Y = Y - (t * 111 / 0x40000);
        } else {
            Y = Y - 0x6F;
        }
    }
    guess_RequestSound(0x9CF, ((((s32)X + (s32)Y) >> 1) | 0x1000) & 0xFFFF);
}



extern void (*D_801909E4[])(void);

void func_80183A1C(void *a0) {
    D_801909E4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u16 D_801909B0;
extern u8 D_80190970[];

void func_80183A58(s32 param_1) {
    s32 v0;

    ((Unkstruct_801202A0 *)param_1)->unk78 = (s32)&D_801909B0;
    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    guess_InitModelObject(v0, 0);
    ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)&D_80190970[(CAST_SIGN(u16, param_1, 0x70) & 0xF) * 16] | 0x50000000;
    if ((((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk75 = 0x15;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0x8000;
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_029_80183A1C.unkAE = -3;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk75 = 0x14;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xC000;
    }
    CAST_SIGN(u16, param_1, 2) += 1;
}


#include "common.h"

extern void * func_80185C6C(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8012E9C0(int param_1);
extern void func_8016B3F4(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80183B1C(s32 param_1) {

    extern s32 D_801902C0;
    extern s32 D_801DDB28;
    extern s32 D_801DDB2C[5];

    s16 v70;
    void *ret;
    s32 a2v;
    s32 a2v2;
    u16 v60;
    u16 t76;
    s32 v0;
    s32 i;

    CAST_WIDTH(s32, param_1, 0x8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12) + 0xE00;

    v70 = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    if (v70 & 0x8000) {
        ret = func_80185C6C(((Unkstruct_801202A0 *)param_1)->unk64->unk70.s, v70 & 0xF);
        if (*(s32 *)ret == (s32)&D_801902C0) {
            guess_FreeActor((void *)param_1);
            return;
        }
    }

    if (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u & 1) {
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk60.s = 0x28;
        func_8012E9C0(param_1);
        func_8016B3F4(param_1);
        guess_RequestSound(0xB7C, 0);

        a2v = D_801DDB28;
        v60 = CAST_SIGN(u16, param_1, 0x60);
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
        CAST_WIDTH(u16, param_1, 0x5E) = 0;
        t76 = CAST_SIGN(u16, a2v, 0x76) - v60;
        ((Unkstruct_801202A0 *)a2v)->unk76.s = t76;

        if ((s16)t76 <= 0) {
            ((Unkstruct_801202A0 *)a2v)->unk76.s = 0;
            ((Unkstruct_801202A0 *)a2v)->unk2.s = 0xC;
            ((Unkstruct_801202A0 *)a2v)->blkDC.f.extC.kSC06_029_80183B1C.unkE0 |= 0x1000;
            for (i = 0; i < 5; i++) {
                *(s32 *)(D_801DDB2C[i] + 0xE0) |= 0x1000;
            }
        }

        a2v2 = D_801DDB28;
        ((Unkstruct_801202A0 *)a2v2)->unkFE.s = CAST_SIGN(u16, a2v2, 0xFE) + 1;
        v0 = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_80183A1C.unk100 + 1;
        CAST_WIDTH(s32, a2v2, 0xEC) = v0 * 100;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 0x2) + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
    }
}




extern Vec3s D_80190448;
extern s16 D_8019044A;
extern s16 D_8019044C;
extern s32 rsin(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80183CB8(s32 param_1) {
    s32 iVar1;
    s16 *p0;

    iVar1 = rsin(((Unkstruct_801202A0 *)param_1)->unk1C.s << 7);
    p0 = &D_80190448.x;
    *p0 = ((iVar1 << 7) >> 12) + 0x80;
    D_8019044C = -0x40;
    D_8019044A = -0x40;
    iVar1 = CAST_ALIAS(s32, param_1, 0x1c) - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = iVar1;
    if (iVar1 == 0) {
        D_8019044C = 0xc0;
        D_8019044A = 0xc0;
        *p0 = 0xc0;
        guess_FreeActor((void *)param_1);
    }
}



extern void (*D_80190A00[])(void);

void func_80183D48(void *a0) {
    D_80190A00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void func_801856A4(s32 *a0, s32 a1);
extern void * func_80185C6C(s32 a0, s32 a1);

extern u8 D_80190808[];
extern u8 D_80190240[];
extern Vec8_80183D84 D_801DFE94[];
extern Vec8_80183D84 D_801DFEDC[];
extern Vec8_80183D84 D_801DFED4;
extern Vec8_80183D84 D_801DFF1C;
extern s32 D_801DFF24;
extern s32 D_801DFF28;

void func_80183D84(u8 *a0) {
    u8 *e;
    u8 *obj[4];
    u8 *p;
    u8 *q;
    s32 i;
    s32 t;
    s32 *pp;
    s32 x;
    s32 y;

    e = a0;
    q = (u8 *)((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)e)->unk20.p = (s32)q;
    if (q == 0) {
        guess_FreeActorDuringSpawn(e);
        return;
    }

    guess_InitModelObject((s32)q, 0);

    ((Unkstruct_8001C9D0 *)*(u8 **)(e + 0x20))->head.unk20.s =
        (s32)&D_80190808[(CAST_SIGN(u16, e, 0x70) & 0xF) * 12];
    ((Unkstruct_8001C9D0 *)*(u8 **)(e + 0x20))->head.unk2C.u |= 0x10;

    ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kSC06_029_80183D48.unkEC = -0x50;
    ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kSC06_029_80183D48.unkEE = 0x50;
    CAST_WIDTH(s16, e, 0xF0) = -0x50;
    ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kSC06_029_80183D48.unkF2 = 0x50;
    ((Unkstruct_801202A0 *)e)->blkDC.f.extC.kSC06_029_80183D48.unkE8 = 0;
    CAST_WIDTH(s16, e, 0xF4) = 0;
    *(s16 *)(e + 0xF6) = 0;
    ((Unkstruct_801202A0 *)e)->unk58.s = (s32)(e + 0xE8) | 0x70000000;

    for (i = 0; i < 8; i++) {
        t = i << 9;
        x = rsin(t);
        y = rcos(t);
        D_801DFE94[i].vx = ((u32)(x * 13)) >> 10;
        D_801DFE94[i].vy = ((u32)(y * 13)) >> 10;
        D_801DFE94[i].vz = -0x177;
        D_801DFEDC[i].vx = ((u32)(x * 5)) >> 9;
        D_801DFEDC[i].vy = ((u32)(y * 5)) >> 9;
        D_801DFEDC[i].vz = -0x177;
    }

    D_801DFED4 = D_801DFE94[0];
    D_801DFF1C = D_801DFEDC[0];

    pp = &D_801DFF24;
    guess_BuildCircle12Points(pp, 0xB0);
    *pp = 0xFF4040;
    D_801DFF28 = 0;

    for (i = 0; i < 4; i++) {
        p = (u8 *)((s32 (*)(void))guess_AllocSpriteObjectHigh)();
        obj[i] = p;
        if (p != 0) {
            guess_InitObjectKind6((int)p, &D_801DFF24);
            *(s16 *)(p + 0x18) = 0x1000;
            *(s16 *)(p + 0x1A) = 0x1000;
            *(s32 *)(p + 0x4) |= 0x50000000;
            *(u16 *)(p + 0x2C) = 0xC020;
        }
    }

    ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)obj[0];
    ((Unkstruct_801202A0 *)e)->unkD0.val = (s32)obj[1];
    ((Unkstruct_801202A0 *)e)->unkD4.p = (s32)obj[2];
    ((Unkstruct_801202A0 *)e)->unkD8.val = (s32)obj[3];
    ((Unkstruct_801202A0 *)e)->unk1C.s = 0x10;

    p = ((u8 * (*)(s32, s32))func_80185C6C)(*(s16 *)(CAST_SIGN(u8 *, e, 0x64) + 0x70), ((Unkstruct_801202A0 *)e)->unk70.s);
    func_801856A4((s32 *)p, (s32)D_80190240);
    *(u8 *)(p + 0x6) |= 0x80;

    ((Unkstruct_801202A0 *)e)->unkFE.s = -1;
    CAST_SIGN(u16, e, 0x2) += 1;
}


/* func_80184084 -- ov_SC06_029 / ov_SC06_029_jr_8017C954  (248 ins, MATCH)
 *
 * Per-frame state machine for the SC06 "sparkle emitter" entity (state @0x34,
 * 6-entry jtbl_801DB834; cases 1/2/3 share the tail call to func_80184564 via
 * jump.c cross-jump, case 5 returns early past the common epilogue).
 *
 * BANK NOTE: this TU already declares rand, guess_RequestSound, guess_TickWaitTimer,
 * guess_AllocSpriteObjectHigh, guess_InitObjectKind6, func_801856A4, func_80185C6C, D_801902C0,
 * D_801DDB28, D_801DFD38, D_801DFD4C at file scope -- drop the duplicated
 * spellings (and the #include) when splicing over the INCLUDE_ASM.
 *
 * Levers that closed it (all three were needed; each was worth 3-16 ins):
 *  1. §5a cross-jump: the inner 4-way switch on (u16)0x70 & 0xF pairs
 *     {0,2}->axis-A and {1,3}->axis-B; 4 distinct case values < the
 *     CASE_VALUES_THRESHOLD of 5 => gcc emits the balanced compare TREE
 *     (beq 1 / slti 2 / beq 2 / beq 3), not a table -- while the OUTER 6-case
 *     switch crosses the threshold and does get jtbl_801DB834.
 *  2. SUBTRACTION ASSOCIATION is observable: `0x80 - d*32 - r%32` is what emits
 *     `li 0x80; subu r%32; subu d*32` here -- writing the terms in .s order
 *     (`0x80 - r%32 - d*32`) gave the mirrored accumulator and cost 3 ins plus
 *     a knock-on regalloc shift in an unrelated case. Read the operand order
 *     off the *accumulator chain*, not off the instruction order.
 *  3. Statement order in the case-1 tail: the 0x34 increment is written AFTER
 *     the 0x1C store. Placing it before pins lhu/addiu into the pre-branch
 *     block of the r%32 expansion; after, it lands in the join block and the
 *     scheduler interleaves it exactly as the target does (the two stores have
 *     the same base reg + constant offsets, so gcc proves they cannot alias
 *     and freely reorders them).
 *  4. ONE PSEUDO PER rand() SITE. Reusing a single `r` local for the case-1 and
 *     case-4 modulo made them one pseudo with one hard reg ($a1 in both);
 *     the target wants $a1 in case 1 and $v1 in case 4. Splitting the local
 *     (r / r2) was the whole of the last 4-instruction REGALLOC-PERM residual
 *     -- a distinct variable, not a permuter run.
 */

#include "common.h"

extern s32 rand(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern s32 func_8018452C(void);
extern void func_80184464(void *a0);
extern void func_80184564(s32 param_1);
extern void func_80184EA0(s32 arg0);
extern void func_801856A4(s32 *a0, s32 a1);
extern void * func_80185C6C(s32 a0, s32 a1);
extern s32 D_801902C0;
extern s32 D_801DDB28;
extern s32 D_801DFD38[];
extern s32 D_801DFD4C;

void func_80184084(s32 param_1)
{
    s32 obj;
    s32 t;
    s32 r;
    s32 r2;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))guess_TickWaitTimer)(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            guess_RequestSound(0xA7C, 0);
        }
        break;

    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u + 0x400;
        switch (CAST_SIGN(u16, param_1, 0x70) & 0xF) {
        case 0:
        case 2:
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u + 0x400;
            if (*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x18) > 0x2000) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2000;
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_80183D48.unk100 = 1;
            }
            break;
        case 1:
        case 3:
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) =
                *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) + 0x400;
            if (*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) > 0x2000) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2000;
                *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = 0x2000;
                ((Unkstruct_801202A0 *)param_1)->extD.kSC06_029_80183D48.unk100 = 1;
            }
            break;
        }

        t = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE0 - 0x40;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE0 = t;
        if (t < -0x180) {
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = func_8018452C();
            if (((Unkstruct_801202A0 *)param_1)->unkFE.s != -1) {
                obj = (s32)guess_AllocSpriteObjectHigh();
                if (obj != 0) {
                    guess_InitObjectKind6((int)obj, &D_801DFD4C);
                    *(s16 *)(obj + 0x18) = 0x1000;
                    *(s16 *)(obj + 0x1A) = 0x1000;
                    *(u16 *)(obj + 0x2C) = 0xC020;
                    *(s32 *)(obj + 0x4) |= 0x50000000;
                } else {
                    ((Unkstruct_801202A0 *)param_1)->unkFE.s = -1;
                }
                D_801DFD38[((Unkstruct_801202A0 *)param_1)->unkFE.s] = obj;
            }
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE0 = -0x180;
            r = rand();
            ((Unkstruct_801202A0 *)param_1)->unk1C.s =
                0x80 - (((Unkstruct_801202A0 *)D_801DDB28)->extD.kSC06_029_801DDB28.unk100 * 32) - (r % 32);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        func_80184564(param_1);
        break;

    case 2:
        if (((s32 (*)(s32))guess_TickWaitTimer)(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        func_80184564(param_1);
        break;

    case 3:
        t = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE4 - 0x40;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE4 = t;
        if (t < -0x180) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE4 = -0x180;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            func_80184EA0(((Unkstruct_801202A0 *)param_1)->unkCC.val);
            func_80184EA0(((Unkstruct_801202A0 *)param_1)->unkD0.val);
            func_80184EA0(((Unkstruct_801202A0 *)param_1)->unkD4.p);
            func_80184EA0(((Unkstruct_801202A0 *)param_1)->unkD8.val);
            if (((Unkstruct_801202A0 *)param_1)->unkFE.s != -1) {
                *(s32 *)(D_801DFD38[((Unkstruct_801202A0 *)param_1)->unkFE.s] + 4) |= 0x80000000;
            }
        }
        func_80184564(param_1);
        break;

    case 4:
        func_801856A4((s32 *)((void *(*)(s32, s32))func_80185C6C)(
                          ((Unkstruct_801202A0 *)param_1)->unk64->unk70.s,
                          ((Unkstruct_801202A0 *)param_1)->unk70.s),
                      (s32)&D_801902C0);
        r2 = rand();
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = (r2 % 16) + 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;

    case 5:
        if (((s32 (*)(s32))guess_TickWaitTimer)(param_1) != 0) {
            func_80184464((void *)param_1);
            return;
        }
        break;
    }

    CAST_WIDTH(s32, param_1, 0x8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x1790000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x12) + 0xE00;
}


extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 D_801DFD38[];

void func_80184464(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != -1) {
        guess_ZeroMemory((void *)D_801DFD38[((Unkstruct_801202A0 *)a0)->unkFE.s], 0x38);
        D_801DFD38[((Unkstruct_801202A0 *)a0)->unkFE.s] = 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
        guess_ZeroMemory(CAST_SIGN(void *, (s32)a0, 0xCC), 0x38);
    }
    if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
        guess_ZeroMemory(CAST_SIGN(void *, (s32)a0, 0xD0), 0x38);
    }
    if (((Unkstruct_801202A0 *)a0)->unkD4.p != 0) {
        guess_ZeroMemory(CAST_SIGN(void *, (s32)a0, 0xD4), 0x38);
    }
    if (((Unkstruct_801202A0 *)a0)->unkD8.val != 0) {
        guess_ZeroMemory(CAST_SIGN(void *, (s32)a0, 0xD8), 0x38);
    }
    guess_FreeActor(a0);
}


extern s32 D_801DFD38[];

s32 func_8018452C(void)
{
    s32 i;
    s32 *p;
    s32 ret;

    i = 0;
    p = D_801DFD38;
    do {
        if (*p == 0) {
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 5);
    ret = -1;
done:
    return ret;
}


#include "common.h"

/* func_80184564 -- ov_SC06_029 / ov_SC06_029_jr_8017C954
 *
 * BANK NOTE: this TU already declares Blk8_801828E4 / D_801DDB48 (func_801828E4),
 * Vec8_80183D84 / D_801DFE94 (func_80183D84), D_801DFD38, guess_g_CameraWsMatrix, D_800D3918,
 * guess_g_BoxHitNormalX, RotTransSV, func_8012EA90/8012B70C/8012F568 (guess_SetPlayerHit)/80135888 and the whole
 * gte_* macro block above func_80181DF8 -- drop the duplicated spellings when banking.
 *
 * FRAME (sp 0xB8): 0x00..0x18 outgoing args -- guess_SetPlayerHit takes SIX s32s, and it is
 * that 0x18-byte (not 0x10) arg area that fixes m at sp+0x18 and sv at sp+0x38.  `flag`
 * lands at sp+0x60, i.e. 0x28 past sv, so sv is FIVE SVECTORs even though only sv[0..3]
 * are ever touched (gcc-2.7.2 expand_decl gives every fixed-size aggregate a slot -- the
 * same `s32 pad_m[8]` effect noted on func_80181DF8 in this TU).
 */




/* (entity->0x58 & 0xFFFFFFF) | 0x80000000 -- see func_80182BC8's Box_80182BC8:
 * the %lo(D_8000000N) tokens in the .s are plain byte offsets, not real symbols. */

extern Blk8_80133CD4 D_801DDB48;
extern Vec8_80183D84 D_801DFE94[];
extern u8  D_800D3918[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern u8  guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern s32 D_801DFD38[];

extern void func_8012EA90(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32  func_8012B70C(s16 *a0, s16 *a1);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern void func_80184C68(u8 *v, s32 idx);
extern void func_80184E6C(s32 *a0, s32 *a1);


void func_80184564(s32 param_1)
{
    s32 m[8];               /* sp+0x18 -- MATRIX: s16 rot[3][3] @0x00, s32 t[3] @0x14 */
    SVec_80184564 sv[5];    /* sp+0x38 -- only [0..3] used; see FRAME note above */
    s32 flag;               /* sp+0x60 */
    Box_80184564 *box;
    SVec_80184564 *p;
    SVec_80184564 *q;
    Vec8_80183D84 *r;
    s32 t, tt, tz;
    s32 d, w, z;
    s32 i, j, off;

    func_8012EA90(param_1, 0, m);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    t = CAST_SIGN(u32, param_1, 0x58) & 0xFFFFFFF;
    sv[0].vx = -0x28;
    sv[0].vy = -0x28;
    tt = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE0;
    sv[1].vx = 0x28;
    sv[1].vy = 0x28;
    sv[0].vz = tt - 0x177;
    sv[1].vz = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE4 - 0x177;
    box = (Box_80184564 *)(t | 0x80000000);
    RotTransSV(&sv[0], &sv[0], &flag);
    RotTransSV(&sv[1], &sv[1], &flag);

    if (sv[0].vx > sv[1].vx) {
        box->x.pad = sv[0].vx;
        box->x.vz = sv[1].vx;
    } else {
        box->x.pad = sv[1].vx;
        box->x.vz = sv[0].vx;
    }
    if (sv[0].vy > sv[1].vy) {
        box->y.vy = sv[0].vy;
        box->y.vx = sv[1].vy;
    } else {
        box->y.vy = sv[1].vy;
        box->y.vx = sv[0].vy;
    }
    if (sv[0].vz > sv[1].vz) {
        box->y.pad = sv[0].vz;
        box->y.vz = sv[1].vz;
    } else {
        box->y.pad = sv[1].vz;
        box->y.vz = sv[0].vz;
    }

    *(Blk8_80133CD4 *)&sv[0] = D_801DDB48;
    p = &sv[0];
    if (func_80135888(((Unkstruct_801202A0 *)param_1)->unk20.p, ((Unkstruct_801202A0 *)param_1)->unk58.s,
                      (s32)((char *)&D_801DDB48 - 8), (s32)p) != 0) {
        guess_SetPlayerHit(1, 0x4001,
                      func_8012B70C((s16 *)D_800D3918, (s16 *)&guess_g_BoxHitNormalX),
                      0x78, (s32)p, (s32)&guess_g_BoxHitNormalX);
    }

    gte_SetRotMatrix(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);
    gte_ldclmv((s16 *)m);
    gte_rtir();
    gte_stclmv((s16 *)m);
    gte_ldclmv((s16 *)m + 1);
    gte_rtir();
    gte_stclmv((s16 *)m + 1);
    gte_ldclmv((s16 *)m + 2);
    gte_rtir();
    gte_stclmv((s16 *)m + 2);
    gte_SetTransMatrix(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34);
    gte_ldlv0(&m[5]);
    gte_rtv0tr();
    gte_stlvnl(&m[5]);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    /* Four evenly-spaced points up the entity's height.  INDEXING BY `i` (not by a
     * walking SVec pointer) is what puts vx/vy/vz on ONE address register: with `i` as
     * the biv every one of &sv[i], +2, +4 is a mult-8 giv and combine_givs folds them
     * into a single reg (offsets 0/2/4).  A pointer biv instead leaves +0 on the biv and
     * builds a SECOND register for {+2,+4} -- one extra insn and a whole-loop reshuffle. */
    i = 0;
    d = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE0 - ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE4;
    w = d >> 2;
    z = d >> 3;
    do {
        sv[i].vy = 0;
        sv[i].vx = 0;
        tz = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE4 - 0x177;
        sv[i].vz = z + tz;
        RotTransSV(&sv[i], &sv[i], &flag);
        z += w;
        i++;
    } while (i < 4);

    q = &sv[0];
    func_80184E6C(CAST_SIGN(s32 *, param_1, 0xCC), (s32 *)q);
    func_80184E6C(CAST_SIGN(s32 *, param_1, 0xD0), (s32 *)&sv[1]);
    func_80184E6C(CAST_SIGN(s32 *, param_1, 0xD4), (s32 *)&sv[2]);
    func_80184E6C(CAST_SIGN(s32 *, param_1, 0xD8), (s32 *)&sv[3]);
    if (((Unkstruct_801202A0 *)param_1)->unkFE.s != -1) {
        sv[0].vy = 0;
        sv[0].vx = 0;
        sv[0].vz = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE0 - 0x177;
        RotTransSV(q, (void *)(D_801DFD38[((Unkstruct_801202A0 *)param_1)->unkFE.s] + 8), &flag);
    }

    gte_SetRotMatrix(&guess_g_CameraWsMatrix);
    gte_ldclmv((s16 *)m);
    gte_rtir();
    gte_stclmv((s16 *)m);
    gte_ldclmv((s16 *)m + 1);
    gte_rtir();
    gte_stclmv((s16 *)m + 1);
    gte_ldclmv((s16 *)m + 2);
    gte_rtir();
    gte_stclmv((s16 *)m + 2);
    gte_SetTransMatrix(&guess_g_CameraWsMatrix);
    gte_ldlv0(&m[5]);
    gte_rtv0tr();
    gte_stlvnl(&m[5]);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    /* Two 8-quad strips off D_801DFE94 (0x48 = 9 vertices per strip).  Here the walking
     * POINTER is right: `r` is a biv bumped mid-body, so r->vx stays on the biv and
     * {r->vy, r->vz} share one giv reg addressed -0x2/0x0 -- the target's two-register
     * shape.  `j++` must sit AFTER the call: before it, its zero-priority insn is
     * scheduled ahead of the two argument set-ups instead of between them. */
    i = 0;
    off = 0;
    do {
        r = (Vec8_80183D84 *)((s32)D_801DFE94 + off);
        j = 0;
        do {
            sv[0].vx = r->vx;
            sv[0].vy = r->vy;
            sv[0].vz = r->vz + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE4;
            sv[1].vx = r->vx;
            sv[1].vy = r->vy;
            sv[1].vz = r->vz + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE0;
            r++;
            sv[2].vx = r->vx;
            sv[2].vy = r->vy;
            sv[2].vz = r->vz + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE4;
            sv[3].vx = r->vx;
            sv[3].vy = r->vy;
            sv[3].vz = r->vz + ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC06_029_80183D48.unkE0;
            func_80184C68((u8 *)sv, i);
            j++;
        } while (j < 8);
        i++;
        off += 0x48;
    } while (i < 2);
}


#include "common.h"

/* func_80184C68 — "flat-shaded quad + draw-mode packet" OT emitter.
 *
 * Allocates a 0x24-byte POLY_G4 (len 8, code 0x38) out of the bump pointer
 * D_800A5E60, fills all four rgb words with one colour taken from
 * D_801909F0[arg1*2 + (guess_g_FrameCounter & 1)], projects the caller's 4 SVECTORs with
 * rtpt + rtps, ORs the two GTE flag words together, avsz4's the OTZ, and — if
 * the flag word has nothing but bit 0x1000 set — clamps (otz-3) into
 * [0, 0xFFF], sets the semi-transparent bit, addPrim()s the quad into
 * D_800A6610[guess_g_DoubleBufferIndex << 14], then allocates an 8-byte DR_MODE packet
 * (0xE100012A) and addPrim()s that in front of it.
 *
 * The masked read/modify/write on word 0 of each packet and on the OT entry is
 * PsyQ's P_TAG `u_long addr:24; u_char len;` bitfield (getaddr/setaddr).
 */



/* NEW in this TU (gte_avsz4 / gte_stotz below): every other macro here is a
 * verbatim copy of the ones already defined above func_8017C954 in
 * src/ov_SC06_029/ov_SC06_029_jr_8017C954.c, so re-#defining them is an
 * identical redefinition -- when banking, keep only these two new ones. */





void func_80184C68(u8 *v, s32 idx)
{
    /* BANK NOTE: P_TAG is already `typedef struct { u32 addr : 24; u32 len : 8;
     * u8 r0, g0, b0, code; } P_TAG;` in src/shared/engine_types.h (pulled in by
     * this TU's ../shared/engine_core.h).  This block-scope copy exists only so
     * the draft compiles standalone under match_one -- DELETE IT when banking.
     * Byte-neutral either way (only ->addr is used, and it is bits 0..23 of
     * word 0 in both spellings).  */

    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u32 D_801909F0[];

    u8 *pkt;
    u32 *ot;
    u32 *otp;
    u8 *q;
    u32 col;
    s32 flag, flag2, otz;
    s32 z;

    col = D_801909F0[idx * 2 + (guess_g_FrameCounter & 1)];
    pkt = D_800A5E60;
    D_800A5E60 = pkt + 0x24;
    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    pkt[3] = 8;
    LOWU(((POLY_G4 *)pkt)->r0) = col;
    pkt[7] = 0x38;
    LOWU(((POLY_G4 *)pkt)->r1) = col;
    LOWU(((POLY_G4 *)pkt)->r2) = col;
    LOWU(((POLY_G4 *)pkt)->r3) = col;

    gte_ldv3(v, v + 8, v + 0x10);
    gte_rtpt();
    gte_stflg(&flag);
    gte_stsxy3(pkt + 8, pkt + 0x10, pkt + 0x18);
    gte_ldv0(v + 0x18);
    gte_rtps();
    gte_stflg(&flag2);
    flag |= flag2;
    gte_stsxy(pkt + 0x20);
    gte_avsz4();
    gte_stotz(&otz);

    if ((flag & ~0x1000) == 0) {
        z = otz - 3;
        if (z < 0) {
            z = 0;
        } else if (z > 0xFFF) {
            z = 0xFFF;
        }
        otp = (u32 *)(z * 4 + (u32)ot);
        pkt[7] |= 2;
        q = D_800A5E60;
        ((P_TAG *)pkt)->addr = ((P_TAG *)otp)->addr;
        D_800A5E60 = q + 8;
        ((P_TAG *)otp)->addr = (u32)pkt;
        q[3] = 1;
        *(u32 *)(q + 4) = 0xE100012A;
        ((P_TAG *)q)->addr = ((P_TAG *)otp)->addr;
        ((P_TAG *)otp)->addr = (u32)q;
    }
}


void func_80184E6C(s32 *a0, s32 *a1) {
    if (a0 != NULL) {
        ((RenderHead *)a0)->unk8.w.unk8.u = *(u16 *)((s32)a1 + 0x0);
        ((RenderHead *)a0)->unk8.w.unkA.u = *(u16 *)((s32)a1 + 0x2);
        ((RenderHead *)a0)->unk8.w.unkC.u = *(u16 *)((s32)a1 + 0x4);
    }
}


void func_80184EA0(s32 arg0) {
        if (arg0 != 0) {
            ((Unkstruct_8018028C *)arg0)->head.unk4.s |= 0x80000000;
        }
    }



extern void (*D_80190A18[])(void);

void func_80184EC0(void *a0) {
    D_80190A18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_80184EFC(s32 a0) {
    extern s32 D_80190A08;
    extern u16 D_80190810[];
    s32 ret;
    s32 p20;

    ret = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(ret, 0);

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    /* P36 S104 e22: the tag is ONE expression (each `|` a fresh single-set pseudo, so sched1's birthing boost,
     * sched.c:2469-2544, keeps the chain after the flags store) and the flags update is a plain `|=` — the old
     * shared `tmp` (a two-death pseudo, refused by local-alloc.c:472) needed a $2 pin; the `s0 = a0` copy needed $16. */
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_80190A08 | 0x10000000 | 0x20000000 | 0x40000000;
    if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
    }

    p20 = (s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(p20 + 0x12) + D_80190810[(CAST_SIGN(u16, a0, 0x70) & 0xF) * 6] + 0xE00;
    guess_UpdateActorModelMatrix(a0);

    guess_SetForwardVelocity(a0, (s32)0xFFFC0000);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    CAST_SIGN(u16, a0, 0x2) += 1;
}


#include "common.h"

/* §160a — align-1 8-byte block: struct assignment emits lwl/lwr + swl/swr.
 * NOTE: the destination TU already declares `Blk8_801828E4` and
 * `extern Blk8_801828E4 D_801DDB48;` at file scope (for func_801828E4) —
 * drop these two lines when banking, keep them for standalone compiles. */

extern Blk8_80133CD4 D_801DDB48;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_80185214(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80184FF8(s32 param_1)
{
    /* same packet shape func_801825D8 feeds to func_8012C51C */

    struct S8012C658 rec;
    Blk8_80133CD4 local;
    s32 obj;
    s32 n;
    s32 st;

    st = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    if (st == 1) goto join;
    if (st >= 2) goto skip;
    if (st != 0) goto skip;

    if (((s32 (*)(void))guess_TickWaitTimer)() == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 1;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
    if (CAST_SIGN(u16, param_1, 0x70) & 0x4000) {
        guess_RequestSound(0x9C6, 0);
    }
join:
    if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 0xF) == 0) {
        rec.unk0.u = ((Unkstruct_801202A0 *)param_1)->unk88.u;
        rec.unk2.u = ((Unkstruct_801202A0 *)param_1)->unk8A.u;
        rec.unk4.u = ((Unkstruct_801202A0 *)param_1)->unk8C.u;
        rec.unk6.s = 0x31C;
        rec.unk8.s = CAST_SIGN(u16, param_1, 0x70) | 0x8000;
        rec.unkA.s = 0;
        rec.unk10 = 0;
        rec.unkE.s = 0;
        rec.unkC.s = 0x7FFF;
        func_8012C51C(&rec, ((Unkstruct_801202A0 *)param_1)->unk64);
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = CAST_SIGN(u16, param_1, 0xFE) + 1;
        if (((Unkstruct_801202A0 *)param_1)->unkFE.s >= 2) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
    }
skip:
    local = D_801DDB48;
    if (func_80135888(((Unkstruct_801202A0 *)param_1)->unk20.p, ((Unkstruct_801202A0 *)param_1)->unk58.s,
                      (s32)((char *)&D_801DDB48 - 8), (s32)&local) != 0) {
        guess_SetPlayerHit(1, 0x4019,
                      *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12),
                      0x50, (s32)&local, (s32)&guess_g_BoxHitNormalX);
    }
    obj = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(u16 *)(obj + 0x18) = *(u16 *)(obj + 0x18) + 0x140;
    obj = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(u16 *)(obj + 0x1A) = *(u16 *)(obj + 0x1A) + 0x140;
    obj = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (*(s16 *)(obj + 0x18) >= 0x7001) {
        *(u16 *)(obj + 0x1A) = 0x7000;
        *(u16 *)(obj + 0x18) = 0x7000;
    }
    guess_ApplyAccelAndVelocity(param_1);
    n = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = n;
    if (n >= 0x61) {
        guess_FreeActor((void *)param_1);
    } else {
        func_80185214(param_1);
    }
}


#include "common.h"

extern void func_80017910(void *a0, s32 a1);




void func_80185214(s32 a0)
{
    Src_80017930 prim;
    s32 t;
    u32 col;

    t = *(s32 *)(a0 + 0x1C);
    prim.flags.u = 0x50000000;

    prim.unk0.v1.unk0[2].vx = -0x40;
    prim.unk0.v1.unk0[0].vx = -0x40;
    prim.unk0.v1.unk0[3].vx = 0x40;
    prim.unk0.v1.unk0[1].vx = 0x40;
    prim.unk0.v1.unk0[3].vy = 0x40;
    prim.unk0.v1.unk0[2].vy = 0x40;
    prim.unk0.v1.unk0[1].vy = -0x40;
    prim.unk0.v1.unk0[0].vy = -0x40;
    prim.unk0.v1.unk0[3].vz = 0;
    prim.unk0.v1.unk0[2].vz = 0;
    prim.unk0.v1.unk0[1].vz = 0;
    prim.unk0.v1.unk0[0].vz = 0;

    prim.clut = 0x79;

    prim.unk20.v1.unk0[0].vx = 0xC00;
    prim.unk20.v1.unk0[0].vy = 0x180;
    prim.unk20.v1.unk0[1].vx = 0xC7F;
    prim.unk20.v1.unk0[1].vy = 0x180;
    prim.unk20.v1.unk0[2].vx = 0xC00;
    prim.unk20.v1.unk0[2].vy = 0x1FF;
    prim.unk20.v1.unk0[3].vx = 0xC7F;
    prim.unk20.v1.unk0[3].vy = 0x1FF;

    t = t | (t << 8) | (t << 16);
    col = 0x808080 - t;

    prim.unk30.v0.rgb[0] = col;
    prim.unk30.v0.rgb[1] = col;
    prim.unk30.v0.rgb[2] = col;
    prim.unk30.v0.rgb[3] = col;

    func_80017910(&prim, *(s32 *)(a0 + 0x20) + 0x34);
}



extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void RotMatrixY(s32 r, void *m);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_800176F0(void *a0);
extern Blk20 D_800AE620;
extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix


void func_801852E4(s32 arg0)
{
    struct B_SC06_029_801852E4 { SV v[4]; u32 w[6]; } b;
    SV *vp;
    MTX m;
    s32 otz[4];
    u32 flag;
    s32 i;
    s32 t;
    s32 h;

    if (((Unkstruct_801202A0 *)arg0)->unk64->unk36.s != ((Unkstruct_801202A0 *)arg0)->extD.kSC06_029_8018562C.unk100) {
        guess_FreeActor((void *)arg0);
        return;
    }
    CAST_WIDTH(s32, arg0, 8) = ((Unkstruct_801202A0 *)arg0)->unk64->unk8.val + 0xFF000000;
    (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_8018562C.unkE0) -= 0x40;
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_8018562C.unkE0 < -0x200) {
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_8018562C.unkE0 = -0x200;
    }
    b.v[0].vx = -0x10;
    b.v[1].vx = 0x10;
    b.v[1].vz = -0x140;
    b.v[0].vz = -0x140;
    b.v[2].vz = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_8018562C.unkE0;
    b.v[3].vz = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC06_029_8018562C.unkE0;
    b.v[3].vy = 0;
    b.v[2].vy = 0;
    b.v[3].vx = 0;
    b.v[2].vx = 0;
    b.v[1].vy = 0;
    b.v[0].vy = 0;
    guess_RotTransSVWithObjMatrix(arg0, (s32)&b.v[0], (s32)&b.v[0]);
    guess_RotTransSVWithObjMatrix(arg0, (s32)&b.v[1], (s32)&b.v[1]);
    m = D_800AE620;
    RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) + ((Unkstruct_801202A0 *)arg0)->unkFE.s, &m);
    guess_RotTransSVWithMatrix((s32)&m, (s32)&b.v[2], (s32)&b.v[2]);
    m = D_800AE620;
    RotMatrixY(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12) - ((Unkstruct_801202A0 *)arg0)->unkFE.s, &m);
    guess_RotTransSVWithMatrix((s32)&m, (s32)&b.v[3], (s32)&b.v[3]);
    *(u16 *)&b.v[2].vx += *(u16 *)&b.v[0].vx;
    *(u16 *)&b.v[2].vy += *(u16 *)&b.v[0].vy;
    *(u16 *)&b.v[2].vz += *(u16 *)&b.v[0].vz;
    *(u16 *)&b.v[3].vx += *(u16 *)&b.v[1].vx;
    *(u16 *)&b.v[3].vy += *(u16 *)&b.v[1].vy;
    *(u16 *)&b.v[3].vz += *(u16 *)&b.v[1].vz;
    gte_SetRotMatrix(&guess_g_CameraWsMatrix);
    gte_SetTransMatrix(&guess_g_CameraWsMatrix);
    for (i = 0, vp = b.v; i < 4; i++, vp++) {
        gte_ldv0(vp);
        gte_rtps();
        gte_stsxy(vp);
        gte_stflg(&flag);
        gte_stszotz(&otz[i]);
        if (flag & ~0x1000u) {
            return;
        }
    }
    t = otz[2];
    if (otz[3] < t) t = otz[3];
    h = otz[0];
    if (otz[1] < h) h = otz[1];
    if (t < h) h = t;
    *(u16 *)&b.v[0].vz = h;
    b.w[0] = 0xC0C0C0;
    b.w[1] = 0xC0C0C0;
    b.w[2] = 0;
    b.w[3] = 0;
    b.w[4] = 0x50000000;
    func_800176F0((void *)b.v);
}


extern void (*D_80190A20[])(void);

void func_8018562C(void *a0) {
    D_80190A20[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_80190A28[])(void);

void func_80185668(void *a0) {
    D_80190A28[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801856A4(s32 *a0, s32 a1) {
        ((Rec_80181DF8 *)a0)->unk0.v1.unk0 = a1;
        ((Rec_80181DF8 *)a0)->b7 = 0;
        ((Rec_80181DF8 *)a0)->flag = (*(s32 *)((s32)a1 + 0x4)) & 0x3F;
    }


void func_801856C0(s32 *a0)
{
    extern void (*D_801901F8[])(void);
    s32 base = a0[0];
    s16 cnt = ((Rec_80181DF8 *)a0)->flag;
    u8 *ent;

    if (cnt != 0) {
        cnt = cnt - 1;
        ((Rec_80181DF8 *)a0)->flag = cnt;
        if (cnt <= 0) {
            u16 idx = ((Rec_80181DF8 *)a0)->b7;
            u32 flags = *(u32 *)(base + idx * 8 + 4);
            if ((flags & 0xC0) == 0xC0) {
                ((Rec_80181DF8 *)a0)->flag = 0;
            } else {
                if ((flags & 0x80) != 0) {
                    ((Rec_80181DF8 *)a0)->b7 = 0;
                } else {
                    ((Rec_80181DF8 *)a0)->b7 = idx + 1;
                }
                ((Rec_80181DF8 *)a0)->flag =
                    *(u32 *)(base + ((Rec_80181DF8 *)a0)->b7 * 8 + 4) & 0x3F;
            }
        }
    }
    ent = (u8 *)(((Rec_80181DF8 *)a0)->b7 * 8 + base);
    func_801857A4(D_801901F8, *(u16 *)ent, *(u16 *)(ent + 2), 0, 0x1E0, 0x1F, 0x1F, -4, 1);
}


#include "common.h"

/* ===========================================================================
 * func_801857A4 -- 148 ins, ov_SC06_029 (TU: ov_SC06_029_jr_8017C954.c)
 *   *** MATCH (148 ins), relocation-masked, via tools/match_one.py ***
 *
 * WHAT IT IS: a "one textured quad -> OT" helper.  Allocates a 0x28-byte
 * POLY_FT4 out of the bump allocator D_800A5E60, projects four SVECTORs with
 * the inline PsyQ GTE macros (ldv3/rtpt + ldv0/rtps + avsz4), and, if the GTE
 * flag word is clean of everything but bit 0x1000, fills in tpage/clut/UVs
 * (getTPage/getClut expanded inline, abr==0 folded away) and links the packet
 * into the double-buffered OT   D_800A6610[guess_g_DoubleBufferIndex * 0x1000]   at
 * otz + zoff + 1, clamped to [0, 0xFFF].
 *
 * BANKING NOTES (read before pasting into the TU):
 *  - The TU ALREADY defines gte_ldv0 / gte_ldv3 / gte_rtps / gte_rtpt /
 *    gte_stsxy / gte_stsxy3 / gte_stflg at file scope (line ~2849), byte-for-
 *    byte the same spellings used here.  Do NOT re-add those; DO add the two
 *    that the TU lacks, before this function:
 *        #define gte_avsz4() __asm__ volatile ("nop;nop;avsz4")
 *        #define gte_stotz(r0) __asm__ volatile ("swc2 $7, 0( %0 )" \
 *                                               : : "r"( r0 ) : "memory" )
 *  - The three data externs are declared FUNCTION-SCOPE here, exactly the
 *    spelling/types func_8017C954 uses in the same TU (u8 *D_800A5E60,
 *    u8 D_800A6610[], short guess_g_DoubleBufferIndex with the unsigned access forced at the
 *    use site -- section 8d sub-class (b)).
 *  - The TU has no prior prototype for func_801857A4 (it is an INCLUDE_ASM at
 *    line 3991), so the K&R definition below is free of the DEF-side wall.
 *
 * WHY THE ODD SHAPE (each item was byte-measured; do not "clean up"):
 *  1. K&R (old-style) parameter list.  With an ANSI prototype gcc-2.7.2 keeps
 *     the `u8 w/h` stack parms in QImode but combine then widens
 *     `zero_extend(mem:QI argslot)` into a plain `lw`.  Routing them through
 *     the SImode locals ww/hh keeps the target's `lbu 0x2C($sp)` /
 *     `lbu 0x30($sp)`.  (K&R also promotes the declared types, which is why
 *     ww/hh are still needed.)
 *  2. `u16 su = x; u16 sv = y;` are the two extra register copies the target
 *     opens with (`addu $t2,$t1,$zero`, `addu $t3,$a2,$zero`): x and y are
 *     each live as BOTH the raw 32-bit value (for the getTPage masks) and a
 *     16-bit truncation (for the U/V math).  x/y/cx are unsigned so the mask
 *     shifts come out `srl`, and `(x & 0x3C0) >> 6` is combine's own narrowing
 *     of `(x & 0x3ff) >> 6`.
 *  3. `zz = zf + 1; z = oz + zz;` as separate statements -- written as one
 *     expression gcc folds it to `(otz + 1) + zoff`, but the target is
 *     `otz + (zoff + 1)` (the addiu fills the lw's load-delay slot).
 *  4. The register pins ($4 z, $3 cl/oz, $25 tpp, $2 zz, $13 cyy, $16 zf) are
 *     the section-17 lever: without them global-alloc rotates {cy,w,h,ot,tp}
 *     one slot through $t5..$t9 and puts z in $v1.  Ablation: every pin left
 *     here is load-bearing (dropping any one costs 2..16 instructions).
 *  5. The two zero-byte `__asm__ __volatile__("")` scheduling barriers and the
 *     `rgb` local are L1-style dials: they stop sched from sinking the
 *     `lbu h` below the D_800A5E60 load and from hoisting the clut chain above
 *     the tpage chain.  They emit NO instruction (verified: 148 == 148).
 * =========================================================================== */

/* ---- PsyQ GTE inline macros (identical spelling to the TU's file-scope set;
 *      gte_avsz4 / gte_stotz are the two the TU still needs) ---- */







/* 8-byte vertex (SVECTOR); the caller hands over four of them. */

/* POLY_FT4, 0x28 bytes -- byte-level field view (the TU's shared POLY_FT4
 * packs u/v/clut into words, which cannot express the sb 0xC/0xD/0x14/...). */
 /* 0x28 */

void func_801857A4(vtx, x, y, cx, cy, w, h, zoff, tp)
    SV_801857A4 *vtx;   /* 4 SVECTORs to project              */
    u32 x;              /* texture-page X (also the U origin) */
    u32 y;              /* texture-page Y (also the V origin) */
    u32 cx;             /* CLUT x                             */
    s32 cy;             /* CLUT y                             */
    u8  w;              /* U span                             */
    u8  h;              /* V span                             */
    s32 zoff;           /* OT bias added to otz               */
    s32 tp;             /* texture colour mode (0..3)         */
{
    extern u8 *D_800A5E60;     /* primitive bump allocator (u8 *, per the TU) */
    extern u8 D_800A6610[];    /* the two 0x1000-entry OTs                    */
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");   /* TU-visible spelling; unsigned at the use    */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    FT4_801857A4 *pkt;
    u32 ot;
    register s32 zf __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-copy-pref
    u32 rgb;
    s32 flag;
    s32 flag2;
    s32 otz;
    s32 tpage;
    s32 uu, vv;
    register s32 z __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-copy-pref
    u32 *otp;
    register s32 cl __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-copy-pref
    s32 ct;
    register s32 oz __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-copy-pref
    u16 su = x;
    u16 sv = y;
    s32 ww;
    register s32 tpp __asm__("$25");  // !FAKE: pin $25 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-copy-pref
    s32 hh;
    register s32 zz __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-copy-pref
    register s32 cyy __asm__("$13");  // !FAKE: pin $13 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-copy-pref

    rgb = 0x808080;
    cyy = cy;
    zf = zoff;
    tpp = tp;
    ww = w;
    hh = h;
    __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus10) wall:sched-load-delay-fill
    pkt = (FT4_801857A4 *)D_800A5E60;
    D_800A5E60 += 0x28;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    *((u8 *)pkt + 3) = 9;          /* setlen(pkt, 9)                */
    *(u32 *)&pkt->r0 = rgb;        /* rgb = 0x808080                */
    pkt->code = 0x2C;              /* setcode(pkt, 0x2C) = POLY_FT4 */

    gte_ldv3(&vtx[0], &vtx[1], &vtx[2]);
    gte_rtpt();
    gte_stflg(&flag);
    gte_stsxy3(&pkt->x0, &pkt->x1, &pkt->x2);
    gte_ldv0(&vtx[3]);
    gte_rtps();
    gte_stflg(&flag2);
    flag |= flag2;
    gte_stsxy(&pkt->x3);
    gte_avsz4();
    gte_stotz(&otz);

    if ((flag & ~0x1000) == 0) {
        /* getTPage(tp, 0, x, y) -- the abr term folds away */
        do {  // !FAKE: do-while
        tpage = ((tpp & 3) << 7) | ((y & 0x100) >> 4) | ((x & 0x3C0) >> 6) |
                ((y & 0x200) << 2);
        } while (0);
        /* getClut(cx, cy) */
        cl = cyy << 6;
        ct = (cx >> 4) & 0x3F;
        cl |= ct;
        pkt->clut = cl;
        do { uu = (su - ((tpage & 0xF) << 6)) << (2 - tpp); } while (0);  // !FAKE: do-while
        vv = sv;
        pkt->tpage = tpage;
        pkt->u0 = uu;
        if (tpage & 0x10) {
            vv -= 0x100;
        }
        pkt->v0 = vv;
        pkt->u1 = pkt->u0 + ww;
        pkt->v2 = pkt->v0 + hh;
        pkt->v1 = pkt->v0;
        pkt->u2 = pkt->u0;
        pkt->u3 = pkt->u1;
        pkt->v3 = pkt->v2;

        zz = zf + 1;
        oz = otz;
        z = oz + zz;
        if (z < 0) {
            z = 0;
        } else if (z >= 0x1000) {
            z = 0xFFF;
        }
        otp = (u32 *)((z << 2) + ot);
        /* addPrim(otp, pkt), preserving the len byte written above */
        pkt->tag = (pkt->tag & 0xFF000000) | (*otp & 0xFFFFFF);
        *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
    }
}


#include "common.h"

/* func_801859F4 (ov_SC06_029, TU ov_SC06_029_jr_8017C954.c) — 158 ins.  MATCH.
 *
 * WHAT IT IS: the one-quad sprite emitter of the jr_8017C954 renderer family.
 * It rtps-projects FOUR already-transformed vertices (SVECTOR stride 8) into a
 * stack DVECTOR[4], bails the moment the GTE flag word has any bit outside
 * ~0x1000 set, takes the MIN of the four otz values, then fills a POLY_FT4
 * (0x28 bytes) carved out of the shared packet cursor D_800A5E60 and links it
 * into the OT page &D_800A6610[(*(u16 *)&guess_g_DoubleBufferIndex) << 14].
 *   pkt[3] = 9 (tag len), *(u32*)(pkt+4) = 0x808080, pkt[7] = 0x2C (GPU code)
 *   tpage  = getTPage(depth, 0, tx, ty)      -> pkt+0x16
 *   clut   = getClut(cx, cy)                 -> pkt+0x0E
 *   u0     = ((u16)tx - ((tpage & 0xF) << 6)) << (2 - depth)
 *   v0     = (u16)ty, minus 0x100 when the tpage Y bit is set
 *   u1/v1/u2/v2/u3/v3 are derived by RE-READING pkt (pkt is u8*, so each read
 *   really reloads — that is the target's lbu/lbu/lbu pattern, not an artifact)
 *   z      = min(otz[0..3]) + zoff + 1, clamped to [0, 0xFFF]
 *
 * ============================ HOW IT WAS MATCHED ============================
 * The whole residual (31/158, first pass) lived in the one straight-line block
 * at .L80185B20, where four independent chains — tp, clut, u0, v — plus the
 * four sxy lw/sw pairs are interleaved by sched1.  Target order is
 * tp | clut | u0 | v; the first-pass draft emitted v | clut | u0 | tp.
 * Read straight off the cc1 `-dS` ready-list trace (";; ready list at T-n"),
 * the two decisive facts were:
 *
 *   LEVER 1 — LUID FLIP ON THE TWO PACKET HALFWORD STORES (worth 31 -> 1 ins).
 *   sched1 is a BACKWARD list scheduler; picked-early == emitted-late.  The
 *   tpage-final `ior` (dest = single-set pseudo) gets the birthing boost
 *   (sched.c:2469 birthing_insn_p / :2507 adjust_priority, priority 0x7f000001)
 *   and is therefore picked the instant it becomes READY.  It becomes ready
 *   only when ALL THREE of its consumers are scheduled: `sh 0x16`, `andi 0xF`
 *   (head of the u0 chain) and `andi 0x10` (the branch cond).  The LAST of
 *   those to be picked decides where the whole tp chain lands.  `sh 0x16` and
 *   `sh 0x0E` both sit in the ready list at priority 4, so the tie is broken by
 *   INSN_LUID = SOURCE ORDER (rank_for_schedule:2428, higher LUID picked
 *   first).  With the clut store written BEFORE the tpage store, `sh 0x16`
 *   wins, tp is launched early, and tp is emitted AFTER clut.  Writing the
 *   tpage store FIRST and the clut store SECOND flips that tie: `sh 0x0E` is
 *   picked first, the clut chain is emitted last, and tp drops to the top of
 *   the block — the target's tp | clut | u0 order, exactly.
 *   >>> The two stores are to disjoint constant offsets off the same base, so
 *       gcc's memrefs_conflict_p puts NO dependence between them: swapping the
 *       two source lines is a pure zero-byte LUID dial.
 *
 *   LEVER 2 — TWO STORES + POST-RELOAD CROSS-JUMP, to make `v` SINGLE-SET.
 *   `v = ty & 0xFFFF; if (tp & 0x10) v -= 0x100;` gives that pseudo TWO sets,
 *   so its `andi` is NOT birthing, sits at priority 1, is picked dead last and
 *   is therefore emitted at the very TOP of the block (reorg then steals it
 *   into the `beqz .L80185B20` delay slot at 0x80185B18, where the target has
 *   a nop — a nop precisely because the target's `v` lives in $v0, the branch's
 *   own condition register, and so is not stealable).  Writing the subtract
 *   into a SECOND variable `w` and storing in BOTH arms leaves `v` with exactly
 *   ONE set: the `andi` is now birthing, is picked early, and is emitted late —
 *   at 0x80185B98, the target's slot.  The duplicated `sb 0xD` costs nothing:
 *   after reload both arms are the identical `sb $v0,0xD($t0)` and jump2's
 *   CROSS-JUMPING merges them back into the single store the target has.
 *   >>> Things that do NOT make it single-set (all verified byte-identical to
 *       the 2-set form): a ternary `(tp&0x10) ? vv-0x100 : vv`, an if/else
 *       assigning one variable from a fresh `vv`, a `v = vv;` copy — cse
 *       collapses every one of them back to one 2-set pseudo.  Only the
 *       two-STORE form survives cse.
 *
 * Things that are load-bearing and must not be "cleaned up":
 *   L1  `register SVec_59F4 *p __asm__("$11")` — without the pin gcc coalesces
 *       the vertex induction pointer into $a0 and the target's opening
 *       `addu $t3,$a0,$zero` disappears (157 ins).  158 with it.
 *   L2  `register u32 c0 __asm__("$4")` for the 0x808080 store — hands the
 *       constant $a0 and pushes the sxy cursor to $a1 (the target's pairing).
 *   L3  tx/ty/cx MUST be unsigned (srl, not sra); the sxy[3] store must stay
 *       the FOURTH statement (its load aliases the pkt half/byte stores, and
 *       the anti-dep chain lw0->sw0->...->lw3 is what sets the 1..5 priority
 *       backbone the whole block's schedule hangs off); `zz = zoff + 1` must be
 *       its own temp or gcc reassociates to (z1 + 1) + zoff.
 * ===========================================================================
 *
 * BANKING NOTE: the destination TU already #defines gte_ldv0 / gte_rtps /
 * gte_stsxy / gte_stszotz / gte_stflg with token-identical bodies (lines
 * ~2849-2960) and func_8017C954 already declares D_800A5E60 / D_800A6610 /
 * guess_g_DoubleBufferIndex at function scope with exactly the spellings used below.  Drop the
 * macro block below when splicing; keep the three externs as written.
 * The TU carries no prototype for func_801859F4, so this signature is free.
 */


/* Same spellings as the TU's own copies (ov_SC06_029_jr_8017C954.c) — kept
 * #ifndef-free because they are token-identical, but if the banking pass hits a
 * redefinition just delete this block and use the file's existing macros. */





void func_801859F4(SVec_59F4 *vtx, u32 tx, u32 ty, u32 cx, u16 cy, u8 uw,
                   u8 vh, s32 zoff, s32 depth)
{
    /* TU-matched spellings: func_8017C954 in this same file declares these
     * three at function scope with exactly these types. */
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DVec_59F4 sxy[4];          /* sp+0x00 */
    s32 otz[4];                /* sp+0x10 */
    s32 flag;                  /* sp+0x20 */

    u8 *pkt;
    u32 ot;
    s32 i;
    register SVec_59F4 *p __asm__("$11");   /* L1 — see header */  // !FAKE: pin $11 — NEEDED DIFFERS (P36 rung B tus10) wall:combine-copy-merge
    s32 z0, z1, zz;
    u32 tp;
    s32 u0;
    s32 v;
    u32 *otp;
    s32 w;

    pkt = D_800A5E60;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    D_800A5E60 = pkt + 0x28;
    pkt[3] = 9;
    {
        register u32 c0 __asm__("$4");      /* L2 — see header */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:combine-copy-merge
        c0 = 0x808080;
        LOWU(((POLY_FT4 *)pkt)->r0) = c0;
    }
    pkt[7] = 0x2C;

    p = vtx;
    for (i = 0; i < 4; i++, p++) {
        gte_ldv0(p);
        gte_rtps();
        gte_stsxy(&sxy[i]);
        gte_stflg(&flag);
        gte_stszotz(&otz[i]);
        if (flag & 0xFFFFEFFF) {
            return;
        }
    }

    z0 = otz[2];
    if (otz[3] < z0) {
        z0 = otz[3];
    }
    z1 = otz[0];
    if (otz[1] < z1) {
        z1 = otz[1];
    }
    if (z0 < z1) {
        z1 = z0;
    }

    CAST_ALIAS(u32, pkt, 0x08) = *(u32 *)&sxy[0];
    CAST_ALIAS(u32, pkt, 0x10) = *(u32 *)&sxy[1];
    CAST_ALIAS(u32, pkt, 0x18) = *(u32 *)&sxy[2];
    LOWU(((POLY_FT4 *)pkt)->x3) = *(u32 *)&sxy[3];
    tp = ((depth & 3) << 7) | ((ty & 0x100) >> 4) | ((tx & 0x3C0) >> 6) |
         ((ty & 0x200) << 2);
    u0 = ((tx & 0xFFFF) - ((tp & 0xF) << 6)) << (2 - depth);
    v = ty & 0xFFFF;
    CAST_ALIAS(u16, pkt, 0x16) = tp;
    CAST_ALIAS(u16, pkt, 0x0E) = (cy << 6) | ((cx >> 4) & 0x3F);
    pkt[0x0C] = u0;
    if (tp & 0x10) {
        w = v - 0x100;
        pkt[0x0D] = w;
    } else {
        pkt[0x0D] = v;
    }

    zz = zoff + 1;
    pkt[0x14] = pkt[0x0C] + uw;
    pkt[0x1D] = pkt[0x0D] + vh;
    pkt[0x15] = pkt[0x0D];
    pkt[0x1C] = pkt[0x0C];
    pkt[0x24] = pkt[0x14];
    pkt[0x25] = pkt[0x1D];

    z1 += zz;
    if (z1 < 0) {
        z1 = 0;
    } else if (z1 >= 0x1000) {
        z1 = 0xFFF;
    }

    otp = (u32 *)((z1 << 2) + ot);
    ((POLY_FT4 *)pkt)->tag = (((POLY_FT4 *)pkt)->tag & 0xFF000000) | (*otp & 0xFFFFFF);
    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
}


extern Rec_80181170 D_801DDB50[0x14];

void *func_80185C6C(a0, a1)
    s32 a0;
    s32 a1;
{
    return &D_801DDB50[(a0 << 2) + a1];
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 rand(void);

void func_80185C88(void *arg0) {
    s32 v0 = guess_AllocModelObject();
    s32 v1;

    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(arg0);
        return;
    }

    guess_InitModelObject(v0, 0);

    CAST_WIDTH(s32, (u8 *)arg0, 8) = CAST_WIDTH(s32, (u8 *)arg0, 8) + ((Unkstruct_801202A0 *)arg0)->unk64->unk8.val;
    ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, (u8 *)arg0, 0xFC);
    guess_UpdateActorModelMatrix(arg0);

    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x90;
    v1 = rand();
    ((Unkstruct_801202A0 *)arg0)->unkFE.s = (v1 % 64) + 0x40;
    {
        u16 x = ((Unkstruct_801202A0 *)arg0)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = CAST_SIGN(u16, (u8 *)arg0, 2) + 1;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC06_029_8018562C.unk100 = x;
    }
}


#include "common.h"

extern void *D_801DDBF4;            /* §183 TYPE-adopted-TU */
extern u8 D_801A0734[];             /* no fleet decl; spelled like the TU's D_801A0720 */

extern s32 guess_AllocModelObject(void);     /* §183 SIGNATURE-adopted-TU */
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);        /* §183 SIGNATURE-adopted-TU */

/* The `m` split + zero-byte re-tie is a SCHEDULING lever, not semantics.
 * sched1 is a BACKWARD list scheduler: picked-first == placed-last, and at equal
 * INSN_PRIORITY the tie-break is INSN_LUID with the HIGHER luid picked first
 * (sched.c rank_for_schedule:2428, ready[0] taken at :3747).  The mask's
 * `lui`/`ori` normally arrive as ONE insn that sched1's own try_split (:4830)
 * splits into two LUID-ADJACENT halves, so no source order can put the `lui`
 * dead-last in the pick order (block position 0) while the `ori` still wins the
 * contest against `t = -2` seven picks earlier — the target needs
 * luid(lui) < luid(t=0x80) < luid(t=-2) < luid(ori), which adjacency forbids.
 * Writing the two halves as two statements with a non-volatile re-tie between
 * them (§30#3) keeps cse/combine from re-folding the constant, breaks the
 * adjacency, and gives each half its own luid.  `t` is deliberately ONE 2-set
 * s16 (§49-variant / §199-A): that kills the birthing boost on both constants,
 * so `t = -2` is picked after the `ori` instead of the instant it is ready. */
void func_80185D44(void *a0) {
    s32 v0;
    s32 v1;
    s32 m;
    s16 t;
    u8 *p;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, (s32)D_801A0734);
    m = 0x7FFF0000;
    t = 0x80;
    CAST_WIDTH(s16, (s32)a0, 0xE0) = t;
    *(s16 *)((s32)a0 + 0xDE) = t;
    CAST_WIDTH(s16, (s32)a0, 0xDC) = t;
    *(s16 *)((s32)a0 + 0xE2) = (-2);
    p = (u8 *)D_801DDBF4;
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x80;
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, v1, 0x80) = (s32)a0 + 0xDC;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0x800;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0x800;
    m |= 0xFFFF;
    CAST_WIDTH(s32, p, 4) &= m;
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 2) + 1;
}


#include "common.h"

extern s32 rsin(s32 a0);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 func_8012BE54(s32 a0);   /* canonical void -> cast at use site (TU convention, engine_core.h) */
extern s32 func_8001AAA0(s32 arg);
extern void *D_801DDBF4;
extern u8 D_80190452;
extern u8 D_80190451;
extern u8 D_80190450;

void func_80185E00(void *a0) {
    s32 sub;
    void *s0;
    void *a1;
    s32 ret;
    s32 tR, tG, tB;

    sub = *(s32 *)((s32)a0 + 0x20);
    s0 = *(void **)((s32)sub + 0x80);
    ret = rsin((guess_g_FrameCounter << 6) & 0x7C0);
    tR = ((ret << 7) >> 12) + 0x80;
    tG = ((((ret << 1) + ret) << 5) >> 12) + 0x60;
    tB = ((ret << 10) >> 12) + 0x800;
    a1 = D_801DDBF4;

    *(s16 *)((s32)s0 + 0) = *(s16 *)((s32)s0 + 2) = *(s16 *)((s32)s0 + 4) = tR;
    D_80190450 = D_80190451 = D_80190452 = tG;
    ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u = tB;

    ((Unkstruct_800B5BD8 *)a1)->head.unk8.w.unk8.u = *(u16 *)((s32)a0 + 0x6);
    ((Unkstruct_800B5BD8 *)a1)->head.unk8.w.unkA.u = *(u16 *)((s32)a0 + 0xA);
    ((Unkstruct_800B5BD8 *)a1)->head.unk8.w.unkC.u = *(u16 *)((s32)a0 + 0xE);

    if (*(u16 *)((s32)a0 + 0x34) == 0) {
        if (((s32 (*)(s32))func_8012BE54)((s32)a0) < 0x7901) {
            func_8001AAA0(0x85);
            *(u16 *)((s32)a0 + 0x34) = *(u16 *)((s32)a0 + 0x34) + 1;
        }
    }
}



extern void (*D_80190A30[])(void);

void func_80185F08(void *a0) {
    D_80190A30[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80185F44(void) {
}

#include "common.h"

extern void func_8014BEC0(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern u8 D_80078EC0;
extern void func_8014C6E0(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern s16 D_80126D20;
extern void func_80186044(void *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80185F4C(void *a0) {
    ((void (*)(s32))func_8014BEC0)((s32) &guess_g_PlayerActor);
    D_80078EC0 = 6;
    guess_SetGameFlag(0x16, 1);
    guess_SetGameFlag(0x17, 1);
    guess_SetGameFlag(0x18, 1);
    guess_SetGameFlag(0x19, 1);
    guess_SetGameFlag(0x1A, 1);
    guess_SetGameFlag(0x8A, 1);
    guess_SetGameFlag(0x8B, 1);
    guess_SetGameFlag(0x8C, 1);
    guess_SetGameFlag(0x8D, 1);
    guess_SetGameFlag(0x8E, 1);
    func_8014C6E0();
    D_80126D20 = 0xBA;
    guess_SpawnSmallObjectAtOrigin(0x3B, (s32) &guess_g_PlayerActor, 0, 0);
    func_80186044(a0);
    func_8012AD50(a0);
}


extern Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1);
extern void func_800CCB78(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern s16 D_80126D20;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

void func_80186044(void *a0) {
    s32 ret;
    s32 v;

    D_80126D20 = 0xBA;
    ret = (s32)func_8014C050((s32)&guess_g_PlayerActor, 0x3B);
    if (ret != 0) {
        func_800CCB78(ret);
    }
    if ((guess_g_FrameCounter & 0x1F) == 0) {
        guess_SpawnSmallObjectAtOrigin(0x3C, (s32)&guess_g_PlayerActor, 0, 0);
    }
    if ((s16)guess_g_PlayerPosY >= -0xFF) {
        v = -0x100;
    } else if ((s16)guess_g_PlayerPosY < -0x580) {
        v = -0x580;
    } else {
        return;
    }
    guess_g_PlayerPosY = v;
}


extern void func_8014C6D0(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s16 D_80126D20;

void func_801860EC(s32 *a0) {
    ((void (*)(s32 *))func_8014C6D0)(a0);
    D_80126D20 = 0;
    ((s32 (*)(s32))func_8012AD50)((s32)a0);
}


void func_80186124(void *arg0) {
}

extern s32 func_8012E544(s32 a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8018612C(void) {
    s32 ret = func_8012E544(0x324);
    if (ret != 0) {
        func_8012AD44((s32 *)ret, 1);
    }
}


extern s32 func_8012E544(s32 arg);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8018615C(s32 arg0) {
    s32 ret = func_8012E544(0x324);
    if (ret != 0) {
        func_8012AD44((s32 *)ret, 3);
    }
}


extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
    void func_8018618C(s16 arg0) {
        guess_g_CameraRelativeYaw = arg0;
    }


s32 func_8018619C(void) {
        return 0x82;
    }


extern void func_8018653C(s32 *a0, s32 *a1);

void func_801861A4(s32 param_1) {
    extern void (*D_80190D64[])(void *);
    ((void (*)(s32))D_80190D64[((Unkstruct_801202A0 *)param_1)->unk2.u])(param_1);
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0) {
        func_8018653C((s32 *)param_1, *(s32 **)(param_1 + 0xCC));
        func_8018653C((s32 *)param_1, *(s32 **)(param_1 + 0xD0));
    }
}


extern s32 func_80186470(s32 a0, s32 a1, s16 a2, s16 a3, s32 a4);

void func_80186214(s32 param_1)
{
    extern u8 D_80190A44[];
    extern u32 D_801DFF68;
    s32 v0;

    v0 = func_80186470(param_1, (s32)D_80190A44, 0x2E0, 0x1C0, 0xA5);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = v0;
    if (v0 == 0) {
        goto fail;
    }
    v0 = func_80186470(param_1, (s32)D_80190A44, 0x2F0, 0x1C0, 0xA6);
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = v0;
    if (v0 == 0) {
        guess_ZeroMemory((void *)((Unkstruct_801202A0 *)param_1)->unkCC.val, 0x38);
    fail:
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    D_801DFF68 = 0;
    func_8017C8D0();
}


extern s32 guess_TestGameFlag(s32);
extern s32 func_8018656C(s32 *);
extern void func_8018641C(s32);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);

void func_801862C0(s32 param_1) {
    if ((guess_TestGameFlag(0x8E) & 0xFF) != 0) {
        if (func_8018656C((s32 *)param_1) == 1) {
            guess_SpawnActorNoArg(0x353, param_1);
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        } else {
            ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xCC))->head.unk24.b.unk27.u = 0xA5;
            func_8018641C(param_1);
        }
    }
}


extern u32 D_801DFF68;
extern void func_801863C8(s32);

void func_80186334(s32 param_1)
{
    if (D_801DFF68 != 0) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xCC))->head.unk24.b.unk27.u = 0xA5;
        ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xD0))->head.unk24.b.unk27.u = 0xA6;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        return;
    }
    if (func_8018656C((s32 *)param_1) == 1) {
        func_801863C8(param_1);
        func_8018641C(param_1);
    } else {
        ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0xCC))->head.unk24.b.unk27.u = 0xA5;
        func_8018641C(param_1);
    }
}


void func_801863C0(s32 arg0) {
}


extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_801863C8(s32 param_1) {

    extern u8 D_801D79E4[];
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8 D_80190D44[];
    *(u8 *)(*(s32 *)(param_1 + 0xCC) + 0x27) = 0xA7;
    guess_AllocRenderWorkRecord((s32)&D_801D79E4[D_80190D44[guess_g_FrameCounter & 0x1F] * 16]);
}



extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_8018641C(s32 param_1) {

    extern u8 D_801D78E4[];
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8 D_80190D44[];
    *(u8 *)(*(s32 *)(param_1 + 0xD0) + 0x27) = 0xA8;
    guess_AllocRenderWorkRecord((s32)&D_801D78E4[D_80190D44[guess_g_FrameCounter & 0x1F] * 16]);
}


#include "common.h"

extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);

s32 func_80186470(s32 a0, s32 a1, s16 a2, s16 a3, s32 a4)
{
    s32 obj;
    u16 t;

    obj = (s32)guess_AllocSpriteObjectHigh();
    if (obj == 0) {
        return 0;
    }
    func_8001CB6C((u8 *)obj, a1, a2, a3);
    *(s16 *)(obj + 0x10) = 0xC00;
    *(u8 *)(obj + 0x27) = a4;
    *(s16 *)(obj + 0x1A) = 0x2D00;
    *(s16 *)(obj + 0x18) = 0x2D00;
    *(u16 *)(obj + 8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    *(u16 *)(obj + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(u16 *)(obj + 0x2C) = 0xC002;
    *(u16 *)(obj + 0xC) = t;
    return obj;
}


void func_8018653C(s32 *a0, s32 *a1) {
        ((RenderHead *)a1)->unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((RenderHead *)a1)->unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.u;
        ((RenderHead *)a1)->unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }


#include "common.h"


extern s32 func_8012BE54(s32 a0);
extern s32 func_8012E544(s32 a0);
extern s32 func_800132BC(SVECTOR_8018656C *a0, SVECTOR_8018656C *a1);
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

s32 func_8018656C(s32 *a0) {
    s32 s1;

    if (((s32 (*)(s32))func_8012BE54)((s32)a0) < 0x1FA5) {
        s32 sum = CAST_SIGN(s16, (s32)a0, 0xA) + ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.s;
        s32 diff = (s16)guess_g_PlayerPosY - sum;
        if (diff < 0) {
            diff = sum - (s16)guess_g_PlayerPosY;
        }
        if (diff < 0x10) {
            return 1;
        }
    }

    s1 = func_8012E544(0x356);
    if (s1 == 0) {
        return 0;
    }

    {
        SVECTOR_8018656C v0vec, v1vec;
        s32 dist;

        v0vec.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        v0vec.vy = 0;
        v0vec.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        v1vec.vx = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
        v1vec.vy = 0;
        v1vec.vz = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u;

        dist = func_800132BC(&v0vec, &v1vec);
        if (dist < 0x1FA5) {
            s32 sum = CAST_SIGN(s16, (s32)a0, 0xA) + ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.s;
            s32 diff = CAST_SIGN(s16, s1, 0xA) - sum;
            if (diff >= 0) {
                if (diff < 0x10) {
                    do { } while (0);  // !FAKE: do-while
                    diff = CAST_SIGN(s16, s1, 0xA) - sum;
                    return 1;
                }
                return 0;
            } else {
                diff = sum - CAST_SIGN(s16, s1, 0xA);
                if (diff < 0x10) {
                    do { } while (0);  // !FAKE: do-while
                    diff = sum - CAST_SIGN(s16, s1, 0xA);
                    return 1;
                }
                return 0;
            }
        }
    }

    return 0;
}



extern void (*D_80192174[])(void);

void func_80186674(void *a0) {
    D_80192174[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);

extern s32 D_801DFF6C;
extern s32 D_801DFF70;
extern s32 D_801DFF74;
extern s32 D_801DFF78;
extern s32 D_801DFF7C;
extern s32 D_801DFF80;
extern s32 D_801DFF84;
extern s32 D_801DFF88;
extern s16 D_801DFFDC;
extern s32 D_80191474;

void func_801866B0(s32 param_1) {
    s32 v0;
    s16 v1;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(v0, 0);
        D_801DFF6C = (s32)guess_SpawnActorNoArg(0x354, param_1);
        D_801DFF70 = (s32)guess_SpawnActorNoArg(0x355, param_1);
        D_801DFF74 = (s32)guess_SpawnActorNoArg(0x356, param_1);
        D_801DFF78 = (s32)guess_SpawnActorNoArg(0x35F, param_1);
        D_801DFF7C = (s32)guess_SpawnActorNoArg(0x330, param_1);
        D_801DFF80 = (s32)guess_SpawnActor(0x38B, 0, param_1);
        D_801DFF84 = (s32)guess_SpawnActor(0x38B, 1, param_1);
        D_801DFF88 = (s32)guess_SpawnActorNoArg(0x39A, param_1);
        func_80178B18(param_1, (s32)&D_80191474);

        v1 = CAST_SIGN(u16, param_1, 0x2);
        CAST_ALIAS(s16, param_1, 0xA) = -0x102;
        D_801DFFDC = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = v1 + 1;
    }
}
