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
extern u8 D_8018CA0C;
extern u8 D_8018C97C;
extern u8 D_8018C958;
extern u8 D_8018C934;
extern u8 D_8018C9E8;
extern u8 D_8018C9C4;
extern u8 D_8018C9A0;
extern u8 D_8018C910;
extern void func_80145934(void);
extern u8 D_8018CA9C;
extern u8 D_8018CA78;
extern u8 D_8018CA54;
extern u8 D_8018CA30;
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
extern unsigned char D_8018BE94[];
extern unsigned char D_8018BEC4[];
extern unsigned char D_8018BF14[];
extern unsigned char D_8018BF44[];
extern unsigned char D_8018BF74[];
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
extern void (*D_8018BFC4[])(void *);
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
extern s32 D_8018C08C[];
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
extern u8 D_8018C114[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8018C11C;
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
extern int D_801EE5C8;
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
extern s32 D_801EE5CC;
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
extern s32 D_8018C14C;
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
extern void (*D_8018C1F4[])(void);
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
extern void (*D_8018C218[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018C208;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018C22C[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018C238[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018C248[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018C260[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018C250;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_8018C274[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018C290[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018C280;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018C2A4[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018C2B8[])(void);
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
extern s32 D_8018C2CC;
extern void (*D_8018C2F4[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018C2D4;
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
extern int (*D_8018C340[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_8018C344[])(void);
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
extern unsigned short D_8018C7A8[];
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
extern void (*D_8018C7B8[])(void);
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
extern int D_801EE600;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018C7E0[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018C7C0;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_8018C7D0;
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
extern void (*D_8018C820[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018C828[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8018C7F4;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8018C834[])(void);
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
extern u8 D_8018C804;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801EE608;
extern s32 D_801EE614;
extern s32 D_801EE618;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018C870[])(s32 *);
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
extern s32 D_8018C844[];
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
extern s32 D_801EE610;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_8018CAC0[])(void);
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
extern char D_8018C8E0[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_8018CB64[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018CCB8[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018CAD4;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_8018CCC0[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_8018CAE4;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_8018CB04;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018CCC8[])(void);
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
extern void (*D_8018CCF0[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8018CCFC[])(void);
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
extern void (*D_8018CB70[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_8018CDA0;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018BE84[];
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
extern unsigned char D_8018CDB4[];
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
extern s8 D_8018CDF0[];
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
extern u16 D_8018CE38;
extern u16 D_8018CE3A;
extern u16 D_8018CE3C;
extern s32 D_8018CE40;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018CE48;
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
extern int D_8018CB54;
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
extern unsigned int D_8018CECC[];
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
extern void func_8016039C(Unkstruct_80126B58 *a0);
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
extern void (*D_8018CF7C[])(void);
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
extern u16 D_8018CFAC[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018D010;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801EE620[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018D034[])(void);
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
extern int D_801EE678[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018D07C[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018D06C;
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
extern char D_801EDEAC[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018D084[])(void);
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
extern void (*D_8018D0D8[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018D0A0;
extern s16 D_8018D0D4;
extern s16 D_8018D0D2;
extern s16 D_8018D0D0;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018D0E4[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801EE6D8;
extern u8 D_801EE6D9;
extern u8 D_801EE6DA;
extern u8 D_801EE6DB;
extern u8 D_801EE6DC;
extern u8 D_801EE6DD;
extern u8 D_801EE6DE;
extern u8 D_801EE6DF;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018D0F4[])(void);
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
extern s32 D_801EE718;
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
extern void (*D_8018D138[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018D1B4[];
extern s32 D_8018D1D4[];
extern u8 D_8018D250[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018D270[];
extern u8 D_8018D290[];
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
extern void (*D_8018D32C[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018D3A8[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801EDEBC;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018D3B4[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018D3BC[])(void);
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
extern void (*D_8018D484[])(void);
extern void func_80166618(void *a0);
extern void (*D_8018D494[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018D4A4[])(void);
extern void func_801678B4(Unkstruct_80126B58 *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018D4B0[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018D410[];
extern u8   D_8018D424[];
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
extern void (*D_8018D4C8[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018D4D0[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018D4D8[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018D4E0[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018D4E8[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018D4F0[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018D4F8[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8018D5AC[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018D5B4[])(void);
extern void func_80169F00(void *a0);
extern char D_8018D564[];
extern char D_8018D524[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8018D5EC[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018D5F8[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018D640[])(void);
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
extern void (*D_8018D6BC[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801EEA38;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018D6B0[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018D6F4[];
extern unsigned short D_8018D6FC[];
extern unsigned short D_8018D704[];
extern unsigned char D_801EEA40[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801EEA38;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8018D70C[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801EEB74;
extern M2C_UNK D_801EEB78;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801EEB00;
extern void (*D_8018D73C[])(void);
extern void func_8016C14C(Unkstruct_80126B58 *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801EEB7C[];
extern u8 D_801EEB84[];
extern u8 D_801EEB34[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018D744[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018D760[])(void);
extern void func_8016D19C(Unkstruct_80126B58 *a0);
extern void (*D_8018D768[])(void);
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
extern void (*D_8018D7D0[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018D774;
extern u8 D_8018D780;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018D804[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8018D80C[])(void);
extern void func_8016DF20(Unkstruct_80126B58 *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018D860[])(void);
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
extern u16 D_8018D894[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018D884[];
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
extern s32 D_8018D8B0;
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
extern void (*D_8018D928[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018D930[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018D938[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018D940[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018D948[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018D950[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_8018D95C[])(void);
extern void func_8016FB7C(Unkstruct_80126B58 *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018D968[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018D974[])(void);
extern void func_8016FDB4(Unkstruct_80126B58 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018D984[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018D994[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_8018D99C[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018D9A4[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_8018D9AC[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018D9B4[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8018D9BC[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018D9C4[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8018D9CC[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018D9D4[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8018D9DC[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018D9E4[])(void);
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
extern void (*D_8018D9EC[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018D9F4[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8018D9FC[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018DA04[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8018DA0C[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018DA14[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8018DA1C[])(void);
extern void func_80170FB0(Unkstruct_80126B58 *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018DA24[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8018DA2C[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018DA34[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8018DA3C[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018DA44[])(void);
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
extern void (*D_8018DA88[])(void);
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
extern M2C_UNK D_8018DA4C;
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
extern void (*D_8018DAB8[])(void);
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
extern void (*D_8018DAF4[])(void);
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
extern void (*D_8018DB4C[])();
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
extern void (*D_8018DB5C[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018DB64[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_8018DCCC[])();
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
extern void (*D_8018DCD8[])();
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
extern M2C_UNK D_801EE104;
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
extern s16 D_801EFCC0;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801EF2B8;
extern short D_801EFD34;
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
extern s32 D_801EF6E4;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801EF70C;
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
extern s16 D_801EF6C8;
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
extern s16 D_801EF6CC;
extern u16 D_801EF74C;
extern u16 D_801EF74E;
extern u16 D_801EF750;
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
extern s16 D_801EF744;
extern s16 D_801EF746;
extern s16 D_801EF748;
extern s16 D_801EF73C;
extern s16 D_801EF73E;
extern s16 D_801EF740;
extern void func_8017B7A8(void *arg0);
extern s16 D_801EF75C;
extern s16 D_801EF75E;
extern s16 D_801EF760;
extern s16 D_801EF764;
extern s16 D_801EF766;
extern s16 D_801EF768;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801EF754;
extern short D_801EF756;
extern short D_801EF758;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801EF6EC;
extern SV4 D_801EF6F4;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801EF714[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801EF710)(void);
extern void func_8017BD50(int param_1);
extern void (*D_8018DEB4[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_8018DED8[])(void);
extern void func_8017BEBC(void *a0);
extern void func_8017C0BC(Unkstruct_8011D030 *p);
extern void (*D_8018DEE0[])(void);
extern void func_8017C150(Unkstruct_80126B58 *a0);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern u8 D_8018DECC;
extern void func_8017C18C(s32 a0);
extern void func_8017C230(Unkstruct_8011D030 *a0);
extern void (*D_8018DFF8[])(void);
extern void func_8017CC90(void *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8017D038(void);
extern void (*D_8018E050[])(void);
extern void func_8017D0E8(void *a0);
extern void (*D_8018E064[])(void);
extern void func_8017D714(Unkstruct_80126B58 *a0);
extern void (*D_8018E078[])(void);
extern void func_8017D9B4(void *a0);
extern void (*D_8018E08C[])(void);
extern void func_8017DE98(void *a0);

/* func_8017DF34 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017DF34(s32 arg0)
{

    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MATRIX2 *);
    extern void func_80052E38(MATRIX2 *);
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex");   /* TU-visible spelling (engine_core.h + ov_SC01_000.c col-0); unsigned access forced at use — §8d sub-class (b) */ // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    MATRIX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 nparts;
    s32 j;
    u32 nprim;
    u32 i;
    Part *part;
    Prim_SC02_017_8017DF34 *prim;
    u8 *pkt;
    u32 ot;
    u8 *vtx;
    u8 *va, *vb, *vc, *vd;
    u32 w, code;
    u32 wx, wy, wz;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    lim = func_800491EC() + ((Unkstruct_8017DF34 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017DF34_2 *)*(s32 *)(arg0 + 8))->unk8;
    vtx = ((Unkstruct_8017DF34 *)arg0)->unk8->unk10;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wy = part->yy;
        mny = wy;
        my = wy >> 16;
        wz = part->zz;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;
        box[4].vx = mn; box[4].vy = my;
        box[5].vx = mx; box[5].vy = my;
        box[6].vx = mn; box[6].vy = my;
        box[7].vx = mx; box[7].vy = my;
        wy = wz >> 16;
        box[0].vz = wz;
        box[1].vz = wz;
        box[4].vz = wz;
        box[5].vz = wz;
        box[2].vz = wy;
        box[3].vz = wy;
        box[6].vz = wy;
        box[7].vz = wy;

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
                if ((s16)mxc >= -0x78 && (s16)mnc < 0x79) {
                    prim = (Prim_SC02_017_8017DF34 *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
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
                            code = w & 7;
                            vd = vtx + (w & 0xFFF8);
                            gte_stopz(&g.opz);
                            if (g.opz > 0) {
                                switch (code) {
                                case 4:
                                case 5:
                                    gte_stsxy3_f3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((Unkstruct_8018234C *)pkt)->unk8 > ((Unkstruct_8018234C *)pkt)->unkC) {
                                        mx = ((Unkstruct_8018234C *)pkt)->unk8;
                                        mn = ((Unkstruct_8018234C *)pkt)->unkC;
                                    } else {
                                        mn = ((Unkstruct_8018234C *)pkt)->unk8;
                                        mx = ((Unkstruct_8018234C *)pkt)->unkC;
                                    }
                                    if (((Unkstruct_8018234C *)pkt)->unk10 > mx) mx = ((Unkstruct_8018234C *)pkt)->unk10;
                                    else if (((Unkstruct_8018234C *)pkt)->unk10 < mn) mn = ((Unkstruct_8018234C *)pkt)->unk10;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((Unkstruct_8018234C *)pkt)->unkA > ((Unkstruct_8018234C *)pkt)->unkE) {
                                            my = ((Unkstruct_8018234C *)pkt)->unkA;
                                            mny = ((Unkstruct_8018234C *)pkt)->unkE;
                                        } else {
                                            mny = ((Unkstruct_8018234C *)pkt)->unkA;
                                            my = ((Unkstruct_8018234C *)pkt)->unkE;
                                        }
                                        if (((Unkstruct_8018234C *)pkt)->unk12 > my) my = ((Unkstruct_8018234C *)pkt)->unk12;
                                        else if (((Unkstruct_8018234C *)pkt)->unk12 < mny) mny = ((Unkstruct_8018234C *)pkt)->unk12;
                                        if (my >= -0x78 && mny < 0x79) {
                                            s32 za, zb;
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
                                            ((Unkstruct_8018234C *)pkt)->unk4.v1.unk0 = prim->unk0.v0.a;
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x4000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x14;
                                        }
                                    }
                                    break;
                                case 6:
                                case 7:
                                    gte_stsxy3_ft3(pkt);
                                    gte_stsz3(&g.sz0, &g.sz1, &g.sz2);
                                    if (((PolyFT3 *)pkt)->unk8.v0.x0 > ((PolyFT3 *)pkt)->unk10.v0.x1) {
                                        mx = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mn = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    } else {
                                        mn = ((PolyFT3 *)pkt)->unk8.v0.x0;
                                        mx = ((PolyFT3 *)pkt)->unk10.v0.x1;
                                    }
                                    if (((PolyFT3 *)pkt)->unk18.v0.x2 > mx) mx = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    else if (((PolyFT3 *)pkt)->unk18.v0.x2 < mn) mn = ((PolyFT3 *)pkt)->unk18.v0.x2;
                                    if (mx >= -0xA0 && mn < 0xA1) {
                                        if (((PolyFT3 *)pkt)->unk8.v0.y0 > ((PolyFT3 *)pkt)->unk10.v0.y1) {
                                            my = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            mny = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        } else {
                                            mny = ((PolyFT3 *)pkt)->unk8.v0.y0;
                                            my = ((PolyFT3 *)pkt)->unk10.v0.y1;
                                        }
                                        if (((PolyFT3 *)pkt)->unk18.v0.y2 > my) my = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        else if (((PolyFT3 *)pkt)->unk18.v0.y2 < mny) mny = ((PolyFT3 *)pkt)->unk18.v0.y2;
                                        if (my >= -0x78 && mny < 0x79) {
                                            s32 za, zb;
                                            u32 *otp;
                                            u32 *tp;
                                            if (g.sz0 > g.sz1) {
                                                za = g.sz0;
                                                if (za < g.sz2) za = g.sz2;
                                            } else {
                                                za = g.sz1;
                                                if (za < g.sz2) za = g.sz2;
                                            }
                                            g.opz = za;
                                            if (code == 7) g.opz = za + 0x200;
                                            tp = (u32 *)prim->unk0.v0.a;
                                            ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0];
                                            ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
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
                                    if (((POLY_F4 *)pkt)->x0 > ((POLY_F4 *)pkt)->x1) {
                                        mx = ((POLY_F4 *)pkt)->x0;
                                        mn = ((POLY_F4 *)pkt)->x1;
                                    } else {
                                        mn = ((POLY_F4 *)pkt)->x0;
                                        mx = ((POLY_F4 *)pkt)->x1;
                                    }
                                    if (((POLY_F4 *)pkt)->x2 > mx) mx = ((POLY_F4 *)pkt)->x2;
                                    else if (((POLY_F4 *)pkt)->x2 < mn) mn = ((POLY_F4 *)pkt)->x2;
                                    if (((POLY_F4 *)pkt)->y0 > ((POLY_F4 *)pkt)->y1) {
                                        my = ((POLY_F4 *)pkt)->y0;
                                        mny = ((POLY_F4 *)pkt)->y1;
                                    } else {
                                        mny = ((POLY_F4 *)pkt)->y0;
                                        my = ((POLY_F4 *)pkt)->y1;
                                    }
                                    if (((POLY_F4 *)pkt)->y2 > my) my = ((POLY_F4 *)pkt)->y2;
                                    else if (((POLY_F4 *)pkt)->y2 < mny) mny = ((POLY_F4 *)pkt)->y2;
                                    gte_stflg(&g.flag);
                                    if (!(g.flag & 0x7F85E000)) {
                                        gte_stsz4(&g.sz0, &g.sz1, &g.sz2, &g.sz3);
                                        gte_stsxy((long *)&((POLY_F4 *)pkt)->x3);
                                        if (((POLY_F4 *)pkt)->x3 < mn) mn = ((POLY_F4 *)pkt)->x3;
                                        else if (mx < ((POLY_F4 *)pkt)->x3) mx = ((POLY_F4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_F4 *)pkt)->y3 < mny) mny = ((POLY_F4 *)pkt)->y3;
                                            else if (my < ((POLY_F4 *)pkt)->y3) my = ((POLY_F4 *)pkt)->y3;
                                            if (my >= -0x78 && mny < 0x79) {
                                                s32 za, zb, zc;
                                                u32 *otp;
                                                zb = g.sz2;
                                                if (zb < g.sz3) zb = g.sz3;
                                                za = g.sz0;
                                                if (za < g.sz1) za = g.sz1;
                                                zc = za;
                                                if (zc < zb) zc = zb;
                                                g.opz = zc;
                                                LOWU(((POLY_F4 *)pkt)->r0) = prim->unk0.v0.a;
                                                otp = (u32 *)(((zc >> 2) << 2) + ot);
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
                                        gte_stsxy((long *)&((POLY_FT4 *)pkt)->x3);
                                        if (((POLY_FT4 *)pkt)->x3 < mn) mn = ((POLY_FT4 *)pkt)->x3;
                                        else if (mx < ((POLY_FT4 *)pkt)->x3) mx = ((POLY_FT4 *)pkt)->x3;
                                        if (mx >= -0xA0 && mn < 0xA1) {
                                            if (((POLY_FT4 *)pkt)->y3 < mny) mny = ((POLY_FT4 *)pkt)->y3;
                                            else if (my < ((POLY_FT4 *)pkt)->y3) my = ((POLY_FT4 *)pkt)->y3;
                                            if (my >= -0x78 && mny < 0x79) {
                                                s32 za, zb;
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
                                                *(u32 *)&((POLY_FT4 *)pkt)->x0 = *(u32 *)&tmpxy[0];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x1 = *(u32 *)&tmpxy[1];
                                                *(u32 *)&((POLY_FT4 *)pkt)->x2 = *(u32 *)&tmpxy[2];
                                                tp = (u32 *)prim->unk0.v0.a;
                                                LOWU(((POLY_FT4 *)pkt)->r0) = tp[0];
                                                LOWU(((POLY_FT4 *)pkt)->u0) = tp[1];
                                                LOWU(((POLY_FT4 *)pkt)->u1) = tp[2];
                                                uvw = tp[3];
                                                LOHU(((POLY_FT4 *)pkt)->u2) = uvw;
                                                LOHU(((POLY_FT4 *)pkt)->u3) = uvw >> 16;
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
                    }
                }
            }
        }
    }
    D_800A5E60 = pkt;
}



extern void (*D_8018E10C[])(void);

void func_8017EE14(void *a0) {
    D_8018E10C[((Dst *)a0)->unk15]();
}




extern void func_8017F254(void);
extern void func_800167B8(s32 a0);

s32 func_8017EE50(s32 a0) {
    func_8017F254();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017EE94
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_8018E114[])(void);

void func_8017EEB8(void *a0) {
    D_8018E114[((Dst *)a0)->unk15]();
}




extern void func_8017F27C(void);
extern void func_800167B8(s32 a0);

s32 func_8017EEF4(s32 a0) {
    func_8017F27C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern void (*D_8018E11C[])(void);

void func_8017EF38(void *a0) {
    D_8018E11C[((Dst *)a0)->unk15]();
}




extern void func_8017F2A4(void);

s32 func_8017EF74(s32 a0) {
    func_8017F2A4();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017EFB4
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017F030
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_8018E128[])(void);

void func_8017F050(void *a0) {
    D_8018E128[((Dst *)a0)->unk15]();
}




extern void func_8017F2CC(void);

s32 func_8017F08C(s32 a0) {
    func_8017F2CC();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}




extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);

#define SHARED_FN func_8017F0CC
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017F140
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_8018E134[])(void);

void func_8017F160(void *a0) {
    D_8018E134[((Dst *)a0)->unk15]();
}


#define SHARED_FN func_8017F19C
#include "../shared/ov/cls_4e0fdb97b17b.h"
#undef SHARED_FN



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017F1B8
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017F234
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017F254(void) {

    extern s32 D_8018E148(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E148, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017F27C(void) {

    extern s32 D_8018E154(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E154, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017F2A4(void) {

    extern s32 D_8018E158(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E158, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017F2CC(void) {

    extern s32 D_8018E16C(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E16C, 0x1000000);
}



extern void (*D_8018E1B4[])(void);

void func_8017F2F4(void *a0) {
    D_8018E1B4[((Unkstruct_80126B58 *)a0)->unk216]();
}


extern void func_8014BF18(s32 arg0);
extern void func_80182844(s32 arg0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern u8 D_801EA648[];
extern u8 D_801EA6E8[];

void func_8017F330(u8 *arg0)
{
    s32 *out;
    s16 *outs;
    s32 i;

    out = (s32 *)arg0;
    outs = (s16 *)arg0;
    out[44] = (s32)D_801EA648;
    out[51] = (s32)D_801EA6E8;
    outs[262] = 0;
    outs[263] = 0;
    outs[264] = 0;
    func_8014BF18(4);
    for (i = 0; i < 4; i++) {
        func_80182844((s16)i);
    }
    func_80171990(arg0);
}


extern s32 D_8018E140;
extern s16 D_8018E19A[];
extern s32 D_8018E0B8;
extern s32 func_8017F474(void *a0);

void func_8017F3B0(s32 param_1) {
    s16 v0;

    guess_StartPadVibration(&D_8018E140);
    func_8017F4AC(param_1);
    if (func_8017F474(param_1) != 0) {
        v0 = ((Unkstruct_80126B58 *)param_1)->unk210.s;
        switch (D_8018E19A[v0 << 2]) {
        case 0:
            break;
        case 1:
            func_800D1724(&D_8018E0B8);
            break;
        case 2:
            func_80171928(param_1);
            return;
        }
        ((Unkstruct_80126B58 *)param_1)->unk210.s = CAST_SIGN(u16, param_1, 0x210) + 1;
        func_8017F474(param_1);
    }
}


s32 func_8017F474(void *a0)
{
    extern struct { void *f0; void *f1; } D_8018E194[];
    extern s32 func_8017209C(Unkstruct_80126B58 *arg0, SVECTOR *arg1, s32 arg2, s32 arg3);
    return func_8017209C(a0, &D_8018E194[((Unkstruct_80126B58 *)a0)->unk210.s], 0x80, 0xA);
}



// func_8017F4AC — MATCH (60 ins), match_one + rtu_match. Two levers:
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

#define SHARED_FN func_8017F4AC
#include "../shared/ov/cls_751e9d6e22f9.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern s32 D_8018E17C;

void func_8017F59C(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018E17C, 0x1000000);
}



extern void (*D_8018E1C4[])(void);

void func_8017F5C4(void *a0) {
    D_8018E1C4[((Unkstruct_80126B58 *)a0)->unk216]();
}


extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void guess_SetGameFlag(s32, s32);
extern void func_80147060(Unkstruct_80126B58 *a0);

void func_8017F600(a0)
void *a0;
{
    func_80147060(a0);
    guess_SetGameFlag(151, 0x1);
    func_80171990(a0);
}


void func_8017F63C(void *arg0) {
}

extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017F644(void) {

    extern s32 D_8018E1BC(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018E1BC, 0x1000000);
}


void func_8017F66C(void) {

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
    extern s16 D_801274EA;
    extern s16 D_801EF9F0;
    extern void func_8017F72C(void *);
    extern void guess_SetMainCameraHandler(s32, s32);
    extern void func_8012A094(Unkstruct_80126948 *);

    D_80126954 = 0x1F4;
    D_80126950 = 0x1F4;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x10;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    D_801EF9F0 = 0;
    guess_SetMainCameraHandler((s32)func_8017F72C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F72C((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801EF9F0 = D_801274EA;
}



extern void (*D_8018E1CC[])(void);

void func_8017F72C(void *a0) {
    D_8018E1CC[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

/* decl_prior: exact TU/def signatures for callees this function references.
   All five externs below are copied verbatim from the destination TU
   (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c lines 55/246/266/496/1543).
   func_8017F92C and func_801898A4 are DEFINED later in the same TU
   (lines 3506 / 6304) with exactly these signatures; forward-declared here. */
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern s32 func_80013294(void *a0, void *a1);
extern s32 ratan2(s32 a0, s32 a1);
extern void func_801898A4(s32 a0, void *a1, void *a2);
extern s32 func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_8017F92C(s32 param_1, s32 param_2, s16 *param_3);

/* TU already declares guess_g_PlayerActor as scalar s32 (used elsewhere as &guess_g_PlayerActor) */
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

/* Not declared anywhere in the destination TU; typed by access width (law 2). */
extern s16 D_8018E1E0[];  /* lh  */
extern s32 D_8018E1D0;    /* address-only use */
extern s16 guess_g_CameraFollowPos[]; /* Names ledger: config/names.tsv guess_g_CameraFollowPos */ /* lhu/lh/sh at +0 and +4 off ONE $s3 base: must be an
                             array so +4 rides guess_g_CameraFollowPos's own relocation and
                             emits no second lui. */
extern s16 D_80126942;    /* +2 carries its own relocations -> separate symbol */
extern s16 D_801EF9F0;    /* lh / sh */
extern s16 D_801274EA;    /* sh */

void func_8017F768(s32 a0) {
    s16 dir;
    s16 dist;
    s32 angle;
    s32 ret;
    s16 pt[4];

    if (guess_GetPadPressed((s32 *)&guess_g_PlayerActor) & 3) {
        u8 t = (*(u8 *)(a0 + 5) + 1) & 1;
        *(u8 *)(a0 + 5) = t;
        *(s32 *)(a0 + 0x14) = D_8018E1E0[t];
    }

    pt[0] = guess_g_CameraFollowPos[0];
    pt[1] = 0;
    pt[2] = guess_g_CameraFollowPos[2];

    dist = func_80013294((void *)&D_8018E1D0, (void *)pt);

    if (dist < 0x200) {
        dir = 0x800;
        *(s16 *)(a0 + 0x20) = 0x71;
        *(s16 *)(a0 + 0x22) = 0;
        *(s16 *)(a0 + 0x24) = 0;
        *(s16 *)(a0 + 0x2E) = 0;
        *(s16 *)(a0 + 0x30) = -0xC0;
        *(s16 *)(a0 + 0x32) = 0;
    } else {
        *(s16 *)(a0 + 0x22) = 0;

        angle = ratan2((s32)guess_g_CameraFollowPos[0] << 16, (s32)guess_g_CameraFollowPos[2] << 16) & 0xFFF;
        dir = angle;

        *(s16 *)(a0 + 0x20) = 0x1C7;
        *(s16 *)(a0 + 0x30) = -0x10;
        *(s16 *)(a0 + 0x22) = 0;
        *(s16 *)(a0 + 0x24) = 0;
        *(s16 *)(a0 + 0x2E) = 0;
        /* +0x32 is stored ONCE PER ARM and, in this arm, ABOVE the inner if
           (§194-M: it lands in the bnez delay slot, so it dominates the branch
           and is NOT executed on the dist >= 0x801 path). Writing it once after
           the outer if/else is what cross_jump then folds to 112 instructions. */
        *(s16 *)(a0 + 0x32) = 0;

        if (dist >= 0x801) {
            u16 tmp[4];
            tmp[0] = 0;
            tmp[1] = D_80126942;
            tmp[2] = 0x800;

            func_801898A4(angle, tmp, tmp);

            guess_g_CameraFollowPos[0] = (s16)tmp[0] >> 3;
            D_80126942 = (s16)tmp[1] >> 3;
            guess_g_CameraFollowPos[2] = (s16)tmp[2] >> 3;
        }
    }

    D_801274EA = dir;
    ret = func_80012DBC((s32)D_801EF9F0, dir, 0x14, 1);
    D_801EF9F0 = (s16)ret;
    func_8017F92C(a0, (s16)ret, guess_g_CameraFollowPos);
}



extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_80189A68(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017F92C(s32 param_1, s32 param_2, s16 *param_3) {
    s32 m1[8];
    u16 svec_in[4];
    u16 svec_out[4];
    u16 rot[4];

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  4);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 4);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 4);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 4);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 4);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

    *(s32 *)(param_1 + 0x48) = (s32)*(s16 *)(param_1 + 0x28) + (s32)param_3[0];
    *(s32 *)(param_1 + 0x4C) = (s32)*(s16 *)(param_1 + 0x2A) + (s32)param_3[1];
    *(s32 *)(param_1 + 0x50) = (s32)*(s16 *)(param_1 + 0x2C) + (s32)param_3[2];

    rot[0] = *(u16 *)(param_1 + 0x18);
    rot[1] = *(u16 *)(param_1 + 0x1A) + param_2;
    rot[2] = *(u16 *)(param_1 + 0x1C);
    func_80189A68(rot, m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}


s32 func_8017FAF8(void) {
        return 0x18;
    }


#include "common.h"

extern void (*D_8018E234[])(void);
extern void func_8017FCFC(void *a0);

void func_8017FB00(void *a0) {
    D_8018E234[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8017FCFC(a0);
    }
}


#include "common.h"

/* Declarations conform to the TU's existing spellings for these callees
 * (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c lines 3806-3808, 2530, 61,
 * and the func_80188BB0/5651-5693 twin for guess_FreeActorDuringSpawn/guess_StartActorSequence). */
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_GetGameVarByte(s32 arg);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

/* Not declared anywhere in this TU -- typed by access width (§ law 2 fallback). */
extern u8 D_801C81C8[];
extern s32 D_8018E204[];
extern u8 D_8018E1E4[];
extern u8 D_8018E1F4[];
/* DATA-SYMBOL ALIAS (§37/§124, applied P31 S55 recovery). The destination TU spells D_8018A800 as
 * extern s32 D_8018A800;, which this function cannot use (the TU declares it a scalar s32 and reconcile_slate's array fix broke the match). A cast at the use site cannot
 * recover the bytes here, so the draft binds its OWN identifier to the same link name: same
 * symbol, same relocation, same bytes, and no declaration for the slate to disagree about. */
extern u8 D_8018A800[];

void func_8017FB60(void *a0) {
    s32 v0;
    Unkstruct_801202A0 *res2;
    s32 s1;
    u16 idx;

    ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8800;
    v0 = ((s32 (*)(void *))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C81C8);

    idx = CAST_SIGN(u16, (s32)a0, 0x70) & 0xF;
    v0 = guess_GetGameVarByte(D_8018E204[idx]);
    s1 = v0 & 0xFF;

    if (s1 != 3) {
        res2 = guess_SpawnActor(0xAF, ((Unkstruct_801202A0 *)a0)->unk70.s, (s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.a = res2;
        if (res2 == 0) {
            guess_FreeActorDuringSpawn(a0);
            return;
        }
        if (s1 == 0) {
            ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E1E4 | 0x40000000 | 0x20000000;
            goto common;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E1F4 | 0x40000000 | 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u | 0x400;

common:
    ((Unkstruct_801202A0 *)a0)->unk75 = 4;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->extE.kSC02_017_8017FB00.unkAE = -4;
    guess_StartActorSequence((s32)a0, D_8018A800);
}


void func_8017FC84(void) {
}


extern void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
    extern short D_8018E214;
    void func_8017FC8C(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 3;
        func_80178CBC((int)arg0, (int)&D_8018E214);
    }


void func_8017FCB8(void *arg0)
{
    extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
    extern void func_80178D18(void);

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(s32))func_80178D18)((s32)arg0);
        *(u16 *)((s32)arg0 + 2) = 1;
        *(s32 *)((s32)arg0 + 0xDC) = 0;
    }
}


extern s32 guess_GetGameVarByte(s32 arg);
extern void func_800291A0(s32, s32);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_801746DC(void);
extern void func_80178BF8();

void func_8017FCFC(void *a0) {
    s32 k;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s -= 1;
        return;
    }
    k = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u;
    if ((k & 1) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = k & 0xFFFE;
    if ((guess_GetGameVarByte(D_8018E204[((Unkstruct_801202A0 *)a0)->unk70.u & 0xF]) & 0xFF) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        return;
    }
    k = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (k == 0xC) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E1F4 | 0x40000000 | 0x20000000;
        func_800291A0(D_8018E204[((Unkstruct_801202A0 *)a0)->unk70.u & 0xF], 1);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        if (k != 0x1D && ((Unkstruct_801202A0 *)a0)->blkDC.w[0] == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.w[0] = 1;
            func_801746DC();
            ((void (*)(void))func_80178BF8)();
            ((Unkstruct_801202A0 *)a0)->unk2.u = 2;
            guess_RequestSound(0x59D, 0);
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
            return;
        }
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
}



extern void (*D_8018E310[])(void);

void func_8017FE3C(void *a0) {
    D_8018E310[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

/* Not declared anywhere in this TU -- typed by access width (law 2 fallback). */
extern u8 D_801C8558[];

void func_8017FE78(void *a0) {
    s32 s0;
    s32 s1;
    s32 v0;
    s32 v1;
    void *a02;
    a02 = a0;

    s0 = (s32)a02;
    s1 = 1;
    ((Unkstruct_801202A0 *)s0)->unk76.s = s1;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801C8558);
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u - 0x42;
    guess_SpawnActor(0x101, 0, s0);
    guess_SpawnActor(0x101, 1, s0);
    v1 = ((Unkstruct_801202A0 *)s0)->unk64;
    ((Unkstruct_801202A0 *)s0)->unk75 = 4;
    ((Unkstruct_801202A0 *)s0)->unk2.s = s1;
    v1 = *(u16 *)(v1 + 0x36);
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_017_8017FE78.unkE4 = s0 + 0xFC;
    CAST_WIDTH(s16, s0, 0xE8) = s1;
    CAST_WIDTH(s32, s0, 0xEC) = 0;
    CAST_WIDTH(s16, s0, 0xF0) = -2;
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_017_8017FE78.unk108 = v1;
    guess_StartActorSequence(s0, (void *)(s0 + 0xE4));
    guess_UpdateActorModelMatrix(s0);
}


#include "common.h"

extern s32 func_801805D4(void *a0);
extern s32 guess_GetGameVarByte(s32 arg);
extern void func_80180398(void *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

extern s32 D_8018E204[];
extern void (*D_8018E264[])(void);
extern void (*D_8018E254[])(void);
extern s32 func_8018183C(void *a0);

void func_8017FF48(int param_1) {
    s32 v0;

    if (func_801805D4(param_1) != 1) {
        v0 = guess_GetGameVarByte(D_8018E204[(CAST_SIGN(u16, param_1, 0x70)) & 0xF]) & 0xFF;
        if (v0 == 1) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            func_80180398((void *)param_1);
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetLocalVelocity(param_1, (s32)D_8018E264);
            guess_RequestSound(0x59E, 0);
            guess_RequestSound(0x5C1, 0);
        } else if (v0 == 2) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 0x42;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0x400;
            ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)D_8018E254 | 0x40000000 | 0x20000000;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0x8C00;
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_801788B8(param_1, (s32)func_8018183C);
            guess_UpdateActorModelMatrix(param_1);
        }
    }
}



extern s32 func_801805D4(void *a0);
    void func_80180064(void) {
        KR_AS(s32, func_801805D4)();
    }


#include "common.h"

/* Declarations conform to src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c:
 *   line 3590: extern s32 func_801805D4();
 *   line 2532: extern void guess_UpdateActorModelMatrix(s32 a0);
 *   line 2533: extern s32 func_801788B8(s32 arg0, s32 arg1);
 *   line   59: extern void guess_RequestSound(s32 a0, s32 a1);
 *   line   62: extern void func_800291A0(s32, s32);
 * func_8012CC40 is fleet-canonical 'void'; $v0 is used -> cast at the call site. */
extern s32 func_801805D4(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_800291A0(s32, s32);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8012CC40(s32 arg0, s32 arg1);

/* not declared anywhere in the TU */
extern void func_80180410(s32 a0, s32 a1, s32 a2);
extern s32 func_801804A8(s32 a0, s32 a1, s32 a2);
extern s32 func_8018183C(void *a0);

extern s32 D_8018E28C;      /* address-taken only */
extern s32 D_8018E204[];

void func_80180084(s32 p) {

    s32 spA[2];   /* sp+0x10 */
    s32 spB[2];   /* sp+0x18 */
    s32 e;        /* p + 0xEC */
    s32 f;        /* p + 0xF4 */

    if (func_801805D4(p) == 1) {
        return;
    }

    if (((Unkstruct_801202A0 *)p)->unk34.u == 0) {
        e = p + 0xEC;
        f = p + 0xF4;
        func_80180410(p, e, f);

        if (*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x10) == 0) {
            guess_RequestSound(0x5C1, 0);
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u =
            (((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u + 0x100) & 0xFFF;

        if (((s32 (*)(s32, s32))func_8012CC40)(p, (s32)&D_8018E28C) & 0x2000) {
            ((Unkstruct_801202A0 *)p)->unk2.s = 2;
            return;
        }

        guess_UpdateActorModelMatrix(p);
        func_80180410(p, (s32)spA, (s32)spB);
        if (func_801804A8(p, e, (s32)spA) != 1) {
            if (func_801804A8(p, f, (s32)spB) != 1) {
                return;
            }
        }
        guess_RequestSound(0x5A6, 0);
        ((Unkstruct_801202A0 *)p)->unk34.u = ((Unkstruct_801202A0 *)p)->unk34.u + 1;
    } else {
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 + 0x40000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u + *(u16 *)(p + 0xE2);

        if (*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x10) < 0x400) {
            return;
        }
        guess_RequestSound(0x5A7, 0);
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u = 0x400;

        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 = -(((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 >> 1);
        ((Unkstruct_801202A0 *)p)->unk1C.s = ((Unkstruct_801202A0 *)p)->unk1C.s - 1;
        if (((Unkstruct_801202A0 *)p)->unk1C.s != 0) {
            return;
        }

        ((Unkstruct_801202A0 *)p)->unk2.s = 2;
        ((Unkstruct_801202A0 *)p)->unkCC.val = func_801788B8(p, (s32)func_8018183C);
        func_800291A0(D_8018E204[CAST_SIGN(u16, p, 0x70) & 0xF], 2);
    }
}


extern s32 func_801805D4(void *a0);
extern s32 func_80180610(void);
extern void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
extern s32 D_8018E294[];
extern s32 D_8018E2A4[];
extern s32 D_8018E2B8;
extern s32 D_8018E2C0;
extern s32 D_8018E2CC;
extern u8 D_8018E2E0[];

void func_80180270(void *arg0) {
    if (func_801805D4(arg0) != 1) {
        ((Unkstruct_801202A0 *)arg0)->unk2.u = 5;
        D_8018E2B8 = D_8018E294[((Unkstruct_801202A0 *)arg0)->unk70.u & 0xF];
        D_8018E2C0 = CAST_SIGN(s16, (s32)arg0, 0x70);
        D_8018E2CC = D_8018E2A4[func_80180610()];
        func_80178CBC((s32)arg0, (s32)D_8018E2E0);
    }
}


extern s32 func_801805D4(void *a0);
extern s32 func_801789AC(Unkstruct_801202A0 *arg0);
extern void func_80178D18(void);
extern s32 guess_GetGameVarByte(s32 arg);
extern s32 D_8018E204[];
extern void func_80180590(void *arg0);

void func_80180304(int param_1) {
    s32 v0;

    if (func_801805D4(param_1) != 1) {
        if (func_801789AC(param_1) != 0) {
            ((void (*)(s32))func_80178D18)(param_1);
            v0 = guess_GetGameVarByte(D_8018E204[CAST_SIGN(u16, param_1, 0x70) & 0xF]) & 0xFF;
            if (v0 == 3) {
                func_80180590((void *)param_1);
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
            }
        }
    }
}


extern void func_8012B260(Unkstruct_801202A0 *a0);
extern void (*D_8018E244[])(void);

void func_80180398(void *a0)
{
    s32 s0;
    s32 x, y, z;

    s0 = (s32)a0;
    ((Unkstruct_801202A0 *)s0)->unkFE.s = 0x83;
    ((Unkstruct_801202A0 *)s0)->unkFC.s = 0;
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_017_8017FE3C.unk100 = 0;
    x = CAST_SIGN(s16, s0, 0x6);
    y = CAST_SIGN(s16, s0, 0xA);
    z = CAST_SIGN(s16, s0, 0xE);
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = x;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = y - 0x83;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = z;
    func_8012B260((u8 *)s0);
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x8C00;
    ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_8018E244 | 0x40000000 | 0x20000000;
}


#include "common.h"

extern void RotTransSV(void *a0, void *a1, void *a2);

/* not declared anywhere in src/ or include/ */
extern u8 D_8018E27C[];


void func_80180410(s32 a0, s32 a1, s32 a2)
{
    s32 *m;
    s32 sv[2];      /* sp+0x10 */

    m = (s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    RotTransSV(D_8018E27C, (void *)a1, sv);
    RotTransSV(D_8018E27C + 8, (void *)a2, sv);
}


extern void (*D_8018E254[])(void);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void func_8012B260(Unkstruct_801202A0 *a0);

s32 func_801804A8(s32 a0, s32 a1, s32 a2) {
    s32 s0;

    s0 = a0;
    if (func_8012CEB0(a1, a2, 1) & 0x2000) {
        ((Unkstruct_801202A0 *)s0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk58.s = (s32)D_8018E254 | 0x40000000 | 0x20000000;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + 0x83;
        func_8012B260((u8 *)s0);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 3;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_017_8017FE3C.unkE0 = 0;
        return 1;
    }
    return 0;
}


extern s16 func_80174764(void);
#define SHARED_FN func_80180530
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN


extern void func_800291A0(s32, s32);
extern s32 D_8018E204[];

void func_80180554(void *arg0) {
    func_800291A0(D_8018E204[*(u16 *)(arg0 + 0x70) & 0xF], 3);
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80180590(void *arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unkCC.val != 0) {
        guess_FreeActor(CAST_SIGN(void *, (s32)arg0, 0xCC));
    }
    guess_FreeActor(arg0);
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_801805D4
#include "../shared/ov/cls_8ffd14aea243.h"
#undef SHARED_FN


extern s32 guess_GetGameVarByte(s32);
extern s32 D_8018E204[];

s32 func_80180610(void) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if ((guess_GetGameVarByte(D_8018E204[i]) & 0xFF) == 3) {
            count++;
        }
    }
    return count;
}



extern void (*D_8018E368[])(void);

void func_8018068C(void *a0) {
    D_8018E368[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

extern s32 D_8018E338[];

/* 12-byte record, three s32 fields, declared align-1/packed so gcc-2.7.2's
 * emit_block_move takes the unaligned lwl/lwr + swl/swr path on BOTH the
 * table read and the write into a0+0xFC (matching the target even though
 * a0+0xFC is actually 4-aligned at runtime -- codegen goes off the type's
 * declared alignment, not the runtime address; cookbook §48-C2). Same
 * pattern as ov_SC03_029:func_80182744's Rec80182744. */
extern Rec801806C8 D_8018E344[];

void func_801806C8(void *a0) {
    s32 ret;
    u16 t;
    u16 t2;
    void *q;

    ret = ((s32 (*)(s32))guess_AllocModelObject)(a0);
    ((Unkstruct_801202A0 *)a0)->unk20.p = ret;
    if (ret == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
        return;
    }

    t = CAST_SIGN(u16, (u8 *)a0, 0x70);
    t &= 0xF;
    guess_InitModelObject(ret, D_8018E338[t]);

    t2 = CAST_SIGN(u16, (u8 *)a0, 0x70);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    t2 &= 0xF;
    CAST_WIDTH(Rec801806C8, (u8 *)a0, 0xFC) = D_8018E344[t2];

    q = CAST_SIGN(void *, (u8 *)a0, 0x64);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)((u8 *)a0 + 0xFC);
    CAST_WIDTH(u16, (u8 *)a0, 0xD0) = 1;
    ((Unkstruct_801202A0 *)a0)->unkD4.p = 0;
    CAST_WIDTH(s16, (u8 *)a0, 0xD8) = -2;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_017_8018068C.unk108 = *(u16 *)((u8 *)q + 0x36);
    guess_StartActorSequence((s32)a0, (void *)((u8 *)a0 + 0xCC));
}


#include "common.h"

extern s32 func_8018096C(void *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern Rec801806C8 D_8018E344[];


void func_801807DC(int param_1)
{
    s32 sub;
    u16 idx;
    u8 *entry;

    sub = (s32)((Unkstruct_801202A0 *)param_1)->unk64;
    if (((s32 (*)(void *a0))func_8018096C)(param_1) != 1) {
        if (((Unkstruct_801202A0 *)sub)->unk2.u == 2) {
            ((RenderHead *)((Unkstruct_801202A0 *)param_1)->unk20.val)->unk10.m =
                ((Unkstruct_801202A0 *)sub)->unk20.h->unk10.m;
            ((Unkstruct_801202A0 *)param_1)->unk4.val = ((Unkstruct_801202A0 *)sub)->unk4.val;
            ((Unkstruct_801202A0 *)param_1)->unk8.val = ((Unkstruct_801202A0 *)sub)->unk8.val;
            {
                s32 t = ((Unkstruct_801202A0 *)sub)->unkC.val;
                ((Unkstruct_801202A0 *)param_1)->unk34.s = 2;
                ((Unkstruct_801202A0 *)param_1)->unkC.val = t;
            }
        }
        if (((Unkstruct_801202A0 *)sub)->unk2.u == 3) {
            ((RenderHead *)((Unkstruct_801202A0 *)param_1)->unk20.val)->unk10.m =
                ((Unkstruct_801202A0 *)sub)->unk20.h->unk10.m;
            ((Unkstruct_801202A0 *)param_1)->unk4.val = ((Unkstruct_801202A0 *)sub)->unk4.val;
            ((Unkstruct_801202A0 *)param_1)->unk8.val = ((Unkstruct_801202A0 *)sub)->unk8.val;

            idx = (((Unkstruct_801202A0 *)param_1)->unk70.u) & 0xF;
            entry = ((u8 *)D_8018E344) + idx * 12;

            ((Unkstruct_801202A0 *)param_1)->unkC.val = ((Unkstruct_801202A0 *)sub)->unkC.val;

            ((Unkstruct_801202A0 *)param_1)->unkFC.s =
                *(u16 *)(entry + 0) + ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unkFC.u;
            ((Unkstruct_801202A0 *)param_1)->unkFE.s =
                *(u16 *)(entry + 2) + ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unkFE.s;
            {
                s32 self = param_1;
                ((Unkstruct_801202A0 *)self)->extD.kSC02_017_8018068C.unk100 =
                    *(u16 *)(entry + 4) + ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->extD.kSC02_017_8017DF34.unk100;
                guess_UpdateActorModelMatrix(self);
            }
        }
    }
}


extern s32 func_8018096C(void *a0);
    void func_8018094C(void) {
        KR_AS(s32, func_8018096C)();
    }


extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_8018096C
#include "../shared/ov/cls_8ffd14aea243.h"
#undef SHARED_FN


extern s32 D_8018E39C[];
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_801809A8(void *arg0) {
    typedef void (*FuncPtr)(void);
    FuncPtr fn;

    fn = (FuncPtr)D_8018E39C[CAST_SIGN(u16, (char *)arg0, 2)];
    fn();

    if (((Unkstruct_801202A0 *)arg0)->unkFC.s != ((Unkstruct_801202A0 *)arg0)->unk64->unk36.s) {
        guess_FreeActor(arg0);
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

/* Not declared anywhere in this TU -- typed by access width (law 2 fallback). */
extern u8 D_801CA2D0[];
extern u8 D_8018E38C[];
extern u8 D_8018E374[];

void func_80180A10(void *a0) {
    s32 v0;
    s32 v1;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801CA2D0);

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E374 | 0x40000000 | 0x20000000;
    v1 = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)a0)->unk75 = 4;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v1;
    guess_StartActorSequence((s32)a0, D_8018E38C);
    guess_HideObjectModel((u8 *)a0);
}


extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_80180C90(s32 a0);

void func_80180AB8(s32 param_1) {
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        guess_ShowObjectModel((u8 *)param_1);
        func_80180C90(param_1);
    }
}


extern s32 func_80180CEC(s32 param_1, s32 param_2);
extern void func_80180C44(s32 param_1);
extern void func_80180CCC(void *a0);
extern void func_80180D8C(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_80180B00(s32 param_1) {
    s32 cnt;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        if (func_80180CEC(param_1, 0) & 0x2000) {
            break;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        func_80180CCC((void *)param_1);
        break;
    case 1:
        cnt = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = cnt;
        if (cnt >= 300) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
            func_80180C44(param_1);
        } else {
            if (func_80180CEC(param_1, 1) & 0x2000) {
                guess_SpawnSmallObject(0x10, (void *)param_1, CAST_SIGN(s16, param_1, 6),
                              (s16)(((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x50),
                              CAST_SIGN(s16, param_1, 0xE), 0, 0);
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 30;
                ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            }
        }
        break;
    case 2:
        guess_ApplyAccelAndVelocity(param_1);
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            func_80180C44(param_1);
        }
        break;
    }

    func_80180D8C(param_1);
}


extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_80180C90(s32 a0);

void func_80180C44(s32 param_1)
{
    u16 v0 = ((Unkstruct_801202A0 *)param_1)->unk88.u;
    u16 v1 = ((Unkstruct_801202A0 *)param_1)->unk8A.u;
    u16 v2 = ((Unkstruct_801202A0 *)param_1)->unk8C.u;

    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = v0;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = v1;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = v2;

    guess_HideObjectModel((u8 *)param_1);
    func_80180C90(param_1);
}


extern void func_8012B260(Unkstruct_801202A0 *a0);
extern void func_80180CCC(void *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_80180C90(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
    ((void (*)(s32 *))func_8012B260)((s32 *)var_v0);
    ((s32 (*)(s32))func_80180CCC)(var_v0);
    guess_SetForwardVelocity(var_v0, 0x20000);
}


void func_80180CCC(void *a0) {
        CAST_WIDTH(s32, (s32)a0, 0x18) = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
        CAST_WIDTH(s32, (s32)a0, 0x10) = 0;
        ((Unkstruct_801202A0 *)a0)->unk4C = 0;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = 0;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x1000;
    }


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);

s32 func_80180CEC(s32 param_1, s32 param_2) {
    s16 in[3];
    s16 out[3];
    s32 v0;

    in[0] = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk3A.u;
    in[1] = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk3E.u;
    in[2] = ((Unkstruct_801202A0 *)param_1)->unk38.h.unk42.u;
    guess_ApplyAccelAndVelocity(param_1);
    out[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    out[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
    out[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    v0 = func_80133784((s16)param_2, in, (s32)out);
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out[0];
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out[1];
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = out[2];
    return v0;
}


#include "common.h"

/* func_80180D8C -- ov_SC02_017 / ov_SC02_017_jr_8017DF34   [target: 73 ins]
 *
 * Near-identical relative of ov_SC02_011:func_80185548 (banked, 77 ins, sim 0.9733):
 * same "save camera vector, run the collision probe, restore on hit" body over the
 * func_8012F0BC / guess_UpdateActorModelMatrix / func_8012F1A4 triad and the D_80126B5C/60/64 vector.
 * Differences from the twin: this one has NO leading guess_ApplyAccelAndVelocity(param_1) call and
 * NO trailing `return guess_TickWaitTimer(param_1) != 0` -- it is a void function that is just
 * the conditional block.
 */

extern s32 gVecX __asm__("D_80126B5C");
extern s32 D_80126B60;
extern s32 D_80126B64;
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8012F0BC(s32 *a0, s32 *a1, s32 *a2);
extern void func_8012F1A4(s32 *a0, s32 a1, s32 *a2);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);

void func_80180D8C(s32 param_1) {
    s32 in[4];
    s32 out[4];
    s32 tmp[4];
    u8 buf[8];
    u8 *base = (u8 *)&guess_g_PlayerActor;

    if (((Unkstruct_801202A0 *)param_1)->unk74 != 0) {
        in[0] = gVecX;
        in[1] = D_80126B60;
        in[2] = D_80126B64;
        func_8012F0BC((s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), in, tmp);
        guess_UpdateActorModelMatrix(param_1);
        func_8012F1A4((s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), (s32)tmp, out);
        gVecX = out[0];
        D_80126B60 = out[1];
        D_80126B64 = out[2];
        *(s16 *)(buf + 0) = *((u16 *)&gVecX + 1);
        *(s16 *)(buf + 2) = *((u16 *)&D_80126B60 + 1);
        *(s16 *)(buf + 4) = *((u16 *)&D_80126B64 + 1);
        if ((func_80133784(1, base + 0x88, (s32)buf) & 0x8000) != 0) {
            gVecX = in[0];
            D_80126B60 = in[1];
            D_80126B64 = in[2];
        }
    }
}


#include "common.h"

extern void (*D_8018E3D8[])(void);
extern void func_801842E0(void);

void func_80180EB0(void *a0) {
    D_8018E3D8[((Unkstruct_801202A0 *)a0)->unk2.u]();
    func_801842E0();
}


extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u8 D_8018E3B0[];

void func_80180EF4(void *arg0) {
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = v0;
    if (v0 == 0) goto cae4;
    guess_InitModelObject(v0, 0);
    v0 = func_8012C51C(D_8018E3B0, (s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unkCC.val = v0;
    if (v0 == 0) goto cae4;
    v1 = func_8012C51C(D_8018E3B0 + 0x14, (s32)arg0);
    ((Unkstruct_801202A0 *)arg0)->unkD0.val = v1;
    if (v1 != 0) goto set;
    guess_FreeActor((void *)((Unkstruct_801202A0 *)arg0)->unkCC.val);
cae4:
    guess_FreeActorDuringSpawn(arg0);
    goto end;
set:
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
end:;
}


extern s32 rand(void);

void func_80180F8C(s32 param_1) {
    s32 a0 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    s32 v1 = ((Unkstruct_801202A0 *)param_1)->unkD0.val;

    if ((((Unkstruct_801202A0 *)a0)->blkDC.w[0] == 0) && (((Unkstruct_801202A0 *)v1)->blkDC.w[0] == 0)) {
        if (CAST_SIGN(s16, param_1, 0xFC) == 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.w[0] = 1;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u += 1;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        } else {
            ((Unkstruct_801202A0 *)v1)->blkDC.w[0] = 1;
            ((Unkstruct_801202A0 *)param_1)->unkFC.u = 0;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = rand() % 5 + 16;
    }
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_8018104C(s32 param_1) {
    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0xD0))->blkDC.f.unkDC.val = 1;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_80181090(void *a0) {
    if (guess_TickWaitTimer((s32)a0)) {
        ((Unkstruct_801202A0 *)*(s32 *)((u8 *)a0 + 0xCC))->blkDC.f.unkDC.val = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}


extern void (*D_8018E450[])(void);
extern void func_801842E0(void);

void func_801810D4(void *a0) {
    D_8018E450[((Unkstruct_801202A0 *)a0)->unk2.u]();
    func_801842E0();
}


/* Declarations conform to the TU's existing spellings
 * (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c lines 3754-3759, 65). */
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 guess_TestGameFlag(s32 arg);

/* Not declared anywhere in this TU -- typed by access width / fleet spelling. */
extern u8 D_801CAAA8[];
extern void (*D_8018E3E8[])(void);
/* DATA-SYMBOL ALIAS (§37/§124): TU spells D_8018A800 as scalar extern s32; bind own name. */
extern u8 D_8018A800[];

void func_80181118(s32 a0) {
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801CAAA8);
    /* §162c: keep BOTH ors -- never fold to a single literal. */
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_8018E3E8 | 0x40000000 | 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk75 = 1;
    if ((guess_TestGameFlag(0xA0) & 0xFF) == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        CAST_ALIAS(s16, a0, 0xA) = -0xB73;
    }
    guess_StartActorSequence(a0, D_8018A800);
}


extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern void (*D_8018E410[])(void);

void func_801811D0(s32 arg0) {
    s32 s0;

    s0 = arg0;
    if (func_8012E778(s0, 0x8200AA) == 1 && (func_8014CB2C() & 0x7FFFFFFF) == 2) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x3C;
        ((Unkstruct_801202A0 *)s0)->unkFC.s = 1;
        func_80178B18(s0, (s32)D_8018E410);
    }
}


extern s32 func_80178970(void);
extern void func_80178D18(void);

void func_80181250(void *arg0) {
    if (func_80178970() == 1) {
        ((void (*)(void *))func_80178D18)(arg0);
        *(s16 *)((s32)arg0 + 2) = 3;
    }
}


/* func_80181294 -- ov_SC02_017 / ov_SC02_017_jr_8017DF34, 192 ins, MATCH.
 *
 * Wobble/spawn tick for the entity at arg0 (its display object is *(s32*)(arg0+0x20)).
 *   - coin-flip: nudge disp->rot.z (e+0x14) by (arg0->0xFC) * (rand()%8 + 1)
 *   - clamp disp->rot.z to [-0x38,0x38], flipping the 0xFC direction on each hit
 *   - every 10th tick of the 0x1C counter: 5x func_8017DC70 spatter + SFX 0xBA0,
 *     then 10x func_80143BDC spawns jittered around (arg0->6, arg0->A, arg0->E+0x50)
 *   - finally guess_TickWaitTimer -> zero rot.z, guess_ClearVelocityAndSetGravity, return 1 / else 0.
 *
 * Levers that were load-bearing (all byte-verified by flipping them back):
 *  1) The stored value of each `+/- jitter` if/else MUST be its own local `v`
 *     pinned to $v0 (`register s32 v __asm__("$2")`).  As a plain local it is a
 *     global_alloc allocno and lands in $v1, which cascades the rand()%16 copy
 *     from $v1 to $a1 (cookbook: local_alloc/global_alloc split, sec 186c + the
 *     find_reg pass-0 `regs_someone_prefers` filter in global.c:952).
 *  2) Each modulo result needs its OWN local (t for %80, t2 for %16/%56) and each
 *     `lh` base its own local (base1 @0x6, base2 @0xA).  Sharing one `t` / one
 *     `base` across the two sites in a loop body perturbs sched1's LUID tie-break
 *     (rank_for_schedule falls through to INSN_LUID) and moves `lh $s1,0x6($s3)`
 *     one slot ahead of `sra $v1,$v0,31`; it also shifts the global allocno set
 *     enough to steal $v1 from the rand()%16 copy.
 *  3) The +0x40 must be written INSIDE both arms (target duplicates the addiu and
 *     cross_jumps only the `sh`), and the two `% 10 == 0` tests are two separate
 *     re-loads of *(s32*)(arg0+0x1C) (the intervening calls kill the CSE).
 *  4) 0x6/0xA/0xE read as u16 (lhu) for the plain 16-bit copies into sp10, but as
 *     s16 (lh) where the value feeds 32-bit arithmetic (base1/base2).
 */
#include "common.h"

extern s32 rand(void);
extern void func_8017DC70(Unkstruct_801202A0 *a0, s16 *a1, s16 a2);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

extern u16 D_8018E40A;

s32 func_80181294(s32 arg0) {
    s32 e;      /* *(s32 *)(arg0 + 0x20) -- the owned effect/entity */
    s16 *rot;   /* (s16 *)(e + 0x10) : rot[0]=0x10 rot[1]=0x12 rot[2]=0x14 */
    s32 i;
    s32 t;
    s32 t2;
    s32 base1;
    s32 base2;
    u16 sp10[3];

    e = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    rot = (s16 *)(e + 0x10);

    if (rand() & 1) {
        CAST_WIDTH(u16, e, 0x14) += ((Unkstruct_801202A0 *)arg0)->unkFC.s * (rand() % 8 + 1);
    }

    if (rot[2] > 0x38) {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = -1;
        rot[2] = 0x38;
    } else if (rot[2] < -0x38) {
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = 1;
        rot[2] = -0x38;
    }

    if (((Unkstruct_801202A0 *)arg0)->unk1C.s % 10 == 0) {
        sp10[1] = D_8018E40A;
        for (i = 0; i < 5; i++) {
            t = rand() % 80;
            sp10[0] = ((rand() & 1) == 0) ? -t : t;
            t2 = rand() % 16;
            sp10[2] = ((rand() & 1) == 0) ? -t2 + 0x40 : t2 + 0x40;
            ((void (*)(s32, void *, s32))func_8017DC70)(arg0, sp10, 1);
        }
        guess_RequestSound(0xBA0, 0);
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s % 10 == 0) {
            sp10[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            sp10[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            sp10[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + 0x50;
            for (i = 0; i < 10; i++) {
                s32 v;
                t = rand() % 80;
                base1 = CAST_SIGN(s16, arg0, 0x6);
                if ((rand() & 1) == 0) {
                    v = base1 - t;
                } else {
                    v = base1 + t;
                }
                sp10[0] = v;
                t = rand() % 56;
                base2 = CAST_SIGN(s16, arg0, 0xA);
                if ((rand() & 1) == 0) {
                    v = base2 - t;
                } else {
                    v = base2 + t;
                }
                sp10[1] = v;
                func_80143BDC(sp10);
            }
        }
    }

    if (guess_TickWaitTimer(arg0)) {
        rot[2] = 0;
        guess_ClearVelocityAndSetGravity(arg0);
        return 1;
    }
    return 0;
}


#include "common.h"

extern s32 func_8012CC40(s32 arg0, s32 arg1);   /* fleet-canonical: void; $v0 used -> cast at call site */
extern void func_8013C9C4(void *a0);
extern void guess_SetGameFlag(s32, s32);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 D_8018E408;   /* address-taken only */
extern s32 D_8018E3F8;   /* address-taken only */

s32 func_80181594(s32 param_1)
{
    if ((((s32 (*)(s32, s32))func_8012CC40)(param_1, (s32)&D_8018E408) & 0x2000) != 0) {
        *(s32 *)(param_1 + 0x1C) = 4;
        func_8013C9C4((void *)&D_8018E3F8);
        guess_SetGameFlag(0xA0, 1);
        guess_RequestSound(0xBA1, 0);
        return 1;
    }
    return 0;
}


#include "common.h"

/* func_80181604 -- ov_SC02_017 / ov_SC02_017_jr_8017DF34   [target: 142 ins]
 *
 * Two independent halves:
 *  (1) if (e->x1C != 0): 10 iterations of "jitter a point +/- (rand()%112) on X and Z
 *      around the entity's own position, then hand it to func_80143BDC" (a spawn/FX
 *      scatter loop), then decrement the counter.
 *  (2) the engine "save camera vector, run the collision probe, restore on hit" body,
 *      identical to the banked twin ov_SC02_011:func_80185548.
 *
 * Twin's key finding reused verbatim: guess_g_PlayerPosX/62/66 are the HIGH HALFWORDS of the
 * 16.16 words D_80126B5C/60/64, so they must be written as *((u16 *)&gVecX + 1) off the
 * SAME symbol -- three separate `extern u16` symbols give sched1 no memory dependency
 * and it hoists all three lhu above the sw block.
 * The __asm__ aliases are required because this TU already carries a block-scope
 * `extern u8 D_80126B5C;` (func_80187AB0), which makes a plain `extern s32 D_80126B5C;`
 * a conflicting-types hard error.
 *
 * Two scheduling keys found here (both byte-verified, each worth the last mismatches):
 *  - `t` (the 0xE halfword read) MUST be a named temp taken BEFORE the `in[1] + D_8018E40A`
 *    RMW: gcc cannot hoist the lhu past the sp-based stores on its own (memrefs_conflict_p is
 *    conservative for sp-base vs pointer-base), so the target's early `lhu $a0,0xE($s2)` /
 *    late `sh $a0,0x14($sp)` split is a SOURCE fact, not a sched1 artifact.  (16 -> 2)
 *  - the two jittered axes need TWO DISTINCT locals (`c` and `c2`).  Reusing one local makes
 *    both `lh` share a pseudo; the anti-dependence on the reused pseudo raises the first
 *    `lh $s1,0x10($sp)`'s rank in sched.c's reverse list scheduler and it swaps ahead of
 *    `sra $a0,$v0,31`.  Distinct locals reproduce the target order exactly.  (2 -> 0)
 */

extern u16 D_8018E40A;
extern SVECTOR D_80126BE0[];
extern s32 rand(void);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern void func_8012F0BC(s32 *a0, s32 *a1, s32 *a2);
extern void func_8012F1A4(s32 *a0, s32 a1, s32 *a2);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);

void func_80181604(s32 param_1) {
    /* asm-label aliases per the banked twin ov_SC02_011:func_80185548: this TU already
     * carries `extern u8 D_80126B5C;` (block scope, func_80187AB0), so a plain
     * `extern s32 D_80126B5C;` is a conflicting-types hard error, and the cast-at-use
     * `*(s32 *)&D_80126B5C` form makes gcc force_reg the address. The alias gives a real
     * s32 object at the same assembler symbol, so every access stays a direct lw/sw. */
    extern s32 gVecX __asm__("D_80126B5C");
    extern s32 D_80126B60;
    extern s32 D_80126B64;
    s16 in[3];      /* sp+0x10 -- doubles as the func_80133784 probe point buffer */
    s16 out[3];     /* sp+0x18 */
    s32 vin[3];     /* sp+0x20 */
    s32 vout[3];    /* sp+0x30 */
    s32 tmp[3];     /* sp+0x40 */
    s32 i;
    s32 r;
    s32 c;      /* X axis base -- see header: MUST be distinct from c2 */
    s32 c2;     /* Z axis base */
    s32 v;
    s32 t;      /* the 0xE read, hoisted above the in[1] RMW -- see header */

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s != 0) {
        in[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        in[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        in[1] = in[1] + D_8018E40A;
        out[1] = in[1];
        in[2] = t;
        for (i = 0; i < 10; i++) {
            r = rand() % 112;
            c = in[0];
            if ((rand() & 1) != 0) {
                v = c + r;
            } else {
                v = c - r;
            }
            out[0] = v;
            r = rand() % 112;
            c2 = in[2];
            if ((rand() & 1) != 0) {
                v = c2 + r;
            } else {
                v = c2 - r;
            }
            out[2] = v;
            func_80143BDC((u16 *)out);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk74 != 0) {
        vin[0] = gVecX;
        vin[1] = D_80126B60;
        vin[2] = D_80126B64;
        func_8012F0BC((s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), vin, tmp);
        guess_UpdateActorModelMatrix(param_1);
        func_8012F1A4((s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x34), (s32)tmp, vout);
        gVecX = vout[0];
        D_80126B60 = vout[1];
        D_80126B64 = vout[2];
        in[0] = *((u16 *)&gVecX + 1);
        in[1] = *((u16 *)&D_80126B60 + 1);
        in[2] = *((u16 *)&D_80126B64 + 1);
        if ((func_80133784(1, D_80126BE0, (s32)in) & 0x8000) != 0) {
            gVecX = vin[0];
            D_80126B60 = vin[1];
            D_80126B64 = vin[2];
        }
    }
}


#include "common.h"

/* Declarations copied VERBATIM from this same TU (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c),
 * where the sibling func_8018925C (aF8018A224) already declares the identical set
 * (guess_g_PlayerModelPtr, RotTransSV, func_80135888, func_80172710, func_80178BF8, the SRM/STM
 * ctc2 macros). This function is that same GTE idiom but copies the 8 matrix words
 * into a local array first (func_8018E208's idiom in ov_SC02_011), and has only ONE
 * gate (no func_8012BDBC), storing the literal 4 instead of 3. */

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_8018E328[];
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80172710(void);
extern void func_80178BF8();
extern void RotTransSV(void *a0, void *a1, void *a2);




/* DEF-SIDE ALIAS (§37/§124, applied P31 S55 recovery). The TU declares this
 * `extern void func_8018183C(void);` because its only in-TU use TAKES ITS ADDRESS as a callback
 * (`func_801788B8(param_1, (s32)func_8018183C)`), where the declared type is erased by the cast
 * anyway. The real definition takes an argument and returns a value, and a definition's own
 * signature has no cast escape, so it binds a private identifier to the link name and the TU's
 * address-taking call site keeps compiling unchanged. */

s32 func_8018183C(void *a0)
{
    u8 *p;
    s32 matrix[8];
    s32 sv0[2];
    s32 sv1[2];
    s32 flag;
    s32 result;

    p = (u8 *)guess_g_PlayerModelPtr;
    *(Blk16 *)&matrix[0] = *(Blk16 *)(p + 0x34);
    *(Blk16 *)&matrix[4] = *(Blk16 *)(p + 0x44);

    gte_SetRotMatrix(matrix);
    gte_SetTransMatrix(matrix);

    RotTransSV(D_8018E328, sv0, &flag);
    RotTransSV(D_8018E328 + 8, sv1, &flag);

    result = func_80135888(*(s32 *)(*(s32 *)((s32)a0 + 0x64) + 0x20),
                            *(s32 *)(*(s32 *)((s32)a0 + 0x64) + 0x58),
                            (s32)sv0, (s32)sv1);
    if (result != 0) {
        *(s16 *)(*(s32 *)((s32)a0 + 0x64) + 0x2) = 4;
        func_80178BF8();
        return (s32)func_80172710;
    }
    return 0;
}


extern void (*D_8018E52C[])(void);

#define SHARED_FN func_80181974
#include "../shared/ov/cls_8a8d9d453989.h"
#undef SHARED_FN


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern s32 D_8018E490;
extern u8 D_8018A800[];

void func_801819B0(s32 s0)
{
    if (guess_InitActorModel(s0, (s32)&D_8018E490) == 0) {
        return;
    }
    if (guess_SpawnActorNoArg(0xB4, s0) == 0 || guess_SpawnActor(0xB5, ((Unkstruct_801202A0 *)s0)->unk70.s, s0) == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
    func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x1E0, 0x168);
    guess_StartActorSequence(s0, (void *)D_8018A800);
    ((Unkstruct_801202A0 *)s0)->unk75 = 2;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u -= 0x70;
}


void func_80181A54(void) {
}


extern void (*D_8018E534[])(void);

void func_80181A5C(void *a0) {
    D_8018E534[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void (*D_8018E4C4[])();
extern u8 D_8018A800[];

void func_80181A98(s32 s0)
{
    u16 uVar1;

    if (guess_InitActorModel(s0, (s32)D_8018E4C4) == 0) {
        return;
    }
    func_8001D0E8(((Unkstruct_801202A0 *)s0)->unk20.p, 0x1E0, 0x168);
    guess_StartActorSequence(s0, (void *)D_8018A800);
    uVar1 = ((Unkstruct_801202A0 *)s0)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)s0)->unk75 = 2;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)s0)->unkFC.s = uVar1;
}




void func_80181B0C(s32 a0)
{
    s32 iVar1;
    Blk8 *dst;
    Blk8 *src;

    iVar1 = ((Unkstruct_801202A0 *)a0)->unk64;
    dst = (Blk8 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x10);
    src = (Blk8 *)(*(s32 *)(iVar1 + 0x20) + 0x10);
    *dst = *src;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}


extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
    void func_80181B48(s32 arg0) {
        s32 v0;
        if (((Unkstruct_801202A0 *)arg0)->unkFC.s != ((Unkstruct_801202A0 *)*(s32 *)(arg0 + 0x64))->unk36.s) {
            ((void (*)(void))func_8012C098)();
        }
    }



extern void (*D_8018E54C[])(void);

void func_80181B80(void *a0) {
    D_8018E54C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 func_8012C438(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern u8 D_8018E540[];
extern u8 D_8018E4F8[];

void func_80181BBC(s32 a0)
{
    u16 uVar1;

    if (func_8012C438(a0, (s32)D_8018E4F8) == 0) {
        return;
    }
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x1E0, 0x168);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)D_8018E540;
    uVar1 = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)a0)->unk75 = 4;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = uVar1;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x8000;
    func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0x1E0, 0x168);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += 0x36;
}


void func_80181C58(s32 arg0) {
    extern s32 rand(void);
    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)arg0)->unk64;
    v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    v0 = ((Unkstruct_801202A0 *)v0)->unk20.val;
    *(Blk8 *)((u8 *)v1 + 0x10) = *(Blk8 *)((u8 *)v0 + 0x10);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = rand() % 30 + 0x2D;
}


#include "common.h"

extern u16 D_8018E55C[];
extern s16 D_8018E560[];
extern s32 func_80181E5C(void *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8018209C(void *a0);

void func_80181CF0(void *a0)
{
    s32 s0 = (s32)a0;

    if (func_80181E5C(a0) == 1) {
        return;
    }
    if (guess_TickWaitTimer(s0) == 0) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
    CAST_WIDTH(u16, s0, 0xDC) = D_8018E55C[((Unkstruct_801202A0 *)s0)->unkFC.s];
    ((Unkstruct_801202A0 *)s0)->unkFC.s = CAST_SIGN(u16, s0, 0xFC) ^ 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = D_8018E560[CAST_SIGN(u16, s0, 0x70) & 1];
    func_8018209C(a0);
}


extern s32 rand(void);
extern void func_8012E014(Unkstruct_801202A0 *a0);
extern s32 func_80181E98(u8 *a0);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80181D80(s32 s0) {
    s32 pad[11];

    if (func_80181E5C((void *)s0) == 1) {
        return;
    }
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u += CAST_WIDTH(u16, s0, 0xDC);
    if (((Unkstruct_801202A0 *)s0)->unk74 != 0) {
        guess_g_PlayerModelPtr->head.unk10.w.unk12.u += CAST_WIDTH(u16, s0, 0xDC);
        func_8012E014(s0);
    }
    if (--((Unkstruct_801202A0 *)s0)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)s0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = rand() % 30 + 0x2D;
        func_80181E98((u8 *)s0);
    }
}


extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

s32 func_80181E5C(void *a0) {
    u8 *a0_byte = (u8 *)a0;
    s32 *v0 = *(s32 **)(a0_byte + 0x64);
    s16 v1 = *(s16 *)(a0_byte + 0xfe);
    s16 v2 = *(s16 *)((u8 *)v0 + 0x36);

    if (v1 == v2) {
        return 0;
    }
    ((s32 (*)(void))func_8012C098)();
    return 1;
}



/* TU RECONCILE (ov_SC02_017_jr_8017DF34.c:5281): the file's authoritative forward declaration is
   `extern void func_80181E98(u8 *a0);` -- a stale guess from before this function was matched (the
   sole call site at :5298 discards the result as a bare statement). The real body is load-bearing
   s32 (four `$v0`-setting return paths, byte-proven below); a `void` header on this identifier
   silently drops every one of those return-value instructions (gcc has no consumer for them, so DCE
   removes them under a matching void declaration -- confirmed by direct cc1 probe). Since the TU
   cannot be edited from here, keep the true s32(void*) type under a private C name and bind it to
   the required assembler symbol with a GNU asm-label -- this sidesteps the frontend's
   conflicting-types check entirely (a different C identifier is never compared against the TU's
   `func_80181E98` declaration) while emitting byte-identical code under the exact symbol the TU and
   the .s call for. */
s32 func_80181E98_impl(void *arg) __asm__("func_80181E98");

s32 func_80181E98_impl(void *arg)
{
    extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
    extern s32 func_80013478(s32 a0, s32 a1);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s32 D_8018E564;
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_80126B5C;

    struct {
        s16 in0[4];
        s16 in1[4];
        s16 sxy[2];
        s32 flag;
    } w;
    s32 t;
    s32 r;
    s32 k;

    guess_RotTransSVWithObjMatrix((s32)arg, (s32)&D_8018E564, (s32)w.in0);
    gte_SetRotMatrix(&guess_g_CameraWsMatrix);
    gte_SetTransMatrix(&guess_g_CameraWsMatrix);
    gte_ldv0(w.in0);
    gte_rtps();
    gte_stsxy(w.sxy);
    gte_stflg(&w.flag);
    if (w.flag & 0xFFFFEFFF) {
        return 0;
    }
    t = w.sxy[0];
    if (t < 0) {
        t = -t;
    }
    if (t >= 0xAB || (w.sxy[1] >= 0 ? w.sxy[1] >= 0x83 : -w.sxy[1] >= 0x83)) {
        w.in1[0] = CAST_NONSTRUCT(s16, (s32)arg, 6);
        w.in1[1] = CAST_NONSTRUCT(s16, (s32)arg, 10);
        w.in1[2] = CAST_NONSTRUCT(s16, (s32)arg, 14);
        gte_ldv0(w.in1);
        gte_rtps();
        gte_stsxy(w.sxy);
        gte_stflg(&w.flag);
        if (w.flag & 0xFFFFEFFF) {
            return 0;
        }
        t = w.sxy[0];
        if (t < 0) {
            t = -t;
        }
        if (t >= 0x105 || (w.sxy[1] >= 0 ? w.sxy[1] >= 0x8D : -w.sxy[1] >= 0x8D)) {
            return 0;
        }
    }
    r = func_80013478((s32)&D_80126B5C, (s32)w.in0);
    k = 0x5A0;
    if (r <= 0x41010) {
        k = 0x59F;
    }
    guess_RequestSound(k, 0);
    return 1;
}




extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
extern u8 D_8018E56C[];
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_80013478(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u8 D_80126B5C;

s32 func_8018209C_impl(void *arg0) __asm__("func_8018209C");

s32 func_8018209C_impl(void *arg0)
{
    SV_8018209C vin;
    SV_8018209C w;
    Gte_8018209C res;
    s32 t;

    guess_RotTransSVWithObjMatrix((s32)arg0, (s32)D_8018E56C, (s32)&vin);
    gte_SetRotMatrix(&guess_g_CameraWsMatrix);
    gte_SetTransMatrix(&guess_g_CameraWsMatrix);
    gte_ldv0(&vin);
    gte_rtps();
    gte_stsxy(&res.sxy);
    gte_stflg(&res.flag);
    if (res.flag & 0xFFFFEFFF) {
        return 0;
    }
    t = res.sxy.vx;
    if (t < 0) {
        t = -t;
    }
    if (t >= 0xAB || (res.sxy.vy >= 0 ? res.sxy.vy >= 0x83 : -res.sxy.vy >= 0x83)) {
        w.vx = CAST_NONSTRUCT(u16, (s32)arg0, 6);
        w.vy = CAST_NONSTRUCT(u16, (s32)arg0, 0xA);
        w.vz = CAST_NONSTRUCT(u16, (s32)arg0, 0xE);
        gte_ldv0(&w);
        gte_rtps();
        gte_stsxy(&res.sxy);
        gte_stflg(&res.flag);
        if (res.flag & 0xFFFFEFFF) {
            return 0;
        }
        t = res.sxy.vx;
        if (t < 0) {
            t = -t;
        }
        if (t >= 0x105 || (res.sxy.vy >= 0 ? res.sxy.vy >= 0x8D : -res.sxy.vy >= 0x8D)) {
            return 0;
        }
    }
    if (func_80013478((s32)&D_80126B5C, (s32)&vin) <= 0x41010) {
        guess_RequestSound(0xB67, 0);
    }
    return 1;
}



extern void (*D_8018E5C4[])(void);

void func_801822A0(void *a0) {
    D_8018E5C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u8 D_8018E574[];

void func_801822DC(s32 arg0) {
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0x40;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = ((u32)&D_8018E574 + (((((Unkstruct_801202A0 *)arg0)->unk70.u) & 0xF) << 4));
    }
}


void func_80182354(void) {
}


extern void (*D_8018E5DC[])(void);

void func_8018235C(void *a0) {
    D_8018E5DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u32 D_8018E5CC;

void func_80182398(s32 arg0) {
    s32 v0 = ((s32 (*)(s32))guess_AllocModelObject)(arg0);
    ((Unkstruct_801202A0 *)arg0)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(arg0);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0x20;
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (u32)&D_8018E5CC | 0x40000000;
        *(s16*)((u8*)(((Unkstruct_801202A0 *)arg0)->unk20.val) + 0x12) = ((Unkstruct_801202A0 *)arg0)->unkFC.u;
    }
}


void func_80182414(void *arg0) {
}


// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
extern void (*D_8018E5FC[])();

void func_8018241C(int param_1)
{
    if (aD801270C0_s != 3) {
        D_8018E5FC[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    }
}


#include "common.h"



extern Blk8 D_801EE3EC;

extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern s32 guess_GetStoryProgress(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 guess_AllocModelObject(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80182468(s32 arg0) {
    Blk8 buffer;
    s32 v0;
    s32 s0;
    u8 i;

    buffer = D_801EE3EC;

    v0 = ((Unkstruct_801202A0 *)arg0)->unk72 | 0x1000;
    ((Unkstruct_801202A0 *)arg0)->unk72 = (u16)v0;
    v0 = guess_GetStoryProgress();

    if ((u32)v0 >= 0xC8) {
        guess_FreeActorDuringSpawn((void *)arg0);
        return;
    }

    s0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)arg0)->unk20.p = s0;
    if (s0 == 0) {
        return;
    }

    func_8001C2C4(s0);
    CAST_WIDTH(Blk8, (u8 *)s0, 0x10) = buffer;

    for (i = 0; i < 4; i++) {
        guess_SpawnActor(0x118, i, arg0);
    }

    func_8012AD50((void *)arg0);
}


extern s32 guess_TestGameFlag(s32 arg);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_80174784(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);
extern u8 D_8018E5EC[];

void func_80182558(void *arg0) {
    if ((u8)guess_TestGameFlag(0x96) != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk58.s = (s32)D_8018E5EC;
        ((Unkstruct_801202A0 *)arg0)->unk75 = 0x18;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u |= 0xC00;

        if (((u8)guess_TestGameFlag(0x97) != 0) && (((Unkstruct_801202A0 *)arg0)->unk74 != 0)) {
            guess_PlaySoundUnlessSkipped(0x433);
            func_80174784();
            guess_SetWaitTimer((s32 *)arg0, 0x10);
            func_8012AD50((void *)arg0);
        }
    }
}


extern s32 func_801747AC(s32 a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8017F59C(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_801825F4(s32 arg0) {
    if (((Unkstruct_801202A0 *)arg0)->unk74 == 0) {
        func_801747AC(arg0);
        func_8012AD44((s32 *)arg0, 1);
    } else if (guess_TickWaitTimer(arg0) != 0) {
        func_8017F59C();
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u & 0xF3FF;
        func_8012AD50((void *)arg0);
    }
}


void func_80182670(void *arg0) {
}


// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0;
extern void (*D_8018E60C[])();

void func_80182678(int param_1)
{
    if (aD801270C0_s != 3) {
        D_8018E60C[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

/* not declared anywhere in this TU -- typed by access width */
extern u8 D_801EAB44[];
extern u8 D_8118E5E4[];

void func_801826C4(s32 a0) {
    s32 s1 = a0;
    s32 s0;
    u16 v0;

    v0 = ((Unkstruct_801202A0 *)s1)->unk72;
    v0 = v0 | 0x1000;
    ((Unkstruct_801202A0 *)s1)->unk72 = v0;

    s0 = ((s32 (*)(void))guess_AllocModelObject)();

    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;

    if (s0 != 0) {
        guess_InitModelObject(s0, (s32)D_801EAB44);
        ((Unkstruct_8001C9D0 *)s0)->head.unk20.s = (s32)D_8118E5E4;
        CAST_WIDTH(s32, s0, 0x4) = CAST_WIDTH(s32, s0, 0x4) | 0x80000000;
        func_8012AD50((void *)s1);
    }
}


extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_8018287C(void *param_1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_80182744(void *arg0) {
    s32 *v1;

    if ((u8)guess_TestGameFlag(0x96) != 0) {
        ((s32 (*)(void *))func_8018287C)(arg0);
        v1 = CAST_SIGN(s32 *, (s32)arg0, 0x20);
        CAST_WIDTH(s32, (s32)v1, 4) = CAST_WIDTH(s32, (s32)v1, 4) & 0x7FFFFFFF;
        func_8012AD50(arg0);
    }
}


extern s32 func_8018287C(void *param_1);
    void func_801827A4(void) {
        KR_AS(s32, func_8018287C)();
    }



extern Unkstruct_8013B83C D_801EE3F4;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void func_80182938(void *arg0);
extern void func_801829F4(Unkstruct_801202A0 *, u8*);

void func_801827C4(void *arg0) {
    Unkstruct_8013B83C buffer;

    buffer = D_801EE3F4;
    func_80182938(arg0);

    if ((guess_g_FrameCounter & 3) == 0) {
        ((void (*)(void *, void *))func_801829F4)(arg0, &buffer);
    }
}




extern s32 func_8012E57C(s32 a0, s32 a1);

void func_80182844(s32 a0) {
    s32 shift_temp;
    s32 v1;

    shift_temp = ((a0 << 16) >> 16);
    v1 = func_8012E57C(0x118, shift_temp);
    if (v1 != 0) {
        ((Unkstruct_801202A0 *)v1)->unk2.s = 3;
    }
}



extern u8 D_8018E61C[];
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void func_8012B260(Unkstruct_801202A0 *a0);

/* $v0 at exit: result of func_8012B260; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA8, ov_SC02_017 objdump */
s32 func_8018287C(void *param_1)
{
    s32 s0 = (s32)param_1;
    s32 s1 = ((Unkstruct_801202A0 *)s0)->unk64;
    s32 dst = ((Unkstruct_801202A0 *)s0)->unk20.p;
    Vec3s out;

    CAST_WIDTH(MATRIX, dst, 0x34) = *(MATRIX *)(((Unkstruct_801202A0 *)s1)->unk20.p + 0x34);

    guess_RotTransSVWithObjMatrix(s0, (s32)(D_8018E61C + ((Unkstruct_801202A0 *)s0)->unk70.s * 8), (s32)&out);

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = out.x;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = out.y;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = out.z;

    func_8012B260((u8 *)s0);
}



extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_8018E61C[];

extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void func_8012B260(Unkstruct_801202A0 *a0);

void func_80182938(void* param_1)
{
    u8 *obj;
    Vec3s out;

    obj = CAST_SIGN(u8 *, param_1, 0x20);

    CAST_WIDTH(Mtx32_80182938, obj, 0x34) = *(Mtx32_80182938 *)((u8 *)guess_g_PlayerModelPtr + 0x34);

    guess_RotTransSVWithObjMatrix((s32)param_1, (s32)(D_8018E61C + ((Unkstruct_801202A0 *)param_1)->unk70.s * 8), (s32)&out);

    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = out.z;

    func_8012B260(param_1);
}


#define SHARED_FN func_801829F4
#include "../shared/ov/cls_7e8d03210460.h"
#undef SHARED_FN



extern void (*D_8018E780[])(void);

void func_80182A54(void *a0) {
    D_8018E780[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_8018E768[];

void func_80182A90(s32 a0) {
    s32 idx;
    s32 *entry;

    idx = ((Unkstruct_8011DB30 *)a0)->unk2C.val.s;
    entry = &D_8018E768[idx * 3];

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



void func_80182B44(s32 a0) {

    extern u8 D_8018E63C[];
    extern s32 D_8018E768[];
    s32 effect;
    s32 count;
    s32 idx;
    s32 *entry;
    Quad_8018797C_80182B44 tmp;
    s32 off[3];
    u16 reload;

    effect = *(s32 *)(a0 + 0x20);
    count = *(s32 *)(a0 + 0x1c) - 1;
    *(s32 *)(a0 + 0x1c) = count;
    if (count == -1) {
        func_8001CC3C(effect, (s32)D_8018E63C, 0, 0);
        ((Unkstruct_800B5BD8 *)effect)->head.unk24.b.unk27.u = 0x9c;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk1A.u = 0x4000;
        ((Unkstruct_800B5BD8 *)effect)->head.unk18.w.unk18.u = 0x4000;
        CAST_WIDTH(u32, effect, 4) = CAST_WIDTH(u32, effect, 4) | 0x50000040;

        idx = *(s32 *)(a0 + 0x2c);
        entry = &D_8018E768[idx * 3];
        guess_StartPairSequence(effect, a0 + 0x24, entry[0]);

        {
            s32 rnd;
            u32 sign;
            tmp = *(Quad_8018797C_80182B44 *)(entry[2] + 0x10);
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
            tmp = *(Quad_8018797C_80182B44 *)(entry[2] + 0x30);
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
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(S800D22E4*);

#define SHARED_FN func_80182EB0
#include "../shared/ov/cls_60540aa768e1.h"
#undef SHARED_FN



// @class: struct
// @unstuck(P36): none — MATCH (array-of-fnptr %lo-fold + signed-halfword guard)

extern u16 D_801270C0;
extern void (*D_8018E90C[])();

void func_80182F58(int param_1)
{
    if (aD801270C0_s != 3) {
        D_8018E90C[((Unkstruct_801202A0 *)param_1)->unk2.u]();
    }
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_80182FA4
#include "../shared/ov/cls_837ec18b7546.h"
#undef SHARED_FN


/* func_80182FD0 — ov_SC02_017 / jr_8017DF34, 102 ins, MATCH.
 *
 * Shape: GTE setup (SetRotMatrix/SetTransMatrix from guess_g_CameraWsMatrix), guess_CopyVec3HighHalves
 * to fetch the world vector, rtps, then a screen-bounds reject on
 * (guess_g_ScreenWidth>>1)+0x20 / (guess_g_ScreenHeight>>1)+0x20 and the GTE flag, then the
 * per-entry walk over D_8018E8DC[idx] terminated by *(s16*)(p+6)==0xFF.
 *
 * LEVER (the whole residual — REGALLOC-PERM $v1>$v0, 4 ins):
 *   `x` must live in $v1 (a plain pseudo lands it in $a0 and swaps it with
 *   `lim`), so it is pinned with `register int x __asm__("$3")`.  But a HARD
 *   register that DIES in an insn becomes local-alloc's suggestion for that
 *   insn's destination quantity, so the second `slt` of each pair — the one in
 *   the delay slot, where x's last use is — was emitted as `slt $v1,$v1,$a0`
 *   instead of the target's `slt $v0,$v1,$a0`.  The first `slt` was already
 *   right precisely because x is used again there and so does not die.
 *   Fix: keep $v1 alive one insn longer with a zero-byte `__asm__ volatile
 *   ("" : : "r"(x))` placed after each pair.  $v1 is then not free at the slt,
 *   the suggestion disappears, and the dest falls back to the lowest free
 *   register, $v0.  Emits nothing (nins stays 102).  Cookbook §3-A / §72.
 *
 * guess_g_CameraWsMatrix is deliberately NOT declared here: it is referenced only from the
 * inline-asm text (the assembler emits the %hi/%lo relocation itself), and the
 * TU already carries `extern u8 guess_g_CameraWsMatrix;` at file scope — an array/u32
 * respelling would be a conflicting-types error inside the TU.
 */

extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_80183168(u8 *a0, u8 *a1);
extern void func_801831FC(s32 a0);
extern u8 D_8018E8DC[];
extern u16 guess_g_ScreenWidth; // Names ledger: config/names.tsv guess_g_ScreenWidth
extern u16 guess_g_ScreenHeight; // Names ledger: config/names.tsv guess_g_ScreenHeight

void func_80182FD0(int param)
{
    struct {
        s16 v[4];
        s32 flag;
    } w;
    u8 *s0;
    u8 *m = &guess_g_CameraWsMatrix;
    s32 lim;
    s32 lim2;

    s0 = ((u8 **)D_8018E8DC)[((Unkstruct_801202A0 *)param)->unkFC.s];

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    guess_CopyVec3HighHalves(param + 4, (s32 *)w.v);
    gte_ldv0(w.v);
    gte_rtps();
    gte_stsxy(w.v);
    gte_stflg(&w.flag);

    lim = (guess_g_ScreenWidth >> 1) + 0x20;
    if (w.v[0] > -lim && w.v[0] < lim) {
        lim2 = (guess_g_ScreenHeight >> 1) + 0x20;
        if (w.v[1] > -lim2 && w.v[1] < lim2 && w.flag >= 0) {
            if (((Unkstruct_801202A0 *)param)->unk1C.s == 0) {
                while (*(s16 *)(s0 + 6) != 0xFF) {
                    func_80183168((u8 *)param, s0);
                    s0 += 8;
                }
                ((Unkstruct_801202A0 *)param)->unk1C.s = ((Unkstruct_801202A0 *)param)->blkDC.f.unkDC.val;
            }
            ((Unkstruct_801202A0 *)param)->unk1C.s -= 1;
        }
    }
    func_801831FC(param);
}


extern u8 * func_801290DC(s32 a0, SVECTOR *a1);

void func_80183168(u8 *a0, u8 *a1) {
    u16 temp[3];
    u16 v1_load;
    u8 *result;

    v1_load = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    temp[0] = v1_load;

    temp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    temp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    temp[0] += ((Rec8_8018A390_8018523C *)a1)->x.u;
    temp[1] += ((Rec8_8018A390_8018523C *)a1)->y;
    temp[2] += ((Rec8_8018A390_8018523C *)a1)->z;

    result = func_801290DC(0x3F, (u8 *)temp);

    if (result) {
        CAST_WIDTH(s32, result, 0x2C) = ((Rec8_8018A390_8018523C *)a1)->w;
    }
}


extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_80013294(void *a0, void *a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8 D_8018E8EC[];

void func_801831FC(s32 arg0) {
    s16 buf[4];
    s32 base;
    s32 s1;
    s16 dist;
    s32 q;
    s16 vol;

    base = (s32)&guess_g_PlayerActor;
    s1 = (s32)D_8018E8EC + (((Unkstruct_801202A0 *)arg0)->unkFC.s) * 8;
    if (((Rec8_8018A390_8018523C *)s1)->w == 0) {
        return;
    }
    guess_CopyVec3HighHalves(base + 4, (s32 *)buf);
    if (((Unkstruct_801202A0 *)arg0)->unkFC.s == 3) {
        if (buf[1] < -0xB00) {
            return;
        }
        buf[1] = ((Rec8_8018A390_8018523C *)s1)->y;
    }
    dist = func_80013294((void *)buf, (void *)s1);
    if (dist >= 0x800) {
        return;
    }
    q = (0x800 - dist) * 127 / 0x800;
    if (q < 0) {
        vol = 0;
    } else {
        vol = q;
    }
    if (vol >= 0x80) {
        vol = 0x7F;
    }
    guess_RequestSound(CAST_SIGN(u16, s1, 0x6), (u16)(vol | 0x1000));
}



extern void (*D_8018E914[])(void);

void func_801832F4(void *a0) {
    D_8018E914[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_GetStoryProgress(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);

void func_80183330(s32 *a0) {
    if (guess_GetStoryProgress() >= 0x104) {
        ((void (*)(s32 *))func_8012AD50)(a0);
        return;
    }
    ((void (*)(s32 *))guess_FreeActorDuringSpawn)(a0);
}


extern s32 D_8018EAA0;
extern void (*D_8018E9E4[])(void);
extern s32 func_8018347C(s32 *arg0, s32 arg1, s32 arg2);

void func_8018337C(s32 arg0)
{
    s32 s1;

    s1 = guess_GetStoryProgress();
    if (((s32 (*)(s32 *, s32, s32))func_8018347C)((s32 *)arg0, 0x190, 0x200) == 0) {
        return;
    }
    if (s1 >= 0x10E) {
        func_80178B18(arg0, (s32)&D_8018EAA0);
    } else {
        func_80178B18(arg0, (s32)D_8018E9E4);
    }
    func_8012AD50((void *)arg0);
}


extern s32 guess_GetStoryProgress(void);
extern void func_80029514(s32);
extern int func_80178970(void);
extern void func_80178D18(void);
extern s32 func_8018347C(s32 *arg0, s32 arg1, s32 arg2);

void func_801833FC(s32 arg0) {
    s32 var_s1;

    var_s1 = guess_GetStoryProgress();
    ((s32 (*)(s32 *, s32, s32))func_8018347C)((s32 *)arg0, 0x190, 0);
    if (((s32 (*)(s32))func_80178970)(arg0) == 0) {
        return;
    }
    ((void (*)(s32))func_80178D18)(arg0);
    if (var_s1 < 0x10E) {
        func_80029514(0x10E);
    }
    *(u16 *)((s32)arg0 + 0x2) -= 1;
}


extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_80013294(void *a0, void *a1);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_GetPlayerControlScript(void);
extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern u8 D_8018E920;
extern u8 D_8018E928[];
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

s32 func_8018347C(s32 *arg0, s32 arg1, s32 arg2) {
    s16 buf[4];
    s32 base;
    s32 t;
    s16 ret;

    base = (s32)&guess_g_PlayerActor;
    if (((Unkstruct_80126B58 *)base)->unk0 == 0x19) {
        return 0;
    }
    guess_CopyVec3HighHalves(base + 4, (s32 *)buf);
    buf[1] = 0;
    t = func_80013294((void *)&D_8018E920, (void *)buf);
    ret = t;
    if (((s16)arg1 != 0) && ((s16)t < (s16)arg1)) {
        func_800139C8((s16)func_8012B8A4((s16 *)arg0), (void *)D_8018E928, (void *)buf);
        guess_g_PlayerPosX = buf[0];
        guess_g_PlayerPosZ = buf[2];
    }
    if ((((Unkstruct_80126B58 *)base)->unk8.i.hi.s < -0xD00) && (((Unkstruct_80126B58 *)base)->unkC.i.hi.s < 0)) {
        if (((Unkstruct_80126B58 *)base)->unk4.i.hi.s >= 0) {
            if (((Unkstruct_80126B58 *)base)->unk4.i.hi.s < 0x160) {
                ((Unkstruct_80126B58 *)base)->unk4.i.hi.s = 0x160;
            }
        } else if (((Unkstruct_80126B58 *)base)->unk4.i.hi.s >= -0x15F) {
            ((Unkstruct_80126B58 *)base)->unk4.i.hi.s = -0x160;
        }
    }
    if ((s16)arg2 != 0) {
        if (ret < (s16)arg2) {
            if (guess_GetPlayerControlScript() == 0) {
                return 1;
            }
        }
    }
    return 0;
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s32 D_801EFCBC;

void func_801835F4(void) {
    if ((s16) guess_g_PlayerPosX < 0) {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0xFE40;
    } else {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0x1C0;
    }
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s32 D_801EFCBC;

void func_80183628(void) {
    if ((s16) guess_g_PlayerPosX < 0) {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0xFE70;
    } else {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0x190;
    }
}


extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s32 D_801EFCBC;

void func_8018365C(void) {
    if ((s16) guess_g_PlayerPosX < 0) {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0xFD80;
    } else {
        ((Cmd_80178D40 *)D_801EFCBC)->a.w = 0x280;
    }
}





s32 func_80183690(void) {

    extern s32 D_801EFBDC;
    return !(D_801EFBDC ^ 1);
}


#include "common.h"

extern s32 *D_8018ECA8[];
extern void (*D_8018EAF0[])(void);

extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801836A8(void *a0) {
    s32 s0 = (s32)a0;

    *(u16 *)(s0 + 2) = 1;
    guess_SetObjectPosAndYaw(s0, (s32)&D_8018ECA8);
    guess_StartActorSequence(s0, (void *)&D_8018EAF0);
}



extern void (*D_8018EE88[])(void);

void func_801836F0(void *a0) {
    D_8018EE88[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

extern void (*D_8018EEB4[])(void);

void func_8018372C(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_ShowObjectModel((u8 *)a0);
    guess_UpdateActorModelMatrix((s32)a0);
    guess_ClearVelocityAndSetGravity((s32)a0);
    guess_SetLocalVelocity((s32)a0, (s32)D_8018EEB4);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x16;
    guess_RequestSound(0x5D8, 0);
}


extern s32 D_8018EEA4;
extern s16 D_8018EE98;

extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

void func_80183790(s32 param_1)
{
    s32 v0;
    s16 v1;

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
    guess_SetObjectPosAndYaw(param_1, (s32)&D_8018EEA4);
    guess_HideObjectModel((u8 *)param_1);
    v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    CAST_WIDTH(u16, v0, 0x14) = 0;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk12.u = 0;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk10.u = 0;
    guess_UpdateActorModelMatrix(param_1);
    v1 = D_8018EE98;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    D_8018EE98 = v1 + 1;
}


#include "common.h"
#include "../shared/engine_prelude.h"

/* neighbour func_80187D80 (same TU) uses SV3 in/out + guess_RotTransSVWithObjMatrix with the
   same call convention; house style adopted here (§tu_ref). */

extern s32 D_8018EEA4;
extern s32 D_8018EEC8;
extern s32 D_8018EECC;
extern s32 D_8018EED0;
extern s32 D_801EF9FC;

extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);

void func_80183800(s32 param_1)
{
    Vec3s in;
    Vec3s out;
    s32 t;

    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    guess_SetObjectPosAndYaw(param_1, (s32)&D_8018EEA4);
    guess_ShowObjectModel((u8 *)param_1);
    guess_UpdateActorModelMatrix(param_1);
    guess_ClearVelocityAndSetGravity(param_1);

    t = ((Unkstruct_801202A0 *)param_1)->unk70.s;
    CAST_WIDTH(s32, param_1, 0x10) = D_8018EEC8;
    CAST_ALIAS(s32, param_1, 0x14) = D_8018EECC;
    CAST_WIDTH(s32, param_1, 0x18) = D_8018EED0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;

    if (t != 0) {
        in.x = t << 4;
        in.y = 0;
        in.z = 0;
        guess_RotTransSVWithObjMatrix(D_801EF9FC, (s32)&in, (s32)&out);
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = out.z;

        *(SVECTOR *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) =
            *(SVECTOR *)(((Unkstruct_801202A0 *)D_801EF9FC)->unk20.p + 0x10);
    }
}



extern void (*D_8018EEE0[])(void);

void func_80183904(void *a0) {
    D_8018EEE0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80183940(s32 a0) {
    extern s32 D_8018EE50;
    extern s32 D_801EF9F8;
    extern void func_80178CBC(Unkstruct_801202A0 *a0, s32 a1);
    extern void guess_RequestSound(s32 a0, s32 a1);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.s = 0;
    func_80178CBC(a0, (s32)&D_8018EE50);
    D_801EF9F8 = 0;
    guess_RequestSound(0x12, 0);
}


extern int guess_TestGameFlag(int arg);
int func_80183984(void) {
    return (guess_TestGameFlag(232) & 0xFF) != 0;
}


extern void func_80029514(s32);
extern s32 func_800D0F4C(s32 a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_801839A8(void *arg0) {
    guess_SpawnActor(0x121, 0, (s32)arg0);
    guess_SpawnActor(0x121, 1, (s32)arg0);
    guess_SpawnActor(0x121, 2, (s32)arg0);
    guess_SpawnActor(0x121, 3, (s32)arg0);
    func_800D0F4C(0x4E);
    func_800D0F4C(0x50);
    func_800D0F4C(0x51);
    func_800D0F4C(0x52);
    func_80029514(0x50);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x5A;
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);

s32 func_80183A3C(s32 arg0) {
    if (guess_TickWaitTimer(arg0) != 0) {
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u = 0x806;
        return 1;
    }
    if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) >= 4) {
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u +
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x12), 0x5E0, 2);
    } else {
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u =
            ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk10.w.unk12.u +
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x12), 0x9E0, 2);
    }
    return 0;
}


extern void guess_SetGameFlag(s32 arg0, s32 arg1);
    extern void func_801472F0(void *a0);
    void func_80183AD0(void) {
        guess_SetGameFlag(0x96, 1);
        ((void (*)(s32))func_801472F0)(0x430);
    }


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr

void func_80183AFC(void) {
    guess_g_PlayerModelPtr->head.unk10.w.unk12.s = 0xC00;
}


extern s32 func_8001AAA0(s32 arg);
    s32 func_80183B10(void) {
        return func_8001AAA0(0x2C) != 0;
    }


extern int func_800D0F8C(int a0);
extern s32 D_801EF9F8;

s32 func_80183B30(void) {
    if (func_800D0F8C(0x4E) == 0) {
        return 0;
    }
    if (func_800D0F8C(0x50) == 0) {
        return 0;
    }
    if (func_800D0F8C(0x51) == 0) {
        return 0;
    }
    if (func_800D0F8C(0x52) == 0) {
        return 0;
    }
    D_801EF9F8 = 1;
    return 1;
}


void func_80183B9C(u8 *arg0) {
    extern int func_80178970(void);
    extern void func_80178D18(void);
    extern void func_8017F644(void);
    extern s32 D_801270C8;
    extern s32 D_801EF9F8;
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern void func_801836A8(void*);

    D_801270C8 = 1;
    if (CAST_ALIAS(u16, arg0, 0x34) == 0) {
        if (((s32 (*)(u8 *))func_80178970)(arg0) != 0) {
            ((void (*)(s32))func_80178D18)((s32)arg0);
            if (D_801EF9F8 != 0) {
                func_8017F644();
            }
            ((Unkstruct_801202A0 *)arg0)->unk34.u = 1;
        }
    } else {
        guess_RequestSound(0x13, 0);
        ((s32 (*)(u8 *))func_801836A8)(arg0);
    }
}


void func_80183C30(void)
{
    extern s32 D_801270C8;
    extern s32 func_8012BD14(Unkstruct_801202A0 *a0);

    D_801270C8 = 0;
    if (((s32 (*)(void))func_8012BD14)() < 0x5100) {
        func_8014CB68();
    }
}


extern s32 guess_GetStoryProgress(void);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern s32 func_801788B8(Unkstruct_801202A0 *arg0, s32 arg1);

/* Not declared anywhere in this TU -- typed by access width (law 2 fallback). */
extern u8 D_80192280[];
extern s32 *D_8018ECA8[];
extern void (*D_8018EAF0[])(void);

extern s32 func_80184084(void *a0);

void func_80183C6C(s32 a0) {
    s32 s0;
    s32 s1;
    s32 v0;
    s32 v1;

    s1 = a0;
    v0 = guess_GetStoryProgress();
    if (((u32)v0 >= 0x50) ||
        ((v0 = ((s32 (*)(void))guess_AllocModelObject)()), (((Unkstruct_801202A0 *)s1)->unk20.p = v0), v0 == 0)) {
        guess_FreeActorDuringSpawn((void *)s1);
        return;
    }

    guess_InitModelObject(v0, (s32)D_80192280);
    s0 = (s32)&D_8018EAF0;
    v1 = ((Unkstruct_801202A0 *)s1)->unk68;
    *(u16 *)(v1 + 0xC) = 0x7FFF;
    guess_StartActorSequence(s1, (void *)s0);
    ((Unkstruct_801202A0 *)s1)->unkD4.p = func_801788B8(s1, (s32)func_80184084);
    ((Unkstruct_801202A0 *)s1)->unk2.s = 1;
    guess_SetObjectPosAndYaw(s1, (s32)&D_8018ECA8);
    guess_StartActorSequence(s1, (void *)s0);
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_8018372C(void *a0);
    void func_80183D30(s32 arg0) {
        if (guess_TickWaitTimer(arg0)) {
            func_8018372C(arg0);
        }
    }


extern u16 D_8018EEC0;     /* lhu */
extern u16 D_8018EEC2;     /* lhu */
extern u16 D_8018EEC4;     /* lhu */
extern void func_80183790(s32 a0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_80183D68(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u += D_8018EEC0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += D_8018EEC2;
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += D_8018EEC4;
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        func_80183790(param_1);
    }
}


void func_80183DFC(s32 param_1)
{
    extern s16 D_8018EE98;
    extern s16 D_8018EEDC;
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_80183800(s32 a0);

    if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0) {
        if (D_8018EE98 == 4) {
            u16 t = ((Unkstruct_801202A0 *)param_1)->unk34.u;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = D_8018EEDC;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = t + 1;
        }
    } else {
        if (guess_TickWaitTimer(param_1) != 0) {
            func_80183800(param_1);
        }
    }
}


#include "common.h"

/* local copies of shared-header types (match_one's isolated compile can't reach
 * src/shared/engine_types.h via the TU's "../shared/..." relative include); shapes copied
 * verbatim from engine_types.h:612 (SV3) and :497 (Blk8) which the real TU already sees. */



/* decl_prior: destination TU spellings (src/ov_SC02_017/ov_SC02_017_jr_8017DF34.c), adopted verbatim */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

/* not declared anywhere else in the fleet (fresh symbols): type by access width */
/* DATA-SYMBOL ALIAS (§37/§124, applied P31 S55 recovery). The destination TU spells D_801EF9FC as
 * extern s32 D_801EF9FC;, which this function cannot use (the TU declares it a plain s32 while this function dereferences it). A cast at the use site cannot
 * recover the bytes here, so the draft binds its OWN identifier to the same link name: same
 * symbol, same relocation, same bytes, and no declaration for the slate to disagree about. */
extern void *aD801EF9FC __asm__("D_801EF9FC");   /* lw-loaded 32-bit slot; single .word 0 in data */
extern u16 D_8018EED4;     /* lhu */
extern u16 D_8018EED6;     /* lhu */
extern u16 D_8018EED8;     /* lhu */

void func_80183E70(s32 param_1) {
    s32 v0;
    Vec3s in;
    Vec3s out;

    if (guess_TickWaitTimer(param_1) != 0) {
        guess_RequestSound(0x5D7, 0);
        guess_FreeActor((void *)param_1);
    } else {
        v0 = ((Unkstruct_801202A0 *)param_1)->unk70.s;
        if (v0 != 0) {
            in.x = v0 << 4;
            in.y = 0;
            in.z = 0;
            ((void (*)(s32, void *, void *))guess_RotTransSVWithObjMatrix)((s32)aD801EF9FC, &in, &out);
            ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = out.x;
            ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = out.y;
            ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = out.z;

            *(Blk8 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x10) =
                *(Blk8 *)(*(s32 *)((s32)aD801EF9FC + 0x20) + 0x10);
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u += D_8018EED4;
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += D_8018EED6;
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += D_8018EED8;
            guess_ApplyAccelAndVelocity(param_1);
            guess_UpdateActorModelMatrix(param_1);
        }
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

void func_80183FA8(int param_1) {
    extern u8 D_801EAB44[];
    extern u8 D_8018EE9C[];
    extern s16 D_8018EEAC[];
    extern s16 D_8018EE98;
    extern s32 D_801EF9FC;
    s32 v0;
    s32 v1;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        guess_InitModelObject(v0, (s32)D_801EAB44);
        guess_SetObjectPosAndYaw(param_1, (s32)D_8018EE9C);
        guess_HideObjectModel((u8 *)param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_SetObjectPosAndYaw(param_1, (s32)D_8018EE9C);
        guess_HideObjectModel((u8 *)param_1);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = D_8018EEAC[((Unkstruct_801202A0 *)param_1)->unk70.s];
        v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        CAST_WIDTH(u16, v1, 0x14) = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
            D_8018EE98 = 0;
            D_801EF9FC = param_1;
        }
    }
}


extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void func_80178BF8();
extern void func_80172710(void);

s32 func_80184084(void *a0)
{
    s32 ptr;
    u16 st;

    ptr = *(s32 *)((s32)a0 + 0x64);
    st = ((Unkstruct_801202A0 *)ptr)->unk2.u;
    if (st != 1) {
        return 0;
    }

    if (((s32 (*)(void))func_8012BD14)() >= 0x5100) {
        return 0;
    }

    {
        s32 p;
        u16 st2;
        p = *(s32 *)((s32)a0 + 0x64);
        st2 = ((Unkstruct_801202A0 *)p)->unk2.u;
        st2++;
        ((Unkstruct_801202A0 *)p)->unk2.u = st2;
    }
    func_80178BF8();
    return (s32)func_80172710;
}


#include "common.h"

extern s16 D_80126CAC;
extern s32 func_800132BC(s32 a0, s32 a1);

s32 func_801840F8(s32 a0) {
    s32 t = func_800132BC((s32)&D_80126CAC, a0);
    return (u32)(t - 0x64001) <= 0x14FFE;
}


extern s16 D_80126CAC;
extern s32 func_80013478(s32 a0, s32 a1);

s32 func_8018413C(s32 a0) {
    s32 r = func_80013478(a0 + 4, (s32)&D_80126CAC);
    return 0xA8FFF < r;
}


#include "common.h"

extern void func_8013CB84(void);
extern void func_80184208(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 D_801EFCAC;
extern s32 D_801EFCB0;

void func_8018416C(void) {
    s32 v0;
    s32 v1;

    func_8013CB84();
    func_80184208();

    v1 = D_801EFCB0;

    if (v1 == 1) goto L_handle_v0_1;

    if (v1 >= 2) {
        return;
    }

    if (v1 != 0) {
        return;
    }

    // v1 == 0
    guess_RequestSound(0x618, 0);
    v0 = D_801EFCB0;
    v0++;
    D_801EFCB0 = v0;
    return;

L_handle_v0_1:
    v0 = D_801EFCAC;
    v0++;
    D_801EFCAC = v0;

    if (v0 < 0x97) {
        return;
    }

    guess_RequestSound(0xD, 0x618);
    v0 = D_801EFCB0;
    v0++;
    D_801EFCB0 = v0;
}


extern s32 D_801EFA00;
extern u16 D_8018EEF4[];
extern u16 D_8018EF14[];
extern u16 D_801EFA04[];
extern u16 D_801EFA44[];
extern u8  D_8018EF54[];
extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_80184208(void) {
    u32 i;
    u32 t;

    t = (u32)D_801EFA00 >> 8;
    for (i = 0; i < 0x20; i++) {
        D_801EFA04[i] = D_8018EF14[(t + i) & 0x1F] | 0x8000;
    }

    t = (u32)D_801EFA00 >> 8;
    for (i = 0; i < 0x10; i++) {
        D_801EFA44[i] = D_8018EEF4[(t + i) & 0xF] | 0x8000;
    }

    guess_AllocRenderWorkRecord((s32)D_8018EF54);

    D_801EFA00 += 0x100;
}


#include "common.h"



extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 D_8018EF88;
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s32 D_8018EF84;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 func_800132BC(s32 a0, s32 a1);
extern s32 D_801270C8;
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801842E0(void) {
    s32 t;
    s32 y;

    t = guess_g_FrameCounter;
    if (t != D_8018EF88) {
        y = (s16)guess_g_PlayerPosY;
        D_8018EF88 = t;

        if (y >= -0x7FF) {
            t = D_8018EF84;
        } else if (y < -0xC00) {
            t = D_8018EF84;
        } else {
            SV3_8012CC88 sp10;
            SV3_8012CC88 sp18;

            sp10.vx = guess_g_PlayerPosX;
            sp10.vy = 0;
            sp10.vz = guess_g_PlayerPosZ;
            sp18.vx = 0x11;
            sp18.vz = -0x3AA;
            sp18.vy = 0;

            t = func_800132BC((s32)&sp10, (s32)&sp18);
        }

        if (t >= D_8018EF84) {
            guess_RequestSound(4, 0x5E5);
        } else {
            t = D_8018EF84 - t - 0x10000;
            if (t < 0) {
                t = -t;
            }
            t = t * 127 / D_8018EF84;

            if (t <= 0) {
                t = 0;
            } else if (t >= 0x80) {
                t = 0x7F;
            }

            if (D_801270C8 != 0) {
                t /= 2;
            }

            guess_RequestSound(0x5E5, (u16)(t | 0x1000));
        }
    }
}



extern void (*D_801CC350[])(void);

void func_80184438(void *a0) {
    D_801CC350[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801CC310;
extern u8 D_801D0BB4;

void func_80184474(s32 param_1)
{
    if (guess_InitActorModel(param_1, (s32)&D_801CC310) == 0) {
        return;
    }
    if (guess_SpawnActorNoArg(0xF3, param_1) == 0 || guess_SpawnActor(0xFC, 0, param_1) == 0 ||
        guess_SpawnActor(0xFC, 1, param_1) == 0) {
        guess_FreeActorDuringSpawn((void *)param_1);
    } else {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        guess_StartActorSequence(param_1, (void *)&D_801D0BB4);
    }
}


void func_80184510(void) {
}

#include "common.h"

extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801CC344;
extern u8 D_801D0BB4;

void func_80184518(void *arg0)
{
    s32 s0;
    s32 v0;

    s0 = (s32)arg0;
    guess_ClearVelocityAndSetGravity(s0);
    guess_SetLocalVelocity(s0, (s32)&D_801CC344);
    guess_StartActorSequence(s0, (void *)&D_801D0BB4);
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_ALIAS(s16, v0, 0x10) = -0x400;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x28;
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_8018457C(s32 param_1) {
    s32 v0;
    s32 p1;
    s32 v1;
    u16 a1;
    u16 a2;
    s32 a3;

    v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_8001C9D0 *)v0)->head.unk10.w.unk10.u += 0x40;
    p1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (CAST_SIGN(s16, p1, 0x10) >= 0x401) {
        ((Unkstruct_8001C9D0 *)p1)->head.unk10.w.unk10.u = 0x400;
    }
    guess_ApplyAccelAndVelocity(param_1);
    if (guess_TickWaitTimer(param_1) != 0) {
        v1 = ((Unkstruct_801202A0 *)param_1)->unk88.u;
        a1 = ((Unkstruct_801202A0 *)param_1)->unk8A.u;
        a2 = ((Unkstruct_801202A0 *)param_1)->unk8C.u;
        a3 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = v1;
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = a1;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = a2;
        ((Unkstruct_8001C9D0 *)a3)->head.unk10.w.unk10.u = 0;
        guess_UpdateActorModelMatrix(param_1);
    }
}


void func_8018461C(void *a0) {
        *(s16 *)((s32)a0 + 0x2) = 0x5;
        *(s32 *)((s32)a0 + 0x1c) = 0x10;
    }


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_80184630(s32 param_1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += 0x80;
    if (guess_TickWaitTimer(param_1) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    }
}



extern void (*D_801CC3AC[])(void);

void func_8018467C(void *a0) {
    D_801CC3AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);

extern s32 D_801EFA68;
extern s32 D_801CC38C;
extern s32 D_801CCE84;
/* DATA-SYMBOL ALIAS (§37/§124): TU spells D_8018A800 as scalar extern s32; bind own name. */
extern u8 D_8018A800[];

void func_801846B8(void *arg0)
{
    s32 s1 = (s32)arg0;
    s32 *p;
    s32 v0;

    do { v0 = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    ((Unkstruct_801202A0 *)s1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(s1);
    } else {
        p = &D_801CCE84;
        ((void (*)(s32, s32))guess_InitModelObject)(v0, (s32)p);
        ((Unkstruct_801202A0 *)s1)->unkFC.u = ((Unkstruct_801202A0 *)s1)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)s1)->unk2.u = 1;
        ((void (*)(s32, void *))guess_StartActorSequence)(s1, D_8018A800);
        ((void (*)(s32 *, s32 *, s32))func_80132288)(&D_801EFA68, &D_801CC38C, *p);
    }
}


#include "common.h"

/* House-style + decl_prior lifted from func_801805D4 (same TU) and the banked twin
 * ov_SC03_089:func_80184E54 (0.6883 sim) which uses the identical
 * `{s16 a,b,c,d;}` 8-byte struct-copy idiom for the lwl/lwr blocks. */


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern void func_8013240C(AnimPlayer_80132288 *a0);

extern s32 D_801EFA68;
extern s32 D_801CC38C;
extern s32 D_801CCE84;

void func_80184754(void *a0)
{
    s32 s1;

    s1 = ((Unkstruct_801202A0 *)a0)->unk64;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != *(s16 *)(s1 + 0x36)) {
        guess_FreeActor(a0);
        return;
    }

    if (*(s32 *)(s1 + 0x1C) == 0) {
        func_80132288(&D_801EFA68, &D_801CC38C, D_801CCE84);
    } else {
        CAST_WIDTH(s32, (s32)a0, 0x4) = *(s32 *)(s1 + 0x4);
        CAST_WIDTH(s32, (s32)a0, 0x8) = *(s32 *)(s1 + 0x8);
        CAST_WIDTH(s32, (s32)a0, 0xC) = *(s32 *)(s1 + 0xC);
        *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) = *(SVECTOR *)(*(s32 *)(s1 + 0x20) + 0x10);
        *(SVECTOR *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) = *(SVECTOR *)(*(s32 *)(s1 + 0x20) + 0x18);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u = *(u16 *)(*(s32 *)(s1 + 0x20) + 0x2C);
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x4);
        func_8013240C((s32)&D_801EFA68);
    }
}



extern void (*D_801CC3CC[])(void);

void func_80184878(void *a0) {
    D_801CC3CC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801848B4(s32 param_1) {
    s32 s0;
    s32 a0;
    s32 v0;
    s32 v1;

    extern s32 guess_AllocModelObject(void);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_801CC3B4[];
    /* DATA-SYMBOL ALIAS (§37/§124): TU spells D_8018A800 as scalar extern s32; bind own name. */
    extern u8 D_8018A800[];

    s0 = param_1;
    a0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = a0;
    if (a0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }
    guess_InitModelObject(a0, D_801CC3B4[CAST_SIGN(u16, s0, 0x70) & 1]);
    v1 = ((Unkstruct_801202A0 *)s0)->unk64->unk36.u;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)s0)->unkFC.s = v1;
    guess_StartActorSequence(s0, D_8018A800);
    v0 = CAST_SIGN(u16, s0, 0x70) & 1;
    if (v0 != 0) {
        v0 = 1000;
    } else {
        v0 = -250;
    }
    ((Unkstruct_801202A0 *)s0)->unkFE.s = v0;
}


#include "common.h"


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern u8 D_801CC3BC[];

void func_8018495C(void *a0)
{
    s32 s0 = (s32)a0;
    s32 s1 = ((Unkstruct_801202A0 *)s0)->unk64;
    Vec3s out;
    s32 t;

    if (((Unkstruct_801202A0 *)s0)->unkFC.s != *(s16 *)(s1 + 0x36)) {
        guess_FreeActor((void *)s0);
        return;
    }

    *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x10) =
        *(Unkstruct_8013B83C *)(*(s32 *)(s1 + 0x20) + 0x10);

    if (CAST_SIGN(u16, s0, 0x70) & 1) {
        t = *(s32 *)(s1 + 0x1C);
        if (t != 0) {
            t = t - 0x18;
        } else {
            ((Unkstruct_801202A0 *)s0)->unkFE.s = 0x400;
            t = *(s32 *)(s1 + 0x1C) - 0x18;
        }
        if ((u32)t < 0x11) {
            ((Unkstruct_801202A0 *)s0)->unkFE.s = CAST_SIGN(u16, s0, 0xFE) - 0x40;
        }
    } else {
        t = *(s32 *)(s1 + 0x1C);
        if (t != 0) {
            t = t - 0x18;
        } else {
            ((Unkstruct_801202A0 *)s0)->unkFE.s = -0xFA;
            t = *(s32 *)(s1 + 0x1C) - 0x18;
        }
        if ((u32)t < 0xB) {
            ((Unkstruct_801202A0 *)s0)->unkFE.s = CAST_SIGN(u16, s0, 0xFE) + 0x19;
        }
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, s0, 0xFE);

    guess_RotTransSVWithObjMatrix(((Unkstruct_801202A0 *)s0)->unk64,
        (s32)D_801CC3BC + ((CAST_SIGN(u16, s0, 0x70) & 1) << 3),
        (s32)&out);

    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = out.x;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = out.y;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = out.z;

    *(Unkstruct_8013B83C *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) =
        *(Unkstruct_8013B83C *)(*(s32 *)(s1 + 0x20) + 0x18);

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u =
        *(u16 *)(*(s32 *)(s1 + 0x20) + 0x2C);

    *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x4) =
        *(s32 *)(*(s32 *)(s1 + 0x20) + 0x4);
}


extern u32 D_801D0D78[];
extern s32 func_8012C044(s32 a0);
extern void func_80185EE4(Unkstruct_801202A0 *a0);

void func_80184B18(s32 a0) {
    s32 *s0 = (s32 *)a0;
    u32 v0;
    u32 v1;
    u32 (*func_ptr)(void);

    v0 = CAST_SIGN(u16, (u8 *)s0, 2);
    v0 = v0 * 4;
    func_ptr = (u32 (*)(void))D_801D0D78[v0 / 4];
    func_ptr();

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (v0 == 0) {
        return;
    }

    v0 = CAST_SIGN(u32, (u8 *)s0, 0x20);
    v1 = *(u16 *)((u8 *)v0 + 0x2C);
    v1 = v1 | 0x10;
    *(u16 *)((u8 *)v0 + 0x2C) = v1;

    v0 = func_8012C044(a0);
    v1 = 1;
    if (v0 != v1) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->extD.kSC02_017_80184B18.unk102 = (v0 = 1);
    func_80185EE4(a0);
}


#include "common.h"

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_80143970(s32 a0);

extern s32 D_801D0C6C;
extern s32 D_801D0CA0;

void func_80184BA4(s32 param_1) {
    if (guess_InitActorModel(param_1, (s32)&D_801D0C6C) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_801D0CA0;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0xFFFBDFD9;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC02_017_80184B18.unk100.s = 0x1000;
        ((Unkstruct_801202A0 *)param_1)->unkC4 |= 1;
        func_80143970(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        guess_UpdateActorModelMatrix(param_1);
    }
}




extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern short D_801D58EC;
    void func_80184C28(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801D58EC);
    }


#include "common.h"

extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern u8 D_801D29A8;
extern u8 D_801D5AD4[];

// @class: straight-derive
// @unstuck(P36): none — MATCH (52 ins) on iteration 1, confirmed by rtu_match.
//
// Two things that could have been mis-read off the target asm:
//
// 1. RELOAD_CSE DELETES A REDUNDANT ARG MOVE — do not read "no arg setup" as
//    "zero-arg call". `jal guess_DistSqToPlayer` at 0x80184C7C has a bare `nop` delay
//    slot and NO `addu $a0,$s0,$zero` before it, which looks like `f()`. It is
//    `f(a0)`: the incoming param is still live in $a0 in that fall-through
//    block, so gcc-2.7.2's reload_cse_regs (reload1.c) deletes the redundant
//    `move $a0,$s0`. The SAME move survives at .L80184CD0 (0x80184CD0) because
//    reload_cse's value tracking resets at a CODE_LABEL. So: an arg move that
//    is present on the labelled arm and absent on the fall-through arm is ONE
//    source-level call shape, not two.
//
// 2. `lui $v1,1 / slt $v1,$v1,$v0` is `ret <= 0x10000`, not `ret < 0x10001`.
//    gcc lowers `a <= C` to `!(C < a)` and puts the CONSTANT in the first slt
//    operand; writing `< 0x10001` would have materialised 0x10001 instead.
//
// Statement order in the then-arm is the Ghidra order (0x1C store, then the
// 0x34 increment): memrefs_conflict_p disambiguates `+0x1C`/4 from `+0x34`/2
// off the same base, so sched2 legally hoists the `lhu 0x34` above the `sw`
// to cover its load delay — which is exactly the target's interleave.
void func_80184C58(s32 a0) {
    s32 v;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_DistSqToPlayer(a0) <= 0x10000) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, (void *)&D_801D29A8);
            guess_StartActorSequence(a0, (void *)&(*(u8 *)D_801D5AD4));
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
    } else {
        v = guess_TurnStepToTarget(a0, 0xA);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
        if (guess_TickWaitTimer(a0) != 0 || v == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        }
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 rand(void);
extern u8 D_801D5AD4[];

void func_80184D28(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    guess_StartActorSequence(a0, (void *)&(*(u8 *)D_801D5AD4));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 17 + 0x28;
    *(u16 *)(a0 + 0x52) = 0;
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
#define SHARED_FN func_80184D9C
#include "../shared/ov/cls_4242396421c0.h"
#undef SHARED_FN


extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_80078EAE;
extern u8 D_801D5BC4[];

void func_80184DD0(void *a0) {
    s32 s0 = (s32)a0;
    s32 v0;

    guess_ClearVelocityAndSetGravity(s0);
    guess_SetForwardVelocity(s0, 0xFFFE0000);
    guess_StartActorSequence(s0, D_801D5BC4);
    CAST_ALIAS(s32, s0, 0x1C) = 0x96;
    v0 = D_80078EAE;
    if (v0 != 0) {
        v0 = 6;
    } else {
        v0 = 7;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = (s16)v0;
}




void func_80184E38(s32 a0) {
    s32 s0 = a0;
    if (func_8012BD3C(s0, 0x400, 0x10000) == 1) {
        if (guess_DistSqToPlayer(s0) < 0x3001) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 8;
            return;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u =
            guess_TurnStepToTarget(s0, (s16)(rand() % 11 + 10)) + ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u;
        guess_SetForwardVelocity(s0, 0xFFFE0000);
        if (func_80185D10(s0) == 0) {
            return;
        }
    } else {
        if (func_80185D10(s0) == 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)s0)->blkDC.f.unkDC.val |= 0x40;
            return;
        }
    }
    if (guess_TickWaitTimer(s0) != 0) {
        func_80185C68(s0);
    }
}


extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_80185D10(s32 a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_80184F4C(s0)
s32 s0;
{
    s32 v0;
    s32 v1;

    if ((func_8012BDBC(s0, 0x400)) == 1) {
        if ((guess_DistSqToPlayer(s0)) >= 0x3001) {
            v0 = rand();
            v0 = guess_TurnStepToTarget(s0, (s16)(v0 - v0 / 5 * 5 + 4));
            v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
            ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = (s16)(((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u + v0);
            guess_SetForwardVelocity(s0, 0xFFFC0000);
            func_80185D10(s0);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 8;
        }
    } else {
        if (func_80185D10(s0) == 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 0xA;
        }
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80185CA4(s32 a0);

void func_8018501C(s32 a0)
{

    extern char D_801D5C84[];
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
    guess_StartActorSequence(a0, &D_801D5C84);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    func_80185CA4(a0);
}


#include "common.h"

extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern s32 func_80185AF0(s32 arg0);
extern void func_801859C4(Unkstruct_801202A0 *a0);
extern s32 func_80185B5C(s32 a0);   /* RETYPED P31 S54: the asm reads $a0 and sets $v0 on every exit;
                              * unspecified params keep every existing call site legal (C89 6.5.4.3). */
extern void func_80185CA4(s32 a0);

void func_80185064(s32 a0) {
    s32 v;
    s32 flags;

    v = guess_TurnStepToTarget(a0, 0xA);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x20) != 0) {
        if ((u32)(((Unkstruct_801202A0 *)a0)->unk1C.s - 10) < 0xD) {
            func_80185AF0(a0);
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0x16) {
            func_801859C4(a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x10) {
            ((void (*)(s32))func_80185B5C)(a0);
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        if (flags & 1) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags & 0xFFFFFFFE;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        } else if (flags & 0x10) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags & 0xFFFFFFEF;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        } else if (func_8012BD3C(a0, 0x400, 0x4000) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            func_80185CA4(a0);
        }
    }
}


#include "common.h"

/* func_8018518C — entity state-kick #0xB.
 * Sets the state word at 0x02 to 0xB, hands the entity to the script runner
 * guess_StartActorSequence with table D_801D5AD4, clears bit 3 of the flag word at 0xDC,
 * then picks the timer at 0x1C: a fixed 30 when bit 6 was set (also clearing
 * bit 6), otherwise rand() % 16 + 15. Finally, if func_8012BD3C(e,0x400,0x8000)
 * returns 0, bit 3 at 0xDC is set again.
 *
 * §71 sibling-first: func_80184D28 (same TU, same D_801D5AD4 script table) is
 * the same `sh 0x2 / jal guess_StartActorSequence / jal rand / sw 0x1C` skeleton and pins
 * the widths: `sh` at 0x02, `sw` at 0x1C/0xDC, and the s16 store scheduled into
 * the jal delay slot.
 */

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern s32 rand(void);
extern u8 D_801D5AD4[];

void func_8018518C(void *a0) {
    s32 flags;
    s32 cleared;
    s32 timer;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    guess_StartActorSequence((s32)a0, D_801D5AD4);
    flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    cleared = flags & ~8;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = cleared;
    if (flags & 0x40) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = cleared & ~0x40;
        timer = 30;
    } else {
        timer = rand() % 16 + 15;
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = timer;
    if (func_8012BD3C((s32)a0, 0x400, 0x8000) == 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 8;
    }
}


extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_80185244(s32 a0) {
    s32 v;

    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 8) != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x44;
    } else {
        v = guess_TurnStepToTarget(a0, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
        if (v == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
            return;
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    }
}


extern void func_801859C4(Unkstruct_801202A0 *);
    void func_801852D4(s32 *a0) {
        *(s32 *)((s32)a0 + 0xdc) &= ~0x10;
        ((void (*)(void))func_801859C4)();
    }


extern s32 func_80185B5C(s32 a0);   /* RETYPED P31 S54: the asm reads $a0 and sets $v0 on every exit;
                              * unspecified params keep every existing call site legal (C89 6.5.4.3). */
    void func_80185300(void) {
        KR_AS(s32, func_80185B5C)();
    }


















#define SHARED_FN func_80185320
#include "../shared/ov/cls_5734eb27ae2e.h"
#undef SHARED_FN



#define SHARED_FN func_80185338
#include "../shared/ov/cls_3a235d6268e8.h"
#undef SHARED_FN


extern void func_801859C4(Unkstruct_801202A0 *a0);
extern s32 func_80185B5C(s32 a0);

void func_80185364(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == ((Unkstruct_801202A0 *)a0)->unk1C.s / 5 * 5) {
        func_801859C4(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0xB) {
        ((void (*)(s32))func_80185B5C)(a0);
    }
}


#include "common.h"

extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8018A428(s32 a0, u16 *a1, s16 a2);
extern u8 D_801D29A8;
extern u8 D_801D29B8;

void func_801853DC(s32 param_1) {
    s32 temp_a0;
    s32 v1;
    u16 sp10[3];

    temp_a0 = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    if (((Unkstruct_8001C9D0 *)temp_a0)->head.unk24.w == (s32)&D_801D29B8) {
        func_8001C924(temp_a0, &D_801D29A8);
    }
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x18;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val &= ~0x10;
    v1 = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5E.u;
    if (v1 == 0x23) {
        ((Unkstruct_801202A0 *)param_1)->unkFE.u = 1;
        guess_RequestSound(0xAA1, 0);
    } else if (v1 == 0x24) {
        sp10[0] = 0;
        sp10[1] = 0x10;
        sp10[2] = 0;
        func_8018A428(param_1, sp10, 0);
    }
}


extern s32 func_80185B5C(s32 a0);
extern void func_801859C4(Unkstruct_801202A0 *a0);

void func_80185494(s32 a0) {
    s32 p;

    if (--((Unkstruct_801202A0 *)a0)->unk1C.s == 0xE) {
        func_801859C4(a0);
    }
    if ((u32)(((Unkstruct_801202A0 *)a0)->unk1C.s - 4) < 8) {
        ((void (*)(s32))func_80185B5C)(a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u += 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u += 0x40;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0x40;
        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        if (CAST_SIGN(s16, p, 0x18) >= 0x1800) {
            CAST_WIDTH(s16, p, 0x1C) = 0x1800;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk1A.u = 0x1800;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = 0x1800;
        }
    }
}


void func_80185574(s32 arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
    if (((Unkstruct_801202A0 *)arg0)->unkAA == 0) {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_017_80184B18.unk100.s = *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x18);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val &= ~0x80;
    } else {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_017_80184B18.unk104.s = *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x18);
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val |= 0x80;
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

void func_801855CC(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC02_017_80184B18.unk100.s;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC02_017_80184B18.unk104.s;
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



#define SHARED_FN func_80185670
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN


#include "common.h"

// @class: regalloc (WIDTH/li!=addu -> MATCH)
// @unstuck(P36): none — MATCH (58 ins), match_one + rtu_match. PIN-FREE (no register __asm__).
// Three levers, in the order they mattered:
//
//  1) The join block indexes every field off $a0, not $s0: the target COPIES the entity into $a0
//     at the TOP of the join block (`addu $a0,$s0,$zero`) and reads 0x5C/0x5E/0x60/0x62/0x20 off
//     that copy.  A naive `e = param_1;` at the join is deleted — cse.c's make_regs_eqv keeps the
//     PARAMETER as qty_first_reg, so canon_reg rewrites every use of `e` back to param_1 and the
//     copy dies.  Writing the copy at the end of the ARMS instead is worse (2 mismatches worse):
//     gcc hoists it above the inner `if` into the beqz delay slot and the arms then read off $a0.
//
//  2) THE LEVER: make the copy's variable ALSO the 0x20 pointer of the /4 arm.  make_regs_eqv only
//     lets the new pseudo take over the quantity when its live range escapes the cse basic block
//     AND outlives the param's last use.  Reusing `a` in the /4 arm (which sits *after* the join in
//     the insn stream, and whose last mention `sh $v0,0x18($a0)` comes after param_1's last mention
//     `lh $v0,0x100($s0)`) satisfies both clauses at once, so `a` becomes canonical, the copy
//     survives, and the block addresses off it.  The same reuse is what puts `lw $a0,0x20($s0)` /
//     `lh $v1,0x18($a0)` in the /4 arm in the target's register order — two separate locals there
//     give the mirrored $v1/$a0 pair (6 extra mismatches; verified).  The reuse must be paired with
//     the join-top copy: `a` shared but copied in the arm instead makes it a plain global allocno,
//     global.c hands it a callee-saved reg and the function grows an $s1 save/restore (60 ins).
//     A `register s32 a __asm__("$4")` pin also reaches 0 here (canon_reg bails on hard regs), but
//     the pin is unnecessary and would trip the §42e/§86 pin guard on the ×6 family remap.
//
//  3) Tail statement order is 0x5C, 0x60, 0x62, 0x5E — the 0x5E store must be LAST.  sched2 works
//     the ready list LIFO, so a 0x5E written third floats to the front of the block as
//     `li $v0,1 / sh $v0,0x5E` and steals $v0 from the 0x5C load-modify-store (9 mismatches).
//     Written last it sinks past `lhu $v0,0x12($v1)`, reuses the now-dead $v1 for its constant and
//     lands where the target has it.  (All 24 orderings byte-swept: only 5C-60-62-5E and
//     60-5C-62-5E reach 0.)
//
//  Widths: 0x100 is read at TWO widths on purpose — `u16` in the flag arm (target `lhu`) and `s16`
//  in the /4 arm (target `lh`); combine folds the extend into the load, so the cast at the use site
//  picks the opcode.  Ditto `|= 1` on the s16 0x5C field giving `lhu`.  §3-T4: both `beqz`es mean
//  the NON-zero arm falls through, i.e. `guess_TickWaitTimer(..) != 0` and `flags & 0x80` are the
//  fall-through arms (Ghidra's seed for this address was a different function entirely).

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_80185680(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 0x80) {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            CAST_WIDTH(s16, p, 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = 0x1000;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val &= ~0x80;
        } else {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            h = CAST_SIGN(u16, param_1, 0x100);
            CAST_WIDTH(s16, p, 0x1C) = h;
            ((Unkstruct_8001C9D0 *)p)->head.unk18.w.unk18.u = h;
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
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC02_017_80184B18.unk100.s - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}


extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

extern u8 D_801D4358;
extern u8 D_801D5FBC;

void func_80185768(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
    func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801D4358);
    guess_StartActorSequence(param_1, &D_801D5FBC);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 arg0);
extern void func_80130D48(Unkstruct_801202A0 *arg0);
extern void func_80185EE4(Unkstruct_801202A0 *a0);

void func_801857C4(s32 a0)
{
    s32 v0;
    s32 v1;

    if ((((Unkstruct_801202A0 *)a0)->unk1C.s) < 0x11) {
        v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        v1 = CAST_WIDTH(s32, v0, 0x4);
        v1 = v1 ^ 0x80000000;
        CAST_WIDTH(s32, v0, 0x4) = v1;
    }

    if (guess_TickWaitTimer(a0) != 0) {
        func_8002AC00(0xB);
        func_80130D48(a0);
        func_80185EE4(a0);
    }
}


#include "common.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (52 ins), iteration 1. Keys: (1) §3-T4 — Ghidra inverted the arms; the
//   target's `beqz $v0,.L8018589C` means the (flags&2)!=0 arm FALLS THROUGH, so write
//   `if (*(s32*)(p+0xDC) & 2) {A} else {B}`; (2) the 0x5C zero-store is unconditional (it sits in
//   the beqz delay slot), so it is the FIRST statement, above the if; (3) both `*(s32*)(p+0x20)`
//   reads in arm A are written as separate expressions — the intervening `sh` to 0x10 blocks CSE,
//   which is why the target reloads 0x20 twice; (4) the tail compare is `iVar1 <= 0x8FFF`, NOT
//   Ghidra's `< 0x9000`: 0x9000 does not fit the signed 16-bit `slti` immediate, so gcc
//   materialises the bound with `ori $v1,$zero,0x8FFF` and emits the operand-reversed
//   `slt $v1,$v1,$v0` + `bnez` over the 0x51F assignment (write the constant as 0x8FFF).
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

extern u8 D_801D609C;
extern u8 D_801D4358;
extern u8 D_801D5FBC;

void func_8018583C(s32 param_1) {
    s32 iVar1;
    s32 uVar2;

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 2) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x2D;
        guess_StartActorSequence(param_1, &D_801D609C);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
            (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62 + 0x800) & 0xFFF;
        *(s16 *)(param_1 + 0x52) = 0;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
        func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.p, &D_801D4358);
        guess_StartActorSequence(param_1, &D_801D5FBC);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
    }
    iVar1 = guess_DistSqToPlayer(param_1);
    uVar2 = 0x520;
    if (iVar1 <= 0x8FFF) {
        uVar2 = 0x51F;
    }
    guess_RequestSound(uVar2, 0);
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 arg0);
extern void func_80130D48(Unkstruct_801202A0 *arg0);
extern void func_80185EE4(Unkstruct_801202A0 *a0);

void func_8018590C(s32 a0)
{
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x2) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x15) {
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u - 0x28;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) ^= 0x80000000;
    }

    if (guess_TickWaitTimer(a0) != 0) {
        func_8002AC00(0xB);
        func_80130D48(a0);
        func_80185EE4(a0);
    }
}


#include "common.h"

extern s32 rand(void);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void func_8012B0B4(u32 *param_1, s32 param_2, s32 param_3);
extern void guess_RequestSound(s32 a0, s32 a1);

#define SHARED_FN func_801859C4
#include "../shared/ov/cls_e739d38ce0f8.h"
#undef SHARED_FN


extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern char D_801D0DA8;

s32 func_80185AF0(s32 arg0)
{
    if (((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val & 1) {
        return 0;
    }
    if (func_8012D5E4(arg0, (s32)&D_801D0DA8, (s32)&D_801D0DA8 + 8, 0xB) != 1) {
        return 0;
    }
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val |= 1;
    return 1;
}


#include "common.h"

extern s32 func_8014CB0C(void);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

s32 func_80185B5C(s32 a0) {
    s16 diff[3];
    s16 pointA[3];
    s32 flags;

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == 0x1E) {
        return 0;
    }
    if (func_8014CB0C() != 0) {
        return 0;
    }
    if ((((Unkstruct_801202A0 *)a0)->blkDC.w[0] & 0x10) != 0) {
        return 0;
    }
    if (((s32 (*)(s32))func_8012BD14)(a0) < 0x2401) {
        pointA[0] = guess_g_PlayerPosX;
        pointA[1] = guess_g_PlayerPosY;
        pointA[2] = guess_g_PlayerPosZ;

        diff[0] = pointA[0] - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        diff[1] = pointA[1] - ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        diff[2] = pointA[2] - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

        VectorNormalSS(diff, diff);

        pointA[1] -= 0x20;
        guess_SetPlayerHit(1, 6, 0, 0, (s32)pointA, (s32)diff);

        flags = ((Unkstruct_801202A0 *)a0)->blkDC.w[0];
        flags |= 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.w[0] = flags;
        return 1;
    }
    return 0;
}



extern s32 rand(void);
#define SHARED_FN func_80185C68
#include "../shared/ov/cls_04438baedb1f.h"
#undef SHARED_FN


#include "common.h"

extern s32 func_8014CB0C(void);
extern s32 rand(void);

void func_80185CA4(s32 a0) {
    if (func_8014CB0C() != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
    } else {
        if ((rand() & 1) != 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x20;
        }
    }
}


#include "common.h"

extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);

s32 func_80185D10(s32 a0) {
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    s32 raw;
    s32 ret;
    u8 *p;
    s32 i;
    u16 kind;
    s16 buf1[3];
    s16 buf2[3];

    ret = 1;
    raw = ((s32 (*)(s32))func_8012CBA4)(a0);
    if ((raw & 0xFF) == 2) {
        ((void (*)(s32, s32))func_80131E00)(a0, 0x12);
        return 0;
    }
    if (raw & 0x8000) {
        if (!(raw & 0x2000)) {
            func_8012ADE4((u8 *)a0);
        }
        ret = 0;
    }
    if ((raw & 0x6000) != 0x2000) {
        func_8012ADE4((u8 *)a0);
        ret = 0;
    }

    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x40;

    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        kind = ((Unkstruct_801202A0 *)p)->unk0;
        if (kind == 0xAF || kind == 0x6F || kind == 0x100) {
            if (((Unkstruct_801202A0 *)p)->unk58.s != 0 && a0 != (s32)p) {
                buf1[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
                buf1[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
                buf1[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
                buf2[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                buf2[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                buf2[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                if (func_80135A4C(((Unkstruct_801202A0 *)p)->unk20.p, ((Unkstruct_801202A0 *)p)->unk58.s,
                                   (s32 *)buf1, (s32)buf2) != 0) {
                    if ((func_8012CEB0(buf1, buf2, 0) & 0x2000) == 0) {
                        func_8012ADE4((u8 *)a0);
                        return ret;
                    }
                    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = buf2[0];
                    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = buf2[1];
                    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = buf2[2];
                    break;
                }
            }
        }
    }
    return ret;
}


extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 arg0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80185EE4
#include "../shared/ov/cls_8dd04c3ce13b.h"
#undef SHARED_FN


#include "common.h"

/* func_80185F88 — neighbour push-away over the 0x60-entry / 0x10C-stride entity
 * table guess_g_ObjectTable. Banked twin ov_SC06_018:func_80187320 minus its 0x2F4 clamp
 * case; same-function copy banked as ov_SC02_011:func_80188250.
 *
 * Load-bearing constructs (do NOT "clean up"):
 *  1. NO SECOND WALKED POINTER: +0x6/+0xA/+0xE all off the single biv `p`
 *     (gcc makes $s3 = $s0 + 0xE in the prologue, walks it with 0x10C).
 *  2. `self4`/`sc` are REAL pre-loop locals, decl order p,i,self4,sc ->
 *     $s2/$s4/$s5/$s6 in the target's prologue emission order.
 *  3. do-while with `i++` BEFORE `p += 0x10C`.
 *  4. guard operand order: `*(u16 *)a0 == *(u16 *)p` FIRST (loads $s2 before
 *     $s0), then `(u8 *)a0 != p` ($s2/$s0 compare) — swapping the operands
 *     swaps both lhu's registers.
 *  5. §5a cross-jump barrier before the second `return 1`: the target keeps
 *     TWO [j .epi][addiu $v0,$zero,1] tails; without the barrier gcc merges
 *     them into one shared li (93 ins, all forward branch offsets off by 1).
 */

extern s32  func_8012BC60(s16 *a0, s16 *a1);
extern s32  func_8012B6D4(s16 *a0, s16 *a1);
extern void func_8012B0B4(u32 *param_1, s32 param_2, s32 param_3);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);


s32 func_80185F88(s32 a0)
{
    extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    u8 *p;
    s16 *self4;
    u32 *sc;
    s32 i;
    s32 ang;
    s16 v10[4];  /* sp+0x10 */
    s16 v18[4];  /* sp+0x18 */
    s32 sp20[2]; /* sp+0x20 - func_8012B0B4 output */

    p = guess_g_ObjectTable;
    i = 0;
    self4 = (s16 *)(a0 + 4);
    sc = (u32 *)sp20;
    do {
        if (((Unkstruct_801202A0 *)a0)->unk0 == ((Unkstruct_801202A0 *)p)->unk0 && (u8 *)a0 != p) {
            if (func_8012BC60(self4, (s16 *)(p + 4)) < 0x1000) {
                ang = func_8012B6D4(self4, (s16 *)(p + 4));
                func_8012B0B4(sc, ang, 0x41);
                v18[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                v18[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                v18[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                v18[0] += sp20[0];
                v18[2] += sp20[0] >> 16;
                v10[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
                v10[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
                v10[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
                if ((func_8012CEB0(&v10[0], &v18[0], 0) & 0x2000) == 0) {
                    func_8012ADE4((u8 *)a0);
                    return 1;
                }
                ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v18[0];
                ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v18[1];
                do { ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v18[2]; } while (0);
                return 1;
            }
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
    return 0;
}


extern void guess_RequestSound(s32 arg0, s32 arg1);
#define SHARED_FN func_80186100
#include "../shared/ov/cls_4e9c3afddc2b.h"
#undef SHARED_FN


extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_80186124(a0)
u8 *a0;
{
    if (*(s16 *)(a0 + 0x100) == 0) {
        ((void (*)(s32))func_8002A04C)((s32)a0);
    }

    ((void (*)(s32))func_8012C098)((s32)a0);
}


#include "common.h"
#include "../shared/engine_prelude.h"

extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_8018626C(s32 a0);
extern void func_801862B8(s32 a0);

void func_80186168(s32 a0) {
    SVECTOR in;
    SVECTOR out;
    s32 v0;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u &= 0xFFEF;
    {
        s16 *p = (s16 *)((Unkstruct_801202A0 *)a0)->unk20.p;
        p[0xE] = 0x1000;
        p[0xD] = 0x1000;
        p[0xC] = 0x1000;
    }

    in.vx = CAST_SIGN(s16, a0, 0x6);
    in.vy = CAST_SIGN(s16, a0, 0xA);
    in.vz = CAST_SIGN(s16, a0, 0xE);
    out = in;
    out.vy += 8;

    if ((func_80133784(1, &in, (s32)&out) & 0x6000) != 0) {
        v0 = 1;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        v0 = 0;
    }

    if (v0 == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unkC4 & 4) {
        func_8018626C(a0);
    } else {
        func_801862B8(a0);
    }
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern short D_801E154C;

void func_8018626C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    guess_StartActorSequence(a0, &D_801E154C);
    guess_ClearVelocityAndSetGravity(a0);
}


#include "common.h"
#include "../shared/engine_prelude.h"

extern s32 rand(void);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern short D_801E1134;

void func_801862B8(s32 a0) {
    LVec1CDC d;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 0x1F) + 0x28;

    {
        void *target = (void *)(a0 + 0x88);

        d.a = CAST_SIGN(s16, a0, 0x6) - *(s16 *)target;
        d.b = 0;
        d.c = CAST_SIGN(s16, a0, 0xE) - CAST_SIGN(s16, a0, 0x8C);
        Square0(&d.a, &d.a);

        if (d.a + d.c > 0x8FFFF) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s =
                guess_YawToPoint((void *)(a0 + 0x4), target);
        } else {
            s32 t = rand() & 0x3FF;
            s32 v1 = t - 0x200;

            if (v1 < 0) {
                v1 = t - 0x500;
            } else {
                v1 = t + 0x100;
            }
            ((Unkstruct_801202A0 *)a0)->unkFC.s =
                (((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + v1) & 0xFFF;
        }
    }

    guess_StartActorSequence(a0, (void *)&D_801E1134);
}


#include "common.h"

extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void Square0(s32 *a0, s32 *a1);
extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern void func_801866C8(s32 a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 func_80185F88(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80186500(short*);
extern s32 D_801D6198;

void func_801863B8(s32 a0) {
    struct { s32 vx, vy, vz, pad; } vec;
    s32 v0;

    if (((Unkstruct_801202A0 *)a0)->unk1C.s > 7) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +=
            guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                          ((Unkstruct_801202A0 *)a0)->unkFC.s, 8);
    }

    vec.vx = CAST_SIGN(s16, a0, 0x6) - CAST_SIGN(s16, a0, 0x88);
    vec.vy = 0;
    vec.vz = CAST_SIGN(s16, a0, 0xE) - CAST_SIGN(s16, a0, 0x8C);
    Square0(&vec.vx, &vec.vx);

    if (vec.vx + vec.vz <= 0x8FFFF && func_8012BD3C(a0, 0x300, 0x24000) != 0) {
        func_801866C8(a0);
    } else {
        guess_SetForwardVelocity(a0, D_801D6198);
        v0 = ((s32 (*)(s32))func_8012CBA4)(a0);
        if ((v0 & 0x1000) != 0) {
            func_80131E00(a0, 0x12);
        } else if (v0 != 0x2000) {
            func_8012ADE4((u8 *)a0);
        }
        func_80185F88(a0);
        if (guess_TickWaitTimer(a0) != 0) {
            ((void (*)(s32))func_80186500)(a0);
        }
    }
}




extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern short D_801E0FEC;
    void func_80186500(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        ((void (*)(s32 *, s32))guess_StartActorSequence)((s32 *)a0, (s32)&D_801E0FEC);
    }


extern s32 rand(void);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void Square0(s32 *a0, s32 *a1);
extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern void func_801866C8(s32 a0);
extern s16 D_801E1134;



void func_80186530(s32 param_1)
{
    LVec1CDC d;
    LVec1CDC *p;
    s32 v0;
    s32 v1;
    s32 r;
    s32 dx;
    s32 dz;
    void *s1_ptr;
    s32 tmp0;

    if ((((Unkstruct_801202A0 *)param_1)->unk34.u == 0) && ((((Unkstruct_801202A0 *)param_1)->unk72 & 0x4000) != 0)) {
        d.a = CAST_SIGN(s16, param_1, 0x6) - CAST_SIGN(s16, param_1, 0x88);
        d.b = 0;
        d.c = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
        Square0(&d.a, &d.a);

        if (d.a + d.c > 0x8FFFF) {
            v0 = 1;
        } else if (func_8012BD3C(param_1, 0x600, 0x24000) == 0) {
            v0 = 1;
        } else {
            func_801866C8(param_1);
            return;
        }

        ((Unkstruct_801202A0 *)param_1)->unk2.s = v0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA10;
        r = rand();
        p = &d;
        r = r & 0x1F;
        dx = CAST_SIGN(s16, param_1, 0x6);
        tmp0 = param_1 + 0x88;
        dz = *(s16 *)tmp0;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = r + 0x28;

        p->b = 0;
        p->a = dx - dz;
        p->c = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
        Square0(&p->a, &p->a);

        s1_ptr = (void *)(param_1 + 0x88);
        if (d.a + d.c > 0x8FFFF) {
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = guess_YawToPoint((void *)(param_1 + 4), s1_ptr);
        } else {
            v0 = rand() & 0x3FF;
            v1 = v0 - 0x200;
            if (v1 >= 0) {
                v1 = v0 + 0x100;
            } else {
                v1 = v0 - 0x500;
            }
            v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u;
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = (v0 + v1) & 0xFFF;
        }

        guess_StartActorSequence(param_1, &D_801E1134);
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s16 D_801E1AFC;
extern s16 D_801E11DC;
extern s16 D_801E1264;

void func_801866C8(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    if (((Unkstruct_801202A0 *)a0)->unk86.u & 2) {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x28;
        if (CAST_SIGN(u16, a0, 0x70) & 0x200) {
            guess_StartActorSequence(a0, &D_801E1AFC);
        } else {
            guess_StartActorSequence(a0, &D_801E11DC);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_StartActorSequence(a0, &D_801E1264);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x19;
        ((Unkstruct_801202A0 *)a0)->unk86.u |= 2;
    }
}


#include "common.h"

extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80142414(s32 a0, s16 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80185F88(s32 a0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_80186C38(s32 a0, s32 a1);
extern void Square0(s32 *a0, s32 *a1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 rand(void);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern void func_80186B08(s32 arg0);
extern void func_80186B34(s32 a0);
extern void func_80186B7C(s32 a0);

extern s32 D_801D619C;
extern s16 D_801E1264;
extern s16 D_801E11DC;
extern s16 D_801E1AFC;
extern short D_801E1134;

void func_80186770(s32 param_1)
{
    struct { s32 vx, vy, vz, pad; } vec;
    s32 v;
    s32 d;
    void *target;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        v = guess_TurnStepToTarget(param_1, 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u += v;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0xF) {
            func_80142414(param_1, -0x78);
            guess_RequestSound(0x6A9, 0);
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
            if ((((Unkstruct_801202A0 *)param_1)->unk86.u & 2) != 0) {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x28;
                if ((CAST_SIGN(u16, param_1, 0x70) & 0x200) != 0) {
                    guess_StartActorSequence(param_1, &D_801E1AFC);
                } else {
                    guess_StartActorSequence(param_1, &D_801E11DC);
                }
                ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0;
            } else {
                ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
                guess_StartActorSequence(param_1, &D_801E1264);
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x19;
                ((Unkstruct_801202A0 *)param_1)->unk86.u |= 2;
            }
        }
        break;
    case 1:
        v = guess_TurnStepToTarget(param_1, 6);
        (CAST_SIGN(u16 *, param_1, 0x20))[9] += v;
        guess_SetForwardVelocity(param_1, D_801D619C);
        d = ((s32 (*)(s32))func_8012CBA4)(param_1);
        if ((d & 0x1000) != 0) {
            func_80131E00(param_1, 0x12);
        } else if (d != 0x2000) {
            func_8012ADE4((u8 *)param_1);
        }
        func_80185F88(param_1);
        v = CAST_SIGN(u16, param_1, 0xFE) - 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = v;
        if ((v << 16) <= 0) {
            guess_SpawnActorType1C(param_1, 0);
            ((Unkstruct_801202A0 *)param_1)->unkFE.s = 8;
        }
        if ((CAST_SIGN(u16, param_1, 0x70) & 0x200) != 0) {
            func_80186C38(param_1, 0x11);
        }
        target = (void *)(param_1 + 0x88);
        vec.vx = CAST_SIGN(s16, param_1, 6) - CAST_SIGN(s16, param_1, 0x88);
        vec.vy = 0;
        vec.vz = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
        Square0(&vec.vx, &vec.vx);
        if (vec.vx + vec.vz > 0x8FFFF || (d = guess_DistSqToPlayer(param_1), d > 0x24000)) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xAA10;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = (rand() & 0x1F) + 0x28;
            vec.vx = CAST_SIGN(s16, param_1, 6) - CAST_SIGN(s16, param_1, 0x88);
            vec.vy = 0;
            vec.vz = CAST_SIGN(s16, param_1, 0xE) - CAST_SIGN(s16, param_1, 0x8C);
            Square0(&vec.vx, &vec.vx);
            if (vec.vx + vec.vz > 0x8FFFF) {
                ((Unkstruct_801202A0 *)param_1)->unkFC.s = guess_YawToPoint((void *)(param_1 + 4), target);
            } else {
                s32 t = rand() & 0x3FF;
                s32 off = t - 0x200;

                if (off < 0) {
                    off = t - 0x500;
                } else {
                    off = t + 0x100;
                }
                ((Unkstruct_801202A0 *)param_1)->unkFC.s =
                    (((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + off) & 0xFFF;
            }
            guess_StartActorSequence(param_1, &D_801E1134);
        }
        if ((CAST_SIGN(u16, param_1, 0x70) & 0x100) == 0) {
            if (func_8012BD3C(param_1, 0x400, 0x1000) != 0) {
                if ((CAST_SIGN(u16, param_1, 0x70) & 0xF00) == 0) {
                    ((void (*)(s32))func_80186B08)(param_1);
                } else {
                    func_80186B34(param_1);
                }
            }
        } else {
            if (func_8012BD3C(param_1, 0x400, 0x40000) != 0) {
                func_80186B7C(param_1);
            }
        }
        break;
    }
}


















extern void func_80186BF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801E1334;
void func_80186B08(s32 arg0)
{
  unsigned char new_var2;
  int new_var4;
  s32 *new_var3;
  int new_var;
  new_var4 = new_var;
  new_var = 0x180000;
  ;
  ;
  func_80186BF0(new_var4, 0, (float) 0x14, &D_801E1334);
}

extern void func_80186BF0(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80186B34(s32 a0) {
    extern s32 D_801D619C;
    extern s32 D_801EFA78;
    extern u8 D_801E1C4C[];

    func_80186BF0(a0, 3, 0x28, (s32)D_801E1C4C);
    D_801EFA78 = D_801D619C;
    guess_RequestSound(0x660, 0);
}


extern void func_80186BF0(s32 a0, s32 a1, s32 a2, s32 a3);
extern u8 D_801E190C[];
extern void func_80186BC4(void *arg0);

void func_80186B7C(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_017_801876AC.unk100 == 0) {
        func_80186BC4(a0);
    } else {
        func_80186BF0(a0, 5, 30, (s32)D_801E190C);
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern short D_801E1A04;
    void func_80186BC4(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 8;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801E1A04);
    }


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80186BF0(s32 a0, s32 a1, s32 a2, s32 a3) {
    ((Unkstruct_801202A0 *)a0)->unk34.u = a1;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    guess_StartActorSequence(a0, (void *)a3);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = a2;
}


extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern char D_801D61B0;

void func_80186C38(int param_1, int param_2) {
    ((int (*)(int, int *, int *, int))func_8012D5E4)(param_1, &D_801D61B0, &D_801D61B0 + 8, param_2);
}
