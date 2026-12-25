#include "common.h"
#include "../shared/engine_prelude.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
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
extern u8 D_80188F28;
extern u8 D_80188E98;
extern u8 D_80188E74;
extern u8 D_80188E50;
extern u8 D_80188F04;
extern u8 D_80188EE0;
extern u8 D_80188EBC;
extern u8 D_80188E2C;
extern void func_80145934(void);
extern u8 D_80188FB8;
extern u8 D_80188F94;
extern u8 D_80188F70;
extern u8 D_80188F4C;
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
extern unsigned char D_801883B0[];
extern unsigned char D_801883E0[];
extern unsigned char D_80188430[];
extern unsigned char D_80188460[];
extern unsigned char D_80188490[];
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
extern void (*D_801884E0[])(void *);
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
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern void func_80149FA8(void);
extern s32 D_801885A8[];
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
extern u8 D_80188630[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80188638;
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
extern int D_801B0E80;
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
extern s32 D_801B0E84;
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
extern s32 D_80188668;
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
extern void (*D_80188710[])(void);
extern void func_80151D24(Unkstruct_80126B58 *a0);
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
extern void (*D_80188734[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80188724;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80188748[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80188754[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80188764[])(void);
extern void func_80152698(Unkstruct_80126B58 *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018877C[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018876C;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80188790[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_801887AC[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018879C;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_801887C0[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_801887D4[])(void);
extern void func_80153320(Unkstruct_80126B58 *a0);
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
extern s32 D_801887E8;
extern void (*D_80188810[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_801887F0;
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
extern int (*D_8018885C[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_80188860[])(void);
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
extern unsigned short D_80188CC4[];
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
extern void (*D_80188CD4[])(void);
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
extern int D_801B0EB8;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80188CFC[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80188CDC;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80188CEC;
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
extern void func_80157FC4(void *a0);
extern void func_80157D74(u16 *a0);
extern void (*D_80188D3C[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80188D44[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80188D10;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80188D50[])(void);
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
extern u8 D_80188D20;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801B0EC0;
extern s32 D_801B0ECC;
extern s32 D_801B0ED0;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80188D8C[])(s32 *);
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
extern s32 D_80188D60[];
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
extern s32 D_801B0EC8;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80188FDC[])(void);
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
extern char D_80188DFC[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80189080[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_801891D4[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80188FF0;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_801891DC[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80189000;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80189020;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_801891E4[])(void);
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
extern void (*D_8018920C[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80189218[])(void);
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
extern void (*D_8018908C[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_801892BC;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_801883A0[];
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
extern unsigned char D_801892D0[];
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
extern s8 D_8018930C[];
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
extern u16 D_80189354;
extern u16 D_80189356;
extern u16 D_80189358;
extern s32 D_8018935C;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80189364;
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
extern int D_80189070;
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
extern unsigned int D_801893E8[];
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
extern void (*D_80189498[])(void);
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
extern u16 D_801894C8[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018952C;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801B0ED8[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80189550[])(void);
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
extern int D_801B0F30[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80189598[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80189588;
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
extern char D_801B07C4[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_801895A0[])(void);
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
extern void (*D_801895F4[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_801895BC;
extern s16 D_801895F0;
extern s16 D_801895EE;
extern s16 D_801895EC;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80189600[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801B0F90;
extern u8 D_801B0F91;
extern u8 D_801B0F92;
extern u8 D_801B0F93;
extern u8 D_801B0F94;
extern u8 D_801B0F95;
extern u8 D_801B0F96;
extern u8 D_801B0F97;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80189610[])(void);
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
extern s32 D_801B0FD0;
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
extern void (*D_80189654[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_801896D0[];
extern s32 D_801896F0[];
extern u8 D_8018976C[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018978C[];
extern u8 D_801897AC[];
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
extern void (*D_80189848[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_801898C4[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801B07D4;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_801898D0[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_801898D8[])(void);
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
extern void (*D_801899A0[])(void);
extern void func_80166618(void *a0);
extern void (*D_801899B0[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_801899C0[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_801899CC[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018992C[];
extern u8   D_80189940[];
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
extern void (*D_801899E4[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_801899EC[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_801899F4[])(void);
extern void func_80168AA8(Unkstruct_80126B58 *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_801899FC[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80189A04[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80189A0C[])(void);
extern void func_801693CC(Unkstruct_80126B58 *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80189A14[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80189AC8[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80189AD0[])(void);
extern void func_80169F00(void *a0);
extern char D_80189A80[];
extern char D_80189A40[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80189B08[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80189B14[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80189B5C[])(void);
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
extern void (*D_80189BD8[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801B12F0;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80189BCC[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80189C10[];
extern unsigned short D_80189C18[];
extern unsigned short D_80189C20[];
extern unsigned char D_801B12F8[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801B12F0;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80189C28[])(void);
extern void func_8016BBA4(Unkstruct_80126B58 *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801B142C;
extern M2C_UNK D_801B1430;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801B13B8;
extern void (*D_80189C58[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801B1434[];
extern u8 D_801B143C[];
extern u8 D_801B13EC[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80189C60[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80189C7C[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_80189C84[])(void);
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
extern void (*D_80189CEC[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80189C90;
extern u8 D_80189C9C;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80189D20[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80189D28[])(void);
extern void func_8016DF20(Unkstruct_80126B58 *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80189D7C[])(void);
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
extern u16 D_80189DB0[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80189DA0[];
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
extern s32 D_80189DCC;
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
extern void (*D_80189E44[])(void);
extern void func_8016F6E0(Unkstruct_80126B58 *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80189E4C[])(void);
extern void func_8016F798(Unkstruct_80126B58 *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80189E54[])(void);
extern void func_8016F834(Unkstruct_80126B58 *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80189E5C[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80189E64[])(void);
extern void func_8016F9C4(Unkstruct_80126B58 *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80189E6C[])(void);
extern void func_8016FA84(Unkstruct_80126B58 *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80189E78[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80189E84[])(void);
extern void func_8016FC90(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80189E90[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80189EA0[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80189EB0[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80189EB8[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80189EC0[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80189EC8[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80189ED0[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80189ED8[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80189EE0[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80189EE8[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80189EF0[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80189EF8[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80189F00[])(void);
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
extern void (*D_80189F08[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80189F10[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80189F18[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80189F20[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80189F28[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80189F30[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80189F38[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80189F40[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80189F48[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80189F50[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80189F58[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80189F60[])(void);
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
extern s32 func_80172B44(Unkstruct_80126B58 *a0);
extern void func_80172B14(s16 a0);
extern s32 D_801150F8;
extern void func_80172BC8(Unkstruct_80126B58 *a0);
extern void func_80172B80(u8 *a0);
extern void func_80172C48(void);
extern void (*D_80189FA4[])(void);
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
extern M2C_UNK D_80189F68;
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
extern void (*D_80189FD4[])(void);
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
extern void (*D_8018A010[])(void);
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
extern void (*D_8018A068[])();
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
extern void (*D_8018A078[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018A080[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_8018A1E8[])();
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
extern void (*D_8018A1F4[])();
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
extern M2C_UNK D_801B0A1C;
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
extern s16 D_801B2C08;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801B1B70;
extern short D_801B2C7C;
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
extern s32 D_801B1F9C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801B1FC4;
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
extern s16 D_801B1F80;
extern s32 func_8017A3B0(void);
extern short D_801B1FBC;
extern short D_801B1FB8;
extern void func_800D0CA0(int);
extern int func_8001AAA0(s32 arg0);
extern int func_800D0CE0(void);
extern int func_8017A3D8(void);


// func_8017A4AC (ov_SC01_077) — 536-ins command/bytecode interpreter, 35-case jtbl switch.


    extern u16 D_801B1B78[0x200];
    extern s16 D_801B1F78;
    extern s16 D_801B1F7C;
    extern s32 D_801B1FC0;

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801B1F80;
extern s32 D_801B1F9C;
extern s32 D_801B1FC4;

extern void func_80172310(SVECTOR *a0);
extern void func_80172738(void);
extern void func_80172780(SVECTOR *a0);
extern void func_80172894(SVECTOR *a0);
extern void func_801729B0(s32);
extern void func_80172B14(s16);
extern void func_80172C50(SVECTOR *a0);
extern void func_80172D68(s32);
extern void func_80172E94(void);
extern void func_80172ED4(void);
extern void func_80172EFC(void);
extern void func_80172F24(void);
extern void func_80172F4C(void);
extern void func_80172F9C(void);
extern void func_80172FEC(void);
extern void func_80173174(void);
extern void func_8017329C(void);
extern void func_8017334C(void);
extern void func_801733A4(void);
extern void func_801733FC(s32 a0, SVECTOR *a1);
extern void func_80173460(s32 a0, SVECTOR *a1);
extern void func_801734BC(s32, SVECTOR *);
extern void func_801736B0(s32, s32);
extern void func_801737B8(s16);
extern void func_801738DC(s16);
extern void func_80173A28(s32, s32, s32, s32, s32, s32);
extern void func_8017427C(void);
extern void func_80174438(s32);
extern void func_8017452C(void);
extern void func_80174584(void);
extern void func_801745DC(void);
extern s32 func_80174754(void);

void func_8017A4AC(void) {
    u16 sp18[4];
    u16 sp20[4];
    u16 sp28[4];
    u16 sp30[4];
    S126B58 *w = &guess_g_PlayerActor;
    s16 cmd;

    if (D_801B1F78 == D_801B1F7C) {
        if (func_80174754() != 0) {
            D_801B1F80 = 0;
        } else {
            D_801B1F80 = 1;
        }
        return;
    }
    D_801B1F80 = 1;
    if (func_80174754() == 0) {
        return;
    }
    cmd = D_801B1B78[D_801B1F78];
    D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
    switch (cmd) {
    case 0:
        func_80172738();
        return;
    case 1:
        sp18[0] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp18[1] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp18[2] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        ((void (*)(u16 *))func_80172780)(sp18);
        return;
    case 28:
        sp18[0] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp18[1] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp18[2] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp18[3] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        ((void (*)(u16 *))func_80172894)(sp18);
        return;
    case 2:
        { s16 arg = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        ((void (*)(s16))func_801729B0)(arg);
        return; }
    case 3:
        { s16 arg = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        func_80172B14(arg);
        return; }
    case 4:
        { s16 arg = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        { s32 t = w->unk20.m->head.unk10.w.unk12.u + arg;
        func_80172B14(t & 0xFFF); }
        return; }
    case 5:
        sp18[0] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp18[1] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp18[2] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        func_80172C50(sp18);
        return;
    case 6:
        { s16 arg = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        ((void (*)(s16))func_80172D68)(arg);
        return; }
    case 7: func_80172E94(); return;
    case 8: func_80172ED4(); return;
    case 27: ((void (*)())D_801B1FC4)(); return;
    case 9: func_80172EFC(); return;
    case 10: func_80172F24(); return;
    case 11: func_80173174(); return;
    case 12: func_80172F4C(); return;
    case 33: func_80172F9C(); return;
    case 34: func_80172FEC(); return;
    case 13: func_801745DC(); return;
    case 14:
    case 15: func_8017329C(); return;
    case 16: func_8017334C(); return;
    case 17: func_801733A4(); return;
    case 18:
        { s16 arg = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        func_801738DC(arg);
        return; }
    case 19: {
        s16 a, b;
        s32 ea, eb;
        a = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF; ea = a;
        b = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF; eb = b;
        func_801736B0(ea, eb);
        return;
    }
    case 20:
        { s16 arg = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        ((void (*)(s16))func_801734BC)(arg);
        return; }
    case 23:
        sp20[0] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp20[1] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp20[2] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        { s16 arg = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        ((void (*)(s16, u16 *))func_80173460)(arg, sp20);
        return; }
    case 29:
        sp28[0] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp28[1] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp28[2] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        { s16 arg = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        func_801733FC(arg, sp28);
        return; }
    case 32:
        sp30[0] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp30[1] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp30[2] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        sp30[3] = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        ((void (*)(u16 *))func_80172310)(sp30);
        return;
    case 25: func_8017452C(); return;
    case 30: func_80174584(); return;
    case 26: func_8017427C(); return;
    case 24: func_80174438(D_801B1FC0); return;
    case 21:
        ((void (*)(s32, s32, s32, s32, void *, s32))func_80173A28)((*(struct S734 * *)&D_801B1F9C)->unk0, (*(struct S734 * *)&D_801B1F9C)->unk4, (*(struct S734 * *)&D_801B1F9C)->unk8,
                      (*(struct S734 * *)&D_801B1F9C)->unkC, (*(struct S734 * *)&D_801B1F9C)->unk10, (*(struct S734 * *)&D_801B1F9C)->unk18);
        return;
    case 22:
        (*(struct S734 * *)&D_801B1F9C)->unk1C((*(struct S734 * *)&D_801B1F9C)->unk4, (*(struct S734 * *)&D_801B1F9C)->unk10, (*(struct S734 * *)&D_801B1F9C)->unk18);
        return;
    case 31:
        { s16 arg = D_801B1B78[D_801B1F78]; D_801B1F78 = (D_801B1F78 + 1) & 0x1FF;
        func_801737B8(arg);
        return; }
    }
}


#include "../shared/ov/func_8017AD0C.h"

#include "../shared/ov/func_8017ADE8.h"

#define SHARED_FN func_8017AE08
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN


extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 func_80012A60(s32 a0, s32 a1);


void func_8017AE2C(s32 param_1) {

    extern s16 D_801B2BD8;
    extern s16 D_801B2BDA;
    extern s16 D_801B2BE4;
    s32 pv = param_1;
    s16 *g = &D_801B2BD8;

    switch (g[0]) {
    case 0:
    default:
        return;
    case 1:
        g[1] = (u16)g[1] - 1;
        if (g[1] <= 0) {
            ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u = (u16)g[2];
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s, g[2], 6);
            ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u =
                ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u + r;
        }
        return;
    case 2:
        guess_SetForwardVelocity(pv, (s32)g[4] << 8);
        guess_ApplyAccelAndVelocity(pv);
        CAST_SIGN(u16, pv, 0xA) -= 8;
        ((s32 (*)(u8 *))guess_SnapActorToGround)((u8 *)pv);
        break;
    case 3:
        if (g[1] != 0) {
            if (g[5] != 0) {
                void *p = (void *)(pv + 4);
                if ((s16)func_80012A60(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s,
                                       (s16)guess_YawToPoint(p, &g[6])) < 0x100) {
                    g[1] = 0;
                }
                ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s =
                    guess_YawToPoint(p, &D_801B2BE4);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                CAST_SIGN(u16, pv, 0xA) -= 8;
                ((s32 (*)(u8 *))guess_SnapActorToGround)((u8 *)pv);
                /* &D_801B2BD8+0xC == &D_801B2BE4; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801B2BD8 + 0xC)) < 0x101) {
                    D_801B2BD8 = 0;
                    D_801B2BDA = 0;
                }
            }
            {
                s32 t = guess_YawToPoint((void *)(pv + 4), &g[6]);
                s32 r = guess_GetAngleStepToward(((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s, t, g[3]);
                ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u =
                    ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.u + r;
            }
            g[1] = (u16)g[1] - 1;
            if (g[1] > 0) {
                return;
            }
            g[1] = 0;
            return;
        }
        ((Unkstruct_80126B58 *)pv)->unk20.m->head.unk10.w.unk12.s =
            guess_YawToPoint((void *)(pv + 4), &D_801B2BE4);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        CAST_SIGN(u16, pv, 0xA) -= 8;
        ((s32 (*)(u8 *))guess_SnapActorToGround)((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801B2BD8 + 0xC)) < 0x101) {
            D_801B2BD8 = 0;
            D_801B2BDA = 0;
        }
        return;
    case 4:
        guess_ApplyAccelAndVelocity(pv);
    }
    g[1] = (u16)g[1] - 1;
    if (g[1] > 0) {
        return;
    }
reset_both:
    g[0] = 0;
    g[1] = 0;
    return;
}

// @class: plumbing
// @unstuck(P36): none — MATCH


void func_8017B0E4(int param_1, int param_2)
{
    extern s16 D_801B1FFC;
    extern s16 D_801B1FFE;
    extern s16 D_801B2000;
    extern s16 D_801B1FF4;
    extern s16 D_801B1FF6;
    extern s16 D_801B1FF8;

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801B1FFC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801B1FFE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801B2000, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801B1FF4, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801B1FF6, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801B1FF8, (s32)((s16)param_2));
}



extern s16 D_801B1F84;
extern u16 D_801B2004;
extern u16 D_801B2006;
extern u16 D_801B2008;
extern s16 D_801B2C08;

void func_8017B1D8(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    func_8012A418();
    D_801B2C08 = 0;
    D_801B1F84 = 0;
    D_801B2004 = guess_g_PlayerPosX;
    D_801B2006 = guess_g_PlayerPosY;
    D_801B2008 = guess_g_PlayerPosZ;
}


// @class: regalloc-order — simplified sibling of matched func_8017B614.
// @unstuck(P36): none. Block-moves are align-1 struct-assigns (u8[8]) -> emit_block_move
// (unaligned lwl/lwr/swl/swr), ZERO memcpy-symbol reference, so the TU's `extern memcpy`
// (which turned the old draft's memcpy into a CALL -> DIFF 64) can't drift this.
// $16 pin + in-place re-tie keeps param_2 in $a1 until the >=0xB branch, then $s0 for loads.


void func_8017B238(s32 param_1, s32 param_2)
{
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern void func_8017BE60(void *a0);
    extern u8 D_8018A330[];
    extern s16 D_801B1FFC;
    extern s16 D_801B1FF4;
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018A330[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018A330[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801B1FFC;
        s16 *p78C = &D_801B1FF4;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801B2C08 = 1;
        D_801B1F84 = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC06_010:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC06_010 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801B1FA4;
    extern SV4_8017B368 D_801B1FAC;
    extern s16 D_801B1FFC;
    extern s16 D_801B1FF4;
    extern u16 D_8018A330;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801B1FA4;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801B1FAC;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_8018A330)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_8018A330)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801B1FFC) = loc0;
    (*(SV4_8017B368 *)&D_801B1FF4) = loc1;
    D_801B2C08 = 1;
    D_801B1F84 = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC06_010:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC06_010 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801B1FA4;
    extern SV4_8017B368 D_801B1FAC;
    extern s16 D_801B1FFC;
    extern s16 D_801B1FF4;
    extern u16 D_8018A330;
    extern s16 D_801B1F84;
    extern s16 D_801B2C08;
    extern s32 guess_g_MainCameraViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraViewPointX
    extern s32 guess_g_MainCameraViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraViewPointY
    extern s32 guess_g_MainCameraViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraViewPointZ
    extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
    extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
    extern s32 guess_g_MainCameraRefPointZ; // Names ledger: config/names.tsv guess_g_MainCameraRefPointZ

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801B1FA4;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801B1FAC;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_8018A330)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_8018A330)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801B1FFC) = loc0;
    (*(SV4_8017B368 *)&D_801B1FF4) = loc1;
    D_801B2C08 = 1;
    D_801B1F84 = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801B1FFC).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801B1FFC).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801B1FFC).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801B1FF4).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801B1FF4).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801B1FF4).vz;
}


// @class: regalloc-order + T1 memcpy-builtin→call re-crack
// @unstuck(P36): 0 (iso). Register lever = $16 pin + in-place re-tie on the memcpy-branch src (keeps
// param_2 in $a1 until the branch, then $s0 for the loads). Block-moves are align-1 struct-assigns
// (u8[8]) so they lower via emit_block_move (movstrsi/move_by_pieces) with ZERO memcpy-symbol
// reference — TU-independent, so the sibling TU's `extern memcpy` (which disables the builtin and
// turned the old inlined block-move into a CALL) can no longer drift this.




void func_8017B614(s32 param_1, s32 param_2)
{
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern void guess_UpdateCamera(void);
    extern void func_8017BE60(void *a0);
    extern u8 D_8018A330[];
    extern s16 D_801B1FFC;
    extern s16 D_801B1FFE;
    extern s16 D_801B2000;
    extern s16 D_801B1FF4;
    extern s16 D_801B1FF6;
    extern s16 D_801B1FF8;
    extern u8 D_8012694C[];
    extern s32 guess_g_MainCameraRefPointZ; // Names ledger: config/names.tsv guess_g_MainCameraRefPointZ
    extern s32 guess_g_MainCameraViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraViewPointX
    extern s32 guess_g_MainCameraViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraViewPointY
    extern s32 guess_g_MainCameraViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraViewPointZ

    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(SVECTOR *)&buf[8] = *(SVECTOR *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018A330[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018A330[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801B1FFC = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801B1FF4 = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801B2C08 = 1;
    D_801B1F84 = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801B1FFC)->vx;
    guess_g_MainCameraRefPointY = D_801B1FFE;
    guess_g_MainCameraRefPointZ = D_801B2000;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801B1FF4)->vx;
    guess_g_MainCameraViewPointY = D_801B1FF6;
    guess_g_MainCameraViewPointZ = D_801B1FF8;
    guess_UpdateCamera();
}




// @class: plumbing
// @unstuck(P36): none — MATCH

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

extern u8 D_8012694C;
extern s16 D_801B1F84;
extern s16 D_801B1FFC;
extern s16 D_801B1FFE;
extern s16 D_801B2000;
extern s16 D_801B1FF4;
extern s16 D_801B1FF6;
extern s16 D_801B1FF8;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801B1F84 = 0;
    D_801B1FFC = (s16) guess_g_StoredRefPointX;
    D_801B1FFE = (s16) guess_g_StoredRefPointY;
    D_801B2000 = (s16) guess_g_StoredRefPointZ;
    D_801B1FF4 = (s16) guess_g_StoredViewPointX;
    D_801B1FF6 = (s16) guess_g_StoredViewPointY;
    D_801B1FF8 = (s16) guess_g_StoredViewPointZ;
}




extern s16 D_801B2014;
extern s16 D_801B2016;
extern s16 D_801B2018;
extern s16 D_801B201C;
extern s16 D_801B201E;
extern s16 D_801B2020;

void func_8017B824(void) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    D_801B2014 = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801B2016 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801B2018 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801B201C = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801B201E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801B2020 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s16 D_801B2014;
extern s16 D_801B2016;
extern s16 D_801B2018;
extern s16 D_801B201C;
extern s16 D_801B201E;
extern s16 D_801B2020;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801B2014;
    guess_g_StoredRefPointY = D_801B2016;
    guess_g_StoredRefPointZ = D_801B2018;
    guess_g_StoredViewPointX = D_801B201C;
    guess_g_StoredViewPointY = D_801B201E;
    guess_g_StoredViewPointZ = D_801B2020;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801B1FFC), src[8..15] -> (*(S8_8017B8E8 *)&D_801B1FF4) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC06_010:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC06_010 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801B1FFC) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801B1FF4) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 D_801B2004;
extern u16 D_801B2006;
extern u16 D_801B2008;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

extern u8  D_8012694C;
extern s16 D_801B1F84;
extern short D_801B200C[];
extern short D_801B200E[];
extern short D_801B2010[];
extern s16 D_801B1FFC;
extern s16 D_801B1FFE;
extern s16 D_801B2000;
extern s16 D_801B1FF4;
extern s16 D_801B1FF6;
extern s16 D_801B1FF8;

void func_8017B940(void *arg0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801B2004);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801B2006);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801B2008);
    (D_801B200C[0]) = buf[0];
    (D_801B200E[0]) = buf[1];
    (D_801B2010[0]) = buf[2];
    D_801B1FFC = guess_g_StoredRefPointX + buf[0];
    D_801B1F84 = 0;
    D_801B1FFE = guess_g_StoredRefPointY + buf[1];
    D_801B2000 = guess_g_StoredRefPointZ + buf[2];
    D_801B1FF4 = guess_g_StoredViewPointX + buf[0];
    D_801B1FF6 = guess_g_StoredViewPointY + buf[1];
    D_801B1FF8 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801B1FA4;
extern SV4 D_801B1FAC;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801B1FAC) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801B1FA4 = svec;

    v0.vx = -((Unkstruct_8017BB34 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BB34 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BB34 *)param_2)->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&v1, &buf1, &buf2);
    D_801B1FAC = buf1;
}


// @class: struct
// @unstuck(P36): none — MATCH (65 ins)
#include "common.h"




void func_8017BB34(s32 param_1, s32 param_2)
{
    SV4_8017BB34 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX_8017BB34 mtx;           /* sp+0x18 : MATRIX, t[] at sp+0x2c */
    SV4_8017BB34 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4_8017BB34 svec;          /* sp+0x40 */
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801B1FAC)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801B1FA4) = svec;

    v0.vx = -((Unkstruct_8017BB34 *)param_2)->unkC;
    v0.vy = ((Unkstruct_8017BB34 *)param_2)->unk8;
    v0.vz = 0;
    v1.vx = 0;
    v1.vy = 0;
    v1.vz = -((Unkstruct_8017BB34 *)param_2)->unkA;
    ((void (*)(void *, void *))RotMatrixZYX)(&v0, &mtx);

    mtx.t[0] = (s32)svec.vx;
    mtx.t[1] = (s32)svec.vy;
    mtx.t[2] = (s32)svec.vz;
    SetRotMatrix(&mtx);
    SetTransMatrix(&mtx);

    RotTransSV(&v1, &buf1, &buf2);
    (*(SV4_8017BB34*)&D_801B1FAC) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801B1FCC[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801B1FCC;
    do {
        if (*p != (void (*)(int))0) {
            (*p)(param_1);
        }
        i = i + 1;
        p = p + 1;
    } while (i < 10);
    return;
}




// @class: plumbing
// @unstuck(P36): none — MATCH (expected); short-typed global increment + signed compare, store-2 on overflow

extern void func_8017B0E4(int, int);
extern s16 D_801B1F84;
extern s16 D_801B2C08;

void func_8017BCA0(int param_1) {
    func_8017B0E4(param_1, 0xC);
    D_801B1F84 = D_801B1F84 + 1;
    if (D_801B1F84 >= 0x1F) {
        D_801B2C08 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

extern s16 D_801B1F84;
extern s16 D_801B2C08;

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801B1F84 = D_801B1F84 + 1;
    if (0x18 < D_801B1F84) {
        guess_BlendToPresetCamera();
        D_801B2C08 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

extern s16 D_801B1F84;
extern void (*D_801B1FC8)(void);
extern short D_801B200C[0];
extern short D_801B200E[0];
extern short D_801B2010[0];
extern s16 D_801B2C08;

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ
extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801B1F84 = D_801B1F84 + 1;
    if (D_801B1F84 >= 0x19) {
        if (D_801B1FC8 != 0) {
            (*D_801B1FC8)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801B200C[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801B200E[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801B2010[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801B200C[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801B200E[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801B2010[0];
            guess_BlendToPresetCamera();
        }
        D_801B2C08 = 0;
    }
}



extern void (*D_8018A3D0[])(void);

void func_8017BE60(void *a0) {
    D_8018A3D0[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"

#include "common.h"

/* ============================================================================
 * func_8017BEBC — ov_SC06_010 / split TU ov_SC06_010_jr_8017A4AC  (753 ins)
 *
 * TMD-style textured model renderer.  DIRECT sibling of the MATCHED
 * func_8017CAD4 in this very TU (755 ins, same file, ~200 lines below).  The
 * whole body is that function's; the deltas, each read off this .s:
 *   - ONE param: ctx == arg0.  model is reached indirectly (arg0->8), part[]
 *     through arg0->0xC (a POINTER, not an embedded +0x14 array), and the
 *     matrix source is arg0+0x10 (twin took it as a 3rd argument).
 *   - fog divisor is 6, not 24   (0x2AAAAAAB / sra 2, vs the twin's magic)
 *   - opz bias is +0x200, not +0x40
 *   - NO CLUT-row term on FT3 uvc0 -> the twin's uninitialised `cl` local is
 *     GONE.  That is the whole frame delta: 0x1D0 -> 0x1C8, and every reload
 *     slot above `lim` slides down 8 (nparts 0x110->0x108, vtp 0x118->0x110,
 *     nprim 0x1A0->0x198).  Byte-confirmed against the .s.
 *
 * The four levers that cracked the twin are inherited verbatim and are all
 * load-bearing here too (see func_8017CAD4's header for the derivations):
 *   (2) giv anchor: read `prim` (+0x10) BEFORE `nprim` (+0xC) so the combined
 *       part[] base register lands on part+0xC  (`addiu $t8, $s2, 0xC`).
 *   (3) the 0x00FFFFFF OT mask must stay in the INNER preheader: name it
 *       (`m24`), assign it after a HAND-WRITTEN loop guard, and re-tie it with
 *       a zero-byte asm after the loop so n_times_set != 1 and the OUTER
 *       scan_loop refuses to re-hoist it.  (cookbook §37 S2-kill re-tie)
 *   (4) spell the guard `if (i >= nprim)`, not `if (nprim == 0)`: the folded
 *       comparison temp still gets its 8-byte reload slot, which is what makes
 *       the frame come out right and keeps `vtp` at its slot.
 * ========================================================================== */

#ifndef BFM_ENGINE_TYPES_H








#endif

extern s32 func_800491EC(void);
extern void func_800547D8(s32, XMTX2 *);
extern void func_80052E38(XMTX2 *);
extern u8 *D_800A5E60;
extern u8 D_800A6610[];
extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex













void func_8017BEBC(s32 arg0)
{
    XDV2 tmpxy[4];
    XSV2 box[8];
    XSV2 sxy[8];
    Unkstruct_8013B83C  vt[3];
    Unkstruct_8013B83C  vd8;
    XMTX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 nparts;
    Unkstruct_8013B83C *vtp;
    s32 j;
    u32 nprim;
    u32 i;
    XPart *part;
    XPrim *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *vd;
    u8 *va, *vb, *vc;
    u32 w;
    u32 m24;
    s32 code;
    u32 wx, wy, wz, wzh;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    if (((Unkstruct_8017FA5C *)arg0)->unk0 != 0) {
        return;
    }

    lim = func_800491EC() + ((Unkstruct_8017FA5C *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(XPart **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017FA5C *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017FA5C *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    for (j = 0; j < nparts; j++, part++) {
        vtp = &vt[0];
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        wzh = wz >> 16;
        box[0].vx = mn; box[0].vy = mny; box[0].vz = wz;
        box[1].vx = mx; box[1].vy = mny; box[1].vz = wz;
        box[2].vx = mn; box[2].vy = mny; box[2].vz = wzh;
        box[3].vx = mx; box[3].vy = mny; box[3].vz = wzh;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        box[4].vx = mn; box[4].vy = my; box[4].vz = wz;
        box[5].vx = mx; box[5].vy = my; box[5].vz = wz;
        box[6].vx = mn; box[6].vy = my; box[6].vz = wzh;
        box[7].vx = mx; box[7].vy = my; box[7].vz = wzh;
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
                if ((s16)mxc >= -0x6E && (s16)mnc < 0x6F) {
                    prim = (XPrim *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    i = 0;
                    if (i >= nprim) goto noprim;
                    m24 = 0xFFFFFF;
                    do {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vt[0] = *(Unkstruct_8013B83C *)va;
                        vt[1] = *(Unkstruct_8013B83C *)vb;
                        vc = vtx + (w & 0xFFFF);
                        w = w >> 16;
                        vt[2] = *(Unkstruct_8013B83C *)vc;
                        gte_ldv3c(vtp);
                        gte_rtpt();
                        gte_stflg(&g.flag);
                        if (!(g.flag & 0x7F85E000)) {
                            gte_nclip();
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 6:
                                case 7:
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((XFT3 *)pkt)->unk8.v0.x0 > ((XFT3 *)pkt)->unk10.v0.x1) {
                                        mx = ((XFT3 *)pkt)->unk8.v0.x0;
                                        mn = ((XFT3 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((XFT3 *)pkt)->unk8.v0.x0;
                                        mx = ((XFT3 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((XFT3 *)pkt)->unk18.v0.x2 > mx) mx = ((XFT3 *)pkt)->unk18.v0.x2;
                                    else if (((XFT3 *)pkt)->unk18.v0.x2 < mn) mn = ((XFT3 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((XFT3 *)pkt)->unk8.v0.y0 > ((XFT3 *)pkt)->unk10.v0.y1) {
                                            my = ((XFT3 *)pkt)->unk8.v0.y0;
                                            mny = ((XFT3 *)pkt)->unk10.v0.y1;
                                        } else {
                                            mny = ((XFT3 *)pkt)->unk8.v0.y0;
                                            my = ((XFT3 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((XFT3 *)pkt)->unk18.v0.y2 > my) my = ((XFT3 *)pkt)->unk18.v0.y2;
                                        else if (((XFT3 *)pkt)->unk18.v0.y2 < mny) mny = ((XFT3 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za, tz, q, rgb;
                                            u32 *otp;
                                            u32 *tp;
                                            /* g.opz stored in each arm: post-reload cross-jump merges the two
                                             * stores back into one, but flow counted both (the &g.sz0/&g.sz1
                                             * allocno tie then falls the target's way). */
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
                                            tz = g.opz;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            q = 0x80 - (tz - 0x190) / 24;
                                            if (q < 0) q = 0;
                                            rgb = q | (q << 8) | (q << 16);
                                            ((XFT3 *)pkt)->unk4.v0.rgbc = (tp[0] & 0xFF000000) | rgb;
                                            ((XFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((XFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((XFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((tz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & m24) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & m24);
                                            pkt += 0x20;
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    vd8 = *(Unkstruct_8013B83C *)vd;
                                    gte_ldv0(&vd8);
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
                                        gte_stsxy((long *)&((XFT4 *)pkt)->x3);
                                        if (((XFT4 *)pkt)->x3 < mn) mn = ((XFT4 *)pkt)->x3;
                                        else if (mx < ((XFT4 *)pkt)->x3) mx = ((XFT4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((XFT4 *)pkt)->y3 < mny) mny = ((XFT4 *)pkt)->y3;
                                            else if (my < ((XFT4 *)pkt)->y3) my = ((XFT4 *)pkt)->y3;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za, zb, tz, q, rgb;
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
                                                *(u32 *)&((XFT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((XFT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((XFT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tz = g.opz;
                                                tp = (u32 *)prim->unk0.v0.a;
                                                q = 0x80 - (tz - 0x190) / 24;
                                                if (q < 0) q = 0;
                                                rgb = q | (q << 8) | (q << 16);
                                                LOWU(((XFT4 *)pkt)->r0) = (tp[0] & 0xFF000000) | rgb;
                                                LOWU(((XFT4 *)pkt)->u0) = tp[1];
                                                LOWU(((XFT4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((XFT4 *)pkt)->u2) = uvw;
                                                LOHU(((XFT4 *)pkt)->u3) = uvw >> 16;
                                                otp = (u32 *)(((tz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & m24) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & m24);
                                                pkt += 0x28;
                                            }
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                        i++;
                        prim++;
                    } while (i < nprim);
                  noprim: ;
                }
            }
        }
    }
    D_800A5E60 = pkt;
}


extern void GsInitCoordinate2(s32 a0, void *a1);
extern void GsGetLw(s32 a0, s32 a1);

#define SHARED_FN func_8017CA80
#include "../shared/ov/cls_12260fb19014.h"
#undef SHARED_FN


#include "common.h"

/* ============================================================================
 * func_8017CAD4 — ov_SC06_010 / split TU ov_SC06_010_jr_8017A4AC  (755 ins)
 *
 * WHAT IT DOES — TMD-style textured model renderer, near-twin of the MATCHED
 * func_8017C294 (ov_SC06_008_jr_8017C294.c, 952 ins).  Differences from twin:
 *   - 3 params (ctx, model, mtxsrc) instead of 1; early-out on ctx->f0 != 0
 *   - part[] is EMBEDDED at model+0x14 (stride 0x14), nparts=model->8,
 *     vtx=model->0x10   (twin loaded them indirectly through model->8/->0xC)
 *   - Y screen-cull limits are -0x6E/0x6F (twin: -0x78/0x79)
 *   - switch(code&7) handles ONLY {2,3}=POLY_FT4 and {6,7}=POLY_FT3
 *     (twin also had 4,5=F3 and 0,1=F4)  -> gcc emits a 4-way decision TREE,
 *     no jump table.
 *   - vertices are copied through an align-1 local scratch (lwl/lwr+swl/swr
 *     block moves) before gte_ldv3c, instead of gte_ldv3(va,vb,vc)
 *   - OT z is fogged: rgb = clamp0(0x80 - (opz-0x190)/24) splatted to 3 bytes,
 *     opz bias is +0x40 (twin: +0x200), and FT3 adds a CLUT-row (<<22) to uvc0
 *
 * CONTROL FLOW MAP (asm labels)
 *   8017CAD4  prologue, if (ctx->f0) goto .L8017D66C (bare return)
 *             lim = func_800491EC() + ctx->f64;  func_800547D8(mtxsrc,&mtx);
 *             func_80052E38(&mtx); pkt=D_800A5E60; ot=&D_800A6610[hu<<14]
 *             nparts=model->8; vtx=model->0x10; if (nparts<=0) -> .L8017D664
 *   .L8017CB90  OUTER per-part loop (j: $t9, part: $fp=+0x14 / $s2=+0x20)
 *             build box[0..3] -> rtpt/rtps -> sxy[0..3]
 *             build box[4..7] (in the rtps shadow) -> rtpt/rtps -> sxy[4..7]
 *             gte_stszotz(&g.otz); if (lim < g.otz) -> .L8017D648 (next part)
 *   .L8017CCFC  X bbox min/max over sxy[0..3] and sxy[4..7], merge, cull ±0xA0
 *   .L8017CE34  Y bbox min/max, merge, cull ±0x6E/0x6F
 *   .L8017CF6C  nprim=part->nprim; prim=part->prim; if(!nprim)->.L8017D648
 *   .L8017CF90  INNER per-prim loop (i:$s1, prim:$t7 +=0xC, pkt:$t6, $t3=pkt+0x24)
 *             copy 3 vertices -> vt[3]; gte_ldv3c(vtp); rtpt
 *             gte_stflg; if (flag & 0x7F85E000) -> .L8017D630
 *             nclip; code=w&7; vd=vtx+(w&0xFFF8); gte_stopz
 *             if (opz<=0) -> .L8017D630 ; switch tree:
 *                code<2 -> .L8017D630 ; code<4 -> .L8017D2F4 (FT4)
 *                code>=8-> .L8017D630 ; code<6 -> .L8017D630 ; else FT3
 *   .L8017D0C0  FT3 (cases 6,7): stsxy3 @8/0x10/0x18, stsz3, x/y cull,
 *             za=max(sz0,sz1,sz2); opz=za(+0x40 if code==7); fog rgbc;
 *             uvc0=tp[1]+(cl<<22); uvp1; uv2; OT insert 0x7000000; pkt+=0x20
 *   .L8017D2F4  FT4 (cases 2,3): stsxy3c(tmpxy), ldv0(vd copy), rtps,
 *             x/y cull on tmpxy then on pkt->x3/y3 after stflg/stsz4/stsxy,
 *             za=max(sz0..sz3); opz=za(+0x40 if code==3); fog rgbc;
 *             uv2/uv3; OT insert 0x9000000; pkt+=0x28
 *   .L8017D624  shared OT-store tail (cross-jumped from both cases)
 *   .L8017D630  inner loop latch    .L8017D648 outer loop latch
 *   .L8017D664  D_800A5E60 = pkt    .L8017D66C epilogue
 *
 * STACK MAP (frame 0x1D0)
 *   0x10 tmpxy[4] | 0x20 box[8] | 0x60 sxy[8] | 0xA0 vt[3] | 0xB8 vd8
 *   0xC0 mtx | 0xE0 g{otz,flag,opz,sz0,sz1,sz2,sz3}
 *   reload slots (declaration order): 0x100 lim, 0x108 cl, 0x110 nparts,
 *           0x118 vtp(&vt[0]), 0x1A0 nprim
 *   NOTE 0x108 is READ (`lw $s3,0x108($sp)`; `sll $v1,$s3,22`) and NEVER
 *   WRITTEN anywhere in the function -> an uninitialised local that failed to
 *   get a hard reg.  Modelled here as `cl` (an uninitialised s32; gcc gives a
 *   never-defined pseudo its stack slot and emits only the reload).
 *
 * STATUS: MATCH 755/755 (match_one + rtu_match, 2026-07-30).
 *
 * THE FOUR LEVERS THAT CRACKED IT (all byte-verified, each named + isolated):
 *  (1) SIBLING PORT.  func_8017C294 (ov_SC06_008_jr_8017C294.c) is a MATCHED
 *      near-twin; porting its body and swapping constants/cases got 641 -> 253
 *      in two edits.  Cookbook §37 meta-law 1 (sibling isomorphism) again.
 *  (2) GIV ANCHOR = LAST-RECORDED mem-giv.  The 5 part[] field addresses
 *      combine into ONE base register; gcc anchors on the giv recorded LAST.
 *      Reading `prim` (+0x10) BEFORE `nprim` (+0xC) makes nprim the last giv
 *      -> base = part+0xC (`addiu $s2,$s1,0x20`), the target's.  Reading them
 *      the other way anchors on +0x10 (`addiu $s1,$s1,0x24`).  2-line swap.
 *  (3) THE OUTER-LOOP RE-HOIST REFUSAL (the big one, ~200 diffs).
 *      The 0x00FFFFFF OT mask must live in the INNER preheader.  Written as a
 *      literal, gcc's inner scan_loop hoists it there correctly -- and then the
 *      OUTER scan_loop RE-HOISTS it to the outer preheader (loop.c dump:
 *      "regno N (life 436), savings 1 halved since already moved  moved to M";
 *      threshold*savings*lifetime = 58*1*436 >> insn_count 602, so the
 *      desirability test can never refuse it).  The only reachable block is the
 *      ELIGIBILITY test `n_times_set[regno] == 1`:
 *        - name the mask (`u32 m24`), assign it in the INNER PREHEADER, and
 *        - add ONE zero-byte `__asm__("":"=r"(m24):"0"(m24))` after the inner
 *          loop -> 2 sets in the OUTER loop -> not a movable -> it stays put.
 *          (cookbook §37 "S2-kill re-tie", used here as a HOIST blocker.)
 *      The assignment must land AFTER the loop-entry guard, which a `for` can
 *      never do (the guard is generated by the `for`) -> hand-write the guard:
 *          i = 0; if (i >= nprim) goto noprim; m24 = 0xFFFFFF;
 *          do { ... i++; prim++; } while (i < nprim);  noprim: ;
 *      Latch order matters: `i++` BEFORE `prim++` reproduces the target's
 *      [addiu $s1,1][lw nprim][nop][sltu] (the other order lets `i++` fill the
 *      load-delay slot and costs the nop).  253 -> 30.
 *  (4) THE MISSING 8-BYTE RELOAD SLOT (frame 0x1C8 vs 0x1D0, 24 diffs, every
 *      emitted instruction already identical).  gcc gives EVERY pseudo that
 *      fails global allocation an 8-byte slot even when its references all
 *      vanish; the target has 21 such slots, the hand-written guard had 20.
 *      Spelling the guard `if (i >= nprim)` instead of `if (nprim == 0)` makes
 *      the (immediately folded) comparison temp exist -> the 21st slot, frame
 *      0x1D0.  It is created BEFORE the loop, so it stole 0x118 from the
 *      `&vt[0]` temp; hoisting that address into a DECLARED variable (`vtp`,
 *      declared right after `nparts`) puts it back at 0x118 (declared locals
 *      get lower regnos than any statement temp) and pushes the guard temp
 *      into the unreferenced 0x120..0x19F run.  30 -> 8 -> 6 -> MATCH.
 *      DO NOT add a `__asm__ volatile("")` live-length slider here: with the
 *      final shape the &g.sz0/&g.sz1 allocno tie already falls the target's
 *      way ($s6/$s5); a slider (or 2) flips it back (§47 cuts both ways).
 * ========================================================================== */


extern s32 func_800491EC(void);
extern void func_800547D8(s32, XMTX2 *);
extern void func_80052E38(XMTX2 *);
extern u8 *D_800A5E60;
extern u8 D_800A6610[];
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex













void func_8017CAD4(s32 *ctx, s32 *model, s32 mtxsrc)
{
    XDV2 tmpxy[4];
    XSV2 box[8];
    XSV2 sxy[8];
    Unkstruct_8013B83C  vt[3];
    Unkstruct_8013B83C  vd8;
    XMTX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 cl;
    s32 nparts;
    Unkstruct_8013B83C *vtp;
    s32 j;
    u32 nprim;
    u32 i;
    XPart *part;
    XPrim *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *vd;
    u8 *va, *vb, *vc;
    u32 w;
    u32 m24;
    s32 code;
    u32 wx, wy, wz, wzh;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    if (*ctx != 0) {
        return;
    }

    lim = func_800491EC() + *(s32 *)((u8 *)ctx + 0x64);
    func_800547D8(mtxsrc, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = (XPart *)((u8 *)model + 0x14);
    nparts = CAST_WIDTH(s32, (u8 *)model, 8);
    vtx = CAST_WIDTH(u8 *, (u8 *)model, 0x10);
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    for (j = 0; j < nparts; j++, part++) {
        vtp = &vt[0];
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        wzh = wz >> 16;
        box[0].vx = mn; box[0].vy = mny; box[0].vz = wz;
        box[1].vx = mx; box[1].vy = mny; box[1].vz = wz;
        box[2].vx = mn; box[2].vy = mny; box[2].vz = wzh;
        box[3].vx = mx; box[3].vy = mny; box[3].vz = wzh;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        box[4].vx = mn; box[4].vy = my; box[4].vz = wz;
        box[5].vx = mx; box[5].vy = my; box[5].vz = wz;
        box[6].vx = mn; box[6].vy = my; box[6].vz = wzh;
        box[7].vx = mx; box[7].vy = my; box[7].vz = wzh;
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
                if ((s16)mxc >= -0x6E && (s16)mnc < 0x6F) {
                    prim = (XPrim *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    i = 0;
                    if (i >= nprim) goto noprim;
                    m24 = 0xFFFFFF;
                    do {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vt[0] = *(Unkstruct_8013B83C *)va;
                        vt[1] = *(Unkstruct_8013B83C *)vb;
                        vc = vtx + (w & 0xFFFF);
                        w = w >> 16;
                        vt[2] = *(Unkstruct_8013B83C *)vc;
                        gte_ldv3c(vtp);
                        gte_rtpt();
                        gte_stflg(&g.flag);
                        if (!(g.flag & 0x7F85E000)) {
                            gte_nclip();
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 6:
                                case 7:
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((XFT3 *)pkt)->unk8.v0.x0 > ((XFT3 *)pkt)->unk10.v0.x1) {
                                        mx = ((XFT3 *)pkt)->unk8.v0.x0;
                                        mn = ((XFT3 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((XFT3 *)pkt)->unk8.v0.x0;
                                        mx = ((XFT3 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((XFT3 *)pkt)->unk18.v0.x2 > mx) mx = ((XFT3 *)pkt)->unk18.v0.x2;
                                    else if (((XFT3 *)pkt)->unk18.v0.x2 < mn) mn = ((XFT3 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((XFT3 *)pkt)->unk8.v0.y0 > ((XFT3 *)pkt)->unk10.v0.y1) {
                                            my = ((XFT3 *)pkt)->unk8.v0.y0;
                                            mny = ((XFT3 *)pkt)->unk10.v0.y1;
                                        } else {
                                            mny = ((XFT3 *)pkt)->unk8.v0.y0;
                                            my = ((XFT3 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((XFT3 *)pkt)->unk18.v0.y2 > my) my = ((XFT3 *)pkt)->unk18.v0.y2;
                                        else if (((XFT3 *)pkt)->unk18.v0.y2 < mny) mny = ((XFT3 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za, tz, q, rgb;
                                            u32 *otp;
                                            u32 *tp;
                                            /* g.opz stored in each arm: post-reload cross-jump merges the two
                                             * stores back into one, but flow counted both (the &g.sz0/&g.sz1
                                             * allocno tie then falls the target's way). */
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                                g.opz = za;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                                g.opz = za;
                                            }
                                            if (code == 7) g.opz = za + 0x40;
                                            tz = g.opz;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            q = 0x80 - (tz - 0x190) / 24;
                                            if (q < 0) q = 0;
                                            rgb = q | (q << 8) | (q << 16);
                                            ((XFT3 *)pkt)->unk4.v0.rgbc = (tp[0] & 0xFF000000) | rgb;
                                            ((XFT3 *)pkt)->unkC.v0.uvc0 = tp[1] + (cl << 22);
                                            ((XFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((XFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((tz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & m24) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & m24);
                                            pkt += 0x20;
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    vd8 = *(Unkstruct_8013B83C *)vd;
                                    gte_ldv0(&vd8);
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
                                        gte_stsxy((long *)&((XFT4 *)pkt)->x3);
                                        if (((XFT4 *)pkt)->x3 < mn) mn = ((XFT4 *)pkt)->x3;
                                        else if (mx < ((XFT4 *)pkt)->x3) mx = ((XFT4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((XFT4 *)pkt)->y3 < mny) mny = ((XFT4 *)pkt)->y3;
                                            else if (my < ((XFT4 *)pkt)->y3) my = ((XFT4 *)pkt)->y3;
                                            if (my >= -0x6E && mny < 0x6F) {
                                                s32 za, zb, tz, q, rgb;
                                                u32 *otp;
                                                u32 *tp;
                                                u32 uvw;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                if (za < zb) za = zb;
                                                g.opz = za;
                                                if (code == 3) g.opz = za + 0x40;
                                                *(u32 *)&((XFT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((XFT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((XFT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tz = g.opz;
                                                tp = (u32 *)prim->unk0.v0.a;
                                                q = 0x80 - (tz - 0x190) / 24;
                                                if (q < 0) q = 0;
                                                rgb = q | (q << 8) | (q << 16);
                                                LOWU(((XFT4 *)pkt)->r0) = (tp[0] & 0xFF000000) | rgb;
                                                LOWU(((XFT4 *)pkt)->u0) = tp[1];
                                                LOWU(((XFT4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((XFT4 *)pkt)->u2) = uvw;
                                                LOHU(((XFT4 *)pkt)->u3) = uvw >> 16;
                                                otp = (u32 *)(((tz >> 2) << 2) + ot);
                                                *(u32 *)pkt = (*otp & m24) | 0x9000000;
                                                *otp = (*otp & 0xFF000000) | ((u32)pkt & m24);
                                                pkt += 0x28;
                                            }
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                        i++;
                        prim++;
                    } while (i < nprim);
                  noprim: ;
                }
            }
        }
    }
    D_800A5E60 = pkt;
}



extern void guess_StartPadVibration(void *a0);

void func_8017D6A0(void *a0) {

    extern u8 D_8018A3DC;
    extern void (*D_8018A404[])(void *);
    guess_StartPadVibration(&D_8018A3DC);
    D_8018A404[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}


extern void guess_NextStep(void *a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014E934(Unkstruct_80126B58 *_arg0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);


void func_8017D6F8(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_8017D748(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}


extern s16 currentLocationId;
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern s32 func_801511E0(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_8017D97C(void);
extern void guess_NextStep(void *a0);
extern u8 D_8018A3E4[];

void func_8017D748(s32 a0)
{
    if (currentLocationId == 0x3083) {
        ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s - 8;
    }
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))func_801511E0)(a0);
    ((void (*)(s32, s32))guess_SetAnimScript)(a0, (s32)D_8018A3E4);
    ((void (*)(s32))func_80149020)(a0);
    ((Unkstruct_80126B58 *)a0)->unkDE.s = 0xA;
    ((Unkstruct_80126B58 *)a0)->unkDF = 0;
    func_8017D97C();
    guess_NextStep((void *)a0);
}


#include "common.h"

/* func_8017D7CC @ ov_SC06_010 (subseg ov_SC06_010_jr_8017A4AC) — 87 ins.
 *
 * SEED: func_801822E0 @ ov_SC02_016 (src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c), 91.9% skeleton-similar,
 * already byte-matched. This is the near-identical sibling.
 *
 * Diff vs seed (byte-verified via objdump of the seed's matched .o):
 *  - Seed uses an explicit `s32 i = 0; do { iVar1 = func_801824AC(); if (iVar1 >= 0) {...} i++; } while (i < 3);`
 *    — a genuine do-while (no pre-loop guard), with the call's return value (iVar1) kept ONLY in $v1 (never
 *    saved across calls) and a SEPARATE loop counter `i` in $s3.
 *  - This target has NO separate counter: the loop variable IS the call's return value itself, tested both
 *    for the if-guard (>=0) and for loop continuation (<3). Because that variable is reassigned only INSIDE
 *    the loop body, the while-loop rotation ("if (cond) { preheader; do {...} while(cond); }") needs a
 *    pre-loop guard test — but since the variable has no source-level initializer before the loop, the guard
 *    reads whatever is in its (freshly register-allocated, never-yet-written) register: `slti $v0,$s2,3` /
 *    `beqz $v0,<post-loop>` right after the buf[1]-=0x40 store, with NO assignment to $s2 anywhere before it.
 *    Reproduced here as a genuinely uninitialized local tested by a `while` loop (matches gcc-2.7.2's
 *    loop-rotation idiom exactly — the guard is emitted even though the variable's "value" is indeterminate).
 *  - The `guess_SpawnSmallObject(...)` calls' 7th argument is `1` here (not `0` as in the seed) — this constant is
 *    loop-invariant and reused at BOTH call sites, so gcc hoists it once into a callee-saved register ($s4)
 *    before the loop rather than re-materializing `li $a,1` at each site (the seed's constant is `0`, which
 *    is free via $zero, so the seed needed no such register — hence the seed has one fewer saved S-register).
 *  - The post-loop `if (cnt == 0) { ... }` here has NO else-branch (the seed's else called
 *    `func_80172630((u8*)param_1)`); the asm falls straight from the 3-call if-body into the epilogue.
 *  - Register roles differ naturally from the seed given the above (actor pointer ends up in $s3 here, not
 *    $s2 — $s2 is claimed by the loop-return-value variable instead).
 *
 * Callee/global renames from the seed (per this TU's own asm ground truth):
 *   func_801824AC -> func_8017D9A0   (still s32, no args)
 *   func_80182434 -> func_8017D928   (still void, s32 a0)
 *   func_80172630 -> (unused; no else-branch in this target)
 */

extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_8017D9A0(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern int rand(void);
extern void func_8017D928(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);

void func_8017D7CC(s32 param_1)
{
    s16 buf[4];
    s32 v2;
    s32 uVar3;
    s32 uVar4;
    s32 uVar5;
    s16 rnd;
    u8 cnt;

    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    buf[1] -= 0x40;

    while (v2 < 3) {
        v2 = func_8017D9A0();
        if (v2 >= 0) {
            guess_SpawnSmallObject(0x51, (void *)param_1, buf[0], buf[1], buf[2], v2, 1);

            uVar3 = rand();
            uVar4 = rand();
            uVar5 = rand();
            rnd = (uVar3 & 3) * 0x400 + (uVar4 & 3) * 0xfa + (uVar5 & 3) * 0x44;
            guess_SpawnSmallObject(0x52, (void *)param_1, 0, -0x20, 0x10, rnd, 1);
        }
    }

    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_8017D928(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    }
}


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void func_80147364(u16, s32);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);

/* func_8017D928 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
 * the standard `func_8014BC44(actor, actor->0xF2)` animation kick, set 0xA8 = 0x20,
 * then hand the actor to func_80151664.
 *
 * Two load-bearing derivations (both byte-verified against the .s):
 *
 *  1. The final call TAKES THE ACTOR. The .s sets `addu $a0,$s0,$zero` immediately
 *     before `jal func_80151664`, but the whole fleet declares
 *         extern void func_80151664(void);
 *     (16 TUs + engine_core.h:2924; ov_SC02_016_after.c:3151 records that a
 *     `void func_80151664(s32)` definition is `conflicting types` everywhere).
 *     So: cookbook idiom 9 — cast at the CALL SITE, never touch the decl:
 *         ((void (*)(s32))func_80151664)(a0)
 *     The scratch:ghidra_c seed shows `FUN_80151664()` with no argument and is WRONG
 *     here; the .s wins. This is the single instruction the previous draft missed.
 *
 *  2. `sb $v0, 0xA8($a0)` uses $a0 — NOT $s0 — as its base, and lands in the jal's
 *     delay slot. That needs no local-variable lever (no `s32 s0 = a0;` as the
 *     sibling DEFINE_func_80152790 template uses): the arg copy into $a0 is emitted
 *     ahead of the store, so the store simply addresses off the live copy, and
 *     reorg.c then lifts the last pre-jal insn into the delay slot. Writing a
 *     separate pointer local here would only add a pseudo.
 *
 * Declaration surface (D2 pass over the whole TU, one grep):
 *   func_80147364  -> ov_SC02_016_jr_8017DC70.c:194,360  extern void (u16, s32)
 *   guess_PlaySoundUnlessSkipped  -> :196,777                           extern void (s32)
 *   func_8014BC44  -> :486                                extern void (s32, s32)
 *   func_80151664  -> :880                                extern void (void)  [re-declared
 *                     identically below, which is a legal duplicate declaration]
 *   func_8017D928  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

extern void func_80151664(s32 a0v);

#define SHARED_FN func_8017D928
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_8017D97C(void)
{
    extern u8 D_801B203B;
    s32 i = 19;
    u8 *p = &D_801B203B;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_8017D9A0(void)
{

    extern u8 D_801B2028[];
    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801B2028;
    do {
        if (*p == 0) {
            *p = v;
            ret = i;
            goto done;
        }
        i++;
        p++;
    } while (i < 20);
    ret = -1;
done:
    return ret;
}



extern void (*D_8018A410[])(void);

void func_8017D9E4(void *a0) {
    D_8018A410[((Unkstruct_80126B58 *)a0)->unk2.u]();
}






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801B203C + idx*0x40 (materialize form, arg to callees).

extern void *guess_AllocSpriteObject(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void*, unsigned short);
extern void func_8017DC14(Unkstruct_80180CD4 *);
extern void func_8017DBE4(s32*);
extern int rand(void);

void func_8017DA20(int param_1)
{

    extern unsigned char D_801B203C[];
    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801B203C + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_8017DC14)(iVar5);
        *(unsigned int *)(iVar3 + 4) = *(unsigned int *)(iVar3 + 4) | 0x50000000;
        if (((Unkstruct_8011D030 *)param_1)->unk2C.val.s != 0) {
            sVar2 = (rand() & 3) * 0x800 + 0x1000;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.s = sVar2;
            ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.s = sVar2;
            *(unsigned short *)(param_1 + 0x12) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk10.i.hi.s;
            }
            *(unsigned short *)(param_1 + 0x1a) = (rand() & 0xf) + 3;
            if ((rand() & 1) != 0) {
                ((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s = -((Unkstruct_8011D030 *)param_1)->unk18.i.hi.s;
            }
        } else {
            iVar3b->head.unk18.w.unk1A.s = 0x4000;
            iVar3b->head.unk18.w.unk18.s = 0x4000;
        }
        ((Unkstruct_8011D030 *)param_1)->unk2.s = ((Unkstruct_8011D030 *)param_1)->unk2.s + 1;
    } else {
        ((void (*)(int))func_8017DBE4)(param_1);
    }
}




extern s32 func_8017DC28(s32 *a0, s32 a1);
extern void func_8017DBE4(s32 *a0);

void func_8017DB6C(s32 *a0)
{

    extern unsigned char D_801B203C[];
    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801B203C + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_8017DC28(a0, table_base) == 0) {
            return;
        }
    }

    func_8017DBE4(a0);
}



















extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8017DBE4(s32 *param_1)
{
    extern u8 D_801B2028[];

    D_801B2028[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}


#define SHARED_FN func_8017DC14
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_8017DC28 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_8017DC28(s32 *a0, s32 a1);
 *
 * Two derivations that mattered (both byte-verified against the .s):
 *  - Both `-0x20` subtractions and the `sll $v0,$a2,16` in the bnez delay slot
 *    are reorg.c fill-from-target duplicates, NOT source duplication: one
 *    `t -= 0x20` after the if reproduces them exactly.
 *  - `(t << 8) | (t | 0xFF0000)` written as ONE expression is reassociated by
 *    fold()'s associate/split_tree step into `t | ((t<<8) | 0xFF0000)`, which
 *    swaps $v0/$v1 on the two temps. Splitting it into three statements gives
 *    fold nothing to reassociate and reproduces the target's temp lifetimes
 *    (local-alloc's qty_compare gives the SHORT-lived temps the lower reg, so
 *    the long-lived `x` correctly lands in $v1 and the pair in $v0).
 */
s32 func_8017DC28(s32 *a0, s32 a1) {
    s32 t;
    s32 ret;

    if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
        t = *(u8 *)(a1 + 1);
    } else {
        t = *(u8 *)(a1 + 2);
    }
    t -= 0x20;
    ret = 1;
    if (t > 0) {
        if (((Unkstruct_8011D030 *)a0)->unk30.val.s == 0) {
            s32 x = t << 8;
            s32 y = t | 0xFF0000;
            t = x | y;
        } else {
            t = (t << 16) | 0xFFFF;
        }
        *(s32 *)a1 = t;
        ret = 0;
    }
    return ret;
}



extern void (*D_8018A448[])(void);

#define SHARED_FN func_8017DC90
#include "../shared/ov/cls_d8b6110d302e.h"
#undef SHARED_FN


extern void guess_SetWaitTimer_2(void *a0, s32 a1);

#define SHARED_FN func_8017DCCC
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN




extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_8017DD68(s32 param_1);

void func_8017DD18(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_8017DD68(param);
    }
}


void func_8017DD60(void) {
}




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8017DECC(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d, M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h);

void func_8017DD68(s32 param_1) {

    extern u32 *D_8018A440[];
    extern Blk8 D_8018A45C[];
    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_8018A440[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_8018A45C[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_8017DECC(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
        }
    }
}


#include "common.h"
#include "../shared/engine_types.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (223 ins). Giant GTE coord transform. Two levers: (1) vy = {int t=vy-0x10; t+(r&0x1f);}
//   blocks the (r&0x1f)-16 reassoc that materialized -0x10 via `li 0xfff0` (+1 ins); (2) inline the one-shot
//   r0_00+1 stsv arg so it stays a $v0 temp instead of stealing a saved reg from the reused pSVar6.

   /* 8, align 2 -> lwl/lwr copy */
  /* 0x20 */
    /* 4, align 1 -> lwl/lwr */

extern void func_80013F3C(s32);
extern void RotMatrixZ(s32, void *);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern int rand(void);
extern void func_80017714(void *);

extern M8_801312D0 D_801B253C[4];
extern PW8017E6D8 D_801B255C;
extern PW8017E6D8 D_801B2560;
extern u8 D_801B2564, D_801B2565, D_801B2566, D_801B2568, D_801B2569, D_801B256A;
extern int D_801B256C;




void func_8017DECC(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
                   M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h)
{
    MATRIX_8017E6D8 m;
    M8_801312D0 *r0_00;
    M8_801312D0 *pSVar6;
    M8_801312D0 *r0;
    int r;
    int mask;

    func_80013F3C((s32)&m);
    RotMatrixZ(g[0], &m);
    m.t[0] = b[0];
    m.t[1] = b[1];
    m.t[2] = 0;
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    r0_00 = &D_801B253C[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801B256C = 0x50000000;
        D_801B2564 = 0;
        D_801B2565 = 0;
        D_801B2566 = 0;
        D_801B2568 = 0;
        D_801B2569 = 0;
        D_801B256A = 0;
    }
    D_801B255C = h[0];
    D_801B2560 = h[1];

    f->unk0.v1.unk0 = f->unk0.v1.unk0 + c->unk0.v1.unk0;
    f->unk0.v1.unk2 = f->unk0.v1.unk2 + c->unk0.v1.unk2;
    r = rand();
    mask = f->unk0.v1.unk6 & r;
    if (*(u16 *)(a + 0x12) & 1)
        f->unk0.v1.unk0 = f->unk0.v1.unk0 + mask;
    else
        f->unk0.v1.unk0 = f->unk0.v1.unk0 - mask;
    r = rand();
    { int t = f->unk0.v1.unk2 - 0x10; f->unk0.v1.unk2 = t + (r & 0x1f); }

    gte_ldv0(c);
    gte_rtv0tr();
    gte_stsv(r0_00);

    gte_ldv0(f);
    gte_rtv0tr();
    gte_stsv(r0_00 + 1);

    gte_ldv0(d);
    gte_rtv0tr();
    r0 = r0_00 + 2;
    gte_stsv(r0);

    *d = *f;
    r = rand();
    d->unk0.v1.unk0 = d->unk0.v1.unk0 - (f->unk0.v1.unk6 & r);

    gte_ldv0(d);
    gte_rtv0tr();
    pSVar6 = r0_00 + 3;
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(r0);

    *e = *f;
    r = rand();
    e->unk0.v1.unk0 = e->unk0.v1.unk0 + (f->unk0.v1.unk6 & r);

    gte_ldv0(e);
    gte_rtv0tr();
    gte_stsv(pSVar6);

    r0_00->unk0.v1.unk4 = ((u16 *)b)[2];
    func_80017714(r0_00);

    *c = *f;
}



extern void func_8002931C(s32 a0);
    void func_8017E248(void) {
        ((void (*)(int))func_8002931C)(0x1A40000);
    }



extern void (*D_8018A54C[])(void);

void func_8017E268(void *a0) {
    D_8018A54C[((Dst *)a0)->unk15]();
}




extern void func_8017E424(void);
extern void func_800167B8(s32 a0);

s32 func_8017E2A4(s32 a0) {
    func_8017E424();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017E2E8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_8018A554[])(void);

void func_8017E30C(void *a0) {
    D_8018A554[((Dst *)a0)->unk15]();
}




extern void func_8017E44C(void);

s32 func_8017E348(s32 a0) {
    func_8017E44C();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017E388
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017E404
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern char D_8018A560;

void func_8017E424(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018A560, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017E44C(void) {

    extern s32 D_8018A564(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018A564, 0x1000000);
}


void func_8017E474(void) {
    extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
    extern void func_8012A094(Unkstruct_80126948 *a0);
    extern void func_8017E510(void *a0);
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

    D_80126954 = 0x190;
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E510, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E510(((u8 *)guess_g_MainCamera));
}



extern void (*D_8018A570[])(void);

void func_8017E510(void *a0) {
    D_8018A570[((Unkstruct_80126948 *)a0)->unk4]();
}



extern void func_8017E5CC(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017E54C(s32 a0) {

    extern Blk8_80126940_8017E54C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E54C sp10;

    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0;
    if (sp10.vy > -0x2D0) {
        sp10.vy = -0x2D0;
    }
    if (sp10.vz < 0x340) {
        sp10.vz = 0x340;
    }
    func_8017E5CC(a0, &sp10.vx);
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

#define SHARED_FN func_8017E5CC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


#include "common.h"

extern s32 ratan2(s32 a0, s32 a1);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32, s32, s32, s32, s32, s32);
extern void func_8012F0BC(s32 *, s32 *, s32 *);
extern void func_8012F1A4(s32 *, s32 *, s32 *);
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C"); extern s32 aD80126B5C_wa[] __asm__("D_80126B5C");
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s32 D_80126B60;
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s32 D_80126B64;
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_8018A59C;
extern u16 D_8018A5A0;
extern u16 D_8018A5A2;

void func_8017E764(s32 param_1)
{
    s16 pos[4];
    s16 adv[4];
    s16 mv[4];
    s32 src3[4];
    s32 dst2[4];
    s32 mid[4];
    u16 angle;
    s32 angle2;
    s32 t;
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 self;
    s32 found;
    s32 flag;
    s32 val;
    s32 hundred;
    u16 *row;
    u16 *np;
    s32 *midp;
    u8 *ent;

    i = *(s16 *)&guess_g_PlayerPosZ;
    if ((u32)(i - 0x44E) >= 0x32C5U) {
        if (((Unkstruct_801202A0 *)param_1)->unk84.s != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk84.s = 0;
            guess_RequestSound(4, 0x931);
        }
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk84.s = 1;
        if (i < 0x5CE) {
            guess_RequestSound(0x931, (((i - 0x44E) * 0x7F / 0x180) | 0x1000) & 0xFFFF);
        } else if (i >= 0x3593) {
            guess_RequestSound(0x931, (((i - 0x3592) * 0x7F / 0x180) | 0x1000) & 0xFFFF);
        } else {
            guess_RequestSound(0x931, 0x107F);
        }
    }

    if (CAST_SIGN(u16, param_1, 2) == 0) {
        hundred = 100;
        row = &D_8018A5A2;
        for (i = 0x13F; i >= 0; i--) {
            *row = hundred;
            row += 4;
        }
        ((Unkstruct_801202A0 *)param_1)->unkCC.a = guess_SpawnActor(0x238, 0xA, param_1);
        CAST_SIGN(u16, param_1, 2) += 1;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u += 0x5F0;
    }

    ent = guess_g_ObjectTable;
    i = 0;
    pos[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    {
        u16 tt;
        /* `val` is the loop's table-value temp reused here (both live in $v1 in the target): its second set keeps
         * this address load from sched1's birthing priority (sched.c:2469-2545), so it is scheduled above the pos[0]
         * store and global-alloc gives it $v1 (P36 S104 e26). */
        val = (s32)&guess_g_PlayerPosZ;
        tt = *(volatile u16 *)val;  /* a byte-needed volatile, kept as ordinary C (gate-1 decision 3): a volatile MEM fails combine's recog (combine.c:491 init_recog_no_volatile, recog.c:807), so the address stays in a register (la + lhu 0(reg)) (P36 S104 e26 minimum-lever) */
        pos[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        pos[2] = tt + 8;
    }
    np = (u16 *)&guess_g_BoxHitNormalX;
    t = (ratan2(*(s16 *)&guess_g_PlayerPosY - CAST_SIGN(s16, param_1, 0xA),
                *(s16 *)&guess_g_PlayerPosX - CAST_SIGN(s16, param_1, 6)) - 0x400) & 0xFFF;
    angle = t;
    adv[0] = pos[0] - (rsin(t) >> 3);
    adv[1] = pos[1] + (rcos(t) >> 3);
    adv[2] = pos[2];
    self = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    angle2 = t;
    ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C.u = 0;

    for (; i < 0x60; ent += 0x10C, i++) {
        if (*(u16 *)ent != 0x238) {
            continue;
        }
        flag = *(u16 *)(ent + 0x34);
        if (flag != 1) {
            continue;
        }
        if (func_80135888(*(s32 *)(ent + 0x20), *(s32 *)(ent + 0x58), (s32)pos, (s32)adv) == 0) {
            continue;
        }
        found = 0;
        ((Unkstruct_801202A0 *)self)->unk5C.h.unk5C.u = 0x4C08;
        if (((Unkstruct_801202A0 *)self)->unk74 != 0) {
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = flag;
            if (*(s16 *)(ent + 0x70) == 0) {
                mv[0] = guess_g_PlayerPosX;
                mv[1] = guess_g_PlayerPosY;
                mv[2] = guess_g_PlayerPosZ;
                np[0] = -np[0];
                np[1] = -np[1];
                np[2] = -np[2];
                guess_SetPlayerHit(1, 0x4018, 0, 0x20, (s32)mv, (s32)np);
            }
            j = *(s16 *)&guess_g_PlayerPosZ - CAST_SIGN(s16, param_1, 0xE) + 0x98;
            j = j / 0x130;
            val = (&D_8018A5A0)[j * 0x20];
            if (val == flag) {
                goto Lup;
            }
            if (val < 2) {
                if (val == 0) {
                    *(u16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14) = angle;
                }
                goto Ldone;
            }
            if (val == 2) {
                goto Ldown;
            }
            goto Ldone;
        Lup:
            *(s16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14) =
                *(u16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14) + 0x10;
            found = 1;
            *(u16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14) &= 0xFFF;
            goto Ldone;
        Ldown:
            *(s16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14) =
                *(u16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14) - 0x10;
            found = 1;
            *(u16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14) &= 0xFFF;
        } else {
            *(u16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14) = angle;
        }
    Ldone:
        CAST_WIDTH(s32, self, 4) = CAST_WIDTH(s32, param_1, 4)
            - rsin(*(s16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14)) * 0x1A40;
        CAST_WIDTH(s32, self, 8) = CAST_WIDTH(s32, param_1, 8)
            + rcos(*(s16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14)) * 0x1A40;
        CAST_WIDTH(s32, self, 0xC) = D_80126B64;
        if (found != 0) {
            src3[0] = aD80126B5C_w;
            src3[1] = D_80126B60;
            src3[2] = aD80126B5C_wa[2];
            midp = mid;
            func_8012F0BC((s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x34), src3, midp);
            midp = 0;
            guess_UpdateActorModelMatrix(self);
            func_8012F1A4((s32 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x34), mid, dst2);
            aD80126B5C_w = dst2[0];
            D_80126B60 = dst2[1];
            CAST_WIDTH(u16, *(s32 *)(self + 0x20), 0x14) = angle;
            CAST_WIDTH(s32, self, 4) = CAST_WIDTH(s32, param_1, 4)
                - rsin(*(s16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14)) * 0x1A40;
            CAST_WIDTH(s32, self, 8) = CAST_WIDTH(s32, param_1, 8)
                + rcos(*(s16 *)(((Unkstruct_801202A0 *)self)->unk20.p + 0x14)) * 0x1A40;
            guess_UpdateActorModelMatrix(self);
        }
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val != 0) {
            i = *(s16 *)&guess_g_PlayerPosX - CAST_SIGN(s16, param_1, 6);
            j = *(s16 *)&guess_g_PlayerPosY - CAST_SIGN(s16, param_1, 0xA);
            if (i * i + j * j > 0x14D10) {
                aD80126B5C_w = CAST_WIDTH(s32, param_1, 4) - rsin(angle2) * 0x1240;
                D_80126B60 = CAST_WIDTH(s32, param_1, 8) + rcos(angle2) * 0x1240;
            }
        }
    }

    if (((Unkstruct_801202A0 *)self)->unk5C.h.unk5C.u == 0) {
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0;
    }
    CAST_ALIAS(u16, param_1, 0xFC) = (CAST_SIGN(u16, param_1, 0xFC) + 0x10) & 0xFFF;
    i = *(s16 *)&guess_g_PlayerPosZ - CAST_SIGN(s16, param_1, 0xE);
    j = i / 0x130;
    j -= 2;
    row = &D_8018A59C + j * 0x20;
    for (k = 0; k < 7; k++, j++) {
        if ((u32)j < 0x28) {
            for (m = 0; m < 8; m++) {
                row += 3;
                if (*row == 100) {
                    row -= 3;
                    ent = (u8 *)guess_SpawnActor(0x238, *row, param_1);
                    if (ent == 0) {
                        return;
                    }
                    *(s32 *)(ent + 0xCC) = (s32)row;
                    row += 3;
                }
                *row = j;
                row++;
            }
        } else {
            row += 0x20;
        }
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);

void func_8017EE3C(s32 a0)
{
    s32 pad[4];
    u16 *cursor;
    s32 val;

    cursor = CAST_SIGN(u16 *, a0, 0xCC);
    cursor += 3;
    if (*cursor == 0xC8) {
        *cursor = 0x64;
        guess_FreeActor((void *)a0);
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= 0x7FFFFFFF;
        cursor -= 3;
        if (*cursor != 1) {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk34.u += 2;
        }
        cursor += 3;
    }
    cursor--;
    switch (*cursor) {
    case 0:
        cursor--;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = *cursor;
        break;
    case 1:
        cursor--;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
            ((Unkstruct_801202A0 *)a0)->unk64->unkFC.u + *cursor;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) &= 0xFFF;
        break;
    case 2:
        cursor--;
        val = *cursor + 0x1000;
        val -= ((Unkstruct_801202A0 *)a0)->unk64->unkFC.u;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = val;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) &= 0xFFF;
        break;
    }
    CAST_WIDTH(s32, a0, 4) = ((Unkstruct_801202A0 *)a0)->unk64->unk4.val
        - rsin(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14)) * 0x1200;
    cursor += 2;
    CAST_WIDTH(s32, a0, 8) = ((Unkstruct_801202A0 *)a0)->unk64->unk8.val
        + rcos(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14)) * 0x1200;
    CAST_WIDTH(s32, a0, 0xC) = ((Unkstruct_801202A0 *)a0)->unk64->unkC.val + *cursor * 0x1300000;
    *cursor = 0xC8;
}


extern void (*D_8018AFBC[])(void);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

void func_8017F024(s32 a0) {
    s32 *p;

    /* The table's handlers take the actor (func_8017EE3C(s32 a0) is entry 1): passing it keeps a second set of $a0
     * in the RTL (cse deletes the copy — $a0 still holds the parameter), so the later argument copy is not a
     * "birthing" insn for sched1 (sched.c:2469-2545) and stays at the top of the block, where it keeps the mask
     * constant out of $a0 (P36 S104 e26). */
    ((void (*)(s32))D_8018AFBC[CAST_SIGN(u16, a0, 2)])(a0);
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        p = CAST_SIGN(s32 *, a0, 0x20);
        p[1] |= 0x80000000;
        guess_UpdateActorModelMatrix(a0);
    }
}


extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable

s32 func_8017F098(s32 a0) {
    u8 *ent;
    s32 i;

    for (ent = guess_g_ObjectTable, i = 0; i < 0x60; ent += 0x10C, i++) {
        if (((Unkstruct_801202A0 *)ent)->unk0 == 0x237) {
            if ((a0 & 1) == 0) {
                return ((Unkstruct_801202A0 *)ent)->unkFC.s;
            }
            return (0x1000 - CAST_SIGN(u16, ent, 0xFC)) & 0xFFF;
        }
    }
    return -1;
}


/* func_8017F10C -- ov_SC06_010, TU ov_SC06_010_jr_8017A4AC.c (91 ins).
 *
 * RTP_SND positional-sound sibling of aF8017EF54 / func_80181AD8 in this same
 * TU: project the parent entity's world position (a0+0x20 -> +0x48/+0x4C/+0x50)
 * with RotTransPers, gate on the screen X/Y window, then play sound id `a1`
 * with a pan taken from screen X and a volume that here falls off with DEPTH
 * (guess_g_PlayerPosZ - (a0->0xE - 0x680)) rather than with |screen X| as in the twins.
 *
 * THREE byte-proven levers (each ablated against this .s):
 *  1. `d` and the volume are ONE C variable.  The distance `d` ($a1 at
 *     8017F1E0) and the divided volume ($a1 at 8017F21C) share a register:
 *     spelling them as two locals (`s32 d` + `s32 av`) gives `d` -> $a0
 *     (global_alloc's first free reg) AND reverses the two magic-multiply
 *     chains, because a separate `av` dies at the end of the block while the
 *     `bne` keeps the /0x1E chain on the critical path.  Reusing `d` extends
 *     its allocno over the $a0-clobbering tail, which both forces $a1 and
 *     lifts the /0x900 chain's priority -- 18 mismatched -> MATCH.
 *     (An `__asm__("" : "=r"(av) : "0"(av))` launder buys the schedule alone,
 *     but then leaves `d` on $a0: 4 residual.  The one-variable form is the
 *     real shape.)
 *  2. §164-75: `guess_g_PlayerPosZ - (field - 0x680)` written inline lets fold
 *     re-associate the constant onto the LOAD's register (`addiu $v0,$v0,0x680`
 *     + swapped subu operands).  The `t` statement boundary pins it.
 *  3. The a1 -> $s2 parameter copy is scheduled LAST in the prologue block
 *     (8017F15C, after `addu $a0,$s0,$zero`), not into the second lw's load
 *     delay.  A plain `guess_RequestSound(a1 & 0xFFFF, ...)` puts that copy in the
 *     earliest slot (6 residual, entry window); pinning the carrier to $s2 and
 *     assigning it right before the first call reproduces the target order.
 */
void func_8017F10C(s32 a0, s32 a1)
{
    extern void SetRotMatrix(void *a0);
    extern void SetTransMatrix(void *a0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern u8   guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u16  guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    /* u16: the copy into a HImode local survives cse as its own insn after the
     * parameter copy, so the scheduler places `move s2,a1` next to the first call. */
    u16 sid = a1;

    L.v[0] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
    L.v[1] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
    L.v[2] = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)L.v, (s32)L.sxy, &L.z, &L.flag);

    if (L.flag >= 0 && (u32)((L.sxy[0] + 0xEF) & 0xFFFF) < 0x1DF
                    && (u32)((L.sxy[1] + 0xB3) & 0xFFFF) < 0x167) {
        s32 x = (s16)L.sxy[0];
        s32 t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s - 0x680;
        s32 d = *(s16 *)&guess_g_PlayerPosZ - t;

        if ((u32)d < 0x901) {
            d = (d * 0x7F) / 0x900;
            x = (x + 0xF0) / 0x1E;
            if (x == 0x10) {
                x = 0xF;
            }
            x = x << 8;
            guess_RequestSound(sid, (d | (0x3000 | x)) & 0xFFFF);
        }
    }
}


void func_8017F278(void *arg0) {
    extern void func_8017F10C(s32 a0, s32 a1);
    u8 *s0;
    s32 iVar2;

    s0 = (u8 *)arg0;
    if (((Unkstruct_801202A0 *)s0)->unk0 == 0) {
        return;
    }

    if (((Unkstruct_801202A0 *)s0)->unk84.s == 0) {
        func_8017F10C((s32)s0, 0x849);
        ((Unkstruct_801202A0 *)s0)->unk84.s = 0xA;
    } else {
        (((Unkstruct_801202A0 *)s0)->unk84.s)--;
    }

    ((Unkstruct_801202A0 *)s0)->unkFC.u = ((Unkstruct_801202A0 *)s0)->unkFC.u + 0x280;
    ((Unkstruct_801202A0 *)s0)->unkFE.u = ((Unkstruct_801202A0 *)s0)->unkFE.u - 0x280;

    if (((Unkstruct_801202A0 *)s0)->unk0 == 0) {
        return;
    }

    iVar2 = ((Unkstruct_801202A0 *)s0)->unkCC.val;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk10.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk12.u + ((Unkstruct_801202A0 *)s0)->unkFC.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk14.u;
    if (((RenderHead *)*(s32 *)(s0 + 0x20))->unk4.u & 0x80000000) {
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u |= 0x80000000;
    } else {
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u &= 0x7FFFFFFF;
    }

    iVar2 = ((Unkstruct_801202A0 *)s0)->unkD0.val;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk10.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk12.u + ((Unkstruct_801202A0 *)s0)->unkFE.u;
    ((Unkstruct_8001C9D0 *)iVar2)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk14.u;
    if (((RenderHead *)*(s32 *)(s0 + 0x20))->unk4.u & 0x80000000) {
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u |= 0x80000000;
    } else {
        ((Unkstruct_8001C9D0 *)iVar2)->head.unk4.u &= 0x7FFFFFFF;
    }
}


extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017F438(s32 param_1) {
    u8 *s0 = (u8 *)param_1;
    s32 t1;
    s32 t2;
    s32 p;

    t1 = ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s;
    t2 = ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s;
    if (t1 * t1 + (t2 + 0x482) * (t2 + 0x482) > 0x1323F) {
        func_8012ADE4(param_1);
        ((Unkstruct_80126B58 *)s0)->unk14 = 0;
    }

    guess_RequestSound(0xB32, 0);

    if (((Unkstruct_80126B58 *)s0)->unk0 != 0) {
        /* Copy the model's position/rotation into both attached objects and mirror the model's bit 31 into theirs.
         * The bit is TESTED with the mask (not `< 0`): the mask register is loaded before the branch, cse reuses it
         * for the `|=` (so the store's constant sits in the branch delay slot), and combine's sign test leaves a
         * `(use)` of the dead AND result that reload gives a stack slot — the frame's 16 bytes (P36 S104 e26). */
        p = CAST_SIGN(s32, s0, 0xCC);
        *(u16 *)(p + 0x8) = CAST_SIGN(u16, s0, 0x6);
        *(u16 *)(p + 0xA) = CAST_SIGN(u16, s0, 0xA);
        *(u16 *)(p + 0xC) = CAST_SIGN(u16, s0, 0xE);
        *(u16 *)(p + 0x10) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u;
        *(u16 *)(p + 0x12) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u + CAST_SIGN(u16, s0, 0xFC);
        *(u16 *)(p + 0x14) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk14.u;
        if (((Unkstruct_80126B58 *)s0)->unk20.m->head.unk4.u & 0x80000000) {
            *(u32 *)(p + 4) |= 0x80000000;
        } else {
            *(u32 *)(p + 4) &= 0x7FFFFFFF;
        }

        p = ((Unkstruct_80126B58 *)s0)->unkD0.val;
        *(u16 *)(p + 0x8) = CAST_SIGN(u16, s0, 0x6);
        *(u16 *)(p + 0xA) = CAST_SIGN(u16, s0, 0xA);
        *(u16 *)(p + 0xC) = CAST_SIGN(u16, s0, 0xE);
        *(u16 *)(p + 0x10) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u;
        *(u16 *)(p + 0x12) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u + *(u16 *)(s0 + 0xFE);
        *(u16 *)(p + 0x14) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk14.u;
        if (((Unkstruct_80126B58 *)s0)->unk20.m->head.unk4.u & 0x80000000) {
            *(u32 *)(p + 4) |= 0x80000000;
        } else {
            *(u32 *)(p + 4) &= 0x7FFFFFFF;
        }
    }
}


#include "common.h"

extern s32  rand(void);
extern s32  VectorNormalSS(void *a0, void *a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);

void func_8017F600(s32 param_1) {

    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera

    u8 *s0 = (u8 *)param_1;
    u16 nv[4];
    Unkstruct_80126948 *g;
    Unkstruct_801202A0 *iv;
    s32 idx;
    s32 t1;
    s32 t2;
    s32 p;

    g = guess_g_ActiveCamera;

    if (((Unkstruct_80126B58 *)s0)->unk0 == 0) {
        return;
    }

    t1 = ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s;
    t2 = ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s;
    if (t1 * t1 + (t2 + 0x482) * (t2 + 0x482) > 0x1323F) {
        func_8012ADE4(param_1);
        ((Unkstruct_80126B58 *)s0)->unk14 = 0;
    }

    idx = ((Unkstruct_80126B58 *)s0)->unk1C & 3;
    switch (idx) {
    case 0:
        iv = guess_SpawnActorNoArg(0x281, (s32)s0);
        if (iv != 0) {
            iv->unk1C.s = 2;
            iv->unk10.i.hi.s = (rand() & 0x1F) - 0x10;
            iv->unk14.i.hi.s = -((rand() & 0xF) + 0x10);
            iv->unk18.i.hi.s = (rand() & 0x1F) - 0x10;
        }
        break;
    case 1:
        break;
    case 2:
    case 3:
        iv = (s32)func_8012913C(0x23);
        if (iv != 0) {
            iv->unk4.i.hi.s = CAST_SIGN(u16, s0, 0x6) + (rand() & 0x3F) - 0x20;
            iv->unk8.i.hi.s = CAST_SIGN(u16, s0, 0xA) + (rand() & 0x3F) - 0x30;
            {
                s32 r = rand();
                s32 t = CAST_SIGN(u16, s0, 0xE);
                iv->unk18.val = 0;
                iv->unk14.val = 0;
                iv->unk10.val = 0;
                iv->unkC.i.hi.s = t + (r & 0x3F) - 0x20;
            }
            iv->unk34.s = (rand() & 0x17FF) + 0x800;
            nv[0] = g->unk5C - iv->unk4.i.hi.u;
            nv[1] = g->unk60 - iv->unk8.i.hi.u;
            nv[2] = g->unk64 - iv->unkC.i.hi.u;
            VectorNormalSS(nv, nv);
            iv->unk4.i.hi.s = iv->unk4.i.hi.u + ((s16)nv[0] >> 6);
            iv->unk8.i.hi.s = iv->unk8.i.hi.u + ((s16)nv[1] >> 6);
            iv->unkC.i.hi.s = iv->unkC.i.hi.u + ((s16)nv[2] >> 6);
        }
        break;
    }

    if (((Unkstruct_80126B58 *)s0)->unk0 != 0) {
        /* Mirror the model's bit 31 into both attached objects. The bit is TESTED with the mask (not `< 0`): the
         * mask register is loaded before the branch and cse reuses it for the `|=` (its load fills the branch delay
         * slot), and combine's sign test leaves a `(use)` of the dead AND result that reload gives a stack slot — the
         * frame's 16 bytes (P36 S104 e26; same text as func_8017F438). */
        p = CAST_SIGN(s32, s0, 0xCC);
        *(u16 *)(p + 0x8) = CAST_SIGN(u16, s0, 0x6);
        *(u16 *)(p + 0xA) = CAST_SIGN(u16, s0, 0xA);
        *(u16 *)(p + 0xC) = CAST_SIGN(u16, s0, 0xE);
        *(u16 *)(p + 0x10) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u;
        *(u16 *)(p + 0x12) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u + CAST_SIGN(u16, s0, 0xFC);
        *(u16 *)(p + 0x14) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk14.u;
        if (((Unkstruct_80126B58 *)s0)->unk20.m->head.unk4.u & 0x80000000) {
            *(u32 *)(p + 4) |= 0x80000000;
        } else {
            *(u32 *)(p + 4) &= 0x7FFFFFFF;
        }

        p = ((Unkstruct_80126B58 *)s0)->unkD0.val;
        *(u16 *)(p + 0x8) = CAST_SIGN(u16, s0, 0x6);
        *(u16 *)(p + 0xA) = CAST_SIGN(u16, s0, 0xA);
        *(u16 *)(p + 0xC) = CAST_SIGN(u16, s0, 0xE);
        *(u16 *)(p + 0x10) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u;
        *(u16 *)(p + 0x12) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u + *(u16 *)(s0 + 0xFE);
        *(u16 *)(p + 0x14) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk14.u;
        if (((Unkstruct_80126B58 *)s0)->unk20.m->head.unk4.u & 0x80000000) {
            *(u32 *)(p + 4) |= 0x80000000;
        } else {
            *(u32 *)(p + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_80143C74(s32 a0, s32 a1);
extern s32 rand(void);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern void func_8017F278(void *a0);

void func_8017F978(s32 a0)
{
    s32 s0;
    s32 v0;
    s32 v1;

    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        s0 = ((s32 (*)(s32, s32))func_80143C74)(a0, 0);
        if (s0 != 0) {
            *(u16 *)(s0 + 0x6) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + (rand() & 0x3F) - 0x20;
            *(u16 *)(s0 + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + (rand() & 0x3F) - 0x30;
            *(u16 *)(s0 + 0xE) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + (rand() & 0x3F) - 0x20;
            *(s32 *)(s0 + 0x10) = -CAST_WIDTH(s32, a0, 0x10);
            *(s32 *)(s0 + 0x14) = -((Unkstruct_801202A0 *)a0)->unk14.val;
            *(s32 *)(s0 + 0x18) = -CAST_WIDTH(s32, a0, 0x18);
            *(u16 *)(*(s32 *)(s0 + 0x20) + 0x18) = 0x800;
            *(u16 *)(*(s32 *)(s0 + 0x20) + 0x1A) = 0x800;
        }
        v0 = CAST_SIGN(s16, a0, 0x6);
        v1 = v0 * v0;
        v0 = CAST_SIGN(s16, a0, 0xA) + 0x482;
        v1 += v0 * v0;
        if (0x1323F < v1) {
            func_8012ADE4(a0);
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
        }
        func_8017F278((void *)a0);
    }
}




extern void func_8012ADE4(Unkstruct_801202A0 *a0);

void func_8017FAAC(Unkstruct_801202A0 *s0) {
    s32 q = s0->unk4.i.hi.s * s0->unk4.i.hi.s;
    s32 r = (s0->unk8.i.hi.s + 0x482) * (s0->unk8.i.hi.s + 0x482);

    s0->unk10.val >>= 1;
    s0->unk18.val >>= 1;

    if (0x1323F < q + r) {
        ((void (*)(void *))func_8012ADE4)(s0);
        s0->unk14.val = 0;
    }

    if (s0->unk0 != 0) {
        RenderHead *d;

        d = s0->unkCC.p;
        d->unk8.w.unk8.u = s0->unk4.i.hi.s;
        d->unk8.w.unkA.u = s0->unk8.i.hi.s;
        d->unk8.w.unkC.u = s0->unkC.i.hi.s;
        d->unk10.w.unk10.u = s0->unk20.h->unk10.w.unk10.u;
        d->unk10.w.unk12.u = s0->unk20.h->unk10.w.unk12.u + s0->unkFC.u;
        d->unk10.w.unk14.u = s0->unk20.h->unk10.w.unk14.u;
        if (s0->unk20.h->unk4.s & 0x80000000) {
            d->unk4.s |= 0x80000000;
        } else {
            d->unk4.s &= 0x7FFFFFFF;
        }

        d = s0->unkD0.p;
        d->unk8.w.unk8.u = s0->unk4.i.hi.s;
        d->unk8.w.unkA.u = s0->unk8.i.hi.s;
        d->unk8.w.unkC.u = s0->unkC.i.hi.s;
        d->unk10.w.unk10.u = s0->unk20.h->unk10.w.unk10.u;
        d->unk10.w.unk12.u = s0->unk20.h->unk10.w.unk12.u + s0->unkFE.u;
        d->unk10.w.unk14.u = s0->unk20.h->unk10.w.unk14.u;
        if (s0->unk20.h->unk4.s & 0x80000000) {
            d->unk4.s |= 0x80000000;
        } else {
            d->unk4.s &= 0x7FFFFFFF;
        }
    }
}


extern void func_8012ADE4(Unkstruct_801202A0 *a0);

void func_8017FC80(s32 param_1) {
    u8 *s0 = (u8 *)param_1;
    s32 t1;
    s32 t2;
    s32 p;

    t1 = ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s;
    t2 = ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s;
    if (t1 * t1 + (t2 + 0x482) * (t2 + 0x482) > 0x1323F) {
        func_8012ADE4(param_1);
        ((Unkstruct_80126B58 *)s0)->unk14 = 0;
    }

    if (((Unkstruct_80126B58 *)s0)->unk0 != 0) {
        p = CAST_SIGN(s32, s0, 0xCC);
        *(u16 *)(p + 0x8) = CAST_SIGN(u16, s0, 0x6);
        *(u16 *)(p + 0xA) = CAST_SIGN(u16, s0, 0xA);
        *(u16 *)(p + 0xC) = CAST_SIGN(u16, s0, 0xE);
        *(u16 *)(p + 0x10) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u;
        *(u16 *)(p + 0x12) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u + CAST_SIGN(u16, s0, 0xFC);
        *(u16 *)(p + 0x14) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk14.u;
        if (((Unkstruct_80126B58 *)s0)->unk20.m->head.unk4.u & 0x80000000) {
            *(u32 *)(p + 4) |= 0x80000000;
        } else {
            *(u32 *)(p + 4) &= 0x7FFFFFFF;
        }

        p = ((Unkstruct_80126B58 *)s0)->unkD0.val;
        *(u16 *)(p + 0x8) = CAST_SIGN(u16, s0, 0x6);
        *(u16 *)(p + 0xA) = CAST_SIGN(u16, s0, 0xA);
        *(u16 *)(p + 0xC) = CAST_SIGN(u16, s0, 0xE);
        *(u16 *)(p + 0x10) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk10.u;
        *(u16 *)(p + 0x12) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.u + *(u16 *)(s0 + 0xFE);
        *(u16 *)(p + 0x14) = ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk14.u;
        if (((Unkstruct_80126B58 *)s0)->unk20.m->head.unk4.u & 0x80000000) {
            *(u32 *)(p + 4) |= 0x80000000;
        } else {
            *(u32 *)(p + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 func_8012BE54(s32);

void func_8017FE3C(s32 a0)
{
    s16 hi;
    s16 pos;
    s32 sp10[3];
    s32 r;
    u16 state;
    s32 tmp0;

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
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);
    func_8012CBCC(a0);

    if (0x1323F < CAST_SIGN(s16, a0, 6) * CAST_SIGN(s16, a0, 6) +
                      (CAST_SIGN(s16, a0, 0xA) + 0x482) * (CAST_SIGN(s16, a0, 0xA) + 0x482)) {
        func_8012ADE4(a0);
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    }

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0: {
        s32 p20;
        s32 ret;
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;

        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88));
        if (ret <= 0x3FFFF) {
            goto set_state1;
        }
        p744 = guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88));
        v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        snd = *(s16 *)(v1p + 0x12);
        b608 = guess_GetAngleStepToward(snd, p744, 8);
        p20 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p20 + 0x12) = *(u16 *)(p20 + 0x12) + b608;
        tmp0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        v1p = tmp0;
        *(u16 *)(v1p + 0x12) = *(u16 *)(v1p + 0x12) & 0xFFF;
        guess_SetVelocityXZFromLocal(a0, (s32)sp10);
        break;
    }
    case 1: {
        s32 ret;
        s32 t;

        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 1;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88));
        t = ret > 0x3FFFF;
        if (t == 0) {
            break;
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
        if (((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk102 == 0) {
            state = 3;
            goto store_state;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk102 = ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk102 - 1;
        goto end_switch;
    }
    case 3: {
        s32 ret;
        s32 p744;
        s32 v1p;
        s16 snd;
        s32 b608;

        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88));
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 1;
        if (ret > 0x40000) {
            p744 = guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88));
            v1p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            snd = *(s16 *)(v1p + 0x12);
            b608 = guess_GetAngleStepToward(snd, p744, 1);
            if ((u32)(b608 + 0xFF) < 0x1FF) {
                goto end_switch;
            }
            goto rand_tail;
        }
        goto set_state1;
    }
    }

    goto end_switch;

rand_tail:
    ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk102 = (r & 7) + 8;
    goto end_switch;

set_state1:
    state = 1;
store_state:
    ((Unkstruct_801202A0 *)a0)->unk34.u = state;

end_switch:
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk100.s != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk100.s = ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk100.s - 1;
    } else {
        s32 ret3;

        ret3 = ((s32 (*)(s32))func_8012BE54)(a0);
        if (ret3 <= 0x24000) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk100.s = 0x3C;
        }
    }
}



extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);

void func_80180170(s32 a0)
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
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);
    func_8012CBCC(a0);

    if (0x1323F < CAST_SIGN(s16, a0, 6) * CAST_SIGN(s16, a0, 6) +
                      (CAST_SIGN(s16, a0, 0xA) + 0x482) * (CAST_SIGN(s16, a0, 0xA) + 0x482)) {
        func_8012ADE4(a0);
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    }

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    CAST_SIGN(u16, a0, 0x100) -= 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk100.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk100.s = 5;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    }
}


#include "common.h"

extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8017F10C(s32 a0, s32 a1);

extern s32  func_801829FC(s32 a0, s32 a1);
extern void func_8012B370(Unkstruct_801202A0 *a0);

void func_801802E0(s32 param_1)
{
    extern u8 D_8018B0D4[];
    extern u8 D_8018B0DC;
    extern s32 D_8018B0E4;

    u16 nv[4];
    s16 sVar1;
    Unkstruct_801202A0 *s0;

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        sVar1 = ((Unkstruct_801202A0 *)param_1)->extD.kSC06_010_80180450.unk100.s - 1;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_010_80180450.unk100.s = sVar1;
        if (sVar1 == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC06_010_80180450.unk100.s = 0x3c;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = (sVar1 == 1) ? 0x3c : 3;

            func_801829FC(param_1, (s32)D_8018B0D4);

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_8018B0DC, (s32)nv);
                s0->unk4.i.hi.u  = nv[0];
                s0->unk8.i.hi.u = nv[1];
                s0->unkC.i.hi.u = nv[2];
                func_8012B370(s0);
                guess_SpawnActor(0x261, 0, s0);
            }

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_8018B0E4, (s32)nv);
                s0->unk4.i.hi.u  = nv[0];
                s0->unk8.i.hi.u = nv[1];
                s0->unkC.i.hi.u = nv[2];
                func_8012B370(s0);
                guess_SpawnActor(0x261, 1, s0);
            }

            func_8017F10C(param_1, 0x84A);
        }
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    }
}



extern void func_8017F278(void *a0);

void func_80180450(void *a0) {

    extern void (*D_8018B10C[])(void);
    D_8018B10C[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8017F278(a0);
    }
}


void func_801804B0(s32 param_1)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
    extern u8 D_8018A574;
    extern u8 D_8018AFAC[];
    extern void (*D_8018AF9C[])(void);

    s32 iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = iVar1;
    if (iVar1 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 10) {
            func_8001C2C4(iVar1);
            ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)D_8018AFAC | 0x40000000 | 0x20000000;
            ((Unkstruct_801202A0 *)param_1)->unk2.s += 2;
        } else {
            guess_InitModelObject(iVar1, ((s32 *)&D_8018A574)[((Unkstruct_801202A0 *)param_1)->unk70.s]);
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000100;
            ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)&D_8018AF9C | 0x40000000 | 0x20000000;
            ((Unkstruct_801202A0 *)param_1)->unk2.s += 1;
        }
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 8;
    }
}


void func_80180598(void) {
}

extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
    void func_801805A0(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x4;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((void (*)(void))func_8002A04C)();
    }


#include "common.h"

void func_801805D0(u8 *s0)
{
    s32 p;

    if (((Unkstruct_801202A0 *)s0)->unk0 != 0) {
        p = ((Unkstruct_801202A0 *)s0)->unkCC.val;
        ((Unkstruct_8001C9D0 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk12.u + ((Unkstruct_801202A0 *)s0)->unkFC.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk14.u;
        if (((RenderHead *)*(s32 *)(s0 + 0x20))->unk4.u & 0x80000000) {
            ((Unkstruct_8001C9D0 *)p)->head.unk4.u |= 0x80000000;
        } else {
            ((Unkstruct_8001C9D0 *)p)->head.unk4.u &= 0x7FFFFFFF;
        }

        p = ((Unkstruct_801202A0 *)s0)->unkD0.val;
        ((Unkstruct_8001C9D0 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk12.u + ((Unkstruct_801202A0 *)s0)->unkFE.u;
        ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk14.u = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk14.u;
        if (((RenderHead *)*(s32 *)(s0 + 0x20))->unk4.u & 0x80000000) {
            ((Unkstruct_8001C9D0 *)p)->head.unk4.u |= 0x80000000;
        } else {
            ((Unkstruct_8001C9D0 *)p)->head.unk4.u &= 0x7FFFFFFF;
        }
    }
}


void func_8018072C(void *a0) {
    s32 x;
    s32 y;
    void *p;

    x = CAST_SIGN(s16, (s32)a0, 6);
    y = CAST_SIGN(s16, (s32)a0, 0xA);
    if (x * x + (y + 0x482) * (y + 0x482) > 0x1323F) {
        func_8012ADE4((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    }
    p = CAST_SIGN(void *, (s32)a0, 0x20);
    *(u16 *)((s32)p + 0x10) = 0xE00;
    func_8017F278(a0);
}


void func_801807AC(void *a0) {
    s32 x;
    s32 y;
    void *p;

    x = CAST_SIGN(s16, (s32)a0, 6);
    y = CAST_SIGN(s16, (s32)a0, 0xA);
    if (x * x + (y + 0x482) * (y + 0x482) > 0x1323F) {
        func_8012ADE4((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    }
    p = CAST_SIGN(void *, (s32)a0, 0x20);
    *(u16 *)((s32)p + 0x10) += 0x20;
    func_8017F278(a0);
}


void func_80180834(void *a0) {
    extern void func_8017F278(void *a0);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk100.u = 0x3C;
    ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
    func_8017F278(a0);
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143970(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);

void func_80180864(s32 a0) {

    extern u8 D_8018AFD8[];
    extern u8 D_801A683C[];
    extern u8 D_8018B00C[];
    extern u8 D_801A654C[];
    extern u8 D_801A6824[];
    extern u8 D_80186D1C[];

    s32 s0;
    u16 t;

    if (guess_InitActorModel(a0, D_8018AFD8) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
    ((s32 (*)(s32))func_80143970)(a0);
    guess_StartActorSequence(a0, D_801A683C);
    CAST_SIGN(u16, a0, 0x2) += 1;
    func_8012B200((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8018B00C;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        goto fail;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
    guess_InitModelObject(s0, (s32)D_801A654C);
    t = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = *(s32 *)D_80186D1C;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = t;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        guess_ZeroMemory((void *)((Unkstruct_801202A0 *)a0)->unkCC.val, 0x84);
fail:
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
    guess_InitModelObject(s0, (s32)D_801A6824);
    t = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = *(s32 *)D_80186D1C;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = t;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80180450.unk100.s = 0x3C;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0xFFFC0000;
}


void func_8018098C(s32 a0) {
    s32 p;
    s32 q;

    p = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0x7FFF;
    ((Unkstruct_8001C9D0 *)p)->head.unk4.s |= 0x80000000;
    q = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1C.u = 0x1000;
    ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.u = 0x1000;
    ((Unkstruct_801202A0 *)a0)->unk76.u = 0x1E0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8810;
    ((Unkstruct_801202A0 *)a0)->unk2.u = 5;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
}


extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_801809E4(s32 a0) {
    s16 v0;
    s16 v1;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
        return;
    }
    CAST_ALIAS(u16, a0, 6) = 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = -0x500;
    v0 = guess_g_PlayerPosZ;
    v1 = ((Unkstruct_801202A0 *)a0)->unk8C.s;
    if (v0 >= v1) {
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = v1 - 0x200;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = v0 - 0x200;
    }
    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 4) &= 0x7FFFFFFF;
    ((Unkstruct_801202A0 *)a0)->unk2.u = 1;
}



extern s32 func_80180A88(void);
    s32 func_80180A68(void) {
        return func_80180A88();
    }


extern void func_8013C0F8(ModelBlob_8013C0F8 *param_1);
extern void func_8017CA80(Unkstruct_8017CA80 *);
extern s16 D_801B25CC;
extern s16 D_801B2624;
extern s16 D_801B267C;
extern s16 D_801B26D4;
extern s16 D_801B272C;
extern s16 D_801B2784;
extern s16 D_801B27DC;
extern s16 D_801B2834;
extern s16 D_801B288C;
extern s16 D_801B28E4;
extern s16 D_801B293C;
extern s16 D_801B2994;
extern s32 D_801B2594;
extern s32 D_801B2598;
extern s32 D_801B25EC;
extern s32 D_801B25F0;
extern s32 D_801B2644;
extern s32 D_801B2648;
extern s32 D_801B269C;
extern s32 D_801B26A0;
extern s32 D_801B26F4;
extern s32 D_801B26F8;
extern s32 D_801B274C;
extern s32 D_801B2750;
extern s32 D_801B27A4;
extern s32 D_801B27A8;
extern s32 D_801B27FC;
extern s32 D_801B2800;
extern s32 D_801B2854;
extern s32 D_801B2858;
extern s32 D_801B28AC;
extern s32 D_801B28B0;
extern s32 D_801B2904;
extern s32 D_801B2908;
extern s32 D_801B295C;
extern s32 D_801B2960;
extern s32 D_801B2BF4;
extern u8 D_801B2C10[];
extern u8 D_801968BC[];
extern u8 D_80197BE0[];
extern u8 D_80199164[];
extern u8 D_8019A9D8[];
extern u8 D_8019C68C[];
extern u8 D_8019F570[];
extern u8 D_801A0044[];
extern u8 D_801A0A18[];
extern u8 D_801A13EC[];
extern u8 D_801A1FC0[];
extern u8 D_801A2C24[];
extern u8 D_801A3B38[];
extern u8 D_801B2578[];
extern u8 D_801B25D0[];
extern u8 D_801B2628[];
extern u8 D_801B2680[];
extern u8 D_801B26D8[];
extern u8 D_801B2730[];
extern u8 D_801B2788[];
extern u8 D_801B27E0[];
extern u8 D_801B2838[];
extern u8 D_801B2890[];
extern u8 D_801B28E8[];
extern u8 D_801B2940[];
extern s32 func_8017F098(s32);
extern MATRIX *RotMatrixZYX(s32, s32);
extern void func_8017CAD4(s32*, s32*, s32);

/* $v0 at exit: result of func_8017CAD4 or addiu $v0, $zero, 0x1 at ov_SC06_010:0x80180AA4 or addiu $v0, $v0, 0x700 at ov_SC06_010:0x80180DE4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC06_010 objdump */
s32 func_80180A88(void)
{
    switch (D_801B2BF4) {
    case 0:
        func_8013C0F8(D_801968BC);
        ((void (*)(void *))func_8017CA80)(D_801B2578);
        D_801B2594 = -0x480;
        D_801B2598 = 0x5F0;
        D_801B25CC += 0x700;
        func_8013C0F8(D_80197BE0);
        ((void (*)(void *))func_8017CA80)(D_801B25D0);
        D_801B25EC = -0x480;
        D_801B25F0 = 0x5F0;
        D_801B2624 += 0x700;
        func_8013C0F8(D_80199164);
        ((void (*)(void *))func_8017CA80)(D_801B2628);
        D_801B2644 = -0x480;
        D_801B2648 = 0x5F0;
        D_801B267C += 0x700;
        func_8013C0F8(D_8019A9D8);
        ((void (*)(void *))func_8017CA80)(D_801B2680);
        D_801B269C = -0x480;
        D_801B26A0 = 0x5F0;
        D_801B26D4 += 0x700;
        func_8013C0F8(D_8019C68C);
        ((void (*)(void *))func_8017CA80)(D_801B26D8);
        D_801B26F4 = -0x480;
        D_801B26F8 = 0x5F0;
        D_801B272C += 0x700;
        func_8013C0F8(D_8019F570);
        ((void (*)(void *))func_8017CA80)(D_801B2730);
        D_801B274C = -0x480;
        D_801B2750 = 0x5F0;
        D_801B2784 += 0x700;
        func_8013C0F8(D_801A0044);
        ((void (*)(void *))func_8017CA80)(D_801B2788);
        D_801B27A4 = -0x480;
        D_801B27A8 = 0x5F0;
        D_801B27DC += 0x700;
        func_8013C0F8(D_801A0A18);
        ((void (*)(void *))func_8017CA80)(D_801B27E0);
        D_801B27FC = -0x480;
        D_801B2800 = 0x5F0;
        D_801B2834 += 0x700;
        func_8013C0F8(D_801A13EC);
        ((void (*)(void *))func_8017CA80)(D_801B2838);
        D_801B2854 = -0x480;
        D_801B2858 = 0x5F0;
        D_801B288C += 0x700;
        func_8013C0F8(D_801A1FC0);
        ((void (*)(void *))func_8017CA80)(D_801B2890);
        D_801B28AC = -0x480;
        D_801B28B0 = 0x5F0;
        D_801B28E4 += 0x700;
        func_8013C0F8(D_801A2C24);
        ((void (*)(void *))func_8017CA80)(D_801B28E8);
        D_801B2904 = -0x480;
        D_801B2908 = 0x5F0;
        D_801B293C += 0xB00;
        func_8013C0F8(D_801A3B38);
        ((void (*)(void *))func_8017CA80)(D_801B2940);
        D_801B295C = -0x480;
        D_801B2960 = 0x5F0;
        D_801B2994 += 0x700;
        D_801B2BF4++;
        break;
    case 1:
        /* one block-scoped `p` per object: each dies once, so local-alloc takes it (into $s0) before
         * the shared &D_801B2C10 pseudo; a single function-scope `p` dies 12 times and loses $s0. */
        {
            s16 *p = &D_801B25CC;
            s32 *obj;

            *p = func_8017F098(0) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_801968BC, (s32)obj);
        }
        {
            s16 *p = &D_801B2624;
            s32 *obj;

            *p = func_8017F098(1) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_80197BE0, (s32)obj);
        }
        {
            s16 *p = &D_801B267C;
            s32 *obj;

            *p = func_8017F098(2) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_80199164, (s32)obj);
        }
        {
            s16 *p = &D_801B26D4;
            s32 *obj;

            *p = func_8017F098(3) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_8019A9D8, (s32)obj);
        }
        {
            s16 *p = &D_801B272C;
            s32 *obj;

            *p = func_8017F098(4) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_8019C68C, (s32)obj);
        }
        {
            s16 *p = &D_801B2784;
            s32 *obj;

            *p = func_8017F098(5) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_8019F570, (s32)obj);
        }
        {
            s16 *p = &D_801B27DC;
            s32 *obj;

            *p = func_8017F098(6) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_801A0044, (s32)obj);
        }
        {
            s16 *p = &D_801B2834;
            s32 *obj;

            *p = func_8017F098(7) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_801A0A18, (s32)obj);
        }
        {
            s16 *p = &D_801B288C;
            s32 *obj;

            *p = func_8017F098(8) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_801A13EC, (s32)obj);
        }
        {
            s16 *p = &D_801B28E4;
            s32 *obj;

            *p = func_8017F098(9) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_801A1FC0, (s32)obj);
        }
        {
            s16 *p = &D_801B293C;
            s32 *obj;

            *p = func_8017F098(0xA) + 0xB00;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_801A2C24, (s32)obj);
        }
        {
            s16 *p = &D_801B2994;
            s32 *obj;

            *p = func_8017F098(0xB) + 0x700;
            RotMatrixZYX((s32)(p - 2), (s32)(p - 0x28));
            obj = (s32 *)(p - 0x2A);
            *obj = 0;
            func_8017CAD4((s32 *)D_801B2C10, (s32 *)D_801A3B38, (s32)obj);
        }
        break;
    }
}


#define SHARED_FN func_801810F4
#include "../shared/ov/cls_b7155acd0adf.h"
#undef SHARED_FN


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);

#define SHARED_FN func_801810FC
#include "../shared/ov/cls_b62547151680.h"
#undef SHARED_FN



/* TU declares func_80181234 as void(void) (S35 self-axis) but the asm takes
 * $a0 as a pointer parameter — bind through a private C name. */
extern void aF8017ED80(void *param_1) __asm__("func_80181234");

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



/* func_80181408 -- ov_SC06_008, TU ov_SC06_008_jr_8017C294.c (open-only h_norm
 * cluster exemplar, 7 members).
 *
 * a0+0x0  : u16 active flag; 0 => early return.
 * a0+0x84 : s16 sound cooldown timer.
 *   cooldown != 0  -> just decrement it.
 *   cooldown == 0  -> try to play a positional sound (RotTransPers screen
 *                     projection of the parent's position, range-gated on
 *                     screen X/Y, volume from the classic div-by-0xF0 /
 *                     div-by-0x1E magic-constant idiom -- byte-proven sibling
 *                     form is func_80181CF0 in this same TU, sndid 0x849 here
 *                     vs 0x961 there), then unconditionally reset the timer
 *                     to 0xA regardless of whether the sound actually played.
 * a0+0xFC / 0xFE : running hit-combo accumulators, bumped by +/-0x280 every
 *                     call (unconditional tail).
 * Tail always calls ((void (*)(void *))func_80181234)(a0) (the TU's canonical decl for this
 * symbol is void(void) -- S35 self-axis -- so this draft binds its own
 * private extern with the asm's real void(void*) shape).
 *
 * Control flow is EXPLICIT goto/label, mirroring source-order block
 * placement (gcc-2.7.2 lays out basic blocks in literal source order, not by
 * fallthrough preference -- see the func_80181CF0 comment, same TU): the
 * cooldown!=0 decrement is the SHORT block and sits out-of-line (jumped to),
 * the cooldown==0 RTP+sound block is the LONG block and sits inline
 * (fallthrough), matching the target's physical layout exactly.
 *
 * MATCH levers (byte-proven, 2026-08-05):
 *  1. Naive `if(old!=0){cool=old-1;}else{...}` folds trivially: reorg.c's
 *     delay-slot filler steals the single-insn decrement into the `bnez`'s
 *     own delay slot and retargets the branch straight to the join label
 *     (2 ins short of target). The target instead keeps a genuine copy
 *     (`addu $v1,$v0,zero`) in the delay slot and a SEPARATE `addiu $v0,$v1,-1`
 *     at the decrement site. Reproduced by pinning a second variable
 *     `register s32 v1 __asm__("$3")`, assigned UNCONDITIONALLY right after
 *     the load (`v1 = old;`) -- the scheduler places that copy in the
 *     branch's delay slot on its own, and the decrement (`cool = v1 - 1`)
 *     can no longer be folded away. `cool` is separately pinned to
 *     `__asm__("$2")` so its other def sites (the three `cool = 0xA` early
 *     exits) don't drift onto $3 by coalescing with v1.
 *  2. The tail's `sh $v0,0x84($s0)` / `addu $a0,$s0,zero` order (store off
 *     the callee-saved pointer BEFORE reloading it into the call-argument
 *     register) needed a `__asm__ __volatile__("":::"memory")` fence right
 *     after the store -- without it, sched1 hoists the independent a0-reload
 *     ahead of the store even when the reload is written later in source.
 *  3. Frame is -0x38, 8 bytes (2 words) larger than the natural -0x30 the
 *     locals alone produce; `pad2[2]` (dead, address never read) inside `L`
 *     reserves them, mirroring func_80181CF0's own "dead aggregate sizes the
 *     frame" idiom.
 */


/* §37/§124 def-side asm-label alias (P30 S1d class lever): the TU declares
 * `extern void func_80181408(void);` (L4082, L4091) for callers that invoke it with NO args,
 * while the byte-true definition takes an s32 in $a0 -> `conflicting types`. Neither side can
 * move (a no-prototype escape is illegal once a param promotes), so the DEFINITION gets a
 * private C identifier and binds the emitted symbol with a GNU asm label. Zero blast radius:
 * the TU's declaration never meets the definition, and the emitted symbol is unchanged. */
void aF8017EF54(s32 a0) __asm__("func_80181408");

void aF8017EF54(s32 a0)
{
    extern void SetRotMatrix(void *a0);
    extern void SetTransMatrix(void *a0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
    extern u8   guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8   D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern void func_80181234(void *param_1);
    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    if (((Unkstruct_80181408 *)a0)->unk0 == 0) {
        return;
    }

    if (((Unkstruct_80181408 *)a0)->unk84.s == 0) {
        L.v[0] = ((Unkstruct_80181408_2 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
        L.v[1] = ((Unkstruct_80181408_2 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
        L.v[2] = ((Unkstruct_80181408_2 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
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
        ((Unkstruct_80181408 *)a0)->unk84.s = 0xA;
    } else {
        (((Unkstruct_80181408 *)a0)->unk84.s)--;
    }

    ((Unkstruct_80181408 *)a0)->unkFC.u += 0x280;
    ((Unkstruct_80181408 *)a0)->unkFE.u -= 0x280;
    ((void (*)(void *))func_80181234)((void *)a0);
}



extern s32  rand(void);
extern s32  VectorNormalSS(void *a0, void *a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 * func_8012913C(s32 arg0);
extern void func_80181234(void *param_1);

void func_801815B4(s32 a0)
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
        ((void (*)(s32))func_80181234)(a0);
    }
}



extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 func_8012BE54(s32 a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_801810FC(Unkstruct_801202A0 *a0, s32 a1);

void func_8018179C(s32 a0)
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
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);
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
            if (func_801810FC(a0, 0x51) == 0) {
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
        guess_SetVelocityXZFromLocal(a0, (s32)sp10);
        break;
    }
    case 1: {

        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val << 1;
        ret = ((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88));
        if (ret > 0x3FFFF) {
            goto rand_tail;
        }
        if (func_801810FC(a0, 0x51) == 0) {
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
        func_801810FC(a0, 0x51);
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
        if (func_801810FC(a0, 0x51) != 0) {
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




extern s32 func_801829FC(s32 a0, s32 a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_8012B370(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);


void func_80181AD8(s32 param_1)
{
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix

    extern u8 D_801A4BF8;
    extern u8 D_801A4C00;
    extern u8 D_801A4C08;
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

            func_801829FC(param_1, (s32)&D_801A4BF8);

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_801A4C00, (s32)L.nv);
                s0->unk4.i.hi.u  = L.nv[0];
                s0->unk8.i.hi.u = L.nv[1];
                s0->unkC.i.hi.u = L.nv[2];
                func_8012B370(s0);
                guess_SpawnActor(0x261, 0, s0);
            }

            s0 = guess_SpawnActorNoArg(0x260, param_1);
            if (s0 != 0) {
                ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)&D_801A4C08, (s32)L.nv);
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











void func_80181D80(s32 a0)
{

    extern s16 D_801A4C10[];
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
    {
        s16 idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
        s16 *p = &D_801A4C10[(idx - 1) * 4];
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


extern s32 D_801A4C30[];
extern s32 func_8012C044(s32 a0);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern void func_80181408(s32 a0);

void func_80181EB0(s32 a0)
{
    void (*handler)(s32);

    handler = (void (*)(s32))D_801A4C30[CAST_SIGN(u16, a0, 0x2)];
    handler(a0);

    if (((Unkstruct_801202A0 *)a0)->unk0 == 0)
        return;

    ((void (*)(s32))func_80181408)(a0);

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



extern void (*D_801A4C5C[])(void);

void func_80181F88(void *a0) {
    D_801A4C5C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* SV4 is the TU-canonical name (src/shared/engine_types.h) for guess_RotTransSVWithObjMatrix's
 * in/out struct (see ov_SC06_008_jr_8017AE2C.c:3135, "SV4 svec" comment: guess_RotTransSVWithObjMatrix out).
 * Isolated match_one has no include path to that header, so it is typedef'd
 * locally here for the standalone compile only. */


/* func_80181FC4 - ov_SC06_008 / ov_SC06_008_jr_8017C294 (93 ins)
 *
 * One-time init (guarded by state flag at +0x34): mirror the +0x64 sub-object's
 * +0x20/+0x12 field into our own +0x20 sub-object, kick off two "core" calls,
 * pick an entry from the 2-element 12-byte table D_801A4C64 (indexed by the
 * s16 at +0x70), then call guess_RotTransSVWithObjMatrix with a zeroed input SV4 and read the
 * first 3 fields of the output SV4 back into +6/+0xA/+0xE.  Sets the countdown
 * at +0x1c to 0x5a and marks the state flag +0x34 = 1.
 *
 * Always-executed tail: bump the +0x20 sub-object's +0x10/+0x12/+0x14 fields
 * (reloading the +0x20 pointer fresh for each field -- no CSE across the
 * intervening stores, straight literal translation), mirror +0x14 into +0xDC,
 * call func_8012CBCC(a0) and test its return (canonical fleet decl is
 * void func_8012CBCC(s32 a0); the return value is read via a function-
 * pointer cast at the use site, per the established TU idiom -- see
 * ov_SC03_099_jr_8017BEBC.c:5630 comment block). If (ret & 0x6000), decrement
 * the +0xac counter (signed s16 compare-to-zero on the POST-decrement value --
 * gcc-2.7.2's sll-by-16/bnez idiom for a s16 local) and negate +0xDC into
 * +0x14; on the counter hitting zero, call guess_FreeActor. Finally decrement
 * the +0x1c countdown and call guess_FreeActor again when IT hits zero.
 */

extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_8012CBCC(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);


void func_80181FC4(s32 a0)
{

    extern s32 D_801A4C64;
    SV4 in;
    SV4 out;
    u16 uStack_c;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12);
        guess_UpdateActorModelMatrix(a0);
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetLocalVelocity(a0, ((Unkstruct_801202A0 *)a0)->unk70.s * 12 + (s32)&D_801A4C64);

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
        if (--((Unkstruct_801202A0 *)a0)->extE.kSC06_010_80182138.unkAC == 0) {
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



extern void (*D_801A4C7C[])(void);

void func_80182138(void *a0) {
    D_801A4C7C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_ZeroMemory(void *a0, s32 a1);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80182174(a0)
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
extern void func_80181234(void *param_1);

void func_801821FC(void *a0) {
    guess_RequestSound(0xB32, 0);
    ((void (*)(void *))func_80181234)(a0);
}




extern void func_80181408(s32 a0);
    void func_80182234(s32 *param) {
        ((RenderHead *)*(s32 *)((char *)param + 0x20))->unk10.w.unk10.s = 0xE00;
        KR_AS(void, func_80181408)();
    }


extern void func_80181408(s32 a0);
    void func_8018225C(u8 *a0) {
        s32 v1 = *(s32 *)(a0 + 0x20);
        *(u16 *)(v1 + 0x10) += 0x20;
        KR_AS(void, func_80181408)();
    }


extern void func_80131E00(int, int);
extern void func_80181408(s32 a0);

void func_80182290(s32 a0) {
    if (((Unkstruct_80182290 *)a0)->unk76.s < 0) {
        func_80131E00(a0, 6);
    } else {
        ((Unkstruct_80182290 *)a0)->unk2.s = 1;
        ((Unkstruct_80182290 *)a0)->extD.kSC06_018_8017FBE8.unk100.s = 0x3C;
        ((Unkstruct_80182290 *)a0)->unk34.u = 0;
        KR_AS(void, func_80181408)();
    }
}



extern s32 func_80143C74(s32 a0, s32 a1);
extern s32 rand(void);
extern void func_80181408(s32 a0);

void func_801822DC(s32 a0)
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
        ((void (*)(s32))func_80181408)(a0);
    }
}


extern void func_80181234(void *param_1);
    void func_801823C8(s32 *param) {
        param[0x10 / sizeof(s32)] >>= 1;
        param[0x18 / sizeof(s32)] >>= 1;
        KR_AS(void, func_80181234)();
    }


extern void func_80181234(void *param_1);
    void func_801823FC(u8 *param_1) {
        param_1[0xC1] = 0xC;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
        ((void (*)(void))func_80181234)();
    }


void func_80182428(s32 a0)
{
    extern void func_801319E0(Unkstruct_801202A0 *arg0);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern s32 func_8012CBF4(s32 a0);
    extern void func_80131C78(Unkstruct_801202A0 *a0);
    extern void func_80181234(void *param_1);
    s16 field_a;
    s32 result;

    field_a = CAST_SIGN(s16, a0, 0xA);
    if (field_a >= 0x10) {
        func_801319E0(a0);
    } else {
        if (guess_TickWaitTimer(a0) != 0) {
            func_80131E00(a0, 6);
        } else {
            result = ((s32 (*)(s32))func_8012CBF4)(a0);
            if (result & 0x2000) {
                func_80131C78(a0);
            }
            ((void (*)(s32))func_80181234)(a0);
        }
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

void func_801824B4(s32 a0) {

    extern u8 D_801A4AFC[];
    extern u8 D_801A683C[];
    extern u8 D_801A4B30[];
    extern u8 D_801A654C[];
    extern u8 D_801A6824[];
    extern u8 D_80186D1C[];

    s32 s0;
    u16 t;

    if (guess_InitActorModel(a0, D_801A4AFC) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x1001;
    ((s32 (*)(s32))func_80143970)(a0);
    guess_StartActorSequence(a0, D_801A683C);
    CAST_SIGN(u16, a0, 0x2) += 1;
    func_8012B200((u8 *)a0);
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A4B30;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        goto fail;
    }
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
    guess_InitModelObject(s0, (s32)D_801A654C);
    t = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = *(s32 *)D_80186D1C;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = t;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s0 == 0) {
        guess_ZeroMemory((void *)((Unkstruct_801202A0 *)a0)->unkCC.val, 0x84);
fail:
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
    guess_InitModelObject(s0, (s32)D_801A6824);
    t = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = *(s32 *)D_80186D1C;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = t;
    ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 0x3C;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0xFFFC0000;
}




extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern s32 func_801810FC(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);

void func_801825DC(s32 a0)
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
    guess_SetVelocityXZFromLocal(a0, (s32)sp10);
    func_8012CBCC(a0);
    func_801810FC(a0, 0x51);

    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;

    CAST_SIGN(u16, a0, 0x100) -= 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_008_8017F9FC.unk100 = 5;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    }
}




#define SHARED_FN func_80182710
#include "../shared/ov/cls_14b3190f24d4.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80182770(s32 param_1) {

    extern u8 D_801A691C[];
    extern u8 D_80186D1C[];

    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(v0, (s32)D_801A691C);
        guess_StartActorSequence(param_1, D_80186D1C);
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


extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012B370(Unkstruct_801202A0 *a0);

void func_80182830(s32 a0)
{
    extern u8 D_800D3918[];
    extern u8 D_801A4C48[];
    extern u8 D_801A4C54[];

    if ((CAST_SIGN(s16, a0, 6) == *(s16 *)(a0 + 0xDE)) &&
        (CAST_SIGN(s16, a0, 0xE) == *(s16 *)(a0 + 0xE2))) {
        ((void (*)(s32))guess_FreeActor)(a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = CAST_WIDTH(s32, a0, 4);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_008_8017FAD4.unkE0 = CAST_WIDTH(s32, a0, 0xC);
    guess_SetLocalVelocity(a0, (s32)D_801A4C48);
    guess_ApplyAccelAndVelocity(a0);
    if (func_8012D5E4(a0, (s32)D_801A4C54, (s32)D_800D3918, 0x30) != 0) {
        ((void (*)(s32))guess_FreeActor)(a0);
        return;
    }
    {
        s32 t = ((Unkstruct_801202A0 *)a0)->unk1C.s;
        t = t - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
        if (t == 0) {
            ((void (*)(s32))guess_FreeActor)(a0);
        } else {
            func_8012B370(a0);
        }
    }
}



extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern s32 rand(void);

void func_80182904(s32 param_1)
{

    extern u8 D_801A69DC[];
    ((Unkstruct_801202A0 *)param_1)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)();
    if (((Unkstruct_801202A0 *)param_1)->unk20.p == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)D_801A69DC);

        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        {
            s32 v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            s32 t = *(s32 *)(v1 + 0x20);
            s32 r = rcos(*(s16 *)(t + 0x12));
            CAST_WIDTH(s32, param_1, 0xC) = CAST_WIDTH(s32, param_1, 0xC) + (r << 8);
        }
        {
            s32 v1 = ((Unkstruct_801202A0 *)param_1)->unk64;
            s32 t = *(s32 *)(v1 + 0x20);
            s32 r = rsin(*(s16 *)(t + 0x12));
            CAST_WIDTH(s32, param_1, 0x4) = CAST_WIDTH(s32, param_1, 0x4) + (r << 8);
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(u16 *)(t + 0x2C) = *(u16 *)(t + 0x2C) | 0x10;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(t + 0x18) = 0x1800;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(t + 0x1A) = 0x1800;
        }
        {
            s32 t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(t + 0x1C) = 0x1800;
        }

        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_008_8017FC84.unkAC = 2;
        {
            s32 r = rand();
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = r & 0xFF;
        }
    }
}



extern s32 D_801B2B08;
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);

s32 func_801829FC(s32 a0, s32 a1) {
    D_801B2B08 = a1;
    return (s32)guess_SpawnActorNoArg(0x85, a0);
}


extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s32 D_801B2B08;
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




/* $v0 at exit: addiu $v0, $v0, 0x1 at ov_SC06_010:0x80182C40; no byte-neutral return: `return 0;` moved `lhu v1,2(s3)` at +0x20C, ov_SC06_010 objdump */
s32 func_80182A2C(s32 param_1) {

    extern M2C_UNK D_80186D1C;
    extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
    extern void RotMatrixZ(s32, void *);
    extern void MulMatrix0(s32, void *, s32);
    extern s32 D_801A69F8;
    extern MATRIX *D_801A6A2C;     /* matrix pool cursor */
    extern MATRIX D_801B2AE8[];    /* matrix pool end */

    Unkstruct_8013B83C s60;
    SVECTOR_80184F08 sStack_58;
    Unkstruct_8013B83C s50;
    int auStack_48[8];
    s32 iVar5, iVar8;
    MATRIX *m;
    u16 uVar3;

    if (((s32 (*)(s32, void *))guess_InitActorModel)(param_1, &D_801A69F8) == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    }
    ((void(*)(s32, void *))guess_StartActorSequence)(param_1, &(*(s32 *)&D_80186D1C));
    iVar5 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk70.s = 0x80;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk4.s |= 0x50000040;
    ((Unkstruct_8001C9D0 *)iVar5)->head.unk2C.u |= 1;
    iVar8 = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk20.val + 0x34;
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(iVar8, D_801B2B08, &s60);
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
    m = D_801A6A2C++;
    *(MATRIX **)(param_1 + 0xcc) = m;
    if (D_801A6A2C > D_801B2AE8) {
        D_801A6A2C = D_801B2AE8 - 9;
    }
    func_800D20C0(&s60, &sStack_58, 7);
    func_800D23D0(&sStack_58);
    ((void(*)(void *, void *))RotMatrixYXZ)(&sStack_58, m);
    ((void (*)(void *, s32))func_80017E68)(&s60, (s32)m);

    uVar3 = CAST_NONSTRUCT(u16, (char *)&s50, 2);
    if (((s32 (*)(void *))func_80134510)(&s50) != 0 &&
        (s32)(s16)uVar3 - (s32)CAST_NONSTRUCT(s16, (char *)&s50, 2) < 0x80) {
        CAST_NONSTRUCT(s16, (char *)&s50, 2) = CAST_NONSTRUCT(s16, (char *)&s50, 2) - 4;
        m = D_801A6A2C++;
        *(MATRIX **)(param_1 + 0xd0) = m;
        if (D_801A6A2C > D_801B2AE8) {
            D_801A6A2C = D_801B2AE8 - 9;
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

/* $v0 at exit: result of guess_FreeActor or ori $v0, $v0, 0x1 at ov_SC06_010:0x80182ED8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x27C, ov_SC06_010 objdump */
s32 func_80182C70(s32 param_1) {

    extern signed char D_801A69E4[];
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
        p = D_801A69E4;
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
            p = D_801A69E4;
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



extern void (*D_801A6A30[])(void);

#define SHARED_FN func_80182F10
#include "../shared/ov/cls_6b369e5acc38.h"
#undef SHARED_FN




// @class: schedule
// @unstuck(P36): none — MATCH (132 ins, match_one). Levers: (1) block2 statement order — compute sv1.vz (with the *(p+0xe) load) right after the 2nd call so gcc hoists that load into $v1, forcing the sv2.vx=sv1.vx copy through $a3, which globally pushes every `func*param>>12` product from $a3 to $t0; (2) sv2 store order vx-before-vy; (3) SHARED return-0 join via gotos placed BEFORE the copy block (ret0: before docopy:) — this blocks gcc's conditional-jump-over-jump inversion + return-threading, so the copy block falls through to the epilogue with v0=1 preset in the beqz delay slot (drops the extra `li v0,1`).


extern int rsin(int);
extern int rcos(int);
extern s32 func_80133784(s32, SVECTOR *, SVECTOR *);

int func_80182F4C(int param_1, short param_2)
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




/* func_8018315C — ov_SC06_008 / ov_SC06_008_jr_8017C294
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

void func_8018315C(s32 a0)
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




// TARGET: func_80183560  (ov_SC06_008, TU ov_SC06_008_jr_8017C294.c, 93 ins)
//
// Template: func_801821F8 in this SAME TU (src/ov_SC06_008/ov_SC06_008_jr_8017C294.c,
// around line 5283) is an already-MATCHED sibling (126 ins) with a documented byte-exact
// idiom set (its comment, verbatim):
//   @class: plumbing
//   @unstuck(P36): none — MATCH (126 ins). Keys: (1) cVar1 as `int` (not unsigned char) so the
//     lbu-loaded byte stays full-width and gcc omits the per-compare `andi 0xff`; (2) uninitialized
//     `int unaff_s1` -> $s1 (live-from-entry across guess_RequestSound); (3) func_8016AA50 takes TWO args
//     (param_1, unaff_s1) — a1=unaff_s1 arg-setup is reused by the preceding subtraction and a0=s0
//     hoists into the branch delay slot; (4) 0x76 read UNSIGNED (lhu) in the subtract, SIGNED (lh) in
//     the `< 1` test.
//
// func_80183560 is the SAME body with the leading "if (*(short*)(param_1+0xfc)==0) {...}" block
// (the 0x64-indirected 3x int-copy + 3x u16-copy prologue) removed, and the "already fired" gate
// field is 0xe2 instead of 0x102. Confirmed against the target .s: no reference anywhere to 0xfc,
// 0x64, or 0x102/0x20 offsets; the gate compare is `lh $v1, 0xE2($s0)` / `sh $v1(=0xA), 0xE2($s0)`.

extern void guess_RequestSound(int, int);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8002A520(Unkstruct_801202A0 *);
extern void func_8002A790(int);
extern void func_80131E00(int, int);

void func_80183560(int param_1)
{
    extern unsigned char D_801A7124[];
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
                guess_StartPadVibration(D_801A7124);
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


void func_801836D4(int param_1) {

    extern u8 D_801A7144[];
    extern u8 D_801A7088[];
    extern u8 D_801A7048[];
    extern u8 D_801A7090[];
    extern u8 D_801A7068[];
    extern u8 D_801AB3B0[];
    extern u8 D_801AE660[];
    extern u8 D_801A7184[];
    extern u8 D_801AE4C8[];
    extern u8 D_801AE550[];
    extern u8 D_801AE5D8[];
    int iVar1;

    iVar1 = guess_InitActorModel(param_1, D_801A7144);
    if (iVar1 != 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
            func_800599B8(D_801A7088, D_801A7048);
            func_800599B8(D_801A7090, D_801A7068);
            guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_801AB3B0);
        }
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0xffffdfde;
        func_80143970(param_1);
        guess_SnapActorToGround(param_1);
        ((Unkstruct_801202A0 *)param_1)->extE.kSC06_010_801836D4.unkAE = 0x2100;
        guess_StartActorSequence(param_1, D_801AE660);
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
    ((Unkstruct_801202A0 *)param_1)->unkBC = (u32)D_801A7184;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u =
        ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u | 0x10;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk18.u = 0x2400;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1c) = 0x2400;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 8;
    guess_StartActorSequence(param_1, D_801AE4C8);
    guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkCC.val, D_801AE550);
    guess_StartActorSequence(((Unkstruct_801202A0 *)param_1)->unkD0.val, D_801AE5D8);
    return;
}



/* func_80183884 — ov_SC06_008 / ov_SC06_008_jr_8017C294.  MATCH 163/163.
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
extern int func_80182F4C(int param_1, short param_2);

void func_80183884(s32 a0) {

    extern u8 D_801A71A4[];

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

    tbl = (s32)D_801A71A4;
    guess_SetVelocityXZFromLocal(a0, tbl);
    func_8012CBCC(a0);

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (func_80182F4C(a0, 0x48) != 0 ||
            ((s32(*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88)) >
                0x3FFFF) {
            s32 r = guess_GetAngleStepToward(
                *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88)), 8);
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + r;
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u & 0xFFF;
            guess_SetVelocityXZFromLocal(a0, tbl);
        } else {
            goto set1;
        }
        break;

    case 1:
        if (func_80182F4C(a0, 0x48) == 0 &&
            ((s32(*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)(a0 + 0x88)) <=
                0x3FFFF) {
            break;
        }
        goto st2;

    case 2: {
        s32 r = guess_GetAngleStepToward(
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
            guess_YawToPoint((void *)(a0 + 4), (void *)(a0 + 0x88)), 0x10);
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u + r;
        ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u & 0xFFF;
    }
        func_80182F4C(a0, 0x48);
        {
            s16 c = ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183884.unk102;
            if (c == 0) {
                ns = 3;
                goto setstate;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183884.unk102 = c - 1;
        }
        break;

    case 3: {
        void *p88 = (void *)(a0 + 0x88);
        s32 ret = ((s32(*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)p88);
        if (func_80182F4C(a0, 0x48) == 0) {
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
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183884.unk102 = (rand() & 7) + 8;
        break;

    set1:
        ns = 1;
    setstate:
        ((Unkstruct_801202A0 *)a0)->unk34.u = ns;
        break;
    }

    {
        s16 t = ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183884.unk100;
        if (t != 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183884.unk100 = t - 1;
        } else if (((s32(*)(s32))func_8012BE54)(a0) <= 0x24000) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183884.unk100 = 0x3C;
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

void func_80183B10(s32 a0) {

    extern u8  guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern s32 D_801A7008[];
    extern u8  D_801AE4C8[];
    extern u8  D_801AE550[];
    extern u8  D_801AE5D8[];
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
              + (rsin(((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183B10.unk104) >> 3);
            ((Unkstruct_8011DB30 *)spr)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - (rsin(m) * 0x6C) / 0x1000;
            ((Unkstruct_8011DB30 *)spr)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x34;
            ((Unkstruct_8011DB30 *)spr)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - (rcos(m) * 0x6C) / 0x1000;
            ((Unkstruct_8011DB30 *)spr)->unk14.val.s = 0x40000;
            CAST_WIDTH(s32, spr, 0x10) = -(rsin(m) * 0xC0);
            CAST_WIDTH(s32, spr, 0x18) = -(rcos(m) * 0xC0);
        }
        t = CAST_SIGN(u16, a0, 0x104) + 0x100;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183B10.unk104 = t;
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
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk20.s = D_801A7008[m];
        c = CAST_SIGN(u16, a0, 0x100) - 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183B10.unk100 = c;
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
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_80183B10.unk100 = 0x3C;
        guess_StartActorSequence(a0, D_801AE4C8);
        p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
        if (p != 0) {
            guess_StartActorSequence(p, D_801AE550);
        }
        p = ((Unkstruct_801202A0 *)a0)->unkD0.val;
        if (p != 0) {
            guess_StartActorSequence(p, D_801AE5D8);
        }
    }
}



extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32  RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80183FD4(s32 a0) {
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

/* func_801841A4 -- ov_SC06_008, TU ov_SC06_008_jr_8017C294.c (family of 7)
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

void func_801841A4(s32 a0) {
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

void func_80184394(s32 a0)
{

    extern void (*D_801A71B4[])(void);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_800AF648_b __asm__("guess_g_CameraWsMatrix"); // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    struct {
        s16 v[3];    /* sp+0x10 */
        s16 pad1;    /* sp+0x16 */
        u16 sxy[2];  /* sp+0x18 */
        s32 z;       /* sp+0x1C */
        s32 flag;    /* sp+0x20 */
    } L;

    D_801A71B4[CAST_SIGN(u16, a0, 0x2)]();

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
extern void func_80131E00(int, int);

void func_801846AC(int param_1)
{

    extern unsigned char D_801A7124[];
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
    if (((Unkstruct_801202A0 *)param_1)->extD.kSC06_010_801846AC.unk102 == 0) {
        ((Unkstruct_801202A0 *)param_1)->extD.kSC06_010_801846AC.unk102 = 10;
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
                guess_StartPadVibration(D_801A7124);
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

void func_801848A4(s32 a0) {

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

void func_80184CEC(short *param_1)
{

    extern void (*D_801A723C[])(short *);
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
    D_801A723C[*(unsigned short *)(param_1 + 1)](param_1);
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


void func_80184EFC(s32 a0) {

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

void func_80185340(s32 a0) {

    extern void (*D_801A72B4[])(s32);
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

    D_801A72B4[((Unkstruct_801202A0 *)a0)->unk2.u](a0);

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

void func_80185550(s32 arg0) {

    extern u8  D_801A7098;
    extern u8  D_801A70A4;
    extern u16 D_80126B96;
    s32 iVar1;
    s32 rv;
    u8 *p;
    u16 sp[3];

    if (CAST_SIGN(u16, arg0, 2) == 0) {
        *(u8 **)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x20) = &D_801A7098;
        *(u32 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 4) |= 0x50000000;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk24.b.unk27.u = 0x59;
        guess_StartPairSequence(((Unkstruct_8011DB30 *)arg0)->unk20.val, arg0 + 0x24, (s32)&D_801A70A4);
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


void func_801857D4(void *a0) {
    s32 v1;
    v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1e;
    *(s16 *)((char *)v1 + 0x5c) = 0;
    v1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    *(s16 *)((char *)v1 + 0x5c) = 0;
}



extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern int func_80182F4C(int param_1, short param_2);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801857F4(s32 a0) {
    extern u8 D_801A71A4[];
    extern u8 D_801AE960[];
    extern u8 D_801AEA50[];
    extern u8 D_801AEB40[];
    s32 pad[4];

    guess_SetVelocityXZFromLocal(a0, (s32)D_801A71A4);
    func_8012CBCC(a0);
    func_80182F4C(a0, 0x48);
    *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) += guess_TurnStepToTarget(a0, 0x10);
    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.u &= 0xFFF;

    CAST_SIGN(u16, a0, 0x100) -= 1;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC06_010_801857F4.unk100 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_801857F4.unk100 = 0x2D;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC06_010_801857F4.unk104 = 0;
        guess_StartActorSequence(a0, D_801AE960);

        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801AEA50);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801AEB40);
        }
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801858F4(s32 a0) {
    s32 s0 = a0;
    extern u8 D_801AE660[];
    extern u8 D_801AE760[];
    extern u8 D_801AE860[];
    s16 v0;

    do { v0 = ((Unkstruct_801202A0 *)s0)->extD.kSC06_010_801858F4.unk100; } while (0);
    if (v0 == 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_010_801858F4.unk100 = 0x3C;
        guess_StartActorSequence(a0, D_801AE660);
        if (((Unkstruct_801202A0 *)s0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)s0)->unkCC.val, D_801AE760);
        }
        if (((Unkstruct_801202A0 *)s0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)s0)->unkD0.val, D_801AE860);
        }
    } else {
        ((Unkstruct_801202A0 *)s0)->extD.kSC06_010_801858F4.unk100 = v0 - 1;
    }
}



extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 rand(void);

void func_80185994(s32 a0)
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
extern u8 D_801AE660[];
extern u8 D_801AE760[];
extern u8 D_801AE860[];

void func_80185A54(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence((s32)a0, D_801AE660);
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkCC.val, D_801AE760);
        }
        if (((Unkstruct_801202A0 *)a0)->unkD0.val != 0) {
            guess_StartActorSequence(((Unkstruct_801202A0 *)a0)->unkD0.val, D_801AE860);
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ((Unkstruct_801202A0 *)a0)->unkFC.s - 1;
    }
}




















#define SHARED_FN func_80185AEC
#include "../shared/ov/cls_2ba2c0dcae2e.h"
#undef SHARED_FN




extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_80185B0C(s32 a0) {

    extern u8 D_801A71E8[];
    extern u8 D_801AC120[];
    extern u8 D_801AE760[];
    extern u8 D_801A721C[];

    s32 v0;

    v0 = guess_InitActorModel(a0, (s32)D_801A71E8);
    if (v0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AC120);
        }
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0xFFFFDFDF;
        guess_SnapActorToGround(a0);
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_008_80182838.unkAE = 0x2100;
        guess_StartActorSequence(a0, D_801AE760);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        CAST_SIGN(void *, a0, 0xBC) = D_801A721C;
        ((Unkstruct_801202A0 *)a0)->unkC4 = CAST_SIGN(u32, a0, 0xC4) | 2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2400;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x2400;
    }
}


void func_80185BFC(void) {
}

extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void func_8012B370(Unkstruct_801202A0 *a0);

void func_80185C04(s32 a0) {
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

void func_80185CD8(s32 a0)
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
#define SHARED_FN func_80185D98
#include "../shared/ov/cls_f35c28b5f2ef.h"
#undef SHARED_FN




















#define SHARED_FN func_80185DB8
#include "../shared/ov/cls_18c89194ffc0.h"
#undef SHARED_FN



extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_80185DD8(s32 a0) {

    extern u8 D_801A7260[];
    extern u8 D_801ACE8C[];
    extern u8 D_801A7294[];
    extern u8 D_801AE860[];

    s32 v0;

    v0 = guess_InitActorModel(a0, (s32)D_801A7260);
    if (v0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
            guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801ACE8C);
        }
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0xFFFFDFDF;
        guess_SnapActorToGround(a0);
        CAST_SIGN(void *, a0, 0xBC) = D_801A7294;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_008_80182E8C.unkAE = 0x2100;
        ((Unkstruct_801202A0 *)a0)->unkC4 = CAST_SIGN(u32, a0, 0xC4) | 2;
        guess_StartActorSequence(a0, D_801AE860);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u | 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x2400;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x2400;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x2400;
    }
}


void func_80185ECC(void) {
}


extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern void func_8012B370(Unkstruct_801202A0 *a0);

void func_80185ED4(s32 a0) {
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

void func_80185FC8(s32 a0)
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
#define SHARED_FN func_80186088
#include "../shared/ov/cls_f35c28b5f2ef.h"
#undef SHARED_FN



extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern u8 * func_8012913C(s32 arg0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_801860A8(s32 a0)
{
    s32 s0 = a0;
    s32 ret;
    u16 val;

    if (CAST_SIGN(u16, s0, 2) == 0) {
        ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = CAST_SIGN(u16, s0, 2) + 1;
        guess_ClearVelocityAndSetGravity(s0);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 1;
        return;
    }

    ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val = ((Unkstruct_801202A0 *)s0)->unk14.val;
    ret = ((s32 (*)(s32))func_8012CBCC)(s0);
    if (ret != 0 && (ret & 0x6000) != 0) {
        s32 cnt = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = cnt;
        if (cnt == 0) {
            goto L80183CF4;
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

L80183CF4:
    guess_FreeActor((void *)s0);
}


extern void (*D_801AEF60[])(void);

void func_801861C4(void *a0) {
    D_801AEF60[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




/* Declarations conform VERBATIM to the ones already present in
 * src/ov_SC03_014/ov_SC03_014_jr_801848E4.c (lines 58, 2524, 2527, 3139,
 * 3222, 3244, 3245).  Type mismatches are resolved by casting AT THE USE. */
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
/* not declared anywhere in the TU */
extern s32 func_801868AC(s32 param_1);

void func_80186200(void *a0) {

    extern s32 D_801AECB8[];
    extern u8 D_801AEC50[];
    extern u8 D_80186D1C[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801AEC50);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801AECB8[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_801868AC);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = res2;
    } else {
        val = ((Unkstruct_801202A0 *)a0)->unk70.s;
        val |= 0x4000;
        ((Unkstruct_801202A0 *)a0)->unk70.s = val;
    }

    res2 = (s32)guess_SpawnActor(0x8F, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk6C = res2;

    if (res2 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_StartActorSequence((s32)a0, D_80186D1C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_801862D4
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_801862FC(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);

void func_80186304(void *a0) {

    extern s32 D_801AEE9C;
    extern s32 D_801AEE88;
    extern s32 D_801AEE84;
    extern s32 D_801AEF1C;
    extern s32 D_801AEEB0;
    extern s32 D_801AED7C[];
    extern s32 D_801AEE00[];
    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801AEE9C = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801AEE84 = 0;
                D_801AEE88 = D_801AEE00[v0];
            } else {
                D_801AEE88 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801AEE00[v0], 1);
                D_801AEE84 = 2;
            }
        } else {
            D_801AEE9C = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801AEE84 = 0;
            D_801AEE88 = D_801AED7C[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801AEEB0);
    } else {
        p = &D_801AEF1C;
        *p = ((Unkstruct_8017DF78 *)s0)->unk0;
        func_80178CBC((s32)a0, (s32)(p - 7));
    }

    ((Unkstruct_801202A0 *)a0)->unk2.u = 4;
    ((Unkstruct_801202A0 *)a0)->unk70.u |= 0x8000;
}




/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (lines 43, 45, 58, 65, 2528, 2538, 2712, 3177, 3282).
 * Type mismatches resolved by casting AT THE USE (func_80178D18). */
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern void func_80178D18(void);
extern s32 guess_TestGameFlag(s32 arg);
extern void func_80029514(s32);
extern void guess_SetGameFlag(s32, s32);
extern void func_80145EE8(s32 param_1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_80186654(void);

void func_80186450(void *arg0) {

    extern s32 D_801AECB8[];
    extern void func_8002AC00(s32 arg0); /* not declared anywhere in the TU */
    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801AECB8[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801AECB8[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_80186654() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}



extern void guess_FreeActor(Unkstruct_801202A0 *a0);
/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC06_010 objdump */
    s32 func_80186570(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32 *))guess_FreeActor)(*(s32 **)((char *)arg0 + 0xcc));
    }


#define SHARED_FN func_8018659C
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_801865AC
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN




extern void guess_SetGameFlag(s32, s32);

void func_801865BC(void *a0) {

    extern s32 D_801AECB8[];
    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801AECB8[idx], 1);
}


extern void func_8014ADA8(s32 a0, s32 a1);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    void func_801865FC(void *arg0) {
        s32 temp_v0 = *(s32 *)((s32)arg0 + 0xdc);
        func_8014ADA8((s32)&guess_g_PlayerActor, *(u16 *)(temp_v0 + 0xc));
    }


extern s16 func_80174764(void);
#define SHARED_FN func_80186630
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_80186654(void) {

    extern s32 D_801AECB8[];
    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801AECB8[i]) == 0) {
            return 0;
        }
    }
    return 1;
}


extern void (*D_801AEF88[])(void);

void func_801866B8(void *a0) {
    D_801AEF88[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801866F4(void *a0) {

    extern u8 D_801AEC84[];
    extern u8 D_801AF648[];
    extern u8 D_801AF428[];
    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801AEC84) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_801AF648);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801AF428);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}




extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8018677C(void *a0) {

    extern u8 D_801AF438[];
    extern u8 D_801AF540[];
    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801AF438);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801AF540);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}



/* func_8018683C — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801AF648, else
 * D_801AF428), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_801AF648 / D_801AF428)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8018683C(void *a0) {

    extern u8 D_801AF648[];
    extern u8 D_801AF428[];
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            guess_StartActorSequence((s32)a0, D_801AF648);
        } else {
            guess_StartActorSequence((s32)a0, D_801AF428);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_801AEF78[];
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80172710(void);
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_801868AC");

s32 aF8018A224(param_1)
    void *param_1;
{
    s32 *m;
    s32 obj;
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;

    m = (s32 *)((u8 *)guess_g_PlayerModelPtr + 0x34);
    obj = ((Unkstruct_801202A0 *)param_1)->unk64;

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_801AEF78, sv0, &flag);
    RotTransSV(D_801AEF78 + 8, sv1, &flag);

    if (func_80135888(((Unkstruct_801202A0 *)obj)->unk20.val, ((Unkstruct_801202A0 *)obj)->unk58.s, (s32)sv0, (s32)sv1) == 0) {
        return 0;
    }
    if (func_8012BDBC(obj, 0x300) == 0) {
        return 0;
    }
    ((Unkstruct_801202A0 *)obj)->unk2.s = 3;
    func_80178BF8();
    return (s32)func_80172710;
}




