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
extern u8 D_80185A90;
extern u8 D_80185A00;
extern u8 D_801859DC;
extern u8 D_801859B8;
extern u8 D_80185A6C;
extern u8 D_80185A48;
extern u8 D_80185A24;
extern u8 D_80185994;
extern void func_80145934(void);
extern u8 D_80185B20;
extern u8 D_80185AFC;
extern u8 D_80185AD8;
extern u8 D_80185AB4;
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
extern unsigned char D_80184F18[];
extern unsigned char D_80184F48[];
extern unsigned char D_80184F98[];
extern unsigned char D_80184FC8[];
extern unsigned char D_80184FF8[];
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
extern void (*D_80185048[])(void *);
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
extern s32 D_80185110[];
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
extern u8 D_80185198[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_801851A0;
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
extern int D_801C4888;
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
extern s32 D_801C488C;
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
extern s32 D_801851D0;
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
extern void (*D_80185278[])(void);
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
extern void (*D_8018529C[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018528C;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_801852B0[])(void);
extern void func_80152370(Unkstruct_80126B58 *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_801852BC[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_801852CC[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_801852E4[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_801852D4;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_801852F8[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80185314[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80185304;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80185328[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018533C[])(void);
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
extern s32 D_80185350;
extern void (*D_80185378[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80185358;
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
extern int (*D_801853C4[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_801853C8[])(void);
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
extern unsigned short D_8018582C[];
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
extern void (*D_8018583C[])(void);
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
extern int D_801C48C0;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80185864[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80185844;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80185854;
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
extern void (*D_801858A4[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_801858AC[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80185878;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_801858B8[])(void);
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
extern u8 D_80185888;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801C48C8;
extern s32 D_801C48D4;
extern s32 D_801C48D8;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_801858F4[])(s32 *);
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
extern s32 D_801858C8[];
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
extern s32 D_801C48D0;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80185B44[])(void);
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
extern char D_80185964[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80185BE8[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80185D3C[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80185B58;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80185D44[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80185B68;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80185B88;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80185D4C[])(void);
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
extern void (*D_80185D74[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80185D80[])(void);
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
extern void (*D_80185BF4[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80185E24;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80184F08[];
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
extern unsigned char D_80185E38[];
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
extern s8 D_80185E74[];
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
extern u16 D_80185EBC;
extern u16 D_80185EBE;
extern u16 D_80185EC0;
extern s32 D_80185EC4;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80185ECC;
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
extern int D_80185BD8;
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
extern unsigned int D_80185F50[];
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
extern void (*D_80186000[])(void);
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
extern u16 D_80186030[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80186094;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801C48E0[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_801860B8[])(void);
extern void func_80162330(Dst *a0);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern s32 func_8016236C(Dst *a0);
extern void func_800D0C48(s32 a0);
extern s32 func_801623B8(s32 *a0);
extern s32 func_800167F0(s32 a0);
extern s32 func_80162414(void);
extern s32 func_80162438(s32 _unused0);
extern int guess_GetTimeUntilGameVar12(void);
extern void func_80162714(void);
extern int D_801C4938[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80186100[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_801860F0;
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
extern char D_801C4190[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80186108[])(void);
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
extern void (*D_8018615C[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80186124;
extern s16 D_80186158;
extern s16 D_80186156;
extern s16 D_80186154;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80186168[])(void);
extern void func_80164BA0(Unkstruct_80126B58 *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801C4998;
extern u8 D_801C4999;
extern u8 D_801C499A;
extern u8 D_801C499B;
extern u8 D_801C499C;
extern u8 D_801C499D;
extern u8 D_801C499E;
extern u8 D_801C499F;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80186178[])(void);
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
extern s32 D_801C49D8;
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
extern void (*D_801861BC[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80186238[];
extern s32 D_80186258[];
extern u8 D_801862D4[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_801862F4[];
extern u8 D_80186314[];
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
extern void (*D_801863B0[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018642C[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801C41A0;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80186438[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80186440[])(void);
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
extern void (*D_80186508[])(void);
extern void func_80166618(void *a0);
extern void (*D_80186518[])(void);
extern void func_80166654(Unkstruct_80126B58 *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80186528[])(void);
extern void func_801678B4(Unkstruct_80126B58 *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80186534[])(void);
extern void func_80167A9C(Unkstruct_80126B58 *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80186494[];
extern u8   D_801864A8[];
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
extern void (*D_8018654C[])(void);
extern void func_80168744(Unkstruct_80126B58 *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80186554[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018655C[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80186564[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018656C[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80186574[])(void);
extern void func_801693CC(Unkstruct_80126B58 *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018657C[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80186630[])(void);
extern void func_80169B80(Unkstruct_80126B58 *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80186638[])(void);
extern void func_80169F00(void *a0);
extern char D_801865E8[];
extern char D_801865A8[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80186670[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018667C[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_801866C4[])(void);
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
extern void (*D_80186740[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801C4CF8;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80186734[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80186778[];
extern unsigned short D_80186780[];
extern unsigned short D_80186788[];
extern unsigned char D_801C4D00[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801C4CF8;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80186790[])(void);
extern void func_8016BBA4(Unkstruct_80126B58 *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801C4E34;
extern M2C_UNK D_801C4E38;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801C4DC0;
extern void (*D_801867C0[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801C4E3C[];
extern u8 D_801C4E44[];
extern u8 D_801C4DF4[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_801867C8[])(void);
extern void func_8016CB84(Unkstruct_80126B58 *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_801867E4[])(void);
extern void func_8016D19C(Unkstruct_80126B58 *a0);
extern void (*D_801867EC[])(void);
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
extern void (*D_80186854[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_801867F8;
extern u8 D_80186804;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80186888[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80186890[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_801868E4[])(void);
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
extern u16 D_80186918[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80186908[];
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
extern s32 D_80186934;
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
extern void func_8016F0E4(Unkstruct_80126B58 *);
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
extern void (*D_801869AC[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_801869B4[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_801869BC[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_801869C4[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_801869CC[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_801869D4[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_801869E0[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_801869EC[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_801869F8[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80186A08[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80186A18[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80186A20[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80186A28[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80186A30[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80186A38[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80186A40[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80186A48[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80186A50[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80186A58[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80186A60[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80186A68[])(void);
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
extern void (*D_80186A70[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80186A78[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80186A80[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80186A88[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80186A90[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80186A98[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80186AA0[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80186AA8[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80186AB0[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80186AB8[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80186AC0[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80186AC8[])(void);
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
extern void (*D_80186B0C[])(void);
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
extern M2C_UNK D_80186AD0;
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
extern void (*D_80186B3C[])(void);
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
extern void (*D_80186B78[])(void);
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
extern void (*D_80186BD0[])();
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
extern void (*D_80186BE0[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80186BE8[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_80186D50[])();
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
extern void (*D_80186D5C[])();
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
extern M2C_UNK D_801C43E8;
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
extern s16 D_801C7EDC;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801C5578;
extern short D_801C7F4C;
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
extern s32 D_801C59A4;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801C59CC;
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
extern s16 D_801C5988;
extern s32 func_8017A3B0(void);
extern short D_801C59C4;
extern short D_801C59C0;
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

extern s16 D_801C7EA8;
extern s16 D_801C7EAA;
extern s16 D_801C7EB4;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801C7EA8;

    switch (g[0]) {
    case 0:
    default:
        return;
    case 1:
        g[1] = (u16)g[1] - 1;
        if (g[1] <= 0) {
            ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u = (u16)g[2];
            goto reset_both;
        }
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), g[2], 6);
            ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u =
                ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u + r;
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
                ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u =
                    guess_YawToPoint(p, &D_801C7EB4);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801C7EA8+0xC == &D_801C7EB4; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801C7EA8 + 0xC)) < 0x101) {
                    D_801C7EA8 = 0;
                    D_801C7EAA = 0;
                }
            }
            {
                s32 t = guess_YawToPoint((void *)(pv + 4), &g[6]);
                s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)pv)->unk20.p + 0x12), t, g[3]);
                ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u =
                    ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u + r;
            }
            g[1] = (u16)g[1] - 1;
            if (g[1] > 0) {
                return;
            }
            g[1] = 0;
            return;
        }
        ((RenderHead *)*(s32 *)(pv + 0x20))->unk10.w.unk12.u =
            guess_YawToPoint((void *)(pv + 4), &D_801C7EB4);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801C7EA8 + 0xC)) < 0x101) {
            D_801C7EA8 = 0;
            D_801C7EAA = 0;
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
    extern s16 D_801C5A04;
    extern s16 D_801C5A06;
    extern s16 D_801C5A08;
    extern s16 D_801C59FC;
    extern s16 D_801C59FE;
    extern s16 D_801C5A00;

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801C5A04, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801C5A06, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801C5A08, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801C59FC, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801C59FE, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801C5A00, (s32)((s16)param_2));
}



extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s16 D_801C598C;
extern u16 D_801C5A0C;
extern u16 D_801C5A0E;
extern u16 D_801C5A10;
extern s16 D_801C7EDC;

void func_8017B1D8(void) {
    func_8012A418();
    D_801C7EDC = 0;
    D_801C598C = 0;
    D_801C5A0C = guess_g_PlayerPosX;
    D_801C5A0E = guess_g_PlayerPosY;
    D_801C5A10 = guess_g_PlayerPosZ;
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
    extern u8 D_80186E98[];
    extern s16 D_801C5A04;
    extern s16 D_801C59FC;
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_80186E98[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80186E98[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801C5A04;
        s16 *p78C = &D_801C59FC;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801C7EDC = 1;
        D_801C598C = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC01_080:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC01_080 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801C59AC;
    extern SV4_8017B368 D_801C59B4;
    extern s16 D_801C5A04;
    extern s16 D_801C59FC;
    extern u16 D_80186E98;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801C59AC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801C59B4;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_80186E98)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_80186E98)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801C5A04) = loc0;
    (*(SV4_8017B368 *)&D_801C59FC) = loc1;
    D_801C7EDC = 1;
    D_801C598C = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC01_080:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC01_080 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801C59AC;
    extern SV4_8017B368 D_801C59B4;
    extern s16 D_801C5A04;
    extern s16 D_801C59FC;
    extern u16 D_80186E98;
    extern s16 D_801C598C;
    extern s16 D_801C7EDC;
    extern s32 guess_g_MainCameraViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraViewPointX
    extern s32 guess_g_MainCameraViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraViewPointY
    extern s32 guess_g_MainCameraViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraViewPointZ
    extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
    extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
    extern s32 guess_g_MainCameraRefPointZ; // Names ledger: config/names.tsv guess_g_MainCameraRefPointZ

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801C59AC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801C59B4;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_80186E98)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_80186E98)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801C5A04) = loc0;
    (*(SV4_8017B368 *)&D_801C59FC) = loc1;
    D_801C7EDC = 1;
    D_801C598C = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801C5A04).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801C5A04).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801C5A04).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801C59FC).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801C59FC).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801C59FC).vz;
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
    extern u8 D_80186E98[];
    extern s16 D_801C5A04;
    extern s16 D_801C5A06;
    extern s16 D_801C5A08;
    extern s16 D_801C59FC;
    extern s16 D_801C59FE;
    extern s16 D_801C5A00;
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

        src = &D_80186E98[((u32)param_2) * 0x10];
        a2addr = (s32)&D_80186E98[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801C5A04 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801C59FC = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801C7EDC = 1;
    D_801C598C = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801C5A04)->vx;
    guess_g_MainCameraRefPointY = D_801C5A06;
    guess_g_MainCameraRefPointZ = D_801C5A08;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801C59FC)->vx;
    guess_g_MainCameraViewPointY = D_801C59FE;
    guess_g_MainCameraViewPointZ = D_801C5A00;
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
extern s16 D_801C598C;
extern s16 D_801C5A04;
extern s16 D_801C5A06;
extern s16 D_801C5A08;
extern s16 D_801C59FC;
extern s16 D_801C59FE;
extern s16 D_801C5A00;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801C598C = 0;
    D_801C5A04 = (s16) guess_g_StoredRefPointX;
    D_801C5A06 = (s16) guess_g_StoredRefPointY;
    D_801C5A08 = (s16) guess_g_StoredRefPointZ;
    D_801C59FC = (s16) guess_g_StoredViewPointX;
    D_801C59FE = (s16) guess_g_StoredViewPointY;
    D_801C5A00 = (s16) guess_g_StoredViewPointZ;
}




extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern s16 D_801C5A1C;
extern s16 D_801C5A1E;
extern s16 D_801C5A20;
extern s16 D_801C5A24;
extern s16 D_801C5A26;
extern s16 D_801C5A28;

void func_8017B824(void) {
    D_801C5A1C = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801C5A1E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801C5A20 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801C5A24 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801C5A26 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801C5A28 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s16 D_801C5A1C;
extern s16 D_801C5A1E;
extern s16 D_801C5A20;
extern s16 D_801C5A24;
extern s16 D_801C5A26;
extern s16 D_801C5A28;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801C5A1C;
    guess_g_StoredRefPointY = D_801C5A1E;
    guess_g_StoredRefPointZ = D_801C5A20;
    guess_g_StoredViewPointX = D_801C5A24;
    guess_g_StoredViewPointY = D_801C5A26;
    guess_g_StoredViewPointZ = D_801C5A28;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801C5A04), src[8..15] -> (*(S8_8017B8E8 *)&D_801C59FC) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC01_080:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC01_080 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801C5A04) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801C59FC) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_801C5A0C;
extern u16 D_801C5A0E;
extern u16 D_801C5A10;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

extern u8  D_8012694C;
extern s16 D_801C598C;
extern short D_801C5A14[];
extern short D_801C5A16[];
extern short D_801C5A18[];
extern s16 D_801C5A04;
extern s16 D_801C5A06;
extern s16 D_801C5A08;
extern s16 D_801C59FC;
extern s16 D_801C59FE;
extern s16 D_801C5A00;

void func_8017B940(void *arg0)
{
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801C5A0C);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801C5A0E);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801C5A10);
    (D_801C5A14[0]) = buf[0];
    (D_801C5A16[0]) = buf[1];
    (D_801C5A18[0]) = buf[2];
    D_801C5A04 = guess_g_StoredRefPointX + buf[0];
    D_801C598C = 0;
    D_801C5A06 = guess_g_StoredRefPointY + buf[1];
    D_801C5A08 = guess_g_StoredRefPointZ + buf[2];
    D_801C59FC = guess_g_StoredViewPointX + buf[0];
    D_801C59FE = guess_g_StoredViewPointY + buf[1];
    D_801C5A00 = guess_g_StoredViewPointZ + buf[2];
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

extern SV4 D_801C59AC;
extern SV4 D_801C59B4;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX_L48, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801C59B4) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801C59AC = svec;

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
    D_801C59B4 = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801C59B4)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801C59AC) = svec;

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
    (*(SV4_8017BB34*)&D_801C59B4) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801C59D4[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801C59D4;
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
extern s16 D_801C598C;
extern s16 D_801C7EDC;

void func_8017BCA0(int param_1) {
    func_8017B0E4(param_1, 0xC);
    D_801C598C = D_801C598C + 1;
    if (D_801C598C >= 0x1F) {
        D_801C7EDC = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

extern s16 D_801C598C;
extern s16 D_801C7EDC;

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801C598C = D_801C598C + 1;
    if (0x18 < D_801C598C) {
        guess_BlendToPresetCamera();
        D_801C7EDC = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

extern s16 D_801C598C;
extern void (*D_801C59D0)(void);
extern short D_801C5A14[0];
extern short D_801C5A16[0];
extern short D_801C5A18[0];
extern s16 D_801C7EDC;

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ
extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801C598C = D_801C598C + 1;
    if (D_801C598C >= 0x19) {
        if (D_801C59D0 != 0) {
            (*D_801C59D0)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801C5A14[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801C5A16[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801C5A18[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801C5A14[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801C5A16[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801C5A18[0];
            guess_BlendToPresetCamera();
        }
        D_801C7EDC = 0;
    }
}



extern void (*D_80186F38[])(void);

void func_8017BE60(void *a0) {
    D_80186F38[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"





extern s32 func_800491EC(void);
extern void func_8017C294(u16 *a0, void *a1);
extern int func_8017C338(short *param_1, short *param_2, short *param_3, int param_4);
extern void func_8017C530(s32 a0, s32 a1);

#include "../shared/ov/func_8017BEBC__b0ea1ff1.h"


#define SHARED_FN func_8017C294
#include "../shared/ov/cls_dc415768c81a.h"
#undef SHARED_FN


#include "../shared/ov/func_8017C338__ec532abc.h"


#define SHARED_FN func_8017C530
#include "../shared/ov/cls_da26f0d2c5cb.h"
#undef SHARED_FN



/* func_8017C59C — ov_SC01_080_jr_8017AE2C — MAP-TILE model renderer (947 ins).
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
    extern u8 D_801C75E0[];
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
    func_8017BEBC(D_801C75E0, rect, ((Unkstruct_8017FA5C *)arg0)->unk60);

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


#include "common.h"

/* Declarations conformed to the fleet/engine_core canon (engine_core.h:3695, :3797,
 * :3794, :3800, :3833, :3836, :108) and to this TU's own existing spellings
 * (ov_SC01_080_jr_8017AE2C.c:2206 rsin, :2470 guess_g_DoubleBufferIndex, :3379 RotTransPers).
 * The vertex struct is BLOCK-scope on purpose: engine_types.h already typedefs a
 * file-scope `SVEC`, so a second file-scope definition would be a C89 redefinition. */
extern void func_8012E32C(void);
extern s32 rsin(s32 a0);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32 func_80010A08(s32);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern s32 AddPrim(s32, void *);
extern void func_8012E28C(s32 arg0, s32 arg1);
extern u32 D_80186FF8[];
extern OtPair_800A651C D_800A651C[];
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

void func_8017D468(void* p)
{
    struct { s16 vx, vy, vz, pad; } v[4];
    u16 base[3];
    s32 buf[2];
    s32 sp40;
    s32 sp44;
    s32 A;
    s32 rs, i, ang, k, d, r;
    u32 *prim;

    func_8012E32C();
    rs = rsin((*(s32 *)(p + 0x1C) * 0x800) / 30);
    base[0] = *(u16 *)(p + 6);
    base[1] = *(u16 *)(p + 0xA);
    A = (rs << 8) >> 12;
    base[2] = *(u16 *)(p + 0xE);
    ang = *(s32 *)(p + 0x1C) << 4;
    i = 0;
    do {
        func_8012B0B4((unsigned int *)buf, ang, 0x20);
        k = rs * 3 + 0x1000;
        d = buf[0];
        v[0].vx = base[0] + d;
        v[0].vy = base[1];
        v[0].vz = base[2] + (d >> 16);
        v[2].vx = base[0] + (((s16)d * k) >> 12);
        v[2].vy = base[1] - A;
        v[2].vz = base[2] + (((d >> 16) * k) >> 12);
        func_8012B0B4((unsigned int *)buf, ang + 0x2AA, 0x20);
        d = buf[0];
        v[1].vx = base[0] + d;
        v[1].vy = base[1];
        v[1].vz = base[2] + (d >> 16);
        v[3].vx = base[0] + (((s16)d * k) >> 12);
        v[3].vy = base[1] - A;
        v[3].vz = base[2] + (((d >> 16) * k) >> 12);
        prim = (u32 *)func_80010A08(0x24);
        prim[1] = D_80186FF8[i];
        prim[3] = D_80186FF8[i + 1];
        *((u8 *)prim + 7) = 0x3A;
        prim[7] = 0;
        prim[5] = 0;
        prim[0] = 0x8000000;
        r = RotTransPers((s32)&v[0], (s32)(prim + 2), &sp40, &sp44);
        RotTransPers((s32)&v[1], (s32)(prim + 4), &sp40, &sp44);
        RotTransPers((s32)&v[2], (s32)(prim + 6), &sp40, &sp44);
        RotTransPers((s32)&v[3], (s32)(prim + 8), &sp40, &sp44);
        AddPrim(D_800A651C[(u16)guess_g_DoubleBufferIndex].a + r * 4, prim);
        func_8012E28C(r, 1);
        i++;
        ang = ang + 0x2AA;
    } while (i < 6);
}


#include "common.h"

extern void guess_StartPadVibration(void *a0);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern s32 rand(void);


/* §160a: the lwl/lwr + swl/swr 12-byte block move is an ALIGN-1 struct
 * assignment.  A u32/u16 copy loop gives aligned lw/sw and is wrong. */

void func_8017D72C(s32 arg0) {

    extern u8 D_80062BDC;
    extern u8 D_80186F7C;
    extern u8 D_80186F8C[];      /* indexed u8 table -> lui $at / addu $at / lbu %lo (§250) */
    extern s32 D_80186FB0[];
    extern u16 D_80188990[];     /* stride-12 record table; read through a materialised base */
    extern s16 D_801C5AAA[];
    extern s16 D_801C5AAE[];
    extern s16 D_801C5AB2[];
    extern Blk12_801C5A30 D_801C5A30[];
    s32 i;
    u8 n;
    /* The lbu result must stay in a CALLER-saved reg while `n` lives across
     * guess_StartActorSequence, so the target's `addu $s0,$v0,$zero` copy survives.
     * Without the pin gcc coalesces the two pseudos (`lbu $s0` / `sh $s0`)
     * and the copy disappears -- one instruction short. */
    s32 t;
    s32 v;
    u16 t5c;
    s32 t5e;
    u16 *p;

    /* Head block is pure schedule.  Three things are load-bearing:
     *  - the 0x34 store FIRST (lowest LUID): it is the sched tie-break that
     *    keeps it out of the bne delay slot, which is a `nop` in the target;
     *  - the 0x5C read/write SPLIT across a temp (an in-place `&= 0xFFFE`
     *    keeps lhu/andi/sh adjacent and the whole block re-orders);
     *  - t5e as s32, not u8 (a u8 temp adds a redundant `andi $v1,0xff`). */
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    t5c = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x15;
    t5e = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5E.b;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = t5c & 0xFFFE;
    if (t5e == 5) {
        guess_StartPadVibration(&D_80062BDC);
    }
    if ((CAST_SIGN(u16, arg0, 0x82) & 1) != 0) {
        guess_RespawnSmallObjectType1E(arg0);
        guess_StartPadVibration(guess_g_RumblePatternFade);
    }
    /* SIGNED field: `--*(s16*)` gives the target's `sll $v0,$v0,16` + bnez
     * (combine drops the sra for an ==0 test).  A u16 field gives
     * `andi $v0,0xffff` instead -- the load itself is lhu either way. */
    if (--((Unkstruct_801202A0 *)arg0)->unk76.s == 0) {
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u &= 0x7FFF;
        guess_RequestSound(0x4A8, 0);
    } else {
        guess_RequestSound(0x4A9, 0);
    }
    t = D_80186F8C[((Unkstruct_801202A0 *)arg0)->unk76.s];
    n = t;
    ((Unkstruct_801202A0 *)arg0)->unkFC.s = t;
    for (i = 0; i < 10; i++) {
        D_801C5A30[i] = *(Blk12_801C5A30 *)(i * 12 + *(s32 *)D_80186FB0[((Unkstruct_801202A0 *)arg0)->unk76.s]);
    }
    guess_StartActorSequence(arg0, &D_80186F7C);
    /* §250: the POINTER form materialises one lui/addiu/addu base.  Writing
     * D_80188990[n*6 + k] directly folds %lo into each access -- 3 extra
     * instructions AND 16 bytes of phantom stack frame (0x30 vs 0x20). */
    p = &D_80188990[n * 6];
    D_801C5AAA[0] = p[0];
    D_801C5AAE[0] = p[1];
    D_801C5AB2[0] = p[2];
    func_8012B21C((void *)arg0);
    ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0x18000;
    v = rand() << 4;
    if ((rand() & 1) == 0) {
        v = -v;
    }
    CAST_WIDTH(s32, arg0, 0x10) = v;
    v = rand() << 4;
    if ((rand() & 1) == 0) {
        v = -v;
    }
    CAST_WIDTH(s32, arg0, 0x18) = v;
    ((Unkstruct_801202A0 *)arg0)->unk14.val = -0xC0000;
}


#include "common.h"

/* @class: schedule
 * @unstuck(P36): none - MATCH (174 ins).
 * Key lever: the three global accumulators MUST use THREE SEPARATE pointer
 * locals (p1/p2/p3), not one reassigned `p`. With one pseudo holding all three
 * addresses, alias.c cannot record reg_base_value (REG_N_SETS > 1), the three
 * blocks become mutually memory-dependent, the `la` insn's sched1 priority
 * becomes the longest in the block and it is hoisted ~11 slots too early.
 * One set per pointer => each base resolves to its own SYMBOL_REF and the
 * schedule matches. (Writing `D_801C5AA8 += x` directly gives the %lo-folded
 * lui+lw / lui+sw form, which is a different shape and one insn longer.)
 * Tail: the 0x76>0 test is written inverted (<= 0 arm first) so the big block
 * is the fall-through-to-epilogue block, as in the target.
 */

extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8017DBF4(void *arg0);

/* 16.16 world-scroll accumulators; the *AAA/*AAE/*AB2 aliases are the HIGH
   halfwords of the same three words (little-endian +2).
   RECONCILIATION (§183 STRUCT-view-cast): the AAA/AAE/AB2 spellings are the
   array form owned by the sibling draft func_8017D72C, where `D_801C5AAA[0] =`
   is LOAD-BEARING (ARRAY_REF => MEM_IN_STRUCT_P kills sched.c:817's
   true_dependence drop clause).  Adopting the array DECL here is free, but
   reading them as `D_801C5AAA[0]` is NOT: it makes these loads in-struct too
   and shifts this function's schedule (measured: reconcile_slate reverted it).
   Reading through `*(u16 *)D_801C5AAA` keeps the declaration compatible while
   the INDIRECT_REF operand stays a NOP_EXPR (not a PLUS_EXPR), so the loads
   stay non-struct exactly as with the old `extern u16 D_801C5AAA;` scalar --
   and the cast also restores the target's `lhu`.  Do NOT "simplify" these
   three casts back to subscripts. */
extern s32 D_801C5AA8;
extern s16 D_801C5AAA[];
extern s32 D_801C5AAC;
extern s16 D_801C5AAE[];
extern s32 D_801C5AB0;
extern s16 D_801C5AB2[];

void func_8017D93C(s32 arg0) {
    extern s32 D_80186FB0[];
    extern u8 D_80186F6C;
    extern u8 D_80186F5C;

    u16 in[4];   /* sp+0x10 */
    u16 out[4];  /* sp+0x18 */
    s32 *p1;
    s32 *p2;
    s32 *p3;
    s32 t;
    Unkstruct_801202A0 *o;
    s32 base;
    s32 idx;
    u16 *dst;

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->unk34.f.unk48 = CAST_WIDTH(s16, arg0, 0xDC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->unk34.f.unk50 = *(s16 *)(arg0 + 0xDE);
    in[0] = (((Unkstruct_801202A0 *)arg0)->unk1C.s & 1) << 2;
    in[2] = 0;
    in[1] = 0;
    guess_RotTransSVWithObjMatrix(arg0, (s32)&in[0], (s32)&out[0]);

    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = out[0];
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = out[2];
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    base = *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk90);
    idx = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    CAST_WIDTH(s32, arg0, 0x10) += ((Unkstruct_801202A0 *)arg0)->unk44.w.unk44;
    ((Unkstruct_801202A0 *)arg0)->unk14.val += ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48;
    CAST_WIDTH(s32, arg0, 0x18) += ((Unkstruct_801202A0 *)arg0)->unk4C;

    p1 = &D_801C5AA8;
    *p1 += CAST_WIDTH(s32, arg0, 0x10);
    p2 = &D_801C5AAC;
    *p2 += ((Unkstruct_801202A0 *)arg0)->unk14.val;
    p3 = &D_801C5AB0;
    *p3 += CAST_WIDTH(s32, arg0, 0x18);

    dst = (u16 *)(base + idx * 12);
    dst[0] = *(u16 *)D_801C5AAA - in[0];
    dst[1] = *(u16 *)D_801C5AAE;
    dst[2] = *(u16 *)D_801C5AB2 - in[2];

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s >= 0xB) {
        o = guess_SpawnActorNoArg(0x24, arg0);
        if (o != 0) {
            in[0] = dst[0];
            in[1] = dst[1];
            in[2] = dst[2];
            guess_RotTransSVWithObjMatrix(arg0, (s32)&in[0], (s32)&out[0]);
            o->unk4.i.hi.u = out[0];
            o->unk8.i.hi.u = out[1];
            o->unkC.i.hi.u = out[2];
        }
    }

    if (guess_TickWaitTimer(arg0) != 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk76.s <= 0) {
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 4) {
                guess_FreeActor((void *)arg0);
            } else {
                func_8017DBF4((void *)arg0);
            }
        } else {
            ((void (*)(s32, s32))guess_StartActorSequence)(arg0, D_80186FB0[((Unkstruct_801202A0 *)arg0)->unk76.s]);
            ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 4) {
                ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)&D_80186F6C;
            } else {
                ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)&D_80186F5C;
            }
            CAST_SIGN(u32, arg0, 0x58) |= 0x60000000;
            t = ((Unkstruct_801202A0 *)arg0)->unk20.p;
            CAST_WIDTH(u16, t, 0x1C) = 0x1C00;
            ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk1A.u = 0x1C00;
            ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.u = 0x1C00;
            CAST_WIDTH(u16, arg0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u |= 0x8800;
            ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = CAST_WIDTH(u16, arg0, 0xDC);
            ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = *(u16 *)(arg0 + 0xDE);
        }
    }
}



extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern M2C_UNK D_80183884;
extern M2C_UNK D_801891AC;

void func_8017DBF4(void *arg0) {
    void *temp_v1;

    guess_InitModelObject(M2C_FIELD(arg0, void **, 0x20), &D_801891AC);
    guess_StartActorSequence(arg0, &D_80183884);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = (u16) M2C_FIELD(arg0, u16 *, 0xDC);
    temp_v1 = M2C_FIELD(arg0, void **, 0x20);
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = (u16) M2C_FIELD(arg0, u16 *, 0xDE);
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = (u16) (((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u & 0x77FF);
    ((Unkstruct_8001C9D0 *)temp_v1)->head.unk2C.u = (u16) (((Unkstruct_8001C9D0 *)temp_v1)->head.unk2C.u & 0xFFEF);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
}



// @class: schedule
// @unstuck(P36): none — MATCH (pending byte-gate); pure store sequence, gcc -O2 schedules a0/a1 materialization

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80174784(void);
extern M2C_UNK D_80183884;

void func_8017DC78(int param_1) {
    unsigned short uVar1;

    guess_StartActorSequence(param_1, &D_80183884);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
    uVar1 = *(unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    CAST_WIDTH(short, param_1, 0xe8) = 0;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80186574.unkE0 = 0x400000;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_077_80186574.unkE4 = 0;
    *(short *)(param_1 + 0xea) = uVar1;
    guess_RequestSound(0x49e, 0);
    guess_RequestSound(0x4a2, 0);
    func_80174784();
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *, s32, s32);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);


void func_8017DCF8(s32 arg0) {

    extern u8 D_80188970;
    extern u8 D_80186FC4;
    extern s32 D_80186FB0[];
    extern u8 D_80186F6C;
    extern u8 D_80186F5C;
    s32 param_1 = arg0;
    s32 iVar1;
    s32 ret;
    s32 iVar2;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    iVar1 = ret;
    ((Unkstruct_801202A0 *)param_1)->unk20.val = ret;
    if (ret == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((void (*)(s32, void *))guess_InitModelObject)(iVar1, &D_80188970);
        func_8001D0E8(iVar1, 0x104, 0x190);
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1C.u = 0x1c00;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk1A.u = 0x1c00;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk18.w.unk18.u = 0x1c00;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u | 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk76.u = 4;
        ((Unkstruct_801202A0 *)param_1)->unk78 = (s32)&D_80186FC4;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        ((void (*)(s32, s32))guess_StartActorSequence)(param_1, D_80186FB0[CAST_SIGN(s16, param_1, 0x76)]);
        ((Unkstruct_801202A0 *)param_1)->unk2.u = 1;
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 4) {
            ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)&D_80186F6C;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)&D_80186F5C;
        }
        iVar2 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
        ((Unkstruct_801202A0 *)param_1)->unk58.s = CAST_SIGN(u32, param_1, 0x58) | 0x60000000;
        ((RenderHead *)iVar2)->unk18.w.unk1C.u = 0x1c00;
        ((RenderHead *)iVar2)->unk18.w.unk1A.u = 0x1c00;
        ((RenderHead *)iVar2)->unk18.w.unk18.u = 0x1c00;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u | 0x8800;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.u;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.hi.u;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold; (unsigned)(field-1)<2 forces sltiu not slti)

extern void func_8017D72C(s32 arg0);
extern void (*D_80187028[])();

void func_8017DE38(int param_1)
{
    if (((unsigned int)(*(unsigned short *)(param_1 + 2) - 1) < 2) &&
        ((*(unsigned short *)(param_1 + 0x5c) & 1) != 0)) {
        ((void (*)())func_8017D72C)();
    } else {
        D_80187028[*(unsigned short *)(param_1 + 2)]();
    }
}


#include "common.h"

/* Declarations copied verbatim from src/ov_SC01_080/ov_SC01_080_jr_8017AE2C.c (law 2) */
extern s32 rand(void);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern M2C_UNK D_80183884;

/* new to this TU */
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern s32 D_8018703C[];

void func_8017DEB0(s32 arg0) {
    s32 ret;
    s32 obj;
    s32 base;
    s32 ang;
    s32 v;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
    } else {
        guess_InitModelObject(((Unkstruct_801202A0 *)arg0)->unk20.p, D_8018703C[rand() % 3]);
        if (((Unkstruct_801202A0 *)arg0)->unk70.s != 0) {
            s32 addr = arg0 + 0x24;
            ang = -CAST_SIGN(s16, arg0, 0xE);
            base = ang + 0x400;
            CAST_ALIAS(s16, arg0, 0x2A) = -2;
            CAST_WIDTH(s16, arg0, 0x24) = base * 48 / 2048;
            CAST_WIDTH(s16, arg0, 0x26) = base * 96 / 2048;
            ((Unkstruct_801202A0 *)arg0)->extA.kcls_fbecc647cdc0.unk28 = base / 64;
            obj = ((Unkstruct_801202A0 *)arg0)->unk20.p;
            ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u = ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u | 0x80;
            *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x80) = addr;
        }
        obj = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u = ((Unkstruct_8001C9D0 *)obj)->head.unk2C.u | 0x10;
        obj = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        CAST_WIDTH(u16, obj, 0x1C) = 0x2000;
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_8001C9D0 *)obj)->head.unk18.w.unk18.u = 0x2000;
        guess_StartActorSequence(arg0, &D_80183884);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        func_8012B21C((void *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk48 = 0x18000;
        v = rand() << 4;
        if ((rand() & 1) == 0) {
            v = -v;
        }
        CAST_WIDTH(s32, arg0, 0x10) = v;
        v = rand() << 4;
        if ((rand() & 1) == 0) {
            v = -v;
        }
        CAST_WIDTH(s32, arg0, 0x18) = v;
        if (((Unkstruct_801202A0 *)arg0)->unk70.s == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk14.val = -(rand() << 4);
        } else {
            ((Unkstruct_801202A0 *)arg0)->unk14.val = -0x80000 - (rand() << 5);
        }
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x32;
    }
}



extern void (*D_80187050[])(void);

#define SHARED_FN func_8017E0A4
#include "../shared/ov/cls_fbecc647cdc0.h"
#undef SHARED_FN



extern Blk8 D_80187014;

void func_8017E0E0(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 4) {
        *(Blk8 *)((s32)a0 + 0x50) = D_80187014;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH; int *p=&D_801270DC + deref for both load AND store forces addiu-base in $s1 (callee-saved), reused via 0x0($s1) — direct global ref re-materializes lui per access
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 func_8012E544(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8017DC78(int param_1);

extern int D_801270DC;
extern s32 D_80126D50;

void func_8017E124(int param_1) {
    int v;
    int *p = &D_801270DC;

    if (*p == 0) {
        if (((int (*)(int))func_8012BD14)(param_1) < 0x4001) {
            v = func_8012E544(0x161);
            if (v != 0) {
                ((Unkstruct_801202A0 *)v)->unkFC.s = 1;
                ((Unkstruct_801202A0 *)v)->unkFE.s = 3 - ((Unkstruct_801202A0 *)param_1)->unk70.s;
            }
            *p = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
        }
    } else {
        ((void (*)(int))guess_TickWaitTimer)(param_1);
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0 && D_80126D50 == 0 &&
            ((int (*)(int))func_8012BD14)(param_1) < 0x241) {
            func_8017DC78(param_1);
        }
    }
}



// @class: remat
// @unstuck(P36): none — MATCH. Key idiom: D_801270C8 read+write via a pointer var (s32 *p = &D_801270C8; *p+=1; *p>=4) forces gcc to materialize the symbol address ONCE (lui+addiu %lo into one reg) and reuse it for both lw and sw, vs two separate %lo-folded lui's from `D_801270C8 += 1`. Also 0x34 field is lhu (u16) not lh.

extern s32 D_801270C8;
extern s32 D_801270CC;
extern u8 D_80189450;
extern M2C_UNK D_80183884;

extern void func_8017D468(void *arg0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_801747AC(s32 a0);

void func_8017E1FC(s32 arg0) {
    s32 temp;
    s32 *p;

    if (*(u16 *)(arg0 + 0x34) == 0) {
        temp = *(s32 *)(arg0 + 0xE4) + *(s32 *)(arg0 + 0xE0);
        *(s32 *)(arg0 + 0xE8) = *(s32 *)(arg0 + 0xE8) + temp;
        *(s32 *)(arg0 + 0xE4) = temp;
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.s = *(s16 *)(arg0 + 0xEA);
        func_8017D468((void *)arg0);
        if (((s32 (*)(void *))guess_TickWaitTimer)((void *)arg0) != 0) {
            *(s16 *)(arg0 + 0x34) = 1;
            ((void (*)(s32, void *))guess_InitModelObject)(*(s32 *)(arg0 + 0x20), &D_80189450);
            ((void (*)(void *, void *))guess_StartActorSequence)((void *)arg0, &D_80183884);
            ((void (*)(void))func_801747AC)();
            p = &D_801270C8;
            *p += 1;
            if (*p >= 4) {
                D_801270CC = 2;
            }
        }
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (51 ins; key lever: §3-T4 branch-polarity invert >=0x30 → OR-block falls through, AND-block is branch target with lui hoisted to delay slot)

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8017E2C8(int param_1)
{
    int iVar1;

    ((void (*)(void))guess_ApplyAccelAndVelocity)();
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x30) {
        *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
            *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) | 0x80000000;
    } else {
        *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
            *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) & 0x7fffffff;
    }
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) + 0x17;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x43;
    *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + 0x58;
    iVar1 = guess_TickWaitTimer(param_1);
    if (iVar1 != 0) {
        ((void (*)(int))guess_FreeActor)(param_1);
    }
    return;
}


extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern s16 D_80126970;
extern s16 D_80126972;
extern s16 D_80126974;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern void func_8017E578(void *a0);
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);

void func_8017E394(void) {
    D_80126954 = 0x1F4;
    D_8012695C = 0x2BC;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x8C;
    D_80126972 = -0x8C;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    D_80126970 = 0;
    D_80126974 = 0;
    guess_SetMainCameraHandler((s32)func_8017E578, 0);
    func_8017E578(((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
}


void func_8017E448(s32 arg0) {
    extern s32 func_8012B6D4(s16 *a0, s16 *a1);
    extern void guess_SetMainCameraHandler(s32 a, s32 b);
    extern void func_8017E578(void *a0);
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    extern s32 D_80126950;
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    s32 arr[3];

    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x4EE;
    arr[2] = 0;
    arr[1] = 0;
    arr[0] = 0;
    guess_g_MainCameraPitchTarget = 0x120;
    guess_g_MainCameraYawTarget = func_8012B6D4(&aD80126B5C_s, (s16 *)arr);
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E578, 1);
    func_8017E578(((u8 *)guess_g_MainCamera));
}


void func_8017E4F4(void) {
    extern void guess_SetMainCameraHandler(s32 a, s32 b);
    extern void func_8017E578(void *a0);
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = 0x12C;
    D_8012695C = 0x190;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x40;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E578, 2);
    func_8017E578(((u8 *)guess_g_MainCamera));
}



extern void (*D_80189458[])(void);

void func_8017E578(void *a0) {
    D_80189458[((Unkstruct_80126948 *)a0)->unk4]();
}


void func_8017E5B4(s32 a0) {
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    s16 arr[3];
    s32 v0;
    s32 s0 = a0;
    v0 = ratan2(*(s16 *)&guess_g_PlayerPosX, *(s16 *)&guess_g_PlayerPosZ);
    *(s16 *)(s0 + 0x22) = (s16)(v0 & 0xFFF);
    arr[0] = guess_g_PlayerPosX;
    arr[1] = guess_g_PlayerPosY;
    arr[2] = guess_g_PlayerPosZ;
    func_8017E8A0(s0, arr);
    func_8017EA68(s0);
}


extern s32 D_80189464;
extern s16 D_80126ADA;
extern s16 D_80126ADE;
extern s16 D_80126AE2;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void func_8017E8A0(s32 a0, s32 a1);
extern s32 func_8017EC48(s32 a0);

void func_8017E630(s32 a0)
{
    s32 *s1;
    s32 x;
    u16 buf[3];

    x = rsin(*(s16 *)(a0 + 0x22));
    s1 = &D_80189464;
    *(s16 *)(a0 + 0x2E) = -x * *s1 / 4096;
    x = rcos(*(s16 *)(a0 + 0x22));
    *(s16 *)(a0 + 0x32) = -x * *s1 / 4096;

    buf[0] = guess_g_PlayerPosX;
    buf[1] = guess_g_PlayerPosY;
    buf[2] = guess_g_PlayerPosZ;
    func_8017E8A0(a0, (s32)&buf);

    *(s32 *)(a0 + 0x48) = D_80126ADA;
    *(s32 *)(a0 + 0x4C) = D_80126ADE;
    *(s32 *)(a0 + 0x50) = D_80126AE2;
    func_8017EC48(a0);
}


/* func_8017E724 — ov_SC01_080 / ov_SC01_080_jr_8017AE2C, 95 ins.  match_one: MATCH.
 *
 * Decls are the pack's authoritative `tu` rows (house style of the neighbours
 * func_8017E5B4 / func_8017E630 in the same TU).
 *
 * Three non-obvious dials were needed (all zero-byte, all cookbook-documented):
 *
 *  1) `base` MUST stay a live pointer in $s3 (`lhu $v0,0xA($s3)`, not
 *     `lui/lhu %lo(guess_g_PlayerPosY)`).  cse's find_best_addr constant-folds a
 *     single-block `&guess_g_PlayerActor` straight into the MEM (cookbook §H-1: the fold
 *     is cost-UNGATED, no respelling defeats it).  The antidote is the §H-1
 *     C-level one: give the two arms ONE SHARED join (`goto L858`) so the read
 *     sits behind a label two paths reach — cse_end_of_basic_block stops dead
 *     there (§195-L, cse.c:8039) and the table never reaches the load.  With the
 *     fold gone, `base` is a single-SET pseudo, so adjust_priority's BIRTHING
 *     BOOST (gcc-2.7.2-map/sched.md §7) sinks its `la` to the END of block 1 —
 *     exactly the target's 0x8017E77C.  An `__asm__` launder also defeats the
 *     fold but gives `base` a 2nd SET, which forfeits the boost and floats the
 *     `la` up into the prologue (measured: closeness 85 vs 0).
 *
 *  2) `cur = a; ` after `ang = cur;` is a DEAD STORE, deleted by flow before
 *     sched1 — it costs zero bytes.  Its only job is to re-seed cse: without it
 *     cse copy-propagates `ang` back onto `cur` and the target's
 *     `addu $s1,$s0,$zero` (0x8017E788, the bgez delay slot) disappears.
 *     Per gcc-2.7.2-map/sched.md §7, REG_N_SETS is counted after cse/flow, so a
 *     source-level 2nd assignment that flow deletes does NOT kill `ang`'s
 *     birthing boost — the copy still sinks to the end of block 1, where dbr
 *     lifts it into the bgez slot.
 *
 *  3) The two §17 register pins hold the allocation that the dead store would
 *     otherwise rotate (without them: param_1 falls out of $s2, closeness 23).
 *
 * Branch polarity throughout is read off the target opcodes (§32-2):
 * `bltz .L848` ⇒ the non-negative arm is the fall-through; `bnez .L864` ⇒ the
 * -0x480 arm is the branch-taken one.  All 20 relocations verified against the
 * target's own reloc lines (law 1c).
 */
extern s32 ratan2(s32 dx, s32 dy);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern void func_8017E8A0(s32 a0, s32 a1);
extern void func_8017EA68(s32 a0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_8017E724(s32 param_1)
{
    s16 arr[3];
    s32 a;
    s32 cur;
    s32 ang;
    s32 d;
    s32 d2;
    s32 t;
    s16 rot;
    s32 *base;

    a = ratan2(*(s16 *)&guess_g_PlayerPosX, *(s16 *)&guess_g_PlayerPosZ) & 0xFFF;
    *(s16 *)(param_1 + 0x22) = a;
    cur = (a + 0x400) & 0xFFF;
    base = &guess_g_PlayerActor;
    d2 = (guess_g_PlayerModelPtr->head.unk10.w.unk12.u - cur) & 0xFFF;
    rot = rcos(d2) / 32;
    ang = cur;
    cur = a;
    *(s16 *)(param_1 + 0x2E) = -(rsin(ang) * rot) / 4096;
    *(s16 *)(param_1 + 0x32) = -(rcos(ang) * rot) / 4096;

    arr[0] = guess_g_PlayerPosX;
    arr[2] = guess_g_PlayerPosZ;
    d = -0x480 - guess_g_PlayerPosY;
    if (guess_g_PlayerPosY <= 0xFB7F) {
        t = (s16)d;
        if (t >= 0) {
            if (t >= 0x81) {
                goto L858;
            }
            t = -0x480;
            goto L868;
        }
        if (-t < 0x81) {
            goto L864;
        }
    L858:
        t = CAST_SIGN(u16, (s32)base, 0xA) + 0x80;
        goto L868;
    L864:
        t = -0x480;
    } else {
        t = -0x480;
    }
L868:
    arr[1] = t;
    func_8017E8A0(param_1, (s32)arr);
    func_8017EA68(param_1);
}


#include "common.h"

/* Reading source: matched twin ov_SC01_084:func_8017DECC (seed_sim 0.9636).
   Target differs from the twin in that param_2 here is a POINTER to a
   3x s16 vector (used only for mtx.t[]), not a scalar added into rot.vy;
   and the rotation args are passed straight from *(s16*)(param_1+off)
   with no intermediate "rot" struct (the asm has no stores into a rot
   local, so none is declared here). */

extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_80013F3C(s32 a0);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800126C4(s32 a0, s32 a1);
extern void func_800123F0(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

   /* 0x20; .t @ +0x14 */
      /* 0x08 */

void func_8017E8A0(s32 param_1, s32 param_2)
{
    Mtx_8017E8A0 mtx;   /* sp+0x10 */
    Sv_8017E8A0 vec;    /* sp+0x30 */
    Sv_8017E8A0 out;    /* sp+0x38 */

    *(s32 *)(param_1 + 8) = (s16)guess_EaseToward(*(s16 *)(param_1 + 8), *(s16 *)(param_1 + 0xc), 4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward(*(s16 *)(param_1 + 0x10), *(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC(*(s16 *)(param_1 + 0x18), *(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1a) = func_80012ABC(*(s16 *)(param_1 + 0x1a), *(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1c) = func_80012ABC(*(s16 *)(param_1 + 0x1c), *(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward(*(s16 *)(param_1 + 0x28), *(s16 *)(param_1 + 0x2e), 0x10);
    *(s16 *)(param_1 + 0x2a) = guess_EaseToward(*(s16 *)(param_1 + 0x2a), *(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2c) = guess_EaseToward(*(s16 *)(param_1 + 0x2c), *(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)(s16)guess_g_PlayerPosX;
    *(s32 *)(param_1 + 0x4c) = (s32)*(s16 *)(param_1 + 0x2a) + (s32)(s16)guess_g_PlayerPosY;
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2c) + (s32)(s16)guess_g_PlayerPosZ;

    func_80013F3C((s32)&mtx);
    func_800123F0((s32)&mtx, (s32)*(s16 *)(param_1 + 0x1c));
    func_80012558((s32)&mtx, (s32)*(s16 *)(param_1 + 0x1a));
    func_800126C4((s32)&mtx, (s32)*(s16 *)(param_1 + 0x18));

    mtx.t[0] = (s32)*(s16 *)(param_1 + 0x28) + (s32)((SVECTOR *)param_2)->vx;
    mtx.t[1] = (s32)*(s16 *)(param_1 + 0x2a) + (s32)((SVECTOR *)param_2)->vy;
    mtx.t[2] = (s32)*(s16 *)(param_1 + 0x2c) + (s32)((SVECTOR *)param_2)->vz;

    vec.vx = 0;
    vec.vy = 0;
    vec.vz = (s16)*(s32 *)(param_1 + 0x10);

    guess_RotTransSVWithMatrix((s32)&mtx, (s32)&vec, (s32)&out);

    *(s32 *)(param_1 + 0x3c) = out.vx;
    *(s32 *)(param_1 + 0x40) = out.vy;
    *(s32 *)(param_1 + 0x44) = out.vz;
}


#include "common.h"

extern s32 func_80013200(s32 *a0, s32 *a1);
extern s32 ratan2(s32 a0, s32 a1);
extern s16 D_800B9AB8[];
extern s16 D_800B9ABA[];

void func_8017EA68(s32 param_1) {
    s32 v1[3];
    s32 v2[3];
    s32 dist;
    s32 angle;
    s32 v0;

    v1[0] = *(s32 *)(param_1 + 0x48);
    v1[1] = 0;
    v1[2] = *(s32 *)(param_1 + 0x50);
    v2[0] = *(s32 *)(param_1 + 0x3C);
    v2[1] = 0;
    v2[2] = *(s32 *)(param_1 + 0x44);
    dist = func_80013200(v1, v2);
    angle = ratan2(*(s32 *)(param_1 + 0x4C) - *(s32 *)(param_1 + 0x40), dist);
    if (angle >= 0x801) {
        angle = 0x1000 - angle;
    }
    v0 = angle * 300 / 1024 + 0xC8;
    D_800B9ABA[0] = (s16)v0;

    angle = ratan2(*(s32 *)(param_1 + 0x48) - *(s32 *)(param_1 + 0x3C),
                    *(s32 *)(param_1 + 0x50) - *(s32 *)(param_1 + 0x44));
    v0 = angle * 640 / 4096 + 0x140;
    D_800B9AB8[0] = (s16)v0;
}


extern s32 func_80013200(s32 *a0, s32 *a1);
extern s32 ratan2(s32 a0, s32 a1);
extern s16 D_800B9AB8[];
extern s16 D_800B9ABA[];

void func_8017EB64(s32 param_1) {
    s32 v1[3];
    s32 v2[3];
    s32 dist;
    s32 angle;
    s32 v0;

    v1[0] = ((Unkstruct_80126948 *)param_1)->unk3C.w.unk48;
    v1[1] = 0;
    v1[2] = ((Unkstruct_80126948 *)param_1)->unk3C.w.unk50;
    v2[0] = ((Unkstruct_80126948 *)param_1)->unk3C.w.unk3C;
    v2[1] = 0;
    v2[2] = ((Unkstruct_80126948 *)param_1)->unk3C.w.unk44;
    dist = func_80013200(v1, v2);
    angle = ratan2(((Unkstruct_80126948 *)param_1)->unk3C.w.unk4C - ((Unkstruct_80126948 *)param_1)->unk3C.w.unk40, dist);
    if (angle >= 0x801) {
        angle = 0x1000 - angle;
    }
    v0 = angle * 300 / 1024 + 0xC8;
    D_800B9ABA[0] = (s16)v0;

    v0 = ((Unkstruct_80126948 *)param_1)->unk3C.w.unk48 * 640 / 4096;
    D_800B9AB8[0] = (s16)v0;
}


extern s32 func_80013200(s32 *a0, s32 *a1);
extern s32 ratan2(s32 a0, s32 a1);
extern s16 D_800B9AB8[];
extern s16 D_800B9ABA[];

/* $v0 at exit: ori $v0, $zero, 0xFFEC at ov_SC01_080:0x8017ECEC; no byte-neutral return: `return 65516;` moved `sll v1,v0,0x2` at +0x84, ov_SC01_080 objdump */
s32 func_8017EC48(s32 param_1) {
    s32 v1[3];
    s32 v2[3];
    s32 dist;
    s32 angle;
    s32 v0;

    v1[0] = *(s32 *)(param_1 + 0x48);
    v1[1] = 0;
    v1[2] = *(s32 *)(param_1 + 0x50);
    v2[0] = *(s32 *)(param_1 + 0x3C);
    v2[1] = 0;
    v2[2] = *(s32 *)(param_1 + 0x44);
    dist = func_80013200(v1, v2);
    angle = ratan2(*(s32 *)(param_1 + 0x4C) - *(s32 *)(param_1 + 0x40), dist);
    if (angle >= 0x801) {
        angle = 0x1000 - angle;
    }
    v0 = angle * 300 / 1024 + 0xC8;
    D_800B9ABA[0] = (s16)v0;

    *(u16 *)&D_800B9AB8[0] = 0xFFEC;
}



extern void (*D_801894B8[])(void);

void func_8017ED0C(void *a0) {
    D_801894B8[((Dst *)a0)->unk15]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (simple two-call wrapper, $s0 holds param across calls by default regalloc)

extern void func_8017EEE0(void *arg0);
extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_800167B8(s32 a0);

s32 func_8017ED48(s32 param_1)
{
    ((void (*)(void *, s32))func_8016EDEC)(func_8017EEE0, 0x1000000);
    func_800167B8(0);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017ED98
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_801894C0[])(void);

void func_8017EDBC(void *a0) {
    D_801894C0[((Dst *)a0)->unk15]();
}



extern void func_8016EDEC(s32 a0, s32 a1, s32 a2);
extern void func_8017F184(void *arg0);

s32 func_8017EDF8(s32 param_1) {
    ((void (*)(void *, s32))func_8016EDEC)((void *)func_8017F184, 0x1000000);
    ((Dst *)param_1)->unk15 = ((Dst *)param_1)->unk15 + 1;
    ((Dst *)param_1)->unk28 = 10;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017EE44
#include "../shared/ov/cls_6a968000882a.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017EEC0
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_80189638[])(void);

void func_8017EEE0(void *a0) {
    D_80189638[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


















extern void func_8016F398(void);
extern void func_80171B44(Unkstruct_80126B58 *a0);
void func_8017EF1C(u8 *a0)
{
  s32 p = (s32) a0;
  ((void (*)(s32 *)) func_8016F398)((s32 *) ((s32) a0));
  a0++;
  a0--;
  *((u8 *) (((s32) a0) + 0x214)) += 1;
  ((s32 (*)(s32)) func_80171B44)(p);
}

extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_800CF854(s32 arg0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern s32 guess_OpenTextWindow(s32 a0);
extern u8 D_800D5A34[];

void func_8017EF58(int param_1)
{
    if (func_80171B4C(param_1, 0x1E) != 0) {
        if (((int (*)(void))func_800CF854)() != 0) {
            ((Unkstruct_80126B58 *)param_1)->unk214.u = 3;
        } else {
            ((int (*)(int, int))guess_SetAnimScript)(param_1, (int)&D_800D5A34);
            ((int (*)(int))func_8014706C)(param_1);
            ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
            ((Unkstruct_80126B58 *)param_1)->unk214.u = CAST_SIGN(char, param_1, 0x214) + 1;
            ((Unkstruct_80126B58 *)param_1)->unk20C.s = 0;
        }
    }
}


extern s32 func_8016F410(s32 a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void func_80147060(Unkstruct_80126B58 *a0);

extern u8 D_800D599C[];
extern u8 D_801894CC[];
extern u8 D_801895CC[];
extern u8 D_8018954C[];
extern u8 D_800D5A34[];

void func_8017EFDC(int param_1) {
    switch (((Unkstruct_80126B58 *)param_1)->unk20C.s) {
    case 0:
        if (func_8016F410(0) != 0) {
            ((Unkstruct_80126B58 *)param_1)->unk20C.s = CAST_SIGN(u16, param_1, 0x20C) + 1;
            guess_SetAnimScript((s32 *)param_1, (s32)&D_800D599C);
        }
        break;
    case 2:
        if (func_8016F410(1) != 0) {
            guess_SetAnimScript((s32 *)param_1, (s32)&D_801894CC);
            ((Unkstruct_80126B58 *)param_1)->unk20E.s = 0;
            ((Unkstruct_80126B58 *)param_1)->unk20C.s = CAST_SIGN(u16, param_1, 0x20C) + 1;
        }
        break;
    case 3:
        if (((((Unkstruct_80126B58 *)param_1)->unkB8.u & 0x8000) != 0) && (((Unkstruct_80126B58 *)param_1)->unk20E.s == 0)) {
            ((Unkstruct_80126B58 *)param_1)->unk20E.s = 1;
            guess_SetAnimScript((s32 *)param_1, (s32)&D_801895CC);
        }
        if (func_8016F410(2) != 0) {
            guess_SetAnimScript((s32 *)param_1, (s32)&D_8018954C);
            ((Unkstruct_80126B58 *)param_1)->unk20C.s = CAST_SIGN(u16, param_1, 0x20C) + 1;
        }
        break;
    case 1:
    case 4:
        if ((((Unkstruct_80126B58 *)param_1)->unkB8.u & 0x8000) != 0) {
            guess_SetAnimScript((s32 *)param_1, (s32)&D_800D5A34);
            ((Unkstruct_80126B58 *)param_1)->unk20C.s = CAST_SIGN(u16, param_1, 0x20C) + 1;
        }
        break;
    case 5:
        break;
    }

    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)param_1)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)param_1)->unk198);
        func_80147060((u8 *)param_1);
        ((Unkstruct_80126B58 *)param_1)->unk214.u = ((Unkstruct_80126B58 *)param_1)->unk214.u + 1;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (param_1 survives across func_8016F0E4 → lands in $s0; passed to func_80165770)

extern void func_8016F0E4(Unkstruct_80126B58 *);
extern void func_80165770(void);
extern void func_80175414(s32 _arg0);

#define SHARED_FN func_8017F14C
#include "../shared/ov/cls_d4e3e6ff9c5e.h"
#undef SHARED_FN



extern void (*D_80189648[])(void);

void func_8017F184(void *a0) {
    D_80189648[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8017F204(s32 a0);

void func_8017F1C0(s32 a0)
{
    ((Unkstruct_80126B58 *)a0)->unk214.u = ((Unkstruct_80126B58 *)a0)->unk214.u + 1;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = 0;
    func_80171B44((s32 *)a0);
    func_8017F204(a0);
}



// @class: plumbing
// @unstuck(P36): none — MATCH (expected); simple call + conditional u8 increment

extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);

#define SHARED_FN func_8017F204
#include "../shared/ov/cls_f6ecb3d86793.h"
#undef SHARED_FN


extern void func_8016F0E4(Unkstruct_80126B58 *);
#define SHARED_FN func_8017F248
#include "../shared/multi/cls_5211f6f7586b.h"
#undef SHARED_FN



extern void (*D_80189654[])(void);

void func_8017F268(void *a0) {
    D_80189654[((Unkstruct_80172CA0 *)a0)->unk214.u]();
}


extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern s32 ratan2(s32 dx, s32 dy);
extern void func_80175454(void);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 D_80189664[][4];
extern s16 D_80189668[][4];

void func_8017F2A4(s32 *param_1)
{
    s32 idx;
    s16 curx;
    s16 curz;

    if (func_80172658(param_1) != 0) {
        idx = CAST_WIDTH(s32, (s32)param_1, 0x218);
        curx = ((Unkstruct_80126B58 *)param_1)->unk4.i.hi.s;
        curz = ((Unkstruct_80126B58 *)param_1)->unkC.i.hi.s;
        CAST_ALIAS(s16, (s32)param_1, 0x20C) = ratan2(curx - D_80189664[idx][0], curz - D_80189668[idx][0]) & 0xFFF;
        CAST_ALIAS(s16, (s32)param_1, 0x20E) = guess_g_MainCameraPitchTarget;
        guess_g_MainCameraPitchTarget = 0x38E;
        func_80175454();
        ((Unkstruct_80126B58 *)param_1)->unk214.u = ((Unkstruct_80126B58 *)param_1)->unk214.u + 1;
    }
}


extern s32 func_80012B04(s32 a0, s32 a1, s32 a2);
extern s32 guess_OpenTextWindow(s32 a0);
extern u8 D_8018A6A8[];

void func_8017F344(void *arg0) {
    s32 temp_v0;
    void *temp_a0;

    temp_v0 = func_80012B04(((Unkstruct_8001C9D0 *)M2C_FIELD(arg0, void **, 0x20))->head.unk10.w.unk12.s, ((Unkstruct_80126B58 *)arg0)->unk20C.s, 4);
    temp_a0 = ((Unkstruct_80126B58 *)arg0)->unk20.m;
    ((Unkstruct_8001C9D0 *)temp_a0)->head.unk10.w.unk12.s = (s16) (((u16) ((Unkstruct_8001C9D0 *)temp_a0)->head.unk10.w.unk12.s + temp_v0) & 0xFFF);
    if ((temp_v0 << 0x10) == 0) {
        ((Unkstruct_80126B58 *)arg0)->unk198 = guess_OpenTextWindow(&D_8018A6A8);
        ((Unkstruct_80126B58 *)arg0)->unk214.u = (u8) (((Unkstruct_80126B58 *)arg0)->unk214.u + 1);
    }
}



extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);

void func_8017F3C0(u8 *a0) {
    if (guess_GetTextWindowResult(((Unkstruct_80126B58 *)a0)->unk198) != 0) {
        guess_CloseTextWindow(((Unkstruct_80126B58 *)a0)->unk198);
        ((Unkstruct_80126B58 *)a0)->unk214.u = ((Unkstruct_80126B58 *)a0)->unk214.u + 1;
    }
}


extern void func_80165770(void);
extern void func_80175414(s32 _arg0);
extern void func_8016F0E4(Unkstruct_80126B58 *);
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget

void func_8017F414(s32 param_1)
{
    func_80175414(param_1);
    guess_g_MainCameraPitchTarget = *(s16 *)(param_1 + 0x20E);
    ((void (*)(s32))func_8016F0E4)(param_1);
    ((void (*)(s32))func_80165770)(param_1);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017F458(void) {

    extern s32 D_80189684(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80189684, 0x1000000);
}



extern void (*D_80189690[])(void);

void func_8017F480(void *a0) {
    D_80189690[((Unkstruct_80126B58 *)a0)->unk215.u]();
}


extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void func_80171928(Unkstruct_80126B58 *a0);
void func_8017F4BC(s32 a0) {

    extern void *D_80189694;
    if (func_80171AB0(a0, &D_80189694) == 0) {
        func_80171928((void *)a0);
    }
}



extern void (*D_8018A05C[])(void);

void func_8017F500(void *a0) {
    D_8018A05C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern M2C_UNK D_801A37A4;
extern M2C_UNK D_801899C4;


void func_8017F53C(s32 arg0)
{
    s32 param_1 = arg0;
    s32 ret;
    s32 handle;
    s32 cnt;
    struct S8012C658 b1;
    s32 b1_tail[1]; /* T21.c18: frame tail of the 0x18 spawn request (never touched) */
    struct S8012C658 bx;
    s32 bx_tail[1]; /* T21.c18: frame tail of the 0x18 spawn request (never touched) */
    struct S8012C658 b2;
    s32 b2_tail[1]; /* T21.c18: frame tail of the 0x18 spawn request (never touched) */

    do { ret = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    handle = ret;
    ((Unkstruct_801202A0 *)param_1)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(handle, (s32)&D_801A37A4);
        func_8001D0E8(handle, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(param_1, &D_801899C4);
        ((Unkstruct_801202A0 *)param_1)->unkFC.b = 0;
        b1.unk6.u = 0xB;
        b1.unkA.u = 0;
        b1.unk8.u = 0;
        func_8012C51C(&b1, (s32)param_1);
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_080_8017F500.unkF0 = 0x1C0;
        b2.unk6.u = 0x28;
        b2.unkA.u = 0;
        b2.unk8.u = 0;
        func_8012C51C(&b2, (s32)param_1);
        bx.unk6.u = 0x27;
        bx.unkA.u = 0;
        bx.unk8.u = 0;
        func_8012C51C(&bx, (s32)param_1);
        ((Unkstruct_801202A0 *)param_1)->extD.kSC01_080_8017F500.unk100 = 0x90;
        cnt = ((Unkstruct_801202A0 *)param_1)->unk2.u;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC01_080_8017F500.unk102 = 0xFF;
        ((Unkstruct_801202A0 *)param_1)->unk2.u = cnt + 1;
    }
}


void func_8017F638(s32 arg0) {
    u8 sp18[8];
    s32 v1;
    extern s32 D_801270C8;
    extern void func_8017F458(void);
    extern void func_80175454(void);
    extern s32 D_8012718C;
    extern u8 D_801AC738[];
    extern void *D_80189CEC;
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
    extern void func_800D0C48(s32 a0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern void func_801806DC(void);

    if (D_801270C8 < 4) {
        return;
    }
    func_8017F458();
    func_80175454();
    v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = 0x89F;
    CAST_WIDTH(s32, arg0, 0xF0) = 0xA5F;
    *(s16 *)(v1 + 0x12) = 0;
    v1 = CAST_SIGN(s16, arg0, 0xA);
    CAST_ALIAS(s32, arg0, 0xDC) = 1;
    CAST_ALIAS(s32, arg0, 0xE4) = 0x20;
    D_8012718C = v1;
    guess_InitModelObject(CAST_ALIAS(s32, arg0, 0x20), D_801AC738);
    func_8001D0E8(((Unkstruct_801202A0 *)arg0)->unk20.p, 0x800, 0x800);
    func_800D0C48(0);
    guess_RequestSound(0x404, 0);
    guess_StartActorSequence(arg0, &D_80189CEC);
    func_801806DC();
    CAST_SIGN(u16, (s32)arg0, 2) += 1;
}


#include "common.h"

extern s16 D_80126ADA;
extern s16 D_80126ADE;
extern s16 D_80126AE2;
extern u16 D_800B99DC;
extern u8 D_80183CB4[];
extern void func_8013C9C4(void *a0);
extern void func_8017E448(s32 arg0);

void func_8017F710(s32 arg0) {
    u16 cnt;

    if (--((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017F500.unkE4 == 0) {
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017F500.unkE0 = 0x30;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017F500.unkE4 = 0x40;
        func_8017E448(arg0);
        cnt = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        D_80126ADE = -0x130;
        D_80126ADA = cnt;
        D_80126AE2 = CAST_ALIAS(u16, arg0, 0xE);
        (CAST_ALIAS(u16, arg0, 2))++;
    } else if (--((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val == 0) {
        func_8013C9C4(&D_80183CB4);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = (D_800B99DC & 7) + 3;
    }
}


#include "common.h"

extern s32 D_80126950;
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern u16 D_800B99DC;
extern s32 D_80127188;
extern s32 D_801C5AB8;
extern u8 D_80183CB4[];
extern void func_8013C9C4(void *a0);

void func_8017F7D0(s32 arg0) {
    s32 radius;
    u16 cnt;

    if (--*(s32 *)(arg0 + 0xE0) == 0) {
        *(u8 *)(arg0 + 0xFC) = 1;
        D_80127188 = 1;
    }
    if (--*(s32 *)(arg0 + 0xE4) == 0) {
        *(s32 *)(arg0 + 0xE4) = 0;
        *(s32 *)(arg0 + 0xE8) = (s32) guess_g_MainCameraRefOffsetTargetY << 16;
        *(s32 *)(arg0 + 0xEC) = 0;
        radius = D_80126950;
        *(u16 *)(arg0 + 0xDC) = 0;
        *(s32 *)(arg0 + 0xE0) = 2;
        *(u16 *)(arg0 + 0xDE) = radius;
        D_80127188 = 2;
        cnt = *(u16 *)(arg0 + 2);
        D_801C5AB8 = 1;
        *(u16 *)(arg0 + 2) = cnt + 1;
    } else if (--*(s32 *)(arg0 + 0xDC) == 0) {
        func_8013C9C4(&D_80183CB4);
        *(s32 *)(arg0 + 0xDC) = (D_800B99DC & 7) + 3;
    }
}


#include "common.h"


extern Blk8 D_801C46E8;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_8012718C;
extern s32 D_80127188;
extern s32 D_801C5AB8;
extern s16 D_80126ADA;
extern s16 D_80126ADE;
extern s16 D_80126AE2;
extern u16 D_800B99DC;
extern u8 D_80183CB4[];
extern void func_8013C9C4(void *a0);
extern void func_8013BD74(void *a0, void *a1);
extern void func_8013373C(s16 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern int func_8001AAA0(s32 arg0);
extern s32 D_801C7EE0;
extern s32 D_80193C64;

void func_8017F8C0(s32 arg0) {
    Blk8 buf;
    Unkstruct_80126948 *w = &(*guess_g_MainCamera);
    s32 radius;
    s32 cnt;
    s32 val;

    buf = *(Blk8 *)&D_801C46E8;
    if (*(s16 *)(arg0 + 0x100) == 0) {
        if (*(s16 *)(arg0 + 0xFE) == 0 && ((s32 (*)(s32))func_8001AAA0)(0x11) != 0) {
            *(u16 *)(arg0 + 0xFE) = 1;
        }
    } else {
        *(s16 *)(arg0 + 0x100) = *(s16 *)(arg0 + 0x100) - 1;
    }
    if (--*(s16 *)(arg0 + 0x102) == 0 && *(s16 *)(arg0 + 0xFE) != 0) {
        guess_RequestSound(0x102, 0);
        *(u16 *)(arg0 + 0xFE) = 2;
    }
    D_8012718C = *(s16 *)(arg0 + 0xA);
    cnt = *(u16 *)(arg0 + 0xA);
    *(s16 *)(arg0 + 0xA) = cnt - 8;
    if ((u32)(cnt - 0x1E1) < 0x1DF) {
        radius = *(s32 *)(arg0 + 0xE8) + 0xCCC00;
        *(s32 *)(arg0 + 0xE8) = radius;
        w->unk30 = radius >> 16;
    }
    if (*(s16 *)(arg0 + 0xA) < 0x3B8) {
        *(s32 *)(arg0 + 0xDC) += -0x1AE40;
        *(s32 *)(arg0 + 0xEC) += 0xD;
        w->unkC.v0.unkC.val = *(s16 *)(arg0 + 0xDE);
        w->unk8.v0.unk8 = w->unkC.v0.unkC.val;
    }
    if (*(s16 *)(arg0 + 0xA) <= 0) {
        *(u16 *)(arg0 + 0xA) = 0;
        func_8013BD74(&D_801C7EE0, &D_80193C64);
        func_8013373C(0);
        *(s32 *)(*(s32 *)(arg0 + 0x20) + 0x24) = 0;
        guess_RequestSound(4, 0x404);
        guess_RequestSound(0x405, 0);
        D_80127188 = 3;
        *(s32 *)(arg0 + 0xDC) = 0x34;
        *(s32 *)(arg0 + 0xE0) = 0x44;
        (*(u16 *)(arg0 + 2))++;
    } else {
        if (*(s32 *)(arg0 + 0xE4) != 0) {
            D_80126ADA = *(u16 *)(arg0 + 6);
            D_80126AE2 = *(u16 *)(arg0 + 0xE);
            val = *(s32 *)(arg0 + 0xEC) + 0x4E8;
            D_80126ADE = *(u16 *)(arg0 + 0xA) - val;
        } else if (*(s16 *)(arg0 + 0xA) < 0x3B8) {
            *(s32 *)(arg0 + 0xE4) = 1;
            D_80126ADA = *(u16 *)(arg0 + 6);
            D_80126ADE = *(s16 *)(arg0 + 0xA) - 0x4E8;
            D_80126AE2 = *(u16 *)(arg0 + 0xE);
        }
        D_801C5AB8--;
        if (D_801C5AB8 == 0) {
            func_8013C9C4(&D_80183CB4);
            D_801C5AB8 = (D_800B99DC & 7) + 3;
        }
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017FB5C(s32 p)
{
    extern int func_8001AAA0(s32 arg0);
    switch (CAST_SIGN(s16, p, 0xFE)) {
    case 0:
        if (((int (*)(s32))func_8001AAA0)(0x11) != 0) {
            ((Unkstruct_801202A0 *)p)->unkFE.u = 1;
        }
        break;
    case 1:
        guess_RequestSound(0x102, 0);
        ((Unkstruct_801202A0 *)p)->unkFE.u += 1;
        break;
    case 2:
        ((Unkstruct_801202A0 *)p)->unk2.u += 1;
        break;
    }
}



extern Blk8 D_801C46E8;
extern s32 D_80127188;
extern void func_8017E4F4(void);
extern s32 func_8016F0AC(void);
extern void func_80175414(s32);

void func_8017FC04(s32 arg0) {
    Blk8 buf;
    buf = *(Blk8 *)&D_801C46E8;
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017F500.unkE0 < 0x4000) {
        if (--((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val == 0) {
            D_80127188 = 4;
            func_8017E4F4();
            func_8016F0AC();
            ((void (*)(void))func_80175414)();
        }
        if (--((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017F500.unkE0 == 0) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017F500.unkE0 = 0x4000;
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = 8;
        }
    }
}


extern u16 D_801C7600[];

void func_8017FCC0(void) {
    u16 *p;
    s32 i;

    p = D_801C7600;
    i = 0;
    do {
        i = i + 1;
        ((SVECTOR *)p)->pad = 0;
        ((SVECTOR *)p)->vz = 0;
        ((SVECTOR *)p)->vy = 0;
        p[0] = 0;
        p = p + 4;
    } while (i < 0x100);
}


extern u16 D_801C7600[];

void func_8017FCFC(u16 *a0) {
    u16 *p;
    s32 i;
    s32 c;

    p = D_801C7600;
    i = 0;
    c = 0x20;
    do {
        if (*(s16 *)(p + 3) == 0) {
            *(s16 *)(p + 3) = c;
            p[0] = a0[0];
            p[1] = a0[1];
            p[2] = a0[2];
            return;
        }
        i++;
        p += 4;
    } while (i < 0x100);
}


/* func_8017FD64 — ov_SC01_080_jr_8017AE2C — sprite-billboard OT emitter (133 ins). MATCH.
 * Walks the 0x100-entry D_801C7600 SVECTOR table; for every live entry (pad != 0) it
 * RTPTs the vertex plus a (0x80, 0x80, vz) size vector, screen-culls the origin, then
 * builds a POLY_FT4 (len 9 / code 0x2C) rectangle from SXY0 (corner) + SXY1 (extent)
 * and links it into the OT at (SZ3 >> 2).
 *
 * Four load-bearing source shapes (each byte-proven by removing it):
 *  1. §194-E house style from the neighbour func_8017C59C: gte_ldv3/rtpt macros, and the
 *     `ot = (u32)&D_800A6610[(*(u16 *)&guess_g_DoubleBufferIndex) << 14]` OT-base spelling.
 *  2. `for (i = 0; i < 0x100; i++, p++)` with THREE `continue`s. Putting `p++` in the loop
 *     body instead gives the `continue`s a second landing pad, which costs the loop-back
 *     delay slot a nop (+1 ins) and reorders the three IV increments (was close=53).
 *  3. The OTZ store hard-codes $12 with a "$12" clobber — exactly func_8017C59C's gte_stflg
 *     idiom. An "=r"/"=&r" temp instead gets tied to the address operand (sw $v0,0($v0)) or
 *     forces reload to spill $t7; the clobber makes global.c skip $t4 so the five loop
 *     invariants land $t2/$t3/$t5/$t6/$t7 (§48-A allocno pricing; was close=22 -> 10).
 *  4. The OT link is a P_TAG 24-bit BITFIELD assignment, not a hand-written
 *     `(x & 0xFF000000) | (y & 0xFFFFFF)`. The bitfield store evaluates its RHS first, so
 *     loop.c hoists the 0xFFFFFF constant BEFORE 0xFF000000 (target order) while the ior
 *     keeps the tag load in $v1 — the hand-written form can only get one of the two
 *     (close=10 either way).
 *
 * D_801C7600 is declared with the TU's own file-scope spelling (`u16 []`, :5486) and cast;
 * a block-scope `SVECTOR []` re-declaration would be a hard C89 conflict there.
 */




void func_8017FD64(s32 arg0)
{
    extern void func_800547D8(s32, MTX_FD64 *);
    extern void func_80052E38(MTX_FD64 *);
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
    extern u16 D_801C7600[];   /* TU file-scope spelling, ov_SC01_080_jr_8017AE2C.c:5486 */

    MTX_FD64 mtx;
    SVECTOR v;
    SVECTOR sxy[3];
    s32 opz;

    SVECTOR *p;
    u8 *pkt;
    u32 ot;
    s32 i;
    u32 *otp;
    POLY_FT4 *q;

    p = (SVECTOR *)D_801C7600;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    pkt = D_800A5E60;

    for (i = 0; i < 0x100; i++, p++) {
        if (p->pad == 0) continue;
        v.vx = 0x80;
        v.vy = 0x80;
        v.vz = p->vz;
        gte_ldv3(p, &v, &v);
        gte_rtpt();
        gte_stsxy0(&sxy[0]);
        gte_stsxy1(&sxy[1]);
        gte_stszotz(&opz);
        if (!((u16)(sxy[0].vx + 0xA0) < 0x141)) continue;
        if (!((u16)(sxy[0].vy + 0x78) < 0xF1)) continue;
        q = (POLY_FT4 *)pkt;
        setlen(q, 9);
        q->code = 0x2C;
        *(u32 *)&q->x0 = LOWU(sxy[0].vx);
        sxy[2].vx = sxy[0].vx + sxy[1].vx;
        sxy[2].vy = sxy[0].vy + sxy[1].vy;
        q->x1 = sxy[2].vx;
        q->y1 = sxy[0].vy;
        q->x2 = sxy[0].vx;
        q->y2 = sxy[2].vy;
        q->x3 = sxy[2].vx;
        q->y3 = sxy[2].vy;
        q->r0 = 0x80;
        q->g0 = 0x80;
        q->b0 = 0x80;
        LOWU(q->u0) = 0x5C56F030;
        LOWU(q->u1) = 0x19F03F;
        LOWU(q->u2) = 0xFF30;
        LOWU(q->u3) = 0xFF3F;
        otp = (u32 *)((opz << 2) + ot);
        ((P_TAG_FD64 *)pkt)->b.addr = ((P_TAG_FD64 *)otp)->b.addr;
        ((P_TAG_FD64 *)otp)->b.addr = (u32)pkt;
        pkt += 0x28;
    }
    D_800A5E60 = pkt;
}


extern void (*D_8018A1F8[])(void);

void func_8017FF78(void *a0) {
    D_8018A1F8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017FFB4(s32 arg0)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 func_8001D074(s32, s32);
    extern void guess_BuildCircle12Points(void *a0, u16 a1);
    extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
    extern u8 D_801AE2D8;
    extern u8 D_8018A02C;
    extern u8 D_80189974;
    extern s32 D_801C7EC0;

    s32 s0;
    s32 s1;
    s32 s2 = arg0;
    s32 v0;

    do { v0 = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    s0 = v0;
    ((Unkstruct_801202A0 *)s2)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
        return;
    }
    guess_InitModelObject(s0, &D_801AE2D8);
    func_8001D0E8(s0, 0x800, 0x800);
    guess_StartActorSequence((void *)s2, &D_8018A02C);
    D_801C7EC0 = 0;
    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x3E, 0x7D);
    ((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 = s1;
    if (s1 != 0) {
        guess_BuildCircle12Points(&D_80189974, 0x50);
        guess_InitObjectKind6(s1, &D_80189974);
    }
    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x3E, 0x7D);
    ((Unkstruct_801202A0 *)s2)->unkF8.val.s = s1;
    if (s1 != 0) {
        guess_BuildCircle12Points(&D_80189974, 0x40);
        guess_InitObjectKind6(s1, &D_80189974);
    }
    ((Unkstruct_801202A0 *)s2)->unk34.u = 0;
    CAST_WIDTH(s32, s2, 4) = *(s32 *)((s32)((Unkstruct_801202A0 *)s2)->unk64 + 4);
    CAST_WIDTH(s32, s2, 8) = *(s32 *)((s32)((Unkstruct_801202A0 *)s2)->unk64 + 8) - ((Unkstruct_801202A0 *)s2)->unk64->blkDC.f.extC.kSC01_080_8017F500.unkF0;
    CAST_WIDTH(s32, s2, 0xC) = *(s32 *)((s32)((Unkstruct_801202A0 *)s2)->unk64 + 0xC);
    ((Unkstruct_801202A0 *)s2)->unk2.s = CAST_SIGN(u16, s2, 2) + 1;
}



extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern void func_80180188(s32 param_1);

void func_801800F4(s32 param_1)
{
    s32 v0;

    CAST_WIDTH(s32, param_1, 0x4) = *(s32 *)((s32)((Unkstruct_801202A0 *)param_1)->unk64 + 0x4);
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = *(u16 *)((s32)((Unkstruct_801202A0 *)param_1)->unk64 + 0xA) - ((Unkstruct_801202A0 *)param_1)->unk64->blkDC.f.extC.kSC01_080_8017F500.unkF0;
    CAST_WIDTH(s32, param_1, 0xC) = *(s32 *)((s32)((Unkstruct_801202A0 *)param_1)->unk64 + 0xC);
    v0 = func_8012B864(param_1);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = v0;
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 != 0) {
        func_80180188(param_1);
    }
}



extern s32 D_801C7EC0;

void func_80180174(void) {
    D_801C7EC0 = 1;
}


extern void (*D_801899B4[])(void);
extern void (*D_801899BC[])(void);
extern s32 D_8018A200[];

void func_80180188(s32 param_1)
{
    u16 sp10[3];

    guess_UpdateActorModelMatrix(param_1);
    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)D_801899B4, (s32)sp10);
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 + 0x8) = sp10[0];
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 + 0xA) = sp10[1];
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 + 0xC) = sp10[2];
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 + 0x10) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u;
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 + 0x12) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 + 0x14) = *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14);
    guess_RotTransSVWithMatrix(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34, (s32)D_801899BC, (s32)sp10);
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unkF8.val.s + 0x8) = sp10[0];
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unkF8.val.s + 0xA) = sp10[1];
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unkF8.val.s + 0xC) = sp10[2];
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unkF8.val.s + 0x10) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u;
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unkF8.val.s + 0x12) = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unkF8.val.s + 0x14) = *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14);
    ((void (*)(s32))D_8018A200[((Unkstruct_801202A0 *)param_1)->unk34.u])(param_1);
}


void func_801802D8(void *a0) {
    s32 *p1, *q1;
    p1 = *(s32 **)((s32)a0 + 0xF4);
    p1[1] = p1[1] | 0xD0000040;
    q1 = *(s32 **)((s32)a0 + 0xF8);
    q1[1] = q1[1] | 0xD0000040;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC01_080_8017FF78.unkE4 = 0x80;
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
}


extern s32 D_801270C8;
extern s32 D_801C7EC0;
extern u8 D_80189974;
extern u8 D_80189975;
extern u8 D_80189976;

void func_80180320(s32 arg0) {
    s32 t;
    s32 p2;
    u16 cnt;

    if (D_801270C8 < 4 && D_801C7EC0 != 0) {
        t = 0x50000040;
        *(s32 *)(((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 + 4) = t;
        p2 = ((Unkstruct_801202A0 *)arg0)->unkF8.val.s;
        D_801C7EC0 = 0;
        *(s32 *)(p2 + 4) = t;
        D_80189974 = 0xFF;
        D_80189975 = 0x10;
        D_80189976 = 0x10;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE4 = 6;
        cnt = ((Unkstruct_801202A0 *)arg0)->unk34.u;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE8 = 0xFF;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = cnt + 1;
    }
}


extern u8 D_80189974;

void func_801803AC(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE4 == 0) {
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE8 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE8 - 0x40;
        if (((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE8 <= 0) {
            ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE8 = 0;
        }
        D_80189974 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE8;
        if (CAST_ALIAS(s32, arg0, 0xE8) == 0) {
            *(s32 *)(((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkF4 + 4) = 0xD0000040;
            *(s32 *)(((Unkstruct_801202A0 *)arg0)->unkF8.val.s + 4) = 0xD0000040;
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
    } else {
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE4 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC01_080_8017FF78.unkE4 - 1;
    }
}



extern void (*D_8018A20C[])(void);

void func_80180420(void *a0) {
    D_8018A20C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8018045C(s32 arg0)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern u8 D_801AE850;
    extern u8 D_8018A044;

    s32 s0;
    s32 s1;
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s1 = v0;
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }
    guess_InitModelObject(s1, &D_801AE850);
    func_8001D0E8(s1, 0x800, 0x800);
    guess_StartActorSequence((void *)arg0, &D_8018A044);
    *(s32 *)(s1 + 4) = *(s32 *)(s1 + 4) | 0x40;
    CAST_WIDTH(s32, arg0, 4) = *(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 4);
    CAST_WIDTH(s32, arg0, 8) = *(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 8) - ((Unkstruct_801202A0 *)arg0)->unk64->blkDC.f.extC.kSC01_080_8017F500.unkF0;
    CAST_WIDTH(s32, arg0, 0xC) = *(s32 *)((s32)((Unkstruct_801202A0 *)arg0)->unk64 + 0xC);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = CAST_SIGN(u16, arg0, 2) + 1;
}


void func_80180528(s32 arg0) {
    s32 *p = (s32 *)(arg0 + 0x64);
    s32 *t = (s32 *)*p;
    ((Unkstruct_801202A0 *)arg0)->unk4.val = t[1];
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s = CAST_NONSTRUCT(u16, *p, 0xA) - CAST_NONSTRUCT(s32, *p, 0xF0);
    ((Unkstruct_801202A0 *)arg0)->unkC.val = CAST_NONSTRUCT(s32, *p, 0xC);
}


extern void (*D_8018A214[])(void);

void func_8018055C(void *a0) {
    D_8018A214[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void (*D_80189D04[])(void);
extern s32 D_80127190;

void func_80180598(s32 arg0)
{
    s32 obj;
    s32 ret;
    s32 v;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    obj = ret;
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
        return;
    }
    {
        extern s32 D_801ACC1C;
        func_8001C810(obj, (s32)&D_801ACC1C);
    }
    func_8001D0E8(obj, 0x800, 0x800);
    guess_StartActorSequence(arg0, D_80189D04);
    CAST_WIDTH(s32, arg0, 8) = 0;
    v = CAST_SIGN(s16, arg0, 0xA);
    CAST_WIDTH(s32, arg0, 0xC) = 0;
    CAST_WIDTH(s32, arg0, 4) = 0;
    D_80127190 = v;
    CAST_WIDTH(u32, *(s32 *)(arg0 + 0x20), 4) |= 0x40000040;
    CAST_SIGN(u16, arg0, 2) += 1;
}


extern s32 D_80127190;

void func_80180654(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->unk64->unkFC.b != 0) {
        CAST_ALIAS(s32, (s32)a0, 0xDC) = 0x60;
        D_80127190 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
        CAST_ALIAS(u16, (s32)a0, 0x2) += 1;
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 D_80127190;

void func_80180694(void *arg0) {
    D_80127190 = CAST_SIGN(s16, (s32)arg0, 0xA);
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u += 8;
    if (--CAST_ALIAS(s32, (s32)arg0, 0xDC) == 0) {
        guess_FreeActor(arg0);
    }
}


extern s32 D_80127188;
extern s32 func_8012C750(struct S8012C658 *a0);

void func_801806DC(void) {
    struct {
        s16 unk00;
        s16 unk02;
        s16 unk04;
        s16 unk06;
        s16 unk08;
        s16 unk0A;
        s16 unk0C;
        s16 unk0E;
        s32 unk10;
    } buf;

    D_80127188 = 0;
    buf.unk06 = 0x72;
    buf.unk04 = 0;
    buf.unk02 = 0;
    buf.unk00 = 0;
    buf.unk0A = 0;
    buf.unk08 = 0;
    buf.unk0E = 0;
    buf.unk10 = 0;
    func_8012C750((s32)&buf);
}


extern u8 D_801C5AC0[];
extern u8 D_801C5AC1;
extern u8 D_801C5AC2;
extern u8 D_801C5AC4;
extern u8 D_801C5AC5;
extern u8 D_801C5AC6;

extern u8 D_801C5B02[];
extern u8 D_801C5B04[];
extern u8 D_801C5B06[];

extern u8 D_801C5D00[];
extern u8 D_801C5D01;
extern u8 D_801C5D02;
extern u8 D_801C5D04;
extern u8 D_801C5D05;
extern u8 D_801C5D06;

extern s16 D_801C7540;

extern void guess_BuildCircle12Points(void *a0, u16 a1);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);

void func_80180728(s32 a0) {
    /* BLOCK-SCOPE typedef+extern (not file scope): the TU's OWN copy of this
       exact type (byte-identical `typedef struct { s32 q[16]; } Str_801C5B00;`)
       lives further down this file, for func_80181770 -- reachable only from
       BELOW that point. Two FILE-SCOPE occurrences of an anonymous-struct
       typedef of the same name are a hard cc1 error even when the text is
       byte-identical (K&R/C89: each `struct {...}` with no tag is a distinct
       type, confirmed with a minimal repro against this pinned cc1). A
       BLOCK-SCOPE redeclaration of the same externally-linked symbol is only
       a WARNING ("type mismatch with previous external decl") -- codegen is
       unaffected, confirmed byte-identical both standalone and spliced. */
    extern Poly12Obj D_801C5B00[];
    /* `pad` is the 16 unused frame bytes at 0x10..0x20 the target reserves
       below the two vectors; locals are laid out in declaration order, so it
       must be declared FIRST to push sp20/sp28 up to 0x20/0x28. */
    s32 pad[4];
    u16 sp20[3];
    u16 sp28[4];
    u16 v1;
    u16 t;
    s16 i;
    Poly12Obj *base;
    u16 *p0;
    u16 *p1;

    {
        u8 *p_ac = &(*(u8 *)D_801C5AC0);
        D_801C5AC1 = 0;
        *p_ac = 0;
        D_801C5AC5 = 0x10;
        D_801C5AC4 = 0x10;
        D_801C5AC2 = 0;
        D_801C5AC6 = 0x30;
        guess_BuildCircle12Points(p_ac, 0x140);
    }

    i = 0;
    base = D_801C5B00;
    {
        s32 j;
        for (; i < 8; ) {
            s32 v1b;
            Poly12Obj *elem;
            s32 v0b;
            /* §136d-1 / RC-12 opaque copy (the "0"-tie spelling): the target's
               `addu $a2,$s0,$zero` is a plain SImode copy of the RAW `i`, so
               the two byte-scaled products must NOT re-sign-extend it. Plain
               `s32 j = i;` keeps the sign-extend alive (it is never dead under
               an `sb`, measured) and cse then commons it with the index's own
               extend, costing the copy and the folded `sra 10` (§241). */
            __asm__("" : "=r"(j) : "0"(i));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
            v1b = j * 4 + 4;
            /* offset-first spelling: the target is `addu $a0,$v0,$s2`, not
               `addu $a0,$s2,$v0` that `&base[i]` produces. */
            elem = (Poly12Obj *)(i * 0x40 + (s32)base);
            /* §34 zero-byte fence: without it sched sinks the address below
               `j * 8 + 8` (target order is v1b, address, v0b). */
            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
            v0b = j * 8 + 8;

            ((u8 *)elem)[1] = v1b;
            *(u8 *)&D_801C5B00[i] = v1b;
            D_801C5B02[i * 0x40] = v0b;
            ((u8 *)elem)[5] = 0;
            D_801C5B04[i * 0x40] = 0;
            D_801C5B06[i * 0x40] = 0;
            guess_BuildCircle12Points(elem, 0x280);

            i += 1;
        }
    }

    D_801C5D00[0] = 0xE0;
    D_801C5D02 = 0xC0;
    D_801C5D01 = 0xC0;
    D_801C5D05 = 0;
    D_801C5D04 = 0;
    D_801C5D06 = 0;
    guess_BuildCircle12Points(D_801C5D00, 0x50);

    /* The target materializes `sp+0x28` TWICE (`addiu $a1` then `addiu $a0` in
       the jal delay slot). Plain `f(sp20, sp28, 1); g(sp28);` lets cse common
       the address into a callee-saved reg (+1 insn) — the banked neighbour
       func_801819D0 does exactly that. Re-tying p1 kills the cse record; the
       matching re-tie on p0 restores the target's $a0-before-$a1 emit order. */
    p0 = sp20;
    p1 = sp28;
    sp20[2] = 0;
    sp20[1] = 0;
    sp20[0] = 0;
    __asm__("" : "=r"(p0) : "0"(p0));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    __asm__("" : "=r"(p1) : "0"(p1));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    func_800D20C0(p0, p1, 1);
    func_800D23D0(sp28);

    t = sp28[1];
    /* §34 fence: sched2 otherwise emits the `0x2($s1)` load first, which flips
       both loads' registers ($a0/$v1) as well as their order. */
    __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    v1 = ((Unkstruct_801202A0 *)a0)->unk2.u;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.i.lo.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk84.u = 8;
    v1 = v1 + 1;
    D_801C7540 = t - 0x400;
    ((Unkstruct_801202A0 *)a0)->unk2.u = v1;
}


extern u8 D_801C5D40[];
extern s32 D_80127188;

void func_801808B8(s32 param_1) {
    s16 i;
    u8 *p;
    u8 *q;
    i = 0;
    do {
        p = func_801291C0();
        if (p != 0) {
            *(u16 *)p = 0x19;
            *(u16 *)(p + 0x2C) = 0;
            *(s32 *)(p + 0x34) = (s32)&D_801C5D40 + (*(s16 *)(param_1 + 0xDC) << 5);
            *(s16 *)(param_1 + 0xDC) = *(s16 *)(param_1 + 0xDC) + 1;
            if (*(s16 *)(param_1 + 0xDC) >= 0xC0) {
                *(s16 *)(param_1 + 0xDC) = 0;
            }
        }
        i = i + 1;
    } while (i < 3);
    if (*(s32 *)(param_1 + 0x1C) == 0) {
        func_8012913C(0x14);
        q = func_8012913C(0x14);
        if (q != 0) {
            ((Unkstruct_8011DB30 *)q)->unk2C.i.hi.u = 0x71;
        }
        q = func_8012913C(0x14);
        if (q != 0) {
            ((Unkstruct_8011DB30 *)q)->unk2C.i.hi.u = 0xE3;
        }
        *(s32 *)(param_1 + 0x1C) = 0x10;
        if (D_80127188 != 0) {
            *(s32 *)(param_1 + 0x1C) = 0x60;
            *(s16 *)(param_1 + 2) = *(s16 *)(param_1 + 2) + 1;
        }
    } else {
        *(s32 *)(param_1 + 0x1C) = *(s32 *)(param_1 + 0x1C) - 1;
    }
}


#include "common.h"

extern u8 *func_8012913C(s32 a0);
extern u8 *func_801291C0(void);
extern u8 D_801C5D40[];
extern s32 D_80127188;

void func_801809E4(s32 param_1) {
    s16 i;
    u8 *p;

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            func_8012913C(0x1A);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
        i = 0;
        do {
            p = func_801291C0();
            if (p != 0) {
                ((Unkstruct_8011DB30 *)p)->unk0 = 0x19;
                ((Unkstruct_8011DB30 *)p)->unk2C.i.lo.u = 0;
                ((Unkstruct_8011DB30 *)p)->unk34.val.s = (s32)&D_801C5D40 + (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s << 5);
                ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s + 1;
                if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s >= 0xC0) {
                    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = 0;
                }
            }
            i = i + 1;
        } while (i < 1);
        {
            s16 mask = 0xFF;
            i = 0;
            do {
                p = func_801291C0();
                if (p != 0) {
                    ((Unkstruct_8011DB30 *)p)->unk0 = 0x19;
                    ((Unkstruct_8011DB30 *)p)->unk2C.i.lo.u = mask;
                    ((Unkstruct_8011DB30 *)p)->unk34.val.s = (s32)&D_801C5D40 + (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s << 5);
                    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s + 1;
                    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s >= 0xC0) {
                        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = 0;
                    }
                }
                i = i + 1;
            } while (i < 1);
        }
        {
            s16 mask = 0x1FF;
            i = 0;
            do {
                p = func_801291C0();
                if (p != 0) {
                    ((Unkstruct_8011DB30 *)p)->unk0 = 0x19;
                    ((Unkstruct_8011DB30 *)p)->unk2C.i.lo.u = mask;
                    ((Unkstruct_8011DB30 *)p)->unk34.val.s = (s32)&D_801C5D40 + (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s << 5);
                    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s + 1;
                    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s >= 0xC0) {
                        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = 0;
                    }
                }
                i = i + 1;
            } while (i < 1);
        }
        {
            s16 mask = 0x3FF;
            i = 0;
            do {
                p = func_801291C0();
                if (p != 0) {
                    ((Unkstruct_8011DB30 *)p)->unk0 = 0x19;
                    ((Unkstruct_8011DB30 *)p)->unk2C.i.lo.u = mask;
                    ((Unkstruct_8011DB30 *)p)->unk34.val.s = (s32)&D_801C5D40 + (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s << 5);
                    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s + 1;
                    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s >= 0xC0) {
                        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = 0;
                    }
                }
                i = i + 1;
            } while (i < 2);
        }
    } else {
        {
            s16 mask = 0x3FF;
            i = 0;
            do {
                p = func_801291C0();
                if (p != 0) {
                    ((Unkstruct_8011DB30 *)p)->unk0 = 0x19;
                    ((Unkstruct_8011DB30 *)p)->unk2C.i.lo.u = mask;
                    ((Unkstruct_8011DB30 *)p)->unk34.val.s = (s32)&D_801C5D40 + (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s << 5);
                    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s + 1;
                    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s >= 0xC0) {
                        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = 0;
                    }
                }
                i = i + 1;
            } while (i < 2);
        }
    }
    if (D_80127188 == 3) {
        {
            s16 mask = -0x7C01;
            i = 0;
            do {
                p = func_801291C0();
                if (p != 0) {
                    ((Unkstruct_8011DB30 *)p)->unk0 = 0x19;
                    ((Unkstruct_8011DB30 *)p)->unk2C.i.lo.u = mask;
                    ((Unkstruct_8011DB30 *)p)->unk34.val.s = (s32)&D_801C5D40 + (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s << 5);
                    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s + 1;
                    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s >= 0xC0) {
                        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = 0;
                    }
                }
                i = i + 1;
            } while (i < 0x80);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = ((Unkstruct_801202A0 *)param_1)->unk2.s + 1;
    }
}


/* func_80180D54 — MATCH (match_one closeness 0, 119/119).
 *
 * Provenance / declarations (all copied from this same TU,
 * src/ov_SC01_080/ov_SC01_080_jr_8017AE2C.c, cookbook §135-8):
 *   guess_g_FrameCounter  (u16)   — TU col-0 decl, line 615 / 6703
 *   D_801C7540  (s16)   — TU col-0 decl, line 6158 / 6507 / 6704
 *   D_801C5D40  (u8[])  — TU col-0 decl, line 6273 / 6319 / 6705
 *   D_80127188  (s32)   — TU col-0 decl, line 5477 / 6274 / 6320
 *   func_800D20C0(void*,void*,s32), func_800D23D0(void*) — line 1711/1713, 6161/6162
 *   func_8012913C(s32)->u8*, func_801291C0(void)->u8*    — line 6317/6318
 * Every symbol re-checked against this .s's own relocation lines (law 1c);
 * jal order in the .s is 800D20C0, 800D23D0, 801291C0, 801291C0, 8012913C, 8012913C,
 * which is the source order below.
 *
 * NOT the same function as the same-address func_80180D54 banked in ov_SC02_035 /
 * ov_SC03_097 — those overlays hold different code at 0x80180D54; discarded.
 *
 * Codegen notes (each closed a residual; twin of func_801815D4 at line 6711 of this TU):
 *  - The two `__asm__("" : "=r"(pN) : "0"(pN))` pins are LOAD-BEARING (house idiom, taken
 *    verbatim from func_801815D4). Without them gcc CSEs `sp10+4` into one pseudo that is
 *    live across func_800D20C0, so it takes a callee-saved register: the arg lands in $s1
 *    instead of $s0, an extra `move $a1,$s0` appears in the prologue, and the second call's
 *    delay slot holds `move $a0,$s0` instead of `addiu $a0,$sp,0x18`. Measured: removing
 *    them costs +1 insn and 118 mismatches.
 *  - `cnt` is loaded BEFORE the D_801C7540 store in SOURCE order. The store aliases the
 *    load for true_dependence(), so with the natural order sched1 cannot hoist the
 *    `lw 0x1C($s0)` into the load-delay nop after `lhu 0x1A($sp)` (costs a nop, §3-T2).
 *  - `mask` is pinned to $s3 (§17/§148-C register pin). 0x3FF and 0x19 are both invariants
 *    of the do/while; only ONE of the pair gets hoisted by move_movables at this loop's
 *    insn_count (§148-A), and whichever is written as an explicit pre-loop local wins the
 *    allocno tiebreak and takes the LOWER hard reg. The target wants the opposite pairing
 *    ($s2=0x19 hoisted, $s3=0x3FF explicit). Making 0x19 the explicit local instead flips
 *    the registers correctly but frees a movable slot, so `&D_801C5D40` then hoists into
 *    $s4 as well (+4 insns, frame 0x40). The pin gets the register order with no side
 *    effect on the hoist budget. Measured: close 11 -> 3.
 *  - `q` must be a SEPARATE local from `p`: sharing one pointer variable makes the
 *    func_8012913C result inherit $a0 (the register `p` needs inside the loops), where the
 *    target uses $v1 because 1 is being materialized into $v0 for the delay slot.
 *    Measured: close 3 -> 0.
 *  - The `sll/sra` before the `slti 0xC0` is CSE store-forwarding: the `+= 1` keeps the
 *    HImode value, so the signed compare must sign-extend the just-stored register.
 */

extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s16 D_801C7540;
extern u8 D_801C5D40[];
extern s32 D_80127188;
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern u8 *func_8012913C(s32 a0);
extern u8 *func_801291C0(void);

void func_80180D54(s32 param_1) {
    u16 sp10[6];
    u16 *p1;
    s16 i;
    u8 *p;
    u8 *q;
    s32 cnt;

    sp10[2] = 0;
    sp10[1] = 0;
    sp10[0] = 0;
    p1 = sp10 + 4;
    func_800D20C0(sp10, p1, 1);
    p1 = 0;
    func_800D23D0(sp10 + 4);
    cnt = *(s32 *)(param_1 + 0x1C);
    D_801C7540 = sp10[5] - 0x400;
    if (cnt != 0) {
        s16 mask;

        *(s32 *)(param_1 + 0x1C) = cnt - 1;
        mask = 0x3FF;
        i = 0;
        do {
            p = func_801291C0();
            if (p != 0) {
                ((Unkstruct_8011DB30 *)p)->unk0 = 0x19;
                ((Unkstruct_8011DB30 *)p)->unk2C.i.lo.u = mask;
                ((Unkstruct_8011DB30 *)p)->unk34.val.s = (s32)&D_801C5D40 + (*(s16 *)(param_1 + 0xDC) << 5);
                *(u16 *)(param_1 + 0xDC) = *(u16 *)(param_1 + 0xDC) + 1;
                if (*(s16 *)(param_1 + 0xDC) >= 0xC0) {
                    *(s16 *)(param_1 + 0xDC) = 0;
                }
            }
            i = i + 1;
        } while (i <= 0);
    } else if (D_80127188 < 4) {
        if ((guess_g_FrameCounter & 1) == 0) {
            s16 mask = 0x3FF;

            i = 0;
            do {
                p = func_801291C0();
                if (p != 0) {
                    ((Unkstruct_8011DB30 *)p)->unk0 = 0x19;
                    ((Unkstruct_8011DB30 *)p)->unk2C.i.lo.u = mask;
                    ((Unkstruct_8011DB30 *)p)->unk34.val.s = (s32)&D_801C5D40 + (*(s16 *)(param_1 + 0xDC) << 5);
                    *(u16 *)(param_1 + 0xDC) = *(u16 *)(param_1 + 0xDC) + 1;
                    if (*(s16 *)(param_1 + 0xDC) >= 0xC0) {
                        *(s16 *)(param_1 + 0xDC) = 0;
                    }
                }
                i = i + 1;
            } while (i <= 0);
        }
    } else {
        func_8012913C(0x1C);
        q = func_8012913C(0x1C);
        if (q != 0) {
            ((Unkstruct_8011DB30 *)q)->unk2C.i.lo.u = 1;
        }
        *(u16 *)(param_1 + 0x2) = *(u16 *)(param_1 + 0x2) + 1;
    }
}


extern void (*D_8018A22C[])(void);


extern void (*D_8018A22C[])(void);

void func_80180F30(void *a0) {
    D_8018A22C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void (*D_8018A240[])(void);

void func_80180F6C(void *a0) {
    D_8018A240[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_80127190;
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern u8 D_801C5AC0[];

void func_80180FA8(void *a0)
{
    s32 v0;
    s32 *s1;

    CAST_ALIAS(u16, (s8 *)a0, 0x6) = 0;
    v0 = D_80127190;
    s1 = *(s32 **)((s8 *)a0 + 0x20);
    ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u = 0;
    ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u = v0 - 0x150;
    func_8001CD50((s32)s1, (s32)D_801C5AC0);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = -0x7334;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.u = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.u |= 0x50000000;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk14.u = ((Unkstruct_8011DB30 *)a0)->unk2C.i.hi.u;
    ((Unkstruct_8011DB30 *)a0)->unk2C.i.hi.u = 0x2E;
    ((Unkstruct_8011DB30 *)a0)->unk2.u += 1;
}


extern s32 D_80127190;
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_80181040(void *a0) {
    u16 v0;
    s32 v1;

    ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u = D_80127190 - 0x150;
    v1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    v0 = ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u + 0x80;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u = v0;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = v0;
    v0 = ((Unkstruct_8011DB30 *)a0)->unk2C.i.hi.u - 1;
    ((Unkstruct_8011DB30 *)a0)->unk2C.i.hi.u = v0;
    if ((s16)v0 == -1) {
        func_801292C8((u8 *)a0);
    }
}


extern void (*D_8018A248[])(void);

void func_801810A8(void *a0) {
    D_8018A248[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"



extern s16 D_801C7540;
extern s32 D_8012718C;
extern s32 D_80127190;
extern s32 rand(void);
extern void RotMatrixY(s32 a0, void *a1);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801696D8(s32 a0, s32 a1);
extern void func_80169A4C(void *a0, void *a1);

void func_801810E4(void *a0) {
    extern Blk20 D_800AE620;

    Blk20 mtx;
    SVec8 v;
    SVec8 v2;
    s32 t;
    s32 t2;
    s32 y;
    s32 h;
    s32 r;
    s32 r2;
    s32 d;
    s32 m;
    s32 q;
    s16 c;
    /* §136d-1 / RC-12: the `$0`-add opaque copy — keeps `y` a distinct pseudo
       from the temp cse would otherwise canonicalise it onto. */
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink

    t = D_80127190 - 0x128;
    y = t + zr;
    if (CAST_SIGN(s16, (u8 *)a0, 0x2C) != 0) {
        if (D_8012718C - (s16)t < 0x628) {
            s32 b = D_80127190 - 0x750;
            y = b + (D_8012718C - t);
        }
        t2 = y - (rand() & (((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u & 0x7FF));
        y = t2 + zr;
        if ((s16)t2 < D_8012718C - 0x9C8) {
            func_801292C8((u8 *)a0);
            return;
        }
    }

    mtx = D_800AE620;
    h = (s16)y;
    d = ((0x9C8 - (D_8012718C - h)) >> 4) + 0x134;
    r = rand();
    RotMatrixY(D_801C7540 + (r & 0x7FF), &mtx);
    v.vy = 0;
    v.vx = 0;
    v.vz = d;
    ApplyMatrixSV(&mtx, &v, &v);
    ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u = v.vx;
    v.vy = y;
    ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u = y;
    ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u = v.vz;
    CAST_WIDTH(s32, (u8 *)a0, 0x10) = v.vx << 9;

    r2 = r + zr;
    c = CAST_SIGN(s16, (u8 *)a0, 0x2C);
    if (c != 0) {
        if (c & 0x8000) {
            *(u16 *)((u8 *)a0 + 0x16) = (r & 3) - 0xE;
            m = ((-0x600 - h) >> 5) + 0x12;
        } else {
            m = 0x1E;
        }
    } else {
        *(u16 *)((u8 *)a0 + 0x16) = (r & 3) - 0xA;
        m = 0x12;
    }
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = m;
    /* §5a barrier: without it both sched1 and sched2 sink this store below the
       three &v/&v2 address insns (byte-attributed with -fno-schedule-insns*). */
    __asm__ __volatile__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-hoist-sink

    CAST_WIDTH(s32, (u8 *)a0, 0x18) = v.vz << 9;
    func_800D20C0(&v, &v2, 1);
    func_800D23D0(&v2);
    RotMatrixYXZ(&v2, CAST_WIDTH(void *, (u8 *)a0, 0x34));
    CAST_WIDTH(s32, (u8 *)a0, 0x2C) = 0x1000 - (s32)((u32)(r2 & 0x7FF0) >> 4);
    ((Unkstruct_8011DB30 *)a0)->unk30.val.s = 0x88;
    q = r2 & 0x803C;
    ((Unkstruct_8011DB30 *)a0)->unk28.s = q;
    if (q == 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s <<= 1;
    }
    guess_AddVelocityToPos((S800D22E4 *)a0);
    if (((Unkstruct_8011DB30 *)a0)->unk28.s != 0) {
        func_80169A4C((s32)a0, CAST_WIDTH(s32, (u8 *)a0, 0x34));
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0xF000;
    } else {
        func_801696D8((s32)a0, CAST_WIDTH(s32, (u8 *)a0, 0x34));
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x8000;
    }
    if (--((Unkstruct_8011DB30 *)a0)->unk1C.s == -1) {
        func_801292C8((u8 *)a0);
    }
    CAST_SIGN(u16, (u8 *)a0, 0x2) += 1;
}


extern void (*D_8018A250[])(void);

void func_801813D4(void *a0) {
    D_8018A250[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"



extern s32 rand(void);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801696D8(s32 a0, s32 a1);
extern s32 func_80135168(u16 a0, u16 *a1, u16 *a2);

void func_80181410(s32 param_1)
{
    u16 sp10[3];
    u16 sp18[3];
    u16 sp20[4];
    u16 sp28[4];
    u16 sp30[16];
    u16 *p1;
    u16 *p2;
    u16 c;
    u16 t;

    sp20[0] = ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u;
    sp20[1] = ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u;
    sp20[2] = ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u;
    p1 = sp28;
    func_800D20C0(sp20, p1, 1);
    p1 = 0;
    p2 = sp28;
    func_800D23D0(p2);
    p2 = 0;
    sp28[2] = sp28[1] * 2;
    RotMatrixYXZ(sp28, sp30);
    if (((Unkstruct_8011DB30 *)param_1)->unk1C.s & 1) {
        CAST_WIDTH(s32, param_1, 0x2C) = (rand() & 0x7FF) + 0x600;
    } else {
        CAST_WIDTH(s32, param_1, 0x2C) = 0x500;
    }
    func_801696D8(param_1, (s32)sp30);
    if (--((Unkstruct_8011DB30 *)param_1)->unk1C.s != -1) {
        sp10[0] = ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u;
        guess_AddVelocityToPos((S800D22E4 *)param_1);
        sp18[0] = ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u;
        sp18[1] = ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u;
        sp18[2] = ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u;
        if (func_80135168(1, sp10, sp18) != 0) {
            t = CAST_SIGN(u16, param_1, 2);
            ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u = sp18[0];
            ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u = sp18[1];
            c = sp18[2];
            ((Unkstruct_8011DB30 *)param_1)->unk1C.s = 0xC;
            ((Unkstruct_8011DB30 *)param_1)->unk2.s = t + 1;
            ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u = c;
        }
    } else {
        func_801292C8((u8 *)param_1);
    }
}


extern void (*D_8018A258[])(void);

void func_8018155C(void *a0) {
    D_8018A258[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void (*D_8018A264[])(void);

void func_80181598(void *a0) {
    D_8018A264[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s16 D_801C7540;
extern u8 D_801C5D40[];
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern u8 *func_8012913C(s32 a0);
extern u8 *func_801291C0(void);

void func_801815D4(s32 param_1) {
    u16 sp10[6];
    u16 *p1;
    s16 mask;
    s16 i;
    u8 *p;

    p1 = sp10 + 4;
    sp10[2] = 0;
    sp10[1] = 0;
    sp10[0] = 0;
    func_800D20C0(sp10, p1, 1);
    p1 = 0;
    func_800D23D0(sp10 + 4);
    D_801C7540 = sp10[5] - 0x400;

    if ((guess_g_FrameCounter & 3) == 0) {
        mask = 0x1FF;
        if ((guess_g_FrameCounter & 0xF) == 0) {
            func_8012913C(0x1B);
        } else {
            i = 0;
            do {
                p = func_801291C0();
                if (p != 0) {
                    ((Unkstruct_8011DB30 *)p)->unk0 = 0x19;
                    ((Unkstruct_8011DB30 *)p)->unk2C.i.lo.u = mask;
                    ((Unkstruct_8011DB30 *)p)->unk34.val.s = (s32)&D_801C5D40 + (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s << 5);
                    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = CAST_SIGN(u16, param_1, 0xDC) + 1;
                    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s >= 0xC0) {
                        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.i.lo.s = 0;
                    }
                }
                i = i + 1;
            } while (i <= 0);
        }
    }
}


extern s32 D_80127190;
extern void D_801C5CC0;

void func_801816E4(void *a0)
{
    s32 *s0 = (s32 *)a0;
    s32 *s1;
    s32 v0;
    s32 v1;

    CAST_ALIAS(u16, (s8 *)s0, 0x6) = 0;
    v0 = D_80127190;
    s1 = *(s32 **)((s8 *)s0 + 0x20);
    ((Unkstruct_8011DB30 *)s0)->unkC.i.hi.u = 0;
    v0 += -0x154;
    ((Unkstruct_8011DB30 *)s0)->unk8.i.hi.u = v0;
    func_8001CD50((s32)s1, (s32)&D_801C5CC0);

    v0 = -0x7800;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.u = v0;
    v0 = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.u = v0;
    v0 = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s;
    v1 = 0x50000000;
    v0 |= v1;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = v0;

    v0 = ((Unkstruct_8011DB30 *)s0)->unk2.u;
    v1 = 0x1F;
    ((Unkstruct_8011DB30 *)s0)->unk2C.i.hi.u = v1;
    v0 += 1;
    ((Unkstruct_8011DB30 *)s0)->unk2.u = v0;
}


extern Poly12Obj D_801C5B00[];
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_80181770(u8 *arg0) {
    u16 sp1E;
    u8 *sp18;

    sp1E = ((Unkstruct_8011DB30 *)arg0)->unk2C.i.hi.u;
    sp18 = CAST_SIGN(u8 *, arg0, 0x20);
    ((Unkstruct_8011DB30 *)arg0)->unk2C.i.hi.u = sp1E - 1;
    if ((s16)sp1E < 0) {
        func_801292C8(arg0);
    } else {
        ((Unkstruct_800B5BD8 *)sp18)->head.unk20.s = (u32)&D_801C5B00[(s16)(sp1E - 1) >> 2];
    }
}


extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(S800D22E4 *a0);

void func_801817CC(s32 *a0) {
    guess_AddVelocityToPos((S800D22E4 *)a0);
    if (((Unkstruct_8011DB30 *)a0)->unk28.s != 0) {
        func_80169A4C((s32)a0, CAST_WIDTH(s32, (u8 *)a0, 0x34));
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0xF000;
    } else {
        func_801696D8((s32)a0, CAST_WIDTH(s32, (u8 *)a0, 0x34));
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x8000;
    }
    if (--((Unkstruct_8011DB30 *)a0)->unk1C.s == -1) {
        func_801292C8((u8 *)a0);
    }
}


extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_801696D8(s32 a0, s32 a1);
extern void RotMatrixYXZ(void *a0, void *a1);
extern s32 rand(void);

void func_80181854(void *a0) {
    /* BLOCK-SCOPE typedefs, matching this TU's house style (func_801810E4 /
       func_80180728): two file-scope anonymous-struct typedefs of one name are
       a hard cc1 error, block scope is not. Frame: v @ sp+0x10, v2 @ sp+0x18,
       mtx @ sp+0x20 -- declaration order IS slot order. */

    UVec8 v;
    UVec8 v2;
    Blk20 mtx;
    void *p;

    v.unk0.v1.unk0 = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    v.unk0.v1.unk2 = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    v.unk0.v1.unk4 = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;

    /* §373.1 DEAD-RESET CSE-BREAKER (zero bytes, zero LUID disturbance).
       `&v2` feeds three calls in one cse basic block; cse unifies the three
       argument pseudos into one 4-ref pseudo, local-alloc.c:1080's remat path
       needs reg_n_refs == 2 so it never fires, and global.c:388 then hands it a
       CALLEE-SAVED register -- costing an extra `sw $s1`/`lw $s1`, +8 frame
       bytes and `move $aN,$s1` where the target rematerialises
       `addiu $aN,$sp,0x18` at each site (measured here: 52 ins vs 49).
       Naming the address and DEAD-RESETTING it empties the equivalence class at
       cse's forward scan; flow deletes the dead sets before sched1.
       (This is the same hoist the banked neighbour func_801810E4 exhibits at
       sp+0x38 -- there it is correct, here it is not.) */
    p = &v2;
    func_800D20C0(&v, p, 1);
    p = 0;
    p = &v2;
    func_800D23D0(p);
    { p = 0; }

    v2.unk0.v1.unk4 = v2.unk0.v1.unk2 * 2;
    RotMatrixYXZ(&v2, &mtx);

    CAST_WIDTH(s32, (u8 *)a0, 0x2C) =
        (((Unkstruct_8011DB30 *)a0)->unk1C.s & 1) ? ((rand() & 0x7FF) + 0x600) : 0x500;
    /* §194-A zero-byte scheduling fence (the colon-less/volatile predicate, not
       the "memory" clobber): without it both schedulers sink this store past the
       two argument insns below and it steals the jal's delay slot. Same lever as
       the §5a barrier in func_801810E4. */
    do { func_801696D8((s32)a0, (s32)&mtx); } while (0);

    if (--((Unkstruct_8011DB30 *)a0)->unk1C.s == -1) {
        func_801292C8((u8 *)a0);
    }
}


extern s32 rand(void);
extern u16 D_80126B6A;
extern u16 D_80126B72;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_80181918(s32 arg0) {
    s32 pad[12];
    u16 t;
    register u16 cnt __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus7) wall:lreg-copy-pref

    t = rand();
    CAST_ALIAS(u16, arg0, 6) = guess_g_PlayerPosX + D_80126B6A * 32 + (t & 0x1FF) - 0xFF;
    CAST_ALIAS(u16, arg0, 0xA) = guess_g_PlayerPosY - 0x120;
    cnt = ((Unkstruct_8011DB30 *)arg0)->unk2.u;
    ((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.u = guess_g_PlayerPosZ + D_80126B72 * 32 + (t >> 7) - 0xFF;
    CAST_ALIAS(s32, arg0, 0x14) += 0x50000;
    CAST_ALIAS(u16, arg0, 2) = cnt + 1;
    CAST_ALIAS(s32, arg0, 0x1C) = 0x60;
    CAST_ALIAS(s32, arg0, 0x30) = 0x88;
}


extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);


void func_801819D0(s32 a0) {
    u16 sp10[3];
    u16 sp18[4];

    sp10[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
    func_800D20C0(sp10, sp18, 1);
    func_800D23D0(sp18);
    sp18[2] = sp18[1] << 2;
    if (((Unkstruct_8011DB30 *)a0)->unk34.val.s != 0) {
        *(Unkstruct_8013B83C *)(((Unkstruct_8011DB30 *)a0)->unk34.val.s + 0x10) = *(Unkstruct_8013B83C *)sp18;
    }
}


void func_80181A70(void *a0)
{
    extern u8 D_801C5D00[];
    extern u8 D_8018A220[];
    extern void *guess_AllocSpriteObject(void);
    s32 s0;

    s0 = *(s32 *)((s32)a0 + 0x20);
    *(s16 *)((s32)a0 + 0xA) = -0x680;
    *(s16 *)((s32)a0 + 0xE) = 0xF0;
    func_8001CD50((s32)s0, (s32)D_801C5D00);
    if (*(s16 *)((s32)a0 + 0x2C) == 0) {
        *(u16 *)((s32)a0 + 6) = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk12.s = -0x200;
    } else {
        *(s16 *)((s32)a0 + 6) = -0x60;
        ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk12.s = 0x1A0;
    }
    ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk10.s = -0x100;
    ((Unkstruct_800B5BD8 *)s0)->head.unk4.s |= 0x50000000;
    s0 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (s0 != 0) {
        func_8001CB6C((u8 *)s0, (s32)D_8018A220, 0x280, 0x180);
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x4D;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = *(u16 *)((s32)a0 + 6);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = *(u16 *)((s32)a0 + 0xA);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = *(u16 *)((s32)a0 + 0xE);
        ((Unkstruct_800B5BD8 *)s0)->head.unk4.s |= 0x50000000;
        *(s32 *)((s32)a0 + 0x34) = s0;
    }
    *(s32 *)((s32)a0 + 0x2C) = 0x4000;
    *(u16 *)((s32)a0 + 2) = *(u16 *)((s32)a0 + 2) + 1;
    *(s32 *)((s32)a0 + 0x30) = 0x70;
}


#define SHARED_FN func_80181B80
#include "../shared/ov/cls_eaa319ab663c.h"
#undef SHARED_FN


extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

void func_80181B8C(void *a0) {
    if (*(s16 *)&guess_g_PlayerPosY < -0x282) {
        *(short *)((char *)a0 + 0x2) = 2;
    }
}


extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern void guess_SetFlatLightOrDefault(s32, void *);
extern u8 D_800A5E94;
extern u8 D_800A5E95;
extern u8 D_800A5E96;

void func_80181BB0(s16 *arg) {
    int a;
    int t;
    unsigned char *a1;

    a = (func_8012B8A4(arg) - 0x600) & 0xFFF;
    if (a < 0x800) {
        t = a << 8;
    } else {
        a = 0xFFF - a;
        t = a << 8;
    }
    a1 = &D_800A5E94;
    a1[0] = (unsigned char)((t - a) / 2048);
    D_800A5E95 = (unsigned char)(a * 3 * 17 * 4 / 2048);
    D_800A5E96 = (unsigned char)(a * 127 / 2048);
    guess_SetFlatLightOrDefault(0, a1 - 0xC);
}


extern void (*D_8018A26C[])(void);

#define SHARED_FN func_80181C68
#include "../shared/ov/cls_c1edbc9ce715.h"
#undef SHARED_FN


#include "common.h"

extern s32 ratan2(s32 a0, s32 a1);
extern u8 D_800D3918[];
extern u8 D_800D391C[];
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 D_80126B9C;
extern s32 D_801270D0;

void func_80181CA4(void)
{
    s16 buf[3];
    s16 v62;
    s32 a;

    if ((D_80126B9C & 0x8000000) != 0) {
        buf[0] = guess_g_PlayerPosX;
        v62 = buf[1] = guess_g_PlayerPosY;
        buf[2] = guess_g_PlayerPosZ;

        if (v62 >= -0x202) {
            a = 0;
        } else if (v62 < -0x601) {
            a = 0x2000;
        } else {
            a = (ratan2(*(s16 *)D_800D391C - buf[2], buf[0] - *(s16 *)D_800D3918) - 0x400) & 0xFFF;
            a = (-a - 0x400) & 0xFFF;

            if ((u32)(a - 0xF01) < 0xFE) {
                if (v62 < -0x500) {
                    a += 0x1000;
                }
            } else if ((u32)(a - 1) < 0xFF) {
                if (v62 < -0x300) {
                    a += 0x1000;
                }
            } else {
                if (v62 < -0x400) {
                    a += 0x1000;
                }
            }
        }

        D_801270D0 = a;
    }
}


#include "common.h"

/* Table at D_8018A278: {u16 dist; s16 kind;} pairs, -1-terminated (see
 * asm/ov_SC01_080/data/tail.data.s). `dist` is read three ways -- lh for the
 * sentinel (combine folds (s16)u16 -> lh), lhu+sll/sra for the slt against
 * D_801270D0, and lhu again for the +0x500 store (the call kills the CSE). */

extern s32 D_80126D50;
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 D_80126B9C;
extern s32 D_801270CC;
extern s32 D_801270D0;
extern s32 D_80127188;
extern s32 D_801C7548;
extern s32 D_801C754C;
extern SpotDef_8018A278 D_8018A278[];
extern void func_80180174(void);
extern void func_80181CA4(void);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

/* $s0/$s1 pinned (§17): the natural priority order hands `p` $s0 and `t` $s1,
 * the target has them the other way round. `s` holds D_80126D50 so the
 * unconditional `*p = 1` lands in the bnez delay slot. */
void func_80181D98(void *a0) {
    s32 *p;
    s32 *q;
    SpotDef_8018A278 *t;
    Unkstruct_801202A0 *e;
    s32 s;
    u16 v;

    p = &D_801270CC;
    switch (*p) {
    case 0:
        *p = 1;
        D_801C7548 = 0;
        D_801C754C = 1;
        break;
    case 1:
        s = D_80126D50;
        *p = 1;
        if (s == 0) {
            if (D_801C7548 == 0x34) {
                func_80180174();
            }
            D_801C7548++;
            if (D_801C7548 >= 0x3C && (s16)guess_g_PlayerPosZ >= -0x500 &&
                (D_80126B9C & 0x8000000) != 0) {
                D_801C7548 = 0;
                guess_SpawnActorNoArg(0x36, 0);
            }
        }
        break;
    case 2:
        func_80181CA4();
        t = D_8018A278;
        q = p + 15;
        if (D_80127188 == 4) {
            while ((s16)t->dist != -1) {
                if (*q == 0 && D_801270D0 >= (s16)t->dist) {
                    e = guess_SpawnActor(0x2C, t->kind, 0);
                    if (e != 0) {
                        v = t->dist;
                        e->unkCC.val = (s32)q;
                        e->unkFC.s = v + 0x500;
                    }
                    *q = 1;
                }
                t++;
                q++;
            }
        }
        break;
    }
}


void func_80181F5C(void *arg0)
{
    extern void func_80181D98(void *a0);
    extern void func_8017F268(void *a0);
    void *s0;

    s0 = arg0;
    func_80181D98(arg0);
    if (((Unkstruct_801202A0 *)s0)->unkFC.s == 1) {
        func_8016ED8C((s32)func_8017F268, 0x1000000, ((Unkstruct_801202A0 *)s0)->unkFE.s);
        ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
    }
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 D_801270D0;
extern void func_8002D59C(s32, s32, s32);

void func_80181FAC(s32 arg0) {
    s32 id;
    s32 dist;
    s32 vol;

    if ((guess_g_FrameCounter & 1) == 0) {
        dist = ((Unkstruct_801202A0 *)arg0)->unkFC.s - D_801270D0;
        if (dist < 0) {
            dist = -dist;
        }
        vol = ((700 - dist) * 127) / 700;
        if (vol < 0) {
            vol = 0;
        } else if (vol > 127) {
            vol = 127;
        }
        id = 0x4A4;
        if (((Unkstruct_801202A0 *)arg0)->unk70.s == 2) {
            id = 0x4A5;
        }
        if (((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val == 0) {
            if (dist < 700) {
                func_8002D59C(id, (u16)(vol | 0x5000), ((Unkstruct_801202A0 *)arg0)->unk36.u);
                ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = 1;
            }
        } else {
            if (dist < 700) {
                func_8002D59C(id, (u16)(vol | 0x5000), ((Unkstruct_801202A0 *)arg0)->unk36.u);
                ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = 1;
            } else {
                func_8002D59C(4, id, ((Unkstruct_801202A0 *)arg0)->unk36.u);
                ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val = 0;
            }
        }
    }
}


#include "common.h"

extern s32 D_8018A2AC;
extern s32 D_8018A2B0[];
extern s32 D_8018A2BC[];
extern u16 D_8018A2A4[];
extern u16 D_80126B96;
extern s16 D_80126B98;
extern s16 D_80126B9A;
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2);
extern void func_80181FAC(s32 a0);
extern void func_80182290(u8 *a0);

void func_801820AC(s32 arg0) {
    u16 buf[3];
    s32 t, yaw, sn, cs, base, len, rot, sum, ang, d, q;
    s16 mode;
    register s32 am __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge

    d = D_8018A2AC;
    sum = CAST_SIGN(u16, arg0, 0xFC) + d;
    ((Unkstruct_801202A0 *)arg0)->unkFC.s = sum;
    ang = (s16)sum;
    base = D_8018A2B0[((Unkstruct_801202A0 *)arg0)->unk70.s];
    yaw = (-(ang << 10)) / 8192 - 0x202;
    q = ang * -371;
    if (q < 0) {
        q += 0x1FFF;
    }
    ang &= 0xFFF;
    am = ang;
    t = q >> 13;
    len = base + 0x328;
    t += len;
    sn = (rcos(am) * t) >> 12;
    am = ang;
    cs = (rsin(am) * t) >> 12;
    buf[0] = sn;
    buf[1] = yaw;
    buf[2] = cs;
    buf[1] += D_8018A2BC[((Unkstruct_801202A0 *)arg0)->unk70.s];
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = buf[0];
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = buf[1];
    ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = buf[2];
    rot = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u = (-rot) & 0xFFF;
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u + D_8018A2A4[((Unkstruct_801202A0 *)arg0)->unk70.s];
    if (((s32 (*)(s32))func_8012BD14)(arg0) <= 0x10000 && func_8012D714(arg0, 1) != 0) {
        D_80126B98 = 10;
        D_80126B9A = ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u;
        mode = 2;
        if (CAST_ALIAS(s16, arg0, 0x70) == 2) {
            mode = 4;
        }
        D_80126B96 = mode | 0x4000;
    }
    func_80181FAC(arg0);
    if (((Unkstruct_801202A0 *)arg0)->unkFC.s <= 0) {
        func_80182290((u8 *)arg0);
    }
}


#include "common.h"

extern void func_8012B200(Unkstruct_801202A0 *a0);

void func_80182290(u8 *param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    func_8012B200(param_1);
    CAST_WIDTH(u32, param_1, 0x18) = 0xFFF20000;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
}



extern void (*D_8018A2F4[])(void);

void func_801822D0(void *a0) {
    D_8018A2F4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

// @class: regalloc  (final residual was REGALLOC-PERM/$v0>$v1>$v0, 6 ins, nins exact)
// Derivation, in the order the levers had to be applied:
//  (1) STRUCTURAL TWIN IN THIS TU — func_8017D468 (:3968) is the same "build a ring of
//      SVECTORs from a 16.16 base position" body: `struct {s16 vx,vy,vz,pad;} v[]` +
//      `u16 base[3]` + `s32 buf[2]` + func_8012B0B4((unsigned int*)buf, ang, r).  Frame
//      proves the declaration ORDER: base@0x10, v@0x18, buf@0x98 (0x00..0x10 is the o32
//      outgoing-arg area), saved regs from 0xA0, frame 0xC8.
//  (2) The inner-loop 3rd argument is HOISTED (`w`) and `ang` is an EXPLICIT biv.  Left as
//      `D_8018A304 + D_8018A306 * c` in the call, the mult sets hard LO so scan_loop refuses
//      to move it and loop.c never strength-reduces `i<<8` either: -9 ins, 6 saved regs
//      instead of 10.  Writing both as locals restores the target's $s7/$s2 and its 10-reg
//      prologue in one edit.
//  (3) `bp = base;` — the inner loop reads base[] through a REGISTER ($s3 = $sp+0x10) while
//      the stores stay $sp-relative.  A plain `base[i]` read folds into the load offset, so
//      there is no address to allocate and $s3 never appears.
//  (4) loop 2 is `j = i + 1; ...; i = j;` (do/while), NOT `for (i...) v[(i+1)&0xF]`.  The
//      merged spelling increments one pseudo in place and is LENGTH-DRIFT/-1; the split
//      keeps the target's `addiu $s0,$s1,1` + `addu $s1,$s0,$zero` copy.
//  (5) §176-B2 — PIN THE INTERLOPER.  base[2]'s value is short-lived (2 refs) and base[1]'s
//      outlives it (3 refs, its `subu` waits on the D_8018A302 multiply), so local-alloc
//      handed base[2] $v0 and base[1] $v1 — the mirror of the target.  `cc1 -dl -dg` on the
//      unpinned draft: "Register 91 used 4 times across 6 insns / 92 used 6 across 9 / 93
//      used 4 across 6", dispositions 91->2, 92->3, 93->2, i.e. an exact QTY_CMP_PRI tie
//      (13333 each) resolved against us.  Every source-order permutation was INERT (§137:
//      invariance under permutation says the lever is not in the source): 3 subtraction
//      spellings, 6 load/store orders, struct-vs-array base, u16/s32 temps — all closeness 6.
//      §393's birthing boost and §137's `__asm__ __volatile__("" :: "r"(y))` both cost a real
//      instruction here (the block is dense with load-delay slots): 114 ins, LENGTH-DRIFT/1.
//      Pinning the SHORT-LIVED interloper out of $v0 — `register u16 z __asm__("$3")`, scoped
//      to its own block — is the only edit that moves it.  SOLO-ABLATED (§266): the identical
//      file with `u16 z;` in place of the pin is closeness 6; with the pin it is MATCH 113/113.
//      (`$2` on base[1] instead, or both pins, also MATCH — the interloper pin is the minimal one.)
//  Law 1c re-walk: 12 relocations, symbol-for-symbol and in order, against the target .s
//  (D_8018A306, D_8018A302, D_8018A304 hi/lo, func_8012B0B4, func_8012D3B4, D_8018A308 hi/lo,
//  guess_TickWaitTimer, func_801824D0).  No internal `j` (§195-D clean).
//  DECL NOTE for the gate: this TU already declares func_8012B0B4 at :3959 with exactly the
//  spelling used below, and DEFINES func_801824D0 at :7051 as `void func_801824D0(int)` —
//  the forward decl here is compatible.  func_8012D3B4 / guess_TickWaitTimer / D_8018A302-308 are
//  new to this TU.
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern void func_8012D3B4(s32 arg0, s32 arg1, s32 arg2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_801824D0(int);
extern s16 D_8018A302;
extern s16 D_8018A304;
extern s16 D_8018A306;
extern s32 D_8018A308;

void func_8018230C(s32 arg0) {
    u16 base[3];
    struct { s16 vx, vy, vz, pad; } v[16];
    s32 buf[2];
    u16 *bp;
    s32 i;
    s32 j;
    s32 d;
    s32 c;
    s32 acc;
    s32 w;
    s32 ang;

    c = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
    acc = 0;
    for (; c >= 0; c--, acc += D_8018A308) {
        if (c < ((Unkstruct_801202A0 *)arg0)->unk1C.s - 0x10) {
            break;
        }
        bp = base;
        base[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        base[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        base[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        base[1] = base[1] - D_8018A302 * c;
        w = D_8018A304 + D_8018A306 * c;
        for (i = 0, ang = 0; i < 16; i++, ang += 0x100) {
            func_8012B0B4((unsigned int *)buf, ang, w);
            d = buf[0];
            v[i].vx = bp[0] + d;
            v[i].vy = bp[1];
            v[i].vz = bp[2] + (d >> 16);
        }
        i = 0;
        do {
            j = i + 1;
            func_8012D3B4((s32)&v[i], (s32)&v[j & 0xF], acc);
            i = j;
        } while (i < 16);
    }
    if (((Unkstruct_801202A0 *)arg0)->unk1C.s == 0x10) {
        *(u32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) &= 0x7FFFFFFF;
    }
    if (guess_TickWaitTimer(arg0) != 0) {
        func_801824D0(arg0);
    }
}


void func_801824D0(int param_1)
{
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
    *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) =
        *(unsigned int *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) & 0x7fffffff;
    return;
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32, s32);
extern s32 rand(void);
extern s16 D_80126CB4;
extern s16 D_80126CB6;
extern s16 D_80126CB8;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 D_80126B68;
extern s32 D_80126B70;
extern s16 D_8018A300;
extern s32 D_801C0264;
extern s32 D_80183884;

void func_801824FC(s32 arg0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    *(s32 *)(arg0 + 0x20) = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        ((void (*)(s32, s32))guess_InitModelObject)(v0, (s32)&D_801C0264);
        ((void (*)(s32, void *))guess_StartActorSequence)(arg0, &D_80183884);
        *(s16 *)(arg0 + 2) = 1;
        *(u16 *)(arg0 + 6) = D_80126CB4;
        *(u16 *)(arg0 + 0xA) = D_80126CB6;
        *(u16 *)(arg0 + 0xE) = D_80126CB8;
        *(s32 *)(arg0 + 8) = 0xFDFE0000;
        if (((guess_g_PlayerPosX + 0x2C0) & 0xFFFF) >= 0x581U && guess_g_PlayerModelPtr->head.unk10.w.unk12.s == 0x800) {
            *(s32 *)(arg0 + 4) += D_80126B68 * 40 + (rand() & 0x3F) - 0x20;
            *(s32 *)(arg0 + 0xC) += D_80126B70 * 40;
            if (*(s16 *)(arg0 + 0xE) >= 0x380) {
                *(s16 *)(arg0 + 0xE) = 0x380;
            }
        }
        *(s32 *)(*(s32 *)(arg0 + 0x20) + 4) |= 0x80000000;
        *(s32 *)(arg0 + 0x1C) = D_8018A300;
        guess_RequestSound(0x49F, 0);
    }
}


extern void (*D_8018A32C[])(void);

#define SHARED_FN func_80182670
#include "../shared/ov/cls_b877fda55ba8.h"
#undef SHARED_FN


extern void (*D_8018A40C[])(void);

void func_801826AC(void *a0) {
    D_8018A40C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80181FAC(s32 a0);
extern void func_8002D59C(s32 a0, s32 a1, s32 a2);
extern u16 D_8018A2A4[];

void func_801826E8(s32 arg0)
{
    s32 p;
    s32 id;

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s < 0x14) {
        *(u32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) ^= 0x80000000;
    }
    guess_ApplyAccelAndVelocity(arg0);

    p = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u + D_8018A2A4[((Unkstruct_801202A0 *)arg0)->unk70.s];
    func_80181FAC(arg0);

    if (guess_TickWaitTimer(arg0) != 0) {
        if (((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val != 0) {
            id = 0x4A4;
            if (((Unkstruct_801202A0 *)arg0)->unk70.s == 2) {
                id = 0x4A5;
            }
            func_8002D59C(4, id, ((Unkstruct_801202A0 *)arg0)->unk36.u);
        }
        guess_FreeActor((void *)arg0);
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void (*D_8018A2E8[])(void *);
extern u8 D_8018A2C8[];
extern u8 D_8018A2D8[];
extern M2C_UNK D_80183884;

void func_801827B4(void *a0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(ret, (s32)D_8018A2E8[((Unkstruct_801202A0 *)a0)->unk70.s]);
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC0, 0x94);
    ((Unkstruct_801202A0 *)a0)->unk58.s =
        (((Unkstruct_801202A0 *)a0)->unk70.s == 2 ? (s32)&D_8018A2D8 : (s32)&D_8018A2C8) | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x800;
    ((void (*)(void *, void *))guess_StartActorSequence)(a0, &(*(u8 *)&D_80183884));
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = 0;
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 D_8018A30C[][2];
extern s32 D_8018A310[][2];

void func_8018287C(s32 arg0) {
    V4_8018287C in;   /* sp+0x10 */
    V4_8018287C out;  /* sp+0x18 */
    u16 *base;
    s32 i;

    base = (u16 *)&guess_g_PlayerActor;
    if (guess_TickWaitTimer(arg0) != 0) {
        for (i = 0; i < 4; i++) {
            in.vx = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + D_8018A30C[i][0];
            in.vy = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            in.vz = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + D_8018A310[i][0];
            out = in;
            out.vy -= 0x18;
            if (func_8012DF34(0, (s32)&in, (s32)&out) != 0) {
                base[0x21] = i << 10;
                base[0x20] = 0xA;
            }
        }
        guess_RequestSound(0x4A7, 0);
        guess_SpawnActorNoArg(0x37, arg0);
        guess_FreeActor((void *)arg0);
    }
}


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u16 D_8018A408;

void func_80182990(s32 arg0) {
    s32 p;
    u16 v;

    guess_SpawnActor(0x24, 1, arg0);
    if (guess_TickWaitTimer(arg0) != 0) {
        guess_FreeActor((void *)arg0);
    } else {
        p = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        v = D_8018A408;
        CAST_WIDTH(u16, p, 0x1C) = v;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u = v;
        ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = v;
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_8018A338[];
extern u8 D_8018A3B0[];

void func_80182A00(void *a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObjectKind3((void *)v0, &D_8018A338);
        guess_StartActorSequence((s32)a0, &D_8018A3B0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
    }
}


s32 func_80182A70(void) {
        return 0x2;
    }



// @class: struct
// @unstuck(P36): none — MATCH expected; param_1 survives jal in $s0, table fp-call with %lo-fold
extern void func_80182EF8(u8 *a0);
extern void (*D_8018A454[])(int);

void func_80182A78(int param_1)
{
    ((void (*)(void))func_80182EF8)();
    D_8018A454[*(unsigned short *)(param_1 + 2)](param_1);
}


void func_80182AC4(s32 *param_1) {
    extern s32 D_801C755C[];
    extern s32 D_801C7560[];
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
    s32 *p;
    s32 *q;
    s32 val;
    s32 i;

    q = &D_801C7560[0];
    val = 1;
    i = 3;
    p = &D_801C755C[0];
    for (; i >= 0; i--) {
        *p = val;
        p--;
    }
    q[12] = 0x50000000;
    q[9] = 0xC0E060;
    q[8] = 0xC0E060;
    q[11] = 0;
    q[10] = 0;
    *(s16 *)((s32)param_1 + 0xFC) = 0;
    *(s16 *)((s32)param_1 + 0xFE) = 0;
    ((void (*)(void))func_8012AD50)();
}


extern void func_80182B90(void *a0, s32 a1, s16 a2);

void func_80182B30(int param_1)
{
    unsigned short t;

    func_80182B90((void *)param_1, ((Unkstruct_801202A0 *)param_1)->unkFC.s, ((Unkstruct_801202A0 *)param_1)->unkFE.s);
    *(unsigned short *)(param_1 + 0xFC) = *(unsigned short *)(param_1 + 0xFC) + 1;
    t = *(unsigned short *)(param_1 + 0xFE) + 1;
    *(unsigned short *)(param_1 + 0xFE) = t;
    if ((short)t >= 0x10) {
        *(unsigned short *)(param_1 + 0xFE) = 0;
    }
}


#include "common.h"

/* Structural analysis (fresh crack, no banked twin):
 * D_8018A414 is an array of 16-byte, alignment-1 records (two 8-byte blobs);
 * accessed with lwl/lwr in the target, which is the tell for a struct whose
 * members are byte arrays (alignment 1) rather than word-typed fields.
 * D_801C7550 is a plain s32 array of (at least) 4 elements, used as a
 * "gate" table: index i and index (i+1)&3 must both be non-zero before the
 * record at index i is forwarded to func_80182CB8. */



extern Entry16 D_8018A414[];
extern s32 D_801C7550[];
extern void func_80182CB8(void *a0, Unkstruct_8013B83C *a1, Unkstruct_8013B83C *a2, s16 a3, s16 a4);


void func_80182B90(void *a0, s32 a1, s16 a2) {
    s32 i;
    Entry16 *p1;
    Entry16 *p2;

    i = 0;
    p1 = D_8018A414;
    p2 = (Entry16 *)((u8 *)D_8018A414 + 8);

    for (; i < 4; i++) {
        if (D_801C7550[i] != 0 && D_801C7550[(i + 1) & 3] != 0) {
            Unkstruct_8013B83C la = p1[(i << 17) >> 17].a;
            Unkstruct_8013B83C lb = p2[(i << 17) >> 17].a;
            func_80182CB8(a0, &la, &lb, (s16)a1, a2);
        }
    }
}


// @class: struct + if/else-arm placement (delay-slot fill) + global-base pointer hoist
// @unstuck(P36): none — MATCH 144/144 via tools/rtu_match.py (real TU). NOTE: this draft is NOT
//   standalone-compilable for match_one, ON PURPOSE: this TU already declares
//   `extern void func_80182CB8(void *a0, S8Blob *a1, S8Blob *a2, s16 a3, s16 a4);` (line 6924,
//   used by the banked caller func_80182B90), and S8Blob is a file-scope typedef of the TU
//   (line 6915). Copying that declaration EXACTLY (SYS law "copy the TU's declaration") means
//   the S8Blob typedef cannot be repeated here (C89: duplicate typedef = hard error), so
//   match_one alone reports cc1-fail. A byte-identical standalone twin (4-arg, s16* params,
//   local typedefs) is match_one MATCH 144/144: scratch:O41/opus/scratch_func_80182CB8/v3.c
//
// func_80182CB8 — the segmented "bolt" drawer.
//   Builds a local matrix at sp+0x10 (func_80017D98 + t[] = a1's xyz), walks 16 segments from
//   a1 toward a2, jitters each joint's height by (rand()&0x1F)+(rand()&0x1F)+8 scaled through
//   rsin(angle<<9) / 4096, and pushes the previous/current joint pair into the global
//   prim D_801C7560 as two quads (±10 in y) through guess_AddPolyG4. a4 is passed by
//   func_80182B90 but never read.

extern void func_80017D98(void *a0);
extern s32 rand(void);
extern s32 rsin(s32 a0);
extern void guess_AddPolyG4(void *a0, void *a1);
extern s32 D_801C7560[];

void func_80182CB8(void *a0, Unkstruct_8013B83C *a1, Unkstruct_8013B83C *a2, s16 a3, s16 a4)
{
    MTX_80182CB8 m;
    SV_80182CB8 delta;
    SV_80182CB8 b;
    SV_80182CB8 c;
    SV_80182CB8 tmp[3];
    SV_80182CB8 *q;
    s32 i;
    s32 r;

    func_80017D98(&m);
    m.t[0] = ((SVECTOR *)a1)->vx;
    m.t[1] = ((SVECTOR *)a1)->vy;
    m.t[2] = ((SVECTOR *)a1)->vz;
    delta.vx = ((SVECTOR *)a2)->vx - ((SVECTOR *)a1)->vx;
    delta.vz = ((SVECTOR *)a2)->vz - ((SVECTOR *)a1)->vz;
    q = (SV_80182CB8 *)D_801C7560;
    c.vz = 0;
    c.vy = 0;
    c.vx = 0;
    i = 1;
    do {
        b = c;
        r = 8;
        if (i != 16) {
            r = (rand() & 0x1F) + (rand() & 0x1F) + 8;
        }
        a3 = a3 + 1;
        r = r * rsin(a3 << 9) / 4096;
        tmp[1].vy = r;
        c.vx = delta.vx * i / 16;
        c.vy = r;
        c.vz = delta.vz * i / 16;
        q[0] = b;
        q[1] = c;
        q[2] = b;
        q[3] = c;
        q[2].vy -= 10;
        q[3].vy -= 10;
        guess_AddPolyG4(q, &m);
        q[2].vy += 20;
        q[3].vy += 20;
        guess_AddPolyG4(q, &m);
        i = i + 1;
    } while (i < 17);
}


extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 D_801C7550[];

void func_80182EF8(u8 *a0) {
    s32 i;

    for (i = 0; i < 0x60; i++) {
        u8 *p = &guess_g_ObjectTable[i];

        if (((Unkstruct_801202A0 *)p)->unk0 == 0x14) {
            if (((Unkstruct_801202A0 *)p)->unk76.s < 3) {
                D_801C7550[((Unkstruct_801202A0 *)p)->unk70.u & 3] = 0;
            }
        }
    }
}


extern void func_801832C0(void *a0);
extern void (*D_8018A468[])(int);
extern s32 D_801C7550[];
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80182F64(int param_1)
{
    if (((Unkstruct_80126B58 *)param_1)->unk70 == 2) {
        func_801832C0((void *)param_1);
    } else {
        D_8018A468[*(unsigned short *)(param_1 + 2)](param_1);
        if ((D_801C7550[((Unkstruct_80126B58 *)param_1)->unkFC] == 0) ||
            ((D_801C7550[(((Unkstruct_80126B58 *)param_1)->unkFC - 1) & 3] == 0) &&
             (D_801C7550[(((Unkstruct_80126B58 *)param_1)->unkFC + 1) & 3] == 0))) {
            func_8012C098((void *)param_1);
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80183034
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


void func_80183054(s32 arg0)
{


  extern u16 D_8018A45C[];
  extern u32 D_801C7594;
  extern u32 D_801C7598;
  extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
  extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
  extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
  extern void guess_SetWaitTimer(Unkstruct_801202A0 *, s32);
  extern void func_80183258(s32 *);
  s32 iVar1;
  u32 *p2;

  iVar1 = (s32)guess_AllocSpriteObjectHigh();
  p2 = &D_801C7594;
  ((Unkstruct_801202A0 *)arg0)->unk20.p = iVar1;
  if (iVar1 != 0) {
    switch (CAST_SIGN(u16, arg0, 0x70) & 0x7f) {
    case 0:
      func_8001CC3C(iVar1, (s32)&D_8018A45C, 0, 0);
      func_80183258((s32 *)arg0);
      func_8012AD44((s32 *)arg0, 2);
      break;
    case 1:
      guess_InitObjectKind6(iVar1, p2);
      ((Unkstruct_800B5BD8 *)iVar1)->head.unk2C.u = 0xc020;
      guess_BuildCircle12Points(p2, 0x50);
      *p2 = 0x80a040;
      D_801C7598 = 0;
      func_8012AD44((s32 *)arg0, 3);
      break;
    default:
      break;
    }
    if ((CAST_SIGN(u16, arg0, 0x70) & 0x80) != 0) {
      guess_SetWaitTimer((s32 *)arg0, 1);
    }
    else {
      guess_SetWaitTimer((s32 *)arg0, 0);
      func_80015954(((Unkstruct_801202A0 *)arg0)->unkFC.s * 0x10 + (s32)&D_8018A414, arg0 + 4);
    }
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk18.u = 0x1000;
    CAST_WIDTH(int, iVar1, 4) = CAST_WIDTH(int, iVar1, 4) | 0x50000000;
  }
  else {
    func_8012C098((void *)arg0);
  }
  return;
}


extern void func_80183278(s32 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_801831A0(s32 a0) {
    s32 s0;

    s0 = a0;
    KR_AS(void, func_80183278)();
    if ((*(s32 *)(s0 + 0x1C) != 0) && (--*(s32 *)(s0 + 0x1C) == 0)) {
        func_8012C098((void *) s0);
    }
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u32 D_801C7594;
extern u32 D_801C7598;

void func_801831E8(s32 arg0) {
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
    u32 *ptr = (u32 *) &D_801C7594;

    if (guess_g_FrameCounter & 1) {
        *ptr = 0x80A040;
    } else {
        *ptr = 0x709030;
    }
    D_801C7598 = 0;
    if ((CAST_ALIAS(s32, arg0, 0x1C) != 0) && (--((Unkstruct_801202A0 *)arg0)->unk1C.s == 0)) {
        func_8012C098((void *) arg0);
    }
}


extern void func_80183278(s32 *a0);
    void func_80183258(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        KR_AS(void, func_80183278)();
    }


extern u16 D_8018A478[][4];

void func_80183278(s32 *a0) {
    u16 idx;
    u16 *ent;
    s32 dst;

    idx = (((Unkstruct_801202A0 *)a0)->unkFE.u + 1) & 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.u = idx;
    ent = &D_8018A478[idx][0];
    dst = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((RenderHead *)dst)->unk28.w.unk28.u = ent[0];
    ((RenderHead *)dst)->unk28.w.unk2A.u = ent[1];
    ((RenderHead *)dst)->unk24.b.unk27.u = (u8)ent[2];
}


extern void (*D_8018A488[])(void);

void func_801832C0(void *a0) {
    D_8018A488[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_801832FC
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 func_80013328(s32 a0, s32 a1);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8018331C(void) {
    s16 v[4];
    u8 *base;
    u16 best;
    u8 *found;
    s32 i;
    s16 vol;
    s16 pan;

    base = (u8 *)&guess_g_PlayerActor;
    best = 0x200;
    found = 0;
    for (i = 0; i < 0x60; i++) {
        u8 *p = &guess_g_ObjectTable[i];

        if (*(u16 *)(p + 0) == 0x329 && *(s16 *)(p + 0x70) == 0) {
            u16 d = (u16)func_80013328((s32)(p + 4), (s32)(base + 4));

            if (best > d) {
                best = d;
                found = p;
            }
        }
    }
    if (found != 0) {
        guess_CopyVec3HighHalves((s32)(found + 4), (s32 *)v);
        ((void (*)(s32, s32))guess_WorldToScreenFlag)((s32)v, (s32)v);
        if ((u16)(v[0] + 0xA0) < 0x141) {
            if (v[0] >= 0) {
                vol = ((0xA0 - v[0]) * 0x6F) / 0xA0 + 0x10;
            } else {
                vol = ((v[0] + 0xA0) * 0x6F) / 0xA0 + 0x10;
            }
            pan = ((v[0] + 0xA0) * 0xE) / 0x140 + 1;
            if (vol < 0x10) {
                vol = 0x10;
            } else if (vol > 0x7F) {
                vol = 0x7F;
            }
            if (pan < 1) {
                pan = 1;
            } else if (pan > 0xF) {
                pan = 0xF;
            }
            guess_RequestSound(0xB1C, (u16)(vol | ((pan << 8) | 0x3000)));
            return;
        }
    }
    guess_RequestSound(4, 0xB1C);
}





