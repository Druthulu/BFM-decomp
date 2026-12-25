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
extern u8 D_801848E8;
extern u8 D_80184858;
extern u8 D_80184834;
extern u8 D_80184810;
extern u8 D_801848C4;
extern u8 D_801848A0;
extern u8 D_8018487C;
extern u8 D_801847EC;
extern void func_80145934(void);
extern u8 D_80184978;
extern u8 D_80184954;
extern u8 D_80184930;
extern u8 D_8018490C;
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
extern unsigned char D_80183D70[];
extern unsigned char D_80183DA0[];
extern unsigned char D_80183DF0[];
extern unsigned char D_80183E20[];
extern unsigned char D_80183E50[];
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
extern void (*D_80183EA0[])(void *);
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
extern s32 D_80183F68[];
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
extern u8 D_80183FF0[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80183FF8;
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
extern int D_801CC6C8;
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
extern s32 D_801CC6CC;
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
extern s32 D_80184028;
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
extern void (*D_801840D0[])(void);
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
extern void (*D_801840F4[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_801840E4;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80184108[])(void);
extern void func_80152370(Unkstruct_80126B58 *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80184114[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80184124[])(void);
extern void func_80152698(Unkstruct_80126B58 *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018413C[])(void);
extern void func_8015282C(Unkstruct_80126B58 *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018412C;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80184150[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018416C[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018415C;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80184180[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80184194[])(void);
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
extern s32 D_801841A8;
extern void (*D_801841D0[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_801841B0;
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
extern int (*D_8018421C[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_80184220[])(void);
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
extern unsigned short D_80184684[];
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
extern void (*D_80184694[])(void);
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
extern int D_801CC700;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_801846BC[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018469C;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_801846AC;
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
extern void (*D_801846FC[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80184704[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_801846D0;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80184710[])(void);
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
extern u8 D_801846E0;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801CC708;
extern s32 D_801CC714;
extern s32 D_801CC718;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018474C[])(s32 *);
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
extern s32 D_80184720[];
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
extern s32 D_801CC710;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_8018499C[])(void);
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
extern char D_801847BC[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80184A40[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80184B94[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_801849B0;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80184B9C[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_801849C0;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_801849E0;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80184BA4[])(void);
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
extern void (*D_80184BCC[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80184BD8[])(void);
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
extern void func_8015CC74(Unkstruct_80126B58 *a0);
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
extern void (*D_80184A4C[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80184C7C;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80183D60[];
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
extern unsigned char D_80184C90[];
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
extern s8 D_80184CCC[];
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
extern u16 D_80184D14;
extern u16 D_80184D16;
extern u16 D_80184D18;
extern s32 D_80184D1C;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80184D24;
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
extern int D_80184A30;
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
extern unsigned int D_80184DA8[];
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
extern void func_8016084C(Unkstruct_80126B58 *a0);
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
extern void (*D_80184E58[])(void);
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
extern u16 D_80184E88[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80184EEC;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801CC720[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80184F10[])(void);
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
extern int D_801CC778[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80184F58[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80184F48;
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
extern char D_801CBA6C[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80184F60[])(void);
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
extern void (*D_80184FB4[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80184F7C;
extern s16 D_80184FB0;
extern s16 D_80184FAE;
extern s16 D_80184FAC;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80184FC0[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801CC7D8;
extern u8 D_801CC7D9;
extern u8 D_801CC7DA;
extern u8 D_801CC7DB;
extern u8 D_801CC7DC;
extern u8 D_801CC7DD;
extern u8 D_801CC7DE;
extern u8 D_801CC7DF;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80184FD0[])(void);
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
extern s32 D_801CC818;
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
extern void (*D_80185014[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80185090[];
extern s32 D_801850B0[];
extern u8 D_8018512C[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018514C[];
extern u8 D_8018516C[];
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
extern void (*D_80185208[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80185284[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801CBA7C;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80185290[])(void);
extern void func_80166018(Unkstruct_80126B58 *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80185298[])(void);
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
extern void (*D_80185360[])(void);
extern void func_80166618(void *a0);
extern void (*D_80185370[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80185380[])(void);
extern void func_801678B4(Unkstruct_80126B58 *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018538C[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_801852EC[];
extern u8   D_80185300[];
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
extern void (*D_801853A4[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_801853AC[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_801853B4[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_801853BC[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_801853C4[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_801853CC[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_801853D4[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80185488[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80185490[])(void);
extern void func_80169F00(void *a0);
extern char D_80185440[];
extern char D_80185400[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_801854C8[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_801854D4[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018551C[])(void);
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
extern void (*D_80185598[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801CCB38;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018558C[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_801855D0[];
extern unsigned short D_801855D8[];
extern unsigned short D_801855E0[];
extern unsigned char D_801CCB40[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801CCB38;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_801855E8[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801CCC74;
extern M2C_UNK D_801CCC78;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801CCC00;
extern void (*D_80185618[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801CCC7C[];
extern u8 D_801CCC84[];
extern u8 D_801CCC34[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80185620[])(void);
extern void func_8016CB84(Unkstruct_80126B58 *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018563C[])(void);
extern void func_8016D19C(Unkstruct_80126B58 *a0);
extern void (*D_80185644[])(void);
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
extern void (*D_801856AC[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80185650;
extern u8 D_8018565C;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_801856E0[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_801856E8[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018573C[])(void);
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
extern u16 D_80185770[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80185760[];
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
extern s32 D_8018578C;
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
extern void (*D_80185804[])(void);
extern void func_8016F6E0(Unkstruct_80126B58 *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018580C[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80185814[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018581C[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80185824[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018582C[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80185838[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80185844[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80185850[])(void);
extern void func_8016FDB4(Unkstruct_80126B58 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80185860[])(void);
extern void func_8016FF30(Unkstruct_80126B58 *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80185870[])(void);
extern void func_8016FFDC(Unkstruct_80126B58 *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80185878[])(void);
extern void func_80170150(Unkstruct_80126B58 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80185880[])(void);
extern void func_80170240(Unkstruct_80126B58 *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80185888[])(void);
extern void func_801702FC(Unkstruct_80126B58 *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80185890[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80185898[])(void);
extern void func_801704B0(Unkstruct_80126B58 *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_801858A0[])(void);
extern void func_80170548(Unkstruct_80126B58 *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_801858A8[])(void);
extern void func_801705F8(Unkstruct_80126B58 *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_801858B0[])(void);
extern void func_801706AC(Unkstruct_80126B58 *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_801858B8[])(void);
extern void func_80170748(Unkstruct_80126B58 *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_801858C0[])(void);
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
extern void (*D_801858C8[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_801858D0[])(void);
extern void func_80170BD8(Unkstruct_80126B58 *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_801858D8[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_801858E0[])(void);
extern void func_80170D68(Unkstruct_80126B58 *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_801858E8[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_801858F0[])(void);
extern void func_80170EFC(Unkstruct_80126B58 *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_801858F8[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80185900[])(void);
extern void func_80171064(Unkstruct_80126B58 *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80185908[])(void);
extern void func_80171120(Unkstruct_80126B58 *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80185910[])(void);
extern void func_801711C0(Unkstruct_80126B58 *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80185918[])(void);
extern void func_80171260(Unkstruct_80126B58 *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80185920[])(void);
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
extern void (*D_80185964[])(void);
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
extern M2C_UNK D_80185928;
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
extern void (*D_80185994[])(void);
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
extern void (*D_801859D0[])(void);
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
extern void (*D_80185A28[])();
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
extern void (*D_80185A38[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80185A40[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175494(void);
extern void (*D_80185BA8[])();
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
extern void (*D_80185BB4[])();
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
extern M2C_UNK D_801CBCC4;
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
extern s16 D_801CDFB8;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801CD3B8;
extern short D_801CE02C;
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
extern s32 D_801CD7E4;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801CD80C;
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
extern s16 D_801CD7C8;
extern s32 func_8017A3B0(void);
extern short D_801CD804;
extern short D_801CD800;
extern void func_800D0CA0(int);
extern s32 func_8001AAA0(s32 arg0);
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
extern s16 D_801CD7CC;
extern u16 D_801CD84C;
extern u16 D_801CD84E;
extern u16 D_801CD850;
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
extern s16 D_801CD844;
extern s16 D_801CD846;
extern s16 D_801CD848;
extern s16 D_801CD83C;
extern s16 D_801CD83E;
extern s16 D_801CD840;
extern void func_8017B7A8(void *arg0);
extern s16 D_801CD85C;
extern s16 D_801CD85E;
extern s16 D_801CD860;
extern s16 D_801CD864;
extern s16 D_801CD866;
extern s16 D_801CD868;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801CD854;
extern short D_801CD856;
extern short D_801CD858;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801CD7EC;
extern SV4 D_801CD7F4;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801CD814[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801CD810)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80185D90[])(void);
extern void func_8017BE60(void *a0);
extern void func_80174684(void *a0);
extern void func_8017BEC4(void *a0);
extern void func_8017BE9C(void);
extern void func_8017C048(void);
extern void func_8017C050(void);
extern void func_8017C120(void);
extern void func_8017C128(void);
extern void func_8017C238(void);
extern void func_8017C240(void);
extern void func_8017C338(void *a0);
extern void func_8017C340(s32 arg0);
extern void (*D_80185EAC[])(void);
extern void func_8017D26C(Dst *a0);
extern void func_8017D5D4(void);
extern s32 func_8017D2A8(s32 a0);
extern s32 func_800167F0(s32 arg0);
extern s32 func_8017D2EC(void);
extern void (*D_80185EB4[])(void);
extern void func_8017D310(Dst *a0);
extern void func_8017D5FC(void);
extern s32 func_8017D34C(s32 a0);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);
extern s32 func_8017D38C(u8 *a0);
extern s32 func_800D1EBC(void);
extern void func_8017D408(void);
extern void (*D_80185EC0[])(void);
extern void func_8017D428(void *a0);
extern s32 func_8017D464(Dst *a0);
extern s32 func_8017D480(u8 *a0);
extern void func_8017D4FC(void);
extern void (*D_80185ECC[])(void);
extern void func_8017D51C(void *a0);
extern s32 func_8017D558(Dst *a0);
extern s32 func_8017D5CC(void);
extern void (*D_80185EF8[])(void);
extern void func_8017D7A4(void *a0);
extern void func_8017D808(Unkstruct_80126948 *param_1, s16 *param_2);
extern s32 D_801274E8;
extern void func_8017D7E0(s32 arg0);
extern s32 func_8017DA84(s32 arg0);
extern s16 func_8017DA9C(void);
extern void func_80029444(void);
extern void func_801754A8(void);
extern void func_80141C04(void);
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern void (*D_801BBA40[])(void);
extern void func_8017DB50(void);
extern void func_8017DC48(void);
extern void func_8017DEFC(void);
extern void func_8017E0EC(void);
extern u16 D_80115114;
extern void func_800D2624(void);
extern void func_8017E384(void);
extern s32 func_80014ED4(s32 a0);
extern s32 func_80015018(s32 a0);
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
extern s32 func_8017F2D4(s32 a0, s32 a1);
extern s32 func_8017E3DC(void);
extern void func_8017E6BC(void);
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern s32 guess_SjisToGlyphCodes(void *a0, void *a1);
extern u32 *func_800D2650(Unkstruct_8017DD28 *, void *, s32, s32, s32, s32);
extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
extern u32 *func_800D29F8(s32, s32, void *, s32, s32);
extern s32  *func_8017EFA8(s32 *, void *, s32, void *, s32);
extern s32   func_8017EB44(void *, s32, s32, s32, s32 *);
extern s32 * func_8017E978(s32 *ot, Panel_8017E978 *w0, s16 idx);

#include "common.h"

/* func_8017ED5C  (ov_SC01_005 / ov_SC01_005_jr_8017C340, 147 ins)  -- MATCH
 *
 * Message/portrait-table selector.  Family exemplar: the same body shape is the
 * already-banked `func_8014032C` in ov_SC03_006 (`result = guess_g_EmptyText;` default
 * + a jump table of `result = <array>` arms + the `guess_GetGameVarByte(x) & 0xFF`
 * ladder).  Read that function first when remapping the 4 siblings.
 *
 * JUMP TABLE (jtbl_801CC4DC, 10 entries, minval 0):
 *   idx = (s16)(param_1 - 1)     <- the decrement is in the SOURCE (cookbook
 *   §162a3): the `addiu $a0,$a0,-1 ; sll 16 ; sra 16 ; sltiu 0xA` shape puts a
 *   HImode sign-extension between the bias subtract and the range test, which
 *   expand_end_case never emits on its own.
 *   slot 0->EF00 1->EF10 2->EF30 3->EF20 4->default 5->EDA8 6->EF30 7->EF30
 *   8->EF40 9->EF50.  Body emission order is SOURCE order, hence `case 5:`
 *   first and `case 3:` before `case 2/6/7:`.  Both edges are real cases
 *   (case 0 and case 9), so no leading/trailing empty case is needed (§162a1);
 *   slot 4 auto-fills with the switch-end label, so `case 4:` is omitted.
 *
 * FIVE LEVERS in the `case 5:` true-arm (all byte-measured on the pinned cc1;
 * everything else here is plain C).  The target computes the pair-table twice:
 * `D_801BB948[idx][0]` through the gas symbol macro, and `[1]` through a
 * MATERIALISED base register (`la $a0` in block 1, `addu $v0,$a0,$a1` in the
 * branch's delay slot).  Reproducing that split needs all five:
 *
 * [1] `s32 pad[2];` -- frame is 0x28, args 0x10 + 3 saved regs => vars = 8.
 *     Cookbook §162i1: only a BLKmode local (>= 2 elements) reserves a slot.
 *     Without it the frame compiles to 0x20 and every $sp immediate is off.
 *
 * [2] `off = idx * 4;` as its OWN variable, and the second access spelled
 *     `(u8 *)e + off + 2` -- NOT `e[idx][1]`.  A MULT_EXPR operand is expanded
 *     first, so `ptr + idx*4` reaches RTL as `(plus <index> <ptr>)`; with a
 *     plain-variable byte offset it stays `(plus <ptr> <index>)`, which is the
 *     operand order the target's `addu $v0,$a0,$a1` encodes.  (Same MULT-vs-
 *     plain-REG axis as lever [1] of func_8017E6BC in this TU.)
 *
 * [3] `lim` -- the threshold must be READ before the base pointer is taken, so
 *     that the `la` lands after the `lh` in the pre-schedule stream (it then
 *     fills the load-delay slot ahead of the `slt`).  `s32`, not `s16`: a short
 *     defers its sign-extend to the use site and combine re-anchors the load
 *     after the `la`.
 *
 * [4] `__asm__ __volatile__("");` -- zero-byte scheduling wedge that pins the
 *     `la` after the `lh`.  Without it sched1 hoists the address load to the
 *     top of the block and the load-delay slot needs a `nop` instead.
 *
 * [5] `__asm__("" : "=r"(e) : "0"(e));` -- zero bytes, two jobs.  (a) `e` is
 *     now SET by an opaque asm, so cse.c never records a `qty_const` for it;
 *     that disables fold_rtx's canonicalisation (cse.c:5278, "place any
 *     constant second unless the first operand is also a constant"), which
 *     otherwise rewrites `(plus e off)` -> `(plus off e)` and emits
 *     `addu $v0,$a1,$a0`.  (b) the extra refs lift `e`'s allocno priority
 *     (global.c allocno_compare) above the index temp's, so `e` wins $a0 and
 *     the index gets $a1 -- the target's assignment.  It must sit in BLOCK 1:
 *     at the head of the if-body reorg's stop_search_p() bails on the asm and
 *     refuses to fill the branch delay slot with the `addu` (+1 instruction).
 */
#include "../shared/ov/func_8017ED5C__d800c6d0.h"


/* func_8017EFA8 — HUD "gauge box" primitive emitter (203 ins, frame 0x28).
 *
 * STATUS: MATCH (203/203 ins) — verified
 *   .venv/bin/python tools/match_one.py func_8017EFA8 \
 *       --c .run/s8/ov_SC01_005/func_8017EFA8.c \
 *       --asm-subdir asm/ov_SC01_005/nonmatchings/ov_SC01_005_jr_8017C340
 *
 * Structural twin (byte-matched, same author) — supplied every expression form
 * and both of the closing levers:
 *   src/ov_SC03_099/ov_SC03_099_jr_80140608.c  func_80140958  (the j<2 loop, [L2])
 *
 * ---------------------------------------------------------------------------
 * THE TWO LEVERS THAT CLOSED THE LAST 30 MISMATCHES (both byte-measured)
 *
 * [A] 30 -> 12.  ALLOCNO-PRICING (cookbook §48-A / global.c:594).  The whole
 *     residual was one global allocno out of order: `pb` had to be granted a
 *     register BEFORE the loop's `k` and `j`, otherwise k took $a2 and pb was
 *     pushed to $t0, rotating six registers.  Measured off the `-dl -dg` dumps:
 *         pri = floor_log2(n_refs) * n_refs / live_length * 10000
 *         pb  4 refs / 74 ins = 1081   k  7/73 = 1917   j  7/74 = 1891
 *     floor_log2 is a STEP function, so 5/6/7 refs are all still < k; only
 *     n_refs >= 8 (floor_log2 -> 3) clears it: 24/75 = 3200 > 1917.
 *     The twin's [L2] dial supplies the refs with zero bytes — but note a
 *     5-operand asm buys only +4 refs, not +5 (one operand does not count):
 *         __asm__ volatile("" :: "r"(pb) x5);   -- takes 4 refs to 8
 *     PLACEMENT IS LOAD-BEARING (all three were measured):
 *       - after `pb2 = ...` and before `m24 = ...`  -> 18  (pb2 gains a ref and
 *         overtakes mhi, swapping $t1/$t2)
 *       - after `eight = 8;`, i.e. BEFORE `pb2 = ...` -> 12  <-- correct
 *         (a volatile asm is a full sched barrier, sched.c:1957, so it must sit
 *          where the target's preheader order is already the source order; and
 *          it must be before pb2's def so pb2's ref count is untouched, yet
 *          inside pb's live range so pb's refs rise)
 *       - out in the OT-link block                  -> 13
 *
 * [B] 12 -> MATCH.  `register u32 c0 __asm__("$3")` for the `ot[0]` read.
 *     Residual was slots 60/67 transposed (`lui 0xFF000000` vs `lw 0(ot)`) plus
 *     the three block-3 local-alloc grants that FOLLOW from it (§76 trap 1: a
 *     scheduling diff that is a register grant in disguise).  The `-dS` trace
 *     showed both insns at INSN_PRIORITY 1 with the same birthing boost
 *     (0x7f000001), so no source-level dial reaches them:
 *       - inverting their LUID (const into a named local assigned first) leaves
 *         the sched1 output BIT-IDENTICAL — measured on the .combine dump, the
 *         pair swapped position 42/43 and the schedule did not move.  §49's LUID
 *         dial does NOT apply to a pair that ties on the *arrival cycle*.
 *       - killing the load's birthing boost (`__asm__("" : "=r"(c0) : "0"(c0))`,
 *         reg_n_sets 2) starves it and floats it to the block head, idx 44 (23).
 *     Pinning the ot[0] value to $v1 instead makes local-alloc's `regs_live_at`
 *     hold $v1 across [59,62), which forces the `*pb` temp off $v1 onto $a0 —
 *     and $a0 is then free again at 67 for the 0xFF000000 constant, which is the
 *     only assignment consistent with the target schedule.  Registers and
 *     schedule fall out together.
 *     ($3 is shared with `tv` below; the two live ranges are disjoint.)
 *
 * ---------------------------------------------------------------------------
 * Levers that closed the earlier residuals (124 -> 30; do not re-derive):
 *  1. q = (u8*)ot + 0x14 (NOT +0x12).  loop.c picks the LAST giv in insn order
 *     as the address-class representative; with q=+0x12 the last giv is
 *     ot+0x10 and gcc keeps a 2nd biv for the `0(q)` store (LENGTH-DRIFT +1).
 *  2. `__asm__("" ::: "memory")` after the `y` store keeps it at the join label.
 *  3. `idx2 = idx + zr;` with `register s32 zr __asm__("$0")` (RC-12 opaque
 *     copy) reproduces `sll $v0,$a2,16` reading the PARAM hard reg with
 *     `addu $s4,$a2,$zero` sunk to insn 25.
 *  4. `register s32 tv __asm__("$3")` for the 5th (stack) arg — without it the
 *     `lw $v1,0x38($sp)` hoists to insn 8; the target has it at 17.  (Still
 *     required at the final base: removing it re-opens 22 mismatches.)
 *  5. `register u32 *op __asm__("$4")` (twin's pin) for the loop's env pointer.
 *  6. p = (u16*)(t*2 + (s32)a1p) — operand order gives `addu $v1,$v1,$s2`.
 *
 * Levers TRIED and byte-REFUTED (do not re-spend):
 *   pins on pb/j/k (length drops 199-202); pb2 = pb / pb + zr / pb[0]; pb
 *   declared first/last/top-of-fn; pb copy hoisted between the two guards;
 *   mask literals -> named locals in both orders; boost-kill re-ties on the
 *   masks; loop masks/eight as literals; all 56 loop declaration-order
 *   permutations; volatile pb; the `u32 addr:24` PTag bitfield form for the
 *   OT link (198 ins, -5); swapping the IOR operands (27); temps for the env
 *   value or for `ot[0] & mask` (12-29, no movement).
 *
 * TU declaration surface (checked in one pass against
 * src/ov_SC01_005/ov_SC01_005_jr_8017C340.c + src/shared/engine_core.h):
 *   - prototype at TU:3472 is `extern s32 *func_8017EFA8(s32*,void*,s32,void*,s32)`
 *     — the definition below matches it exactly.
 *   - guess_g_DoubleBufferIndex is already file-scope in the TU (`extern short` :2471 and
 *     `extern s16` :2473, plus 52 hits in engine_core.h); `extern s16` here is
 *     compatible and the unsigned access is forced at the USE (§8d sub-class b).
 *   - guess_g_MenuFrameCounter / guess_g_MenuPanel are file-scope `extern u16` at TU:3379 / :3466 —
 *     same spelling used here.
 *   - guess_g_MenuPanelCursors / guess_g_MenuPanelSizes / guess_GetMenuPanelCursorIndex come from DEFINE_func_8014168C()
 *     in engine_core.h:4008 (`extern u8 …[]`, `s16 guess_GetMenuPanelCursorIndex(s16)`); that
 *     macro is NOT invoked in this TU, so these externs are the only decls and
 *     they use the canonical types.  s8 access to guess_g_MenuPanelSizes is cast at use.
 *   - D_80115138 / guess_g_MenuPanelScrollTops / D_801BB61E / D_801BB632 / guess_g_FrontOrderingTablesOrg have no
 *     other declaration in this TU; guess_g_MenuPanelScrollTops matches ov_SC03_099's spelling.
 *   - guess_g_FrontOrderingTablesOrg keeps its function-local typedef + extern (twin's shape), so
 *     it cannot collide at file scope.
 */

extern u8  D_80115138[];
extern u8  guess_g_MenuPanelScrollTops[]; // Names ledger: config/names.tsv guess_g_MenuPanelScrollTops
extern u8  guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern u8  guess_g_MenuPanelSizes[]; extern s8 aMenuPanelSizes_s[] __asm__("guess_g_MenuPanelSizes"); // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u16 D_801BB61E;
extern u16 D_801BB632;
extern s16 guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);

s32 *func_8017EFA8(s32 *ot, void *a1p, s32 idx, void *a3p, s32 tag) {
   /* 0x14 stride */
    extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables

    u16 *pb;
    u16 *p;
    s32  c;
    register s32 tv __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
    s32  idx2;
    s16  t;
    register u32 c0 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority

    c = D_80115138[(s16)idx];
    *(u32 *)ot = 0x4000000;
    tv = tag;
    *((u8 *)ot + 0xC) = 0x30;
    *((u8 *)ot + 0xD) = 0x48;
    ot[1] = tv | 0x64000000;
    *(s16 *)((u8 *)ot + 0xE) = 0x4056;
    idx2 = idx + 0;

    if (c < 6) {
        t = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)((s16)idx) * 2;
    } else {
        t = (guess_g_MenuPanelCursors[(s16)idx * 2] - guess_g_MenuPanelScrollTops[(s16)idx]) * 2;
    }

    p = (u16 *)(t * 2 + (s32)a1p);
    *(s16 *)((u8 *)ot + 0x8) = p[0] - 8;
    *(s16 *)((u8 *)ot + 0xA) = p[1];
    *(s16 *)((u8 *)ot + 0x12) = 8;
    *(s16 *)((u8 *)ot + 0x10) = 8;

    pb = &aD800B9A02;
    c0 = ot[0];
    ot[0] = (c0 & 0xFF000000) | (LOWU(aFrontOrderingTables[*pb].unk4.v0.org[2]) & 0xFFFFFF);
    LOWU(aFrontOrderingTables[*pb].unk4.v0.org[2]) =
        (LOWU(aFrontOrderingTables[*pb].unk4.v0.org[2]) & 0xFF000000) | (((u32)ot) & 0xFFFFFF);

    ot += 5;

    if (c >= 6) {
        s32 m = guess_g_MenuPanel;
        if ((m == (s16)idx2) && ((guess_g_MenuFrameCounter & 8) != 0)) {
            s16 j;
            s32 k;
            u8 *q;
            s16 y;
            u16 *pb2;
            u32 m24;
            u32 mhi;
            s32 eight;

            j = 0;
            k = m;
            eight = 8;
            __asm__ volatile("" :: "r"(pb), "r"(pb), "r"(pb), "r"(pb), "r"(pb));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
            pb2 = &aD800B9A02;
            m24 = 0xFFFFFF;
            mhi = 0xFF000000;
            q = (u8 *)ot + 0x14;
            for (; j < 2; j++) {
                if (j == 0) {
                    if (guess_g_MenuPanelScrollTops[k] == 0) {
                        continue;
                    }
                    q[-7] = 0x30;
                    y = D_801BB61E - 2;
                } else {
                    s32 k2 = k * 2;
                    if (((aMenuPanelSizes_s)[k2] - ((s8 *)guess_g_MenuPanelScrollTops)[k]) < 7) {
                        continue;
                    }
                    q[-7] = 0x38;
                    y = D_801BB632 + 1;
                }
                *(s16 *)(q - 10) = y;
                __asm__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
                *((u32 *)ot) = 0x4000000;
                q[-8] = 0x78;
                *((u32 *)(q - 0x10)) = 0x64808080;
                *(s16 *)(q - 6) = 0x4056;
                *(s16 *)(q - 0xC) = ((s32 *)a3p)[2] + ((s32 *)a3p)[3] - 0xD;
                *(s16 *)(q - 4) = eight;
                *(s16 *)(q - 2) = eight;
                *((u32 *)ot) = ((*(u32 *)ot) & mhi) | (LOWU(aFrontOrderingTables[*pb2].unk4.v0.org[2]) & m24);
                {
                    register u32 *op __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
                    op = ((u32 *)aFrontOrderingTables[*pb2].unk4.v0.org);
                    op[2] = (op[2] & mhi) | (((u32)ot) & m24);
                }
                q += 0x14;
                ot += 5;
            }
        }
    }
    return ot;
}



s32 func_8017F2D4(s32 a0, s32 a1) {
    extern u16 D_8011514A;
    extern s16 D_8011514C[];
    extern s16 D_8011515A;
    extern u8  D_80183478[];
    extern s16 D_801CD870;
    extern s16 D_801CD874;
    extern u16 D_801CD87C;
    extern u16 D_801CD880;
    extern u8 *D_801CD9A4;
    extern u32 D_801CD9A8;
    extern u32 D_801C3A8C;
    extern u32 D_801C3AB4;
    extern u32 D_801C3AF0;
    extern u32 D_801C3B80;
    extern u32 D_801C3BA8;
    extern u32 D_801C3C00;
    extern u32 D_801C3C70;
    extern u32 D_801C3C94;
    extern u32 D_801C3CD4;
    extern u32 D_801C3D20;
    extern u32 D_801C3DCC;

    extern s32  guess_GetStoryProgress(void);
    extern s32  guess_GetGameVarByte(s32 arg);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern void guess_SetGameFlag(s32 a0, s32 a1);
    extern s16  guess_GetMenuPanelCursorIndex(s16 a0);

    s32 mode;
    s16 idx;
    s32 lt;
    s32 t;
    s32 r;
    s32 b;
    u32 sel;

    mode = guess_GetStoryProgress();
    idx = a0 - 1;

    switch (idx) {
    case 1:
    case 2:
        if ((s16)a1 != 0) {
            return -1;
        }
        {
            u16 *p = &guess_g_MenuPanel;
            *p = *p + 1;
        }
        guess_RequestSound(0x45D, 0);
        return 0;

    case 3:
        if ((s16)a1 == 2) {
            return -1;
        }
        lt = mode < 0xA;
        if ((s16)a1 != 0) {
            if (lt || (D_8011515A == 0x100)) {
                sel = (u32)&D_801C3BA8;
                goto set_sel;
            }
            guess_g_MenuPanel++;
            guess_RequestSound(0x45D, 0);
            return 0;
        }
        if (!lt) {
            D_801CD870 = 1;
            return -1;
        }
        sel = (u32)&D_801C3B80;
        goto set_sel;

    case 4:
        if ((s16)a1 == 0) {
            D_801CD870 = 1;
        }
        if ((s16)a1 != 1) {
            return -1;
        }
        if ((guess_GetGameVarByte(D_801CD874 + 0x62) & 0x20) != 0) {
            goto call_45F;
        }
        D_801CD870 = 2;
        return -1;

    case 5:
        t = (s16)a1;
        if (t == 0) {
            sel = (u32)&D_801C3C70;
            goto set_sel;
        }
        if (t == 3) {
            goto sel_054;
        }
        if (t == 5) {
            __asm__ ("" : "=r"(t) : "0"(t));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:flow-known-value
            if (t != 3) {
                goto sel_094;
            }
        sel_054:
            sel = (u32)&D_801C3C94;
            goto set_sel;
        sel_094:
            if ((guess_GetGameVarByte(0x40) & 0xFF) == 0) {
                goto call_45F;
            }
            sel = (u32)&D_801C3CD4;
            goto set_sel;
        }
        if ((guess_GetGameVarByte(D_80183478[t]) & 0xFF) == 0) {
            goto call_45F;
        }
        if ((u32)(mode - 0x294) < 0xF0) {
            if ((t == 0xC) || (t == 0x11) || (t == 0x1A)) {
                sel = (u32)&D_801C3D20;
                goto set_sel;
            }
        }
        if ((u32)(mode - 0xA0) < 0x28) {
            if ((u16)(a1 - 0xA) < 4) {
                sel = (u32)&D_801C3DCC;
                goto set_sel;
            }
        }
        D_801CD870 = a1 + 1;
        return -1;

    case 6:
        if ((s16)a1 >= 3) {
            if ((guess_GetGameVarByte(0x62) & 0xFF) == 0) {
                sel = (u32)&D_801C3C00;
                goto set_sel;
            }
        }
    case 8:
        guess_RequestSound(0x45D, 0);
        {
            u16 *q = &guess_g_MenuPanel;
            *q = *q + 1;
        }
        break;

    case 7:
        r = ((s32 (*)(s32))guess_GetMenuPanelCursorIndex)(1);
        if ((s16)r == 0) {
            guess_SetGameFlag(0xE8, 1);
        }
        D_801CD870 = ((r + 1) << 8) | (a1 + 1);
        return -1;

    case 9:
        b = D_801CD9A4[(s16)a1];
        if ((guess_GetGameVarByte(b + 0x62) & 0x40) == 0) {
            goto call_45F;
        }
        D_801CD870 = b | 0x100;
        D_801CD874 = b;
        D_801CD87C = D_8011514A;
        D_801CD880 = D_8011514C[0];
        return -1;

    case 0:
        if (mode == 0x294) {
            if ((s16)a1 < 4) {
                if ((s16)a1 == 3) {
                    D_801CD870 = a1;
                    return -2;
                }
                sel = (u32)&D_801C3A8C;
                goto set_sel;
            }
        }
        if (mode == 0x3B6) {
            if ((s16)a1 < 5) {
                if ((s16)a1 == 3) {
                    D_801CD870 = a1;
                    return -2;
                }
                sel = (u32)&D_801C3AB4;
                goto set_sel;
            }
        }
        if ((u32)(mode - 0x44C) < 0x32) {
            if ((s16)a1 == 5) {
                sel = (u32)&D_801C3AF0;
            set_sel:
                D_801CD9A8 = sel;
            call_45F:
                guess_RequestSound(0x45F, 0);
                return 0;
            }
        }
        D_801CD870 = a1;
        if ((s16)a1 == 3) {
            return -2;
        }
        return -1;
    }

    return 0;
}


s32 func_8017F730(void) {
    extern s32 guess_GetGameVarByte(s32 arg);
    extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
    extern u8 D_8018347E;
    extern u8 D_80183478[];

    if ((guess_GetGameVarByte(D_8018347E) & 0xFF) != 0) {
        return (guess_GetGameVarByte(D_80183478[guess_GetMenuPanelCursorIndex(1)]) & 0xFF) == 0;
    }
    return 0;
}


extern B16_SC01_005_8017ED5C D_800A5E88, D_800A5E98, D_800A5EA8;
extern B16_SC01_005_8017ED5C D_801CE030, D_801CE040, D_801CE050;
extern u8 D_801BBA7F[];
extern s32 func_8017D9F4(s32);
extern s32 guess_GetGameVarByte(s32);
extern void func_800D0C48(s32);
extern void func_8013C938(void);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern void func_80028394(s32, s32, s32, s32);
extern void func_80028428(s32, s32, s32, s32);


s32 func_8017F790(s32 a0) {
    u8 c;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) goto L818;
    c = D_801BBA7F[((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk100];
    if (c >= 0x2C) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        goto L818;
    }
    if (func_8017D9F4(c) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        if (((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk100 == 0x1C && (guess_GetGameVarByte(0x7E) & 0x20)) {
            func_800D0C48(1);
        }
    }
L818:
    if (((Unkstruct_801202A0 *)a0)->unk10A.s < 0x31) goto L874;
    {
        u16 n = CAST_SIGN(u16, a0, 0x106) + 0x10;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = n;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = n;
        if ((s16)n >= 0x100) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = 0xFF;
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = 0xFF;
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.s = CAST_SIGN(u16, a0, 0x10A) - 3;
        return 0;
    }
L874:
    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) return 0;
    func_8013C938();
    {
        struct S8012C658 sp;
        s32 f18v;
        sp.unk6.s = 0x1ED;
        f18v = CAST_SIGN(u16, a0, 0x100);
        sp.unkA.s = 0;
        sp.unkC.s = 0;
        sp.unkE.s = 0;
        sp.unk10 = 0;
        sp.unk0.s = 0;
        sp.unk2.s = -0x400;
        sp.unk4.s = 0;
        sp.unk8.s = f18v;
        ((Unkstruct_801202A0 *)a0)->unkD4.val = func_8012C51C(&sp, a0);
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk104 = 0;
    D_801CE030 = D_800A5E88;
    D_801CE040 = D_800A5E98;
    D_801CE050 = D_800A5EA8;
    func_80028394(0, 0, 0x14, 0x13);
    func_80028428(0, 0x96, 0x96, 0xAA);
    func_80028394(1, 0, 0xA, 0x14);
    func_80028428(1, 0x66, 0x66, 0x66);
    func_80028394(2, 0, -0xA, 0);
    func_80028428(2, 0x4D, 0x33, 0x80);
    return 1;
}



extern B16_SC01_005_8017ED5C D_800A5E88, D_800A5E98, D_800A5EA8;
extern B16_SC01_005_8017ED5C D_801CE030, D_801CE040, D_801CE050;

s32 func_8017F9F8(s32 a0in) {
    extern s32 func_8017D9A0(void);
    extern void func_8013C964(void);
    extern s32 guess_GetGameVarByte(s32);
    extern s32 func_8001AAA0(s32 arg0);
    extern void func_8001B710(void);
    extern void guess_SetFlatLightOrDefault(s32, void *);
    s32 a0;
    B16_SC01_005_8017ED5C *d;

    a0 = a0in;
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unkD4.val + 0xFC) = 0;
    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0 && KR_AS(s32, func_8017D9A0)((void *)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    }
    if (((Unkstruct_801202A0 *)a0)->unk10A.s >= 0x31) {
        u16 n = CAST_SIGN(u16, a0, 0x106) + 0x10;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = n;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = n;
        if ((s16)n >= 0x100) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = 0xFF;
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = 0xFF;
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.s -= 3;
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        return 0;
    }
    func_8013C964();
    d = &D_800A5E88;
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unkD4.val + 0x108) = 2;
    d[0] = D_801CE030;
    d[1] = D_801CE040;
    d[2] = D_801CE050;
    guess_SetFlatLightOrDefault(0, d);
    guess_SetFlatLightOrDefault(1, d + 1);
    guess_SetFlatLightOrDefault(2, d + 2);
    if (((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk100 != 0x1C) {
        return 1;
    }
    if (guess_GetGameVarByte(0x7E) & 0x20) {
        ((s32 (*)(s32))func_8001AAA0)(0x3D);
        func_8001B710();
    }
    return 1;
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_8014BB24(s32 a0, s32 a1, s32 a2);
extern void func_8014B944(s32 a0, s32 a1, s32 a2);
extern void func_8014B00C(s32 a0);
extern void func_80029344(void);
extern void func_8014BD24(s32 a0, s32 a1);
extern void func_8017FD50(s32 a0);
extern s32 func_801621CC(s32 a0);
extern void func_801622C4(void);

void func_8017FBCC(s32 arg0) {
    s32 addr;
    s32 v0;
    s32 v1;
    s32 t108;
    s32 pad[6];

    addr = (s32)&guess_g_PlayerActor;
    v0 = *(s16 *)(arg0 + 0x10A);
    if (v0 != 0) {
        register s32 zr __asm__("$0");  // !FAKE: pin $0 — REFUSED two zero-register pins in one body (P36 rung B tus10) wall:combine-copy-merge
        v1 = v0 + zr;
        v0 = v1 - 1;
        *(s16 *)(arg0 + 0x10A) = v0;
        v1 = (v0 << 0x10) >> 0x10;
        if (v1 >= 0x40) {
            v1 = *(s16 *)(arg0 + 0x108);
            {
                register s32 zr2 __asm__("$0");  // !FAKE: pin $0 — REFUSED two zero-register pins in one body (P36 rung B tus10) wall:combine-copy-merge
                t108 = v1 + zr2;
            }
            v0 = 0xFF;
            if (v1 != v0) {
                v0 = t108 + 0x11;
                *(s16 *)(arg0 + 0x108) = v0;
                if (((v0 << 0x10) >> 0x10) >= 0x100) {
                    v0 = 0xFF;
                    *(s16 *)(arg0 + 0x108) = v0;
                }
            } else {
                v0 = *(u16 *)(arg0 + 0x106);
                v0 += 0x11;
                *(u16 *)(arg0 + 0x106) = v0;
                if (((v0 << 0x10) >> 0x10) >= 0x100) {
                    *(u16 *)(arg0 + 0x106) = 0xFF;
                }
            }
        } else if (v1 < 0x20) {
            v0 = *(s16 *)(arg0 + 0x106);
            if (v0 != 0) {
                register s32 zr3 __asm__("$0");  // !FAKE: pin $0 — REFUSED two zero-register pins in one body (P36 rung B tus10) wall:combine-copy-merge
                v1 = v0 + zr3;
                v0 = v1 - 0x11;
                *(s16 *)(arg0 + 0x106) = v0;
                if ((v0 << 0x10) < 0) {
                    *(s16 *)(arg0 + 0x106) = 0;
                }
            } else {
                v0 = *(u16 *)(arg0 + 0x108);
                v0 -= 0x11;
                *(u16 *)(arg0 + 0x108) = v0;
                if ((v0 << 0x10) < 0) {
                    *(u16 *)(arg0 + 0x108) = 0;
                }
            }
        } else if (v1 == 0x30) {
            func_8014BB24(addr, 0x3E7, 1);
            func_8014B944(addr, 0x1000000, 1);
            func_8014B00C(8);
            func_80029344();
            func_8014BD24(addr, 0x3E7);
        }
        func_8017FD50(arg0);
        if ((*(s16 *)(arg0 + 0x10A) == 0) && (func_801621CC(8) != 0)) {
            func_801622C4();
        }
    }
}



extern s32 func_80010A08(s32);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern GsOT aFrontOrderingTables[] __asm__("guess_g_FrontOrderingTables"); // Names ledger: config/names.tsv guess_g_FrontOrderingTables

void func_8017FD50(s32 param_1) {
    volatile u16 *pbh;
    u32 *p;
    u32 *r;
    u8 c1, c2;

    pbh = &aD800B9A02;
    p = (u32 *)func_80010A08(0x34);

    ((PTag_8017FD50 *)p)->b.len = 1;
    p[1] = 0xE1000015;
    ((PTag_8017FD50 *)p)->b.addr = ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    p += 2;
    ((PG4_8017FD50 *)p)->tag = 0x08000000;
    ((PG4_8017FD50 *)p)->code = 0x3A;
    c1 = *(u8 *)(param_1 + 0x108);
    ((PG4_8017FD50 *)p)->b1 = c1;
    ((PG4_8017FD50 *)p)->b0 = c1;
    ((PG4_8017FD50 *)p)->g1 = c1;
    ((PG4_8017FD50 *)p)->g0 = c1;
    ((PG4_8017FD50 *)p)->r1 = c1;
    ((PG4_8017FD50 *)p)->r0 = c1;
    c2 = *(u8 *)(param_1 + 0x106);
    ((PG4_8017FD50 *)p)->x2 = -160;
    ((PG4_8017FD50 *)p)->x0 = -160;
    ((PG4_8017FD50 *)p)->x3 = 160;
    ((PG4_8017FD50 *)p)->x1 = 160;
    ((PG4_8017FD50 *)p)->y1 = -120;
    ((PG4_8017FD50 *)p)->y0 = -120;
    ((PG4_8017FD50 *)p)->b3 = c2;
    ((PG4_8017FD50 *)p)->b2 = c2;
    ((PG4_8017FD50 *)p)->g3 = c2;
    ((PG4_8017FD50 *)p)->g2 = c2;
    ((PG4_8017FD50 *)p)->r3 = c2;
    ((PG4_8017FD50 *)p)->r2 = c2;
    ((PG4_8017FD50 *)p)->y3 = 120;
    ((PG4_8017FD50 *)p)->y2 = 120;

    ((PTag_8017FD50 *)p)->b.addr = ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)p;

    r = p + 9;
    p = r;
    ((PTag_8017FD50 *)r)->b.len = 1;
    r[1] = 0xE1000240;
    ((PTag_8017FD50 *)r)->b.addr = ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr;
    ((PTag_8017FD50 *)((u32 *)aFrontOrderingTables[*pbh].unk4.v0.org))->b.addr = (u32)r;
}


void func_8017FF74(s32 a0)
{
    extern void *D_801BBCAC[];
    extern void *D_801BBCC0[];
    extern void *D_801BBCD4[];
    
    s16 field_70;
    void *func_ptr;
    
    field_70 = ((Unkstruct_801202A0 *)a0)->unk70.s;
    
    if (field_70 == 1) goto case_1;
    if (field_70 < 2) goto case_default;
    if (field_70 == 2) goto case_2;
    
case_default:
    func_ptr = D_801BBCAC[((Unkstruct_801202A0 *)a0)->unk2.u];
    goto end;
    
case_1:
    func_ptr = D_801BBCC0[((Unkstruct_801202A0 *)a0)->unk2.u];
    goto end;
    
case_2:
    func_ptr = D_801BBCD4[((Unkstruct_801202A0 *)a0)->unk2.u];
    
end:
    ((void (*)(void))func_ptr)();
}



void func_80180010(s32 param_1)
{
    extern void func_8017FD50(s32);
    extern s32 guess_GetPlayerControlScript(void);
    extern void func_80029514(s32);
    extern void guess_SetGameFlag(s32, s32);
    extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
    extern u8 D_801BBE98[];

    func_8017FD50(param_1);
    if (*(s32 *)(param_1 + 0x1C) != 0) {
        (*(s32 *)(param_1 + 0x1C))--;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80029514(10);
            guess_SetGameFlag(0x125, 0);
            guess_SetGameFlag(0x126, 0);
            guess_SetGameFlag(0x127, 0);
            guess_SetGameFlag(0x128, 0);
            *(u16 *)(param_1 + 0xDE) = 0;
            *(u16 *)(param_1 + 0xDC) = 0;
            func_80178B18(param_1, (s32)D_801BBE98);
            *(s32 *)(param_1 + 0x1C) = 0;
            *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
        }
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8 D_80185E80[];
extern void func_8017FD50(s32);
extern s32 func_800149E0(s32);
extern s32 func_800CF8B4(void);
extern void func_80029514(s32);
extern void guess_SetGameFlag(s32, s32);
extern s32 guess_TestGameFlag(s32);
extern void func_80172F9C(void);
extern void func_80171B10(Unkstruct_80126B58 *a0);
extern void func_80172B14(s16);
extern void func_80172EFC(void);
extern void func_80182324(void);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern void func_80178D18(void);
extern void func_801746A4(void);
extern void func_800D1724(s32);


void func_801800C0(s32 arg0)
{
    s32 s1v;
    s32 v0;
    s16 var;
    s16 var2;
    u16 u0;
    Vec3s sp; // unused

    *(s32*)(arg0 + 0x1c) += 1;
    var = *(s16*)(arg0 + 0x10a);
    if (var != 0) {
        var = var - 1;
        *(s16*)(arg0 + 0x10a) = var;
        if ((var * 0x10000 >> 16) < 0x40) {
            var2 = *(s16*)(arg0 + 0x106);
            if (var2 != 0) {
                var2 = var2 - 8;
                *(s16*)(arg0 + 0x106) = var2;
                if (var2 * 0x10000 < 0) {
                    *(u16*)(arg0 + 0x106) = 0;
                }
            } else {
                u0 = *(u16*)(arg0 + 0x108) - 8;
                *(u16*)(arg0 + 0x108) = u0;
                if ((s16)u0 < 0) {
                    *(u16*)(arg0 + 0x108) = 0;
                }
            }
        }
        func_8017FD50(arg0);
        v0 = 1;
    } else {
        v0 = 0;
    }
    if (v0 == 0 && (func_800149E0(0) & 0x800) != 0 && func_800CF8B4() != 0) {
        if (*(s32*)(arg0 + 0x1c) == 0x8e) {
            guess_g_PlayerModelPtr->head.unk10.w.unk10.u = 0;
        }
        *(u16*)(arg0 + 2) += 2;
        func_80029514(2);
        ((void (*)(u8*))func_800D1724)(D_80185E80);
        return;
    }
    if (guess_TestGameFlag(0x125) & 0xFF) {
        guess_SetGameFlag(0x125, 0);
        func_80172F9C();
    }
    if (guess_TestGameFlag(0x129) & 0xFF) {
        guess_SetGameFlag(0x129, 0);
        guess_SetGameFlag(0x126, 0);
        sp.x = 0x20;
        sp.y = 0;
        sp.z = -0x80;
        ((void (*)(void*, void*))func_80171B10)(&guess_g_PlayerActor, &sp);
    }
    if (!(guess_TestGameFlag(0x126) & 0xFF)) goto block_126;
    switch (*(s16*)(arg0 + 0xdc)) {
    case 0:
        s1v = 0xe00;
        break;
    case 1:
        s1v = 0x180;
        break;
    case 2:
        s1v = 0xfc0;
        break;
    case 3:
        s1v = -1;
        guess_SetGameFlag(0x126, 0);
        break;
    }
    if ((s16)s1v > 0) {
        u0 = *(u16*)(arg0 + 0xde) + 1;
        *(u16*)(arg0 + 0xde) = u0;
        if ((u0 * 0x10000 >> 16) >= 0x10) {
            *(u16*)(arg0 + 0xde) = 0;
            *(u16*)(arg0 + 0xdc) += 1;
        }
        func_80172B14(s1v);
    }
block_126:
    if (guess_TestGameFlag(0x127) & 0xFF) {
        guess_SetGameFlag(0x127, 0);
        func_80172EFC();
    }
    if (guess_TestGameFlag(0x128) & 0xFF) {
        guess_SetGameFlag(0x128, 0);
        func_80182324();
    }
    if (func_801789AC(arg0) != 0) {
        ((void (*)(s32))func_80178D18)(arg0);
        func_801746A4();
        *(s32*)(arg0 + 0x1c) = 0x10;
        *(u16*)(arg0 + 2) += 1;
    }
}


extern u8 D_80185E5C[];
extern void func_80029514(s32);
extern void func_800D1724(s32 a0);

void func_801803AC(s32 arg0) {
    if ((*(s32 *)(arg0 + 0x1c) -= 1) == -1) {
        func_80029514(2);
        ((void (*)(u8 *))func_800D1724)(D_80185E5C);
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_801803F0(s32 arg0) {
    if ((*(s32 *)(arg0 + 0x1c) += 1) == 0x8e) {
        guess_g_PlayerModelPtr->head.unk10.w.unk10.u = 0;
    }
}


void func_8018041C(s32 param_1)
{
    extern void func_8017FD50(s32);
    extern s32 guess_GetPlayerControlScript(void);
    extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
    extern u8 D_801BC348[];

    func_8017FD50(param_1);
    if (*(s32 *)(param_1 + 0x1C) != 0) {
        (*(s32 *)(param_1 + 0x1C))--;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80178B18(param_1, (s32)D_801BC348);
            *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
        }
    }
}











extern void func_8017FD50(s32);
extern s32 func_801789AC(Unkstruct_801202A0 *);
extern void func_80178D18(void);
extern void func_801746A4(void);

void func_8018048C(s32 a0)
{
    s16 var;
    s16 var2;
    u16 u0;
    s32 v0;

    var = *(s16 *)(a0 + 0x10a);
    if (var != 0) {
        var -= 1;
        *(s16 *)(a0 + 0x10a) = var;
        if ((var * 0x10000 >> 16) < 0x40) {
            var2 = *(s16 *)(a0 + 0x106);
            if (var2 != 0) {
                var2 -= 8;
                *(s16 *)(a0 + 0x106) = var2;
                if (var2 * 0x10000 < 0) {
                    *(u16 *)(a0 + 0x106) = 0;
                }
            } else {
                u0 = *(u16 *)(a0 + 0x108) - 8;
                *(u16 *)(a0 + 0x108) = u0;
                if ((s16)u0 < 0) {
                    *(u16 *)(a0 + 0x108) = 0;
                }
            }
        }
        func_8017FD50(a0);
    }
    v0 = func_801789AC(a0);
    if (v0 != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        func_801746A4();
        *(s32 *)(a0 + 0x1c) = 0x10;
        *(u16 *)(a0 + 2) += 1;
    }
}


extern u8 D_80185E38[];
extern void func_800D1724(s32 a0);

#define SHARED_FN func_80180564
#include "../shared/ov/cls_b23492af13f5.h"
#undef SHARED_FN


#include "../shared/ov/func_801805A0__76785405.h"

extern s32 func_8017DAAC(s32 a0, s32 a1);
    void func_801805A8(void) {
        ((void (*)(s32, s32))func_8017DAAC)(0x3, 0);
    }


extern s32 func_8017DAAC(s32 a0, s32 a1);

void func_801805CC(void) {
    func_8017DAAC(0x3, 0x2);
}


extern s32 func_8017DAAC(s32 a0, s32 a1);
    void func_801805F0(void) {
        ((void (*)(s32, s32))func_8017DAAC)(0x4, 0);
    }


s32 func_80180614(s32 a0) {
    if (CAST_SIGN(s16, a0, 0x10A) != 0) {
        u16 next = CAST_SIGN(u16, a0, 0x106) - 0x10;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = next;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = next;
        if ((s16)next < 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = 0;
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.u = ((Unkstruct_801202A0 *)a0)->unk10A.u - 3;
        return 0;
    }
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unkD4.val + 0xFC) = 1;
    return 1;
}


extern void guess_RequestSound(s32 a0, s32 a1);

s32 func_80180674(s32 a0) {
    s16 v = ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk104;
    if (v != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk104 = 0;
        guess_RequestSound(0x45F, 0);
    }
    return v;
}


s32 func_801806B8(s32 a0) {
    if (CAST_SIGN(s16, a0, 0x10A) != 0) {
        u16 next = CAST_SIGN(u16, a0, 0x106) - 0x10;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = next;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = next;
        if ((s16)next < 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk106 = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk108 = 0;
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.u = ((Unkstruct_801202A0 *)a0)->unk10A.u - 3;
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_8017FF74.unk100 = 0;
    return 1;
}


#include "../shared/ov/func_80180710__d000df43.h"

extern s16 func_8017DA9C(void);

s32 func_80180734(s32 a0) {
    if ((s16) func_8017DA9C() < 0x100) {
        return 1;
    }
    *(u16 *)(a0 + 0x100) = func_8017DA9C() & 0xFF;
    return 0;
}


extern s16 func_8017DA9C(void);

s32 func_8018078C(s32 a0) {
    s16 v1;

    v1 = func_8017DA9C();
    if (v1 != 0) {
        *(s16 *)(*(s32 *)(a0 + 0xD4) + 0x108) = v1 - 1;
        return 0;
    }
    return 1;
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

#define SHARED_FN func_801807D8
#include "../shared/ov/cls_96285e577515.h"
#undef SHARED_FN


#include "../shared/ov/func_801807E8__e97c73bd.h"


#include "../shared/ov/func_80180800__76785405.h"

extern s32 guess_AllocModelObject(void);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern s32 guess_GetStoryProgress(void);
extern s16 D_80078E92;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_8014BB24(s32 a0, s32 a1, s32 a2);
extern void func_8014B944(s32 a0, s32 a1, s32 a2);
extern void func_8014B034(s32 a0);
extern void func_80029344(void);
extern void func_8014BD24(s32 a0, s32 a1);
extern void func_8017FD50(s32 a0);

void func_80180808(s32 a0) {
    s32 p0;
    s32 v1;
    s32 s0;
    s32 addr;

    p0 = guess_AllocModelObject();
    *(s32 *)(a0 + 0x20) = p0;
    addr = (s32)&guess_g_PlayerActor;
    if (p0 != 0) {
        func_8001C2C4(p0);
        v1 = guess_GetStoryProgress();
        if (v1 >= 5 && v1 != 0x294) goto skip;
        if (v1 < 5) goto armA;
        goto armB;
    armA:
        *(s16 *)(a0 + 0x70) = 1;
        goto common;
    armB:
        *(s16 *)(a0 + 0x70) = 2;
        s0 = 0xAC8 - D_80078E92;
        func_8014BB24(addr, 0x3E7, 1);
        func_8014B944(addr, 0x1000000, 1);
        func_8014B034(s0);
        func_80029344();
        func_8014BD24(addr, 0x3E7);
    common:
        *(s16 *)(a0 + 0x10A) = 0x60;
        *(s16 *)(a0 + 0x106) = 0xFF;
        *(s16 *)(a0 + 0x108) = 0xFF;
        func_8017FD50(a0);
    skip:
        *(u16 *)(a0 + 2) += 1;
    }
}


extern s32 guess_GetPlayerControlScript(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern u8 D_801BBC4C[];

void func_80180908(a0)
s32 a0;
{
    if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    } else {
        if (guess_GetPlayerControlScript() == 0) {
            func_80178B18(a0, &D_801BBC4C);
            ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
        }
    }
}


extern void func_8017FBCC(s32 arg0);
extern void func_8017FD50(s32 a0);
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern void func_80178D18(void);
extern void func_801746A4(void);

void func_80180974(s32 a0)
{
    s32 v0;

    if (*(s16 *)(a0 + 0x100) == 0) {
        ((void (*)())func_8017FBCC)();
    } else {
        func_8017FD50(a0);
    }
    v0 = func_801789AC(a0);
    if (v0 != 0) {
        ((void (*)(s32))func_80178D18)(a0);
        func_801746A4();
        *(s32 *)(a0 + 0x1c) = 0x10;
        *(u16 *)(a0 + 2) = *(u16 *)(a0 + 2) + 1;
    }
}


extern u8 D_80185E38[];
extern void func_800D1724(s32 a0);

#define SHARED_FN func_801809F4
#include "../shared/ov/cls_b23492af13f5.h"
#undef SHARED_FN


#include "../shared/ov/func_80180A30__76785405.h"


extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);


void func_80180A38(s32 a0)
{
    struct S8012C658 sp;

    sp.unk6.s = 0x1D9;
    sp.unkC.s = 0x800;
    sp.unk2.s = -0x82;
    sp.unkA.s = 0;
    sp.unk8.s = 0;
    sp.unk10 = 0;
    sp.unkE.s = 0;
    sp.unk0.s = 0;
    sp.unk4.s = -0x140;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = func_8012C51C(&sp, a0);

    sp.unk6.s = 0x1DA;
    sp.unk4.s = -0x180;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = func_8012C51C(&sp, a0);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = 0x88;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = 0x60;
}




extern s32 D_801CDED4;
    s32 func_80180AD0(void) {
        return (u32)(D_801CDED4 ^ 1) != 0;
    }




void func_80180AE8(param_1)
s32 param_1;
{
    *(u16 *)(*(s32 *)(param_1 + 0xd0) + 0x2) += 1;
}


#include "../shared/ov/func_80180B04__ff05b638.h"


#include "../shared/ov/func_80180B14__7ab3d5f0.h"


void func_80180B24(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0xd0) + 0xfc) = 1;
    }


void func_80180B34(void *a0) {
        *(short *)(*(int *)((char *)a0 + 0xd0) + 0xfc) = 2;
    }


extern void func_800D0C48(s32 arg);
#define SHARED_FN func_80180B44
#include "../shared/ov/cls_42ed21e35548.h"
#undef SHARED_FN



extern void (*D_801BC7A4[])(void);

void func_80180B64(void *a0) {
    D_801BC7A4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_801BC7B4[])(void);

void func_80180BA0(void *a0) {
    D_801BC7B4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

s32 func_80180BDC(Unkstruct_801202A0 *a0) {
    s16 *p;
    s32 v;

    p = CAST_SIGN(s16 *, (u8 *)a0, 0xCC);
    if (p == 0) {
        return 0;
    }
    if (a0->unk1C.s == 0) {
        v = *p++;
        if (v == 0) {
            /* §263: the target's `jal func_8012B200` delay slot is a bare `nop`,
             * with NO `addu $a0,$s1,$zero` anywhere on this path -- the call takes
             * NO argument here. Spelled through a cast so the fleet-wide
             * `func_8012B200(u8 *)` prototype stays untouched (house idiom, cf.
             * `((void (*)(void))guess_ApplyAccelAndVelocity)();` in src/shared/engine_core.h). */
            ((void (*)(void))func_8012B200)();
            return 0;
        }
        a0->unk1C.s = v;
        ((Unkstruct_8001C9D0 *)a0->unk20.val)->head.unk10.w.unk12.u = *(u16 *)p;
        p++;
        *(s16 *)((u8 *)a0 + 0xE6) = *(u16 *)p;
        p++;
        guess_UpdateActorModelMatrix(a0);
        a0->unkCC.val = (s32)p;
    }
    /* LOAD-BEARING zero-byte fence (§5a / §34 toolkit) -- do not delete.
     * Without it reorg's `fill_eager_delay_slots` steals this join block's head
     * insn (`addu $a0,$s1,$zero`, the guess_SetVelocityXZFromLocal arg copy sched1 hoisted here,
     * §193-D/§201-C) into the `bnez` delay slot above and redirects the branch
     * past the now-redundant `lw $v0,0x1C($s1)` -- 2 mismatches (branch offset
     * 0x16 vs 0x14 + a stolen slot the target leaves `nop`). An ASM_INPUT insn at
     * the head of the thread makes reorg.c `stop_search_p` halt the filler. */
    __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:dbr-delay-fill
    a0->unk1C.s -= 1;
    guess_SetVelocityXZFromLocal(a0, (u8 *)a0 + 0xDC);
    guess_ApplyAccelAndVelocity(a0);
    return 1;
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);
extern s32 D_801C6B18;
extern s32 D_801BC4A0;

void func_80180C98(s32 param_1) {
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 != 0) {
        guess_InitModelObject(v0, (s32)&D_801C6B18);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0;
        guess_StartActorSequence(param_1, &D_801BC4A0);
        func_80143994(param_1, 0x3000);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = ((Unkstruct_801202A0 *)param_1)->unk2.s + 1;
    }
}


#include "common.h"

extern u8 D_801BC6C8[];

void func_80180D10(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = D_801BC6C8;
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    }
}


#include "common.h"

#include "../shared/ov/func_80180D48__2a146fff.h"


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void *D_801BC78C[];

void func_80180D9C(s32 a0) {
    s16 temp;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        return;
    }
    temp = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (temp == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        return;
    }
    temp = temp - 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC78C[((Unkstruct_801202A0 *)a0)->unkFC.s]);
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
}


extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);

void func_80180E24(s32 param_1)
{
    extern s32 D_801C97C0[];
    extern u8 D_801BC578[];
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 != 0) {
        guess_InitModelObject(v0, (s32)D_801C97C0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = 0;
        guess_StartActorSequence(param_1, D_801BC578);
        func_80143994(param_1, 0x3000);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
    }
}


extern s32 D_801BC718;

void func_80180E9C(void *arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->unk1C.s) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s -= 1;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unkCC.val = &D_801BC718;
        ((Unkstruct_801202A0 *)arg0)->unk2.u += 1;
    }
}


extern s32 func_80180BDC(Unkstruct_801202A0 *a0);
extern u8 D_801BC5E0[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

#define SHARED_FN func_80180ED4
#include "../shared/ov/cls_dd728b155515.h"
#undef SHARED_FN


extern void *D_801BC798[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80180F28(s32 a0) {
    s16 temp;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        return;
    }
    temp = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (temp == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        return;
    }
    temp = temp - 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC798[((Unkstruct_801202A0 *)a0)->unkFC.s]);
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
}


void func_80180FB0(s32 param_1)
{
    extern u8 D_801BC578[];
    extern u8 D_801BC764[];
    s32 v1;

    guess_StartActorSequence(param_1, D_801BC578);
    v1 = CAST_SIGN(u16, param_1, 2);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801BC764;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = v1 + 1;
}


extern s32 func_80180BDC(Unkstruct_801202A0 *a0);
extern u8 D_801BC5F8[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80180FFC(s32 a0) {
    s32 v0;
    v0 = func_80180BDC(a0);
    if ((v0 << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, &D_801BC5F8);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
    CAST_SIGN(u16, a0, 2) += 1;
}


extern u8 D_801BC680[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80181054(s32 a0) {
    s32 v0;
    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 == -1) {
        guess_StartActorSequence(a0, &D_801BC680);
        CAST_SIGN(u16, a0, 2) += 1;
    }
}


#include "../shared/ov/func_801810AC__274a42ec.h"


extern void *D_801BC798[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80181100(s32 a0) {
    s16 temp;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        return;
    }
    temp = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (temp == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        return;
    }
    temp = temp - 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC798[((Unkstruct_801202A0 *)a0)->unkFC.s]);
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80181188(s32 param_1)
{
    extern u8 D_801BC578[];
    extern u8 D_801BC778[];
    s32 v1;

    guess_StartActorSequence(param_1, D_801BC578);
    v1 = CAST_SIGN(u16, param_1, 2);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = (s32)D_801BC778;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = v1 + 1;
}


extern s32 func_80180BDC(Unkstruct_801202A0 *a0);
extern u8 D_801BC5E0[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

#define SHARED_FN func_801811D4
#include "../shared/ov/cls_dd728b155515.h"
#undef SHARED_FN


extern void *D_801BC798[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80181228(a0)
s32 a0;
{
    s16 temp;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        return;
    }
    temp = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (temp == 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        return;
    }
    temp = temp - 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = temp;
    if ((temp << 16) != 0) {
        return;
    }
    guess_StartActorSequence(a0, D_801BC798[((Unkstruct_801202A0 *)a0)->unkFC.s]);
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_GetGameVarByte(s32 arg);
extern void func_8018203C(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_801820F8(s32 a0);
extern s32 func_8001D074(s32 a0, s32 a1);
extern void func_8001CBDC(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_8001C1E4(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void MoveImage(void *a0, s32 a1, s32 a2);

extern s32 D_801C339C[];
extern u8 D_801CD9C0[];
extern u8 D_801CDA10[];
extern u8 D_801C39E0[];
extern u8 D_801B91B4[];
extern u8 D_801B9C74[];
extern u16 D_801C3930[];
extern u8 D_801C3A04[];
extern u8 D_801C3A30[];
extern u16 D_801C3708[];
extern s32 D_801C3728[];
extern u8 D_800B9ABF, D_800B9AC0, D_800B9AC1;
extern u8 D_800B9B10, D_800B9B11, D_800B9B12, D_800B9B13, D_800B9B14, D_800B9B15;

void func_801812B0(s32 a0) {
    s16 rect[4];
    s32 p0;
    s32 p1;
    u8 *bp;
    u16 *wp;
    s16 n;
    u8 c;
    u8 t;

    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        if ((((Unkstruct_801202A0 *)a0)->unk20.p = guess_AllocModelObject()) == 0) {
            return;
        }
        n = (CAST_SIGN(u16, a0, 0x70) -= 1);
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, D_801C339C[n]);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = guess_GetGameVarByte(((Unkstruct_801202A0 *)a0)->unk70.s + 0x63) & 0x20;
        *(u8 **)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = D_801CD9C0;
        func_8018203C(a0, ((Unkstruct_801202A0 *)a0)->unk10A.s != 0);
        guess_StartActorSequence(a0, D_801CDA10);
        func_801820F8(a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    }

    if (((Unkstruct_801202A0 *)a0)->unkD8.val == 0) {
        p0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
        ((Unkstruct_801202A0 *)a0)->unkD8.val = p0;
        if (p0 == 0) {
            return;
        }
        func_8001CBDC(p0, (s32)D_801C39E0, 0x3E0, 0x100);
        ((Unkstruct_800B5BD8 *)p0)->head.unk24.b.unk27.u = 0x8C;
        CAST_ALIAS(s16, p0, 0x8) = -1;
        ((Unkstruct_800B5BD8 *)p0)->head.unk8.w.unkA.u = 0x59;
    }

    if (((Unkstruct_801202A0 *)a0)->unk10A.s == 0) {
        if (((Unkstruct_801202A0 *)a0)->unkD0.val == 0) {
            if ((((Unkstruct_801202A0 *)a0)->unkD0.val = guess_AllocModelObject()) == 0) {
                return;
            }
            p1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
            func_8001C810(p1, (s32)D_801B91B4);
            func_8001C1E4(p1, ((Unkstruct_801202A0 *)a0)->unk20.p);
            ((Unkstruct_8001C9D0 *)p1)->head.unk2C.u |= 0x10;
            CAST_WIDTH(u32, p1, 0x4) |= 0x70000000;
            ((Unkstruct_8001C9D0 *)p1)->head.unk8.w.unkA.u = 0;
            CAST_ALIAS(s16, p1, 0xC) = -8;
        }
        if (((Unkstruct_801202A0 *)a0)->unkD4.p == 0) {
            p0 = guess_AllocModelObject();
            ((Unkstruct_801202A0 *)a0)->unkD4.p = p0;
            if (p0 == 0) {
                return;
            }
            func_8001C810(p0, (s32)D_801B9C74);
            func_8001C1E4(p0, ((Unkstruct_801202A0 *)a0)->unk20.p);
            ((Unkstruct_8001C9D0 *)p0)->head.unk2C.u |= 0x10;
            CAST_WIDTH(u32, p0, 0x4) |= 0x8040;
            ((Unkstruct_8001C9D0 *)p1)->head.unk8.w.unkA.u = 0;
            CAST_ALIAS(s16, p0, 0xC) = -4;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk102 = 0;
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unkD8.val + 0x4) |= 0x80000000;
    } else {
        s32 g = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk102 = D_801C3930[((Unkstruct_801202A0 *)a0)->unk70.s];
        ((Unkstruct_8001C9D0 *)g)->head.unk18.w.unk18.u = 0x1800;
        CAST_WIDTH(s16, g, 0x1C) = 0x1800;
        ((Unkstruct_8001C9D0 *)g)->head.unk18.w.unk1A.u = 0x1800;
    }

    c = D_801C3A04[((Unkstruct_801202A0 *)a0)->unk70.s];
    bp = &D_801C3A30[c * 6];
    ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk100 = c;

    t = *bp++;
    D_800B9ABF = t;
    D_800B9B10 = t;
    t = *bp++;
    D_800B9AC0 = t;
    D_800B9B11 = t;
    t = *bp++;
    D_800B9AC1 = t;
    D_800B9B12 = t;
    D_800B9B13 = *bp++;
    D_800B9B14 = *bp++;
    D_800B9B15 = *bp++;

    wp = &D_801C3708[(CAST_SIGN(u16, a0, 0x100) & 6) * 2];
    rect[0] = *wp++;
    rect[1] = *wp++;
    rect[2] = 0x50;
    rect[3] = 0xC8;
    MoveImage(rect, 0x380, 0x100);
    rect[0] = *wp++;
    rect[1] = *wp++;
    rect[2] = 0x100;
    rect[3] = 1;
    MoveImage(rect, 0x100, 0x1E0);

    guess_AllocRenderWorkRecord(D_801C3728[((Unkstruct_801202A0 *)a0)->unk70.s]);
    CAST_SIGN(u16, a0, 0x2) += 1;
}


extern s32 D_801C37D4[];

void func_8018165C(s32 a0) {
    s32 trig;
    s32 held;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        trig = 0;
    } else {
        trig = func_800149E0(0);
        held = func_80014B10(0);
    }
    func_80181B00(a0);
    func_801820F8(a0);
    if (CAST_SIGN(s16, a0, 0x108) == 0) {
        if (((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0 == 0) {
            if (trig & 0x10) {
                ((Unkstruct_801202A0 *)*(s32 *)(a0 + 0x64))->extD.kSC01_005_8017FF74.unk104 = 1;
            } else if (trig & 0x20) {
                ((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0 = guess_OpenTextWindow(D_801C37D4[((Unkstruct_801202A0 *)a0)->unk70.s]);
            }
        } else if (guess_GetTextWindowResult(((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0) != 0) {
            guess_CloseTextWindow(((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0);
            ((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0 = 0;
        }
    }
    switch (CAST_SIGN(s16, a0, 0x108)) {
    case 1:
        held = ((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk108 = 0;
        if (held != 0) {
            guess_CloseTextWindow(held);
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        break;
    }
}


extern void func_80181B00(s32 a0);
extern void func_801820F8(s32 a0);

void func_80181784(s32 a0)
{
    register s32 iVar1 __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    s32 iVar2;
    s32 tmp;
    s32 pad[4];

    func_80181B00(a0);
    func_801820F8(a0);

    iVar1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    iVar2 = CAST_SIGN(s16, iVar1, 0x10);
    if (iVar2 != 0) {
        tmp = iVar2;
        __asm__ __volatile__("" : "=r"(tmp) : "0"(tmp));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        if (iVar2 < 0) {
            tmp += 0x80;
            ((Unkstruct_8001C9D0 *)iVar1)->head.unk10.w.unk10.u = (s16)tmp;
            if (0 < tmp * 0x10000) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            }
        } else {
            tmp -= 0x80;
            ((Unkstruct_8001C9D0 *)iVar1)->head.unk10.w.unk10.u = (s16)tmp;
            if (tmp * 0x10000 < 0) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            }
        }
        iVar1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    }

    iVar2 = CAST_SIGN(s16, iVar1, 0x12);
    if (iVar2 != 0) {
        tmp = iVar2;
        __asm__ __volatile__("" : "=r"(tmp) : "0"(tmp));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
        if (iVar2 < 0) {
            tmp += 0x80;
            ((Unkstruct_8001C9D0 *)iVar1)->head.unk10.w.unk12.u = (s16)tmp;
            if (tmp * 0x10000 < 1) {
                goto skip2;
            }
        } else {
            tmp -= 0x80;
            ((Unkstruct_8001C9D0 *)iVar1)->head.unk10.w.unk12.u = (s16)tmp;
            if (-1 < tmp * 0x10000) {
                goto skip2;
            }
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
    }
skip2:
    if (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x50;
        CAST_SIGN(u16, a0, 0x2) += 1;
    }
    
}


extern void func_801820F8(s32 a0);
extern s32 guess_GetGameVarByte(s32 arg);
extern void func_800291A0(s32 a0, s32 a1);
extern void func_800D0C48(s32 a0);
extern void func_8018203C(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80181B00(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80016450(s32 a0, s32 a1);
extern u8 D_801CDA10[];
extern u16 D_801C3930[];
extern u16 D_801C3988[];

void func_80181894(s32 a0) {
    s32 p1;
    s32 p2;
    s32 n;
    s32 v;

    p1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    p2 = ((Unkstruct_801202A0 *)a0)->unkD4.p;
    func_801820F8(a0);
    n = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = n;
    if (n != 0) {
        if (n == 0x40) {
            guess_RequestSound(0xC86, 0);
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x40) {
            *(u16 *)(p1 + 8) += 0xC;
            *(u16 *)(p1 + 0xC) -= 0x10;
            *(u16 *)(p1 + 0x12) += 0x60;
            *(u16 *)(p1 + 0x10) += 0x20;
            if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x30) {
                ((Unkstruct_801202A0 *)p2)->unk8.i.lo -= 0x18;
                *(u16 *)(p1 + 0xC) += 0x18;
                CAST_WIDTH(u16, p2, 0x14) += 0x80;
                if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x20) {
                    v = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u + 0x80;
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = v;
                    if ((s16)v >= 0x1801) {
                        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = (0x1800);
                    }
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) =
                        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u;
                }
            }
        }
    } else {
        *(u16 *)p1 = 0;
        ((Unkstruct_801202A0 *)p2)->unk0 = 0;
        func_800291A0(((Unkstruct_801202A0 *)a0)->unk70.s + 0x63,
                      (guess_GetGameVarByte(((Unkstruct_801202A0 *)a0)->unk70.s + 0x63) | 0x20) & 0xFF);
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0x1B) {
            func_800D0C48(1);
        }
        func_8018203C(a0, 1);
        guess_StartActorSequence(a0, D_801CDA10);
        func_801820F8(a0);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk102 = D_801C3930[((Unkstruct_801202A0 *)a0)->unk70.s];
        *(u16 *)(a0 + 0xFA) = D_801C3988[((Unkstruct_801202A0 *)a0)->unk70.s];
        func_80181B00(a0);
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unkD8.val + 4) &= 0x7FFFFFFF;
        CAST_SIGN(u16, a0, 2) += 1;
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x14) {
        s32 p;
        v = 0x13 - ((Unkstruct_801202A0 *)a0)->unk1C.s;
        p = v * 16;
        if ((s16)(v * 16) >= 0x100) {
            p = 0xFF;
        }
        func_80016450((u8)p, 0);
    }
}


#include "common.h"

extern s32 func_800149E0(s32 a0);
extern s32 func_80014B10(s32 a0);
extern void func_8018203C(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_801820F8(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8012B260(Unkstruct_801202A0 *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_8004974C(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern u8 D_801CDA10[];
extern s16 D_801C3880[];
extern s16 D_801C38D8[];

void func_80181B00(s32 a0) {
    s32 m[8];
    u16 sv[4];
    s32 trig;
    s32 held;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0 && CAST_SIGN(u16, a0, 0x2) == 1) {
        trig = func_800149E0(0);
        held = func_80014B10(0);
    } else {
        trig = 0;
        held = 0;
    }

    if (((Unkstruct_801202A0 *)a0)->unk10A.s == 0) {
        if (held & 0x1000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += 0x40) > 0x300) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x300;
            }
        }
        if (held & 0x4000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x40) < -0x300) {
                CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x10) = -0x300;
            }
        }
        if (held & 0x8000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u -= 0x40) < -0x300) {
                CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x12) = -0x300;
            }
        }
        if (held & 0x2000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x40) > 0x300) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0x300;
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 != 0 &&
            ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0 || ((Unkstruct_801202A0 *)a0)->unk98.s == 0)) {
            func_8018203C(a0, 1);
            guess_StartActorSequence(a0, D_801CDA10);
            func_801820F8(a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 = 0;
        }
        if (held & 0x1000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += 0x40) > 0x380) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0x380;
            }
        }
        if (held & 0x4000) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x40) < -0x380) {
                CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x10) = -0x380;
            }
        }
        if (held & 0x8000) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u -= 0x40;
        }
        if (held & 0x2000) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x40;
        }
        if (held & 0xC) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u += 0x80) > 0x1800) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1800;
            }
        }
        if (held & 0x3) {
            if ((s16)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u -= 0x80) < 0x1000) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x1000;
            }
        }
        if ((trig & 0x80) && ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 == 0) {
            s16 snd;
            func_8018203C(a0, 2);
            guess_StartActorSequence(a0, D_801CDA10);
            func_801820F8(a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 = 1;
            snd = D_801C3880[((Unkstruct_801202A0 *)a0)->unk70.s];
            if (snd != 0) {
                guess_RequestSound((u16)snd, 0);
            }
        }
        if ((trig & 0x40) && ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 == 0) {
            s16 snd;
            func_8018203C(a0, 3);
            guess_StartActorSequence(a0, D_801CDA10);
            func_801820F8(a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk106 = 1;
            snd = D_801C38D8[((Unkstruct_801202A0 *)a0)->unk70.s];
            if (snd != 0) {
                guess_RequestSound((u16)snd, 0);
            }
        }
        if (trig & 0x100) {
            *(s32 *)(((Unkstruct_801202A0 *)a0)->unkD8.val + 0x4) ^= 0x80000000;
        }
    }

    {
        s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u = CAST_WIDTH(s16, p, 0x1C) = ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u;
    }
    RotMatrixYXZ((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10), (void *)m);
    func_8004974C((void *)m, (void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
    sv[0] = 0;
    sv[1] = (((Unkstruct_801202A0 *)a0)->extD.kSC01_005_80182000.unk102 * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
    sv[2] = 0;
    ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34), (void *)sv, (void *)sv);
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = -sv[0];
    CAST_ALIAS(s16, a0, 0xA) = (*(u16 *)(a0 + 0xFA) - 0x400) - sv[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = -sv[2];
    func_8012B260(a0);
}



extern void (*D_801C3A5C[])(void);

void func_80182000(void *a0) {
    D_801C3A5C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u8 D_801CDA10[];
extern s32 D_801C36F8[];
extern s32 D_801CDD30;
extern u8 D_811CDE20[];

void func_8018203C(s32 a0, s32 a1) {
    u32 *d;
    s32 *p;
    u16 *dh;
    u16 *sh;
    s32 mask;
    s32 *elseVal;
    u8 *ifVal;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = a1;
    p = *(s32 **)(D_801C36F8[(s16)a1] + (((Unkstruct_801202A0 *)a0)->unk70.s) * 4);
    d = (u32 *)D_801CDA10;
    if (*p != 0) {
        mask = 0x1000000;
        elseVal = &D_801CDD30;
        ifVal = D_811CDE20;
        sh = (u16 *)((u8 *)p + 6);
        dh = (u16 *)((u8 *)d + 6);
        do {
            if (!(*p & mask)) {
                *d = (u32)elseVal;
            } else {
                *d = (u32)ifVal;
            }
            d += 2;
            dh[-1] = sh[-1];
            p += 2;
            dh[0] = sh[0];
            sh += 4;
            dh += 4;
        } while (*p != 0);
    }
    *d = 0;
    *(s16 *)((u8 *)d + 4) = -1;
    *(s16 *)((u8 *)d + 6) = 0;
}



extern s32 D_801C36F8[];
extern s32 D_801CDD30;
extern s32 D_801CDE20;
extern s32 D_801C339C[];
extern u8 D_801CD9C0[];

void func_801820F8(s32 a0) {
    s32 *dst = (s32 *)D_801CD9C0;
    s32 k = ((Unkstruct_801202A0 *)a0)->unk70.s;
    s32 m = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    s32 *src = (s32 *)D_801C339C[k];
    s32 base = *(s32 *)(D_801C36F8[m] + k * 4);
    struct Vec *pd12;
    Unkstruct_8013B83C *pd8;
    u8 *t0;
    u8 *t1;
    s32 cond;

    base += ((Unkstruct_801202A0 *)a0)->unk94.s * 8;
    base = *(s32 *)base;
    cond = base & 0x1000000;
    if (cond == 0) {
        pd12 = (struct Vec *)&D_801CDD30;
        t0 = (u8 *)base;
    } else {
        pd8 = (Unkstruct_8013B83C *)&D_801CDE20;
        t1 = (u8 *)(base & 0xFEFFFFFF);
    }
    while (*src != 0) {
        if (cond == 0) {
            if ((u16)(*(u16 *)(t0 + 2) + 0x1FF) < 0x3FF) {
                *dst++ = *src;
                *pd12 = *(struct Vec *)t0;
                pd12++;
            }
        } else {
            *dst++ = *src;
            *pd8 = *(Unkstruct_8013B83C *)t1;
            pd8++;
        }
        src++;
        t0 += 12;
        t1 += 8;
    }
    *dst = 0;
}


extern void func_80016450(s32 a0, s32 a1);

void func_80182240(s32 a0) {
    s32 v;
    s32 t;

    v = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    t = v + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t < 0x13) {
        s32 p;

        v = 0x13 - t;
        p = v * 16;
        if ((s16)(v * 16) >= 0x100) {
            p = 0xFF;
        }
        func_80016450((u8)p, 0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
    }
}


void func_801822B0(void *a0) {
    extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    u16 *p0 = CAST_SIGN(u16 *, (s32)a0, 0xD0);
    u16 *p1 = CAST_SIGN(u16 *, (s32)a0, 0xD4);
    u16 *p2 = CAST_SIGN(u16 *, (s32)a0, 0xD8);
    if (p0 != 0) {
        *p0 = 0;
    }
    if (p1 != 0) {
        *p1 = 0;
    }
    if (p2 != 0) {
        *p2 = 0;
    }
    if (((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0 != 0) {
        guess_CloseTextWindow(((Unkstruct_801202A0 *)a0)->extE.kSC01_005_80182000.unkB0);
    }
    guess_FreeActor(a0);
}


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern SVECTOR D_80126B30;
extern void func_8017303C(void *);
extern s32 func_80174650(Unkstruct_80126B58 *_arg0);
void func_80182324(void) {

    extern u8 D_801CA6EC[];
    func_8017303C((void *)D_801CA6EC);
    D_80126B30.vx = 0;
    func_80174650((s32)&guess_g_PlayerActor);
}






