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
extern u8 D_80184384;
extern u8 D_801842F4;
extern u8 D_801842D0;
extern u8 D_801842AC;
extern u8 D_80184360;
extern u8 D_8018433C;
extern u8 D_80184318;
extern u8 D_80184288;
extern void func_80145934(void);
extern u8 D_80184414;
extern u8 D_801843F0;
extern u8 D_801843CC;
extern u8 D_801843A8;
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
extern unsigned char D_8018380C[];
extern unsigned char D_8018383C[];
extern unsigned char D_8018388C[];
extern unsigned char D_801838BC[];
extern unsigned char D_801838EC[];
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
extern void (*D_8018393C[])(void *);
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
extern s32 D_80183A04[];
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
extern u8 D_80183A8C[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80183A94;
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
extern int D_801E0910;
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
extern s32 D_801E0914;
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
extern s32 D_80183AC4;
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
extern void (*D_80183B6C[])(void);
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
extern void (*D_80183B90[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80183B80;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80183BA4[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80183BB0[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80183BC0[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80183BD8[])(void);
extern void func_8015282C(Unkstruct_80126B58 *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80183BC8;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80183BEC[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80183C08[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80183BF8;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80183C1C[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80183C30[])(void);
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
extern s32 D_80183C44;
extern void (*D_80183C6C[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80183C4C;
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
extern int (*D_80183CB8[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_80183CBC[])(void);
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
extern unsigned short D_80184120[];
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
extern void (*D_80184130[])(void);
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
extern int D_801E0948;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80184158[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80184138;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80184148;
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
extern void (*D_80184198[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_801841A0[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8018416C;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_801841AC[])(void);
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
extern u8 D_8018417C;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801E0950;
extern s32 D_801E095C;
extern s32 D_801E0960;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_801841E8[])(s32 *);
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
extern s32 D_801841BC[];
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
extern s32 D_801E0958;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80184438[])(void);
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
extern char D_80184258[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_801844DC[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80184630[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018444C;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80184638[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_8018445C;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_8018447C;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80184640[])(void);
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
extern void (*D_80184668[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80184674[])(void);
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
extern void (*D_801844E8[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80184718;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_801837FC[];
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
extern unsigned char D_8018472C[];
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
extern s8 D_80184768[];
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
extern u16 D_801847B0;
extern u16 D_801847B2;
extern u16 D_801847B4;
extern s32 D_801847B8;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_801847C0;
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
extern int D_801844CC;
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
extern unsigned int D_80184844[];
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
extern void func_80160EA4(Unkstruct_80126B58 *a0);
extern void func_80160E70(s32 *a0);
extern void (*D_801848F4[])(void);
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
extern u16 D_80184924[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80184988;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801E0968[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_801849AC[])(void);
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
extern int D_801E09C0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_801849F4[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_801849E4;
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
extern char D_801E017C[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_801849FC[])(void);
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
extern void (*D_80184A50[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80184A18;
extern s16 D_80184A4C;
extern s16 D_80184A4A;
extern s16 D_80184A48;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80184A5C[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801E0A20;
extern u8 D_801E0A21;
extern u8 D_801E0A22;
extern u8 D_801E0A23;
extern u8 D_801E0A24;
extern u8 D_801E0A25;
extern u8 D_801E0A26;
extern u8 D_801E0A27;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80184A6C[])(void);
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
extern s32 D_801E0A60;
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
extern void (*D_80184AB0[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80184B2C[];
extern s32 D_80184B4C[];
extern u8 D_80184BC8[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80184BE8[];
extern u8 D_80184C08[];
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
extern void (*D_80184CA4[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80184D20[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801E018C;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80184D2C[])(void);
extern void func_80166018(Unkstruct_80126B58 *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80184D34[])(void);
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
extern void (*D_80184DFC[])(void);
extern void func_80166618(void *a0);
extern void (*D_80184E0C[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80184E1C[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80184E28[])(void);
extern void func_80167A9C(Unkstruct_80126B58 *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80184D88[];
extern u8   D_80184D9C[];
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
extern void (*D_80184E40[])(void);
extern void func_80168744(Unkstruct_80126B58 *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80184E48[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80184E50[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80184E58[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80184E60[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80184E68[])(void);
extern void func_801693CC(Unkstruct_80126B58 *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80184E70[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80184F24[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80184F2C[])(void);
extern void func_80169F00(Unkstruct_80126B58 *a0);
extern char D_80184EDC[];
extern char D_80184E9C[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80184F64[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80184F70[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80184FB8[])(void);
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
extern void (*D_80185034[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801E0D80;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80185028[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018506C[];
extern unsigned short D_80185074[];
extern unsigned short D_8018507C[];
extern unsigned char D_801E0D88[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801E0D80;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80185084[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801E0EBC;
extern M2C_UNK D_801E0EC0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801E0E48;
extern void (*D_801850B4[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801E0EC4[];
extern u8 D_801E0ECC[];
extern u8 D_801E0E7C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_801850BC[])(void);
extern void func_8016CB84(Unkstruct_80126B58 *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_801850D8[])(void);
extern void func_8016D19C(Unkstruct_80126B58 *a0);
extern void (*D_801850E0[])(void);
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
extern void (*D_80185148[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_801850EC;
extern u8 D_801850F8;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018517C[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80185184[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_801851D8[])(void);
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
extern u16 D_8018520C[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_801851FC[];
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
extern s32 D_80185228;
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
extern void (*D_801852A0[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_801852A8[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_801852B0[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_801852B8[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_801852C0[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_801852C8[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_801852D4[])(void);
extern void func_8016FB7C(Unkstruct_80126B58 *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_801852E0[])(void);
extern void func_8016FC90(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_801852EC[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_801852FC[])(void);
extern void func_8016FF30(Unkstruct_80126B58 *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018530C[])(void);
extern void func_8016FFDC(Unkstruct_80126B58 *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80185314[])(void);
extern void func_80170150(Unkstruct_80126B58 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018531C[])(void);
extern void func_80170240(Unkstruct_80126B58 *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80185324[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018532C[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80185334[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018533C[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80185344[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018534C[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80185354[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018535C[])(void);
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
extern void (*D_80185364[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018536C[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80185374[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018537C[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80185384[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018538C[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80185394[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018539C[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_801853A4[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_801853AC[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_801853B4[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_801853BC[])(void);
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
extern s32 func_801728E4(Unkstruct_80126B58 *a0);
extern void func_80172894(SVECTOR *a0);
extern void func_80172958(u8 *a0);
extern void func_80172920(u8 *a0);
extern s16 D_80126B36;
extern void func_80172958(u8 * a0);
extern void func_801729A8(void);
extern s32 func_801729F0(Unkstruct_80126B58 *a0);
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
extern void (*D_80185400[])(void);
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
extern s32 func_80173078(Unkstruct_80126B58 *a0);
extern void func_8017303C(void * a0);
extern void func_801730FC(Unkstruct_80126B58 *a0);
extern void func_801730B4(s32 a0);
extern void func_8017316C(void);
extern s32 func_8017319C(Unkstruct_80126B58 *a0);
extern void func_80173174(void);
extern u8 D_800D5AA0[];
extern void func_80173220(void *a0);
extern void func_801731D8(s32 *a0);
extern M2C_UNK D_801853C4;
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
extern void (*D_80185430[])(void);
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
extern void (*D_8018546C[])(void);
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
extern s32 func_80174384(Unkstruct_80126B58 *a0);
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
extern s32 func_801747CC(Unkstruct_80126B58 *a0);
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
extern void (*D_801854C4[])();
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
extern void (*D_801854D4[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_801854DC[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_80185644[])();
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
extern void (*D_80185650[])();
extern void func_80175690(Unkstruct_8011F7A8 *param);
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
extern M2C_UNK D_801E03D4;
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
extern s16 D_801E1BC8;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801E1600;
extern short D_801E1C3C;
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
extern s32 D_801E1A2C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801E1A54;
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
extern s16 D_801E1A10;
extern s32 func_8017A3B0(void);
extern short D_801E1A4C;
extern short D_801E1A48;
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
extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801E1B98;
extern s16 D_801E1B9A;
extern s16 D_801E1BA4;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801E1B98;

    switch (g[0]) {
    case 0:
    default:
        return;
    case 1:
        g[1] = (u16)g[1] - 1;
        if (g[1] <= 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u = (u16)g[2];
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), g[2], 6);
            ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u + r;
        }
        return;
    case 2:
        guess_SetForwardVelocity(pv, (s32)g[4] << 8);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        break;
    case 3:
        if (g[1] != 0) {
            if (g[5] != 0) {
                void *p = (void *)(pv + 4);
                if ((s16)func_80012A60(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12),
                                       (s16)guess_YawToPoint(p, &g[6])) < 0x100) {
                    g[1] = 0;
                }
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
                    guess_YawToPoint(p, &D_801E1BA4);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801E1B98+0xC == &D_801E1BA4; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801E1B98 + 0xC)) < 0x101) {
                    D_801E1B98 = 0;
                    D_801E1B9A = 0;
                }
            }
            {
                s32 t = guess_YawToPoint((void *)(pv + 4), &g[6]);
                s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), t, g[3]);
                ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u + r;
            }
            g[1] = (u16)g[1] - 1;
            if (g[1] > 0) {
                return;
            }
            g[1] = 0;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(pv + 0x20))->head.unk10.w.unk12.u =
            guess_YawToPoint((void *)(pv + 4), &D_801E1BA4);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801E1B98 + 0xC)) < 0x101) {
            D_801E1B98 = 0;
            D_801E1B9A = 0;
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
    extern s16 D_801E1A8C;
    extern s16 D_801E1A8E;
    extern s16 D_801E1A90;
    extern s16 D_801E1A84;
    extern s16 D_801E1A86;
    extern s16 D_801E1A88;

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801E1A8C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801E1A8E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801E1A90, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801E1A84, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801E1A86, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801E1A88, (s32)((s16)param_2));
}



extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s16 D_801E1A14;
extern u16 D_801E1A94;
extern u16 D_801E1A96;
extern u16 D_801E1A98;
extern s16 D_801E1BC8;

void func_8017B1D8(void) {
    func_8012A418();
    D_801E1BC8 = 0;
    D_801E1A14 = 0;
    D_801E1A94 = guess_g_PlayerPosX;
    D_801E1A96 = guess_g_PlayerPosY;
    D_801E1A98 = guess_g_PlayerPosZ;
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
    extern u8 D_8018578C[];
    extern s16 D_801E1A8C;
    extern s16 D_801E1A84;
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018578C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018578C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801E1A8C;
        s16 *p78C = &D_801E1A84;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801E1BC8 = 1;
        D_801E1A14 = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_030:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_030 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801E1A34;
    extern SV4_8017B368 D_801E1A3C;
    extern s16 D_801E1A8C;
    extern s16 D_801E1A84;
    extern u16 D_8018578C;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801E1A34;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801E1A3C;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_8018578C)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_8018578C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801E1A8C) = loc0;
    (*(SV4_8017B368 *)&D_801E1A84) = loc1;
    D_801E1BC8 = 1;
    D_801E1A14 = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_030:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_030 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801E1A34;
    extern SV4_8017B368 D_801E1A3C;
    extern s16 D_801E1A8C;
    extern s16 D_801E1A84;
    extern u16 D_8018578C;
    extern s16 D_801E1A14;
    extern s16 D_801E1BC8;
    extern s32 guess_g_MainCameraViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraViewPointX
    extern s32 guess_g_MainCameraViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraViewPointY
    extern s32 guess_g_MainCameraViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraViewPointZ
    extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
    extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
    extern s32 guess_g_MainCameraRefPointZ; // Names ledger: config/names.tsv guess_g_MainCameraRefPointZ

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801E1A34;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801E1A3C;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_8018578C)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_8018578C)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801E1A8C) = loc0;
    (*(SV4_8017B368 *)&D_801E1A84) = loc1;
    D_801E1BC8 = 1;
    D_801E1A14 = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801E1A8C).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801E1A8C).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801E1A8C).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801E1A84).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801E1A84).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801E1A84).vz;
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
    extern u8 D_8018578C[];
    extern s16 D_801E1A8C;
    extern s16 D_801E1A8E;
    extern s16 D_801E1A90;
    extern s16 D_801E1A84;
    extern s16 D_801E1A86;
    extern s16 D_801E1A88;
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

        src = &D_8018578C[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018578C[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801E1A8C = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801E1A84 = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801E1BC8 = 1;
    D_801E1A14 = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801E1A8C)->vx;
    guess_g_MainCameraRefPointY = D_801E1A8E;
    guess_g_MainCameraRefPointZ = D_801E1A90;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801E1A84)->vx;
    guess_g_MainCameraViewPointY = D_801E1A86;
    guess_g_MainCameraViewPointZ = D_801E1A88;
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
extern s16 D_801E1A14;
extern s16 D_801E1A8C;
extern s16 D_801E1A8E;
extern s16 D_801E1A90;
extern s16 D_801E1A84;
extern s16 D_801E1A86;
extern s16 D_801E1A88;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801E1A14 = 0;
    D_801E1A8C = (s16) guess_g_StoredRefPointX;
    D_801E1A8E = (s16) guess_g_StoredRefPointY;
    D_801E1A90 = (s16) guess_g_StoredRefPointZ;
    D_801E1A84 = (s16) guess_g_StoredViewPointX;
    D_801E1A86 = (s16) guess_g_StoredViewPointY;
    D_801E1A88 = (s16) guess_g_StoredViewPointZ;
}




extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern s16 D_801E1AA4;
extern s16 D_801E1AA6;
extern s16 D_801E1AA8;
extern s16 D_801E1AAC;
extern s16 D_801E1AAE;
extern s16 D_801E1AB0;

void func_8017B824(void) {
    D_801E1AA4 = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801E1AA6 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801E1AA8 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801E1AAC = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801E1AAE = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801E1AB0 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s16 D_801E1AA4;
extern s16 D_801E1AA6;
extern s16 D_801E1AA8;
extern s16 D_801E1AAC;
extern s16 D_801E1AAE;
extern s16 D_801E1AB0;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801E1AA4;
    guess_g_StoredRefPointY = D_801E1AA6;
    guess_g_StoredRefPointZ = D_801E1AA8;
    guess_g_StoredViewPointX = D_801E1AAC;
    guess_g_StoredViewPointY = D_801E1AAE;
    guess_g_StoredViewPointZ = D_801E1AB0;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801E1A8C), src[8..15] -> (*(S8_8017B8E8 *)&D_801E1A84) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_030:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_030 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801E1A8C) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801E1A84) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_801E1A94;
extern u16 D_801E1A96;
extern u16 D_801E1A98;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

extern u8  D_8012694C;
extern s16 D_801E1A14;
extern short D_801E1A9C[];
extern short D_801E1A9E[];
extern short D_801E1AA0[];
extern s16 D_801E1A8C;
extern s16 D_801E1A8E;
extern s16 D_801E1A90;
extern s16 D_801E1A84;
extern s16 D_801E1A86;
extern s16 D_801E1A88;

void func_8017B940(void *arg0)
{
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801E1A94);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801E1A96);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801E1A98);
    (D_801E1A9C[0]) = buf[0];
    (D_801E1A9E[0]) = buf[1];
    (D_801E1AA0[0]) = buf[2];
    D_801E1A8C = guess_g_StoredRefPointX + buf[0];
    D_801E1A14 = 0;
    D_801E1A8E = guess_g_StoredRefPointY + buf[1];
    D_801E1A90 = guess_g_StoredRefPointZ + buf[2];
    D_801E1A84 = guess_g_StoredViewPointX + buf[0];
    D_801E1A86 = guess_g_StoredViewPointY + buf[1];
    D_801E1A88 = guess_g_StoredViewPointZ + buf[2];
}



// @class: struct
// @unstuck(P36): none — MATCH (62 ins)

extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);

/* short-only (align 2) struct -> the 8-byte struct copy emits lwl/lwr/swl/swr */

/* PSX MATRIX_L48: 3x3 short rotation + pad + 3 long translation (offset 0x14) */

extern SV4 D_801E1A34;
extern SV4 D_801E1A3C;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801E1A3C) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801E1A34 = svec;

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
    D_801E1A3C = buf1;
}


// @class: struct
// @unstuck(P36): none — MATCH (65 ins)
#include "common.h"




void func_8017BB34(s32 param_1, s32 param_2)
{
    SV4_8017BB34 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX_8017BB34 mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4_8017BB34 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4_8017BB34 svec;          /* sp+0x40 */
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801E1A3C)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801E1A34) = svec;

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
    (*(SV4_8017BB34*)&D_801E1A3C) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801E1A5C[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801E1A5C;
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
extern s16 D_801E1A14;
extern s16 D_801E1BC8;

void func_8017BCA0(int param_1) {
    func_8017B0E4(param_1, 0xC);
    D_801E1A14 = D_801E1A14 + 1;
    if (D_801E1A14 >= 0x1F) {
        D_801E1BC8 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

extern s16 D_801E1A14;
extern s16 D_801E1BC8;

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801E1A14 = D_801E1A14 + 1;
    if (0x18 < D_801E1A14) {
        guess_BlendToPresetCamera();
        D_801E1BC8 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

extern s16 D_801E1A14;
extern void (*D_801E1A58)(void);
extern short D_801E1A9C[0];
extern short D_801E1A9E[0];
extern short D_801E1AA0[0];
extern s16 D_801E1BC8;

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ
extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801E1A14 = D_801E1A14 + 1;
    if (D_801E1A14 >= 0x19) {
        if (D_801E1A58 != 0) {
            (*D_801E1A58)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801E1A9C[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801E1A9E[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801E1AA0[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801E1A9C[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801E1A9E[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801E1AA0[0];
            guess_BlendToPresetCamera();
        }
        D_801E1BC8 = 0;
    }
}



extern void (*D_8018582C[])(void);

void func_8017BE60(void *a0) {
    D_8018582C[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"


extern void (*D_80185850[])(void);

void func_8017BEBC(void *a0) {
    D_80185850[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);


void func_8017BEF8(s32 param_1) {

    extern u8 D_80185838;
    s32 obj = *(s32 *)(param_1 + 0x34);
    SVECTOR w[2]; /* T21.c16: [0] in, [1] out (was Work8017) */
    s32 dead[8]; /* T21.c16: reserved frame tail, unaccessed */
    short i;
    Unkstruct_8011D030 *e;
    s32 node;

    guess_SpawnSmallObject(0x11, (void *)param_1, *(s16 *)(param_1 + 6),
                  (s16)(*(u16 *)(param_1 + 0xA) - 0x10),
                  *(s16 *)(param_1 + 0xE), 0, 0);

    w[0].vx = *(u16 *)(param_1 + 6);
    w[0].vy = *(u16 *)(param_1 + 0xA);
    w[0].vz = *(u16 *)(param_1 + 0xE);
    func_800D20C0(&w[0].vx, &w[1].vx, 10);
    *(s16 *)(param_1 + 6) = w[0].vx;
    *(s16 *)(param_1 + 0xE) = w[0].vz;
    w[1].vy = 0;
    func_800D23D0(&w[1].vx);

    i = 0;
    do {
        e = guess_SpawnSmallObject(0x12, (void *)param_1, *(s16 *)(obj + 6),
                          *(s16 *)(obj + 0xA), *(s16 *)(obj + 0xE), i, 0);
        if (e != 0) {
            e->unk10.i.hi.s = w[1].vx;
            e->unk14.i.hi.s = w[1].vy;
            e->unk18.i.hi.s = 0;
        }
        i = i + 1;
    } while (i < 3);

    node = func_800D222C(param_1, &D_80185838, 0xFD);
    if (node != 0) {
        *(s32 *)(param_1 + 0x20) = node;
        CAST_WIDTH(u32, node, 4) = CAST_WIDTH(u32, node, 4) | 0x5D000100;
        ((void (*)(void *))func_8001CF30)((void *)node);
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk18.u = 0x4000;
        ((Unkstruct_800B5BD8 *)node)->head.unk18.w.unk1A.u = 0x200;
        *(s16 *)(param_1 + 0x16) = 0x200;
        *(s16 *)(param_1 + 0x14) = 0x1000;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk28.s = 0x240;
        ((Unkstruct_800B5BD8 *)node)->head.unk28.w.unk2A.u = 0x180;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk10.u = w[1].vx;
        ((Unkstruct_800B5BD8 *)node)->head.unk10.w.unk12.u = w[1].vy;
        *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


#include "../shared/ov/func_8017C0BC.h"


extern void (*D_80185858[])(void);

#define SHARED_FN func_8017C150
#include "../shared/ov/cls_d3bea73a55bd.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern u8 D_80185844;

void func_8017C18C(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80185844, 0x18);
    if (r != 0) {
        *(s32 *)(a0 + 0x20) = r;
        CAST_WIDTH(u32, r, 4) = CAST_WIDTH(u32, r, 4) | 0x5C000140;
        func_8001CF30((void *)r);
        ((Unkstruct_800B5BD8 *)r)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk28.s = 0x248;
        ((Unkstruct_800B5BD8 *)r)->head.unk28.w.unk2A.u = 0x180;
        *(s16 *)(a0 + 2) = *(s16 *)(a0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}


#include "../shared/ov/func_8017C230.h"







extern s32 func_800491EC(void);
extern void func_8017C66C(u16 *a0, void *a1);
extern int func_8017C710(short *param_1, short *param_2, short *param_3, int param_4);
extern void func_8017C908(s32 a0, s32 a1);

#include "../shared/ov/func_8017C294__720317ef.h"


#define SHARED_FN func_8017C66C
#include "../shared/ov/cls_dc415768c81a.h"
#undef SHARED_FN


// @class: regalloc-order
// @unstuck(P36): none — MATCH (126 ins)

#include "../shared/ov/func_8017C710__e2fbbbec.h"


#define SHARED_FN func_8017C908
#include "../shared/ov/cls_da26f0d2c5cb.h"
#undef SHARED_FN


/* func_8017C974 — ov_SC03_030_jr_8017AE2C — MAP-TILE model renderer (947 ins).
* Family clone of the byte-matched func_8017C6F4 (ov_SC03_126, s43). Same 947-ins body;
 * only the D_* cell-table and the rect-helper callee differ per overlay (s43 wave remap).
 * Outer: screen rect -> 64x64 cell grid window -> per-cell bbox RTPT/RTPS cull.
 * Inner: per-prim RTPT -> flag/nclip/opz cull -> switch(w & 0xF):
 *   0,1=POLY_F4 / 2,3=POLY_FT4 / 4,5=POLY_F3 / 6,7=POLY_FT3 -> OT insert.
 * NOTE: the F3 arm bbox-tests the packet through PFT3_C974 offsets (8/0x10/0x18)
 * — a source-level copy/paste quirk of this variant, reproduced verbatim.
 *
 * MATCH (947 ins, pin-free) — s43 Fable crack. Two load-bearing source shapes
 * (byte-proven; see scratch:s43/fable/8017C6F4/NOTES.md):
 *   1. X-pass and Y-pass bbox min/max intermediates are DISTINCT variables
 *      (xmn1..xmx2 vs ymn1..ymx2) — the target allocates them differently.
 *   2. The cell-level clamps REUSE the prim-loop vars (mn/mx for X, mny/my
 *      for Y); there are no separate mnc/mxc. This puts the clamps in
 *      $t0/$a2/$a3/$a1 and makes the Y-pass `mny = ymn1` a deleted self-move.
 * Neither change matches alone (63 / 624 mismatches); prim lands $t5 and
 * cell $t3 naturally once the bbox block allocates right.
 */















void func_8017C974(s32 arg0)
{
    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MTX_C974 *);
    extern void func_80052E38(MTX_C974 *);
    extern void func_8017C294(void *a0, RECT *a1, s32 a2);
    extern u8 D_801E1AD8[];
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s16 rect[4];
    DVEC2_C974 tmpxy[4];
    SVEC2_C974 box[8];
    SVEC2_C974 sxy[8];
    MTX_C974 mtx;
    struct { long flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 cx0, cx1, cy0, cy1, y, col;
    CellC974 **rowptr;
    CellC974 **p;
    CellC974 *cell;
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
    func_8017C294(D_801E1AD8, rect, ((Unkstruct_8017FA5C *)arg0)->unk60);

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

    rowptr = (CellC974 **)(((Unkstruct_8017FA5C *)arg0)->unkC) + (cy0 * 64 + cx0);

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
                            if (((PFT3_C974 *)pkt)->unk8.v0.x0 > ((PFT3_C974 *)pkt)->unk10.v0.x1) {
                                mx = ((PFT3_C974 *)pkt)->unk8.v0.x0;
                                mn = ((PFT3_C974 *)pkt)->unk10.v0.x1;
                            } else {
                                mn = ((PFT3_C974 *)pkt)->unk8.v0.x0;
                                mx = ((PFT3_C974 *)pkt)->unk10.v0.x1;
                            }
                            if (((PFT3_C974 *)pkt)->unk18.v0.x2 > mx) mx = ((PFT3_C974 *)pkt)->unk18.v0.x2;
                            else if (((PFT3_C974 *)pkt)->unk18.v0.x2 < mn) mn = ((PFT3_C974 *)pkt)->unk18.v0.x2;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (((PFT3_C974 *)pkt)->unk8.v0.y0 > ((PFT3_C974 *)pkt)->unk10.v0.y1) {
                                    my = ((PFT3_C974 *)pkt)->unk8.v0.y0;
                                    mny = ((PFT3_C974 *)pkt)->unk10.v0.y1;
                                } else {
                                    mny = ((PFT3_C974 *)pkt)->unk8.v0.y0;
                                    my = ((PFT3_C974 *)pkt)->unk10.v0.y1;
                                }
                                if (((PFT3_C974 *)pkt)->unk18.v0.y2 > my) my = ((PFT3_C974 *)pkt)->unk18.v0.y2;
                                else if (((PFT3_C974 *)pkt)->unk18.v0.y2 < mny) mny = ((PFT3_C974 *)pkt)->unk18.v0.y2;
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
                                    ((PF3_C974 *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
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
                                    *(u32 *)&((PFT3_C974 *)pkt)->unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                    *(u32 *)&((PFT3_C974 *)pkt)->unk10.v0.x1 = *(u32 *)&tmpxy[1];
                                    *(u32 *)&((PFT3_C974 *)pkt)->unk18.v0.x2 = *(u32 *)&tmpxy[2];
                                    tp = (u32 *)prim->unk0.v0.a;
                                    ((PFT3_C974 *)pkt)->unk4.v0.rgbc = tp[0];
                                    ((PFT3_C974 *)pkt)->unkC.v0.uvc0 = tp[1];
                                    ((PFT3_C974 *)pkt)->unk14.v0.uvp1 = tp[2];
                                    ((PFT3_C974 *)pkt)->unk1C.v0.uv2 = tp[3];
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
                            if (((PF4_C974 *)pkt)->x0 > ((PF4_C974 *)pkt)->x1) {
                                mx = ((PF4_C974 *)pkt)->x0;
                                mn = ((PF4_C974 *)pkt)->x1;
                            } else {
                                mn = ((PF4_C974 *)pkt)->x0;
                                mx = ((PF4_C974 *)pkt)->x1;
                            }
                            if (((PF4_C974 *)pkt)->x2 > mx) mx = ((PF4_C974 *)pkt)->x2;
                            else if (((PF4_C974 *)pkt)->x2 < mn) mn = ((PF4_C974 *)pkt)->x2;
                            if (((PF4_C974 *)pkt)->y0 > ((PF4_C974 *)pkt)->y1) {
                                my = ((PF4_C974 *)pkt)->y0;
                                mny = ((PF4_C974 *)pkt)->y1;
                            } else {
                                mny = ((PF4_C974 *)pkt)->y0;
                                my = ((PF4_C974 *)pkt)->y1;
                            }
                            if (((PF4_C974 *)pkt)->y2 > my) my = ((PF4_C974 *)pkt)->y2;
                            else if (((PF4_C974 *)pkt)->y2 < mny) mny = ((PF4_C974 *)pkt)->y2;
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                gte_stsxy((long *)&((PF4_C974 *)pkt)->x3);
                                if (((PF4_C974 *)pkt)->x3 < mn) mn = ((PF4_C974 *)pkt)->x3;
                                else if (mx < ((PF4_C974 *)pkt)->x3) mx = ((PF4_C974 *)pkt)->x3;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (((PF4_C974 *)pkt)->y3 < mny) mny = ((PF4_C974 *)pkt)->y3;
                                    else if (my < ((PF4_C974 *)pkt)->y3) my = ((PF4_C974 *)pkt)->y3;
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
                                        LOWU(((PF4_C974 *)pkt)->r0) = prim->unk0.v0.a;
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
                                        *(u32 *)&((PFT4_C974 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                        *(u32 *)&((PFT4_C974 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                        *(u32 *)&((PFT4_C974 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                        *(u32 *)&((PFT4_C974 *)pkt)->x3 = *(u32 *)&tmpxy[3];
                                        tp = (u32 *)prim->unk0.v0.a;
                                        LOWU(((PFT4_C974 *)pkt)->r0) = tp[0];
                                        LOWU(((PFT4_C974 *)pkt)->u0) = tp[1];
                                        LOWU(((PFT4_C974 *)pkt)->u1) = tp[2];
                                        uvw = tp[3];
                                        LOHU(((PFT4_C974 *)pkt)->u2) = uvw;
                                        LOHU(((PFT4_C974 *)pkt)->u3) = uvw >> 16;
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



extern void (*D_801858D8[])(void);

void func_8017D840(void *a0) {
    D_801858D8[((Dst *)a0)->unk15]();
}




extern void func_8017D9FC(void);
extern void func_800167B8(s32 a0);

s32 func_8017D87C(s32 a0) {
    func_8017D9FC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017D8C0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_801858E0[])(void);

void func_8017D8E4(void *a0) {
    D_801858E0[((Dst *)a0)->unk15]();
}




extern void func_8017DA24(void);

s32 func_8017D920(s32 a0) {
    func_8017DA24();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017D960
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017D9DC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
    extern s32 D_80185904;
    void func_8017D9FC(void) {
        ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_80185904, 0xB000000);
    }


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017DA24(void) {

    extern s32 D_80185918(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80185918, 0x1000000);
}


extern void (*D_8018593C[])(void);
extern void func_8014C88C(s32);

void func_8017DA4C(int param_1)
{
    D_8018593C[*(unsigned char *)(param_1 + 0x216)]();
    ((void (*)(int))func_8014C88C)(param_1);
    return;
}


extern void func_8016F374(void);
extern s32 func_80171990(Unkstruct_80126B58 *a0);

void func_8017DA9C(s32 a0) {
    s32 v0 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    u16 v1;

    ((Unkstruct_80126B58 *)a0)->unk136.u = 2;

    v1 = *(u16 *)(v0 + 0x12);

    ((Unkstruct_80126B58 *)a0)->unk212.s = 0x80;
    ((Unkstruct_80126B58 *)a0)->unk210.s = 0x80;
    ((Unkstruct_80126B58 *)a0)->unk20C.s = 0;
    ((Unkstruct_80126B58 *)a0)->unk20E.s = 0;
    ((Unkstruct_80126B58 *)a0)->unk200 = 0xB0;
    ((Unkstruct_80126B58 *)a0)->unk132.s = v1;
    func_8016F374();
    func_80171990((u8 *)a0);
}


extern Unkstruct_8013B83C D_801E06BC;
extern u8 D_801858EC;
extern void guess_StartPadVibration(void *a0);
extern s32 func_80171D78(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void func_8017DFA0(Unkstruct_80126B58 *param_1);
extern void func_80175414(s32 _arg0);
extern void func_8016F264(void);
extern s32 func_80171990(Unkstruct_80126B58 *a0);

void func_8017DAFC(void *a0) {
    void *s0 = a0;
    Unkstruct_8013B83C buffer;

    buffer = D_801E06BC;
    guess_StartPadVibration(&D_801858EC);
    func_80171D78((s32)s0, (s32)&buffer);
    func_8017DFA0((s32)s0);
    if (--*(s32 *)((s32)s0 + 0x200) == -1) {
        ((void (*)(void))func_80175414)();
        func_8016F264();
        func_80171990((u8 *)s0);
    }
}


extern u8 D_801858EC;
extern void guess_StartPadVibration(void *a0);
extern void func_8017E204(void *a0);
extern void func_8017E090(s32 param_1);

void func_8017DB98(s32 arg0)
{
    guess_StartPadVibration(&D_801858EC);
    func_8017DFA0(arg0);
    func_8017E204(arg0);
    func_8017E090(arg0);
    func_8017E194(arg0);
    if (func_80172664((s32 *)arg0) != 0) {
        func_80171990((u8 *)arg0);
    }
    if (((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s < -0xE00) {
        func_80171928(arg0);
    }
}


extern void func_8017DFA0(Unkstruct_80126B58 *param_1);
extern void func_8017E240(void *a0);
extern void func_8017E090(s32 param_1);
extern void func_8017E194(void *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8017DF1C(void *a0);

void func_8017DC20(void *param_1) {
    func_8017DFA0((s32)param_1);
    func_8017E240(param_1);
    func_8017E090(param_1);
    func_8017E194(param_1);
    if (func_80172664((s32 *)param_1) == 0) {
        func_8017DF1C(param_1);
        ((Unkstruct_80126B58 *)param_1)->unk216 -= 1;
    }
}


extern void (*D_8018594C[])(void);
extern void func_8014C88C(s32);

void func_8017DC88(int param_1)
{
    D_8018594C[*(unsigned char *)(param_1 + 0x216)]();
    ((void (*)(int))func_8014C88C)(param_1);
    return;
}


extern s32 func_80171990(Unkstruct_80126B58 *a0);
    extern void func_8017DD08(s32);
    void func_8017DCD8(s32 arg0) {
        ((s32 (*)(s32))func_80171990)(arg0);
        func_8017DD08(arg0);
    }


extern u8 D_801858EC;

void func_8017DD08(s32 param_1) {
    guess_StartPadVibration(&D_801858EC);
    func_8017DFA0(param_1);
    func_8017E204(param_1);
    func_8017E090(param_1);
    func_8017E1BC(param_1);
    if (((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s < -0x1120) {
        guess_ClearMoveVector(param_1);
        func_80171990(param_1);
    }
}


extern u8 D_801858EC;
extern u16 D_801E1ABE;
extern u32 D_801E1AC8;
extern u16 D_801E1AC6;
extern u16 D_801E1AC2;
extern u16 D_801E1AC0;
extern s32 func_8012C750(struct S8012C658 *a0);
extern void func_8017DF54(void *param);
extern void func_8017E1E8(void *a0);

void func_8017DD80(void *a0)
{
    u16 *p;

    guess_ClearMoveVector((s32)a0);

    if (((Unkstruct_80126B58 *)a0)->unkC.i.hi.s < -0x1180) {
        ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = -0x1180;
    }

    guess_StartPadVibration(&D_801858EC);
    func_8017DFA0((s32)a0);
    func_8017E240(a0);
    func_8017E090(a0);
    func_8017E1E8(a0);

    if (((Unkstruct_80126B58 *)a0)->unk8.i.hi.s >= -0x302) {
        p = &D_801E1ABE;
        *p = 0x10E;
        guess_CopyVec3HighHalves((s32)a0 + 4, (s32 *)(p - 3));
        D_801E1AC8 = 0;
        D_801E1AC6 = 0;
        D_801E1AC2 = 0;
        D_801E1AC0 = 0;
        func_8012C750((s32)(p - 3));
        func_8017DF54((s32)a0);
        func_80171928(a0);
    }
}


extern void (*D_80185958[])(void);
extern void func_8014C88C(s32);

void func_8017DE60(int param_1)
{
    D_80185958[*(unsigned char *)(param_1 + 0x216)]();
    ((void (*)(int))func_8014C88C)(param_1);
    return;
}


#include "common.h"

extern u8 D_801858EC;
extern void guess_StartPadVibration(void *a0);
extern void func_8017DFA0(Unkstruct_80126B58 *param_1);
extern void func_8017E204(void *a0);
extern void func_8017E090(s32 param_1);
extern void func_8017E194(void *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);

void func_8017DEB0(s32 param_1)
{
    guess_StartPadVibration(&D_801858EC);
    func_8017DFA0(param_1);
    func_8017E204(param_1);
    func_8017E090(param_1);
    func_8017E194(param_1);
    if (func_80172664((s32 *)param_1) != 0) {
        func_80171990((u8 *)param_1);
    }
}


extern s32 D_801858F4;
extern void guess_StartPadVibration(void *a0);

void func_8017DF1C(void *param) {
    *(s16 *)((s32)param + 0x20C) = 0x800;
    *(s16 *)((s32)param + 0x13A) = 1;
    ((void (*)(s32))guess_StartPadVibration)((s32)&D_801858F4);
}


extern s32 D_801858FC;
extern void guess_StartPadVibration(void *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);

void func_8017DF54(void *param) {
    guess_StartPadVibration(&D_801858FC);
    guess_PlaySoundUnlessSkipped(0x57F);
    *(s16 *)((s32)param + 0x20C) = 0x1000;
    *(s16 *)((s32)param + 0x13A) = 1;
}



// func_8017DFA0 — MATCH (60 ins), match_one + rtu_match. Two levers:
//  1) §20 pointer-var-to-the-global: `u16 *p = &guess_g_FrameCounter;` and read `*p`
//     twice. The bare global would fold %lo into each access independently
//     (two lui/lhu pairs, no $s1); the pointer var force_regs the address so
//     CSE hoists it into the callee-saved $s1 across both calls.
//  2) SEPARATE temps `t` and `u` for the two call results (NOT one reused
//     `t`). gcc-2.7.2 expand_divmod emits `move temp,op0; bgez temp; temp+=d-1`
//     for a signed /2^k; cse.c make_regs_eqv only makes `temp` the canonical
//     reg of the quantity when temp's REGNO_LAST_UID outlives op0's. Reusing
//     one `t` across both calls stretches op0's last-use past temp's, so op0
//     stays canonical and cse rewrites the pair to `bgez $v0` + `addiu
//     $v1,$v0,3` — the copy then fills the delay slot and the function comes
//     out 1 instruction short. Split temps ⇒ op0 dies immediately ⇒ target's
//     `addu $v1,$v0,$zero; bgez $v1; nop; addiu $v1,$v1,3`.
// (The 2nd division still coalesces temp/u into $v0, matching `bgez $v0`.)

extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

#define SHARED_FN func_8017DFA0
#include "../shared/ov/cls_751e9d6e22f9.h"
#undef SHARED_FN


extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);

void func_8017E090(s32 param_1) {
    u16 hw;
    s32 ret;

    switch (((Unkstruct_80126B58 *)param_1)->unkA9) {
    case 0x41:
        hw = ((Unkstruct_80126B58 *)param_1)->unkAA.u;
        if (hw & 0x8000) {
            ((Unkstruct_80126B58 *)param_1)->unk210.s = 0;
        } else {
            ((Unkstruct_80126B58 *)param_1)->unk210.s = (hw & 0x2000) ? 0xFF : 0x80;
        }
        break;
    case 0x53:
    case 0x73:
        ((Unkstruct_80126B58 *)param_1)->unk210.s = CAST_WIDTH(u8, param_1, 0xAE);
        break;
    }
    ((Unkstruct_80126B58 *)param_1)->unkAE = CAST_WIDTH(u8, param_1, 0xAE) | 0x8000;
    ret = func_80012F74(((Unkstruct_80126B58 *)param_1)->unk212.s, ((Unkstruct_80126B58 *)param_1)->unk210.s, 10, 1);
    ((Unkstruct_80126B58 *)param_1)->unk212.s = ret;
    ret = ret | (((Unkstruct_80126B58 *)param_1)->unkAE & 0xFF00);
    ((Unkstruct_80126B58 *)param_1)->unkAE = ret;
    ((Unkstruct_80126B58 *)param_1)->unk20E.s = (ret & 0xFF) * 682 / 256;
    ((Unkstruct_80126B58 *)param_1)->unkA9 = 0x73;
}


















void func_8017E194(void *a0)
{
  *((u16 *) (((char *) a0) + 0xAE)) |= 0xFF00;
  *((u16 *) (((char *) a0) + 0xAA)) = (*((u16 *) (((char *) a0) + 0xAA))) & 0xFF40;
  *((u16 *) (((char *) a0) + 0xAC)) = (*((u16 *) (((char *) a0) + 0xAC))) & 0xFF40;
}

extern void func_8017E1E8(void *a0);
    void func_8017E1BC(u8 *a0) {
        CAST_SIGN(u16, a0, 0xAE) |= 0xFF00;
        ((void (*)(void))func_8017E1E8)();
    }


void func_8017E1E8(void *a0) {
        CAST_SIGN(u16, (char *)a0, 0xaa) &= 0xff00;
        CAST_SIGN(u16, (char *)a0, 0xac) &= 0xff00;
    }


extern s32 func_80012DBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
    void func_8017E204(void *param_1) {
        ((Unkstruct_80126B58 *)param_1)->unk132.s = func_80012DBC(((Unkstruct_80126B58 *)param_1)->unk132.s, 0,
                                                               0xa, 1);
    }


void func_8017E240(void* a0)
{
    s32 temp;

    if (func_801489E8(a0) != 0) {
        temp = *(u16 *)(a0 + 0x132) + 0x71;
    } else {
        if (func_80148A48(a0) == 0) {
            return;
        }
        temp = *(u16 *)(a0 + 0x132) - 0x71;
    }
    *(u16 *)(a0 + 0x132) = temp & 0xFFF;
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern M2C_UNK D_8018592C;

void func_8017E2A0(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018592C, 0xA000000);
}


extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8017E3F4(void *a0);

void func_8017E2C8(void) {
    D_80126954 = 500;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0xFF80;
    guess_SetMainCameraHandler((s32)func_8017E3F4, 0);
    func_8017E3F4(&guess_g_MainCamera);
}


void func_8017E354(void) {
    extern void guess_SetMainCameraHandler(s32 a, s32 b);
    extern void func_8012A094(Unkstruct_80126948 *a0);
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_801269E4;
    extern void func_8017E3F4(void *a0);

    D_80126954 = 0x1F4;
    D_8012695C = 0x1F4;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0xF1C;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E3F4, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801269E4 = 0x40;
    func_8017E3F4((void *)((u8 *)guess_g_MainCamera));
}



extern void (*D_80185960[])(void);

void func_8017E3F4(void *a0) {
    D_80185960[((Unkstruct_80126948 *)a0)->unk4]();
}


extern u16 D_80126942;
extern u16 D_80126944;
extern void func_8017E5F8(s32 a0, s16 *a1);

void func_8017E430(s32 a0) {
    s16 sp10[3];

    sp10[0] = 0;
    sp10[1] = D_80126942;
    if ((s16)D_80126944 < -0x2A80) {
        sp10[2] = -0x2A80;
    } else {
        sp10[2] = (s16)D_80126944;
    }
    func_8017E5F8(a0, sp10);
}


extern u16 D_80126942;
extern u16 D_80126944;
extern void func_8017E5F8(s32 a0, s16 *a1);
extern void func_8017E3F4(void *a0);

void func_8017E484(void *a0) {
    s16 sp10[3];

    *(u16 *)((s32)a0 + 0x22) = (*(u16 *)((s32)a0 + 0x22) + 0xB) & 0xFFF;
    sp10[0] = 0;
    sp10[1] = D_80126942;
    sp10[2] = D_80126944;
    func_8017E5F8((s32)a0, sp10);
    if (--*(s32 *)((s32)a0 + 0x9C) == -1) {
        guess_SetMainCameraHandler((s32)func_8017E3F4, 2);
        *(s32 *)((s32)a0 + 0x9C) = 0x40;
    }
}


extern u16 D_80126942;
extern u16 D_80126944;
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_8017E3F4(void *a0);

void func_8017E50C(int param_1) {
    u16 uVar1;
    int iVar2;
    u16 uStack[3];

    uVar1 = func_80012DBC((s32)*(s16 *)(param_1 + 0x22), 0x800, 0x14, 1);
    *(u16 *)(param_1 + 0x22) = uVar1;
    uStack[0] = 0;
    uStack[1] = D_80126942;
    uStack[2] = D_80126944;
    func_8017E5F8(param_1, (s16 *)uStack);
    iVar2 = *(s32 *)(param_1 + 0x9C) - 1;
    *(s32 *)(param_1 + 0x9C) = iVar2;
    if (iVar2 == -1) {
        D_80126954 = 500;
        D_8012695C = 0x4B0;
        guess_g_MainCameraPitchTarget = 0x238;
        guess_g_MainCameraYawTarget = 0x800;
        guess_g_MainCameraRollTarget = 0;
        guess_g_MainCameraRefOffsetTargetX = 0;
        guess_g_MainCameraRefOffsetTargetY = 0;
        guess_g_MainCameraRefOffsetTargetZ = 0xFF80;
        guess_SetMainCameraHandler((s32)func_8017E3F4, 0);
        func_8017E3F4(&guess_g_MainCamera);
    }
}


extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

void func_8017E5F8(s32 param_1, s16 *param_2) {
    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  0x10);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 0x10);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 0x10);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 0x10);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 0x10);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 4);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 4);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 4);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_2[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_2[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_2[2];
    RotMatrixZYX(param_1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(param_1 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(param_1 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(param_1 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(param_1 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(param_1 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(param_1 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(param_1 + 0x44) = (s32)svec_out.vz;
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8017E7D4(void);
extern s32 D_801E1BB8;

void func_8017E790(void) {
    if (D_801E1BB8 == 0) {
        guess_RequestSound(0x5A2, 0);
        D_801E1BB8 = 1;
    }
    ((void (*)(void))func_8017E7D4)();
}


extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_8017EB98(void *a0, s32 a1);
extern s32 D_801E1BB4;
extern s32 D_801E1C40;
extern s32 D_801E1C44;
extern s32 D_801DA588;
extern s32 D_801DA5E8;
extern s32 D_801DA648;
extern s32 D_801DA6A8;
extern s32 D_801DA708;
extern s32 D_801DA768;
extern s32 D_801DA7C8;
extern s32 D_801DA828;
extern s32 D_801DA888;
extern s32 D_801DA8E8;
extern s32 D_801DA948;
extern s32 D_801DA9A8;
extern s32 D_801DAA08;
extern s32 D_801DAA68;
extern s32 D_801DAAC8;
extern s32 D_801DAB28;
extern s32 D_801E06C4[];
extern s32 D_801E06E4[];
extern s32 D_801E0704[];
extern s32 D_801E0724[];
extern s32 D_801E0744[];


void func_8017E7D4(void) {
    Blk20_8016DF5C b0;
    Blk20_8016DF5C b1;
    Blk20_8016DF5C b2;
    Blk20_8016DF5C b3;
    Blk20_8016DF5C b4;
    s32 *p;
    s32 var_s1;

    p = &b0.unk0.v0.w[0];
    b0 = *(Blk20_8016DF5C *)D_801E06C4;
    b1 = *(Blk20_8016DF5C *)D_801E06E4;
    b2 = *(Blk20_8016DF5C *)D_801E0704;
    b3 = *(Blk20_8016DF5C *)D_801E0724;
    b4 = *(Blk20_8016DF5C *)D_801E0744;
    switch (D_801E1BB4) {
    case 0:
        D_801E1C40 = 1;
        D_801E1C44 = 0;
        D_801E1BB4 = 1;
        break;
    case 1:
        if (--D_801E1C40 == 0) {
            D_801E1C40 = 2;
            var_s1 = D_801E1C44 * 6;
            guess_AllocRenderWorkRecord(p[D_801E1C44]);
            guess_AllocRenderWorkRecord(p[8 + D_801E1C44]);
            guess_AllocRenderWorkRecord(p[16 + D_801E1C44]);
            guess_AllocRenderWorkRecord(p[24 + D_801E1C44]);
            guess_AllocRenderWorkRecord(p[32 + D_801E1C44]);
            func_8017EB98(&D_801DA588, var_s1);
            func_8017EB98(&D_801DA5E8, var_s1);
            func_8017EB98(&D_801DA648, var_s1);
            func_8017EB98(&D_801DA6A8, var_s1);
            func_8017EB98(&D_801DA708, var_s1);
            func_8017EB98(&D_801DA768, var_s1);
            func_8017EB98(&D_801DA7C8, var_s1);
            func_8017EB98(&D_801DA828, var_s1);
            func_8017EB98(&D_801DA888, var_s1);
            func_8017EB98(&D_801DA8E8, var_s1);
            func_8017EB98(&D_801DA948, var_s1);
            func_8017EB98(&D_801DA9A8, var_s1);
            func_8017EB98(&D_801DAA08, var_s1);
            func_8017EB98(&D_801DAA68, var_s1);
            func_8017EB98(&D_801DAAC8, var_s1);
            func_8017EB98(&D_801DAB28, var_s1);
            D_801E1C44 = (D_801E1C44 + 1) & 7;
        }
        break;
    }
}



#define SHARED_FN func_8017EB98
#include "../shared/ov/cls_a769aaf7bf9b.h"
#undef SHARED_FN



extern void (*D_80185974[])(void);

#define SHARED_FN func_8017EBF8
#include "../shared/ov/cls_1192e011ef21.h"
#undef SHARED_FN


extern void func_8014BF18(s32 a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8017EC34(s32 a0) {
    s32 s0 = a0;

    func_8014BF18(4);
    guess_SpawnActor(0xCA, 0, s0);
    guess_SpawnActor(0xCA, 1, s0);
    guess_SpawnActor(0xCA, 2, s0);
    guess_SpawnActor(0xCA, 3, s0);
    func_8012AD50((void *)s0);
}


extern u8 func_8014BF6C(void);

void func_8017ECA8(void) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 s0;
    s32 s1;
    s32 r;
    s32 v0;
    s32 v1;

    s1 = (s32)&guess_g_PlayerActor;
    s0 = ((s32 (*)(void))func_8014BF6C)();

    v0 = s0 & 0xFF;
    if (v0 != 0) {
        r = func_8017267C((s32 *)s1);
        s0 = s0 - 1;
        if (r == 0) {
            return;
        }
        s0 = s0 & 0xFF;
        func_8014BF18(s0);
        if (s0 != 0) {
            return;
        }
    } else {
        v1 = ((Unkstruct_80126B58 *)s1)->unk0;
        if (v1 == 0x1A) {
            return;
        }
    }
    func_8012DB84();
}



extern void (*D_8018597C[])(void);

#define SHARED_FN func_8017ED30
#include "../shared/ov/cls_3a7d52732da9.h"
#undef SHARED_FN




extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8017F018(s32);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_801DF018;
extern s32 D_8118596C;

void func_8017ED6C(s32 a0)
{
    s32 s1 = a0;
    s32 s0;

    if ((((Unkstruct_801202A0 *)s1)->unk20.val = s0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0) goto L_end;
    guess_InitModelObject(s0, (s32)&D_801DF018);
    ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = (s32)&D_8118596C;
    ((void (*)(u8 *))func_8017F018)((u8 *)s1);
    func_8012AD50((void *)s1);
L_end:
    return;
}


#include "common.h"

/* 8-byte, 2-byte-aligned blob: the plain struct assignment below is what emits the
   target's lwl/lwr + swl/swr block move (cookbook §48-C2 / §160a). */

extern Unkstruct_801343C4 D_801E0764;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
extern s32 D_80126B60;
extern s32 D_80126B64;
extern void (*D_8018598C)(void);
extern void (*D_80185990)(void);
extern void (*D_80185994)(void);
extern u8 func_8014BF6C(void);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8017F018(s32 a0);
extern void func_8017F0E8(u8 *a0, u8 *a1);

void func_8017EDD4(s32 a0) {
    Unkstruct_801343C4 buf;
    u8 *p;
    u16 v0;

    buf = D_801E0764;
    p = (u8 *)&buf;
    do { v0 = ((s32 (*)(void))func_8014BF6C)() & 0xFF; } while (0);

    if (((Unkstruct_801202A0 *)a0)->unk70.s >= v0) {
        CAST_WIDTH(s32, a0, 0x4) = aD80126B5C_w;
        CAST_WIDTH(s32, a0, 0x8) = D_80126B60;
        CAST_WIDTH(s32, a0, 0xC) = D_80126B64;
        guess_ClearVelocityAndSetGravity(a0);
        CAST_WIDTH(s32, a0, 0x10) = (s32)D_8018598C;
        CAST_ALIAS(s32, a0, 0x14) = (s32)D_80185990;
        CAST_WIDTH(s32, a0, 0x18) = (s32)D_80185994;
        guess_RequestSound(0x580, 0);
        func_8012AD50((void *)a0);
    } else {
        func_8017F018(a0);
        if ((guess_g_FrameCounter & 3) == 0) {
            func_8017F0E8((u8 *)a0, p);
        }
    }
    /* Zero-byte re-tie (sched.md S2): a 2nd SET kills sched1's birthing boost so
       `addiu $s1,$sp,0x10` stays at its source position just after the block move
       instead of sinking past `jal func_8014BF6C`. That adjacency is what lets
       reorg back-fill the call's own delay slot with it (§201-C / D1), which in
       turn frees the branch slot for `addu $a0,$s0,$zero` and lets the prologue
       keep its descending `sw $ra` / `sw $s1` order. A plain C reassignment does
       not work here — cse/flow deletes it. */
}


#include "common.h"


extern Unkstruct_801343C4 D_801E076C;
extern s32 func_8012CBCC(s32 a0);
extern void func_8017F0E8(u8 *a0, u8 *a1);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8017EEE0(s32 a0)
{
    Unkstruct_801343C4 local_20;
    Unkstruct_801343C4 local_18;
    s32 p;

    local_20 = D_801E076C;
    local_18 = D_801E076C;

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(p + 0x10) = (*(u16 *)(p + 0x10) + 0xE3) & 0xFFF;
    *(u16 *)(p + 0x14) = (*(u16 *)(p + 0x14) + 0x71) & 0xFFF;

    if ((func_8012CBCC(a0) & 0x6000) != 0) {
        func_8017F0E8((u8 *)a0, (u8 *)&local_20);
        func_8017F0E8((u8 *)a0, (u8 *)&local_18);
        func_80131E00((Unkstruct_801202A0 *)a0, 0x12);
        func_8012B21C((void *)a0);
        guess_SetWaitTimer((s32 *)a0, 0x20);
        func_8012AD50((void *)a0);
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
#define SHARED_FN func_8017EFD8
#include "../shared/ov/cls_fa96f43d4267.h"
#undef SHARED_FN


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 func_8014BF6C(void);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void func_8012B260(Unkstruct_801202A0 *a0);
extern void *D_801859E8[];



void func_8017F018(s32 a0) {
    s32 p;
    u8 idx;
    u16 out[4];

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(Blk32, p, 0x34) = *(Blk32 *)((s32)guess_g_PlayerModelPtr + 0x34);

    idx = func_8014BF6C();
    guess_RotTransSVWithObjMatrix(a0, (s32)D_801859E8[idx] + (((Unkstruct_801202A0 *)a0)->unk70.s << 3), (s32)out);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    func_8012B260((u8 *)a0);
}


extern u8 * func_801290DC(s32 a0, SVECTOR *a1);

void func_8017F0E8(u8 *a0, u8 *a1) {
    u16 temp[3];
    u16 v1_load;
    u8 *result;

    v1_load = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    temp[0] = v1_load;

    temp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    temp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    temp[0] += *(u16 *)(a1 + 0x0);
    temp[1] += *(u16 *)(a1 + 0x2);
    temp[2] += *(u16 *)(a1 + 0x4);

    result = func_801290DC(0x25, (u8 *)temp);

    if (result) {
        *(s32 *)(result + 0x2C) = *(s16 *)(a1 + 0x6);
    }
}



extern void (*D_80186160[])(void);

void func_8017F17C(void *a0) {
    D_80186160[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_80186028[];

void func_8017F1B8(s32 a0) {
    s32 idx;
    s32 *entry;

    idx = ((Unkstruct_8011DB30 *)a0)->unk2C.val.s;
    entry = &D_80186028[idx * 3];

    if (((Unkstruct_8017F1B8_2 *)entry)->unk6 != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = rand() % ((Unkstruct_8017F1B8_2 *)entry)->unk6;
    } else {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0;
    }

    ((Unkstruct_8011DB30 *)a0)->unk2.u += 1;
}



extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 rand(void);



void func_8017F26C(s32 a0) {

    extern u8 D_801859FC[];
    extern s32 D_80186028[];
    s32 effect;
    s32 count;
    s32 idx;
    s32 *entry;
    Blk16_956C tmp;
    s32 off[3];
    u16 reload;

    effect = *(s32 *)(a0 + 0x20);
    count = *(s32 *)(a0 + 0x1c) - 1;
    *(s32 *)(a0 + 0x1c) = count;
    if (count == -1) {
        func_8001CC3C(effect, (s32)D_801859FC, 0, 0);
        ((Unkstruct_800B5BD8 *)effect)->head.unk24.b.unk27.u = 0x88;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk1A.u = 0x4000;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk18.u = 0x4000;
        CAST_WIDTH(u32, effect, 4) = CAST_WIDTH(u32, effect, 4) | 0x50000040;

        idx = *(s32 *)(a0 + 0x2c);
        entry = &D_80186028[idx * 3];
        guess_StartPairSequence(effect, a0 + 0x24, entry[0]);

        {
            s32 rnd;
            u32 sign;
            tmp = *(Blk16_956C *)(entry[2] + 0x10);
            rnd = rand();
            off[0] = rnd % (tmp.a + 1);
            sign = rnd & 1;
            if (sign != 0) {
                off[0] = -off[0];
            }
            off[1] = rnd % (tmp.b + 1);
            if (sign != 0) {
                off[1] = -off[1];
            }
            off[2] = rnd % (tmp.c + 1);
            if (sign != 0) {
                off[2] = -off[2];
            }
        }

        *(s32 *)(a0 + 0x10) = *(s32 *)(entry[2] + 0) + off[0];
        *(s32 *)(a0 + 0x14) = *(s32 *)(entry[2] + 4) + off[1];
        *(s32 *)(a0 + 0x18) = *(s32 *)(entry[2] + 8) + off[2];

        {
            s32 rnd;
            u32 sign;
            tmp = *(Blk16_956C *)(entry[2] + 0x30);
            rnd = rand();
            off[0] = rnd % (tmp.a + 1);
            sign = rnd & 1;
            if (sign != 0) {
                off[0] = -off[0];
            }
            off[1] = rnd % (tmp.b + 1);
            if (sign != 0) {
                off[1] = -off[1];
            }
            off[2] = rnd % (tmp.c + 1);
            if (sign != 0) {
                off[2] = -off[2];
            }
        }

        *(s32 *)(a0 + 0x2c) = *(s32 *)(entry[2] + 0x20) + off[0];
        *(s32 *)(a0 + 0x30) = *(s32 *)(entry[2] + 0x24) + off[1];
        *(s32 *)(a0 + 0x34) = *(s32 *)(entry[2] + 0x28) + off[2];

        reload = *(u16 *)((s32)entry + 4);
        *(u16 *)(a0 + 2) = *(u16 *)(a0 + 2) + 1;
        *(u32 *)(a0 + 0x1c) = reload;
    }
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_8017F5D8(s32 arg0)
{
    register s32 s1 __asm__("$17") = arg0;  // !FAKE: pin $17 — NEEDED DIFFERS (P36 rung B tus7) wall:sched1-hoist-sink
    s32 s0;
    s32 v0;
    s32 v1;
    s32 a0;
    register s32 a1 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus7) wall:sched1-hoist-sink
    register s32 a2 __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus7) wall:sched1-hoist-sink

    /* Load velocity components */
    v0 = ((Unkstruct_8011DB30 *)s1)->unk10.val.s;
    v1 = ((Unkstruct_8011DB30 *)s1)->unk2C.val.s;
    a1 = ((Unkstruct_8011DB30 *)s1)->unk30.val.s;
    a2 = ((Unkstruct_8011DB30 *)s1)->unk34.val.s;

    /* Load s0 pointer from offset 0x20 */
    s0 = ((Unkstruct_8011DB30 *)s1)->unk20.val;

    /* Add velocity to position at 0x10 */
    v0 = v0 + v1;
    ((Unkstruct_8011DB30 *)s1)->unk10.val.s = v0;

    /* Load and add velocity to positions at 0x14 and 0x18 */
    v0 = ((Unkstruct_8011DB30 *)s1)->unk14.val.s;
    v1 = ((Unkstruct_8011DB30 *)s1)->unk18.val.s;
    v0 = v0 + a1;
    v1 = v1 + a2;
    ((Unkstruct_8011DB30 *)s1)->unk14.val.s = v0;
    ((Unkstruct_8011DB30 *)s1)->unk18.val.s = v1;

    /* Call update function (target passes no argument registers) */
    ((void (*)(void))guess_AddVelocityToPos)();

    /* Opaque copy s0 -> a0 */
    a0 = s0 + 0;

    /* Call guess_StepPairSequence and branch on result */
    if (guess_StepPairSequence(a0, (s32 *)(s1 + 0x24)) != 0) {
        ((void (*)(s32))func_801292C8)(s1);
    } else {
        v0 = ((Unkstruct_8011DB30 *)s1)->unk1C.s;
        if (v0 != 0) {
            v0--;
            ((Unkstruct_8011DB30 *)s1)->unk1C.s = v0;
            if (v0 == 0) {
                ((void (*)(s32))func_801292C8)(s1);
            }
        }
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

extern code_fn D_80186494[];

extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);

void func_8017F670(int param_1)
{
    D_80186494[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8012C0EC)(param_1);
    return;
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017F6C0
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN




extern void (*D_80186464[])(void);
extern u8 guess_g_CameraWsMatrix[]; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern u16 guess_g_ScreenHeight; // Names ledger: config/names.tsv guess_g_ScreenHeight
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);

void func_8017F6E0(int param_1)
{
    s16 sxy[4];    /* sp+0x10 */
    s32 flag[1];   /* sp+0x18 */
    u8 *rec;
    u8 *fld;
    u8 *hit;
    u8 *m;

    rec = (u8 *)D_80186464[((Unkstruct_801202A0 *)param_1)->unkFC.s];
    m = guess_g_CameraWsMatrix;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    guess_CopyVec3HighHalves((s32)param_1 + 4, (s32 *)sxy);
    gte_ldv0(sxy);
    gte_rtps();
    gte_stsxy(sxy);
    gte_stflg(flag);

    if ((-(s32)guess_g_ScreenHeight / 2 < sxy[1]) && (sxy[1] < (s32)(((u32)guess_g_ScreenHeight >> 1) + 0x20)) && (flag[0] >= 0)) {
        u16 temp[4];   /* sp+0x20 */
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
            if (((Unkstruct_8017F6E0_2 *)rec)->unk6 != 0xFF) {
                fld = rec + 8;
                do {
                    temp[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
                    temp[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
                    temp[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
                    temp[0] += ((Unkstruct_8017F6E0_2 *)rec)->unk0;
                    temp[1] += *(u16 *)(fld - 6);
                    temp[2] += *(u16 *)(fld - 4);
                    hit = func_801290DC(0x25, (u8 *)temp);
                    if (hit != 0) {
                        CAST_WIDTH(s32, hit, 0x2C) = *(s16 *)(fld - 2);
                    }
                    fld += 8;
                    rec += 8;
                } while (*(s16 *)(fld - 2) != 0xFF);
            }
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    }
}


#include "common.h"

/* 4-byte colour record, alignment 1 -> struct assignment lowers to
 * lwl/lwr + swl/swr (§160a block move) */

void func_8017F8BC(s32 a0) {
    Col4_8017F8BC col;
    s32 t;

    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern void (*D_801866A4[])(void);
    extern Col4_8017F8BC D_80186500;
    extern Col4_8017F8BC D_8018651C;
    extern Col4_8017F8BC D_80186538;
    extern Col4_8017F8BC D_80186554;
    extern Col4_8017F8BC D_8018658C;
    extern Col4_8017F8BC D_801865A8;
    extern Col4_8017F8BC D_801865C4;
    extern Col4_8017F8BC D_801865E0;
    extern Col4_8017F8BC D_80186618;
    extern Col4_8017F8BC D_80186634;
    extern Col4_8017F8BC D_80186650;
    extern Col4_8017F8BC D_8018666C;

    D_801866A4[*(u16 *)((s32)a0 + 2)]();

    /* stage the counter through SImode: feeding the expression straight to
     * the u8 fields lets combine narrow the load to lbu */
    t = guess_g_FrameCounter;
    col.cd = 0;
    col.r = col.g = col.b = ((t & 1) << 2) | 0xA0;

    D_80186500 = col;
    D_8018651C = col;
    D_80186538 = col;
    D_80186554 = col;
    D_8018658C = col;
    D_801865A8 = col;
    D_801865C4 = col;
    D_801865E0 = col;
    D_80186618 = col;
    D_80186634 = col;
    D_80186650 = col;
    D_8018666C = col;
}


extern void (*D_80186694[])(void);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void func_8001CEC0(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8017FB04(s32 s1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8017FA6C(void *a0)
{
    void *ptr;
    s32 handle;

    ptr = (void *)D_80186694[((Unkstruct_801202A0 *)a0)->unk70.s];
    handle = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (handle != 0) {
        ((Unkstruct_801202A0 *)a0)->unk20.val = handle;
        ((void (*)(s32, void *))func_8001CEC0)(handle, ptr);
        ((Unkstruct_800B5BD8 *)handle)->head.unk2E.s = 0;
        ((Unkstruct_800B5BD8 *)handle)->unk30.s = 0;
        ((Unkstruct_800B5BD8 *)handle)->head.unk2C.s = 1;
        ((void (*)(s32, s32 *))guess_CopyVec3HighHalves)((s32)a0 + 4, (s32 *)((s32)a0 + 0xFC));
        ((void (*)(void *))func_8017FB04)(a0);
        ((void (*)(void *))func_8012AD50)(a0);
    }
}




extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 func_80013294(void *a0, void *a1);
extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017FB04(s32 s1)
{

    extern s16 D_80126CB0;
    extern Blk8 D_80126CAC;
    s32 s3;
    s32 s2;
    s32 stack[6];
    s32 v0;
    s32 v1;
    s32 a0;
    s32 s0;

    s3 = (s32)((u8 *)guess_g_RenderWork);
    s0 = ((Unkstruct_801202A0 *)s1)->unk20.p;

    if ((s32)D_80126CB0 + 0x300 < (s32)((Unkstruct_801202A0 *)s1)->extD.kSC03_030_8017FB04.unk100) {
        func_8012C098(s1);
        return;
    }

    s2 = s1 + 0xFC;
    if (func_80013294(&D_80126CAC, (void *)s2) >= 0x500) {
        goto setbit;
    }

    v0 = s3 + 0x18;

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);

    gte_ldv0(s2); gte_rtps();

    a0 = (s32)&stack[0];
    gte_stsxy(a0);

    v0 = (s32)&stack[2];
    gte_stflg(v0);

    v1 = 0x80000000;
    if ((s32)stack[2] < 0) {
        v0 = CAST_WIDTH(u32, s0, 4);
        v0 |= v1;
        CAST_WIDTH(u32, s0, 4) = v0;
        return;
    }
    CAST_WIDTH(u32, s0, 4) &= 0x7fffffff;
    func_80015954((s32)&stack[0], s1 + 4);
    return;

setbit:
    CAST_WIDTH(u32, s0, 4) |= 0x80000000;
}



extern void (*D_8018686C[])(void);

#define SHARED_FN func_8017FC50
#include "../shared/ov/cls_c818b1c29021.h"
#undef SHARED_FN


extern s16 D_80126CB0;
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8017FC8C(void) {
    if (D_80126CB0 < 0x2800) {
        ((void (*)(void))func_8012AD50)();
    }
}


void func_8017FCBC(void) {
    extern s32 func_801801E8(void *arg0, s32 arg1);
    extern s32 func_80180054(SVec_80180054 *p, s32 dist);
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u16 guess_g_ScreenHeight; // Names ledger: config/names.tsv guess_g_ScreenHeight
    extern void (*D_801866AC[])(void);
    extern u8 D_8018677C[];
    extern u8 D_801867BC[];
    extern u8 D_801867DC[];
    extern s32 D_801867FC[];
    extern void (*D_8018681C[])(void);
    s32 t;

    if ((guess_g_FrameCounter & 7) == 0) {
        t = func_801801E8(D_801866AC, 0x200);
        if ((t & 0xFFFF) != 0xFFFF) {
            guess_RequestSound(0x588, ((0x7F - ((t & 0xFFFF) * 0x50 / 512)) | 0x1000) & 0xFFFF);
        } else {
            guess_RequestSound(4, 0x588);
        }
    }
    if ((guess_g_FrameCounter & 7) == 0) {
        u16 *q = &guess_g_ScreenHeight;
        t = func_80180054(D_8018677C, *q >> 1);
        if ((t & 0xFFFF) != 0xFFFF) {
            guess_RequestSound(0x587, ((0x7F - ((t & 0xFFFF) * 0x50 / (*q >> 1))) | 0x1000) & 0xFFFF);
        } else {
            guess_RequestSound(4, 0x587);
        }
    }
    if ((guess_g_FrameCounter & 7) == 0) {
        u16 *q = &guess_g_ScreenHeight;
        t = func_80180054(D_801867BC, *q >> 1);
        if ((t & 0xFFFF) != 0xFFFF) {
            guess_RequestSound(0x583, ((0x7F - ((t & 0xFFFF) * 0x60 / (*q >> 1))) | 0x1000) & 0xFFFF);
        } else {
            guess_RequestSound(4, 0x583);
        }
    }
    if ((guess_g_FrameCounter & 7) == 0) {
        u16 *q = &guess_g_ScreenHeight;
        t = func_80180054(D_801867DC, *(s16 *)q);
        if ((t & 0xFFFF) != 0xFFFF) {
            guess_RequestSound(0x584, ((0x7F - ((t & 0xFFFF) * 0x60 / *q)) | 0x1000) & 0xFFFF);
        } else {
            guess_RequestSound(4, 0x584);
        }
    }
    if ((guess_g_FrameCounter & 7) == 0) {
        u16 *q = &guess_g_ScreenHeight;
        t = func_80180054(D_801867FC, *(s16 *)q);
        if ((t & 0xFFFF) != 0xFFFF) {
            guess_RequestSound(0x585, ((0x7F - ((t & 0xFFFF) * 0x60 / *q)) | 0x1000) & 0xFFFF);
        } else {
            guess_RequestSound(4, 0x585);
        }
    }
    if ((guess_g_FrameCounter & 7) == 0) {
        t = func_801801E8(D_8018681C, 0x100);
        if ((t & 0xFFFF) != 0xFFFF) {
            guess_RequestSound(0x586, ((0x7F - ((t & 0xFFFF) * 0x50 / 256)) | 0x1000) & 0xFFFF);
        } else {
            guess_RequestSound(4, 0x586);
        }
    }
}



/* func_80180054 (ov_SC03_030 / ov_SC03_030_jr_8017AE2C, 101 ins) — MATCH, closeness 0.
 *
 * Walks a list of 0x10-byte vertex PAIRS, RotTransPers3's each pair against the
 * shared vertex D_80126CAC using the camera matrix at guess_g_CameraWsMatrix, and keeps the
 * SMALLEST |dy| between the middle projected point (sxy[0].vy) and either
 * neighbour (sxy[1].vy / sxy[2].vy) — returning 0 the moment the middle point is
 * bracketed by the two neighbours, and 0xFFFF if the list is empty or nothing is
 * in range.  `dist` widens the accept band on both sides.
 *
 * DECLARATIONS (from the destination TU, per the card — do NOT "fix" them):
 *   ov_SC03_030_jr_8017AE2C.c:5292  extern u8 guess_g_CameraWsMatrix[];
 *   ov_SC03_030_jr_8017AE2C.c:5715  extern Blk8 D_80126CAC;
 *   ov_SC03_030_jr_8017AE2C.c:5532  extern s32 func_80180054();     <- block-scope,
 *       in func_8017FCBC.  That empty parameter list is why the definition returns
 *       s32 (not u16) and takes `s32 dist` (not s16): an argument type subject to a
 *       default promotion cannot match an empty-parameter-name-list declaration
 *       (§378b).  `dist` is instead narrowed with (s16) INSIDE the loop, which is
 *       byte-identical — loop.c hoists the sll/sra into the preheader exactly where
 *       the target has it (0x801800B8/BC), which a `short` parameter would NOT do
 *       (it would sign-extend ahead of the entry guard).
 *   §378c: `Blk8` is ALREADY OWNED by the TU (src/shared/engine_types.h:497, reached
 *       through ../shared/engine_core.h).  The typedef below exists only so this file
 *       compiles standalone under match_one (which prepends nothing but common.h);
 *       DROP THAT ONE LINE when banking and keep `extern Blk8 D_80126CAC;` verbatim.
 *
 * THREE LOAD-BEARING LEVERS (all zero-byte; the naive body is 74 mismatches):
 *
 * 1. §349/§350 — the re-tie `__asm__("" : "=r"(p) : "0"(p));` after `p += 2`.
 *    Without it `p + 1` becomes a strength-reduced address giv: loop.c hoists it,
 *    the giv takes $a0 (§179-A: a loop-walked pointer PARAMETER hands its argument
 *    register to the giv), the parameter is pushed into a `move $t0,$a0` copy and a
 *    SECOND `addiu $t0,$t0,0x10` appears in the latch.  reg_n_sets == 2 makes loop.c
 *    decline both the hoist and the giv, so `addiu $v0,$a0,0x8` is rematerialised
 *    per iteration in the loop-top branch's delay slot, exactly as the target does.
 *
 * 2. The |a-b| blocks need FOUR properties at once, and each one has its own dial:
 *      (a) cse must NOT fold the else-arm's `a - b` back onto the branch's own
 *          difference — hence xa/xb are laundered copies (§353's value laundering);
 *          spell the ternary `>= 0 ? a-b : b-a` so `bltz` jumps to the NEGATIVE arm
 *          and the positive arm falls through into `j`+delay-slot.
 *      (b) the copies must not be COALESCED away — hence xa/xb are pinned to
 *          $a2/$a1 and a/b to $v0/$v1, so `addu $a2,$v0,$zero` cannot be a no-op.
 *      (c) reorg must be able to REACH `addu $a1,$v1,$zero` for the bltz delay slot.
 *          THE NEW LAW (not in the cookbook): reorg's `stop_search_p` returns 1 for
 *          ANY asm insn, so a laundering `__asm__` placed between the copy and the
 *          conditional branch is a HARD WALL for fill_simple_delay_slots — the
 *          backward scan stops at the asm and never sees the copy, and the eager
 *          pass then collapses the `j` away (-2 instructions per block).  Keeping
 *          the launder OUT of the branch's backward path is the whole fix.
 *      (d) so `xb = b;` is written INSIDE BOTH ARMS with the launder there: the two
 *          identical `addu $a1,$v1,$zero` are `redundant_insn`-equal, reorg lifts the
 *          one copy into the delay slot and deletes it from both arms.
 *    Every asm template is spelled with a different number of spaces — identical
 *    ASM_INPUT rtx are rtx_renumbered_equal_p and cross_jump would merge them (§352).
 *
 * 3. `Vtx sxy[7]` (7 * 8 = 0x38) is what gives the frame; only sxy[0..2] are used
 *    (the §333 frame-size idiom).
 *
 * Symbols re-read off this .s: guess_g_CameraWsMatrix (%hi/%lo at 0x8018005C/60), D_80126CAC
 * (%hi/%lo at 0x801800CC/D0), no jal.  match_one masks `j` (§195-D), so the three
 * internal jump destinations were checked by hand: +0x174 (.L801801C8, the `continue`
 * that skips the pointer bump), +0x120 (.L80180174) and +0x144 (.L80180198).
 *
 * match_one: MATCH, closeness 0, 101/101 instructions.
 */



extern u8 guess_g_CameraWsMatrix[]; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern Blk8 D_80126CAC;







s32 func_80180054(SVec_80180054 *p, s32 dist)
{
    SVec_80180054 sxy[7];
    u16 best;
    u16 d1, d2;
    s32 a;
    register s32 b __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B tus7) wall:greg-copy-pref
    s32 xa;
    register s32 xb __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus7) wall:greg-copy-pref

    best = 0xFFFF;
    gte_SetRotMatrix(guess_g_CameraWsMatrix);
    gte_SetTransMatrix(guess_g_CameraWsMatrix);

    while (p->pad == 0) {
        if (best == 0) {
            break;
        }
        gte_ldv3(&D_80126CAC, p, p + 1);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        if (sxy[1].vy - (s16)dist <= sxy[0].vy && sxy[0].vy <= sxy[2].vy + (s16)dist) {
            if (sxy[1].vy < sxy[0].vy && sxy[0].vy < sxy[2].vy) {
                best = 0;
                continue;
            }
            a = sxy[1].vy;
            b = sxy[0].vy;
            xa = a;
            __asm__("" : "=r"(xa) : "0"(xa));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
            if (a - b >= 0) {
                xb = b;
                __asm__(" " : "=r"(xb) : "0"(xb));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
                d1 = xa - xb;
            } else {
                xb = b;
                __asm__("  " : "=r"(xb) : "0"(xb));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
                d1 = xb - xa;
            }
            a = sxy[2].vy;
            b = sxy[0].vy;
            xa = a;
            __asm__("   " : "=r"(xa) : "0"(xa));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
            if (a - b >= 0) {
                xb = b;
                __asm__("    " : "=r"(xb) : "0"(xb));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
                d2 = xa - xb;
            } else {
                xb = b;
                __asm__("     " : "=r"(xb) : "0"(xb));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
                d2 = xb - xa;
            }
            if (d1 > d2) {
                d1 = d2;
            }
            if (best > d1) {
                best = d1;
            }
        }
        p += 2;
        __asm__("" : "=r"(p) : "0"(p));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
    }
    return best;
}


extern s16 D_80126CB4;

#define SHARED_FN func_801801E8
#include "../shared/ov/cls_a69b29886216.h"
#undef SHARED_FN



extern void (*D_80186884[])(void);

#define SHARED_FN func_80180280
#include "../shared/ov/cls_393cc606b110.h"
#undef SHARED_FN


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

extern u8 D_801B5900[];


extern Blk8 D_8018687C;
extern Blk8 D_80186874;
extern u8 D_80182178;

void func_801802BC(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 a02;
    a02 = a0;

    s1 = a02;
    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s1)->unk20.val = s0;

    if (s0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(s1);
        return;
    }

    guess_InitModelObject(s0, (s32)D_801B5900);
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = 1;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = 1;
    CAST_WIDTH(u16, s0, 0x1C) = 1;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;
    D_8018687C = D_80186874;
    ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x80;
    CAST_WIDTH(s32, s0, 0x80) = (s32)&D_8018687C;
    ((void (*)(s32, s32))guess_StartActorSequence)(s1, (s32)&D_80182178);
    guess_SetWaitTimer((s32 *)s1, 0);
    func_8012AD50((void *)s1);
}



extern Blk8 D_8018687C;
extern u16 D_80186880;
extern s32 rsin(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80180398(void *a0) {
    s32 s1;
    s32 s0;
    s16 v0;
    s16 pad[4];
    (void)pad;
    s1 = (s32)a0;
    s0 = ((Unkstruct_801202A0 *)s1)->unk20.p;
    v0 = rsin(((Unkstruct_801202A0 *)s1)->unk1C.s << 5) + 1;
    *(u16 *)(s0 + 0x1C) = v0;
    *(u16 *)(s0 + 0x18) = v0;
    v0 = rsin(((Unkstruct_801202A0 *)s1)->unk1C.s << 6) + 1;
    *(u16 *)(s0 + 0x1A) = v0;
    *(u16 *)((u8 *)&D_8018687C) -= 4;
    *(u16 *)((u8 *)&D_8018687C + 2) -= 4;
    D_80186880 -= 4;
    CAST_ALIAS(s32, s1, 0x1C) += 1;
    if (((Unkstruct_801202A0 *)s1)->unk1C.s >= 0x20) {
        guess_FreeActor((void *)s1);
    }
}



extern void (*D_8018688C[])(void);

#define SHARED_FN func_80180458
#include "../shared/ov/cls_c5707edc4683.h"
#undef SHARED_FN



extern Blk8 D_80126CAC;
extern s32 D_80126D54;
extern M2C_UNK D_8018592C;

void func_80180494(void *a0)
{
    if (D_80126D54 != (s32)&D_8018592C) return;
    CAST_WIDTH(Blk8, (u8 *)a0, 0xFC) = D_80126CAC;
    func_8012AD50(a0);
}


extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 func_8014C860(Unkstruct_80126B58 *a0, SVECTOR *a1);

void func_801804F4(void *param_1) {
    void *arg0;
    s16 *lim;
    void *out;
    s16 cnt;

    arg0 = param_1;
    lim = (s16 *)&guess_g_PlayerPosZ;
    cnt = ((Unkstruct_801202A0 *)arg0)->extD.kSC03_030_80180458.unk100 - 8;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC03_030_80180458.unk100 = cnt;
    if (*lim < cnt) {
        do { out = (char *)arg0 + 0xFC; } while (0);
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_030_80180458.unk100 = *lim;
    } else {
        out = (char *)arg0 + 0xFC;
    }
    CAST_ALIAS(u16, (s32)arg0, 0xFC) = 0;
    ((Unkstruct_801202A0 *)arg0)->unkFE.u = guess_g_PlayerPosY;
    func_8014C860((s32)lim - 0xE, (s32)out);
}



extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);

void func_8018055C(void *a0) {

    extern void (*D_8018689C[])(void);
    D_8018689C[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        ((void (*)(void *))func_8012C0EC)(a0);
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void (*D_80186894[])(void);
extern u8 D_80182178;

void func_801805BC(void *a0)
{
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_80186894[CAST_SIGN(u16, (s32)a0, 0x70) & 1]);

    if ((((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) != 0) {
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = CAST_SIGN(u16, (s32)a0, 0xFC);
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;

    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_80182178);
}


void func_80180660(void) {
}


extern void (*D_801868A4[])(void);

#define SHARED_FN func_80180668
#include "../shared/ov/cls_5088da4dade3.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801806A4(void *a0) {
    extern s32 D_801B31B0;
    extern u8 D_80182178;
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801B31B0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_HideObjectModel((u8 *)a0);
        ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&(*(s32 *)&D_80182178));
    }
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80180714(u8 *a0) {
    u16 buf[3];
    s32 ret;
    buf[0] = guess_g_PlayerPosX;
    buf[2] = guess_g_PlayerPosZ + 0x1000;
    ret = guess_DistSqXZToPoint((s32)a0, buf);
    if (ret <= 0x8FFFF) {
        guess_ShowObjectModel(a0);
    } else {
        ret = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ret = *(s32 *)(ret + 0x4);
        if (ret >= 0) {
            guess_FreeActor(a0);
        }
    }
}



extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);

void func_801807A0(void *a0) {

    extern void (*D_80186934[])(void);
    D_80186934[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        ((void (*)(void *))func_8012C0EC)(a0);
    }
}


extern void (*D_801868CC[])(void *);
extern u8 D_80182178;
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

void func_80180800(s32 a0) {
    s32 v0;
    s32 v1;

    v1 = CAST_SIGN(u16, a0, 0x70) & 1;
    v0 = v1 << 1;
    v0 = v0 + v1;
    v0 = v0 << 2;
    v0 = v0 + v1;
    v0 = v0 << 2;
    if (guess_InitActorModel(a0, (s32)&D_801868CC + v0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        guess_StartActorSequence(a0, &D_80182178);
        guess_HideObjectModel((u8 *)a0);
        guess_UpdateActorModelMatrix(a0);
    }
}


extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_80180880(s32 a0) {
    u16 sp10[3];

    sp10[0] = guess_g_PlayerPosX;
    sp10[2] = guess_g_PlayerPosZ;
    if (guess_DistSqXZToPoint(a0, sp10) <= 0x23FFF) {
        guess_ShowObjectModel((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    }
}


void func_801808E8(void) {
}

extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);

void func_801808F0(s32 arg0) {
    s32 s0 = arg0;

    if (((Unkstruct_801202A0 *)s0)->unk70.u & 1) {
        ((Unkstruct_801202A0 *)s0)->unk2.u = 5;
    } else {
        ((Unkstruct_801202A0 *)s0)->unk2.u = 4;
    }

    ((Unkstruct_801202A0 *)s0)->unkCC.val = ((s32 (*)(s32, s32))func_80143994)(s0, 1);
    ((Unkstruct_801202A0 *)s0)->unk18.val = 0;
    ((Unkstruct_801202A0 *)s0)->unk14.val = 0;
    ((Unkstruct_801202A0 *)s0)->unk10.val = 0;
    ((Unkstruct_801202A0 *)s0)->unk4C = 0;
    ((Unkstruct_801202A0 *)s0)->unk44.w.unk44 = 0;
    ((Unkstruct_801202A0 *)s0)->unk44.w.unk48 = 0x18000;
}


extern void (*D_80186950[])(void);
extern s32 func_8012CC40(s32 arg0, s32 arg1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 func_80180B44(void *a0);

void func_80180960(u8 *param_1) {
    s32 iVar2;
    u8 *work;
    s32 snd;

    if (((Unkstruct_801202A0 *)param_1)->unkCC.val != 0) {
        iVar2 = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0xCC))->unkCC.val;
        *(u16 *)(iVar2 + 0x18) += 0x300;
        *(u16 *)(iVar2 + 0x1A) += 0x300;
        if (*(s16 *)(iVar2 + 0x18) >= 0x3001) {
            *(u16 *)(iVar2 + 0x18) = 0x3000;
        }
        if (*(s16 *)(iVar2 + 0x1A) >= 0x3001) {
            *(u16 *)(iVar2 + 0x1A) = 0x3000;
        }
    }
    if (func_8012CC40((s32)param_1, (s32)D_80186950) & 0x2000) {
        guess_RequestSound(0x581, 0);
        snd = 0xF0;
        work = param_1;
        ((Unkstruct_801202A0 *)work)->unk1C.s = 0xF;
        CAST_WIDTH(u32, work, 0x18) = 0;
        CAST_WIDTH(u32, work, 0x10) = 0;
        ((Unkstruct_801202A0 *)work)->unk2.s = 6;
        ((void (*)(s32 a0, s32 a1))guess_SpawnActorNoArg)(snd, param_1);
    } else {
        func_80180B44((s32)param_1);
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012CC40(s32 arg0, s32 arg1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_80180B44(void *a0);
extern void (*D_80186958[])(void);

void func_80180A3C(s32 param_1) {
    s32 temp;
    s32 var;

    temp = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    if (temp != 0) {
        var = ((Unkstruct_801202A0 *)temp)->unkCC.val;
        ((Unkstruct_800B5BD8 *)var)->head.unk18.w.unk18.u += 0x700;
        ((Unkstruct_800B5BD8 *)var)->head.unk18.w.unk1A.u += 0x700;
        if (CAST_SIGN(s16, var, 0x18) >= 0x7001) {
            ((Unkstruct_800B5BD8 *)var)->head.unk18.w.unk18.u = 0x7000;
        }
        if (CAST_SIGN(s16, var, 0x1A) >= 0x7001) {
            ((Unkstruct_800B5BD8 *)var)->head.unk18.w.unk1A.u = 0x7000;
        }
    }
    if (func_8012CC40(param_1, (s32)D_80186958) & 0x2000) {
        guess_RequestSound(0x582, 0);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        guess_SpawnActor(0xF0, 1, param_1);
    }
    func_80180B44(param_1);
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_80180B04(s32 a0) {
    guess_ApplyAccelAndVelocity(a0);
    if (guess_TickWaitTimer(a0)) {
        ((void (*)(s32))guess_FreeActor)(a0);
    }
}


#include "common.h"

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u8 D_80186960[];
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, void *a4, void *a5);

s32 func_80180B44(void *a0) {
    struct { u16 x, y, z; } s0, s1;
    s16 *p;

    s0.x = guess_g_PlayerPosX;
    s0.y = guess_g_PlayerPosY;
    s0.z = guess_g_PlayerPosZ;
    s1.x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    s1.y = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    s1.z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    s0.y = guess_g_PlayerPosY - 0x20;
    p = (s16 *)((((Unkstruct_801202A0 *)a0)->unk58.s & 0x0fffffff) | 0x80000000);
    if (p[2] + (s16)s1.x > (s16)s0.x || p[3] + (s16)s1.x < (s16)s0.x ||
        p[6] + (s16)s1.z > (s16)s0.z || p[7] + (s16)s1.z < (s16)s0.z ||
        p[4] + (s16)s1.y - 4 > (s16)s0.y || p[5] + (s16)s1.y + 4 < (s16)s0.y) {
        return 0;
    }
    guess_SetPlayerHit(1, 8, 0, 0, &s0, D_80186960);
    return 1;
}



extern void (*D_801869A4[])(void);

#define SHARED_FN func_80180CA0
#include "../shared/ov/cls_e2728b186081.h"
#undef SHARED_FN


extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void (*D_80186968[])(void);
extern u8 D_80186974;

void func_80180CDC(s32 arg0) {
    s32 prim;

    prim = *(s32 *)(arg0 + 0x20);
    func_8001CB6C((u8 *)prim, (s32)D_80186968, 0x320, 0x100);
    ((Unkstruct_800B5BD8 *)prim)->head.unk24.b.unk27.u = 0x35;
    ((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk1A.u = 0x3000;
    ((Unkstruct_800B5BD8 *)prim)->head.unk18.w.unk18.u = 0x3000;
    ((Unkstruct_800B5BD8 *)prim)->head.unk10.w.unk10.u = 0x400;
    CAST_WIDTH(u32, prim, 4) |= 0x50000000;
    guess_StartPairSequence(prim, arg0 + 0x24, (s32)&D_80186974);
    *(s16 *)(arg0 + 2) = 1;
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
#define SHARED_FN func_80180D6C
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN



extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);

void func_80180DAC(void *a0) {

    extern void (*D_801869C4[])(void);
    D_801869C4[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        ((void (*)(void *))func_8012C0EC)(a0);
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801869AC[];
extern SVECTOR D_801869B4;
extern SVECTOR D_801869BC;
extern u8 D_80182178;

void func_80180E0C(s32 param_1) {
    s32 ret;
    s32 q;
    void *dst;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    guess_InitModelObject(ret, D_801869AC[CAST_SIGN(u16, param_1, 0x70) & 1]);
    q = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    ((Unkstruct_8001C9D0 *)q)->head.unk2C.u |= 0x10;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 1;
    if (CAST_SIGN(u16, param_1, 0x70) & 1) {
        dst = &D_801869BC;
        *(SVECTOR *)dst = D_801869B4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) = (s32)dst;
    }
    guess_StartActorSequence(param_1, (void *)&(*(s32 *)&D_80182178));
}




extern s32 rsin(s32 a0);
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern SVECTOR D_801869BC;
extern u16 D_801869C0;

void func_80180F14(void *a0) {
    s32 s1;
    s32 s0;
    s16 v0;
    u16 temp[3];

    s1 = (s32)a0;
    s0 = ((Unkstruct_801202A0 *)s1)->unk20.p;
    v0 = rsin(((Unkstruct_801202A0 *)s1)->unk1C.s << 6) + 1;
    ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = v0;
    if (((Unkstruct_801202A0 *)s1)->unk1C.s == 0x1E) {
        if (!(CAST_SIGN(u16, s1, 0x70) & 1)) {
            temp[0] = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
            temp[1] = ((Unkstruct_801202A0 *)s1)->unk8.i.hi.u;
            temp[2] = ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u;
            func_801290DC(0x29, (u8 *)temp);
        }
    }
    if (CAST_SIGN(u16, s1, 0x70) & 1) {
        *(u16 *)((u8 *)&D_801869BC) -= 4;
        *(u16 *)((u8 *)&D_801869BC + 2) -= 4;
        D_801869C0 -= 4;
    }
    ((Unkstruct_801202A0 *)s1)->unk1C.s += 1;
    if (((Unkstruct_801202A0 *)s1)->unk1C.s >= 0x20) {
        guess_FreeActor((void *)s1);
    }
}



extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);

void func_8018101C(void *a0) {

    extern void (*D_801869CC[])(void);
    D_801869CC[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        ((void (*)(void *))func_8012C0EC)(a0);
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 rand(void);
extern u8 D_801DCCE8[];
extern s32 D_801DD860;

void func_8018107C(s32 a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(v0, (s32)D_801DCCE8);
    ((void (*)(s32, s32))guess_StartActorSequence)((s32)a0, (s32)&D_801DD860);
    ((void (*)(s32, s32))guess_SpawnActorNoArg)(0x10F, (s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 31 + 0x3C;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
}


void func_8018112C(s32 a0) {
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_801DD870;

    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
        guess_StartActorSequence(a0, &D_801DD870);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    }
}


void func_80181178(s32 a0) {
    extern s32 D_801DD8F0;

    if (guess_TickWaitTimer(a0) == 0) {
        if (func_8012BD14(a0) > 0x40000) {
            return;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 31 + 30;
    guess_StartActorSequence(a0, &D_801DD8F0);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801DD900;

void func_80181214(s32 a0) {
    if (guess_TickWaitTimer(a0) == 0) {
        if (func_8012BD14(a0) > 0x24000) {
            return;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xF;
    guess_StartActorSequence(a0, &D_801DD900);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}


void func_8018127C(s32 a0) {
    extern s32 rand(void);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_801DD860;

    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 31 + 60;
        guess_StartActorSequence(a0, &D_801DD860);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}



extern void (*D_801869F0[])(void);

#define SHARED_FN func_80181300
#include "../shared/ov/cls_3b2efd86da73.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);

void func_8018133C(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, 0);
    ((Unkstruct_801202A0 *)a0)->unkFC.s = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk36.u;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = 200;
    ((Unkstruct_801202A0 *)a0)->unk70.s = ((Unkstruct_801202A0 *)a0)->unk64->unk70.u;
    guess_SpawnActorNoArg(0x10B, a0);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}


extern s32 func_80181C08(void *a0);
extern void func_80181708(void *a0);

void func_801813BC(void *a0) {
    if (func_80181C08(a0) != 1) {
        func_80181708(a0);
        if (((Unkstruct_801202A0 *)*(u32 *)((s32)a0 + 0x64))->unk2.u == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
        }
    }
}


#include "common.h"

extern s32 func_80181C08(void *a0);
extern void func_80181708(void *a0);
extern s16 D_80186A00[];

void func_8018141C(void *a0) {
    s16 angle;
    u16 dir;

    if (func_80181C08(a0) != 1) {
        angle = D_80186A00[CAST_SIGN(s16, (s32)a0, 0x102)] * 38 + ((Unkstruct_801202A0 *)a0)->extD.kSC03_030_801814F4.unk100.u;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_030_801814F4.unk100.u = angle;
        if (angle >= 0xE5) {
            angle = 0xE4;
            dir = ((Unkstruct_801202A0 *)a0)->extD.kSC03_030_801814F4.unk102;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_030_801814F4.unk100.u = angle;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_030_801814F4.unk102 = dir ^ 1;
        } else if (angle < -0xE4) {
            angle = -0xE4;
            dir = ((Unkstruct_801202A0 *)a0)->extD.kSC03_030_801814F4.unk102;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_030_801814F4.unk100.u = angle;
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_030_801814F4.unk102 = dir ^ 1;
        }
        func_80181708(a0);
        if (((Unkstruct_801202A0 *)*(u32 *)((s32)a0 + 0x64))->unk2.u == 2) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
            ((Unkstruct_801202A0 *)a0)->unk2.u = 3;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        }
    }
}


extern u16 D_80186A04[];
extern u16 D_80186A08[];
extern u8 D_80186A0C[];
extern void func_80181708(void*);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_80133784(s32, SVECTOR *, SVECTOR *);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, void *a4, void *a5);
extern s32 func_80181C08(void *a0);

void func_801814F4(s32 param_1) {
    struct { u16 x, y, z; } s0, s1;
    u16 state;

    if (func_80181C08((void *)param_1) == 1) {
        return;
    }
    state = ((Unkstruct_801202A0 *)param_1)->unk34.u;
    switch (state) {
    case 0:
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_030_801814F4.unk100.s =
            (u16)(CAST_SIGN(u16, param_1, 0x100) - D_80186A04[CAST_SIGN(u16, param_1, 0x70) & 1]) & 0xfff;
        ((void (*)(s32))func_80181708)(param_1);
        if (guess_TickWaitTimer(param_1) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        return;
    case 1:
        ((void (*)(s32))func_80181708)(param_1);
        if (((Unkstruct_801202A0 *)param_1)->unk64->unk2.u != state) {
            return;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0xf;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        break;
    case 2:
        break;
    default:
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->extD.kSC03_030_801814F4.unk100.s =
        (u16)(CAST_SIGN(u16, param_1, 0x100) + D_80186A08[CAST_SIGN(u16, param_1, 0x70) & 1]) & 0xfff;
    ((void (*)(s32))func_80181708)(param_1);
    s0.x = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk3A.u;
    s0.y = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk3E.u;
    s0.z = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk42.u;
    s1.x = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    s1.y = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
    s1.z = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    if ((((s32 (*)(s32, void *, void *))func_80133784)(1, &s0, &s1) & 0x6000) != 0) {
        guess_SpawnSmallObject(0x10, (void *)param_1, CAST_SIGN(s16, param_1, 6),
                      CAST_SIGN(s16, param_1, 0xa), CAST_SIGN(s16, param_1, 0xe), 0, 0);
        if (func_8012E778(param_1, 0x9600aa) == 1) {
            guess_RequestSound(0x5e3, 0);
        }
    }
    if ((s32)func_8012BD14(param_1) < 0x901) {
        guess_SetPlayerHit(1, 8, 0, 0, &s1, D_80186A0C);
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    }
}


#include "common.h"

extern s32 func_80181824(s32 param_1, s32 param_2);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void RotMatrixZ(s32 a0, void *a1);
extern void func_80181A60(SVec_80181A60 *v);
extern u8 D_801869E0[];
extern u8 D_801869E8[];

/* gte_Set{Rot,Trans}Matrix — same macro form already used in this TU (ov_SC03_028 twin func_801808CC). */


/* param type is void* to agree with the TU's own forward decls of this function
 * (lines 5041/5058: `extern void func_80181708(void *a0);`) — an s32-param def
 * here is `conflicting types for func_80181708` at the whole-binary gate. */
void func_80181708(void *param_1)
{
    MTX_80181708 mtx; /* sp+0x10 */
    u16 v0[4];        /* sp+0x30 : RotTransSV out -> func_80181A60 */
    u16 v1[4];        /* sp+0x38 : RotTransSV out */
    s32 flag;         /* sp+0x40 */

    if (func_80181824((s32)param_1, &mtx) != 0) {
        gte_SetRotMatrix(&mtx);
        gte_SetTransMatrix(&mtx);

        RotTransSV(D_801869E0, v0, &flag);
        RotMatrixZ(CAST_SIGN(s16, (s32)param_1, 0x100), &mtx);
        gte_SetRotMatrix(&mtx);
        RotTransSV(D_801869E8, v1, &flag);

        func_80181A60(v0);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = v1[0];
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = v1[1];
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = v1[2];
    }
}



extern void func_80020DA4(s32 a0, s32 a1);

s32 func_80181824(s32 param_1, s32 param_2)
{
    SV_80181824 out;
    MTX_80181824 m1;
    SV_80181824 unused;
    u32 w;
    u32 tag;
    Rec_80181824 *p;
    s32 ent;
    s32 M;
    s32 c;
    s32 mp;

    ent = CAST_SIGN(s32, param_1, 0x64);
    tag = ((Unkstruct_801202A0 *)ent)->unk90[((Unkstruct_801202A0 *)ent)->unk94.u].unk0;
    if (tag == 0) {
        return 0;
    }
    tag &= 0xfeffffff;
    tag += 0x50;
    p = (Rec_80181824 *)tag;
    mp = (s32)&m1;
    out.vx = p->unk6;
    w = p->unk0.w;
    out.vy = (s16)(p->unk0.b.unk1 | ((w & 0xf) << 8));
    out.vz = (s16)(((w >> 0x10) & 0xff) | ((w & 0xf0) << 4));
    func_80020DA4((s32)&out, mp);
    m1.t[0] = p->unk0.b.unk3;
    m1.t[1] = p->unk4;
    m1.t[2] = p->unk5;

    /* gte_SetRotMatrix(M) */
    M = ((Unkstruct_801202A0 *)ent)->unk20.p + 0x34;
    gte_SetRotMatrix(M);

    /* column 0 */
    gte_ldclmv(mp); gte_rtir();
    gte_stclmv(param_2);

    /* column 1 */
    c = (s32)&m1 + 2;
    gte_ldclmv(c); gte_rtir();
    c = param_2 + 2;
    gte_stclmv(c);

    /* column 2 */
    c = (s32)&m1 + 4;
    gte_ldclmv(c); gte_rtir();
    c = param_2 + 4;
    gte_stclmv(c);

    /* gte_SetTransMatrix(M) */
    M = ((Unkstruct_801202A0 *)ent)->unk20.p + 0x34;
    gte_SetTransMatrix(M);

    /* gte_ldlv0(m1.t) ; gte_rt() ; gte_stlvnl(dst->t) */
    c = (s32)&m1 + 0x14;
    gte_ldlv0(c); gte_rtv0tr();
    c = param_2 + 0x14;
    gte_stlvnl(c);

    return 1;
}


/* func_80181A60 — ov_SC03_030 / ov_SC03_030_jr_8017AE2C (106 ins).
 *
 * Build one 0x10-byte white LINE_F2 GPU packet, project the caller's two
 * SVECTORs through the GTE with the guess_g_CameraWsMatrix rot/trans matrix, write the two
 * screen (x,y) pairs into the packet, and — only when BOTH rtps calls come back
 * with no flag bits other than 0x1000 — link the packet into the current OT
 * (D_800A651C[guess_g_DoubleBufferIndex].a) at depth otz>>2 with the open-coded PSY-Q addPrim
 * RMW pair.  Sibling idiom: src/800.c func_80015D4C / func_80015F04 (both
 * MATCHED) — same allocator + same addPrim asymmetry (first half inlines the
 * OT-slot address, second half self-accumulates it into the otz*4 register).
 *
 * STATUS: match_one MATCH, 106/106 (S71 fable redraw, recovered from the opus
 * closeness-2 body at scratch:S71a_1/opus/scratch_func_80181A60/base.c).
 *
 * THREE ZERO-BYTE LEVERS:
 *  1. `register u32 tag0 __asm__("$5")` — the packet tag word read into its own
 *     pinned local (cf. src/800.c func_80015D4C's "$4" pin). Unpinned, tag0
 *     steals $v1 and the whole packet/mask/matrix register set shifts by one.
 *  2. `register u32 mFF __asm__("$6")` — mFF and the CSE'd &guess_g_DoubleBufferIndex base tie
 *     in global-alloc and land swapped ($a3/$a2) without the pin.
 *  3. THE LAST 2 (a sched2 LUID tie): the target block reads lhu(ix), then
 *     lw tag0, then lw otz.  At sched2 all three loads are priority 1 and the
 *     tie falls to LUID = sched1's OUTPUT order.  sched1's birthing boost
 *     (single-set dest) sinks a boosted load to just before its consumer, so:
 *       - tag0 single-set  -> boosted -> sinks below the otz load (LUID too high);
 *       - tag0 2-set, lhu single-set -> tag0 starves to the block TOP, above the
 *         still-boosted lhu (the "overshoot": lw before lhu);
 *       - BOTH 2-set -> both priority 1, the final tie is source order, and
 *         `ix = lhu; tag0 = lw;` gives exactly lhu < tag0 < otz.
 *     The lhu's dest gets its 2nd set from a VOLATILE dead re-tie
 *     `__asm__ volatile("" : "=r"(ix) : "0"(ix));` placed AFTER the first
 *     addPrim store:
 *       - volatile, because a non-volatile re-tie whose output is dead is deleted
 *         (vJ1: boost back, 2 off);
 *       - after the store, because a re-tie right after the lhu is a reorg
 *         stop_search_p wall in the bnez fall-through thread -> nop delay slot
 *         (A1: 39 off);
 *       - NOT a plain second `ix = *(u16 *)&guess_g_DoubleBufferIndex;` in the 2nd half: the
 *         long-lived 2-set pseudo swaps ix/base ($a3/$v1) in local-alloc (8 off).
 *     `u16 ix` cannot work (combine folds lhu+zext into fresh single-set SI
 *     temps) and a `register ... __asm__("$3")` ix cannot either (cse
 *     forward-substitutes the zero-extend temp past the hard-reg copy).
 *
 * Symbol audit (law 1c — match_one masks jal/HI16/LO16): the .s names exactly
 * four relocated symbols and this draft names those four and no others —
 * `jal func_80010A08` ($a0 = 0x10), `%hi/%lo(guess_g_CameraWsMatrix)` (address-of, GTE
 * matrix base), `%hi/%lo(guess_g_DoubleBufferIndex)` (address-of, then `lhu` => u16 read),
 * `%lo(D_800A651C)($at)` x2 (lw, index scaled *20 = sizeof{s32 a; s32 b[4]}).
 * Both bnez targets are .L80181BF4 (the shared epilogue).
 *
 * TU CHECK vs src/ov_SC03_030/ov_SC03_030_jr_8017AE2C.c:
 *   - `extern s16 guess_g_DoubleBufferIndex;` (TU:2469) copied verbatim; `lhu` forced with
 *     `*(u16 *)&`, the idiom this TU already uses at line 3708.
 *   - `extern u8 guess_g_CameraWsMatrix[];` (TU:5292) copied verbatim.
 *   - `func_80010A08` has no file-scope decl in the TU; fleet decl (void *, (s32)).
 *   - D_800A651C declared at BLOCK scope (engine_core.h's DEFINE_ macros declare
 *     it scalar in their own bodies) — the src/800.c func_80015D4C dodge.
 *   - GTE macro names carry an _A60 suffix (the TU defines unsuffixed
 *     gte_SetRotMatrix/gte_stszotz etc. elsewhere).
 *   - BANK NOTE: TU:6600 forward-declares `extern void func_80181A60(void *a0);`
 *     -> §378 variant 1 (fix_arity_callers/cast_self_callers).  Defining the
 *     function as `(void *arg0)` with a local `v = arg0` copy is NOT
 *     byte-equivalent (+$s1, 109 off) — keep the typed pointer parameter.
 */
#include "common.h"


/* PSY-Q GTE macros — same forms already used in this TU (func_80181708/func_80181824). */

extern s32 func_80010A08(s32);

void func_80181A60(SVec_80181A60 *v)
{ extern u16 aB9A02[] __asm__("guess_g_DoubleBufferIndex");
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");
    LineF2_80181A60 *p;
    u8 *mx;
    u32 m24;
    u32 mFF;
    s32 flag;
    s32 otz;
    s32 sh;
    u32 tag0;
    u32 ix;

    p = (LineF2_80181A60 *)func_80010A08(0x10);
    m24 = 0x00FFFFFF;
    p->unk0.v0.len = 3;
    mx = guess_g_CameraWsMatrix;
    *(u32 *)&p->r0 = m24;
    p->code = 0x40;

    gte_SetRotTransMatrix(mx);
    gte_ldv0(v);
    gte_rtps();
    gte_stsxy(&p->x0.s);
    gte_stflg(&flag);
    gte_stszotz(&otz);
    if ((flag & ~0x1000) == 0) {
        v++;
        { gte_ldv0(v); }
        gte_rtps();
        gte_stsxy(&p->x1.s);
        gte_stflg(&flag);
        if ((flag & ~0x1000) == 0) {
            do { mFF = 0xFF000000; } while (0);
            ix = aB9A02[0];
            tag0 = *(u32 *)p;
            tag0 = tag0 & mFF;
            sh = otz * 4;
            *(u32 *)p = tag0 | (*(u32 *)(sh + ((s32)aOrderingTables[ix].unk4.v0.org)) & m24);
            sh = sh + ((s32)aOrderingTables[aB9A02[0]].unk4.v0.org);
            *(u32 *)sh = (*(u32 *)sh & mFF) | ((u32)p & m24);
        }
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);

s32 func_80181C08(void *a0) {
    u8 *a0_byte = (u8 *)a0;
    s32 *v0 = *(s32 **)(a0_byte + 0x64);
    s16 v1 = ((Unkstruct_801202A0 *)a0_byte)->unkFC.s;
    s16 v2 = *(s16 *)((u8 *)v0 + 0x36);

    if (v1 == v2) {
        return 0;
    }
    ((s32 (*)(void))guess_FreeActor)();
    return 1;
}



extern void (*D_80186A44[])(void);

#define SHARED_FN func_80181C44
#include "../shared/ov/cls_5698111c2629.h"
#undef SHARED_FN


extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);

void func_80181C80(s32 param_1) {
    int iVar3;

    extern u8 D_80186A14;

    iVar3 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)();
    if (iVar3 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        *(int *)(param_1 + 0xCC) = iVar3;
        *(u16 *)(param_1 + 0xFC) = *(u16 *)(*(int *)(param_1 + 0x64) + 0x36);
        func_8001CC3C(iVar3, (s32)&D_80186A14, 0x300, 0x1A0);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk24.b.unk27.u = 0x49;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk1A.u = 0x1000;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unk8.u = *(u16 *)(*(int *)(param_1 + 0x64) + 6);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unkA.u = *(u16 *)(*(int *)(param_1 + 0x64) + 0xA);
        ((Unkstruct_800B5BD8 *)iVar3)->head.unk8.w.unkC.u = *(u16 *)(*(int *)(param_1 + 0x64) + 0xE);
        *(u16 *)(param_1 + 2) = 1;
    }
}







void func_80181D48(s32 param_1) {
    extern void func_80181DC0(s32 param_1);
    s32 iVar1;
    s32 pad[2];

    if (((Unkstruct_801202A0 *)param_1)->unkFC.s != ((Unkstruct_801202A0 *)param_1)->unk64->unk36.s) {
        func_80181DC0(param_1);
    } else {
        iVar1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unkC.i.hi.u;
    }
}



extern void guess_ZeroMemory(void *a0, s32 a1);
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    void func_80181DC0(s32 param_1) {
        s32 iVar1;
        iVar1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((void (*)(s32 *, s32))guess_ZeroMemory)((s32 *)iVar1, 0x38);
        ((void (*)(s32))guess_FreeActor)(param_1);
    }


extern s32 func_80181DF8(void);

s32 func_80181DF8(void) {
    return 0x1A;
}




