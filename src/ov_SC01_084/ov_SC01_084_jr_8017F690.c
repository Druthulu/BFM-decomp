#include "common.h"
#include "../shared/engine_prelude.h"
#include "ov_SC01_084_shared.h"


typedef void (*Handler)(struct Entry_8016E95C *);
   /* 0x20; .t @ +0x14 */
       /* 0x08 */
extern void func_801458E0(void);
extern s32 D_800AE6AC;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s16 D_800B9A0A;
extern u8 D_80078E50;
extern void func_800D185C(Blob36 *a0);
extern void func_801458E8(void);
extern s32 guess_GetStoryProgress(void);
extern void func_80145B24(void);
extern u8 D_80188D84;
extern u8 D_80188CF4;
extern u8 D_80188CD0;
extern u8 D_80188CAC;
extern u8 D_80188D60;
extern u8 D_80188D3C;
extern u8 D_80188D18;
extern u8 D_80188C88;
extern void func_80145934(void);
extern u8 D_80188E14;
extern u8 D_80188DF0;
extern u8 D_80188DCC;
extern u8 D_80188DA8;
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
extern unsigned char D_8018820C[];
extern unsigned char D_8018823C[];
extern unsigned char D_8018828C[];
extern unsigned char D_801882BC[];
extern unsigned char D_801882EC[];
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
extern void (*D_8018833C[])(void *);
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
extern s32 D_80188404[];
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
extern u8 D_8018848C[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80188494;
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
extern int D_801C6330;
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
extern s32 D_801C6334;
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
extern s32 D_801884C4;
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
extern void (*D_8018856C[])(void);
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
extern void (*D_80188590[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80188580;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_801885A4[])(void);
extern void func_80152370(Unkstruct_80126B58 *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_801885B0[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_801885C0[])(void);
extern void func_80152698(Unkstruct_80126B58 *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_801885D8[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_801885C8;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_801885EC[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80188608[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_801885F8;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018861C[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80188630[])(void);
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
extern s32 D_80188644;
extern void (*D_8018866C[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018864C;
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
extern int (*D_801886B8[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_801886BC[])(void);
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
extern unsigned short D_80188B20[];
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
extern void (*D_80188B30[])(void);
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
extern int D_801C6368;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80188B58[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80188B38;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80188B48;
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
extern void (*D_80188B98[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80188BA0[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80188B6C;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80188BAC[])(void);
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
extern u8 D_80188B7C;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801C6370;
extern s32 D_801C637C;
extern s32 D_801C6380;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80188BE8[])(s32 *);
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
extern s32 D_80188BBC[];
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
extern s32 D_801C6378;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80188E38[])(void);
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
extern char D_80188C58[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80188EDC[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80189030[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80188E4C;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80189038[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80188E5C;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80188E7C;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80189040[])(void);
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
extern void (*D_80189068[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80189074[])(void);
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
extern void (*D_80188EE8[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80189118;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_801881FC[];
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
extern unsigned char D_8018912C[];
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
extern s8 D_80189168[];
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
extern void (*D_801891A0[])(void);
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
extern u16 D_801891B0;
extern u16 D_801891B2;
extern u16 D_801891B4;
extern s32 D_801891B8;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_801891C0;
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
extern int D_80188ECC;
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
extern unsigned int D_80189244[];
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
extern void (*D_801892F4[])(void);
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
extern u16 D_80189324[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80189388;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801C6388[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_801893AC[])(void);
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
extern int D_801C63E0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_801893F4[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_801893E4;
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
extern char D_801C5B60[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_801893FC[])(void);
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
extern void (*D_80189450[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80189418;
extern s16 D_8018944C;
extern s16 D_8018944A;
extern s16 D_80189448;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018945C[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801C6440;
extern u8 D_801C6441;
extern u8 D_801C6442;
extern u8 D_801C6443;
extern u8 D_801C6444;
extern u8 D_801C6445;
extern u8 D_801C6446;
extern u8 D_801C6447;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018946C[])(void);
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
extern s32 D_801C6480;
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
extern void (*D_801894B0[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018952C[];
extern s32 D_8018954C[];
extern u8 D_801895C8[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_801895E8[];
extern u8 D_80189608[];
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
extern void (*D_801896A4[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80189720[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801C5B70;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018972C[])(void);
extern void func_80166018(Unkstruct_80126B58 *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80189734[])(void);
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
extern void (*D_801897FC[])(void);
extern void func_80166618(Unkstruct_80126B58 *a0);
extern void (*D_8018980C[])(void);
extern void func_80166654(Unkstruct_80126B58 *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018981C[])(void);
extern void func_801678B4(Unkstruct_80126B58 *a0);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80189828[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80189788[];
extern u8   D_8018979C[];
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
extern void (*D_80189840[])(void);
extern void func_80168744(Unkstruct_80126B58 *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80189848[])(void);
extern void func_801689D8(Unkstruct_80126B58 *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80189850[])(void);
extern void func_80168AA8(Unkstruct_80126B58 *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80189858[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80189860[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80189868[])(void);
extern void func_801693CC(Unkstruct_80126B58 *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80189870[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80189924[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018992C[])(void);
extern void func_80169F00(void *a0);
extern char D_801898DC[];
extern char D_8018989C[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80189964[])(void);
extern void func_8016A020(Unkstruct_80126B58 *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80189970[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_801899B8[])(void);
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
extern void (*D_80189A34[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801C67A0;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80189A28[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80189A6C[];
extern unsigned short D_80189A74[];
extern unsigned short D_80189A7C[];
extern unsigned char D_801C67A8[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801C67A0;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80189A84[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801C68DC;
extern M2C_UNK D_801C68E0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801C6868;
extern void (*D_80189AB4[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801C68E4[];
extern u8 D_801C68EC[];
extern u8 D_801C689C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80189ABC[])(void);
extern void func_8016CB84(Unkstruct_80126B58 *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80189AD8[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_80189AE0[])(void);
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
extern void (*D_80189B48[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80189AEC;
extern u8 D_80189AF8;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80189B7C[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80189B84[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80189BD8[])(void);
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
extern u16 D_80189C0C[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80189BFC[];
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
extern s32 D_80189C28;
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
extern void (*D_80189CA0[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80189CA8[])(void);
extern void func_8016F798(Unkstruct_80126B58 *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80189CB0[])(void);
extern void func_8016F834(Unkstruct_80126B58 *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80189CB8[])(void);
extern void func_8016F8E4(Unkstruct_80126B58 *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80189CC0[])(void);
extern void func_8016F9C4(Unkstruct_80126B58 *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80189CC8[])(void);
extern void func_8016FA84(Unkstruct_80126B58 *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80189CD4[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80189CE0[])(void);
extern void func_8016FC90(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80189CEC[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80189CFC[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80189D0C[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80189D14[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80189D1C[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80189D24[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80189D2C[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80189D34[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80189D3C[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80189D44[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80189D4C[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80189D54[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80189D5C[])(void);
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
extern void (*D_80189D64[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80189D6C[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80189D74[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80189D7C[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80189D84[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80189D8C[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80189D94[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80189D9C[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80189DA4[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80189DAC[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80189DB4[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80189DBC[])(void);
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
extern void (*D_80189E00[])(void);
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
extern M2C_UNK D_80189DC4;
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
extern void (*D_80189E30[])(void);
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
extern void (*D_80189E6C[])(void);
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
extern void (*D_80189EC4[])();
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
extern void (*D_80189ED4[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80189EDC[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175494(void);
extern void (*D_8018A044[])();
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
extern void (*D_8018A050[])();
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
extern M2C_UNK D_801C5DB8;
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
extern s16 D_801C7AB8;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801C7020;
extern short D_801C7BF4;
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
extern s32 D_801C744C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801C7474;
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
extern s16 D_801C7430;
extern s32 func_8017A3B0(void);
extern short D_801C746C;
extern short D_801C7468;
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
extern s16 D_801C7434;
extern u16 D_801C74B4;
extern u16 D_801C74B6;
extern u16 D_801C74B8;
extern void func_8017B1D8(void);
extern void func_8017B238(s32 param_1, s32 param_2);
extern s32 func_8017B368(s32 param);
extern void func_8017B614(s32 param_1, s32 param_2);
extern void func_8017B7A8(void *arg0);
extern s16 D_801C74C4;
extern s16 D_801C74C6;
extern s16 D_801C74C8;
extern s16 D_801C74CC;
extern s16 D_801C74CE;
extern s16 D_801C74D0;
extern void func_8017B824(void);
extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801C7454;
extern SV4 D_801C745C;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801C747C[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801C7478)(void);
extern short D_801C74BC;
extern short D_801C74BE;
extern short D_801C74C0;
extern void func_8017BD50(int param_1);
extern void (*D_8018A22C[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_8018A264[])(void);
extern void func_8017BEF8(void *a0);
extern void (*D_8018A278[])(void);
extern void func_8017C524(void *a0);
extern void (*D_8018A28C[])(void);
extern void func_8017C7C4(void *a0);
extern void func_8017CA80(Unkstruct_8017FA5C *arg0);
extern void func_8017D960(void);
extern void func_8017DA00(void);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017DD2C(void *a0);
extern void func_8017DB44(void);
extern s8 D_8012694C;
extern void func_8017DBA0(void);
extern void func_8017DBDC(void);
extern void func_8017DC04(void);
extern void func_8017DCAC(void);
extern void (*D_8018A294[])(void);
extern s32 func_8017DECC(s32 param_1, s32 param_2);
extern void func_8017DD68(s32 param_1);
extern void func_8017DE24(s32 *a0);
extern void func_8017DE50(s32 *a0);
extern s32 func_80012ABC(s32, s32, s32);
extern void (*D_8018A2F8[])(void);
extern void func_8017E0C0(void *a0);
extern void func_8017E290(void *arg0);
extern s32 func_8017E0FC(s32 param_1);
extern s32 func_8017E14C(void);
extern void (*D_8018A300[])(void);
extern void func_8017E170(void *a0);
extern s32 func_8017E21C(void);
extern s32 func_800D1EBC(void);
extern void func_8017E270(void);
extern void (*D_8018A47C[])(void);
extern void func_8017E290(void *a0);
extern u8 D_8018A310[];
extern u8 D_8018A390[];
extern u8 D_8018A410[];
extern void func_8017E384(int param_1);
extern void func_8017E4E4(s32 arg0);
extern void (*D_8018A48C[])(void);
extern void func_8017E524(void *a0);
extern void func_8017E560(u8 *a0);
extern Blk8 D_801C60B8;
extern void func_8017E598(void *arg0);
extern void func_8017E608(u8 *a0);
extern void func_8017E6A8(s32 a0);
extern void func_8017E704(void);
extern void func_8017E70C(void);
extern void func_8017E734(void *a0);
extern void func_8017E7C0(void *a0);
extern s16 D_801A3288;
extern void func_8017E8E8(void *arg0);
extern void func_8017E9F8(u8 *a0);
extern void func_8017EA4C(s32 param_1);
extern void func_8018072C(s32 a0, s32 a1, s32 out);
extern s32 rsin(s32 a0);   /* already declared elsewhere in this TU, same signature */
extern s32 func_80180720(s32 a0);
extern void func_8017EEF4(u8 *a0);
extern s16 D_801C7748;
extern s16 D_8018A6E0;
extern s16 D_8018A6E2;
extern s16 D_801C774A;
extern s16 D_8018A6EA;
extern s16 D_8018A6E8;
extern u16 D_8018A6E4;
extern s16 D_8018A6E6;
extern void func_8017EDBC(u8 *a0);
extern void func_8017F218(void *arg0);
extern void func_8017F26C(s32 *a0);
extern void (*D_8018A798[])(void);
extern void func_8017F294(void *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8017F2D0(void *arg0);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *, s32, s32);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801BB3C0[];
extern u8 D_8018A714[];
extern u8 D_8018A6B8[];
extern u8 D_8018A724[];
extern s32 D_8018A568;
extern void func_8017F378(s32 param_1);
extern void func_8017F474(void *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8017F520(s32 *a0);
extern void func_8017F558(void);
extern void func_8017F560(void *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_801270D8;
extern s32 D_8018A7A8[];
extern s32 D_8018A838[];
extern void func_8017F5E4(s32 param_1);


extern u8 *func_8012913C(s32 a0);
extern void func_80129350(Unkstruct_8011DB30 *a0, S800D22E4 *a1);
extern s32 D_801270D8;

void func_8017F690(s32 param_1)
{
    extern s32 aD_801270D8[] __asm__("D_801270D8"); /* one-word view without a struct cast (T18.c20, was E4) */
    u8 *s0;

    if (*(s32 *)(param_1 + 0xDC) != aD_801270D8[0]) {
        *(s32 *)(param_1 + 0xDC) = aD_801270D8[0];
        switch (aD_801270D8[0]) {
        case 2:
        case 4:
        case 6:
            *(s32 *)(*(s32 *)(param_1 + 0x20) + 4) |= 0x80000000;
            s0 = func_8012913C(3);
            if (s0 == NULL) {
                return;
            }
            func_80129350((s32)s0, param_1);
            ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u -= 0x30;
            break;

        case 3:
        case 5:
            *(s32 *)(*(s32 *)(param_1 + 0x20) + 4) &= 0x7FFFFFFF;
            break;
        }
    }
}



extern void (*D_8018A8A0[])(void);

void func_8017F768(void *a0) {
    D_8018A8A0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_8018A8A8;
extern s32 D_8018A8B4;

void func_8017F7A4(s32 arg0) {
    s32 s0;

    s0 = *(s32 *)(arg0 + 0x20);
    func_8001CB6C((u8 *)s0, (s32)&D_8018A8A8, 0x2E0, 0);
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x9E;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x4000;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x4000;
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk10.u = 0x400;
    CAST_WIDTH(u32, s0, 4) = CAST_WIDTH(u32, s0, 4) | 0x50000000;
    guess_StartPairSequence(s0, arg0 + 0x24, (s32)&D_8018A8B4);
    *(u16 *)(arg0 + 0x2) += 1;
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
#define SHARED_FN func_8017F83C
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN



extern void (*D_8018A8E4[])(void);

void func_8017F87C(void *a0) {
    D_8018A8E4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern u8 *func_8012913C(s32 a0);
extern void guess_BuildCircle12Points(void *, unsigned short);

extern s16 D_801C7AC0;   /* fleet-modal spelling (9x in src/); viewed as bytes at the use site */
extern u8 D_801C7AC1;
extern u8 D_801C7AC2;
extern u8 D_801C7AC4;
extern u8 D_801C7AC5;
extern u8 D_801C7AC6;

extern u8 D_801C7B00;
extern u8 D_801C7B01;
extern u8 D_801C7B02;
extern u8 D_801C7B04;
extern u8 D_801C7B05;
extern u8 D_801C7B06;

extern u8 D_801C7B40;
extern u8 D_801C7B41;
extern u8 D_801C7B42;
extern u8 D_801C7B44;
extern u8 D_801C7B45;
extern u8 D_801C7B46;

extern u8 D_801C7830;
extern s32 D_801C7B80;   /* raw word holding a pointer (law 4): cast at the use site */

void func_8017F8B8(void *a0) {
    u8 *pAC0;
    u8 *p40;
    u8 *p00;

    u8 *v1 = func_8012913C(7);

    if (v1 != NULL) {
        ((Unkstruct_8011DB30 *)v1)->unk4.i.hi.u = 0x20;
        ((Unkstruct_8011DB30 *)v1)->unk8.i.hi.u = 0x80;
        ((Unkstruct_8011DB30 *)v1)->unkC.i.hi.u = 0;
    }

    func_8012913C(8);

    pAC0 = (u8 *)&D_801C7AC0;
    D_801C7AC2 = 0xE0;
    D_801C7AC1 = 0xE0;
    *pAC0 = 0xE0;
    D_801C7AC6 = 0;
    D_801C7AC5 = 0;
    D_801C7AC4 = 0;
    guess_BuildCircle12Points(pAC0, 0xE0);

    p00 = &D_801C7B00;
    p40 = &D_801C7B40;
    *p40 = 0xFF;
    *p00 = 0xFF;
    D_801C7B41 = 0xC0;
    D_801C7B01 = 0xC0;
    D_801C7B42 = 0x40;
    D_801C7B02 = 0x40;
    D_801C7B46 = 0;
    D_801C7B45 = 0;
    D_801C7B44 = 0;
    D_801C7B06 = 0;
    D_801C7B05 = 0;
    D_801C7B04 = 0;
    guess_BuildCircle12Points(p00, 0x80);
    guess_BuildCircle12Points(p40, 0x1C0);

    {
        u16 t = *(u16 *)((s32)a0 + 0x2);
        D_801C7B80 = (s32)&D_801C7830;
        *(u16 *)((s32)a0 + 0x2) = t + 1;
    }
}


extern s32 D_801270D8;
extern u8 *func_8012913C(s32 a0);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

/* Three sin/cos particle rings.  The third loop is the only one small enough for
   loop.c's invariant motion to reach: `threshold(29) * savings(1) * lifetime(1) >= insn_count`
   holds at 28 real insns, so gcc hoists the `-0x4F0` constant into a preheader register.
   That costs a 5th callee-saved slot ($s4) and one extra sw/lw pair (121 ins vs 120).
   Two zero-byte `__asm__("")` insns (cookbook §148-A/-C, §193-F) raise the loop to
   30 real insns -> 29 < 30 -> "not desirable" -> the constant stays inline in $v0 and
   the $s-file collapses back to $s0..$s3.  Confirmed with `cc1 -dL` (t.i.loop):
     Loop from 199 to 279: 30 real insns.
     Insn 244: regno 137 (life 1), move-insn savings 1 not desirable   [const = -1264]
   Loops 1 and 2 are 32 and 36 real insns, already above the bound, so they need no dial. */
void func_8017F9F4(void *a0) {
    s16 i;
    u8 *p;

    if (D_801270D8 > 5) {
        for (i = 0x80; i < 0x1000; i += 0x200) {
            p = func_8012913C(6);
            if (p != NULL) {
                ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = (u32)(rcos(i) * 0x37) >> 8;
                CAST_ALIAS(s16, p, 0xA) = -0x220;
                ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = (u32)(rsin(i) * 0x37) >> 8;
            }
        }
        for (i = 0x180; i < 0x1000; i += 0x200) {
            p = func_8012913C(6);
            if (p != NULL) {
                ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = (u32)(rcos(i) * 0x67) >> 9;
                CAST_ALIAS(s16, p, 0xA) = -0x388;
                ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = (u32)(rsin(i) * 0x67) >> 9;
            }
        }
        for (i = 0x180; i < 0x1000; i += 0x400) {
            __asm__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-const-hoist
            __asm__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:loop-const-hoist
            p = func_8012913C(6);
            if (p != NULL) {
                ((Unkstruct_8011DB30 *)p)->unk4.i.hi.u = (u32)(rcos(i) * 3) >> 4;
                CAST_ALIAS(s16, p, 0xA) = -0x4F0;
                ((Unkstruct_8011DB30 *)p)->unkC.i.hi.u = (u32)(rsin(i) * 3) >> 4;
            }
        }
        guess_FreeActor(a0);
    }
}


extern void (*D_8018A8EC[])(void);

void func_8017FBD4(void *a0) {
    D_8018A8EC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Local aliases of the PsyQ MATRIX / SVECTOR layouts, following this TU's own
 * house style at func_8017DECC (§183.1 law 8): match_one's standalone compile
 * cannot reach src/shared/, so keep uniquely-named local structs of the same
 * layout instead of colliding with the TU's real typedef names. */
   /* 0x20; .t @ +0x14 */
       /* 0x08 */

/* TU-verified declarations (src/ov_SC01_084/ov_SC01_084_jr_8017CA80.c) */
extern s32 ratan2(s32 a0, s32 a1);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);

/* not declared elsewhere in this TU; fleet-wide spelling (§decl_prior) */
extern s16 D_801C7AC0;
extern s32 D_801C7B80;

void func_8017FC10(void *a0)
{
    Mtx_8017FC10 mtx;   /* sp+0x10 */
    Sv_8017FC10 svec;   /* sp+0x30 */
    s32 obj;

    obj = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    func_8001CD50(obj, (s32)&D_801C7AC0);

    ((Unkstruct_800B5BD8 *)obj)->unk34.s = D_801C7B80;
    ((Unkstruct_800B5BD8 *)obj)->head.unk4.s |= 0x50000100;

    svec.vx = 0x40;
    svec.vy = (s16)ratan2(((Unkstruct_8011DB30 *)a0)->unk4.i.hi.s, ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.s);
    svec.vz = 0;

    RotMatrixYXZ(&svec, &mtx);

    mtx.t[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.s;
    mtx.t[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.s;
    mtx.t[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.s;

    *(Mtx_8017FC10 *)D_801C7B80 = mtx;

    {
        u16 t;
        t = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
        D_801C7B80 = D_801C7B80 + 0x20;
        ((Unkstruct_8011DB30 *)a0)->unk2.u = t;
    }
}


void func_8017FD24(void) {
}


extern void (*D_8018A8F4[])(void);

void func_8017FD2C(void *a0) {
    D_8018A8F4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u8 D_801C7B00;
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);

void func_8017FD68(param_1)
void *param_1;
{
    s32 obj;

    obj = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    guess_InitObjectKind6(obj, &D_801C7B00);
    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


#include "common.h"

extern s32 D_801270D8;
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_8017FDB0(void) {
    if (D_801270D8 > 5) {
        KR_AS(void, func_801292C8)();
    }
}


extern void (*D_8018A8FC[])(void);

void func_8017FDE0(void *a0) {
    D_8018A8FC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern u8 D_801C7B40;

void func_8017FE1C(void *param_1) {
    s32 obj;

    obj = ((Unkstruct_8017FE1C *)param_1)->unk20.val;
    guess_InitObjectKind6(obj, &D_801C7B40);
    ((Unkstruct_8017FE1C *)param_1)->unk2.u = ((Unkstruct_8017FE1C *)param_1)->unk2.u + 1;
}


#include "common.h"

extern s32 D_801270D8;
extern s16 D_80126960;
extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern void func_8004974C(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_8017FE64(void *a0) {
    u8 *s0 = (u8 *)a0;
    s32 buf[8];
    s16 sv[4];
    s32 v1;

    v1 = D_801270D8;
    sv[0] = 0x100;
    sv[1] = -0x440;
    if (v1 == 0) {
        if (D_80126960 == 0x60) {
            sv[2] = 0x380;
        } else {
            sv[2] = 0x600;
        }
    } else {
        sv[2] = 0x600;
    }

    func_8004974C((void *)&guess_g_CameraWsMatrix, (void *)buf);
    ApplyMatrixSV((void *)buf, (void *)sv, (void *)sv);

    ((Unkstruct_8011DB30 *)s0)->unk4.i.hi.s = sv[0];
    ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.s = sv[1];
    CAST_ALIAS(s16, s0, 0xE) = sv[2];

    if (D_801270D8 >= 2) {
        ((void (*)(u8 *))func_801292C8)(s0);
    }
}



extern void (*D_8018A904[])(void);

void func_8017FF2C(void *a0) {
    D_8018A904[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

extern u8 D_80191B50[];
extern u8 D_801A1820[];
extern s32 D_801270D8;

void func_8017FF68(s32 param_1)
{
    s32 v0;
    s32 v1;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
        return;
    }
    guess_InitModelObject(v0, (s32)D_80191B50);
    guess_StartActorSequence(param_1, D_801A1820);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x4) |= 0x80000000;
    v1 = D_801270D8;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE0 = 0;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE4 = 1;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = v1;
}


#include "common.h"

// @class: dispatch-topology
// @unstuck(P36): none — MATCH (111/111 ins, match_one confirmed), 2nd compile.
//
// Levers that carry the byte match:
//  (1) §2 of func_8018270C / §250 — the two `guess_SetFlatLightOrDefault` record bases are bound by
//      ASM-INITIALISATION, `__asm__("la %0, SYM" : "=r"(p))`. This is what makes the
//      base-relative accesses fold into `off($reg)` while the neighbouring members stay
//      DIRECT `lui $at; sw %lo(sym)` globals (§216: a separate `lui` per adjacent byte
//      means DISTINCT scalar objects, which is why D_800A5E94/95/96/EA4/EA5 are spelled as
//      independent `extern u8`s and not as one struct).
//      - Block A anchors at D_800A5E88 (offset 0 store + `base+0x10` for the 2nd record) -> $s0.
//      - Block B anchors at D_800A5E90 and reaches the record base as `rec - 8`, which is
//        exactly the target's `addiu $a1, $v1, -0x8`. A plain `&D_800A5E88` there const-folds
//        to its own lui/addiu pair and loses the -8.
//      Two SEPARATE locals (one per arm) — sharing one would drag block B's base into $s0.
//  (2) The guard is the short-circuit decrement `x != 0 && --x == 0`: `beqz` on the loaded
//      value with the `addiu -1` in its delay slot, then `bnez` with the `sw` in ITS delay slot.
//  (3) guess_g_PlayerPosY is the TU's `u16` house spelling (law 2) read as `(s32)(s16)` so combine
//      folds sign_extend(zero_extend(mem:HI)) back into a single `lh`. The three-way ladder is
//      written with `>=` (not `<`) so do_jump emits `slti`+`bnez`-to-the-else, and cross-jumping
//      tail-merges the 0x1E and -0x1E stores onto the shared `sw $v0, %lo(D_800A5E8C)($at)`.
//  (4) §164-54 / §193-G DISPATCH-TOPOLOGY ORACLE — the construct, not the body density, picks
//      the compare shape. With only `case 2/4/6` gcc emitted a 3-way compare chain (closeness
//      22, +1 ins). Spelling the EMPTY `case 3: case 5: break;` makes 5 labels over the range
//      2..6 and gcc builds jtbl_801C60DC, whose 3rd and 5th words are the default target.
//  (5) §20-style address materialisation for D_801270D8: `((struct { s32 w; } *)&D_801270D8)->w`
//      keeps the symbol address in $a0 and reloads through it (the compare load, then the
//      switch's own reload) — copied verbatim from func_8017F690 in this same TU.

extern s32 rand(void);
extern void guess_SetFlatLightOrDefault(s32, void *);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s32 D_801270D8;
extern s32 D_800A5E88;
extern s32 D_800A5E8C;
extern s32 D_800A5E90;
extern u8 D_800A5E94;
extern u8 D_800A5E95;
extern u8 D_800A5E96;
extern u8 D_800A5EA4;
extern u8 D_800A5EA5;

void func_80180000(s32 param_1) {
    extern s32 aD_801270D8[] __asm__("D_801270D8"); /* one-word view without a struct cast (T18.c20, was E4) */
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE0 != 0 && --((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE0 == 0) {
        u8 *base;
        base = (s32)&D_800A5E88;
        *(s32 *)base = 0;
        D_800A5E8C = 0x1E;
        D_800A5E94 = 0x99;
        D_800A5E90 = 0;
        D_800A5E95 = 0xB2;
        D_800A5E96 = 0xB2;
        guess_SetFlatLightOrDefault(0, base);
        D_800A5EA4 = 0x19;
        D_800A5EA5 = 0x19;
        guess_SetFlatLightOrDefault(1, base + 0x10);
        guess_FreeActor((void *)param_1);
    } else {
        if (--((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE4 == 0) {
            u8 *rec;
            D_800A5E88 = (rand() - 0x4000) >> 10;
            if ((s32)(s16)guess_g_PlayerPosY >= -0x2A0) {
                D_800A5E8C = 0x1E;
            } else if ((s32)(s16)guess_g_PlayerPosY >= -0x4A0) {
                D_800A5E8C = 0;
            } else {
                D_800A5E8C = -0x1E;
            }
            rec = (s32)&D_800A5E90;
            *(s32 *)rec = (rand() - 0x4000) >> 10;
            guess_SetFlatLightOrDefault(0, rec - 8);
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE4 = (rand() & 1) + 1;
        }
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val != aD_801270D8[0]) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = aD_801270D8[0];
            switch (aD_801270D8[0]) {
            case 2:
            case 4:
            case 6:
                ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801801BC.unkE0 = 0x1E;
                break;
            case 3:
            case 5:
                break;
            }
        }
    }
}


extern void (*D_8018A90C[])(void);

void func_801801BC(void *a0) {
    D_8018A90C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s16 D_801C7748;

s32 func_801801F8(s32 a0) {
    s32 temp;
    s32 val;

    temp = D_801C7748 + 0xC00;
    val = *(s16 *) (a0 + 0x2);
    if (val >= -0x60) {
        val = 0;
    } else if (val < -0x601) {
        val = 0x3000;
    } else {
        val = (val + 0x20) * 0x3000 / -0x600;
    }
    if ((temp - val >= 0) ? ((temp - val) < 0x21) : ((val - temp) < 0x21)) {
        return 1;
    }
    return 0;
}


extern s16 D_801C7748;

s32 func_8018028C(s32 a0) {
    s32 val;
    s32 temp;

    temp = D_801C7748;
    val = *(s16 *) (a0 + 0xA);
    if (val >= -0x60) {
        val = 0;
    } else if (val < -0x601) {
        val = 0x3000;
    } else {
        val = (val + 0x20) * 0x3000 / -0x600;
    }
    temp -= val;
    if (temp < 0x100) {
        return temp < -0xBFF;
    }
    return 1;
}


#include "common.h"

/* func_80180300 -- draws the three debug world axes.  For each axis
 * (X = 0x0000FF, Y = 0x00FF00, Z = 0xFF0000) it walks 8 segments of 0x100
 * units.  Per segment it emits four lines through func_8012D4B4(ctx, &from,
 * &to, colour):  the segment a->b, a +/-0x10 tick across b, and then the same
 * pair mirrored onto the NEGATIVE half-axis.  `a` and `b` are 8-byte SVECTORs
 * living at sp+0x10 and sp+0x18.
 *
 * TWO SHAPE NOTES (both byte-load-bearing):
 *
 * 1. The tick block reloads b from memory (lhu 0x18/0x1a/0x1c) and stores the
 *    +0x10 value TWICE (to b's tick field and to a's).  flow.c's last_mem_set
 *    only kills *adjacent* identical-address stores, so the source order must
 *    be `b.vK += 0x10;` then the fieldwise copy `a = b` then `a.vK -= 0x20;`.
 *
 * 2. The negative half-axis writes the negation INLINE at the store site
 *    (`a.vx = -p;`), it does NOT reassign p/q (`p = -p; q = -q;`).  This is a
 *    sched1 birthing-boost lever, not cosmetics -- see below.
 */

/* Provided by the destination TU at line 3253 with an identical body; the gate
 * strips this copy (structurally-equal duplicate typedef).  Kept so the draft
 * compiles standalone. */


extern void func_8012D4B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);


void func_80180300(s32 arg0) {
    Sv_8017DECC a;
    Sv_8017DECC b;
    s32 i;
    short p;
    short q;

    for (i = 0; i < 8; i++) {
        p = i << 8;
        q = (i + 1) << 8;
        a.vx = p;
        a.vy = 0;
        a.vz = 0;
        b.vx = q;
        b.vy = 0;
        b.vz = 0;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF);
        b.vy += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vy -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF);
        a.vx = -p;
        a.vy = 0;
        a.vz = 0;
        b.vx = -q;
        b.vy = 0;
        b.vz = 0;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF);
        b.vy += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vy -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF);
    }

    for (i = 0; i < 8; i++) {
        p = i << 8;
        q = (i + 1) << 8;
        a.vx = 0;
        a.vy = p;
        a.vz = 0;
        b.vx = 0;
        b.vy = q;
        b.vz = 0;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF00);
        b.vz += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vz -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF00);
        a.vx = 0;
        a.vy = -p;
        a.vz = 0;
        b.vx = 0;
        b.vy = -q;
        b.vz = 0;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF00);
        b.vz += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vz -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF00);
    }

    for (i = 0; i < 8; i++) {
        p = i << 8;
        q = (i + 1) << 8;
        a.vx = 0;
        a.vy = 0;
        a.vz = p;
        b.vx = 0;
        b.vy = 0;
        b.vz = q;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF0000);
        b.vy += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vy -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF0000);
        a.vx = 0;
        a.vy = 0;
        a.vz = -p;
        b.vx = 0;
        b.vy = 0;
        b.vz = -q;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF0000);
        b.vy += 0x10;
        a.vx = b.vx; a.vy = b.vy; a.vz = b.vz;
        a.vy -= 0x20;
        func_8012D4B4(arg0, (s32) &a, (s32) &b, 0xFF0000);
    }

}

/* WHY `a.vx = -p;` AND NOT `p = -p; a.vx = p;`  (the 18-diff residual, cracked)
 * ---------------------------------------------------------------------------
 * sched1 schedules each basic block BACKWARD (sched.c schedule_block: `last =
 * next_tail`, then `PREV_INSN(last) = insn`), picking ready[0], so the insn
 * ranked HIGHEST is placed LAST.  The whole loop body is ONE basic block (calls
 * are not block boundaries), so in the window between call 2 and call 3 the
 * ready set after the six `sh` stores are placed is {negu, negu, a0..a3}.
 *
 * With `p = -p; q = -q;` the two negu insns write pseudos that are set TWICE in
 * the function (once by `p = i << 8`, once by the negation).  birthing_insn_p
 * (sched.c:2469) requires `reg_n_sets[i] == 1`, so they get no adjust_priority
 * boost; the arg set-ups -- which carry an anti-dependence on the previous
 * CALL_INSN and therefore inherit its priority -- outrank them, get picked
 * first, and land LAST.  Result: `negu, negu, a0, a1, a2, a3` (18 diffs).
 *
 * Writing the negation at the store site creates a FRESH single-set pseudo per
 * negation.  reg_n_sets == 1 and the dest is live at that point, so
 * adjust_priority raises it to max_priority: the negus now outrank the arg
 * set-ups, are picked first, and are placed LAST -- i.e. AFTER the four arg
 * insns.  Exactly the target's `a0, a1, a2, a3, negu, negu`.
 *
 * Ablations that do NOT work (all still 18 diffs):
 *   - `{ short np = -p; short nq = -q; ... }` -- a declared narrow local
 *     re-truncates and does not present as the birthing insn.
 *   - `__asm__ __volatile__("")` before OR after the negation (194-A): a fence
 *     splits the region but does not change the rank INSIDE it.
 * The lever is the SET COUNT of the negation's destination, nothing else.
 */


extern void (*D_8018A990[])(void);

void func_80180614(void *a0) {
    D_8018A990[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80180650(s32 a0, s32 out) {
    s32 t;
    s32 x;
    s32 y;
    s32 angle;
    s32 q1;
    s32 q2;
    s32 sinVal;
    s32 cosVal;

    t = a0;
    x = -(t * 1536);
    y = -(t * 160);
    angle = t & 0xFFF;
    q1 = x / 12288 - 0x22;
    q2 = y / 12288 + 0x260;

    sinVal = rcos(angle) * q2 >> 12;
    cosVal = rsin(angle) * q2 >> 12;

    ((SVECTOR *)out)->vx = sinVal;
    ((SVECTOR *)out)->vy = q1;
    ((SVECTOR *)out)->vz = cosVal;
}


s32 func_80180720(s32 a0) {
    return -a0 & 0xFFF;
}


extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void func_8018072C(s32 a0, s32 a1, s32 out) {
    s32 t;
    s32 x;
    s32 angle;
    s32 q1;
    s32 sinVal;
    s32 cosVal;

    t = a0;
    x = -(t * 1536);
    angle = t & 0xFFF;
    q1 = x / 12288 - 0x22;

    sinVal = rcos(angle) * a1 >> 12;
    cosVal = rsin(angle) * a1 >> 12;

    ((SVECTOR *)out)->vx = sinVal;
    ((SVECTOR *)out)->vy = q1;
    ((SVECTOR *)out)->vz = cosVal;
}


#include "common.h"

extern s32 ratan2(s32 a0, s32 a1);

/* camera / target position pair: two s16 at 0x800D3918 (x) and 0x800D391C (z).
   D_800D3918 is spelled `u8 []` by this TU (law 2); D_800D391C is absent from
   the whole tree, so it follows the same rawest-form spelling (law 4). */
extern u8 D_800D3918[];
extern u8 D_800D391C[];

s32 func_801807D8(s16 *arg0) {
    s32 ang[6];
    s32 d[6];
    s32 a;
    s32 r;

    a = (ratan2(*(s16 *)D_800D391C - arg0[2], arg0[0] - *(s16 *)D_800D3918) - 0x400) & 0xFFF;
    a = (-a - 0x400) & 0xFFF;

    if (a >= 0xC00 && arg0[1] >= -0x80) {
        return 0;
    }

    ang[0] = -(a * 1536) / 12288 - 0x22;
    ang[1] = -((a + 0x1000) * 1536) / 12288 - 0x22;
    ang[2] = -((a + 0x2000) * 1536) / 12288 - 0x22;

    if (arg0[1] >= -0x60) {
        return 0;
    }
    if (arg0[1] < -0x601) {
        return 0x3000;
    }

    d[0] = arg0[1] - ang[0];
    if (d[0] < 0) {
        d[0] = -d[0];
    }
    d[1] = arg0[1] - ang[1];
    if (d[1] < 0) {
        d[1] = -d[1];
    }
    d[2] = arg0[1] - ang[2];
    if (d[2] < 0) {
        d[2] = -d[2];
    }

    if (d[0] == 0) {
        r = 0;
    } else if (d[1] == 0) {
        r = 0x1000;
    } else if (d[2] == 0) {
        r = 0x2000;
    } else if (d[0] < d[1] && d[0] < d[2]) {
        r = 0;
    } else if (d[1] < d[2]) {
        r = 0x1000;
    } else {
        r = 0x2000;
    }

    return a | r;
}


#include "common.h"

/* func_801809C4 — ov_SC01_084 / ov_SC01_084_jr_8017CA80  — MATCH (190 ins)
 *
 * Builds a 6-vertex "fan" around obj (3 iterations x 2 vertices, each vertex
 * from the polar helper func_8012B0B4), projects all six through RotTransPers,
 * averages the six OTZs (/6 -> the 0x2AAAAAAB magic), then emits TWO
 * semi-transparent POLY_G4 primitives (len 8 => tag 0x08000000, code 0x3A,
 * 0x24 bytes each, one 0x48 alloc) that share one gouraud colour ramp, links
 * both into D_800A651C[guess_g_DoubleBufferIndex].a at otz*4 and closes with
 * func_8012E28C(otz, 1).
 *
 * Byte-forced shape notes (the four levers that got this from 183 -> 0):
 *
 *  1. §190-A — the second vertex of each pair is reached as
 *     `k = (i + 3) * 8; e = (SVec *)((u8 *)base + k);` with the offset as its
 *     OWN NAMED STATEMENT.  Writing `base[i + 3].x` instead lets combine_givs
 *     merge both groups into ONE address giv (all six MEMs off $s0), which
 *     drops `$fp` entirely and shrinks the frame by 8 (obj then stays in a
 *     callee-saved reg instead of spilling to 0x70(sp)).  The named form is
 *     what produces the target's `addiu $fp,$sp,0x10` + `addu $s0,$fp,$zero`
 *     + `addu $v1,$fp,$s4` triple.
 *
 *  2. sched.c true_dependence (NEW, see index_gap) — `D_8018A9A4/6` must be
 *     declared as ARRAYS and read as `[0]`.  As plain scalar globals their
 *     MEM is (not-in-struct, non-varying address), so true_dependence()'s
 *     second drop-clause kills the dependence against the in-struct varying
 *     stores to base[i] and sched1 hoists `lh $a2,%lo(D_8018A9A6)` eight slots,
 *     above the three `sh`.  An ARRAY_REF sets MEM_IN_STRUCT_P on the load,
 *     the drop-clause no longer applies, and the load lands where the target
 *     has it — immediately before the jal.  Same symbol, same reloc, 0 bytes.
 *
 *  3. Chained assignment `p[0]->f = p[1]->f = val;` for the four paired
 *     zero/colour writes.  Written as two separate statements gcc reloads one
 *     pointer per store (load, store, load, store + hazard nops); the chained
 *     form evaluates both lvalue addresses first, giving the target's
 *     `lw 0x58 / lw 0x5C / <store p[1]> / <store p[0]>` pairing.  `p` is a
 *     2-element local ARRAY on purpose: that is what forces the pointers to
 *     memory and makes every store re-kill the cse of the next read (§193-E).
 *
 *  4. Two register pins.  `c` -> $v0 collapses c and c>>16 (and the colour
 *     ramp's or/and/srl chain) onto one register exactly as the target does;
 *     `pb` -> $s1 with a "memory"-clobbering zero-byte re-tie (§189-C) both
 *     stops reload from rematerialising `la $17,guess_g_DoubleBufferIndex` after the first
 *     AddPrim AND pins the `la` into the last load-delay slot instead of an
 *     earlier one.  Without the clobber the la floats 4 slots early
 *     (position in the source is irrelevant — verified at 4 sites).
 */

      /* 0x14 stride */
      /* 0x08 stride */


extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern void func_8012E32C(void);
extern s32 func_80010A08(s32);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern s32 AddPrim(s32 a0, void *a1);
extern void func_8012E28C(s32 arg0, s32 arg1);

void func_801809C4(Obj_801809C4 *obj) {
    /* All four data externs are BLOCK scope: engine_core.h's DEFINE_ macros
     * declare D_800A651C scalar inside their own bodies, and the overlay
     * table trio is spelled as arrays only here (see note 2 above), so keeping
     * them local avoids a file-scope clash with any sibling function. */
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");                  /* TU spelling, line 2470 */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
    extern s16 D_8018A998[];                  /* [0..2] + [3..5] angle offsets */
    extern s16 D_8018A9A4[];                  /* radius for the [0..2] vertices */
    extern s16 D_8018A9A6[];                  /* radius for the [3..5] vertices */

    SVec_801809C4 v[6];       /* 0x10 */
    s32 sxy[6];               /* 0x40 */
    u8 *p[2];                 /* 0x58 */
    u32 buf[2];               /* 0x60 */
    s32 pp;                   /* 0x68 */
    s32 flag;                 /* 0x6C */
    s32 i;
    s32 otz;
    s32 cy;
    s32 ang;
    u32 c2;
    u32 col;
    u16 *pb;
    SVec_801809C4 *base;
    SVec_801809C4 *e;
    s32 k;

    cy = obj->unk0;
    ang = obj->unk2;
    base = v;
    for (i = 0; i < 3; i++) {
        u32 c;
        u32 d;
        func_8012B0B4(buf, ang - D_8018A998[i], D_8018A9A4[0]);
        c = buf[0];
        base[i].vx = c;
        base[i].vy = cy;
        c = (s32)c >> 16;
        base[i].vz = c;
        func_8012B0B4(buf, ang - D_8018A998[i + 3], D_8018A9A6[0]);
        d = buf[0];
        k = (i + 3) * 8;
        e = (SVec_801809C4 *)((u8 *)base + k);
        e->vx = d;
        e->vy = cy;
        d = (s32)d >> 16;
        e->vz = d;
    }

    func_8012E32C();
    otz = 0;
    for (i = 0; i < 6; i++) {
        otz += RotTransPers((s32)&v[i], (s32)&sxy[i], &pp, &flag);
    }
    otz = otz / 6;

    p[0] = (u8 *)func_80010A08(0x48);   /* two POLY_G4 back to back */
    p[1] = p[0] + 0x24;

    col = obj->unk4;
    *(s32 *)(p[0] + 0x04) = *(s32 *)(p[1] + 0x04) = 0;   /* rgb0 */
    *(s32 *)(p[0] + 0x0C) = *(s32 *)(p[1] + 0x0C) = 0;   /* rgb1 */

    /* rgb2 = colour with the top byte scaled 7/8; rgb3 = rgb2 >> 2 (masked) */
    c2 = ((((col >> 16) * 7) / 8) << 16) | (col & 0xFFFF);
    *(s32 *)(p[0] + 0x14) = *(s32 *)(p[1] + 0x14) = c2;
    c2 &= 0xFCFCFC;
    c2 >>= 2;
    *(s32 *)(p[0] + 0x1C) = *(s32 *)(p[1] + 0x1C) = c2;

    p[0][7] = 0x3A;                          /* POLY_G4 | semi-trans */
    *(s32 *)(p[0] + 0x00) = 0x8000000;       /* tag: len 8           */
    p[1][7] = 0x3A;
    *(s32 *)(p[1] + 0x00) = 0x8000000;

    *(s32 *)(p[0] + 0x08) = sxy[0];          /* xy0..xy3 of prim 0 */
    *(s32 *)(p[0] + 0x10) = sxy[3];
    *(s32 *)(p[0] + 0x18) = sxy[1];
    *(s32 *)(p[0] + 0x20) = sxy[4];
    *(s32 *)(p[1] + 0x08) = sxy[2];          /* xy0..xy3 of prim 1 */
    *(s32 *)(p[1] + 0x10) = sxy[5];
    *(s32 *)(p[1] + 0x18) = sxy[1];
    *(s32 *)(p[1] + 0x20) = sxy[4];

    pb = &aD800B9A02;
    AddPrim(((s32)aOrderingTables[*pb].unk4.v0.org) + otz * 4, p[0]);
    AddPrim(((s32)aOrderingTables[*pb].unk4.v0.org) + otz * 4, p[1]);
    func_8012E28C(otz, 1);
}


void func_80180CBC(s32 param_1) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_80186B78;
    extern s16 D_8018A9D0;
    extern s16 D_8018A9D2;
    extern s16 D_801C774C;

    s32 ptr;

    guess_StartActorSequence(param_1, &D_80186B78);
    CAST_ALIAS(s16, param_1, 2) = 2;
    CAST_ALIAS(s32, param_1, 0xDC) = D_8018A9D0;
    ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    CAST_ALIAS(s32, param_1, 0xE0) = D_8018A9D2;
    CAST_ALIAS(s32, param_1, 0xE4) = 0;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0x18;
    ((Unkstruct_8001C9D0 *)ptr)->head.unk10.w.unk10.u = (s16)(((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x12C;
    D_801C774C = 1;
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80180D38(s32 param_1) {

    extern M2C_UNK D_80186B78;
    extern s16 D_8018A9D0;
    extern s16 D_8018A9D2;
    extern s16 D_801C774C;

    s32 v0, v1;
    register s32 a0v __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    s32 dir;

    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4 > 0) {
        dir = 0;
        v0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
        v1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE0;
        v0 = v0 - v1;
    } else {
        dir = 1;
        v0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
        v1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE0;
        v0 = v0 + v1;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = v0;
    v0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4;
    v1 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
    a0v = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    v0 = v0 + v1;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4 = v0;
    ((Unkstruct_8001C9D0 *)a0v)->head.unk10.w.unk10.u = (s16)v0;

    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4 <= 0) {
        if (dir == 1) goto tail;
    } else {
        if (dir == 0) goto tail;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
    if (v0 > 0) {
        if (v0 - 3 >= 0) goto tail;
    } else {
        if (v0 + 3 <= 0) goto tail;
    }

    guess_StartActorSequence(param_1, &D_80186B78);
    CAST_ALIAS(s16, param_1, 0x2) = 2;
    CAST_ALIAS(s32, param_1, 0xDC) = D_8018A9D0;
    CAST_ALIAS(s32, param_1, 0xE0) = D_8018A9D2;
    CAST_ALIAS(s32, param_1, 0xE4) = 0;
    ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0x18;
    a0v = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_8001C9D0 *)a0v)->head.unk10.w.unk10.u = (s16)((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_084_801814E8.unkE4;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x12C;
    D_801C774C = 1;

tail:
    CAST_WIDTH(s32, param_1, 0x24) = CAST_SIGN(s16, param_1, 0x6);
    CAST_WIDTH(s32, param_1, 0x28) = CAST_SIGN(s16, param_1, 0xA);
    CAST_WIDTH(s32, param_1, 0x2C) = CAST_SIGN(s16, param_1, 0xE);
}


/*
 * func_80180E74 (288 ins, ov_SC01_084 / ov_SC01_084_jr_8017F690) — MATCH (2 compiles).
 *  - Fresh draft: the three same-address banks (ov_SC03_006/SC02_011/SC07_007) are
 *    DIFFERENT functions at this VRAM; the prior scratch:ghidra_c body was Ghidra output.
 *  - Both D_801C74E0 loops walk a `Obj_801809C4 *p` (biv, $s1) beside the counter `i`
 *    (biv, $s3); the +2/+4 field accesses are mult-1 givs of p that gcc-2.7.2 still
 *    strength-reduces into their own register ($s0 = p+4, `-2($s0)` for unk2) —
 *    §3-Giv / §179-A family; no pins needed.
 *  - The one residual after draft 1 was the case-3 colour ramp: the target STORES
 *    unconditionally (`c = p->unk4; if (c != 0xFFFFFF) c += 0x10101; p->unk4 = c;`),
 *    which is why its `beq` keeps a `nop` in the delay slot ($v0 live at the join);
 *    `if (..) p->unk4 += ..` puts the addu in the slot and drops one instruction.
 *  - func_80175414 / func_8017484C are declared `(s32)` in the TU but the .s sets
 *    no argument: cast-called `((void (*)(void))f)()` (TU house style, cf. line 6780).
 *  - Decls copied from the TU verbatim (guess_ApplyAccelAndVelocity s32, guess_TickWaitTimer s32,
 *    func_8012B21C/guess_FreeActor/func_801812F4 void*, D_801270D8 s32, D_801C7752 s16,
 *    func_80185904 void(void) [TU def], func_801809C4(Obj_801809C4 *) [TU def]);
 *    the rest by access width / decl_prior (D_801C75E0 s32 lw/sw, D_8018A9A8 u8,
 *    func_80016450 (s32,s32), func_80028558 (s32 x4), func_8017DA9C s16(void)).
 */



extern s32 D_801270D8;
extern s16 D_801C7752;
extern u8 D_8018A9A8;
extern s32 D_801C75E0;
extern Obj_801809C4 D_801C74E0[];
extern u8 D_8018A9D8[];

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8017DA00(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8013C9C4(void *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern s16 func_8017DA9C(void);
extern s32 rand(void);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_801809C4(Obj_801809C4 *obj);
extern void func_80016450(s32 a0, s32 a1);
extern void func_8017DAF8(void);
void func_80185904(void);
extern void func_8002850C(s32, s32, s32);
extern void func_80028558(s32, s32, s32, s32);
extern void func_80175414(s32 _arg0);
void func_801812F4(void *a0);
extern void func_8017484C(s32 a0);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);

void func_80180E74(s32 param_1) {
    s32 i;
    u32 c;
    Obj_801809C4 *p;

    CAST_WIDTH(s32, param_1, 0x28) -= 8;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0xF) {
            guess_ApplyAccelAndVelocity(param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 2) {
            func_8017DA00();
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0xF) {
            D_801C7752 = 1;
            guess_RequestSound(0x4B3, 0);
            func_8013C9C4(&D_8018A9A8);
            D_801270D8 = 2;
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x27;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.lo = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = CAST_SIGN(u16, param_1, 0xFE);
            func_8012B21C((void *)param_1);
            D_801270D8 = 3;
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0xF) {
            guess_ApplyAccelAndVelocity(param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 2) {
            func_8017DA9C();
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0xF) {
            guess_RequestSound(0x4B3, 0);
            func_8013C9C4(&D_8018A9A8);
            D_801270D8 = 4;
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x27;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.lo = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = CAST_SIGN(u16, param_1, 0xFE);
            func_8012B21C((void *)param_1);
            D_801270D8 = 5;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0xF) {
            guess_ApplyAccelAndVelocity(param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0xF) {
            guess_RequestSound(0x4B3, 0);
            func_8013C9C4(&D_8018A9A8);
            D_801270D8 = 6;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0x1A) {
            guess_RequestSound(0x4B2, 0);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x100;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            func_8012B21C((void *)param_1);
            D_801C75E0 = 0;
            p = D_801C74E0;
            for (i = 0; i < 0x20; i++, p++) {
                p->unk2 = rand() & 0xFFF;
                p->unk0 = -((rand() & 0x3FF) + 0x180);
                p->unk4 = 0x1F1F1F;
            }
            guess_RequestSound(4, 0x4BD);
            if (((Unkstruct_801202A0 *)param_1)->unkCC.val != 0) {
                guess_FreeActor(CAST_SIGN(void *, param_1, 0xCC));
            }
        }
        break;
    case 3:
        p = D_801C74E0;
        for (i = 0; i < D_801C75E0 / 4; i++, p++) {
            c = p->unk4;
            if (c != 0xFFFFFF) {
                c += 0x10101;
            }
            p->unk4 = c;
            func_801809C4(p);
        }
        if (D_801C75E0 < 0x80) {
            D_801C75E0 += 1;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x20) {
            func_80016450((u8)((0x20 - ((Unkstruct_801202A0 *)param_1)->unk1C.s) * 8 - 1), 0);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 2) {
            func_8017DAF8();
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            func_80185904();
            func_8002850C(0x800, 0x800, 0x800);
            func_80028558(0, 0x80, 0x80, 0x80);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        }
        break;
    case 4:
        func_80016450(((((Unkstruct_801202A0 *)param_1)->unk1C.s - 1) * 8) & 0xF8, 0);
        if (guess_TickWaitTimer(param_1) != 0) {
            ((void (*)(void))func_80175414)();
            func_801812F4((void *)param_1);
            ((void (*)(void))func_8017484C)();
            func_8012C51C(D_8018A9D8, 0);
        }
        break;
    }
}


extern s16 D_8018A91A;

void func_801812F4(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    *(s16 *)&D_8018A91A = -1;
}


extern s16 D_801C7748;
extern s16 D_801C774C;
extern s32 D_801270C8;
extern s32 D_801270D0;
extern s16 D_8018A9EC[];
extern s32 D_8018A9F0;
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80181310(void) {
    s16 *p;
    s32 *r;
    s32 *u;
    s32 t;

    if (D_801C774C == 1) {
        p = D_8018A9EC;
        r = &D_801270C8;
        *r = 0;
        t = D_801C7748;
        if (D_8018A9F0 != -1) {
            do {
                if (p[0] <= t && t < p[1]) {
                    switch (*(s32 *)(p + 2)) {
                    case 1:
                        u = &D_801270D0;
                        if (*u == 0) {
                            *u = 1;
                            guess_SpawnActor(0x26, 0x100, 0);
                            guess_SpawnActor(0x26, 0x101, 0);
                            guess_SpawnActor(0x26, 0x102, 0);
                        }
                        break;
                    case 2:
                        /* (&D_801270C8)[3] == D_801270D4; written as an offset from the
                           D_801270C8 base so gcc reuses the base register ($a0 + 0xC). */
                        if ((&D_801270C8)[3] == 0 && D_801C7748 < 0x2501) {
                            guess_SpawnActor(0x1D, 0, 0);
                            (&D_801270C8)[3]++;
                        }
                        break;
                    case 3:
                        if ((&D_801270C8)[3] == 0 && D_801C7748 < 0x2501) {
                            guess_SpawnActor(0x1D, 1, 0);
                            (&D_801270C8)[3]++;
                        }
                        break;
                    case 4:
                        D_801270C8 = 1;
                        break;
                    }
                }
                p += 4;
            } while (*(s32 *)(p + 2) != -1);
        }
    }
}


extern void (*D_8018AA2C[])(void);
extern s16 D_801C774C;
extern s16 D_801C7748;
extern s16 D_801C774A;
extern s16 D_801C774E;
extern s16 D_801C7750;
extern s16 D_801C7752;
extern s16 D_8018A914;
extern s16 D_8018A916;
extern s16 D_8018A91A;
extern s16 D_8018A918;
extern s32 D_80126B9C;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 D_801270DC;
extern s32 D_801270E0;
extern s32 D_80126D50;
extern s32 D_801270D8;
extern s32 D_801270E4;
extern s32 D_801270E8;
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80047D3C(s32 a0);
extern s32 func_801807D8(s16 *a0);
extern int func_8001AAA0(s32 arg0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_80181310(void);
extern void func_8017E70C(void);
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern void func_80174824(void);
extern void func_80175454(void);

void func_801814E8(void *a0)
{
    s16 buf[3];
    s32 t;
    s32 w;

    D_8018AA2C[CAST_SIGN(u16, (s32)a0, 0x2)]();
    if (CAST_SIGN(u16, (s32)a0, 0x2) != 0) {
        if (D_801C774C > 0) {
            *(s16 *)&D_8018A914 = CAST_WIDTH(s32, (s32)a0, 0x24);
            *(s16 *)&D_8018A916 = CAST_WIDTH(s32, (s32)a0, 0x28);
            w = CAST_WIDTH(s32, (s32)a0, 0x2C);
            *(s16 *)&D_8018A91A = 0;
            *(s16 *)&D_8018A918 = w;
        }
        if (D_80126B9C & 0x8000000) {
            buf[0] = guess_g_PlayerPosX;
            buf[1] = guess_g_PlayerPosY;
            buf[2] = guess_g_PlayerPosZ;
            D_801C7748 = func_801807D8(buf);
            D_801C774A = func_80047D3C((s32)(s16)buf[0] * (s32)(s16)buf[0] +
                                       (s32)(s16)buf[2] * (s32)(s16)buf[2]);
            if (D_801C774E < D_801C7748) {
                D_801C774E = D_801C7748;
            }
        }
        if (D_801C774C == 1) {
            if (D_801C7748 >= 0x1E80) {
                t = 0x7F;
            } else {
                t = 0x7F - ((0x1E80 - D_801C7748) * 0x7F) / 0x1E80;
            }
            guess_RequestSound(0x4BD, ((t | 0x1000) & 0xFFFF));
        }
        if (D_801C7752 == 1) {
            if (D_801C7750 == 0) {
                guess_RequestSound(1, 0);
            }
            D_801C7750 = D_801C7750 + 1;
            if ((s16)D_801C7750 >= 0x52 && ((int (*)(int))func_8001AAA0)(0x12) != 0) {
                D_801C7752 = 2;
            }
        }
        if (D_801270DC != 1) {
            if (D_801270DC < 2 && D_801270DC == 0 && D_801C7748 >= 0x1AE6) {
                D_801270DC = 1;
                func_8017E70C();
            }
        } else {
            D_801270E0 = D_801270E0 + 1;
            if (D_80126D50 == 0) {
                D_801270DC = 2;
                D_801270E0 = 0;
            }
        }
        func_80181310();
        if (D_801C774C == 1 && D_801270D8 == 0 && D_801C7748 >= 0x23F0 &&
            D_801270E4 <= 0) {
            D_801270E8 = D_801270E8 - 1;
            if (D_801270E8 <= 0) {
                D_801270E8 = 0x1E;
                guess_SpawnActor(0x1D, 2, 0);
                D_801270E4 = D_801270E4 + 1;
            }
        }
    }
    if (CAST_SIGN(u16, (s32)a0, 0x2) == 2 && (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 1)) {
        if (CAST_WIDTH(u16, (s32)a0, 0x5E) == 0x10) {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            func_8012B21C(a0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x27;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            CAST_ALIAS(s16, (s32)a0, 0xFE) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            D_801C774C = 2;
            guess_RequestSound(0x4BD, 0x1000);
            func_80174824();
            D_801270D8 = 1;
            func_80175454();
        } else {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= ~1;
        }
    }
}


void func_801818E0(void *arg0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_801A18C8;

    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801A18C8);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x28;
}


void func_80181920(void* a0)
{
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_801A1A10;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
    guess_StartActorSequence(a0, &D_801A1A10);
    CAST_WIDTH(s16, a0, 0xDC) = ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u;
}


void func_80181978(void *arg0) {
    extern void func_80142414(void *a0, s32 a1);
    extern s32 D_801A1B40;

    guess_StartActorSequence((s32)arg0, &D_801A1B40);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x19;
    func_80142414(arg0, -0x96);
    guess_RequestSound(0x6A9, 0);
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 D_8018AA4C;
extern void (*D_8018AA48)(void);
extern void D_801A1AB8;

void func_801819D0(s32 a0) {
    struct {
        s32 w0;
        s32 w1;
        void (*w2)(void);
    } sp10;

    sp10.w0 = 0;
    sp10.w1 = 0;
    sp10.w2 = D_8018AA48;
    guess_StartActorSequence(a0, &D_801A1AB8);
    CAST_ALIAS(s16, a0, 2) = 5;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = D_8018AA4C;
    func_8012B21C((void *)a0);
    guess_SetLocalVelocity(a0, (s32)((u8 *)&sp10));
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
}



extern void (*D_8018AA50[])(void);

void func_80181A40(void *a0) {
    D_8018AA50[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32  rcos(s32 a0);
extern s32  rsin(s32 a0);
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern void func_80181DEC(s32 param_1);
extern void func_80181ED4(s32 a0);
extern s16  D_801C7748;
extern s16  D_80126CBA;
extern s32  D_801270D4;
extern s32  D_801270DC;
extern s32  D_801270E4;

void func_80181A7C(s32 param_1) {
    s16 sp10[3];
    s32 h;
    s32 tt;
    s32 x;
    s32 ang;
    s32 spd;
    s32 cur, lim, tgt;
    s32 sinVal, cosVal, q1;
    s32 d;
    s32 v0, v1;

    if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
        lim = -CAST_WIDTH(s16, param_1, 0xDC) & 0xFFF;
        if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
            lim += 0x800;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u +=
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), lim, 4);
        v0 = guess_TickWaitTimer(param_1);
        v1 = 0x3C;
        if (v0 != 0) {
            v0 = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = v1;
            v0 = v0 + 1;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = v0;
        }
        return;
    }

    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        h = CAST_WIDTH(u16, param_1, 0xDC);
        h += 4;
        lim = (-(s32)(s16)h & 0xFFF) + 0x800;
    } else {
        h = CAST_WIDTH(u16, param_1, 0xDC);
        h -= 4;
        lim = -(s32)(s16)h & 0xFFF;
    }
    *(volatile s16 *)(param_1 + 0xDC) = h;
    if (CAST_WIDTH(s16, param_1, 0xDC) < 0x400) {
        CAST_SIGN(u16, param_1, 0x100) |= 3;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = lim;

    tgt = -(CAST_WIDTH(s16, param_1, 0xDC) * 160) / 12288 + 0x260;
    cur = *(s16 *)(param_1 + 0xDE);
    if (tgt < cur) {
        if (cur - tgt < 6) {
            *(s16 *)(param_1 + 0xDE) = tgt;
        } else {
            *(s16 *)(param_1 + 0xDE) -= 6;
        }
    } else if (cur < tgt) {
        if (tgt - cur < 6) {
            *(s16 *)(param_1 + 0xDE) = tgt;
        } else {
            *(s16 *)(param_1 + 0xDE) += 6;
        }
    }

    tt = CAST_WIDTH(s16, param_1, 0xDC);
    spd = *(s16 *)(param_1 + 0xDE);
    x = -(tt * 1536);
    ang = tt & 0xFFF;
    q1 = x / 12288 - 0x22;

    sinVal = rcos(ang) * spd >> 12;
    cosVal = rsin(ang) * spd >> 12;

    sp10[0] = sinVal;
    sp10[1] = q1;
    sp10[2] = cosVal;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = sp10[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = sp10[1];
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = sp10[2];

    if (guess_TickWaitTimer(param_1) != 0) {
        func_80181DEC(param_1);
        return;
    }
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        return;
    }
    if (D_801270DC == 1) {
        return;
    }
    if (D_801270DC == 0 && CAST_SIGN(s16, param_1, 0xA) < -0x37F) {
        return;
    }

    d = CAST_WIDTH(s16, param_1, 0xDC) - D_801C7748;
    if (d < -0xFF) {
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 2) {
            D_801270E4--;
        } else {
            D_801270D4--;
        }
        func_8012C098((void *)param_1);
        return;
    }
    if (d <= 0) {
        return;
    }
    if (d < 0x601) {
        if ((CAST_SIGN(u16, param_1, 0x100) & 2) != 0) {
            return;
        }
        if (D_80126CBA != 0) {
            return;
        }
        func_80181ED4(param_1);
        return;
    }
    if (d < 0xD01) {
        return;
    }
    if (((Unkstruct_801202A0 *)param_1)->unk70.s == 2) {
        D_801270E4--;
    } else {
        D_801270D4--;
    }
    func_8012C098((void *)param_1);
}


void func_80181DEC(s32 param_1) {
    extern s32 rand(void);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_801A18C8;
    extern s32 D_801A1A10;
    extern s32 func_80047D3C(s32 a0);
    extern s32 func_801807D8(s16 *a0);
    s16 sp10[3];
    s32 t;
    u16 m;
    u16 y;
    u16 f;
    u16 g;

    if ((rand() & 1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        guess_StartActorSequence(param_1, &D_801A1A10);
        m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u;
        y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        f = CAST_SIGN(u16, param_1, 0xFC);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
        t = (s32)(s16)y * (s32)(s16)y;
        CAST_WIDTH(u16, param_1, 0x5E) = 0;
        g = m | 0x8000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = g;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = f ^ 1;
        sp10[0] = y;
        sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
        *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
        CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 5;
        guess_StartActorSequence(param_1, &D_801A18C8);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x28;
    }
}


extern void func_80181F3C(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801A1B40;

void func_80181ED4(s32 a0) {
    if ((CAST_SIGN(u16, a0, 0x100) & 4) != 0) {
        func_80181F3C(a0);
    } else {
        guess_StartActorSequence(a0, &D_801A1B40);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void D_801A1AB8;

void func_80181F3C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA00;
    guess_StartActorSequence(a0, &D_801A1AB8);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
}


extern s32  rcos(s32 a0);
extern s32  rsin(s32 a0);
extern s32  func_80047D3C(s32 a0);
extern s32  func_801807D8(s16 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_801822A4(void *a0);
extern s16  D_801C7748;
extern s16  D_801C774A;
extern s32  D_801270D4;
extern s32  D_801270E4;
extern s32  D_801A1A10;

void func_80181F80(s32 param_1) {
    s16 sp10[3];
    s32 t;
    u16 m, y, f, g;
    s16 h;
    s32 cur, lim;
    s32 tt, x, angle, spd, q1, sinVal, cosVal;
    s32 d;
    s16 c;

    h = CAST_WIDTH(u16, param_1, 0xDC) - 8;
    CAST_WIDTH(s16, param_1, 0xDC) = h;
    if (h < 0x400) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        CAST_SIGN(u16, param_1, 0x100) |= 3;
        guess_StartActorSequence(param_1, &D_801A1A10);
        m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u;
        y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        f = CAST_SIGN(u16, param_1, 0xFC);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
        t = (s32)(s16)y * (s32)(s16)y;
        CAST_WIDTH(u16, param_1, 0x5E) = 0;
        g = m | 0x8000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = g;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = f ^ 1;
        sp10[0] = y;
        sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
        *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
        CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
    }

    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u +=
        guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12),
                      -CAST_WIDTH(s16, param_1, 0xDC) & 0xFFF, 0x10);

    cur = *(s16 *)(param_1 + 0xDE);
    lim = D_801C774A;
    if (lim < cur) {
        if (cur - lim < 6) {
            *(s16 *)(param_1 + 0xDE) = lim;
        } else {
            *(s16 *)(param_1 + 0xDE) -= 6;
        }
    } else if (cur < lim) {
        if (lim - cur < 6) {
            *(s16 *)(param_1 + 0xDE) = lim;
        } else {
            *(s16 *)(param_1 + 0xDE) += 6;
        }
    }

    tt = CAST_WIDTH(s16, param_1, 0xDC);
    spd = *(s16 *)(param_1 + 0xDE);
    x = -(tt * 1536);
    angle = tt & 0xFFF;
    q1 = x / 12288 - 0x22;

    sinVal = rcos(angle) * spd >> 12;
    cosVal = rsin(angle) * spd >> 12;

    sp10[0] = sinVal;
    sp10[1] = q1;
    sp10[2] = cosVal;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = sp10[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = sp10[1];
    CAST_ALIAS(u16, param_1, 0xE) = sp10[2];

    d = CAST_WIDTH(s16, param_1, 0xDC) - D_801C7748;
    if (d < -0xFF) {
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 2) {
            D_801270E4--;
        } else {
            D_801270D4--;
        }
        func_8012C098((void *)param_1);
        return;
    }

    if (d <= 0) {
        CAST_SIGN(u16, param_1, 0x100) |= 1;
    } else if ((CAST_SIGN(u16, param_1, 0x100) & 1) == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
            if (d < 0x51) {
                goto docall;
            }
            goto skip;
        } else {
            if (d >= 0x201) {
                goto skip;
            }
        }
docall:
        func_801822A4((void *)param_1);
        return;
    }

skip:
    c = CAST_SIGN(u16, param_1, 0xFE) - 1;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = c;
    if (c <= 0) {
        guess_SpawnActorType1C(param_1, 0);
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 8;
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801822A4(void *a0) {

    extern u8 D_801A1C10[];
    extern u8 D_801A2848[];

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_StartActorSequence((s32)a0, D_801A1C10);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
        CAST_SIGN(u16, (s32)a0, 0x100) |= 4;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
        guess_StartActorSequence((s32)a0, D_801A2848);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        CAST_SIGN(u16, (s32)a0, 0x100) |= 4;
    }
}


#include "common.h"

/*
 * func_80182328 (ov_SC01_084) -- MATCH.
 *
 * Two non-obvious levers, both now in the cookbook backlog:
 *
 *  1. BLOCK-SCOPED temporaries for the "reset" body.  That body appears THREE
 *     times (case 0's else, case 2, case 4's else); gcc-2.7.2 cross-jumps the
 *     case-0/case-4 copies into one and merges case 2's tail from .L80182658.
 *     With `t/m/y/f/g` declared at FUNCTION scope, one pseudo per variable is
 *     live in several basic blocks, so local-alloc hands them to global-alloc
 *     and the whole block re-allocates ($v1,$a0,$a1 / mflo $t1,$v0).  Declaring
 *     them inside each block gives each copy its own single-BB pseudo, which
 *     local-alloc assigns exactly as the target does ($a0,$a1,$v1 / mflo $a2,
 *     $t1).  Calibrated against the already-banked twin body in func_80181DEC,
 *     which compiles standalone to $a0/$a1/$v1 -- the "known-true case".
 *     `sp10[3]` stays at function scope: three scopes would mean three stack
 *     slots and a 0x38 frame instead of 0x28.
 *
 *  2. `*(u16 *)(p+0x5E) = 0;` must come BEFORE `*(s32 *)(p+0x1C) = 0xA;`.
 *     In case 2 the constant 10 is CSE'd into $s1 (shared with the
 *     `*(s32 *)(p+0x1C) == 0xA` test above), so `sw $s1,0x1C($s0)` has no
 *     in-block dependency and the scheduler keeps it in source order.  With
 *     0x1C first, `sh $zero,0x5E($s0)` ends up adjacent to the merge point and
 *     cross-jumping swallows it too -- 230 instructions instead of 231.
 *     (The neighbour func_80181DEC has the opposite order because it has only
 *     one copy and nothing to cross-jump against.)
 *
 * Everything else is straight house style: `if (A <= K && x > D) {..} else {reset}`
 * for the &&-shaped case 4 (gcc puts the else block last, which is where the
 * shared reset lands), and the `v0 = *(u16*)(p+0x100); ... |= 4` tail that four
 * sites cross-jump into at .L80182600.
 */

extern u8 D_8018AA6C[];
extern u8 D_8018AA8C[];
extern u8 D_801A1820[];
extern s32 D_801A1A10;
extern u8 D_801A1C10[];
extern u8 D_801A1CD8[];
extern u8 D_801A2848[];
extern u8 D_801A2940[];
extern s16 D_801C7748;

extern s32 func_80047D3C(s32 a0);
extern s32 func_801807D8(s16 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_801845EC(s32 a0, s32 a1);
extern s32 func_80185E68(s32 a0, s32 a1);

void func_80182328(s32 param_1) {
    s16 sp10[3];
    s16 c;
    s32 state;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 9) {
            func_8012D5E4(param_1, (s32)&D_8018AA8C[0], (s32)&D_8018AA8C[8], 0xB);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            if (guess_DistSqToPlayer(param_1) <= 0x40000) {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
                guess_StartActorSequence(param_1, D_801A1820);
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
                CAST_SIGN(u16, param_1, 0x100) |= 4;
            } else {
                s32 t;
                u16 m, y, f, g;
                ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
                ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                guess_StartActorSequence(param_1, &D_801A1A10);
                m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u;
                y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
                f = CAST_SIGN(u16, param_1, 0xFC);
                CAST_WIDTH(u16, param_1, 0x5E) = 0;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
                t = (s32)(s16)y * (s32)(s16)y;
                g = m | 0x8000;
                ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = g;
                ((Unkstruct_801202A0 *)param_1)->unkFC.s = f ^ 1;
                sp10[0] = y;
                sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
                sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
                t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
                *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
                CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
            }
        }
        break;
    case 1:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            guess_StartActorSequence(param_1, D_801A1CD8);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x18;
            CAST_SIGN(u16, param_1, 0x100) |= 4;
        }
        break;
    case 2:
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0xA) {
            func_8012D5E4(param_1, (s32)&D_8018AA8C[0], (s32)&D_8018AA8C[8], 0xB);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            s32 t;
            u16 m, y, f, g;
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            guess_StartActorSequence(param_1, &D_801A1A10);
            m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u;
            y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
            f = CAST_SIGN(u16, param_1, 0xFC);
            CAST_WIDTH(u16, param_1, 0x5E) = 0;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
            t = (s32)(s16)y * (s32)(s16)y;
            g = m | 0x8000;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = g;
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = f ^ 1;
            sp10[0] = y;
            sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
            sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
            t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
            *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
            CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
        }
        break;
    case 3:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(param_1, 4);
        state = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
        if (state == 0xC) {
            func_801845EC(param_1, 0);
        } else if (state == 0xF) {
            func_80185E68(param_1, (s32)D_8018AA6C);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            c = CAST_WIDTH(u16, param_1, 0xE0) + 1;
            CAST_WIDTH(s16, param_1, 0xE0) = c;
            if (c >= 3) {
                CAST_WIDTH(s16, param_1, 0xE0) = 0;
                ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
                guess_StartActorSequence(param_1, D_801A2940);
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 1;
                ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
            }
        }
        break;
    case 4:
        if (guess_TickWaitTimer(param_1) != 0) {
            if (guess_DistSqToPlayer(param_1) <= 0x64000 &&
                CAST_WIDTH(s16, param_1, 0xDC) > D_801C7748) {
                if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
                    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
                    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                    guess_StartActorSequence(param_1, D_801A1C10);
                    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x18;
                    CAST_SIGN(u16, param_1, 0x100) |= 4;
                } else {
                    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
                    ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
                    guess_StartActorSequence(param_1, D_801A2848);
                    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
                    CAST_SIGN(u16, param_1, 0x100) |= 4;
                }
            } else {
                s32 t;
                u16 m, y, f, g;
                ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
                ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                guess_StartActorSequence(param_1, &D_801A1A10);
                m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u;
                y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
                f = CAST_SIGN(u16, param_1, 0xFC);
                CAST_WIDTH(u16, param_1, 0x5E) = 0;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
                t = (s32)(s16)y * (s32)(s16)y;
                g = m | 0x8000;
                ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = g;
                ((Unkstruct_801202A0 *)param_1)->unkFC.s = f ^ 1;
                sp10[0] = y;
                sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
                sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
                t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
                *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
                CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
            }
        }
        break;
    }
}


extern s32 func_8012DBD0(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
/* TU declares func_8012CBA4 / func_8012CBF4 `void` (lines 5136 / 6513); these call
 * sites need the s32 return, so they cast at the use site — the TU's own idiom
 * (see lines 5202, 5254, 6530). */
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern s32  func_8012CC64(s32 a0, void *a1);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32  func_80047D3C(s32 a0);
extern s32  func_801807D8(s16 *a0);
extern void func_80182DB4(int param_1);
extern void func_80182DF8(void *a0);
extern s32  D_8018AAB4;
extern s32  D_801A1A10;

void func_801826C4(s32 param_1) {
    s16 sp10[3];
    s32 r;
    s32 saved;
    s32 t;
    u16 m, y, f, g;

    func_8012DBD0(param_1, 0x50,
                  *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800, 0x1D);

    switch (((Unkstruct_801202A0 *)param_1)->unkC2.u) {
    case 0:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        if (++((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x29) {
            if (((Unkstruct_801202A0 *)param_1)->unk14.val <= 0) {
                r = ((s32 (*)(s32))func_8012CBF4)(param_1);
            } else {
                r = func_8012CC64(param_1, &D_8018AAB4);
            }
            if (r & 0x2000) {
                ((Unkstruct_801202A0 *)param_1)->unkC2.u = 1;
                guess_SpawnActorType1C(param_1, 1);
                ((Unkstruct_801202A0 *)param_1)->unk14.val = 0xFFF30000;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            }
        } else {
            func_80182DB4(param_1);
        }
        break;
    case 1:
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        if (++((Unkstruct_801202A0 *)param_1)->unk1C.s < 0x29) {
            saved = ((Unkstruct_801202A0 *)param_1)->unk14.val;
            if (func_8012CC64(param_1, &D_8018AAB4) & 0x2000) {
                guess_SpawnActorType1C(param_1, 1);
                ((Unkstruct_801202A0 *)param_1)->unk14.val = saved;
                ((Unkstruct_801202A0 *)param_1)->unkC2.u = 2;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
            }
        } else {
            func_80182DB4(param_1);
        }
        break;
    case 2:
        CAST_WIDTH(s32, param_1, 0x10) = CAST_WIDTH(s32, param_1, 0x10) * 15 / 16;
        CAST_WIDTH(s32, param_1, 0x18) = CAST_WIDTH(s32, param_1, 0x18) * 15 / 16;
        if ((((Unkstruct_801202A0 *)param_1)->unkC3 & 1) != 0) {
            r = ((s32 (*)(s32))func_8012CBA4)(param_1);
            if ((r & 0x2000) == 0) {
                func_80182DB4(param_1);
                break;
            }
        } else {
            r = ((s32 (*)(s32))func_8012CBF4)(param_1);
            if ((r & 0x2000) != 0) {
                ((Unkstruct_801202A0 *)param_1)->unkC3 |= 1;
            }
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 3) {
            guess_SpawnActorType1C(param_1, 1);
        }
        if (++((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x11) {
            if ((r & 0x2000) == 0) {
                func_80182DB4(param_1);
            } else {
                if (((Unkstruct_801202A0 *)param_1)->unk76.s > 0 && CAST_SIGN(s16, param_1, 0xA) < -0x28) {
                    ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
                    ((Unkstruct_801202A0 *)param_1)->unkC1.s = 0;
                    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
                    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                    guess_StartActorSequence(param_1, &D_801A1A10);
                    m = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u;
                    y = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
                    f = CAST_SIGN(u16, param_1, 0xFC);
                    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xA;
                    t = (s32)(s16)y * (s32)(s16)y;
                    CAST_WIDTH(u16, param_1, 0x5E) = 0;
                    g = m | 0x8000;
                    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = g;
                    ((Unkstruct_801202A0 *)param_1)->unkFC.s = f ^ 1;
                    sp10[0] = y;
                    sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
                    sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
                    t += (s32)(s16)sp10[2] * (s32)(s16)sp10[2];
                    *(s16 *)(param_1 + 0xDE) = func_80047D3C(t);
                    CAST_WIDTH(s16, param_1, 0xDC) = func_801807D8(sp10);
                } else {
                    func_80182DF8((void *)param_1);
                }
            }
        }
        break;
    }
}


