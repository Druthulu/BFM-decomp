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
extern u8 D_8018DF10;
extern u8 D_8018DE80;
extern u8 D_8018DE5C;
extern u8 D_8018DE38;
extern u8 D_8018DEEC;
extern u8 D_8018DEC8;
extern u8 D_8018DEA4;
extern u8 D_8018DE14;
extern void func_80145934(void);
extern u8 D_8018DFA0;
extern u8 D_8018DF7C;
extern u8 D_8018DF58;
extern u8 D_8018DF34;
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
extern unsigned char D_8018D398[];
extern unsigned char D_8018D3C8[];
extern unsigned char D_8018D418[];
extern unsigned char D_8018D448[];
extern unsigned char D_8018D478[];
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
extern void (*D_8018D4C8[])(void *);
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
extern s32 D_8018D590[];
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
extern u8 D_8018D618[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8018D620;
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
extern int D_801EA340;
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
extern s32 D_801EA344;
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
extern s32 D_8018D650;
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
extern void (*D_8018D6F8[])(void);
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
extern void (*D_8018D71C[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018D70C;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018D730[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018D73C[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018D74C[])(void);
extern void func_80152698(Unkstruct_80126B58 *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018D764[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018D754;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_8018D778[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018D794[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018D784;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018D7A8[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018D7BC[])(void);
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
extern s32 D_8018D7D0;
extern void (*D_8018D7F8[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018D7D8;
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
extern int (*D_8018D844[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_8018D848[])(void);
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
extern unsigned short D_8018DCAC[];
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
extern void (*D_8018DCBC[])(void);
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
extern int D_801EA378;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018DCE4[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018DCC4;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_8018DCD4;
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
extern void (*D_8018DD24[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018DD2C[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8018DCF8;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8018DD38[])(void);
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
extern u8 D_8018DD08;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801EA380;
extern s32 D_801EA38C;
extern s32 D_801EA390;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018DD74[])(s32 *);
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
extern s32 D_8018DD48[];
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
extern s32 D_801EA388;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_8018DFC4[])(void);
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
extern char D_8018DDE4[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_8018E068[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018E1BC[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018DFD8;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_8018E1C4[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_8018DFE8;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_8018E008;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018E1CC[])(void);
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
extern void (*D_8018E1F4[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8018E200[])(void);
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
extern void (*D_8018E074[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_8018E2A4;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018D388[];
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
extern unsigned char D_8018E2B8[];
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
extern s8 D_8018E2F4[];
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
extern u16 D_8018E33C;
extern u16 D_8018E33E;
extern u16 D_8018E340;
extern s32 D_8018E344;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018E34C;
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
extern int D_8018E058;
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
extern void func_8015FAAC(Unkstruct_80126B58 *a0);
extern void func_8015FA78(s32 *a0);
extern s32 func_801612B8(void *a0, s32 a1);
extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void func_8015FAE8(void *arg0);
extern void func_8015FCC8(void *param_1);
extern unsigned int D_8018E3D0[];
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
extern void (*D_8018E480[])(void);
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
extern u16 D_8018E4B0[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018E514;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801EA398[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018E538[])(void);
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
extern int D_801EA3F0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018E580[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018E570;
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
extern char D_801E99A4[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018E588[])(void);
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
extern void (*D_8018E5DC[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018E5A4;
extern s16 D_8018E5D8;
extern s16 D_8018E5D6;
extern s16 D_8018E5D4;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018E5E8[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801EA450;
extern u8 D_801EA451;
extern u8 D_801EA452;
extern u8 D_801EA453;
extern u8 D_801EA454;
extern u8 D_801EA455;
extern u8 D_801EA456;
extern u8 D_801EA457;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018E5F8[])(void);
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
extern s32 D_801EA490;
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
extern void (*D_8018E63C[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018E6B8[];
extern s32 D_8018E6D8[];
extern u8 D_8018E754[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018E774[];
extern u8 D_8018E794[];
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
extern void (*D_8018E830[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018E8AC[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801E99B4;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018E8B8[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018E8C0[])(void);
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
extern void (*D_8018E988[])(void);
extern void func_80166618(void *a0);
extern void (*D_8018E998[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018E9A8[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018E9B4[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018E914[];
extern u8   D_8018E928[];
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
extern void (*D_8018E9CC[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018E9D4[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018E9DC[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018E9E4[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018E9EC[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018E9F4[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018E9FC[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8018EAB0[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018EAB8[])(void);
extern void func_80169F00(void *a0);
extern char D_8018EA68[];
extern char D_8018EA28[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8018EAF0[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018EAFC[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018EB44[])(void);
extern void func_8016AB30(Unkstruct_80126B58 *a0);
extern void func_8016B234(Unkstruct_8011D030 *param_1);
extern void func_8016AFB0(Unkstruct_8011D030 *a0);
extern void func_8016B114(Unkstruct_8011D030 *arg0);
extern s32 func_8016B448(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8016BA48(s32 a0);
extern void func_8016B3F4(void *a0);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_FreeSmallObjectAndParts(Unkstruct_8011D030 *a0);
extern s32 func_8016B448(Unkstruct_801202A0 *arg0, s32 arg1);
extern void (*D_8018EBC0[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801EA7B0;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018EBB4[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018EBF8[];
extern unsigned short D_8018EC00[];
extern unsigned short D_8018EC08[];
extern unsigned char D_801EA7B8[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801EA7B0;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8018EC10[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801EA8EC;
extern M2C_UNK D_801EA8F0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801EA878;
extern void (*D_8018EC40[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801EA8F4[];
extern u8 D_801EA8FC[];
extern u8 D_801EA8AC[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018EC48[])(void);
extern void func_8016CB84(Unkstruct_80126B58 *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018EC64[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_8018EC6C[])(void);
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
extern void (*D_8018ECD4[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018EC78;
extern u8 D_8018EC84;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018ED08[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8018ED10[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018ED64[])(void);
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
extern u16 D_8018ED98[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018ED88[];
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
extern s32 D_8018EDB4;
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
extern void (*D_8018EE2C[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018EE34[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018EE3C[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018EE44[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018EE4C[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018EE54[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_8018EE60[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018EE6C[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018EE78[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018EE88[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018EE98[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_8018EEA0[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018EEA8[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_8018EEB0[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018EEB8[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8018EEC0[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018EEC8[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8018EED0[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018EED8[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8018EEE0[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018EEE8[])(void);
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
extern void (*D_8018EEF0[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018EEF8[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8018EF00[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018EF08[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8018EF10[])(void);
extern void func_80170E34(Unkstruct_80126B58 *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018EF18[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8018EF20[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018EF28[])(void);
extern void func_80171064(Unkstruct_80126B58 *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8018EF30[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018EF38[])(void);
extern void func_801711C0(Unkstruct_80126B58 *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8018EF40[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018EF48[])(void);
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
extern void (*D_8018EF8C[])(void);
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
extern M2C_UNK D_8018EF50;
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
extern void (*D_8018EFBC[])(void);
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
extern void (*D_8018EFF8[])(void);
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
extern s32 func_80174474(Unkstruct_80126B58 *a0);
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
extern void (*D_8018F050[])();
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
extern void (*D_8018F060[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018F068[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_8018F1D0[])();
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
extern void (*D_8018F1DC[])();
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
extern M2C_UNK D_801E9BFC;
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
extern s16 D_801EC590;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801EB030;
extern short D_801EC604;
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
extern s32 D_801EB45C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801EB484;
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
extern s16 D_801EB440;
extern s32 func_8017A3B0(void);
extern short D_801EB47C;
extern short D_801EB478;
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
extern s16 D_801EC560;
extern s16 D_801EC562;
extern s16 D_801EC56C;
extern void func_8017AE2C(s32 param_1);
extern void func_8017B0E4(int param_1, int param_2);
extern s16 D_801EB444;
extern u16 D_801EB4C4;
extern u16 D_801EB4C6;
extern u16 D_801EB4C8;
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
extern s16 D_801EB4BC;
extern s16 D_801EB4BE;
extern s16 D_801EB4C0;
extern s16 D_801EB4B4;
extern s16 D_801EB4B6;
extern s16 D_801EB4B8;
extern void func_8017B7A8(void *arg0);
extern s16 D_801EB4D4;
extern s16 D_801EB4D6;
extern s16 D_801EB4D8;
extern s16 D_801EB4DC;
extern s16 D_801EB4DE;
extern s16 D_801EB4E0;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801EB4CC;
extern short D_801EB4CE;
extern short D_801EB4D0;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801EB464;
extern SV4 D_801EB46C;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801EB48C[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801EB488)(void);
extern void func_8017BD50(int param_1);
extern void (*D_8018F3B8[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void func_8017BF34(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8017BEE0(s32 arg0, s32 arg1, s16 arg2);
extern void func_8017BF08(void *a0, void *a1, s32 a2, s32 a3);
extern s32 func_8012C750(struct S8012C658 *a0);
extern s32 D_8018F3E8[];
extern void func_8017BFBC(s32 a0, s32 a1);
extern void func_8017C010(s32 a0, s32 a1, s32 a2);
extern void func_8017C068(void);
extern void (*D_8018F418[])(void);
extern void func_8017C114(void *a0);
extern void func_8017C150(void *a0);
extern void func_800176F0(void *a0);
extern void func_8017C43C(void *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32  func_80143970(s32 a0);
extern void func_8017C8D0(void *a0);
extern void func_8017D220(Unkstruct_801202A0 *a0, s16 a1, s16 a2);
extern void func_8017D294(s16 *a0);
extern s32 func_8012BB3C(HiLo32 *arg0, HiLo32 *arg1, u32 arg2, s32 arg3);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8017CA6C(s32 a0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_8017D370(s32 a0);
extern void func_8017CC70(s32 a0);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern void func_8017D064(s32 a0);
extern void (*D_8018F6F4[])(void);
extern void func_8017D1E4(void *a0);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8017D584(s32 a0);
extern s32 func_8012CBCC(s32);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8017D658(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8017D728(s32 a0);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8017D780(s32 a0);
extern void func_8017D878(Unkstruct_801202A0 *a0);
extern void ReadRotMatrix(void *a0);
extern void PushMatrix(void);
extern void func_8004974C(void *a0, void *a1);
extern void PopMatrix(void);
extern void func_8017DC90(u16 *a0, void *a1);
extern int func_8017DD34(short *param_1, short *param_2, short *param_3, int param_4);
extern void ReadGeomOffset(s32 *a0, s32 *a1);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_8004921C(s32 a0, s32 a1);
extern void func_8017DF2C(s32 a0, s32 a1);



/* func_8017DF98 — ov_SC03_028_jr_8017AE2C — MAP-TILE model renderer (947 ins).
* Family clone of the byte-matched func_8017C6F4 (ov_SC03_126, s43). Same 947-ins body;
 * only the D_* cell-table and the rect-helper callee differ per overlay (s43 wave remap).
 * Outer: screen rect -> 64x64 cell grid window -> per-cell bbox RTPT/RTPS cull.
 * Inner: per-prim RTPT -> flag/nclip/opz cull -> switch(w & 0xF):
 *   0,1=POLY_F4 / 2,3=POLY_FT4 / 4,5=POLY_F3 / 6,7=POLY_FT3 -> OT insert.
 * NOTE: the F3 arm bbox-tests the packet through PFT3_DF98 offsets (8/0x10/0x18)
 * — a source-level copy/paste quirk of this variant, reproduced verbatim.
 *
 * MATCH (947 ins, pin-free) — s43 Fable crack. Two load-bearing source shapes
 * (byte-proven; see .run/s43/fable/8017C6F4/NOTES.md):
 *   1. X-pass and Y-pass bbox min/max intermediates are DISTINCT variables
 *      (xmn1..xmx2 vs ymn1..ymx2) — the target allocates them differently.
 *   2. The cell-level clamps REUSE the prim-loop vars (mn/mx for X, mny/my
 *      for Y); there are no separate mnc/mxc. This puts the clamps in
 *      $t0/$a2/$a3/$a1 and makes the Y-pass `mny = ymn1` a deleted self-move.
 * Neither change matches alone (63 / 624 mismatches); prim lands $t5 and
 * cell $t3 naturally once the bbox block allocates right.
 */















void func_8017DF98(s32 arg0)
{
    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MTX_DF98 *);
    extern void func_80052E38(MTX_DF98 *);
    extern void func_8017D8B8(void *, void *, s32);
    extern u8 D_801EC4A0[];
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s16 rect[4];
    DVEC2_DF98 tmpxy[4];
    SVEC2_DF98 box[8];
    SVEC2_DF98 sxy[8];
    MTX_DF98 mtx;
    struct { long flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 cx0, cx1, cy0, cy1, y, col;
    CellDF98 **rowptr;
    CellDF98 **p;
    CellDF98 *cell;
    Blk12 *prim;
    Blk12 *end;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, code;
    u32 wx, wy, wz;
    u32 xlo, xhi, ylo, yhi, zlo, zhi;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 ymn1, ymx1, ymn2, ymx2;
    s32 my, mny, mx, mn;

    func_800491EC();
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);
    func_8017D8B8(D_801EC4A0, rect, *(s32 *)(arg0 + 0x60));

    pkt = D_800A5E60;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    cx0 = (rect[0] + 0x4000) / 512;
    cx1 = (rect[0] + rect[2] + 0x4000) / 512 + 2;
    cx0 = (cx0 < 0) ? 0 : ((cx0 > 0x3F) ? 0x3F : cx0);
    cx1 = (cx1 < 0) ? 0 : ((cx1 > 0x3F) ? 0x3F : cx1);
    cy0 = (rect[1] + 0x4000) / 512 - 1;
    cy1 = (rect[1] + rect[3] + 0x4000) / 512 + 2;
    cy0 = (cy0 < 0) ? 0 : ((cy0 > 0x3F) ? 0x3F : cy0);
    cy1 = (cy1 < 0) ? 0 : ((cy1 > 0x3F) ? 0x3F : cy1);

    rowptr = (CellDF98 **)(*(s32 *)(arg0 + 0xC)) + (cy0 * 64 + cx0);

    for (y = cy0; y < cy1; y++, rowptr += 0x40) {
        for (col = cx0, p = rowptr; col < cx1; col++, p++) {
            cell = *p;
            if (cell == 0) continue;

            wx = cell->xx;
            xlo = wx & 0xFFFF;
            xhi = wx >> 16;
            wy = cell->yy;
            ylo = wy & 0xFFFF;
            yhi = wy >> 16;
            wz = cell->zz;
            zlo = wz & 0xFFFF;
            zhi = wz >> 16;

            box[0].vx = xlo; box[0].vy = ylo; box[0].vz = zlo;
            box[1].vx = xhi; box[1].vy = ylo; box[1].vz = zlo;
            box[2].vx = xlo; box[2].vy = ylo; box[2].vz = zhi;
            box[3].vx = xhi; box[3].vy = ylo; box[3].vz = zhi;
            box[4].vx = xlo; box[4].vy = yhi; box[4].vz = zlo;
            box[5].vx = xhi; box[5].vy = yhi; box[5].vz = zlo;
            box[6].vx = xlo; box[6].vy = yhi; box[6].vz = zhi;
            box[7].vx = xhi; box[7].vy = yhi; box[7].vz = zhi;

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
            mn = xmn1;
            if (xmn2 < mn) mn = xmn2;
            mx = xmx1;
            if (mx < xmx2) mx = xmx2;
            if (mx < -0xA0) continue;
            if (!(mn < 0xA1)) continue;

            xa32 = sxy[0].vy;
            xb32 = sxy[1].vy;
            if (xb32 < xa32) { ymx1 = xa32; ymn1 = xb32; } else { ymn1 = xa32; ymx1 = xb32; }
            t32 = sxy[2].vy;
            if (ymx1 < t32) ymx1 = t32; else if (t32 < ymn1) ymn1 = t32;
            t32 = sxy[3].vy;
            if (ymx1 < t32) ymx1 = t32; else if (t32 < ymn1) ymn1 = t32;
            xa32 = sxy[4].vy;
            xb32 = sxy[5].vy;
            if (xb32 < xa32) { ymx2 = xa32; ymn2 = xb32; } else { ymn2 = xa32; ymx2 = xb32; }
            t32 = sxy[6].vy;
            if (ymx2 < t32) ymx2 = t32; else if (t32 < ymn2) ymn2 = t32;
            t32 = sxy[7].vy;
            if (ymx2 < t32) ymx2 = t32; else if (t32 < ymn2) ymn2 = t32;
            mny = ymn1;
            if (ymn2 < mny) mny = ymn2;
            my = ymx1;
            if (my < ymx2) my = ymx2;
            if (my < -0x78) continue;
            if (!(mny < 0x79)) continue;

            prim = cell->prim;
            end = cell->end;
            vtx = cell->vtx;
            while (prim < end) {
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
                    code = w & 0xF;
                    vd = vtx + ((w & 0xFFF0) >> 1);
                    gte_stopz(&g.opz);
                    if (g.opz > 0) {
                        switch (code) {
                        case 4:
                        case 5:
                            gte_stsxy3_f3(pkt);
                            gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                            if (((PFT3_DF98 *)pkt)->unk8.v0.x0 > ((PFT3_DF98 *)pkt)->unk10.v0.x1) {
                                mx = ((PFT3_DF98 *)pkt)->unk8.v0.x0;
                                mn = ((PFT3_DF98 *)pkt)->unk10.v0.x1;
                            } else {
                                mn = ((PFT3_DF98 *)pkt)->unk8.v0.x0;
                                mx = ((PFT3_DF98 *)pkt)->unk10.v0.x1;
                            }
                            if (((PFT3_DF98 *)pkt)->unk18.v0.x2 > mx) mx = ((PFT3_DF98 *)pkt)->unk18.v0.x2;
                            else if (((PFT3_DF98 *)pkt)->unk18.v0.x2 < mn) mn = ((PFT3_DF98 *)pkt)->unk18.v0.x2;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (((PFT3_DF98 *)pkt)->unk8.v0.y0 > ((PFT3_DF98 *)pkt)->unk10.v0.y1) {
                                    my = ((PFT3_DF98 *)pkt)->unk8.v0.y0;
                                    mny = ((PFT3_DF98 *)pkt)->unk10.v0.y1;
                                } else {
                                    mny = ((PFT3_DF98 *)pkt)->unk8.v0.y0;
                                    my = ((PFT3_DF98 *)pkt)->unk10.v0.y1;
                                }
                                if (((PFT3_DF98 *)pkt)->unk18.v0.y2 > my) my = ((PFT3_DF98 *)pkt)->unk18.v0.y2;
                                else if (((PFT3_DF98 *)pkt)->unk18.v0.y2 < mny) mny = ((PFT3_DF98 *)pkt)->unk18.v0.y2;
                                if (my >= -0x78 && mny < 0x79) {
                                    s32 za;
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
                                    ((PF3_DF98 *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                    *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x4000000;
                                    *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                    pkt += 0x14;
                                }
                            }
                            break;
                        case 6:
                        case 7:
                            gte_stsxy3c(&tmpxy[0]);
                            gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                            if (tmpxy[0].vx > tmpxy[1].vx) {
                                mx = tmpxy[0].vx;
                                mn = tmpxy[1].vx;
                            } else {
                                mn = tmpxy[0].vx;
                                mx = tmpxy[1].vx;
                            }
                            if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                            else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (tmpxy[0].vy > tmpxy[1].vy) {
                                    my = tmpxy[0].vy;
                                    mny = tmpxy[1].vy;
                                } else {
                                    mny = tmpxy[0].vy;
                                    my = tmpxy[1].vy;
                                }
                                if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                if (my >= -0x78 && mny < 0x79) {
                                    s32 za;
                                    u32 *otp;
                                    u32 *tp;
                                    gte_avsz3();
                                    if (g.sz0 > g.sz1) {
                                        za = g.sz0;
                                        if (za < g.sz2) za = g.sz2;
                                    } else {
                                        za = g.sz1;
                                        if (za < g.sz2) za = g.sz2;
                                    }
                                    g.opz = za;
                                    if (code != 6) g.opz = za + 0x200;
                                    *(u32 *)&((PFT3_DF98 *)pkt)->unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                    *(u32 *)&((PFT3_DF98 *)pkt)->unk10.v0.x1 = *(u32 *)&tmpxy[1];
                                    *(u32 *)&((PFT3_DF98 *)pkt)->unk18.v0.x2 = *(u32 *)&tmpxy[2];
                                    tp = (u32 *)prim->unk0.v0.a;
                                    ((PFT3_DF98 *)pkt)->unk4.v0.rgbc = tp[0];
                                    ((PFT3_DF98 *)pkt)->unkC.v0.uvc0 = tp[1];
                                    ((PFT3_DF98 *)pkt)->unk14.v0.uvp1 = tp[2];
                                    ((PFT3_DF98 *)pkt)->unk1C.v0.uv2 = tp[3];
                                    otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                    *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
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
                            if (((PF4_DF98 *)pkt)->x0 > ((PF4_DF98 *)pkt)->x1) {
                                mx = ((PF4_DF98 *)pkt)->x0;
                                mn = ((PF4_DF98 *)pkt)->x1;
                            } else {
                                mn = ((PF4_DF98 *)pkt)->x0;
                                mx = ((PF4_DF98 *)pkt)->x1;
                            }
                            if (((PF4_DF98 *)pkt)->x2 > mx) mx = ((PF4_DF98 *)pkt)->x2;
                            else if (((PF4_DF98 *)pkt)->x2 < mn) mn = ((PF4_DF98 *)pkt)->x2;
                            if (((PF4_DF98 *)pkt)->y0 > ((PF4_DF98 *)pkt)->y1) {
                                my = ((PF4_DF98 *)pkt)->y0;
                                mny = ((PF4_DF98 *)pkt)->y1;
                            } else {
                                mny = ((PF4_DF98 *)pkt)->y0;
                                my = ((PF4_DF98 *)pkt)->y1;
                            }
                            if (((PF4_DF98 *)pkt)->y2 > my) my = ((PF4_DF98 *)pkt)->y2;
                            else if (((PF4_DF98 *)pkt)->y2 < mny) mny = ((PF4_DF98 *)pkt)->y2;
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                gte_stsxy((long *)&((PF4_DF98 *)pkt)->x3);
                                if (((PF4_DF98 *)pkt)->x3 < mn) mn = ((PF4_DF98 *)pkt)->x3;
                                else if (mx < ((PF4_DF98 *)pkt)->x3) mx = ((PF4_DF98 *)pkt)->x3;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (((PF4_DF98 *)pkt)->y3 < mny) mny = ((PF4_DF98 *)pkt)->y3;
                                    else if (my < ((PF4_DF98 *)pkt)->y3) my = ((PF4_DF98 *)pkt)->y3;
                                    if (my >= -0x78 && mny < 0x79) {
                                        s32 za, zb;
                                        u32 *otp;
                                        zb = g.sz2;
                                        if (zb < g.sz3) zb = g.sz3;
                                        za = g.sz0;
                                        if (za < g.sz1) za = g.sz1;
                                        if (za < zb) za = zb;
                                        g.opz = za;
                                        if (code != 0) g.opz = za + 0x200;
                                        LOWU(((PF4_DF98 *)pkt)->r0) = prim->unk0.v0.a;
                                        otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                        *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x5000000;
                                        *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                        pkt += 0x18;
                                    }
                                }
                            }
                            break;
                        case 2:
                        case 3:
                            gte_stsxy3c(&tmpxy[0]);
                            gte_ldv0(vd);
                            gte_rtps();
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsxy(&tmpxy[3]);
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                if (tmpxy[0].vx > tmpxy[1].vx) {
                                    mx = tmpxy[0].vx;
                                    mn = tmpxy[1].vx;
                                } else {
                                    mn = tmpxy[0].vx;
                                    mx = tmpxy[1].vx;
                                }
                                if (tmpxy[2].vx > mx) mx = tmpxy[2].vx;
                                else if (tmpxy[2].vx < mn) mn = tmpxy[2].vx;
                                if (tmpxy[3].vx > mx) mx = tmpxy[3].vx;
                                else if (tmpxy[3].vx < mn) mn = tmpxy[3].vx;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (tmpxy[0].vy > tmpxy[1].vy) {
                                        my = tmpxy[0].vy;
                                        mny = tmpxy[1].vy;
                                    } else {
                                        mny = tmpxy[0].vy;
                                        my = tmpxy[1].vy;
                                    }
                                    if (tmpxy[2].vy > my) my = tmpxy[2].vy;
                                    else if (tmpxy[2].vy < mny) mny = tmpxy[2].vy;
                                    if (tmpxy[3].vx > my) my = tmpxy[3].vx;
                                    else if (tmpxy[3].vx < mny) mny = tmpxy[3].vx;
                                    if (my >= -0x78 && mny < 0x79) {
                                        s32 za, zb;
                                        u32 *otp;
                                        u32 *tp;
                                        u32 uvw;
                                        gte_avsz4();
                                        zb = g.sz2;
                                        if (zb < g.sz3) zb = g.sz3;
                                        za = g.sz0;
                                        if (za < g.sz1) za = g.sz1;
                                        if (za < zb) za = zb;
                                        g.opz = za;
                                        if (code != 2) g.opz = za + 0x200;
                                        *(u32 *)&((PFT4_DF98 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                        *(u32 *)&((PFT4_DF98 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                        *(u32 *)&((PFT4_DF98 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                        *(u32 *)&((PFT4_DF98 *)pkt)->x3 = *(u32 *)&tmpxy[3];
                                        tp = (u32 *)prim->unk0.v0.a;
                                        LOWU(((PFT4_DF98 *)pkt)->r0) = tp[0];
                                        LOWU(((PFT4_DF98 *)pkt)->u0) = tp[1];
                                        LOWU(((PFT4_DF98 *)pkt)->u1) = tp[2];
                                        uvw = tp[3];
                                        LOHU(((PFT4_DF98 *)pkt)->u2) = uvw;
                                        LOHU(((PFT4_DF98 *)pkt)->u3) = uvw >> 16;
                                        otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                        *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x9000000;
                                        *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                        pkt += 0x28;
                                    }
                                }
                            }
                            break;
                        }
                    }
                }
                prim++;
            }
        }
    }
    D_800A5E60 = pkt;
}


extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
    void func_8017EE64(void *arg0) {
        ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x49, (s32)arg0, 0, 0);
    }



// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold
extern void func_8017F04C(Unkstruct_8011D030 *a0);
extern void (*D_8018F774[])(int);

void func_8017EE90(int param_1)
{
    ((void (*)(void))func_8017F04C)();
    D_8018F774[*(unsigned short *)(param_1 + 2)](param_1);
}


extern void *guess_AllocSpriteObject(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

extern void (*D_8018F718[])(void);
extern s8 D_8018F724[];

void func_8017EEDC(s32 param_1)
{
    s32 iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    } else {
        *(s32 *)(param_1 + 0x20) = iVar1;
        ((void (*)(s32, s32, s32, s32))func_8001CC3C)(iVar1, (s32)&D_8018F718, 0x250, 0x100);
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk27.u = 0x90;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk18.u = 0x6000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.u = 0x7000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk25.u = 0x80;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk26 = 0xFF;
        CAST_WIDTH(u32, iVar1, 4) = CAST_WIDTH(u32, iVar1, 4) | 0x50000000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk24.u = 0;
        guess_StartPairSequence(iVar1, param_1 + 0x24, (s32)&D_8018F724);
        *(s32 *)(param_1 + 0x10) = 0;
        *(s32 *)(param_1 + 0x14) = 0xfff40000;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    }
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8017EFA8(s32 param_1)
{
    s32 iVar2;
    iVar2 = (void *)((Unkstruct_8011D030 *)param_1)->unk20.s;
    if (((s32 (*)(s32, s32))guess_StepPairSequence)(iVar2, param_1 + 0x24) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    } else {
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk24.b.unk27.s = ((Unkstruct_8011D030 *)param_1)->unk24.w.unk28.b - 0x70;
        ((Unkstruct_8011D030 *)param_1)->unk10.val = ((Unkstruct_8011D030 *)param_1)->unk10.val - 0x60000;
        ((Unkstruct_8011D030 *)param_1)->unk14.val = ((Unkstruct_8011D030 *)param_1)->unk14.val + ((Unkstruct_8011D030 *)param_1)->unk10.val;
        ((Unkstruct_8011D030 *)param_1)->unk8.val = ((Unkstruct_8011D030 *)param_1)->unk8.val + ((Unkstruct_8011D030 *)param_1)->unk14.val;
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk18.s = ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk18.s - 0x500;
        ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk1A.s = ((Unkstruct_800B5BD8 *)iVar2)->head.unk18.w.unk1A.s - 0x300;
    }
}


extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void func_800D1FC8(s32 a0, s32 a1);
#define SHARED_FN func_8017F04C
#include "../shared/ov/cls_389779e86bfc.h"
#undef SHARED_FN



extern void (*D_8018F77C[])(void);

void func_8017F094(void *a0) {
    D_8018F77C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 rand(void);

 /* 0x1C */

 /* 0x1D0 */

extern GroupRec_801EB5C8 D_801EB5C8[8];

void func_8017F0D0(s32 param_1)
{
    s32 i, j;
    GroupRec_801EB5C8 *grp;
    SubRec_801EB5C8 *sub;

    for (i = 0; i < 8; i++) {
        grp = &D_801EB5C8[i];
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

    ((Unkstruct_8017F0D0_2 *)param_1)->unk2.u = ((Unkstruct_8017F0D0_2 *)param_1)->unk2.u + 1;
}



void func_8017F278(void *arg0) {
    extern GroupRec_801EB5C8 D_801EB5C8[8];
    extern void func_8017F40C(s32 a0, s32 a1);
    /* §17a-1: the fleet canonical for this callee is the NO-PROTOTYPE form (engine_core.h:192,
     * and every sibling TU) with the intended signature applied AT THE CALL SITE. A concrete
     * prototype here collides with those decls -> `conflicting types for guess_FreeSmallObject`. */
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
        base = (s32)&D_801EB5C8[i];
        if (((Unkstruct_8017F278_5 *)base)->g0.s == 0) {
            ((Unkstruct_8017F278_5 *)base)->unkC.v0.gC = ((Unkstruct_8017F278_5 *)base)->unkC.v0.gC + 0x10000;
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
        func_8017F40C(arg0, base);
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


extern SVECTOR_8017F40C D_8018F784[4];


void func_8017F40C(s32 a0, s32 a1) {
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    u8 matBuf[0x20];
    SVECTOR_8017F40C vecB;
    SVECTOR_8017F40C angBuf;
    SVECTOR_8017F40C sinOut;
    SVECTOR_8017F40C sv1, sv2, sv3, sv4;
    u32 mask;
    s32 rowPtr;
    SVECTOR_8017F40C *ap;
    void *mp;
    SVECTOR_8017F40C *dv;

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
        dv = D_8018F784;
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
                u32 c = ((Unkstruct_8017F40C *)rowPtr)->f18.u;
                pp->unk30.v0.rgbc = c | ((c << 0x10) | (c << 8));
            }
            angBuf.vx = angBuf.vy = angBuf.vz = ((Unkstruct_8017F40C *)rowPtr)->f4;
            func_80017DC4(ap, mp);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017F40C *)rowPtr)->fA;
            func_80017E30(ap, mp);
            ApplyMatrixSV(mp, &dv[0], &sv1);
            ApplyMatrixSV(mp, &dv[1], &sv2);
            ApplyMatrixSV(mp, &dv[2], &sv3);
            ApplyMatrixSV(mp, &dv[3], &sv4);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017F40C *)rowPtr)->unk14.v1.unk2;
            func_800139C8((s32) ((Unkstruct_8017F40C *)rowPtr)->f8.s, ap, &sinOut);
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



extern void (*D_8018F818[])(void);

#define SHARED_FN func_8017F6C4
#include "../shared/ov/cls_cdb8ba3f7f6b.h"
#undef SHARED_FN




extern void func_8017F8EC(void);
extern void func_800167B8(s32 a0);

s32 func_8017F700(s32 a0) {
    func_8017F8EC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017F744
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_8018F820[])(void);

void func_8017F768(void *a0) {
    D_8018F820[((Dst *)a0)->unk15]();
}




extern void func_8017F914(void);

s32 func_8017F7A4(s32 a0) {
    func_8017F914();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}


extern s32 guess_GetStoryProgress(void);
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32, s32);
extern void func_800D0C48(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);

s32 func_8017F7E4(s32 a0) {
    ((void (*)(void))guess_GetStoryProgress)();
    {
        s32 t = ((Dst *)a0)->unk28 - 1;

        ((Dst *)a0)->unk28 = t;
        if (t == -1) {
            if ((guess_TestGameFlag(0x118) & 0xFF) == 0) {
                guess_SetGameFlag(0x118, 1);
                func_800D0C48(1);
                guess_RequestSound(0x1C, 0);
                func_8001BFD0();
                guess_RequestSound(0x1D, 0);
            }
            func_800D1E28();
            ((Dst *)a0)->unk15 += 1;
        }
    }
    return 0;
}


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017F880
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


void func_8017F8A0(s32 *a0) {
    if (guess_GetStoryProgress() >= 0xC8) {
        func_80171A10(a0);
        return;
    }
    func_80171A04(a0);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern M2C_UNK D_8018F834;

void func_8017F8EC(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F834, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
    extern s32 D_8018F84C;
    void func_8017F914(void) {
        ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F84C, 0x1000000);
    }


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC03_028/nonmatchings/ov_SC03_028_jr_8017DF98/func_8017F93C.s. */
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017FBA4(void*);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F93C(void) {
    D_80126954 = 0x12C;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x38E;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0x100;
    guess_SetMainCameraHandler(func_8017FBA4, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017FBA4)(&guess_g_MainCamera);
}


extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8017FBA4(void *);
extern s32 D_80126954;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F9D8(void) {
    D_80126954 = 0x1F4;
    guess_g_MainCameraPitchTarget = 0x38E;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017FBA4, 3);
}


extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8017FBA4(void *);
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017FA44(void) {
    D_80126954 = 0x12C;
    D_8012695C = 0x12C;
    guess_g_MainCameraPitchTarget = -0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017FBA4, 1);
}


extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    void func_8017FABC(void) {
        guess_g_MainCameraRefOffsetTargetY = -0x1A0;
        guess_g_MainCameraRefOffsetTargetZ = 0x200;
    }


extern s32 D_80126E60[];
extern s32 func_8012A048(Unkstruct_80126948 *a0, s32 a1, u8 a2);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017FBA4(void*);
extern void func_8012A100(s8 a0);

void func_8017FADC(void) {
    extern s32 D_80126E6C;
    extern s32 D_80126E74;
    extern s16 D_80126E80;
    extern s16 D_80126E82;
    extern s16 D_80126E84;
    extern s16 D_80126E8E;
    extern s16 D_80126E90;
    extern s16 D_80126E92;

    s32 *s0 = (s32 *)D_80126E60;

    D_80126E6C = 0x12C;
    D_80126E74 = 0x190;
    D_80126E80 = -0xE3;
    D_80126E82 = 0x98E;
    {
        void *temp_func = (void *)func_8017FBA4;
        s16 temp_v0 = -0x60;
        D_80126E84 = 0;
        D_80126E8E = 0;
        D_80126E90 = temp_v0;
        D_80126E92 = 0;

        func_8012A048(s0, temp_func, 2);
        func_8012A094((s32)s0);
        func_8017FBA4(s0);
        func_8012A100(1);
    }
}


extern void func_8012A100(s8 a0);
#define SHARED_FN func_8017FB84
#include "../shared/ov/cls_9f500f2060d7.h"
#undef SHARED_FN



extern void (*D_8018F860[])(void);

void func_8017FBA4(void *a0) {
    D_8018F860[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern s16 D_80126942;
extern s16 D_80126944;

extern s32 func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_800130D0(s32 a0, s32 a1, s32 a2);
extern void func_8017FF68(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017FBE0(s32 param_1) {
    s16 buf[3];
    s16 x;
    s16 y;
    s16 z;
    s16 z2;

    x = guess_g_CameraFollowPos;
    if (x < -0x80) {
        buf[0] = -0x80;
    } else if (x > 0x80) {
        buf[0] = 0x80;
    } else {
        buf[0] = x;
    }

    y = D_80126942;
    if (y < -2) {
        buf[1] = -2;
    } else {
        buf[1] = y;
    }

    z = D_80126944;
    if (z < 0) {
        buf[2] = 0;
    } else if (z > 0x380) {
        buf[2] = 0x380;
    } else {
        buf[2] = z;
    }

    z2 = D_80126944;
    if (z2 >= 0x281) {
        s16 diff = z2 - 0x280;
        s16 v1 = func_80012DBC(((Unkstruct_80126948 *)param_1)->unk18.s, (s16)(0x38E - (diff * 2) / 3), 10, 1);
        ((Unkstruct_80126948 *)param_1)->unk20.s = v1;
        ((Unkstruct_80126948 *)param_1)->unk18.s = v1;

        {
            s16 v2 = func_800130D0(CAST_WIDTH(s16, param_1, 0x10), (s16)(0x4B0 - diff / 3), 4);
            ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = (s16)v2;
            ((Unkstruct_80126948 *)param_1)->unk10.val = (s16)v2;
        }
    }

    func_8017FF68(param_1, buf);
}


extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern void func_8017FF68(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017FD64(s32 arg0) {
    ((Unkstruct_80126948 *)arg0)->unk2A = guess_EaseToward(((Unkstruct_80126948 *)arg0)->unk2A, ((Unkstruct_80126948 *)arg0)->unk30, 4);
    ((Unkstruct_80126948 *)arg0)->unk2C = guess_EaseToward(((Unkstruct_80126948 *)arg0)->unk2C, ((Unkstruct_80126948 *)arg0)->unk32, 4);
    func_8017FF68(arg0, &guess_g_CameraFollowPos);
}


#include "common.h"

extern s32 func_8012E544(s32 a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8017FF68(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017FDC0(s32 param_1) {
    s16 buf[3];
    s32 var;

    guess_CopyVec3HighHalves(func_8012E544(0x82) + 4, (s32 *)buf);

    var = CAST_SIGN(u16, param_1, 0x1A) - 5;
    var &= 0xFFF;
    ((Unkstruct_80126948 *)param_1)->unk1A.s = var;
    ((Unkstruct_80126948 *)param_1)->unk22.s = var;
    func_8017FF68(param_1, buf);
}


#include "common.h"

extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern s16 D_80126942;
extern s16 D_80126944;


extern s32 func_8012E544(s32 a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_80013294(void*, void*);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_8017FF68(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017FE18(s32 param_1) {
    extern Unkstruct_801343C4 aCameraFollowPos __asm__("guess_g_CameraFollowPos"); /* 8-byte copy unit held by the global (T18.c20) */
    s16 buf[3];
    s32 sp18[2];
    s16 x;
    s16 y;
    s16 z;
    s32 var;

    x = guess_g_CameraFollowPos;
    if (x < -0x200) {
        buf[0] = -0x200;
    } else if (x > 0x40) {
        buf[0] = 0x40;
    } else {
        buf[0] = x;
    }

    y = D_80126942;
    if (y < -2) {
        buf[1] = -2;
    } else {
        buf[1] = y;
    }

    z = D_80126944;
    if (z < 0) {
        buf[2] = 0;
    } else if (z > 0x340) {
        buf[2] = 0x340;
    } else {
        buf[2] = z;
    }

    *(Unkstruct_801343C4 *)buf = aCameraFollowPos;

    guess_CopyVec3HighHalves(func_8012E544(0x82) + 4, sp18);

    var = func_80012F74(CAST_WIDTH(s16, param_1, 0x10), (s16)(((s32 (*)(s32 *, s32 *))func_80013294)((s32 *)buf, sp18) + 900), 10, 1);
    ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = (s16)var;
    ((Unkstruct_80126948 *)param_1)->unk10.val = (s16)var;
    func_8017FF68(param_1, buf);
}



// @class: schedule
// @unstuck(P36): none — MATCH (102 ins). MATRIX(0x20:m@0,t@0x14)+SVECTOR in/out stack layout; the only
//   lever past struct-layout was source order: emit m1.t[2] BEFORE svec_in.vx/vy so the two `sh
//   zero` stores schedule into the t[2] load-delay slot (after the a1 setup), not after t[1].

   /* 0x20: m@0, pad@0x12, t@0x14 */
      /* 8 bytes */

extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

#define SHARED_FN func_8017FF68
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN



extern s32 D_801EC44C;

s32 func_80180100(void) {
    return CAST_SIGN(u16, D_801EC44C, 2) == 0x1D;
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 rand(void);
extern s16 D_8018FA14;
extern s32 D_801AE99C[];
extern s32 D_801AE944[];
extern s32 D_801AE8D4[];

void func_80180120(s32 a0) {
    s32 s1 = a0;
    u16 state = CAST_WIDTH(u16, s1, 0x5E);

    if (state == 0x1D || state == 0x1F || state == 0x20) {
        if (CAST_SIGN(u16, s1, 0x2) < 0x1B) {
            s32 obj = ((Unkstruct_801202A0 *)s1)->unk20.p;
            CAST_WIDTH(s32, obj, 0x80) = (s32) ((s16 *)&D_8018FA14);

            if (CAST_SIGN(s16, s1, 0xA) < -0x20) {
                guess_StartActorSequence(s1, D_801AE99C);
                ((Unkstruct_801202A0 *)s1)->unk2.s = 0x1C;
                *(s16 *)(s1 + 0x16) = -0x10;
                ((Unkstruct_801202A0 *)s1)->unk1C.s = 0;
                ((Unkstruct_801202A0 *)s1)->unk10.i.hi.u = -CAST_SIGN(s16, s1, 0x6) >> 6;
                ((Unkstruct_801202A0 *)s1)->unk18.i.hi.u = (0x3C0 - CAST_SIGN(s16, s1, 0xE)) >> 6;
            } else {
                if (CAST_WIDTH(u16, s1, 0x5E) == 0x1D) {
                    guess_StartActorSequence(s1, D_801AE944);
                    ((Unkstruct_801202A0 *)s1)->unk2.s = 0x20;
                    *(s16 *)(s1 + 0x16) = -0x10;
                    CAST_WIDTH(s32, s1, 0x10) = (rand() << 4) - 0x40000;
                    CAST_WIDTH(s32, s1, 0x18) = (rand() << 4) - 0x40000;
                    ((Unkstruct_801202A0 *)s1)->unk1C.s = 0;
                    guess_RequestSound(0x599, 0);
                }
                if (CAST_WIDTH(u16, s1, 0x5E) == 0x1F) {
                    guess_StartActorSequence(s1, D_801AE8D4);
                    ((Unkstruct_801202A0 *)s1)->unk2.s = 0x1F;
                }
                if (CAST_WIDTH(u16, s1, 0x5E) == 0x20) {
                    guess_StartActorSequence(s1, D_801AE8D4);
                    ((Unkstruct_801202A0 *)s1)->unk2.s = 0x1F;
                }
            }
        }
    }

    ((Unkstruct_801202A0 *)s1)->unk5C.h.unk5C.u &= 0xFFFE;
    ((Unkstruct_801202A0 *)s1)->unkC1.s = 0;
    CAST_WIDTH(u16, s1, 0x5E) = 0;
}


extern void func_8017FB84(void);
extern s32 D_801EC44C;

s32 func_801802B8(void) {
    return CAST_SIGN(u16, D_801EC44C, 2) == 4 ? (func_8017FB84(), 1) : 0;
}


#include "common.h"

extern s32 rcos(s32 a0);

s32 func_801802F4(s32 a0) {
    extern s16 D_8018FF22;
    extern s16 D_8018FF20;
    s16 divisor;
    s32 quot;
    s32 idx;
    s32 s2;
    s32 v;
    s32 x;

    divisor = D_8018FF22;
    quot = 0x4000 / divisor;
    idx = *(s32 *)(a0 + 0x1c) & (divisor - 1);
    s2 = D_8018FF20;

    v = rcos(quot * idx);
    x = (v * 3) / 8 - 0x800;

    if (x < 0) {
        s32 quot2 = 0x4000 / D_8018FF22;
        v = rcos(quot2 * idx);
        x = 0x800 - (v * 3) / 8;
    } else {
        s32 quot3 = 0x4000 / D_8018FF22;
        v = rcos(quot3 * idx);
        x = (v * 3) / 8 - 0x800;
    }

    return ((x * s2) >> 12) + 8;
}


extern s32  D_80126950;
extern s16  guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

extern OtPair_800A651C D_800A651C[];
extern u8   guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern u8   D_8018F958[];
extern u32  D_8018FF24[];
extern u8   D_8018FF30[];
extern u8   D_8018FF31[];
extern u8   D_8018FF32[];
extern u8   D_8018FF33[];
extern u8   D_8018FF40[];
extern u8   D_8018FF41[];
extern u8   D_8018FF42[];
extern u8   D_8018FF43[];
extern u8   D_8018FF50[];
extern u8   D_8018FF51[];
extern u8   D_8018FF52[];
extern u8   D_8018FF53[];
extern s32 func_80010A08(s32);
extern s32  func_8005A600(s32, s32, s32, s32, s32);
extern u16 GetTPage(s32, s32, s32, s32);
extern s32  AddPrim(s32, void *);
extern s32  func_801802F4(s32 a0);



void func_80180494(void *a0)
{
    s32 tags[4];      /* sp+0x18 */
    s16 sv[4];        /* sp+0x28 */
    s16 xs[8];        /* sp+0x30 */
    s16 ys[8];        /* sp+0x40 */
    struct {
        s32 flag;     /* sp+0x50 */
        u16 sxy[2];   /* sp+0x54 */
        s32 pz;       /* sp+0x58 */
    } o;

    s32 m;
    void *pv;
    s32 *pflag;
    s32 ret;
    s32 d;
    s32 e;
    s32 x;
    s32 y;
    s32 ot;
    u8 *prim;
    u8 *pp;
    u8 *base;
    u32 *pal;
    s32 i;
    s32 k;

    m = ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    pv = (void *)sv;
    pflag = &o.flag;
    RotTransSV(D_8018F958, pv, pflag);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    ret = RotTransPers((s32)pv, (s32)o.sxy, &o.pz, pflag);
    if ((ret > 0) && (o.flag >= 0)) {
        ot = D_800A651C[(u16)guess_g_DoubleBufferIndex].a + ret * 4;
        d = (func_801802F4((s32)a0) * (D_80126950 + 0x1F4)) / (ret * 4);
        x = o.sxy[0];
        y = o.sxy[1];
        e = (d * 179) >> 8;

        xs[2] = x;
        ys[2] = y;
        xs[0] = x - d;
        xs[1] = x - e;
        xs[3] = x + e;
        xs[4] = x + d;
        ys[0] = y - d;
        ys[1] = y - e;
        ys[3] = y + e;
        ys[4] = y + d;

        prim = (u8 *)func_80010A08(0x9C);
        if (prim != 0) {
            s32 tp;
            tp = GetTPage(0, 1, 0, 0);
            func_8005A600((s32)prim, 0, 0, (u16)tp, 0);

            tags[0] = (s32)(prim + 0xC);
            pp = prim + 0xC;
            pal = D_8018FF24;
            base = (u8 *)tags;
            k = 0;
            tags[1] = (s32)(prim + 0x30);
            tags[2] = (s32)(prim + 0x54);
            tags[3] = (s32)(prim + 0x78);
            do {
                i = k * 4;
                *(u32 *)(pp + 0x04) = pal[D_8018FF50[i]];
                *(u32 *)(pp + 0x0C) = pal[D_8018FF51[i]];
                *(u32 *)(pp + 0x14) = pal[D_8018FF52[i]];
                *(u32 *)(pp + 0x1C) = pal[D_8018FF53[i]];
                *(u8  *)(pp + 0x03) = 8;
                *(u8  *)(pp + 0x07) = 0x3A;
                *(u16 *)(pp + 0x08) = *(u16 *)(base + 0x18 + D_8018FF30[i] * 2);
                *(u16 *)(pp + 0x10) = *(u16 *)(base + 0x18 + D_8018FF31[i] * 2);
                *(u16 *)(pp + 0x18) = *(u16 *)(base + 0x18 + D_8018FF32[i] * 2);
                *(u16 *)(pp + 0x20) = *(u16 *)(base + 0x18 + D_8018FF33[i] * 2);
                *(u16 *)(pp + 0x0A) = *(u16 *)(base + 0x28 + D_8018FF40[i] * 2);
                *(u16 *)(pp + 0x12) = *(u16 *)(base + 0x28 + D_8018FF41[i] * 2);
                *(u16 *)(pp + 0x1A) = *(u16 *)(base + 0x28 + D_8018FF42[i] * 2);
                *(u16 *)(pp + 0x22) = *(u16 *)(base + 0x28 + D_8018FF43[i] * 2);
                AddPrim(ot, pp);
                k += 1;
                pp += 0x24;
            } while (k < 4);
            AddPrim(ot, prim);
        }
    }
}


#include "common.h"

/* ---- decls (matched against existing forms in src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c) ---- */
extern s32  func_8012DE2C(s32 a0);
extern s32  func_8012DDA4(void);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  func_800133E4(s16 *a0, s16 *a1);
extern u8   D_8018F9A0[];
extern u8   guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix

/* gte_Set{Rot,Trans}Matrix — same macro form already used in this TU (func_80183E04). */

void func_801808CC(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s16 sv[4];
    s32 flag;
    s32 m;
    s32 e;
    u16 f;

    e = func_8012DE2C(a0);
    if (e != 0) {
        m = *(s32 *)(a0 + 0x20) + 0x34;
        gte_SetRotMatrix(m);
        gte_SetTransMatrix(m);

        RotTransSV(D_8018F9A0, sv, &flag);
        SetRotMatrix(&guess_g_CameraWsMatrix);
        SetTransMatrix(&guess_g_CameraWsMatrix);

        do {
            f = ((Unkstruct_801202A0 *)e)->unk5C.h.unk5C.u;
            if ((f & 0x8000) && ((Unkstruct_801202A0 *)e)->unk5C.h.unk5E.u != a3) {
                if (func_800133E4(sv, (s16 *)(e + 0x4)) < 0x1E40) {
                    f = ((Unkstruct_801202A0 *)e)->unk5C.h.unk5C.u;
                    ((Unkstruct_801202A0 *)e)->unk5C.h.unk60.u = a1;
                    ((Unkstruct_801202A0 *)e)->unk5C.h.unk62 = a2;
                    ((Unkstruct_801202A0 *)e)->unk5C.h.unk5E.u = a3;
                    f |= 1;
                    ((Unkstruct_801202A0 *)e)->unk5C.h.unk5C.u = f;
                }
            }
            e = func_8012DDA4();
        } while (e != 0);
    }
}


extern volatile s32 D_801EC44C;
s32 func_80180A08(s32 param_1, u16 param_2)
{
    u8 *p;
    if (D_801EC44C == 0)
        return 0;
    p = (u8 *)D_801EC44C;
    if (*(s16 *)(param_1 + 0xA) > CAST_SIGN(s16, p, 0xA) - 0x60) {
        if (*(s16 *)(param_1 + 0xA) < CAST_SIGN(s16, p, 0xA) + 0x10) {
            if (*(s16 *)(param_1 + 0x6) < CAST_SIGN(s16, p, 0x6) + 0x80) {
                if (CAST_SIGN(s16, p, 0x6) - 0x80 < *(s16 *)(param_1 + 0x6)) {
                    if (*(s16 *)(param_1 + 0xE) < CAST_SIGN(s16, p, 0xE) + 0x80) {
                        if (CAST_SIGN(s16, p, 0xE) - 0x80 < *(s16 *)(param_1 + 0xE)) {
                            CAST_ALIAS(u16, p, 0x5C) |= 1;
                            CAST_WIDTH(u16, D_801EC44C, 0x5E) = param_2;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}


void func_80180AC4(s32 arg0, s32 arg1) {
    register s32 ret __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B tus9) wall:expand-void-return
    s32 a2 = arg0;
    s32 dz = ((Unkstruct_801202A0 *)a2)->unkC.i.hi.s - 0x3C0;
    s32 dzsq = dz * dz;
    s32 dy = (s16)((Unkstruct_801202A0 *)a2)->unk4.i.hi.u;
    if (dzsq < 0x1901) {
        dzsq += 0x4000;
    }
    dzsq += dy * dy;
    if (dzsq < arg1) {
        ret = 0;
        goto out;
    }
    ((Unkstruct_801202A0 *)a2)->unk10.val = 0;
    ((Unkstruct_801202A0 *)a2)->unk18.val = 0;
    ((Unkstruct_801202A0 *)a2)->unk4.i.hi.u -= dy >> 5;
    CAST_SIGN(u16, a2, 0xE) -= dz >> 5;
    ret = 1;
out:
    __asm__ __volatile__("" :: "r"(ret));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:expand-void-return
}


/* Card: func_80180B44 (ov_SC03_028, jr_8017DF98 TU), 303 ins, jtbl_801EA01C (8 cases).
 * Fresh crack from the target asm — the pack's warm-start body (an AABB gate) and all six
 * same-address bodies in ov_SC01_005/006, ov_SC03_029/030, ov_SC04_003, ov_SC05_010 were
 * DIFFERENT functions and were discarded. `switch (a1)` over 8 cases in table order (§222:
 * source arm order IS emission order; §206.5: read the table first). The three shared
 * store-tails (.L80180EF8/.L80180F10/.L80180F14) are cross-jump merges — each case spells
 * its own stores.
 *
 * MATCH levers (216 -> 173 -> 0, 4 match_one calls):
 *  L1 (the rand idiom, cases 3/6 — ~40 ins + the $s0/$s1 swap) target is
 *     `lhu / andi / addiu $v1,$v1,-0x100 / addu $v1,$v1,$v0 / sh`, i.e. the constant is on the
 *     LOADED side in SImode. Every `u16 = lhu - 0x100 + r` spelling is narrowed to HImode by
 *     convert.c (typex goes UNSIGNED because the u16 load is an unsigned operand), the -0x100
 *     becomes 65280 and, used twice across a call, is hoisted as `li $s0,0xff00` — a third
 *     callee-saved pseudo that ALSO stole $s0 from the spawn pointer (the whole $s0/$s1 swap
 *     was this one constant). The field must be **s16** so typex stays signed (-256 fits
 *     addiu; the load is still `lhu`, cookbook-index L28), and the spelling must leave the
 *     constant attached to the load: `*(s16 *)(p+6) -= 0x100 - (rand() & 0x1FF);` — fold
 *     splits arg1 `(256 - r)` and rewrites `x - (256 - r)` as `(x - 256) + r`. (`s16 +=
 *     (r&0x1FF) - 0x100` gives the same bytes.)
 *  L2 (case 4, the angle argument) here the target puts -0x100 on the RAND register
 *     (`addiu $v0,$v0,-0x100; addu $a0,$a0,$v0`). fold's associate rule in SImode: when only
 *     one operand of a `+` splits off a constant, the constant migrates to the OTHER operand
 *     (`(a-C)+b -> a+(b-C)`, `b+(a-C) -> (b-C)+a`; measured on 12 spellings). So to land it
 *     on r, START it on the lh side: `(lh - 0x100 + (rand() & 0x1FF)) & 0xFFF`. Writing
 *     `lh + ((rand()&0x1FF) - 0x100)` migrates it onto lh (+1 residual pair per call).
 *
 * Byte-proven: match_one MATCH 303/303, plus a law-1c relocation walk — the 29 jal targets
 * in target order, both D_801EC44C HI16/LO16 reads inside case 1, and the 8-entry jump
 * table (compiler .rdata, case bodies in address order).
 */

#include "common.h"

extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 rand(void);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);

void func_80180B44(s32 a0, s32 a1) {
    Unkstruct_8011DB30 *s0;
    s32 s1;

    switch (a1) {
    case 0:
        for (s1 = 0; s1 < 0x1000; s1 += 0x200) {
            s0 = func_80132EF4(a0, 0x33);
            if (s0 != 0) {
                *(s16 *)(s0->unk20.val + 0x18) = 0x7000;
                *(s16 *)(s0->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(s0->unk20.val + 0x1C) = 0x7000;
                s0->unk10.val.s = rsin(s1) << 8;
                s0->unk18.val.s = rcos(s1) << 8;
            }
        }
        break;
    case 1:
        for (s1 = 0; s1 < 0x1000; s1 += 0x200) {
            s0 = func_80132EF4(a0, 0x33);
            if (s0 != 0) {
                *(s16 *)(s0->unk20.val + 0x18) = 0x7000;
                *(s16 *)(s0->unk20.val + 0x1A) = 0x7000;
                *(s16 *)(s0->unk20.val + 0x1C) = 0x7000;
                s0->unk10.val.s = rsin(s1) << 8;
                CAST_ALIAS(s32, (u8 *)s0, 0x18) = rcos(s1) << 8;
                CAST_ALIAS(s32, (u8 *)s0, 0x4) -= rsin(*(s16 *)(((Unkstruct_801202A0 *)D_801EC44C)->unk20.p + 0x12)) << 10;
                s0->unkC.val.s -= rcos(*(s16 *)(((Unkstruct_801202A0 *)D_801EC44C)->unk20.p + 0x12)) << 10;
            }
        }
        break;
    case 2:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            *(s16 *)(s0->unk20.val + 0x18) = 0x7000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x7000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x7000;
        }
        break;
    case 3:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            s0->unk4.i.hi.s -= 0x100 - (rand() & 0x1FF);
            s0->unkC.i.hi.s -= 0x100 - (rand() & 0x1FF);
            s0->unk14.i.hi.s = -8;
            *(s16 *)(s0->unk20.val + 0x18) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x3000;
        }
        break;
    case 4:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            s0->unk10.val.s = -(rsin((*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12) - 0x100 + (rand() & 0x1FF)) & 0xFFF) << 9);
            s0->unk18.val.s = -(rcos((*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12) - 0x100 + (rand() & 0x1FF)) & 0xFFF) << 9);
            if (rand() & 1) {
                s0->unk8.val.s = 0xFFFC0000;
            }
            s0->unk4.val.s -= rsin(*(u16 *)(*(s32 *)(a0 + 0x20) + 0x12) & 0xFFF) << 9;
            s0->unkC.val.s -= rcos(*(u16 *)(*(s32 *)(a0 + 0x20) + 0x12) & 0xFFF) << 9;
            *(s16 *)(s0->unk20.val + 0x18) = 0x5000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x5000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x5000;
        }
        break;
    case 5:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            *(s16 *)(s0->unk20.val + 0x18) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x3000;
            s0->unk8.val.s = 0xFFFC0000;
            s0->unk10.val.s = -(rsin((*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12) - 0x400) & 0xFFF) << 8);
            s0->unk18.val.s = -(rcos((*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12) - 0x400) & 0xFFF) << 8);
        }
        break;
    case 6:
        s0 = func_80132EF4(a0, 0x33);
        if (s0 != 0) {
            s0->unk4.i.hi.s -= 0x20 - (rand() & 0x3F);
            s0->unkC.i.hi.s -= 0x20 - (rand() & 0x3F);
            s0->unk8.val.s = 0xFFFC0000;
            s0->unk14.i.hi.s = -8;
            *(s16 *)(s0->unk20.val + 0x18) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1A) = 0x3000;
            *(s16 *)(s0->unk20.val + 0x1C) = 0x3000;
        }
        break;
    case 7:
        for (s1 = 0x100; s1 < 0x160; s1 += 0x20) {
            s0 = func_80132EF4(a0, 0x33);
            if (s0 != 0) {
                *(s16 *)(s0->unk20.val + 0x18) = 0x3000;
                *(s16 *)(s0->unk20.val + 0x1A) = 0x3000;
                *(s16 *)(s0->unk20.val + 0x1C) = 0x3000;
                s0->unk8.val.s = 0xFFFC0000;
                s0->unk4.val.s += (rsin(*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12)) * s1) << 4;
                s0->unkC.val.s += (rcos(*(s16 *)(*(s32 *)(a0 + 0x20) + 0x12)) * s1) << 4;
            }
        }
        break;
    }
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern void Square0(s32 *a0, s32 *a1);
extern s32 rand(void);

extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
extern s32 D_80126B64;
extern u8  D_8018F8E4[];
extern void (*D_8018F9A8)(void *);
extern s16 D_8018FB2C[];
extern u8  D_801ADC24[];
extern u8  D_801ADD34[];
extern u8  D_801AE08C[];
extern u8  D_801AE824[];


void func_80181000(s32 a0)
{
    s32 vec[4];
    SV_80181000 sv;
    s32 d;
    s32 dy;
    s32 r;
    s16 t;

    sv.vx = 0;
    sv.vz = 0x3C0;
    d = guess_YawToPoint((void *)(a0 + 4), &sv);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), d, 8);
    guess_SetVelocityXZFromLocal(a0, (s32)&D_8018F9A8);
    func_8012CBCC(a0);

    dy = (s16)((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    vec[0] = dy;
    vec[2] = CAST_SIGN(s16, a0, 0xE) - 0x3C0;
    vec[1] = 0;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u -= dy >> 6;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u -= vec[2] >> 6;
    Square0(vec, vec);

    if (vec[0] + vec[2] < 0x400) {
        t = ((Unkstruct_801202A0 *)a0)->unk76.s;
        if (t > 0x50) {
            r = rand() & 3;
        } else if (t > 0x28) {
            r = (rand() & 5) + 3;
        } else {
            r = (rand() & 5) + 8;
        }

        switch (D_8018FB2C[r]) {
        case 0:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            guess_StartActorSequence(a0, D_801ADC24);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            break;
        case 1:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
            guess_StartActorSequence(a0, D_801ADD34);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
            *(s16 *)(a0 + 0xDE) = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 5;
            CAST_WIDTH(s16, a0, 0xDC) = 0x111 - (((Unkstruct_801202A0 *)a0)->unk76.s * 0x88) / 0x78;
            break;
        case 2:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x16;
            guess_StartActorSequence(a0, D_801AE824);
            guess_ClearVelocityAndSetGravity(a0);
            *(s16 *)(a0 + 0x16) = -0x1E;
            CAST_WIDTH(s32, a0, 0x10) = (aD80126B5C_w - CAST_WIDTH(s32, a0, 4)) >> 5;
            CAST_WIDTH(s32, a0, 0x18) = (D_80126B64 - CAST_WIDTH(s32, a0, 0xC)) >> 5;
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
            break;
        case 3:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xD;
            guess_StartActorSequence(a0, D_801AE08C);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
            break;
        case 4:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
            break;
        case 5:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x19;
            guess_StartActorSequence(a0, D_801ADC24);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            break;
        case 6:
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xC;
            guess_StartActorSequence(a0, D_801ADD34);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
            *(s16 *)(a0 + 0xDE) = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0x16;
            CAST_WIDTH(s16, a0, 0xDC) = 0x111 - (((Unkstruct_801202A0 *)a0)->unk76.s * 0x88) / 0x78;
            break;
        }
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern u8 D_801ADE54[];

void func_80181304(void *a0) {
    s32 iVar1;
    s32 iVar2;

    iVar1 = func_8012BA10((s32)a0, 4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += iVar1;
    iVar2 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = iVar2;
    if (iVar2 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        guess_StartActorSequence((s32)a0, D_801ADE54);
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);

void func_80181374(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 1) {
            guess_RequestSound(0x55B, 0);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0x23) {
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 1) {
            guess_RequestSound(0x55C, 0);
            guess_SpawnActorNoArg(0x8A, (s32)a0);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s < 0x2D) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk2.s = 9;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 5;
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern u8 D_801ADC24[];

void func_80181414(void *a0) {
    s32 var_a0;
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
        guess_StartActorSequence((s32)a0, D_801ADC24);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s < 0x37) {
        var_a0 = func_8012BA10((s32)a0, 1);
        if (var_a0 >= 0x12) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x11;
        } else if (var_a0 < -0x11) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u -= 0x11;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += var_a0;
        }
    } else {
        temp = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = temp;
        if (temp > 0) {
            ((Unkstruct_801202A0 *)a0)->unk94.s = 0x2D;
        }
    }
}


#include "common.h"

/* Card: func_8018150C (ov_SC03_028, jr_8017DF98 TU), 209 ins, lane=t5h.
 * Fresh crack from the target asm — the pack's warm-start body was a DIFFERENT
 * function (a 4-line +0x98/D_801EDA08 guard) and was discarded outright.
 *
 * Structural twin in this same TU: func_80182494 (grid of func_8012D5E4 hit
 * tests -> squared-distance-vs-threshold escape gate). Its L3 (const-before-load)
 * and L4 (alias-kill ordering) levers were reused verbatim and were right first
 * try; everything below is what THAT card did not already cover.
 *
 * MATCH levers (84 -> 21 -> 9 -> 5 -> 2 -> 0):
 *  L1 (LENGTH, 210->209) gcc-2.7.2 loop.c hoists only the FIRST of two sibling
 *     loop-invariants of equal cost. The target has `sll $s4,$s0,11` in the
 *     preheader but `sll $v1,$s3,11` INSIDE the loop. Writing BOTH multipliers
 *     inline as `(x << 11)` / `(vz << 11)` reproduces that asymmetry exactly.
 *     Promoting either one to its own named variable makes the OTHER the first
 *     movable, so it gets hoisted too -> a 210th instruction. Do not "help" gcc
 *     by naming the shifted value.
 *  L2 (12 ins: whole callee-saved file permuted) `&sp18` must be a POINTER LOCAL
 *     assigned BEFORE the loop, not `(s32)&sp18` spelled at both call sites.
 *     Spelled inline, the post-loop `func_80133784` argument gets merged with the
 *     loop's hoisted address pseudo (`move $a2,$s7`), which stretches that
 *     allocno across the middle of the function, lowers its global-alloc priority
 *     (priority ~ n_refs/live_length) and shifts EVERY callee-saved assignment by
 *     one. With the pointer local the range dies at the loop and the target
 *     re-materializes `addiu $a2,$sp,0x18` on its own.
 *  L3 (4 ins: preheader emission order) the preheader emits source statements
 *     first, then loop.c's hoisted invariants in RTL first-use order. The target
 *     order is x, i, -0x10, &sp18, 1, 4, -0x40 — so the loop-init must come
 *     FIRST (`x = -0x50; i = 0;` hoisted out of the `for (;;)` header) and the
 *     -0x10 constant must be a named local placed just before the pointer.
 *     A pointer assignment written above the `for` init lands one slot early.
 *  L4 (3 ins: $a1 vs $a0 on the escape flag) §176-B addendum — it is not WHETHER
 *     you merge but WHICH allocno you merge into. A fresh `flag` local first-fits
 *     onto dy's dead $a1; writing the 0/1 through `dsq` ITSELF (if/else on the
 *     same variable) lands it in $a0, the register the target uses. gcc emits no
 *     extra `j` for this if/else — the arms are a single move each.
 *     A `register s32 flag __asm__("$4")` pin instead REGRESSED 5 -> 9 (it
 *     reserved $a0 function-wide and evicted dsq), and pinning dsq gave 7:
 *     §176-B4 / §72 confirmed again — reuse before pins.
 *  L5 (2 ins: $v0 vs $s0 on the cos term) same donor law, callee-saved side.
 *     `vx` as a fresh local dies before `jal rcos` (sched1 sinks the
 *     hoisted `sll` above the call), so local-alloc hands it call-clobbered $v0.
 *     Reusing the FIRST loop's induction variable `x` — already a global allocno
 *     living in $s0 because it spans loop 1's calls — donates $s0 to it, exactly
 *     as the target has it. `register s32 vx __asm__("$16")` instead exploded to
 *     65 mismatches (it evicted $s1/the `a0` copy): §176-C's warning holds.
 *
 * Byte-proven: match_one MATCH 209/209, plus a law-1c relocation walk —
 * all 21 relocations (12 R_MIPS_26 + 4 D_80126B96 + 2 D_801ADC24 HI16/LO16
 * pairs, counted as emitted) identical to the target .s in order.
 */

extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8012CBCC(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 rand(void);

extern u16 D_80126B96;
extern u8 D_801ADC24[];


void func_8018150C(s32 a0) {
    s32 s1 = a0;
    SV_8018150C sp10;
    SV_8018150C sp18;
    s32 i;
    s32 x;                  /* L5: also the cos term, to donate $s0 */
    s32 dz, dy, dsq, thresh;
    s32 vz;
    Unkstruct_801202A0 *prim;
    SV_8018150C *q;         /* L2 */
    s32 k;                  /* L3 */
    s16 t;

    t = CAST_SIGN(s16, s1, 0x108);
    if (t != 0) {
        ((Unkstruct_801202A0 *)s1)->extD.kSC03_028_80182E2C.unk108 = t - 1;
    } else {
        ((Unkstruct_801202A0 *)s1)->extD.kSC03_028_80182E2C.unk108 = 7;
        guess_RequestSound(0x6C1, 0);
    }

    sp10.vz = -0x40;
    sp18.vz = -0x60;
    x = -0x50;
    i = 0;
    k = -0x10;
    q = &sp18;
    for (; i < 6; i++, x += 0x20) {
        sp10.vx = x;
        sp18.vx = x;
        sp10.vy = k;
        sp18.vy = k;
        if (func_8012DEB8(s1, (s32)&sp10, (s32)q) == 1) {
            D_80126B96 = 4;
        }
        sp10.vy = -0x40;
        sp18.vy = -0x40;
        if (func_8012D5E4(s1, (s32)&sp10, (s32)q, 0x18) == 1) {
            D_80126B96 = 4;
        }
    }

    func_8012CBCC(s1);

    thresh = 0x14400;
    dz = CAST_SIGN(s16, s1, 0xE) - 0x3C0;
    dsq = dz * dz;
    dy = (s16)((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    if (dsq < 0x1901) {
        dsq += 0x4000;
    }
    dsq += dy * dy;
    if (dsq < thresh) {
        dsq = 0;                        /* L4: the escape flag IS dsq */
    } else {
        dsq = 1;
        CAST_WIDTH(s32, s1, 0x10) = 0;
        CAST_WIDTH(s32, s1, 0x18) = 0;
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u -= dy >> 5;
        ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u -= dz >> 5;
    }
    if (dsq == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s1)->unk2.s = 5;
    guess_StartActorSequence(s1, D_801ADC24);
    ((Unkstruct_801202A0 *)s1)->unk1C.s = 1;
    sp10.vx = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    sp10.vz = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u;
    sp18.vx = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u - ((rsin(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12)) << 7) >> 12);
    sp18.vz = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u - ((rcos(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12)) << 7) >> 12);
    if ((func_80133784(0x11, &sp10, (s32)&sp18) & 0x8000) == 0) {
        return;
    }

    x = (rsin(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12)) << 6) >> 12;
    vz = (rcos(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12)) << 6) >> 12;
    for (i = 0; i < 0x10; i++) {
        prim = guess_SpawnActor(0xFE, 3, s1);
        if (prim != 0) {
            prim->unk4.i.hi.u -= (rsin(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12) + (rand() & 0x3FF) - 0x200) << 6) >> 12;
            prim->unkC.i.hi.u -= (rcos(*(s16 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x12) + (rand() & 0x3FF) - 0x200) << 6) >> 12;
            CAST_WIDTH(s32, (u8 *)prim, 0x10) = CAST_WIDTH(s32, (u8 *)prim, 0x10) * (x << 11);
            CAST_WIDTH(s32, (u8 *)prim, 0x18) = CAST_WIDTH(s32, (u8 *)prim, 0x18) * (vz << 11);
            prim->unk8.i.hi.u -= 0x7E;
        }
    }
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_80180B44(s32 a0, s32 a1);
extern void func_80184E9C(s32 a0, s32 a1, s32 a2);

extern u16 D_80126B96;
extern u8  D_80126B5C;
extern s32 D_80126B64;
extern u8  D_801ADC24[];
extern u8  D_801AE824[];
extern u8  D_8018F8E4[];
extern s16 D_8018F970;
extern s16 D_8018F978;
extern s8  D_8018F980[];
extern s16 D_8018F988;


void func_80181850(s32 a0) {
    SV_80181850 sp10;
    s32 i;
    Unkstruct_801202A0 *prim;
    u16 t;

    if (*(s16 *)(a0 + 0xDE) >= 0x1000) {
        t = ((Unkstruct_801202A0 *)a0)->unk34.u;
        ((Unkstruct_801202A0 *)a0)->unk2.s = t;
        if (t == 0x16) {
            guess_StartActorSequence(a0, D_801AE824);
            guess_ClearVelocityAndSetGravity(a0);
            *(s16 *)(a0 + 0x16) = -0x1E;
            CAST_WIDTH(s32, a0, 0x10) = (aD80126B5C_w - CAST_WIDTH(s32, a0, 4)) >> 5;
            CAST_WIDTH(s32, a0, 0x18) = (D_80126B64 - CAST_WIDTH(s32, a0, 0xC)) >> 5;
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
        } else {
            guess_StartActorSequence(a0, D_801ADC24);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk84.s = CAST_SIGN(u16, a0, 0x84) + 1;
    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0xF) {
        ((void (*)(s32, s32))func_80180B44)(a0, 7);
        guess_RequestSound(0x55D, 0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0x23) {
        ((void (*)(s32, s32))func_80180B44)(a0, 7);
        guess_RequestSound(0x55D, 0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0x2D) {
        guess_RequestSound(0x55E, 0);
        guess_StartActorSequence(a0, D_801ADC24);
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }

    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    if (((Unkstruct_801202A0 *)a0)->unk1C.s > 0x2D) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += CAST_WIDTH(u16, a0, 0xDC);
        *(u16 *)(a0 + 0xDE) += CAST_WIDTH(u16, a0, 0xDC);

        if (func_8012D5E4(a0, (s32)&D_8018F970, (s32)&D_8018F978, 0x1C) == 1) {
            D_80126B96 = 0x400A;
        }
        func_80184E9C(a0, (s32)&D_8018F970, (s32)&D_8018F978);
        if (func_8012D5E4(a0, (s32)&D_8018F970, (s32)D_8018F980, 0x1C) == 1) {
            D_80126B96 = 0x400A;
        }
        func_80184E9C(a0, (s32)&D_8018F970, (s32)D_8018F980);
        if (func_8012D5E4(a0, (s32)&D_8018F970, (s32)&D_8018F988, 0x1C) == 1) {
            D_80126B96 = 0x400A;
        }
        func_80184E9C(a0, (s32)&D_8018F970, (s32)&D_8018F988);

        sp10.vx = ((u32)(rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 17)) >> 7;
        sp10.vy = 0x10;
        sp10.vz = ((u32)(rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) * 17)) >> 7;
        for (i = 0; i < 2; i++) {
            prim = guess_SpawnActor(0xFE, 1, a0);
            if (prim != 0) {
                prim->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (sp10.vx * 5) / 8;
                prim->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (sp10.vz * 5) / 8;
                CAST_WIDTH(s32, (u8 *)prim, 0x10) = CAST_WIDTH(s32, (u8 *)prim, 0x10) * (sp10.vz << 9);
                CAST_WIDTH(s32, (u8 *)prim, 0x18) = CAST_WIDTH(s32, (u8 *)prim, 0x18) * -(sp10.vx << 9);
                ((void (*)(void *, s32))func_80180B44)(prim, 5);
            }
        }
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern u8 D_801ADC24[];

void func_80181BD8(s32 a0) {
    s32 temp;
    s32 dx;
    s32 dy;
    s32 i;

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        guess_StartActorSequence(a0, D_801ADC24);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
    }

    temp = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    if (temp < 0xE) {
        if ((((Unkstruct_801202A0 *)a0)->unk94.s == 0x3D) && (((Unkstruct_801202A0 *)a0)->unk98.s == 1)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = temp + 1;
            ((Unkstruct_801202A0 *)a0)->unk94.s = 0x38;
            if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 0) {
                guess_SpawnActorNoArg(0xD1, a0);
            }
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk84.s = CAST_SIGN(u16, a0, 0x84) + 1;
    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0x28) {
        guess_RequestSound(0x55F, 0);
    }

    if (((Unkstruct_801202A0 *)a0)->unk84.s == 0x6C) {
        guess_RequestSound(0x561, 0);
        dx = (rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 6) >> 12;
        dy = (rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) << 6) >> 12;
        for (i = 0; i < 8; i++) {
            Unkstruct_801202A0 *prim = guess_SpawnActor(0xFE, 2, a0);
            if (prim != 0) {
                prim->unk4.i.hi.u += dx;
                prim->unkC.i.hi.u += dy;
            }
        }
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8014CB2C(void);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 D_801AE99C[];
extern s32 D_801AE6DC[];

void func_80181D4C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 2;
    if ((s16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u) < -0x158) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        guess_StartActorSequence(a0, D_801AE6DC);
    }
    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        guess_StartActorSequence(a0, D_801AE99C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1B;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = -CAST_SIGN(s16, a0, 6) >> 6;
        *(s16 *)(a0 + 0x16) = -0x10;
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = (0x3C0 - CAST_SIGN(s16, a0, 0xE)) >> 6;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = (-CAST_SIGN(s16, a0, 0xA) - 0x40) / 5;
    }
    if ((((Unkstruct_801202A0 *)a0)->unk94.s == 1) || (((Unkstruct_801202A0 *)a0)->unk94.s == 0x1E)) {
        guess_SpawnActor(0xFE, 4, a0);
        guess_SpawnActor(0xFE, 4, a0);
        guess_SpawnActor(0xFE, 4, a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xD) {
        guess_SpawnActor(0xFE, 5, a0);
        guess_SpawnActor(0xFE, 5, a0);
        guess_SpawnActor(0xFE, 5, a0);
    }
}


#include "common.h"

extern s32  func_8012DE2C(s32 a0);
extern s32  func_8012DDA4(void);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32  func_800133E4(s16 *a0, s16 *a1);
extern u8   D_8018F9A0[];
extern u8   guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix


extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern u8 D_8018F990[];
extern u8 D_8018F998[];
extern void (*D_8018F9CC)(void *);
extern u8 D_801AE824[];
extern s32 D_801AE99C[];
extern u8 D_80126B5C;
extern s32 D_80126B64;
extern u8 D_8018F8E4[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8014CB2C(void);
extern s32 ratan2(s32 dx, s32 dy);

void func_80181EBC(s32 a0)
{
    s16 sv[4];
    s32 flag;
    s32 type;
    s32 ang;
    s32 e;
    register s32 pv __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
    s32 id;
    s32 r;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 4) {
        func_8012DEB8(a0, (s32)D_8018F990, (s32)D_8018F998);
        type = 0xA;
        ang = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800;
        e = func_8012DE2C(a0);
        id = 0x1D;
        if (e != 0) {
            gte_SetRotMatrix(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            gte_SetTransMatrix(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            RotTransSV(D_8018F9A0, sv, &flag);
            {
                u8 *q = &guess_g_CameraWsMatrix;
                SetRotMatrix(q);
                __asm__ __volatile__("" : "=r"(q));  // !FAKE: launder out-only — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            }
            SetTransMatrix(&guess_g_CameraWsMatrix);
            do {
                if ((*(u16 *)(e + 0x5C) & 0x8000) && *(u16 *)(e + 0x5E) != id) {
                    if (func_800133E4(sv, (s16 *)(e + 4)) < 0x1E40) {
                        *(u16 *)(e + 0x60) = type;
                        *(u16 *)(e + 0x62) = ang;
                        *(u16 *)(e + 0x5E) = id;
                        *(u16 *)(e + 0x5C) |= 1;
                    }
                }
                e = func_8012DDA4();
            } while (e != 0);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        s32 z1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            s32 w;
            ((Unkstruct_801202A0 *)a0)->unkFE.s += 1;
            pv = ((Unkstruct_801202A0 *)a0)->unk20.p;
            w = ((Unkstruct_8001C9D0 *)pv)->head.unk10.w.unk12.u;
            r = w & 0xFFF;
            __asm__("addu %0, %1, $zero" : "=r"(w) : "r"(r));  // !FAKE: instruction addu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            if (r >= 0x801) {
                r = ratan2(CAST_SIGN(s16, a0, 0xE) - 0x3F0, -0x178 - CAST_SIGN(s16, a0, 6));
            } else {
                r = ratan2(CAST_SIGN(s16, a0, 0xE) - 0x390, 0x178 - CAST_SIGN(s16, a0, 6));
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = (r - 0x400) & 0xFFF;
            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
            guess_UpdateActorModelMatrix(a0);
            guess_SetVelocityXZFromLocal(a0, (s32)&D_8018F9CC);
            *(s16 *)(a0 + 0x16) = -0x10;
            ((Unkstruct_801202A0 *)a0)->unkFC.s = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = w;
            guess_UpdateActorModelMatrix(a0);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x14;
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1000;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x16;
            guess_StartActorSequence(a0, D_801AE824);
            guess_ClearVelocityAndSetGravity(a0);
            *(s16 *)(a0 + 0x16) = -0x10;
            CAST_WIDTH(s32, a0, 0x10) = (aD80126B5C_w - CAST_WIDTH(s32, a0, 4)) >> 5;
            CAST_WIDTH(s32, a0, 0x18) = (D_80126B64 - CAST_WIDTH(s32, a0, 0xC)) >> 5;
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
        }
    }

    if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
        guess_StartActorSequence(a0, D_801AE99C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1B;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk10.i.hi.u = -CAST_SIGN(s16, a0, 6) >> 6;
        *(s16 *)(a0 + 0x16) = -0x10;
        ((Unkstruct_801202A0 *)a0)->unk18.i.hi.u = (0x3C0 - CAST_SIGN(s16, a0, 0xE)) >> 6;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = (-CAST_SIGN(s16, a0, 0xA) - 0x40) / 5;
    }
}


#include "common.h"

extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8012CBCC(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8013C9C4(void *a0);
extern void func_80180B44(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8017F9D8(void);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void func_8018305C(s32 a0);

extern u16 D_80126B96;
extern s32 D_801EC448;
extern u8 D_8018C134[];
extern u8 D_8018F914[];
extern s16 D_8018F9FC;
extern u8 D_801AE2C4[];
extern u8 D_801AE3A4[];
extern u8 D_801AE7CC[];

void func_8018222C(s32 a0) {
    s16 from[4];
    s16 to[4];
    s32 x;
    s32 z;
    s32 t;

    from[1] = 0x40;
    to[1] = 0x60;
    for (x = -0x50; x < 0x60; x += 0x20) {
        from[0] = x;
        to[0] = x;
        for (z = 0; z < 0x60; z += 0x20) {
            from[2] = z;
            to[2] = z;
            if (func_8012D5E4(a0, (s32)from, (s32)to, 0x24) == 1) {
                D_80126B96 = 0x4002;
            }
        }
    }

    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        guess_RequestSound(0x560, 0);
        func_8013C9C4(D_8018C134);
        ((void (*)(s32, s32))func_80180B44)(a0, 0);

        if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
            D_801EC448 -= 2;
            if (D_801EC448 <= 0) {
                guess_StartActorSequence(a0, D_801AE2C4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1D;
                func_8017F9D8();
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x200;
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFF7F;
                *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)((u8 *)&D_8018F9FC);
                ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F914 | 0x40000000 | 0x20000000;
                if (((Unkstruct_801202A0 *)a0)->unk76.s > 0x50) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xD2;
                } else if (((Unkstruct_801202A0 *)a0)->unk76.s > 0x28) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
                }
                t = (s32)guess_SpawnActorNoArg(0xB8, a0);
                ((Unkstruct_801202A0 *)a0)->unk6C = t;
                if (t == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
                }
                func_8018305C(a0);
            } else {
                guess_StartActorSequence(a0, D_801AE3A4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1E;
                ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F914 | 0x40000000 | 0x20000000;
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFF7F;
            }
        } else {
            guess_StartActorSequence(a0, D_801AE7CC);
            *(s16 *)(a0 + 0x16) = -0xE;
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F914 | 0x40000000 | 0x20000000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        }
    }
}


#include "common.h"

/* Card: func_80182494 (ov_SC03_028, jr_8017DF98 TU), lane=mass, lever=UNKNOWN.
 * Fresh crack from target asm. Nested 6x4 grid of hit tests against
 * func_8012D5E4, then a squared-distance-vs-threshold gate feeding an
 * "escape" trigger sequence (sound cue, palette swap, state reset, prim tag).
 *
 * MATCH levers (25 -> 16 -> 15 -> 0):
 *  L1 (in-place accumulator, §178): 'dzsq +=' rather than a separate 'sum'
 *     pseudo — removes the extra copy that drove an a1/a2 swap cascade.
 *  L2 (store width): the -0xE store at +0x16 is s16, not u16 (addiu vs ori).
 *  L3 (§48-C4 CONST BEFORE LOAD): 'thresh = 0xE100' as its OWN statement
 *     placed FIRST after the loop. gen_int_relational (mips.c:1810) force_reg's
 *     an out-of-slti-range compare constant AT the compare, which lands the
 *     materialization after the operand loads AND flips the test through the
 *     ITEST_GT row (const_add=1, reverse_regs=1) into 'slt $v0,0xE0FF,$a0'.
 *     Defining the constant one statement earlier keeps cmp1 a plain REG, so
 *     the ITEST_LT row applies verbatim -> 'slt $v0,$a0,$a3', and the def is
 *     first in the post-loop block, so reorg pulls the 'ori' into the outer
 *     loop's back-branch delay slot.
 *  L4 (alias-kill ordering): the two 0-stores must precede the re-read of
 *     +0x6. cse.c invalidates the memory table on a store through a pointer,
 *     which is what forces the target's fresh 'lhu $v0,0x6($s2)'. Reading +0x6
 *     into a local BEFORE the stores let CSE reuse the pre-branch register,
 *     kept it live across the branch, and stole $a3 from the threshold const.
 */


extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8012CBCC(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8013C9C4(void *a0);
extern void func_80180B44(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

extern u16 D_80126B96;
extern u8 D_8018C134[];
extern u8 D_801AE734[];
extern s32 D_8018F8D4;

void func_80182494(void *a0) {
    s32 s2 = (s32)a0;
    SV_80182494 sp10;
    SV_80182494 sp18;
    s32 s1;
    s32 s0;
    s32 dz;
    s32 dzsq;
    s32 dy;
    s32 thresh;

    sp10.vy = 0x20;
    sp18.vy = 0x40;
    for (s1 = -0x50; s1 < 0x60; s1 += 0x20) {
        sp10.vx = s1;
        sp18.vx = s1;
        for (s0 = -0x80; s0 < 0; s0 += 0x20) {
            sp10.vz = s0;
            sp18.vz = s0;
            if (func_8012D5E4(s2, (s32)&sp10, (s32)&sp18, 0x24) == 1) {
                D_80126B96 = 0x4002;
            }
        }
    }

    thresh = 0xE100;
    dz = CAST_SIGN(s16, s2, 0xE) - 0x3C0;
    dzsq = dz * dz;
    dy = (s16)((Unkstruct_801202A0 *)s2)->unk4.i.hi.u;
    if (dzsq < 0x1901) {
        dzsq += 0x4000;
    }
    dzsq += dy * dy;
    if (dzsq < thresh) goto skip_escape;
    CAST_WIDTH(s32, s2, 0x10) = 0;
    CAST_WIDTH(s32, s2, 0x18) = 0;
    ((Unkstruct_801202A0 *)s2)->unk4.i.hi.u -= dy >> 5;
    ((Unkstruct_801202A0 *)s2)->unkC.i.hi.u -= dz >> 5;
skip_escape:;

    if ((((s32 (*)(s32))func_8012CBCC)(s2) & 0x2000) != 0) {
        guess_RequestSound(0x560, 0);
        func_8013C9C4(D_8018C134);
        ((void (*)(s32, s32))func_80180B44)(s2, 1);
        ((Unkstruct_801202A0 *)s2)->unk2.s = 0x18;
        *(s16 *)(s2 + 0x16) = -0xE;
        guess_StartActorSequence(s2, D_801AE734);
        {
            s32 tag = (s32)&D_8018F8D4;
            tag |= 0x40000000;
            tag |= 0x20000000;
            ((Unkstruct_801202A0 *)s2)->unk58.s = tag;
        }
    }
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern u8 D_801ADE54[];

void func_80182628(void *a0) {
    s32 iVar1;
    s32 iVar2;

    iVar1 = func_8012BA10((s32)a0, 4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += iVar1;
    iVar2 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = iVar2;
    if (iVar2 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1A;
        guess_StartActorSequence((s32)a0, D_801ADE54);
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern u8 D_801ADC24[];

void func_80182698(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 1) {
            guess_RequestSound(0x55B, 0);
        }
    }

    if ((((Unkstruct_801202A0 *)a0)->unk94.s == 0x23) && (((Unkstruct_801202A0 *)a0)->unk98.s == 1)) {
        guess_RequestSound(0x627, 0);
        guess_SpawnActor(0x138, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), a0);
        guess_SpawnActor(0x138, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x200, a0);
        guess_SpawnActor(0x138, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) - 0x200, a0);
    }

    if ((((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        guess_StartActorSequence(a0, D_801ADC24);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x64;
    }
}


#include "common.h"

extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern void func_80180B44(s32 a0, s32 a1);
extern s32 rsin(s32 a0);
extern int func_8001AAA0(s32 arg0);

extern s16 D_8018FA0C;
extern s16 D_8018FA0E;
extern s16 D_8018FA10;

extern s32 D_801EC450;

void func_80182780(s32 a0) {
    s32 s0;
    s32 v0;
    s16 angle;
    void *q;

    func_801789AC(a0);

    v0 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    v0 = *(s32 *)(v0 + 0x4);
    if (v0 < 0) {
        return;
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if ((v0 & 1) != 0) {
        ((void (*)(s32, s32))func_80180B44)(a0, 3);
    }

    angle = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8;
    angle = (angle + 0x88) & 0xFFF;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 = angle;
    v0 = rsin(angle);
    D_8018FA0C = (v0 >> 6) + 0xC0;

    v0 = rsin(CAST_SIGN(s16, a0, 0xE8));
    D_8018FA0E = (v0 >> 6) + 0xC0;

    v0 = rsin(CAST_SIGN(s16, a0, 0xE8));
    D_8018FA10 = (v0 >> 6) + 0xC0;

    if (((int (*)(s32))func_8001AAA0)(0x24) == 0) {
        return;
    }

    CAST_ALIAS(s16, a0, 0x2) = 0x25;

    q = ((Unkstruct_801202A0 *)D_801EC450)->unkCC.p;
    CAST_ALIAS(s16, (u8 *)q, 0x2) = 2;
    CAST_ALIAS(u16, (u8 *)q, 0x5C) = 0x8000;
    ((Unkstruct_801202A0 *)q)->unkC1.u = 0;

    q = ((Unkstruct_801202A0 *)D_801EC450)->unkD0.p;
    CAST_ALIAS(s16, (u8 *)q, 0x2) = 2;
    CAST_ALIAS(u16, (u8 *)q, 0x5C) = 0x8000;
    ((Unkstruct_801202A0 *)q)->unkC1.u = 0;

    q = ((Unkstruct_801202A0 *)D_801EC450)->unkD4.p;
    CAST_ALIAS(s16, (u8 *)q, 0x2) = 2;
    CAST_ALIAS(u16, (u8 *)q, 0x5C) = 0x8000;
    ((Unkstruct_801202A0 *)q)->unkC1.u = 0;

    q = ((Unkstruct_801202A0 *)D_801EC450)->unkD8.p;
    ((Unkstruct_801202A0 *)q)->unk2.s = 2;
    ((Unkstruct_801202A0 *)q)->unk5C.h.unk5C.u = 0x8000;
    ((Unkstruct_801202A0 *)q)->unkC1.u = 0;
}


#include "common.h"

extern s32 rsin(s32 a0);
extern s16 func_80174774(void);
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern s16 D_801EC590;
extern void func_80178D18(void);
extern void func_80180B44(s32 a0, s32 a1);

extern s16 D_8018FA0C;
extern s16 D_8018FA0E;
extern s16 D_8018FA10;

void func_801828DC(s32 a0) {
    s32 t;

    if ((((Unkstruct_801202A0 *)a0)->unk1C.s -= 1) & 1) {
        ((void (*)(s32, s32))func_80180B44)(a0, 3);
    }

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 + 0x88) & 0xFFF;
    t = rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8);
    D_8018FA0C = (t >> 6) + 0xC0;

    t = rsin(CAST_SIGN(s16, a0, 0xE8));
    D_8018FA0E = (t >> 6) + 0xC0;

    t = rsin(CAST_SIGN(s16, a0, 0xE8));
    D_8018FA10 = (t >> 6) + 0xC0;

    if (CAST_ALIAS(s16, a0, 0x10A) != 0 && ((s32 (*)(void))func_80174774)() != 0) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x26;
    }

    if (func_801789AC(a0) != 0) {
        if (D_801EC590 == 0) {
            ((void (*)(s32))func_80178D18)(a0);
        }
    }
}


#include "common.h"

/* Declarations copied verbatim from the destination TU
 * (src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c), per §176 law 2. */
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8013C9C4(void *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

/* Not declared anywhere in the destination TU (defined later in the same TU
 * via INCLUDE_ASM, no prototype exists yet) — declared here from the call
 * site's own register usage (a0 = object pointer, a1 = 0). */
extern void func_80180B44(s32 a0, s32 a1);

/* Data symbols with no existing TU declaration — typed by access width /
 * use (address-only use => array; s32 arrays indexed by *4). */
extern u8  D_8018C134[];
extern u8  D_801ADC24[];
extern u8  D_801ADCEC[];
extern s32 D_8018F9D8[];
extern s32 D_8018F9DC[];
extern s32 D_8018F9E0[];

void func_801829F0(void *a0) {
    s32 pad[4];

    CAST_WIDTH(s32, (u8 *)a0, 0x4) += CAST_WIDTH(s32, (u8 *)a0, 0x10);
    CAST_WIDTH(s32, (u8 *)a0, 0x8) += ((Unkstruct_801202A0 *)a0)->unk14.val;
    ((Unkstruct_801202A0 *)a0)->unk14.val += 0x18000;
    CAST_WIDTH(s32, (u8 *)a0, 0xC) += CAST_WIDTH(s32, (u8 *)a0, 0x18);

    if (CAST_SIGN(s16, (u8 *)a0, 0xA) >= -0x1C8) {
        guess_RequestSound(0x560, 0);
        func_8013C9C4(D_8018C134);
        ((void (*)(void *, s32))func_80180B44)(a0, 0);

        ((Unkstruct_801202A0 *)a0)->unk70.s += 3;

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 9) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x27;
            guess_SnapActorToGround((u8 *)a0);
            guess_StartActorSequence((s32)a0, D_801ADC24);
        } else {
            CAST_WIDTH(s32, (u8 *)a0, 0x10) = D_8018F9D8[((Unkstruct_801202A0 *)a0)->unk70.s];
            ((Unkstruct_801202A0 *)a0)->unk14.val = D_8018F9DC[((Unkstruct_801202A0 *)a0)->unk70.s];
            CAST_WIDTH(s32, (u8 *)a0, 0x18) = D_8018F9E0[((Unkstruct_801202A0 *)a0)->unk70.s];
            guess_StartActorSequence((s32)a0, D_801ADCEC);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 7) {
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }
}


extern u8 D_801AE824[];
extern u8 D_8018F8E4[];
extern s8 D_8018F9C0[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);

void func_80182B3C(s32 a0)
{
    s32 pad;
    s32 p;
    s32 v;
    register s32 w __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 r __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge

    (void)&pad;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v = CAST_SIGN(s16, p, 0x12);
    w = v;
    if (v < 0x301) {
        r = w + 0x100;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = r;
    } else if (v < 0x501) {
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = 0x400;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xF;
        guess_StartActorSequence(a0, D_801AE824);
        guess_SetVelocityXZFromLocal(a0, (s32)D_8018F9C0);
        *(s16 *)(a0 + 0x16) = -0x1C;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
    } else if (v < 0x801) {
        r = w - 0x100;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = r;
    } else if (v < 0xB01) {
        r = w + 0x100;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = r;
    } else if (v < 0xD01) {
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = 0xC00;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xF;
        guess_StartActorSequence(a0, D_801AE824);
        guess_SetVelocityXZFromLocal(a0, (s32)D_8018F9C0);
        *(s16 *)(a0 + 0x16) = -0x1C;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018F8E4 | 0x40000000 | 0x20000000;
    } else {
        r = w - 0x100;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = r;
    }
}


#include "common.h"

/* Symbol surface taken verbatim from
 * asm/ov_SC03_028/nonmatchings/ov_SC03_028_jr_8017DF98/func_80182C20.s
 * Callee decls copied from the destination TU
 * (src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c) where one already exists. */

/* TU line 51   */ extern void guess_RequestSound(s32 a0, s32 a1);
/* TU line 1296 */ extern void func_8013C9C4(void *a0);
/* TU line 2684 */ extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
/* TU line 2713 */ extern s32 func_8012CBCC(s32 a0);
/* TU line 3771 */ extern void func_8018305C(s32 a0);
extern void func_8017F9D8(void);
extern void func_80180B44(s32 a0, s32 a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);

extern u8 D_8018C134[];
extern u8 D_801AE2C4[];
extern u8 D_801AE3A4[];
extern u8 D_8018F914[];
extern s16 D_8018F9FC;
extern s32 D_801EC448;

void func_80182C20(s32 a0) {
    s32 flags;
    s32 temp;

    flags = ((s32 (*)(s32))func_8012CBCC)(a0);

    switch (((Unkstruct_801202A0 *)a0)->unk1C.s) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->unk94.s == 3) {
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        }
        break;

    case 1:
        if (flags & 0x2000) {
            guess_RequestSound(0x560, 0);
            func_8013C9C4(D_8018C134);
            ((void (*)(s32, s32))func_80180B44)(a0, 0);
            ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF80000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        }
        break;

    case 2:
        if (flags & 0x2000) {
            guess_RequestSound(0x560, 0);
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFFC0000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        }
        break;

    case 3:
        if (flags & 0x2000) {
            guess_RequestSound(0x560, 0);
            if (D_801EC448 <= 0) {
                ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)D_8018F914 | 0x40000000) | 0x20000000;
                guess_StartActorSequence(a0, D_801AE2C4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1D;
                func_8017F9D8();
                *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)((u8 *)&D_8018F9FC);
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x200;
                if (((Unkstruct_801202A0 *)a0)->unk76.s >= 0x51) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xD2;
                } else if (((Unkstruct_801202A0 *)a0)->unk76.s >= 0x29) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
                }
                temp = (s32)guess_SpawnActorNoArg(0xB8, a0);
                ((Unkstruct_801202A0 *)a0)->unk6C = temp;
                if (temp == 0) {
                    ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
                }
                func_8018305C(a0);
            } else {
                guess_StartActorSequence(a0, D_801AE3A4);
                ((Unkstruct_801202A0 *)a0)->unk2.s = 0x1E;
                ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)D_8018F914 | 0x40000000) | 0x20000000;
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFF7F;
            }
        }
        break;
    }
}


#include "common.h"

extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern s16 D_8018F9FC;
extern s16 D_8018F9FE;
extern s16 D_8018FA00;
extern s16 D_8018FA14;
extern s32 D_8018FF60[];

void func_80182E2C(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk2.u < 0x21) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 + 0x88) & 0xFFF;
        D_8018F9FC = (s16)((rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8) >> 6) + 0xC0);
        D_8018F9FE = (s16)((rsin(CAST_SIGN(s16, (s32)a0, 0xE8)) >> 6) + 0xC0);
        D_8018FA00 = (s16)((rsin(CAST_SIGN(s16, (s32)a0, 0xE8)) >> 6) + 0xC0);

        {
            u16 v1 = CAST_ALIAS(u16, (s32)a0, 0x2);
            if (v1 == 0x1F || v1 == 0x20 || v1 == 0x1C) {
                s32 v0 = (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 + 0x800) & 0x800;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_028_80182E2C.unkE8 = v0;
                D_8018FA14 = (s16)((rcos((s32)(((u32)v0 << 16) >> 16)) >> 6) + 0xC0);
            }
        }
    }

    ((void (*)(void *))D_8018FF60[((Unkstruct_801202A0 *)a0)->unk2.u])(a0);
}


extern void func_8017C010(s32 a0, s32 a1, s32 a2);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_8016B3F4(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8002A520(Unkstruct_801202A0 *a0);
extern s16 D_8018F924;

void func_80182F3C(void *param_1)
{
    s32 s0 = (s32)param_1;
    u16 v0;

    if (((Unkstruct_801202A0 *)s0)->unk64->unkC1.u != 0) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u;
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        CAST_WIDTH(u16, s0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = v0 & 0x7FFF;
    } else {
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk76.s =
            ((Unkstruct_801202A0 *)s0)->unk64->unk76.u - 0x28;
        func_8017C010((s32)&((Unkstruct_801202A0 *)s0)->unk64->unk76, (s32)&D_8018F924, 0x78);
        func_8016AA50(s0, 0x28);
        func_8016B3F4(s0);
        ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk5C.h.unk5C.u =
            ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk5C.h.unk5C.u & 0xFDFF;
        ((Unkstruct_801202A0 *)*(s32 *)(s0 + 0x64))->unk2.s = 0x27;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xC;
        guess_RequestSound(0xB08, 0);
        if (((Unkstruct_801202A0 *)s0)->extF.kSC03_028_80183020.unkC8 != 0) {
            func_8002A520(param_1);
        }
    }
}



extern void (*D_80190068[])(void);

void func_80183020(void *a0) {
    D_80190068[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
void func_8018305C(s32 a0) {
    guess_SpawnActor(0xc8, 0, a0);
    guess_SpawnActor(0xc8, 1, a0);
    guess_SpawnActor(0xc8, 2, a0);
}


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_801830B0(s32 a0) {
    guess_SpawnActor(0xc8, 4, a0);
    guess_SpawnActor(0xc8, 5, a0);
    guess_SpawnActor(0xc8, 6, a0);
}


#include "common.h"



extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern MatEntry D_80190078[];

void func_80183104(s32 param_1) {
    s32 s1;
    MatEntry *p;
    s32 sVar1;
    u16 tmp;

    CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
    CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val + (s32)0xFF000000;
    s1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
    p = &D_80190078[CAST_SIGN(u16, param_1, 0x70) & 3];
    CAST_WIDTH(s16, s1, 0x14) = p->f8;
    ((Unkstruct_8001C9D0 *)s1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)s1)->head.unk10.w.unk12.u + p->fa;
    sVar1 = 0x1000;
    ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), p, (void *)(param_1 + 0x50));
    if (((Unkstruct_801202A0 *)param_1)->unkFE.s == 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk64 == 0 ||
            ((Unkstruct_801202A0 *)param_1)->unk64->unk36.s != ((Unkstruct_801202A0 *)param_1)->unkFC.s ||
            ((Unkstruct_801202A0 *)param_1)->unk64->unk2.u != 0x1d) {
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = 1;
        }
    } else {
        guess_FreeActor((void *)param_1);
        return;
    }
    tmp = sVar1;
    CAST_WIDTH(s16, s1, 0x1c) = tmp;
    ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk1A.u = tmp;
    ((Unkstruct_8001C9D0 *)s1)->head.unk18.w.unk18.u = tmp;
}



extern void (*D_801900B8[])(void);

#define SHARED_FN func_80183228
#include "../shared/ov/cls_030f59c2077e.h"
#undef SHARED_FN


#include "common.h"

extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

/* func_80183264 — ov_SC03_028, jr_8017DF98 TU, 93 ins.  Fresh crack from the .s
 * (the pack's warm-start body was structurally right but 58 off).
 *
 * THE THREE LEVERS, in the order they were needed:
 *  1. `s16 t` (NOT `s32 t` + an `(s16)` cast).  The target's `sll $v0,$s3,16 /
 *     sra $v0,$v0,16` is a HImode->SImode promotion of a *local*, and a HImode
 *     pseudo is a different cse quantity from the SImode `ang` — which is the only
 *     reason the `addu $s3,$s2,$zero` copy survives at all.  With `s32 t` cse's
 *     make_regs_eqv folds t into ang and the copy (plus 2 saved regs) vanishes.
 *  2. RC-12 (§136d-1) for the SECOND copy: `arg = ang + zr` with
 *     `register s32 zr __asm__("$0")`.  A plain `arg = ang;` is canon_reg'd away
 *     (verified in `t.i.cse`: regs 73/74/75 all become reg 74).  Writing BOTH
 *     copies as `+ zr` is also wrong — cse merges the two identical `ang + $0`
 *     expressions into one copy.  One HImode copy + one opaque copy = the two the
 *     target has.
 *  3. The `(v1 * 104) / 1024` is written INLINE AT BOTH USE SITES.  Hoisting it
 *     into a local `q` makes expmed.c:2986's `copy_to_mode_reg` temp coalesce with
 *     the product (in-place `addiu $v0,$v0,0x3FF / sra $v0,$v0,0xa`) and pushes the
 *     surviving divide-copy onto the `/16` instead — the target's split is the
 *     other way round (`addu $a1,$a0,$zero` on the /1024, in-place on the /16).
 *     Letting cse create the common subexpression itself keeps the divide temp a
 *     separate pseudo.  Naming it in the source is what breaks it.
 */
void func_80183264(s32 a0) {
    s32 ang;
    s16 t;
    s16 arg;
    s32 v1;

    ang = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
    t = ang;
    arg = ang + 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.u - 0x28;
    CAST_WIDTH(s32, a0, 0xC) = ((Unkstruct_801202A0 *)a0)->unk64->unkC.val;
    CAST_WIDTH(s32, a0, 0xC) -= rcos(arg) << 9;
    CAST_WIDTH(s32, a0, 4) = ((Unkstruct_801202A0 *)a0)->unk64->unk4.val;
    CAST_WIDTH(s32, a0, 4) -= rsin(arg) << 9;
    if (rsin(arg) <= 0) {
        CAST_WIDTH(s32, a0, 4) += (s32)0xFFF40000;
    }
    CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x10) = 0x30;
    if (*(s16 *)&guess_g_PlayerPosZ >= 0x3C1) {
        if ((u32)(ang - 0x400) > 0x800) {
            if (arg >= 0xC01) {
                t = 0x1000 - ang;
            }
            v1 = 0x400 - t;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += (v1 * 104) / 1024;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u += (v1 * 104) / 1024;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= v1 / 16;
        }
    }
}


#include "common.h"

extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80184E9C(s32 a0, s32 a1, s32 a2);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void func_80180B44(s32 a0, s32 a1);
extern void func_80183264(s32 a0);

extern u16 D_80126B96;
extern u8 D_801901A8[];
extern u8 D_801901B4[];
extern u8 D_801901BC[];
extern u8 D_801901C4[];
extern u8 D_801901CC[];

void func_801833D8(void *a0) {
    void *p1;
    void *p2;
    void *p3;
    s32 one;

    p1 = CAST_SIGN(void *, (s32)a0, 0x64);
    p2 = CAST_SIGN(void *, (s32)p1, 0x20);
    p3 = CAST_SIGN(void *, (s32)a0, 0x20);
    ((Unkstruct_8001C9D0 *)p3)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p2)->head.unk10.w.unk12.u;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        guess_ClearVelocityAndSetGravity((s32)a0);
        guess_UpdateActorModelMatrix((s32)a0);
        guess_SetLocalVelocity((s32)a0, (s32)D_801901A8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }

    one = 1;

    if (func_8012D5E4((s32)a0, (s32)D_801901B4, (s32)D_801901BC, 0x10) == one) {
        u16 *pflags = &D_80126B96;
        *pflags |= 0x4000;
    }
    func_80184E9C((s32)a0, (s32)D_801901B4, (s32)D_801901BC);

    if (func_8012D5E4((s32)a0, (s32)D_801901B4, (s32)D_801901C4, 0x10) == one) {
        u16 *pflags = &D_80126B96;
        *pflags |= 0x4000;
    }
    func_80184E9C((s32)a0, (s32)D_801901B4, (s32)D_801901C4);

    if (func_8012D5E4((s32)a0, (s32)D_801901B4, (s32)D_801901CC, 0x10) == one) {
        u16 *pflags = &D_80126B96;
        *pflags |= 0x4000;
    }
    func_80184E9C((s32)a0, (s32)D_801901B4, (s32)D_801901CC);

    if (((Unkstruct_801202A0 *)a0)->unk1C.s & 1) {
        guess_SpawnActorNoArg(0xFD, (s32)a0);
        ((void (*)(s32, s32))func_80180B44)((s32)a0, 4);
    }

    func_80183264((s32)a0);
}


#include "common.h"

extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80184E9C(s32 a0, s32 a1, s32 a2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

extern u16 D_80126B96;
extern u8 D_801901B4[];
extern u8 D_801901BC[];
extern u8 D_801901C4[];
extern u8 D_801901CC[];

void func_80183580(void *arg0) {
    s32 result;
    u16 *q;

    ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
    CAST_NONSTRUCT(u16, (s32)(*(void **)((s32)arg0 + 0x20)), 0x12) =
        CAST_NONSTRUCT(u16, (s32)(*(void **)((s32)(*(void **)((s32)arg0 + 0x64)) + 0x20)), 0x12);

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 4) {
        guess_RequestSound(4, 0x55C);
        guess_FreeActor(arg0);
        return;
    }

    CAST_WIDTH(s32, (s32)arg0, 0x4) = CAST_WIDTH(s32, (s32)arg0, 0x4) + CAST_WIDTH(s32, (s32)arg0, 0x10);
    CAST_WIDTH(s32, (s32)arg0, 0xC) = CAST_WIDTH(s32, (s32)arg0, 0xC) + ((Unkstruct_801202A0 *)arg0)->unk14.val;
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u + 2;
    CAST_NONSTRUCT(u16, (s32)(*(void **)((s32)arg0 + 0x20)), 0x18) =
        CAST_NONSTRUCT(u16, (s32)(*(void **)((s32)arg0 + 0x20)), 0x18) + 0x400;

    result = func_8012D5E4((s32)arg0, (s32)D_801901B4, (s32)D_801901BC, 0x10);
    if (result == 1) {
        q = &D_80126B96;
        *q = *q | 0x4000;
    }
    func_80184E9C((s32)arg0, (s32)D_801901B4, (s32)D_801901BC);

    result = func_8012D5E4((s32)arg0, (s32)D_801901B4, (s32)D_801901C4, 0x10);
    if (result == 1) {
        q = &D_80126B96;
        *q = *q | 0x4000;
    }
    func_80184E9C((s32)arg0, (s32)D_801901B4, (s32)D_801901C4);

    result = func_8012D5E4((s32)arg0, (s32)D_801901B4, (s32)D_801901CC, 0x10);
    if (result == 1) {
        q = &D_80126B96;
        *q = *q | 0x4000;
    }
    func_80184E9C((s32)arg0, (s32)D_801901B4, (s32)D_801901CC);
}


extern void MoveImage(void *a0, s32 a1, s32 a2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 D_801900F8[];
extern s32 D_80190138[];
extern s32 D_80190190[];
extern void (*D_801901D4[])(void *);

void func_80183728(void *arg0) {
    s16 v1;

    if (((u32)(((Unkstruct_801202A0 *)arg0)->unk64->unk2.u - 8)) >= 2) {
        guess_FreeActor(arg0);
        guess_RequestSound(4, 0x55C);
    } else {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = CAST_SIGN(u16, (s32)arg0, 0xFC) + 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = CAST_SIGN(u16, (s32)arg0, 0xFE) + 1;
        v1 = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
        MoveImage(&D_801900F8[(v1 % 8) * 2], 0x2C0, 0x100);
        MoveImage(&D_80190138[(((Unkstruct_801202A0 *)arg0)->unkFE.s % 11) * 2], 0x300, 0x1A0);
        MoveImage(&D_80190190[(((Unkstruct_801202A0 *)arg0)->unkFE.s % 3) * 2], 0x361, 0x100);
        D_801901D4[CAST_SIGN(u16, (s32)arg0, 2)](arg0);
    }
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_801343C4(s32 angle, s32 p1, s32 p2);

extern s32 D_8018BD04;
extern s32 D_8019024C;

void func_801838B0(s32 a0)
{
    s32 s0 = a0;
    s32 v0;
    s32 v1;
    s32 i;
    s16 buf1[3];
    s16 buf2[4];

    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    guess_StartActorSequence(s0, &D_8018BD04);

    v0 = rand();
    i = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk64->unk20.p + 0x12) + (v0 & 0xFF) - 0x80;

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u =
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk64->unk20.p + 0x10);
    guess_UpdateActorModelMatrix(s0);

    guess_SetLocalVelocity(s0, (s32)&D_8019024C);

    buf1[0] = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    buf1[1] = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
    buf1[2] = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;

    do {
        buf2[0] = (CAST_WIDTH(s32, s0, 0x4) + CAST_WIDTH(s32, s0, 0x10) * i) >> 16;
        buf2[1] = (CAST_WIDTH(s32, s0, 0x8) + ((Unkstruct_801202A0 *)s0)->unk14.val * i) >> 16;
        buf2[2] = (CAST_WIDTH(s32, s0, 0xC) + CAST_WIDTH(s32, s0, 0x18) * i) >> 16;
        if (func_801343C4(1, (s32)buf1, (s32)buf2)) {
            break;
        }
        buf1[0] = buf2[0];
        buf1[1] = buf2[1];
        buf1[2] = buf2[2];
        i++;
    } while (i < 16);

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = buf1[0];
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = buf1[2];

    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
}


extern void (*D_8019025C[])(void);

void func_80183A38(void *a0) {
    D_8019025C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}
