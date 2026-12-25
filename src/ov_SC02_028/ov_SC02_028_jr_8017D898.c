#include "common.h"
#include "../shared/engine_prelude.h"


   /* 12-byte sub-table record (stride 0xC) */
 /* 0x20 bytes */
                /* 4 + 16*12 = 0xC4 stride */
                 /* 0x08 */
     /* 0x20 */
typedef void (*Handler)(struct Entry_8016E95C *);
      /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
         /* 16-byte stride array element */
extern void func_801458E0(void);
extern s32 D_800AE6AC;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s16 D_800B9A0A;
extern u8 D_80078E50;
extern void func_800D185C(Blob36 *a0);
extern void func_801458E8(void);
extern s32 guess_GetStoryProgress(void);
extern void func_80145B24(void);
extern u8 D_8018D97C;
extern u8 D_8018D8EC;
extern u8 D_8018D8C8;
extern u8 D_8018D8A4;
extern u8 D_8018D958;
extern u8 D_8018D934;
extern u8 D_8018D910;
extern u8 D_8018D880;
extern void func_80145934(void);
extern u8 D_8018DA0C;
extern u8 D_8018D9E8;
extern u8 D_8018D9C4;
extern u8 D_8018D9A0;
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
extern unsigned char D_8018CE04[];
extern unsigned char D_8018CE34[];
extern unsigned char D_8018CE84[];
extern unsigned char D_8018CEB4[];
extern unsigned char D_8018CEE4[];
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
extern void (*D_8018CF34[])(void *);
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
extern s32 D_8018CFFC[];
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
extern u8 D_8018D084[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8018D08C;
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
extern int D_801D1C88;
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
extern s32 D_801D1C8C;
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
extern s32 D_8018D0BC;
extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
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
extern void (*D_8018D164[])(void);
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
extern void (*D_8018D188[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018D178;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018D19C[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018D1A8[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018D1B8[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018D1D0[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018D1C0;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_8018D1E4[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018D200[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018D1F0;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018D214[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018D228[])(void);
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
extern s32 D_8018D23C;
extern void (*D_8018D264[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018D244;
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
extern int (*D_8018D2B0[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_8018D2B4[])(void);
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
extern unsigned short D_8018D718[];
extern void func_80156A1C(s32 param_1, s32 param_2);
extern s32 D_801150E0[];
extern void func_80156A88(s32 a0, Rec14_80156044 *a1);
extern void func_80156B74(Unkstruct_80126B58 *param_1, u32 param_2, u8 *param_3);
extern void func_80156ECC(int param_1, int param_2, SVECTOR *param_3, SVECTOR *param_4, SVECTOR *param_5);
extern void func_80156FA8(SVECTOR *param_1, s16 *param_2, s16 *param_3);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80135004(s32 a0, Unkstruct_801343C4 *a1, SVECTOR *a2);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern u32 func_801571C4(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801575E4(Unkstruct_80126B58 *a0);
extern void func_801574DC(s32 *a0);
extern void func_80157544(void *a0);
extern void (*D_8018D728[])(void);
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
extern int D_801D1CC0;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018D750[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018D730;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_8018D740;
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
extern void (*D_8018D790[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018D798[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8018D764;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8018D7A4[])(void);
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
extern u8 D_8018D774;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801D1CC8;
extern s32 D_801D1CD4;
extern s32 D_801D1CD8;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018D7E0[])(s32 *);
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
extern s32 D_8018D7B4[];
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
extern s32 D_801D1CD0;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_8018DA30[])(void);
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
extern char D_8018D850[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_8018DAD4[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018DC28[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018DA44;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_8018DC30[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_8018DA54;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_8018DA74;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018DC38[])(void);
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
extern void (*D_8018DC60[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8018DC6C[])(void);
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
extern void (*D_8018DAE0[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_8018DD10;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018CDF4[];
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
extern unsigned char D_8018DD24[];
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
extern s8 D_8018DD60[];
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
extern u16 D_8018DDA8;
extern u16 D_8018DDAA;
extern u16 D_8018DDAC;
extern s32 D_8018DDB0;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018DDB8;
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
extern int D_8018DAC4;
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
extern unsigned int D_8018DE3C[];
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
extern void func_80160EA4(void *a0);
extern void func_80160E70(s32 *a0);
extern void (*D_8018DEEC[])(void);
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
extern u16 D_8018DF1C[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018DF80;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801D1CE0[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018DFA4[])(void);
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
extern int D_801D1D38[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018DFEC[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018DFDC;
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
extern char D_801D154C[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018DFF4[])(void);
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
extern void (*D_8018E048[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018E010;
extern s16 D_8018E044;
extern s16 D_8018E042;
extern s16 D_8018E040;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018E054[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801D1D98;
extern u8 D_801D1D99;
extern u8 D_801D1D9A;
extern u8 D_801D1D9B;
extern u8 D_801D1D9C;
extern u8 D_801D1D9D;
extern u8 D_801D1D9E;
extern u8 D_801D1D9F;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018E064[])(void);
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
extern s32 D_801D1DD8;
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
extern void (*D_8018E0A8[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018E124[];
extern s32 D_8018E144[];
extern u8 D_8018E1C0[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018E1E0[];
extern u8 D_8018E200[];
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
extern void (*D_8018E29C[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018E318[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801D155C;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018E324[])(void);
extern void func_80166018(Unkstruct_80126B58 *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018E32C[])(void);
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
extern void (*D_8018E3F4[])(void);
extern void func_80166618(void *a0);
extern void (*D_8018E404[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018E414[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018E420[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018E380[];
extern u8   D_8018E394[];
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
extern void (*D_8018E438[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018E440[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018E448[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018E450[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018E458[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018E460[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018E468[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8018E51C[])(void);
extern void func_80169B80(Unkstruct_80126B58 *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018E524[])(void);
extern void func_80169F00(void *a0);
extern char D_8018E4D4[];
extern char D_8018E494[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8018E55C[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018E568[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018E5B0[])(void);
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
extern void (*D_8018E62C[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801D20F8;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018E620[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018E664[];
extern unsigned short D_8018E66C[];
extern unsigned short D_8018E674[];
extern unsigned char D_801D2100[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801D20F8;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8018E67C[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801D2234;
extern M2C_UNK D_801D2238;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801D21C0;
extern void (*D_8018E6AC[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801D223C[];
extern u8 D_801D2244[];
extern u8 D_801D21F4[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018E6B4[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018E6D0[])(void);
extern void func_8016D19C(Unkstruct_80126B58 *a0);
extern void (*D_8018E6D8[])(void);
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
extern void (*D_8018E740[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018E6E4;
extern u8 D_8018E6F0;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018E774[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8018E77C[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018E7D0[])(void);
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
extern u16 D_8018E804[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018E7F4[];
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
extern s32 D_8018E820;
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
extern void (*D_8018E898[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018E8A0[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018E8A8[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018E8B0[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018E8B8[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018E8C0[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_8018E8CC[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018E8D8[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018E8E4[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018E8F4[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018E904[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_8018E90C[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018E914[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_8018E91C[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018E924[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8018E92C[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018E934[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8018E93C[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018E944[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8018E94C[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018E954[])(void);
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
extern void (*D_8018E95C[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018E964[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8018E96C[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018E974[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8018E97C[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018E984[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8018E98C[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018E994[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8018E99C[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018E9A4[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8018E9AC[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018E9B4[])(void);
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
extern void (*D_8018E9F8[])(void);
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
extern M2C_UNK D_8018E9BC;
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
extern void (*D_8018EA28[])(void);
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
extern void (*D_8018EA64[])(void);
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
extern s32 D_80126950;
extern void guess_SetMainCameraDefaults(void);
extern s32 func_801749C8(Unkstruct_80126948 *param_1);
extern s32 func_801749A8(s32 a0);
extern void func_80174BBC(Unkstruct_80126948 *a0);
extern void func_8012A0E0(void);
extern void func_80174BF4(void *a0);
extern void (*D_8018EABC[])();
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
extern void (*D_8018EACC[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018EAD4[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_8018EC3C[])();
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
extern void (*D_8018EC48[])();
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
extern M2C_UNK D_801D17A4;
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
extern s16 D_801D35C8;
extern int func_80178970(void);
extern void func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801D2978;
extern short D_801D363C;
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
extern s32 D_801D2DA4;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801D2DCC;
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
extern s16 D_801D2D88;
extern s32 func_8017A3B0(void);
extern short D_801D2DC4;
extern short D_801D2DC0;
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
extern s16 D_801D2D8C;
extern u16 D_801D2E0C;
extern u16 D_801D2E0E;
extern u16 D_801D2E10;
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
extern s16 D_801D2E04;
extern s16 D_801D2E06;
extern s16 D_801D2E08;
extern s16 D_801D2DFC;
extern s16 D_801D2DFE;
extern s16 D_801D2E00;
extern void func_8017B7A8(void *arg0);
extern s16 D_801D2E1C;
extern s16 D_801D2E1E;
extern s16 D_801D2E20;
extern s16 D_801D2E24;
extern s16 D_801D2E26;
extern s16 D_801D2E28;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801D2E14;
extern short D_801D2E16;
extern short D_801D2E18;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801D2DAC;
extern SV4 D_801D2DB4;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801D2DD4[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801D2DD0)(void);
extern void func_8017BD50(int param_1);
extern void (*D_8018EE24[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_8018EF40[])(void);
extern void func_8017C8B8(void *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8017CC60(void);
extern void (*D_8018EF98[])(void);
extern void func_8017CD10(void *a0);
extern void (*D_8018EFAC[])(void);
extern void func_8017D33C(void *a0);
extern void (*D_8018EFC0[])(void);
extern void func_8017D5DC(void *a0);

/* func_8017D898 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
 * Outer loop: per-part bbox -> RTPT/RTPS projection -> g.otz + screen cull.
 * Inner loop: per-prim RTPT -> g.flag/nclip/g.opz cull -> switch(code&7):
 *   4,5=POLY_F3 / 6,7=POLY_FT3 / 0,1=POLY_F4 / 2,3=POLY_FT4 -> OT insert.
 * GTE ops are verbatim PsyQ inline_c.h macro bodies (rtps/rtpt/nclip spelled via
 * the project gas macros from include/gte_macros.inc, pulled in by common.h).*
 * CLOSED 2026-07-13 (Phase 26 session 8, Fable5 Max): match_one MATCH 952/952, PIN-FREE.
 * The close=2 residual (two transposed preheader addius) was a global.c allocno-priority TIE:
 *   pseudo 228 = &g.sz1 (sp+0xD0): refs 13, live_length 783 -> pri int(3*13*10000/783) = 498
 *   pseudo 230 = &g.sz2 (sp+0xD4): refs 13, live_length 782 -> pri int(3*13*10000/782) = 498
 * Tie -> creation-order tie-break -> sz1 allocated first (t8) = swapped. The shipped workaround
 * permuted the stsz3 operand list (creation sz0,sz2,sz1) which fixed allocation but transposed
 * the preheader emission (close=2). TRUE FIX: natural operand order restored (emission correct)
 * + ONE zero-byte `__asm__ volatile ("")` inside the common live range (between two existing GTE
 * volatile asms, so no new cse/sched barrier) -> L 784/783 -> pri 497 vs 498 -> the tie SPLITS
 * toward the shorter-lived allocno (sz2) -> sz2 first -> t8. All 10 grants cascade. The slider
 * emits nothing (#APP/#NO_APP only); the tie can ONLY split toward the target's allocation
 * because the later-defined pseudo always has the shorter range. Cookbook §47.
 */
















#include "../shared/ov/func_8017D898__t67f11bf2.h"


extern u8 D_8018F494[];
extern u8 D_8018F570[];
extern u8 *D_801274C8;
extern void *D_801274CC;
extern s32 D_8012704C;
extern s32 func_8017FB44(s32 param_1);

#define SHARED_FN func_8017E778
#include "../shared/ov/cls_75b9026f3eaa.h"
#undef SHARED_FN


extern s32 func_8017FB44(s32 param_1);

#define SHARED_FN func_8017E7C4
#include "../shared/ov/cls_75b9026f3eaa.h"
#undef SHARED_FN



extern int func_8017FB44(int param_1);

void func_8017E810(void)
{

    extern u8 D_8018F584[];
    extern u8 D_8018F624[];
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018F584;
    D_801274CC = D_8018F624;
    func_8017FB44(1);
}


extern u8 D_8018F638[];
extern u8 D_8018F7A0[];
extern u8 *D_801274C8;
extern void *D_801274CC;
extern s32 func_8017FB44(s32 param_1);
extern s32 *D_801151D8;

void func_8017E850(void) {
    D_801274C8 = D_8018F638;
    D_801274CC = D_8018F7A0;
    func_8017FB44(2);
    D_801151D8 = 1;
}



extern int func_8017FB44(int param_1);

void func_8017E89C(void)
{

    extern u8 D_8018F7B4[];
    extern u8 D_8018F854[];
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018F7B4;
    D_801274CC = D_8018F854;
    func_8017FB44(3);
}



extern int func_8017FB44(int param_1);

void func_8017E8DC(void)
{

    extern u8 D_8018F868[];
    extern u8 D_8018F91C[];
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = D_8018F868;
    D_801274CC = D_8018F91C;
    func_8017FB44(4);
}


void func_8017E91C(void)
{

    extern u8 D_8018F930[];
    extern u8 D_8018F9BC[];
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    extern s32 D_8012704C;
    D_801274C8 = D_8018F930;
    D_801274CC = D_8018F9BC;
    func_8017FB44(5);
    D_8012704C = 2;
}



extern void (*D_8018F1A4[])(void);

void func_8017E968(void *a0) {
    D_8018F1A4[((Dst *)a0)->unk15]();
}




extern void func_8017EEDC(void);
extern void func_800167B8(s32 a0);

s32 func_8017E9A4(s32 a0) {
    func_8017EEDC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017E9E8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_8018F1AC[])(void);

void func_8017EA0C(void *a0) {
    D_8018F1AC[((Dst *)a0)->unk15]();
}




extern void func_8017EF04(void);

s32 func_8017EA48(s32 a0) {
    func_8017EF04();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}


extern s32 func_8017FB74(void);
extern void func_8001BFD0(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

s32 func_8017EA88(a0)
void *a0;
{
    s32 cnt;
    s32 sentinel = -1;
    cnt = ((Unkstruct_8017EA88_4 *)a0)->unk28;
    cnt -= 1;
    ((Unkstruct_8017EA88_4 *)a0)->unk28 = cnt;
    if (cnt == sentinel) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        if (func_8017FB74() != 0) {
            func_800D0C48(1);
        }
        func_800D1E28();
        ((Unkstruct_8017EA88_4 *)a0)->unk15 += 1;
    }
    return 0;
}


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017EB14
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_8018F1B8[])(void);

void func_8017EB34(void *a0) {
    D_8018F1B8[((Dst *)a0)->unk15]();
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017EB70
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN



extern void (*D_8018F1C4[])(void);

void func_8017EBEC(void *a0) {
    D_8018F1C4[((Dst *)a0)->unk15]();
}




extern void func_8017EF2C(void);

s32 func_8017EC28(s32 a0) {
    func_8017EF2C();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}


#define SHARED_FN func_8017EC68
#include "../shared/ov/cls_f9ad7aa5085b.h"
#undef SHARED_FN



extern void (*D_8018F1D0[])(void);

void func_8017ED00(void *a0) {
    D_8018F1D0[((Dst *)a0)->unk15]();
}


















extern void func_8017F02C(void);
s32 func_8017ED3C(s32 arg0)
{
  s32 temp_v0;
 do { func_8017F02C(); temp_v0 = (*((u8 *) (arg0 + 0x15))) + 1; *((u8 *) (arg0 + 0x15)) = temp_v0; } while (temp_v0 = 0);
  return temp_v0;
}

#define SHARED_FN func_8017ED78
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN


extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017ED80
#include "../shared/ov/cls_30e9e720d3d3.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017EDE8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_8018F1E0[])(void);

void func_8017EE08(void *a0) {
    D_8018F1E0[((Dst *)a0)->unk15]();
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);
extern s32 func_8017FB74(void);

#define SHARED_FN func_8017EE44
#include "../shared/ov/cls_f9ad7aa5085b.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern M2C_UNK D_8018F1EC;

void func_8017EEDC(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F1EC, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern M2C_UNK D_8018F1F0;

void func_8017EF04(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018F1F0, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017EF2C(void) {

    extern s32 D_8018F1F4(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018F1F4, 0x1000000);
}



extern void (*D_8018F204[])(void);

void func_8017EF54(void *a0) {
    D_8018F204[((Unkstruct_80126B58 *)a0)->unk216]();
}


extern void func_8017EFD8(void *a0);

void func_8017EF90(void *a0) {
    func_80171990((u8 *)a0);
    guess_SpawnSmallObjectAtOrigin(0x19, (s32)a0, 0x06900691, 0);
    func_8017EFD8(a0);
}


extern Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1);
extern u8 guess_g_EventSubStep; // Names ledger: config/names.tsv guess_g_EventSubStep
extern void func_80171928(Unkstruct_80126B58 *a0);

#define SHARED_FN func_8017EFD8
#include "../shared/ov/cls_52eb9cc0e478.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017F02C(void) {

    extern s32 D_8018F1FC(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018F1FC, 0x1000000);
}


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC02_028/nonmatchings/ov_SC02_028_jr_8017D898/func_8017F054.s. */
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017F3E4(void*);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F054(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x1F4;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x40;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017F3E4, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017F3E4)(&guess_g_MainCamera);
}



extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017F3E4(void *a0);

void func_8017F0F0(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}


/* A-prop sibling of func_8017F054 / func_8017F0F0 in this TU (same skeleton,
 * different per-overlay constants + guess_SetMainCameraHandler's second arg). Symbol
 * surface taken from asm/ov_SC02_028/nonmatchings/ov_SC02_028_jr_8017D898/func_8017F188.s. */
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017F3E4(void *a0);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F188(void) {
    D_80126954 = 0x12C;
    D_8012695C = 0x2BC;
    guess_g_MainCameraPitchTarget = 0x71;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x70;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}


extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017F3E4(void *a0);

void func_8017F220(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x117;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 3);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}


extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017F3E4(void *a0);

void func_8017F2B4(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xA6;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 4);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}


extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017F3E4(void *a0);

void func_8017F34C(void) {

    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x35;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x73;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F3E4, 5);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F3E4(((u8 *)guess_g_MainCamera));
}



extern void (*D_8018F20C[])(void);

void func_8017F3E4(void *a0) {
    D_8018F20C[((Unkstruct_80126948 *)a0)->unk4]();
}




void func_8017F420(s32 param_1) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_8018F224[];
    extern Blk8_80126940_8017D6D0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0 sp10;
    u8 t;
    s16 k;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)param_1)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)param_1)->unk5 = t;
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = D_8018F224[t];
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vx < 0x280) {
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = 0x1F4;
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0x71;
        ((Unkstruct_80126948 *)param_1)->unk22.s = 0x600;
        ((Unkstruct_80126948 *)param_1)->unk30 = -0x40;
        ((Unkstruct_80126948 *)param_1)->unk2E = 0;
    } else {
        ((Unkstruct_80126948 *)param_1)->unk14.v0.unk14 = 0x2EE;
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0x71;
        ((Unkstruct_80126948 *)param_1)->unk22.s = 0x800;
        ((Unkstruct_80126948 *)param_1)->unk30 = -0x90;
        ((Unkstruct_80126948 *)param_1)->unk2E = 0x380 - (u16)sp10.vx;
    }
    ((Unkstruct_80126948 *)param_1)->unk28 = func_80012F74((s32)((Unkstruct_80126948 *)param_1)->unk28, (s32)((Unkstruct_80126948 *)param_1)->unk2E, 4, 1);
    k = 0x1000;
    if (sp10.vz < k) {
        sp10.vz = k;
    }
    func_8017F9AC(param_1, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void func_8017F9AC(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017F558(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_8018F228[];
    extern Blk8_80126940_8017D6D0_8017F558 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F558 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F228[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x380;
    sp10.vz = 0x1320;
    func_8017F9AC(a0, &sp10.vx);
}


extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_8017F9AC(Unkstruct_80126948 *param_1, s16 *param_2);


void func_8017F608(void *arg0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_8018F22C[];
    extern Blk8_80126940_8017F608 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017F608 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)arg0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)arg0)->unk5 = t;
    }

    sp10 = guess_g_CameraFollowPos;

    if (sp10.vx < 0x700) {
        s16 clampval = 0x600;
        if (sp10.vx < clampval) {
            sp10.vx = clampval;
        }
        t = ((Unkstruct_80126948 *)arg0)->unk5;
        ((Unkstruct_80126948 *)arg0)->unk2E = 0;
        ((Unkstruct_80126948 *)arg0)->unk14.v0.unk14 = D_8018F22C[t];
    } else {
        if (sp10.vz < 0x1200) {
            s16 thresh = 0x800;
            if (sp10.vx < thresh) {
                ((Unkstruct_80126948 *)arg0)->unk2E = thresh - sp10.vx;
            } else {
                ((Unkstruct_80126948 *)arg0)->unk2E = 0;
            }
        } else {
            s16 thresh = 0x7C0;
            if (sp10.vx < thresh) {
                ((Unkstruct_80126948 *)arg0)->unk2E = thresh - sp10.vx;
            } else {
                ((Unkstruct_80126948 *)arg0)->unk2E = 0;
            }
        }

        if (sp10.vz < 0x1040) {
            t = ((Unkstruct_80126948 *)arg0)->unk5;
            ((Unkstruct_80126948 *)arg0)->unk14.v0.unk14 = D_8018F22C[t];
        } else {
            ((Unkstruct_80126948 *)arg0)->unk14.v0.unk14 = 0x12C;
        }
    }

    ((Unkstruct_80126948 *)arg0)->unk28 = func_80012F74((s32)((Unkstruct_80126948 *)arg0)->unk28, (s32)((Unkstruct_80126948 *)arg0)->unk2E, 4, 1);

    {
        s16 thresh = 0x940;
        if (thresh < sp10.vx) {
            sp10.vx = thresh;
        }
    }
    {
        s16 thresh = -0x880;
        if (thresh < sp10.vy) {
            sp10.vy = thresh;
        }
    }

    func_8017F9AC((s32)arg0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void func_8017F9AC(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017F794(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_8018F230[];
    extern Blk8_80126940_8017D6D0_8017F794 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F794 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F230[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x880;
    sp10.vz = 0x980;
    func_8017F9AC(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void func_8017F9AC(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017F844(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_8018F234[];
    extern Blk8_80126940_8017D6D0_8017F844 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0_8017F844 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F234[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x880;
    sp10.vz = 0xC40;
    func_8017F9AC(a0, &sp10.vx);
}




void func_8017F8F4(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_8018F238[];
    extern Blk8_80126940_8017D6D0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017D6D0 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_8018F238[t];
    }
    sp10 = guess_g_CameraFollowPos;
    sp10.vx = 0x880;
    sp10.vy = -0xAC2;
    sp10.vz = 0xA00;
    func_8017F9AC(a0, &sp10.vx);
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

#define SHARED_FN func_8017F9AC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN



extern void func_8013B7F4(void *a0, int a1);

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC02_028 objdump */
int func_8017FB44(int param_1)
{

    extern unsigned char D_8018F27C[];
    int iVar1;
    iVar1 = *(int *)(D_8018F27C + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}


extern s32 resLoad_lastId;
    s32 func_8017FB74(void) {
        return (u32)(resLoad_lastId ^ 0x39) != 0;
    }



extern s32 resLoad_lastId;
extern void guess_RequestSound(s32 arg0, s32 arg1);

#define SHARED_FN func_8017FB8C
#include "../shared/ov/cls_5c7004fcb541.h"
#undef SHARED_FN


extern void func_8017FD30(void);
    void func_8017FBBC(void) {
        func_8017FD30();
    }


#include "common.h"

extern s32 D_801D30C0;
extern s32 D_801D30C4;
extern s32 D_801D30C8;
extern s32 D_801D30CC;
/* §183 reconciled with sibling draft func_8017FD30, which landed in this same TU
 * spelling this symbol `u16 []`.  u16 costs this function a byte (the array type
 * feeds gcc's alias set, which reorders the block), s16 is byte-free for BOTH —
 * so s16 is the unified spelling and func_8017FD30 was flipped to it. */
extern s16 D_801A4B6C[];

extern void func_8017FF68(void *a0, s32 a1);

s32 func_8017FBDC(void) {
    s32 result = 0;

    switch (D_801D30CC) {
    case 0:
        D_801D30C0 = 1;
        D_801D30C4 = 0;
        D_801D30C8 = 1;
        D_801D30CC = 1;
        break;
    case 1:
        if (--D_801D30C0 == 0) {
            D_801D30C0 = 4;
            func_8017FF68(D_801A4B6C, D_801D30C4 * 6);
            if (++D_801D30C4 >= 10) {
                D_801D30CC++;
                result = 1;
            }
        }
        break;
    case 2:
        result = 1;
        break;
    default:
        D_801D30CC = 0;
        break;
    }

    return result;
}


extern s32 D_801D30C8;
    extern s32 D_801D30C0;
    extern s32 D_801D30C4;
    void func_8017FD0C(void) {
        D_801D30C8 = 0;
        D_801D30C0 = 1;
        D_801D30C4 = 0;
    }


#include "common.h"

extern s32 D_801D35B4;
extern s32 D_801D30B0;
extern s32 D_801D30B4;
extern s32 D_801D30B8;
extern s32 D_801D30BC;
extern s32 D_801D30C0;
extern s32 D_801D30C4;
extern s32 D_801D30C8;
extern s32 D_801D30CC;
extern s32 D_801D30D0;
extern s32 D_801D30D4;

extern u16 D_801A45A4[];
extern u16 D_801A4A04[];
extern s16 D_801A4B6C[];
extern s32 D_8018F23C[];

extern s32 guess_TestGameFlag(s32 a0);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_8017FF68(void *a0, s32 a1);

void func_8017FD30(void) {
    switch (D_801D35B4) {
    case 0:
        D_801D30CC = 0;
        D_801D30B0 = 1;
        D_801D30B4 = 0;
        D_801D30B8 = 1;
        D_801D30BC = 1;
        D_801D30C0 = 1;
        D_801D30C4 = 0;
        D_801D30D0 = 0;
        D_801D30D4 = 0;
        D_801D30C8 = 0;
        if ((guess_TestGameFlag(0xB0) & 0xFF) != 0) {
            func_8017FF68(D_801A4B6C, 0x36);
            D_801D30C8 = 1;
        }
        D_801D35B4 = D_801D35B4 + 1;
        break;

    case 1:
        if (D_801D30C8 == 0) {
            D_801D30C0 = D_801D30C0 - 1;
            if (D_801D30C0 == 0) {
                D_801D30C0 = 4;
                func_8017FF68(D_801A4A04, D_801D30C4 * 6);
                D_801D30C4 = D_801D30C4 + 1;
                if (D_801D30C4 >= 30) {
                    D_801D30C4 = 0;
                }
            }
        }

        D_801D30B0 = D_801D30B0 - 1;
        if (D_801D30B0 == 0) {
            D_801D30B0 = 2;
            func_8017FF68(D_801A45A4, D_801D30B4 * 6);
            D_801D30B4 = (D_801D30B4 + 1) & 7;
        }

        D_801D30B8 = D_801D30B8 - 1;
        if (D_801D30B8 == 0) {
            D_801D30B8 = 8;
            guess_AllocRenderWorkRecord(D_8018F23C[D_801D30BC]);
            D_801D30BC = (D_801D30BC + 1) & 0xF;
        }
        break;
    }
}



#define SHARED_FN func_8017FF68
#include "../shared/ov/cls_a769aaf7bf9b.h"
#undef SHARED_FN


extern s32 D_8012704C;

s32 func_8017FFC8(void) {
    switch (D_8012704C) {
    case 1:
        if ((guess_TestGameFlag(0xAE) & 0xFF) != 0) {
            return 0x39;
        }
        return 0x3B;
    case 0:
        return 0x39;
    case 2:
        return 0x45;
    }
}




/* Sibling shape in the SAME TU: func_80182244 (already banked, line ~3980)
 * uses the identical idiom for the same actor kind: void *a0, raw
 * (s32)a0+offset field access, guess_AllocModelObject cast-called as (s32(*)(void)),
 * guess_FreeActorDuringSpawn, guess_InitModelObject, and the 0x70-indexed table lookup + 0x1000000
 * OR-flag pattern at (*(s32*)(sub+4)) |= 0x1000000. Adopted as a structural
 * hint only (law 1) — none of its per-location symbols are reused here. */

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 guess_TestGameFlag(s32 a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

/* idx = *(s16*)(a0+0x70): lhu direct load, 2-byte stride -> u16 table */

/* address-of only in the target (lui/addiu, no load/store through it here) */

void func_80180040(s32 a0)
{
    s32 s0;
    extern u16 D_801A4C1C[];
    extern u8 D_801A4C0C;
    extern u8 D_801A4BFC;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if ((guess_TestGameFlag((s32)D_801A4C1C[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
        s0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (s0 != 0) {
            s32 a1 = *(s32 *)(s0 + 0x4);
            if (a1 != 0) {
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, a1);
                if (*(s32 *)(s0 + 0xC) != 0) {
                    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
                }
            }
        }
        func_8012AD50((void *)a0);
    } else {
        s0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (s0 != 0) {
            s32 a1 = *(s32 *)s0;
            if (a1 != 0) {
                guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, a1);
                if (*(s32 *)(s0 + 0xC) != 0) {
                    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
                }
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)&D_801A4C0C;
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4BFC | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_026_8017DC3C.unkAE = 0x7FFF;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
    }
    func_8012AD50((void *)a0);
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

extern code_fn D_801A4C2C[];

extern s32 func_8018030C(u8 *a0);

void func_801801C4(int param_1)
{
    D_801A4C2C[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_8018030C)(param_1);
    return;
}


void func_80180214(void *a0)
{
    extern u16 D_801A4C1C[];
    s32 v0;
    s32 a1;
    v0 = ((Unkstruct_801202A0 *)a0)->unk70.s;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    guess_SetGameFlag(D_801A4C1C[v0], 1);
    a1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    if (a1 != 0) {
        a1 = *(s32 *)(a1 + 0x4);
        if (a1 != 0) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.val, (s32 *)a1);
        }
    }
    func_80180294(a0);
}


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80180294(s32 arg0)
{
    extern s32 D_801A4BE4;
    s32 v1;
    s32 v0;
    s32 s2;
    s32 s0;

    v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    s2 = ((Unkstruct_8001C9D0 *)v1)->head.unk20.s;
    ((Unkstruct_8001C9D0 *)v1)->head.unk20.s = D_801A4BE4;
    for (s0 = 0; s0 < 5; s0++) {
        guess_SpawnActor(0x150, s0, arg0);
    }
    v0 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v0)->head.unk20.s = s2;
}




/* $v0 at exit: result of an indirect call or lw $v0, 0xDC($a0) at ov_SC02_026:0x8017DD8C or lw $v0, 0xC($v0) at ov_SC02_026:0x8017DD9C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x34, ov_SC02_028 objdump */
s32 func_8018030C(u8 *a0)
{
    s32 *p;
    void (*fp)(u8 *, u8 *);

    p = *(s32 **)(a0 + 0xDC);
    if (p != 0) {
        fp = (void (*)(u8 *, u8 *))p[3];
        if (fp != 0) {
            fp(a0, a0 + 0x24);
        }
    }
}



/* 8-byte, align-4 pair record: the per-index slot pair at D_801D30D8/D_801D30DC */

/* 8-byte, align-2 record: forces move_by_pieces onto the lwl/lwr + swl/swr
 * unaligned block-move path (cookbook §48-C2) for the 0x10..0x18 copy. */

/* 16-byte stride table indexed by *(s16*)(obj+0x70) */


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32 rand(void);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8018034C(void *a0)
{

    extern Unkstruct_80180CD4 D_801D30D8[];
    extern Blk16_956C D_801A4C38[];
    Unkstruct_8011DB30 *v0;
    s32 s1;
    s32 t;

    /* §162: fold the store AND the test into ONE expression so cc1 keeps both
     * on the call's native $v0 instead of coalescing them into a fresh copy. */
    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    s1 = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->blkDC.f.unkDC.val;
    if (s1 != 0) {
        t = *(s32 *)(s1 + 0x8);
        if (t != 0) {
            D_801D30D8[((Unkstruct_801202A0 *)a0)->unk70.s].unk0 =
                ((s32 *)t)[((Unkstruct_801202A0 *)a0)->unk70.s];
        }
    }
    D_801D30D8[((Unkstruct_801202A0 *)a0)->unk70.s].unk4 = 0;
    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p,
                  (s32)&D_801D30D8[((Unkstruct_801202A0 *)a0)->unk70.s]);

    if (*(s32 *)(s1 + 0xC) != 0) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x1000000;
    }

    /* source order is DESCENDING here (0xE, 0xA, 0x6) — the emitted stores keep
     * source order, and the target's are 0xE/0xA/0x6 with 0x6 in the delay slot. */
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    func_80132784((s32)a0, ((Unkstruct_801202A0 *)a0)->unk64, CAST_SIGN(u16, (s32)a0, 0x70));

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk48;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk4C;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk34.f.unk50;

    *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) =
        *(SVECTOR *)(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x10);

    guess_ClearVelocityAndSetGravity(a0);

    ApplyMatrixLV(((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk20.p + 0x34,
                  (s32)&D_801A4C38[((Unkstruct_801202A0 *)a0)->unk70.s],
                  (s32)a0 + 0x10);

    ((Unkstruct_801202A0 *)a0)->unkFC.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_026_8017DFE0.unk100 = rand() & 0x30;

    v0 = func_80132EF4((s32)a0, 0x22);
    if (v0 != 0) {
        v0->unk34.i.lo.s = 0x4001;
        v0->unk10.val.s = CAST_WIDTH(s32, (s32)a0, 0x10) >> 2;
        v0->unk14.val.s = ((Unkstruct_801202A0 *)a0)->unk14.val >> 2;
        v0->unk18.val.s = CAST_WIDTH(s32, (s32)a0, 0x18) >> 2;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
    func_8012AD50(a0);
}



extern void (*D_801A4C88[])(void);

void func_80180568(void *a0) {
    D_801A4C88[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801805A4(void) {
}

void func_801805AC(void) {
}

#include "common.h"

extern s32 func_8012CBF4(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_801805B4(s32 arg0)
{
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, arg0, 0xFC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, arg0, 0xFE);
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x14) + CAST_SIGN(u16, arg0, 0x100);

    s1 = ((s32 (*)(s32))func_8012CBF4)(arg0);

    if (CAST_SIGN(s16, arg0, 0xA) >= 0x101) {
        guess_FreeActor((void *)arg0);
    }

    if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
        if ((s1 & 0x6000) != 0) {
            guess_FreeActor((void *)arg0);
        }
    } else if ((s1 & 0x6000) != 0) {
        u16 newcount;

        ((Unkstruct_801202A0 *)arg0)->unk14.val = 0xFFF80000;
        newcount = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = (s16)CAST_SIGN(u16, arg0, 0xFC) >> 1;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = (s16)CAST_SIGN(u16, arg0, 0xFE) >> 1;
        ((Unkstruct_801202A0 *)arg0)->unk34.u = newcount;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_026_8017DFE0.unk100 = (s16)CAST_SIGN(u16, arg0, 0x100) >> 1;
    }
}



extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_801806B8(s32 *a0) {
    a0[7] = 0x20;
    func_8012AD44(a0, 1);
}


#define SHARED_FN func_801806E0
#include "../shared/ov/cls_aebc1a3cf374.h"
#undef SHARED_FN


extern s32 func_8012DB84(void);
extern void (*D_8018BBA0)(void *);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_8013C9C4(void *a0);
extern void func_80153C30(void);

void func_80180718(s32 a0)
{
    s32 s0 = a0;

    func_80153C30();
    func_8012DB84();
    func_8013C9C4(&D_8018BBA0);
    func_8012AD44((s32 *)s0, 3);
    guess_RequestSound(4, 0x675);
    guess_RequestSound(0xAAE, 0);
}


extern void (*D_801A4CA0[])(void);
extern void func_8012E138(Unkstruct_801202A0 *model);

void func_8018077C(s32 *arg0) {
    s32 temp;

    D_801A4CA0[CAST_SIGN(u16, (s32)arg0, 2)]();
    func_8012E138((s32)arg0);
    temp = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (temp != 0) {
        ((Unkstruct_8001C9D0 *)temp)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)temp)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)temp)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u - 0x27E;
    }
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_80180804
#include "../shared/ov/cls_71c351e41207.h"
#undef SHARED_FN


extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

#define SHARED_FN func_8018082C
#include "../shared/ov/cls_c532870c3b43.h"
#undef SHARED_FN


extern void func_8013C9C4(void *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void (*D_8018BBA0)(void*);
extern s16 D_801A4CC0[];

void func_80180860(void *a0)
{
    func_8013C9C4(&(*(u8 *)&D_8018BBA0));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = *(s16 *)((s32)D_801A4CC0 + (((Unkstruct_801202A0 *)a0)->extD.kSC02_028_801808D0.unk100) * 4);
    func_8012AD44((s32 *)a0, 3);
    guess_RequestSound(4, 0x684);
    guess_RequestSound(0x685, 0);
}


extern s32 D_801A4CEC[];

void func_801808D0(s32 s0)
{
    typedef void (*FuncPtr)(void);
    extern void func_80180930(void);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801A4CEC[((Unkstruct_801202A0 *)s0)->unk2.u];
    fn();

    v0 = ((Unkstruct_801202A0 *)s0)->extD.kSC02_028_801808D0.unk100;
    if (v0 == 0) {
        KR_AS(void, func_80180930)(s0);
    }
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY

#define SHARED_FN func_80180930
#include "../shared/ov/cls_4f69ede75c50.h"
#undef SHARED_FN



/* stride-8 tables, only the field-0 short of each record is ever read by
 * this function; each is a SEPARATE relocation symbol in the target .s
 * (D_801A4D0C/672/674/676 are 2/4/6/8 bytes apart but referenced as four
 * independently-based arrays, never as one array + constant offset). */

void func_80180970(void *a0)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern s32 guess_TestGameFlag(s32);
    extern void func_80180B4C(void *a0);

    extern s32 D_801A6578;
    extern s32 D_801A4CFC[];
    extern Unkstruct_801343C4 D_801A4D0C[];
    extern Unkstruct_801343C4 D_801A4D0E[];
    extern Unkstruct_801343C4 D_801A4D10[];
    extern RECT D_801A4D12[];
    extern s16 D_801A4CC0[];

    s32 v0;
    s16 state;
    s16 i;
    s16 id;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801A6578);

    *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x2000200;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801A4CFC | 0x10000000;

    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    }

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = D_801A4D0C[((Unkstruct_801202A0 *)a0)->unk70.s].unk0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = D_801A4D0E[((Unkstruct_801202A0 *)a0)->unk70.s].unk0;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_801A4D10[((Unkstruct_801202A0 *)a0)->unk70.s].unk0;
    func_80180B4C(a0);

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 3) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0x800;
    }

    if ((guess_TestGameFlag(0xAE) & 0xFF) == 0) {
        return;
    }

    if (D_801A4CC0[0] != 0) {
        state = ((Unkstruct_801202A0 *)a0)->unk70.s;
        i = 0;
        for (;;) {
            id = D_801A4CC0[i + 1];
            if (id == state) {
                if (id >= 2) {
                    if (D_801A4D12[id].x != 0) {
                        CAST_SIGN(s16, (s32)a0, 0x6) -= 0x200;
                    } else {
                        CAST_SIGN(s16, (s32)a0, 0x6) += 0x200;
                    }
                }
            }
            i += 2;
            if (D_801A4CC0[i] == 0) {
                break;
            }
        }
    }
}


extern s32 guess_TestGameFlag(s32 arg);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80180B4C(void *arg0) {
    if (((guess_TestGameFlag(0xAE) & 0xFF) != 0) || (((Unkstruct_801202A0 *)arg0)->unk70.s == 0)) {
        func_8012AD44((s32 *)arg0, 3);
    } else {
        func_8012AD44((s32 *)arg0, 1);
    }
}




void func_80180BAC(void *a0)
{
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern RECT D_801A4D12[];

    s32 v;

    v = D_801A4D12[((Unkstruct_801202A0 *)a0)->unk70.s].x;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = (v == 0) ? 0x8000 : -0x8000;
    func_8012AD44(a0, 2);
    guess_RequestSound(0x686, 0);
}


/* func_80180C04 — ov_SC02_028 / ov_SC02_028_jr_8017D898
 *
 * The `zr` pin is §249-3 (the RC-12 `+ zr` opaque copy), needed twice here:
 *   - `flag = 1 + zr;` keeps the SET's source non-CONSTANT_P, so local-alloc's
 *     update_equiv_regs cannot rematerialise the 1 at the use site (a plain
 *     `flag = 1;` folds the guard to `li $v0,1` and drops `addiu $a1,$zero,1`
 *     out of the `beqz $v1` delay slot);
 *   - `(flag + zr) != 0` is the retail `addu $v0,$a1,$zero` before `beqz $v0`;
 *     a plain `if (flag)` tests `$a1` directly and length-drifts −1.
 * Both read $0, so the guard is semantically the retail always-true test.
 */
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8012E014(Unkstruct_801202A0 *a0);
extern void func_80180E54(u8 *a0, u8 *a1, s32 a2);
extern s32 func_8012DB84(void);
extern void func_80180D80(void *a0);

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 D_801A4CFC[];

void func_80180C04(void *arg0)
{
    /* stride-8 tables, field 0 only — the TU already declares these two typedefs
     * at file scope (above func_80180970); repeated at block scope so this
     * function also compiles standalone. */

    extern s16 D_801A4D04;
    extern Unkstruct_801343C4 D_801A4D0C[];
    extern RECT D_801A4D12[];



    u8 *base;
    void *s0;
    s16 id;
    s32 b;
    s32 val;
    s32 lim;
    s32 d;
    s16 flag;

    s0 = arg0;
    guess_ApplyAccelAndVelocity((s32)s0);
    base = (u8 *)&guess_g_PlayerActor;

    if (((Unkstruct_801202A0 *)s0)->unk74 != 0) {
        func_8012E014((s32)s0);
        func_80180E54((u8 *)s0, (u8 *)D_801A4CFC, -1);
    } else {
        func_80180E54((u8 *)s0, (u8 *)D_801A4CFC,
                      D_801A4D12[((Unkstruct_801202A0 *)s0)->unk70.s].x);
    }

    lim = 0x200;
    id = ((Unkstruct_801202A0 *)s0)->unk70.s;
    if (id == 1) {
        lim = 0x180;
    }

    b = D_801A4D12[id].x;
    val = D_801A4D0C[id].unk0;
    flag = 1;

    if (b != 0) {
        if (CAST_WIDTH(s32, (s32)s0, 0x10) < -0x80000) {
            ((Unkstruct_801202A0 *)s0)->unk44.w.unk44 = 0;
        }
        d = val - ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
    } else {
        if (0x80000 < CAST_WIDTH(s32, (s32)s0, 0x10)) {
            ((Unkstruct_801202A0 *)s0)->unk44.w.unk44 = 0;
        }
        d = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u - val;
    }

    if ((s16)d >= lim - 0x18 && flag != 0 &&
        CAST_SIGN(s16, (s32)s0, 0xA) + D_801A4D04 <= ((Unkstruct_80126B58 *)base)->unk8.i.hi.s) {
        func_8012DB84();
    }

    if ((s16)d >= lim) {
        func_80180D80(s0);
    }
}


extern void func_8013C9C4(void *a0);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s8 *D_8018BBC4;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

void func_80180D80(void *a0)
{
    s32 handler;

    func_8013C9C4(&D_8018BBC4);
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0x12) {
        if (guess_g_PlayerActor.unk0 != 0x1A) {
            guess_SetGameFlag(0xAE, 1);
            handler = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->blkDC.f.unkDC.val;
            if (handler != 0) {
                ((void (*)())handler)();
            }
        }
    }
    func_8012AD44((s32 *)a0, 3);
    guess_RequestSound(0x685, 0);
}



extern void (*D_801A4DA4[])(void);

void func_80180E18(void *a0) {
    D_801A4DA4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* guess_g_PlayerActor already declared in TU as `extern s32`; accessed here as a small header
 * struct: u16 state @+0x0, u16 field @+0xA. Raw form kept, cast at each use site. */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* guess_g_PlayerPosX already declared file-scope in the TU as `extern u16` (TU:1789), read
 * via `lh` (signed) at the use sites. */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

/* Skeleton twin of ov_SC02_027:func_80182D4C (sim 1.0, same 64-ins body). */
void func_80180E54(u8 *a0, u8 *a1, s32 a2)
{
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    u8 *base = (u8 *)&guess_g_PlayerActor;
    s16 selfA, self6, other4, other6;
    s32 sum1, sum2, sum3, sum4;
    s16 lim1, lim2;
    u16 tmp;

    if (((Unkstruct_80126B58 *)base)->unk0 == 0x1A) {
        return;
    }

    selfA = *(s16 *)(a0 + 0xA);
    sum1 = selfA + *(s16 *)(a1 + 0x8);
    lim1 = *(s16 *)&guess_g_PlayerPosY;
    if (lim1 < sum1) {
        return;
    }

    sum2 = selfA + *(s16 *)(a1 + 0xA);
    if (!(lim1 < sum2)) {
        return;
    }

    self6 = *(s16 *)(a0 + 0x6);
    other4 = *(s16 *)(a1 + 0x4);
    lim2 = *(s16 *)&guess_g_PlayerPosX;
    sum3 = self6 + other4;
    if (sum3 >= lim2) {
        return;
    }

    other6 = *(s16 *)(a1 + 0x6);
    sum4 = self6 + other6;
    if (sum4 <= lim2) {
        return;
    }

    if (a2 < 0) {
        /* fall through to shared tail */
    } else if (a2 != 0) {
        if (lim2 < sum3 + 0x18) {
            guess_g_PlayerPosX = self6 + other4;
            return;
        }
    } else {
        if (sum4 - 0x18 < lim2) {
            guess_g_PlayerPosX = self6 + other6;
            return;
        }
    }

    tmp = *(u16 *)(a0 + 0xA) + *(u16 *)(a1 + 0x8);
    tmp -= 1;
    ((Unkstruct_80126B58 *)base)->unk8.i.hi.s = tmp;
}


#include "common.h"

/* func_80180F54 -- ov_SC02_028 / ov_SC02_028_jr_8017D898
 * Mechanical remap of the banked twin func_80182E4C (ov_SC02_027, same TU
 * family, skeleton sim 1.0): identical instruction shapes throughout, only
 * the data symbols differ (D_801A6220/D_801A4C90/func_801806B8 here vs
 * D_801ACA00/D_801AB5F4/func_801825B0 there).
 *
 * Structure: two independent early returns, each written out in full (NOT a
 * hand-merged shared tail) -- gcc's cross_jump pass merges the duplicate
 * "guess_FreeActorDuringSpawn(a0); return;" bodies on its own.
 *
 * guess_AllocModelObject declared void-returning + cast to (s32(*)(void)) at the call
 * site, matching the TU's own existing idiom for this exact callee.
 */

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_801806B8(s32 *a0);

void func_80180F54(void *a0)
{
    extern s32 D_801A6220;
    extern s32 D_801A4C90;
    s32 v0;
    s32 s1;
    s32 v1;
    u16 t;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_801A6220);

    s1 = ((s32 (*)(void))guess_AllocModelObject)();
    if (s1 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(s1, (s32)&D_801A6220);

    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    CAST_WIDTH(s32, v1, 0x4) = CAST_WIDTH(s32, v1, 0x4) | 0x8000;

    *(s32 *)(s1 + 0x4) = *(s32 *)(s1 + 0x4) | 0x8000;

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1800180;
    *(s32 *)(s1 + 0x28) = 0x1800180;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4C90 | 0x10000000;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC800;

    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    guess_SetGameFlag(0xAE, 0);

    t = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = t;
    func_801806B8((s32 *)a0);
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_801806E0(void *arg0);
void func_80181044(int param_1)
{
    if (((int (*)(void))guess_TickWaitTimer)() != 0) {
        ((void (*)(int))func_801806E0)(param_1);
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_80180718(s32 a0);

void func_8018107C(s32 arg0) {
    s32 s0 = arg0;
    guess_ApplyAccelAndVelocity(arg0);
    if (CAST_SIGN(s16, (s32)s0, 6) - ((Unkstruct_801202A0 *)s0)->unkFC.s >= 0x161) {
        func_80180718(s0);
    }
}


void func_801810C8(s32 arg0) {
}

extern s32 D_801A4CB0;
extern s32 D_801A6360;
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);

void func_801810D0(void *a0)
{
    extern s32 D_801A6360;
    extern s32 D_801A4CB0;
    u16 t;
    s32 i;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801A6360);

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8000;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1800180;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4CB0 | 0x10000000;
    t = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = t;

    for (i = 0; i < 0x13; i++) {
        guess_SpawnActor(0x160, i, (s32)a0);
    }

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_028_801808D0.unk100 = 0;
    func_80180804((s32 *)a0);
}


extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8018082C(Unkstruct_801202A0 *);

void func_801811A4(void *a0) {
    if ((guess_TestGameFlag(0xAE) & 0xFF) == 0) {
        if (guess_TickWaitTimer((s32)a0)) {
            ((void (*)(s32))func_8018082C)((s32)a0);
        }
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8012E138(Unkstruct_801202A0 *model);
extern void func_80180860(void *a0);

void func_801811F4(s32 arg0) {
    guess_ApplyAccelAndVelocity(arg0);

    if (CAST_WIDTH(s32, (s32)arg0, 0x10) > 0x7FFFF) {
        ((Unkstruct_801202A0 *)arg0)->unk44.w.unk44 = 0;
    }

    func_8012E138(arg0);

    if (CAST_SIGN(s16, (s32)arg0, 6) - ((Unkstruct_801202A0 *)arg0)->unkFC.s >= 0x3E0) {
        func_80180860((void *)arg0);
    }
}


void func_80181264(void *arg0)
{
    extern s16 D_801A4CC0[];
    extern s16 D_801A4CC2[];
    u16 cnt;
    s32 r;
    volatile s32 pad;

    if (((Unkstruct_801202A0 *)arg0)->unk34.u != 0) {
        return;
    }
    if (guess_TickWaitTimer((s32)arg0) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unkFE.s = *(u16 *)((char *)D_801A4CC2 + (((Unkstruct_801202A0 *)arg0)->extD.kSC02_028_801808D0.unk100) * 4);
    cnt = CAST_SIGN(u16, (char *)arg0, 0x100);
    cnt = cnt + 1;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC02_028_801808D0.unk100 = cnt;
    r = D_801A4CC0[(s16)cnt * 2];
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = r;
    if (r != 0) {
        return;
    }
    ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
}




extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

void func_801812FC(s32 arg)
{
    s32 a0;

    a0 = arg;
    switch (((Unkstruct_801202A0 *)a0)->unk70.s) {
    case 1:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == ((Unkstruct_801202A0 *)a0)->unk70.s) {
            s32 *base = (s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p);
            s32 r = *(base + 1) & 0x7FFFFFFF;
            *(base + 1) = r;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
            func_80180BAC((void *)a0);   /* direct call: the retail bytes `j .L80183298` land on the shared jal (cross-jump), not on the recheck */
        }
        break;
    case 3:
        if (*(s16 *)&guess_g_PlayerPosX >= 0x281) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0;
        }
        /* fall through */
    default:
        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == ((Unkstruct_801202A0 *)a0)->unk70.s) {
            func_80180BAC((void *)a0);
        }
        break;
    }
}


extern void func_80180E54(u8 *a0, u8 *a1, s32 a2);

extern s32 D_801A4CFC[];

void func_801813B8(s32 param_1)
{
    func_80180E54((u8 *)param_1, (u8 *)D_801A4CFC, -1);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    void func_801813E0(s32 *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((void (*)(s32 *, s32))func_8012AD44)(a0, 0x1);
    }


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

#define SHARED_FN func_80181404
#include "../shared/ov/cls_5c7a3349dbaf.h"
#undef SHARED_FN


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

#define SHARED_FN func_8018144C
#include "../shared/ov/cls_67e86f007bee.h"
#undef SHARED_FN


extern s16 D_80126B98;
extern s32 D_801A4DC8[];
extern s32 func_80181520(void *a0);
extern u16 D_80126B96;

void func_801814A4(s32 s0) {
    typedef void (*FuncPtr)(void);
    extern s32 D_801A4DC8[];
    extern u16 D_80126B96;
    extern s16 D_80126B98;
    extern s32 func_80181520(void *a0);
    FuncPtr fn;
    s16 v0;

    fn = (FuncPtr)D_801A4DC8[*(u16 *)(s0 + 2)];
    fn();

    v0 = *(s16 *)(s0 + 0x100);
    if (v0 == 0) {
        if (func_80181520(s0) != 0) {
            D_80126B96 = 0xC00B;
            D_80126B98 = 0x18;
        }
    }
}


extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);

s32 func_80181520(void *a0) {
    short arr[4][4];
    s32 s0 = 0;
    arr[3][0] = -0x118; arr[2][0] = -0x118; arr[1][0] = -0x118; arr[0][0] = -0x118;
    arr[3][1] = -0x20; arr[2][1] = -0x20; arr[1][1] = -0x20; arr[0][1] = -0x20;
    arr[0][2] = 0x133;
    arr[2][2] = 0x393; arr[1][2] = 0x393;
    arr[3][2] = 0x5F3;
    do {
        if (func_8012DEB8((s32)a0, (s32)&arr[0], (s32)&arr[1]) != 0) return 1;
        if (func_8012DEB8((s32)a0, (s32)&arr[2], (s32)&arr[3]) != 0) return 1;
        arr[0][0] += 0x33;
        arr[3][0] = arr[0][0];
        arr[2][0] = arr[0][0];
        arr[1][0] = arr[0][0];
        s0++;
    } while (s0 < 0xC);
    return 0;
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_801817B8(Unkstruct_801202A0 *arg0);
extern void func_80181760(Unkstruct_801202A0 *arg0);
extern void func_80181A20(void *arg0);

void func_801815F0(void *a0)
{
    extern u16 D_801A4DD4[][4];
    extern u16 D_801A4DD6[][4];
    extern u16 D_801A4DD8[][4];
    extern u16 D_801A4DDA[][4];
    extern s32 D_801A6958;
    extern s32 D_801A4DE4;
    extern s32 D_801A4DF4;

    s32 v0;

    /* §162-style: fold the store AND the test into ONE expression so cc1
     * keeps the call's return value live in $v0 for the following call. */
    if ((v0 = ((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C810(v0, (s32)&D_801A6958);

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8040;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u =
        D_801A4DDA[((Unkstruct_801202A0 *)a0)->unk70.s][0];

    if (((Unkstruct_801202A0 *)a0)->unk70.s < 2) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4DE4 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC400;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u =
            D_801A4DD4[((Unkstruct_801202A0 *)a0)->unk70.s][0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u =
            D_801A4DD6[((Unkstruct_801202A0 *)a0)->unk70.s][0];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u =
            D_801A4DD8[((Unkstruct_801202A0 *)a0)->unk70.s][0];

        if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->extD.kSC02_027_8018339C.unk100 == 0) {
            ((s32 (*)(s32, s32))func_80178B18)((s32)a0, (s32)&D_801A4DF4);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
            ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s = 2;
            func_80181760(a0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x280;
            func_801817B8(a0);
        }
    } else {
        func_80181A20(a0);
    }
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_80181760
#include "../shared/ov/cls_71c351e41207.h"
#undef SHARED_FN


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_80181788
#include "../shared/ov/cls_5e8384473cfa.h"
#undef SHARED_FN


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_80178D18(void);

#define SHARED_FN func_801817B8
#include "../shared/ov/cls_24b770e3f65a.h"
#undef SHARED_FN



/* Declarations copied VERBATIM from the destination TU
 * (src/ov_SC02_027/ov_SC02_027_jr_8017D898.c):
 *   func_8014C088   TU:511  `s32 (s32,s32)`
 *   func_8002A088   TU:2350 `void (s32)`
 *   func_8002A2D4   TU:2351 `void (s32)`
 *   func_8002A544   TU:2352 `void (s32)`
 *   func_8002A7B4   TU:2353 `void (s32)`
 *   func_8016AA50   TU:1791 `void (s32,s32)`
 *   func_80178970   TU:2526 `int (void)`
 *   func_80178B18   TU:2527 `s32 (s32,s32)`
 *   func_80178D18   TU:2534 `void (void)`
 *   guess_SetGameFlag   TU:500  `void (s32,s32)`
 *   guess_TickWaitTimer   TU:3912 `s32 (s32)`
 *   func_801819F0   TU:4178 defined in this TU as `void (s32 *)`
 *   guess_RequestSound   TU:3708 `void (s32,s32)`
 *
 * D_801A4DFC / D_801A4DC4 are NOT declared anywhere in this TU yet.
 * Declared here in the rawest form the access widths demand (law 4):
 *   D_801A4DFC is only ever address-of'd (la), never dereferenced by
 *     this function -> raw scalar is enough.
 *   D_801A4DC4 is indexed by a signed s16 (sll #1 -> 2-byte stride) and
 *     read with lhu -> u16 array.
 */
extern Ent_80164930_80164930 *func_8014C088(void *a0, s32 a1);
extern s32 func_8002A088(s32);
extern s32 func_8002A2D4(s32);
extern s32 func_8002A544(s32);
extern s32 func_8002A7B4(s32);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern int func_80178970(void);
extern void func_80178B18(Unkstruct_801202A0 *, s32);
extern void func_80178D18(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_801819F0(void*);
extern void guess_RequestSound(s32 a0, s32 a1);


void func_80181824(void *a0) {

    extern void *D_801A4DFC;
    extern s32 D_801A4DC4;
    u16 sub;

    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == 2) {
        goto L801838C0;
    }

    sub = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (sub) {
    case 1:
        goto L8018384C;
    case 0:
        goto L8018377C;
    case 2:
        goto L801838B0;
    }
    return;

L8018377C:
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk102 != 0) {
        goto L801837B0;
    }
    if (func_8014C088(0, 0xA) != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk102 = 1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk100 = CAST_SIGN(u16, (s32)a0, 0x100) + 1;
    }
    goto L801837DC;

L801837B0:
    if (func_8014C088(0, 0xA) != 0) {
        goto L801837DC;
    }
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk102 = 0;
    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk106) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk104 = 1;
    }

L801837DC:
    if (((Unkstruct_801202A0 *)a0)->unkFC.s != 0) {
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk104 != 0) {
        goto L8018382C;
    }
    func_8002A088(0x64);
    func_8002A2D4(0x64);
    func_8002A544(0x64);
    func_8002A7B4(0x64);
    func_8016AA50((s32)a0, -1);

L8018382C:
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    ((s32 (*)(s32, s32))func_80178B18)((s32)a0, (s32)&D_801A4DFC);
    return;

L8018384C:
    /* The TU's file-scope decls are `int func_80178970(void)` / `void
     * func_80178D18(void)`, but the target fills BOTH call delay slots with
     * `addu $a0,$s0,$zero` -- i.e. the original source passed the object
     * pointer.  Same resolution already banked in the sibling overlay
     * (src/ov_SC03_006/ov_SC03_006_jr_8017AE2C.c:4104/4107, func_8017D058):
     * keep the TU's declaration and cast AT THE USE (law 4 / §181.4). */
    if (((s32 (*)(s32))func_80178970)((s32)a0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)((s32)a0);
    ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->extD.kSC02_027_8018339C.unk100 = 1;
    guess_SetGameFlag(((u16 *)&D_801A4DC4)[((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s], 1);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA0;
    return;

L801838B0:
    if (guess_TickWaitTimer((s32)a0) == 0) {
        return;
    }

L801838C0:
    ((void (*)(s32 *))func_801819F0)((s32 *)a0);
    guess_RequestSound(0x6CA, 0);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    void func_801819F0(void *a0) {
        *(s32 *)((s32)a0 + 0x14) = 0xFFF80000;
        *(s32 *)((s32)a0 + 0x1C) = 0x50;
        ((void (*)(s32 *, s32))func_8012AD44)(a0, 0x4);
    }


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_80181A20
#include "../shared/ov/cls_2e3772ddf907.h"
#undef SHARED_FN


extern void (*D_801A4E14[])(void);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8012E014(Unkstruct_801202A0 *a0);

void func_80181A40(void *a0)
{
    D_801A4E14[CAST_SIGN(u16, (s32)a0, 2)]();
    if (((Unkstruct_801202A0 *)a0)->unk64 != 0 &&
        ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s == 0) {
        guess_FreeActor(a0);
    } else if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        func_8012E014((s32)a0);
    }
}


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

#define SHARED_FN func_80181AD0
#include "../shared/ov/cls_6d2ffa14de65.h"
#undef SHARED_FN


#define SHARED_FN func_80181B48
#include "../shared/ov/cls_c6efc5e29475.h"
#undef SHARED_FN


s32 func_80181B90(s32 *a0)
{
    s32 **tbl;
    s32 (*fp)(s32 *);

    tbl = *(s32 ***)(*(s32 *)((s32)a0 + 0x64) + 0xDC);
    if (tbl != 0 && tbl[1] != 0)
        return ((s32 (*)(s32 *))tbl[1])(a0);
    return 1;
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);

extern s16 D_801A6AD8;
extern u8 D_801A4DB4;
extern s32 D_801A4DC4;

void func_80181BE4(void *a0) {
    s32 v0;

    if ((v0 = ((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801A6AD8);

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0xA00;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4DB4 | 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0;

    if ((guess_TestGameFlag(((u16 *)&D_801A4DC4)[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
        func_8018144C((s32 *)a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        func_801813E0((s32 *)a0);
    }
}


void func_80181CCC(void *a0)
{
    extern s16 D_801A4DBC;
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern void func_80181404(Unkstruct_801202A0 *);
    extern s32 func_8001AAA0(s32 arg0);
    extern void guess_RequestSound(s32, s32);
    s16 val;

    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        val = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (val >= 3) {
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0x100;
            guess_g_PlayerPosY = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u +
                (*(s16 *)&D_801A4DBC * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) / 4096;
            func_80181404((s32)a0);
            ((void (*)(s32))func_8001AAA0)(0x3A);
            guess_RequestSound(0x6CB, 0);
        } else {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = val + 1;
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }
}


void func_80181D84(void) {
}

#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80181AD0(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80181D8C(s32 a0) {
    s32 *a1;

    if (guess_TickWaitTimer(a0) != 0) {
        a1 = CAST_SIGN(s32 *, a0, 0x64);
        if (((Unkstruct_801202A0 *)a1)->unkFE.s == 2) {
            ((Unkstruct_801202A0 *)a1)->unkFE.s = 1;
            func_80181AD0(a0);
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk100 = 0;
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_027_80183938.unk104 = 0;
        }
        func_80181788((s32 *)a0);
        guess_RequestSound(0x6CA, 0);
    }
}


extern s32 func_800CF8B4(void);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_801817B8(Unkstruct_801202A0 *arg0);

void func_80181DFC(arg0)
s32 arg0;
{
    s32 s0 = arg0;

    if (func_800CF8B4() != 0) {
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) != 0) {
            func_801817B8((void *)s0);
            guess_RequestSound(4, 0x6CA);
            guess_RequestSound(0x6CC, 0);
        }
    }
}


#define SHARED_FN func_80181E64
#include "../shared/ov/cls_b766d9c94d74.h"
#undef SHARED_FN


void func_80181ED4(s32 arg0) {
}

#include "common.h"

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 guess_TestGameFlag(s32 arg);
extern void func_801822D0(void *arg0);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern void func_80183918(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

/* 4-byte, align-4 unaligned block: forces lwl/lwr + swl/swr (cookbook §48-C2 /
 * matches the sibling idiom at ov_SC02_005:func_8018CE04). */
/* 4-byte, align-4 unaligned block: forces lwl/lwr + swl/swr (cookbook §48-C2 /
 * matches the sibling idiom at ov_SC02_005:func_8018CE04). */

extern u8 D_801A4E3C;
extern u8 D_801A4E70;
extern s32 D_801A4EB0[];
/* §183 TYPE-adopted-sibling: func_80182060 / func_80182688 land in this same TU
 * and spell D_801D3100 as a plain `u8` (byte lbu/sb arithmetic).  This function
 * wants the 4-byte block view, so it adopts the raw `u8` spelling on the
 * DECLARATION and takes the block view at the USE SITE — which it was already
 * doing via `(s32)&D_801D3100` + `*(Blk4_80181EDC *)s0`, so this is byte-free. */
extern u8 D_801D3100;
extern CVECTOR D_801D3104;
extern CVECTOR D_801D1A8C;
extern CVECTOR D_801D1A90;

void func_80181EDC(s32 s1)
{
    s32 v1;
    s32 a1ptr;
    s32 s2;

    if (guess_InitActorModel(s1, (s32)&D_801A4E3C) != 0) {
        s32 t0;

        t0 = 1;
        ((Unkstruct_801202A0 *)s1)->unkC0.u = t0;
        t0 = (s32)&D_801A4E70;
        ((Unkstruct_801202A0 *)s1)->unkBC = t0;
        t0 = ((Unkstruct_801202A0 *)s1)->unkC4;
        v1 = 0x14;
        ((Unkstruct_801202A0 *)s1)->unk75 = v1;
        v1 = ((Unkstruct_801202A0 *)s1)->unk70.s;
        ((Unkstruct_801202A0 *)s1)->unkB4.s = 0;
        ((Unkstruct_801202A0 *)s1)->unkC1.s = 0;
        t0 = t0 | 2;
        ((Unkstruct_801202A0 *)s1)->unkC4 = t0;
        t0 = ((Unkstruct_801202A0 *)s1)->unk72;
        t0 = t0 | 0x1000;
        ((Unkstruct_801202A0 *)s1)->unk72 = t0;
        v1 = v1 << 2;

        if ((guess_TestGameFlag(*(s32 *)((u8 *)D_801A4EB0 + v1)) & 0xFF) != 0) {
            a1ptr = ((Unkstruct_801202A0 *)s1)->unk20.p;
            *(u32 *)(a1ptr + 4) |= 0x80000000;
            ((Unkstruct_801202A0 *)s1)->extE.kSC02_028_801822F0.unkAE = -1;
            func_801822D0((void *)s1);
            ((Unkstruct_801202A0 *)s1)->unk34.u += 1;
        } else {
            ((Unkstruct_801202A0 *)s1)->extE.kSC02_028_801822F0.unkAE = -4;
            s2 = (s32)guess_AllocSpriteObjectHigh();
            ((Unkstruct_801202A0 *)s1)->unkCC.val = s2;
            if (s2 != 0) {
                s32 s0 = (s32)&D_801D3100;
                guess_InitObjectKind6(s2, (void *)s0);
                guess_BuildCircle12Points((void *)s0, 0x80);
                *(CVECTOR *)s0 = *(CVECTOR *)&D_801D1A8C;
                *(CVECTOR *)&D_801D3104 = *(CVECTOR *)&D_801D1A90;
                *(s16 *)(s2 + 0x18) = 0x800;
                *(s16 *)(s2 + 0x1A) = 0x800;
                *(u32 *)(s2 + 4) |= 0x50000000;
            }
            func_80183918();
            func_8012AD50((void *)s1);
        }
    }
}


#include "common.h"

/* func_80182060 — per-frame tick for an entity at $a0.
 *
 *  1. If entity->0xCC (a sub-object pointer) is non-NULL:
 *       - "energy meter" accumulate: if (s16)obj->0x18 < 0x1C00, add 0x200 to
 *         both obj->0x18 (s16) and obj->0x1A (u16).
 *       - re-read obj->0x18; if it is >= 0x1001, look up
 *         D_801A4EC0[(s16)entity->0xFC]; when that entry is >= 0, fire
 *         func_80182194(entry) and bump the u16 counter at entity->0xFC.
 *  2. Saturating triple-counter: D_801D3100/1/2 each += 0x10 while
 *     D_801D3100 < 0xFF; on the u8 wrap to 0 all three are pinned to 0xFF.
 *  3. func_801823F4(entity); if (guess_TickWaitTimer(entity)) func_80182230(entity).
 *
 * ---------------------------------------------------------------------------
 * S54 second pass — the residual the first draft could not move was NOT
 * register allocation.  It was sched.c's ALIAS ORACLE.
 *
 * The first draft compiled the triple-counter block as
 *      lbu D_801D3101 ; lbu D_801D3102 ; sb *p ; andi ...
 * while the target is
 *      sb *p ; andi ; lbu D_801D3101 ; lbu D_801D3102 ...
 * and the two orders carry DIFFERENT colours ($v0/$v1 swapped on nc0 vs c1).
 * Statement order in C is inert here: sched1 re-derives the order from the
 * dependence graph, so both source orders emit the load-first form.
 *
 * Why the target is load-LAST: sched.c:614 memrefs_conflict_p canonicalises a
 * MEM's base register through canon_rtx -> reg_known_value (sched.c:371,399).
 * init_alias_analysis only records reg_known_value[r] when
 * `reg_n_sets[r] == 1` (sched.c:426).  With a single `p = &D_801D3100;` the
 * pseudo canonicalises to (symbol_ref D_801D3100), which provably differs from
 * (symbol_ref D_801D3101/2) -> no anti-dependence -> the loads (priority 4,
 * a lbu->addu->sb chain) outrank the leaf store (priority 0) and get hoisted.
 *
 * Giving `p` a SECOND set blinds that oracle: canon_rtx then leaves (reg p)
 * alone, memrefs_conflict_p falls through to its final `return 1`, and the two
 * lbu's become anti-dependent on `*p = nc0` — pinning the store first, which in
 * turn hands nc0 the dying compare temp's $v0 and lets c1 re-use c0's $v1.
 * The re-tie below is the second set; it emits zero bytes.  A plain source
 * `p = &D_801D3100;` written twice does NOT work — cse deletes the redundant
 * set and reg_n_sets falls back to 1 (verified: 10 mismatches, unchanged).
 *
 * The cached `u8 *p = &D_801D3100;` itself (vs. plain globals for D_801D3101/2)
 * is the twin func_8018C07C's `p = &D_801EFE60` idiom and is what produces the
 * `la $a1,D_801D3100` + three 0($a1) accesses.
 */

extern void func_80182194(s32 a0);
extern void func_80182230(Unkstruct_801202A0 *a0);
extern void func_801823F4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

extern s16 D_801A4EC0[];
extern u8 D_801D3100;
extern u8 D_801D3101;
extern u8 D_801D3102;

void func_80182060(void *a0)
{
    void *s0 = a0;
    void *v0;
    s16 t18;
    u16 t1a;
    s16 tfc;
    s16 val;
    u16 nfc;
    u8 c1, c2, c0, nc0;
    u8 *p;

    v0 = CAST_SIGN(void *, (u8 *)s0, 0xCC);
    if (v0 != NULL) {
        s16 e18, p18;
        /* e18 and p18 must be SEPARATE locals: the re-read at 0x18 below is a
         * distinct cse interval, and merging them costs a spurious reload. */
        e18 = CAST_SIGN(s16, (u8 *)v0, 0x18);
        if (e18 < 0x1C00) {
            t18 = e18 + 0x200;
            ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.u = t18;
            t1a = ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.u;
            t1a = t1a + 0x200;
            ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.u = t1a;
        }
        p18 = CAST_SIGN(s16, (u8 *)v0, 0x18);
        if (p18 >= 0x1001) {
            tfc = ((Unkstruct_801202A0 *)s0)->unkFC.s;
            val = D_801A4EC0[tfc];
            if (val >= 0) {
                func_80182194((void *)(s32)val);
                nfc = CAST_SIGN(u16, (u8 *)s0, 0xFC);
                nfc = nfc + 1;
                ((Unkstruct_801202A0 *)s0)->unkFC.s = nfc;
            }
        }
    }

    p = &D_801D3100;
    /* Zero-byte second set of `p` — blinds sched.c's reg_known_value alias
     * oracle so `*p = nc0` anti-depends on the D_801D3101/2 loads.  See header. */
    c0 = *p;
    if (c0 < 0xFF) {
        do { nc0 = c0 + 0x10; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
        *p = nc0;
        c1 = D_801D3101;
        c2 = D_801D3102;
        c1 = c1 + 0x10;
        c2 = c2 + 0x10;
        D_801D3101 = c1;
        D_801D3102 = c2;
        if (nc0 == 0) {
            *p = 0xFF;
            D_801D3101 = 0xFF;
            D_801D3102 = 0xFF;
        }
    }

    func_801823F4((s32)s0);
    if (guess_TickWaitTimer((s32)s0) != 0) {
        func_80182230(s0);
    }
}


extern s32 rand(void);
extern void func_80183AA0(void *a0, void *a1, void *a2);


extern CVECTOR D_801D1A94;
extern CVECTOR D_801D1A98;

void func_80182194(s32 a0) {
    CVECTOR sp10;
    CVECTOR sp18;
    Unkstruct_801343C4 arg;

    sp10 = D_801D1A94;
    sp18 = D_801D1A98;
    *(s8 *)((u8 *)&sp10 + 2) = (rand() & 0x3F) - 0x80;
    arg.unk0 = 0x100;
    arg.unk4 = 0x80;
    arg.unk2 = a0;
    arg.unk6.u = 1;
    func_80183AA0((void *)&arg, (void *)&sp10, (void *)&sp18);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_80182230
#include "../shared/ov/cls_033644294f53.h"
#undef SHARED_FN


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    void func_8018226C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((void (*)(s32, s32))func_8012AD44)((s32)a0, 0x4);
    }


extern void func_80178B18(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern M2C_UNK D_801A4E88;

void func_80182294(void *arg0) {
    func_80178B18((s32)arg0, (s32)&D_801A4E88);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x5);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
#define SHARED_FN func_801822D0
#include "../shared/ov/cls_fb0a4d4e82bd.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

extern code_fn D_801A4ED4[];

extern s32 func_80182438(s32 a0);

void func_801822F0(int param_1)
{
    D_801A4ED4[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_80182438)(param_1);
    return;
}



extern u8 D_801D3100;
extern CVECTOR D_801D1A8C;
extern u8 D_801A4E80[];
extern void func_80183918(void);
extern void func_801839DC(s32 a0, s32 a1, s32 a2);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_80183A0C(s32 a0);
extern void func_80178B18(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80182340(void *arg0)
{
    s32 stack[2];
    s32 s0 = (s32)arg0;

    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    CAST_WIDTH(s16, s0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x800;
    *(CVECTOR *)(s32)&D_801D3100 = *(CVECTOR *)&D_801D1A8C;
    func_80183918();
    func_801839DC((s32)stack, 0x1000, 0);
    guess_UpdateActorModelMatrix(s0);
    func_80183A0C(s0 + 4);
    ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x40;
    func_80178B18(s0, (s32)&D_801A4E80);
    func_8012AD44((s32 *)s0, 2);
    guess_RequestSound(0x700, 0);
}


extern void func_80183A84(s32 arg0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_80183A0C(s32 a0);
extern void func_80183C54(void);

void func_801823F4(s32 a0) {
    func_80183A84(0x8);
    guess_UpdateActorModelMatrix(a0);
    func_80183A0C(a0 + 0x4);
    func_80183C54();
}


#include "common.h"

extern void func_801330E0(void *, s16 *, s32);

/* $v0 at exit: result of func_801330E0 or entry $v0, unset; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x48, ov_SC02_028 objdump */
s32 func_80182438(s32 a0) {
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (v1 != 0) {
        ((RenderHead *)v1)->unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((RenderHead *)v1)->unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((RenderHead *)v1)->unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        func_801330E0((void *)(v1 + 0x8), (s16 *)(v1 + 0x8), -0x100);
    }
}


#include "common.h"

/* local mirrors of the TU's shared engine_types.h structs (Blk8 @497, Blk32_8018AA98_80183D30
 * @1413) — match_one compiles this draft standalone without the shared header chain, so the
 * types are re-declared here verbatim rather than pulled through engine_core.h. */
/* 20-byte spawn-message record built at sp+0x10: x,y,z / type / sub-id / pad / flag / pad,
 * then a trailing s32 "extra" field copied out of *(a0+0xDC). §193-I: this aggregate's frame
 * slot rounds up to 24 (ceil(20,8)), which is exactly the 4-byte gap between it and `vec`
 * below in the target's stack layout (sp+0x24-0x27 unused). */

extern void RotMatrixY(s32 a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);

void func_8018248C(s32 a0, s32 a1) {
    /* §183 TYPE-shadowed-block-scope.  Blk8 / Blk32_8018AA98_80183D30 come from
     * the TU's own engine_types.h (lines 497 / 1413) — the draft's file-scope
     * mirrors were dropped to avoid DUPLICATE-TYPEDEF.  D_800AE620 has NO
     * file-scope decl in this TU: it is already declared twice, block-scoped and
     * with two different types (Blk32_8018AA98_80183D30 @5594, s32 @6053).  This
     * body follows that existing TU precedent verbatim. */
    extern Blk8 D_801D1A9C;
    extern MATRIX D_800AE620;
    struct S8012C658 msg;          /* sp+0x10 (24-byte stride, §193-I) */
    Blk8 vec;                 /* sp+0x28 */
    Blk32_8018AA98_80183D30 m; /* sp+0x30 */

    vec = D_801D1A9C;
    m = D_800AE620;

    RotMatrixY(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s, &m);
    ApplyMatrixSV(&m, &vec, &vec);

    if (a0 != 0 && ((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        msg.unk0.s = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 0);
        msg.unk2.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 2);
        msg.unk4.s = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u + CAST_NONSTRUCT(u16, (u8 *)&vec, 4);
    } else {
        msg.unk4.s = 0;
        msg.unk2.s = 0;
        msg.unk0.s = 0;
    }

    msg.unk6.s = 0x1E1;
    msg.unk8.s = (s16)a1;
    msg.unkA.s = 0;
    msg.unkE.s = 0;
    msg.unk10 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    msg.unkC.s = 0x7FFF;

    func_8012C51C(&msg, a0);
}



extern void (*D_801A4F00[])(void);

void func_801825EC(void *a0) {
    D_801A4F00[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u8 D_801D3100;
extern u8 D_801D3101;
extern u8 D_801D3102;

void func_80182628(void *a0) {
    s32 t;
    u8 v;

    t = *(s32 *)((s32)a0 + 0x1C) + 1;
    *(s32 *)((s32)a0 + 0x1C) = t;
    if (t & 0x10) {
        v = ((t & 0xF) >> 1) + 9;
    } else {
        v = 0x10 - ((t & 0xF) >> 1);
    }
    D_801D3102 = v * 8;
    D_801D3101 = v * 8;
    D_801D3100 = v * 8;
}


#include "common.h"

extern void func_80183C08(s32 a0, s32 a1);
extern void func_8018248C(s32 a0, s32 a1);
extern void func_8018226C(void *a0);
extern void func_801823F4(s32 a0);

extern u8 D_801D3100;
extern u8 D_801D3101;
extern u8 D_801D3102;

void func_80182688(void *arg0) {
    s16 v;
    void *s1;
    u8 *p;

    v = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    s1 = ((Unkstruct_801202A0 *)arg0)->unkCC.val;

    if (v < 0x10) {
        func_80183C08(v, 1);
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = CAST_SIGN(u16, (u8 *)arg0, 0xFC) + 1;
    }

    if (((Unkstruct_801202A0 *)arg0)->unkFC.s >= 9) {
        if (s1 != NULL) {
            s16 h = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s;
            if (h > 0) {
                ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = h - 0x100;
                ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u - 0x100;
            }
        }

        p = &D_801D3100;
        if (*p >= 17) {
            *p -= 0x10;
            D_801D3101 -= 0x10;
            D_801D3102 -= 0x10;
        } else {
            ((Unkstruct_800B5BD8 *)s1)->head.unk0.s = 0;
            CAST_SIGN(s32, (u8 *)arg0, 0xCC) = 0;
            func_8018248C((s32)arg0, 0x4000);
            func_8018226C(arg0);
        }
    }

    func_801823F4((s32)arg0);
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80178D18(void);
extern s32 guess_TestGameFlag(s32 a0);
extern void func_80182294(void *arg0);
extern void func_801822D0(void *arg0);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_80029514(s32 a0);
extern s32 D_801A4EB0[];

void func_80182794(void *a0) {
    s32 i;
    s32 flag;
    s16 idx;

    if (guess_TickWaitTimer((s32)a0) == 0) {
        return;
    }

    ((void (*)(s32))func_80178D18)((s32)a0);

    flag = 0;
    for (i = 0; i < 4; i++) {
        flag |= guess_TestGameFlag(D_801A4EB0[i]) & 0xFF;
    }

    if (flag == 0) {
        func_80182294(a0);
    } else {
        func_801822D0(a0);
    }
    flag = 1;

    idx = ((Unkstruct_801202A0 *)a0)->unk70.s;
    guess_SetGameFlag(D_801A4EB0[idx], 1);

    for (i = 0; i < 4; i++) {
        if ((guess_TestGameFlag(D_801A4EB0[i]) & 0xFF) == 0) {
            flag = 0;
        }
    }

    if (flag != 0) {
        func_80029514(0x172);
    }
}


extern int func_80178970(void);
extern void func_80178D18(void);
extern void func_801822D0(void *arg0);

void func_801828A0(void *a0) {
    if (((s32 (*)(s32))func_80178970)((s32)a0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)a0);
        func_801822D0(a0);
    }
}


extern void func_8018248C(s32 a0, s32 a1);

void func_801828E0(param_1)
s32 param_1;
{
    if (((Unkstruct_801202A0 *)param_1)->unk34.u != 0) {
        func_8018248C(param_1, 0);
        ((Unkstruct_801202A0 *)param_1)->unk34.u -= 1;
    }
}


#include "common.h"

void func_8018292C(void *a0)
{
    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
    extern u8 D_801A4EF0;
    extern s32 D_801A4EA4;

    void *s0;
    s32 v0 = ((s32 (*)(void))guess_AllocModelObject)();
    s0 = a0;

    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        func_8001C2C4(v0);
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)&D_801A4EF0 | 0x40000000;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x800;
        ((Unkstruct_801202A0 *)s0)->unk72 |= 0x1000;
        D_801A4EA4 = ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val;
        func_8012AD50(s0);
    }
}


void func_801829B4(void) {
}

extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_8001CF00(Unkstruct_800B5BD8 *a0);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_GetGameVarByte(s32 arg);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_801829BC(void *a0)
{
    extern s32 D_801A4F84[];
    extern u8 D_801A4F74[];
    extern u8 D_801A4F0C[];
    extern u8 D_801A4F0E[];
    extern u8 D_801D3140[];

    s32 s2;
    s32 s1;
    u16 v0;
    s16 v1;
    s16 s0raw;

    s2 = (s32)a0;
    s1 = (s32)guess_AllocSpriteObjectHigh();
    if (s1 == 0) {
        guess_FreeActorDuringSpawn((void *)s2);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s2)->unk72;
    ((Unkstruct_801202A0 *)s2)->unk20.p = s1;
    v0 |= 0x1000;
    ((Unkstruct_801202A0 *)s2)->unk72 = v0;
    v1 = ((Unkstruct_801202A0 *)s2)->unk70.s;
    s0raw = v1;

    if ((v1 & 0x8000) != 0) {
        s32 idx;
        u8 *p;
        u16 b;

        idx = s0raw & 1;
        p = D_801A4F74 + idx * 8;
        func_8001CB6C((u8 *)s1, D_801A4F84[idx], *(s16 *)(p + 0), *(s16 *)(p + 2));
        b = *(u16 *)(p + 4);
        *(u16 *)(s1 + 0x10) = 0x400;
        *(u16 *)(s1 + 0x1A) = 0x2000;
        *(u16 *)(s1 + 0x18) = 0x2000;
        *(u8 *)(s1 + 0x27) = b;
    } else {
        func_8001CF00(s1);
        *(u32 *)(s1 + 0x20) = (s32)D_801D3140;
        *(u16 *)(s1 + 0x28) = 0x300;
        *(u16 *)(s1 + 0x2A) = 0x110;
        *(u8 *)(s1 + 0x27) = 0x78;
        *(u16 *)(s1 + 0x10) = 0x400;
        *(u16 *)(s1 + 0x1A) = 0x800;
        *(u16 *)(s1 + 0x18) = 0x800;

        if ((CAST_SIGN(u16, s2, 0x70) & 3) == 0) {
            guess_BuildCircle12Points(D_801D3140, 0x80);
        }

        {
            u16 flags = CAST_SIGN(u16, s2, 0x70);
            if ((flags & 1) != 0) {
                *(u16 *)(D_801A4F0C + (flags & 3) * 12) = 0x10;
                *(u16 *)(s1 + 0x14) = 0x400;
                goto shared_tail;
            }
            *(u16 *)(D_801A4F0C + (flags & 3) * 12) = 0x20;
        }

        *(u32 *)(s1 + 4) |= 0x40000000;

        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            guess_RequestSound(0x701, 0);
        }
        if ((CAST_SIGN(u16, s2, 0x70) & 0x2000) != 0) {
            s32 ret = guess_GetGameVarByte(((Unkstruct_801202A0 *)s2)->unkFC.s);
            if ((ret & 0xFF) == 0) {
                CAST_SIGN(u16, s2, 0x70) |= 0x4000;
            } else {
                CAST_SIGN(u16, s2, 0x70) &= 0xDFFF;
            }
        }
        guess_SpawnActor(0x1E1, (s16)(CAST_SIGN(u16, s2, 0x70) | 1), s2);

    shared_tail:
        *(u16 *)(D_801A4F0E + ((CAST_SIGN(u16, s2, 0x70)) & 3) * 12) = 0x20;
        if ((CAST_SIGN(u16, s2, 0x70) & 0x4000) != 0) {
            *(u16 *)(s1 + 0x1A) = 0;
            *(u16 *)(s1 + 0x18) = 0;
        }
    }

    func_8012AD50((void *)s2);
}


extern void func_80178B18(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80182C14(void *arg0) {
    extern s32 D_801A4F90;
    s32 *base = &D_801A4F90;
    s32 v = (u32)((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u | ((s32)CAST_SIGN(s16, (s32)arg0, 0xE) << 16);
    *base = v;
    func_80178B18((s32)arg0, (s32)base - 4);
    ((void (*)(s32, s32))func_8012AD44)((s32)arg0, 0x2);
}



extern void (*D_801A4FA4[])(void);

void func_80182C68(void *a0) {
    D_801A4FA4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void func_80182FD4(void *a0, void *a1);
extern u8 D_801A4F08[];

void func_80182CA4(void *a0)
{
    s32 s0;
    s32 s1;
    u8 *s2;
    u16 v0;
    u32 idx;

    s0 = (s32)a0;
    idx = ((Unkstruct_801202A0 *)s0)->unk70.u;
    s1 = ((Unkstruct_801202A0 *)s0)->unk20.val;
    idx &= 3;
    s2 = D_801A4F08 + idx * 12;

    func_80182FD4((void *)s1, (void *)s2);

    v0 = ((Unkstruct_801202A0 *)s0)->unk70.u;
    if (v0 & 1) {
        CAST_WIDTH(u16, s1, 0x14) -= 4;
        v0 = ((Unkstruct_80182CA4_2 *)s2)->unk4 + 1;
        ((Unkstruct_80182CA4_2 *)s2)->unk4 = v0;
        if ((s16)v0 >= 0x30) {
            ((Unkstruct_80182CA4_2 *)s2)->unk4 = 0x10;
        }
    } else {
        CAST_WIDTH(u16, s1, 0x14) += 4;
        v0 = ((Unkstruct_80182CA4_2 *)s2)->unk4 - 1;
        ((Unkstruct_80182CA4_2 *)s2)->unk4 = v0;
        if ((s16)v0 < 0x11) {
            ((Unkstruct_80182CA4_2 *)s2)->unk4 = 0x30;
        }
    }
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

#define SHARED_FN func_80182D90
#include "../shared/ov/cls_ae15a405313d.h"
#undef SHARED_FN


#define SHARED_FN func_80182E50
#include "../shared/ov/cls_e12eb6ef6a85.h"
#undef SHARED_FN


extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_SetGameFlag(s32, s32);
extern void func_80182C14(void *a0);
extern void func_80182CA4(void *a0);
extern s32 func_80182D90(Unkstruct_801202A0 *a0, s32 a1);

void func_80182EA0(void *a0)
{
    s32 s1;
    s16 flags;
    s16 v0;

    flags = ((Unkstruct_801202A0 *)a0)->unk70.s;
    s1 = ((Unkstruct_801202A0 *)a0)->unk20.p;

    if ((flags & 0x8000) != 0) {
        return;
    }

    if ((flags & 0x2000) != 0) {
        if ((flags & 0x1000) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk70.s = flags & 0xDFFF;
        guess_RequestSound(0x701, 0);
    }

    v0 = CAST_SIGN(s16, s1, 0x18);
    if (v0 < 0x800) {
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.u = v0 + 0x40;
        ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.u + 0x40;
    } else if ((CAST_SIGN(u16, (s32)a0, 0x70) & 1) == 0) {
        if (func_80182D90(a0, 0x30) != 0) {
            func_80182C14(a0);
            guess_SetGameFlag(0xAE, 0);
            guess_SetGameFlag(0xAF, 0);
            guess_SetGameFlag(0xB0, 0);
        }
    }

    func_80182CA4(a0);
}


extern int func_80178970(void);
extern void func_80178D18(void);
void func_800D1724(s32);
extern void func_80182CA4(void*);

void func_80182F88(s32 param) {
    s32 local;

    if (((s32 (*)(s32))func_80178970)(param) != 0) {
        ((void (*)(s32))func_80178D18)(param);
        local = ((Unkstruct_801202A0 *)param)->blkDC.f.unkDC.val;
        func_800D1724(local);
    }
    ((void (*)(s32))func_80182CA4)(param);
}


#include "common.h"

/* func_80182FD4 — 12-point (6-segment) ribbon/trail projector.
 *   a0 = entity, a1 = ctx.  Projects the entity origin (RTPS) into buf[0], then
 *   the 12 offset points at (*(a0+0x20))->pt[0..11] into buf[1..12].
 *
 *   Gate 1: RTPS flag & ~0x1000 must be clear.
 *   Gate 2: z = otz + 1, biased by the 12-bit field of the u16 @0x2C according
 *           to its top two bits (0xC000 = subtract & clamp at 0, else add), and
 *           the whole draw is dropped unless z < 0x1000.
 *   Bit 0x8000 of the s16 @0x1E picks the "per-segment OT" variant: the six EVEN
 *   points go through RTPT three-at-a-time (screen xy only) and the six ODD ones
 *   go through RTPS one at a time, each also depositing its own otz+1 into
 *   buf[13..18]; func_801833F0 then gets the OT *base*.  Otherwise all 12 points
 *   go through RTPT three-at-a-time and func_801833F0 gets the single slot &ot[z].
 *
 *   buf is ONE flat 19-word packet (76 bytes; gcc rounds the BLKmode stack slot
 *   up to 80) — the OT indices are written as buf[13 + (i >> 1)], NOT through a
 *   second array.  That is what folds the +0x34 into the hoisted base register
 *   (`addiu $a3,$sp,0x64` / `addu $v1,$a3,$v1`); a separate `s32 z[6]` member or
 *   local reverses the addu operands and 8-aligns the slot (frame 0xB0 not 0xA8).
 *
 *   GTE ops are the verbatim PsyQ inline_c.h macro bodies — token-identical to
 *   the ones already defined at file scope for the banked func_8017D898 in this
 *   TU, so the redefinition below is legal where this is spliced in (line ~4003,
 *   well after that block); the reconciler may also just drop them.
 */








void func_80182FD4(void *a0, void *a1)
{

    extern void func_8001E094(Unkstruct_800B5BD8 *arg0);
    extern void func_8001E378(Unkstruct_800B5BD8 *param_1);
    extern void func_801833F0(void *a0, void *a1, u32 *a2, u32 *a3);
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); /* Names ledger: config/names.tsv guess_g_DoubleBufferIndex */ /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0);
                                * unsigned access forced at the use — §8d sub-class (b) */

    Vec8_80182FD4 base;
    Vec8_80182FD4 v[3];
    u32  buf[19];
    long flag;
    long otz;
    long flag2;

    Poly12Obj *s;
    u32 *ot;
    s32 z;
    s32 i;
    u16 w;

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    s = CAST_SIGN(Poly12Obj *, (s32)a0, 0x20);
    if (s == 0) {
        return;
    }

    if (CAST_WIDTH(s32, (s32)a0, 0x34) != 0) {
        KR_AS(void, func_8001E094)();
    } else {
        func_8001E378(a0);
    }

    base.unk0.v1.unk0 = ((Unkstruct_800B5BD8 *)a0)->head.unk2E.u;
    base.unk0.v1.unk2 = CAST_WIDTH(u16, (s32)a0, 0x30);
    base.unk0.v1.unk4 = *(u16 *)((s32)a0 + 0x32);

    gte_ldv0(&base);
    gte_rtps();
    gte_stsxy(&buf[0]);
    gte_stflg(&flag);
    gte_stszotz(&otz);

    if (flag & ~0x1000) {
        return;
    }

    w = ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u;
    z = otz + 1;
    if ((w & 0xC000) != 0) {
        if ((w & 0xC000) == 0xC000) {
            z -= (w & 0xFFF);
            if (z < 0) {
                z = 0;
            }
        } else {
            z += (w & 0xFFF);
        }
    }
    if (z >= 0x1000) {
        return;
    }

    if (*(s16 *)((s32)a0 + 0x1E) & 0x8000) {
        for (i = 0; i < 12; i += 6) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 4].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 4].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 3], &buf[i + 5]);
        }
        for (i = 1; i < 12; i += 2) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv0(&v[0]);
            gte_rtps();
            gte_stsxy(&buf[i + 1]);
            gte_stflg(&flag2);
            gte_stszotz(&otz);
            buf[13 + (i >> 1)] = otz + 1;
        }
        func_801833F0(a0, a1, &buf[0], ot);
    } else {
        for (i = 0; i < 12; i += 3) {
            v[0].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i].vx;
            v[0].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i].vy;
            v[0].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[1].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 1].vx;
            v[1].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 1].vy;
            v[1].unk0.v1.unk4 = base.unk0.v1.unk4;
            v[2].unk0.v1.unk0 = base.unk0.v1.unk0 + s->pts[i + 2].vx;
            v[2].unk0.v1.unk2 = base.unk0.v1.unk2 + s->pts[i + 2].vy;
            v[2].unk0.v1.unk4 = base.unk0.v1.unk4;
            gte_ldv3(&v[0], &v[1], &v[2]);
            gte_rtpt();
            gte_stsxy3(&buf[i + 1], &buf[i + 2], &buf[i + 3]);
        }
        func_801833F0(a0, a1, &buf[0], ot + z);
    }
}


/* func_801833F0 - ov_SC02_028 (328 ins, frame 0x38, leaf, 11-member family).
 *
 * Emits a 6-quad POLY_FT4 fan (getTPage/getClut/addPrim) from the entity's
 * vertex table, then 6 (or 1) 8-byte DR_MODE-style prims when flags bit30 set.
 *
 * STATUS: MATCH - 328/328 instructions, byte-identical (relocation-masked).
 *   Also verified IN-TU: splicing this body over the INCLUDE_ASM in
 *   src/ov_SC02_028/ov_SC02_028_jr_8017D898.c compiles with no new diagnostic
 *   and emits an instruction stream identical to the standalone compile
 *   (only $L local-label numbers differ).
 *
 * RE-VERIFIED (retry wave, independent redraft pass).  The prior wave's
 * ledgered byte-DIFF is STALE - it describes the 324/328 intermediate, not this
 * file.  Three checks, all green, no source edit needed:
 *   (a) tools/match_one.py standalone            -> MATCH (328 ins).
 *   (b) FULL-TU splice compiled cpp->cc1->maspsx->as with the Makefile's exact
 *       flags, then masked_diff on func_801833F0 out of the real object:
 *          in-TU: mine=328 tgt=328 diffs=0.
 *       cc1 diagnostic set is IDENTICAL to the unspliced TU baseline modulo
 *       line-number shift (D2: no hidden second declaration conflict; the
 *       engine_core.h `extern s32 D_800A5E60` at :12926 lives inside
 *       DEFINE_func_8013AB54(), which this TU never expands - grepped).
 *   (c) BLAST RADIUS: every other .text symbol in the TU byte-compared between
 *       the spliced and unspliced objects -> NONE perturbed.  The only symbol
 *       delta is func_801833F0.NON_MATCHING disappearing, which is the point.
 *
 * ==========================================================================
 * THE TWO CLOSING LEVERS (this pass; the previous draft stopped at 324/328)
 * ==========================================================================
 *
 * (1) GIV RECORD ORDER.  Residual was 4 ins: two independent `addiu` pairs
 *     swapped, in the preheader AND in the loop tail:
 *          mine [addiu t5,t9,4 ; li t8,8]      target [li t8,8 ; addiu t5,t9,4]
 *          mine [addiu t5,t5,8 ; addiu t8,t8,8] target [addiu t8,t8,8 ; ...]
 *     loop.c:record_giv PREPENDS to bl->giv, and strength_reduce walks
 *     `for (v = bl->giv; ...)` emitting each giv's preheader init with
 *     emit_iv_add_mult(..., loop_start) and each giv's increment before the
 *     biv increment.  Both accumulate in WALK order, so:
 *          preheader/tail order  ==  REVERSE of source record order.
 *     Target walk order is [q+4i, k2, vtx+4i, k] -> record order
 *     [k, vtx+4i, k2, q+4i]: the mem-giv for the MIDDLE vertex pair must be
 *     recorded BETWEEN k and k2.  A DEST_REG giv is recorded at its defining
 *     insn, a DEST_ADDR giv at the insn holding the memref -- so the fix is
 *     to move `k2 = (i+1)*4` BELOW the u1/v1 statements (block-scoped here).
 *     Byte-verified: fixes all 4.
 *
 * (2) THE 1-UNIT ALLOCNO PRIORITY FLIP (global.c:allocno_compare).
 *     (1) alone costs 8 ins: `vtx` and the k2 giv swap $t9/$t8.  Measured out
 *     of the real cc1 with `-dl -dg` (t.i.lreg "Register N used R times across
 *     L insns" + t.i.greg ";; Register dispositions"):
 *          pri = (int)((floor_log2(R) * R) / L * 10000 * size)
 *          vtx     = pseudo 79 : R=8, L=185 -> 24/185*1e4 = 1297
 *          k2 giv  = pseudo 375: R=7, L=108 -> 14/108*1e4 = 1296
 *     ONE unit apart, and higher-priority is allocated first and takes the
 *     lower hard reg (MIPS has no REG_ALLOC_ORDER, so it is plain ascending;
 *     $t8=24 before $t9=25).  Both R and L are forced by the emitted code
 *     (1 def + 1 preheader ref + 2 in-loop refs at loop_depth 2 + 2 post-loop
 *     refs = 8; L is post-sched1 so moving the `lw` in the source changes
 *     NOTHING -- measured, twice).
 *     The lever that works is a ZERO-BYTE dead read placed to stretch vtx's
 *     live range into the far tail: `__asm__ __volatile__("" ::"r"(vtx));`
 *     at the end of the fl==0 arm of the second block gives R=9, L=219 ->
 *     27/219*1e4 = 1232, which lands in the ONLY admissible window
 *     (1228, 1296) -- between the k2 giv (1296) and the next allocno down
 *     (pseudo 93 at 1228).  Then k2 is allocated first and takes $t8, vtx
 *     takes $t9.  Placement is everything: the same asm one statement earlier
 *     gives L=190 -> pri 1421 (vtx steals $t7, 10 diffs); at the very end of
 *     the function L=258 -> pri 1046 (vtx falls past pseudos 93/92/275,
 *     19 diffs).  Probed placements L = 190/194/196/219/233/258.
 *
 * >>> GENERALISABLE: when a REGALLOC-PERM residual is a clean 2-register swap,
 * >>> compile with `cc1 -dl -dg`, read R and L for the two pseudos out of the
 * >>> .lreg dump, evaluate floor_log2(R)*R/L*1e4 for BOTH, and read the ranked
 * >>> neighbour list to get the exact admissible priority WINDOW.  Then pick a
 * >>> zero-byte dead-read placement whose L lands inside it.  This turns a
 * >>> "permuter / unsteerable" class into a two-compile arithmetic problem.
 *
 * ==========================================================================
 * LEVERS THAT CLOSED THE FIRST 324 (kept from the previous draft, all
 * byte-measured, 306 -> 4 mismatches)
 * ==========================================================================
 *  1. DEAD CODE IS REAL: the target computes `u0 + spr[2] - 1` and
 *     `v0 + spr[3] - 1` and never uses them.  gcc-2.7.2 deletes any pure-C
 *     spelling; a zero-byte `__asm__ __volatile__("" :: "r"(expr))` reproduces
 *     both, byte-exactly, including the load-delay nop after `lbu 0x3(spr)`.
 *  2. (x & 0x3C0) >> 6 keeps `andi;srl`.  (x & 0x3ff) >> 6 emits andi 0x3ff.
 *     For the y field the SAME shape folds to `srl;andi` when y is u16 - y must
 *     be a 32-bit local for `(y & 0x100) >> 4` to stay `andi 0x100; srl 4`.
 *  3. `cy = (b + 0x100) << 6;` hoisted to its own 2-use statement blocks
 *     combine folding +0x100 into the `ori` (target keeps addiu/sll/ori 0x16).
 *     `b` must be UNSIGNED for `sltiu $a0,$a0,0xE0`.
 *  4. uu/vv: a plain `uu = su;` before the loop SURVIVES as `addu $s0,$s3,$zero`
 *     because cse's EBB cannot reach the loop body to copy-propagate it.  The
 *     target genuinely has two variables per axis (store/post-loop vs the
 *     in-loop adds); without them the draft is 15 instructions short.
 *  5. RC-12 $0-add opaque copy (`register s32 zr __asm__("$0"); su = t + zr;`)
 *     for the two copies cse WOULD dissolve (su<-t, and sv<-y in the else arm,
 *     which also restores the target's `j`+else-block layout).
 *  6. loop-2's OT index `*(volatile s32 *)((s32)q + 0x34)`: without volatile,
 *     loop.c reduces the address giv and ELIMINATES the q biv (preheader gains
 *     `addiu a2,a2,52`, loads become `lw 0(a2)`).  volatile mems are skipped by
 *     find_mem_givs, so the biv survives -> `lw 0x34($a2)` as in the target.
 *  7. k/k2 must be loop-BODY givs (`s32 k = (i-1)*4;`), not preheader bivs:
 *     that is what puts their init/update in loop.c's giv block and produces
 *     `addu $v1,$t9,$t7` + `lhu 0x10($v1)` instead of one merged pointer.
 *     The middle pair stays inline (`vtx + i*4 + 0x10`) so it reduces to the
 *     `addiu $t5,$t9,0x4` address giv.
 *  8. Density dead-reads on `i` (one single-input + one two-input) lift i past
 *     the loop.c 0xFFFFFF mask constant in allocno_compare: $t3/$t4 swap, 10
 *     instructions.  Two single-input reads do NOT do it; the two-input form
 *     (sched.md "multi-input anchors at the latest def") does.
 *  9. loop 2 written as `m = 0; do { m++; ... } while (m < 6);` puts the
 *     counter increment at the top of the body as the target has it (-4).
 * 10. `__asm__("" :: "r"(t))` after the dead-u1 barrier keeps `t` live past it,
 *     so local-alloc ties the dead temp to the DYING `lbu` operand ($v0) rather
 *     than to t ($a0) - the `addu $v0,$a0,$v0` vs `addu $a0,$a0,$v0` residual.
 *
 * ==========================================================================
 * DECLARATION SURFACE (grepped over the WHOLE TU + engine_core.h in one pass)
 * ==========================================================================
 *  - Signature is the TU's CANONICAL one:
 *      ov_SC02_028_jr_8017D898.c:4089
 *        extern void func_801833F0(void *a0, void *a1, u32 *a2, u32 *a3);
 *    The byte-true body wants (s32, s32, u16 *, u32 *); per §73 / idiom 9 the
 *    DECLARATION is left alone and every disagreement is a CAST AT THE USE
 *    SITE -- `(s32)ent`, `(s32)spr`, `((u16 *)q)[k]`, and the q biv step is
 *    `q = (u32 *)((s32)q + 4)`.  Byte-neutral: verified MATCH before and after.
 *  - `extern u8 *D_800A5E60;` is function-scope, identical to the TU's own
 *    function-scope decl at line 2818.  engine_core.h:12926 declares it
 *    `extern s32` but only INSIDE the DEFINE_func_8013AB54() macro body
 *    (function scope), and that macro is NOT expanded in this TU - checked.
 *  - PTag_/Ft4_/Drm_/ADDPRIM_/SR3_801833F0 do not appear anywhere in the TU
 *    or in engine_core.h.
 *  - The function is a LEAF (no jal), so there is no callee decl surface.
 */
#include "common.h"




#define ADDPRIM_801833F0(o, p)                                                 \
    (((PTag_801833F0 *)(p))->b.addr = ((PTag_801833F0 *)(o))->b.addr,              \
     ((PTag_801833F0 *)(o))->b.addr = (u32)(p))

/* lhu / sll 16 / sra 19 : signed 13-bit field held at bit 3 of a u16 */
#define SR3_801833F0(a) (((s32)(*(u16 *)(a) << 16)) >> 19)

void func_801833F0(void *ent, void *spr, u32 *q, u32 *ot)
{
    extern u8 *D_800A5E60;
    register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    POLY_FT4 *poly;
    DRM *dm;
    s32 vtx;
    u32 flags;
    s32 tp, abr, code, shift;
    u16 x;
    u32 y;
    s32 tpage, clut, cy;
    s32 su, sv, uu, vv;
    u16 fl;
    s32 i, m;
    u32 b;

    poly = (POLY_FT4 *)D_800A5E60;
    fl = *(u16 *)((s32)ent + 0x1E) & 0x8000;
    flags = CAST_WIDTH(u32, (s32)ent, 4);
    tp = (flags >> 24) & 3;
    shift = 2 - tp;
    x = CAST_SIGN(u16, (s32)ent, 0x28) + (*(s16 *)((s32)spr + 4) >> shift);
    y = ((Unkstruct_800B5BD8 *)ent)->head.unk28.w.unk2A.u + *(u16 *)((s32)spr + 6);
    vtx = ((Unkstruct_800B5BD8 *)ent)->head.unk20.s;
    D_800A5E60 += 0xF0;
    if (flags & 0x40000000) {
        code = 0x2E;
        abr = (flags >> 28) & 3;
    } else {
        code = 0x2C;
        abr = 1;
    }
    tpage = (tp << 7) | (abr << 5) | ((y & 0x100) >> 4) | ((x & 0x3C0) >> 6) |
            ((y & 0x200) << 2);
    b = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk27.u;
    cy = (b + 0x100) << 6;
    if (b < 0xE0) {
        clut = cy | 0x16;
    } else {
        clut = cy | 0x10;
    }
    {
        s32 t = ((x - ((tpage & 0xF) << 6)) << shift) +
                (*(u16 *)((s32)spr + 4) & ((1 << shift) - 1));
        su = t + zr;
        __asm__ __volatile__("" ::"r"(t + *(u8 *)((s32)spr + 2) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        __asm__ __volatile__("" ::"r"(t));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
    }
    y = y & 0xFFFF;
    if (tpage & 0x10) {
        sv = y - 0x100;
    } else {
        sv = y + zr;
    }
    __asm__ __volatile__("" ::"r"(sv + *(u8 *)((s32)spr + 3) - 1));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result

    i = 1;
    uu = su;
    vv = sv;
    for (; i < 13; i += 2, poly++) {
        s32 k = (i - 1) * 4;
        __asm__ __volatile__("" ::"r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        setlen(poly, 9);
        poly->code = code;
        poly->tpage = tpage;
        poly->u2 = su;
        poly->v2 = sv;
        poly->u0 = SR3_801833F0(vtx + k + 0x10) + uu;
        poly->v0 = SR3_801833F0(vtx + k + 0x12) + vv;
        poly->u1 = SR3_801833F0(vtx + i * 4 + 0x10) + uu;
        poly->v1 = SR3_801833F0(vtx + i * 4 + 0x12) + vv;
        /* k2 is recorded as a giv HERE, AFTER the u1/v1 mem giv - see (1). */
        {
            s32 k2 = (i + 1) * 4;
            poly->u3 = SR3_801833F0(vtx + k2 + 0x10) + uu;
            poly->v3 = SR3_801833F0(vtx + k2 + 0x12) + vv;
        }
        poly->clut = clut;
        __asm__ __volatile__("" ::"r"(i), "r"(i));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        poly->r0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk24.u;
        poly->g0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk25.u;
        poly->b0 = ((Unkstruct_800B5BD8 *)ent)->head.unk24.b.unk26;
        poly->x0 = ((u16 *)q)[i * 2];
        poly->y0 = ((u16 *)q)[i * 2 + 1];
        poly->x1 = ((u16 *)q)[i * 2 + 2];
        poly->y1 = ((u16 *)q)[i * 2 + 3];
        poly->x2 = ((u16 *)q)[0];
        poly->y2 = ((u16 *)q)[1];
        poly->x3 = ((u16 *)q)[i * 2 + 4];
        poly->y3 = ((u16 *)q)[i * 2 + 5];
        if (fl != 0) {
            ADDPRIM_801833F0(&ot[*(s32 *)((s32)q + 0x34 + (i >> 1) * 4)], poly);
        } else {
            ADDPRIM_801833F0(ot, poly);
        }
    }
    poly[-1].x3 = ((u16 *)q)[2];
    poly[-1].y3 = ((u16 *)q)[3];
    poly[-1].u3 = su + SR3_801833F0(vtx + 0x10);
    poly[-1].v3 = sv + SR3_801833F0(vtx + 0x12);

    if (flags & 0x40000000) {
        dm = (DRM *)poly;
        if (fl != 0) {
            m = 0;
            D_800A5E60 += 0x30;
            do {
                m++;
                setlen(dm, 1);
                dm->code0 = (abr << 5) | 0xE100000A;
                ADDPRIM_801833F0(&ot[*(volatile s32 *)((s32)q + 0x34)], dm);
                q = (u32 *)((s32)q + 4);
                dm++;
            } while (m < 6);
        } else {
            dm->code0 = (abr << 5) | 0xE100000A;
            D_800A5E60 += 8;
            setlen(dm, 1);
            ADDPRIM_801833F0(ot, dm);
            /* Zero-byte live-range stretch: puts vtx's allocno priority at
             * 1232, inside the (1228, 1296) window - see (2).  Placement is
             * load-bearing; do not move this statement. */
            __asm__ __volatile__("" ::"r"(vtx));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B tus9) wall:flow-unused-result
        }
    }
}


void func_80183910(void) {
}

void func_80183918(void) {

    extern s16 D_801D3294;
    s16 *p = &D_801D3294;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_8018393C — cookbook §71 (sibling-first).
 * func_801839DC is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_801839DC(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_80183AF8 (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
 * lh+6 => the sp+0x10 local is a 4 x s16 record.
 *
 * Two levers took it 32 -> 2 -> 0 (match_one MATCH, rtu_match MATCH):
 *  1. LENGTH-DRIFT (-2, cookbook §78): writing `sp10.unk2 = i * 0x100`
 *     leaves gcc-2.7.2 recomputing `sll v0,s1,8` instead of building the
 *     strength-reduced giv, so only s0..s3 get saved and the frame is two
 *     instructions short.  An EXPLICIT accumulator (`ang += 0x100`) forces
 *     the second callee-saved register ($s2) and restores sw/lw $s4.
 *  2. REGALLOC-PERM $s1>$s2 (cookbook §3-T2, source order drives emission):
 *     `ang = 0;` on its own line before the loop emits the $s2 zero-init
 *     FIRST.  Folding it into the for-init (`for (i = 0, ang = 0; ...)`)
 *     puts $s1's zero-init first, which is the target order.
 */


extern void func_801839DC(s32 arg0, s32 arg1, s32 arg2);
extern void func_80183AF8(s32 arg0, Rec_8018A6A4_8018393C *arg1, s32 arg2, s32 arg3);

void func_8018393C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_8018393C sp10;
    s32 i;
    s32 ang;

    func_801839DC(arg0, 0x1000, 0);
    sp10.vx = (u16)((Unkstruct_8018393C *)arg3)->vx;
    sp10.vz = (u16)((Unkstruct_8018393C *)arg3)->vy;
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_80183AF8(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}


    extern s16 D_801D328E;
    extern s16 D_801D3290;
    extern s16 D_801D3292;
    void func_801839DC(s32 arg0, s32 arg1, s32 arg2) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s16 D_801D328C;
        D_801D328C = ((DVECTOR *)arg0)->vx;
        D_801D328E = CAST_ALIAS(u16, (s32)arg0, 0x2);
        D_801D3290 = arg1;
        D_801D3292 = arg2;
    }




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80183A0C(s32 a0) {

    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern s16 D_801D328C;
    extern s16 D_801D328E;
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801D328C = sxy[0];
    D_801D328E = sxy[1];
}


extern s16 D_801D3292;
    void func_80183A84(s32 arg0) {
        *(s16 *)((s32)&D_801D3292 + 0x0) += arg0;
    }




void func_80183AA0(void* a0, void* a1, void* a2)
{
    s32 v0 = func_80183BCC();
    if (v0 >= 0) {
        func_80183AF8(v0, (Rec_8018A6A4_8018393C *)a0, a1, a2);
    }
}



/* func_80183AF8 — SPLICE RECONCILE (bytes unchanged from the s6h draft).
 *
 * THREE in-TU collisions, all fixed without touching an emitted instruction
 * (src/ov_SC03_014/ov_SC03_014_jr_801848E4.c):
 *
 * (1) memcpy — cookbook §2959 / the sibling note at TU L3742.  The TU declares
 *     memcpy THREE times: L81 + L1518 with the builtin-compatible signature
 *     (void*, const void*, unsigned) and then L1524 as
 *     `extern void *memcpy(void *dst, void *src, s32 n);`.  L1524 disagrees with
 *     gcc's built-in, so duplicate_decls "throws away the built-in" (warning only,
 *     because the old decl was still DECL_BUILT_IN) and installs a PLAIN function
 *     decl.  Two consequences at the splice point (L3635):
 *       a. my own builtin-shaped redeclaration now conflicts with a plain decl —
 *          hard error ("conflicting types for `memcpy'", :3637 vs :1524);
 *       b. even if it compiled, the identifier `memcpy` is no longer a builtin
 *          here, so both copies would lower to `jal memcpy` — but the TARGET
 *          bytes are the INLINE block move (lwl 3 / lwr 0 / swl / swr, no jal).
 *     Fix = do not name memcpy at all: a 4-byte STRUCT ASSIGN through an
 *     ALIGN-1 struct (u8 x4).  That is exactly the sibling func_8018ADA8 lever
 *     in this same TU (TU L3736-3744, cookbook §48-C2): align 1 routes
 *     mips.c expand_block_move, which copy_addr_to_reg's the source into one
 *     held register -> the identical lwl/lwr + swl/swr pair, zero memcpy ref.
 *     The typedef is BLOCK-scoped so it cannot collide with the TU's own
 *     block-scoped `V4` at L3758.
 *
 * (2) func_80183AF8 itself — the TU prototypes it at L3570 as
 *     `extern void func_80183AF8(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_80183AF8") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_801D3294 / rand — declared VERBATIM as the TU already has them
 *     (D_801D3294: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */
extern s32 rand(void);      /* TU L951, verbatim */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_80183AF8");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

    extern s16 D_801D3294;      /* TU L3637 / L3671, verbatim */
   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801D3294);

    ((Unkstruct_80183AF8 *)s1)->unk0 = (u16)((Unkstruct_80183AF8_2 *)a1)->vx;

    *(B4_80183AF8 *)((u8 *)s1 + 6) = *(B4_80183AF8 *)a2;
    ((Unkstruct_80183AF8 *)s1)->unk9 = 0;

    *(B4_80183AF8 *)((u8 *)s1 + 10) = *(B4_80183AF8 *)a3;
    ((Unkstruct_80183AF8 *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = (u16)((Unkstruct_80183AF8_2 *)a1)->vy;
    ((Unkstruct_80183AF8 *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((Unkstruct_80183AF8_2 *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_80183AF8 *)s1)->unk4.u = (s16)v0;

    v0 = ((Unkstruct_80183AF8_2 *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_80183AF8 *)s1)->unk4.u;
        ((Unkstruct_80183AF8 *)s1)->unk9 = 1;
        ((Unkstruct_80183AF8 *)s1)->unk4.u = 0;
        ((Unkstruct_80183AF8 *)s1)->unkD = (u8)v1;
    }
}




s32 func_80183BCC(void) {

    extern s16 D_801D3294;
    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801D3294 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_80183C08(s32 a0, s32 a1) {

    extern s16 D_801D3294;
    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801D3294);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_80183C54 — 16-entry table walk, stride 0xE, over D_801D3294.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_801D3294; s16 *p = &D_801D3294; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

extern void func_80183D30(s32 arg0);

void func_80183C54(void) {

    extern s16 D_801D3294;
    s16 *p = &D_801D3294;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_80183D30(i);
            switch (((Unkstruct_80181970 *)p)->unk9) {
            case 1:
                if (((Unkstruct_80181970 *)p)->unk4.s < ((Unkstruct_80181970 *)p)->unkD) {
                    ((Unkstruct_80181970 *)p)->unk4.s = ((Unkstruct_80181970 *)p)->unk4.s + 8;
                } else {
                    ((Unkstruct_80181970 *)p)->unk9 = 0;
                }
                break;
            case 2:
                t = ((Unkstruct_80181970 *)p)->unk4.s;
                if (t != 0) {
                    t -= 0x10;
                    ((Unkstruct_80181970 *)p)->unk4.s = t;
                    if (t > 0) {
                        break;
                    }
                }
                *p = 0;
                break;
            }
        }
        i++;
        p = (s16 *)((s32)p + 0xe);
    } while (i < 0x10);
}



/* func_80183D30 — draws one entry of the 16-slot D_801D3294 particle table:
 * bump-allocates a 0x1C-byte GPU packet out of D_800A5E60, fills it from the
 * table entry, runs two RotMatrixZ/ApplyMatrixSV passes to place the two
 * endpoints, then link-ins the packet into the current double-buffer's OT
 * (the PSY-Q `addPrim` macro pair) and calls func_80016638.
 *
 * STATUS: byte-MATCH, 177/177 instructions (match_one standalone AND spliced
 * into the real TU — the in-TU compile adds ZERO new cc1 diagnostics over the
 * unmodified TU baseline).
 *
 * ---------------------------------------------------------------------------
 * LEVERS (each byte-checked against asm/.../func_80183D30.s)
 *
 *  §48  STRUCT ASSIGN, not a hand-rolled temp copy.  `m = D_800AE620;` on a
 *       32-byte aggregate routes expr.c move_by_pieces, which emits the exact
 *       lw/lw/lw + sw/sw/sw (x2) + lw/lw + sw/sw grouping AND picks the
 *       target's registers ($a2 = source address, $v0/$v1/$a1 = carriers), and
 *       keeps the arg0*14 allocator chain OUT of the copy.  The manual
 *       three-temp form (DEFINE_func_8012B4B8, engine_core.h L29487) emits the
 *       same instruction MIX but a different allocation (+60 mismatches).
 *
 *  §21/T6  The double-buffer index guess_g_DoubleBufferIndex is read at ALL THREE use sites
 *       (three `lhu`s off ONE materialised `la`).  A PLAIN read is CSEd down to
 *       two AND keeps -G0 symbol addressing (lui+lhu per read, +1 insn); a
 *       POINTER local gives the `la` but lets cse fold the third read.  The
 *       `volatile u16 *` pointer local reproduces BOTH properties and leaves
 *       the TU's own `extern s16 guess_g_DoubleBufferIndex;` untouched.
 *
 *  T6   The OT base is bound to an s32 local (`ot`) so the tag read/write keep
 *       the `0x40($v1)` displacement form instead of folding into the pointer.
 *
 *  L4   `mp`, a pointer local bound to &m, is what puts the matrix address in a
 *       callee-saved register ($s2) and turns each argument setup into a move;
 *       passing the array directly re-materialises `addiu $aN,$sp,0x10` at
 *       every call site and drops $s6 from the frame entirely.
 *
 *  S1   `t = *(u16 *)ent;` is hoisted ABOVE the two `sh $zero` stores — the
 *       sp-relative stores are not disambiguated from the $s0-based load, so
 *       only SOURCE ORDER moves it (4 mismatches).
 *
 *  T-form  `u16 bx/by` (not s32) is what makes `addu $v0,$s3,$v0` come out with
 *       the accumulator first; through s32 locals combine canonicalises the
 *       zero_extend into operand 0 and both adds emit reversed.
 *
 *  §83c-inverse  FRAME: 0x70 = 16 args + 56 declared vars + 32 saved regs + an
 *       8-byte COMPILER TEMP that gcc allocates for the two `symbol+register`
 *       memory references (both D_800A651C).  So the DECLARED locals must total
 *       56, not 60: m(32)@0x10, sv(8)@0x30, out(8)@0x38, v(8)@0x40 — the third
 *       word of the vector handed to func_8004901C (sp+0x48) lands INSIDE that
 *       compiler temp.  `s32 v[3]` gives a 0x78 frame and 19 extra mismatches.
 *       Do NOT invent a dead local to reach the frame size.
 *
 * ---------------------------------------------------------------------------
 * THE TWO RESIDUAL CLUSTERS AND WHAT ACTUALLY CLOSED THEM
 * (both are gcc-2.7.2-map/sched.md §1 rule 7 "BIRTHING BOOST" + rule 5(b)
 *  "potential hazard"; diagnosed from the cc1 `-dS` ready-list trace, which
 *  names the decision verbatim: `;; insn 245 has a greater potential hazard`.)
 *
 *  (a) The three symbol loads before the first RotMatrixZ came out E4,EA,E6
 *      instead of EA,E4,E6.  `lh $a0,D_801D3292` is a single-set SET(REG,…) —
 *      the sched1 birthing boost sinks it to just before its consumer (the
 *      jal), i.e. one slot too late.  Statement order CANNOT fix this: written
 *      as a plain local the load is combined into the call's arg setup, so its
 *      LUID is the call's either way (verified: two source orders, identical
 *      bytes).  `register s32 ang __asm__("$4")` keeps the load a separate insn
 *      AT its source position — zero extra instructions, +0 bytes.
 *
 *  (b) The tail's `lw $v1,0($s1)` (`*(u32 *)p`) belongs in the load-delay slot
 *      of `lhu $a0,0($a2)`; ours landed 7 insns later with `lui $a0,0xff00`
 *      taking the slot.  sched1 trace: at T-27 the ready list is
 *      `247 (7f000001) 245 (7f000001)` — BOTH boosted — and the tie goes to the
 *      LOAD via `potential_hazard` (memory-unit users beat ALU insns), so the
 *      load is picked first = placed LAST.  TWO edits are needed and neither
 *      works alone:
 *        1. KILL the boost on the load's destination — `pv` gets a second SET
 *           from the masking statement `pv = pv & 0xFF000000;` written on its
 *           own before the store (T11 c110: this replaced the former zero-byte
 *           dead `__asm__` launder at the end of the function, byte-identical;
 *           reusing one local across BOTH addPrim halves does kill the boost
 *           but makes `pv` a 2-death GLOBAL allocno that loses $v1, §136).
 *           With the boost dead, sched1 emits the target order exactly.
 *        2. PIN `pv` to $v1 (`register u32 pv __asm__("$3")`).  Without it,
 *           local-alloc gives $v1 to the shorter, denser index quantity and
 *           `pv` lands in $a1/$t0; sched2 then re-applies rule 5(b) and undoes
 *           sched1's order.  With `pv` in $v1 the index is pushed to $a0, the
 *           0xFF000000 constant reuses $a0, and its output-dependence on the
 *           index's `sll/addu` FREEZES it after them — which is precisely the
 *           target's shape, and what makes sched2 leave sched1's order alone.
 *
 *      Pin-trim log (all re-scored): dropping the $a2 `bidx` pin — MATCH;
 *      dropping the $a3 0xFFFFFF pin — MATCH; dropping `ang` — 4 mismatches
 *      (a dead-volatile boost-kill on `ang` does NOT substitute); dropping
 *      `pv` — 11.  Two pins are the minimum found (the dead `pv` asm is gone,
 *      see 1.).
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_801D328C/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_801D3290, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_80183D30 is byte-identical.
 */

void func_80183D30(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern Blk32_8018AA98_80183D30 D_800AE620;
    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern s16 D_801D328C;
    extern s16 D_801D328E;
    extern s16 D_801D3290;
    extern s16 D_801D3294;
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern void func_8004901C(void *a0, void *a1);
    extern void func_80016638(void *a0, s32 a1, s32 a2);

    Blk32_8018AA98_80183D30 m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P37 S+A t17_ov_S2) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_801D3294);
    p = (u8 *)D_800A5E60;
    D_800A5E60 = (s32)p + 0x1C;

    p[3] = 6;
    p[7] = 0x32;
    p[4] = ent[6];
    p[5] = ent[7];
    p[6] = ent[8];
    p[0xC] = ent[0xA];
    p[0xD] = ent[0xB];
    p[0xE] = ent[0xC];
    p[0x14] = ent[0xA];
    p[0x15] = ent[0xB];
    p[0x16] = ent[0xC];

    ang = D_801D3292;
    bx = (u16)D_801D328C;
    by = (u16)D_801D328E;
    RotMatrixZ(ang, mp);

    ((VECTOR *)v)->vz = D_801D3290;
    v[1] = ((VECTOR *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_80183D30 *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_80183D30 *)ent)->unk2.s - (((s32)((Unkstruct_80183D30 *)ent)->unk4.u << 16) >> 17), mp);
    ApplyMatrixSV(mp, sv, out);
    *(s16 *)(p + 0x10) = bx + (u16)out[0];
    *(s16 *)(p + 0x12) = by + (u16)out[1];

    RotMatrixZ(CAST_SIGN(s16, ent, 4), mp);
    ApplyMatrixSV(mp, sv, out);
    bx += (u16)out[0];
    *(s16 *)(p + 0x18) = bx;
    by += (u16)out[1];
    *(s16 *)(p + 0x1A) = by;

    /* addPrim(otp, p) == setaddr(p, getaddr(otp)), setaddr(otp, p) */
    bidx = &aD800B9A02;
    pv = *(u32 *)p;
    pv = pv & 0xFF000000;
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_80183FF4(void) {

    extern s16 D_801D318C;
    s16 *p = &D_801D318C;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_80184040(s32 a0);

void func_80184018(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_80184040((s32)pv);
}



/* func_80184040 — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_801D1AA4 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_801840C8 arg0
 *   sp+0x18  s32 pv[4]   (16 bytes) -> pv[0] = copy dest, &pv[2]/&pv[3] = 0x20/0x24
 *
 * The lwl 0x3 / lwr 0x0 / swl 0x1B / swr 0x18 block move: a 4-byte struct assign
 * whose type has ALIGNMENT 1 (cookbook §48-C2).  Align 1 (not 2) is load-bearing —
 * it is what pushes the copy off the move_by_pieces path (which keeps the SYMBOL
 * in the address and emits a fresh `lui $at,%hi` per reference) onto mips.c
 * expand_block_move, which copy_addr_to_reg's the source address into ONE held
 * register first -> `lui $a1,%hi; addiu $a1,$a1,%lo; lwl 3($a1); lwr 0($a1)`.
 * A {u16,u16} (align 2) struct compiles to the same opcode sequence but with the
 * folded-symbol addressing: 4 mismatches.  Struct assign, NOT memcpy (memcpy
 * byte-matches in isolation but lowers to `jal memcpy` in any TU that declares
 * it — §2959).
 *
 * All four callee prototypes are copied VERBATIM from this TU (SetRotMatrix /
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_801840C8 from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_801D1AA4 appears nowhere else in the TU.
 */

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_801840C8(void *arg0, void *arg1, s32 arg2, s32 arg3);

void func_80184040(s32 a0) {
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern V4_80184040 D_801D1AA4;
    u16 sxy[4];
    s32 pv[4];

    *(V4_80184040 *)pv = D_801D1AA4;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_801840C8(sxy, pv, 0x10, 0x18);
}



extern void func_80184134(void *a0, void *a1, s16 a2);
extern void func_80184268(s32 a0, s16 a1, u16 a2);

void func_801840C8(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_80184134(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_80184268(i, j, arg3);
    }
}





void func_80184134(void *a0, void *a1, s16 a2) {

    extern s16 D_801D3180;
    extern s16 D_801D3182;
    extern u8 D_801D3188;
    extern u8 D_801D3189;
    extern u8 D_801D318A;
    extern u32 D_801D3184;
    if (a0 != NULL) {
        D_801D3180 = ((DVECTOR *)a0)->vx;
        D_801D3182 = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_801D3180 = 0;
        D_801D3182 = 0;
    }

    D_801D3188 = ((CVECTOR *)a1)->r;
    D_801D3189 = ((CVECTOR *)a1)->g;
    D_801D318A = ((CVECTOR *)a1)->b;
    D_801D3184 = (u32)a2 << 16;
}




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_801841A4(s32 a0) {

    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern s16 D_801D3180;
    extern s16 D_801D3182;
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801D3180 = sxy[0];
    D_801D3182 = sxy[1];
}




extern s32 func_80184384(void);
extern void func_80184268(s32 a0, s16 a1, u16 a2);

void func_8018421C(s32 a0, s32 a1) {
    s32 result = func_80184384();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_80184268(result, ext_a0, (u16)a1);
    }
}



/* func_80184268 — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_801D318C.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_801D318C : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_801D3186 : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_80184268(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

extern s32 rand(void);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_80184268");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_801D318C;
    extern s16 D_801D3186[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_80184268 *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_80184268 *)((s32)&D_801D318C + (a0 << 4));

    rad = a2;
    rad = a2 + (rand() % (rad >> 2) - (rad >> 3));

    ang = a1 + (rand() & 0x3f) - 0x20;
    p->f6 = ang;

    m = rad;
    t8 = (rcos(p->f6) * m) >> 12;
    tC = (rsin(p->f6) * m) >> 12;
    p->f8 = t8 << 16;
    p->fC = tC << 16;

    p->f0.s = (rand() & 0xf) + 0x10;
    p->f2 = m << 6;
    p->f4.s = (s32)D_801D3186[0] * 64;
}




s32 func_80184384(void) {

    extern s16 D_801D318C;
    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801D318C + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_801843C0 — the 16-slot particle/effect stepper over D_801D318C[16]
 * (0x10-byte records; slot 0 = the `active` u16 that func_8018AD5C clears and
 * func_8018B0EC scans).  Layout used here, all as byte-offsets off ONE walked
 * base pointer:
 *   +0x0 u16 active   +0x2 s16 angle   +0x4 u16 dangle
 *   +0x6 s16 dir      +0x8 s32 x       +0xC s32 z
 *
 * IV shape (cookbook §3-Giv / gcc-map L1): the target has ONE biv (the walked
 * base, kept alive by the bare +0x0 accesses, which find_mem_givs excludes from
 * giv formation) plus ONE combined DEST_ADDR giv anchored at base+2
 * (`addiu $s1, $s2, 0x2`).  combine_givs takes g1 from the list HEAD and
 * record_giv PREPENDS, so *the last-emitted offset reference anchors*: the
 * `+= dangle` statement (which ends on a +0x2 store) must therefore come LAST
 * in the body.  Written before the two s32 updates it anchors at base+0xC
 * instead -> 14 mismatched immediates.
 *
 * Both rsin/rcos products are computed BEFORE any store because gcc-2.7.2's
 * sched.c makes every mem ref depend on last_function_call — a store emitted
 * between the two `jal`s could not have floated below the second one.
 *
 * `i++` precedes the pointer bump in the for-increment: that emission order is
 * what puts `addiu $s4,$s4,1` ahead of the giv's `addiu $s1,$s1,0x10` (the
 * biv's own bump then fills the branch delay slot).
 *
 * rcos / rsin keep this TU's file-scope prototypes verbatim
 * (L2197-2198, `s32` param) — the s16 field is sign-extended at the call site
 * by the `lh`, so the narrower m2c-style `s16` prototype is not needed (§17a-1).
 * D_801D318C uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void func_801843C0(void) {

    extern s16 D_801D3186;
    extern s16 D_801D318C;
    extern void func_801844D4(s32);

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_801D3186;
    p = &D_801D318C;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_801844D4(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}



/* func_801844D4 — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_801D318C[a0] record, projects the
 * four corner offsets into the packet, then links the packet into the OT.
 *
 * Byte-verified levers (all three were needed; each is worth 8-31 insns):
 *
 *  A. THE OT LINK IS THE libgpu P_TAG BITFIELD, NOT HAND-MASKING.  Writing
 *     `*(u32*)q = (*(u32*)q & 0xFF000000) | (ot & 0xFFFFFF)` is byte-correct
 *     arithmetic but gives the WRONG register assignment (16 mismatches: the
 *     0xFFFFFF / 0xFF000000 / &guess_g_DoubleBufferIndex pseudos land in a0/a2/a3 permuted,
 *     and the `lw $v1,0($s3)` gets serialised behind the index load).  The
 *     `unsigned addr:24; unsigned len:8` bitfield insert reproduces both the
 *     allocation and the schedule exactly.  This is just `addPrim(ot, q)`.
 *
 *  B. THE OT TABLE MUST BE AN ARRAY_REF (`D_800A651C[i].a`), NOT
 *     `*(s32*)((u8*)&D_800A651C + i*20)`.  With the pointer-arith spelling gcc
 *     allocates a phantom 8-byte stack temp that is never referenced, pushing
 *     the frame from 0x68 to 0x70 (cookbook D6 in reverse: the frame is too
 *     BIG).  The temp only appears when the SAME lookup expression occurs in
 *     two statements; the ARRAY_REF form (engine_core.h `OtBlk`) kills it.
 *
 *  C. THE LAST ApplyMatrixSV RECOMPUTES THE MATRIX ADDRESS.  The first four
 *     matrix arguments come out of $s4 (`addu $aX,$s4,$zero`), but the fifth is
 *     `addiu $a0,$sp,0x10`.  cse.c cannot be talked out of folding a fifth
 *     `&m` into the existing pseudo: the conditional above it is a
 *     "branch around a block", so cse_end_of_basic_block EXTENDS the basic
 *     block through the join label (status AROUND) and the equivalence class
 *     for (plus fp 16) is still live.  Every source-level attempt to break it
 *     (pointer local, `mp = m` in the skipped arm, a §21 zero-byte re-tie,
 *     do{}while(0) loop notes) either changed nothing or cost 3 insns by
 *     turning the pointer into a two-def global allocno.  Pinning a reader to
 *     $sp makes the expression `(plus (reg 29) 16)` — a different rtx from
 *     `(plus (reg fp) 16)`, so cse never looks it up, and the single-use pseudo
 *     is folded by combine into the one `addiu` the target has.
 *
 *  The svp/outp block around the FIRST ApplyMatrixSV is load-bearing too:
 *  removing it costs 6 insns and two extra callee-saved registers.
 */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void RotMatrixZ(s32 a0, void *a1);
extern void func_8004901C(void *a0, void *a1);
extern void func_80016638(void *a0, s32 a1, s32 a2);


/* 0x10-byte-stride record table at D_801D318C (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_801844D4(s32 a0) {

    extern s16 D_801D3180;
    extern s16 D_801D3182;
    extern u8 D_801D3188;
    extern u8 D_801D3189;
    extern u8 D_801D318A;

    extern s16 D_801D318C;
    extern u8 *D_800A5E60;
    extern MATRIX D_800AE620;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_801844D4 *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_801844D4 *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_801844D4 *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_801844D4 *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_801844D4 *)q)->unk4.v0.unk4 = D_801D3188;
    ((Unkstruct_801844D4 *)q)->unk4.v0.unk5 = D_801D3189;
    ((Unkstruct_801844D4 *)q)->unk4.v0.unk6 = D_801D318A;

    p = (Rec_8018B23C_801844D4 *)((s32)&D_801D318C + (a0 << 4));
    x = p->f8.i.hi + (u16)D_801D3180;
    y = p->fC.i.hi + (u16)D_801D3182;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_801844D4_4 *)p)->f2;
    scale[1] = ((Unkstruct_801844D4_4 *)p)->f2;
    scale[2] = ((Unkstruct_801844D4_4 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_801844D4_3 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801844D4 *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_801844D4 *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_801844D4 *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_801844D4 *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_801844D4 *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_801844D4 *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_801844D4_3 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_801844D4 *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_801844D4 *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_801844D4 *bp = (Bidx_8018B23C_801844D4 *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->f].a[0x10], q) */
        ((PTag_8018B23C_801844D4 *)q)->b.addr =
            ((PTag_8018B23C_801844D4 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_801844D4 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}



/* Declarations copied VERBATIM from the TU (ov_SC02_026_jr_8017C180.c):
 *   guess_g_PlayerPosY     TU:1793/4533  `extern u16` -> cast to s16* at the use site (`lh`)
 *   D_80126B96     TU:3758/4695/5189/5269  `extern u16`
 *   func_8012DEB8  TU:5081/5147/5266/5315  `s32 (s32,s32,s32)`
 *   func_8012BD14  TU:3986                 `s32 (s32)`
 * D_801A71B4 / D_801A71DC / D_801A7204 are 20-entry `.short` tables in
 * asm/ov_SC02_026/data/tail.data.s:40884/40909/40934 (loads are `lhu` -> u16).
 * D_801A722C is the 2-entry fn-ptr table right after them (func_80180A4C /
 * func_80180AF0); same `void (*[])(...)` form as D_801A9EB8 (TU:3653).
 * func_8002D59C is declared nowhere in this TU. */

extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_8002D59C(s32 a0, u16 a1, s32 a2);

void func_801847B8(s32 a0) {

    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 D_80126B96;
    extern u16 D_801A71B4[];
    extern u16 D_801A71DC[];
    extern u16 D_801A7204[];
    extern void (*D_801A722C[])(s32);
 /* 8 bytes */

    V4_8017FAC0_801847B8 p1;
    V4_8017FAC0_801847B8 p2;
    s32 i;
    s32 t;
    s32 y;
    s32 ret;

    t = CAST_SIGN(s16, a0, 0xA) + 0x20;
    y = *(s16 *)&guess_g_PlayerPosY - t;
    if (y < -0x110) {
        y = -0x110;
    } else if (y > 0) {
        y = 0;
    }
    p1.unk2 = y;
    p2.unk2 = y;

    for (i = 0; i < 20; i += 4) {
        p1.unk0 = D_801A71B4[i];
        p1.unk4 = D_801A71B4[i + 1];
        p2.unk0 = D_801A71B4[i + 2];
        p2.unk4 = D_801A71B4[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.unk0 = D_801A71DC[i];
        p1.unk4 = D_801A71DC[i + 1];
        p2.unk0 = D_801A71DC[i + 2];
        p2.unk4 = D_801A71DC[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }
    for (i = 0; i < 20; i += 4) {
        p1.unk0 = D_801A7204[i];
        p1.unk4 = D_801A7204[i + 1];
        p2.unk0 = D_801A7204[i + 2];
        p2.unk4 = D_801A7204[i + 3];
        if (func_8012DEB8(a0, (s32)&p1, (s32)&p2) == 1) {
            D_80126B96 = 0x4004;
        }
    }

    D_801A722C[CAST_SIGN(u16, a0, 0x2)](a0);

    ret = func_8012BD14(a0);
    if (ret > 0x3FFFF) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        func_8002D59C(4, 0x609, CAST_SIGN(u16, a0, 0x70));
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, a0, 0xFE) - 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
            func_8002D59C(0x609, ((0x40000 - ret) * 127) / 0x40000 | 0x1000,
                          CAST_SIGN(u16, a0, 0x70));
        }
    }
}



/* func_80184A50 -- ov_SC02_026 / ov_SC02_026_jr_8017C180
 * TU-verbatim decls (src/ov_SC02_026/ov_SC02_026_jr_8017C180.c):
 *   extern u8 guess_g_ObjectTable[];                                     (line 387, 586)
 *   extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);   (line 592)
 *   extern s32 rcos(s32 a0);                           (line 2206)
 *   extern s32 rsin(s32 a0);                           (line 2207)
 * Not in this TU: func_8012B6D4 (fleet-standard sig), D_801A7278 (2-entry fn-ptr
 * table in ov_SC02_026 tail.data: func_80180B0C / func_80180B90).
 */

extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);

void func_80184A50(void *arg0) {

    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern void (*D_801A7278[])(void *);
                 /* 8 bytes, align 2 -> lwl/lwr/swl/swr copy */
                /* stride 0x10C, 0x60 entries (0x6480) */

    /* Two further V4 slots the original body declared ahead of `pos` but that
     * this function never reads: the target frame is 0x50 with locals at
     * 0x10..0x37 and the first live vector at 0x20, i.e. 0x10 bytes of stack
     * precede `pos`. Dropping them yields a 0x40 frame and shifts every sp
     * displacement by 0x10 (36 mismatches). */
    V4_8017FD58_80184A50 unused[2];
    V4_8017FD58_80184A50 pos;
    V4_8017FD58_80184A50 tmp;
    V4_8017FD58_80184A50 dst;
    Ent_8017FD58_80184A50 *p;
    Ent_8017FD58_80184A50 *e;
    s32 i;
    s32 ang;

    p = (Ent_8017FD58_80184A50 *)arg0;
    D_801A7278[p->unk2.u](p);
    e = (Ent_8017FD58_80184A50 *)guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, e++) {
        if (e->unk0 == 0x12C) {
            pos.unk0 = e->unk4.i.hi.u;
            pos.unk2 = e->unk8.i.hi.u;
            pos.unk4 = e->unkC.i.hi.u;
            ang = func_8012B6D4((s16 *)&p->unk4.i.lo, (s16 *)&e->unk4.i.lo);
            if (p->unk64->unkFC.s < 0) {
                ang -= 0x400;
            } else {
                ang += 0x400;
            }
            ang &= 0xFFF;
            pos.unk0 -= rsin(ang) >> 8;
            pos.unk4 -= rcos(ang) >> 8;
            tmp.unk0 = e->unk4.i.hi.u;
            tmp.unk2 = e->unk8.i.hi.u;
            tmp.unk4 = e->unkC.i.hi.u;
            dst = tmp;
            if (func_80135888(p->unk20.val, p->unk58.s, (s32)&pos, (s32)&dst) != 0) {
                e->unk4.i.hi.u = pos.unk0;
                e->unkC.i.hi.u = pos.unk4;
            }
        }
    }
}
