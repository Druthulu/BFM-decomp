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
extern u8 D_80189910;
extern u8 D_80189880;
extern u8 D_8018985C;
extern u8 D_80189838;
extern u8 D_801898EC;
extern u8 D_801898C8;
extern u8 D_801898A4;
extern u8 D_80189814;
extern void func_80145934(void);
extern u8 D_801899A0;
extern u8 D_8018997C;
extern u8 D_80189958;
extern u8 D_80189934;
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
extern unsigned char D_80188D98[];
extern unsigned char D_80188DC8[];
extern unsigned char D_80188E18[];
extern unsigned char D_80188E48[];
extern unsigned char D_80188E78[];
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
extern void (*D_80188EC8[])(void *);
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
extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern void func_80149FA8(void);
extern s32 D_80188F90[];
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
extern u8 D_80189018[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80189020;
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
extern int D_801E8B30;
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
extern s32 D_801E8B34;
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
extern s32 D_80189050;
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
extern void (*D_801890F8[])(void);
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
extern void (*D_8018911C[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018910C;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80189130[])(void);
extern void func_80152370(Unkstruct_80126B58 *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018913C[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018914C[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80189164[])(void);
extern void func_8015282C(Unkstruct_80126B58 *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80189154;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80189178[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80189194[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80189184;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_801891A8[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_801891BC[])(void);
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
extern s32 D_801891D0;
extern void (*D_801891F8[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_801891D8;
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
extern int (*D_80189244[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_80189248[])(void);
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
extern unsigned short D_801896AC[];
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
extern void func_80157544(Unkstruct_80126B58 *a0);
extern void (*D_801896BC[])(void);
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
extern int D_801E8B68;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_801896E4[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_801896C4;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_801896D4;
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
extern void func_80157FC4(Unkstruct_80126B58 *a0);
extern void func_80157D74(u16 *a0);
extern void (*D_80189724[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018972C[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_801896F8;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80189738[])(void);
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
extern u8 D_80189708;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801E8B70;
extern s32 D_801E8B7C;
extern s32 D_801E8B80;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80189774[])(s32 *);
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
extern s32 D_80189748[];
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
extern s32 D_801E8B78;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_801899C4[])(void);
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
extern char D_801897E4[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80189A68[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80189BBC[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_801899D8;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80189BC4[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_801899E8;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80189A08;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80189BCC[])(void);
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
extern void (*D_80189BF4[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80189C00[])(void);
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
extern void (*D_80189A74[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80189CA4;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80188D88[];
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
extern unsigned char D_80189CB8[];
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
extern s8 D_80189CF4[];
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
extern u16 D_80189D3C;
extern u16 D_80189D3E;
extern u16 D_80189D40;
extern s32 D_80189D44;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80189D4C;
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
extern int D_80189A58;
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
extern unsigned int D_80189DD0[];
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
extern void (*D_80189E80[])(void);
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
extern u16 D_80189EB0[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80189F14;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801E8B88[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80189F38[])(void);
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
extern int D_801E8BE0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80189F80[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80189F70;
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
extern char D_801E83A8[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80189F88[])(void);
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
extern void (*D_80189FDC[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80189FA4;
extern s16 D_80189FD8;
extern s16 D_80189FD6;
extern s16 D_80189FD4;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80189FE8[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801E8C40;
extern u8 D_801E8C41;
extern u8 D_801E8C42;
extern u8 D_801E8C43;
extern u8 D_801E8C44;
extern u8 D_801E8C45;
extern u8 D_801E8C46;
extern u8 D_801E8C47;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80189FF8[])(void);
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
extern s32 D_801E8C80;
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
extern void (*D_8018A03C[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018A0B8[];
extern s32 D_8018A0D8[];
extern u8 D_8018A154[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018A174[];
extern u8 D_8018A194[];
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
extern void (*D_8018A230[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018A2AC[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801E83B8;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018A2B8[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018A2C0[])(void);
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
extern void (*D_8018A388[])(void);
extern void func_80166618(void *a0);
extern void (*D_8018A398[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018A3A8[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018A3B4[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018A314[];
extern u8   D_8018A328[];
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
extern void (*D_8018A3CC[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018A3D4[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018A3DC[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018A3E4[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018A3EC[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018A3F4[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018A3FC[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8018A4B0[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018A4B8[])(void);
extern void func_80169F00(void *a0);
extern char D_8018A468[];
extern char D_8018A428[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8018A4F0[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018A4FC[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018A544[])(void);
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
extern void (*D_8018A5C0[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801E8FA0;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018A5B4[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018A5F8[];
extern unsigned short D_8018A600[];
extern unsigned short D_8018A608[];
extern unsigned char D_801E8FA8[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801E8FA0;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8018A610[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801E90DC;
extern M2C_UNK D_801E90E0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801E9068;
extern void (*D_8018A640[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801E90E4[];
extern u8 D_801E90EC[];
extern u8 D_801E909C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018A648[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018A664[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_8018A66C[])(void);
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
extern void (*D_8018A6D4[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018A678;
extern u8 D_8018A684;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018A708[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8018A710[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018A764[])(void);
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
extern u16 D_8018A798[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018A788[];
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
extern s32 D_8018A7B4;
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
extern void (*D_8018A82C[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018A834[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018A83C[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018A844[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018A84C[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018A854[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_8018A860[])(void);
extern void func_8016FB7C(Unkstruct_80126B58 *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018A86C[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018A878[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018A888[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018A898[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_8018A8A0[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018A8A8[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_8018A8B0[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018A8B8[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8018A8C0[])(void);
extern void func_801704B0(Unkstruct_80126B58 *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018A8C8[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8018A8D0[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018A8D8[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8018A8E0[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018A8E8[])(void);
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
extern void (*D_8018A8F0[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018A8F8[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8018A900[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018A908[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8018A910[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018A918[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8018A920[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018A928[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8018A930[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018A938[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8018A940[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018A948[])(void);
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
extern void (*D_8018A98C[])(void);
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
extern M2C_UNK D_8018A950;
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
extern void (*D_8018A9BC[])(void);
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
extern void (*D_8018A9F8[])(void);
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
extern void (*D_8018AA50[])();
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
extern void (*D_8018AA60[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018AA68[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_8018ABD0[])();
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
extern void (*D_8018ABDC[])();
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
extern M2C_UNK D_801E8600;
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
extern s16 D_801EB250;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801E9820;
extern short D_801EB2C4;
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
extern s32 D_801E9C4C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801E9C74;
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
extern s16 D_801E9C30;
extern s32 func_8017A3B0(void);
extern short D_801E9C6C;
extern short D_801E9C68;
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

extern s16 D_801EB220;
extern s16 D_801EB222;
extern s16 D_801EB22C;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801EB220;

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
                    guess_YawToPoint(p, &D_801EB22C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801EB220+0xC == &D_801EB22C; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801EB220 + 0xC)) < 0x101) {
                    D_801EB220 = 0;
                    D_801EB222 = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801EB22C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801EB220 + 0xC)) < 0x101) {
            D_801EB220 = 0;
            D_801EB222 = 0;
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
    extern s16 D_801E9CAC;
    extern s16 D_801E9CAE;
    extern s16 D_801E9CB0;
    extern s16 D_801E9CA4;
    extern s16 D_801E9CA6;
    extern s16 D_801E9CA8;

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801E9CAC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801E9CAE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801E9CB0, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801E9CA4, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801E9CA6, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801E9CA8, (s32)((s16)param_2));
}



extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s16 D_801E9C34;
extern u16 D_801E9CB4;
extern u16 D_801E9CB6;
extern u16 D_801E9CB8;
extern s16 D_801EB250;

void func_8017B1D8(void) {
    func_8012A418();
    D_801EB250 = 0;
    D_801E9C34 = 0;
    D_801E9CB4 = guess_g_PlayerPosX;
    D_801E9CB6 = guess_g_PlayerPosY;
    D_801E9CB8 = guess_g_PlayerPosZ;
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
    extern u8 D_8018AD18[];
    extern s16 D_801E9CAC;
    extern s16 D_801E9CA4;
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_8018AD18[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018AD18[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801E9CAC;
        s16 *p78C = &D_801E9CA4;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801EB250 = 1;
        D_801E9C34 = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC03_007:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC03_007 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801E9C54;
    extern SV4_8017B368 D_801E9C5C;
    extern s16 D_801E9CAC;
    extern s16 D_801E9CA4;
    extern u16 D_8018AD18;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801E9C54;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801E9C5C;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_8018AD18)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_8018AD18)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801E9CAC) = loc0;
    (*(SV4_8017B368 *)&D_801E9CA4) = loc1;
    D_801EB250 = 1;
    D_801E9C34 = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC03_007:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC03_007 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801E9C54;
    extern SV4_8017B368 D_801E9C5C;
    extern s16 D_801E9CAC;
    extern s16 D_801E9CA4;
    extern u16 D_8018AD18;
    extern s16 D_801E9C34;
    extern s16 D_801EB250;
    extern s32 guess_g_MainCameraViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraViewPointX
    extern s32 guess_g_MainCameraViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraViewPointY
    extern s32 guess_g_MainCameraViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraViewPointZ
    extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
    extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
    extern s32 guess_g_MainCameraRefPointZ; // Names ledger: config/names.tsv guess_g_MainCameraRefPointZ

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801E9C54;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801E9C5C;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_8018AD18)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_8018AD18)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801E9CAC) = loc0;
    (*(SV4_8017B368 *)&D_801E9CA4) = loc1;
    D_801EB250 = 1;
    D_801E9C34 = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801E9CAC).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801E9CAC).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801E9CAC).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801E9CA4).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801E9CA4).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801E9CA4).vz;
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
    extern u8 D_8018AD18[];
    extern s16 D_801E9CAC;
    extern s16 D_801E9CAE;
    extern s16 D_801E9CB0;
    extern s16 D_801E9CA4;
    extern s16 D_801E9CA6;
    extern s16 D_801E9CA8;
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

        src = &D_8018AD18[((u32)param_2) * 0x10];
        a2addr = (s32)&D_8018AD18[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801E9CAC = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801E9CA4 = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801EB250 = 1;
    D_801E9C34 = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801E9CAC)->vx;
    guess_g_MainCameraRefPointY = D_801E9CAE;
    guess_g_MainCameraRefPointZ = D_801E9CB0;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801E9CA4)->vx;
    guess_g_MainCameraViewPointY = D_801E9CA6;
    guess_g_MainCameraViewPointZ = D_801E9CA8;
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
extern s16 D_801E9C34;
extern s16 D_801E9CAC;
extern s16 D_801E9CAE;
extern s16 D_801E9CB0;
extern s16 D_801E9CA4;
extern s16 D_801E9CA6;
extern s16 D_801E9CA8;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801E9C34 = 0;
    D_801E9CAC = (s16) guess_g_StoredRefPointX;
    D_801E9CAE = (s16) guess_g_StoredRefPointY;
    D_801E9CB0 = (s16) guess_g_StoredRefPointZ;
    D_801E9CA4 = (s16) guess_g_StoredViewPointX;
    D_801E9CA6 = (s16) guess_g_StoredViewPointY;
    D_801E9CA8 = (s16) guess_g_StoredViewPointZ;
}




extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern s16 D_801E9CC4;
extern s16 D_801E9CC6;
extern s16 D_801E9CC8;
extern s16 D_801E9CCC;
extern s16 D_801E9CCE;
extern s16 D_801E9CD0;

void func_8017B824(void) {
    D_801E9CC4 = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801E9CC6 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801E9CC8 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801E9CCC = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801E9CCE = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801E9CD0 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s16 D_801E9CC4;
extern s16 D_801E9CC6;
extern s16 D_801E9CC8;
extern s16 D_801E9CCC;
extern s16 D_801E9CCE;
extern s16 D_801E9CD0;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801E9CC4;
    guess_g_StoredRefPointY = D_801E9CC6;
    guess_g_StoredRefPointZ = D_801E9CC8;
    guess_g_StoredViewPointX = D_801E9CCC;
    guess_g_StoredViewPointY = D_801E9CCE;
    guess_g_StoredViewPointZ = D_801E9CD0;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801E9CAC), src[8..15] -> (*(S8_8017B8E8 *)&D_801E9CA4) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC03_007:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC03_007 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801E9CAC) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801E9CA4) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_801E9CB4;
extern u16 D_801E9CB6;
extern u16 D_801E9CB8;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

extern u8  D_8012694C;
extern s16 D_801E9C34;
extern short D_801E9CBC[];
extern short D_801E9CBE[];
extern short D_801E9CC0[];
extern s16 D_801E9CAC;
extern s16 D_801E9CAE;
extern s16 D_801E9CB0;
extern s16 D_801E9CA4;
extern s16 D_801E9CA6;
extern s16 D_801E9CA8;

void func_8017B940(void *arg0)
{
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801E9CB4);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801E9CB6);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801E9CB8);
    (D_801E9CBC[0]) = buf[0];
    (D_801E9CBE[0]) = buf[1];
    (D_801E9CC0[0]) = buf[2];
    D_801E9CAC = guess_g_StoredRefPointX + buf[0];
    D_801E9C34 = 0;
    D_801E9CAE = guess_g_StoredRefPointY + buf[1];
    D_801E9CB0 = guess_g_StoredRefPointZ + buf[2];
    D_801E9CA4 = guess_g_StoredViewPointX + buf[0];
    D_801E9CA6 = guess_g_StoredViewPointY + buf[1];
    D_801E9CA8 = guess_g_StoredViewPointZ + buf[2];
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

extern SV4 D_801E9C54;
extern SV4 D_801E9C5C;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801E9C5C) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801E9C54 = svec;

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
    D_801E9C5C = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801E9C5C)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801E9C54) = svec;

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
    (*(SV4_8017BB34*)&D_801E9C5C) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801E9C7C[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801E9C7C;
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
extern s16 D_801E9C34;
extern s16 D_801EB250;

void func_8017BCA0(int param_1) {
    func_8017B0E4(param_1, 0xC);
    D_801E9C34 = D_801E9C34 + 1;
    if (D_801E9C34 >= 0x1F) {
        D_801EB250 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

extern s16 D_801E9C34;
extern s16 D_801EB250;

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801E9C34 = D_801E9C34 + 1;
    if (0x18 < D_801E9C34) {
        guess_BlendToPresetCamera();
        D_801EB250 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

extern s16 D_801E9C34;
extern void (*D_801E9C78)(void);
extern short D_801E9CBC[0];
extern short D_801E9CBE[0];
extern short D_801E9CC0[0];
extern s16 D_801EB250;

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ
extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801E9C34 = D_801E9C34 + 1;
    if (D_801E9C34 >= 0x19) {
        if (D_801E9C78 != 0) {
            (*D_801E9C78)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801E9CBC[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801E9CBE[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801E9CC0[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801E9CBC[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801E9CBE[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801E9CC0[0];
            guess_BlendToPresetCamera();
        }
        D_801EB250 = 0;
    }
}



extern void (*D_8018ADB8[])(void);

void func_8017BE60(void *a0) {
    D_8018ADB8[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"

#include "common.h"


extern s32 func_800491EC(void);
extern void func_8017C294(u16 *a0, void *a1);
extern int func_8017C338(short *p1, short *p2, short *p3, int p4);
extern void func_8017C530(s32 a0, s32 a1);

#define MINB(a, b) ((a) > (b) ? (b) : (a))
#define MAXB(a, b) ((a) < (b) ? (b) : (a))

#include "../shared/ov/func_8017BEBC__b0ea1ff1.h"


#define SHARED_FN func_8017C294
#include "../shared/ov/cls_dc415768c81a.h"
#undef SHARED_FN


#include "../shared/ov/func_8017C338__ec532abc.h"


#define SHARED_FN func_8017C530
#include "../shared/ov/cls_da26f0d2c5cb.h"
#undef SHARED_FN



/* func_8017C59C — ov_SC03_007_jr_8017AE2C — MAP-TILE model renderer (947 ins).
* Family clone of the byte-matched func_8017C6F4 (ov_SC03_126, s43). Same 947-ins body;
 * only the D_* cell-table and the rect-helper callee differ per overlay (s43 wave remap).
 * Outer: screen rect -> 64x64 cell grid window -> per-cell bbox RTPT/RTPS cull.
 * Inner: per-prim RTPT -> flag/nclip/opz cull -> switch(w & 0xF):
 *   0,1=POLY_F4 / 2,3=POLY_FT4 / 4,5=POLY_F3 / 6,7=POLY_FT3 -> OT insert.
 * NOTE: the F3 arm bbox-tests the packet through PFT3_C59C offsets (8/0x10/0x18)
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















void func_8017C59C(s32 arg0)
{
    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MTX_C59C *);
    extern void func_80052E38(MTX_C59C *);
    extern void func_8017BEBC(void *a0, RECT *a1, s32 a2);
    extern u8 D_801EB160[];
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    s16 rect[4];
    DVEC2_C59C tmpxy[4];
    SVEC2_C59C box[8];
    SVEC2_C59C sxy[8];
    MTX_C59C mtx;
    struct { long flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 cx0, cx1, cy0, cy1, y, col;
    CellC59C **rowptr;
    CellC59C **p;
    CellC59C *cell;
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
    func_8017BEBC(D_801EB160, rect, ((Unkstruct_8017FA5C *)arg0)->unk60);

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

    rowptr = (CellC59C **)(((Unkstruct_8017FA5C *)arg0)->unkC) + (cy0 * 64 + cx0);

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
                            if (((PFT3_C59C *)pkt)->unk8.v0.x0 > ((PFT3_C59C *)pkt)->unk10.v0.x1) {
                                mx = ((PFT3_C59C *)pkt)->unk8.v0.x0;
                                mn = ((PFT3_C59C *)pkt)->unk10.v0.x1;
                            } else {
                                mn = ((PFT3_C59C *)pkt)->unk8.v0.x0;
                                mx = ((PFT3_C59C *)pkt)->unk10.v0.x1;
                            }
                            if (((PFT3_C59C *)pkt)->unk18.v0.x2 > mx) mx = ((PFT3_C59C *)pkt)->unk18.v0.x2;
                            else if (((PFT3_C59C *)pkt)->unk18.v0.x2 < mn) mn = ((PFT3_C59C *)pkt)->unk18.v0.x2;
                            if (mx >= -0xA0 && mn < 0xA1) {
                                if (((PFT3_C59C *)pkt)->unk8.v0.y0 > ((PFT3_C59C *)pkt)->unk10.v0.y1) {
                                    my = ((PFT3_C59C *)pkt)->unk8.v0.y0;
                                    mny = ((PFT3_C59C *)pkt)->unk10.v0.y1;
                                } else {
                                    mny = ((PFT3_C59C *)pkt)->unk8.v0.y0;
                                    my = ((PFT3_C59C *)pkt)->unk10.v0.y1;
                                }
                                if (((PFT3_C59C *)pkt)->unk18.v0.y2 > my) my = ((PFT3_C59C *)pkt)->unk18.v0.y2;
                                else if (((PFT3_C59C *)pkt)->unk18.v0.y2 < mny) mny = ((PFT3_C59C *)pkt)->unk18.v0.y2;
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
                                    ((PF3_C59C *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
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
                                    *(u32 *)&((PFT3_C59C *)pkt)->unk8.v0.x0 = *(u32 *)&tmpxy[0];
                                    *(u32 *)&((PFT3_C59C *)pkt)->unk10.v0.x1 = *(u32 *)&tmpxy[1];
                                    *(u32 *)&((PFT3_C59C *)pkt)->unk18.v0.x2 = *(u32 *)&tmpxy[2];
                                    tp = (u32 *)prim->unk0.v0.a;
                                    ((PFT3_C59C *)pkt)->unk4.v0.rgbc = tp[0];
                                    ((PFT3_C59C *)pkt)->unkC.v0.uvc0 = tp[1];
                                    ((PFT3_C59C *)pkt)->unk14.v0.uvp1 = tp[2];
                                    ((PFT3_C59C *)pkt)->unk1C.v0.uv2 = tp[3];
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
                            if (((PF4_C59C *)pkt)->x0 > ((PF4_C59C *)pkt)->x1) {
                                mx = ((PF4_C59C *)pkt)->x0;
                                mn = ((PF4_C59C *)pkt)->x1;
                            } else {
                                mn = ((PF4_C59C *)pkt)->x0;
                                mx = ((PF4_C59C *)pkt)->x1;
                            }
                            if (((PF4_C59C *)pkt)->x2 > mx) mx = ((PF4_C59C *)pkt)->x2;
                            else if (((PF4_C59C *)pkt)->x2 < mn) mn = ((PF4_C59C *)pkt)->x2;
                            if (((PF4_C59C *)pkt)->y0 > ((PF4_C59C *)pkt)->y1) {
                                my = ((PF4_C59C *)pkt)->y0;
                                mny = ((PF4_C59C *)pkt)->y1;
                            } else {
                                mny = ((PF4_C59C *)pkt)->y0;
                                my = ((PF4_C59C *)pkt)->y1;
                            }
                            if (((PF4_C59C *)pkt)->y2 > my) my = ((PF4_C59C *)pkt)->y2;
                            else if (((PF4_C59C *)pkt)->y2 < mny) mny = ((PF4_C59C *)pkt)->y2;
                            gte_stflg(&g.flag);
                            if (!(g.flag & 0x7F85E000)) {
                                gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                gte_stsxy((long *)&((PF4_C59C *)pkt)->x3);
                                if (((PF4_C59C *)pkt)->x3 < mn) mn = ((PF4_C59C *)pkt)->x3;
                                else if (mx < ((PF4_C59C *)pkt)->x3) mx = ((PF4_C59C *)pkt)->x3;
                                if (mx >= -0xA0 && mn < 0xA1) {
                                    if (((PF4_C59C *)pkt)->y3 < mny) mny = ((PF4_C59C *)pkt)->y3;
                                    else if (my < ((PF4_C59C *)pkt)->y3) my = ((PF4_C59C *)pkt)->y3;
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
                                        LOWU(((PF4_C59C *)pkt)->r0) = prim->unk0.v0.a;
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
                                        *(u32 *)&((PFT4_C59C *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                        *(u32 *)&((PFT4_C59C *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                        *(u32 *)&((PFT4_C59C *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                        *(u32 *)&((PFT4_C59C *)pkt)->x3 = *(u32 *)&tmpxy[3];
                                        tp = (u32 *)prim->unk0.v0.a;
                                        LOWU(((PFT4_C59C *)pkt)->r0) = tp[0];
                                        LOWU(((PFT4_C59C *)pkt)->u0) = tp[1];
                                        LOWU(((PFT4_C59C *)pkt)->u1) = tp[2];
                                        uvw = tp[3];
                                        LOHU(((PFT4_C59C *)pkt)->u2) = uvw;
                                        LOHU(((PFT4_C59C *)pkt)->u3) = uvw >> 16;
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


extern void func_8017D4C4(void);

void func_8017D468(s32 a0) {
    if ((guess_TestGameFlag(0x142) & 0xFF) != 0) {
        guess_RequestSound(0xC4D, 0);
    } else {
        guess_SetGameFlag(0x142, 1);
    }
    KR_AS(void, func_8017D4C4)(a0);
}



extern s32 D_8018CE04;
    extern u8 *D_801274C8;
    extern s32 D_8018CE90;
    extern void *D_801274CC;
    void func_8017D4C4(void) {
        D_801274C8 = &D_8018CE04;
        D_801274CC = &D_8018CE90;
    }


extern s32 D_8018CEA4;
    extern u8 *D_801274C8;
    extern s32 D_8018CF1C;
    extern void *D_801274CC;
    void func_8017D4EC(void) {
        D_801274C8 = &D_8018CEA4;
        D_801274CC = &D_8018CF1C;
    }



extern s32 D_8018CF30;
    extern u8 *D_801274C8;
    extern s32 D_8018CF94;
    extern void *D_801274CC;
    void func_8017D514(void) {
        D_801274C8 = &D_8018CF30;
        D_801274CC = &D_8018CF94;
    }


extern s32 D_8018CFA8;
    extern u8 *D_801274C8;
    extern s32 D_8018D034;
    extern void *D_801274CC;
    void func_8017D53C(void) {
        D_801274C8 = &D_8018CFA8;
        D_801274CC = &D_8018D034;
    }



extern s32 D_8018D048;
    extern u8 *D_801274C8;
    extern s32 D_8018D0AC;
    extern void *D_801274CC;
    void func_8017D564(void) {
        D_801274C8 = &D_8018D048;
        D_801274CC = &D_8018D0AC;
    }



extern s32 D_8018D0C0;
    extern u8 *D_801274C8;
    extern s32 D_8018D14C;
    extern void *D_801274CC;
    void func_8017D58C(void) {
        D_801274C8 = &D_8018D0C0;
        D_801274CC = &D_8018D14C;
    }



extern s32 D_8018D160;
    extern u8 *D_801274C8;
    extern s32 D_8018D1EC;
    extern void *D_801274CC;
    void func_8017D5B4(void) {
        D_801274C8 = &D_8018D160;
        D_801274CC = &D_8018D1EC;
    }



extern s32 D_8018D200;
    extern u8 *D_801274C8;
    extern s32 D_8018D2A0;
    extern void *D_801274CC;
    void func_8017D5DC(void) {
        D_801274C8 = &D_8018D200;
        D_801274CC = &D_8018D2A0;
    }



extern s32 D_8018D2B4;
    extern u8 *D_801274C8;
    extern s32 D_8018D32C;
    extern void *D_801274CC;
    void func_8017D604(void) {
        D_801274C8 = &D_8018D2B4;
        D_801274CC = &D_8018D32C;
    }



extern s32 D_8018D340;
    extern u8 *D_801274C8;
    extern s32 D_8018D3B8;
    extern void *D_801274CC;
    void func_8017D62C(void) {
        D_801274C8 = &D_8018D340;
        D_801274CC = &D_8018D3B8;
    }



extern s32 D_8018D3CC;
    extern u8 *D_801274C8;
    extern s32 D_8018D46C;
    extern void *D_801274CC;
    void func_8017D654(void) {
        D_801274C8 = &D_8018D3CC;
        D_801274CC = &D_8018D46C;
    }



extern s32 D_8018D480;
    extern u8 *D_801274C8;
    extern s32 D_8018D4F8;
    extern void *D_801274CC;
    void func_8017D67C(void) {
        D_801274C8 = &D_8018D480;
        D_801274CC = &D_8018D4F8;
    }



extern s32 D_8018D50C;
    extern u8 *D_801274C8;
    extern s32 D_8018D584;
    extern void *D_801274CC;
    void func_8017D6A4(void) {
        D_801274C8 = &D_8018D50C;
        D_801274CC = &D_8018D584;
    }



extern s32 D_8018D598;
    extern u8 *D_801274C8;
    extern s32 D_8018D610;
    extern void *D_801274CC;
    void func_8017D6CC(void) {
        D_801274C8 = &D_8018D598;
        D_801274CC = &D_8018D610;
    }


extern s32 guess_GetGameVarByte(s32 arg);
extern void func_800291A0(s32, s32);

#define SHARED_FN func_8017D6F4
#include "../shared/ov/cls_2a44159def9d.h"
#undef SHARED_FN


void func_8017D740(void) {
    switch (guess_GetGameVarByte(0xCC) & 0xFF) {
    case 3:
        func_800291A0(0xCC, 4);
        break;
    case 5:
        func_800291A0(0xCC, 6);
        break;
    case 7:
        func_800291A0(0xCC, 8);
        break;
    case 9:
        func_800291A0(0xCC, 0xA);
        break;
    case 11:
        func_800291A0(0xCC, 0xC);
        break;
    case 13:
        func_800291A0(0xCC, 0xE);
        break;
    case 14:
        func_800291A0(0xCC, 0xF);
        break;
    }
}


void func_8017D7E4(void) {
}

extern s32 D_8018CAA8;
    extern u8 *D_801274C8;
    extern s32 D_8018CDC8;
    extern void *D_801274CC;
    void func_8017D7EC(void) {
        D_801274C8 = &D_8018CAA8;
        D_801274CC = &D_8018CDC8;
    }


extern s32 D_8018CB84;
    extern u8 *D_801274C8;
    extern s32 D_8018CDDC;
    extern void *D_801274CC;
    void func_8017D814(void) {
        D_801274C8 = &D_8018CB84;
        D_801274CC = &D_8018CDDC;
    }


extern s32 D_8018CCC4;
    extern u8 *D_801274C8;
    extern s32 D_8018CDF0;
    extern void *D_801274CC;
    void func_8017D83C(void) {
        D_801274C8 = &D_8018CCC4;
        D_801274CC = &D_8018CDF0;
    }



extern void (*D_8018BBCC[])(void);

void func_8017D864(void *a0) {
    D_8018BBCC[((Dst *)a0)->unk15]();
}




extern void func_8017DBB4(void);
extern void func_800167B8(s32 a0);

s32 func_8017D8A0(s32 a0) {
    func_8017DBB4();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017D8E4
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_8018BBD4[])(void);

void func_8017D908(void *a0) {
    D_8018BBD4[((Dst *)a0)->unk15]();
}


extern void func_800D1E28(void);
extern s32 func_80183F7C(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);

s32 func_8017D944(u8 *a0) {
    if (--(((Dst *)a0)->unk28) == -1) {
        func_800D1E28();
        if (func_80183F7C() != 0) {
            guess_RequestSound(0x1C, 0);
            func_8001BFD0();
            guess_RequestSound(0x1D, 0);
            func_800D0C48(1);
        }
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}



extern void (*D_8018BBE0[])(void);

void func_8017D9D0(void *a0) {
    D_8018BBE0[((Dst *)a0)->unk15]();
}




#define SHARED_FN func_8017DA0C
#include "../shared/ov/cls_3a9d33bce73d.h"
#undef SHARED_FN



extern void (*D_8018BBEC[])(void);

void func_8017DA9C(void *a0) {
    D_8018BBEC[((Dst *)a0)->unk15]();
}




extern void func_8017DBDC(void);

s32 func_8017DAD8(s32 a0) {
    func_8017DBDC();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017DB18
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017DB94
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017DBB4(void) {

    extern s32 D_8018BBF8(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018BBF8, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017DBDC(void) {

    extern s32 D_8018BC04(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018BC04, 0x1000000);
}



void func_8017DC04(void) {
    extern s16 D_801274E8;
    extern s16 D_8018BC18;

    *(Blk8_8017DC54 *)&D_801274E8 = *(Blk8_8017DC54 *)&D_8018BC18;
    func_8017DD44();
}


void func_8017DC54(void) {
    extern s16 D_801274E8;
    extern s16 D_8018BC20;

    *(Blk8_8017DC54 *)&D_801274E8 = *(Blk8_8017DC54 *)&D_8018BC20;
    func_8017DD44();
}



void func_8017DCA4(void) {
    extern s16 D_801274E8;
    extern s16 D_8018BC28;

    *(Blk8_8017DC54 *)&D_801274E8 = *(Blk8_8017DC54 *)&D_8018BC28;
    func_8017DD44();
}


extern s16 D_801274E8;
extern s16 D_8018BC30;

void func_8017DCF4(void) {
    *(Blk8_8017DCF4 *)&D_801274E8 = *(Blk8_8017DCF4 *)&D_8018BC30;
    func_8017DD44();
}


void func_8017DD44(void) {

    extern void func_8017DDE4(void *a0);
    extern void guess_SetMainCameraHandler(s32 a, s32 b);
    extern void func_8012A094(Unkstruct_80126948 *a0);
    extern s32 D_80126954;
    extern s32 D_80126950;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x238;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DDE4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DDE4(((u8 *)guess_g_MainCamera));
}



extern void (*D_8018BC38[])(void);

void func_8017DDE4(void *a0) {
    D_8018BC38[((Unkstruct_80126948 *)a0)->unk4]();
}


extern void func_8017DE40(s32 param_1);
    void func_8017DE20(void) {
        KR_AS(void, func_8017DE40)();
    }



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_8018BC3C[];
extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern s16 D_80126942;
extern s16 D_80126944;
extern s16 D_801274E8;
extern s16 D_801274EC;

void func_8017DE40(s32 param_1)
{
    s32 p1;
    s16 *p0;
    MTX_8017DE40 m1;
    SVECTOR svec_in;
    s16 vec[3];
    u8 t;

    p1 = param_1;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (*(u8 *)(p1 + 5) + 1) & 1;
        *(u8 *)(p1 + 5) = t;
        *(s32 *)(p1 + 0x14) = D_8018BC3C[t];
    }

    *(s32 *)(p1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(p1 + 0x8),  (s32)*(s16 *)(p1 + 0xC),  4);
    *(s32 *)(p1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(p1 + 0x10), (s32)*(s16 *)(p1 + 0x14), 4);
    *(s16 *)(p1 + 0x18) = func_80012ABC((s32)*(s16 *)(p1 + 0x18), (s32)*(s16 *)(p1 + 0x20), 4);
    *(s16 *)(p1 + 0x1A) = func_80012ABC((s32)*(s16 *)(p1 + 0x1A), (s32)*(s16 *)(p1 + 0x22), 4);
    *(s16 *)(p1 + 0x1C) = func_80012ABC((s32)*(s16 *)(p1 + 0x1C), (s32)*(s16 *)(p1 + 0x24), 4);
    *(s16 *)(p1 + 0x28) = guess_EaseToward((s32)*(s16 *)(p1 + 0x28), (s32)*(s16 *)(p1 + 0x2E), 0x10);
    *(s16 *)(p1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(p1 + 0x2A), (s32)*(s16 *)(p1 + 0x30), 0x10);
    *(s16 *)(p1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(p1 + 0x2C), (s32)*(s16 *)(p1 + 0x32), 0x10);

    if ((s32)guess_g_CameraFollowPos < (s32)D_801274E8 - 0x280) {
        vec[0] = (s32)D_801274E8 - 0x280;
    } else if ((s32)D_801274E8 + 0x280 < (s32)guess_g_CameraFollowPos) {
        vec[0] = (s32)D_801274E8 + 0x280;
    } else {
        vec[0] = guess_g_CameraFollowPos;
    }

    if ((s32)D_80126944 < (s32)D_801274EC - 0x280) {
        vec[2] = (s32)D_801274EC - 0x280;
    } else if ((s32)D_801274EC + 0x280 < (s32)D_80126944) {
        vec[2] = (s32)D_801274EC + 0x280;
    } else {
        vec[2] = D_80126944;
    }

    p0 = &D_80126942;
    *(s32 *)(p1 + 0x48) = *(s16 *)(p1 + 0x28) + vec[0];
    *(s32 *)(p1 + 0x4C) = *(s16 *)(p1 + 0x2A) + *p0;
    *(s32 *)(p1 + 0x50) = *(s16 *)(p1 + 0x2C) + vec[2];
    RotMatrixZYX(p1 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(p1 + 0x28) + vec[0];
    m1.t[1] = *(s16 *)(p1 + 0x2A) + *p0;
    m1.t[2] = *(s16 *)(p1 + 0x2C) + vec[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(p1 + 0x10);
    guess_RotTransSVWithMatrix((s32)&m1, (s32)&svec_in, (s32)vec);

    *(s32 *)(p1 + 0x3C) = vec[0];
    *(s32 *)(p1 + 0x40) = vec[1];
    *(s32 *)(p1 + 0x44) = vec[2];
}


extern void (*D_8018BD14[])(void);

void func_8017E0B4(void *a0) {
    D_8018BD14[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x2C) |= 0x10;
    }
}


#include "common.h"

extern s32 func_8017EF1C(s32 a0);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143970(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 rcos(s32 a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

extern u16 D_801274E4[];
extern u8 D_8018BC50[];
extern u8 D_8018BC84[];
extern short D_801BB024;

void func_8017E124(s32 a0)
{
    s32 s0;
    s32 v0;
    s32 v1;

    if (func_8017EF1C(a0) == 0) {
        D_801274E4[0] |= 1;
        return;
    }
    s0 = a0;

    if (guess_InitActorModel(s0, (s32)D_8018BC50) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)D_8018BC84;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = 0xFFFBDFDD;
    *(s16 *)(s0 + 0xDE) = 0;
    ((Unkstruct_801202A0 *)s0)->unkC4 |= 1;
    func_80143970(s0);
    guess_StartActorSequence(s0, &D_801BB024);

    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
    v0 = rcos(0x380);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_WIDTH(s16, v1, 0x1C) = v0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = v0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = v0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 8;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)s0)->unk86.u = 1;
    guess_UpdateActorModelMatrix(s0);
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 rcos(s32 a0);

void func_8017E218(s32 s0) {
  s32 v0;
  s32 v1;

  if (guess_TickWaitTimer(s0) != 0) {
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v1 = *(u16 *)(v0 + 0x2C);
    v1 &= 0xFFEF;
    *(s16 *)(v0 + 0x2C) = v1;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
  } else {
    s32 a0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    a0 = (a0 << 10) >> 3;
    v0 = rcos(a0);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(s16 *)(v1 + 0x1C) = v0;
    *(s16 *)(v1 + 0x1A) = v0;
    *(s16 *)(v1 + 0x18) = v0;
  }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern short D_801BB024;
    void func_8017E294(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801BB024);
    }


extern s32 func_8017EE50(s32 arg0);

void func_8017E2C0(s32 a0) {
    if (func_8017EE50(a0) <= 0x10000) {
        *(s16 *)(a0 + 0x2) = 4;
    }
}


extern u8 D_801BB034;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017E2FC(a0)
s32 a0;
{
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    guess_StartActorSequence(a0, &D_801BB034);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x17;
}



extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    void func_8017E33C(void *a0) {
        if (guess_TickWaitTimer((s32)a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x6;
        }
    }


extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8017EA04(s32);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801BB0FC;

void func_8017E370(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x7;
    guess_ClearVelocityAndSetGravity(s0);
    ((void (*)(void *))func_8017EA04)((void *)s0);
    guess_StartActorSequence(s0, (void *)&D_801BB0FC);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x23;
}


extern s32 func_8017EA48(s32);
extern void func_8017EC90(s32 a0, s32 a1);
extern s32 func_8017E83C(s32 a0);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8017EA04(s32);

void func_8017E3C0(void *a0) {
    s32 s0 = (s32)a0;
    s32 v1_addr;
    u16 v0_val;

    v1_addr = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0_val = ((Unkstruct_8001C9D0 *)v1_addr)->head.unk10.w.unk12.u;
    ((Unkstruct_8001C9D0 *)v1_addr)->head.unk10.w.unk12.u = (u16)(v0_val - 0x71);

    if (((s32 (*)(void *))func_8017EA48)((void *)s0) == 1) {
        func_8017EC90(s0, 2);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x23;
    } else {
        func_8017E83C(s0);
        if (((Unkstruct_801202A0 *)s0)->unk72 & 0x4000) {
            if (func_8012E778(s0, 0x8C00B4) == 1) {
                guess_RequestSound(0x662, 0);
            }
        }
        if (guess_TickWaitTimer(s0) != 0) {
            ((void (*)(void *))func_8017EA04)((void *)s0);
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x23;
        }
    }
}


void func_8017E47C(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
        s32 t = ((Unkstruct_801202A0 *)a0)->unk20.val;
        u16 var = ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.u;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_8017E0B4.unk104 = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_8017E0B4.unk100 = var;
    } else {
        s32 t = ((Unkstruct_801202A0 *)a0)->unk20.val;
        u16 var = ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.u;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_8017E0B4.unk104 = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_8017E0B4.unk102 = var;
    }
}



// @class: structural (STRENGTH/mflo!=lw -> MATCH)
// @unstuck(P36): none - MATCH (41 ins), match_one + rtu_match.
// Three levers, in the order they mattered:
//  1) The `mult` sitting in BOTH branch arms is a dbr DELAY-SLOT STEAL from the
//     join block, not two multiplies in the source. The C selects the
//     MULTIPLICAND in the arms (`m`), and multiplies ONCE after the join.
//     That also makes the product a LOCAL allocno, so local-alloc coalesces
//     expand_divmod's `copy_to_mode_reg` temp away -> no `move v0,a0`, and the
//     bgez/addiu/shift all run in-place on $v0 (this was the whole 8-22 residual).
//  2) `srl` (not `sra`) for the /0x1000: the quotient's ONLY use must be a
//     narrowing store, i.e. hold it in an `s16 t`. combine's force_to_mode then
//     rewrites ASHIFTRT->LSHIFTRT because the high bits are discarded. Storing
//     `v / 0x1000` inline (2 SImode uses) keeps `sra`.
//  3) `m` must be `s32`, not `s16` - a narrow local costs lhu+sll+sra (loose
//     typing); the s32 local keeps the plain `lh`.
//  4) `p` and `q` are two SEPARATE variables so the reloaded 0x20 pointer lands
//     in $a0 rather than re-using $v1.

extern s32 rsin(s32 a0);

void func_8017E4C8(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_8017E0B4.unk100;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_8017E0B4.unk102;
    }
    p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    t = (v * m) / 0x1000;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1C.s = t;
    ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.s = t;
    q = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s <= 0) {
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1C.s = 1;
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s = 1;
    }
}


#define SHARED_FN func_8017E56C
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_8017E57C(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_8017E0B4.unk104 != 0) {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(p + 0x1C) = 0x1000;
            *(s16 *)(p + 0x18) = 0x1000;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_8017E0B4.unk104 = 0;
        } else {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            h = CAST_SIGN(u16, param_1, 0x100);
            *(s16 *)(p + 0x1C) = h;
            *(s16 *)(p + 0x18) = h;
        }
        a = param_1;
        *(s16 *)(a + 0x5C) |= 1;
        *(s16 *)(a + 0x60) = 0;
        q = *(s32 *)(a + 0x20);
        *(s16 *)(a + 0x62) = *(u16 *)(q + 0x12) + 0x800;
        *(s16 *)(a + 0x5E) = 1;
        ((void (*)(s32, s32))func_80131E00)(a, 1);
    } else {
        a = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        x = *(s16 *)(a + 0x18);
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC03_007_8017E0B4.unk100 - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}


extern u8 D_801BB2BC[];
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017E654(s32 param_1) {
    s32 ptr;
    s32 ret;
    s32 k;

    ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
    *(u16 *)(ptr + 0x10) = 0;
    guess_StartActorSequence(param_1, D_801BB2BC);
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ret = guess_DistSqToPlayer(param_1);
    k = 0x52B;
    if (!(0x8FFF < ret)) {
        k = 0x52A;
    }
    guess_RequestSound(k, 0);
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80130D48(Unkstruct_801202A0 *a0);
extern void func_8017EE20(s32 arg0);

void func_8017E6C0(s32 param_1) {
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0xC) {
        *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x4) ^= 0x80000000;
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        func_80130D48(param_1);
        func_8017EE20(param_1);
    }
}


















void func_8017E730(void *a0)
{
  *((short *) (((char *) a0) + 0x2)) = 0x6;
  *((unsigned short *) (((char *) a0) + 0x5c)) = 0xaa10;
  *((short *) (((char *) a0) + 0xfe)) = 0;
}

void func_8017E748(void *arg0) {
}

extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8018732C(s32 a0, u16 *a1, s16 a2);

void func_8017E750(s32 a0) {
    s16 sp[3];
    u16 t;

    t = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (t == 0x23) {
        ((Unkstruct_801202A0 *)a0)->unkFE.u = 1;
        guess_RequestSound(0xAA1, 0);
    } else if (t == 0x24) {
        sp[2] = 0;
        sp[0] = 0;
        sp[1] = -8;
        func_8018732C(a0, (u16 *)sp, 0xB);
    }
}



/* func_8017E7B4 — light/colour ramp-up on the entity's attached prim block.
 *
 * If the s16 flag at 0xFE is set, bump the three u16 colour words at
 * 0x18/0x1A/0x1C of the block pointed to by the word at 0x20 by 0x40 each,
 * then clamp all three to 0x1800 once the first one reaches it.
 *
 * Widths pinned off the target: `lh` at 0xFE and at 0x18 (the signed compare),
 * `lhu` for the three read-modify-writes, `sh` for every store.  The pointer at
 * 0x20 is re-loaded before each RMW (the `sh` stores may alias it), which is
 * exactly what writing the deref inline gives.
 */
#define SHARED_FN func_8017E7B4
#include "../shared/ov/cls_04352458e8b4.h"
#undef SHARED_FN


#include "common.h"

/* Declarations per decl_prior / TU house style (ov_SC03_007_jr_8017AE2C.c):
   - func_8012CBA4 is declared void(s32) elsewhere in this TU (line 5964) and called
     through a function-pointer cast to recover the s32 return value (line 5967 style).
   - func_8012B0B4 / func_8012B6D4 match the TU's existing declarations verbatim
     (lines 5904 / 5923).
   - func_8012ADE4, func_8012BC60, func_8012CEB0, func_8017EC90 are not declared
     anywhere in this TU; use the fleet-modal signatures from decl_prior. */
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32  func_8012BC60(void *a0, void *a1);
extern s32  func_8012B6D4(s16 *a0, s16 *a1);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32  func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void func_8017EC90(s32 a0, s32 a1);


s32 func_8017E83C(s32 arg0) {
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    s32 ret;
    s32 v;
    u8 *p;
    s32 i;
    s32 d;
    u16 px, pz;
    SVEC_E83C in;
    SVEC_E83C out;
    SVEC_E83C buf;
    unsigned int *bp;

    ret = 1;
    v = ((s32 (*)(s32))func_8012CBA4)(arg0);
    if (v == 0) {
        func_8012ADE4((u8 *)arg0);
        func_8017EC90(arg0, 2);
        ret = 0;
    } else if ((v & 0xC000) != 0) {
        if ((v & 0x2000) == 0) {
            func_8012ADE4((u8 *)arg0);
        }
        func_8017EC90(arg0, 2);
        ret = 0;
    }

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (((Unkstruct_801202A0 *)p)->unk0 != 0 && ((Unkstruct_801202A0 *)p)->unk58.s != 0 && arg0 != (s32)p) {
            if (func_8012BC60((void *)(arg0 + 4), (void *)(p + 4)) < 0x1000) {
                bp = (unsigned int *)&buf;
                func_8012B0B4(bp, func_8012B6D4((s16 *)(arg0 + 4), (s16 *)(p + 4)), 0x41);
                d = *(s32 *)&buf;
                px = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                out.vx = px;
                out.vy = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                pz = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                out.vz = pz;
                out.vx = px + d;
                out.vz = pz + (d >> 16);
                in.vx = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3A.u;
                in.vy = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3E.u;
                in.vz = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk42.u;
                if ((func_8012CEB0(&in, &out, 0) & 0x2000) == 0) {
                    func_8012ADE4((u8 *)arg0);
                    goto done;
                }
                ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = out.vx;
                ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = out.vy;
                ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = out.vz;
                break;
            }
        }
    }
done:
    return ret;
}


extern void func_8017EC90(s32 a0, s32 a1);

s32 func_8017EA04(s32 arg0) {
    if (*(s16 *)(arg0 + 0xAA) > 0) {
        func_8017EC90(arg0, 4);
        return 0;
    }
    func_8017EC90(arg0, 0);
    return 1;
}


#include "common.h"

/*
 * func_8017EA48 — build a Y-rotated GTE matrix from the actor's yaw, rotate two
 * canned SVECTORs (D_8018BD34[0..1]) into world space and feed them to the
 * collision probe func_80135888 / func_8012DF34.
 *
 * Frame 0x70:
 *   sp+0x10  MTX mtx        (0x20 bytes, copy of D_800AE620)
 *   sp+0x30  SV4 v0         (RotTransSV out #1)
 *   sp+0x38  SV4 v1         (RotTransSV out #2)
 *   sp+0x40  SV4 c0         (copy of v0 -> func_80135888 arg2)
 *   sp+0x48  SV4 c1         (copy of v1 -> func_80135888 arg3)
 *   sp+0x50  SV4 buf        (RotTransSV scratch arg2)
 */

#ifndef gte_SetRotMatrix
#endif
#ifndef gte_SetTransMatrix
#endif

/* bodies identical to engine_types.h's MTX / SV4; per-function names per the
 * *_<addr> house convention (law 8: same name => same body, else a new name). */

extern MTX_8017EA48 D_800AE620;
extern SVECTOR D_8018BD34[];
/* §-note: declared as a 1-element array so its load carries MEM_IN_STRUCT_P and is
 * therefore killed by every `nonscalar` write (cse.c note_mem_written/invalidate_memory),
 * which is what produces the target's re-load of the pointer before each `sh`. */
extern s32 D_801270C8[];
extern s16 D_80126B98;
extern s16 D_80126B9A;

extern void RotMatrixY(s32 a0, void *a1);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 func_8017EF68(void);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8012DF34(Unkstruct_801202A0 *a0, s32 a1, s32 a2);

s32 func_8017EA48(s32 param_1)
{
    MTX_8017EA48 mtx;   /* sp+0x10 */
    SVECTOR v0;    /* sp+0x30 */
    SVECTOR v1;    /* sp+0x38 */
    SVECTOR c0;    /* sp+0x40 */
    SVECTOR c1;    /* sp+0x48 */
    SVECTOR buf;   /* sp+0x50 */
    s32 ret;
    s32 r;

    ret = 0;

    mtx = D_800AE620;
    RotMatrixY(CAST_WIDTH(s16, param_1, 0xDC), &mtx);
    gte_SetRotMatrix(&mtx);
    gte_SetTransMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34));

    RotTransSV(&D_8018BD34[0], &v0, &buf);
    RotTransSV(&D_8018BD34[1], &v1, &buf);

    r = func_8017EF68();
    if (r == 1) {
        if ((*(u16 *)(D_801270C8[0] + 0x5C) & 0x8000) != 0) {
            if (*(u16 *)(D_801270C8[0] + 0x5E) != r) {
                c0 = v0;
                c1 = v1;
                if (func_80135888(*(s32 *)(D_801270C8[0] + 0x20),
                                  *(s32 *)(D_801270C8[0] + 0x58),
                                  (s32)&c0, (s32)&c1) != 0) {
                    *(u16 *)(D_801270C8[0] + 0x5C) |= 1;
                    *(s16 *)(D_801270C8[0] + 0x60) = 0xD;
                    *(u16 *)(D_801270C8[0] + 0x62) = CAST_WIDTH(u16, param_1, 0xDC);
                    ret = 1;
                    *(s16 *)(D_801270C8[0] + 0x5E) = 1;
                }
            }
        }
    }

    if (func_8012DF34(param_1, (s32)&v0, (s32)&v1) == 1) {
        s32 yaw;

        ret = 1;
        yaw = CAST_WIDTH(u16, param_1, 0xDC);
        D_80126B98 = 0xD;
        D_80126B9A = yaw;
    }

    return ret;
}




extern MTX_8017EA48 D_800AE620;
extern s32 rand(void);
extern s32 func_8017EEA4(s32 a0);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_8017EC90(a0, a1)
s32 a0;
s32 a1;
{
    register s32 a0v __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus7) wall:expand-hardreg-var
    register s32 a1v __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus7) wall:expand-hardreg-var
    register s32 p __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B tus7) wall:expand-hardreg-var
    s32 vec[3];
    MTX_8017EA48 m;
    s32 d;
    s32 angle;
    s32 idx;

    p = a0v;
    idx = a1v;

    vec[2] = (s32)0xFFFC0000;
    vec[1] = 0;
    vec[0] = 0;

    switch (idx) {
    default:
        goto join;
    case 0:
        if (rand() & 1) {
            goto join;
        }
        /* fallthrough */
    case 1:
        ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.i.lo.s = func_8017EEA4(p);
        goto join;
    case 2:
        d = rand() % 80;
        angle = ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.i.lo.s;
        if ((rand() & 1) == 0) {
            s32 t = angle + 0x800;
            ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.i.lo.s = t - d;
        } else {
            s32 t = angle + 0x800;
            ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.i.lo.s = t + d;
        }
        break;
    case 3:
        ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.i.lo.s = rand() % 4096;
        break;
    case 4:
        ((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.i.lo.s = (func_8017EEA4(p) + 0x800) & 0xFFF;
        break;
    }
join:
    m = D_800AE620;
    RotMatrixY(((Unkstruct_801202A0 *)p)->blkDC.f.unkDC.i.lo.s, &m);
    ApplyMatrixLV((s32)&m, (s32)&vec, p + 0x10);
}


extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

#define SHARED_FN func_8017EE20
#include "../shared/ov/cls_8c68163eff80.h"
#undef SHARED_FN


extern s32  func_8012BC60(void *a0, void *a1);
extern s32  func_8017EF68(void);
extern s32 D_801270C8[];
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);

s32 func_8017EE50(s32 arg0)
{
    s32 r; if (func_8017EF68() != 1) {
        r = guess_DistSqToPlayer(arg0);
    } else {
        r = func_8012BC60((void *)(arg0 + 4), (void *)(D_801270C8[0] + 4));
    } return r;
}


extern s32  func_8017EF68(void);
extern s32 D_801270C8[];
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 func_8012B864(Unkstruct_801202A0 *a0);

s32 func_8017EEA4(s32 a0) {
    s16 buf[3]; s32 r;

    if (func_8017EF68() != 1) {
        r = func_8012B864(a0);
    } else {
        buf[0] = *(u16 *)(D_801270C8[0] + 0x6);
        buf[1] = *(u16 *)(D_801270C8[0] + 0xA);
        buf[2] = *(u16 *)(D_801270C8[0] + 0xE);
        r = guess_YawToPoint((void *)(a0 + 4), buf);
    } return r;
}


extern s32 guess_GetGameVarByte(s32 arg);

s32 func_8017EF1C(s32 a0) {
    u8 v1;

    v1 = guess_GetGameVarByte(0xCC);
    if (v1 == 10) {
        return 1;
    }
    if (v1 == 12) {
        return 1;
    }
    if (v1 != 11) {
        return v1 == 13;
    }
    return 1;
}


extern s32 D_801270C8[];

s32 func_8017EF68(void)
{
    if (D_801270C8[0] != 0) {
        return *(s16 *)(D_801270C8[0] + 0x76) > 0;
    }
    return 0;
}



extern void (*D_8018BEF0[])(void);

void func_8017EF98(void *a0) {
    D_8018BEF0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 func_80180454(s32 a0);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143970(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

extern u16 D_801274E4[];
extern u8 D_8018BD54[];
extern u8 D_8018BE58[];
extern u8 D_801BE488[];

void func_8017EFD4(s32 a0)
{
    s32 s0;
    s32 v0;
    s32 v1;

    if (func_80180454(a0) == 0) {
        D_801274E4[0] |= 1;
        return;
    }
    s0 = a0;

    if (guess_InitActorModel(s0, (s32)D_8018BD54) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)D_8018BE58;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = -0xA9;
    func_80143970(s0);
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_007_8017EF98.unkE0 = 0;
    guess_StartActorSequence(s0, D_801BE488);

    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;

    ((Unkstruct_801202A0 *)s0)->unk1C.s = 8;
    v0 = rcos(0x380);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_WIDTH(s16, v1, 0x1C) = v0;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = v0;
    v0 = rsin(0x380);

    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = v0 * 2 + 0x1000;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)s0)->unk86.u = 1;
    guess_UpdateActorModelMatrix(s0);
}


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_8017F0C8(s32 s0) {
  s32 v0;
  s32 v1;

  if (guess_TickWaitTimer(s0) != 0) {
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v1 = *(u16 *)(v0 + 0x2C);
    v1 &= 0xFFEF;
    *(s16 *)(v0 + 0x2C) = v1;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
  } else {
    s32 a0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    a0 = (a0 << 10) >> 3;
    v0 = rcos(a0);
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(s16 *)(v1 + 0x1C) = v0;
    *(s16 *)(v1 + 0x18) = v0;
    a0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    a0 = (a0 << 10) >> 3;
    v0 = rsin(a0);
    v0 = v0 << 1;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0 += 0x1000;
    *(s16 *)(v1 + 0x1A) = v0;
  }
}


extern s32 rand(void);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801BE488[];

void func_8017F164(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA10;
    guess_StartActorSequence(param_1, D_801BE488);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = rand() % 10 + 0x18;
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_007_8017EF98.unkE0 == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_007_8017EF98.unkE0 = 0;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u += 0x30;
}


extern s32 func_801802A4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_8017F1F8(s32 a0) {
    s32 p;

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) + 0x40;
    if (func_801802A4(a0) != 1) {
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
        }
    }
}


extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801BE488[];

void func_8017F258(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    guess_ClearVelocityAndSetGravity(s0);
    guess_SetForwardVelocity(s0, 0xFFFE8000);
    guess_StartActorSequence(s0, D_801BE488);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x96;
    *(u16 *)((s32)a0 + 0xE6) = 0;
}


extern s32 func_801802A4(s32 a0);
extern s32 func_80180064(s32 arg0, s32 arg1);
extern void func_8018022C(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern u8 D_800D3918[];

void func_8017F2B4(s32 a0) {
    s32 s0 = a0;
    s32 v;
    s32 v1;

    if (func_801802A4(s0) != 1) {
        v1 = func_80180064(s0, D_800D3918);
        if (v1 != 0) {
            if (v1 == -1) {
                func_8018022C(s0);
                return;
            }
            if (guess_TickWaitTimer(s0) == 0) {
                return;
            }
        }
        *(u16 *)(s0 + 2) = 2;
    }
}


extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801BE580;

void func_8017F334(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    guess_ClearVelocityAndSetGravity(s0);
    guess_StartActorSequence(s0, (void *)&D_801BE580);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x24;
}


extern s32 func_8018033C(s32 a0, s32 a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80180064(s32 arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_80180388(s32);
extern u8 D_800D3918[];

void func_8017F37C(s32 a0) {
    s32 s0;
    s32 v0;
    s32 v1;

    v0 = func_8018033C(a0, 8);
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(v1 + 0x12) = *(u16 *)(v1 + 0x12) + v0;
    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x19) {
        guess_SetForwardVelocity(a0, 0xFFFC0000);
        func_80180064(a0, D_800D3918);
    }
    if (guess_TickWaitTimer(a0) != 0 || ((s32 (*)(s32))func_80180388)(a0) < 0x2001) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
    }
}



















void func_8017F414(void *a0)
{
  s32 v1 = *((s32 *) (((s32) a0) + 0x20));
  int new_var;
  *((s16 *) (((s32) a0) + 0x2)) = 0x9;
  *((s16 *) (((s32) a0) + 0x5C)) = 0;
  *((s16 *) (((s32) a0) + (new_var = 0x34))) = 0;
  *((s32 *) (((s32) a0) + 0x1C)) = 0x8;
  *((s16 *) (((s32) v1) + 0x2C)) |= 0x10;
}



extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern void func_8017FE04(s32 a0);

void func_8017F444(s32 param_1)
{
    s32 iVar3;
    s32 uVar1;
    s32 sVar2;
    u16 sp10[3];

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1E;
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
                *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) | 0x80000000;
            CAST_WIDTH(s16, param_1, 0xE4) = 3;
        } else {
            uVar1 = rsin((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            iVar3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(iVar3 + 0x1C) = uVar1;
            *(s16 *)(iVar3 + 0x18) = uVar1;
            sVar2 = rcos((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = sVar2 * 2 + 0x1000;
        }
        break;
    case 1:
        uVar1 = CAST_WIDTH(u16, param_1, 0xE4) - 1;
        CAST_WIDTH(u16, param_1, 0xE4) = uVar1;
        if ((s16)uVar1 == 0) {
            sp10[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
            sp10[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x38;
            sp10[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
            {
                Unkstruct_801202A0 *e;
                s32 q;

                e = func_80143BDC(sp10);
                if (e != 0) {
                    q = e->unkCC.val;
                    if (q != 0) {
                        *(s16 *)(q + 0x1A) = 0x5000;
                        *(s16 *)(q + 0x18) = 0x5000;
                    }
                }
            }
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
        }
        /* fallthrough */
    case 2:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 3;
            *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
                *(u32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) & 0x7FFFFFFF;
            func_8017FE04(param_1);
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA10;
        }
        break;
    case 3:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u & 0xFFEF;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xA;
        } else {
            sVar2 = rcos((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            iVar3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(iVar3 + 0x1C) = sVar2;
            *(s16 *)(iVar3 + 0x18) = sVar2;
            uVar1 = rsin((((Unkstruct_801202A0 *)param_1)->unk1C.s << 10) >> 3);
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = uVar1 * 2 + 0x1000;
        }
        break;
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern u8 D_801BE658[];

void func_8017F658(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    guess_ClearVelocityAndSetGravity(s0);
    guess_StartActorSequence(s0, (void *)D_801BE658);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1A;
    guess_ClearVelocityAndSetGravity(s0);
}


extern s32 func_8018033C(s32 a0, s32 a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80180064(s32 arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_80180388(s32);
extern u8 D_800D3918[];

void func_8017F6A8(s32 param_1) {
    s32 v0;
    s32 v1;

    v0 = func_8018033C(param_1, 8);
    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    *(u16 *)(v1 + 0x12) = *(u16 *)(v1 + 0x12) + v0;
    guess_SetForwardVelocity(param_1, 0xFFFC0000);
    v0 = func_80180064(param_1, D_800D3918);
    if (v0 == 2) {
        v0 = 0xC;
    } else {
        v0 = guess_TickWaitTimer(param_1);
        if (v0 != 0) {
            v0 = ((s32 (*)(s32))func_80180388)(param_1);
            v0 = (v0 < 0x7001);
            if (v0)
                v0 = 0xC;
            else
                v0 = 2;
        } else {
            v0 = ((s32 (*)(s32))func_80180388)(param_1);
            if (v0 < 0x3801)
                v0 = 0xC;
            else
                return;
        }
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = v0;
}


extern s32 D_801BE730;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017F750(param_1)
s32 param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 13;
    guess_StartActorSequence(param_1, (void *)&D_801BE730);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x5a;
    CAST_WIDTH(u16, param_1, 0xdc) = 0;
}


extern s32 func_8018033C(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8017FC6C(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_8017F794(s32 a0) {
    s32 s0;
    s32 v0;
    s32 v1;
    s32 t;

    s0 = a0;
    if (((Unkstruct_801202A0 *)s0)->unk1C.s > 0x15) {
        v0 = func_8018033C(s0, 8);
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u + v0;
    }
    t = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    if ((t == 0x15 && (guess_RequestSound(0x522, 0), ((Unkstruct_801202A0 *)s0)->unk1C.s == t)) ||
        ((Unkstruct_801202A0 *)s0)->unk1C.s == 0xB || ((Unkstruct_801202A0 *)s0)->unk1C.s == 1) {
        func_8017FC6C(s0);
    }
    if (guess_TickWaitTimer(s0) != 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
    }
}


extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801BE580;

void func_8017F850(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xF;
    guess_UpdateActorModelMatrix(s0);
    guess_ClearVelocityAndSetGravity(s0);
    guess_SetForwardVelocity(s0, 0xFFFD0000);
    guess_StartActorSequence(s0, (void *)&D_801BE580);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1A;
}


extern s32 D_801BE580;
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_80180064(s32 a0, s32 a1);
extern u8 D_800D3918[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017F8AC(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unkAA <= 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    } else {
        if (guess_TickWaitTimer(a0) != 0) {
            guess_StartActorSequence(a0, (void *)&D_801BE580);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1A;
        }
        func_80180064(a0, (s32)D_800D3918);
    }
}


void func_8017F920(s32 param_1) {
    s32 p;
    s32 q;
    u16 h;

    p = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    h = ((Unkstruct_8001C9D0 *)p)->head.unk2C.u;
    if (h & 0x10) {
        ((Unkstruct_8001C9D0 *)p)->head.unk2C.u = h & 0xFFEF;
        q = ((Unkstruct_801202A0 *)param_1)->unk20.val;
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1C.s = 0x1000;
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk1A.s = 0x1000;
        ((Unkstruct_8001C9D0 *)q)->head.unk18.w.unk18.s = 0x1000;
    }
}


extern s32 func_8012B864(Unkstruct_801202A0 *a0);

void func_8017F95C(s32 a0) {
    s32 ret;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
    ret = func_8012B864(a0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = (ret + 0x800) & 0xFFF;
}


extern u8 D_8018BF30[];
extern u8 D_8018BF3C[];
extern u8 D_801BEC20[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_8017F99C(s32 param_1) {
    s32 s0 = param_1;
    s32 v0;
    s32 t1;
    s32 t2;
    s32 t3;

    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u & 0xFFFE;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)s0)->unk5C.h.unk62 + 0x800) & 0xFFF;

    t1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_WIDTH(u16, t1, 0x14) = 0;
    ((Unkstruct_8001C9D0 *)t1)->head.unk10.w.unk10.u = 0;
    guess_ClearVelocityAndSetGravity(s0);

    ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
    ((Unkstruct_801202A0 *)s0)->unkC3 = 0;
    ((Unkstruct_801202A0 *)s0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;

    t2 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)t2)->head.unk2C.u = ((Unkstruct_8001C9D0 *)t2)->head.unk2C.u & 0xFFEF;

    t3 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_WIDTH(u16, t3, 0x1C) = 0x1000;
    ((Unkstruct_8001C9D0 *)t3)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_8001C9D0 *)t3)->head.unk18.w.unk18.u = 0x1000;

    if (CAST_WIDTH(u16, s0, 0x5E) == 9 || CAST_WIDTH(u16, s0, 0x5E) == 0x1C) {
        guess_SetLocalVelocity(s0, (s32)D_8018BF30);
        v0 = 0xCC;
    } else {
        guess_SetLocalVelocity(s0, (s32)D_8018BF3C);
        v0 = 0x100;
    }
    *(u16 *)(s0 + 0xDE) = v0;

    guess_StartActorSequence(s0, (void *)D_801BEC20);
}


extern s32 func_8012DBD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_8012CC64(s32 a0, s32 a1);
extern u8 D_8018BF48[];
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_8017FA84(void *a0) {
    s32 p;

    func_8012DBD0((s32)a0, 0xA, ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.s + 0x800, 0x1D);

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u - ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.hi.u;

    ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
    if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x29) {
        func_80131E00(a0, 0xD);
    } else if ((((s32 (*)(s32, s32))func_8012CC64)((s32)a0, (s32)&D_8018BF48) & 0x2000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_007_8017EF98.unkE0 = 1;
    }
}


void func_8017FB40(s32 param_1)
{
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern u8 D_801BEC20[];

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = CAST_SIGN(s16, param_1, 0xA) - 0x3C;
    guess_StartActorSequence(param_1, (void *)D_801BEC20);
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern void func_80130D48(Unkstruct_801202A0 *a0);
extern void func_8018022C(s32 a0);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);

void func_8017FBA0(s32 a0) {
    s32 v0;
    s32 v1;
    u16 sp10[3];

    v0 = guess_TickWaitTimer(a0);
    if (v0 != 0) {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        func_80143BDC(sp10);
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;
        func_80130D48(a0);
        func_8018022C(a0);
    } else {
        v0 = rsin((((Unkstruct_801202A0 *)a0)->unk1C.s << 10) >> 4);
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(s16 *)(v1 + 0x1C) = v0;
        *(s16 *)(v1 + 0x1A) = v0;
        v0 = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s << 10) >> 4);
        v0 = (v0 << 2) + 0x1000;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(s16 *)(v1 + 0x18) = v0;
    }
}


#include "common.h"


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_8018BE48[];
extern u8 D_8018BE50[];
extern void RotTransSV(void *a0, void *a1, void *a2);


extern u8 *func_8017FD6C(s32 a0, s32 a1, s32 a2);

void func_8017FC6C(s32 s2)
{
    SVECTOR sv0;   /* sp+0x10 */
    SVECTOR sv1;   /* sp+0x18 */
    s32 flag;       /* sp+0x20 */

    gte_SetRotMatrix(((Unkstruct_801202A0 *)s2)->unk20.p + 0x34);
    gte_SetTransMatrix(((Unkstruct_801202A0 *)s2)->unk20.p + 0x34);

    RotTransSV((void *)D_8018BE48, &sv0, &flag);
    RotTransSV((void *)D_8018BE50, &sv1, &flag);

    func_8017FD6C(*(s16 *)(((Unkstruct_801202A0 *)s2)->unk20.p + 0x12), (s32)&sv0, CAST_SIGN(s16, (char *)s2, 0xDC));
    func_8017FD6C(*(s16 *)(((Unkstruct_801202A0 *)s2)->unk20.p + 0x12), (s32)&sv1, CAST_SIGN(s16, (char *)s2, 0xDC));

    ((Unkstruct_801202A0 *)s2)->blkDC.f.unkDC.i.lo.u = ((Unkstruct_801202A0 *)s2)->blkDC.f.unkDC.i.lo.u + 1;
    if ((s16)((Unkstruct_801202A0 *)s2)->blkDC.f.unkDC.i.lo.u >= 3) {
        ((Unkstruct_801202A0 *)s2)->blkDC.f.unkDC.i.lo.u = 2;
    }
}


extern u32 D_8018BD88[];
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);

u8 *func_8017FD6C(s32 a0, s32 a1, s32 a2) {
    s16 val = a0;
    u8 *obj;
    u8 *sub;

    obj = func_801290DC(0x1d, (u8 *)a1);
    if (obj == NULL) {
        return NULL;
    }

    sub = CAST_SIGN(u8 *, obj, 0x20);
    func_8001CD50((s32)sub, (s32)((u8 *)D_8018BD88 + (a2 << 6)));

    *(u16 *)(sub + 0x1E) = 0xC00;
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_800B5BD8 *)sub)->head.unk18.w.unk18.u = 0x1000;
    ((Unkstruct_800B5BD8 *)sub)->head.unk10.w.unk12.u = val;
    CAST_WIDTH(s32, sub, 0x4) |= 0x40000000;

    return obj;
}


#include "common.h"

/* func_8017FE04 -- mass-lane fresh crack (Phase 31 wave p31y)
 *
 * Line-for-line relative of the banked twin ov_SC03_029:func_80184008
 * (seed_sim 0.7737).  Same "pick a spawn offset then walk it in halves until it
 * fits" loop: build a Y-rotated matrix from a random yaw, rotate the canned
 * (0,0,0xFF600000) offset vector into world space, add it to the actor's
 * position, and probe the result; on failure halve the offset and retry.
 *
 * Frame 0x88:
 *   sp+0x10  s32 vec[3]     rotation input vector
 *   sp+0x20  s32 out[3]     rotation output
 *   sp+0x30  u16 sp30[3]    saved actor angles (a0+0x3A/0x3E/0x42)
 *   sp+0x38  u16 sv[3]      candidate position (16.16 -> integer halves)
 *   sp+0x40  s32 unused40[2]  dead 8-byte slot the frame requires (§193-I)
 *   sp+0x48  MTX_8017EA48 m  copy of D_800AE620
 *   sp+0x68  s32 pos[3]     16.16 fixed-point candidate position
 */

/* BANKING NOTE (law 2/8): the destination TU ALREADY has this exact typedef at
 * line 4472 and `extern MTX_8017EA48 D_800AE620;` at 4475, both at file scope
 * and ABOVE this function's INCLUDE_ASM slot (4779).  When banking, DELETE the
 * next two lines -- they are duplicated here only so match_one's isolated
 * compile (which cannot see the host TU) resolves them.  Body is byte-identical
 * to the TU's, so the deletion is codegen-neutral. */

extern MTX_8017EA48 D_800AE620;
extern s32 D_801270C8[];
extern s16 D_80126CB4;
extern s16 D_80126CB6;
extern s16 D_80126CB8;

extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32  func_80180AF4(void);
extern s32  rand(void);
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32  func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32  func_80134510(SVECTOR *a0);
extern s32  func_801803DC(s32 a0);

void func_8017FE04(s32 a0) {
    s32 vec[3];             /* sp+0x10 */
    s32 out[3];             /* sp+0x20 */
    u16 sp30[3];            /* sp+0x30 */
    u16 sv[3];              /* sp+0x38 */
    s32 unused40[2];        /* sp+0x40 */
    MTX_8017EA48 m;         /* sp+0x48 */
    s32 pos[3];             /* sp+0x68 */

    guess_ClearVelocityAndSetGravity(a0);

    sp30[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
    sp30[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
    sp30[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;

    if (func_80180AF4() != 1) {
        goto armB;
    }
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16 *)(D_801270C8[0] + 0x6);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = *(u16 *)(D_801270C8[0] + 0xA);
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)(D_801270C8[0] + 0xE);
    goto rest;

found:
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv[2];
    ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    goto tail;

armB:
    CAST_ALIAS(s16, a0, 0x6) = D_80126CB4;
    CAST_ALIAS(s16, a0, 0xA) = D_80126CB6;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_80126CB8;

rest:
    vec[1] = 0;
    vec[0] = 0;
    vec[2] = (s32)0xFF600000;

    m = D_800AE620;
    RotMatrixY(rand() % 4096, &m);

    pos[1] = CAST_WIDTH(s32, a0, 0x8);
    do {
        pos[0] = CAST_WIDTH(s32, a0, 0x4);
        pos[2] = CAST_WIDTH(s32, a0, 0xC);
        ApplyMatrixLV((s32)&m, (s32)vec, (s32)out);
        pos[0] += out[0];
        pos[2] += out[2];
        sv[0] = *(u16 *)((u8 *)pos + 0x2);
        sv[1] = *(u16 *)((u8 *)pos + 0x6);
        sv[2] = *(u16 *)((u8 *)pos + 0xA);
        if ((func_80133784(1, sp30, (s32)sv) & 0x8000) == 0) {
            if (func_80134510((s32)sv) != 0) {
                goto found;
            }
        }
        vec[2] >>= 1;
    } while (-vec[2] > 0xFFFF);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk88.u;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8A.u;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8C.u;

tail:
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_801803DC(a0);
}



#include "common.h"

/* func_80180064 (ov_SC03_007 / jr_8017AE2C) — 114 ins.
 *
 * Shape is a near-twin of the ALREADY-BANKED ov_SC03_107:func_8017EB70 (127 ins,
 * seed_sim 0.7782): same "walk the 0x60-entry guess_g_ObjectTable table (stride 0x10C)
 * looking for a nearby kin, probe with func_8012BC60/func_8012B6D4/func_8012B0B4,
 * commit via func_8012CEB0" body, same struct-of-3-SVEC stack layout (in/out/buf),
 * same goto-out-of-the-loop-on-failure idiom (twin's `lose:`).  This target skips
 * the twin's state==2 / state==0x1A early-outs and the &=~0x40 / 0xFFFFF clamp —
 * they are simply absent from this .s — and its self/kin predicate is
 * `*(u16*)arg0 != 0 && arg0 != (s32)p && *(u16*)arg0 == *(u16*)p`, not the twin's
 * "p's own fields nonzero" test.
 *
 * func_8012CC1C's REAL definition (src/shared/engine_core.h DEFINE_func_8012CC1C)
 * is `void func_8012CC1C(s32,s32) { func_8012CC88(arg0,0,arg1); }` — genuinely
 * void, but its body's last statement is a call, so $v0 leaks func_8012CC88's
 * return through the epilogue.  Same trick as the twin's func_8012CBA4 call:
 * declare it by its real (TU-absent-here, engine_core.h-canonical) prototype and
 * grab the leaked $v0 through a function-pointer cast at the call site.
 * func_80180AF4 (this TU's own still-unbanked sibling, INCLUDE_ASM'd right after
 * this function) gets the identical treatment: card's decl_prior "def" shows a
 * fleet-banked (void,()) signature elsewhere, but this call site reads $v0, so
 * the same leaked-register cast is used.
 *
 * Declarations already fixed by THIS TU (law 2 — copied verbatim, see the file's
 * own func_801858D4 / func_80185948 / func_80187214):
 *   func_8012B6D4 : extern s32  func_8012B6D4(s16 *a0, s16 *a1);      (line 5923)
 *   func_8012B0B4 : extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3); (line 5904)
 *   guess_g_ObjectTable    : extern u8 guess_g_ObjectTable[];                            (line 6393, func_80187214)
 *   D_801270C8    : extern s32 D_801270C8[];  used as D_801270C8[0]     (lines 4480/4948)
 * func_8012BC60 / func_8012CEB0 / func_8012ADE4 / func_8012AF0C / func_8012CC1C /
 * func_80180AF4 are NOT declared anywhere in this TU (grepped clean), so their
 * decl_prior modal fleet spelling is used directly.
 */


extern s32  func_8012BC60(void *a0, void *a1);
extern s32  func_8012B6D4(s16 *a0, s16 *a1);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32  func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 func_8012CC1C(s32 arg0, s32 arg1);
extern s32 func_8012AF0C(Unkstruct_801202A0 *a0, s32 a1);
extern s32  func_80180AF4(void);

s32 func_80180064(s32 arg0, s32 arg1) {
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern s32 D_801270C8[];
    SVEC_80064 in;
    SVEC_80064 out;
    SVEC_80064 buf;
    unsigned int *bp;
    s32 v;
    s32 d;
    s32 i;
    u8 *p;
    u16 px, pz;

    v = ((s32 (*)(s32, s32))func_8012CC1C)(arg0, arg1);
    if ((v & 0x2000) == 0) {
        func_8012ADE4((u8 *)arg0);
    }

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (((Unkstruct_801202A0 *)arg0)->unk0 != 0 && arg0 != (s32)p && ((Unkstruct_801202A0 *)arg0)->unk0 == ((Unkstruct_801202A0 *)p)->unk0) {
            if (func_8012BC60((void *)(arg0 + 4), (void *)(p + 4)) < 0x1000) {
                bp = (unsigned int *)&buf;
                func_8012B0B4(bp, func_8012B6D4((s16 *)(arg0 + 4), (s16 *)(p + 4)), 0x41);
                d = *(s32 *)&buf;
                px = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                out.vx = px;
                out.vy = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                pz = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                out.vz = pz;
                out.vx = px + d;
                out.vz = pz + (d >> 16);
                in.vx = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3A.u;
                in.vy = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3E.u;
                in.vz = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk42.u;
                if ((func_8012CEB0(&in, &out, 0) & 0x2000) == 0) {
                    func_8012ADE4((u8 *)arg0);
                    goto after_loop;
                }
                ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = out.vx;
                ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = out.vy;
                ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = out.vz;
                break;
            }
        }
    }
after_loop:

    v = ((s32 (*)(void))func_80180AF4)();
    if (v == 1) {
        if (func_8012AF0C(arg0, D_801270C8[0]) == v) {
            return 2;
        }
    }
    return 1;
}


extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018022C(s32 arg0)
{
    s32 v1;

    func_8002A04C(arg0);
    if (!((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000))) {
        v1 = ((Unkstruct_801202A0 *)arg0)->unk68;
        if (v1 != 0 && ((CAST_SIGN(short, (char *)arg0, 0x72) & 0x8000))) {
            *(unsigned short *)(v1 + 0xA) = *(unsigned short *)(v1 + 0xA) & 0x7FFF;
        }
    }

    guess_FreeActor((void *)arg0);
}


extern s32 func_80180388(s32);

s32 func_801802A4(s32 a0) {
    s32 ret;
    s32 d;
    s32 res;

    ret = ((s32 (*)(s32))func_80180388)(a0);
    if (ret < 0x2001) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        return 1;
    }
    if (0x10000 < ret) {
        return 0;
    }
    d = (func_801803DC(a0) - *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12)) & 0xFFF;
    if (d < 0x800) {
        res = d < 0x400;
    } else {
        res = (0x1000 - d) < 0x400;
    }
    if (res) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        return 1;
    }
    return 0;
}


extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_801803DC(s32 a0);

s32 func_8018033C(s32 a0, s32 a1) {
    s32 t;

    t = func_801803DC(a0);
    return guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t, (s16)a1);
}


extern s32 func_8012BC60(void *a0, void *a1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_80180AF4(void);
extern s32 D_801270C8[];

s32 func_80180388(s32 arg0)
{
    s32 r;
    if (func_80180AF4() != 1) {
        r = guess_DistSqToPlayer(arg0);
    } else {
        r = func_8012BC60((void *)(arg0 + 4), (void *)(D_801270C8[0] + 4));
    }
    return r;
}


extern s32 D_801270C8[];
extern s32 func_80180AF4(void);
extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);

s32 func_801803DC(s32 a0) {
    s16 buf[3]; s32 r;

    if (func_80180AF4() != 1) {
        r = func_8012B864(a0);
    } else {
        buf[0] = *(u16 *)(D_801270C8[0] + 0x6);
        buf[1] = *(u16 *)(D_801270C8[0] + 0xA);
        buf[2] = *(u16 *)(D_801270C8[0] + 0xE);
        r = guess_YawToPoint((void *)(a0 + 4), buf);
    } return r;
}


extern s32 guess_GetGameVarByte(s32 arg);

s32 func_80180454(s32 a0) {
    s32 v0;
    s32 v1;

    v1 = guess_GetGameVarByte(0xCC) & 0xFF;
    if (v1 == 8 || v1 == 0xC || v1 == 9) {
        v0 = 1;
    } else {
        v0 = (v1 == 0xD);
    }
    return v0;
}



extern void (*D_8018BF50[])(void);

#define SHARED_FN func_801804A0
#include "../shared/ov/cls_701b855fa793.h"
#undef SHARED_FN




extern MTX_8017EA48 D_800AE620;
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_801804DC(s32 a0)
{
    MTX_8017EA48 m;
    s32 vel[3];

    vel[1] = 0;
    vel[0] = 0;
    vel[2] = 0xFFFE8000;
    m = D_800AE620;
    RotMatrixY(*(s16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x12), &m);
    ApplyMatrixLV((s32)&m, (s32)&vel[0], a0 + 0x10);
    ((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.s = 0x3C;
    ((Unkstruct_8011DB30 *)a0)->unk2.s = 1;
}


#include "common.h"

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
extern s32 D_801270C8[];
extern s32 func_80180AF4(void);
extern s32 func_801806B8(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(u8 *a0);

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u8 D_8018BF58[];
extern u8 D_8018BF60[];

void func_80180598(void *a0)
{
    s32 s0 = (s32)a0;
    s16 v1;
    u16 v0;
    s16 vec[3];
    void *ptr;

    v1 = aD801270C0_s;
    if (v1 == 2) {
        return;
    }

    if (func_80180AF4() == 1) {
        vec[0] = *(u16 *)(D_801270C8[0] + 0x6);
        vec[1] = *(u16 *)(D_801270C8[0] + 0xA) - 0x10;
        vec[2] = *(u16 *)(D_801270C8[0] + 0xE);
        func_801806B8(s0, (s32)vec, (s32)D_8018BF58, 0);
    }

    vec[0] = *(s16 *)&guess_g_PlayerPosX;
    vec[1] = (*(s16 *)&guess_g_PlayerPosY) - 0x30;
    vec[2] = *(s16 *)&guess_g_PlayerPosZ;
    func_801806B8(s0, (s32)vec, (s32)D_8018BF60, 1);

    v0 = *(u16 *)(s0 + 0x2C);
    *(u16 *)(s0 + 0x2C) = v0 - 1;

    if ((s16)v0 < 0) {
        func_801292C8((u8 *)s0);
        return;
    }

    do { ptr = *(void **)(s0 + 0x20); } while (0);
    *(u16 *)((s32)ptr + 0x18) += 0x100;

    ptr = *(void **)(s0 + 0x20);
    *(u16 *)((s32)ptr + 0x1A) += 0x100;

    guess_AddVelocityToPos((u8 *)s0);
}


#include "common.h"

/* TU already declares these (verbatim, law 2):
 *   func_8014CAFC  : extern s32 func_8014CAFC(void);                (TU:553)
 *   VectorNormalSS : extern s32 VectorNormalSS(void *a0, void *a1); (TU:1847)
 *   guess_g_PlayerPosX/62/66 : extern u16 guess_g_PlayerPosX; ...                   (TU:1789-1791 etc)
 *   D_80126B9A     : extern s16 D_80126B9A;                         (TU:4482)
 *   D_801270C8     : extern s32 D_801270C8[];                       (TU:4480/4948; array-decl
 *                    idiom so *(...)(D_801270C8[0]+off) carries MEM_IN_STRUCT_P and is killed
 *                    by every nonscalar write, forcing a reload -- write the raw expression at
 *                    every use site, do NOT cache into a local.)
 * guess_g_PlayerModelPtr/D_80126B90 : fleet-modal `extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr;` / `*D_80126B90;` (pointer
 *   variable; the target loads the WORD stored at the variable itself, i.e. the pointer's own
 *   bit pattern cast to s32 -- same idiom as ov_SC02_027_jr_8017D898.c's "(s32)guess_g_PlayerModelPtr + 0x34").
 * func_80180838  : defined later in this very TU as
 *                    s32 func_80180838(void *a0, s32 a1, s32 a2)
 *                  -- forward-declare with that exact signature.
 * guess_SetPlayerHit  : not declared in this TU; fleet-modal 6-s32-arg void function (n=2820),
 *                  confirmed by the banked twin ov_SC02_017:func_80185B5C which calls it as
 *                  guess_SetPlayerHit(1, 6, 0, 0, (s32)pointA, (s32)diff).
 */
extern s32 func_8014CAFC(void);
extern s32 VectorNormalSS(void *a0, void *a1);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s16 D_80126B9A;
extern s32 D_801270C8[];
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 *D_80126B90;
extern s32 func_80180838(void *a0, s32 a1, s32 a2);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

s32 func_801806B8(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 s0 = a0;

    if (a3 != 0) {
        if (func_8014CAFC() != 0) {
            return 0;
        }
        if (func_80180838((void *)s0, (s32)guess_g_PlayerModelPtr, (s32)D_80126B90) != 0) {
            s16 diff[3];
            s16 pointA[3];

            pointA[0] = guess_g_PlayerPosX;
            pointA[1] = guess_g_PlayerPosY;
            pointA[2] = guess_g_PlayerPosZ;

            diff[0] = pointA[0] - *(u16 *)(s0 + 0x6);
            diff[1] = pointA[1] - *(u16 *)(s0 + 0xA);
            diff[2] = pointA[2] - *(u16 *)(s0 + 0xE);

            VectorNormalSS(diff, diff);

            pointA[1] -= 0x20;
            guess_SetPlayerHit(1, 0x5001, 0, 0, (s32)pointA, (s32)diff);

            D_80126B9A = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk12.u;
            goto ok;
        }
        return 0;
    } else {
        if (*(s16 *)(D_801270C8[0] + 0xAA) > 0) {
            return 0;
        }
        if (func_80180838((void *)s0, *(s32 *)(D_801270C8[0] + 0x20), *(s32 *)(D_801270C8[0] + 0x58)) != 0) {
            *(u16 *)(D_801270C8[0] + 0x5C) |= 1;
            *(s16 *)(D_801270C8[0] + 0x5E) = 0x1E;
            *(u16 *)(D_801270C8[0] + 0x62) = ((RenderHead *)*(s32 *)(s0 + 0x20))->unk10.w.unk12.u;
            goto ok;
        }
        return 0;
    }
ok:
    return 1;
}


#include "common.h"

extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3); /* TU:588  verbatim */
extern void func_80020F34(s32 a0, s32 a1);                 /* TU:1661 verbatim */
extern void RotTransSV(void *a0, void *a1, void *a2);      /* TU:3119 verbatim */

/* not declared anywhere in src/ or include/; func_80020DA4 is the (s32,s32)
 * sibling of TU-declared func_80020F34 (matches banked twin
 * ov_SC02_011:func_8018E208). D_8018BF68 is per-overlay data. */
extern void func_80020DA4(s32 a0, s32 a1);
extern u8 D_8018BF68[];

/* Same SRM/STM idiom as ov_SC02_011:func_8018E208 (not named
 * gte_SetRotMatrix/gte_SetTransMatrix — collides with the TU's own uses). */

s32 func_80180838(void *a0, s32 a1, s32 a2)
{
    s32  i;
    u8  *p0;
    u8  *p1;
    u8  *base;
    s32  matrix[8];   /* sp+0x10, MATRIX-shaped: t[] at matrix[5..7] */
    s32  sv0[2];      /* sp+0x30 */
    s32  sv1[2];      /* sp+0x38 */
    s32  flag;        /* sp+0x40 */
    s32  hit;

    p0 = (u8 *)*(s32 *)((s32)a0 + 0x20);

    func_80020DA4((s32)p0 + 0x10, (s32)matrix);
    func_80020F34((s32)matrix, (s32)p0 + 0x18);

    matrix[5] = ((RenderHead *)p0)->unk8.w.unk8.s;
    matrix[6] = ((RenderHead *)p0)->unk8.w.unkA.s;
    matrix[7] = ((RenderHead *)p0)->unk8.w.unkC.s;

    base = D_8018BF68;
    p1 = base + 0x20;
    p0 = base;

    for (i = 0; i < 4; i++) {
        gte_SetRotMatrix(matrix);
        gte_SetTransMatrix(matrix);

        RotTransSV(p0, sv0, &flag);
        RotTransSV(p1, sv1, &flag);

        hit = func_80135888(a1, a2, (s32)sv0, (s32)sv1);
        p1 += 8;
        if (hit != 0) {
            return 1;
        }
        p0 += 8;
    }
    return 0;
}



extern void (*D_8018BFC8[])(void);

void func_80180990(void *a0) {
    D_8018BFC8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#define SHARED_FN func_801809CC
#include "../shared/ov/cls_3f8e330ae6d3.h"
#undef SHARED_FN


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

/* $v0 at exit: result of guess_TickWaitTimer or addiu $v0, $zero, 0x2 at ov_SC03_007:0x80180A3C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x44, ov_SC03_007 objdump */
s32 func_80180A00(void *arg0) {
    if (guess_TickWaitTimer((s32)arg0)) {
        func_80180A58(0, (u8 *)arg0 + 0xFD);
        func_80180A58(1, (u8 *)arg0 + 0xFE);
        func_80180A58(2, (u8 *)arg0 + 0xFF);
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 2;
    }
}


extern u32 D_8018BD88[];
extern u32 D_8018BFA8[];
extern u32 D_8018BFC0;

void func_80180A58(s32 a0, u8 *a1) {
    u8 idx;
    u32 *dst;

    idx = *a1;
    if (idx >= 7) {
        *a1 = 0;
    }

    a0 <<= 6;
    idx = *a1;
    dst = (u32 *)((u8 *)D_8018BD88 + a0);
    *dst = D_8018BFA8[idx];

    idx = *a1;
    dst++;
    if (idx - 1 < 0) {
        *dst = D_8018BFC0;
    } else {
        *dst = D_8018BFA8[idx - 1];
    }

    (*a1)++;
}


s32 func_80180AF4(void) {
    extern s32 D_801270C8[];
    s32 p;

    p = D_801270C8[0];
    if (p != 0) {
        return *(s16 *)(p + 0x76) > 0;
    }
    return 0;
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);

#define SHARED_FN func_80180B24
#include "../shared/ov/cls_ccdec2e8d845.h"
#undef SHARED_FN


#define SHARED_FN func_80180BF8
#include "../shared/ov/cls_0ea294e0983a.h"
#undef SHARED_FN


void func_80180C48(s32 a0) {

    extern s16 D_80126CB4;
    extern s16 D_80126CB6;
    extern s16 D_80126CB8;
    D_80126CB4 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    D_80126CB6 = CAST_ALIAS(u16, a0, 0xa);
    D_80126CB8 = CAST_ALIAS(u16, a0, 0xe);
}


#include "common.h"

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 guess_GetStoryProgress(void);
extern s32 guess_GetGameVarByte(s32 arg);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_80143970(s32 a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801270C8[];

extern u8 D_8018BFE0[];
extern u8 D_8018C014[];
extern u8 D_801B101C[];
extern u8 D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");
extern s32 D_80126B64;

void func_80180C74(s32 a0)
{
    s32 s0;
    s32 v0;
    s32 v1;
    u8 cat;

    v0 = guess_InitActorModel(a0, (s32)D_8018BFE0);
    s0 = a0;
    if (v0 == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = 0x4000;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)D_8018C014;
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)s0)->unkC4 = 3;

    if (guess_GetStoryProgress() == 0x32) {
        v1 = guess_GetGameVarByte(0xCC) & 0xFF;
        if (v1 == 2 || v1 == 4 || v1 == 6 || v1 == 8 || v1 == 0xA || v1 == 0xC) {
            v0 = 0;
        } else {
            v0 = 1;
        }
    } else {
        v0 = 0;
    }

    if ((v0 & 0xFF) != 0) {
        guess_RequestSound(0xC4D, 0);
    }

    v1 = guess_GetGameVarByte(0xCC) & 0xFF;
    if (v1 == 2) {
        v0 = 0xB4;
    } else if (v1 == 4) {
        v0 = 0xD2;
    } else {
        goto L_not_2_4;
    }
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_007_80181668.unkE0 = v0;
    cat = 2;
    goto L_tail;

L_not_2_4:
    if (v1 == 6) {
        v0 = 0xF0;
        goto L_store_cat0;
    } else if (v1 == 8) {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_007_80181668.unkE0 = 0x10E;
        cat = 3;
        goto L_tail;
    } else if (v1 == 0xA) {
        v0 = 0x12C;
    } else if (v1 == 0xC) {
        v0 = 0x14A;
    } else {
        cat = 4;
        goto L_tail;
    }
L_store_cat0:
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_007_80181668.unkE0 = v0;
    cat = 0;
L_tail:

    if (cat == 4) {
        guess_FreeActor((void *)s0);
        return;
    }

    ((Unkstruct_801202A0 *)s0)->extD.kSC03_007_80181668.unk102 = 0;
    func_80143970(s0);
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    guess_ClearVelocityAndSetGravity(s0);
    guess_StartActorSequence(s0, D_801B101C);

    CAST_WIDTH(s16, s0, 0xDC) = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    *(s16 *)(s0 + 0xDE) = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;

    CAST_WIDTH(s32, s0, 0x4) = aD80126B5C_w;
    CAST_WIDTH(s32, s0, 0xC) = D_80126B64;

    D_801270C8[0] = s0;
}


void func_80180E3C(s32 a0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 func_8012CBCC(s32 a0);
    extern u8 D_801B0CFC[];
    extern u8 D_8018C03C[];
    extern s16 D_80126CB4;
    extern s16 D_80126CB6;
    extern s16 D_80126CB8;
    s32 s0;
    s32 v1;
    s32 v0;

    s0 = a0;
    v1 = CAST_SIGN(s16, s0, 6) - CAST_WIDTH(s16, s0, 0xDC);
    if (v1 < -400) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0xC00;
    } else if (!(v1 < 401)) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0x400;
    } else {
        v1 = CAST_SIGN(s16, s0, 0xE) - *(s16 *)(s0 + 0xDE);
        if (v1 < -400) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0x800;
        } else if (!(v1 < 401)) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0;
        } else {
            guess_StartActorSequence(s0, (void *)D_801B0CFC);
            ((Unkstruct_801202A0 *)s0)->unk2.s = 5;
            CAST_WIDTH(s32, s0, 0x2C) = -786432;
        }
    }

    guess_SetVelocityXZFromLocal(s0, (s32)D_8018C03C);
    v0 = func_8012CBCC(s0);
    if (v0 & 0x6000) {
        *(s16 *)(s0 + 0x16) = -4;
    }

    D_80126CB4 = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    D_80126CB6 = CAST_ALIAS(u16, s0, 0xA);
    D_80126CB8 = CAST_ALIAS(u16, s0, 0xE);
}


void func_80180F4C(s32 a0) {
    extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
    extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
    extern s32  rand(void);
    extern u8   D_8018C048[];
    extern u16  D_8018C054[];
    extern u16  D_8018C05C[];
    extern u8   D_801B101C[];
    extern s16  D_80126CB4;
    extern s16  D_80126CB6;
    extern s16  D_80126CB8;

    s16 v0;
    s32 p1;
    s32 p2;
    s32 p3;
    s32 p4;
    s32 cnt;
    s32 ret;
    struct { s16 vx, vy, vz, pad; } vec;

    guess_SetLocalVelocity(a0, (s32)D_8018C048);
    func_8012CBA4(a0);

    v0 = CAST_SIGN(u16, a0, 0x84) - 1;
    ((Unkstruct_801202A0 *)a0)->unk84.s = v0;
    if (v0 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk84.s = 0xF;
        guess_RequestSound(0x527, 0);
    }

    v0 = CAST_SIGN(u16, a0, 0x100) - 1;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80181668.unk100 = v0;
    if (v0 == 0) {
        v0 = (rand() & 3) + 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80181668.unk100 = v0;

        ret = rand() & 0x1FF;
        p1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p1 + 0x12) = *(u16 *)(p1 + 0x12) + ret;

        p2 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p2 + 0x12) = *(u16 *)(p2 + 0x12) - 0x100;

        vec.vx = D_8018C054[CAST_WIDTH(u8, a0, 0xFE)] + CAST_WIDTH(u16, a0, 0xDC);
        vec.vy = 0;
        vec.vz = D_8018C05C[CAST_WIDTH(u8, a0, 0xFE)] + *(u16 *)(a0 + 0xDE);

        ret = guess_YawToPoint((void *)(a0 + 4), &vec);
        p3 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ret = guess_GetAngleStepToward(*(s16 *)(p3 + 0x12), ret, 8);
        p4 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p4 + 0x12) = *(u16 *)(p4 + 0x12) + ret;
    }

    cnt = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_007_80181668.unkE0 - 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_007_80181668.unkE0 = cnt;
    if (cnt == 0) {
        guess_StartActorSequence(a0, D_801B101C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }

    D_80126CB4 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    D_80126CB6 = CAST_ALIAS(u16, a0, 0xA);
    D_80126CB8 = CAST_ALIAS(u16, a0, 0xE);
}


#include "common.h"

extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32  func_8012CBCC(s32 a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32  guess_GetGameVarByte(s32 arg);
extern void func_800291A0(s32, s32);
extern u8   D_8018C03C[];
extern u16  D_8018C054[];
extern u16  D_8018C05C[];
extern u16  D_8018C064[];
extern u16  D_8018C06C[];
extern u8   D_801B0DD4[];
extern u8   D_801B101C[];
extern s16  D_80126CB4;
extern s16  D_80126CB6;
extern s16  D_80126CB8;

void func_801810E4(s32 a0) {
    s32 s0;
    s32 v0;
    s32 v1;
    s32 dx;
    s32 dz;
    s32 ret;
    struct { s16 vx, vy, vz, pad; } vec;

    s0 = a0;
    guess_SetVelocityXZFromLocal(s0, (s32)D_8018C03C);
    v1 = func_8012CBCC(s0);
    if (v1 & 0x6000) {
        *(s16 *)(s0 + 0x16) = -4;
    }
    if (v1 & 0x8000) {
        v0 = (CAST_SIGN(u16, s0, 0x104) + 1) & 0x3F;
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_007_80181668.unk104 = v0;
        if (v0 < 0x1F) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u + 0x200;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u - 0x200;
        }
    }

    if (((Unkstruct_801202A0 *)s0)->unkFC.s) {
        vec.vx = D_8018C064[CAST_WIDTH(u8, s0, 0xFE)] + CAST_WIDTH(u16, s0, 0xDC);
        vec.vy = 0;
        vec.vz = D_8018C06C[CAST_WIDTH(u8, s0, 0xFE)] + *(u16 *)(s0 + 0xDE);
    } else {
        vec.vx = D_8018C054[CAST_WIDTH(u8, s0, 0xFE)] + CAST_WIDTH(u16, s0, 0xDC);
        vec.vy = 0;
        vec.vz = D_8018C05C[CAST_WIDTH(u8, s0, 0xFE)] + *(u16 *)(s0 + 0xDE);
    }

    ret = guess_YawToPoint((void *)(s0 + 4), &vec);
    ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12), ret, 4);
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u + ret;

    dx = CAST_SIGN(s16, s0, 6) - vec.vx;
    dz = CAST_SIGN(s16, s0, 0xE) - vec.vz;
    if (dx * dx + dz * dz < 0x400) {
        if (((Unkstruct_801202A0 *)s0)->unkFC.s != 0) {
            if (*(u8 *)(s0 + 0xFF) != 0) {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 4;
                guess_StartActorSequence(s0, D_801B0DD4);
                ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xF;
                switch (guess_GetGameVarByte(0xCC) & 0xFF) {
                case 2:  func_800291A0(0xCC, 3);   break;
                case 4:  func_800291A0(0xCC, 5);   break;
                case 6:  func_800291A0(0xCC, 7);   break;
                case 8:  func_800291A0(0xCC, 9);   break;
                case 10: func_800291A0(0xCC, 0xB); break;
                case 12: func_800291A0(0xCC, 0xD); break;
                }
            } else {
                ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
                guess_StartActorSequence(s0, D_801B101C);
            }
        } else {
            ((Unkstruct_801202A0 *)s0)->unkFC.s = ((Unkstruct_801202A0 *)s0)->unkFC.s + 1;
        }
    }

    D_80126CB4 = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    D_80126CB6 = CAST_ALIAS(u16, s0, 0xA);
    D_80126CB8 = CAST_ALIAS(u16, s0, 0xE);
}


#include "common.h"

extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 guess_GetGameVarByte(s32 a0);
extern s32 rand(void);
extern u8 D_801B0ED4[];
extern s16 D_80126CB4;
extern s16 D_80126CB6;
extern s16 D_80126CB8;

void func_801813D0(s32 a0) {
    s32 s0;
    s32 v0;
    s32 v1;
    s32 dur;

    s0 = a0;
    ((Unkstruct_80126B58 *)s0)->unk2C.val = ((Unkstruct_80126B58 *)s0)->unk2C.val + 0x14000;
    guess_SetLocalVelocity(s0, s0 + 0x24);
    func_8012CBA4(s0);
    if (((Unkstruct_80126B58 *)s0)->unk2C.val < -0x20000) {
        goto end;
    }

    ((Unkstruct_80126B58 *)s0)->unk2.u = 2;
    guess_StartActorSequence(s0, D_801B0ED4);

    dur = 0xB4;
    ((Unkstruct_80126B58 *)s0)->unk100.u = (rand() & 3) + 1;
    CAST_WIDTH(s32, s0, 0xE0) = dur;
    ((Unkstruct_80126B58 *)s0)->unk84 = 1;

    if ((rand() & 3) != 0) {
        v1 = guess_GetGameVarByte(0xCC) & 0xFF;
        if (v1 == 2) {
            CAST_WIDTH(s32, s0, 0xE0) = dur;
            v0 = 2;
        } else if (v1 == 4) {
            CAST_WIDTH(s32, s0, 0xE0) = 0xD2;
            v0 = 2;
        } else if (v1 == 6) {
            CAST_WIDTH(s32, s0, 0xE0) = 0xF0;
            v0 = 0;
        } else if (v1 == 8) {
            CAST_WIDTH(s32, s0, 0xE0) = 0x10E;
            v0 = 3;
        } else if (v1 == 0xA) {
            CAST_WIDTH(s32, s0, 0xE0) = 300;
            v0 = 0;
        } else if (v1 == 0xC) {
            CAST_WIDTH(s32, s0, 0xE0) = 0x14A;
            v0 = 0;
        } else {
            v0 = 4;
        }
        *(u8 *)(s0 + 0xFE) = v0;
        ((Unkstruct_80126B58 *)s0)->unkFF = 1;
    } else {
        *(u8 *)(s0 + 0xFE) = rand() & 3;
        ((Unkstruct_80126B58 *)s0)->unkFF = 0;
    }

end:
    D_80126CB4 = CAST_SIGN(u16, s0, 6);
    D_80126CB6 = CAST_SIGN(u16, s0, 0xA);
    D_80126CB8 = CAST_SIGN(u16, s0, 0xE);
}


#include "common.h"

extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 D_801270C8[];
extern u8 D_8018C03C[];

void func_80181544(s32 a0) {
    s32 s0;
    s32 p;
    u16 flag;
    s32 v1;
    s16 t;

    s0 = a0;
    p = ((Unkstruct_801202A0 *)s0)->unk20.p;
    flag = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = (flag & 0x800) ? (flag + 0x80) : (flag - 0x80);

    guess_SetVelocityXZFromLocal(s0, (s32)D_8018C03C);
    v1 = func_8012CBCC(s0);
    if (v1 & 0x6000) {
        *(s16 *)(s0 + 0x16) = -4;
    }
    if (v1 & 0x8000) {
        CAST_WIDTH(s32, s0, 0x4) += CAST_WIDTH(s32, s0, 0x10);
        CAST_WIDTH(s32, s0, 0xC) += CAST_WIDTH(s32, s0, 0x18);
    }
    if (CAST_SIGN(s16, s0, 0xE) - *(s16 *)(s0 + 0xDE) < -0xFA0) {
        guess_FreeActor((void *)s0);
        /* array decl adopted for slate agreement (func_8017EA48 owns the array
         * spelling); the &[0] cast keeps the store non-MEM_IN_STRUCT so codegen is
         * byte-identical to the original scalar form (expr.c:4567 INDIRECT_REF). */
        *(s32 *)&D_801270C8[0] = 0;
    } else {
        extern s16 D_80126CB4;
        extern s16 D_80126CB6;
        extern s16 D_80126CB8;

        t = CAST_SIGN(u16, s0, 0x84) - 1;
        ((Unkstruct_801202A0 *)s0)->unk84.s = t;
        if (t == 0) {
            guess_RequestSound(0x526, 0);
            ((Unkstruct_801202A0 *)s0)->unk84.s = 10;
        }
        D_80126CB4 = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
        D_80126CB6 = CAST_ALIAS(u16, s0, 0xA);
        D_80126CB8 = CAST_ALIAS(u16, s0, 0xE);
    }
}


extern void (*D_8018C08C[])(void);
extern void (*D_8018C074[])(void);

void func_80181668(s32 a0) {
    u16 tag = ((Unkstruct_801202A0 *)a0)->unk2.u;

    if (tag != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x320) {
            D_8018C08C[((Unkstruct_801202A0 *)a0)->extD.kSC03_007_80181668.unk102]();
        } else {
            D_8018C074[tag]();
        }
    } else {
        D_8018C074[0]();
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);

#define SHARED_FN func_801816EC
#include "../shared/ov/cls_488528b703db.h"
#undef SHARED_FN


#include "common.h"

extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);

void func_8018178C(s32 a0)
{
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0: {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        if (v0 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    }
    case 1: {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
        if ((v0 & 2) != 0) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk18.u = 0x1600;
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1600;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk1A.u = 0x400;
        } else {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk18.u = 0x1800;
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1800;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk1A.u = 0x100;
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk2C.u &= 0xFFEF;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk18.u = 0x1000;
            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk18.w.unk1A.u = 0x1000;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            guess_ClearVelocityAndSetGravity(a0);
        }
        break;
    }
    case 2:
        if (func_8012CBCC(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk98.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk76.s -= 0xA;
            ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8810;
            ((Unkstruct_801202A0 *)a0)->unkB4.s &= ~1;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 2;
            if (((Unkstruct_801202A0 *)a0)->unk76.s < 0x370) {
                ((Unkstruct_801202A0 *)a0)->unk76.s = 0x2BC;
            }
        }
        break;
    }
}


#include "common.h"

extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u8 D_801B0DA4[];
extern u8 D_801B0DD4[];

void func_80181954(s32 a0) {
    extern s16 D_80126CB4;
    extern s16 D_80126CB6;
    extern s16 D_80126CB8;
    s32 s0;
    s32 v1;
    s32 ret;
    s32 v0;
    u8 flag;

    s0 = a0;
    ret = func_8012B6D4((s16 *)(s0 + 0x4), &aD80126B5C_s);
    ret = guess_GetAngleStepToward(((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.s, ret, 4);
    v1 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    *(u16 *)(v1 + 0x12) = *(u16 *)(v1 + 0x12) + ret;

    v0 = ((Unkstruct_80126B58 *)s0)->unk1C - 1;
    ((Unkstruct_80126B58 *)s0)->unk1C = v0;
    if (v0 != 0) {
        goto end;
    }

    flag = ((Unkstruct_80126B58 *)s0)->unkFF ^ 1;
    ((Unkstruct_80126B58 *)s0)->unkFF = flag;
    if (flag != 0) {
        ((Unkstruct_80126B58 *)s0)->unk1C = 5;
        guess_StartActorSequence(s0, D_801B0DA4);
        guess_RequestSound(0x525, 0);
    } else {
        ((Unkstruct_80126B58 *)s0)->unk1C = 0xF;
        guess_StartActorSequence(s0, D_801B0DD4);
    }

end:
    D_80126CB4 = CAST_SIGN(u16, s0, 0x6);
    D_80126CB6 = CAST_SIGN(u16, s0, 0xA);
    D_80126CB8 = CAST_SIGN(u16, s0, 0xE);
}


void func_80181A44(s32 a0) {
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern void func_800291A0(s32, s32);
    extern u8 D_801B101C[];
    extern s16 D_80126CB4;
    extern s16 D_80126CB6;
    extern s16 D_80126CB8;
    s32 s0;
    s32 v1;

    s0 = a0;
    guess_StartActorSequence(s0, D_801B101C);

    v1 = ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s - CAST_WIDTH(s16, s0, 0xDC);
    if (v1 < -0x60) {
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.s = 0xC00;
    } else if (!(v1 < 0x61)) {
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.s = 0x400;
    } else {
        ((Unkstruct_80126B58 *)s0)->unk20.m->head.unk10.w.unk12.s = 0;
    }

    ((Unkstruct_80126B58 *)s0)->unk84 = 0xA;
    ((Unkstruct_80126B58 *)s0)->unk102.u = 1;
    func_800291A0(0xCC, 1);

    CAST_WIDTH(u16, s0, 0x5C) = 0;
    D_80126CB4 = CAST_SIGN(u16, s0, 6);
    D_80126CB6 = CAST_SIGN(u16, s0, 0xA);
    D_80126CB8 = CAST_SIGN(u16, s0, 0xE);
}


void func_80181B04(s32 a0) {
    extern u8 D_8018C03C[];
    extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 func_8012CBCC(s32 a0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s16 D_80126CB4;
    extern s16 D_80126CB6;
    extern s16 D_80126CB8;
    s32 s0;
    s32 v1;
    s16 t;

    s0 = a0;
    v1 = CAST_SIGN(s16, s0, 6) - CAST_WIDTH(s16, s0, 0xDC);
    if (v1 < -0x60) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0xC00;
    } else if (!(v1 < 0x61)) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0x400;
    } else {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_007_80181668.unk102 = 2;
    }

    guess_SetVelocityXZFromLocal(s0, (s32)D_8018C03C);
    v1 = func_8012CBCC(s0);
    if (v1 & 0x6000) {
        *(s16 *)(s0 + 0x16) = -4;
    }

    t = CAST_SIGN(u16, s0, 0x84) - 1;
    ((Unkstruct_801202A0 *)s0)->unk84.s = t;
    if (t == 0) {
        guess_RequestSound(0x526, 0);
        ((Unkstruct_801202A0 *)s0)->unk84.s = 10;
    }
    D_80126CB4 = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    D_80126CB6 = CAST_ALIAS(u16, s0, 0xA);
    D_80126CB8 = CAST_ALIAS(u16, s0, 0xE);
}



extern void (*D_8018C0EC[])(void);

void func_80181BE8(void *a0) {
    D_8018C0EC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80181C24(s32 a0)
{
    extern u8 D_8018C0B8[];
    extern u8 D_801B35E8[];
    extern u8 D_8018C0A8[];

    if (guess_InitActorModel(a0, (s32)D_8018C0B8) == 0)
        return;

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_007_80181BE8.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 2;
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801B35E8);
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018C0A8 | 0x40000000 | 0x20000000;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_007_80181BE8.unkAE = -1;
    ((Unkstruct_801202A0 *)a0)->unk75 = 2;
}


void func_80181CB4(void) {
}


extern void (*D_8018C150[])(void);

void func_80181CBC(void *a0) {
    D_8018C150[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void (*D_8018C104[])(void);
extern u8 D_80187704[];
extern s32 func_80181E30(void *);

void func_80181CF8(s32 a0)
{
    s32 s0 = a0;
    s32 v1;

    if (guess_InitActorModel(a0, (s32)D_8018C104) == 0) {
        return;
    }

    if ((u32)guess_GetStoryProgress() >= 0x384) {
        goto L_cae4;
    }

    if (((Unkstruct_801202A0 *)s0)->unk70.s != 0) {
        goto L_setup;
    }

    v1 = guess_GetGameVarByte(0xCC) & 0xFF;
    if (v1 >= 3) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }
    if (v1 >= 0xF) {
        goto L_setup;
    }

L_cae4:
    guess_FreeActorDuringSpawn(s0);
    return;

L_setup:
    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    guess_StartActorSequence(s0, (s32)D_80187704);
    func_801788B8(s0, (s32)func_80181E30);
}


void func_80181DB0(void) {
}

extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);
    extern short D_8018C138;
    void func_80181DB8(int param_1) {
        int iVar1;
        iVar1 = param_1;
        ((void (*)(int, int))func_80178CBC)(iVar1, &D_8018C138);
        *(short *)(iVar1 + 2) = 0x3;
    }



extern int func_80178970(void);
extern void func_80178D18(void);

#define SHARED_FN func_80181DF0
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN


extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_80178BF8(void);
extern void func_80172710(void);

s32 func_80181E30(void *a0)
{
    if (func_8012BD14(((Unkstruct_80181E30 *)a0)->unk64) > 0x1000) {
        return 0;
    }
    ((Unkstruct_80181E30_2 *)*(s32 *)((s32)a0 + 0x64))->unk2.s = 2;
    func_80178BF8();
    return (s32)func_80172710;
}



extern void (*D_8018C230[])(void);

void func_80181E8C(void *a0) {
    D_8018C230[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern int rand(void);
extern int D_8018C220;
extern int *D_8018C1F0[];

void func_80181EC8(int param_1)
{
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (int)&D_8018C220;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = *(int *)(D_8018C1F0[*(unsigned short *)(param_1 + 0x70) & 0xf] + (rand() % 3));
        *(unsigned short *)(param_1 + 0xfc) = (*(unsigned short *)(param_1 + 0x70) >> 12) << 9;
    }
}
