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
extern u8 D_80184A98;
extern u8 D_80184A08;
extern u8 D_801849E4;
extern u8 D_801849C0;
extern u8 D_80184A74;
extern u8 D_80184A50;
extern u8 D_80184A2C;
extern u8 D_8018499C;
extern void func_80145934(void);
extern u8 D_80184B28;
extern u8 D_80184B04;
extern u8 D_80184AE0;
extern u8 D_80184ABC;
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
extern unsigned char D_80183F20[];
extern unsigned char D_80183F50[];
extern unsigned char D_80183FA0[];
extern unsigned char D_80183FD0[];
extern unsigned char D_80184000[];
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
extern void (*D_80184050[])(void *);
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
extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern void func_80149FA8(void);
extern s32 D_80184118[];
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
extern u8 D_801841A0[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_801841A8;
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
extern int D_801AB7B0;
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
extern s32 D_801AB7B4;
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
extern s32 D_801841D8;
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
extern void (*D_80184280[])(void);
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
extern void (*D_801842A4[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80184294;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_801842B8[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_801842C4[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_801842D4[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_801842EC[])(void);
extern void func_8015282C(Unkstruct_80126B58 *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_801842DC;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80184300[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018431C[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018430C;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80184330[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80184344[])(void);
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
extern s32 D_80184358;
extern void (*D_80184380[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80184360;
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
extern int (*D_801843CC[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_801843D0[])(void);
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
extern unsigned short D_80184834[];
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
extern void (*D_80184844[])(void);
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
extern int D_801AB7E8;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018486C[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018484C;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_8018485C;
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
extern void (*D_801848AC[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_801848B4[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80184880;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_801848C0[])(void);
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
extern u8 D_80184890;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801AB7F0;
extern s32 D_801AB7FC;
extern s32 D_801AB800;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_801848FC[])(s32 *);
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
extern s32 D_801848D0[];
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
extern s32 D_801AB7F8;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80184B4C[])(void);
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
extern char D_8018496C[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80184BF0[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80184D44[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80184B60;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(Unkstruct_80126B58 *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80184D4C[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80184B70;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80184B90;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(Unkstruct_80126B58 *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80184D54[])(void);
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
extern void (*D_80184D7C[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80184D88[])(void);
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
extern void (*D_80184BFC[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80184E2C;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80183F10[];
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
extern unsigned char D_80184E40[];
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
extern s8 D_80184E7C[];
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
extern u16 D_80184EC4;
extern u16 D_80184EC6;
extern u16 D_80184EC8;
extern s32 D_80184ECC;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80184ED4;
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
extern int D_80184BE0;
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
extern unsigned int D_80184F58[];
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
extern void func_80160EA4(void *a0);
extern void func_80160E70(s32 *a0);
extern void (*D_80185008[])(void);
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
extern u16 D_80185038[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018509C;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801AB808[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_801850C0[])(void);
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
extern int D_801AB860[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80185108[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_801850F8;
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
extern char D_801AB0C4[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80185110[])(void);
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
extern void (*D_80185164[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018512C;
extern s16 D_80185160;
extern s16 D_8018515E;
extern s16 D_8018515C;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80185170[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801AB8C0;
extern u8 D_801AB8C1;
extern u8 D_801AB8C2;
extern u8 D_801AB8C3;
extern u8 D_801AB8C4;
extern u8 D_801AB8C5;
extern u8 D_801AB8C6;
extern u8 D_801AB8C7;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80185180[])(void);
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
extern s32 D_801AB900;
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
extern void (*D_801851C4[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80185240[];
extern s32 D_80185260[];
extern u8 D_801852DC[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_801852FC[];
extern u8 D_8018531C[];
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
extern void (*D_801853B8[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80185434[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801AB0D4;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80185440[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80185448[])(void);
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
extern void (*D_80185510[])(void);
extern void func_80166618(Unkstruct_80126B58 *a0);
extern void (*D_80185520[])(void);
extern void func_80166654(Unkstruct_80126B58 *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80185530[])(void);
extern void func_801678B4(Unkstruct_80126B58 *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018553C[])(void);
extern void func_80167A9C(Unkstruct_80126B58 *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018549C[];
extern u8   D_801854B0[];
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
extern void (*D_80185554[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018555C[])(void);
extern void func_801689D8(Unkstruct_80126B58 *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80185564[])(void);
extern void func_80168AA8(Unkstruct_80126B58 *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018556C[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80185574[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018557C[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80185584[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80185638[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80185640[])(void);
extern void func_80169F00(void *a0);
extern char D_801855F0[];
extern char D_801855B0[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80185678[])(void);
extern void func_8016A020(Unkstruct_80126B58 *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80185684[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_801856CC[])(void);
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
extern void (*D_80185748[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801ABC20;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018573C[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80185780[];
extern unsigned short D_80185788[];
extern unsigned short D_80185790[];
extern unsigned char D_801ABC28[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801ABC20;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80185798[])(void);
extern void func_8016BBA4(Unkstruct_80126B58 *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801ABD5C;
extern M2C_UNK D_801ABD60;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801ABCE8;
extern void (*D_801857C8[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801ABD64[];
extern u8 D_801ABD6C[];
extern u8 D_801ABD1C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_801857D0[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_801857EC[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_801857F4[])(void);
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
extern void (*D_8018585C[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80185800;
extern u8 D_8018580C;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80185890[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80185898[])(void);
extern void func_8016DF20(Unkstruct_80126B58 *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_801858EC[])(void);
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
extern u16 D_80185920[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80185910[];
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
extern s32 D_8018593C;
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
extern void (*D_801859B4[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_801859BC[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_801859C4[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_801859CC[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_801859D4[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_801859DC[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_801859E8[])(void);
extern void func_8016FB7C(Unkstruct_80126B58 *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_801859F4[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80185A00[])(void);
extern void func_8016FDB4(Unkstruct_80126B58 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80185A10[])(void);
extern void func_8016FF30(Unkstruct_80126B58 *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80185A20[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80185A28[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80185A30[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80185A38[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80185A40[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80185A48[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80185A50[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80185A58[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80185A60[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80185A68[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80185A70[])(void);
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
extern void (*D_80185A78[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80185A80[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80185A88[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80185A90[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80185A98[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80185AA0[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80185AA8[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80185AB0[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80185AB8[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80185AC0[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80185AC8[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80185AD0[])(void);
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
extern void (*D_80185B14[])(void);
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
extern M2C_UNK D_80185AD8;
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
extern void (*D_80185B44[])(void);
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
extern void (*D_80185B80[])(void);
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
extern void (*D_80185BD8[])();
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
extern void (*D_80185BE8[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80185BF0[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_80185D58[])();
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
extern void (*D_80185D64[])();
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
extern M2C_UNK D_801AB31C;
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
extern s16 D_801ACA58;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801AC4A0;
extern short D_801ACACC;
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
extern s32 D_801AC8CC;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801AC8F4;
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
extern s16 D_801AC8B0;
extern s32 func_8017A3B0(void);
extern short D_801AC8EC;
extern short D_801AC8E8;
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
extern s16 D_801AC8B4;
extern u16 D_801AC934;
extern u16 D_801AC936;
extern u16 D_801AC938;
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
extern s16 D_801AC92C;
extern s16 D_801AC92E;
extern s16 D_801AC930;
extern s16 D_801AC924;
extern s16 D_801AC926;
extern s16 D_801AC928;
extern void func_8017B7A8(void *arg0);
extern s16 D_801AC944;
extern s16 D_801AC946;
extern s16 D_801AC948;
extern s16 D_801AC94C;
extern s16 D_801AC94E;
extern s16 D_801AC950;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801AC93C;
extern short D_801AC93E;
extern short D_801AC940;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801AC8D4;
extern SV4 D_801AC8DC;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801AC8FC[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801AC8F8)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80185F40[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);

/* func_8017BEBC — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017BEBC__t67f11bf2.h"



void func_8017CD9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{

    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MATRIX2 *);
    extern void func_80052E38(MATRIX2 *);
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern u16 D_80185F4C[];

    DVECTOR2 tmpxy[4];
    SVECTOR2 box[8];
    SVECTOR2 sxy[8];
    SVECTOR2 vv[4];
    MATRIX2 mtx;
    struct { long otz, flag, opz, sz0, sz1, sz2, sz3; } g;

    s32 lim;
    s32 dy;
    u32 ot;
    s32 nparts;
    Part *part;
    s32 j;
    u32 nprim;
    u32 i;
    Blk12 *prim;
    u8 *pkt;
    u8 *vtx;
    u8 *vd;
    u32 w;
    s32 code;
    s32 ang, half;
    u32 wx, wy, wz, wv;
    u8 *va, *vb, *vc;
    s32 xa32, xb32, t32;
    s32 xmn1, xmx1, xmn2, xmx2;
    s32 mnc, mxc;
    s16 my, mny, mx, mn;

    if (((Unkstruct_8017FA5C *)arg0)->unk0 != 0) return;

    lim = func_800491EC() + ((Unkstruct_8017FA5C *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = (Part *)(arg1 + 0x14);
    nparts = CAST_WIDTH(s32, arg1, 8);
    vtx = CAST_WIDTH(u8 *, arg1, 0x10);
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    ang = arg2;
    half = ang / 2;
    dy = arg3;

    for (j = 0; j < nparts; j++, part++) {
        wx = part->xx;
        mn = wx;
        mx = wx >> 16;
        wz = part->zz;
        wv = wz >> 16;
        wy = part->yy;
        mny = wy + dy;
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #2 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        my = (wy >> 16) + dy;
        box[0].vz = wz;
        box[1].vz = wz;
        box[2].vz = wv;
        box[3].vz = wv;
        box[0].vx = mn; box[0].vy = mny;
        box[1].vx = mx; box[1].vy = mny;
        box[2].vx = mn; box[2].vy = mny;
        box[3].vx = mx; box[3].vy = mny;

        gte_ldv3c(&box[0]);
        gte_rtpt();
        gte_stsxy3(&sxy[0], &sxy[1], &sxy[2]);
        gte_ldv0(&box[3]);
        gte_rtps();
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #1 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
        box[4].vx = mn; box[4].vy = my; box[4].vz = wz;
        box[5].vx = mx; box[5].vy = my; box[5].vz = wz;
        box[6].vx = mn; box[6].vy = my; box[6].vz = wv;
        box[7].vx = mx; box[7].vy = my; box[7].vz = wv;
        gte_stsxy(&sxy[3]);
        gte_ldv3c(&box[4]);
        gte_rtpt();
        gte_stsxy3(&sxy[4], &sxy[5], &sxy[6]);
        gte_ldv0(&box[7]);
        gte_rtps();
        gte_stsxy(&sxy[7]);
        gte_stszotz(&g.otz);

        if (lim >= g.otz) {
            __asm__ volatile ("");   /* Deliberately in THIS block, not the loop head. */  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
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
                    prim = (Blk12 *)part->unk10.v0.prim;
                    nprim = part->nprim;
                    for (i = 0; i < nprim; i++, prim++) {
                        w = prim->b;
                        va = vtx + (w & 0xFFFF);
                        vb = vtx + (w >> 16);
                        w = prim->c;
                        vc = vtx + (w & 0xFFFF);
                        vv[0] = *(SVECTOR2 *)va;
                        vv[1] = *(SVECTOR2 *)vb;
                        vv[2] = *(SVECTOR2 *)vc;
                        w = w >> 16;
                        vv[0].vy += D_80185F4C[(vv[0].vz + ang) & 0x1FF] + D_80185F4C[(vv[0].vx + half) & 0x1FF];
                        vv[1].vy += D_80185F4C[(vv[1].vz + ang) & 0x1FF] + D_80185F4C[(vv[1].vx + half) & 0x1FF];
                        vv[2].vy += D_80185F4C[(vv[2].vz + ang) & 0x1FF] + D_80185F4C[(vv[2].vx + half) & 0x1FF];
                        gte_ldv3c(&vv[0]);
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
                                        if (my >= -0x6E && mny < 0x6F) {
                                            s32 za;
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
                                            ((PolyFT3 *)pkt)->unk4.v0.rgbc = tp[0] | 0x2000000;
                                            ((PolyFT3 *)pkt)->unkC.v0.uvc0 = tp[1];
                                            ((PolyFT3 *)pkt)->unk14.v0.uvp1 = tp[2];
                                            ((PolyFT3 *)pkt)->unk1C.v0.uv2 = tp[3];
                                            otp = (u32 *)(((g.opz >> 2) << 2) + ot);
                                            *(u32 *)pkt = (*otp & 0xFFFFFF) | 0x7000000;
                                            *otp = (*otp & 0xFF000000) | ((u32)pkt & 0xFFFFFF);
                                            pkt += 0x28;
                                        }
                                    }
                                    break;
                                case 2:
                                case 3:
                                    gte_stsxy3c(&tmpxy[0]);
                                    vv[3] = *(SVECTOR2 *)vd;
                                    vv[3].vy += D_80185F4C[(vv[3].vz + ang) & 0x1FF] + D_80185F4C[(vv[3].vx + half) & 0x1FF];
                                    gte_ldv0(&vv[3]);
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
                                            if (my >= -0x6E && mny < 0x6F) {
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
                                                LOWU(((POLY_FT4 *)pkt)->r0) = tp[0] | 0x2000000;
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



extern void (*D_80186364[])(void);

#define SHARED_FN func_8017DA00
#include "../shared/ov/cls_f71940b3d2bf.h"
#undef SHARED_FN




extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);


void func_8017DA3C(s32 param_1) {

    extern u8 D_8018634C;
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

    node = func_800D222C(param_1, &D_8018634C, 0xFD);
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


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#include "../shared/ov/func_8017DC00.h"



extern void (*D_8018636C[])(void);

void func_8017DC94(void *a0) {
    D_8018636C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



// @class: plumbing
// @unstuck(P36): none — MATCH (41 ins, relocation-masked); frame needed a 0x30 address-taken local

extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern u8 D_80186358;

void func_8017DCD0(s32 a0) {
    s32 r;
    s32 buf[12];

    (void)&buf;
    r = func_800D222C(a0, &D_80186358, 0x18);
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


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#include "../shared/ov/func_8017DD74__4e3c1f6c.h"



extern void (*D_801863C4[])(void);

void func_8017DDD8(void *a0) {
    D_801863C4[((Dst *)a0)->unk15]();
}




extern void func_8017E008(void);
extern void func_800167B8(s32 a0);

s32 func_8017DE14(s32 a0) {
    func_8017E008();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017DE58
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




extern void func_8017E030(void);

s32 func_8017DE7C(s32 a0) {
    func_8017E030();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017DEBC
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017DF38
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_801863D8[])(void);

void func_8017DF58(void *a0) {
    D_801863D8[((Dst *)a0)->unk15]();
}




extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);

#define SHARED_FN func_8017DF94
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017E008(void) {

    extern s32 D_801863E4(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801863E4, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017E030(void) {

    extern s32 D_801863F0(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801863F0, 0x1000000);
}


#include "common.h"

/* A-prop sibling of the byte-matched seed func_8017D840 (ov_SC01_077,
 * src/ov_SC01_077/ov_SC01_077_jr_8017AE2C.c). Same skeleton; the words that
 * differ are the per-overlay callback symbol, the eight init constants, and the
 * call order of func_8012A094 vs the callback. Symbol surface taken from
 * asm/ov_SC05_003/nonmatchings/ov_SC05_003_jr_8017BEBC/func_8017E058.s. */
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017E0F4(void*);
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017E058(void) {
    D_80126954 = 0x190;
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler(func_8017E0F4, 0);
    func_8012A094(&guess_g_MainCamera);
    ((s32 (*)(void *))func_8017E0F4)(&guess_g_MainCamera);
}



extern void (*D_80186404[])(void);

void func_8017E0F4(void *a0) {
    D_80186404[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);


void func_8017E130(void *a0) {
    extern Blk8_80126940_8017E130 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s16 D_80186408[];
    extern void func_8017E1E8(Unkstruct_80126948 *param_1, s16 *param_2);
    Blk8_80126940_8017E130 sp10;
    u8 v0;

    if ((guess_GetPadPressed(&guess_g_PlayerActor) & 3) != 0) {
        v0 = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = v0;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80186408[v0];
    }
    sp10 = guess_g_CameraFollowPos;
    if (sp10.vy >= -0xFF) {
        sp10.vy = -0x100;
    }
    func_8017E1E8((s32)a0, &sp10.vx);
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

#define SHARED_FN func_8017E1E8
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s32 func_8017267C(Unkstruct_80126B58 *a0);
extern s32 func_800CF8B4(void);
extern s32 func_8014CB8C(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80143C74(s32 a0, s32 a1);
extern s32 rand(void);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8017E380(s32 arg0) {
    s32 s0;
    s32 a1;
    s32 s1;
    s32 v1;
    s32 t;

    s0 = -1;
    if (func_8017267C(&guess_g_PlayerActor) != 0) goto b9;
    if (func_800CF8B4() == 0) goto b9;
    if (func_8014CB8C() != 0) goto b9;
    a1 = (s16)guess_g_PlayerPosX;
    if (a1 < -0xE8E) goto after;
    if (a1 < -0xCEC) goto arm_a;
    if (a1 < -0x87) goto arm_m;
    if (a1 < 0xF7) goto arm_c;
b9:
    if (*(s16 *)(arg0 + 0x84) != 0) {
        guess_RequestSound(4, 0xAFA);
        *(s16 *)(arg0 + 0x84) = 0;
    }
    goto after;
arm_c:
    s0 = (0xF6 - a1) * 10 / 382;
    guess_g_PlayerPosX = (s16)guess_g_PlayerPosX - s0;
    goto after;
arm_m:
    guess_g_PlayerPosX = (s16)guess_g_PlayerPosX - 10;
    s0 = 10;
    goto after;
arm_a:
    s0 = (a1 + 0xE8F) * 10 / 418;
    guess_g_PlayerPosX = (s16)guess_g_PlayerPosX - s0;
after:
    if (s0 >= 0) {
        s0 = s0 * 127 / 10;
        guess_RequestSound(0xAFA, (u16)(s0 | 0x1000));
        *(s16 *)(arg0 + 0x84) = 1;
    }
    if (*(s32 *)(arg0 + 0x1C) != 0) {
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) - 1;
    } else {
        *(s32 *)(arg0 + 0x1C) = 3;
        s1 = func_80143C74(arg0, 0);
        if (s1 != 0) {
            ((Unkstruct_801202A0 *)s1)->unkC.i.hi.u = rand() % 0xC0 - 0x60;
            t = guess_g_PlayerPosX + rand() % 0x300;
            ((Unkstruct_801202A0 *)s1)->unk4.i.hi.u = t - 0x180;
            if ((u16)(t + 0xD0F) >= 0xF86) {
                *(s32 *)(arg0 + 0x1C) = 0;
                guess_ZeroMemory(CAST_SIGN(void *, s1, 0xCC), 0x38);
                guess_FreeActor((void *)s1);
            } else {
                ((Unkstruct_801202A0 *)s1)->unk44.w.unk48 = -((rand() & 0x1FF) << 7);
                a1 = CAST_SIGN(s16, s1, 6);
                if (a1 < -0xCEC) goto arm2_a;
                if (a1 < -0x87) goto arm2_m;
                v1 = (0xF6 - a1) * 20 / 382;
                ((Unkstruct_801202A0 *)s1)->unk10.i.hi.u = -v1;
                goto done;
            arm2_m:
                ((Unkstruct_801202A0 *)s1)->unk10.i.hi.u -= 0x14;
                goto done;
            arm2_a:
                v1 = (a1 + 0xE8F) * 20 / 418;
                ((Unkstruct_801202A0 *)s1)->unk10.i.hi.u = -v1;
                *(s16 *)(s1 + 0x16) = v1 - 0x14;
            }
        }
    }
done:
    ;
}



#define SHARED_FN func_8017E67C
#include "../shared/ov/cls_cb2f38ba5185.h"
#undef SHARED_FN


extern s32 D_801ACA44;
extern s32 D_801AC958;
extern s32 D_801ACA60[];
extern unsigned char D_8019B394[];
extern void func_8013C0F8(ModelBlob_8013C0F8 *param_1);

void func_8017E684(void)
{
    switch (D_801ACA44) {
    case 0:
        func_8013C0F8((s32)&D_8019B394);
        D_801AC958 = 0;
        D_801ACA44 = D_801ACA44 + 1;
        break;
    case 1:
        func_8017CD9C((s32)D_801ACA60, (s32)&D_8019B394, D_801AC958, 0);
        D_801AC958 = D_801AC958 + 0x14;
        break;
    }
}


extern void (*D_8019EAD4[])(void *);
extern s32 func_8012C044(s32 a0);
extern void func_8017F4FC(void *a0);

void func_8017E728(void *a0) {
    s32 s0 = (s32)a0;

    D_8019EAD4[((Unkstruct_801202A0 *)s0)->unk2.u](a0);
    if (((Unkstruct_801202A0 *)s0)->unk0 != 0) {
        void *ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)((s32)ptr + 0x2C) |= 0x10;
        if (!(((Unkstruct_801202A0 *)s0)->unk70.u & 0x800)) {
            s32 ret = func_8012C044(s0);
            if (ret == 1) {
                ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801838FC.unkE4 = ret;
                func_8017F4FC((void *)s0);
            }
        }
    }
}


extern s32  func_80143970(s32 a0);
extern u16 D_8019EA10;
extern s32 D_8019EA44;
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern short D_801A410C;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017E7D0(s32 param_1) {
    if (guess_InitActorModel(param_1, (s32)&(*(s32 *)&D_8019EA10)) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_8019EA44;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = 0xFFFBDFDD;
        *(s16 *)(param_1 + 0xDE) = 0;
        ((Unkstruct_801202A0 *)param_1)->unkC4 |= 1;
        ((void (*)(s32, void *))guess_StartActorSequence)(param_1, (void *)&D_801A410C);

        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk100.s = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
        if ((CAST_SIGN(u16, param_1, 0x70) & 1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x4) |= 0x80000000;
        } else {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = func_80143970(param_1);
        }
    }
}


extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 func_80143970(s32 a0);
extern u16 D_8019EA10;

void func_8017E89C(void *a0) {
    s32 mask;
    s32 v1, v12, v13;

    if (((s32 (*)(s32))func_8012BD14)((s32)a0) > 0x18FFF) {
        mask = 0x7FFFFFFF;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_8001C9D0 *)v1)->head.unk4.s = ((Unkstruct_8001C9D0 *)v1)->head.unk4.s & mask;
        v12 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        ((Unkstruct_8001C9D0 *)v12)->head.unk2C.u |= 0x10;
        v13 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        ((Unkstruct_8001C9D0 *)v13)->head.unk18.w.unk1C.u = 1;
        ((Unkstruct_8001C9D0 *)v13)->head.unk18.w.unk1A.u = 1;
        ((Unkstruct_8001C9D0 *)v13)->head.unk18.w.unk18.u = 1;
        CAST_ALIAS(s32, (s32)a0, 0xCC) = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk76.u = D_8019EA10;
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 rcos(s32 a0);
extern u16 D_8019EA12;

void func_8017E940(s32 param_1) {
    s32 *s0;
    s32 v1;
    u16 v0;
    s32 param_12;
    param_12 = param_1;

    s0 = (s32 *)param_12;
    if (guess_TickWaitTimer(param_12) != 0) {
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(u16 *)((s32)v1 + 0x2C) &= ~0x10;
        CAST_ALIAS(u16, (s32)s0, 2) = 3;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = D_8019EA12;
    } else {
        v0 = rcos(((Unkstruct_801202A0 *)s0)->unk1C.s << 10 >> 4);
        v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        *(s16 *)((s32)v1 + 0x1C) = v0;
        *(s16 *)((s32)v1 + 0x1A) = v0;
        *(s16 *)((s32)v1 + 0x18) = v0;
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern short D_801A410C;
    void func_8017E9C8(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
        guess_StartActorSequence((int)arg0, (int)&D_801A410C);
    }


extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);

#define SHARED_FN func_8017E9F4
#include "../shared/ov/cls_ba50f1648f56.h"
#undef SHARED_FN


extern s32 D_801A411C;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017EA34(param_1)
s32 param_1;
{
    ((Unkstruct_801202A0 *)param_1)->unk2.u = 6;
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, (void *)&D_801A411C);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x17;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern u8 D_80078EAE;

void func_8017EA78(s32 param_1) {
    if (D_80078EAE != 0) {
        if (((Unkstruct_801202A0 *)param_1)->unk34.u == 0 && ((Unkstruct_801202A0 *)param_1)->unk94.s == 10) {
            ((Unkstruct_801202A0 *)param_1)->unk98.s = 0;
            ((Unkstruct_801202A0 *)param_1)->unk34.u += 1;
        }
    } else {
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 7;
        }
    }
}


extern s32 D_801A41E4;
extern s32 func_8017F12C(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_8017EAF0(void *a0) {
    s32 s0 = (s32)a0;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
    guess_ClearVelocityAndSetGravity(s0);
    func_8017F12C(s0);
    ((void (*)(s32, void *))guess_StartActorSequence)(s0, (void *)&D_801A41E4);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_006_801838FC.unkE0 = 0;
}


extern s32 func_8017F1AC(Unkstruct_801202A0 *a0);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8017F010(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8017F12C(s32 a0);

void func_8017EB44(void *a0) {
    s32 s0 = (s32)a0;
    s32 s1;
    s32 v1_addr;
    u16 v0_val, v0_val2;

    
    v1_addr = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v0_val = *(u16 *)(v1_addr + 0x12);
    *(u16 *)(v1_addr + 0x12) = (u16)(v0_val - 0x71);

    
    func_8017F1AC(a0);

    
    v0_val2 = ((Unkstruct_801202A0 *)s0)->unk72;
    if (v0_val2 & 0x4000) {
        if (func_8012E778(s0, 0x8C00B4) == 1) {
            guess_RequestSound(0x662, 0);
        }
    }

    
    s1 = func_8017F010(s0);

    
    if (s1 != -1) {
        
        if (guess_TickWaitTimer(s0) != 0) {
            
            if (s1 != 0) {
                func_8017F12C(s0);
            }
            
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x23;
        }
    }
}


void func_8017EC00(s32 arg0) {
    s32 p;
    s32 q1;
    s32 q2;
    u16 t1;
    u16 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unk20.val;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0;
    ((Unkstruct_8001C9D0 *)p)->head.unk2C.u |= 0x10;
    if (((Unkstruct_801202A0 *)arg0)->unkAA == 0) {
        q1 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        t1 = ((Unkstruct_8001C9D0 *)q1)->head.unk18.w.unk18.u;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_006_801838FC.unk106 = 0;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_006_801838FC.unk100.s = t1;
    } else {
        q2 = ((Unkstruct_801202A0 *)arg0)->unk20.val;
        t2 = ((Unkstruct_8001C9D0 *)q2)->head.unk18.w.unk18.u;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_006_801838FC.unk106 = 1;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC03_006_801838FC.unk104.s = t2;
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

void func_8017EC68(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk100.s;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk104.s;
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



#define SHARED_FN func_8017ED0C
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_8017ED1C(s32 param_1) {
    s32 a;
    s32 p;
    s32 q;
    s32 x;
    s32 t;
    u16 h;

    if (guess_TickWaitTimer(param_1) != 0) {
        if (((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk106 != 0) {
            p = ((Unkstruct_801202A0 *)param_1)->unk20.p;
            *(s16 *)(p + 0x1C) = 0x1000;
            *(s16 *)(p + 0x18) = 0x1000;
            ((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk106 = 0;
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
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC03_006_801838FC.unk100.s - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}


extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern u8 D_801A43A4[];
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017EDF4(s32 param_1) {
    s32 ptr;
    s32 ret;
    s32 k;

    ptr = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
    *(u16 *)(ptr + 0x10) = 0;
    ((void (*)(s32, void *))guess_StartActorSequence)(param_1, D_801A43A4);
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ret = guess_DistSqToPlayer(param_1);
    k = 0x52B;
    if (!(0x8FFF < ret)) {
        k = 0x52A;
    }
    guess_RequestSound(k, 0);
}


void func_8017EE60(s32 param_1) {
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_80130D48(Unkstruct_801202A0 *a0);
    extern void func_8017F4FC(void *a0);
    s32 p;
    s32 q;

    if (((Unkstruct_801202A0 *)param_1)->unk1C.s < 0xC) {
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) ^= 0x80000000;
    }
    if (guess_TickWaitTimer(param_1) != 0) {
        func_80130D48(param_1);
        p = param_1;
        q = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_801202A0 *)p)->unk1C.s = 0x3C;
        CAST_WIDTH(s32, q, 4) = 0x80000000;
        func_8017F4FC(p);
    }
}


#define SHARED_FN func_8017EEE4
#include "../shared/ov/cls_111359fc9b50.h"
#undef SHARED_FN


void func_8017EF04(void) {
}

extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_801824B4(s32 a0, u16 *a1, s16 a2);

void func_8017EF0C(s32 a0) {
    s16 sp10[3];
    u16 temp_v1;
    u16 var_v1;
    s32 phi_a1;
    s32 a02;
    a02 = a0;

    phi_a1 = a02 + 0;
    temp_v1 = ((Unkstruct_801202A0 *)phi_a1)->unk5C.h.unk5E.u;
    if (temp_v1 == 0x23) {
        ((Unkstruct_801202A0 *)phi_a1)->unkFE.u = 1;
        var_v1 = *(u16 *)(((Unkstruct_801202A0 *)phi_a1)->unk20.val + 0x2C) | 0x10;
        *(u16 *)(((Unkstruct_801202A0 *)phi_a1)->unk20.val + 0x2C) = var_v1;
        guess_RequestSound(0xAA1, 0);
    } else {
        if (temp_v1 == 0x24) {
            sp10[2] = 0;
            sp10[0] = 0;
            sp10[1] = -8;
            func_801824B4(phi_a1, (u16 *)sp10, 0xB);
        }
    }
}



/* func_8017EF88 — light/colour ramp-up on the entity's attached prim block.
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
#define SHARED_FN func_8017EF88
#include "../shared/ov/cls_04352458e8b4.h"
#undef SHARED_FN


#include "common.h"

extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);            /* canonical void; $v0 used -> cast at use site */
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8017F338(s32 a0, s32 a1);
extern s32 func_8012AF0C(Unkstruct_801202A0 *a0, s32 a1);

/* func_8017F010 -- same "aggro/hostility" broadcast shape as the banked twin
 * func_801841E4 (ov_SC03_006, sim 0.9007): query the entity's own status
 * flags via func_8012CBA4(); depending on which bits are set, tell the
 * entity to react (func_8012ADE4) and/or notify (func_8017F338(obj, 2) here,
 * vs func_8018450C in the twin).  A special status byte (== 2) short-circuits
 * into func_80131E00(obj, 0x12) and returns -1 immediately.  Otherwise walk
 * the 0x60-entry, 0x10C-stride entity table at guess_g_ObjectTable looking for another
 * live entry of the SAME kind (u16 at offset 0) that isn't this entity itself
 * and that func_8012AF0C() accepts; on the first hit, either bail out
 * returning 0 (if the flags block already zeroed the state var) or notify
 * once more and return the un-zeroed state var (1).
 */
s32 func_8017F010(s32 a0) {
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    s32 obj;
    s32 state;
    s32 flags;
    u8 *p;
    s32 i;

    obj = a0;
    state = 1;

    flags = ((s32 (*)(s32))func_8012CBA4)(a0);

    if (flags == 0) {
        goto call_ade4;
    }
    if ((flags & 0xFF) == 2) {
        ((void (*)(s32, s32))func_80131E00)(obj, 0x12);
        return -1;
    }
    if ((flags & 0x8000) != 0) {
        if ((flags & 0x2000) != 0) {
            goto call_notify;
        }
    } else {
        if ((flags & 0x4000) == 0) {
            goto walk;
        }
    }

call_ade4:
    func_8012ADE4((u8 *)obj);

call_notify:
    func_8017F338(obj, 2);
    state = 0;

walk:
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (((Unkstruct_801202A0 *)p)->unk0 != 0 && *(u16 *)obj == ((Unkstruct_801202A0 *)p)->unk0 && obj != (s32)p) {
            if (func_8012AF0C(obj, (s32)p) != 0) {
                if (state != 0) {
                    func_8017F338(obj, 2);
                }
                break;
            }
        }
    }
    return state;
}


extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8017F62C(s32 a0);
extern void func_8017F338(s32 a0, s32 a1);

s32 func_8017F12C(a0)
s32 a0;
{
    s32 s0 = a0;

    if (((Unkstruct_801202A0 *)s0)->unkAA > 0) {
        func_8017F338(s0, 4);
        return 0;
    }
    if (guess_DistSqToPlayer(s0) > 0x24000 || func_8017F62C(s0) == 0) {
        func_8017F338(s0, 3);
        return 0;
    }
    func_8017F338(s0, 0);
    return 1;
}










extern s32 VectorNormalSS(void *a0, void *a1);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

#define SHARED_FN func_8017F1AC
#include "../shared/ov/cls_c1e5e73bd257.h"
#undef SHARED_FN


#include "../shared/engine_prelude.h"

extern s32 rand(void);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 D_80078EAE;
extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern Blk20 D_800AE620;
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_8017F338(s32 arg0, s32 arg1) {
    u8 *tbl;
    VECTOR v;
    Blk20 m;
    s32 r;
    s32 d;
    s32 cur;
    s32 val;

    tbl = &guess_g_PlayerRecord;
    v.vy = 0;
    v.vx = 0;
    if (D_80078EAE != 0) {
        v.vz = -0x60000;
    } else {
        v.vz = -0x80000;
    }

    switch (arg1) {
    case 0:
        if (tbl[0x36] != 0 && (rand() & 1) != 0) {
            break;
        }
        /* fall through */
    case 1:
        CAST_WIDTH(s16, arg0, 0xDC) = func_8012B864(arg0);
        break;
    case 2:
        r = rand();
        d = r % 512;
        cur = CAST_WIDTH(s16, arg0, 0xDC);
        if ((rand() & 1) == 0) {
            val = cur + 0x800;
            val = val - d;
        } else {
            val = cur + 0x800;
            val = val + d;
        }
        CAST_WIDTH(s16, arg0, 0xDC) = val;
        break;
    case 3:
        do {
            val = rand() % 0x1000;
        } while (CAST_WIDTH(s16, arg0, 0xDC) == (s16)val);
        break;
    case 4:
        CAST_WIDTH(s16, arg0, 0xDC) = (func_8012B864(arg0) + 0x800) & 0xFFF;
        break;
    }

    m = D_800AE620;
    RotMatrixY(CAST_WIDTH(s16, arg0, 0xDC), &m);
    ApplyMatrixLV((s32)&m, (s32)&v, arg0 + 0x10);
}


#include "common.h"

/* Banked twin: src/ov_SC03_006/ov_SC03_006_jr_8017AE2C.c func_801846D0 (seed_sim 1.0).
 * Same guard-and-reset shape; TU-local symbol names adopted per law 2/1b. */

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern short D_801A410C;

void func_8017F4FC(void *a0) {
    s32 s0 = (s32)a0;
    s32 p20a;

    ((Unkstruct_801202A0 *)s0)->unk76.s = 0;

    if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_006_801838FC.unkE4 == 0) {
        p20a = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
        *(s32 *)(p20a + 0x4) |= 0x80000000;

        {
            s32 p20b = ((Unkstruct_801202A0 *)s0)->unk20.p;
            CAST_WIDTH(s16, s0, 0x5E) = 0;
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
            CAST_WIDTH(s16, p20b, 0x14) = 0;
            ((Unkstruct_8001C9D0 *)p20b)->head.unk10.w.unk12.u = 0;
            ((Unkstruct_8001C9D0 *)p20b)->head.unk10.w.unk10.u = 0;
        }

        {
            s32 p20c = ((Unkstruct_801202A0 *)s0)->unk20.p;
            CAST_WIDTH(u16, p20c, 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)p20c)->head.unk18.w.unk1A.u = 0x1000;
            ((Unkstruct_8001C9D0 *)p20c)->head.unk18.w.unk18.u = 0x1000;
        }

        {
            u16 t88 = ((Unkstruct_801202A0 *)s0)->unk88.u;
            u16 t8A = ((Unkstruct_801202A0 *)s0)->unk8A.u;
            *(s16 *)(s0 + 0xDE) = 0;
            ((Unkstruct_801202A0 *)s0)->unkAA = 0;
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = t88;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = t8A;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8C.u;
            guess_StartActorSequence(s0, (s32)&D_801A410C);
        }
        guess_UpdateActorModelMatrix(s0);
        func_8002A04C(s0);

        if (((Unkstruct_801202A0 *)s0)->unkCC.val != 0) {
            func_801439C0(((Unkstruct_801202A0 *)s0)->unkCC.val);
        }
    } else {
        s32 p68;

        if ((((Unkstruct_801202A0 *)s0)->unk70.s & 0x8000) == 0) {
            p68 = ((Unkstruct_801202A0 *)s0)->unk68;
            if (p68 != 0) {
                if (CAST_SIGN(s16, s0, 0x72) & 0x8000) {
                    *(u16 *)(p68 + 0xA) = *(u16 *)(p68 + 0xA) & 0x7FFF;
                }
            }
        }
        guess_FreeActor((void *)s0);
    }
}




#define SHARED_FN func_8017F62C
#include "../shared/ov/cls_2baade5fdce2.h"
#undef SHARED_FN


extern void (*D_801A466C[])(void);
extern s32 D_801A9620;
extern s32 func_80180834(void *a0);
extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);

void func_8017F68C(void *a0) {
    D_801A466C[CAST_SIGN(u16, (s32)a0, 2)]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801A9620) {
            if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xA) {
                func_80181CDC((s32)a0, 0x7F9);
            } else if (((Unkstruct_801202A0 *)a0)->unk94.s == 0xF) {
                func_80181CDC((s32)a0, 0x7F8);
            }
        }
        func_80180834(a0);
        func_8012C0EC((s32)a0);
    }
}


#include "common.h"

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void func_8001C97C(s32 a0);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);

void func_8017F738(void *a0) {

    extern u8 D_801A4544[];
    extern u8 D_801A461C[];
    extern s32 D_801A45B4[];

    s16 flag;

    if (guess_InitActorModel((s32)a0, (s32)(D_801A4544 + (CAST_SIGN(u16, (s32)a0, 0x70) & 0xF) * 0x34)) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801A461C;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0xFFFF5FFF;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 3;

    func_8001C97C(D_801A45B4[CAST_SIGN(u16, (s32)a0, 0x70) & 0xF]);

    if ((CAST_SIGN(u16, (s32)a0, 0x70) & 1) != 0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_003_8017F68C.unkAE = -0x81;
        ((Unkstruct_801202A0 *)a0)->unk75 = 2;
        flag = ((Unkstruct_801202A0 *)a0)->unk70.s;

        if ((flag & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
            return;
        }
        if ((flag & 0x4000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
            return;
        }
        if ((flag & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
            guess_SnapActorToGround((u8 *)a0);
        }
    } else {
        ((Unkstruct_801202A0 *)a0)->extE.kSC05_003_8017F68C.unkAE = 0xC;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    func_80143994((s32)a0, 0x4000);
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801A96A8;

void func_8017F880(void *arg0) {
    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801A96A8);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x2;
}


extern s16 D_80126CB4;
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);

#define SHARED_FN func_8017F8B8
#include "../shared/ov/cls_078b92a94665.h"
#undef SHARED_FN


extern s32 rand(void);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801A9620;

void func_8017F914(s32 param_1) {
    s32 r;

    r = rand();
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_003_8017F68C.unkE0 = r % 4096;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    r = rand();
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = r % 32 + 0x40;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_003_8017F68C.unkE4 &= ~1;
    guess_ClearVelocityAndSetGravity(param_1);
    guess_StartActorSequence(param_1, (s32)&D_801A9620);
}


#include "common.h"

/* callee spellings adopted from the ov_SC05_003 sibling TUs / src/shared canon (law 2) */
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);            /* canonical void; $v0 used -> cast at use site */
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern void func_80180E58(Unkstruct_801202A0 *a0);            /* same-TU INCLUDE_ASM neighbour */
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32  rand(void);

void func_8017F9B4(s32 param_1) {
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern s32 D_801A45B4[];
    s32 p = param_1;
    s32 t;
    s32 n;
    s32 off;
    s32 base;
    s32 nv;

    /* 0x20 -> sub-object, +0x12 = u16 angle/timer */
    ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u +=
        guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x12), ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0, 0xA);
    guess_SetForwardVelocity(p, 0xFFF80000);

    if ((((s32 (*)(s32))func_8012CBA4)(p) & 0xFF00) != 0x2000) {
        func_8012ADE4((u8 *)p);
        n = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE8 + 1;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE8 = n;
        if (n >= 0x80) {
            func_80180E58(p);
        } else {
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE4 |= 1;
        }
    } else {
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE8 = 0;
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE4 &= ~1;
    }

    t = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE4;
    if (t & 2) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 5;
        *(s32 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x24) = D_801A45B4[CAST_SIGN(u16, p, 0x70) & 0xF];
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE4 &= ~2;
    } else if ((t & 1) == 0) {
        if ((guess_g_FrameCounter & 0x3F) == 0) {
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0 += guess_TurnStepToTarget(p, 8);
        }
        if (guess_TickWaitTimer(p) == 1) {
            off = rand() % 1024;
            base = ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0;
            if ((rand() & 1) != 0) {
                nv = base + off;
            } else {
                nv = base - off;
            }
            ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0 = nv;
            ((Unkstruct_801202A0 *)p)->unk1C.s = rand() % 32 + 0x40;
        }
    } else {
        ((Unkstruct_801202A0 *)p)->blkDC.f.extC.kSC05_003_8017F68C.unkE0 += 0x21;
    }
}


/* callee spellings adopted verbatim from this TU (law 2) */
extern s32  func_8012BDBC(s32 a0, s32 a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);            /* canonical void; $v0 used -> cast at use site */
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);

extern s32 D_801A45AC[];

void func_8017FB9C(s32 param_1) {
    unsigned short *p16;
    s32 v;

    if (func_8012BDBC(param_1, 0x400) == 0) {
        v = 4;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = v;
        v = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s32 *)(v + 0x24) = D_801A45AC[CAST_SIGN(u16, param_1, 0x70) & 0xF];
    }
    v = guess_TurnStepToTarget(param_1, 8);
    p16 = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p16 = (unsigned short)(*p16 + v);
    guess_SetForwardVelocity(param_1, 0xFFF80000);
    if (((s32 (*)(s32))func_8012CBA4)(param_1) != 0x2000) {
        func_8012ADE4((u8 *)param_1);
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_80134510(SVECTOR *arg);
extern void func_80180D70(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s32 D_801A9620;

void func_8017FC3C(s32 param_1) {
    u16 local[3];

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, param_1, 0xFC);
    guess_StartActorSequence(param_1, (s32)&D_801A9620);
    local[0] = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
    local[1] = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u;
    local[2] = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
    if (func_80134510((s32)local) != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = local[0];
        ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = local[1];
        CAST_ALIAS(u16, param_1, 0xE) = local[2];
        CAST_WIDTH(u16, param_1, 0xE8) = (u16)guess_g_BoxHitNormalX.vx;
        *(u16 *)(param_1 + 0xEA) = *(u16 *)&guess_g_BoxHitNormalY;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_003_8017F68C.unkEC = *(u16 *)&guess_g_BoxHitNormalZ;
        func_80180D70(param_1, param_1 + 0xE8);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 7;
    }
}


#include "common.h"

extern s32 func_80180B04(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80180E34(s32 arg0);
extern s32 func_801808E8(s32 a0, void *a1, s32 a2, s32 a3);
extern void func_80180CE8(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

extern u8 D_800D3918[];
extern u8 D_801A45C4[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern SVECTOR D_801152B0;

void func_8017FD08(s32 a0) {
    s32 s0 = a0;
    s32 sp10[2];
    s32 v1;
    void *ptr;

    v1 = func_80180B04(s0, (s32)D_800D3918, 1);
    if ((v1 & 0xE000) == 0) {
        ((void (*)(s32, void *, void *))func_80180E34)(s0, D_801A45C4, sp10);
        v1 = func_801808E8(s0, sp10, 1, 1);
        if ((v1 & 0xE000) == 0) {
            guess_FreeActor((void *)s0);
            return;
        }
    }
    ptr = &guess_g_BoxHitNormalX;
    if ((v1 & 0xC000) != 0) {
        ptr = &D_801152B0;
    }
    func_80180CE8(s0, ptr, 4);
    guess_SetForwardVelocity(s0, 0xFFF80000);
}


extern s32 D_801A4534[];
extern s32 D_801A9620;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);

void func_8017FDC0(a0)
void *a0;
{
    extern s32 D_801A9620;
    extern s32 D_801A4534[];
    s32 ptr;
    unsigned short v0;

    guess_StartActorSequence((s32)a0, (s32)&D_801A9620);

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(unsigned short *)((s32)a0 + 0xDC);
    *(unsigned short *)(ptr + 0x10) = v0;

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(unsigned short *)((s32)a0 + 0xDE);
    *(unsigned short *)(ptr + 0x12) = v0;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_801A4534 | 0x40000000 | 0x20000000;
    guess_UpdateActorModelMatrix((s32)a0);

    guess_SetForwardVelocity((s32)a0, 0xFFF80000);

    *(unsigned short *)((s32)a0 + 0x2) = 9;
}


extern s32 func_801808E8(s32 a0, void *a1, s32 a2, s32 a3);
extern u8 D_801A45C4[];
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80180E34(s32 arg0);

void func_8017FE44(arg0)
s32 arg0;
{
    extern u8 D_801A45C4[]; 
    s32 sp10[2];
    s32 ret;
    s32 v1;

    ((void (*)(vecr *))guess_ApplyAccelAndVelocity)((vecr *)arg0);
    ((void (*)(s32, void *, void *))func_80180E34)(arg0, &D_801A45C4[0], &sp10);
    ret = func_801808E8(arg0, &sp10, 1, 1);
    v1 = ret & 0xFF;
    if (v1 == 0x1A || v1 == 0x1C || ret == 0) {
        guess_FreeActor((void *)arg0);
    }
}


#include "common.h"

extern s32 D_801A9620;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void *D_801A4524;
extern u8 D_801A45DC[];

void func_8017FEC0(s32 a0) {
    s32 ptr;
    u16 v0;
    u16 f70;

    guess_StartActorSequence(a0, (s32)&D_801A9620);

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = CAST_WIDTH(u16, a0, 0xDC);
    *(u16 *)(ptr + 0x10) = v0;

    ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(u16 *)(a0 + 0xDE);
    *(u16 *)(ptr + 0x12) = v0;

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801A4524 | 0x40000000 | 0x20000000;

    f70 = CAST_SIGN(u16, a0, 0x70);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = (s32)D_801A45DC + ((f70 & 0xF0) << 1);
    guess_UpdateActorModelMatrix(a0);

    guess_SetForwardVelocity(a0, 0xFFF80000);

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}


#include "common.h"
#include "../shared/engine_prelude.h"

/* func_8017FF60 — 4-state handler on the u16 state word at +0x34.
 * Symbols spelled from asm/ov_SC05_003/nonmatchings/ov_SC05_003_jr_8017BEBC/func_8017FF60.s
 *
 * TU-adopted declarations (law 2):
 *   guess_ApplyAccelAndVelocity / guess_FreeActor / guess_EaseToward / func_80180E34 come from
 *   src/ov_SC05_003/ov_SC05_003_jr_8017BEBC.c verbatim; func_80180E34 is
 *   DEFINED there with one parameter, so its 3-arg use is a call-site cast
 *   (same idiom the TU already uses for ApplyMatrixSV / func_8012CBCC).
 */

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern void func_80180E34(s32 arg0);

extern s32  func_801808E8(s32 a0, void *a1, s32 a2, s32 a3);
extern s32 func_80180C44(Unkstruct_801202A0 *a0, void *a1, s32 a2);

extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern s32  func_80013478(s32 a0, s32 a1);   /* 2nd arg is the +0xCC record: the
                                              * copy-suggestion that puts it in $a1
                                              * (see the note at the use site) */

extern u8   D_801A45C4[];   /* two 0x10-byte records: +0x00 and +0x10 */

void func_8017FF60(s32 a0) {
    SV3_8012CC88 sp10;   /* sp+0x10, 8 bytes -> 0x28 frame */
    s32 r;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        guess_ApplyAccelAndVelocity((S800D22E4 *)a0);
        ((void (*)(s32, void *, void *))func_80180E34)(a0, &D_801A45C4[0], &sp10);
        func_801808E8(a0, &sp10, 1, 1);
        ((void (*)(s32, void *, void *))func_80180E34)(a0, &D_801A45C4[0x10], &sp10);
        if (func_80180C44(a0, &sp10, 1) & 0x2000) {
            func_8012B21C((void *)a0);
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

    /* case 1: the second read of *(s32 *)(a0 + 0xCC) is ALSO func_80013478's
     * arg1.  local-alloc's copy-suggestion then homes that pseudo in $a1 and
     * deletes the redundant `move $a1,$a1`, which is why the target loads
     * `lw $a1, 0xCC($s1)` and the `lh` lands in $v1 instead of reusing the base.
     * Writing the call with one argument compiles to 152/152 with those exact
     * two instructions in $v1 (only a `register __asm__("$5")` pin recovers it,
     * and a pin would forfeit the h_seq family). */
    case 1:
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 6) != -1) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                guess_EaseToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10), 0, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
                guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4),
                                            (void *)((Unkstruct_801202A0 *)a0)->unkCC.val),
                              8);
        }
        guess_SetForwardVelocity(a0, 0xFFF80000);
        r = ((s32 (*)(s32))func_8012CBA4)(a0) & 0x8000;
        if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 6) != -1) {
            if (func_80013478(a0 + 4, ((Unkstruct_801202A0 *)a0)->unkCC.val) < 0x100) {
                ((Unkstruct_801202A0 *)a0)->unkCC.val = ((Unkstruct_801202A0 *)a0)->unkCC.val + 8;
            }
        } else if (r != 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

    case 2:
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            guess_EaseToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10), -0x400, 8);
        guess_SetForwardVelocity(a0, 0xFFF80000);
        func_8012CBCC(a0);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x21) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;

    case 3:
        guess_ApplyAccelAndVelocity((S800D22E4 *)a0);
        ((void (*)(s32, void *, void *))func_80180E34)(a0, &D_801A45C4[0], &sp10);
        if ((func_801808E8(a0, &sp10, 1, 1) & 0xE000) == 0) {
            guess_FreeActor((void *)a0);
        }
        break;
    }
}



#include "common.h"

extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 D_801A45B4[];
extern s32 D_801A96F0;

void func_801801C0(s32 *a0) {
    s32 *s0 = a0;
    s32 v0, v1;

    ((Unkstruct_801202A0 *)s0)->unk2.s = 0xD;
    ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
    guess_SpawnActorNoArg(0x24F, (s32)s0);
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = D_801A45B4[CAST_SIGN(u16, (char *)s0, 0x70) & 0xF];
    CAST_WIDTH(s32, (char *)v1, 0x24) = v0;
    guess_StartActorSequence((s32)a0, (s32)&D_801A96F0);
}


#include "common.h"

extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

extern s32 D_801A9740;
extern s32 D_801A97C8;
extern s32 D_801A96A8;
extern s32 D_801A45AC[];

void func_80180230(s32 arg0) {
    s32 v0;
    s32 p;
    u16 mode;
    s32 idx;
    s32 q;

    v0 = func_8012B864(arg0);
    v0 = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), v0 + 0x800, 10);
    p = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) + v0;

    mode = ((Unkstruct_801202A0 *)arg0)->unk34.u;
    switch (mode) {
        case 0:
            if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
                guess_StartActorSequence(arg0, (s32) &D_801A9740);
                v0 = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
                ((Unkstruct_801202A0 *)arg0)->unk34.u = v0;
            }
            break;
        case 1:
            if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
                v0 = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = v0;
                if (v0 >= 4) {
                    guess_StartActorSequence(arg0, (s32) &D_801A97C8);
                    ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
                }
            }
            break;
        case 2:
            if ((((Unkstruct_801202A0 *)arg0)->unk72 & 0x4000) != 0) {
                guess_StartActorSequence(arg0, (s32) &D_801A96A8);
                ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x1E;
                ((Unkstruct_801202A0 *)arg0)->unk34.u += 1;
            }
            break;
        case 3:
            if (guess_TickWaitTimer(arg0) != 0) {
                idx = CAST_SIGN(u16, arg0, 0x70) & 0xF;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
                q = ((Unkstruct_801202A0 *)arg0)->unk20.p;
                CAST_WIDTH(s32, q, 0x24) = D_801A45AC[idx];
            }
            break;
    }
}


#include "common.h"

extern void func_8012E9C0(s32 a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

void func_801803B8(s32 param_1) {
    s32 s0;
    s32 v0;
    s32 v1;
    s32 a2;
    s32 p;
    s32 ret;

    func_8012E9C0(param_1);
    s0 = param_1;

    v0 = (s32)((Unkstruct_801202A0 *)s0)->unk78;
    v1 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk60.s;
    v0 = *(s16 *)(v0 + 0x30);
    a2 = v1 * v0;
    v0 = a2 >> 12;
    do { v1 = v0; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    if ((s16)v0 <= 0) {
        v1 = 1;
    }

    v0 = CAST_SIGN(u16, s0, 0x76) - v1;
    ((Unkstruct_801202A0 *)s0)->unk76.s = v0;

    v0 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u & 0xFFFE;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = v0;
    if (((Unkstruct_801202A0 *)s0)->unk76.s <= 0) {
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
    }

    v1 = CAST_SIGN(u16, s0, 0x70);
    if (v1 & 1) {
        if ((v1 & 0xE000) != 0) {
            goto label_468;
        }
        v0 = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk62;
        p = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v0 = (v0 + 0x800) & 0xFFF;
        *(u16 *)(p + 0x12) = v0;
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(s16 *)(v0 + 0x14) = 0;
    *(s16 *)(v0 + 0x10) = 0;
    guess_UpdateActorModelMatrix(s0);

label_468:
    guess_ClearVelocityAndSetGravity(s0);

    if (((Unkstruct_801202A0 *)s0)->unk76.s <= 0) {
        func_80131E00(s0, 0xC);
    } else {
        ret = guess_StartActorSequenceById(s0, 4);
        if (ret != 0) {
            ((Unkstruct_801202A0 *)s0)->unkC2.u = 0;
        } else {
            ((Unkstruct_801202A0 *)s0)->unkC2.u = 1;
            ((Unkstruct_801202A0 *)s0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x10;
        }
    }
}




extern s32 func_8012CBCC(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern void func_801807F8(s32);
extern void func_8018079C(s32 a0);

void func_801804CC(s32 a0) {
    s32 v0;
    s32 v1;
    s32 s1;

    s1 = 0;
    v1 = ((s32 (*)(s32))func_8012CBCC)(a0) & 0xFF;
    if (v1 == 2) {
        func_80131E00(a0, 0x12);
    } else if (v1 == 0x1A) {
        ((void (*)(s32))func_801807F8)(a0);
    } else {
        if (((Unkstruct_801202A0 *)a0)->unkC2.u != 0) {
            v0 = guess_TickWaitTimer(a0);
        } else {
            v0 = ((Unkstruct_801202A0 *)a0)->unk72 & 0x4000;
        }
        if (v0 != 0) {
            s1 = 1;
        }
        if (s1 != 0) {
            func_8018079C(a0);
        }
    }
}


#define SHARED_FN func_80180584
#include "../shared/ov/cls_75102f207960.h"
#undef SHARED_FN


extern s32 D_801A9888;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80180598(s32 param_1) {
    guess_StartActorSequence(param_1, (s32)&D_801A9888);
    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
    guess_RequestSound(0x84D, 0);
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 func_80180C44(Unkstruct_801202A0 *a0, void *a1, s32 a2);
extern void func_80180E34(s32 arg0);
extern void func_8012E8C4(Unkstruct_801202A0 *a0);
extern void func_80130D48(Unkstruct_801202A0 *a0);
extern void func_801807F8(s32 a0);
extern s32 func_80047D3C(s32 a0);
extern s32 ratan2(s32 dx, s32 dy);
extern SVECTOR D_801152B0;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern u8 D_801A45C4[];

/* a0 = actor base (state u16 at +0x34, mode s32 at +0x1C).
 * case 0/1/2 dispatch on the actor's state field; case 0 additionally spawns
 * a sub-object via func_80132EF4(a0, 0x50) and, depending on flag bits
 * returned by func_80180C44, aims it using a table entry (D_801152B0 /
 * guess_g_BoxHitNormalX) via ratan2 + func_80047D3C (hypot-like). */
void func_801805E4(s32 a0) {
    s32 state;
    Unkstruct_8011DB30 *s2;
    void *s1;
    s16 buf[4];
    s32 flags;
    s32 v0;
    s32 t0;
    s32 t1;
    s16 tmp;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0:
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        s2 = func_80132EF4(a0, 0x50);
        if (s2 == 0) {
            return;
        }
        s1 = 0;
        ((void (*)())func_80180E34)(a0, D_801A45C4, buf);
        flags = func_80180C44(a0, buf, 1);
        if (flags & 0xC000) {
            s1 = &D_801152B0;
        } else if (flags & 0x2000) {
            s1 = &guess_g_BoxHitNormalX;
        }
        if (s1 != 0) {
            v0 = ratan2(*(s16 *)((u8 *)s1 + 4), *(s16 *)((u8 *)s1 + 2));
            ((Unkstruct_800B5BD8 *)s2->unk20.val)->head.unk10.w.unk10.u = v0 + 0x400;
            tmp = *(s16 *)((u8 *)s1 + 4);
            t0 = tmp * tmp;
            tmp = *(s16 *)((u8 *)s1 + 2);
            t1 = tmp * tmp;
            v0 = func_80047D3C(t0 + t1);
            v0 = ratan2(*(s16 *)((u8 *)s1 + 0), -v0);
            ((Unkstruct_800B5BD8 *)s2->unk20.val)->head.unk10.w.unk12.u = v0;
        } else {
            ((Unkstruct_800B5BD8 *)s2->unk20.val)->head.unk10.w.unk10.u = 0x400;
        }
        return;
    case 1:
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;
    case 2:
        func_8012E8C4(a0);
        if (guess_TickWaitTimer(a0) == 0) {
            return;
        }
        func_80130D48(a0);
        func_801807F8(a0);
        return;
    default:
        return;
    }
}


void func_8018079C(s32 a0) {
    u16 flags;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = *(u16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 2);
    flags = ((Unkstruct_801202A0 *)a0)->unk70.u;
    ((Unkstruct_801202A0 *)a0)->unk2.s = (flags & 1)
        ? ((flags & 0x8000) ? 6 : ((flags & 0x4000) ? 8 : ((flags & 0x2000) ? 10 : 3)))
        : 1;
}


extern void func_8002AC00(s32 arg0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_801807F8(s32 a0) {
    func_8002AC00(0x19);
    func_8002A04C(a0);
    func_8012C098((void *)a0);
}


#include "common.h"
#include "../shared/engine_prelude.h"

extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern s32 D_801A46A4;
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

s32 func_80180834(void *a0) {
    SVECTOR buf1;
    SVECTOR buf2;

    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_801A46A4, (s32)&buf1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_801A46A4 + 8, (s32)&buf2);
    if (func_80135888(((Unkstruct_801202A0 *)a0)->unk20.p, ((Unkstruct_801202A0 *)a0)->unk58.s, (s32)&buf1, (s32)&buf2) != 0) {
        guess_SetPlayerHit(1, 1, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), 0x20, (s32)&buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


#include "common.h"
#include "../shared/engine_prelude.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 func_80133784(s32, SVECTOR *, SVECTOR *);

s32 func_801808E8(s32 a0, void *a1, s32 a2, s32 a3) {
    SV3_801808E8 sp10;
    SV3_801808E8 sp18;
    s32 v0;

    if (a3 == 0) {
        sp10.vx = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
        sp10.vy = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
        sp10.vz = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
        guess_ApplyAccelAndVelocity((S800D22E4 *)a0);
    } else {
        sp10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }

    sp18.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp18.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp18.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    sp18.vx += *(u16 *)(a1 + 0);
    sp18.vy += *(u16 *)(a1 + 2);
    sp18.vz += *(u16 *)(a1 + 4);

    v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp10, (s32)&sp18);
    if ((v0 & 0xE000) == 0) {
        sp10.vx = sp18.vx;
        sp10.vy = sp18.vy + 8;
        sp10.vz = sp18.vz;
        v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp18, (s32)&sp10);
        if ((v0 & 0xE000) == 0) {
            sp18.vx = sp10.vx + *(u16 *)(a1 + 0);
            sp18.vy = sp10.vy + *(u16 *)(a1 + 2);
            sp18.vz = sp10.vz + *(u16 *)(a1 + 4);
            v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp10, (s32)&sp18);
            if ((v0 & 0xE000) == 0) {
                sp18.vx = sp10.vx - *(u16 *)(a1 + 0);
                sp18.vy = sp10.vy - *(u16 *)(a1 + 2);
                sp18.vz = sp10.vz - *(u16 *)(a1 + 4);
                v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp10, (s32)&sp18);
            }
            v0 |= *(u8 *)&sp18.pad;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
            goto ret;
        }
        v0 |= *(u8 *)&sp10.pad;
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp10.vx;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp10.vy;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp10.vz;
        goto ret;
    }
    v0 |= *(u8 *)&sp18.pad;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.vx;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.vy;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.vz;
ret:
    return v0;
}


#include "common.h"
#include "../shared/engine_prelude.h"
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 func_80133784(s32, SVECTOR *, SVECTOR *);

#define SHARED_FN func_80180B04
#include "../shared/ov/cls_f6b5c26f40b2.h"
#undef SHARED_FN


extern s32 func_80133784(s32, SVECTOR *, SVECTOR *);

s32 func_80180C44(Unkstruct_801202A0 *a0, void *a1, s32 a2) {
    SVECTOR sp10;
    SVECTOR sp18;
    s32 v0;

    sp10.vx = a0->unk4.i.hi.u;
    sp10.vy = a0->unk8.i.hi.u;
    sp10.vz = a0->unkC.i.hi.u;

    sp18.vx = a0->unk4.i.hi.u;
    sp18.vy = a0->unk8.i.hi.u;
    sp18.vz = a0->unkC.i.hi.u;
    sp18.vx += *(u16 *)(a1 + 0);
    sp18.vy += *(u16 *)(a1 + 2);
    sp18.vz += *(u16 *)(a1 + 4);

    v0 = ((s32 (*)(s32, s32, s32))func_80133784)((s32)(s16)a2, (s32)&sp10, (s32)&sp18);

    v0 |= *(u8 *)&sp18.pad;
    return v0;
}




extern void func_80180D70(Unkstruct_801202A0 *a0, SVECTOR *a1);

void func_80180CE8(s32 a0, s32 a1, s32 a2) {
    s32 s1;
    s1 = (s16)a2;
    CAST_WIDTH(s16, a0, 0xE8) = guess_EaseToward(CAST_WIDTH(s16, a0, 0xE8), *(s16 *)a1, s1);
    *(s16 *)(a0 + 0xEA) = guess_EaseToward(*(s16 *)(a0 + 0xEA), *(s16 *)(a1 + 2), s1);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_003_8017F68C.unkEC = guess_EaseToward(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC05_003_8017F68C.unkEC, *(s16 *)(a1 + 4), s1);
    func_80180D70(a0, a0 + 0xE8);
}


extern void func_80013F3C(s32 a0);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 func_80047D3C(s32 a0);
extern void func_8012B260(Unkstruct_801202A0 *a0);
extern void RotMatrixY(s32, void *);
extern void RotMatrixZ(s32, void *);
extern s32 RotMatrixX(s32, void *);

#define SHARED_FN func_80180D70
#include "../shared/ov/cls_6f9410f401e1.h"
#undef SHARED_FN


    extern void ApplyMatrixSV(void*, void*, void*);
    void func_80180E34(s32 arg0) {
        ((void (*)())ApplyMatrixSV)(*(s32 *)(arg0 + 0x20) + 0x34);
    }


extern void func_8012B0B4(u32 *a0, s32 a1, s32 a2);

void func_80180E58(Unkstruct_801202A0 *a0) {
    s16 arr[8];
    s32 obj[2];
    s32 base;
    s32 i;
    s32 t;
    s32 va;
    s32 vb;

    arr[1] = a0->unk8.i.hi.u;
    base = *(s16 *)(a0->unk20.p + 0x12);
    for (i = 0; i < 0x20; i++) {
        func_8012B0B4((u32 *)obj, base, 0x10);
        t = obj[0];
        va = a0->unk4.i.hi.u + t;
        arr[0] = arr[4] = va;
        vb = a0->unkC.i.hi.u + (t >> 16);
        arr[2] = arr[6] = vb;
        arr[5] = a0->unk8.i.hi.u + 8;
        if (func_80133784(1, arr, &arr[4]) & 0x2000) {
            a0->unk4.i.hi = arr[4];
            a0->unk8.i.hi = arr[5];
            a0->unkC.i.hi = arr[6];
            a0->blkDC.f.extC.kSC05_003_80180E58.unkE0 = base;
            *(s16 *)(a0->unk20.p + 0x12) = base;
            break;
        }
        base += 0x80;
    }
    a0->blkDC.f.extC.kSC05_003_80180E58.unkE8 = 0;
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 D_801A46B4[];
extern s32 D_801A46EC[];
extern s32 D_801A4724[];

void func_80180F44(void)
{
    guess_AllocRenderWorkRecord(D_801A46B4[guess_g_FrameCounter % 14]);
    guess_AllocRenderWorkRecord(D_801A46EC[guess_g_FrameCounter % 14]);
    guess_AllocRenderWorkRecord(D_801A4724[guess_g_FrameCounter & 0xF]);
}



extern void (*D_801A4770[])(void);

void func_80181020(void *a0) {
    D_801A4770[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, void *a1);
extern void func_801814D8(Unkstruct_801202A0 *arg0, s32 arg1);
extern u8 D_801A4764[];

void func_8018105C(void *param_1)
{
    s32 v0;

    v0 = guess_AllocModelObject();
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }

    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    guess_InitModelObjectKind3(v0, &D_801A4764);

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;

    v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk18.u = ((s32)v0 << 16) >> 17;

    v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u;
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = ((s32)v0 << 16) >> 17;

    ((Unkstruct_801202A0 *)param_1)->unkFE.s = ((Unkstruct_801202A0 *)param_1)->unk64->unk36.u;

    func_801814D8((s32)param_1, 2);
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
}


extern s32 D_801A9850;
extern s32 D_801A97C8;
extern void func_801814D8(Unkstruct_801202A0 *arg0, s32 arg1);

void func_8018111C(s32 param_1)
{
    s32 vec;
    s32 w;

    vec = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    if (((Unkstruct_801202A0 *)param_1)->unkFE.s != ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk36.s ||
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk90 == (s32)&D_801A9850) {
        ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
        ((Unkstruct_801202A0 *)param_1)->unk2.u = 3;
        return;
    }
    w = ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk1A.u + 0x40;
    ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk18.u += 0x40;
    ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk1A.u = w;
    if ((s16)((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk18.u >= 0x1801 || (s16)w >= 0x1801) {
        ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk1A.u = 0x1800;
        ((Unkstruct_8001C9D0 *)vec)->head.unk18.w.unk18.u = 0x1800;
    }
    if (((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk90 == (s32)&D_801A97C8 &&
        ((Unkstruct_801202A0 *)*(s32 *)(param_1 + 0x64))->unk94.s == 9) {
        ((Unkstruct_801202A0 *)param_1)->unk2.u = 2;
    }
    func_801814D8(param_1, 2);
}


#include "common.h"

extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32  func_80013328(s32 a0, s32 a1);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBF4(s32 a0);
extern s32  func_80181CDC(s32 a0, s32 a1);

extern u8 D_80126B5C;

void func_801811EC(s32 a0)
{
    s32 vec[3];

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) + 0x800;
    guess_UpdateActorModelMatrix(a0);

    vec[0] = 0;
    vec[1] = -0x100000;
    vec[2] = -((func_80013328((s32)&D_80126B5C, a0 + 4) << 16) / 34);

    guess_SetLocalVelocity(a0, vec);

    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
    func_8012CBF4(a0);
    func_80181CDC(a0, 0x7FA);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
}


#include "common.h"

/* Callees / globals — spelled exactly as this TU's own declarations
 * (law 2/2b). See src/ov_SC05_003/ov_SC05_003_jr_8017BEBC.c for the
 * canonical spellings this draft adopted:
 *   - D_801270C0  : extern u16 D_801270C0;   (line 1129)  read via *(s16*)& cast
 *                   (idiom seen at src/ov_SC03_006/ov_SC03_006_jr_80140608.c:1778)
 *   - D_801152B0  : extern s16 D_801152B0;   (line 405)
 *   - guess_g_BoxHitNormalX  : extern u8 guess_g_BoxHitNormalX[];  (line 600/635)
 *   - guess_FreeActor : extern void guess_FreeActor(void *a0);  (line 4730, used by
 *                     the in-TU neighbour func_80182470 at line 4739)
 *   - func_8012CBF4 : canonical decl is `void func_8012CBF4(s32 a0)` (see
 *                     src/shared/engine_core.h DEFINE_func_8012CBF4); callers
 *                     that need its $v0 side value cast the call, e.g.
 *                     src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4793.
 *   - func_80132EF4 : extern s32 func_80132EF4(void *a0, s32 a1); (used earlier
 *                     in this same TU, e.g. line 4553/4586).
 *   - ratan2, func_80047D3C : per this TU's own externs (lines 247/270 area).
 *   - func_80181CDC : DEFINED earlier in this same TU (line 4454) as
 *                     `s32 func_80181CDC(s32 a0, s32 a1)`.
 *   - func_8012D5E4 : extern s32 func_8012D5E4(s32 a0, s32 a1, s32 a2, s32 a3);
 *                     (repo-wide idiom `(s32)D_x, (s32)D_x + 8` — e.g.
 *                     src/ov_SC04_007/ov_SC04_007_jr_8017BEBC.c:6765).
 *   - D_80126B96  : not declared in this TU yet; repo-wide canonical is
 *                     `extern u16 D_80126B96;`.
 *   - D_801A4784  : brand-new symbol (no other TU references it). Declared
 *                     raw array per the func_8012D5E4-table idiom
 *                     `extern u8 D_x[];`.
 */

extern u16 D_801270C0; extern s16 aD801270C0_s __asm__("D_801270C0");
extern SVECTOR D_801152B0;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 func_80047D3C(s32 a0);
extern s32 func_80181CDC(s32 a0, s32 a1);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern u16 D_80126B96;
extern u8 D_801A4784[];

void func_801812AC(s32 a0) {
    s32 obj = a0;
    s16 v1;
    s16 *s1 = 0;
    Unkstruct_8011DB30 *s0;
    s32 i;
    s32 pad[2]; /* dead-local frame pad (cookbook §162i1); target frame is 8
                 * bytes larger than this body's live locals account for. */

    if (CAST_SIGN(s16, obj, 0xA) >= 0x10) {
        guess_FreeActor((void *)a0);
        return;
    }

    if (aD801270C0_s == 2) {
        return;
    }

    v1 = ((s32 (*)(s32))func_8012CBF4)(obj);
    if (v1 & 0xC000) {
        s1 = &D_801152B0;
    } else if (v1 & 0x2000) {
        s1 = (s16 *)&guess_g_BoxHitNormalX;
    }

    if (s1 != 0) {
        for (i = 0; i < 6; i++) {
            func_80132EF4(obj, 0x51);
        }
        s0 = func_80132EF4(obj, 0x50);
        if (s0 != 0) {
            ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk10.w.unk10.u =
                ratan2(s1[2], s1[1]) + 0x400;
            ((Unkstruct_800B5BD8 *)s0->unk20.val)->head.unk10.w.unk12.u =
                ratan2(s1[0], -func_80047D3C(s1[2] * s1[2] + s1[1] * s1[1]));
            *(s16 *)(s0->unk20.val + 0x14) = 0;
        }
        func_80181CDC(obj, 0x7FB);
        guess_FreeActor((void *)obj);
    } else {
        if (func_8012D5E4(obj, (s32)D_801A4784, (s32)D_801A4784 + 8, 0x18) == 1) {
            D_80126B96 = 0x4014;
        }
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 func_80181CDC(s32 a0, s32 a1);

void func_80181438(s32 a0) {
    s32 s1 = a0;
    Unkstruct_8011DB30 *q;
    s32 i;

    if (*(s16 *)(s1 + 0xA) >= 0x10) {
        guess_FreeActor((void *)s1);
        return;
    }
    if (((s32 (*)(s32))func_8012CBF4)(s1) & 0x6000) {
        q = func_80132EF4(s1, 0x50);
        i = 0;
        if (q != 0) {
            ((Unkstruct_800B5BD8 *)q->unk20.val)->head.unk10.w.unk10.u = 0x400;
        }
        while (i < 3) {
            func_80132EF4(s1, 0x51);
            i++;
        }
        func_80181CDC(s1, 0x7FB);
        guess_FreeActor((void *)s1);
    }
}


extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

extern u8 D_801A4794[];

void func_801814D8(Unkstruct_801202A0 *arg0, s32 arg1) {
    s32 buf[8];
    u16 out[4];

    func_8012EC04(arg0->unk64, arg1, buf);
    ((void (*)(s32 *, s32, u16 *))guess_RotTransSVWithMatrix)(buf, (s32)D_801A4794, out);
    arg0->unk4.i.hi = out[0];
    arg0->unk8.i.hi = out[1];
    arg0->unkC.i.hi = out[2];
}



extern s32 func_80181720(void *arg0);

void func_80181540(void *a0) {

    extern void (*D_801A47A8[])(void);
    D_801A47A8[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        ((s32 (*)())func_80181720)(a0);
    }
}


extern u8 D_801A479C[];

void func_801815A0(void *arg0) {
    u8 *work;
    s16 val;

    work = *(u8 **)((s32)arg0 + 0x20);
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk26 = 0x80;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk25.u = 0x80;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk24.u = 0x80;
    ((Unkstruct_800B5BD8 *)work)->head.unk0.s = 2;
    ((Unkstruct_800B5BD8 *)work)->head.unk2.s = 2;
    ((Unkstruct_800B5BD8 *)work)->head.unk28.w.unk28.s = 0x2F0;
    ((Unkstruct_800B5BD8 *)work)->head.unk28.w.unk2A.s = 0x100;
    ((Unkstruct_800B5BD8 *)work)->head.unk20.s = (s32)D_801A479C;
    *(volatile s16 *)(work + 0x2C) = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk2C.u = 0xC006;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk27.u = 0x51;
    val = 0xC00;
    ((Unkstruct_800B5BD8 *)work)->head.unk8.w.unk8.s = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk8.w.unkA.s = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk8.w.unkC.s = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk2E.s = 0;
    ((Unkstruct_800B5BD8 *)work)->unk30.s = 0;
    ((Unkstruct_800B5BD8 *)work)->unk32.s = 0;
    ((Unkstruct_800B5BD8 *)work)->unk34.s = 0;
    ((Unkstruct_800B5BD8 *)work)->head.unk4.s = 0xC000040;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk1A.s = val;
    ((Unkstruct_800B5BD8 *)work)->head.unk18.w.unk18.s = val;
    (*(s16 *)((s32)arg0 + 2))++;
}


void func_80181638(void *arg0) {
    s32 a1;
    u16 *p;
    s32 v0;

    a1 = (s32)arg0 + 0;
    p = (u16 *)(((Unkstruct_8011DB30 *)a1)->unk20.val);
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u += 0x20;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u += 0x20;
    v0 = ((Unkstruct_8011DB30 *)a1)->unk1C.s + 1;
    ((Unkstruct_8011DB30 *)a1)->unk1C.s = v0;
    if (v0 >= 0x80) {
        ((Unkstruct_8011DB30 *)a1)->unk2.u += 1;
        ((Unkstruct_8011DB30 *)a1)->unk1C.s = 0;
    }
}



#define SHARED_FN func_80181690
#include "../shared/ov/cls_aab1c011bad7.h"
#undef SHARED_FN


extern void func_801292C8(Unkstruct_8011DB30 *a0);

#define SHARED_FN func_801816C4
#include "../shared/ov/cls_8826a7a3cc21.h"
#undef SHARED_FN


/* func_80181720 (ov_SC05_003, 87 ins) — MATCH.
 * Callees / globals spelled from THIS target's own relocation lines (law 1) and
 * typed per the destination TU's existing decls (law 2):
 *   D_801270C0 / guess_g_PlayerPosX / guess_g_PlayerPosY / guess_g_PlayerPosZ : extern u16, read via (s16)
 *     (the TU already declares all four u16 — lines 1129 / 3992 / body of
 *      func_8017F1AC; the `lh %lo(...)` in the .s is the (s16) cast, not s16 decl)
 *   guess_SetPlayerHit : extern void guess_SetPlayerHit(s32 x6)  (TU line 4650 / 5662)
 *   VectorNormal  : the .s says `jal VectorNormal` (NOT the TU's VectorNormalSS);
 *                   repo idiom is the empty-param `extern void VectorNormal();`
 *                   (src/md_SC07_004/md_SC07_004.c:4167).
 *
 * Two levers were needed on top of the neighbour shape (func_8017F1AC, §194-E):
 *  1. cookbook §197-A — `lh $a1,0x18($v0) ; sra $a1,$a1,7` was coming out as
 *     `lhu ; sll 16 ; sra 23` (LENGTH-DRIFT +1). The zero-byte asm re-tie
 *     `__asm__("" : "=r"(h) : "0"(h))` takes the shift's operand out of the
 *     sign-extension's equivalence class and restores the 2-instruction form.
 *  2. §193-C cross-jumping — with plain `return 0;` in both arms of the
 *     ±10 window test, gcc merged the common `slti ; bnez` suffix (-4 ins).
 *     Routing the negative arm through `goto ret0;` (the same idiom the in-TU
 *     neighbour func_8017F1AC uses) splits the two exits and reproduces the
 *     target's bltz / j / beqz .L80181868 layout exactly.
 * Statement order raw[0],raw[1],raw[2],vx,vy,vz is load-bearing: it fixes the
 * $a0/$v1 roles of the 0x6 and 0xE halfwords (sched1 birth order).
 */

extern u16 D_801270C0;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void VectorNormal(void *arg0, void *arg1);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

s32 func_80181720(void *arg0) {
    VEC3L v;
    s16 raw[4];
    s16 buf[4];
    s32 r;
    s32 d;
    s32 h;

    if (aD801270C0_s == 2) {
        return 0;
    }

    h = ((RenderHead *)*(s32 *)((s32)arg0 + 0x20))->unk18.w.unk18.s;
    r = (s16)h >> 7;
    raw[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
    raw[1] = CAST_SIGN(u16, (s32)arg0, 0xA);
    raw[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
    v.vx = (s16)guess_g_PlayerPosX - raw[0];
    v.vy = 0;
    v.vz = (s16)guess_g_PlayerPosZ - raw[2];

    /* gte SQR on the XZ difference vector (in place) */
    gte_lwc2x3_sqr_swc2x3_c9fc(&v);

    if (r * r <= v.vx + v.vz) {
        return 0;
    }

    d = (s16)guess_g_PlayerPosY - ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s;
    if (d < 0) {
        if (9 < ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s - (s16)guess_g_PlayerPosY) {
            goto ret0;
        }
    } else if (9 < d) {
        return 0;
    }

    VectorNormal(&v, &v);
    buf[0] = v.vx;
    buf[1] = v.vy;
    buf[2] = v.vz;
    guess_SetPlayerHit(1, 0x4014, 0, 0x18, (s32)raw, (s32)buf);
    return 1;
ret0:
    return 0;
}



extern void (*D_801A47C4[])(void);

void func_8018187C(void *a0) {
    D_801A47C4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* TU-matching types (src/shared/engine_types.h): SVECTOR, MATRIX, VECTOR.
   Adopted from the canonical header rather than re-typedef'd locally: the
   destination TU already pulls engine_core.h -> engine_types.h in at line 2,
   so local copies would be a DUPLICATE-TYPEDEF at bank time (C89 rejects a
   repeated typedef even with an identical body). Absolute path so match_one's
   standalone compile resolves it; the header guard makes it a no-op in the TU.
   Same idiom as the neighbouring draft func_8017FF60. */
#include "../shared/engine_prelude.h"

extern s32 rand(void);
extern s32 D_801A47B8;
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

void func_801818B8(s32 arg0) {
    s32 p;
    s32 tmp;
    s32 t2, t3, t4, t5;
    s32 rem128;
    s32 signed_rem;
    SVECTOR sv;
    MATRIX m;
    VECTOR v;

    p = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
    ((Unkstruct_800B5BD8 *)p)->head.unk20.s = (s32)&D_801A47B8;
    ((Unkstruct_800B5BD8 *)p)->head.unk24.b.unk27.u = 0x52;
    ((Unkstruct_800B5BD8 *)p)->head.unk28.w.unk28.u = 0x2D0;
    ((Unkstruct_800B5BD8 *)p)->head.unk28.w.unk2A.u = 0x100;

    tmp = rand() % 0x1000 + 0x800;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = tmp;
    ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = tmp;

    t2 = rand();
    rem128 = t2 % 128;

    t3 = rand();
    if (!(t3 & 1)) {
        signed_rem = -rem128 - 0x300;
    } else {
        signed_rem = rem128 - 0x300;
    }
    sv.vx = signed_rem;

    t4 = rand();
    sv.vy = t4 % 0x1000;

    sv.vz = 0;
    v.vy = 0;
    v.vx = 0;

    t5 = rand();
    v.vz = -0x60000 - ((t5 % 4) << 16);

    RotMatrixZYX((s32)&sv, (s32)&m);
    ApplyMatrixLV((s32)&m, (s32)&v, arg0 + 0x10);

    ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0x2D;
    ((Unkstruct_8011DB30 *)arg0)->unk2.u = ((Unkstruct_8011DB30 *)arg0)->unk2.u + 1;
}


extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern s32 func_80181AAC(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern u8 D_800D3918[];

void func_80181A08(s32 arg0) {
    s32 var;

    if (CAST_SIGN(s16, arg0, 0xA) >= 0x10) {
        func_801292C8((u8 *)arg0);
        return;
    }
    if (func_80181AAC(arg0, (s32)D_800D3918, 0x11) & 0x6000) {
        func_801292C8((u8 *)arg0);
        return;
    }
    var = ((Unkstruct_8011DB30 *)arg0)->unk1C.s - 1;
    ((Unkstruct_8011DB30 *)arg0)->unk1C.s = var;
    if (var < 0x23) {
        ((Unkstruct_8011DB30 *)arg0)->unk14.val.s += 0x10000;
    }
}



extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);

/* a0 = actor/entity base (struct vec-compatible; s16 fields at +6/+A/+E, s32 flag/vel at +0x14),
 * a1 = s16[3] offset vector, a2 = mode passed through to func_8012CEB0.
 * Same family as func_8012CC88 (src/ov_SC02_027/ov_SC02_027_jr_8012ACE0.c etc) but the
 * position-integration step is a real call to guess_AddVelocityToPos instead of being inlined. */
#define SHARED_FN func_80181AAC
#include "../shared/ov/cls_3f9d7f354551.h"
#undef SHARED_FN



extern s32 func_8012BE54(s32 a0);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);

void func_80181C00(s32 arg0) {
    struct S8012C658 sp;
    s32 counter;
    s32 divisor;

    counter = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
    divisor = ((Unkstruct_801202A0 *)arg0)->unkFC.s;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = counter + 1;
    if (counter % divisor == 0) {
        if (func_8012BE54(arg0) < 0x240001) {
            sp.unk0.s = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            sp.unk2.s = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            sp.unk4.s = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            sp.unk6.s = 0x1FB;
            sp.unk8.s = ((Unkstruct_801202A0 *)arg0)->unk70.u;
            sp.unkA.s = 0;
            sp.unkE.s = ((Unkstruct_801202A0 *)arg0)->unk68->unkC.u;
            sp.unk10 = ((Unkstruct_801202A0 *)arg0)->blkDC.w[0];
            sp.unkC.s = 0x7FFF;
            func_8012C51C(&sp, arg0);
        }
    }
}


#include "common.h"


extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

s32 func_80181CDC(s32 a0, s32 a1) {
    SVec_80181CDC pos;
    SVec_80181CDC out;
    s32 val;
    s16 lvl;
    s32 t;
    s32 arg;

    val = 0x7F;
    lvl = 7;
    arg = a1;
    pos.vx = CAST_SIGN(s16, a0, 0x6);
    pos.vy = CAST_SIGN(s16, a0, 0xA);
    pos.vz = CAST_SIGN(s16, a0, 0xE);
    ((void (*)(void *, void *))guess_WorldToScreenFlag)(&pos, &out);

    t = out.vx;
    if (t < 0) { t = -t; }
    if (t >= 0xC9) { return 0; }

    if (out.vy >= 0 ? out.vy >= 0xA1 : -out.vy >= 0xA1) { return 0; }

    val -= ((((s32 (*)(s32))func_8012BD14)(a0) - 0x1000) * 0x7F) / 0xFF000;
    lvl += out.vx / 0x19;
    if (lvl < 0) { lvl = 0; }
    else if (lvl > 0xF) { lvl = 0xF; }
    guess_RequestSound(arg & 0xFFFF, (u16)(val | ((lvl << 8) | 0x3000)));
    return 1;
}


extern void (*D_801A9F5C[])(void);

void func_80181E40(void *a0) {
    D_801A9F5C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 func_8018239C(Unkstruct_801202A0 *arg0);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void func_801823F4(Unkstruct_801202A0 *arg0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80181E7C(s32 a0) {
    extern u8 D_801A9F10[];
    extern u8 D_801A9F1C[];
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_8018239C(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801A9F10, 0x214, 0x168);
        CAST_WIDTH(s32, s0, 0x4) = 0x50000000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801A9F1C);
        func_801823F4(a0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        t = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x2000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC010;
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = t;
        v = CAST_SIGN(u16, a0, 0x2) + 1;
        u = ((Unkstruct_801202A0 *)a0)->unk64->unk36.u;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x180;
        ((Unkstruct_801202A0 *)a0)->unk2.s = v;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = u;
        guess_RequestSound(0xAA0, 0);
    }
}




extern s32 rand(void);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_801823F4(Unkstruct_801202A0 *arg0);
extern void func_80182470(void *arg0);

void func_80181F78(s32 arg0) {
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 r;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;
    s32 t3;
    s32 t4;
    u16 v;
    u16 w;

    p = ((Unkstruct_801202A0 *)arg0)->unk64;
    if (((Unkstruct_801202A0 *)arg0)->unk10A.s == *(s16 *)(p + 0x36) && *(s16 *)(p + 0x76) > 0) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s == (((Unkstruct_801202A0 *)arg0)->unk1C.s / 0x30) * 0x30 &&
            *(u8 *)(p + 0xC1) == 0) {
            *(s16 *)(p + 0x60) = 0xA;
            *(u16 *)(p + 0x5C) |= 1;
            v = *(u16 *)(*(s32 *)(p + 0x20) + 0x12);
            *(s16 *)(p + 0x5E) = 1;
            *(u16 *)(p + 0x62) = v + 0x800;
            *(u16 *)(p + 0x7C) = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            *(u16 *)(p + 0x7E) = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            *(u16 *)(p + 0x80) = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        }
        if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 7) == 0) {
            q = func_80132EF4(arg0, 0x22);
            if (q != 0) {
                t0 = rand();
                u0 = q->unk4.i.hi.u - 0x10;
                q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                t1 = rand();
                u1 = q->unkC.i.hi.u - 0x10;
                q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                q->unk8.i.hi.u -= 0x20;
                t2 = rand();
                q->unk14.val.s = -0x40000 - ((t2 % 3) << 16);
                t3 = rand();
                t4 = rand();
                q->unk34.i.lo.s = ((t3 % 0x1800 + 0x1000) & ~0xF) | (t4 & 1);
                *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                *(s32 *)(q->unk20.val + 0x4) |= 0x40000000;
            }
        }
        r = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
        if (r != 0) {
            guess_StepPairSequence((void *)r, (void *)(arg0 + 0xDC));
            func_801823F4(arg0);
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
            w = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk18.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk18.w.unk1A.u += 0x15;
            ((Unkstruct_800B5BD8 *)r)->head.unk8.w.unkC.u = w;
        }
        if (*(u16 *)(p + 0x5E) == 0x23) {
            CAST_SIGN(u16, arg0, 0x2) += 1;
        }
        if (guess_TickWaitTimer(arg0) == 0) {
            return;
        }
    }
    func_80182470((void *)arg0);
}




extern s32 rand(void);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void func_801823F4(Unkstruct_801202A0 *arg0);
extern void func_80182470(void *arg0);

void func_80182208(s32 arg0) {

    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    s32 p;
    Unkstruct_8011DB30 *q;
    s32 t0;
    s32 u0;
    s32 t1;
    s32 u1;
    s32 t2;

    p = ((Unkstruct_801202A0 *)arg0)->unkCC.val;
    if (p != 0) {
        guess_StepPairSequence((void *)p, (void *)(arg0 + 0xDC));
        func_801823F4(arg0);
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u -= 0x200;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u -= 0x200;
        if (CAST_SIGN(s16, p, 0x18) >= 0) {
            if (guess_g_FrameCounter % 5 == 0) {
                q = func_80132EF4(arg0, 0x22);
                if (q != 0) {
                    t0 = rand();
                    u0 = q->unk4.i.hi.u - 0x10;
                    q->unk4.i.hi.u = u0 + (t0 & 0x1F);
                    t1 = rand();
                    u1 = q->unkC.i.hi.u - 0x10;
                    q->unkC.i.hi.u = u1 + (t1 & 0x1F);
                    q->unk8.i.hi.u -= 0x20;
                    t2 = rand();
                    q->unk14.val.s = -0x40000 - ((t2 % 4) << 16);
                    q->unk34.i.lo.s = rand() % 0x1800 + 0x2000;
                    *(u16 *)(q->unk20.val + 0x2C) = 0xC010;
                }
            }
            return;
        }
    }
    func_80182470((void *)arg0);
}



/* func_8018239C — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_8018239C
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN



extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

#define SHARED_FN func_801823F4
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_80182470 — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80182470
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);


#define SHARED_FN func_801824B4
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN





