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
extern u8 D_80187FA0;
extern u8 D_80187F10;
extern u8 D_80187EEC;
extern u8 D_80187EC8;
extern u8 D_80187F7C;
extern u8 D_80187F58;
extern u8 D_80187F34;
extern u8 D_80187EA4;
extern void func_80145934(void);
extern u8 D_80188030;
extern u8 D_8018800C;
extern u8 D_80187FE8;
extern u8 D_80187FC4;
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
extern unsigned char D_80187428[];
extern unsigned char D_80187458[];
extern unsigned char D_801874A8[];
extern unsigned char D_801874D8[];
extern unsigned char D_80187508[];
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
extern void (*D_80187558[])(void *);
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
extern s32 D_80187620[];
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
extern u8 D_801876A8[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_801876B0;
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
extern int D_801B4A00;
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
extern s32 D_801B4A04;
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
extern s32 D_801876E0;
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
extern void (*D_80187788[])(void);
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
extern void (*D_801877AC[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018779C;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_801877C0[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_801877CC[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_801877DC[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_801877F4[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_801877E4;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80187808[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80187824[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80187814;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80187838[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018784C[])(void);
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
extern s32 D_80187860;
extern void (*D_80187888[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80187868;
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
extern int (*D_801878D4[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_801878D8[])(void);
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
extern unsigned short D_80187D3C[];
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
extern void (*D_80187D4C[])(void);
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
extern int D_801B4A38;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80187D74[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80187D54;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80187D64;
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
extern void (*D_80187DB4[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80187DBC[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80187D88;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80187DC8[])(void);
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
extern u8 D_80187D98;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801B4A40;
extern s32 D_801B4A4C;
extern s32 D_801B4A50;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80187E04[])(s32 *);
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
extern s32 D_80187DD8[];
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
extern s32 D_801B4A48;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80188054[])(void);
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
extern char D_80187E74[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_801880F8[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018824C[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80188068;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80188254[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80188078;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80188098;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018825C[])(void);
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
extern void (*D_80188284[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80188290[])(void);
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
extern void func_8015CFC0(Unkstruct_80126B58 *a0);
extern void func_8015CF8C(s32 *a0);
extern void func_8015CFFC(void);
extern void func_8015D01C(int param_1);
extern void (*D_80188104[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80188334;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80187418[];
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
extern unsigned char D_80188348[];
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
extern s8 D_80188384[];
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
extern u16 D_801883CC;
extern u16 D_801883CE;
extern u16 D_801883D0;
extern s32 D_801883D4;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_801883DC;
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
extern int D_801880E8;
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
extern unsigned int D_80188460[];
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
extern void (*D_80188510[])(void);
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
extern u16 D_80188540[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_801885A4;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801B4A58[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_801885C8[])(void);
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
extern int D_801B4AB0[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80188610[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80188600;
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
extern char D_801B421C[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80188618[])(void);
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
extern void (*D_8018866C[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80188634;
extern s16 D_80188668;
extern s16 D_80188666;
extern s16 D_80188664;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80188678[])(void);
extern void func_80164BA0(Unkstruct_80126B58 *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801B4B10;
extern u8 D_801B4B11;
extern u8 D_801B4B12;
extern u8 D_801B4B13;
extern u8 D_801B4B14;
extern u8 D_801B4B15;
extern u8 D_801B4B16;
extern u8 D_801B4B17;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80188688[])(void);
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
extern s32 D_801B4B50;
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
extern void (*D_801886CC[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80188748[];
extern s32 D_80188768[];
extern u8 D_801887E4[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80188804[];
extern u8 D_80188824[];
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
extern void (*D_801888C0[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018893C[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801B422C;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80188948[])(void);
extern void func_80166018(Unkstruct_80126B58 *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80188950[])(void);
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
extern void (*D_80188A18[])(void);
extern void func_80166618(void *a0);
extern void (*D_80188A28[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80188A38[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80188A44[])(void);
extern void func_80167A9C(Unkstruct_80126B58 *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_801889A4[];
extern u8   D_801889B8[];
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
extern void (*D_80188A5C[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80188A64[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80188A6C[])(void);
extern void func_80168AA8(Unkstruct_80126B58 *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80188A74[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80188A7C[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80188A84[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80188A8C[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80188B40[])(void);
extern void func_80169B80(Unkstruct_80126B58 *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80188B48[])(void);
extern void func_80169F00(Unkstruct_80126B58 *a0);
extern char D_80188AF8[];
extern char D_80188AB8[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80188B80[])(void);
extern void func_8016A020(Unkstruct_80126B58 *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80188B8C[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80188BD4[])(void);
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
extern void (*D_80188C50[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801B4E70;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80188C44[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80188C88[];
extern unsigned short D_80188C90[];
extern unsigned short D_80188C98[];
extern unsigned char D_801B4E78[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801B4E70;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80188CA0[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801B4FAC;
extern M2C_UNK D_801B4FB0;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801B4F38;
extern void (*D_80188CD0[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801B4FB4[];
extern u8 D_801B4FBC[];
extern u8 D_801B4F6C[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80188CD8[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80188CF4[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_80188CFC[])(void);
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
extern void (*D_80188D64[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80188D08;
extern u8 D_80188D14;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80188D98[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80188DA0[])(void);
extern void func_8016DF20(Unkstruct_80126B58 *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80188DF4[])(void);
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
extern u16 D_80188E28[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80188E18[];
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
extern s32 D_80188E44;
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
extern void (*D_80188EBC[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80188EC4[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80188ECC[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80188ED4[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80188EDC[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80188EE4[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80188EF0[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80188EFC[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80188F08[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80188F18[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80188F28[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80188F30[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80188F38[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80188F40[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80188F48[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80188F50[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80188F58[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80188F60[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80188F68[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80188F70[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80188F78[])(void);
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
extern void (*D_80188F80[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80188F88[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80188F90[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80188F98[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80188FA0[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80188FA8[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80188FB0[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80188FB8[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80188FC0[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80188FC8[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80188FD0[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80188FD8[])(void);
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
extern void (*D_8018901C[])(void);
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
extern M2C_UNK D_80188FE0;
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
extern void (*D_8018904C[])(void);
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
extern void (*D_80189088[])(void);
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
extern void (*D_801890E0[])();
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
extern void (*D_801890F0[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_801890F8[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_80189260[])();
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
extern void (*D_8018926C[])();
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
extern M2C_UNK D_801B4474;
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
extern s16 D_801B5F90;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801B56F0;
extern short D_801B6004;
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
extern s32 D_801B5B1C;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801B5B44;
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
extern s16 D_801B5B00;
extern s32 func_8017A3B0(void);
extern short D_801B5B3C;
extern short D_801B5B38;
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
extern s16 D_801B5B04;
extern u16 D_801B5B84;
extern u16 D_801B5B86;
extern u16 D_801B5B88;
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
extern s16 D_801B5B7C;
extern s16 D_801B5B7E;
extern s16 D_801B5B80;
extern s16 D_801B5B74;
extern s16 D_801B5B76;
extern s16 D_801B5B78;
extern void func_8017B7A8(void *arg0);
extern s16 D_801B5B94;
extern s16 D_801B5B96;
extern s16 D_801B5B98;
extern s16 D_801B5B9C;
extern s16 D_801B5B9E;
extern s16 D_801B5BA0;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801B5B8C;
extern short D_801B5B8E;
extern short D_801B5B90;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801B5B24;
extern SV4 D_801B5B2C;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801B5B4C[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801B5B48)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80189448[])(void);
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
















void func_8017BEBC(s32 arg0)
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
    Prim_SC05_001_8017BEBC *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017BEBC_12 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017BEBC_12 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017BEBC_12 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC05_001_8017BEBC *)part->unk10.v0.prim;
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


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

#define SHARED_FN func_8017CD9C
#include "../shared/ov/cls_17211c2c3e65.h"
#undef SHARED_FN



extern void (*D_80189480[])(void);

void func_8017CDD8(void *a0) {
    D_80189480[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_PlaySoundUnlessSkipped(s32 arg0);
#define SHARED_FN func_8017CE14
#include "../shared/ov/cls_952c5c0012f6.h"
#undef SHARED_FN



// @class: plumbing
// @unstuck(P36): none — signed s32 counter at 0x1C, delay-slot store is the unconditional bump

extern void func_8017D0F8(Unkstruct_8011D030 *);

#include "../shared/ov/func_8017CE64__c7294b5c.h"



/* Entity record touched by func_8017CEC0 (offsets read straight off the asm):
 *   0x02 u16   frame/state counter (lhu / sh)
 *   0x1C s32   tick counter (lw / sw), signed compare against 0x20
 *   0x2A u16   y-ish delta, decremented by 0x10 (lhu / sh)
 *   0x2C u16   sound id passed to guess_PlaySoundUnlessSkipped (lhu)
 *   0x30 s32   suppress flag
 */

extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_8017D0F8(Unkstruct_8011D030 *);

#include "../shared/ov/func_8017CEC0__815ec6ba.h"




/* func_8017CF44 — entity tick with a two-mode "hit/shake" arm.
 *   +0x1C s32  frame counter (lw / sw), signed compare against 0x20
 *   +0x34 ptr  sub-object read up-front (lives in $s0 across the jals)
 *   +0x30 s32  mode flag (0 = direct sub-object, else the +0x20 sub-sub-object)
 *   +0x02 u16  state word bumped in the timeout arm
 *
 * §71 sibling-first: func_8017C69C in this same TU is the identical shape —
 * counter @0x1C, sub-object @0x34, the 0x60/0x62/0x64 halfword triple and the
 * `do { guess_SpawnSmallObject(0x1B, obj, ...); } while (++i < 3);` s16 loop.
 */

extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8014708C(Unkstruct_80126B58 *arg0);
extern s32 func_801472C8(Unkstruct_80126B58 *a0);
extern void func_8017D0F8(Unkstruct_8011D030 *);

#include "../shared/ov/func_8017CF44__8ce0c268.h"


extern void func_8017D0F8(Unkstruct_8011D030 *);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#include "../shared/ov/func_8017D0AC__5610933d.h"




/* func_8017D0F8 — 4-point primitive sweep driven by the 44-byte curve table
 * D_80189454.  Builds a rotation matrix from the entity's angle @0x12, then a
 * translation from the sub-object @0x34, then walks the table three times
 * (10 x stride-4, 20 x stride-2, 20 x stride-2 guarded by the s16 @0x2A).
 */



           /* 0x34 */

            /* 0x20 */

extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);

void func_8017D0F8(Unkstruct_8011D030 *param_1)
{

    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8  D_80189454[];
    SVec8_8017C218_8017D0F8 rot;
    s32   pad0[2];
    Prim_8017C218_8017D0F8  prim;
    s32   pad1[1];
    Mtx_8017C218_8017D0F8   mtx;
    s32   pad2[8];
    s32   obj;
    u8   *p;
    s16   i;
    s32   c;

    obj = param_1->unk34.val;
    rot.vx = rot.vy = rot.vz = param_1->unk10.i.hi.u;
    func_80017DC4(&rot, &mtx);

    prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[1].vy = prim.unk0.v1.unk0.v1.unk0[1].vz = 0;
    prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[2].vy = prim.unk0.v1.unk0.v1.unk0[3].vy = 0;
    prim.unk20.v2.unk0.v1.unk0[1].r = prim.unk20.v2.unk0.v1.unk0[1].g = prim.unk20.v2.unk0.v1.unk0[1].b = 0;

    c = ((s32)(s16)param_1->unk10.i.hi.u >> 5) + 0x20;
    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b =
    prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[2].g = prim.unk20.v2.unk0.v1.unk0[2].b =
    prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].g = prim.unk20.v2.unk0.v1.unk0[3].b = c;
    if (guess_g_FrameCounter & 1) {
        prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[2].r = prim.unk20.v2.unk0.v1.unk0[3].r = prim.unk20.v2.unk0.v1.unk0[3].r >> 1;
    }

    prim.flags.s = 0x50000000;
    rot.vx = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u;
    rot.vy = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u - 8;
    rot.vz = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u;
    func_80017E68(&rot, &mtx);

    p = D_80189454;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[0].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 10);

    prim.unk20.v2.unk0.v1.unk0[0].r = prim.unk20.v2.unk0.v1.unk0[0].g = prim.unk20.v2.unk0.v1.unk0[0].b = 0;
    p = D_80189454;
    i = 0;
    do {
        prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
        prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx << 1;
        prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
        prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz << 1;
        guess_AddPolyG4(&prim, &mtx);
        i++;
    } while (i < 0x14);

    if (param_1->unk24.w.unk2A.s != 0) {
        p = D_80189454;
        i = 0;
        do {
            prim.unk0.v1.unk0.v1.unk0[0].vx = prim.unk0.v1.unk0.v1.unk0[2].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[0].vz = prim.unk0.v1.unk0.v1.unk0[2].vz = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vx = prim.unk0.v1.unk0.v1.unk0[3].vx = (s8)*p++;
            prim.unk0.v1.unk0.v1.unk0[1].vz = prim.unk0.v1.unk0.v1.unk0[3].vz = (s8)*p--;
            prim.unk0.v1.unk0.v1.unk0[0].vy = prim.unk0.v1.unk0.v1.unk0[1].vy = param_1->unk24.w.unk2A.u;
            guess_AddPolyG4(&prim, &mtx);
            i++;
        } while (i < 0x14);
    }
}



extern void (*D_80189494[])(void);

void func_8017D404(void *a0) {
    D_80189494[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_PlaySoundUnlessSkipped(s32 arg0);
#define SHARED_FN func_8017D440
#include "../shared/ov/cls_f93a4aa39125.h"
#undef SHARED_FN



/* func_8017D480 — a state-tick: bump the frame counter at 0x1C; while it is
 * below 0xC spin the angle at 0x12 by 0xE0, otherwise reset the counter, zero
 * the vector at *(0x34)+0x60/0x64, set +0x62 to 0x3000 and advance the state
 * word at 0x02.  Falls through to ((void (*)(void *))func_8017D0F8)(a0) on both arms (the target
 * leaves $a0 untouched, so the call needs no move).
 *
 * §71 sibling-first: func_8017C560 (same TU, 4 bytes earlier) is the same
 * `*(u16 *)(a0 + 2) += 1` idiom, and func_8017D0F8's own prologue reads
 * `lw $s1, 0x34($s2)` / `lhu $v0, 0x12($s2)` — same record, same widths.
 */

extern void func_8017D0F8(Unkstruct_8011D030 *);

#include "../shared/ov/func_8017D480__e5cd2578.h"



/* func_8017D4F0 — small entity tick:
 *   read counter @0x1C and the sub-object pointer @0x34 up-front, bump the
 *   counter unconditionally (gcc puts that store in the beqz delay slot),
 *   then either slide @0x2A down by 0x10 or run the 3-call teardown. */

#include "../shared/ov/func_8017D4F0__233ab6ca.h"



extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8017D0F8(Unkstruct_8011D030 *);

#include "../shared/ov/func_8017D57C__11dafa5b.h"


extern void func_8017D0F8(Unkstruct_8011D030 *);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#include "../shared/ov/func_8017D650__bfb17318.h"



extern void (*D_801894A8[])(void);

#define SHARED_FN func_8017D6A4
#include "../shared/ov/cls_0c3ba8feb029.h"
#undef SHARED_FN



/* func_8017D6E0 — spawn/scatter tick for the +0x34 sub-object (state word @0x2).
 * MATCH (45 ins), match_one + rtu_match. Four levers, in the order they were found:
 *
 * 1. §71 sibling-first — same entity shape as func_8017C610 / func_8017C69C in this
 *    TU: sub-object pointer @0x34 read BEFORE the call (it lives in $s1 across the
 *    jal), state word @0x2 bumped last. §3-T4: `beqz $v1,else` => `if (p->f2C) {..}`.
 *    ONE rand() feeds three fields; the raw low 6 bits use a bare `andi` (no extend)
 *    while the >>12 / >>6 uses share one `sll $x,16` — that shared sign-extend is
 *    what forces `r` to be a `short` local rather than an int.
 *
 * 2. §5a CROSS-JUMP — both arms end in `sh ?,0xA($s0)`; gcc tail-merged them (23 off).
 *    They only stay separate because the loaded halfword lands in a DIFFERENT hard
 *    reg per arm, which needs (a) the load to be its own statement at the TOP of each
 *    arm and (b) a SEPARATE temp per arm (t / t2) — one shared temp is one pseudo,
 *    gets one register in both arms, and re-merges. 23 -> 10 -> 6.
 *
 * 3. +0x16 is SIGNED: the target materialises -0x20 as `addiu $v0,$zero,-0x20`, not
 *    `ori 0xffe0`, so that store must go through an s16.
 *
 * 4. §49 BIRTHING BOOST (the last 6 -> 2 -> 0). Residual was two ALU insns swapped
 *    with identical registers; source statement order does NOT flip it, because
 *    sched1's `adjust_priority`/`birthing_insn_p` hands every SET(REG,..) whose dest
 *    has REG_N_SETS==1 a 0x7f000001 priority, so it sinks to just before its consumer
 *    and fixes the .greg LUID order that sched2's tie-break then reads.
 *    THE DIAL: give the offending insn's dest a SECOND set so it loses the boost —
 *    here one `u16 d` reused by both tail statements. It must be a THIRD temp, not
 *    `c` itself: writing `c = c + 1;` also un-boosts c's LOAD, which then starves to
 *    the front of the block and swaps the two `lhu`s instead. Boost the loads, starve
 *    the arithmetic. */

extern int rand(void);

#include "../shared/ov/func_8017D6E0__36ffe0fc.h"


extern void guess_AddVelocityToPos_4(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_8017D7F0(Unkstruct_8011D030 *a0);
#include "../shared/ov/func_8017D794.h"




#include "../shared/ov/func_8017D7F0__a3fcf91a.h"



/* func_8017D960 — ov_SC02_027_jr_8017AE2C (76 ins)
 * Decls copied VERBATIM from the TU:
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:168  ApplyMatrixSV
 *   src/ov_SC02_027/ov_SC02_027_jr_8017AE2C.c:1698 RotMatrixYXZ
 * D_801B5BA8..D_801B5BD0 are NOT declared anywhere in the TU (grepped whole file).
 */
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void RotMatrixYXZ(void *a0, void *a1);


void func_8017D960(Unkstruct_801202A0 *param_1, s32 param_2)
{

    extern s32 D_801B5BA8;
    extern s32 D_801B5BAC;
    extern s32 D_801B5BB0;
    extern s32 D_801B5BB8;
    extern s32 D_801B5BBC;
    extern s32 D_801B5BC0;
    extern s32 D_801B5BC8;
    extern s32 D_801B5BCC;
    extern s32 D_801B5BD0;
    /* 8-byte short-only vector (SVECTOR); 32-byte MATRIX_L48 (t[] at +0x14) */

    SV4_L_8017D960 vec;                              /* sp+0x10 */
    MTX_L_8017D960 mtx;                              /* sp+0x18 */
    s32 obj = param_1->unkCC.val;
    s32 prim = param_1->unk20.val;
    s32 mode;
    s32 val;
    s32 hi;
    s32 code;
    s32 t;

    if ((s16)param_2 != 0) {
        mode = 0x40000000;
        val = 0x1000;
    } else {
        mode = 0x50000000;
        val = 0x1333;
    }
    code = *(s32 *)(prim + 4) & 0xCFFFFFFF;
    hi = 0x40000000;
    *(s32 *)(prim + 4) = code | (mode | hi);

    if (*(u16 *)(param_1->unkCC.val) != 0) {
        *(s16 *)(obj + 0x1A) = val;
        *(s16 *)(obj + 0x18) = val;
    }

    t = param_1->unkFC.u + 0x80;
    param_1->unkFC.u = t;
    vec.vx = t;
    t = param_1->unkFE.u + 0x100;
    param_1->unkFE.u = t;
    vec.vy = t;
    vec.vz = 0;
    RotMatrixYXZ(&vec, &mtx);

    vec.vy = 0;
    vec.vx = 0;
    vec.vz = 0x100;
    ApplyMatrixSV(&mtx, &vec, &vec);

    D_801B5BC8 = vec.vx;
    D_801B5BB8 = vec.vx;
    D_801B5BA8 = vec.vx;
    D_801B5BCC = vec.vy;
    D_801B5BBC = vec.vy;
    D_801B5BAC = vec.vy;
    D_801B5BD0 = vec.vz;
    D_801B5BC0 = vec.vz;
    D_801B5BB0 = vec.vz;
}



/* func_8017DA90 — ov_SC02_027_jr_8017AE2C (227 ins).  MATCH (match_one, 227/227).
 *
 * RETRY-WAVE RE-VERIFICATION (§136b — the ledgered DIFF describes an OBSOLETE draft).
 * The s8 gate ran 14:53; THIS file was written 15:22, 28 min AFTER it.  The gate never saw it.
 * Four independent checks on the file as it stands:
 *   1. match_one              -> MATCH (227 ins)
 *   2. rtu_match (whole TU)   -> MATCH (227 ins); CC1 clean, the only warning is the TU's
 *                                pre-existing `memcpy' builtin one at TU:1530 (baseline too)
 *   3. FULL RELOCATION RESOLVE (the byte-gate's view, which match_one's mask cannot see):
 *      every R_MIPS_26 / HI16 / LO16 resolved from the D_<addr>/func_<addr> symbol values and
 *      compared word-for-word against the target .s -> 0/227 diffs.  Every jal target, every
 *      %hi/%lo symbol AND addend is right.
 *   4. COLLATERAL: TU compiled with and without the splice; all 53 other functions emit
 *      IDENTICAL words.  The only deltas are .text-relative `j' addends, every one shifted by
 *      exactly 0x38C == this function's size, which the linker resolves identically.
 * No codegen work was needed; the previous agent's tbl/tbl2 split + load-before-store lever
 * (documented below) had already closed it.
 *
 * Declarations reconciled against the WHOLE TU (grepped in one pass, D2):
 *   guess_GetGameVarByte  TU:59/3422   extern s32 guess_GetGameVarByte(s32 arg);     -> `& 0xFF` at the call
 *   func_8001C810  TU:1548      extern void func_8001C810(s32 a0, s32 a1);
 *   func_8001CD50  TU:1564/3518 extern void func_8001CD50(s32, s32);
 *   guess_BuildCircle12Points  TU:1565/3519 extern void guess_BuildCircle12Points(void *, unsigned short);
 *   func_8001D074  TU:124/129/3517 declared VOID -> s32 return taken through a cast (idiom 9)
 *   guess_StartActorSequence  TU:3730      extern void ((void (*)(s32, void *))guess_StartActorSequence)(s32 a0, void *a1);
 *   D_801152BA     TU:3657      extern u16 D_801152BA;   (the SIGNED uses need an (s16) cast:
 *                               combine folds (s16)(u16 mem) back to a plain `lh`)
 *   D_80115214     TU:3432/3658 extern s16 D_80115214;
 *   D_801B5BA8     TU:3333      extern s32 D_801B5BA8;
 * guess_FreeActorDuringSpawn / guess_InitActorModel are absent from the TU; the canonical engine_core.h forms
 * are reused verbatim (DEFINE_func_8012CAE4 @15355 `void guess_FreeActorDuringSpawn(void *a0)`,
 * DEFINE_func_8012C354 @15748 `s32 guess_InitActorModel(s32 a0, s32 a1)`).
 * D_801894D8 / D_80189514 / D_801AF428 / every D_801D9E9x-ECx / D_801B5C58 appear nowhere
 * in the TU or engine_core.h (only D_801B5BA8..EB8 and D_801D9F00..F06 are declared there).
 * D_801AF450 is declared BLOCK-SCOPE here on purpose: the TU's only other declaration
 * (TU:3587, `extern Rec_8017C738 D_801AF450[];`) is itself block-scope inside func_8017C738,
 * so neither is a file-scope decl the other can collide with.
 *
 * THE 0x6C-BYTE TABLE COPY.  9 x 12-byte records = 108 bytes at alignment 2, so
 * gcc-2.7.2's mips.c:expand_block_move takes the align < UNITS_PER_WORD path and emits the
 * runtime `or / andi 3 / beq` alignment probe, an unaligned lwl/lwr loop, an aligned lw/sw
 * loop, and an unaligned 12-byte tail.  The join label after the two loops resets cse, which
 * is why the target RE-COMPUTES 108*D_801152BA for the *(a0+0xD8) store.
 *
 * WHAT CLOSED THE LAST 7 (sched.md §1.7 / §S2 — THE BIRTHING BOOST).  Two independent levers,
 * both required; neither is statement-order:
 *
 *  1. `idx = (s16)D_801152BA;` must be read BEFORE the `*(s16*)(s1+0x10) = 0x400` store.
 *     Store-then-load is a true dependence (both MEMs non-struct: the store's address varies,
 *     the load's is constant, so true_dependence's MEM_IN_STRUCT_P escape does not apply) and
 *     it pins `sh 0x10(s1)` ABOVE the `lh`.  Load-first makes it an ANTI dep, whose cost is
 *     still +1 in 2.7.2 (insn_cost is dep-kind-blind, sched.md [A23]), lifting pri(sh) to 2 so
 *     the store is picked first by the backward scheduler and lands LAST, at index 93.
 *
 *  2. `tbl` and `tbl2` MUST BE TWO SEPARATE LOCALS.  One shared `tbl` gives the D_801B5C58
 *     address pseudo REG_N_SETS==2, which KILLS the birthing boost (birthing_insn_p,
 *     sched.c:2469/2490): the unboosted `la $a0` then floats to the front of the pri-1 group
 *     and lands at index 86, shoving `la $a2,D_801AF450` to 88 (this was the entire 7-insn
 *     residual: 86..92 rotated).  Splitting the two uses makes each pseudo single-set, the
 *     boost raises `la $a0` to its consumer's priority so it sinks to 91, and `la $a2` — whose
 *     pseudo IS genuinely multi-set (expand_block_move increments it in both copy loops, so it
 *     can never be boosted) — falls to the front at 86, exactly as the target has it.
 *     Verified invariant: with a shared `tbl`, ALL 8 legal orderings of the 4 head statements
 *     x 2 store forms (INDIRECT_REF and ARRAY_REF) give the SAME wrong order — proof the
 *     residual was priority/boost-driven, not LUID/statement-order-driven.
 */
extern s32 guess_GetGameVarByte(s32 arg);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8001D074(s32 a0, s32 a1);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);



void func_8017DA90(s32 a0) {

    extern u8 D_801894D8[];
    extern u8 D_80189514[];
    extern s32 D_801AF428;
    extern u16 D_801152BA;
    extern s16 D_80115214;
    extern s32 D_801B5BA8;
    extern u8 D_801B5BB4;
    extern u8 D_801B5BB5;
    extern u8 D_801B5BB6;
    extern u8 D_801B5BC4;
    extern u8 D_801B5BC5;
    extern u8 D_801B5BC6;
    extern u8 D_801B5BD5;
    extern u8 D_801B5BD6;
    extern u8 D_801B5BD8;
    extern u8 D_801B5BD9;
    extern u8 D_801B5BDA;
    extern u8 D_801B5BDC;
    extern u8 D_801B5BDD;
    extern u8 D_801B5BDE;
    extern u8 D_801B5BE4;
    /* 9 x 12-byte records = 0x6C bytes, alignment 2 */
    extern Blk027_8017DA90 D_801AF450;
    extern Blk027_8017DA90 D_801B5C58[];

    u8 *v1;
    s32 s1;
    u8 *p;
    s32 t;
    s16 i;
    Blk027_8017DA90 *dst;
    Blk027_8017DA90 *tbl2;
    s32 idx;
    Blk027_8017DA90 *tbl;
    s32 u;
    s32 w;

    v1 = CAST_SIGN(u8 *, a0, 0xDC);
    if ((guess_GetGameVarByte(v1[0] + 0x3A) & 0xFF) != 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk20.p == 0) {
        if (guess_InitActorModel(a0, (s32)D_801894D8) == 0) {
            return;
        }
        func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801AF428);
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&D_80189514[(s16)D_801152BA * 16]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x20;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x80) = (s32)&D_801B5BA8;
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x40000000;
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_011_8017CF54.unkAE = -3;
    }

    s1 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (s1 == 0) {
        return;
    }

    p = &D_801B5BD8;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;
    func_8001CD50(s1, (s32)p);

    D_801B5BDA = 0x80;
    *p = 0x80;
    D_801B5BD9 = 0xE0;
    D_801B5BDD = 0;
    D_801B5BDC = 0;
    D_801B5BDE = 0;
    guess_BuildCircle12Points(p, 0x38);

    tbl = D_801B5C58;
    idx = (s16)D_801152BA;
    dst = &tbl[idx];
    *(s16 *)(s1 + 0x10) = 0x400;
    *(s16 *)(s1 + 0x8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    t = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 4;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = t;
    *(s16 *)(s1 + 0xA) = t;
    *(s16 *)(s1 + 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    *(s32 *)(s1 + 0x4) |= 0x50000000;

    D_801B5BD6 = 0xFF;
    D_801B5BE4 = 0xFF;
    D_801B5BC6 = 0xFF;
    D_801B5BC4 = 0xFF;
    D_801B5BB6 = 0xFF;
    D_801B5BB4 = 0xFF;
    D_801B5BD5 = 0x80;
    D_801B5BC5 = 0x80;
    D_801B5BB5 = 0x80;

    *dst = D_801AF450;

    i = 5;
    tbl2 = D_801B5C58;
    ((Unkstruct_801202A0 *)a0)->unkD8.val = (s32)&tbl2[(s16)D_801152BA];

    while (i < 0x28) {
        if ((guess_GetGameVarByte(i + 0x3B) & 0xFF) != 0) {
            break;
        }
        i++;
    }
    if (i != 0x28) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    }

    w = D_801152BA + 1;
    u = CAST_SIGN(u16, a0, 0x2) + 1;
    D_80115214 = 0;
    D_801152BA = w;
    ((Unkstruct_801202A0 *)a0)->unk2.s = u;
}



/* Declarations copied VERBATIM from the TU (ov_SC02_027_jr_8017AE2C.c):
 *   guess_GetGameVarByte  TU:59
 *   currentLocationId TU:349
 *   D_80126B5C     TU:361  (scalar u8 -> pass (s32)&D_80126B5C)
 *   guess_g_ObjectTable     TU:385
 *   func_80013328  TU:520
 *   guess_g_FrameCounter     TU:615
 *   rand           TU:957/1092/3543
 *   guess_g_PlayerPosY     TU:1793/2740/3068
 *   func_801746A4  TU:2397
 *   func_80178B18  TU:2539/3653
 *   func_8017D960  TU:3465/3542 (void return)
 *   D_80115214     TU:3547
 * func_8012BD14 / D_8018950C / D_80189570 appear nowhere in the TU; the
 * canonical engine_core.h form of func_8012BD14 is `void func_8012BD14(s32)`
 * (DEFINE_func_8012BD14), so it is declared void and the s32 return is taken
 * through a cast at the call site (idiom 9). */
extern s32 guess_GetGameVarByte(s32 arg);
extern s16 currentLocationId;
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 rand(void);
extern void func_801746A4(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_8017D960(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);

void func_8017DE1C(s32 a0) {

    extern u8 D_80126B5C;
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern s16 D_80115214;
    extern u8 D_8018950C[];
    extern u8 D_80189570[];
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    s32 s0 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    s16 found;
    s32 lvl;
    s16 i;
    s16 j;
    s32 rand_val;

    if ((guess_g_FrameCounter & 0xF) == 0) {
        u8 *p;
        u8 *end;
        for (p = guess_g_ObjectTable, end = p + 0x6480; p < end; p += 0x10C) {
            if (*(u16 *)p == 0x128) {
                found = ((s32)p == a0);
                break;
            }
        }
        lvl = func_80013328(a0 + 4, (s32)&D_80126B5C);
        if (lvl < 0x800) {
            lvl = 0x44 - ((lvl >> 5) & 0x38);
        } else {
            lvl = 4;
        }
        if (found != 0 || D_80115214 < lvl) {
            D_80115214 = lvl;
        }
    }

    *(u16 *)(s0 + 0x12) += 0x20;
    rand_val = rand();
    func_8017D960(a0, rand_val & 0xF);

    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u != 0) {
        for (i = 0; (u16)i < 8; i++) {
            if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u == D_8018950C[i]) {
                func_801746A4();
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
            }
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u = 0;
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk10A.s != 0) {
        return;
    }

    j = 5;
    do {
        if ((guess_GetGameVarByte(j + 0x3B) & 0xFF) != 0) {
            break;
        }
        j++;
    } while (j < 0x28);

    if (j != 0x28) {
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    } else if (((s32 (*)(s32))func_8012BD14)(a0) < 0x2A40) {
        if (currentLocationId == 0x3028) {
            if ((u16)(((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - guess_g_PlayerPosY + 4) < 4) {
                CAST_SIGN(u16, a0, 0x106) += 1;
            }
            if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 < 2) {
                return;
            }
        }
        func_80178B18(a0, (s32)D_80189570);
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.u = 0xA;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk106 = 0;
    }
}



extern s32 func_8001D074(s32 a0, s32 a1);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);

/* 0x801DA0F0 has no symbol (it is interior to D_801DA084); the real relocs
 * in the .s are D_801B5E1C/108/10C, with $s0 = D_801B5E1C - 0x14. */

void func_8017E094(s32 a0) {

    extern u8 D_801B5C18;
    extern u8 D_801B5C19;
    extern u8 D_801B5C1A;
    extern u8 D_801B5C1C;
    extern u8 D_801B5C1D;
    extern u8 D_801B5C1E;
    extern s32 D_801B5E1C[];
    s32 v0;
    u8 *p;
    s16 sp[8];

    v0 = ((s32 (*)(s32, s32))func_8001D074)(0x7E, 0x100);
    if (v0 == 0) {
        return;
    }

    p = &D_801B5C18;
    ((Unkstruct_801202A0 *)a0)->unkD0.val = v0;
    func_8001CD50(v0, (s32)p);

    D_801B5C19 = 0xFF;
    D_801B5C1A = 0xFF;
    *p = 0xFF;
    D_801B5C1E = 8;
    D_801B5C1C = 8;
    D_801B5C1D = 0x18;
    guess_BuildCircle12Points(p, 0x100);

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x38;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    func_800D20C0(&sp[0], &sp[4], 5);

    D_801B5E1C[0] = sp[0];
    D_801B5E1C[1] = sp[1];
    D_801B5E1C[2] = sp[2];
    func_800D23D0(&sp[4]);
    RotMatrixYXZ(&sp[4], &D_801B5E1C[-5]);

    ((Unkstruct_800B5BD8 *)v0)->unk34.s = (s32)&D_801B5E1C[-5];
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)v0)->head.unk4.s |= 0x50000000;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}




extern s32 func_80128CFC(u16 a0);
extern void func_8017D960(Unkstruct_801202A0 *a0, s32 a1);

void func_8017E1DC(s32 a0) {
    extern Rec_8017C738_8017E1DC D_801AF450[];

    Rec_8017C738_8017E1DC *q = D_801AF450;
    Rec_8017C738_8017E1DC *p = *(Rec_8017C738_8017E1DC **)(a0 + 0xD8);
    u8 *v1 = *(u8 **)(a0 + 0xDC);
    s32 s1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s32 s4 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    s16 val;
    s32 t;
    s16 i;

    if (v1[1] != 0) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_011_8017CF54.unk108 = func_80128CFC(*(u16 *)(v1 + 2));
        }
    }

    val = *(u16 *)(s1 + 0x1A) + 0x80;
    *(s16 *)(s1 + 0x1A) = val;
    *(s16 *)(s1 + 0x18) = val;

    t = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = t;
    if (t != -1) {
        func_8017D960(a0, 0);
        for (i = 0; i < 9; ) {
            p->f0 += (s16)q->f0 >> 1;
            if (i != 0) {
                p->f2 += (q->f2 + 0x30) >> 1;
                p->f4 += (s16)q->f4 >> 1;
                p->f6 += 0x40;
                p->f8 += 0x80;
                p->fA += 0x100;
            }
            i++;
            q++;
            p++;
        }
    } else {
        *(s16 *)s4 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
    }
}



extern void (*D_801895C0[])(void);

void func_8017E35C(void *a0) {
    D_801895C0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 func_8014BCEC(s32 a0, s32 a1);
extern void func_8014BD24(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

#define SHARED_FN func_8017E398
#include "../shared/ov/cls_c080143662be.h"
#undef SHARED_FN




extern s32 func_80128CFC(u16 a0);
extern void func_8017D960(Unkstruct_801202A0 *a0, s32 a1);
extern s32 rand(void);
extern void guess_RequestSound(s32 a0, s32 a1);


#include "../shared/ov/func_8017E3E4.h"



extern s32 func_80128CFC(u16 a0);

#define SHARED_FN func_8017E4D8
#include "../shared/ov/cls_0dc7d970a3a5.h"
#undef SHARED_FN




extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_800D23D0(void *a0);

void func_8017E558(s32 a0) {
    s32 v0;
    s32 *s0_ptr;
    u16 sp[8];

    s0_ptr = *(s32 **)(a0 + 0xDC);
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        return;
    }

    guess_InitModelObject(v0, s0_ptr[1]);
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)s0_ptr[2]);

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk58.s = 0;

    sp[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    func_800D20C0(&sp[0], &sp[4], 0);
    func_800D23D0(&sp[4]);

    ((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s = sp[5] + 0x800;
    ((Unkstruct_801202A0 *)a0)->unk2.u += 1;
}




extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);

void func_8017E60C(s32 a0) {
    s32 ptr1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    s32 ptr2 = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    s16 val = ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u - 0xC0;

    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk1A.u = val;
    ((Unkstruct_800B5BD8 *)ptr1)->head.unk18.w.unk18.s = val;

    if (val < 0) {
        ((Unkstruct_800B5BD8 *)ptr1)->head.unk0.s = 0;
        func_80178B18(a0, *(s32 *)(ptr2 + 0xC));
        ((Unkstruct_801202A0 *)a0)->unk2.u = ((Unkstruct_801202A0 *)a0)->unk2.u + 1;
    }
}




extern void func_800291A0(s32, s32);
extern int func_80178970(void);
extern void func_80178D18(void);

#define SHARED_FN func_8017E678
#include "../shared/ov/cls_6f36e2136074.h"
#undef SHARED_FN


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
#define SHARED_FN func_8017E704
#include "../shared/ov/cls_c05e46830b4f.h"
#undef SHARED_FN




#include "../shared/ov/func_8017E724__aa7171c4.h"



extern void (*D_8018963C[])(void);

#define SHARED_FN func_8017E778
#include "../shared/ov/cls_249250d08a19.h"
#undef SHARED_FN




extern void func_8017E9A8(void);
extern void func_800167B8(s32 a0);

#include "../shared/ov/func_8017E7B4__db514c4d.h"



#define SHARED_FN func_8017E7F8
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




extern void func_8017E9D0(void);

#include "../shared/ov/func_8017E81C__1834ba2f.h"



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017E85C
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017E8D8
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_80189650[])(void);

void func_8017E8F8(void *a0) {
    D_80189650[((Dst *)a0)->unk15]();
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);

#define SHARED_FN func_8017E934
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017E9A8(void) {

    extern s32 D_8018965C(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018965C, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017E9D0(void) {

    extern s32 D_80189668(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80189668, 0x1000000);
}


void func_8017E9F8(void) {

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
    extern u16 D_801269E8;
    extern s16 D_801B5E28;
    extern void func_8017EAB0(void *);
    extern void guess_SetMainCameraHandler(s32, s32);
    extern void func_8012A094(Unkstruct_80126948 *);

    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x50;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017EAB0, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017EAB0((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    D_801B5E28 = D_801269E8;
}



extern void (*D_8018967C[])(void);

void func_8017EAB0(void *a0) {
    D_8018967C[((Unkstruct_80126948 *)a0)->unk4]();
}


/* func_8017EAEC — ov_SC05_001 / ov_SC05_001_jr_8017BEBC   (84 ins)
 *
 * Per-frame update for the entity at param_1: advance a 2-phase animation index
 * off a timer, snapshot the 8-byte block at guess_g_CameraFollowPos onto the stack, build a
 * target point from it minus cos/sin(guess_g_PlayerModelPtr->angle)/128, ask func_8017EE08
 * for a facing angle, slew D_801B5E28 toward it and hand both to func_8017EC3C.
 *
 * INTEGRATION-CRITICAL (this is what failed the whole-binary gate before, while
 * match_one reported a clean standalone MATCH — see match_one's own docstring:
 * "MODULO in-TU declaration conflicts"):
 *   struct ZnRec is DEFINED LATER IN THIS SAME TU, just below func_8017EC3C, as
 *   the parameter type of func_8017EE08. A copy of that definition here is a
 *   `redefinition of 'struct ZnRec'` error that kills the whole object. Only a
 *   forward declaration may appear here; D_80189680 is declared as s16[] and
 *   cast at the call. Decl-only => byte-neutral (cookbook §8c).
 *
 * The signed /128 of each trig result is written out as the explicit
 * bgez/+0x7F/sra bias so the two calls keep their own branch shape.
 */

extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);

/* 8 bytes, align 2 -> the lwl/lwr + swl/swr unaligned block copy at 8017EB54 */
extern Blk8_80126940_8017EAEC guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

extern s16 D_8018970C[];

struct ZnRec;                      /* DEFINED below in this TU — do not redefine */
extern struct ZnRec D_80189680[];
extern s32 func_8017EE08(struct ZnRec *param_1, s16 *param_2, s16 *param_3, u32 a3);

extern s16 D_801B5E28;
extern s32 func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_8017EC3C(s32 param_1, s32 param_2, s16 *param_3);

void func_8017EAEC(s32 param_1)
{
    Blk8_80126940_8017EAEC local1;
    s16 dest[4];
    s32 iVar4;
    s16 msg;
    u8 idx;

    if ((guess_GetPadPressed(&guess_g_PlayerActor) & 3) != 0) {
        idx = (*(u8 *)(param_1 + 5) + 1) & 1;
        *(u8 *)(param_1 + 5) = idx;
        *(s32 *)(param_1 + 0x14) = D_8018970C[idx];
    }

    local1 = guess_g_CameraFollowPos;

    iVar4 = rsin(guess_g_PlayerModelPtr->head.unk10.w.unk12.s);
    if (iVar4 < 0) {
        iVar4 += 0x7F;
    }
    dest[0] = local1.vx - (s16)(iVar4 >> 7);

    iVar4 = rcos(guess_g_PlayerModelPtr->head.unk10.w.unk12.s);
    if (iVar4 < 0) {
        iVar4 += 0x7F;
    }
    dest[2] = local1.vz - (s16)(iVar4 >> 7);
    dest[1] = local1.vy;

    msg = KR_AS(s32, func_8017EE08)(D_80189680, (s16 *)&local1, dest);

    D_801B5E28 = func_80012DBC(D_801B5E28, msg, 4, (*(s16 *)(param_1 + 0xA0) = msg, 1));
    func_8017EC3C(param_1, D_801B5E28, (s16 *)&local1);
}



extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern s32 func_80012ABC(s32 a0, s32 a1, s32 a2);
extern void func_8018115C(u16 *r, s16 *m);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);

void func_8017EC3C(s32 param_1, s32 param_2, s16 *param_3) {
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
    func_8018115C(rot, m1);

    svec_in[0] = 0;
    svec_in[1] = 0;
    svec_in[2] = *(s32 *)(param_1 + 0x10);
    ApplyMatrixSV(m1, svec_in, svec_out);

    *(s32 *)(param_1 + 0x3C) = ((s32)(s16)svec_out[0] >> 3) + *(s16 *)(param_1 + 0x28) + param_3[0];
    *(s32 *)(param_1 + 0x40) = ((s32)(s16)svec_out[1] >> 3) + *(s16 *)(param_1 + 0x2A) + param_3[1];
    *(s32 *)(param_1 + 0x44) = ((s32)(s16)svec_out[2] >> 3) + *(s16 *)(param_1 + 0x2C) + param_3[2];
}


extern u32 func_8017EF88(s16 *param_1, s16 *param_2, s16 *param_3);
extern u32 func_8017F040(s16 *param_1, s16 *param_2, s16 *param_3);
extern u32 func_8017F0F8(s16 *param_1, s16 *param_2, s16 *param_3);
extern s32 ratan2(s32 a0, s32 a1);


s32 func_8017EE08(struct ZnRec *param_1, s16 *param_2, s16 *param_3, u32 a3) {
    while (1) {
        switch (param_1->kind) {
        case 0:
            a3 = func_8017EF88(param_1->opA, param_1->opB, param_2);
            break;
        case 1:
            a3 = func_8017F040(param_1->opA, param_1->opB, param_2);
            break;
        case 2:
            a3 = func_8017F0F8(param_1->opA, param_1->opB, param_2);
            break;
        case 0xFF:
            return 0x800;
        }
        if (a3 != 0) {
            param_1 += 1;
            continue;
        }
        switch (param_1->mode) {
        case 0:
            return ratan2(param_3[0] - param_1->ax, param_3[2] - param_1->az) & 0xFFF;
        case 1:
            return ratan2(param_1->ax - param_3[0], param_1->az - param_3[2]) & 0xFFF;
        case 2:
            a3 = 0x800;
            return a3;
        case 3:
            a3 = 0x400;
            return a3;
        case 4:
            a3 = 0xC00;
            return a3;
        }
        param_1 += 1;
    }
}



/* func_8017EF88 — ov_SC02_039 / ov_SC02_039_jr_8017BEBC   (46 ins, MATCH)
 *
 * 2D bounding-box reject on the segment (param_1 -> param_2) against the query
 * point param_3 (x at [0], y at [2]), then a GTE cross-product sign test:
 * func_800495EC is the handwritten `mtc2 SXY0/SXY1/SXY2` NCLIP wrapper at
 * 0x800495EC, so each argument is a packed (u16)x | (y << 16) screen point.
 * Returns 1 when the point is on the "reject" side of a bbox edge, 0 when it is
 * outside the span, else the sign of the NCLIP result (~r >> 31 == r >= 0).
 *
 * LOAD-BEARING CONSTRUCTS — do not "clean up" without re-running match_one:
 *  - s16 locals assigned from the s16 loads: store_expr into a PROMOTE_MODE
 *    pseudo emits `lh <temp>` + `addu <var>,<temp>,$zero`; the compares use the
 *    temp, the packing uses the copy. That copy pair is 6 of the 46 insns.
 *  - `(u16)ay << 16` (not `(s32)ay << 16`): the unsigned conversion of a signed
 *    promoted short forces the widening copy for the y terms too; the signed
 *    form lets combine fold it into the sll and loses 3 insns.
 *  - `do { ... } while (0)` around the tail: the loop note bumps loop_depth, so
 *    flow.c's `reg_n_refs += loop_depth` reweights the K2 density priorities.
 *    A bare `{ ... }` block instead permutes $t1..$t4 (11 mismatches).
 *  - the two zero-byte `__asm__` re-ties (cookbook §30 / gcc-2.7.2-map regalloc):
 *    the first makes the pinned $t0/$a3/$v1 conflict with the cx load temp
 *    (pushing it to $t1); the second keeps the ax/bx/cx copies live past their
 *    own `andi` so the mask does not reuse the dying source register.
 *    They emit no instructions; they only move the allocation.
 *  - the $8/$7/$3 pins on la/lb/lc (cookbook §17): local-alloc otherwise hands
 *    the three masks $v0/$v1/$a3 and the whole global assignment shifts down.
 *  - `s32 pad[2]`: dead locals for the target's 0x50 frame (vars=56).
 */

extern s32 func_800495EC(s32 a0, s32 a1, s32 a2);

u32 func_8017EF88(s16 *param_1, s16 *param_2, s16 *param_3) {
    union {
        struct {
            s16 x, y;
        } v;
        s32 sxy;
    } a, b, c;
    s16 ax, ay, bx, by, cx, cy;

    ax = param_1[0];
    cx = param_3[0];
    if (cx < ax) {
        return 0;
    }
    bx = param_2[0];
    if (bx < cx) {
        return 1;
    }
    by = param_2[1];
    cy = param_3[2];
    if (cy < by) {
        return 0;
    }
    ay = param_1[1];
    if (ay >= cy) {
        a.v.x = ax;
        a.v.y = ay;
        b.v.x = bx;
        b.v.y = by;
        c.v.x = cx;
        c.v.y = cy;
        return func_800495EC(a.sxy, b.sxy, c.sxy) >= 0;
    }
    return 1;
}


extern s32 func_800495EC(s32 a0, s32 a1, s32 a2);

u32 func_8017F040(s16 *param_1, s16 *param_2, s16 *param_3) {
    union {
        struct {
            s16 x, y;
        } v;
        s32 sxy;
    } a, b, c;
    s16 ax, ay, bx, by, cx, cy;

    cx = param_3[0];
    bx = param_2[0];
    if (cx < bx) {
        return 0;
    }
    ax = param_1[0];
    if (ax < cx) {
        return 1;
    }
    cy = param_3[2];
    ay = param_1[1];
    if (cy > ay) {
        return 0;
    }
    by = param_2[1];
    if (by <= cy) {
        a.v.x = ax;
        a.v.y = ay;
        b.v.x = bx;
        b.v.y = by;
        c.v.x = cx;
        c.v.y = cy;
        return func_800495EC(a.sxy, b.sxy, c.sxy) >= 0;
    }
    return 1;
}


#define SHARED_FN func_8017F0F8
#include "../shared/ov/cls_10c85564bc6b.h"
#undef SHARED_FN


extern s16 D_80126CAC;
extern s16 D_80126CB0;

#define SHARED_FN func_8017F150
#include "../shared/ov/cls_57b2f055f108.h"
#undef SHARED_FN


#include "common.h"

extern s16 D_80126CAC;
extern s16 D_80126CB0;

int func_8017F1E4(short *a0) {
    int data[3];
    data[0] = D_80126CAC - a0[3];
    data[1] = 0;
    data[2] = D_80126CB0 - a0[7];
    gte_lwc2x3_sqr_6a00();
    gte_swc2x3_66ca();
    return 0x143FFF < (data[0] + data[1] + data[2]);
}


#include "common.h"

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern s32 func_8014CB2C(void);
extern void func_8013C9C4(void *a0);
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_80178D18(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

extern u8 D_80189728[];
extern s32 D_80189738[];
extern s32 D_801861E8;

void func_8017F268(s32 a0) {
    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if ((u16)(guess_g_PlayerPosX - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + 0x17F) < 0xFF) {
            if ((func_8014CB2C() & 0x7FFFFFFF) == 2) {
                func_80178B18(a0, (s32)D_80189728);
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x30;
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                guess_RequestSound(0xB10, 0);
            }
        }
        break;
    case 1:
        /* TU declares func_80178970 as `int (void)` / func_80178D18 as `void (void)`,
         * but the target fills the call delay slots with `addu $a0,$s0,$zero` -- the
         * source passed the object pointer. Same resolution already banked in
         * src/ov_SC02_027/ov_SC02_027_jr_8017D898.c:4859 (law 4 / §181.4): keep the
         * TU's raw declaration, cast at the use site. */
        ((s32 (*)(s32))func_80178970)(a0);
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 0xF) == 0) {
            func_8013C9C4(&D_801861E8);
        }
        if (guess_TickWaitTimer(a0) != 0) {
            ((void (*)(s32))func_80178D18)(a0);
            guess_SetGameFlag(D_80189738[((Unkstruct_801202A0 *)a0)->unk70.s], 1);
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 2:
        break;
    case 3:
        break;
    }
}



extern void (*D_80189740[])(void);

void func_8017F3A8(void *a0) {
    D_80189740[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Callee spellings — law 2 audit against src/ov_SC05_001/ov_SC05_001_jr_8017BEBC.c:
 *   guess_AllocModelObject @4290, guess_FreeActorDuringSpawn @3833, guess_InitModelObject @4291,
 *   guess_TestGameFlag @373, rand @1089/@3582  -> all copied VERBATIM from the TU.
 * The (s32(*)(void)) cast on guess_AllocModelObject recovers the return value from the
 * TU's void spelling; that is the exact idiom used by the in-TU sibling
 * func_8017E558 @4302. */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_TestGameFlag(s32 a0);
extern int rand(void);

/* func_8017F710: no TU declaration (still INCLUDE_ASM @4670). The only banked
 * definition of this address anywhere in the tree is
 *   src/ov_SC04_005/ov_SC04_005_jr_8017BEBC.c:4944  ->  void func_8017F710(s32 *a0)
 * so that spelling is adopted rather than a fresh invention.
 * func_8017F5A4: no TU declaration (INCLUDE_ASM @4666), BUT the pending wave
 * draft .run/wave_p31z/ov_SC05_001/func_8017F5A4.c DEFINES it as
 *   void func_8017F5A4(s32 a0)
 * in THIS same TU — a 'void *' extern here would be a hard conflicting-types
 * error the moment both bank, so the s32 spelling is adopted. */
extern void func_8017F710(s32 *a0);
extern void func_8017F5A4(s32 a0);

/* func_8012AD50: absent from this TU. Fleet modal ('s32', ('void*',)) n=1806,
 * and the same spelling is used verbatim by the sibling wave drafts
 * func_80180600.c / func_80180874.c / ov_SC02_005/func_80188BF0.c. Return
 * value is discarded here. */
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

/* Overlay-local data. Every name below was read off this .s's own relocation
 * lines (law 1); the cross-overlay hits for these addresses are unrelated data
 * at a colliding virtual address and were ignored. */

/* D_801AEEB0 is only ever address-taken (2nd arg of guess_InitModelObject). */
extern s32 D_801AEEB0;

/* Word table indexed by *(s16*)(*(s32*)(p+0x64)+0x70); the loaded word is the
 * s32 argument of guess_TestGameFlag. Spelled exactly as the sibling wave draft
 * func_8017F268.c declares it. */
extern s32 D_80189738[];

/* Three stride-8 halfword tables indexed by *(s16*)(p+0x70).
 * LAW 4 (§181.4): these are declared in the RAWEST form and the row structure
 * is recovered at the use site. D_801897B8 in particular is already declared
 * 'extern s16 D_801897B8[];' by the pending sibling draft func_8017F5A4.c in
 * this same TU — an array-of-struct extern here would collide and lose both
 * drafts, which is the single most common bank failure on this project.
 * Note D_8018974E == D_80189748 + 6, i.e. the f6 column of the same table;
 * the true arm addresses it through its own %hi/%lo pair, exactly as the .s
 * does, so it gets its own extern. */
extern s16 D_801897B8[];
extern s16 D_80189748[];
extern s16 D_8018974E[];

extern s32 D_80189838;

/* Row shape shared by all three tables: u16 at +0x0/+0x2/+0x4/+0x6, stride 8.
 * Used only as a *cast target*, never as the declared type of a global. */

void func_8017F3E4(void *a0) {
    s32 p;
    s32 v0;
    s16 idx;
    /* NOTE (the whole match): 'e' MUST be a FUNCTION-scope pseudo, not a
     * block-scope one declared inside each arm (§186c / law 12). Referenced
     * from two basic blocks it falls to global_alloc and lands in $a0, which
     * leaves local_alloc free to hand the index $v0 and the table base $v1
     * ("lh $v0,0x70($s0) / lui $v1 / sll $v0 / addu $a0,$v0,$v1").
     * Declared per-arm it becomes block-local, local_alloc takes it, and the
     * index+result collapse onto $a0 with the base in $v0 — 10 mismatched
     * instructions, byte-identical in count and shape. 'ctx'/'val' must go the
     * other way: block-scope, so their loads stay inside their own block. */
    Unkstruct_801343C4 *e;

    p = (s32)a0;
    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)p)->unk20.p = v0;             /* 0x20 = the allocated context */

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)p);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801AEEB0);

    if ((guess_TestGameFlag(D_80189738[((Unkstruct_801202A0 *)p)->unk64->unk70.s]) & 0xFF) != 0) {
        s32 ctx;
        u16 val;

        idx = ((Unkstruct_801202A0 *)p)->unk70.s;
        e = (Unkstruct_801343C4 *)D_801897B8 + idx;
        ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + e->unk0;
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u + e->unk2;
        ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u + e->unk4;

        /* ctx is re-read here rather than cached from v0: the two intervening
         * calls kill it for cse (§193-E), and the .s shows exactly one
         * 'lw $v1,0x20($s0)' per interval. */
        ctx = ((Unkstruct_801202A0 *)p)->unk20.p;
        val = ((Unkstruct_801343C4 *)D_8018974E + ((Unkstruct_801202A0 *)p)->unk70.s)->unk0;
        CAST_WIDTH(u16, ctx, 0x1C) = val;
        ((Unkstruct_8001C9D0 *)ctx)->head.unk18.w.unk1A.u = val;
        ((Unkstruct_8001C9D0 *)ctx)->head.unk18.w.unk18.u = val;

        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk10.u = rand() & 0xFF0;
        func_8017F710((s32 *)p);
    } else {
        s32 ctx;
        u16 val;

        idx = ((Unkstruct_801202A0 *)p)->unk70.s;
        e = (Unkstruct_801343C4 *)D_80189748 + idx;
        ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u + e->unk0;
        ((Unkstruct_801202A0 *)p)->unk8.i.hi.u = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u + e->unk2;
        ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u + e->unk4;

        ctx = ((Unkstruct_801202A0 *)p)->unk20.p;
        val = e->unk6.u;                     /* == D_8018974E[idx].f0 */
        CAST_WIDTH(u16, ctx, 0x1C) = val;
        ((Unkstruct_8001C9D0 *)ctx)->head.unk18.w.unk1A.u = val;
        ((Unkstruct_8001C9D0 *)ctx)->head.unk18.w.unk18.u = val;

        func_8017F5A4(p);
        func_8012AD50((void *)p);
    }

    if (((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk18.w.unk18.u & 1) {
        ((Unkstruct_801202A0 *)p)->unk58.s = (s32)&D_80189838;
        ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0xC400;
        ((Unkstruct_801202A0 *)p)->unk75 = 0;
    }
}


#include "common.h"

/* Declarations follow the fleet-modal spellings (card decl_prior) and the confirmed
 * multi-site spellings found elsewhere in the tree:
 *   guess_UpdateActorModelMatrix — this TU already declares it (matches decl_prior "tu" row exactly).
 *   func_8012B77C — no TU row; fleet modal ('s32', ('s32','s32','s32')) n=115, confirmed
 *                   verbatim at src/ov_MAIN_012/*.c and src/ov_SC03_090/ov_SC03_090_jr_8017CA80.c:5809
 *                   ("s32 sp10[4]" / "s32 sp20[2]" shared-buffer idiom — identical frame shape here).
 *   guess_SetLocalVelocity — no TU row; fleet modal ('void', ('s32','s32')) n=1531, confirmed verbatim
 *                   at src/ov_MAIN_012/*.c and src/ov_SC01_000/*.c (call site casts pointer args to s32).
 * D_801897B8 / D_80189828 have no decl_prior row (data symbols aren't tracked there); declared
 * in the rawest form usable at the access pattern (law 4).
 */
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);

/* stride-8 per-index table; only halfwords +0x0/+0x2/+0x4 of each row are read here. Kept
 * as a raw s16 table (not an array-of-struct) and indexed through a POINTER computed once
 * — struct-array indexing (D_801897B8[idx].fN) re-derived the row address at each of the
 * three field reads (extra lui/addu per read); the target computes the row base a single
 * time and reuses it, so the row base must live in a real pointer variable. */
extern s16 D_801897B8[];

extern u8 D_80189828[];

void func_8017F5A4(s32 a0) {
    s32 sp10[4];  /* 0x10: the func_8012B77C "to" record */
    s32 sp20[2];  /* 0x20: the 8-byte out buffer for func_8012B77C */
    s32 p;
    s16 *row;
    s16 divisor;

    row = D_801897B8 + (((Unkstruct_801202A0 *)a0)->unk70.s * 4);

    sp10[0] = (((Unkstruct_801202A0 *)a0)->unk64->unk4.i.hi.s + row[0]) << 16;
    sp10[1] = (((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.s + row[1]) << 16;
    sp10[2] = (((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.s + row[2]) << 16;

    func_8012B77C((s32)sp20, a0 + 4, (s32)sp10);

    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10) = sp20[0];

    guess_UpdateActorModelMatrix(a0);

    guess_SetLocalVelocity(a0, (s32)D_80189828);

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + ((s32)(((Unkstruct_801202A0 *)a0)->unk70.s * 3) << 8);

    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    divisor = *(s16 *)(p + 0x18);
    if (divisor != 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kcls_c4a2d38bbd6f.unk100 = 0x40000 / divisor;
    }
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s16 D_801897BE[];

void func_8017F6C4(s32 a0)
{
    s32 p;

    p = a0;
    func_8012AD44((s32 *)p, 2);
    *(s32 *)(p + 0x1C) = D_801897BE[*(s16 *)(p + 0x70) * 4];
}


#include "common.h"

extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8017F710(s32 *a0) {
    func_8012AD44(a0, 2);
    ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8017F88C(s32 a0);

extern s16 D_801897BC[][4]; /* 4 x s16 records, not a RECT (judge c1: decided apart, T19.c13) */

void func_8017F744(s32 param_1)
{
    s16 idx;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 1:
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = ((Unkstruct_801202A0 *)param_1)->unk1C.s + 1;
        guess_ApplyAccelAndVelocity(param_1);

        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0x100);

        idx = ((Unkstruct_801202A0 *)param_1)->unk70.s;
        if (((Unkstruct_801202A0 *)param_1)->unk64->unkC.i.hi.s + D_801897BC[idx][0] <
            CAST_SIGN(s16, param_1, 0xE)) {
            goto CHECK_MSG_8017F818;
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x18;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
            guess_RequestSound(0xB0F, 0);
        }
        break;

CHECK_MSG_8017F818:
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 7) == 0) {
            func_8017F88C(param_1);
        }
        break;
    case 2:
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 7) == 0) {
            func_8017F88C(param_1);
        }
        /* fall through */
    case 0:
        if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        break;
    }
}


void func_8017F88C(s32 a0) {
    Unkstruct_8011DB30 *v0;
    s32 v1;

    v0 = func_80132EF4(a0, 0x22);
    if (v0 != 0) {
        v1 = *(s16 *)(*(s32 *)(a0 + 0x20) + 0x1A);
        if (v1 < 0) {
            v1 += 0x3F;
        }
        v0->unk8.i.hi.u += v1 >> 6;
        v1 = *(s16 *)(*(s32 *)(a0 + 0x20) + 0x1C);
        if (v1 < 0) {
            v1 += 0x3F;
        }
        v0->unk34.i.lo.u = 0x5001;
        v0->unk14.i.hi.s = -6;
        v0->unkC.i.hi.u -= v1 >> 6;
    }
}



extern void (*D_80189848[])(void);

#define SHARED_FN func_8017F928
#include "../shared/ov/cls_c4a2d38bbd6f.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 rand(void);

void func_8017F964(s32 param_1)
{
    s32 x, x2;
    s32 r, r2;
    Unkstruct_8011DB30 *s0;
    s32 v1;

    s0 = func_80132EF4(param_1, 0x49);
    if (s0 != 0) {
        r = rand() & 0xF;
        x = s0->unk4.i.hi.u - 8;
        s0->unk4.i.hi.u = x + (*(u16 *)(param_1 + 0x104) + r);
        r2 = rand() & 0xF;
        x2 = s0->unk8.i.hi.u - 8;
        s0->unk8.i.hi.u = x2 + (*(u16 *)(param_1 + 0x106) + r2);
        v1 = *(s16 *)(*(s32 *)(param_1 + 0x20) + 0x1C);
        if (v1 < 0) {
            v1 += 0x3F;
        }
        CAST_WIDTH(s32, (u8 *)s0, 0x2C) = 0x40000;
        s0->unkC.i.hi.u -= v1 >> 6;
    }
}


extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 rand(void);

extern u16 D_80189854[];

void func_8017FA18(s32 param_1)
{
    u16 *row;

    row = D_80189854 + (((Unkstruct_801202A0 *)param_1)->unk70.s * 4);

    if ((row[0] | row[1] | row[2]) != 0) {
        guess_ClearVelocityAndSetGravity(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk10.i.hi.u = row[0];
        *(u16 *)(param_1 + 0x16) = row[1];
        ((Unkstruct_801202A0 *)param_1)->unk18.i.hi.u = row[2];
        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_001_8017FAC8.unk100 = 1;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC05_001_8017FAC8.unk102 = 0x60 - ((rand() & 3) << 4);
    }

    func_8012AD44((s32 *)param_1, 2);
}



extern void (*D_8018989C[])(void);

void func_8017FAC8(void *a0) {
    D_8018989C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_8017FB98(void *a0);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_8017FB04(s32 a0) {
    if (CAST_SIGN(u16, a0, 2) == 0) {
        func_8017FB98((void *)a0);
        ((Unkstruct_8011DB30 *)a0)->unk34.i.lo.u = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
        ((Unkstruct_8011DB30 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
    } else {
        guess_AddVelocityToPos((Unkstruct_801202A0 *)a0);
        ((Unkstruct_8011DB30 *)a0)->unk1C.s += 1;
        ((Unkstruct_8011DB30 *)a0)->unk14.val.s += 0x4000;
        if (CAST_SIGN(s16, a0, 0x34) + 0xC0 < CAST_SIGN(s16, a0, 0xA)) {
            func_801292C8((u8 *)a0);
        }
    }
}


void func_8017FB98(void *a0) {
    s32 v1 = CAST_WIDTH(s32, (s32)a0, 0x2C);
    CAST_WIDTH(s32, (s32)a0, 0x10) = 0;
    CAST_WIDTH(s32, (s32)a0, 0x18) = 0xFFFE0000;
    ((Unkstruct_8011DB30 *)a0)->unk14.val.s = v1;
}


#include "common.h"

/* Declarations copied verbatim from this TU (ov_SC05_001_jr_8017BEBC.c):
 *   func_8001CB6C  line 1479, guess_TestGameFlag  line ~68, D_80189ACC  line 5581
 * (the neighbour func_80180874 calls guess_TestGameFlag(D_80189ACC[...]) the same way). */
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 (*D_80189ACC[])();

/* 12-byte record, stride 0xC — written by the two identical fill loops below
 * (halfword at +0x0, byte at +0x3, halfwords at +0x6 and +0xA). */

void func_8017FBB0(s32 a0) {
    /* Overlay-local data, read off this .s's own relocation lines (law 1).
     * Declared at BLOCK scope: the cross-overlay hits for D_801899C0 /
     * D_80189A70 / D_80189A78 elsewhere in the tree are unrelated data at a
     * colliding virtual address with incompatible types, and a file-scope
     * extern here would collide with a sibling draft in this same TU. */
    extern SC05_FBB0_Rec *D_801899C0[];
    extern SC05_FBB0_Rec *D_80189A70[];
    extern u8 D_80189A78[];
    s32 s2;
    s32 i;
    s32 count;
    u16 t;
    SC05_FBB0_Rec *e;

    /* `t` must be a u16 LOCAL: the `lhu / sll 16 / sra 17` head is
     * `(s16)t >> 1` on a zero-extended load — an `s16` field would load with
     * `lh` and lose the sll/sra pair.  The SECOND index (`D_80189ACC[...]`)
     * re-reads memory instead of reusing `t`, exactly as the .s does: the
     * cached copy lives in caller-saved $a0 and dies at the first jal. */
    t = ((Unkstruct_8011DB30 *)a0)->unk34.i.lo.u;
    s2 = ((Unkstruct_8011DB30 *)a0)->unk2C.val.s;
    ((Unkstruct_8011DB30 *)a0)->unk34.i.hi.s = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.s;

    switch ((s16)t >> 1) {
    case 0:
        e = D_801899C0[t & 1];
        func_8001CB6C((u8 *)((Unkstruct_8011DB30 *)a0)->unk20.val, (s32)e, 0x300, 0x100);
        if ((guess_TestGameFlag((s32)D_80189ACC[((Unkstruct_8011DB30 *)a0)->unk34.i.lo.u & 1]) & 0xFF) != 0) {
            count = 9;
            ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
        } else {
            count = 3;
        }
        for (i = 0; i < 9; i++) {
            if (i < count) {
                e->f0 = 0;
            } else {
                e->f0 = 0xFF;
            }
            e->f3 = 0x20;
            e->f6 = 0;
            e->fA = -((i + 1) * 32);
            e++;
        }
        break;

    case 1:
        e = D_80189A70[t & 1];
        func_8001CB6C((u8 *)((Unkstruct_8011DB30 *)a0)->unk20.val, (s32)e, 0x300, 0x100);
        if ((guess_TestGameFlag((s32)D_80189ACC[((Unkstruct_8011DB30 *)a0)->unk34.i.lo.u & 1]) & 0xFF) != 0) {
            /* §194-D (the whole match): `r` MUST be a NARROW local receiving the
             * COMPUTED increment, with the store deferred.  Written plainly
             * (`*(u16*)(a0+2) = *(u16*)(a0+2) + 1;`) sched1 re-plans this block
             * and emits the two lhu/addiu chains transposed — a count-neutral
             * SCHEDULE-REORDER/4.  `s32 r` reproduces the transposition; `u16`
             * and `s16` both MATCH.  Swapping the two statements instead is far
             * worse (+2 ins): the a0+2 store then blocks the s2 load. */
            u16 r;
            count = 0;
            ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.s = *(u16 *)(s2 + 0xA) - 200;
            r = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
            ((Unkstruct_8011DB30 *)a0)->unk2.u = r;
        } else {
            count = 5;
        }
        for (i = 0; i < 6; i++) {
            if (i < count) {
                e->f0 = 0;
            } else {
                e->f0 = 0xFF;
            }
            e->f3 = 0x20;
            e->f6 = 0;
            e->fA = -((i + 1) * 32);
            e++;
        }
        break;

    case 2:
        func_8001CB6C((u8 *)((Unkstruct_8011DB30 *)a0)->unk20.val, (s32)D_80189A78, 0x300, 0x100);
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk14.s = 0x220;
        break;
    }

    ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk24.b.unk27.u = 0x65;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}


#include "common.h"

/* NOTE FOR THE BANKER: the destination TU (src/ov_SC05_001/ov_SC05_001_jr_8017BEBC.c,
 * just above func_8017FBB0, line ~5365) ALREADY defines this typedef at file scope —
 * DROP this copy when splicing.  It is here only so the draft compiles standalone. */


void func_8017FE0C(s32 a0) {
    /* Overlay-local data, read off THIS .s's own relocation lines (law 1):
     * case 0 -> %hi/%lo(D_801899C0) @8017FEB4/FEBC, case 1 -> %hi/%lo(D_80189A70)
     * @8017FF9C/FFA4.  Declared at BLOCK scope exactly as the matched sibling
     * func_8017FBB0 does (cross-overlay homonyms at the colliding VA have other
     * types, and a file-scope extern here would collide with that sibling). */
    extern SC05_FBB0_Rec *D_801899C0[];
    extern SC05_FBB0_Rec *D_80189A70[];
    s32 p;
    s16 dw;   /* §194-B width lever: a 16-BIT-DECLARED local is what buys the
               * `addu $t0,$v0,$zero` raw copy in BOTH arms (the HImode pseudo is
               * the raw difference; the sll/sra pair is the separate sign-extend).
               * The later `dw - n*32` keeps the RAW value because force_to_mode
               * drops the sign_extend under a QImode (`u8 x`) consumer. */
    s32 n;    /* case 1 only */
    s32 s2;
    u8  x;    /* case 1 only */
    s32 w;
    s32 j;
    u16 tt;
    s32 n0;   /* §76/§208: case 0 needs its OWN allocno for n and x — the target
               * has n in $v1 (case 0) but $a3 (case 1), and x in $a0 vs $v0, which
               * is only possible with two pseudos per value.  Sharing one variable
               * across the arms makes one global allocno = one hard register. */
    u8  x0;
    register SC05_FBB0_Rec *e __asm__("$6");  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus8) wall:cse-value-forward

    p = ((Unkstruct_8011DB30 *)a0)->unk2C.val.s;

    /* THREE case nodes, the third EMPTY (§193-G/§199-G): only at i > 2 does
     * balance_case_nodes split, giving root=1 with a left child 0 — which is what
     * emits `beq ==1`, then the `slti ,2` bound test, then `bnez`, falling through
     * to arm 0.  A two-case switch emits the all-positive `beqz/beq/j default`
     * header instead and is length-drift -2 here. */
    switch ((s16)((Unkstruct_8011DB30 *)a0)->unk34.i.lo.u >> 1) {
    case 0:
        ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
        ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - 0x70;
        ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        dw = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - ((Unkstruct_8011DB30 *)a0)->unk34.i.hi.u;
        n0 = dw / 32;
        if (n0 < 5) {
            /* Two-address `s2` (NOT `s2 = (n0 + 4) * 32;`): it makes the `n0 + 4`
             * temp share s2's quantity, giving `addiu $a1,$v1,4 / sll $a1,$a1,5`
             * instead of routing the intermediate through a scratch. */
            s2 = n0 + 4;
            s2 = s2 * 32;
            /* Hoisting the 0x34 load in its own do-while(0) block (was a §34 fence) orders `lhu $v0,0x34($a0)`
             * BEFORE `sll $a0,$v1,5`.  Left to sched1 the shift goes first, its live
             * range then overlaps the load's, and the `n0*32` temp steals $v1 — which
             * is the register the target gives n0 itself.  (Also forced by $a0: the
             * target's shift writes the argument register, so the load MUST precede it.) */
            do { tt = ((Unkstruct_8011DB30 *)a0)->unk34.i.lo.u; } while (0);  // !FAKE: do-while
            x0 = dw - n0 * 32;
            /* `e = base; e += n0 + 3;` (NOT &base[n0+3]) is what keeps the
             * `addiu $v0,$v0,0x24` + `addiu $a2,$a2,0xC` pair. */
            e = D_801899C0[tt & 1];
            e += n0 + 3;
            e->f3 = 0x20;
            e->f0 = 0;
            e->f6 = 0;
            e->fA = -s2;
            e++;
            e->f3 = x0;
            e->f0 = 0xFF;
            e->f6 = 0x20 - x0;
            e->fA = -(e->f3 + s2);
        }
        break;

    case 1:
        ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
        ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u - 0xC8;
        ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        dw = ((Unkstruct_8011DB30 *)a0)->unk34.i.hi.u - ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
        n = dw / 32;
        j = 5 - n;              /* hoisted above the `!= 0` test: fills its slot */
        if (dw != 0) {
            s2 = j;
            if (s2 >= 0) {
                /* x computed in its own do-while(0) block (was §34 zero-byte fences).  Without it sched1 lifts the whole
                 * `(n+1)*32 - dw` chain to the head of the block, which (a) steals
                 * the `bltz` delay slot from the 0x20 constant, (b) removes the
                 * load-delay `nop` after `lhu 0x34($a0)`, and (c) splits x and
                 * (u8)x across two registers so `sb` and `andi` transpose. */
                w = 0x20;
                e = D_80189A70[((Unkstruct_8011DB30 *)a0)->unk34.i.lo.u & 1];
                e += s2;
                e->f0 = 0xFF;
                    do { x = (n + 1) * 32 - dw; } while (0);  // !FAKE: do-while
                e->f3 = x;
                /* §3-C/§158 NUMERATOR lever — the last two registers ($a3 <-> $t0).
                 * global.c:594  pri = floor_log2(refs)*refs/live_length*10000.
                 * Measured from `cc1 -dl`: dw is pseudo 74 (4 refs / 43 insns ->
                 * 1860) and this `n` is pseudo 75 (3 refs / 21 insns -> 1428), so
                 * dw allocated first and took $a3, leaving n on $t0 — the target has
                 * them the other way round.  A dead "r"(n) asm keepalive here once
                 * lifted pri(n) above pri(dw); T11 WH1: with x and the 0x34 load in
                 * do-while(0) blocks the order matches with no asm (0 diff). */
                e->f6 = w - x;
                e->fA = -(e->f3 + s2 * 32);
            }
        }
        break;

    case 2:
        break;
    }
}




void func_8017FFF8(void *a0) {

    extern void (*D_80189AD4[])(void);
    D_80189AD4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

extern s32 D_801A583C;
extern s32 D_801A5ED4;

void func_80180034(s32 a0) {
    Unkstruct_8011DB30 *v0;
    s32 s0;
    s32 s1;

    if (((((Unkstruct_801202A0 *)a0)->unk20.p = ((s32 (*)(void))guess_AllocModelObject)()) == 0)) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801A583C);

    if (!(CAST_SIGN(u16, a0, 0x70) & 2)) {
        s1 = ((s32 (*)(void))guess_AllocModelObject)();
        if (s1 != 0) {
            guess_InitModelObject(s1, (s32)&D_801A5ED4);
            ((Unkstruct_801202A0 *)a0)->unkCC.val = s1;
            *(u16 *)(s1 + 8) = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            *(u16 *)(s1 + 0xA) = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            *(u16 *)(s1 + 0xC) = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        }
        v0 = func_80132EF4(a0, 0x45);
        if (v0 != 0) {
            v0->unk34.i.lo.u = 4;
            v0->unk4.i.hi.u = v0->unk4.i.hi.u - 0x10;
            v0->unk8.i.hi.u = v0->unk8.i.hi.u - 0x30;
            v0->unkC.i.hi.u = v0->unkC.i.hi.u - 0xE0;
        }
        s0 = (s32)guess_SpawnActor(0x1B3, (s16)(CAST_SIGN(u16, a0, 0x70) | 2), a0);
        if (s0 != 0) {
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u - 0xA0;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + 0x80;
            ((Unkstruct_801202A0 *)a0)->unk6C = s0;
            s1 = ((s32 (*)(void))guess_AllocModelObject)();
            if (s1 != 0) {
                guess_InitModelObject(s1, (s32)&D_801A5ED4);
                ((Unkstruct_801202A0 *)s0)->unkCC.val = s1;
                *(u16 *)(s1 + 8) = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
                *(u16 *)(s1 + 0xA) = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
                *(u16 *)(s1 + 0xC) = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
            }
        }
        s0 = (s32)guess_SpawnActor(0x1B5, ((Unkstruct_801202A0 *)a0)->unk70.s, a0);
        if (s0 != 0) {
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u - 0xC0;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u + 0x150;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u - 0xE0;
            v0 = func_80132EF4(s0, 0x45);
            if (v0 != 0) {
                v0->unk2C.val.s = s0;
                v0->unk34.i.lo.u = CAST_SIGN(u16, a0, 0x70);
            }
        }
    }
    func_8012AD50((void *)a0);
}



extern void (*D_80189AE0[])(void);

#define SHARED_FN func_80180224
#include "../shared/ov/cls_12a840178a7c.h"
#undef SHARED_FN



extern void (*D_80189AF8[])(void);

void func_80180260(void *a0) {
    D_80189AF8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Callee spellings copied VERBATIM from this TU (law 2):
 *   func_80178B18 @2535/@4800, func_8016F2A8 @1946, func_8016F2EC @1948,
 *   guess_RequestSound @59/@4802, func_8012AD44 @5060/@5182.
 * D_80189B10 is only address-taken (2nd arg of func_80178B18); spelled as a
 * dispatcher table to match the adjacent D_80189AF8 (@5329) / D_80189B18 (@5359)
 * declarations in this same TU. */
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_8016F2A8(void);
extern void func_8016F2EC(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

extern void (*D_80189B10[])(void);

void func_8018029C(s32 param_1) {
    func_80178B18(param_1, (s32)D_80189B10);
    func_8016F2A8();
    func_8016F2EC();
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0x14;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 4;
    guess_RequestSound(0x8FE, 0);
    func_8012AD44((s32 *)param_1, 2);
}









extern void func_80178D18(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 (*D_80189ACC[])();

void func_80180304(s32 param_1) {
    ((void (*)(s32))func_80178D18)(param_1);
    guess_RequestSound(0x8F9, 0);
    guess_SetGameFlag((s32)D_80189ACC[((Unkstruct_801202A0 *)param_1)->unk70.s], 1);
    func_8012AD44((s32 *)param_1, 3);
}


void func_80180364(void *a0) {
    s32 v1;
    s32 q;

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += 0xA0;
    v1 = (s32)((Unkstruct_801202A0 *)a0)->unk6C;
    if (v1 != 0) {
        *(u16 *)(v1 + 0xA) -= 0xA0;
    }
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x14) -= 0x780;
    q = ((Unkstruct_801202A0 *)a0)->unk64->unk6C;
    if (q != 0) {
        *(u16 *)(*(s32 *)(q + 0x20) + 0x14) -= 0x780;
    }
    func_8012AD44((s32 *)a0, 3);
}



extern void (*D_80189B18[])(void);

void func_801803F8(void *a0) {
    D_80189B18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern s32 guess_TestGameFlag(s32 a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

extern s32 D_80189738[];
extern s32 D_80189710;

void func_80180434(s32 a0) {
    s32 v0;
    s32 v1;
    s32 s0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    func_8001C2C4(v0);
    func_8012AD50((void *)a0);

    if ((guess_TestGameFlag(D_80189738[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
    } else {
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk20.s = (s32)D_80189710;
        for (s0 = 0; s0 < 9; s0++) {
            guess_SpawnActor(0x1D3, s0, a0);
        }
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v0)->head.unk20.s = 0;
    for (s0 = 0; s0 < 14; s0++) {
        guess_SpawnActor(0x1D0, s0, a0);
    }
}


void func_80180520(s32 a0) {
    extern void func_8017F6C4(s32 a0);
    extern void func_8017F964(s32 a0);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

    if (((Unkstruct_801202A0 *)a0)->unk64->unkFE.s != 0) {
        func_8017F6C4(a0);
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->extD.kcls_c4a2d38bbd6f.unk102 != 0) {
        if (guess_TickWaitTimer(a0) != 0) {
            func_8017F964(a0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = (rand() & 7) + 1;
            CAST_SIGN(u16, a0, 0x102) -= 1;
        }
    } else {
        if ((rand() & 0xFF) == 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kcls_c4a2d38bbd6f.unk102 = (rand() & 3) + 2;
            ((Unkstruct_801202A0 *)a0)->extD.kcls_c4a2d38bbd6f.unk104 = (rand() & 0x3F) - 0x20;
            ((Unkstruct_801202A0 *)a0)->extD.kcls_c4a2d38bbd6f.unk106 = (rand() & 0x3F) - 0x20;
        }
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

extern s32 D_801A82B4[];

extern Unkstruct_80180CD4 D_801B5E30[];

void func_80180600(s32 a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    *(s32 *)(v0 + 0x28) = 0x1200120;

    D_801B5E30[((Unkstruct_801202A0 *)a0)->unk70.s].unk0 = D_801A82B4[((Unkstruct_801202A0 *)a0)->unk70.s];
    D_801B5E30[((Unkstruct_801202A0 *)a0)->unk70.s].unk4 = 0;

    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801B5E30[((Unkstruct_801202A0 *)a0)->unk70.s]);

    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    func_80132784(a0, ((Unkstruct_801202A0 *)a0)->unk64, CAST_SIGN(u16, a0, 0x70));

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk48;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk4C;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->unk34.f.unk50;
    func_8012AD50((void *)a0);

    CAST_WIDTH(s32, a0, 0x24) = CAST_WIDTH(s32, a0, 0x4);
    CAST_WIDTH(s32, a0, 0x28) = CAST_WIDTH(s32, a0, 0x8);
    CAST_WIDTH(s32, a0, 0x2C) = CAST_WIDTH(s32, a0, 0xC);
}


extern void func_8017FA18(s32 param_1);

void func_80180710(s32 param_1) {
    if (((Unkstruct_801202A0 *)param_1)->unk64->unkFE.s != 0) {
        func_8017FA18(param_1);
    }
}



extern u16 D_80189854[];
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80180748(void *a0)
{
    TblEntry_80189854 *tbl;
    u16 state;

    tbl = &((TblEntry_80189854 *)D_80189854)[((Unkstruct_801202A0 *)a0)->unk70.s];
    state = ((Unkstruct_801202A0 *)a0)->unk34.u;

    if (state == 0) {
        if (((Unkstruct_801202A0 *)a0)->extD.kSC05_001_8017FAC8.unk100 != 0) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, a0, 0x102);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + *(u16 *)((s32)tbl + 6);
            guess_ApplyAccelAndVelocity(a0);
            if (CAST_SIGN(s16, a0, 0xA) >= -255) {
                guess_FreeActor(a0);
            }
        }
    }
}


void func_801807E8(void) {
}

void func_801807F0(void) {
}

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_801A536C;
extern void *D_80189AE8[];

void func_801807F8(s32 a0) {
    s32 v0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801A536C);

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xC800;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80189AE8;
    ((Unkstruct_801202A0 *)a0)->unk75 = 8;
    func_8012AD50((void *)a0);
}


void func_8018086C(void) {
}

#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 D_801A6494;
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern u16 D_80189B00[];
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 (*D_80189ACC[])();
extern s32 guess_TestGameFlag(s32);
extern void func_80180364(void *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_80180874(s32 a0) {
    s32 v0;
    Unkstruct_8011DB30 *v1;
    s32 s0;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801A6494);

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x40;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80189B00;
    s0 = (s32)guess_SpawnActorNoArg(0x1B4, a0);
    if (s0 != 0) {
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u += 0x20;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u += 0x180;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u -= 0xC0;
        ((Unkstruct_801202A0 *)a0)->unk6C = s0;
        v1 = func_80132EF4(s0, 0x45);
        if (v1 != 0) {
            CAST_WIDTH(s32, (u8 *)v1, 0x2C) = s0;
            v1->unk34.i.lo.u = CAST_SIGN(u16, a0, 0x70) | 2;
        }
    }

    v0 = guess_TestGameFlag((s32)D_80189ACC[((Unkstruct_801202A0 *)a0)->unk70.s]) & 0xFF;
    if (v0 != 0) {
        func_80180364((void *)a0);
    } else {
        func_8012AD50((void *)a0);
    }
}


extern s32 D_80126CD4[];
    extern void func_8018029C(s32);
    void func_8018098C(s32 arg0) {
        if (D_80126CD4[0] == arg0) {
            ((void (*)(s32))func_8018029C)(*(s32 *)D_80126CD4);
        }
    }


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern void func_80180304(s32 param_1);

void func_801809B8(s32 param_1) {
    s32 v1;
    s32 q;
    s16 t;

    if (guess_TickWaitTimer(param_1) != 0) {
        CAST_ALIAS(s32, param_1, 0x1C) = 2;
        CAST_ALIAS(u16, param_1, 0xA) += 8;
        guess_g_PlayerPosY += 8;
        v1 = CAST_ALIAS(s32, param_1, 0x6C);
        if (v1 != 0) {
            *(u16 *)(v1 + 0xA) -= 8;
        }
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk64->unk20.p + 0x14) -= 0x60;
        q = ((Unkstruct_801202A0 *)param_1)->unk64->unk6C;
        if (q != 0) {
            *(u16 *)(*(s32 *)(q + 0x20) + 0x14) -= 0x60;
        }
        t = CAST_SIGN(u16, param_1, 0xFE) - 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = t;
        if (t != 0) {
            return;
        }
        func_80180304(param_1);
    }
}


void func_80180AA4(void *arg0) {
}


#define SHARED_FN func_80180AAC
#include "../shared/ov/cls_cb2f38ba5185.h"
#undef SHARED_FN


extern void guess_SetGameFlag(s32 arg0, s32 arg1);
    extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
    void func_80180AB4(u8 *a0) {
        guess_SetGameFlag(0x137, 1);
        guess_FreeActorDuringSpawn(a0);
    }



extern void (*D_801A8434[])(void);

void func_80180AEC(void *a0) {
    D_801A8434[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 func_8014E934(Unkstruct_80126B58 *a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern void func_80180B70(s32 a0);
extern void guess_NextStep(void *a0);
void func_80180B28(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_80180B70(a0);
    guess_NextStep((void *)a0);
}


extern void guess_StartPadVibration(void *a0);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern int func_801511E0(Unkstruct_80126B58 *a0);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_NextStep(void *a0);
extern u8 D_80062BF4[];
extern M2C_UNK D_800D5880;
extern s32 D_800D58AC;

void func_80180B70(s32 a0)
{
    s32 s1;
    s32 s0;

    s1 = a0;
    guess_StartPadVibration(D_80062BF4);
    func_80149020((s32 *)s1);
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(s1);
    if ((s16)func_80012A60(((Unkstruct_80126B58 *)s1)->unk20.m->head.unk10.w.unk12.s, ((Unkstruct_80126B58 *)s1)->unkF4.s) >= 0x401) {
        guess_SetAnimScript((s32 *)s1, (s32)&D_800D5880);
    } else {
        guess_SetAnimScript((s32 *)s1, (s32)&D_800D58AC);
    }
    s0 = 1;
    guess_SetTexAnim(s1, 0x16);
    func_80149020((s32 *)s1);
    guess_SpawnSmallObjectAtOrigin(0x42, s1, 0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, 0x20, 0, 0, s0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, 0, 0, 0x20, s0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, -0x20, 0, 0, s0, 0);
    guess_SpawnSmallObject(0x42, (void *)s1, 0, 0, -0x20, s0, 0);
    guess_NextStep((void *)s1);
}


void func_80180CC4(s32 arg0)
{
    extern void func_80149020(Unkstruct_80126B58 *a0);
    extern void func_80180D38(Unkstruct_80126B58 *a0);
    extern void func_80159B3C(void *a0);
    extern void func_801542DC(Unkstruct_80126B58 *a0, s32 a1);
    extern void func_80165718(Unkstruct_80126B58 *a0);
    extern u8 D_800D46E4[];
    extern M2C_UNK D_800D5880;

    func_80149020(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
        func_80180D38(arg0);
        func_80159B3C(arg0);
        if (((Unkstruct_80126B58 *)arg0)->unkB4.val == (s32)&D_800D5880) {
            ((void (*)(s32, s32, s32))func_801542DC)(arg0, (s32)D_800D46E4, 0xE);
        }
        func_80165718(arg0);
    }
}


extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80151664(s32 a0v);

#define SHARED_FN func_80180D38
#include "../shared/ov/cls_a582070a9b1d.h"
#undef SHARED_FN



extern void (*D_801A849C[])(void);

void func_80180D78(void *a0) {
    D_801A849C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void func_80180F50(s32 param_1);
extern u8 D_801A8440[];
extern u8 D_801A844C[];
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void *guess_AllocSpriteObject(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_80180DB4(s32 param_1)
{
    extern u8 D_801A8440[];
    extern u8 D_801A844C[];
    s32 iVar1;

    iVar1 = ((s32 (*)(void))guess_AllocSpriteObject)();
    if (iVar1 == 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
    *(s32 *)(param_1 + 0x20) = iVar1;
    func_8001CC3C(iVar1, (s32)D_801A8440, 0x270, 0x100);
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk27.u = 0x9B;
    CAST_WIDTH(u32, iVar1, 4) = CAST_WIDTH(u32, iVar1, 4) | 0x50000000;
    if (*(s32 *)(param_1 + 0x2C) == 0) {
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.u = 0x3000;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk18.u = 0x3000;
    }
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk25.u = 0xC0;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk26 = 0x40;
    ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk24.u = 0x40;
    guess_StartPairSequence(iVar1, param_1 + 0x24, (s32)D_801A844C);
    *(s32 *)(param_1 + 0x14) = 0xfffc0000;
    func_80180F50(param_1);
    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_80180E8C(a0)
void *a0;
{
    s32 self;
    s32 obj;

    self = (s32)a0;
    obj = *(s32 *)(self + 0x20);
    if (guess_StepPairSequence(obj, (s32 *)(self + 0x24)) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(self);
    } else {
        *(s32 *)(self + 0x14) += -0x8000;
        *(s32 *)(self + 0x8) += *(s32 *)(self + 0x14);
        do { ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u += 0x500; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
        if (*(s32 *)(self + 0x2C) == 0) {
            ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u += 0x300;
        } else {
            ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u += 0x600;
        }
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk26 -= 4;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk24.u = ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk26;
        ((Unkstruct_800B5BD8 *)obj)->head.unk24.b.unk25.u -= 8;
    }
}


void func_80180F50(s32 param_1) {
    guess_TransformPosByObjMatrix(((Unkstruct_8011D030 *)param_1)->unk34.val, param_1 + 4);
    if (((Unkstruct_8011D030 *)param_1)->unk2C.val.s == 0) {
        func_800D1FC8(param_1, 5);
    }
}



/* func_80180F98 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_80180FFC((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80180FFC(s32 param_1, s32 *param_2);

void func_80180F98(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_80180FFC)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_80180FFC(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_801813FC(s0);
    sin_val = func_80181340(s0);

    /* Build rotation matrix on stack */
    v1 = 0x7FF8;
    ((MATRIX *)matrix_stack)->m[0][2] = sin_val;
    ((MATRIX *)matrix_stack)->m[0][0] = cos_val;
    ((MATRIX *)matrix_stack)->m[0][1] = 0;
    ((MATRIX *)matrix_stack)->m[1][0] = 0;
    ((MATRIX *)matrix_stack)->m[1][1] = v1;
    ((MATRIX *)matrix_stack)->m[1][2] = 0;
    ((MATRIX *)matrix_stack)->m[2][0] = -sin_val;
    ((MATRIX *)matrix_stack)->m[2][1] = 0;
    ((MATRIX *)matrix_stack)->m[2][2] = cos_val;

    gte_lwx2_ctc2x2_lwx3_ctc2x3_2c4d(s1, s1);
}



void func_8018115C(u16 *r, s16 *m)
{
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_801813FC(r[0] & 0xFFF);
    sx = func_80181340(r[0] & 0xFFF);
    cy = func_801813FC(r[1] & 0xFFF);
    sy = func_80181340(r[1] & 0xFFF);
    cz = func_801813FC(r[2] & 0xFFF);
    sz = func_80181340(r[2] & 0xFFF);

    cxsz = (cx * sz) >> 15;
    cxcz = (cx * cz) >> 15;
    sxsy = (sx * sy) >> 15;

    m[0] = (cz * cy) >> 15;
    m[1] = ((sxsy * cz) >> 15) - cxsz;
    m[2] = ((cxcz * sy) >> 15) + ((sx * sz) >> 15);
    m[3] = (sz * cy) >> 15;
    m[4] = ((sxsy * sz) >> 15) + cxcz;
    m[5] = ((cxsz * sy) >> 15) - ((sx * cz) >> 15);
    m[6] = -sy;
    m[7] = (cy * sx) >> 15;
    m[8] = (cy * cx) >> 15;
}



/* func_80181340 — quadrant-folded sine lookup over a 0x400-entry u16 table.
 *
 * asm evidence:
 *   Q0 (a<0x400)          : lh   tbl[a]
 *   Q1 (a-0x400 < 0x400)  : lh   tbl[0x7FF - a]
 *   Q2 (a-0x800 < 0x400)  : lhu  tbl[a - 0x800], negu, sll/sra 16
 *   Q3 (a-0xC00 < 0x400)  : lhu  tbl[0xFFF - a],  negu, sll/sra 16
 *   else                  : NO value is produced at all (see below)
 *
 * The `lhu` + `negu` + 16-bit sign-extend in Q2/Q3 pins BOTH types:
 *   - the table element is UNSIGNED (zero-extending load feeding the negate), and
 *   - the result is truncated back to 16 bits => the function returns s16.
 * (An s16 table would give `lh`; an s32 return would drop the sll/sra pair.)
 *
 * Q2's base is D_801A74A4 == D_801A84A4 - 0x1000: gcc folded the `- 0x800`
 * element offset into the symbol addend and indexes with the raw parameter
 * (`sll $v0, $a0, 1`). Writing `tbl[a0 - 0x800]` reproduces that exactly.
 *
 * LOAD-BEARING: there is deliberately NO trailing `return 0;`.  The original
 * falls off the end of a non-void function, so the out-of-range path returns
 * whatever `$v0` happens to hold — which is the failing `sltiu` result, i.e. 0.
 * That is why the target's last test is `beqz $v0, .L8018BA04` + a bare `nop`
 * delay slot (gcc may not clobber $v0 on the taken edge) with no `move $v0,
 * $zero` anywhere.  Adding `return 0;` costs 2 instructions AND lets
 * find_cross_jump tail-merge the Q2/Q3 `negu; sll; sra` tails (cookbook §5a):
 * 45 ins / 19 mismatched instead of MATCH.
 */


s16 func_80181340(u32 a0)
{

    extern u16 D_801A84A4[];
    if (a0 < 0x400) {
        return D_801A84A4[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_801A84A4[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_801A84A4[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_801A84A4[0xFFF - a0];
    }
}



/* func_801813FC — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_801A84A4); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_801A84A4)[a - 0x400]  ->  base ((s16 *)D_801A84A4)-0x800 = D_801A7CA4, index a*2
 *   ((s16 *)D_801A84A4)[a - 0xC00]  ->  base ((s16 *)D_801A84A4)-0x1800 = D_801A6CA4, index a*2
 * so no extra externs are needed for D_801A7CA4 / D_801A6CA4.
 *
 * Types: the positive quadrants return the `lh` value straight through (already
 * sign-extended, no sll/sra); the negative quadrants take an explicit (s16) cast on
 * the negation, which forces the truncate -> the return's sign-extend becomes the
 * `sll 16 / sra 16` pair, and combine downgrades those loads to `lhu`.  Writing the
 * arms as four flat `return`s (not one shared s16 local) keeps the extension OFF the
 * positive quadrants; cross-jump then merges the two `sll/sra` tails.
 *
 * The tail has NO `return 0`.  A trailing `return 0` costs an extra `move $v0,$zero`
 * block AND lets dbr steal `sll $v0,$a0,1` into the final beqz delay slot (target has
 * a `nop` there).  Falling off the end keeps `expand_function_end`'s `(use $v0)` live
 * over the epilogue, so the delay slot stays empty and the branch lands straight on
 * the shared `jr $ra` with the `sltiu` zero already in $v0 — which IS the 0 the
 * caller observes.  Same shape as the sibling func_8018B950.
 */


s32 func_801813FC(u32 a0v)
{

    extern u16 D_801A84A4[];
    if (a0v < 0x400) {
        return ((s16 *)D_801A84A4)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_801A84A4)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_801A84A4)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_801A84A4)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}



extern void (*D_801A8E54[])(void);

void func_801814A8(void *a0) {
    D_801A8E54[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_801814E4(s32 param_1) {
    extern void *D_801A8E48[];
    extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
    extern void func_8001CEC0(Unkstruct_800B5BD8 *a0, s32 a1);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern void func_80181574(s32 a0);
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
    void *prim;
    s32 ret;

    prim = D_801A8E48[((Unkstruct_801202A0 *)param_1)->unk70.s];
    ret = (s32)guess_AllocSpriteObjectHigh();
    if (ret != 0) {
        ((Unkstruct_801202A0 *)param_1)->unk20.p = ret;
        func_8001CEC0(ret, prim);
        ((Unkstruct_800B5BD8 *)ret)->head.unk2E.u = 0;
        CAST_WIDTH(u16, ret, 0x30) = 0;
        guess_CopyVec3HighHalves(param_1 + 4, (s32 *)(param_1 + 0xFC));
        func_80181574(param_1);
        func_8012AD50((void *)param_1);
    }
}


#include "common.h"

/* func_80181574 (ov_SC05_001, jr_8017BEBC region)
 *
 * Runs the GTE helper func_8012EF70 over the actor's transform block
 * (arg0 + 0xFC), writing an 8-byte scratch result whose +4 half is the
 * OTZ.  The returned GTE flag word, masked with ~0x1000, decides whether
 * the owning primitive record (*(void**)(arg0+0x20)) has its high bit
 * set or cleared at +0x04; the OTZ is stored to +0x2C.
 *
 * Then it seeds twelve 4-byte, align-1 colour records (§160a block move:
 * lwl/lwr + swl/swr) from one stack-built triple whose channels track
 * bit 0 of the global frame counter guess_g_FrameCounter.
 */

/* 4 bytes, alignment 1 -> struct assignment lowers to lwl/lwr + swl/swr */

/* func_8012EF70's out-parameter: 8 bytes, s16 OTZ at +4 (see
 * DEFINE_func_8012EF70 in src/shared/engine_core.h) */

extern s32 func_8012EF70(s32 a0, Vec3s *a1);
extern void func_80015954(SVECTOR *a0, s32 a1);

void func_80181574(s32 a0) {
    Unkstruct_80185680_2 sp10;
    Col4_80181574 col;
    s32 *owner;
    s32 t;
    s32 g;

    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern Col4_80181574 D_801A8CB4;
    extern Col4_80181574 D_801A8CD0;
    extern Col4_80181574 D_801A8CEC;
    extern Col4_80181574 D_801A8D08;
    extern Col4_80181574 D_801A8D40;
    extern Col4_80181574 D_801A8D5C;
    extern Col4_80181574 D_801A8D78;
    extern Col4_80181574 D_801A8D94;
    extern Col4_80181574 D_801A8DCC;
    extern Col4_80181574 D_801A8DE8;
    extern Col4_80181574 D_801A8E04;
    extern Col4_80181574 D_801A8E20;

    owner = CAST_SIGN(s32 *, a0, 0x20);

    /* the TU spells func_8012EF70 as void; the callee really leaves the GTE
     * flag word in $v0, so call it through a §17a-1 byte-neutral cast */
    if (((s32 (*)(s32, s32))func_8012EF70)(a0 + 0xFC, (s32)&sp10) & ~0x1000) {
        owner[1] |= 0x80000000;
    } else {
        owner[1] &= 0x7FFFFFFF;
    }

    ((Unkstruct_800B5BD8 *)owner)->head.unk2C.u = sp10.unk4;
    func_80015954((s32)&sp10, a0 + 4);

    t = (guess_g_FrameCounter & 1) << 2;
    /* 0x80 must be added in SImode: narrowing the PLUS into the u8 field
     * folds the constant to -128 (convert_to_integer shortens it to QImode),
     * which is the same byte but the wrong immediate. */
    g = t + 0x80;
    col.r = t + 0x40;
    col.g = g;
    col.b = t + 0x40;

    D_801A8CB4 = col;
    D_801A8CD0 = col;
    D_801A8CEC = col;
    D_801A8D08 = col;
    D_801A8D40 = col;
    D_801A8D5C = col;
    D_801A8D78 = col;
    D_801A8D94 = col;
    D_801A8DCC = col;
    D_801A8DE8 = col;
    D_801A8E04 = col;
    D_801A8E20 = col;
}


extern s32 func_8012C044(void*);
extern u32 D_801A8F78[];
extern void func_80182CE8(Unkstruct_801202A0 *a0);

void func_8018176C(s32 a0) {
    s32 *s0 = (s32 *)a0;
    u32 v0;
    u32 v1;
    u32 (*func_ptr)(void);

    v0 = CAST_SIGN(u16, (u8 *)s0, 2);
    v0 = v0 * 4;
    func_ptr = (u32 (*)(void))D_801A8F78[v0 / 4];
    func_ptr();

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (v0 == 0) {
        return;
    }

    v0 = CAST_SIGN(u32, (u8 *)s0, 0x20);
    v1 = *(u16 *)((u8 *)v0 + 0x2C);
    v1 = v1 | 0x10;
    *(u16 *)((u8 *)v0 + 0x2C) = v1;

    v0 = ((s32 (*)(s32))func_8012C044)(a0);
    v1 = 1;
    if (v0 != v1) {
        return;
    }
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_107_8017D92C.unk102.s = (v0 = 1);
    func_80182CE8(a0);
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_80143970(s32 a0);
extern s32 D_801A8E6C;
extern s32 D_801A8EA0[];

void func_801817F8(s32 param_1) {
    if (guess_InitActorModel(param_1, (s32)&D_801A8E6C)) {
        ((Unkstruct_801202A0 *)param_1)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)param_1)->unkBC = (s32)&D_801A8EA0;
        ((Unkstruct_801202A0 *)param_1)->unkB4.s = -270375;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = 0;
        ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100.s = 0x1000;
        ((Unkstruct_801202A0 *)param_1)->unkC4 |= 1;
        func_80143970(param_1);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern short D_801ADB14;
    void func_80181874(short *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x2;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        guess_StartActorSequence((s32 *)a0, (s32)&D_801ADB14);
    }



extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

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
void func_801818A4(s32 a0) {

    extern u8 D_801AABD0;
    extern u8 D_801ADCFC[];
    s32 v;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_DistSqToPlayer(a0) <= 0x10000) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, (void *)&D_801AABD0);
            ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&(*(u8 *)D_801ADCFC));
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


extern u8 D_801ADCFC[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80181974(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&(*(u8 *)D_801ADCFC));
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 17 + 0x28;
    ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u = 0;
}



extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
#define SHARED_FN func_801819E8
#include "../shared/ov/cls_4242396421c0.h"
#undef SHARED_FN


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern s32 rand(void);

/* func_80181A1C — entity state-kick #0xA (head-crack entry). */
void func_80181A1C(void *a0) {

    extern u8 D_801ADDEC[];
    s32 pad[4];
    u8 *p;
    s32 t;
    s32 r;
    s32 h;
    s32 v;

    t = rand();
    p = &guess_g_PlayerRecord;
    r = t % 1024;
    h = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    if (rand() & 1) {
        v = h + r;
    } else {
        v = h - r;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0 = v;
    guess_ClearVelocityAndSetGravity((s32)a0);
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801ADDEC);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 150;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0;
    if (p[0x36] != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    }
}


extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_801829B0(s32 a0);
extern s32 func_80182BAC(s32 a0, s32 a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80182908(Unkstruct_801202A0 *);

void func_80181AE0(s32 a0) {
    s32 r;

    if (func_8012BD3C(a0, 0x400, 0x20000) == 1) {
        if (guess_DistSqToPlayer(a0) < 0x3001) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        } else {
            r = guess_TurnStepToTarget(a0, 8);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += r;
            guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
            ((s32 (*)(s32, s32))func_80182BAC)(a0, 0);
            if (func_801829B0(a0) != 0 && guess_TickWaitTimer(a0) != 0) {
                ((s32 (*)(s32))func_80182908)(a0);
            }
        }
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0, 0xA);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += r;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
        ((s32 (*)(s32, s32))func_80182BAC)(a0, 0);
        if (func_801829B0(a0) != 0 && guess_TickWaitTimer(a0) != 0) {
            ((s32 (*)(s32))func_80182908)(a0);
        }
    }
}


extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_801829B0(s32 a0);
extern s32 func_80182BAC(s32 a0, s32 a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_80181BB8(s32 a0) {
    s32 r;

    if (func_8012BDBC(a0, 0x400) == 1) {
        if (guess_DistSqToPlayer(a0) < 0x3001) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        } else {
            r = guess_TurnStepToTarget(a0, 4);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += r;
            guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
            ((void (*)(s32, s32))func_80182BAC)(a0, 1);
            func_801829B0(a0);
        }
    } else {
        r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE0, 0xA);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += r;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8);
        ((void (*)(s32, s32))func_80182BAC)(a0, 0);
        func_801829B0(a0);
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80182944(s32 a0);

void func_80181C98(s32 a0)
{

    extern char D_801ADEAC[];
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801ADEAC);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
    func_80182944(a0);
}



extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern s32 func_801827A0(s32 a0);
extern void func_801826C8(Unkstruct_801202A0 *a0);
extern s32 func_8018280C(s32);
extern void func_80182944(s32 a0);

void func_80181CE0(s32 a0) {
    s32 v;
    s32 flags;

    v = guess_TurnStepToTarget(a0, 0xA);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += v;
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x20) != 0) {
        if ((u32)(((Unkstruct_801202A0 *)a0)->unk1C.s - 10) < 0xD) {
            func_801827A0(a0);
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0x16) {
            func_801826C8(a0);
        }
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x10) {
            ((void (*)(s32))func_8018280C)(a0);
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
            func_80182944(a0);
        }
    }
}



/* func_80181E08 — entity state-kick #0xB.
 * Sets the state word at 0x02 to 0xB, hands the entity to the script runner
 * guess_StartActorSequence with table D_801ADCFC, clears bit 3 of the flag word at 0xDC,
 * then picks the timer at 0x1C: a fixed 30 when bit 6 was set (also clearing
 * bit 6), otherwise rand() % 16 + 15. Finally, if func_8012BD3C(e,0x400,0x8000)
 * returns 0, bit 3 at 0xDC is set again.
 *
 * §71 sibling-first: func_80184D28 (same TU, same D_801ADCFC script table) is
 * the same `sh 0x2 / jal guess_StartActorSequence / jal rand / sw 0x1C` skeleton and pins
 * the widths: `sh` at 0x02, `sw` at 0x1C/0xDC, and the s16 store scheduled into
 * the jal delay slot.
 */

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern s32 rand(void);

void func_80181E08(void *a0) {

    extern u8 D_801ADCFC[];
    s32 flags;
    s32 cleared;
    s32 timer;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
    ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_801ADCFC);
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


#include "common.h"

void func_80181EC0(s32 a0)
{
    extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

    if (CAST_SIGN(u32, a0, 0xDC) & 8) {
        ((Unkstruct_8001C9D0 *)*(u32 *)(a0 + 0x20))->head.unk10.w.unk12.u += 0x44;
    } else {
        s32 ret = guess_TurnStepToTarget(a0, 8);
        ((Unkstruct_8001C9D0 *)*(u32 *)(a0 + 0x20))->head.unk10.w.unk12.u += ret;
        if (ret == 0) {
            goto set_state;
        }
    }
    if (guess_TickWaitTimer(a0) == 0) {
        return;
    }
set_state:
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
}


extern void func_801826C8(Unkstruct_801202A0 *a0);

void func_80181F50(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x10;
    func_801826C8(a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xA;
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern s32 func_8018280C(s32 arg);
    void func_80181F94(s32 arg0) {
        if (!guess_TickWaitTimer(arg0)) {
            func_8018280C(arg0);
        }
    }


#define SHARED_FN func_80181FCC
#include "../shared/ov/cls_3108fa41b0b5.h"
#undef SHARED_FN


void func_80181FF4(void *a0) {
        s32 v0;
        if (((Unkstruct_80181FF4 *)a0)->unk76.s <= 0) {
            ((Unkstruct_80181FF4 *)a0)->blkDC.f.unkDC.val |= 2;
        }
        v0 = -0x30;
        ((Unkstruct_80181FF4 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0;
        ((Unkstruct_80181FF4 *)a0)->unk50.w.unk52.s = v0;
    }


void func_80182024(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk1C.s % 5 == 0) {
        func_801826C8(a0);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = 0xA;
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 != 0) {
        func_8018280C(a0);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 -= 1;
    }
}


extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_801851DC(s32 a0, u16 *a1, s16 a2);
extern u8 D_801AABD0;
extern u8 D_801AABE0;

void func_801820B0(s32 a0) {
    u16 v2;
    u16 arr[3];

    if (*(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x24) == (s32)&D_801AABE0) {
        func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.val, (void *)&D_801AABD0);
    }
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
    ((Unkstruct_801202A0 *)a0)->blkDC.w[0] &= ~0x10;
    v2 = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u;
    if (v2 == 0x23) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        guess_RequestSound(0xAA1, 0);
    } else if (v2 == 0x24) {
        arr[0] = 0;
        arr[1] = 0x10;
        arr[2] = 0;
        func_801851DC(a0, arr, 0);
    }
}


#include "common.h"

extern void func_801826C8(Unkstruct_801202A0 *a0);
extern s32 func_8018280C(s32 arg);

void func_80182168(s32 a0) {
    s32 v1;
    s32 v0;

    ((Unkstruct_801202A0 *)a0)->unk1C.s -= 1;
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u += 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u += 0x40;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0x40;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        if (CAST_SIGN(s16, v1, 0x18) >= 0x1800) {
            CAST_WIDTH(u16, v1, 0x1C) = 0x1800;
            ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x1800;
            ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x1800;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0xE) {
        func_801826C8(a0);
        v0 = 0xA;
    } else {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 == 0) {
            return;
        }
        func_8018280C(a0);
        v0 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 - 1;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE4 = v0;
}


void func_80182258(void *a0)
{
    s32 a1;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk98.u = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    if (((Unkstruct_801202A0 *)a0)->unkAA == 0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_8017D92C.unk100.u = *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x18);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x80;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_8017D92C.unk104.u = *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x18);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x80;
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

void func_801822B0(s32 param_1) {

    extern s16 D_80126CE0;
    s32 v;
    s32 p;
    s32 q;
    s32 m;
    s16 t;

    v = rsin(0x400 - (D_80126CE0 * 8));
    if (((Unkstruct_801202A0 *)param_1)->unkAA == 0) {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100.s;
    } else {
        m = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk104.s;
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



#define SHARED_FN func_80182354
#include "../shared/ov/cls_412da1ed25ab.h"
#undef SHARED_FN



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

void func_80182364(s32 param_1) {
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
        t = x + (((Unkstruct_801202A0 *)param_1)->extD.kSC03_107_8017D92C.unk100.s - x) / 4;
        *(s16 *)(a + 0x1C) = t;
        *(s16 *)(a + 0x18) = t;
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
void func_8018244C(s32 a0) {
    extern u8 D_801AC580;
    extern u8 D_801AE1E4;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x37;
    func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, &D_801AC580);
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, &D_801AE1E4);
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk62;
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void func_80130D48(Unkstruct_801202A0 *a0);
extern void func_80182CE8(Unkstruct_801202A0 *a0);

void func_801824A8(s32 a0) {
    s32 v0;
    u16 v2;

    
    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
        s32 mask;
        s32 ptr;
        s32 val;

        mask = 0x80000000;
        ptr = ((Unkstruct_801202A0 *)a0)->unk20.p;  
        val = CAST_WIDTH(s32, ptr, 0x4);  
        val ^= mask;               
        CAST_WIDTH(s32, ptr, 0x4) = val;  
    }

    
    v0 = guess_TickWaitTimer(a0);
    if (v0 != 0) {
        
        v2 = guess_g_FrameCounter & 0x1F;
        if (v2 == 0) {
            func_80130D48(a0);
        }
        ((void (*)(s32))func_80182CE8)(a0);
    }
}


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


void func_80182530(s32 param_1) {

    extern u8 D_801AE2C4;
    extern u8 D_801AC580;
    extern u8 D_801AE1E4;
    s32 iVar1;
    s32 uVar2;

    ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0;
    if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val & 2) {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x2D;
        ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801AE2C4);
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk10.s = 0;
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s =
            (((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62 + 0x800) & 0xFFF;
        ((Unkstruct_801202A0 *)param_1)->unk50.w.unk52.s = 0;
    } else {
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x37;
        func_8001C924(((Unkstruct_801202A0 *)param_1)->unk20.val, &D_801AC580);
        ((void (*)(s32, void *))guess_StartActorSequence)(param_1, &D_801AE1E4);
        ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk10.w.unk12.s = ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk62;
    }
    iVar1 = guess_DistSqToPlayer(param_1);
    uVar2 = 0x520;
    if (iVar1 <= 0x8FFF) {
        uVar2 = 0x51F;
    }
    guess_RequestSound(uVar2, 0);
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void func_80130D48(Unkstruct_801202A0 *a0);
extern void func_80182CE8(Unkstruct_801202A0 *a0);

void func_80182600(s32 a0)
{
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x2) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x15) {
            s32 p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            *(s16 *)(p + 0x10) = *(u16 *)(p + 0x10) - 0x1E;
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) ^= 0x80000000;
    }

    if (guess_TickWaitTimer(a0) != 0) {
        if ((guess_g_FrameCounter & 0x1F) == 0) {
            func_80130D48(a0);
        }
        ((void (*)(s32))func_80182CE8)(a0);
    }
}


#include "common.h"

extern s32 rand(void);
extern void func_8012B0B4(u32 *param_1, s32 param_2, s32 param_3);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

#define SHARED_FN func_801826C8
#include "../shared/ov/cls_e25412c649dc.h"
#undef SHARED_FN


extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);

/* TU declares `extern void func_801827A0(s32);` at :6372 (caller discards the
 * result), but the bytes return s32 (both early exits fill $v0 with 0, success
 * falls through addiu $v0,$zero,1).  §138: asm-label alias on the DEFINITION,
 * so the existing caller-side decl stays untouched. */

s32 func_801827A0(s32 a0)
{
    extern u8 D_801A8FA8[];

    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 1) != 0) {
        return 0;
    }
    if (func_8012D5E4(a0, (s32)D_801A8FA8, (s32)(D_801A8FA8 + 8), 0x13) != 1) {
        return 0;
    }
    ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 1;
    return 1;
}


#include "common.h"

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

/* §200 ALIAS ESCAPE (S56). The asm PROVES an s32 return -- every exit path writes $v0
 * (addu $v0,$zero,$zero at 0x80182828/0x8018283C/0x80182858; addiu $v0,$zero,1 at
 * 0x801828E8) -- but this TU already declares the symbol `void` at three sites, two of
 * them file-scope, with live callers. Only the LINK name has to agree: define the body
 * under a private C name carrying the real assembler name, and the existing void decls
 * stay valid for the callers. Same idiom as `extern void aF80137030(...) __asm__(...)`
 * already in ov_SC03_099/ov_SC06_008, applied to a DEFINITION rather than a decl. */
s32 aF8018280C(s32 a0) __asm__("func_8018280C");

s32 aF8018280C(s32 a0) {
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s16 diff[3];
    s16 pointA[3];
    s32 flags;

    if (CAST_WIDTH(u16, a0, 0x5E) == 0x1E) {
        return 0;
    }
    if ((((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val & 0x10) != 0) {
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
        guess_SetPlayerHit(1, 0x2001, 0, 0, (s32)pointA, (s32)diff);

        flags = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        flags |= 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val = flags;
        return 1;
    }
    return 0;
}



extern s32 rand(void);
#define SHARED_FN func_80182908
#include "../shared/ov/cls_04438baedb1f.h"
#undef SHARED_FN


extern s32 func_8014CB1C(void);

void func_80182944(s32 a0) {
    if (func_8014CB1C() != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
    } else {
        if ((rand() & 1) != 0) {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val |= 0x20;
        } else {
            ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val &= ~0x20;
        }
    }
}


/* func_801829B0 (ov_SC05_001 / jr_8017BEBC) — 127 ins.
 *
 * Line-for-line relative of the banked func_8017EB70
 * (src/ov_SC03_107/ov_SC03_107_jr_801789AC.c:6646, skeleton similarity 1.0).
 * Only per-overlay symbol swap: the 0x1A-state handler is func_80182CE8 here
 * (func_8017EEA8 there).  Three levers carried over verbatim from that match:
 *   1. `lose:` label lives INSIDE the 0x1A arm (§162g: cross_jump only merges
 *      forward, so the backward edge at 0x80182B3C can only be a source goto).
 *   2. `bp` is NAMED so scan_loop gets a second movable -> the $s6 preheader
 *      hoist `addiu $s6,$sp,0x20` (§162e2).  &in/&out stay unnamed.
 *   3. `i++, p += 0x10C` in the for-increment (not a body-tail statement), so
 *      the +0xE giv's increment lands AFTER the biv: [$s4++, $s2++].
 */
#include "common.h"

struct Vec;


s32 func_801829B0(s32 arg0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains
       every LATER function in this TU, which blocks a byte-true decl of a different
       type.  Declaration-only move (cookbook §103). */
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);          /* TU spelling, :5685 */
    extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1); /* TU spelling, :5692 */
    extern void func_8012ADE4(Unkstruct_801202A0 *a0);         /* TU spelling, :5688 */
    extern void func_80182CE8(Unkstruct_801202A0 *a0);         /* TU spelling, :5107 */
    extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);  /* sibling-TU house form */
    extern s32 func_8012B6D4(s16 *a0, s16 *a1);
    extern void func_8012B0B4(u32 *a0, s32 a1, s32 a2);
    extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);

    SVEC_29B0 in;
    SVEC_29B0 out;
    SVEC_29B0 buf;
    s32 v;
    s32 d;
    s32 i;
    u8 *p;
    u16 px, pz;
    u32 *bp;

    v = func_8012CBA4(arg0);
    if ((v & 0xFF) == 2) {
        func_80131E00(arg0, 0x12);
        return 0;
    }
    if ((v & 0xFF) == 0x1A) {
        func_80182CE8(arg0);
        return 0;
    lose:
        func_8012ADE4((u8 *)arg0);
        return 1;
    }
    if ((v & 0x2000) == 0) {
        func_8012ADE4((u8 *)arg0);
    }
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val &= ~0x40;
    if (((Unkstruct_801202A0 *)arg0)->unk14.val > 0xFFFFF) {
        ((Unkstruct_801202A0 *)arg0)->unk14.val = 0x100000;
    }
    p = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++, p += 0x10C) {
        if (*(u16 *)p != 0 && *(s32 *)(p + 0x58) != 0 && arg0 != (s32)p) {
            if (((s32 (*)(s32, s32))func_8012BC60)(arg0 + 4, (s32)(p + 4)) < 0x2400) {
                bp = (u32 *)&buf;
                func_8012B0B4(bp,
                              func_8012B6D4((s16 *)(arg0 + 4), (s16 *)(p + 4)), 0x61);
                d = *(s32 *)&buf;
                px = *(u16 *)(p + 6);
                out.vx = px;
                out.vy = *(u16 *)(p + 0xA);
                pz = *(u16 *)(p + 0xE);
                out.vz = pz;
                out.vx = px + d;
                out.vz = pz + (d >> 16);
                in.vx = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3A.u;
                in.vy = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk3E.u;
                in.vz = ((Unkstruct_801202A0 *)arg0)->unk38.h.unk42.u;
                if ((func_8012CEB0(&in, &out, 0) & 0x2000) == 0) {
                    goto lose;
                }
                ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = out.vx;
                ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = out.vy;
                ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = out.vz;
                break;
            }
        }
    }
    return 1;
}


#include "common.h"

extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);

s32 func_80182BAC(s32 a0, s32 a1) {
    s32 sp10[3];
    s32 sp20[3];
    s16 buf[8];

    sp20[1] = 0;
    sp20[0] = 0;
    sp20[2] = 0xFFF80000;

    ApplyMatrixLV(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34, (s32)sp20, (s32)sp10);

    buf[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
    buf[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
    buf[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;

    sp10[0] = sp10[0] + ((Unkstruct_801202A0 *)a0)->unk44.w.unk44;
    sp10[1] = sp10[1] + ((Unkstruct_801202A0 *)a0)->unk44.w.unk48;
    sp10[2] = sp10[2] + ((Unkstruct_801202A0 *)a0)->unk4C;

    sp10[0] = sp10[0] + CAST_WIDTH(s32, a0, 0x4);
    sp10[1] = sp10[1] + CAST_WIDTH(s32, a0, 0x8);
    sp10[2] = sp10[2] + CAST_WIDTH(s32, a0, 0xC);

    buf[4] = *(u16 *)((s32)sp10 + 0x2);
    buf[5] = *(u16 *)((s32)sp10 + 0x6);
    buf[6] = *(u16 *)((s32)sp10 + 0xA);

    func_8012CEB0(&buf[0], &buf[4], 0);

    if (CAST_SIGN(s16, a0, 0xA) > *(s16 *)&buf[5]) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8 = 0xFFF80000 - (a1 << 19);
        return 1;
    } else {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_107_8017D92C.unkE8 = 0xFFFE0000 - (a1 << 17);
        return 0;
    }
}


extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_8002AC00(s32 arg0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80182CE8
#include "../shared/ov/cls_7d23846950fc.h"
#undef SHARED_FN


extern s32 func_8012C044(void *);
extern void (*D_801AE450[])(void);
extern void func_80184634(Unkstruct_801202A0 *);
extern s32 func_8018466C(void *arg0);

void func_80182D7C(void *a0)
{
    void *s0;
    u16 v0;
    s32 result;

    s0 = a0;
    v0 = CAST_SIGN(u16, (u8 *)s0, 2);
    D_801AE450[v0]();

    func_8018466C(s0);
    v0 = CAST_SIGN(u16, (u8 *)s0, 0x70);
    if (v0 & 1)
        goto L_end;

    v0 = ((Unkstruct_801202A0 *)s0)->unk0;
    if (!v0)
        goto L_end;

    result = func_8012C044(s0);
    if (result != 1)
        goto L_end;

    func_80184634(s0);

L_end:
    return;
}



/* Sibling pattern for the guess_InitActorModel(a0, &D_xxx) gate + s0+0xC0/s0+0x2 flag
 * writes is func_8017F3F4 in this same TU (ov_SC03_112_jr_8017C294.c, ~L3892):
 * it declares the target-only data symbol as `extern M2C_UNK D_xxx;` and passes
 * `(s32)&D_xxx` as the gate's second arg. Followed here for D_801AE2E4.
 *
 * guess_InitActorModel(s32,s32)->s32   : TU decl at L3911 (verbatim, adopted).
 * guess_InitObjectKind6(int,void*)      : TU decl at L1818 (verbatim, adopted); defined
 *                                 void at src/800.c:5936 as (s32,s32) -- the TU's
 *                                 own extern spelling wins per law 2/8.
 * guess_AllocSpriteObjectHigh(void)->s32, func_80143994(s32,s32)->s32, guess_HideObjectModel(u8*)->void
 *   : not declared in this TU; typed by the majority project-wide spelling.
 */

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);


void func_80182E0C(s32 a0) {

    extern M2C_UNK D_801AE2E4;
    extern M2C_UNK D_801AE318;
    extern M2C_UNK D_801AE360;
    extern M2C_UNK D_801AE3B0;
    s32 s0;
    s32 v1;
    u16 v0;

    if (guess_InitActorModel(a0, (s32)&D_801AE2E4)) {
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x30;
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        CAST_WIDTH(void *, v1, 0x80) = &D_801AE318;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC03_108_8017F0B0.unkE8 = 0x40;
        s0 = (s32)guess_AllocSpriteObjectHigh();
        if (s0 != 0) {
            ((Unkstruct_801202A0 *)a0)->unkD0.val = s0;
            guess_InitObjectKind6((int)s0, (void *)&D_801AE360);
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x555;
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x555;
            CAST_WIDTH(s32, s0, 0x4) |= 0x50000000;
        }

        v0 = CAST_SIGN(u16, a0, 0x70);
        if (v0 & 0x2) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
            ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
            CAST_SIGN(void *, a0, 0xBC) = &D_801AE3B0;
            ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x249D;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
            guess_HideObjectModel((u8 *)a0);
            return;
        }

        if (v0 & 0x1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0x5FFF;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
            CAST_SIGN(void *, a0, 0xBC) = &D_801AE3B0;
            ((Unkstruct_801202A0 *)a0)->unkB4.s = -0x249D;
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            ((Unkstruct_801202A0 *)a0)->unkC4 |= 0x2;
        }

        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143994(a0, 0x1000);
    }
}


#define SHARED_FN func_80182F68
#include "../shared/ov/cls_b6ccd7c343f8.h"
#undef SHARED_FN


extern s32 rsin(s32 a0);

void func_80182FB4(s32 param_1)
{
    extern void func_80184580(s32 a0);
    extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
    extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_8012ADE4(Unkstruct_801202A0 *a0);
    extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
    extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
    extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
    extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);

    s32 sVar1;
    s32 iVar1;
    s32 pad[4];

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80184580(param_1);
        return;
    }

    sVar1 = rsin((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_001_80182D7C.unkE4 << 6) & 0x7c0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = (sVar1 >> 1) + 0x800;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0: {
        s32 d = 0x1000 - sVar1;
        s32 arg1;

        if (d >= 0) {
            arg1 = -0x8000 - (d << 4);
        } else {
            arg1 = -0x8000 - ((sVar1 - 0x1000) << 4);
        }
        guess_SetForwardVelocity(param_1, arg1);
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            func_80184580(param_1);
            return;
        }
        if ((iVar1 & 0x6000) == 0) {
            func_8012ADE4((u8 *)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_001_80182D7C.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800;
        } else if (--((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_001_80182D7C.unkE8 == 0) {
            s32 nVar;
            s32 sVar2;
            s32 uVar2;

            ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x20;
            nVar = rand() % 1024;
            sVar2 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
            if (rand() & 1) {
                uVar2 = sVar2 + nVar;
            } else {
                uVar2 = sVar2 - nVar;
            }
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_001_80182D7C.unkE0 = uVar2;
        }
        break;
    }

    case 1: {
        s32 ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_001_80182D7C.unkE0, 0x14);
        s32 ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        s32 d = 0x1000 - sVar1;
        s32 arg1;

        *(s16 *)(ptr + 0x12) = *(u16 *)(ptr + 0x12) + ret;
        if (d >= 0) {
            arg1 = -(d << 4) - 0x4000;
        } else {
            arg1 = -((sVar1 - 0x1000) << 4) - 0x4000;
        }
        guess_SetForwardVelocity(param_1, arg1);
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            func_80184580(param_1);
            return;
        }
        if ((iVar1 & 0x6000) == 0) {
            func_8012ADE4((u8 *)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 2;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_001_80182D7C.unkE0 = *(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12) + 0x800;
        } else if (guess_TickWaitTimer(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_001_80182D7C.unkE8 = 0x40;
        }
        break;
    }

    case 2: {
        s32 ret = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12), ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_001_80182D7C.unkE0, 0xa);
        s32 ptr;

        if (ret == 0) {
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        }
        ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s16 *)(ptr + 0x12) = *(u16 *)(ptr + 0x12) + ret;
        break;
    }

    case 3:
        iVar1 = func_8012CBA4(param_1);
        if ((iVar1 & 0xff) == 0x1a) {
            func_80184580(param_1);
            return;
        }
        if ((iVar1 & 0x2000) != 0) {
            guess_ClearVelocityAndSetGravity(param_1);
            guess_SetForwardVelocity(param_1, 0xFFFD8000);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
            break;
        }
        if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 3) == 0) {
            guess_SpawnActorType1C(param_1, 1);
        }
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s >= 0x3c) {
            func_80131E00(param_1, 0xd);
        }
        break;
    }

    if (func_8012BD3C(param_1, 0x400, 0x24000) == 1) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 3;
    }
    if (0x100000 < ((Unkstruct_801202A0 *)param_1)->unk14.val) {
        ((Unkstruct_801202A0 *)param_1)->unk14.val = 0x100000;
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC05_001_80182D7C.unkE4 += 1;
}



extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 rsin(s32 a0);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);

void func_8018330C(s32 param_1)
{
    extern void func_80184580(s32 a0);
    extern s32 func_8012BDBC(s32 a0, s32 a1);
    extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
    extern void func_8012ADE4(Unkstruct_801202A0 *a0);

    s32 dist;
    s32 angle;
    s32 iVar1;
    s32 a1;

    if (CAST_SIGN(s16, param_1, 0xa) >= 0x10) {
        func_80184580(param_1);
        goto end;
    }

    dist = guess_DistSqToPlayer(param_1);
    if (func_8012BDBC(param_1, 0x400) == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        goto end;
    }
    if (dist > 0x24000) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        goto end;
    }
    if (dist < 0x4001) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
        goto end;
    }

    angle = rsin((((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 << 7) & 0x780);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = (angle >> 1) + 0x800;
    iVar1 = guess_TurnStepToTarget(param_1, 0xa);
    {
        s32 ptr = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        s32 v = *(u16 *)(ptr + 0x12) + iVar1;
        *(u16 *)(ptr + 0x12) = v;
        if (0x1000 - angle >= 0) {
            a1 = 0xFFFF0000 - ((0x1000 - angle) << 7);
        } else {
            a1 = 0xFFFF0000 - ((angle - 0x1000) << 7);
        }
    }
    guess_SetForwardVelocity(param_1, a1);
    iVar1 = func_8012CBA4(param_1);
    if ((iVar1 & 0x6000) == 0) {
        func_8012ADE4((u8 *)param_1);
    }
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC03_108_8017F0B0.unkE4 += 1;

end:
    return;
}


#include "common.h"

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);

#define SHARED_FN func_80183454
#include "../shared/ov/cls_1a8ff18bfb76.h"
#undef SHARED_FN

