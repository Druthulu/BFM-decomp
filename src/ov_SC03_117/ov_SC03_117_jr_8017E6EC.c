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
extern u8 D_80186DF4;
extern u8 D_80186D64;
extern u8 D_80186D40;
extern u8 D_80186D1C;
extern u8 D_80186DD0;
extern u8 D_80186DAC;
extern u8 D_80186D88;
extern u8 D_80186CF8;
extern void func_80145934(void);
extern u8 D_80186E84;
extern u8 D_80186E60;
extern u8 D_80186E3C;
extern u8 D_80186E18;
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
extern unsigned char D_8018627C[];
extern unsigned char D_801862AC[];
extern unsigned char D_801862FC[];
extern unsigned char D_8018632C[];
extern unsigned char D_8018635C[];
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
extern void (*D_801863AC[])(void *);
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
extern s32 D_80186474[];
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
extern u8 D_801864FC[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80186504;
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
extern int D_801CD130;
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
extern s32 D_801CD134;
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
extern s32 D_80186534;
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
extern void (*D_801865DC[])(void);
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
extern void (*D_80186600[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_801865F0;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80186614[])(void);
extern void func_80152370(Unkstruct_80126B58 *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80186620[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80186630[])(void);
extern void func_80152698(Unkstruct_80126B58 *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80186648[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80186638;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_8018665C[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80186678[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80186668;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018668C[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_801866A0[])(void);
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
extern s32 D_801866B4;
extern void (*D_801866DC[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_801866BC;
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
extern int (*D_80186728[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_8018672C[])(void);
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
extern unsigned short D_80186B90[];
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
extern void (*D_80186BA0[])(void);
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
extern int D_801CD168;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80186BC8[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80186BA8;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80186BB8;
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
extern void func_80157FC4(Unkstruct_80126B58 *a0);
extern void func_80157D74(u16 *a0);
extern void (*D_80186C08[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80186C10[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80186BDC;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80186C1C[])(void);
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
extern u8 D_80186BEC;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801CD170;
extern s32 D_801CD17C;
extern s32 D_801CD180;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80186C58[])(s32 *);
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
extern s32 D_80186C2C[];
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
extern s32 D_801CD178;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80186EA8[])(void);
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
extern char D_80186CC8[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80186F4C[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_801870A0[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80186EBC;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(Unkstruct_80126B58 *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_801870A8[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80186ECC;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80186EEC;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(Unkstruct_80126B58 *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_801870B0[])(void);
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
extern void (*D_801870D8[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_801870E4[])(void);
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
extern void (*D_80186F58[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80187188;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018626C[];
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
extern unsigned char D_8018719C[];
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
extern s8 D_801871D8[];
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
extern u16 D_80187220;
extern u16 D_80187222;
extern u16 D_80187224;
extern s32 D_80187228;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80187230;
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
extern int D_80186F3C;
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
extern unsigned int D_801872B4[];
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
extern void func_80160EA4(Unkstruct_80126B58 *a0);
extern void func_80160E70(s32 *a0);
extern void (*D_80187364[])(void);
extern void func_80160EA4(Unkstruct_80126B58 *a0);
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
extern u16 D_80187394[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_801873F8;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801CD188[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018741C[])(void);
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
extern int D_801CD1E0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80187464[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80187454;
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
extern char D_801CC988[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018746C[])(void);
extern void func_80163A58(Unkstruct_80126B58 *a0);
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
extern void (*D_801874C0[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern s32 D_80187488;
extern s16 D_801874BC;
extern s16 D_801874BA;
extern s16 D_801874B8;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_801874CC[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801CD240;
extern u8 D_801CD241;
extern u8 D_801CD242;
extern u8 D_801CD243;
extern u8 D_801CD244;
extern u8 D_801CD245;
extern u8 D_801CD246;
extern u8 D_801CD247;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_801874DC[])(void);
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
extern s32 D_801CD280;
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
extern void (*D_80187520[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018759C[];
extern s32 D_801875BC[];
extern u8 D_80187638[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80187658[];
extern u8 D_80187678[];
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
extern void (*D_80187714[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80187790[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801CC998;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018779C[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_801877A4[])(void);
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
extern void (*D_8018786C[])(void);
extern void func_80166618(Unkstruct_80126B58 *a0);
extern void (*D_8018787C[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018788C[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80187898[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_801877F8[];
extern u8   D_8018780C[];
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
extern void (*D_801878B0[])(void);
extern void func_80168744(Unkstruct_80126B58 *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_801878B8[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_801878C0[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_801878C8[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_801878D0[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_801878D8[])(void);
extern void func_801693CC(Unkstruct_80126B58 *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_801878E0[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80187994[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018799C[])(void);
extern void func_80169F00(void *a0);
extern char D_8018794C[];
extern char D_8018790C[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_801879D4[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_801879E0[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80187A28[])(void);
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
extern void (*D_80187AA4[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801CD5A0;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80187A98[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80187ADC[];
extern unsigned short D_80187AE4[];
extern unsigned short D_80187AEC[];
extern unsigned char D_801CD5A8[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801CD5A0;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80187AF4[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801CD6DC;
extern M2C_UNK D_801CD6E0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801CD668;
extern void (*D_80187B24[])(void);
extern void func_8016C14C(Unkstruct_80126B58 *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801CD6E4[];
extern u8 D_801CD6EC[];
extern u8 D_801CD69C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80187B2C[])(void);
extern void func_8016CB84(Unkstruct_80126B58 *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80187B48[])(void);
extern void func_8016D19C(Unkstruct_80126B58 *a0);
extern void (*D_80187B50[])(void);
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
extern void (*D_80187BB8[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80187B5C;
extern u8 D_80187B68;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80187BEC[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80187BF4[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80187C48[])(void);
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
extern u16 D_80187C7C[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80187C6C[];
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
extern s32 D_80187C98;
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
extern void (*D_80187D10[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80187D18[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80187D20[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80187D28[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80187D30[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80187D38[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80187D44[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80187D50[])(void);
extern void func_8016FC90(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80187D5C[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80187D6C[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80187D7C[])(void);
extern void func_8016FFDC(Unkstruct_80126B58 *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80187D84[])(void);
extern void func_80170150(Unkstruct_80126B58 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80187D8C[])(void);
extern void func_80170240(Unkstruct_80126B58 *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80187D94[])(void);
extern void func_801702FC(Unkstruct_80126B58 *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80187D9C[])(void);
extern void func_801703E0(Unkstruct_80126B58 *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80187DA4[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80187DAC[])(void);
extern void func_80170548(Unkstruct_80126B58 *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80187DB4[])(void);
extern void func_801705F8(Unkstruct_80126B58 *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80187DBC[])(void);
extern void func_801706AC(Unkstruct_80126B58 *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80187DC4[])(void);
extern void func_80170748(Unkstruct_80126B58 *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80187DCC[])(void);
extern void func_80170810(Unkstruct_80126B58 *a0);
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
extern void (*D_80187DD4[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80187DDC[])(void);
extern void func_80170BD8(Unkstruct_80126B58 *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80187DE4[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80187DEC[])(void);
extern void func_80170D68(Unkstruct_80126B58 *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80187DF4[])(void);
extern void func_80170E34(Unkstruct_80126B58 *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80187DFC[])(void);
extern void func_80170EFC(Unkstruct_80126B58 *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80187E04[])(void);
extern void func_80170FB0(Unkstruct_80126B58 *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80187E0C[])(void);
extern void func_80171064(Unkstruct_80126B58 *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80187E14[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80187E1C[])(void);
extern void func_801711C0(Unkstruct_80126B58 *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80187E24[])(void);
extern void func_80171260(Unkstruct_80126B58 *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80187E2C[])(void);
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
extern void (*D_80187E70[])(void);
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
extern s32 func_8017319C(Unkstruct_80126B58 *a0);
extern void func_80173174(void);
extern u8 D_800D5AA0[];
extern void func_80173220(void *a0);
extern void func_801731D8(s32 *a0);
extern M2C_UNK D_80187E34;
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
extern void (*D_80187EA0[])(void);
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
extern void (*D_80187EDC[])(void);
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
extern s32 func_801742A4(Unkstruct_80126B58 *a0);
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
extern void (*D_80187F34[])();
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
extern void (*D_80187F44[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80187F4C[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175494(void);
extern void (*D_801880B4[])();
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
extern void (*D_801880C0[])();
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
extern M2C_UNK D_801CCBE0;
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
extern s16 D_801CE8D0;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801CDE20;
extern short D_801CE944;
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
extern s32 D_801CE24C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801CE274;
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
extern s16 D_801CE230;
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
extern s16 D_801CE234;
extern u16 D_801CE2B4;
extern u16 D_801CE2B6;
extern u16 D_801CE2B8;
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
extern s16 D_801CE2AC;
extern s16 D_801CE2AE;
extern s16 D_801CE2B0;
extern s16 D_801CE2A4;
extern s16 D_801CE2A6;
extern s16 D_801CE2A8;
extern void func_8017B7A8(void *arg0);
extern s16 D_801CE2C4;
extern s16 D_801CE2C6;
extern s16 D_801CE2C8;
extern s16 D_801CE2CC;
extern s16 D_801CE2CE;
extern s16 D_801CE2D0;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801CE2BC;
extern short D_801CE2BE;
extern short D_801CE2C0;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801CE254;
extern SV4 D_801CE25C;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801CE27C[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801CE278)(void);
extern void func_8017BD50(int param_1);
extern void (*D_8018829C[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void func_8017BEBC(s32 arg0);
extern void (*D_80188358[])(void);
extern void func_8017CD9C(Unkstruct_80126B58 *a0);
extern void func_8017CDD8(s32 a0);
extern void func_8017CE18(s32 param);
extern void func_8017CE94(s32 a0);
extern void func_8017CEF4(s32 a0);
extern void func_8017CEFC(void);
extern s32 func_8017CF24(void);
extern s16 func_8017CF40(void);
extern void func_8017CF50(void *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8017CFB0(s32 a0);
extern void func_8013C9C4(void * arg0);
extern void func_8017D07C(s32 a0);
extern void func_8017D248(s32 a0);
extern void func_8017D2A4(void);
extern void func_8017D300(int param_1);
extern void func_8017D364(int param_1);
extern void func_8017D414(Ent_80164930_80164930 *p);
extern void func_8017D4D8(s32 a0);
extern void func_8017D598(Ent_80164930_80164930 *param_1);
extern void func_8017D5DC(Unkstruct_801202A0 *a0, s16 *a1, s16 a2);
extern void func_8017D6A8(s32 a0);
extern void (*D_801883FC[])(void);
extern void func_8017D804(void *a0);
extern void func_8017D840(void *a0);
extern void (*D_8018841C[])(void);
extern void func_8017D8A0(void *a0);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern void func_8017D8DC(s32 param_1);
extern void func_8017DAA0(u8 *p);
extern void (*D_80188424[])(void);
extern void func_8017DB34(Unkstruct_80126B58 *a0);
extern u8 D_80188410;
extern void func_8017DB70(s32 a0);
extern void func_8017DC14(int a0);
extern void (*D_8018847C[])(void);
extern void func_8017DC78(void *a0);
extern void func_8017DFC0(void);
extern s32 func_8017DCB4(s32 a0);
extern s32 func_8017DCF8(void);
extern void (*D_80188484[])(void);
extern void func_8017DD1C(void *a0);
extern void func_8017E0A0(void);
extern s32 func_8017DD58(s32 a0);
extern void func_8017E0C8(void);
extern s32 func_8017DD9C(s32 a0);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);
extern s32 func_8017DDDC(u8 *a0);
extern s32 func_800D1EBC(void);
extern void func_8017DE58(void);
extern void (*D_80188498[])(void);
extern void func_8017DE78(void *a0);
extern s32 func_8017DEB4(Dst *a0);
extern void (*D_801884A4[])(void);
extern void func_8017DF44(void *a0);
extern void func_8017E0F0(void);
extern s32 func_8017DF80(s32 a0);
extern void (*D_801884C4[])(void);
extern void func_8017DFE8(void *a0);
extern void func_80171A80(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8017E024(s32 *a0);
extern void func_8017E058(void *a0);
extern void (*D_801884EC[])(void);
extern void func_8017E1DC(void *a0);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_8017E300(Unkstruct_80126948 *param_1, s16 *param_2);
extern void func_8017EBCC(s32 a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void (*D_8018868C)(void *);
extern void func_8017E6A0(s32 param_1);


/* func_8017E6EC — ov_SC03_117 six-way state-machine dispatcher */
extern void func_8013C9C4(void *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8017EB34(s32);
extern void func_8017ECC4(s32 arg0, u16 arg1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_SetGameFlag(s32, s32);
extern void func_8002959C(void);
extern void func_80180C78(void);
extern s32 func_80178970(void);
extern void func_80178D18(void);
extern void func_8017E99C(s32 a0);
extern s16 D_8018503C;
extern u8 D_80185018;
extern u8 D_801884F4[];

void func_8017E6EC(void *arg0) {
    s32 t1;
    s32 t2;
    s32 t3;
    s32 t4;
    s32 t5;
    s32 c;
    s32 s0;

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        if ((CAST_SIGN(u32, (s32)arg0, 0x1C) & 7) == 0) {
            func_8013C9C4(&D_8018503C);
        }
        if (guess_TickWaitTimer((s32)arg0) != 0) {
            *(u32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x24) = 0;
            s0 = 0;
            do {
                guess_SpawnActor(0x1E0, s0, (s32)arg0);
                s0 = s0 + 1;
            } while (s0 < 0xB);
            guess_StartActorSequence((s32)arg0, (s32)&D_801884F4);
            guess_RequestSound(0x866, 0);
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        }
        ((void (*)(void *))func_8017EB34)(arg0);
        break;
    case 1:
        if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
            guess_RequestSound(0x866, 0);
        }
        c = ((Unkstruct_801202A0 *)arg0)->unk94.s;
        if (c == 0x10) {
            t1 = CAST_SIGN(u16, (s32)arg0, 0x106);
            t1 = t1 + 1;
            ((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk106 = t1;
            if ((t1 << 16) >> 16 == 2) {
                ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
                t2 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
                t2 = t2 + 1;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = t2;
                guess_RequestSound(0x865, 0);
            }
        }
        if ((CAST_SIGN(u32, (s32)arg0, 0x1C) & 7) == 0) {
            func_8013C9C4(&D_8018503C);
        }
        t3 = CAST_SIGN(u32, (s32)arg0, 0x1C);
        t3 = t3 + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = t3;
        ((void (*)(void *))func_8017EB34)(arg0);
        break;
    case 2:
        func_8017ECC4((s32)arg0, 0);
        ((void (*)(void *))func_8017EB34)(arg0);
        c = ((Unkstruct_801202A0 *)arg0)->unkFE.s;
        if (c != 6) {
            break;
        }
        t4 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
        c = 0x10;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = c;
        goto lab_e958;
    case 3:
        func_8017ECC4((s32)arg0, 0);
        if (guess_TickWaitTimer((s32)arg0)) {
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
            ((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk108 = 1;
            ((Unkstruct_801202A0 *)arg0)->unk10A.s = 1;
            guess_SpawnActorNoArg(0x23A, (s32)arg0);
            *(u16 *)((s32)arg0 + 0xE2) = 0;
            guess_RequestSound(0x868, 0);
            goto lab_e954;
        }
        break;
    case 4:
        func_8017ECC4((s32)arg0, 1);
        if ((CAST_SIGN(u32, (s32)arg0, 0x1C) & 0xF) == 0) {
            func_8013C9C4(&D_80185018);
        }
        t5 = CAST_SIGN(u32, (s32)arg0, 0x1C);
        t5 = t5 + 1;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = t5;
        if (*(s16 *)((s32)arg0 + 0xE2) == 0) {
            break;
        }
        guess_SetGameFlag(0xBB, 1);
        func_8002959C();
        guess_RequestSound(4, 0x868);
        func_80180C78();
    lab_e954:
        t4 = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    lab_e958:
        t4 = t4 + 1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = t4;
        break;
    case 5:
        break;
    }

    if (((s32 (*)(void *))func_80178970)(arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);
        func_8017E99C((s32)arg0);
    }
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8017E99C(s32 a0)
{
    func_8012AD44((s32 *)a0, 3);
}


extern s32 D_801886FC[];
extern void func_8017EE78(s32);

void func_8017E9BC(s32 s0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801886FC[((Unkstruct_801202A0 *)s0)->unk2.u];
    fn();

    v0 = ((Unkstruct_801202A0 *)s0)->unk10A.s;
    if (v0 != 0) {
        func_8017EE78(s0);
    }
}


#include "common.h"


extern CVECTOR D_801CE398;
extern CVECTOR D_801CCEF8;
extern u8 D_801CCEFC[];
extern CVECTOR D_801CE39C;
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern s32 guess_TestGameFlag(s32 arg);

void func_8017EA1C(s32 a0) {
    u8 *s0;
    s32 *s1;
    s32 *s2;
    s32 *v0;

    s2 = (s32 *)a0;
    s1 = (s32 *)((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    ((Unkstruct_801202A0 *)s2)->unkD0.val = s1;
    if (s1 != 0) {
        s0 = (u8 *)&D_801CE398;
        func_8001CD50(s1, (s32 *)s0);
        guess_BuildCircle12Points(s0, 0xE0);
        *(CVECTOR *)s0 = D_801CCEF8;
        D_801CE39C = (*(CVECTOR *)D_801CCEFC);
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0x1000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0x1000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0xC00;
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 0xC040;
        ((Unkstruct_800B5BD8 *)s1)->head.unk4.s |= 0x50000000;
        ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unk8.s = ((Unkstruct_801202A0 *)s2)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unkA.s = ((Unkstruct_801202A0 *)s2)->unk8.i.hi.u - 0x30;
        ((Unkstruct_800B5BD8 *)s1)->head.unk8.w.unkC.s = ((Unkstruct_801202A0 *)s2)->unkC.i.hi.u;
        ((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC03_117_8017E9BC.unkE0.s = 0;
    }
    if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
        *(u8 *)&D_801CE398 = 0xFF;
    }
}


#include "common.h"



extern CVECTOR D_801CE398;

void func_8017EB34(s32 a0) {
    s32 *work;
    s32 x;
    s16 r;
    s16 y;
    s32 t;
    s32 c;
    s32 n;

    work = (s32 *)a0;
    if (((Unkstruct_801202A0 *)work)->unkD0.val == 0) {
        return;
    }

    x = ((Unkstruct_801202A0 *)work)->unk94.s;
    y = x;
    if ((s16)x >= 0x11) {
        t = 0x20 - x;
        y = t;
        if ((s16)t < 0) {
            y = 0;
        }
    }

    c = ((Unkstruct_801202A0 *)work)->blkDC.f.extC.kSC03_117_8017E9BC.unkE0.u + 1;
    ((Unkstruct_801202A0 *)work)->blkDC.f.extC.kSC03_117_8017E9BC.unkE0.u = c;

    r = n = c + y * 3 + 0x40;
    if ((s16)n >= 0x100) {
        r = 0xFF;
    }
    *(u8 *)&D_801CE398 = r;
}


#include "common.h"

/* §41a-4 / §203: the ambient Blk8 (engine_types) and the TU's own file-scope Blk4
 * (below the splice point) both collide with a plain spelling -> address-suffixed. */

extern void (*D_801885FC)(void);
extern s16 D_801885FE[];
extern s32 D_80188600;
extern u8 D_8018862C[];
extern u8 D_801CCF00[];
extern u8 D_801CCEFC[];
extern s16 D_801CE2D8[];

/* §202 DEF-SIDE ALIAS: this TU's carried decl layer declares
 * `extern void func_8017EBCC(void);` above the splice point (live no-arg callers in
 * ov_SC03_117_jr_8017BEBC.c), while the body must take $a0. The alias keeps both. */

void func_8017EBCC(s32 a0)
{
    u8 *p;
    u8 *q;
    s32 i;
    s32 n;

    q = (u8 *)&D_801CE2D8;
    n = 0;
    do {
        i = n * 8;
        p = q + 8;
        ((Unkstruct_8017EBCC_2 *)q)->unk0       = *(u16 *)((s32)&D_801885FC + i) + ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        *(u16 *)(p - 6) = *(u16 *)((s32)&D_801885FE + i) + ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        *(u16 *)(p - 4) = *(u16 *)((s32)&D_80188600 + i) + ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        *(Blk8_8017EBCC *)p        = *(Blk8_8017EBCC *)((s32)&D_8018862C + i);
        *(Blk4_8017EBCC *)(p + 8)  = *(Blk4_8017EBCC *)D_801CCF00;
        *(Blk4_8017EBCC *)(p + 12) = *(Blk4_8017EBCC *)D_801CCEFC;
        *(u16 *)(p + 16) = 0;
        *(u16 *)(p + 18) = 0;
        ((Unkstruct_8017EBCC_2 *)q)->unk6  = 0;
        *(s32 *)(p + 20) = 0x50000000;
        n++;
        i = n * 8;
        q += 0x20;
    } while (n < 6);
    ((Unkstruct_801202A0 *)a0)->unkFE.u = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_117_8017E9BC.unk100.u = 0;
}



extern void func_80181A30(s16 *arg0);

extern u8 D_80188630[];
extern Fn8017ECC4 D_801885FC;
extern s32 D_80188600;
extern u8 D_8018862C[];
extern s16 D_801CE2DE[];
extern s16 D_801CE2D8[];
extern s16 D_801885FE[];

void func_8017ECC4(s32 arg0, u16 arg1)
{
    u8 *p;
    u8 *q;
    s32 i;
    s32 j;
    s32 n;

    n = ((Unkstruct_801202A0 *)arg0)->unkFE.s;
    q = (u8 *)&D_801CE2D8;
    if (n < 6) {
        if (((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk100.s != 0) {
            (((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk100.s)--;
        } else {
            *(s16 *)((s32)&D_801CE2DE + (n << 5)) = 0x200;
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = CAST_SIGN(u16, arg0, 0xFE) + 1;
            ((Unkstruct_801202A0 *)arg0)->extD.kSC03_117_8017E9BC.unk100.s = 2;
        }
    }

    for (j = 0; j < 6; j++, q += 0x20) {
        i = j * 8;
        p = q + 8;
        if (*(s16 *)(p - 2) != 0) {
            if (arg1 == 0) {
                if ((u32)*(u16 *)(p + 0x10) < 0x20) {
                    *(u16 *)(p + 0x10) = *(u16 *)(p + 0x10) + 8;
                    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) + 0x20;
                }
            } else {
                if (*(u16 *)(p + 0x10) != 0) {
                    *(u16 *)(p + 0x10) = *(u16 *)(p + 0x10) - 8;
                    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) - 0x20;
                }
            }
        }
        *(u16 *)q = *(u16 *)((s32)&D_801885FC + i) + ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        *(u16 *)(p - 6) = *(u16 *)((s32)&D_801885FE + i) + ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        *(u16 *)(p - 4) = *(u16 *)((s32)&D_80188600 + i) + ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        *(Blk8 *)p = *(Blk8 *)((s32)&D_8018862C + i);
        func_80181A30((s16 *)q);
    }
}


extern u8 D_8018870C[];
extern u16 D_80188744[];
extern u16 D_80188756;

void func_8017EE78(s32 s0) {
    u16 *ptr;
    s16 idx;
    u16 cnt;

    idx = CAST_SIGN(s16, s0, 0x102);
    MoveImage(&D_8018870C[idx * 8], 0x358, 0x1C0);
    ptr = &D_80188756;
    idx = CAST_SIGN(s16, s0, 0x102);
    *ptr = D_80188744[idx];
    MoveImage(ptr - 1, 0x170, 0x100);
    cnt = ((Unkstruct_801202A0 *)s0)->extD.kSC03_117_8017E9BC.unk102 + 1;
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_117_8017E9BC.unk102 = cnt;
    if ((s16)cnt >= 7) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_117_8017E9BC.unk102 = 0;
    }
}


extern s32 guess_TestGameFlag(s32 arg);
    s32 func_8017EF14(void) {
        return guess_TestGameFlag(0xBB) & 0xFF;
    }


extern s32 func_800D0CE0(void);
    void func_8017EF34(void) {
        func_800D0CE0();
    }


extern void func_8012B200(Unkstruct_801202A0 *a0);
extern s32 rand(void);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8017EF54(s32 param_1)
{
    func_8012B200((void *)param_1);
    CAST_WIDTH(s32, param_1, 0x10) =
        (CAST_SIGN(s16, param_1, 0x6) - ((Unkstruct_801202A0 *)param_1)->unk64->unk4.i.hi.s) << 13;
    CAST_WIDTH(s32, param_1, 0x18) =
        (CAST_SIGN(s16, param_1, 0xE) - ((Unkstruct_801202A0 *)param_1)->unk64->unkC.i.hi.s) << 13;
    ((Unkstruct_801202A0 *)param_1)->unk14.val = -(((rand() & 7) + 0x18) << 16);
    ((Unkstruct_801202A0 *)param_1)->extD.kcls_9151cf12b140.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kcls_9151cf12b140.unk108 = rand() & 0xF0;
    ((void (*)(s32 *, s16))func_8012AD44)((s32 *)param_1, 2);
}



extern void (*D_80188788[])(void);

#define SHARED_FN func_8017EFF0
#include "../shared/ov/cls_9151cf12b140.h"
#undef SHARED_FN


void func_8017F02C(s32 arg0) {
    extern u8 D_801CE3D8[];
    extern u8 D_801CE3F8[];
    s32 var_s1;

    switch (((Unkstruct_801202A0 *)arg0)->unk34.u) {
    case 0:
        *(u16 *)(arg0 + 0x52) = *(u16 *)(arg0 + 0x52) - 0x80;
        if (((s32)*(u16 *)(arg0 + 0x52) << 0x10) < 0) {
            *(u16 *)(arg0 + 0x52) = 0;
        }
        var_s1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        *(s16 *)(var_s1 + 0xA) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u + *(u16 *)(arg0 + 0x52);
        if (*(s16 *)(arg0 + 0x52) == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        }
        func_8017F410(arg0);
        break;
    case 1:
        if (func_8017F474(arg0) != 0) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x70;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
            guess_SpawnActorNoArg(0x2B0, arg0);
        }
        break;
    case 2:
        if (guess_TickWaitTimer(arg0) != 0) {
            var_s1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
            if ((var_s1 != 0) && (*(s16 *)(var_s1 + 0x18) != 0)) {
                *(s16 *)(var_s1 + 0x18) -= 0x100;
                *(u16 *)(var_s1 + 0x1C) -= 0x100;
            }
            if (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) != 0) {
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) -= 0x100;
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) -= 0x100;
            }
            if ((*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) < 0x800) && (func_8017F4C4(arg0) != 0)) {
                if (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) == 0) {
                    *(s32 *)(var_s1 + 4) |= 0x80000000;
                    *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) |= 0x80000000;
                    ((Unkstruct_801202A0 *)arg0)->unk64->blkDC.f.extC.kSC03_117_8017E9BC.unkE2 = 1;
                    guess_ZeroMemory(var_s1, 0x84);
                    guess_FreeActor(arg0);
                    return;
                }
            }
        }
        break;
    }
    func_8017F2D8(&D_801CE3D8, 0x160, 0x153);
    func_8017F2D8(&D_801CE3F8, 0x160, 0x155);
}



extern void (*D_80188794[])(void);

#define SHARED_FN func_8017F25C
#include "../shared/ov/cls_f3e1a9c78e18.h"
#undef SHARED_FN




void func_8017F298(void *a0, u16 a1, u16 a2) {
    u16 buf[4];

    buf[2] = 0x10;
    buf[0] = a1;
    buf[1] = a2;
    buf[3] = 1;
    StoreImage((s32)&buf, (void *)a0);
}


extern void func_800599B8(u16 *, s32 *);

void func_8017F2D8(s32 *a0, u16 a1, u16 a2) {
    s32 t;
    s32 i;
    u16 buf[4];

    t = a0[7];

    i = 7;
    do {
        a0[i] = a0[i - 1];
        i--;
    } while (i > 0);

    a0[i] = t;

    buf[2] = 0x10;
    buf[0] = a1;
    buf[1] = a2;
    buf[3] = 1;

    func_800599B8(buf, a0);
}



extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void func_8017F410(s32);

extern u8 D_801CE418[];
extern u8 D_801CCF04[];
extern u8 D_801CCEFC[];
extern u8 D_801CE41C[];

void func_8017F344(s32 s2) {
    s32 s1;
    u8 *s0;

    s1 = (s32)guess_AllocSpriteObjectHigh();
    ((Unkstruct_801202A0 *)s2)->unkD0.val = s1;
    if (s1 != 0) {
        s0 = D_801CE418;
        guess_InitObjectKind6(s1, s0);
        guess_BuildCircle12Points(D_801CE418, 0xE0);
        *(Blk4 *)D_801CE418 = *(Blk4 *)D_801CCF04;
        *(Blk4 *)D_801CE41C = *(Blk4 *)D_801CCEFC;
        *(u16 *)(s1 + 0x18) = 0x1000;
        *(u16 *)(s1 + 0x2C) = 0x40;
        *(s32 *)(s1 + 4) |= 0x50000000;
        func_8017F410(s2);
    }
}


void func_8017F410(s32 a0) {
    s32 a1;
    u16 h;
    u16 w;

    a1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    if (a1 != 0) {
        ((Unkstruct_800B5BD8 *)a1)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        h = *(u16 *)(a0 + 0x52);
        w = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)a1)->head.unk8.w.unkA.u = w + (((s16)h >> 1) - 0x1C0);
        ((Unkstruct_800B5BD8 *)a1)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u = (0x380 - (s16) *(u16 *)(a0 + 0x52)) * 8 + 0x1000;
    }
}


s32 func_8017F474(void *a0) {
    s32 *w = CAST_SIGN(s32 *, (s32)a0, 0xD0);

    if (w == 0) {
        return 1;
    }
    if (CAST_SIGN(s16, (s32)w, 0x18) < 0x4000) {
        CAST_SIGN(s16, (s32)w, 0x18) += 0x400;
        ((Unkstruct_800B5BD8 *)w)->head.unk18.w.unk1A.u += 0x180;
        return 0;
    }
    return 1;
}


extern void guess_ZeroMemory(void *a0, s32 a1);
extern u8 D_801CE418[];

s32 func_8017F4C4(void *param) {
    void *h;
    u8 *p;
    u16 c;
    s16 t;
    s16 x;

    h = CAST_SIGN(void *, (s32)param, 0xD0);
    if (h == 0) {
        return 1;
    }
    p = D_801CE418;
    c = *p;
    if (c != 0) {
        t = c - 0x10;
        c = t;
        if (t < 0) {
            c = 0;
        }
        *p = (u8)c;
    }
    x = *(s16 *)((s32)h + 0x18);
    if (x > 0) {
        *(s16 *)((s32)h + 0x18) = x - 0x400;
        *(u16 *)((s32)h + 0x1A) -= 0x200;
        if (*(s16 *)((s32)h + 0x18) <= 0) {
            *(s16 *)((s32)h + 0x18) = 0;
        } else {
            return 0;
        }
    }
    guess_ZeroMemory(h, 0x38);
    ((Unkstruct_801202A0 *)param)->unkD0.val = 0;
    return 1;
}



extern void (*D_8018879C[])(void);

#define SHARED_FN func_8017F568
#include "../shared/ov/cls_e761677fd9c1.h"
#undef SHARED_FN


#include "common.h"

extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_80126B96;
extern s16 D_80126B98;
extern void guess_RequestSound(s32 a0, s32 a1);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void func_80129374(Unkstruct_801202A0 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8017F78C(s32 a0);

s16 func_8017F5A4(s32 a0) {
    s32 code;
    s32 flags;
    s16 diff;
    s32 s0;
    s32 v1;
    s16 vol;
    u16 *p;

    flags = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    CAST_ALIAS(s32, a0, 0x1C) = flags;
    diff = guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    if (diff < 0) {
        diff = -diff;
    }
    if (diff >= 0x181) {
        return diff;
    }
    if (flags & 1) {
        s0 = (s32)func_80132EF4(a0, 0x22);
        if (s0 != 0) {
            func_80129374(s0, a0);
            v1 = ((Unkstruct_8011DB30 *)s0)->unk20.val;
            ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = 0x4000;
            ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u = 0x4000;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk104 = CAST_SIGN(u16, a0, 0x102);
        ((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk102 = 0;
        if (diff < 0x180) {
            if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 0) {
                vol = (0x2FF - diff * 2) / 6;
                if (vol < 0) {
                    vol = 0;
                }
                if (((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk106 != 0) {
                    vol >>= 1;
                }
                guess_RequestSound(0x756, (vol | 0x1000) & 0xFFFF);
                ((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk102 = 1;
            }
        } else {
            if (((Unkstruct_801202A0 *)a0)->extD.kcls_817cdb5a1717.unk104 != 0) {
                guess_RequestSound(4, 0x756);
            }
        }
    }
    if (func_8017F78C(a0)) {
        u16 t;
        p = &D_80126B96;
        t = *p;
        code = 0xC;
        D_80126B98 = code;
        t |= 0x4000;
        *p = t;
    }
    return diff;
}



extern void (*D_801887D4[])(void);

#define SHARED_FN func_8017F750
#include "../shared/ov/cls_817cdb5a1717.h"
#undef SHARED_FN



extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern u16 D_801887A8;
extern u16 D_801887AA;
extern u16 D_801887AC;
extern u16 D_801887AE;
extern u16 D_801887B0;
extern u16 D_801887B2;

s32 func_8017F78C(s32 a0) {
    Vec4h_F78C p1;
    Vec4h_F78C p2;
    s32 result;

    p1.unk4 = D_801887B0;
    p2.unk4 = D_801887B2;
    p1.unk2 = p2.unk2 = D_801887AC;
    p1.unk0 = p2.unk0 = (s16)D_801887A8 >> 1;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.unk0 = p2.unk0 = (s16)D_801887AA >> 1;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.unk2 = p2.unk2 = D_801887AE;
    if (func_8012DEB8(a0, (s32)&p1, (s32)&p2)) {
        result = 1;
        goto save;
    }

    p1.unk0 = p2.unk0 = (s16)D_801887A8 >> 1;
    result = func_8012DEB8(a0, (s32)&p1, (s32)&p2) != 0;

save:
    return result;
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8017E99C(s32 a0);
extern void func_8017EA1C(s32 a0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_801B8F08[];
extern u8 D_801BAA88[];

void func_8017F894(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801B8F08);
        func_8017E99C((s32)a0);
        func_8017EA1C((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        guess_SpawnActorNoArg(0x2B0, (s32)a0);
        return;
    }
    func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801BAA88);
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1000100;
    v0 = (s32)guess_SpawnActorNoArg(0x1D7, (s32)a0);
    if (v0 != 0) {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = v0;
    }
    func_8012AD50((s32)a0);
}


void func_8017F97C(void) {
}

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_8018875C[];

void func_8017F984(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_8018875C[((Unkstruct_801202A0 *)a0)->unk70.s]);
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1000100;
    func_8012AD50((s32)a0);
}


extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void func_8017EF54(s32);

void func_8017FA00(s32 param_1) {
    s32 s0 = param_1;
    if (((Unkstruct_801202A0 *)s0)->unk70.s != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = 0;
        func_80132784(s0, ((Unkstruct_801202A0 *)s0)->unk64, CAST_SIGN(u16, s0, 0x70));
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk48;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk4C;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk50;
        if (*(s16 *)((s32)((Unkstruct_801202A0 *)s0)->unk64 + 0x108) != 0) {
            ((void (*)(void *))func_8017EF54)(s0);
        }
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8017FA90(s32 param_1) {
    s32 s0 = param_1;
    s32 v0;

    guess_ApplyAccelAndVelocity(s0);
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(v0 + 0x10) = *(u16 *)(v0 + 0x10) + CAST_SIGN(u16, s0, 0x106);
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(v0 + 0x14) = *(u16 *)(v0 + 0x14) + ((Unkstruct_801202A0 *)s0)->extD.kcls_9151cf12b140.unk108;
    if (CAST_SIGN(s16, s0, 0xA) < -0x800) {
        guess_FreeActor((void *)s0);
    }
}


void func_8017FB04(s32 s1)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void func_8017F344(s32 a0);
    extern void func_8017F298(void *a0, u16 a1, u16 a2);
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
    extern u8 D_801BEB68[];
    extern u8 D_801BD738[];
    extern u8 D_801CE3D8[];
    extern u8 D_801CE3F8[];

    s32 s0;
    u32 s2;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        goto L_8017FB7C;
    }
    guess_InitModelObject(s0, (s32)D_801BEB68);
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;
    ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u -= 0x10;
    CAST_WIDTH(u32, s0, 0x28) = 0x1800180;
    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;
    *(u16 *)(s1 + 0x52) = 0x380;
    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 != 0) {
        goto L_8017FB8C;
    }

L_8017FB7C:
    guess_FreeActorDuringSpawn((void *)s1);
    return;

L_8017FB8C:
    guess_InitModelObject(s0, (s32)D_801BD738);
    CAST_WIDTH(u32, s0, 0x28) = 0x1800180;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u + *(u16 *)(s1 + 0x52);
    ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u;
    ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk12.u = 0x100;
    ((Unkstruct_801202A0 *)s1)->unkCC.val = s0;
    func_8017F344(s1);
    func_8017F298(D_801CE3D8, 0x160, 0x153);
    func_8017F298(D_801CE3F8, 0x160, 0x154);

L_8017FC14:
    func_8012AD50(s1);
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_801C0F18[];

void func_8017FC30(void *param_1)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    func_8001C810(v0, (s32)D_801C0F18);
    *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x50000000;
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x28) = 0x2000300;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)param_1 + 0x20))->head.unk2C.u |= 0x10;
    CAST_ALIAS(s16, (s32)param_1, 0xA) = -0x680;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x15C0;
    func_8012AD50((s32)param_1);
}


void func_8017FCD4(s32 param_1) {
    *(u16 *)(*(s32 *)(param_1 + 0x20) + 0x12) += 2;
}


extern s32 guess_GetStoryProgress(void);
extern s32 guess_AllocModelObject(void);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void (*D_801887A4)(void);

void func_8017FCF0(void *a0) {
    s32 v0;
    s32 s0;
    s32 p;
    s32 buf[3];

    if ((u32)(v0 = guess_GetStoryProgress()) >= 1000 ||
        (u32)(v0 = guess_GetStoryProgress()) < 900 ||
        (v0 = ((s32 (*)(void))guess_AllocModelObject)(), ((Unkstruct_801202A0 *)a0)->unk20.p = v0, v0 == 0)) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    func_8001C2C4(v0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x400;
    guess_UpdateActorModelMatrix(a0);
    buf[1] = 0;
    buf[0] = 0;
    buf[2] = 0xC0000;
    guess_SetLocalVelocity(a0, buf);
    p = a0;
    ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0x800;
    ((Unkstruct_801202A0 *)p)->unk58.s = (s32)&D_801887A4 | 0x40000000;
    func_8012AD50(p);
}


extern s16 func_8017F5A4(s32 a0);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178970(void);
extern void func_80178D18(void);
extern u8 D_801887B4[];

void func_8017FDB4(void *arg0) {
    s16 v0;

    v0 = func_8017F5A4((s32)arg0);
    if (((Unkstruct_801202A0 *)arg0)->unk70.s != 0) {
        return;
    }
    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 0) {
        goto L_state0;
    }
    if (((Unkstruct_801202A0 *)arg0)->unk34.u == 1) {
        goto L_state1;
    }
    return;

L_state0:
    if (v0 >= 0x60) {
        return;
    }
    func_80178B18((s32)arg0, (s32)&D_801887B4);
    ((Unkstruct_801202A0 *)arg0)->extD.kcls_817cdb5a1717.unk106 = 1;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
    return;

L_state1:
    if (((s32 (*)(void *))func_80178970)(arg0) == 0) {
        return;
    }
    ((void (*)(void *))func_80178D18)(arg0);
    ((Unkstruct_801202A0 *)arg0)->extD.kcls_817cdb5a1717.unk106 = 0;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
}



extern void (*D_801887DC[])(void);

void func_8017FE68(void *a0) {
    D_801887DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s16 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017FEA4
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 rand(void);
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s16 a1);

/* func_8017FED8 — jitter the caller's world position by a random signed offset
 * and spawn entity 0x52 there.
 *
 * Two byte-load-bearing spellings (both cost zero instructions):
 *
 * 1. `s16 adj` — NOT s32.  Cookbook §194-B/§209: an s32 second local lets
 *    local-alloc coalesce `adj = m` away (nop in the beqz delay slot); the
 *    HImode declaration makes it a mode-changing set that cprop cannot fold,
 *    so the `addu $a0,$v1,$zero` copy survives in the delay slot and `negu`
 *    writes $a0, not $v1, in place.
 *
 * 2. `m = rand(); m = m % K;` — NOT `m = rand() % K;`.  expmed.c:2745
 *    (expand_divmod) zeroes `target` when `rem_flag && reg_mentioned_p(target,
 *    op0)`, i.e. only when the destination variable also appears in the
 *    DIVIDEND.  The one-statement form lets gcc use m's own pseudo as the
 *    quotient temp too, stretching m's live range across the whole magic-number
 *    expansion so it conflicts with hard $v1 and gets evicted to $a0 (and the
 *    changed $a0 liveness then lets reorg steal `li $a0,0x52` into the
 *    `beqz` delay slot).  Splitting the statement gives the quotient its own
 *    block-local pseudo -> quotient in $a0, m in $v1, adj in $a0.
 */
void func_8017FED8(s32 a0) {
    u16 sp10[4];
    u8 *ent;
    s32 m1;
    s16 adj1;
    s32 m2;
    s16 adj2;

    if (guess_TickWaitTimer(a0)) {
        guess_CopyVec3HighHalves(a0 + 4, (s32 *)sp10);
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val != 0) {
            m1 = rand();
            m1 = m1 % 352;
            adj1 = m1;
            if (m1 & 1) {
                adj1 = -m1;
            }
            sp10[0] = sp10[0] + adj1;
            m2 = rand();
            m2 = m2 % 256;
            adj2 = m2;
            if (m2 & 1) {
                adj2 = -m2;
            }
            sp10[2] = sp10[2] + adj2;
        }
        ent = func_801290DC(0x52, (u8 *)sp10);
        if (ent != 0) {
            guess_SetWaitTimer((s32 *)a0, (rand() & 0x3F) + 0x20);
            *(u16 *)(ent + 0xA) -= 0x200;
            *(u16 *)(ent + 0x2E) = CAST_SIGN(u16, a0, 0xFC);
        }
    }
}




extern void (*D_801887E8[])(void);

void func_80180010(void *a0) {
    D_801887E8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_8018004C
#include "../shared/ov/cls_7fb34a62d78c.h"
#undef SHARED_FN


extern void func_8018012C(s32 arg0);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern void func_8012E5CC(s32 param_1, u16 param_2, u16 param_3);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern s32 D_801887E4;

void func_80180064(s32 arg0) {
    u16 sp10[4];
    u8 *p;

    func_8018012C(arg0);
    /* velocity add: (0, 0xC000, 0) -- the two zero terms still emit lw/sw */
    CAST_WIDTH(s32, arg0, 0x10) += 0;
    ((Unkstruct_8011DB30 *)arg0)->unk14.val.s += 0xC000;
    CAST_WIDTH(s32, arg0, 0x18) += 0;
    guess_AddVelocityToPos((S800D22E4 *)arg0);
    if (CAST_SIGN(s16, arg0, 0x2E) < CAST_SIGN(s16, arg0, 0xA)) {
        ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u = CAST_SIGN(s16, arg0, 0x2E);
        guess_CopyVec3HighHalves(arg0 + 4, (s32 *)sp10);
        p = func_801290DC(0x53, (u8 *)sp10);
        if (p != 0) {
            CAST_WIDTH(s32, p, 0x2C) = D_801887E4++ & 7;
        }
        func_8012E5CC((s32)sp10, 0x834, 0);
        func_801292C8((u8 *)arg0);
    }
}


/* func_8018012C — projected 4-way mirrored triangle fan (banked twin ov_SC01_084:func_80185C0C) */

extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s16 D_801887F4;   /* vert0 .vx/.vy word */
extern s16 D_801887FC;   /* vert0 .vz          */
extern s16 D_80188804;   /* vert1 .vx/.vy      */
extern s16 D_801887F0;   /* vert1 .vz          */
extern s16 D_801887F8;   /* vert2 .vx/.vy      */
extern s16 D_80188800;   /* vert2 .vz          */

/* NOTE: shared DEFINE_func_8012EF34() spells `void func_8012EF34(s32,s32)`;
 * this call site consumes the leaked $v0, so declare s32 return here. */
extern s32 func_8012EF34(s32 a0, Vec3s *a1);
extern void func_80017D98(void *a0);
extern void func_8001739C(void *a0);

/* === macros below spelled EXACTLY as destination TU lines 2693-2795 === */








                     /* 0x08 */

                    /* 0x28 */

                     /* 0x06 -> 8-byte frame stride */

                     /* 0x08 */

                     /* 0x20 */

void func_8018012C(s32 arg0)
{
    Src_800173DC prim;             /* sp+0x10 */
    Pos_8018012C wpos;              /* sp+0x38 */
    Pos_8018012C spos;              /* sp+0x40 */
    Sxy_8018012C sxy[4];            /* sp+0x48 */
    Mtx_8018012C mtx;               /* sp+0x68 */
    s32 otz;                        /* sp+0x88 */
    s32 flag;                       /* sp+0x8C */
    s32 t;
    Src_800173DC *p = &prim;

    guess_CopyVec3HighHalves(arg0 + 4, (s32 *)&wpos);
    if ((func_8012EF34((s32)&wpos, (s32)&spos) & ~0x1000) == 0) {
        gte_stszotz(&otz);
        D_801887F4 = spos.z;
        D_801887FC = spos.z;
        D_80188804 = spos.z;
        func_80017D98(&mtx);
        /* emitted 0x84/0x80/0x7C -> source runs t[2] first */
        mtx.t[2] = 0;
        mtx.t[1] = 0;
        mtx.t[0] = 0;
        gte_SetRotMatrix(&mtx);
        gte_SetTransMatrix(&mtx);
        gte_ldv3(&D_801887F0, &D_801887F8, &D_80188800);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_stflg(&flag);
        if (flag >= 0) {
            p->unk18.v1.unk2 = 0xC0;
            p->unk18.v1.unk1 = 0xC0;
            p->unk18.v1.unk0 = 0xC0;
            p->unk1C.v1.unk2 = 0x40;
            p->unk1C.v1.unk1 = 0x20;
            p->unk1C.v1.unk0 = 0x20;
            p->unk20.v1.unk2 = 0x40;
            p->unk20.v1.unk1 = 0x20;
            p->unk20.v1.unk0 = 0x20;
            p->attr = 0x50000000;
            p->unk0.v1.unk0[0].vx = sxy[0].unk0.v1.unk0 + spos.x;
            p->unk0.v1.unk0[0].vy = sxy[0].unk0.v1.unk2 + spos.y;
            p->unk0.v1.unk0[1].vx = sxy[1].unk0.v1.unk0 + spos.x;
            p->unk0.v1.unk0[1].vy = sxy[1].unk0.v1.unk2 + spos.y;
            p->unk0.v1.unk0[2].vx = sxy[2].unk0.v1.unk0 + spos.x;
            p->unk0.v1.unk0[2].vy = sxy[2].unk0.v1.unk2 + spos.y;
            p->unk0.v1.unk0[0].vz = otz;
            func_8001739C(p);
            t = sxy[1].unk0.v1.unk2;
            p->unk0.v1.unk0[1].vy = spos.y - t;
            func_8001739C(p);
            t = sxy[2].unk0.v1.unk0;
            p->unk0.v1.unk0[2].vx = spos.x - t;
            func_8001739C(p);
            p->unk0.v1.unk0[1].vy = sxy[1].unk0.v1.unk2 + spos.y;
            func_8001739C(p);
        }
    }
}



extern void (*D_80188808[])(void);

#define SHARED_FN func_80180358
#include "../shared/ov/cls_3d581feb49a6.h"
#undef SHARED_FN


extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);

void func_80180394(void *a0)
{
    extern u8 D_801CE458[];
    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_801CE458 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x20);
    p[5] = 0x40;
    p[4] = 0x40;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
    p[6] = 0x80;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}


extern u8 D_801CE458[];
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_80180454(s32 a0) {
    s32 s1;
    u8 *v1;
    s32 v0;

    s1 = *(s32 *)(a0 + 0x20);
    v1 = D_801CE458 + *(s32 *)(a0 + 0x2C) * 0x40;

    *(s32 *)(a0 + 0x1C) -= 1;
    if (*(s32 *)(a0 + 0x1C) != -1) {
        v0 = (0x10 - *(s32 *)(a0 + 0x1C)) << 8;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = v0;
        v0 = *(s32 *)(a0 + 0x1C) << 2;
        v1[5] = v0;
        v1[4] = v0;
        v0 = *(s32 *)(a0 + 0x1C) << 3;
        v1[6] = v0;
    } else {
        func_801292C8((u8 *)a0);
    }
}



extern void (*D_80188810[])(void);

#define SHARED_FN func_801804DC
#include "../shared/ov/cls_bff9baf721d8.h"
#undef SHARED_FN


void func_80180518(void *a0) {
    if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
        func_8012AD50((s32)a0);
    }
}


extern s32 rand(void);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);

void func_80180558(s32 param_1)
{
    u16 sp10[3];
    s32 i;
    s32 r;

    if ((guess_g_FrameCounter & 3) == 0) {
        sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        for (i = 0; i < 2; i++) {
            r = rand();
            {
                s32 t = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u - 0x20;
                sp10[0] = t + (r & 0x3F);
            }
            r = rand();
            {
                s32 u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u - 0x20;
                sp10[2] = u + (r & 0x3F);
            }
            func_801290DC(0x66, (u8 *)sp10);
        }
    }
}



extern void (*D_80188818[])(void);

#define SHARED_FN func_801805EC
#include "../shared/ov/cls_64065c7df6f5.h"
#undef SHARED_FN


extern u8 D_800D387C[];
extern u8 D_800D3888[];
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 rand(void);

void func_80180628(int param_1)
{
    int p;
    s32 r1;
    s32 r2;
    s16 r3, r4, r5;
    s16 v;
    s16 v2;
    s32 unk_frame_pad[4];

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    *(u8 **)(p + 0x20) = D_800D387C;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk27.u = 0x9c;
    ((Unkstruct_800B5BD8 *)p)->head.unk4.u = ((Unkstruct_800B5BD8 *)p)->head.unk4.u | 0x60000000;

    guess_StartPairSequence(((Unkstruct_8011DB30 *)param_1)->unk20.val, param_1 + 0x24, (s32)D_800D3888);

    ((Unkstruct_8011DB30 *)param_1)->unk14.val.s = 0xFFFC0000;
    ((Unkstruct_8011DB30 *)param_1)->unk1C.s = 0x3C;
    ((Unkstruct_8011DB30 *)param_1)->unk10.val.s = ((Unkstruct_8011DB30 *)param_1)->unk4.val.s;
    ((Unkstruct_8011DB30 *)param_1)->unk18.val.s = ((Unkstruct_8011DB30 *)param_1)->unkC.val.s;

    r1 = rand();
    r2 = rand();
    r3 = rand();
    v = (r1 & 3) * 1024;
    v += (r2 & 3) * 250;
    v += (r3 & 3) * 68;
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk10.s = v;
    r4 = rand();
    v2 = (r4 & 3) * 2048 + 0x1000;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.s = v2;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.s = v2;
    r5 = rand();
    ((Unkstruct_8011DB30 *)param_1)->unk2C.i.hi.s = (r5 & 3) + 1;
    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

#define SHARED_FN func_80180748
#include "../shared/ov/cls_ae1124e6e4cc.h"
#undef SHARED_FN


extern void (*D_80188B40[])(void);

#define SHARED_FN func_80180874
#include "../shared/ov/cls_09a53f90806a.h"
#undef SHARED_FN


extern s16 D_80188820[];

void func_801808B0(s32 param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_80180AB4(param_1, D_80188820, 0x300, 0x180, 0x84);
    if (((Unkstruct_801202A0 *)param_1)->unkCC.val == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = func_80180AB4(param_1, D_80188820, 0x310, 0x180, 0x85);
    if (((Unkstruct_801202A0 *)param_1)->unkD0.val == 0) {
        guess_ZeroMemory(CAST_SIGN(void *, param_1, 0xcc), 0x38);
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
}







extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_801809C8(s32 a0);

void func_8018094C(s32 a0) {
    if ((guess_TestGameFlag(0x8C) & 0xFF) != 0) {
        if (func_8012BD14(a0) < 0x1FA5) {
            func_801809C8(a0);
        } else {
            ((Unkstruct_8018094C_4 *)*(s32 *)(a0 + 0xCC))->head.unk24.b.unk27.u = 0x84;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0xD0))->head.unk24.b.unk27.u = 0x85;
        }
    }
}


void func_801809C0(void) {
}

extern u16 D_80188B20[];
extern s32 D_801C4F44;

void func_801809C8(s32 a0) {
    u16 t;

    t = ((Unkstruct_801202A0 *)a0)->unkFC.u;
    ((Unkstruct_8018094C_4 *)*(s32 *)(a0 + 0xCC))->head.unk24.b.unk27.u = 0x86;
    ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0xD0))->head.unk24.b.unk27.u = 0x87;
    guess_AllocRenderWorkRecord((s32)&D_801C4F44 + (((u8 *)D_80188B20)[(s16)t] << 4));
    guess_AllocRenderWorkRecord((s32)&D_801C4F44 + 0x100 + (((u8 *)D_80188B20)[(s16)t] << 4));
    ((Unkstruct_801202A0 *)a0)->unkFC.u = (t + 1) & 0x1F;
}


extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80180A70(s32 param_1) {
    guess_ZeroMemory(CAST_SIGN(void *, param_1, 0xCC), 0x38);
    guess_ZeroMemory(CAST_SIGN(void *, param_1, 0xD0), 0x38);
    func_8012C098(param_1);
}


extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);

s32 func_80180AB4(s32 a0, s32 a1, s16 a2, s16 a3, s32 a4) {
    s32 obj;

    obj = (s32)guess_AllocSpriteObjectHigh();
    if (obj == 0) {
        return 0;
    }
    func_8001CB6C((u8 *)obj, a1, a2, a3);
    ((Unkstruct_800B5BD8 *)obj)->head.unk10.w.unk10.u = 0xC00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x2D00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x2D00;
    ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = a4;
    ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC008;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x24;
    ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    return obj;
}



extern void (*D_80188B5C[])(void);

#define SHARED_FN func_80180B88
#include "../shared/ov/cls_5892b1e3a142.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_80180BC4(void *a0)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, 0);
    func_8012AD50((s32)a0);
}


extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_80188B4C[];

void func_80180C18(void *a0) {
    if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80188B4C;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x80;
        func_8012AD50((s32)a0);
    }
}


void func_80180C68(s32 *arg0) {
}


#define SHARED_FN func_80180C70
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN


extern void func_8013373C(s32 arg0);
#define SHARED_FN func_80180C78
#include "../shared/ov/cls_b6fa1cb50ad1.h"
#undef SHARED_FN


extern s32 D_801CE8BC;
void func_80180C98(void) {
    if (D_801CE8BC == 0) {
        if ((guess_TestGameFlag(0xBB) & 0xFF) != 0) {
            func_8013373C(0);
        }
        D_801CE8BC += 1;
    }
}



extern void func_801819C4(void *a0);

void func_80180CF0(void *a0) {

    extern void (*D_801C0F9C[])(void);
    D_801C0F9C[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_801819C4(a0);
        }
    }
}



extern s32 rand(void);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);


void func_80180D6C(void *arg0) {

    extern s32 D_801C0F30;
    extern s32 D_801C0F74;
    extern s32 D_801C348C;
    s32 t;

    if (guess_InitActorModel(arg0, &D_801C0F30)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        CAST_SIGN(s32 *, (char *)arg0, 0xBC) = &D_801C0F74;
        CAST_SIGN(u32, (char *)arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801C348C);
        func_80143994(arg0, 0x1000);
        t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2.s = t;
    }
}



extern s32 rand(void);
extern void func_8012B200(Unkstruct_801202A0 *a0);

void func_80180E2C(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}



extern Rot1CDC func_80181900(s32 a1, s32 a2);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBF4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_801819AC(void);
extern s32 rand(void);

void func_80180F54(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    ((void (*)(s32 *, s32, s32))func_80181900)(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (((s32 (*)(s32))func_801819AC)(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        }
    }
}



extern s32 rand(void);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);

void func_801810C4(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}



extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBF4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32 rand(void);

void func_80181258(s32 a0) {

    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 sp10[6];
    u8 sp28[8];
    s16 q;
    s32 t;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = CAST_SIGN(u16, a0, 0x102);
    *(s16 *)((s32)sp10 + 0xA) = CAST_SIGN(u16, a0, 0x106);
    q = CAST_SIGN(u16, a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A.u;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
        }
    }
}



extern s32 rand(void);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */
extern Rot1CDC func_80181900(s32 a1, s32 a2);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_801814AC(s32 a0) {
    s16 sp10[4];
    s32 sp18[2];
    s16 r;
    s32 t;
    s32 u;

    r = rand();
    func_8012B0B4((unsigned int *)sp18, (s16)(r % 4095), (s16)(r % 128) + 0xC0);

    t = sp18[0];
    sp10[1] = -0x30;
    sp10[0] = t;
    sp10[2] = t >> 16;
    ((void (*)(s32 *, s32, s32))func_80181900)(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}



extern Rot1CDC func_80181900(s32 a1, s32 a2);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_801818D4(s32 a0);
extern s32 rand(void);

void func_801815B8(s32 a0) {

    extern u8 D_801C0F6C[];
    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        ((void (*)(s32 *, s32, s32))func_80181900)(sp10, a0, (s32)D_801C0F6C);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_801818D4(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        break;
    }
}



extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80181754(void *arg0) {

    extern s32 D_801C348C;
    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76.s =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            ((void (*)(s32 *, s32))guess_StartActorSequence)(arg0, &D_801C348C);
        }
    }
}


extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);


extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

void func_80181810(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor(arg0);
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_801C348C;
    void func_8018189C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = *(unsigned short *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        guess_StartActorSequence((int)arg0, (int)&D_801C348C);
    }



extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
    extern u8 D_801C0FBC[];
    s32 func_801818D4(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_801C0FBC[0], &D_801C0FBC[8], 5) != 0;
    }




/* func_80181900 — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_80181900(s32 *, s32, s32);` at file scope
 *     3x (:5197 :5285 :5319), so an `s32 *` return is a HARD cc1 `conflicting types`
 *     error. The trailing `addu $v0,$s0,$zero` therefore comes from a $2-pinned temp.
 * (4) The pin is load-bearing twice: pinning the POST-CALL temp to $v0 is what stops
 *     sched2 hoisting the return copy into the load-delay slot (unpinned => `lw $v1 /
 *     move $v0,$s0 / sw $v1,0($v0)`, 42 ins, LENGTH-DRIFT -1). Tried and rejected:
 *     `s32 sp20[2]`, `a0[0] =`, a named s32 temp, a cast-return — all identical DIFF.
 * (5) `rv = (s32)a0;` alone is DELETED by flow ($2 is dead at the end of a void fn).
 *     The empty volatile asm keeps it live and emits zero bytes (#APP/#NO_APP only).
 * Verified: spliced into the real TU, cc1 emits the identical instruction stream and
 * exactly the same 10 diagnostics as the unmodified TU (zero new). */
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);

Rot1CDC func_80181900(s32 a1, s32 a2) {

    extern s16 D_80126CBA;
    s32 sp10[4];
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + ((SVECTOR *)a2)->vx;
    t = p[1] + CAST_SIGN(u16, a2, 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_801202A0 *)a1)->extD.kSC02_035_80183258.unk100 = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + CAST_SIGN(u16, a2, 4);
    return ((Rot1CDC (*)(s32, s32))func_8012B77C)(a1 + 4, (s32)sp10);
}



extern u8 D_80078EC1;
    s32 func_801819AC(void) {
        return (D_80078EC1 ^ 0x15) == 0;
    }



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
#define SHARED_FN func_801819C4
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN


#include "common.h"

/* func_80181A30 (ov_SC03_117, ov_SC03_117_jr_8017BEBC) — MATCH (148 ins)
 *
 * Tapered-beam / laser quad renderer.  Builds a 4-vertex SVECTOR quad in local
 * space (x = 0 .. arg0->len, y = -/+ half-width, the near half-width at 0x18 and
 * the far one at 0x1A), rotates it with the caller's angle triple (0x08) through
 * RotMatrixZYX + func_80017E8C, allocates ONE 0x24-byte POLY_G4 out of
 * func_80010A08, projects the quad straight into the packet's four xy slots with
 * RotTransPers4, and links the packet into the current double-buffer OT with the
 * inline PSY-Q addPrim pair.  If arg0->flags (0x1C) has bit 30, it also emits a
 * 1-word 0xE1000200 DR_TPAGE prim carrying the semi-transparency mode
 * ((flags >> 23) & 0x60) and chains that in front of the poly.
 *
 * FRAME 0x88 = 0x28 outgoing args (RotTransPers4 takes 10) + v[4] (0x20) +
 * mtx (0x20) + opz/flag (8) + 6 saved regs (0x18).  Locals are declared in
 * increasing-address order, so v/mtx/opz/flag land at 0x28/0x48/0x68/0x6C.
 *
 * LEVERS (each byte-checked against asm/.../func_80181A30.s)
 *
 *  - `ot` is computed BEFORE the `len == 0` early return: sched1 never moves an
 *    insn across a bb boundary, and the target has the whole
 *    lui/lhu/lui/addiu/sll run plus `addu $s4,$v0,$v1` (the beqz delay slot)
 *    ahead of the branch.  Computing it after the guard costs 5 insns of drift.
 *
 *  - `(otz << 2) + (u32)ot`, NOT `ot + otz`: gcc keeps the written operand order
 *    for the `addu`, and the target is `addu $s0, $v0, $s4` (offset first).
 *    Same reason `&D_800A6610[idx << 14]` gives `addu $s4, $v0, $v1`.
 *
 *  - `mp` (a pointer local bound to &mtx) is what puts the matrix address in a
 *    callee-saved register ($s0) and turns both call-site setups into `addu
 *    $aN,$s0,$zero` moves.  Passing &mtx directly re-materialises
 *    `addiu $aN,$sp,0x48` at each site.  The mtx.t[] stores stay sp-relative
 *    because they are written through the array, not through mp.
 *
 *  - Every `*(u16 *)(arg0 + N)` / `*(u32 *)(arg0 + N)` is spelled out at each
 *    use instead of being cached in a local: the quad stores take the address of
 *    v[], and poly is a heap pointer, so gcc cannot disambiguate them from the
 *    arg0 loads and re-loads each one — which is exactly the target's two
 *    `lhu 0x18($s2)`, two `lhu 0x1A($s2)`, two `lw 0x10($s2)`, two
 *    `lw 0x14($s2)`.  `len` IS a local (one `lhu 0x6($s2)`, three uses).
 *
 *  - `u16` reads + `>> 1`: `lhu` then `srl` (combine rewrites the ashiftrt to
 *    lshiftrt because the zero_extend proves the sign bit clear), then `negu`.
 *
 *  - `otz` is u32 so the 0x1000 bound test emits `sltiu`, and the `+ 1` is a
 *    separate statement AFTER the flag test so dbr can steal it for the `bnez`
 *    delay slot (the target keeps `addu $a0,$v0,$zero` and `addiu $a0,$a0,1` as
 *    two insns; `ret + 1` in one expression folds them into one `addiu`).
 *
 *  - THE TAIL CLUSTER (the last 9 mismatches).  Two facts decide it:
 *      (a) `q[3] = 1` (byte 3) OVERLAPS the word at q[0], so sched sees a real
 *          memory dependence and the `lw 0($v0)` MUST be written after the sb —
 *          reading `*(u32 *)q` before it inverts the dep into an anti-edge and
 *          drags the load above `sb`/`lw 0x1C($s2)` (2 mismatches, var_e).
 *      (b) With the load after the sb, its dest is a single-set pseudo, so
 *          `adjust_priority`'s BIRTHING BOOST (sched.md §1.7) raises it to
 *          0x7f000001, it wins every tie the moment it is ready, and it sinks
 *          past `or`/`sw 4($v0)` (9 mismatches).  The target has it competing
 *          normally at priority 2 and winning the T-16 tie against the `ori`
 *          only on `potential_hazard` (memory beats ALU).
 *    `register u32 qt __asm__("$4")` fixes BOTH the boost and the allocation in
 *    one zero-byte edit: it is the whole residual.  (A dead
 *    `__asm__ volatile("":"=r"(qt))` boost-kill also reorders correctly but
 *    leaves the $a0/$a1 pair swapped — 5 mismatches; sharing ONE temp across
 *    both addPrim halves kills the boost too but makes it a global allocno that
 *    loses $v1 in the FIRST addPrim — 7 mismatches.  The pin alone is minimal.)
 *
 * DECLARATIONS / integration surface: `RotMatrixZYX` and `guess_g_DoubleBufferIndex` are
 * spelled VERBATIM as the destination TU already has them at file scope
 * (ov_SC03_117_jr_8017BEBC.c L2643 and L2464/L2466), so they merge silently.
 * `D_800A6610`, `func_80010A08`, `func_80017E8C` and `RotTransPers4` have NO
 * file-scope declaration anywhere in that TU, so they are block-scoped here to
 * keep the blast radius on the rest of the TU at zero.  The two local typedefs
 * do not collide with any name in the TU.
 */

   /* 0x20 bytes */

void func_80181A30(s16 *arg0)
{
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern s32 func_80010A08(s32);
    extern void func_80017E8C(MATRIX *);
    extern s32 RotTransPers4(void *, void *, void *, void *,
                             s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);

    SV_1A30 v[4];        /* sp+0x28 */
    MTX_1A30 mtx;        /* sp+0x48 */
    s32 opz;             /* sp+0x68 */
    s32 flag;            /* sp+0x6C */

    u32 *ot;
    u32 *otp;
    u8 *poly;
    u8 *q;
    void *mp;
    u16 len;
    u32 otz;
    register u32 qt __asm__("$4");   /* §17 pin — kills the birthing boost AND  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus9) wall:sched1-order
                                        keeps the $a0/$a1 pair in target order */

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    len = CAST_MISALIGNED(u16, arg0, 3);
    if (len == 0) {
        return;
    }

    v[0].vx = 0;
    v[0].vy = -(*(u16 *)(arg0 + 0xC) >> 1);
    v[0].vz = 0;
    v[1].vx = 0;
    v[1].vy = *(u16 *)(arg0 + 0xC) >> 1;
    v[1].vz = 0;
    v[2].vx = len;
    v[2].vy = -(CAST_MISALIGNED(u16, arg0, 0xD) >> 1);
    v[2].vz = 0;
    v[3].vx = len;
    v[3].vy = CAST_MISALIGNED(u16, arg0, 0xD) >> 1;
    v[3].vz = 0;

    mp = &mtx;
    RotMatrixZYX((s32)(arg0 + 4), (s32)mp);

    mtx.t[0] = arg0[0];
    mtx.t[1] = arg0[1];
    mtx.t[2] = arg0[2];

    poly = (u8 *)func_80010A08(0x24);
    LOWU(((POLY_G4 *)poly)->r0) = *(u32 *)(arg0 + 8);
    LOWU(((POLY_G4 *)poly)->r1) = *(u32 *)(arg0 + 8);
    LOWU(((POLY_G4 *)poly)->r2) = CAST_MISALIGNED(u32, arg0, 0xA);
    LOWU(((POLY_G4 *)poly)->r3) = CAST_MISALIGNED(u32, arg0, 0xA);
    poly[3] = 8;        /* setlen(poly, 8)  */
    poly[7] = 0x38;     /* setcode POLY_G4  */

    func_80017E8C(mp);

    otz = RotTransPers4(&v[0], &v[1], &v[2], &v[3],
                        (s32 *)(poly + 0x08), (s32 *)(poly + 0x10),
                        (s32 *)(poly + 0x18), (s32 *)(poly + 0x20),
                        &opz, &flag);

    if ((flag & 0xFFFFEFFF) != 0) {
        return;
    }
    otz = otz + 1;
    if (otz >= 0x1000) {
        return;
    }

    otp = (u32 *)((otz << 2) + (u32)ot);

    /* addPrim(otp, poly) */
    ((POLY_G4 *)poly)->tag = (((POLY_G4 *)poly)->tag & 0xFF000000) | (*otp & 0xFFFFFF);
    *otp = (*otp & 0xFF000000) | ((u32)poly & 0xFFFFFF);

    if (CAST_MISALIGNED(u32, arg0, 0xE) & 0x40000000) {
        poly[7] |= 2;                       /* semi-transparent */
        q = (u8 *)func_80010A08(8);
        q[3] = 1;                           /* setlen(q, 1) */
        qt = *(u32 *)q;
        *(u32 *)(q + 4) = ((CAST_MISALIGNED(u32, arg0, 0xE) >> 23) & 0x60) | 0xE1000200;
        /* addPrim(otp, q) */
        *(u32 *)q = (qt & 0xFF000000) | (*otp & 0xFFFFFF);
        *otp = (*otp & 0xFF000000) | ((u32)q & 0xFFFFFF);
    }
}


