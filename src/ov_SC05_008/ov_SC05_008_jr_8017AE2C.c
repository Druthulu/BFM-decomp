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
extern u8 D_80184EEC;
extern u8 D_80184E5C;
extern u8 D_80184E38;
extern u8 D_80184E14;
extern u8 D_80184EC8;
extern u8 D_80184EA4;
extern u8 D_80184E80;
extern u8 D_80184DF0;
extern void func_80145934(void);
extern u8 D_80184F7C;
extern u8 D_80184F58;
extern u8 D_80184F34;
extern u8 D_80184F10;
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
extern unsigned char D_80184374[];
extern unsigned char D_801843A4[];
extern unsigned char D_801843F4[];
extern unsigned char D_80184424[];
extern unsigned char D_80184454[];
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
extern void (*D_801844A4[])(void *);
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
extern s32 D_8018456C[];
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
extern u8 D_801845F4[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_801845FC;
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
extern int D_8019FED8;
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
extern s32 D_8019FEDC;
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
extern s32 D_8018462C;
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
extern void (*D_801846D4[])(void);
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
extern void (*D_801846F8[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_801846E8;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018470C[])(void);
extern void func_80152370(Unkstruct_80126B58 *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80184718[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80184728[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80184740[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80184730;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80184754[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80184770[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80184760;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80184784[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80184798[])(void);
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
extern s32 D_801847AC;
extern void (*D_801847D4[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_801847B4;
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
extern int (*D_80184820[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_80184824[])(void);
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
extern unsigned short D_80184C88[];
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
extern void (*D_80184C98[])(void);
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
extern int D_8019FF10;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80184CC0[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80184CA0;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80184CB0;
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
extern void (*D_80184D00[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80184D08[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80184CD4;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80184D14[])(void);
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
extern u8 D_80184CE4;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_8019FF18;
extern s32 D_8019FF24;
extern s32 D_8019FF28;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80184D50[])(s32 *);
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
extern s32 D_80184D24[];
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
extern s32 D_8019FF20;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80184FA0[])(void);
extern void func_80159698(Dst *a0);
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
extern char D_80184DC0[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80185044[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80185198[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80184FB4;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(Unkstruct_80126B58 *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_801851A0[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80184FC4;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80184FE4;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(Unkstruct_80126B58 *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_801851A8[])(void);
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
extern void (*D_801851D0[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_801851DC[])(void);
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
extern void (*D_80185050[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80185280;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80184364[];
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
extern unsigned char D_80185294[];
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
extern s8 D_801852D0[];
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
extern u16 D_80185318;
extern u16 D_8018531A;
extern u16 D_8018531C;
extern s32 D_80185320;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80185328;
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
extern int D_80185034;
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
extern unsigned int D_801853AC[];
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
extern void func_80160EA4(Unkstruct_80126B58 *a0);
extern void func_80160E70(s32 *a0);
extern void (*D_8018545C[])(void);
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
extern u16 D_8018548C[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_801854F0;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_8019FF30[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80185514[])(void);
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
extern int D_8019FF88[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018555C[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018554C;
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
extern char D_8019F7FC[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80185564[])(void);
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
extern void (*D_801855B8[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80185580;
extern s16 D_801855B4;
extern s16 D_801855B2;
extern s16 D_801855B0;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_801855C4[])(void);
extern void func_80164BA0(Unkstruct_80126B58 *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_8019FFE8;
extern u8 D_8019FFE9;
extern u8 D_8019FFEA;
extern u8 D_8019FFEB;
extern u8 D_8019FFEC;
extern u8 D_8019FFED;
extern u8 D_8019FFEE;
extern u8 D_8019FFEF;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_801855D4[])(void);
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
extern s32 D_801A0028;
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
extern void (*D_80185618[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80185694[];
extern s32 D_801856B4[];
extern u8 D_80185730[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80185750[];
extern u8 D_80185770[];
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
extern void (*D_8018580C[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80185888[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_8019F80C;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80185894[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018589C[])(void);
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
extern void (*D_80185964[])(void);
extern void func_80166618(Unkstruct_80126B58 *a0);
extern void (*D_80185974[])(void);
extern void func_80166654(Unkstruct_80126B58 *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80185984[])(void);
extern void func_801678B4(Unkstruct_80126B58 *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80185990[])(void);
extern void func_80167A9C(Unkstruct_80126B58 *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_801858F0[];
extern u8   D_80185904[];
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
extern void (*D_801859A8[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_801859B0[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_801859B8[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_801859C0[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_801859C8[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_801859D0[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_801859D8[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80185A8C[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80185A94[])(void);
extern void func_80169F00(void *a0);
extern char D_80185A44[];
extern char D_80185A04[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80185ACC[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80185AD8[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80185B20[])(void);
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
extern void (*D_80185B9C[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801A0348;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80185B90[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80185BD4[];
extern unsigned short D_80185BDC[];
extern unsigned short D_80185BE4[];
extern unsigned char D_801A0350[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801A0348;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80185BEC[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801A0484;
extern M2C_UNK D_801A0488;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801A0410;
extern void (*D_80185C1C[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801A048C[];
extern u8 D_801A0494[];
extern u8 D_801A0444[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80185C24[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80185C40[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_80185C48[])(void);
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
extern void (*D_80185CB0[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80185C54;
extern u8 D_80185C60;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80185CE4[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80185CEC[])(void);
extern void func_8016DF20(Unkstruct_80126B58 *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80185D40[])(void);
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
extern u16 D_80185D74[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80185D64[];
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
extern s32 D_80185D90;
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
extern void (*D_80185E08[])(void);
extern void func_8016F6E0(Unkstruct_80126B58 *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80185E10[])(void);
extern void func_8016F798(Unkstruct_80126B58 *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80185E18[])(void);
extern void func_8016F834(Unkstruct_80126B58 *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80185E20[])(void);
extern void func_8016F8E4(Unkstruct_80126B58 *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80185E28[])(void);
extern void func_8016F9C4(Unkstruct_80126B58 *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80185E30[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80185E3C[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80185E48[])(void);
extern void func_8016FC90(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80185E54[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80185E64[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80185E74[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80185E7C[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80185E84[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80185E8C[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80185E94[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80185E9C[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80185EA4[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80185EAC[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80185EB4[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80185EBC[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80185EC4[])(void);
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
extern void (*D_80185ECC[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80185ED4[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80185EDC[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80185EE4[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80185EEC[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80185EF4[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80185EFC[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80185F04[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80185F0C[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80185F14[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80185F1C[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80185F24[])(void);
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
extern void (*D_80185F68[])(void);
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
extern M2C_UNK D_80185F2C;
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
extern void (*D_80185F98[])(void);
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
extern void (*D_80185FD4[])(void);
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
extern void (*D_8018602C[])();
extern void func_80174BF4(void * arg0);
extern s32 func_80174CB0(Unkstruct_80126948 *, s32);
extern s32 func_80174C60(s32 a0);
extern void func_80174C80(Unkstruct_80126948 *a0);
extern s32 D_8012697C;
extern u16 D_80126980[];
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
extern void (*D_8018603C[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80186044[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_801861AC[])();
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
extern void (*D_801861B8[])();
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
extern M2C_UNK D_8019FA54;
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
extern s16 D_801A1270;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801A0BC8;
extern short D_801A12E8;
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
extern s32 D_801A0FF4;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801A101C;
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
extern s16 D_801A0FD8;
extern s32 func_8017A3B0(void);
extern short D_801A1014;
extern short D_801A1010;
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


extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 func_80012A60(s32 a0, s32 a1);

extern s16 D_801A1240;
extern s16 D_801A1242;
extern s16 D_801A124C;

void func_8017AE2C(s32 param_1) {
    s32 pv = param_1;
    s16 *g = &D_801A1240;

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
                    guess_YawToPoint(p, &D_801A124C);
                guess_SetForwardVelocity(pv, 0xFFFA0000);
                guess_ApplyAccelAndVelocity(pv);
                ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
                guess_SnapActorToGround((u8 *)pv);
                /* &D_801A1240+0xC == &D_801A124C; distinct rtx defeats gcc's address-CSE
                   so BE98's arg rematerializes instead of sharing the store's reg (byte-gate). */
                if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801A1240 + 0xC)) < 0x101) {
                    D_801A1240 = 0;
                    D_801A1242 = 0;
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
            guess_YawToPoint((void *)(pv + 4), &D_801A124C);
        guess_SetForwardVelocity(pv, 0xFFFA0000);
        guess_ApplyAccelAndVelocity(pv);
        ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u -= 8;
        guess_SnapActorToGround((u8 *)pv);
        /* see note above: distinct rtx for the same address defeats address-CSE. */
        if (guess_DistSqXZToPoint(pv, (u16 *)((s32)&D_801A1240 + 0xC)) < 0x101) {
            D_801A1240 = 0;
            D_801A1242 = 0;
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
    extern s16 D_801A1054;
    extern s16 D_801A1056;
    extern s16 D_801A1058;
    extern s16 D_801A104C;
    extern s16 D_801A104E;
    extern s16 D_801A1050;

    *(s32 *)(((s32)param_1) + 0x48) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x48), (s32)D_801A1054, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x4C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x4C), (s32)D_801A1056, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x50) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x50), (s32)D_801A1058, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x3C) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x3C), (s32)D_801A104C, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x40) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x40), (s32)D_801A104E, (s32)((s16)param_2));
    *(s32 *)(((s32)param_1) + 0x44) = (s16)guess_EaseToward((s32)*(s16 *)(((s32)param_1) + 0x44), (s32)D_801A1050, (s32)((s16)param_2));
}



extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s16 D_801A0FDC;
extern u16 D_801A105C;
extern u16 D_801A105E;
extern u16 D_801A1060;
extern s16 D_801A1270;

void func_8017B1D8(void) {
    func_8012A418();
    D_801A1270 = 0;
    D_801A0FDC = 0;
    D_801A105C = guess_g_PlayerPosX;
    D_801A105E = guess_g_PlayerPosY;
    D_801A1060 = guess_g_PlayerPosZ;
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
    extern u8 D_801862F4[];
    extern s16 D_801A1054;
    extern s16 D_801A104C;
    extern u8 D_8012694C;


    u8 buf[16];
    u8 *src;

    if (((u32)param_2) >= 0xB) {
        src = (u8 *)((u32)param_2);
        *(SVECTOR *)&buf[0] = *(SVECTOR *)src;
        *(Unkstruct_8013B83C *)&buf[8] = *(Unkstruct_8013B83C *)(src + 8);
    } else {
        s32 a2addr;

        src = &D_801862F4[((u32)param_2) * 0x10];
        a2addr = (s32)&D_801862F4[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    {
        s16 *p794 = &D_801A1054;
        s16 *p78C = &D_801A104C;
        *(SVECTOR *)p794 = *(SVECTOR *)&buf[0];
        *(SVECTOR *)p78C = *(SVECTOR *)&buf[8];
        guess_SetMainCameraHandler((s32)func_8017BE60, 0);
        D_8012694C = 0;
        D_801A1270 = 1;
        D_801A0FDC = 0;
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (74 ins)

      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */



/* $v0 at exit: addiu $v0, $zero, 0x1 at ov_SC05_008:0x8017B464; no byte-neutral return: `return 1;` moved `li v0,1` at +0x108, ov_SC05_008 objdump */
s32 func_8017B368(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801A0FFC;
    extern SV4_8017B368 D_801A1004;
    extern s16 D_801A1054;
    extern s16 D_801A104C;
    extern u16 D_801862F4;

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801A0FFC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801A1004;
    } else {
        s32 ax = (s32)&((Pair16_8017B368 *)&D_801862F4)[n].x;
        s32 ay = (s32)&((Pair16_8017B368 *)&D_801862F4)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801A1054) = loc0;
    (*(SV4_8017B368 *)&D_801A104C) = loc1;
    D_801A1270 = 1;
    D_801A0FDC = 0;
}





/* $v0 at exit: addiu $v0, $zero, 0x1E at ov_SC05_008:0x8017B5C0; no byte-neutral return: `return 30;` moved `li v0,30` at +0x13C, ov_SC05_008 objdump */
s32 func_8017B490(s32 param)
{
    extern void func_8017BA3C(s32 param_1, s32 param_2);
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern SV4_8017B368 D_801A0FFC;
    extern SV4_8017B368 D_801A1004;
    extern s16 D_801A1054;
    extern s16 D_801A104C;
    extern u16 D_801862F4;
    extern s16 D_801A0FDC;
    extern s16 D_801A1270;
    extern s32 guess_g_MainCameraViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraViewPointX
    extern s32 guess_g_MainCameraViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraViewPointY
    extern s32 guess_g_MainCameraViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraViewPointZ
    extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
    extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
    extern s32 guess_g_MainCameraRefPointZ; // Names ledger: config/names.tsv guess_g_MainCameraRefPointZ

    SV4_8017B368 loc0;
    SV4_8017B368 loc1;
    u32 n = (u32)&D_801A0FFC;

    ((void (*)(void))func_8017BA3C)();

    if (n >= 0xB) {
        loc0 = *(SV4_8017B368 *)n;
        loc1 = D_801A1004;
    } else {
        s32 ax = (s32)&((Pair16 *)&D_801862F4)[n].x;
        s32 ay = (s32)&((Pair16 *)&D_801862F4)[n].y;
        guess_RotTransSVWithObjMatrix(param, ax, (s32)&loc0);
        guess_RotTransSVWithObjMatrix(param, ay, (s32)&loc1);
    }

    (*(SV4_8017B368 *)&D_801A1054) = loc0;
    (*(SV4_8017B368 *)&D_801A104C) = loc1;
    D_801A1270 = 1;
    D_801A0FDC = 0x1E;
    guess_g_MainCameraRefPointX = (*(SV4_8017B368 *)&D_801A1054).vx;
    guess_g_MainCameraRefPointY = (*(SV4_8017B368 *)&D_801A1054).vy;
    guess_g_MainCameraRefPointZ = (*(SV4_8017B368 *)&D_801A1054).vz;
    guess_g_MainCameraViewPointX = (*(SV4_8017B368 *)&D_801A104C).vx;
    guess_g_MainCameraViewPointY = (*(SV4_8017B368 *)&D_801A104C).vy;
    guess_g_MainCameraViewPointZ = (*(SV4_8017B368 *)&D_801A104C).vz;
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
    extern u8 D_801862F4[];
    extern s16 D_801A1054;
    extern s16 D_801A1056;
    extern s16 D_801A1058;
    extern s16 D_801A104C;
    extern s16 D_801A104E;
    extern s16 D_801A1050;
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

        src = &D_801862F4[((u32)param_2) * 0x10];
        a2addr = (s32)&D_801862F4[((u32)param_2) * 0x10 + 8];
        guess_RotTransSVWithObjMatrix(param_1, (s32)src, (s32)&buf[0]);
        guess_RotTransSVWithObjMatrix(param_1, a2addr, (s32)&buf[8]);
    }
    *(SVECTOR *)&D_801A1054 = *(SVECTOR *)&buf[0];
    *(SVECTOR *)&D_801A104C = *(SVECTOR *)&buf[8];
    guess_SetMainCameraHandler((s32)func_8017BE60, 0);
    D_8012694C[0] = 0;
    D_801A1270 = 1;
    D_801A0FDC = 0x1E;
    guess_g_MainCameraRefPointX = ((SV4_8017B368 *)&D_801A1054)->vx;
    guess_g_MainCameraRefPointY = D_801A1056;
    guess_g_MainCameraRefPointZ = D_801A1058;
    guess_g_MainCameraViewPointX = ((SV4_8017B368 *)&D_801A104C)->vx;
    guess_g_MainCameraViewPointY = D_801A104E;
    guess_g_MainCameraViewPointZ = D_801A1050;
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
extern s16 D_801A0FDC;
extern s16 D_801A1054;
extern s16 D_801A1056;
extern s16 D_801A1058;
extern s16 D_801A104C;
extern s16 D_801A104E;
extern s16 D_801A1050;

void func_8017B7A8(void *arg0)
{
    D_8012694C = 1;
    D_801A0FDC = 0;
    D_801A1054 = (s16) guess_g_StoredRefPointX;
    D_801A1056 = (s16) guess_g_StoredRefPointY;
    D_801A1058 = (s16) guess_g_StoredRefPointZ;
    D_801A104C = (s16) guess_g_StoredViewPointX;
    D_801A104E = (s16) guess_g_StoredViewPointY;
    D_801A1050 = (s16) guess_g_StoredViewPointZ;
}




extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern s16 D_801A106C;
extern s16 D_801A106E;
extern s16 D_801A1070;
extern s16 D_801A1074;
extern s16 D_801A1076;
extern s16 D_801A1078;

void func_8017B824(void) {
    D_801A106C = (s16) guess_g_ActiveCamera->unk3C.w.unk48;
    D_801A106E = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x4C);
    D_801A1070 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x50);
    D_801A1074 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x3C);
    D_801A1076 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x40);
    D_801A1078 = (s16) M2C_FIELD(guess_g_ActiveCamera, s32 *, 0x44);
}



// @class: schedule
// @unstuck(P36): none — MATCH

extern s16 D_801A106C;
extern s16 D_801A106E;
extern s16 D_801A1070;
extern s16 D_801A1074;
extern s16 D_801A1076;
extern s16 D_801A1078;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

void func_8017B880(void)
{
    guess_g_StoredRefPointX = D_801A106C;
    guess_g_StoredRefPointY = D_801A106E;
    guess_g_StoredRefPointZ = D_801A1070;
    guess_g_StoredViewPointX = D_801A1074;
    guess_g_StoredViewPointY = D_801A1076;
    guess_g_StoredViewPointZ = D_801A1078;
}


// @class: struct
// @unstuck(P36): none — MATCH

/* 16-byte unaligned block copy from param to two adjacent align-1 globals.
   src[0..7] -> (*(S8_8017B8E8 *)&D_801A1054), src[8..15] -> (*(S8_8017B8E8 *)&D_801A104C) (source order).
   An 8-byte struct of u8 has alignment 1, so gcc copies it via lwl/lwr+swl/swr. */



/* $v0 at exit: lwr $v0, 0x8($a0) at ov_SC05_008:0x8017B91C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x54, ov_SC05_008 objdump */
s32 func_8017B8E8(s32 src) {
    (*(S8_8017B8E8 *)&D_801A1054) = ((S8_8017B8E8 *)src)[0];
    (*(S8_8017B8E8 *)&D_801A104C) = ((S8_8017B8E8 *)src)[1];
}




// @class: struct
// @unstuck(P36): none — MATCH (63 ins)

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_801A105C;
extern u16 D_801A105E;
extern u16 D_801A1060;

extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ
extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ

extern u8  D_8012694C;
extern s16 D_801A0FDC;
extern short D_801A1064[];
extern short D_801A1066[];
extern short D_801A1068[];
extern s16 D_801A1054;
extern s16 D_801A1056;
extern s16 D_801A1058;
extern s16 D_801A104C;
extern s16 D_801A104E;
extern s16 D_801A1050;

void func_8017B940(void *arg0)
{
    s32 buf[3];

    D_8012694C = 2;
    buf[0] = (*(s16 *)&guess_g_PlayerPosX) - (*(s16 *)&D_801A105C);
    buf[1] = (*(s16 *)&guess_g_PlayerPosY) - (*(s16 *)&D_801A105E);
    buf[2] = (*(s16 *)&guess_g_PlayerPosZ) - (*(s16 *)&D_801A1060);
    (D_801A1064[0]) = buf[0];
    (D_801A1066[0]) = buf[1];
    (D_801A1068[0]) = buf[2];
    D_801A1054 = guess_g_StoredRefPointX + buf[0];
    D_801A0FDC = 0;
    D_801A1056 = guess_g_StoredRefPointY + buf[1];
    D_801A1058 = guess_g_StoredRefPointZ + buf[2];
    D_801A104C = guess_g_StoredViewPointX + buf[0];
    D_801A104E = guess_g_StoredViewPointY + buf[1];
    D_801A1050 = guess_g_StoredViewPointZ + buf[2];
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

extern SV4 D_801A0FFC;
extern SV4 D_801A1004;

void func_8017BA3C(s32 param_1, s32 param_2)
{
    SV4 v0;            /* sp+0x10 : RotMatrixZYX arg0 */
    MTX mtx;           /* sp+0x18 : MATRIX, t[] at sp+0x2c */
    SV4 v1;            /* sp+0x38 : RotTransSV arg0 */
    SV4 svec;          /* sp+0x40 : guess_RotTransSVWithObjMatrix out */
    SV4 buf1;          /* sp+0x48 : RotTransSV arg1 (-> D_801A1004) */
    SV4 buf2;          /* sp+0x50 : RotTransSV arg2 */

    guess_RotTransSVWithObjMatrix(param_1, param_2, (s32)&svec);
    D_801A0FFC = svec;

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
    D_801A1004 = buf1;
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
    SV4_8017BB34 buf1;          /* sp+0x48 : RotTransSV arg1 (-> (*(SV4_8017BB34*)&D_801A1004)) */
    SV4_8017BB34 buf2;          /* sp+0x50 : RotTransSV arg2 */

    svec = *(SV4_8017BB34 *)param_2;
    (*(SV4_8017BB34*)&D_801A0FFC) = svec;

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
    (*(SV4_8017BB34*)&D_801A1004) = buf1;
}




// @class: regalloc-order
// @unstuck(P36): pending self-check — register order param=$s2 counter=$s1 ptr=$s0

extern void (*D_801A1024[10])(int);

void func_8017BC38(int param_1)
{
    int i;
    void (**p)(int);

    i = 0;
    p = D_801A1024;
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
extern s16 D_801A0FDC;
extern s16 D_801A1270;

void func_8017BCA0(int param_1) {
    func_8017B0E4(param_1, 0xC);
    D_801A0FDC = D_801A0FDC + 1;
    if (D_801A0FDC >= 0x1F) {
        D_801A1270 = 2;
    }
}




// @class: plumbing
// @unstuck(P36): none — MATCH expected (simple short-increment + guarded call)

extern s16 D_801A0FDC;
extern s16 D_801A1270;

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

void func_8017BCF4(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801A0FDC = D_801A0FDC + 1;
    if (0x18 < D_801A0FDC) {
        guess_BlendToPresetCamera();
        D_801A1270 = 0;
    }
    return;
}




// @class: regalloc-order
// @unstuck(P36): none — MATCH (branch-polarity invert: fn-ptr non-zero call is the fall-through arm)

extern void func_8017B0E4(int, int);
extern void guess_BlendToPresetCamera(void);

extern s16 D_801A0FDC;
extern void (*D_801A1020)(void);
extern short D_801A1064[0];
extern short D_801A1066[0];
extern short D_801A1068[0];
extern s16 D_801A1270;

extern s32 guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
extern s32 guess_g_StoredViewPointY; // Names ledger: config/names.tsv guess_g_StoredViewPointY
extern s32 guess_g_StoredViewPointZ; // Names ledger: config/names.tsv guess_g_StoredViewPointZ
extern s32 guess_g_StoredRefPointX; // Names ledger: config/names.tsv guess_g_StoredRefPointX
extern s32 guess_g_StoredRefPointY; // Names ledger: config/names.tsv guess_g_StoredRefPointY
extern s32 guess_g_StoredRefPointZ; // Names ledger: config/names.tsv guess_g_StoredRefPointZ

void func_8017BD50(int param_1)
{
    func_8017B0E4(param_1, 6);
    D_801A0FDC = D_801A0FDC + 1;
    if (D_801A0FDC >= 0x19) {
        if (D_801A1020 != 0) {
            (*D_801A1020)();
        } else {
            guess_g_StoredRefPointX = guess_g_StoredRefPointX + D_801A1064[0];
            guess_g_StoredRefPointY = guess_g_StoredRefPointY + D_801A1066[0];
            guess_g_StoredRefPointZ = guess_g_StoredRefPointZ + D_801A1068[0];
            guess_g_StoredViewPointX = guess_g_StoredViewPointX + D_801A1064[0];
            guess_g_StoredViewPointY = guess_g_StoredViewPointY + D_801A1066[0];
            guess_g_StoredViewPointZ = guess_g_StoredViewPointZ + D_801A1068[0];
            guess_BlendToPresetCamera();
        }
        D_801A1270 = 0;
    }
}



extern void (*D_80186394[])(void);

void func_8017BE60(void *a0) {
    D_80186394[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "../shared/ov/func_8017BE9C__76785405.h"

#include "../shared/ov/func_8017BEA4.h"

#include "../shared/ov/func_8017BEAC.h"

#include "../shared/ov/func_8017BEB4.h"


#include "../shared/ov/func_8017BEBC__t67f11bf2.h"


extern void (*D_801863F0[])(void);

void func_8017CD9C(void *a0) {
    D_801863F0[((Dst *)a0)->unk15]();
}




extern void func_8017D014(void);
extern void func_800167B8(s32 a0);

s32 func_8017CDD8(s32 a0) {
    func_8017D014();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



#define SHARED_FN func_8017CE1C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_801863F8[])(void);

void func_8017CE40(void *a0) {
    D_801863F8[((Dst *)a0)->unk15]();
}


#define SHARED_FN func_8017CE7C
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN


extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

s32 func_8017CE98(u8 *a0) {
    if (--(*(s32 *)(a0 + 0x28)) == -1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(4, 0x70B);
        guess_RequestSound(0x1D, 0);
        func_800D0C48(1);
        func_800D1E28();
        *(u8 *)(a0 + 0x15) += 1;
    }
    return 0;
}


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017CF20
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017CF40(void) {

    extern s32 D_80186434(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186434, 0x1000000);
}


#include "common.h"

void func_8017CF68(void) {
    extern void (*D_80186444[])(void);
    extern s32 D_8018646C;
    extern u8 D_8018648C[];
    extern void func_80175414(s32 _arg0);

    func_8016F374();
    guess_PlaySoundUnlessSkipped(0x70B);
    switch (guess_GetGameVarByte(0xE0) & 0xFF) {
    case 0:
        func_801718AC((void *)D_80186444);
        break;
    case 1:
        ((void (*)())func_80175414)();
        func_801718AC(&D_8018646C);
        break;
    case 2:
        ((void (*)())func_80175414)();
        func_801718AC(D_8018648C);
        break;
    }
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017D014(void) {

    extern s32 D_80186438(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186438, 0x1000000);
}


#include "common.h"

extern s32 func_80019198(void);
extern void guess_StartPadVibration(void *a0);
extern s32 D_8018644C[];
extern void *D_80186428;

void func_8017D03C(s32 a0) {
    void (*func_ptr)(void);
    s32 v0;
    u8 idx = ((Unkstruct_80126B58 *)a0)->unk216;
    func_ptr = (void (*)(void))D_8018644C[idx];
    func_ptr();
    v0 = func_80019198();
    if (v0 == 0) {
        guess_StartPadVibration(&D_80186428);
    }
}


extern void func_8014BF8C(u8 arg0);
extern void func_800291A0(s32, s32);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern u8 D_80186404[];
extern B16 D_800A5E88, D_801A1158, D_800A5E98, D_801A1168, D_800A5EA8, D_801A1178;

void func_8017D098(s32 param_1) {
    s32 s1 = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    Unkstruct_80126948 *wp = guess_g_ActiveCamera;
    u16 flags;

    func_8014BF8C(4);
    func_800291A0(0xE0, 0);
    ((Unkstruct_80126B58 *)param_1)->unk136.u = 3;
    ((Unkstruct_80126B58 *)param_1)->unk130.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk132.s = 0x800;
    func_8014706C((void *)param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_80186404);

    flags = ((Unkstruct_8001C9D0 *)s1)->head.unk2C.u;
    CAST_WIDTH(s32, s1, 0x80) = (s32)&D_801A1158;
    ((Unkstruct_8001C9D0 *)s1)->head.unk2C.u = flags | 0x20;

    D_801A1158 = D_800A5E88;
    D_801A1168 = D_800A5E98;
    D_801A1178 = D_800A5EA8;

    wp->unk10.val = 0xDA;
    wp->unk14.v0.unk14 = 0xDA;
    wp->unk1A.u = 0;
    wp->unk22.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk200 = 0x80;
    func_80171990((u8 *)param_1);
}


extern s32 func_80171990(Unkstruct_80126B58 *a0);
void func_8017D1E0(void *a0) {
    s32 v0 = ((Unkstruct_80126B58 *)a0)->unk200 - 1;
    ((Unkstruct_80126B58 *)a0)->unk200 = v0;
    if (v0 == -1) {
        ((void (*)(void *))func_80171990)(a0);
    }
}


extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void func_80175414(s32 _arg0);
extern void func_8016F264(void);
extern s32 func_80171990(Unkstruct_80126B58 *a0);

/* MATCHING NOTE (do not "clean up" the two constructs below):
 *   The tail is `sh $zero, 0x20C($s0)` in the delay slot of `jal func_80171990`,
 *   i.e. the store keeps the PARAMETER's home register ($s0) even though the
 *   argument copy `addu $a0, $s0, $zero` is emitted before it.  Written plainly,
 *   gcc-2.7.2 -O2 produces `sh $zero, 0x20C($a0)` instead, because
 *     (1) sched1 hoists the argument copy above the store, and then
 *     (2) local-alloc's optimize_reg_copy_1 rewrites the store's now-last use of
 *         the parameter pseudo to the hard destination register $a0.
 *   `register u8 *arg __asm__("$4")` materialises the argument copy early (so the
 *   emitted ORDER is copy-then-store, as the target needs), and the do/while(0)
 *   plants a NOTE_INSN_LOOP_BEG between the copy and the store, which is one of
 *   the notes optimize_reg_copy_1 stops at -- so the store keeps $s0.
 *   Byte-verified: match_one closeness 0, 38/38 instructions.
 */
void func_8017D214(void *a0)
{
    register u8 *arg __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
    s32 wp = (s32)guess_g_ActiveCamera;
    u16 t;

    if (guess_g_FrameCounter & 1) {
        ((Unkstruct_80126948 *)wp)->unk10.val -= 1;
        ((Unkstruct_80126948 *)wp)->unk14.v0.unk14 = ((Unkstruct_80126948 *)wp)->unk10.val;
    }
    t = ((Unkstruct_80126948 *)wp)->unk1A.u + 0xB;
    ((Unkstruct_80126948 *)wp)->unk1A.u = t;
    ((Unkstruct_80126948 *)wp)->unk22.u = t;
    if (CAST_SIGN(s16, wp, 0x1A) >= 0x801) {
        ((Unkstruct_80126948 *)wp)->unk1A.u = 0x800;
        ((Unkstruct_80126948 *)wp)->unk22.u = 0x800;
        func_80175414(wp);
        func_8016F264();
        arg = (u8 *)a0;
        do {
            *(s16 *)((u8 *)a0 + 0x20C) = 0;
        } while (0);
        func_80171990(arg);
    }
}


void func_8017D2AC(s32 param_1) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern u8 func_8014BFD4(void);
    extern void func_8016F2A8(void);
    extern void func_8016F2EC(void);
    extern void func_80147060(Unkstruct_80126B58 *a0);
    extern s32 func_8012DB84(void);
    extern s32 guess_GetGameVarByte(s32 arg);
    extern void func_800291A0(s32, s32);

    u8 *self = (u8 *)param_1;
    u32 tAE, tAA, tAC, t130, t132;
    Unkstruct_80126948 *wp;

    tAE = *(u8 *)(self + 0xAE);
    tAA = *(u16 *)(self + 0xAA);
    wp = guess_g_ActiveCamera;
    *(u16 *)(self + 0xAE) = tAE | 0x8000;
    tAC = *(u16 *)(self + 0xAC);
    *(u16 *)(self + 0xAA) = tAA & 0xAF40;
    t130 = *(u16 *)(self + 0x130);
    *(u16 *)(self + 0xAC) = tAC & 0xAF40;
    wp->unk20.s = t130;
    t132 = *(u16 *)(self + 0x132);
    wp->unk22.u = t132;

    if (func_8014BFD4() == 0) {
        func_8016F2A8();
        func_8016F2EC();
        func_80147060(self);
        func_8012DB84();
        if (*(s16 *)(self + 0x20C) == 0) {
            u32 t;
            *(s16 *)(self + 0x20C) = 1;
            t = guess_GetGameVarByte(0xE1) + 1;
            if ((t & 0xFF) >= 0xB) {
                t = 0xA;
            }
            func_800291A0(0xE1, t & 0xFF);
        }
    }
}


void func_8017D378(s32 param_1) {
    extern void func_800291A0(s32 a0, s32 a1);
    extern void func_8016F288(void);
    extern s32 func_80171990(Unkstruct_80126B58 *a0);
    extern s32 D_801A12E4;
    func_800291A0(0xE1, 0);
    func_8016F288();
    D_801A12E4 = 0;
    func_80171990((u8 *)param_1);
}


void func_8017D3C0(void *a0) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern s32 func_80171990(Unkstruct_80126B58 *a0);
    Unkstruct_80126948 *wp = guess_g_ActiveCamera;
    u16 t;

    if (guess_g_FrameCounter & 1) {
        wp->unk10.val += 1;
        wp->unk14.v0.unk14 = wp->unk10.val;
    }
    t = wp->unk1A.u + 0xB;
    wp->unk1A.u = t;
    wp->unk22.u = t;
    if (CAST_SIGN(s16, (u8 *)wp, 0x1A) >= 0xF1D) {
        *(s32 *)((u8 *)a0 + 0x200) = 60;
        func_80171990((u8 *)a0);
    }
}


void func_8017D434(void *a0) {
    extern s32 D_801863C4;
    extern s32 func_80171990(Unkstruct_80126B58 *a0);
    s32 v0 = *(s32 *)((u8 *)a0 + 0x200) - 1;
    *(s32 *)((u8 *)a0 + 0x200) = v0;
    if (v0 == -1) {
        func_800D1724((s32)&D_801863C4);
        ((void (*)(void *))func_80171990)(a0);
    }
}


void func_8017D484(void) {
}

extern s32 D_80186474[];
extern s32 func_80019198(void);
extern void *D_80186428;
extern void guess_StartPadVibration(void *a0);

void func_8017D48C(s32 a0) {
    void (*func_ptr)(void);
    s32 v0;
    u8 idx = ((Unkstruct_80126B58 *)a0)->unk216;
    func_ptr = (void (*)(void))D_80186474[idx];
    func_ptr();
    v0 = func_80019198();
    if (v0 == 0) {
        guess_StartPadVibration(&D_80186428);
    }
}



extern void func_8014BF8C(u8 arg0);
extern void func_800291A0(s32, s32);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016F264(void);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern u8 D_80186404[];
extern B16 D_800A5E88, D_801A1158, D_800A5E98, D_801A1168, D_800A5EA8, D_801A1178;

void func_8017D4E8(void *param_1) {
    s32 s1 = ((Unkstruct_80126B58 *)param_1)->unk20.val;

    func_8014BF8C(4);
    func_800291A0(0xE0, 1);
    ((Unkstruct_80126B58 *)param_1)->unk136.u = 3;
    ((Unkstruct_80126B58 *)param_1)->unk130.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk132.s = 0x800;
    func_8014706C(param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_80186404);

    CAST_WIDTH(s32, s1, 0x80) = (s32)&D_801A1158;
    ((Unkstruct_8001C9D0 *)s1)->head.unk2C.u |= 0x20;

    D_801A1158 = D_800A5E88;
    D_801A1168 = D_800A5E98;
    D_801A1178 = D_800A5EA8;

    func_8016F264();
    func_80171990((u8 *)param_1);
}


extern s32 D_80186494[];
extern s32 func_80019198(void);
extern void *D_80186428;
extern void guess_StartPadVibration(void *a0);

void func_8017D60C(s32 a0) {
    void (*func_ptr)(void);
    s32 v0;
    u8 idx = ((Unkstruct_80126B58 *)a0)->unk216;
    func_ptr = (void (*)(void))D_80186494[idx];
    func_ptr();
    v0 = func_80019198();
    if (v0 == 0) {
        guess_StartPadVibration(&D_80186428);
    }
}




extern void func_8014BF8C(u8 arg0);
extern void func_800291A0(s32, s32);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016F264(void);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern u8 D_80186404[];
extern B16 D_800A5E88, D_801A1158, D_800A5E98, D_801A1168, D_800A5EA8, D_801A1178;

void func_8017D668(void *param_1) {
    s32 s1 = ((Unkstruct_80126B58 *)param_1)->unk20.val;

    func_8014BF8C(4);
    func_800291A0(0xE0, 2);
    ((Unkstruct_80126B58 *)param_1)->unk136.u = 3;
    ((Unkstruct_80126B58 *)param_1)->unk130.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unk132.s = 0x800;
    func_8014706C(param_1);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_80186404);

    CAST_WIDTH(s32, s1, 0x80) = (s32)&D_801A1158;
    ((Unkstruct_8001C9D0 *)s1)->head.unk2C.u |= 0x20;

    D_801A1158 = D_800A5E88;
    D_801A1168 = D_800A5E98;
    D_801A1178 = D_800A5EA8;

    func_8016F264();
    func_80171990((u8 *)param_1);
}


extern s32 func_80171990(Unkstruct_80126B58 *a0);

#define SHARED_FN func_8017D78C
#include "../shared/ov/cls_518a27edc96f.h"
#undef SHARED_FN


void func_8017D7B4(void) {
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern s32 D_8012697C;
    extern u16 D_80126980[0];
    extern s16 D_801269EA;
    extern s16 D_801269E8;
    extern s32 D_801A1274;
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_801864AC[];
    extern s32 D_801864B8[];
    extern s32 D_801864C4[];
    extern s32 D_801864D0[];
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
    extern void func_8012A094(Unkstruct_80126948 *a0);
    extern void func_8017D8C4(void *a0);
    s32 idx;
    s32 t;

    idx = guess_GetGameVarByte(0xE0) & 0xFF;
    D_80126954 = 0x64;
    D_8012695C = 0x80;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0x70;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017D8C4, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    t = D_801864AC[idx];
    D_8012697C = t;
    t = D_801864B8[idx];
    (D_80126980[0]) = t;
    t = D_801864C4[idx];
    do {
    D_801269EA = 0;
    } while (0);  // !FAKE: do-while
    D_801269E8 = t;
    t = D_801864D0[idx];
    D_801A1274 = t;
    func_8017D8C4(((u8 *)guess_g_MainCamera));
    guess_g_ActiveCamera = (s32)((u8 *)guess_g_MainCamera);
}



extern void (*D_801864DC[])(void);

void func_8017D8C4(void *a0) {
    D_801864DC[((Unkstruct_80126948 *)a0)->unk4]();
}


void func_8017D900(s32 param_1) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_801864E0[];
    extern u8 D_8018AF54[];
    extern u8 D_8018DE54[];
    extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
    extern s32 guess_GetGameVarByte(s32 a0);
    extern void func_800291A0(s32 a0, s32 a1);
    extern void func_8017D78C(void);
    extern void func_8017DC50(s32 a0, s32 a1);
    extern void func_8017DAB8(Unkstruct_80126948 *a0, s16 *a1);

    u8 *self = (u8 *)param_1;
    s16 sp10[3];
    s16 *rec;
    s32 ta;
    s32 tb;
    s32 tc;
    s32 state;

    state = guess_GetGameVarByte(0xE0) & 0xFF;
    ta = guess_GetPadPressed(&guess_g_PlayerActor);
    if ((ta & 3) != 0) {
        ta = (*(self + 5) + 1) & 1;
        *(self + 5) = ta;
        *(s32 *)(self + 0x14) = D_801864E0[ta];
    }
    if (*(u16 *)(self + 0x38) == 0x398) {
        tb = *(u16 *)(self + 0xA0) + 1;
        *(u16 *)(self + 0xA0) = tb;
        func_8017DC50((s32)(s16)tb, (s32)self);
    }
    if (*(s32 *)(self + 0xA0) == 6 && *(u16 *)(self + 0x38) >= 0x2EF) {
        tc = *(u16 *)(self + 0xA2) + 1;
        *(u16 *)(self + 0xA2) = tc;
        func_8017D78C();
    }
    switch (state) {
    case 0:
        if ((*(s32 *)(self + 0x34) == (s32)D_8018AF54) & (*(u16 *)(self + 0x38) >= 0x169)) {
            state = 1;
        }
        break;
    case 1:
        if ((*(s32 *)(self + 0x34) == (s32)D_8018DE54) & (*(u16 *)(self + 0x38) >= 0x155)) {
            state = 2;
        }
        break;
    }
    func_800291A0(0xE0, state);
    rec = (s16 *)(*(s32 *)(self + 0x34) + (*(u16 *)(self + 0x38) + 8) * 6);
    sp10[0] = rec[0];
    sp10[1] = rec[1];
    sp10[2] = rec[2];
    *(u16 *)(self + 0x38) = *(u16 *)(self + 0x38) + 1;
    func_8017DAB8((s32)self, sp10);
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

#define SHARED_FN func_8017DAB8
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_8017DC50(s32 arg0, s32 arg1) {
    s16 delta[3];
    s32 i;
    u16 *t1;
    u16 *t2;
    u8 *t0;
    u16 *rec;
    u8 *q;
    s32 c;
    s32 d;
    u16 a;
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern u8 D_8011DB30[];
    extern u8 D_801864E4[];
    extern u8 D_80186504[];
    extern s32 D_801A1274;

    t0 = (u8 *)arg1;
    t1 = *(u16 **)(D_801864E4 + (arg0 << 2));
    rec = (u16 *)(((Unkstruct_80126948 *)t0)->unk34.val + ((Unkstruct_80126948 *)t0)->unk38.u * 6);
    a = t1[0];
    t2 = *(u16 **)(D_80186504 + (arg0 << 2));
    delta[0] = a - rec[0];
    delta[1] = t1[1] - rec[1];
    delta[2] = t1[2] - rec[2];

    for (i = 0; i < 0x60; i++) {
        q = &guess_g_ObjectTable[i];
        c = ((Unkstruct_801202A0 *)q)->unk0;
        if ((u16)c == 0x209 || c - 0x21AU < 2 || c - 0x2C2U < 2 ||
            c - 0x2C4U < 2 || c - 0x20BU < 2 || c - 0x20DU < 2 ||
            (u16)c == 0x20F || (u16)c == 0x21C || (u16)c == 0x2AA || (u16)c == 0x2B2 ||
            c - 0x212U < 2 || c - 0x2ABU < 2 || c - 0x2ADU < 2 ||
            (u16)c == 0x2AF || c - 0x2E1U < 2) {
            d = ((Unkstruct_801202A0 *)q)->blkDC.f.unkDC.val - ((Unkstruct_80126948 *)t0)->unk38.u;
            ((Unkstruct_801202A0 *)q)->blkDC.f.unkDC.val = d;
            if (d < 0) {
                ((Unkstruct_801202A0 *)q)->blkDC.f.unkDC.val = 0;
            }
            ((Unkstruct_801202A0 *)q)->unk4.i.hi.u += delta[0];
            ((Unkstruct_801202A0 *)q)->unk8.i.hi.u += delta[1];
            ((Unkstruct_801202A0 *)q)->unkC.i.hi.u += delta[2];
        }
    }

    for (i = 0; i < 0x80; i++) {
        q = &D_8011DB30[i * 0x38];
        if (((Unkstruct_801202A0 *)q)->unk0 == 0x4B) {
            ((Unkstruct_801202A0 *)q)->unk4.i.hi.u += delta[0];
            ((Unkstruct_801202A0 *)q)->unk8.i.hi.u += delta[1];
            ((Unkstruct_801202A0 *)q)->unkC.i.hi.u += delta[2];
        }
    }

    D_801A1274 = (s32)t2;
    ((Unkstruct_80126948 *)t0)->unk34.val = (s32)t1;
    ((Unkstruct_80126948 *)t0)->unk38.u = 0;
}



extern void (*D_80186524[])(void);

void func_8017DE68(void *a0) {
    D_80186524[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017DEA4
#include "../shared/ov/cls_7a77436ed05c.h"
#undef SHARED_FN


extern u16 D_80126980[0];
extern s32 D_8012697C;
void func_8017DEC4(void) {
    s16 *base;
    s16 spA[3];
    s16 spB[3];
    s32 i;
    base = (s16 *)(D_8012697C + (s32)D_80126980[0] * 6);
    for (i = 0; i < 0x3C; i++) {
        spA[0] = base[i * 3 + 0];
        spA[1] = base[i * 3 + 1];
        spA[2] = base[i * 3 + 2];
        spB[0] = base[i * 3 + 3];
        spB[1] = base[i * 3 + 4];
        spB[2] = base[i * 3 + 5];
        func_8017DF68(spA, spB, i);
    }
}



void func_8017DF68(SVEC_8017DF68 *p0, SVEC_8017DF68 *p1, s32 a2)
{
    extern s32 func_8012EF70(s32 a0, Vec3s *a1);
    extern void func_8017E230(void *a0, void *a1, void *a2, void *a3, s32 *a4);
    extern u8 D_801A10B8[];

    SVEC_8017DF68 lo0;
    SVEC_8017DF68 lo1;
    SVEC_8017DF68 dead1;
    SVEC_8017DF68 dead2;
    SVEC_8017DF68 sv0;
    SVEC_8017DF68 sv1;
    SVEC_8017DF68 sv2;
    SVEC_8017DF68 sv3;
    s32 col;
    s32 tx;
    s32 ty;

    col = 0x80 - (a2 * 128) / 80;
    if (D_801A10B8[a2] != 0) {
        col += D_801A10B8[a2] * 15;
    }
    col |= (col << 16) | (col << 8);

    lo0 = *p0;
    lo1 = *p1;
    if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv0) & ~0x1000) == 0 &&
        (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv1) & ~0x1000) == 0) {
        lo0 = *p0;
        tx = lo0.unk0.v1.unk0 + 8;
        ty = lo0.unk0.v1.unk2 - 8;
        lo0.unk0.v1.unk0 = tx;
        lo0.unk0.v1.unk2 = ty;
        lo1 = *p1;
        tx = lo1.unk0.v1.unk0 + 8;
        ty = lo1.unk0.v1.unk2 - 8;
        lo1.unk0.v1.unk0 = tx;
        lo1.unk0.v1.unk2 = ty;
        if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv2) & ~0x1000) == 0 &&
            (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv3) & ~0x1000) == 0) {
            func_8017E230(&sv0, &sv1, &sv2, &sv3, &col);
            lo0 = *p0;
            tx = lo0.unk0.v1.unk0 - 8;
            ty = lo0.unk0.v1.unk2 - 8;
            lo0.unk0.v1.unk0 = tx;
            lo0.unk0.v1.unk2 = ty;
            lo1 = *p1;
            tx = lo1.unk0.v1.unk0 - 8;
            ty = lo1.unk0.v1.unk2 - 8;
            lo1.unk0.v1.unk0 = tx;
            lo1.unk0.v1.unk2 = ty;
            if ((((s32 (*)(void *, void *))func_8012EF70)(&lo0, &sv2) & ~0x1000) == 0 &&
                (((s32 (*)(void *, void *))func_8012EF70)(&lo1, &sv3) & ~0x1000) == 0) {
                func_8017E230(&sv0, &sv1, &sv2, &sv3, &col);
            }
        }
    }
}





void func_8017E230(void *a0, void *a1, void *a2, void *a3, s32 *a4)
{
    extern void func_80016ED4(void *a0);
    extern s32 D_8018652C;
    extern s32 D_80186530;
    extern s32 D_80186534;
    extern s32 D_80186538;

    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */

    prim.v[0] = *(SVECTOR_8016E7C8 *)a0;
    prim.v[1] = *(SVECTOR_8016E7C8 *)a1;
    prim.v[2] = *(SVECTOR_8016E7C8 *)a2;
    prim.v[3] = *(SVECTOR_8016E7C8 *)a3;
    prim.unk20.v1.unk0 = D_8018652C;
    prim.unk20.v1.unk4 = D_80186530;
    prim.unk20.v1.unk8 = D_80186534;
    prim.unk20.v1.unkC = D_80186538;
    prim.unk30.v0.rgbc = *a4;
    prim.attr = 0;
    prim.clut = 0x56;
    func_80016ED4(&prim);
}



extern void (*D_8018653C[])(void);

void func_8017E318(void *a0) {
    D_8018653C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 D_8019E64C;
extern s32 D_8019E650;
extern s32 D_8019E654;
extern s32 D_8019E658;
extern s32 D_8019E65C;
extern s32 D_8019E660;
extern s32 D_8019E664;
extern s32 D_801A1080[];
extern s32 D_801A1084;
extern s32 D_801A1088;
extern s32 D_801A108C;
extern s32 D_801A1090;
extern s32 D_801A1094;
extern void func_8017E840(void *a0);
extern void func_8017E6A4(s32 param_1);
extern void func_8017EAE4(s32);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8017E354(s32 param_1) {
    s32 var_s0;
    s32 t0;
    s32 t1;
    s32 t2;
    s32 t3;
    s32 t4;
    s32 t5;

    ((Unkstruct_801202A0 *)param_1)->unk20.p = var_s0 = ((s32 (*)(void))guess_AllocModelObject)();
    if (var_s0 != 0) {
        t0 = D_8019E64C;
        t1 = D_8019E650;
        t2 = D_8019E654;
        t3 = D_8019E658;
        t4 = D_8019E65C;
        t5 = D_8019E660;
        D_801A1080[0] = t0;
        D_801A1084 = t1;
        D_801A1088 = t2;
        D_801A108C = t3;
        D_801A1090 = t4;
        D_801A1094 = t5;
        guess_InitModelObject(var_s0, D_801A1080);
        *(s32 *)(var_s0 + 0x20) = (s32)&D_8019E664;
        *(u16 *)(var_s0 + 0x2C) |= 0x80;
        *(s32 *)(var_s0 + 0x80) = param_1 + 0xCC;
        *(s16 *)(param_1 + 0xD2) = -2;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 5;
        func_8017E840((void *)param_1);
        func_8017E6A4((void *)param_1);
        ((void (*)(void *))func_8017EAE4)((void *)param_1);
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_008_8017E318.unk100 = 0;
        *(s16 *)(param_1 + 0xE2) = 0x80;
        CAST_WIDTH(s16, param_1, 0xE0) = 0x80;
        func_8012AD50((void *)param_1);
    }
}


void func_8017E464(s32 param_1) {
    /* [T51/§103] decls scoped into the body: this TU already declares
       func_8017E6A4()/func_8017EAE4(s32)/D_801A10xx at file scope above the
       INCLUDE_ASM, and defines func_8017E850(s32,s32)/func_8017EAB0(s32)
       BELOW it -- so every spelling here is the TU's own (law 2). */
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s32 D_801A1080[];
    extern s32 D_801A1084;
    extern s32 D_801A1088;
    extern s32 D_801A108C;
    extern u8 func_8014BFD4(void);
    extern void func_8014BF8C(u8 arg0);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    extern void func_8017E850(s32 arg0, s32 arg1);
    extern void func_8017E6A4(s32 param_1);
    extern void func_8017EAB0(s32 param_1);
    extern void func_8017EAE4(s32);
    extern void func_80182694(s32 a0, s32 a1);
    extern s32 rand(void);

    s32 p;
    s32 *q;
    register s32 *flag __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    register s32 aa __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    register s32 nn __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    s32 pp;
    s32 s0;
    s32 t;
    s32 i;
    s16 v;
    /* §137/§176-B: the tail read-modify-write group is transcribed through
       four hard-register pins.  Unpinned it schedules right but first-fits
       $a0/$a1 (REGALLOC-PERM/$a0>$a1>$a2); two pins alone give the registers
       but float the $a1 load to the block head.  Pinning the WHOLE group --
       both halves reusing $2/$3 -- fixes schedule and allocation together. */
    u16 b0;
    u16 e0;
    register u16 c1 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    register u16 c2 __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
    u16 buf[4];
    u16 d[4];

    p = param_1;
    KR_AS(void, func_8017E850)();
    func_8017E6A4(p);
    KR_AS(void, func_8017EAB0)(p, 0);
    KR_AS(void, func_8017EAB0)(p, 1);
    func_8017EAE4(p);

    v = ((Unkstruct_801202A0 *)p)->unkFC.s;
    q = &guess_g_PlayerActor;
    if (v == 0) {
        if (((Unkstruct_801202A0 *)p)->unkFE.s != 0) {
            s0 = func_8014BFD4();
            switch (s0) {
            case 4:
                aa = 0x209;
                nn = 0;
                pp = p;
                flag = D_801A1080;
                goto tail;
            case 3:
                aa = 0x209;
                nn = 1;
                pp = p;
                flag = &D_801A1084;
                goto tail;
            case 2:
                aa = 0x209;
                nn = 2;
                pp = p;
                flag = &D_801A1088;
                goto tail;
            case 1:
                aa = 0x209;
                nn = 3;
                pp = p;
                flag = &D_801A108C;
            tail:
                *flag |= 0x1000000;
                guess_SpawnActor(aa, nn, pp);
                guess_RequestSound(0x8BB, 0);
                break;
            }
            ((Unkstruct_801202A0 *)p)->unkFC.s = 0x3C;
            s0 = s0 - 1;
            if (s0 < 0) {
                s0 = 0;
            }
            func_8014BF8C(s0);
        }
    } else {
        ((Unkstruct_801202A0 *)p)->unkFC.s = v - 1;
        i = 0;
        do {
            i = i + 1;
            s0 = rand();
            t = rand();
            s0 &= 0xF;
            s0 <<= 2;
            t = (t & 0x1F) - 0x30;
            s0 = s0 + t;
            d[0] = s0;
            s0 = rand();
            t = rand();
            s0 &= 0xF;
            s0 <<= 2;
            t = (t & 0x1F) - 0x30;
            s0 = s0 + t;
            d[1] = s0;
            s0 = rand();
            t = rand();
            aa = (s32)(q + 1);
            nn = (s32)buf;
            __asm__ __volatile__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:combine-copy-merge
            s0 &= 0x1F;
            s0 <<= 2;
            t = (t & 0x1F) - 0x50;
            s0 = s0 + t;
            d[2] = s0;
            guess_CopyVec3HighHalves(aa, (s32 *)nn);
            b0 = buf[0];
            e0 = d[0];
            c1 = d[1];
            c2 = d[2];
            b0 = b0 + e0;
            buf[0] = b0;
            b0 = buf[1];
            e0 = buf[2];
            b0 = b0 + c1;
            e0 = e0 + c2;
            buf[1] = b0;
            buf[2] = e0;
            func_80182694((s32)buf, ((Unkstruct_801202A0 *)p)->extD.kSC05_008_8017E318.unk100);
        } while (i < 0xA);
    }
    ((Unkstruct_801202A0 *)p)->unkFE.s = 0;
}


// @class: align-1 block move + sched1 load-delay fence
// The 8-byte sp+0x10 -> D_80126BE0 copy is an ALIGN-1 STRUCT ASSIGN (cookbook §160a /
// §48-C2): emit_block_move lowers it to lwl/lwr + swl/swr with ZERO memcpy-symbol
// reference, so this TU's file-scope `extern memcpy` (line 85, which disables the
// builtin and turns a memcpy() draft into a CALL -> LENGTH-DRIFT/-5) cannot drift it.
// Without the trailing zero-byte §194-A fence, sched1 hoists the `lhu guess_g_PlayerPosX`
// above the block move and the pair eats its load-delay nop (cookbook-index L30: an
// lwl/lwr+swl/swr pair is a delay-slot SPONGE) -> LENGTH-DRIFT/-1. The fence keeps the
// nop and costs no bytes.


extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017E6A4(s32 param_1)
{

    extern s32 D_801A12E4;
    extern s32 D_8012699C;
    extern s16 D_80126C88;
    extern s16 D_80126C8A;
    extern void (*D_80186544[])(void);
    u8 buf[8];
    u16 *rec;
    s32 *b78;
    s32 t;

    rec = (u16 *)(D_8012697C + (D_80126980[0] + 8) * 6);
    b78 = guess_g_PlayerModelPtr;
    t = D_801A12E4;

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = rec[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = rec[1];
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = rec[2];

    ((Unkstruct_8001C9D0 *)b78)->head.unk10.w.unk14.s = -*(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) & 0xFFF;
    *(s16 *)&D_80126C88 = -((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk10.u & 0xFFF;
    *(s16 *)&D_80126C8A = (((Unkstruct_8001C9D0 *)CAST_ALIAS(s32, param_1, 0x20))->head.unk10.w.unk12.u + 0x800) & 0xFFF;

    D_8012699C = (func_80012F74((D_8012699C << 14) >> 16, (t << 29) >> 16, 10, 1) << 16) >> 14;

    func_8012B370(param_1);
    guess_RotTransSVWithObjMatrix(param_1, (s32)D_80186544, (s32)&buf[0]);
    do { func_80015954((s32)&buf[0], (s32)&D_80126B5C); } while (0);
    *(Unkstruct_8013B83C *)D_80126BE0 = *(Unkstruct_8013B83C *)&buf[0];

    CAST_ALIAS(s16, (s32)b78, 8) = guess_g_PlayerPosX;
    CAST_ALIAS(s32, (s32)b78, 0x48) = (s32)(s16)guess_g_PlayerPosX;
    CAST_ALIAS(s16, (s32)b78, 0xA) = guess_g_PlayerPosY;
    CAST_ALIAS(s32, (s32)b78, 0x4C) = (s32)(s16)guess_g_PlayerPosY;
    ((Unkstruct_8001C9D0 *)b78)->head.unk8.w.unkC.s = guess_g_PlayerPosZ;
    ((Unkstruct_8001C9D0 *)b78)->unk34.f.unk50 = (s32)(s16)guess_g_PlayerPosZ;
}


void func_8017E840(void *a0) {
    extern s32 D_801A12E4;
    D_801A12E4 = 0;
}


void func_8017E850(s32 arg0, s32 arg1) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern u16 D_80126980[0];
    extern s32 D_8012697C;
    extern u8 D_80126C01;
    extern s32 D_801A12E4;
    extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
    extern u8 func_8014880C(Unkstruct_80126B58 *a0);
    extern u16 func_80148818(Unkstruct_80126B58 *a0);
    extern s32 func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
    extern s32 ratan2(s32 a0, s32 a1);

    s32 self = arg0;
    s32 *q;
    s32 obj;
    s16 *rec;
    s16 *rec2;
    s16 oldx;
    s16 oldy;
    s32 newx;
    s32 newy;
    s32 t;
    s32 flags = arg1;

    q = &guess_g_PlayerActor;
    obj = ((Unkstruct_801202A0 *)self)->unk20.val;
    rec = (s16 *)(D_8012697C + (D_80126980[0] + 8) * 6);
    rec2 = rec + 3;

    switch (D_80126C01) {
    case 0x41:
        flags = ((s32 (*)(s32 *))guess_GetPadPressed)(q);
        break;
    case 0x53:
    case 0x73:
        oldx = ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC05_008_8017E318.unkE0;
        oldy = ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC05_008_8017E318.unkE2;
        newx = func_80148818(q) & 0xFF;
        ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC05_008_8017E318.unkE0 = newx;
        newy = CAST_ALIAS(s16, self, 0xE2) = func_8014880C(q) & 0xFF;
        flags = 0;
        if (oldx == 0x80) {
            t = newx;
            if (t != 0x80) {
                if (t < 0x80) {
                    flags |= 0x1000;
                } else {
                    flags |= 0x4000;
                }
            }
        }
        if (oldy == 0x80) {
            t = newy;
            if (t != 0x80) {
                if (t < 0x80) {
                    flags |= 0x8000;
                } else {
                    flags |= 0x2000;
                }
            }
        }
        break;
    }

    if (flags & 0x8000) {
        D_801A12E4++;
    }
    if (flags & 0x2000) {
        D_801A12E4--;
    }
    if (D_801A12E4 < -2) {
        D_801A12E4 = -2;
    }
    if (D_801A12E4 >= 3) {
        D_801A12E4 = 2;
    }
    ((RenderHead *)obj)->unk10.w.unk14.s = func_80012DBC(((RenderHead *)obj)->unk10.w.unk14.s, (s16)(D_801A12E4 * 455), 4, 1);
    ((RenderHead *)obj)->unk10.w.unk10.s = ratan2(rec[1] - rec2[1], rec2[2] - rec[2]);
    ((RenderHead *)obj)->unk10.w.unk12.s = ratan2(rec2[0] - rec[0], rec2[2] - rec[2]);
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);

void func_8017EAB0(s32 param_1) {
    s16 buf[4];

    if ((guess_g_FrameCounter & 7) == 0) {
        guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    }
}


extern u8 D_801A10C0;
extern u8 D_800A5E94;
extern u8 D_800A5E95;
extern u8 D_800A5E96;
extern u8 D_801A1164;
extern u8 D_801A1165;
extern u8 D_801A1166;

void func_8017EAE4(s32 arg0) {
    u8 color[3];
    u8 col;

    if (D_801A10C0 != 0) {
        col = (D_801A10C0 << 4) + 0x40;
        color[0] = color[1] = color[2] = col;
    } else {
        color[0] = D_800A5E94;
        color[1] = D_800A5E95;
        color[2] = D_800A5E96;
        col = 0x40;
    }
    ((Unkstruct_801202A0 *)arg0)->unkCC.i.lo = col;
    ((Unkstruct_801202A0 *)arg0)->unkCC.i.hi = col;
    ((Unkstruct_801202A0 *)arg0)->unkD0.i.lo = col;
    D_801A1164 = color[0];
    D_801A1165 = color[1];
    D_801A1166 = color[2];
}



extern void (*D_8018654C[])(void);

#define SHARED_FN func_8017EB7C
#include "../shared/ov/cls_957d84a89498.h"
#undef SHARED_FN


extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern s32 D_80186558[];
extern s32 D_8019E64C;
extern Rec_80166690_80166690 D_8019E666[];
extern s32 D_801A1098;
extern s32 D_801A10A0;
extern s32 D_801A10A8;
extern s32 D_801A10B0;
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 rand(void);
extern void func_8017EFE4(s32 a0);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8017EBB8(void *a0) {
    s32 s1;
    s32 s2;
    s32 idx;
    Unkstruct_80126948 *tbl;
    s32 sum;
    s32 ent;
    s32 copy;
    s32 v;

    s1 = (s32)a0;
    idx = ((Unkstruct_801202A0 *)s1)->unk70.s;
    tbl = guess_g_ActiveCamera;
    s2 = D_80186558[idx];
    sum = tbl->unk34.val + ((tbl->unk38.u + 8) * 6);
    ent = ((s32 (*)(void))guess_AllocModelObject)();
    copy = ent;
    ((Unkstruct_801202A0 *)s1)->unk20.p = ent;
    if (ent != 0) {
        if (s2 == (s32)&D_801A1098) goto L64;
        if (s2 == (s32)&D_801A10A0) goto L64;
        if (s2 == (s32)&D_801A10A8) goto L64;
        if (s2 != (s32)&D_801A10B0) goto L48;
    L64:
        ((Unkstruct_801202A0 *)s1)->blkDC.f.unkDC.val = 0;
        v = ((s32 *)&D_8019E64C)[((Unkstruct_801202A0 *)s1)->unk70.s];
        *(s32 *)(s2 + 4) = 0;
        *(s32 *)(s2 + 0) = v;
        guess_InitModelObject(copy, s2);
        ((Unkstruct_801202A0 *)s1)->unk88.u = *(u16 *)((u8 *)D_8019E666 + ((Unkstruct_801202A0 *)s1)->unk70.s * 12 - 2);
        ((Unkstruct_801202A0 *)s1)->unk8A.u = D_8019E666[((Unkstruct_801202A0 *)s1)->unk70.s].h[0];
        ((Unkstruct_801202A0 *)s1)->unk8C.u = D_8019E666[((Unkstruct_801202A0 *)s1)->unk70.s].h[1];
        CAST_WIDTH(Unkstruct_8013B83C, copy, 0x10) = *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)s1)->unk64->unk20.p + 0x10);
        CAST_WIDTH(s32, s1, 0xC) = 0;
        CAST_WIDTH(s32, s1, 8) = 0;
        CAST_WIDTH(s32, s1, 4) = 0;
        guess_UpdateActorModelMatrix(s1);
        guess_RotTransSVWithObjMatrix(s1, s1 + 0x88, s1 + 0x88);
        goto tail;
    L48:
        ((Unkstruct_801202A0 *)s1)->blkDC.f.unkDC.val = 1;
        ((Unkstruct_801202A0 *)s1)->unk88.u = *(u16 *)(sum + 0) - ((Unkstruct_801202A0 *)s1)->unk64->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)s1)->unk8A.u = *(u16 *)(sum + 2) - ((Unkstruct_801202A0 *)s1)->unk64->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)s1)->unk8C.u = *(u16 *)(sum + 4) - ((Unkstruct_801202A0 *)s1)->unk64->unkC.i.hi.u;
        guess_InitModelObject(ent, s2);
        ((Unkstruct_8001C9D0 *)ent)->head.unk2C.u = ((Unkstruct_8001C9D0 *)ent)->head.unk2C.u | 0x80;
        CAST_WIDTH(Unkstruct_8013B83C, s1, 0xCC) = *(Unkstruct_8013B83C *)&((Unkstruct_801202A0 *)s1)->unk64->unkCC;
        CAST_WIDTH(s32, ent, 0x80) = s1 + 0xCC;
        CAST_WIDTH(Unkstruct_8013B83C, ent, 0x10) = *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)s1)->unk64->unk20.p + 0x10);
        CAST_WIDTH(s32, s1, 0xC) = 0;
        CAST_WIDTH(s32, s1, 8) = 0;
        CAST_WIDTH(s32, s1, 4) = 0;
        guess_UpdateActorModelMatrix(s1);
    tail:
        ((Unkstruct_801202A0 *)s1)->unkFC.s = (0x20 - rand()) & 0x3F;
        ((Unkstruct_801202A0 *)s1)->unkFE.s = (0x20 - rand()) & 0x3F;
        ((Unkstruct_801202A0 *)s1)->unk44.w.unk44 = 0x1000 - ((rand() & 0x3F) << 7);
        ((Unkstruct_801202A0 *)s1)->unk44.w.unk48 = 0x1000 - ((rand() & 0x3F) << 7);
        func_8017EFE4(s1);
        guess_SetWaitTimer((s32 *)s1, 0x1E);
        func_8012AD50((void *)s1);
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8017EFE4(s32 a0);

void func_8017EEAC(void *a0) {
    u16 *s1 = CAST_SIGN(u16 *, (s8 *)a0, 0x20);

    if (guess_TickWaitTimer((s32)a0) != 0) {
        ((void (*)(void *))func_8012AD50)(a0);
    } else {
        *(u16 *)((s8 *)s1 + 0x10) = *(u16 *)((s8 *)s1 + 0x10) + CAST_SIGN(u16, (s8 *)a0, 0xFC);
        *(u16 *)((s8 *)s1 + 0x14) = *(u16 *)((s8 *)s1 + 0x14) + CAST_SIGN(u16, (s8 *)a0, 0xFE);
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val != 0) {
            *(u16 *)((s8 *)s1 + 0x12) = *(u16 *)((s8 *)s1 + 0x12) + CAST_SIGN(u16, (s8 *)a0, 0xFC);
        }
    }
    func_8017EFE4((s32)a0);
}


extern void func_8017EFE4(s32 a0);
extern s32 func_8012E544(s32 a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_8017EF50(s32 arg0) {
    u8 *s0;
    s32 ptr;
    s16 val1;
    s16 val2;
    s32 ret;

    s0 = (u8 *)arg0;
    ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;

    *(u16 *)(ptr + 0x10) += CAST_SIGN(u16, s0, 0xFC);
    *(u16 *)(ptr + 0x14) += CAST_SIGN(u16, s0, 0xFE);

    ((Unkstruct_801202A0 *)s0)->unk4C -= 0x800;
    func_8017EFE4(arg0);

    ret = func_8012E544(0x204);
    if (ret != 0) {
        val1 = CAST_SIGN(s16, ret, 0xE);
        val2 = CAST_SIGN(s16, s0, 0xE);
        if (val2 < val1 - 0x80) {
            ((void (*)(s32))func_8012C098)(arg0);
        }
    }
}


void func_8017EFE4(s32 pv) {
    extern s32 D_8012697C;
    extern u16 D_80126980[0];
    u16 *tbl;

    tbl = (u16 *)(D_8012697C + (D_80126980[0] + 8) * 6);
    func_80015954(pv + 0x88, pv + 4);
    guess_ApplyAccelAndVelocity(pv);
    guess_CopyVec3HighHalves(pv + 4, (s32 *)(pv + 0x88));
    ((Unkstruct_801202A0 *)pv)->unk4.i.hi.u = ((Unkstruct_801202A0 *)pv)->unk4.i.hi.u + tbl[0];
    ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u = ((Unkstruct_801202A0 *)pv)->unk8.i.hi.u + tbl[1];
    ((Unkstruct_801202A0 *)pv)->unkC.i.hi.u = ((Unkstruct_801202A0 *)pv)->unkC.i.hi.u + tbl[2];
}



extern void (*D_801865A4[])(void);

#define SHARED_FN func_8017F0A8
#include "../shared/ov/cls_93c3f3cc005c.h"
#undef SHARED_FN


extern u32 D_80186578[];
extern u8 D_801865AC;
extern void func_8017F20C(s32 param_1);

void func_8017F0E4(int param_1)
{
    unsigned short uVar1;
    int iVar2;
    int iVar3;

    iVar2 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8001CC3C(iVar2, (int)D_80186578, 0x280, 0x1C0);
    *(unsigned char *)(iVar2 + 0x27) = 0x59;
    *(unsigned int *)(iVar2 + 4) = *(unsigned int *)(iVar2 + 4) | 0x58000000;
    CAST_WIDTH(int, param_1, 0x2c) = iVar3 = CAST_WIDTH(int, param_1, 0x2c) * 8 + (int)&D_801865AC;
    uVar1 = *(unsigned short *)(iVar3 + 6);
    *(unsigned short *)(iVar2 + 0x12) = uVar1;
    func_8017F20C((void *)param_1);
    ((Unkstruct_8011DB30 *)param_1)->unk30.val.s = 0;
    *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
    return;
}


extern s16 D_80186584[][4];
extern u16 D_80186586[][4];

void func_8017F17C(s32 param_1) {
    s32 s1;
    s32 i;
    s16 val;

    s1 = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    func_8017F20C(param_1);
    val = D_80186584[((Unkstruct_8011DB30 *)param_1)->unk30.val.s][0];
    if (val != 0) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk28.w.unk28.s = val;
        i = ((Unkstruct_8011DB30 *)param_1)->unk30.val.s;
        ((Unkstruct_8011DB30 *)param_1)->unk30.val.s = i + 1;
        ((Unkstruct_800B5BD8 *)s1)->head.unk28.w.unk2A.u = D_80186586[i][0];
    } else {
        func_801292C8(param_1);
    }
}


extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void func_80015954(SVECTOR *a0, s32 a1);

void func_8017F20C(s32 param_1)
{
    s32 buf[2]; /* sp+0x10 : guess_RotTransSVWithObjMatrix out, func_80015954 in */

    guess_RotTransSVWithObjMatrix(((Unkstruct_8011DB30 *)param_1)->unk1C.s, CAST_WIDTH(s32, param_1, 0x2C), (s32)&buf[0]);
    func_80015954((s32)&buf[0], param_1 + 4);
}



extern void (*D_80186614[])(void);

#define SHARED_FN func_8017F24C
#include "../shared/ov/cls_ec0c8a9e1ad0.h"
#undef SHARED_FN


extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8017F288(s32 param_1) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 D_801A1274;
    extern void (*D_801865B8[])(void);
    Unkstruct_80126948 *wp;
    s32 s1;
    Unkstruct_801202A0 *v0;
    s16 key;
    s16 key2;
    s16 i;
    s16 lim;
    void (**tbl)(void);

    wp = guess_g_ActiveCamera;
    s1 = D_801A1274;
    key = *(u16 *)(wp->unk34.val + wp->unk38.u * 6 + 4);
    if (*(s32 *)(s1 + 0xC) != 0) {
        do {
            if (*(s16 *)(s1 + 4) >= key) {
                goto done1;
            }
            s1 += 0x10;
        } while (*(u32 *)(s1 + 0xC) != 0);
    }
done1:
    i = wp->unk38.u;
    lim = i + 0x50;
    if (i < lim) {
        tbl = D_801865B8;
        do {
            key2 = *(u16 *)(wp->unk34.val + i * 6 + 4);
            if (*(s32 *)(s1 + 0xC) != 0) {
                do {
                    if (*(s16 *)(s1 + 4) >= key2) {
                        goto next;
                    }
                    v0 = guess_SpawnActorNoArg((s32)tbl[*(u32 *)(s1 + 0xC)], param_1);
                    if (v0 != 0) {
                        v0->unkCC.val = s1;
                        v0->blkDC.f.unkDC.val = i;
                    }
                    s1 += 0x10;
                } while (*(u32 *)(s1 + 0xC) != 0);
            }
        next:
            i++;
        } while (i < lim);
    }
    D_801A1274 = s1;
    func_8012AD50((void *)param_1);
}


extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);

void func_8017F438(s32 param_1) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 D_801A1274;
    extern void (*D_801865B8[])(void);
    extern u8 D_801A1107;
    Unkstruct_80126948 *wp;
    s32 s1;
    s32 s0;
    s16 lim;
    s32 ext;
    Unkstruct_801202A0 *v0;
    s32 n;
    u8 *p;
    void (**tbl)(void);

    wp = guess_g_ActiveCamera;
    s1 = D_801A1274;
    lim = *(u16 *)(wp->unk34.val + wp->unk38.u * 6 + 0x1E4);
    if (*(s32 *)(s1 + 0xC) != 0) {
        ext = lim;
        tbl = D_801865B8;
        s0 = s1 + 0xC;
        do {
            if (*(s16 *)(s0 - 8) >= ext) {
                goto done;
            }
            v0 = guess_SpawnActorNoArg((s32)tbl[*(u32 *)s0], param_1);
            if (v0 != 0) {
                v0->unkCC.val = s1;
                v0->blkDC.f.unkDC.val = wp->unk38.u + 0x50;
            }
            s0 += 0x10;
            s1 += 0x10;
        } while (*(u32 *)s0 != 0);
    }
done:
    D_801A1274 = s1;
    n = 0x4F;
    p = (u8 *)&D_801A1107;
    do {
        *p = 0;
        n--;
        p--;
    } while (n >= 0);
}


extern void (*D_8018661C[])(void);
extern s32 func_80013328(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017F554(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_8018661C[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017F63C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_80199608;

#define SHARED_FN func_8017F65C
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


void func_8017F6A4(void *a0) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 2);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, -2);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}


extern void (*D_80186628[])(void);
extern s32 func_80013328(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017F724(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186628[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017F80C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_80199608;

#define SHARED_FN func_8017F82C
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


void func_8017F874(void *a0) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 3);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, -1);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}


extern void (*D_80186634[])(void);
extern s32 func_80013328(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017F8F4(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186634[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017F9DC
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_80199608;

#define SHARED_FN func_8017F9FC
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


void func_8017FA44(void *a0) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 4);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, 0);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}


extern void (*D_80186640[])(void);
extern s32 func_80013328(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017FAC4(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186640[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017FBAC
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_80199608;

#define SHARED_FN func_8017FBCC
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


void func_8017FC14(void *a0) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 5);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, 1);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}


extern void (*D_8018664C[])(void);
extern s32 func_80013328(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017FC94(s32 *p) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_8018664C[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        s16 v = ((s16 (*)(s32, s32))func_80013328)((s32)p + 4, (s32)(q + 1));
        if (v >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            guess_RequestSound(0xA76, (((0xA00 - v) * 0x7F) / 0xA00) & 0xFFFF);
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017FD7C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_80199608;

#define SHARED_FN func_8017FD9C
#include "../shared/ov/cls_2247371b3759.h"
#undef SHARED_FN


#include "common.h"

void func_8017FDE4(void *a0) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    if (*(s32 *)((s32)a0 + 0xDC) - 10 == guess_g_ActiveCamera->unk38.u) {
        guess_RequestSound(0x894, 6);
    }
    ((void (*)(s32, s32, s32))func_801823B8)((s32)a0, 0, 2);
    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
        guess_RequestSound(0xA76, 0);
    }
}


extern void (*D_80186658[])(void);
extern s32 func_80013328(s32 a0, s32 a1);

void func_8017FE64(s32 *p) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186658[((Unkstruct_8017FE64_2 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017FF10
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_80182240(void *a0, void *a1);
extern void func_8017FF80(void *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_8019C678;

void func_8017FF30(s32 param_1) {
    s32 var_v0;

    var_v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = var_v0;
    if (var_v0 != 0) {
        func_80182240((void *)param_1, &D_8019C678);
        func_8017FF80((void *)param_1);
        func_8012AD50((void *)param_1);
    }
}


extern s32 func_8012C098(Unkstruct_801202A0 *param_1);


void func_8017FF80(void *a0) {
    void *a1 = CAST_SIGN(void *, (s32)a0, 0x64);

    if (((Unkstruct_801202A0 *)a1)->unk0 != 0) {
        void *v1 = CAST_SIGN(void *, (s32)a0, 0x20);
        void *v0;

        CAST_WIDTH(s32, (s32)a0, 0x4) = CAST_WIDTH(s32, (s32)a1, 0x4);
        CAST_WIDTH(s32, (s32)a0, 0x8) = CAST_WIDTH(s32, (s32)a1, 0x8);
        CAST_WIDTH(s32, (s32)a0, 0xC) = CAST_WIDTH(s32, (s32)a1, 0xC);

        v0 = CAST_SIGN(void *, (s32)a1, 0x20);
        CAST_WIDTH(Blk8_80133CD4, (s32)v1, 0x10) = CAST_WIDTH(Blk8_80133CD4, (s32)v0, 0x10);
    } else {
        ((void (*)(void *))func_8012C098)(a0);
    }
}




extern s32 func_80013328(s32 a0, s32 a1);

void func_8018000C(s32 *p) {

    extern void (*D_80186664[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186664[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}



extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_801800B8
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_801963AC[];

void func_801800D8(s32 arg0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_801963AC);
        guess_SpawnActorNoArg(0x2B2, arg0);
        func_8012AD50((void *)arg0);
    }
}




extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
#define SHARED_FN func_8018012C
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180164(s32 *p) {

    extern void (*D_80186670[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186670[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80180210
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 *func_8012913C(s32 a0);
extern u8 D_801969F4[];
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);

void func_80180230(arg0)
s32 arg0;
{
    u8 *prims;
    s32 i;
    s32 flag;
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_801969F4);
        guess_UpdateActorModelMatrix(arg0);
        guess_SpawnActorNoArg(0x2B2, arg0);
        i = 0;
        flag = 1;
        do {
            prims = func_8012913C(0x4B);
            if (prims != 0) {
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.lo.u = 0;
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.hi.u = i;
                ((Unkstruct_8011DB30 *)prims)->unk30.val.s = arg0;
            }
            prims = func_8012913C(0x4B);
            if (prims != 0) {
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.lo.u = flag;
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.hi.u = i;
                ((Unkstruct_8011DB30 *)prims)->unk30.val.s = arg0;
            }
            i++;
        } while (i < 7);
        func_8012AD50((void *)arg0);
    }
}


void func_801802EC(void *param_1) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern u8 D_801A10B8[];

    Unkstruct_80126948 *wp = guess_g_ActiveCamera;
    s32 idx;
    s32 i;

    idx = ((s32 (*)(s32))func_80182334)((s32)param_1);
    if (idx == 0) {
        ((void (*)(s32))func_8012C098)((s32)param_1);
    } else {
        idx -= 8;
        for (i = 0; i < 8; i++) {
            if ((u32)idx < 0x50) {
                D_801A10B8[idx] = i;
            }
            idx++;
        }
        for (i = 0; i < 8; i++) {
            if ((u32)idx < 0x50) {
                D_801A10B8[idx] = 8 - i;
            }
            idx++;
        }
        if (*(s32 *)((s32)param_1 + 0xDC) - 10 == wp->unk38.u) {
            guess_RequestSound(0x88E, 0);
        }
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_801803B8(s32 *p) {

    extern void (*D_8018667C[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_8018667C[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80180464
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_80196E84[];

void func_80180484(s32 arg0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_80196E84);
        guess_SpawnActorNoArg(0x2B2, arg0);
        func_8012AD50((void *)arg0);
    }
}


extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
#define SHARED_FN func_801804D8
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180510(s32 *p) {

    extern void (*D_80186688[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186688[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_801805BC
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 *func_8012913C(s32 a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_801974CC[];

void func_801805DC(s32 arg0) {
    u8 *prims;
    s32 i;
    s32 flag;
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_801974CC);
        guess_UpdateActorModelMatrix(arg0);
        guess_SpawnActorNoArg(0x2B2, arg0);
        i = 0;
        flag = 1;
        do {
            prims = func_8012913C(0x4B);
            if (prims != 0) {
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.lo.u = 0;
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.hi.u = i;
                ((Unkstruct_8011DB30 *)prims)->unk30.val.s = arg0;
            }
            prims = func_8012913C(0x4B);
            if (prims != 0) {
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.lo.u = flag;
                ((Unkstruct_8011DB30 *)prims)->unk2C.i.hi.u = i;
                ((Unkstruct_8011DB30 *)prims)->unk30.val.s = arg0;
            }
            i++;
        } while (i < 7);
        func_8012AD50((void *)arg0);
    }
}




void func_80180698(void *param_1) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern u8 D_801A10B8[];

    Unkstruct_80126948 *wp = guess_g_ActiveCamera;
    s32 idx;
    s32 i;

    idx = ((s32 (*)(s32))func_80182334)((s32)param_1);
    if (idx == 0) {
        ((void (*)(s32))func_8012C098)((s32)param_1);
    } else {
        idx -= 8;
        for (i = 0; i < 8; i++) {
            if ((u32)idx < 0x50) {
                D_801A10B8[idx] = i;
            }
            idx++;
        }
        for (i = 0; i < 8; i++) {
            if ((u32)idx < 0x50) {
                D_801A10B8[idx] = 8 - i;
            }
            idx++;
        }
        if (*(s32 *)((s32)param_1 + 0xDC) - 10 == wp->unk38.u) {
            guess_RequestSound(0x88E, 0);
        }
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180764(s32 *p) {

    extern void (*D_80186694[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186694[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80180810
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u8 D_8019795C[];
extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);

void func_80180830(arg0)
s32 arg0;
{
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_8019795C);
        guess_SpawnActorNoArg(0x2B2, arg0);
        func_8012AD50((void *)arg0);
    }
}


extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
#define SHARED_FN func_80180884
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN



extern s32 func_80013328(s32 a0, s32 a1);

void func_801808BC(s32 *p) {

    extern void (*D_801866A0[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801866A0[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}



extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80180968
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_80197DEC[];

void func_80180988(s32 arg0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_80197DEC);
        guess_SpawnActorNoArg(0x2B2, arg0);
        func_8012AD50((void *)arg0);
    }
}




extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
#define SHARED_FN func_801809DC
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180A14(s32 *p) {

    extern void (*D_801866AC[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801866AC[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80180AC0
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void *a0, void *a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_8019827C[];

void func_80180AE0(void *a0) {
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 != 0) {
        func_8018227C(a0, D_8019827C);
        guess_SpawnActorNoArg(0x2B2, (s32)a0);
        func_8012AD50(a0);
    }
}




extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
#define SHARED_FN func_80180B34
#include "../shared/ov/cls_90abd3ea8d74.h"
#undef SHARED_FN



extern void (*D_801866B8[])(void);

void func_80180B6C(void *a0) {
    D_801866B8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80180BA8
#include "../shared/ov/cls_c30f155148f0.h"
#undef SHARED_FN


void func_80180BD0(s32 arg0) {
    extern void *D_801866C0[];
    extern void *D_801866FC[];
    extern void *D_80186708[];
    extern void *D_80186740[];
    void *temp;

    temp = D_801866C0[((Unkstruct_801202A0 *)arg0)->unkFC.s];
    if (temp == NULL) {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
        temp = D_801866C0[0];
    }
    guess_AllocRenderWorkRecord(temp);
    (((Unkstruct_801202A0 *)arg0)->unkFC.s)++;

    temp = D_801866FC[((Unkstruct_801202A0 *)arg0)->unkFE.s];
    if (temp == NULL) {
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0;
        temp = D_801866FC[0];
    }
    guess_AllocRenderWorkRecord(temp);
    (((Unkstruct_801202A0 *)arg0)->unkFE.s)++;

    temp = D_80186708[((Unkstruct_801202A0 *)arg0)->extD.kcls_c30f155148f0.unk100];
    if (temp == NULL) {
        ((Unkstruct_801202A0 *)arg0)->extD.kcls_c30f155148f0.unk100 = 0;
        temp = D_80186708[0];
    }
    guess_AllocRenderWorkRecord(temp);
    guess_AllocRenderWorkRecord(D_80186740[((Unkstruct_801202A0 *)arg0)->extD.kcls_c30f155148f0.unk100]);
    (((Unkstruct_801202A0 *)arg0)->extD.kcls_c30f155148f0.unk100)++;
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180CDC(s32 *p) {

    extern void (*D_80186778[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186778[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80180D88
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_GetGameVarByte(s32 arg);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 guess_AllocModelObject(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8018227C(void*, void*);
extern u8 D_80199CD0[];

void func_80180DA8(s32 arg0) {
    s32 ret;

    if ((guess_GetGameVarByte(0xE1) & 0xFF) >= 8u) {
        ((void (*)(s32))func_8012C098)(arg0);
        return;
    }
    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        return;
    }
    func_8018227C((void *)arg0, D_80199CD0);
    ((Unkstruct_801202A0 *)arg0)->unk88.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + 0x100;
    func_8012AD50((void *)arg0);
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 func_80182334(s32 a0v);
extern s32 func_80182478(void);
extern void guess_RequestSound(s32 a0, s32 a1);

#define SHARED_FN func_80180E30
#include "../shared/ov/cls_080dbaa70c6f.h"
#undef SHARED_FN


extern void guess_RequestSound(s32 a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80180E84(s32 a0)
{
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    s32 s1 = a0;
    s32 s0;
    s32 pad[1];
    u16 u0;

    u0 = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    u0 = (u16)(u0 - 0x50);
    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = u0;
    if ((s16)u0 < CAST_SIGN(s16, (s32)s1, 0x88)) {
        if (((Unkstruct_801202A0 *)s1)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFE.s += 1;
            guess_RequestSound(0x892, 0);
        }
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s1)->unk88.u;
    }
    s0 = ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 0) |
         ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, -1);
    s0 |= ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, -2);
    if (s0 != 0) {
        guess_SpawnActor(0x209, 4, s1);
        *(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) |= 0x80000000;
    }
    if (((s32 (*)(s32))func_80182334)(s1) == 0) {
        ((void (*)(s32))func_8012C098)(s1);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80180F84(s32 *p) {

    extern void (*D_80186788[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186788[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80181030
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


void func_80181050(s32 arg0) {
    extern s32 guess_GetGameVarByte(s32 arg);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
    extern s32 guess_AllocModelObject(void);
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
    extern void func_8018227C(void*, void*);
    extern u8 D_80199E18[];
    s32 ret;

    if ((guess_GetGameVarByte(0xE1) & 0xFF) >= 8u) {
        ((void (*)(s32))func_8012C098)(arg0);
        return;
    }
    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        return;
    }
    func_8018227C((void *)arg0, D_80199E18);
    ((Unkstruct_801202A0 *)arg0)->unk88.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u - 0x100;
    func_8012AD50((void *)arg0);
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80182334(s32 a0v);
extern s32 func_80182478(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

#define SHARED_FN func_801810D8
#include "../shared/ov/cls_37037f1f36de.h"
#undef SHARED_FN


extern void guess_RequestSound(s32 a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_8018112C(s32 a0)
{
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    s32 s1 = a0;
    s32 s0;
    s32 pad[1];
    u16 u0;

    u0 = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    u0 = (u16)(u0 + 0x50);
    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = u0;
    if (CAST_SIGN(s16, (s32)s1, 0x88) < (s16)u0) {
        if (((Unkstruct_801202A0 *)s1)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFE.s += 1;
            guess_RequestSound(0x892, 0);
        }
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s1)->unk88.u;
    }
    s0 = ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 0) |
         ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 1);
    s0 |= ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 2);
    if (s0 != 0) {
        guess_SpawnActor(0x209, 5, s1);
        *(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) |= 0x80000000;
    }
    if (((s32 (*)(s32))func_80182334)(s1) == 0) {
        ((void (*)(s32))func_8012C098)(s1);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_8018122C(s32 *p) {

    extern void (*D_80186798[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186798[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_801812D8
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_GetGameVarByte(s32 arg);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 guess_AllocModelObject(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8018227C(void*, void*);
extern u8 D_8019A030[];

void func_801812F8(s32 arg0) {
    s32 ret;

    if ((guess_GetGameVarByte(0xE1) & 0xFF) >= 8u) {
        ((void (*)(s32))func_8012C098)(arg0);
        return;
    }
    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        return;
    }
    func_8018227C((void *)arg0, D_8019A030);
    ((Unkstruct_801202A0 *)arg0)->unk88.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + 0x100;
    func_8012AD50((void *)arg0);
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 func_80182334(s32 a0v);
extern s32 func_80182478(void);
extern void guess_RequestSound(s32 a0, s32 a1);

#define SHARED_FN func_80181380
#include "../shared/ov/cls_080dbaa70c6f.h"
#undef SHARED_FN


void func_801813D4(s32 a0)
{
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    s32 s1 = a0;
    s32 s0;
    s32 pad[1];
    u16 u0;

    u0 = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    u0 = (u16)(u0 - 0x50);
    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = u0;
    if ((s16)u0 < CAST_SIGN(s16, (s32)s1, 0x88)) {
        if (((Unkstruct_801202A0 *)s1)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFE.s += 1;
            guess_RequestSound(0x892, 0);
        }
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s1)->unk88.u;
    }
    s0 = ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 0) |
         ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, -1);
    s0 |= ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, -2);
    if (s0 != 0) {
        guess_SpawnActor(0x209, 6, s1);
        *(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) |= 0x80000000;
    }
    if (((s32 (*)(s32))func_80182334)(s1) == 0) {
        ((void (*)(s32))func_8012C098)(s1);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_801814D4(s32 *p) {

    extern void (*D_801867A8[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867A8[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80181580
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_GetGameVarByte(s32 arg);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 guess_AllocModelObject(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8018227C(void*, void*);
extern u8 D_8019A248[];

void func_801815A0(s32 arg0) {
    s32 ret;

    if ((guess_GetGameVarByte(0xE1) & 0xFF) >= 8u) {
        ((void (*)(s32))func_8012C098)(arg0);
        return;
    }
    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret == 0) {
        return;
    }
    func_8018227C((void *)arg0, D_8019A248);
    ((Unkstruct_801202A0 *)arg0)->unk88.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u - 0x100;
    func_8012AD50((void *)arg0);
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80182334(s32 a0v);
extern s32 func_80182478(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

#define SHARED_FN func_80181628
#include "../shared/ov/cls_37037f1f36de.h"
#undef SHARED_FN


void func_8018167C(s32 a0)
{
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    s32 s1 = a0;
    s32 s0;
    u16 u0;

    u0 = ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u;
    u0 = (u16)(u0 + 0x50);
    ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = u0;
    if (CAST_SIGN(s16, (s32)s1, 0x88) < (s16)u0) {
        if (((Unkstruct_801202A0 *)s1)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)s1)->unkFE.s += 1;
            guess_RequestSound(0x892, 0);
        }
        ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s1)->unk88.u;
    }
    s0 = ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 0) |
         ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 1);
    s0 |= ((s32 (*)(s32, s32, s32))func_801823B8)(s1, 1, 2);
    if (s0 != 0) {
        guess_SpawnActor(0x209, 7, s1);
        *(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.p + 4) |= 0x80000000;
    }
    if (((s32 (*)(s32))func_80182334)(s1) == 0) {
        ((void (*)(s32))func_8012C098)(s1);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_8018177C(s32 *p) {

    extern void (*D_801867B8[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867B8[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80181828
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_GetGameVarByte(s32 arg);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void *a0, void *a1);
extern s32 D_8019A390;
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_80181848(s32 *a0) {
    if (!((u32)(guess_GetGameVarByte(0xE1) & 0xFF) < 8)) {
        ((void (*)(s32))func_8012C098)((s32)a0);
    } else {
        s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
        CAST_WIDTH(s32, a0, 8) = v0;
        if (v0 != 0) {
            func_8018227C(a0, &D_8019A390);
            ((Unkstruct_801202A0 *)a0)->unk88.u = CAST_SIGN(s16, (s32)a0, 6) + 0x20;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(s16, (s32)a0, 6) + 0x100;
            func_8012AD50(a0);
        }
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80182334(s32 a0v);
extern s32 func_80182478(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

#define SHARED_FN func_801818D4
#include "../shared/ov/cls_9eb60ab81a5f.h"
#undef SHARED_FN


void func_80181928(s32 arg0) {
    s16 temp_v0;
    s16 temp_v1;
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s - 10;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = temp_v0;
    if ((s32)temp_v0 < CAST_SIGN(s16, arg0, 0x88)) {
        temp_v1 = ((Unkstruct_801202A0 *)arg0)->unkFE.s;
        if (temp_v1 == 0) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = temp_v1 + 1;
            guess_RequestSound(0x893, 0);
        }
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)arg0)->unk88.u;
    }
    func_801823B8(arg0, 1, -1);
    func_801823B8(arg0, 1, -2);
    if (!((s32 (*)(s32))func_80182334)(arg0)) {
        ((void (*)(s32))func_8012C098)(arg0);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_801819D8(s32 *p) {

    extern void (*D_801867C8[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867C8[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80181A84
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_GetGameVarByte(s32 arg);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void *a0, void *a1);
extern s32 D_8019A4D8;
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_80181AA4(s32 *a0) {
    if (!((u32)(guess_GetGameVarByte(0xE1) & 0xFF) < 8)) {
        ((void (*)(s32))func_8012C098)((s32)a0);
    } else {
        s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
        CAST_WIDTH(s32, a0, 8) = v0;
        if (v0 != 0) {
            func_8018227C(a0, &D_8019A4D8);
            ((Unkstruct_801202A0 *)a0)->unk88.u = CAST_SIGN(s16, (s32)a0, 6) - 0x20;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = CAST_SIGN(s16, (s32)a0, 6) - 0x100;
            func_8012AD50(a0);
        }
    }
}


extern s32 func_80182334(s32 a0v);
extern s32 func_80182478(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

#define SHARED_FN func_80181B30
#include "../shared/ov/cls_9eb60ab81a5f.h"
#undef SHARED_FN


void func_80181B84(s32 arg0) {
    s16 temp_v0;
    s16 temp_v1;
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s + 10;
    ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = temp_v0;
    if (CAST_SIGN(s16, arg0, 0x88) < (s32)temp_v0) {
        temp_v1 = ((Unkstruct_801202A0 *)arg0)->unkFE.s;
        if (temp_v1 == 0) {
            ((Unkstruct_801202A0 *)arg0)->unkFE.s = temp_v1 + 1;
            guess_RequestSound(0x893, 0);
        }
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.s = ((Unkstruct_801202A0 *)arg0)->unk88.u;
    }
    func_801823B8(arg0, 1, 1);
    func_801823B8(arg0, 1, 2);
    if (!((s32 (*)(s32))func_80182334)(arg0)) {
        ((void (*)(s32))func_8012C098)(arg0);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80181C38(s32 *p) {

    extern void (*D_801867D8[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867D8[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}



extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80181CE4
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_8019B3D0;

void func_80181D04(void *a0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret != 0) {
        func_8018227C(a0, &D_8019B3D0);
        func_8012AD50(a0);
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);

void func_80181D4C(s32 arg0) {
    extern u16 D_80126980[0];
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);

    if (((Unkstruct_801202A0 *)arg0)->blkDC.w[0] - 0xA == D_80126980[0]) {
        guess_RequestSound(0x88E, 0);
    }
    func_801823B8(arg0, 2, 0);
    if (!((s32 (*)(s32))func_80182334)(arg0)) {
        ((void (*)(s32))func_8012C098)(arg0);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80181DBC(s32 *p) {

    extern void (*D_801867E4[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867E4[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80181E68
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


void func_80181E88(void *a0) {
    extern s32 guess_AllocModelObject(void);
    extern void func_8018227C(void *, void *);
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
    extern s32 D_8019BA68;
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret != 0) {
        func_8018227C(a0, &D_8019BA68);
        func_8012AD50(a0);
    }
}


void func_80181ED0(s32 arg0) {
    extern u16 D_80126980[0];
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
    extern s32 func_801823B8(void *a0, s32 a1, void *a2);

    if (((Unkstruct_801202A0 *)arg0)->blkDC.w[0] - 0xA == D_80126980[0]) {
        guess_RequestSound(0x88E, 0);
    }
    func_801823B8(arg0, 3, 0);
    if (!((s32 (*)(s32))func_80182334)(arg0)) {
        ((void (*)(s32))func_8012C098)(arg0);
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_80181F40(s32 *p) {

    extern void (*D_801867F0[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867F0[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80181FEC
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_8019C798[];

void func_8018200C(s32 arg0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = ret;
    if (ret != 0) {
        ((void (*)(s32, u8 *))func_8018227C)(arg0, D_8019C798);
        func_8012AD50((void *)arg0);
    }
}




void func_80182054(void *a0) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    Unkstruct_80126948 *wp = guess_g_ActiveCamera;

    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
    } else {
        if (*(s32 *)((s32)a0 + 0xDC) - 0xA == wp->unk38.u) {
            guess_RequestSound(0x88E, 0);
        }
    }
}



extern s32 func_80013328(s32 a0, s32 a1);

void func_801820C0(s32 *p) {

    extern void (*D_801867FC[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 *q;

    q = &guess_g_PlayerActor;
    D_801867FC[((Unkstruct_801202A0 *)p)->unk2.u]();
    if (p[8] != 0) {
        if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
            *(s32 *)(p[8] + 4) |= 0x80000000;
        } else {
            *(s32 *)(p[8] + 4) &= 0x7FFFFFFF;
        }
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8018216C
#include "../shared/ov/cls_49607c720b12.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void func_8018227C(void*, void*);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_8019C8B8;

void func_8018218C(void *a0) {
    s32 ret;

    ret = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret != 0) {
        func_8018227C(a0, &D_8019C8B8);
        func_8012AD50(a0);
    }
}


void func_801821D4(void *a0) {
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_80182334(s32 a0v);
    extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

    Unkstruct_80126948 *wp = guess_g_ActiveCamera;

    if (((s32 (*)(s32))func_80182334)((s32)a0) == 0) {
        ((void (*)(s32))func_8012C098)((s32)a0);
    } else {
        if (*(s32 *)((s32)a0 + 0xDC) - 0xA == wp->unk38.u) {
            guess_RequestSound(0x88E, 0);
        }
    }
}


extern void func_8018227C(void *a0, void *a1);

void func_80182240(void *a0, void *a1) {
    s32 *s0 = CAST_SIGN(s32 *, (s32)a0, 0x20);

    func_8018227C(a0, a1);
    CAST_WIDTH(s32, (s32)s0, 4) |= 0x40;
}


extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8018227C(void *a0, void *a1) {
    s32 v0;
    u16 *v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v1 = CAST_SIGN(u16 *, (s32)a0, 0xCC);
    KR_AS(void, guess_InitModelObject)(v0);
    CAST_WIDTH(s32, v0, 0x80) = (s32)a0 + 0xCC;
    ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u |= 0x80;
    CAST_WIDTH(s16, (s32)a0, 0xCC) = -0x50;
    *(s16 *)((s32)a0 + 0xCE) = -0x50;
    CAST_WIDTH(s16, (s32)a0, 0xD0) = 0;
    *(s16 *)((s32)a0 + 0xD2) = -2;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v1[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v1[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v1[2];
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk10.u = v1[3];
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u = v1[4];
    CAST_WIDTH(u16, v0, 0x14) = v1[5];
}


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

/* Fleet canon declares this `(void)`; the incoming pointer is read off $a0 (§42/§73).
 * The entry `addu $a1,$a0,$zero` is the RC-12 `+ zr` opaque copy (§249 point 3) with
 * BOTH ends pinned (the §249 addendum: an unopposed destination-only pin lets
 * copy-preference drag the source onto the same register).
 * The else-arm re-load of 0xD0 is a genuine second `lh`: cse's memory table reaches
 * into the not-taken arm, so a plain re-read there is folded onto the entry load —
 * the zero-byte `"memory"` clobber invalidates it without volatile's lhu+sll/sra cost.
 * `cpy = d0 + zr` is the same §249 opaque copy that keeps the load in $a0 and the
 * `addiu` operand in $v1 (the func_801AB54C `lh`->copy->cmp-on-load->add-on-copy shape).
 * frame_pad brings the frame from 8 to the target's 0x10 (func_801AB54C's trick).
 */
s32 func_80182334(s32 a0v)
{
    s32 a1;
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
    u8 *a2 = ((u8 *)guess_g_MainCamera);
    s16 v0;
    s16 v1;
    s32 d0;
    s32 cpy;
    s32 result;
    s32 frame_pad[2];

    a1 = a0v + zr;

    if (*(s16 *)(a1 + 0xD0) < 0x28) {
        v0 = *(s16 *)(a1 + 0xD0) + 8;
    } else {
        __asm__ __volatile__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B tus7) wall:cse-copy-merge
        v1 = *(s16 *)(a1 + 0xCE) + 2;
        d0 = *(s16 *)(a1 + 0xD0);
        cpy = d0 + zr;
        *(s16 *)(a1 + 0xCE) = v1;
        *(s16 *)(a1 + 0xCC) = v1;
        if (v1 <= d0) {
            goto skip;
        }
        v0 = cpy + 2;
    }
    *(s16 *)(a1 + 0xD0) = v0;
skip:
    (void)&frame_pad;
    result = *(s32 *)(a1 + 0xDC) - ((Unkstruct_80126948 *)a2)->unk38.u;
    if (result < 1) {
        result = 0;
    }
    return result;
}


extern s32 func_8012E544(s32 arg0);
extern void func_8013C9C4(void *a0);
extern void (*D_80186808)(void);
extern s32 D_801A12E4;

s32 func_801823B8(void *a0, s32 a1, void *a2) {
    s16 *buf = (s16 *)func_8012E544(0x204);
    s32 ok;
    if (buf == NULL) {
        return 0;
    }
    if (*(s16 *)((u8 *)a0 + 0xFC) != 0) {
        return 0;
    }
    if (D_801A12E4 != (s32)a2) {
        return 0;
    }
    {
        s32 d = *(s16 *)((u8 *)a0 + 0xE) - CAST_SIGN(s16, (u8 *)buf, 0xE);
        if (d >= 0) {
            ok = d < 0x30;
        } else {
            ok = CAST_SIGN(s16, (u8 *)buf, 0xE) - *(s16 *)((u8 *)a0 + 0xE) < 0x30;
        }
    }
    if (!ok) {
        return 0;
    }
    ((Unkstruct_801202A0 *)buf)->unkFE.s = 1;
    ((Unkstruct_801202A0 *)buf)->extD.kSC05_008_801823B8.unk100 = (s16)a1;
    func_8013C9C4(&D_80186808);
    *(s16 *)((u8 *)a0 + 0xFC) = 1;
    return 1;
}


extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    s32 func_80182478(void) {
        return guess_g_ActiveCamera->unk38.u;
    }


extern s32 func_80013328(s32 a0, s32 a1);

void func_80182490(s32 *p) {

    extern void (*D_80186820[])(void);
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern void func_801292C8(Unkstruct_8011DB30 *a0);
    s32 *q;

    q = &guess_g_PlayerActor;
    D_80186820[CAST_SIGN(u16, (s32)p, 0x2)]();
    if (p != 0) {
        if (*(u16 *)((Unkstruct_8011DB30 *)p)->unk30.val.s == 0) {
            func_801292C8(p);
        } else {
            s32 *r = CAST_SIGN(s32 *, (s32)p, 0x20);
            if (r != 0) {
                if (func_80013328((s32)p + 4, (s32)(q + 1)) >= 0xA01) {
                    CAST_MISALIGNED(s32, r, 1) |= 0x80000000;
                } else {
                    CAST_MISALIGNED(s32, r, 1) &= 0x7FFFFFFF;
                }
            }
        }
    }
}


void func_80182560(s32 param_1)
{
    extern u32 D_801A1108[];
    extern u32 D_801A110C;
    extern s32 D_80186828[][2];
    extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
    extern void guess_BuildCircle12Points(void *a0, u16 a1);
    extern void func_80182654(s32 a0);

    s32 *s0;
    u32 *s1;
    s32 *s2;

    s32 t;

    s0 = (s32 *)param_1;
    s1 = D_801A1108;
    s2 = *(s32 **)((s32)s0 + 0x20);

    guess_InitObjectKind6((s32)s2, (void *)s1);
    CAST_WIDTH(u32, (s32)s2, 4) |= 0x50000000;
    guess_BuildCircle12Points((void *)s1, 0x80);
    *s1 = 0x1820;
    ((Unkstruct_800B5BD8 *)s2)->head.unk10.w.unk12.u = CAST_NONSTRUCT(u16, *(s32 *)((*(s32 *)((s32)s0 + 0x30)) + 0x20), 0x12);
    {
        s32 *tbl = &D_80186828[*(s16 *)((s32)s0 + 0x2C)];
        D_801A110C = 0;
        *(s32 *)((s32)s0 + 0x10) = (s32)tbl;
    }
    func_80182654((s32)s0);
    {
        s16 x;
        s32 diff = 8;
        x = *(s16 *)((s32)s0 + 0x2E);
        diff -= x;
        t = diff << 9;
        x = 0;
    }
    {
        s32 x2 = *(s16 *)((s32)s0 + 0x2E);
        *(u16 *)((s32)s0 + 0xE) += (x2 << 6);
    }
    ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk1A.u = t;
    ((Unkstruct_800B5BD8 *)s2)->head.unk18.w.unk18.u = t;
    {
        u16 w = *(u16 *)((s32)s0 + 2);
        w++;
        *(u16 *)((s32)s0 + 2) = w;
        return;
    }
}


void func_8018264C(void) {
}

extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void func_80015954(SVECTOR *a0, s32 a1);

void func_80182654(s32 param_1)
{
    s32 buf[2]; /* sp+0x10 : guess_RotTransSVWithObjMatrix out, func_80015954 in */

    guess_RotTransSVWithObjMatrix(*(s32 *)(param_1 + 0x30), *(s32 *)(param_1 + 0x10), (s32)&buf[0]);
    func_80015954((s32)&buf[0], param_1 + 4);
}


extern u8 *func_801291C0(void);
extern s32 func_8001D074(s32 a0, s32 a1);
extern void func_8001CF00(Unkstruct_800B5BD8 *a0);
extern void *func_8001CFDC(s32 a0, s32 a1);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_80182694(s32 a0, s32 a1) {
    s32 s0;
    s32 s1;
    s32 s2;
    s32 v0;
    s2 = a0;
    s1 = a1;
    s0 = (s32)((s32 (*)(void))func_801291C0)();
    if (s0 == 0) goto L8273C;
    if (s1 < 0) goto L82734;
    if (s1 < 2) {
        ((Unkstruct_8011DB30 *)s0)->unk20.val = v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
        if (v0 == 0) goto L82734;
        func_8001CF00(v0);
        a0 = s2;
        goto L82718;
    }
    if (s1 >= 4) goto L82734;
    ((Unkstruct_8011DB30 *)s0)->unk20.val = v0 = ((s32 (*)(s32, s32))func_8001CFDC)(0x86, 0xC0);
    if (v0 == 0) goto L82734;
    func_8001C2C4(v0);
    a0 = s2;
L82718:
    CAST_WIDTH(s32, s0, 0x2C) = s1;
    ((Unkstruct_8011DB30 *)s0)->unk0 = 0x5A;
    func_80015954(a0, s0 + 4);
    goto L8273C;
L82734:
    func_801292C8((void *)s0);
L8273C:
    return;
}



extern void (*D_80186838[])(void);

void func_80182758(void *a0) {
    D_80186838[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern s32 rand(void);
extern u8 D_800D387C[];
extern u8 D_800D3888[];
extern s32 D_8019BEF8;
extern s32 D_8019BCF8;
extern s32 D_8019C188;
extern s32 D_8019C388;

void func_80182794(s32 param_1, s32 param_2) {
    s32 obj;
    s32 t;

    obj = *(s32 *)(param_1 + 0x20);
    switch (*(s32 *)(param_1 + 0x2C)) {
    case 0:
    case 1:
        func_8001CC3C(obj, (s32)D_800D387C, 0, 0);
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk27.u = 0x9C;
        CAST_WIDTH(s32, obj, 4) |= 0x50000000;
        t = (rand() & 3) << 12;
        /* cookbook §205 / §167-13-ADDENDUM: the CHAINED store is a scheduling
         * dial -- it keeps the `andi/sll` at the top of the block instead of
         * letting the birthing boost sink it next to its consumer. */
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = t;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk24.u = 0x40;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk25.u = 0x30;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk26 = 0x30;
        guess_StartPairSequence(obj, param_1 + 0x24, (s32)D_800D3888);
        guess_StepPairSequence(obj, (s32 *)(param_1 + 0x24));
        *(s16 *)(param_1 + 2) = 1;
        break;
    case 2:
        if (param_2 & 1) {
            guess_InitModelObject(obj, &D_8019BCF8);
        } else {
            guess_InitModelObject(obj, &D_8019BEF8);
        }
        *(s16 *)(param_1 + 2) = 2;
        break;
    case 3:
        if (param_2 & 1) {
            guess_InitModelObject(obj, &D_8019C188);
        } else {
            guess_InitModelObject(obj, &D_8019C388);
        }
        *(s16 *)(param_1 + 2) = 2;
        break;
    }
    *(s32 *)(param_1 + 0x1C) = 0x10;
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_801828E0(s32 param_1) {
    s32 v0;

    guess_StepPairSequence(((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32 *)(param_1 + 0x24));
    v0 = ((Unkstruct_8011DB30 *)param_1)->unk1C.s - 1;
    ((Unkstruct_8011DB30 *)param_1)->unk1C.s = v0;
    if (v0 == -1) {
        func_801292C8((void *)param_1);
    }
}


extern void func_801292C8(Unkstruct_8011DB30 *a0);
void func_8018292C(void *a0) {
    s32 v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s - 1;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = v0;
    if (v0 == -1) {
        func_801292C8(a0);
    }
}


extern s32 func_80182960(void);

s32 func_80182960(void) {
    return 0x43;
}




