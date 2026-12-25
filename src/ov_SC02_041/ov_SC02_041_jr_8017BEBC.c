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
extern u8 D_80187304;
extern u8 D_80187274;
extern u8 D_80187250;
extern u8 D_8018722C;
extern u8 D_801872E0;
extern u8 D_801872BC;
extern u8 D_80187298;
extern u8 D_80187208;
extern void func_80145934(void);
extern u8 D_80187394;
extern u8 D_80187370;
extern u8 D_8018734C;
extern u8 D_80187328;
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
extern unsigned char D_8018678C[];
extern unsigned char D_801867BC[];
extern unsigned char D_8018680C[];
extern unsigned char D_8018683C[];
extern unsigned char D_8018686C[];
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
extern void (*D_801868BC[])(void *);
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
extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_80149E94(Unkstruct_80126B58 *arg0);
extern void func_80149FA8(void);
extern s32 D_80186984[];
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
extern u8 D_80186A0C[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80186A14;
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
extern int D_801B7E58;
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
extern s32 D_801B7E5C;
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
extern s32 D_80186A44;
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
extern void (*D_80186AEC[])(void);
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
extern void (*D_80186B10[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80186B00;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80186B24[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80186B30[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80186B40[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80186B58[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80186B48;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80186B6C[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80186B88[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80186B78;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80186B9C[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80186BB0[])(void);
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
extern s32 D_80186BC4;
extern void (*D_80186BEC[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80186BCC;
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
extern int (*D_80186C38[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_80186C3C[])(void);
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
extern unsigned short D_801870A0[];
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
extern void func_80157544(Unkstruct_80126B58 *a0);
extern void (*D_801870B0[])(void);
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
extern int D_801B7E90;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_801870D8[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_801870B8;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_801870C8;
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
extern void (*D_80187118[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80187120[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_801870EC;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8018712C[])(void);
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
extern u8 D_801870FC;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801B7E98;
extern s32 D_801B7EA4;
extern s32 D_801B7EA8;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80187168[])(s32 *);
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
extern s32 D_8018713C[];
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
extern s32 D_801B7EA0;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_801873B8[])(void);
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
extern char D_801871D8[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_8018745C[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_801875B0[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_801873CC;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_801875B8[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_801873DC;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_801873FC;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_801875C0[])(void);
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
extern void (*D_801875E8[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_801875F4[])(void);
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
extern void (*D_80187468[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80187698;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018677C[];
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
extern unsigned char D_801876AC[];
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
extern s8 D_801876E8[];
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
extern u16 D_80187730;
extern u16 D_80187732;
extern u16 D_80187734;
extern s32 D_80187738;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80187740;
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
extern int D_8018744C;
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
extern unsigned int D_801877C4[];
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
extern void (*D_80187874[])(void);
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
extern u16 D_801878A4[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80187908;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801B7EB0[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018792C[])(void);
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
extern int D_801B7F08[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80187974[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80187964;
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
extern char D_801B7768[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018797C[])(void);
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
extern void (*D_801879D0[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80187998;
extern s16 D_801879CC;
extern s16 D_801879CA;
extern s16 D_801879C8;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_801879DC[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801B7F68;
extern u8 D_801B7F69;
extern u8 D_801B7F6A;
extern u8 D_801B7F6B;
extern u8 D_801B7F6C;
extern u8 D_801B7F6D;
extern u8 D_801B7F6E;
extern u8 D_801B7F6F;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_801879EC[])(void);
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
extern s32 D_801B7FA8;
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
extern void (*D_80187A30[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80187AAC[];
extern s32 D_80187ACC[];
extern u8 D_80187B48[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80187B68[];
extern u8 D_80187B88[];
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
extern void (*D_80187C24[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80187CA0[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801B7778;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80187CAC[])(void);
extern void func_80166018(Unkstruct_80126B58 *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80187CB4[])(void);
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
extern void (*D_80187D7C[])(void);
extern void func_80166618(void *a0);
extern void (*D_80187D8C[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80187D9C[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80187DA8[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80187D08[];
extern u8   D_80187D1C[];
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
extern void (*D_80187DC0[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80187DC8[])(void);
extern void func_801689D8(Unkstruct_80126B58 *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80187DD0[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80187DD8[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80187DE0[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80187DE8[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80187DF0[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80187EA4[])(void);
extern void func_80169B80(Unkstruct_80126B58 *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80187EAC[])(void);
extern void func_80169F00(Unkstruct_80126B58 *a0);
extern char D_80187E5C[];
extern char D_80187E1C[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80187EE4[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80187EF0[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80187F38[])(void);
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
extern void (*D_80187FB4[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801B82C8;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80187FA8[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80187FEC[];
extern unsigned short D_80187FF4[];
extern unsigned short D_80187FFC[];
extern unsigned char D_801B82D0[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801B82C8;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80188004[])(void);
extern void func_8016BBA4(Unkstruct_80126B58 *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801B8404;
extern M2C_UNK D_801B8408;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801B8390;
extern void (*D_80188034[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801B840C[];
extern u8 D_801B8414[];
extern u8 D_801B83C4[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018803C[])(void);
extern void func_8016CB84(Unkstruct_80126B58 *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80188058[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_80188060[])(void);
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
extern void (*D_801880C8[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018806C;
extern u8 D_80188078;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_801880FC[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80188104[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80188158[])(void);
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
extern u16 D_8018818C[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018817C[];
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
extern s32 D_801881A8;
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
extern void (*D_80188220[])(void);
extern void func_8016F6E0(Unkstruct_80126B58 *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80188228[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80188230[])(void);
extern void func_8016F834(Unkstruct_80126B58 *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80188238[])(void);
extern void func_8016F8E4(Unkstruct_80126B58 *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80188240[])(void);
extern void func_8016F9C4(Unkstruct_80126B58 *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80188248[])(void);
extern void func_8016FA84(Unkstruct_80126B58 *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80188254[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80188260[])(void);
extern void func_8016FC90(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018826C[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018827C[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018828C[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80188294[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018829C[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_801882A4[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_801882AC[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_801882B4[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_801882BC[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_801882C4[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_801882CC[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_801882D4[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_801882DC[])(void);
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
extern void (*D_801882E4[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_801882EC[])(void);
extern void func_80170BD8(Unkstruct_80126B58 *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_801882F4[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_801882FC[])(void);
extern void func_80170D68(Unkstruct_80126B58 *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80188304[])(void);
extern void func_80170E34(Unkstruct_80126B58 *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018830C[])(void);
extern void func_80170EFC(Unkstruct_80126B58 *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80188314[])(void);
extern void func_80170FB0(Unkstruct_80126B58 *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018831C[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80188324[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018832C[])(void);
extern void func_801711C0(Unkstruct_80126B58 *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80188334[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018833C[])(void);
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
extern s32 func_801727D0(Unkstruct_80126B58 *a0);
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
extern void (*D_80188380[])(void);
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
extern M2C_UNK D_80188344;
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
extern void (*D_801883B0[])(void);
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
extern void (*D_801883EC[])(void);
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
extern s32 D_80126950;
extern void guess_SetMainCameraDefaults(void);
extern s32 func_801749C8(Unkstruct_80126948 *param_1);
extern s32 func_801749A8(s32 a0);
extern void func_80174BBC(Unkstruct_80126948 *a0);
extern void func_8012A0E0(void);
extern void func_80174BF4(void *a0);
extern void (*D_80188444[])();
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
extern void (*D_80188454[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018845C[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_801885C4[])();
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
extern void (*D_801885D0[])();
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
extern M2C_UNK D_801B79C0;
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
extern s16 D_801B9660;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801B8B48;
extern short D_801B96D4;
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
extern s32 D_801B8F74;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801B8F9C;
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
extern s16 D_801B8F58;
extern s32 func_8017A3B0(void);
extern short D_801B8F94;
extern short D_801B8F90;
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
extern s16 D_801B8F5C;
extern u16 D_801B8FDC;
extern u16 D_801B8FDE;
extern u16 D_801B8FE0;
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
extern s16 D_801B8FD4;
extern s16 D_801B8FD6;
extern s16 D_801B8FD8;
extern s16 D_801B8FCC;
extern s16 D_801B8FCE;
extern s16 D_801B8FD0;
extern void func_8017B7A8(void *arg0);
extern s16 D_801B8FEC;
extern s16 D_801B8FEE;
extern s16 D_801B8FF0;
extern s16 D_801B8FF4;
extern s16 D_801B8FF6;
extern s16 D_801B8FF8;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801B8FE4;
extern short D_801B8FE6;
extern short D_801B8FE8;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801B8F7C;
extern SV4 D_801B8F84;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801B8FA4[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801B8FA0)(void);
extern void func_8017BD50(int param_1);
extern void (*D_801887AC[])(void);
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


#include "common.h"

extern void guess_StartPadVibration(void *a0);
extern u8 D_801887F8;
extern void (*D_80188850[])(void *);

void func_8017CD9C(void *a0) {
    guess_StartPadVibration(&D_801887F8);
    D_80188850[*(u16 *)((s32)a0 + 0x2)](a0);
}


extern s32 func_8014E934(Unkstruct_80126B58 *a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern void func_8017CE3C(s32 a0);
extern void guess_NextStep(void *a0);
#include "../shared/ov/func_8017CDF4__5508e978.h"


extern s32 D_801887B8;
extern s32 D_80188800;
extern void *D_801887BC[];
extern void guess_NextStep(void *a0);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);

void func_8017CE3C(s32 a0) {
    s32 s0 = a0;
    s32 v0;
    s32 v1;
    s32 a3;

    v1 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    v0 = (CAST_SIGN(u16, s0, 0xF4) + 0x800) & 0xFFF;
    *(s16 *)(v1 + 0x12) = v0;
    ((Unkstruct_80126B58 *)s0)->unk244.u = v0;
    guess_SetAnimScript((s32 *)s0, (s32)&D_80188800);
    ((Unkstruct_80126B58 *)s0)->unk234.val = 0;
    guess_SetTexAnim(s0, 0x1C);

    v0 = ((Unkstruct_80126B58 *)s0)->unkF2.s << 4;
    a3 = *(s32 *)((s32)&D_801887B8 + v0);
    func_80146DE8((s32 *)s0, 0, 0, a3);

    v0 = ((Unkstruct_80126B58 *)s0)->unkF2.s << 4;
    guess_SetVertSpeed((s32 *)s0, (s32)*(void **)((s32)&D_801887BC + v0));

    func_80149020((s32 *)s0);
    guess_SetWaitTimer_2((s32 *)s0, 0x96);
    guess_NextStep((void *)s0);
}


   /* == the TU's own `SV3` (engine_types.h:612); renamed only because
typedef struct { s16 vx, vy, vz, pad; } SV_8017D7C0_8017F19C_8017CEF4;   /*  8 bytes, align 2 */

/* Callee externs — spellings copied from src/ov_SC04_002/ov_SC04_002_jr_8017BEBC.c
 * (law 2). func_8017D098 is DEFINED later in that same TU as `void func_8017D098(void)`
 * (a trivial wrapper around func_80151664()); our call site sets $a0 before the jal but
 * the real body ignores it, so we declare it unprototyped (K&R style) to accept the
 * dead argument without a conflicting-prototype error against the later definition. */
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8017D098(s32 a0);
extern void func_80159B3C(void *a0);
extern void func_8015BF48(s32 *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80165718(Unkstruct_80126B58 *a0);

/* 16-byte-stride table at D_801887C0, indexed by the actor's 0xF2 animation/state id
 * (signed s16); only the table row's first word (offset 0) is read. */

void func_8017CEF4(s32 a0) {

    extern Tbl16_8018BDE4_8017CEF4 D_801887C0[];
    s32 s0;
    s16 s1;
    s32 ret;

    s0 = ((Unkstruct_80126B58 *)a0)->unk20.val;
    func_80149020((s32 *)a0);

    s1 = *(s16 *)(s0 + 0x12);
    *(s16 *)(s0 + 0x12) = ((Unkstruct_80126B58 *)a0)->unk244.u;
    guess_SetVelocityFromMoveVector(a0);

    guess_ApplyVelocity((s32 *)a0);
    guess_AddVertSpeed(a0, D_801887C0[((Unkstruct_80126B58 *)a0)->unkF2.s].next);
    guess_ApplyVertSpeed(a0);

    *(s16 *)(s0 + 0x12) = s1;

    if (((Unkstruct_80126B58 *)a0)->unk234.val == 0) {
        if (((Unkstruct_80126B58 *)a0)->unk34 >= 0) {
            if ((((Unkstruct_80126B58 *)a0)->unkB8.u & 0x8000) != 0) {
                ((Unkstruct_80126B58 *)a0)->unkB8.u = ((Unkstruct_80126B58 *)a0)->unkBA;
                ((Unkstruct_80126B58 *)a0)->unk234.val = ((Unkstruct_80126B58 *)a0)->unk234.val + 1;
            }
        }
    }

    ret = func_801535F4((void *)a0);

    if (ret == 1) {
        goto L_case1;
    }
    if (ret < 2) {
        goto L_default;
    }
    if (ret == 2) {
        goto L_case2;
    }
    goto L_default;

L_case1:
    func_8017D098(a0);
    func_80159B3C((void *)a0);
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 1, 0);
    func_80165718(a0);
    return;

L_case2:
    func_8017D098(a0);
    func_8015BF48((s32 *)a0);
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 1, 0);
    func_80165718(a0);
    return;

L_default:
    if (guess_TickWaitTimer_2(a0) == 0) {
        return;
    }
    func_8017D098(a0);
    func_80159B3C((void *)a0);
    guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 1, 0);
    func_80165718(a0);
}


extern void func_80151664(s32 a0v);
#include "../shared/ov/func_8017D098__d560c2de.h"



extern void guess_StartPadVibration(void *a0);

void func_8017D0B8(void *a0) {

    extern u8 D_8018885C;
    extern void (*D_80188880[])(void *);
    guess_StartPadVibration(&D_8018885C);
    D_80188880[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}


extern s32 func_8014E934(Unkstruct_80126B58 *a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern void func_8017D158(s32 a0);
extern void guess_NextStep(void *a0);
void func_8017D110(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_8017D158(a0);
    guess_NextStep((void *)a0);
}


extern int func_801511E0(Unkstruct_80126B58 *arg);
extern s32 D_80188864;
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 func_80172630(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);

void func_8017D158(s32 a0)
{
    s32 s0 = a0;
    s32 a2, a3;

    func_80149020((s32 *)s0);
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(s0);
    guess_SetAnimScript((s32 *)s0, (s32)&D_80188864);
    ((Unkstruct_80126B58 *)s0)->unkDE.s = 0x5A;
    guess_PlaySoundUnlessSkipped(0x7EB);

    a2 = 0;
    a3 = 0;
    ((void (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x3F, (void *)s0, a2, a3, 0, 0, 0);
    func_80172630((u8 *)s0);
    guess_NextStep((void *)s0);
}


extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_8017D244(s32 a0);
extern void func_80159B3C(void *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
extern s32 func_80172630(Unkstruct_80126B58 *a0);

void func_8017D1E0(s32 param_1)
{
    u8 cnt;

    func_80149020((s32 *)param_1);
    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_8017D244(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}


extern void guess_StartPadVibration(void*);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80151664(s32 a0v);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade

#define SHARED_FN func_8017D244
#include "../shared/ov/cls_1bdf698eb0a9.h"
#undef SHARED_FN



extern void (*D_801888B8[])(void);

#define SHARED_FN func_8017D294
#include "../shared/ov/cls_63fae763a6b9.h"
#undef SHARED_FN


   /*  8 bytes, align 2 */


extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_8017D728(Unkstruct_80126B58 *a0);
extern void func_8017D744(s32 *a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern s32 D_8018888C;

void func_8017D2D0(s32 a0) {
    s32 a1;
    s32 pad[12];

    a1 = func_800D21C4(a0, (s32)&D_8018888C, 0x2B);
    ((Unkstruct_80126B58 *)a0)->unk20.val = a1;

    if (a1 != 0) {
        *(s16 *)(a1 + 0x28) = 0x224;
        *(s16 *)(a1 + 0x2A) = 0x1A8;
        *(s16 *)(a1 + 0x1A) = 0x3000;
        *(s16 *)(a1 + 0x18) = 0x3000;
        *(s16 *)(a1 + 0x14) = -0x400;

        *(s32 *)(a1 + 0x04) |= 0x48000000;
        *(u16 *)(a1 + 0x2C) = 0xC080;

        func_8017D728((s32 *)a0);
        func_8017D744((s32 *)a0);

        ((Unkstruct_80126B58 *)a0)->unk2C.val = 0;
        ((Unkstruct_80126B58 *)a0)->unk30 = 0;

        guess_SetWaitTimer_2((s32 *)a0, 0x5A);

        ((Unkstruct_80126B58 *)a0)->unk2.u += 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}


#include "common.h"

extern void func_8017D744(s32 *a0);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8017DD50(s32 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 func_8017DD60(void *a0);
extern void func_8014ABF0(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

extern void *D_801888C8[];
extern s32 D_801888B0[2];

void func_8017D38C(s32 param_1) {
    s32 iVar1;
    s32 iVar3;
    void *puVar2;

    iVar3 = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    func_8017D744((s32 *)param_1);
    if (((Unkstruct_80126B58 *)param_1)->unk30 == 0) {
        puVar2 = D_801888C8[((Unkstruct_80126B58 *)param_1)->unk2C.val];
        if (D_801888C8[((Unkstruct_80126B58 *)param_1)->unk2C.val] == 0) {
            ((Unkstruct_80126B58 *)param_1)->unk30 = 0x20;
            ((Unkstruct_80126B58 *)param_1)->unk2C.val = 0;
            puVar2 = D_801888C8[0];
        }
        guess_AllocRenderWorkRecord((s32)puVar2);
        ((Unkstruct_80126B58 *)param_1)->unk2C.val = ((Unkstruct_80126B58 *)param_1)->unk2C.val + 1;
    } else {
        s32 iVar0 = ((Unkstruct_80126B58 *)param_1)->unk30 - 1;
        ((Unkstruct_80126B58 *)param_1)->unk30 = iVar0;
        if ((iVar0 == 0) && (((Unkstruct_80126B58 *)param_1)->unk1C != 0)) {
            guess_PlaySoundUnlessSkipped(0x7EC);
        }
    }
    if (((Unkstruct_80126B58 *)param_1)->unk1C == 1) {
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 0, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 1, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 2, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 3, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 4, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 5, 0);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 0, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 1, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 2, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 3, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 4, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 5, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 0, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 1, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 2, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 3, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 4, 1);
        guess_SpawnSmallObject(0x40, (void *)param_1, 0, 0, 0, 5, 1);
        func_8017DD50(D_801888B0);
        guess_PlaySoundUnlessSkipped(0x7F4);
        CAST_WIDTH(u32, iVar3, 4) = CAST_WIDTH(u32, iVar3, 4) | 0x80000000;
    }
    iVar1 = guess_TickWaitTimer_2(param_1);
    if ((iVar1 != 0) && (iVar1 = func_8017DD60((void *)D_801888B0), iVar1 != 0)) {
        ((void (*)(s32))func_8014ABF0)(0x40);
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


#define SHARED_FN func_8017D728
#include "../shared/ov/cls_8db295f44749.h"
#undef SHARED_FN


extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

#define SHARED_FN func_8017D744
#include "../shared/ov/cls_269c4441a0c2.h"
#undef SHARED_FN



extern void (*D_801888F0[])(void);

void func_8017D784(void *a0) {
    D_801888F0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* Host TU (src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c) already has these three via
 * ../shared/engine_core.h -> engine_types.h as SVECTOR (:997), MATRIX (:1168) and
 * Vec32 (:1098) -- byte-identical layouts. Renamed here only because match_one
 * compiles standalone with -Iinclude (engine_core.h is not on that path); on bank,
 * drop these three typedefs and use the TU's own names. */
   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

/* ov_SC02_041 func_8017D7C0 -- 181 ins, zero-crack family exemplar (reach x4:
 * ov_SC04_002:8017f19c, ov_SC04_004:8017f65c, ov_SC04_011:8017f340).
 *
 * Spawn-a-particle-burst routine:
 *   obj = actor->0x34; p = alloc(); actor->0x20 = p;
 *   if (p) { init p, force its "hidden" bit, copy the actor position into it,
 *            scale it from a table, jitter a rotation SVECTOR + a velocity
 *            Vec32 with rand(), RotMatrix + ApplyMatrix into the actor's
 *            velocity, then 9 more rand() shorts at actor+0x38 }
 *   else   { guess_FreeSmallObject(actor) }
 *
 * Frame (0x60): sp+0x10 s16 buf[4]   (guess_CopyVec3HighHalves/func_80015954 position temp)
 *               sp+0x18 SVECTOR rot  (8 bytes, align 2)
 *               sp+0x20 MATRIX  m    (0x20 bytes)
 *               sp+0x40 Vec32   vel  (16 bytes, align 4)
 *               sp+0x50..0x5F saved s0/s1/s2/ra
 * -> declaration order IS frame order (gcc-2.7.2 MIPS frame grows upward).
 */

extern void func_8001CF00(Unkstruct_800B5BD8 *a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void *guess_AllocSpriteObject(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern int rand(void);

extern SV_8017D7C0 D_801888FC[]; /* stride 8, align 2 -> lwl/lwr + swl/swr copy */
extern V32_8017D7C0 D_8018892C;   /* 16 bytes, align 4 -> plain lw/sw copy      */
extern u16     D_8018893C[]; /* stride 2 scale table                       */

void func_8017D7C0(s32 param_1) {
    s16 buf[4];
    SV_8017D7C0 rot;
    MTX_8017D7C0 m;
    V32_8017D7C0 vel;
    s32 obj;
    s32 p;
    s16 *q;
    s32 i;
    u16 sc;

    obj = ((Unkstruct_80126B58 *)param_1)->unk34;
    p = ((s32 (*)(void))guess_AllocSpriteObject)();
    ((Unkstruct_80126B58 *)param_1)->unk20.val = p;

    if (p != 0) {
        func_8001CF00(p);
        *(s32 *)(p + 0x4) |= 0x80000000;
        guess_CopyVec3HighHalves(obj + 4, (s32 *)buf);
        func_80015954((s32)buf, param_1 + 4);

        sc = D_8018893C[((Unkstruct_80126B58 *)param_1)->unk30];
        *(u16 *)(p + 0x18) = *(u16 *)(p + 0x1a) = *(u16 *)(p + 0x1c) = sc;

        vel = D_8018892C;
        rot = D_801888FC[((Unkstruct_80126B58 *)param_1)->unk2C.val];

        if (((Unkstruct_80126B58 *)param_1)->unk30 != 0) {
            /* LEVER: the compound `+=` is load-bearing. Spelled out as
             * `rot.vx = rot.vx - 0x200 + ((rand() & 0x3f) << 4);` gcc-2.7.2 folds
             * the -0x200 onto the JITTER term (addiu $v0 after the sll) instead of
             * onto the loaded field (addiu $v1 after the lhu) -- 9 mismatched ins.
             * `a += jitter - 0x200` keeps `a` the accumulator and emits the target's
             * lhu / sll / addiu $v1,-0x200 / addu $v1,$v0. See notes at the bottom. */
            rot.vx += ((rand() & 0x3f) << 4) - 0x200;
            rot.vy += ((rand() & 0x3f) << 4) - 0x200;
            rot.vz += ((rand() & 0x3f) << 4) - 0x200;
            vel.a = ((rand() & 0x1f) - 0x10) << 16;
            vel.b = ((rand() & 0x1f) - 0x10) << 16;
            vel.c = ((rand() & 0x1f) - 0x10) << 16;
        }

        RotMatrixZYX((s32)&rot, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&vel, (s32)&vel);

        ((Unkstruct_80126B58 *)param_1)->unk10.val = vel.a;
        ((Unkstruct_80126B58 *)param_1)->unk14 = vel.b;
        ((Unkstruct_80126B58 *)param_1)->unk18.val = vel.c;

        q = (s16 *)(param_1 + 0x38);
        i = 0;
        *(s32 *)(param_1 + 0x4c) = ((rand() & 0x1f) - 0x10) * 11;
        ((Unkstruct_80126B58 *)param_1)->unk50 = ((rand() & 0x1f) - 0x10) * 11;
        ((Unkstruct_80126B58 *)param_1)->unk54 = ((rand() & 0x1f) - 0x10) * 11;

        do {
            i++;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
            *q++ = (rand() & 0x7f) - 0x40;
        } while (i < 3);

        guess_SetWaitTimer_2((s32 *)param_1, 2);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = ((Unkstruct_80126B58 *)param_1)->unk2.u + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}

/* ---------------------------------------------------------------------------
 * INTEGRATION SURFACE (§161c) -- host TU src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c
 * Every decl above is either CHARACTER-IDENTICAL to a file-scope decl already in
 * the host TU (agrees => free, per §161c) or entirely new (no conflict):
 *
 *   AGREES with host file-scope (all < :2803, the first function definition):
 *     :119  extern void guess_CopyVec3HighHalves(s32 a0, s32 *a1);
 *     :132  extern void guess_AllocSpriteObject(void);        <- void return; the TU's own
 *           established workaround for the real s32 return is the cast-call at
 *           :4192  `iVar3 = ((int (*)(void))guess_AllocSpriteObject)();` -- reused here.
 *     :161  extern void guess_SetWaitTimer_2(void *a0, s32 a1);
 *     :163  extern void func_80015954(s32 a0, s32 a1);
 *     :242  extern void ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
 *     :1091 extern int rand(void);                 (:956 `s32 rand(void)` also at
 *           file scope; s32==int so the two already coexist)
 *     :1681 extern void guess_FreeSmallObject();           (:1699 adds the `(void)` form;
 *           both already coexist. Cast-call form copied from :3304.)
 *     :2643 extern void RotMatrixZYX(s32 a0, s32 a1);
 *
 *   NEW, not declared anywhere in the host TU (no conflict possible):
 *     func_8001CF00  -- fleet-canon `extern void func_8001CF00(s32);`
 *                       (ov_SC02_027_jr_8016AB6C.c:2418 and 4 more overlays)
 *     D_801888FC / D_8018892C / D_8018893C -- per-overlay data, contiguous:
 *       D_801888FC[] stride 8 (6 entries) -> D_8018892C (16B) -> D_8018893C[] u16.
 *       NOTE for the banker: none of the three is in config/symbols.ov_SC02_041.txt
 *       (15 lines, no 0x801888xx entries), so they arrive as splat auto-names --
 *       confirm before/after the whole-binary gate.
 *
 *   TYPES: SV_/MTX_/V32_8017D7C0 are byte-identical restatements of engine_types.h
 *   SVECTOR(:997) / MATRIX(:1168) / Vec32(:1098). Prefer the engine_types names on
 *   bank (the host TU already pulls them in); the local typedefs exist only so
 *   match_one's standalone `-Iinclude` compile resolves them.
 *
 * WHY THE UNALIGNED COPY: `rot = D_801888FC[idx]` emits lwl/lwr + swl/swr, not
 * lw/sw, because the array is `extern` so gcc uses TYPE_ALIGN = 2 (all-s16 struct)
 * and its block-move takes MIN(src,dst) align < 4 => unaligned path. The sibling
 * 16-byte `vel = D_8018892C` copy is plain lw/sw because Vec32 is all-s32 (align 4).
 * The host TU's own carried decl layer already records this idiom verbatim:
 * "8 bytes, align 2 -> lwl/lwr/swl/swr copy".
 *
 * OTHER LEVERS worth carrying to the 3 siblings (ov_SC04_002:8017f19c,
 * ov_SC04_004:8017f65c, ov_SC04_011:8017f340), all of which are PURE h_seq copies:
 *   - `*(u16*)(p+0x18) = *(u16*)(p+0x1a) = *(u16*)(p+0x1c) = sc;` -- chained
 *     assignment stores RIGHT to LEFT (0x1c, 0x1a, 0x18), matching the target.
 *   - the 9-short tail is `*q++ =` three times inside a do-while, NOT q[0]/q[1]/q[2]
 *     with a `q += 3`: the target advances the pointer by 2 between stores (the
 *     addiu lands in each following jal's delay slot), which q[i] indexing cannot
 *     produce (it would emit sh 0/2/4($s0) + a single addiu 6).
 *   - the loop counter increments at the TOP of the body (`i = 0; do { i++; ... }
 *     while (i < 3);`), not the bottom -- a for-loop rotation puts the addiu after
 *     the last store instead of in the first jal's delay slot.
 *   - `((rand() & 0x1f) - 0x10) * 11` is left as a literal *11; gcc-2.7.2 expands
 *     it to sll1/addu/sll2/subu exactly as the target has it.
 * --------------------------------------------------------------------------- */


extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void func_8017DB58(s32 a0);
extern void func_8017DCDC(s32 a0);

void func_8017DA94(s32 param_1) {
    func_8017DB58(param_1);
    func_8017DCDC(param_1);
    if (guess_TickWaitTimer_2(param_1) != 0) {
        ((Unkstruct_80126B58 *)param_1)->unk10.val >>= 2;
        ((Unkstruct_80126B58 *)param_1)->unk14 >>= 2;
        ((Unkstruct_80126B58 *)param_1)->unk18.val >>= 2;
        guess_SetWaitTimer_2((s32 *)param_1, 0x40);
        ((Unkstruct_80126B58 *)param_1)->unk2.u = ((Unkstruct_80126B58 *)param_1)->unk2.u + 1;
    }
}


extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_8017DB58(s32 a0);
extern void func_8017DCDC(s32 a0);

void func_8017DB10(param_1)
s32 param_1;
{
    func_8017DB58(param_1);
    func_8017DCDC(param_1);
    if (guess_TickWaitTimer_2(param_1) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


extern s32 D_80188898;
extern void func_8017DB80(s32 a0, s32 a1);

void func_8017DB58(s32 a0)
{
    func_8017DB80(a0, &D_80188898);
}


/* func_8017DB80 -- ov_SC02_041, subseg ov_SC02_041_jr_8017BEBC (87 ins).
 * Zero-crack sibling family exemplar (reach x5).
 *
 * STEP 0 (S160g callee-set sibling search): func_80017E68 and func_80017DC4 are
 * ALREADY declared in the destination TU (src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c
 * :1710 `extern void func_80017E68(void *a0, void *a1);` and :1762
 * `extern s32  func_80017DC4(void *a0, void *a1);`) -- reused verbatim below, so
 * those two are FREE per S161c (character-identical). func_80017DF8 and
 * func_80017168 are declared NOWHERE else in src/ (only as INCLUDE_ASM stubs in
 * src/800.c) -- brand new symbols, no conflict is possible, so their signature is
 * chosen freely to match the observed calling convention (void*, void*, no return
 * used, like their address-neighbour func_80017E68).
 *
 * STRUCTURE (byte-read off the .s): the stack frame is 0x10 arg-build + 0x20 MATRIX
 * (`mtx`, translation mtx.t[] read/written directly at sp+0x24/0x28/0x2c -- exactly
 * offset 0x14 into a `{s16 m[3][3]; s32 t[3];}` struct, the SAME MATRIX shape this
 * TU's func_8017D7C0 (:3337-3492, matched) already restates locally as
 * MTX_8017D7C0/SV_8017D7C0) + 0x8 s16 buf[4] (`guess_CopyVec3HighHalves` position temp, the
 * TU's established `s16 buf[4]; guess_CopyVec3HighHalves(a0+4,(s32*)buf);` idiom, see
 * func_8017EC1C's comment at :4138-4144) + 0x10 saved s0/s1/s2/ra.
 *
 * s1(a0)+0x38 is 9 consecutive s16 (3 groups of 3, stride 6) -- the EXACT SAME
 * offset/shape func_8017D7C0 (:3419-3430, this same TU) fills with 3x jittered
 * rand() triples via `*q++ =` in a do-while(i<3). This function consumes that
 * jitter array: 3 unrolled accumulate-into-mtx.t[]-then-draw blocks, each block
 * ending in `func_80017168(a1,&mtx)` and (except the last) re-oriented via
 * `func_80017E68(buf,&mtx)` before the next block -- a 3-point trail/line-strip
 * built from the particle's 3 jittered offset triples.
 *
 * Register note: $s0 is reused for TWO disjoint live ranges (actor's 0x20 pointer
 * field for the first two setup calls, then &mtx's position temp) -- normal
 * gcc-2.7.2 economy when the ranges don't overlap; no manual lever needed, it falls
 * out of plain sequential C.
 */

 /* 0x20 bytes, align 4 --
    byte-identical restatement of this TU's own MTX_8017D7C0 (:3334); renamed only
    because match_one compiles standalone (-Iinclude, no engine_core.h on that
    path). On bank, drop this typedef and reuse the TU's own MTX_8017D7C0 name. */

extern void func_80017DC4(void *a0, void *a1);   /* :1762, host TU AGREES verbatim */
extern void func_80017DF8(void *a0, void *a1);   /* NEW -- no conflict anywhere    */
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);      /* :119,  host TU AGREES verbatim */
extern void func_80017E68(void *a0, void *a1);   /* :1710, host TU AGREES verbatim */
extern void func_80017168(void *a0, void *a1);   /* NEW -- no conflict anywhere    */

void func_8017DB80(s32 a0, s32 a1)
{
    s32 p;
    MTX_8017DB80 mtx;
    s16 buf[4];

    p = ((Unkstruct_801202A0 *)a0)->unk20.val;
    *(s32 *)(a1 + 0x1c) = 0x50000000;

    func_80017DC4((void *)(p + 0x18), &mtx);
    func_80017DF8((void *)(p + 0x10), &mtx);
    guess_CopyVec3HighHalves(a0 + 4, (s32 *)buf);
    func_80017E68((void *)buf, &mtx);
    func_80017168((void *)a1, &mtx);

    mtx.t[0] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk38;
    mtx.t[1] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.s;
    mtx.t[2] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk3C;
    func_80017168((void *)a1, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.s;
    mtx.t[1] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk40;
    mtx.t[2] += ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.s;
    func_80017168((void *)a1, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += ((Unkstruct_801202A0 *)a0)->unk44.h.unk44;
    mtx.t[1] += ((Unkstruct_801202A0 *)a0)->unk44.h.unk46;
    mtx.t[2] += ((Unkstruct_801202A0 *)a0)->unk44.h.unk48;
    func_80017168((void *)a1, &mtx);
}




void func_8017DCDC(s32 a0) {
    s32 p;
    CAST_WIDTH(s32, a0, 0x4) += ((Unkstruct_80126B58 *)a0)->unk10.val;
    CAST_WIDTH(s32, a0, 0x8) += ((Unkstruct_80126B58 *)a0)->unk14;
    CAST_WIDTH(s32, a0, 0xC) += ((Unkstruct_80126B58 *)a0)->unk18.val;
    p = ((Unkstruct_80126B58 *)a0)->unk20.val;
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk10.u += *(s32 *)(a0 + 0x4C);
    ((Unkstruct_800B5BD8 *)p)->head.unk10.w.unk12.u += ((Unkstruct_80126B58 *)a0)->unk50;
    CAST_WIDTH(u16, p, 0x14) += ((Unkstruct_80126B58 *)a0)->unk54;
}


#define SHARED_FN func_8017DD50
#include "../shared/ov/cls_4d7603de60f8.h"
#undef SHARED_FN


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter

s32 func_8017DD60(void *a0) {
    u8 val;
    u16 global;
    s16 result;
    s32 cmp;

    val = *(u8 *)((s32)a0 + 3) - 2;
    *(u8 *)((s32)a0 + 3) = val;

    if ((val & 0xFF) == 0) {
        goto ret1;
    }


    global = guess_g_FrameCounter;

    if ((global & 1) == 0) {
        goto add40;
    }
    result = val & 0xFF;
    goto joinpt;
add40:
    result = (val & 0xFF) + 0x40;
joinpt:

    if (result >= 0x101) {
        result = 0xFF;
    }

    cmp = result + 0;

    CAST_WIDTH(u8, (s32)a0, 2) = result;
    if (cmp < (s32)*(u8 *)a0) {
        *(u8 *)a0 = result;
    }

    if (cmp < (s32)*(u8 *)((s32)a0 + 1)) {
        *(u8 *)((s32)a0 + 1) = result;
    }

    return 0;

ret1:
    return 1;
}




extern void guess_SetGameFlag(s32, s32);
extern void func_800291F0(s32, s32);
extern void guess_RequestSound(s32, s32);
/* NOTE: func_8017E5AC is DEFINED later in this TU as `int func_8017E5AC(int)`.
 * Conform to that signature (byte-neutral: return value unused, $a0 = 0). */
extern int func_8017E5AC(int);

void func_8017DDEC(void)
{

    extern s32 D_8011F9C4;
    extern s32 D_80188E98;
    extern s32 D_801890DC;
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD4, 1);
    func_800291F0(4, 0xD4);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_80188E98;
    D_801274CC = (void *)&D_801890DC;
    func_8017E5AC(0);
}


extern int func_8017E5AC(int);
extern s32 D_8011F9C4;
extern s32 D_801890F0;
extern s32 D_801893AC;
extern u8 *D_801274C8;
extern void *D_801274CC;
extern void guess_SetGameFlag(s32, s32);
extern void func_800291F0(s32, s32);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017DE5C(void)
{
    D_8011F9C4 = 1;
    guess_SetGameFlag(0xD5, 1);
    func_800291F0(4, 0xD5);
    guess_RequestSound(6, 0);
    D_801274C8 = (u8 *)&D_801890F0;
    D_801274CC = (void *)&D_801893AC;
    ((void (*)(s32))func_8017E5AC)(1);
}



extern void (*D_80188C48[])(void);

void func_8017DECC(void *a0) {
    D_80188C48[((Dst *)a0)->unk15]();
}




extern void func_8017E0FC(void);
extern void func_800167B8(s32 a0);

s32 func_8017DF08(s32 a0) {
    func_8017E0FC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017DF4C
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN




extern void func_8017E124(void);

s32 func_8017DF70(s32 a0) {
    func_8017E124();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017DFB0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017E02C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_80188C5C[])(void);

void func_8017E04C(void *a0) {
    D_80188C5C[((Dst *)a0)->unk15]();
}




extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);

#define SHARED_FN func_8017E088
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017E0FC(void) {

    extern s32 D_80188C68(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188C68, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017E124(void) {

    extern s32 D_80188C6C(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188C6C, 0x1000000);
}




extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017E27C(void *a0);

void func_8017E14C(void) {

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
    D_8012695C = 0x4b0;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0x600;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E27C, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E27C(((u8 *)guess_g_MainCamera));
}



extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017E27C(void *a0);

void func_8017E1E4(void) {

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
    D_8012695C = 0x4B0;
    guess_g_MainCameraPitchTarget = 0x2AA;
    guess_g_MainCameraYawTarget = 0xA00;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E27C, 1);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E27C(((u8 *)guess_g_MainCamera));
}



extern void (*D_80188C78[])(void);

void func_8017E27C(void *a0) {
    D_80188C78[((Unkstruct_80126948 *)a0)->unk4]();
}



void func_8017E2B8(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_80188C80[];
    extern Blk8_80126940_8017E2B8 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
    extern void func_8017E414(Unkstruct_80126948 *param_1, s16 *param_2);
    Blk8_80126940_8017E2B8 sp10;
    u8 t;
    s32 sel;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80188C80[t];
    }
    sp10 = guess_g_CameraFollowPos;

    sel = (sp10.vx < -0xC38);
    if (sel)
        sel = 0xA00;
    else
        sel = 0x600;
    ((Unkstruct_80126948 *)a0)->unk22.s = sel;

    func_8017E414(a0, &sp10.vx);
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void func_8017E414(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017E374(s32 a0) {

    extern s16 D_80188C84[];
    extern Blk8_80126940_8017E374 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017E374 sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80188C84[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017E414(a0, &sp10.vx);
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

#define SHARED_FN func_8017E414
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN



extern void func_8013B7F4(void *a0, int a1);

/* $v0 at exit: result of func_8013B7F4; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x24, ov_SC02_041 objdump */
int func_8017E5AC(int param_1)
{

    extern unsigned char D_80188C88[];
    int iVar1;
    iVar1 = *(int *)(D_80188C88 + param_1 * 4);
    func_8013B7F4((void *)iVar1, 0);
}



#define SHARED_FN func_8017E5DC
#include "../shared/ov/cls_3f9a49591d32.h"
#undef SHARED_FN



extern void (*D_80188C90[])(void);

void func_8017E5E4(void *a0) {
    D_80188C90[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s16 a1);
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8017E620
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN


void func_8017E7A4(void *);
/* Declarations conformed VERBATIM to src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c
   (guess_SetWaitTimer @3566 above the splice; guess_TickWaitTimer @4244/@4260 below it).
   All type disagreement is pushed to a cast at the use site -> zero bytes change. */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8017267C(Unkstruct_80126B58 *a0);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s16 a1);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 rand(void);

void func_8017E654(void *a0)
{
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_8017E654_3 *)a0)->unk70.s;

    if (v1 != 0) {
        if (v1 != 1) {
            goto default_case;
        }
    } else {
        v0 = guess_g_PlayerModelPtr->head.unk4.s;
        if (v0 < 0)
            goto end_func;
        if (func_8017267C(&guess_g_PlayerActor) != 0)
            goto end_func;
    }

    func_8017E7A4(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017E7A4(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017E7A4(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8017E7A4(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8017E7A4(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8017E7A4(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}


#include "common.h"

extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_8012E544(s32 a0);
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u8 D_80188C98[];

void func_8017E7A4(void *a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_80188C98[t * 8];
    switch (t) {
    case 0:
        ((void (*)(void *, void *, void *))guess_ObjRotTransSV)(&guess_g_PlayerActor, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    case 1:
        o = func_8012E544(0x245);
        if (o == 0) {
            return;
        }
        ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)((void *)o, r, out);
        func_801290DC(0x56, (u8 *)out);
        break;
    default:
        p = guess_g_ObjectTable;
        for (i = 0; i < 0x60; i++) {
            if (((Unkstruct_801202A0 *)p)->unk0 == *(s16 *)(r + 6)) {
                ((void (*)(void *, void *, void *))guess_RotTransSVWithObjMatrix)(p, r, out);
                func_801290DC(0x56, (u8 *)out);
            }
            p += 0x10C;
        }
        break;
    }
}



extern void (*D_80188CCC[])(void);

#define SHARED_FN func_8017E890
#include "../shared/ov/cls_2935fa4aa662.h"
#undef SHARED_FN


#include "common.h"

/* func_8017E8CC — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_80188CC0 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

extern void func_800159E4(VECTOR *a0, VECTOR *a1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern int rand(void);

void func_8017E8CC(int param_1)
{
    extern unsigned char D_80188CC0[];
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_80188CC0, 0x270, 0x100);
    *(unsigned char *)(p + 0x27) = 0x9c;
    *(unsigned char *)(p + 0x26) = 0x40;
    *(unsigned char *)(p + 0x25) = 0x40;
    *(unsigned char *)(p + 0x24) = 0x40;
    *(unsigned int *)(p + 4) = *(unsigned int *)(p + 4) | 0xd0000000;
    ((Unkstruct_8011DB30 *)param_1)->unk2C.val.s = 0;
    *(unsigned short *)(param_1 + 0x30) = (rand() & 3) + 1;
    r1 = rand();
    r2 = rand();
    *(unsigned short *)(p + 0x12) = (r1 & 3) * 0x400 + (r2 & 0xf) * 0x44;
    ((void (*)(int, int))guess_SetWaitTimer_2)(param_1, rand() & 0xf);
    *(unsigned short *)(param_1 + 2) = *(unsigned short *)(param_1 + 2) + 1;
}


#define SHARED_FN func_8017E9B0
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN


#include "common.h"

/* func_8017EA1C — per-frame update for the effect entity that func_8017E8CC
 * initialises (its GPU primitive lives at +0x20).  Advance the spin angle at
 * +0x2C by 0x40, take rsin(angle)/256 as the Z component of a stack vector,
 * rotate that vector by the primitive's own angle at p+0x12, then re-derive
 * the draw position words at +6/+0xA/+0xE, grow the size counter at +0x2E
 * (mirrored into the primitive's w/h at p+0x18/p+0x1A), fade the RGB triple
 * at p+0x24..0x26 by 4 per frame, and retire the entity via func_801292C8
 * once the shared lifetime check guess_TickWaitTimer_2 reports done.
 *
 * Matching notes (cookbook §S1/§S4 in gcc-2.7.2-map/sched.md): the three
 * position statements and the +0x2E statement all tie at sched priority 1,
 * so their SOURCE ORDER is the schedule.  The target's order is
 * 0x6, 0xE, 0xA, 0x2E — writing them in field order (0x6, 0xA, 0xE, 0x2E)
 * costs 12 mismatches because the 0x30 load, not the 0x2E load, wins the
 * load-delay filler slot after the first group.  `siz` must be an explicit
 * temporary (a re-read of +0x2E in the p+0x1A statement re-groups the whole
 * block, 26+ mismatches).
 */


extern s32 rsin(s32 a0);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

#define SHARED_FN func_8017EA1C
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN



extern void guess_StartPadVibration(void *a0);

void func_8017EB08(void *a0) {

    extern u8 D_8019AB88;
    extern void (*D_8019ABB0[])(void *);
    guess_StartPadVibration(&D_8019AB88);
    D_8019ABB0[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}


extern void guess_NextStep(void *a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014E934(Unkstruct_80126B58 *_arg0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);


void func_8017EB60(s32 a0)
{
    s32 s0 = a0;
    func_8014E934(a0);
    func_8014CC28(s0);
    func_8014F3E8(s0);
    func_8017EBB0(s0);
    guess_PlaySoundUnlessSkipped(0x92F);
    guess_NextStep((void *)s0);
}


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern int func_801511E0(Unkstruct_80126B58 *arg);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_8017EDC4(void);
extern s32 func_80172630(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
extern s16 D_8019AB90;

void func_8017EBB0(s32 p)
{
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(p);
    guess_SetAnimScript((s32 *)p, (s32)&D_8019AB90);
    func_80149020((s32 *)p);
    ((Unkstruct_80126B58 *)p)->unkDE.s = 0x1E;
    ((Unkstruct_80126B58 *)p)->unkDF = 0;
    func_8017EDC4();
    func_80172630((u8 *)p);
    guess_NextStep((void *)p);
}



/* func_8017EC1C @ ov_SC02_016 (subseg ov_SC02_016_jr_8017DC70) — 85 ins.
 *
 * GATE: .venv/bin/python tools/match_one.py func_8017EC1C --binary ov_SC02_016 \
 *         --src .run/wave-s40/ov_SC02_016/func_8017EC1C.c
 *
 * Exemplar of an OPEN-ONLY h_norm cluster (9 members). Real TU is
 * src/ov_SC02_016/ov_SC02_016_jr_8017DC70.c — the immediate NEXT function in that
 * file, func_8017ED70 (already MATCHed, see its comment there), confirms:
 *   - actor pointer arg is plain `s32 a0`
 *   - func_80172630 canon extern: `extern s32 func_80172630(u8 *a0);` (cast at call)
 *   - func_80159B3C canon extern: `extern void func_80159B3C(void *a0);` (cast at call)
 *   - func_80165718 canon extern: `extern void func_80165718(s32 a0);` (no cast)
 *   - guess_SpawnSmallObject canon extern (used 30+ times fleet-wide):
 *       extern s32 guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
 *
 * `func_8017EDE8` is DEFINED in this same TU (a few lines below the INCLUDE_ASM
 * stub for this function) — a simple "find a free slot, mark it used" scan
 * returning the slot index or -1.
 *
 * Body shape (byte-confirmed against the .s, no residual after first draft):
 *   guess_CopyVec3HighHalves(a0+4, buf)     -- fills a 3-short (SVECTOR-shaped) local from
 *                                    the actor's position substruct at a0+4; this
 *                                    exact `s16 buf[4]; guess_CopyVec3HighHalves(a0+4,(s32*)buf);`
 *                                    idiom is the established fleet form (see
 *                                    engine_core.h DEFINE_func_8014A380/8016D778/
 *                                    8017C908 dedup macros).
 *   buf[1] -= 0x40                -- immediately after the call. The readback here
 *                                    is `lhu` (not `lh`) even though buf is a SIGNED
 *                                    s16 array: gcc-2.7.2 always emits `lhu` for a
 *                                    plain HImode load that feeds straight into an
 *                                    `sh` store (cookbook: "It does NOT cost you the
 *                                    lhu on readback" bullet, P30 wave 4). No cast
 *                                    needed, no separate unsigned local needed.
 *   do { ... } while (++i < 3)    -- the asm has NO initial top-of-loop test before
 *                                    label .L80182318 (s3=0 set, then falls straight
 *                                    into the body) -- a genuine do-while in the
 *                                    source, not a for-loop gcc happened to rotate.
 *   if (func_8017EDE8() >= 0) { guess_SpawnSmallObject(0x51,...); 3x rand(); guess_SpawnSmallObject(0x52,...); }
 *      - the three back-to-back `rand()` calls assign straight to 3 locals in
 *        source order; gcc's own delay-slot filler moves each captured value into
 *        a callee-saved reg ($s0/$s1) via the NEXT call's branch-delay slot
 *        (standard call-crossing-value idiom, cookbook "ORDER" register-allocation
 *        entry) -- no manual reordering needed, plain sequential C reproduces it.
 *      - the final random offset is computed into a **s16 local** (not s32): the
 *        assignment truncates+sign-extends via `sll/sra` in-register (matches the
 *        target's `sll $s0,$s0,16 / sra $s0,$s0,16` with NO memory round-trip,
 *        because the s16 value is used immediately as a call argument rather than
 *        stored to a separate memory slot).
 *   cnt = *(u8*)(a0+0xDE); *(u8*)(a0+0xDE) = cnt + 0xff; if (cnt == 0) { ... } else { ... }
 *      - `lbu` (not `lb`) for the read: the "feeds only a truncated store + an
 *        equality-to-zero test" idiom, so either signedness of the C type reads
 *        identically; u8 chosen to match the common counter-byte convention used
 *        elsewhere in this TU.
 *      - THE ONE non-obvious lever: write the decrement as `cnt + 0xff`, not
 *        `cnt - 1`. Both are mathematically identical mod 256 (only the low byte
 *        survives the `sb`), and both compile to a single `addiu`, but gcc-2.7.2
 *        picks a DIFFERENT immediate encoding for each source spelling: `cnt - 1`
 *        emits `addiu $v0,$v1,-1` (imm 0xFFFF, sign-extended -1); `cnt + 0xff`
 *        emits `addiu $v0,$v1,0xFF` (imm 0x00FF, the literal as typed) — which is
 *        what the target has. Confirmed the signedness of `cnt` (s8 vs u8) makes
 *        no difference here; the literal's own spelling is the lever. New
 *        cookbook idiom candidate (not in §31 as of this match).
 */

extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern s32 func_8017EDE8(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern int rand(void);
extern void func_8017ED70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
extern s32 func_80172630(Unkstruct_80126B58 *a0);

void func_8017EC1C(s32 param_1)
{
    s16 buf[4];
    s32 i;
    s32 iVar1;
    s32 uVar3;
    s32 uVar4;
    s32 uVar5;
    s16 rnd;
    u8 cnt;

    guess_CopyVec3HighHalves(param_1 + 4, (s32 *)buf);
    buf[1] -= 0x40;

    i = 0;
    do {
        iVar1 = func_8017EDE8();
        if (iVar1 >= 0) {
            guess_SpawnSmallObject(0x51, (void *)param_1, buf[0], buf[1], buf[2], iVar1, 0);

            uVar3 = rand();
            uVar4 = rand();
            uVar5 = rand();
            rnd = (uVar3 & 3) * 0x400 + (uVar4 & 3) * 0xfa + (uVar5 & 3) * 0x44;
            guess_SpawnSmallObject(0x52, (void *)param_1, 0, -0x20, 0x10, rnd, 0);
        }
        i++;
    } while (i < 3);

    cnt = CAST_SIGN(u8, param_1, 0xde);
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = cnt + 0xff;
    if (cnt == 0) {
        func_8017ED70(param_1);
        func_80159B3C((void *)param_1);
        func_80165718(param_1);
    } else {
        func_80172630((u8 *)param_1);
    }
}


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void func_80147364(u16, s32);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);

/* func_8017ED70 — actor "enter state 0x92F/0x930" stub: two sound/state pokes,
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
 *     The .run/ghidra_c seed shows `FUN_80151664()` with no argument and is WRONG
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
 *   func_8017ED70  -> only the INCLUDE_ASM at :3587; no prior prototype anywhere in
 *                     ov_SC02_016 or include/. (The ov_SC03_09x definitions of this
 *                     name are other overlays sharing the VA — different binaries.)
 * Recompiled with those four prototypes prepended: still MATCH (21 ins).
 */

extern void func_80151664(s32 a0v);

#define SHARED_FN func_8017ED70
#include "../shared/ov/cls_5eab022d5696.h"
#undef SHARED_FN



void func_8017EDC4(void)
{
    extern u8 D_801B9013;
    s32 i = 19;
    u8 *p = &D_801B9013;
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
}




s32 func_8017EDE8(void)
{

    extern u8 D_801B9000[];
    s32 i;
    u8 v;
    u8 *p;
    s32 ret;

    i = 0;
    v = 1;
    p = D_801B9000;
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



extern void (*D_8019ABBC[])(void);

void func_8017EE2C(void *a0) {
    D_8019ABBC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}






// @class: regalloc-order
// @unstuck(P36): none — MATCH (83 ins). $s3 is a dual-copy of iVar3 used only in the ==0 tail block; natural C coalesces to one $s0, so pin iVar3=$s0 and iVar3b=$s3 (different hard regs prevent gcc coalescing the copy). Also: outer+inner branch polarity inverted (if!=0 / if!=0 puts both short blocks at the tail as beqz targets); base = (int)D_801B9014 + idx*0x40 (materialize form, arg to callees).

extern void *guess_AllocSpriteObject(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void*, unsigned short);
extern void func_8017F05C(Unkstruct_80180CD4 *);
extern void func_8017F02C(s32*);
extern int rand(void);

void func_8017EE68(int param_1)
{

    extern unsigned char D_801B9014[];
    int iVar3;
    Unkstruct_800B5BD8 *iVar3b;
    int iVar5;
    short sVar2;

    iVar5 = (int)D_801B9014 + ((Unkstruct_8011D030 *)param_1)->unk2C.val.s * 0x40;
    iVar3 = ((int (*)(void))guess_AllocSpriteObject)();
    iVar3b = iVar3;
    ((Unkstruct_8011D030 *)param_1)->unk20.s = iVar3;
    if (iVar3 != 0) {
        ((void (*)(int, int))guess_InitObjectKind6)(iVar3, iVar5);
        ((void (*)(int, int))guess_BuildCircle12Points)(iVar5, 0x10);
        ((void (*)(int))func_8017F05C)(iVar5);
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
        ((void (*)(int))func_8017F02C)(param_1);
    }
}




extern s32 func_8017F070(s32 *a0, s32 a1);
extern void func_8017F02C(s32 *a0);

void func_8017EFB4(s32 *a0)
{

    extern unsigned char D_801B9014[];
    s32 param;
    s32 table_base;

    param = ((Unkstruct_8011D030 *)a0)->unk2C.val.s;
    table_base = (s32)D_801B9014 + param * 0x40;

    if (param != 0) {
        ((Unkstruct_8011D030 *)a0)->unk4.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk10.i.hi.s;
        ((Unkstruct_8011D030 *)a0)->unkC.i.hi.s += ((Unkstruct_8011D030 *)a0)->unk18.i.hi.s;

        if (func_8017F070(a0, table_base) == 0) {
            return;
        }
    }

    func_8017F02C(a0);
}



















extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
void func_8017F02C(s32 *param_1)
{
    extern u8 D_801B9000[];

    D_801B9000[param_1[0x2c / 4]] = 0;
    ((void (*)(s32 *))guess_FreeSmallObject)(param_1);
}



#define SHARED_FN func_8017F05C
#include "../shared/ov/cls_6968ed5b84df.h"
#undef SHARED_FN




/* func_8017F070 — scroll/advance one "text-ish" byte pair and pack it into a
 * 24-bit-ish word. Returns 1 when the decoded value is <= 0 (nothing written),
 * else stores the packed word through a1 and returns 0.
 *
 * Signature matches the in-TU forward declaration emitted by the func_80182678
 * draft: extern s32 func_8017F070(s32 *a0, s32 a1);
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
s32 func_8017F070(s32 *a0, s32 a1) {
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



extern void (*D_8019ABF4[])(void);

void func_8017F0D8(void *a0) {
    D_8019ABF4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_SetWaitTimer_2(void *a0, s32 a1);

#define SHARED_FN func_8017F114
#include "../shared/ov/cls_25521a8fc415.h"
#undef SHARED_FN




extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_8017F1B0(s32 param_1);

void func_8017F160(s32 param) {
    if (guess_TickWaitTimer_2(param) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param);
    } else {
        func_8017F1B0(param);
    }
}


void func_8017F1A8(void) {
}




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8017F314(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d, M8_801312D0 *e, M8_801312D0 *f, s16 *g, PW8017E6D8 *h);

void func_8017F1B0(s32 param_1) {

    extern u32 *D_8019ABEC[];
    extern Blk8 D_8019AC08[];
    s32 buf[2];
    Blk8 A;
    Blk8 B;
    Blk8 C;
    Blk8 D;
    u32 *basep;
    s32 i;
    s32 j;

    basep = D_8019ABEC[((Unkstruct_80126B58 *)param_1)->unk30];
    CAST_WIDTH(s16, param_1, 0x10) = ((Unkstruct_80126B58 *)param_1)->unk2C.val;
    guess_CopyVec3HighHalves(param_1 + 4, buf);
    for (j = 0; j < 4; j++) {
        *(s16 *)&A = 0;
        *((s16 *)&A + 1) = 0;
        *((s16 *)&A + 2) = 0;
        B = A;
        C = A;
        for (i = 0; i < 4; i++) {
            D = D_8019AC08[i];
            *(s16 *)(param_1 + 0x12) = i + j;
            func_8017F314(param_1, buf, &A, &B, &C, &D, param_1 + 0x10, basep + i);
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

extern M8_801312D0 D_801B9514[4];
extern PW8017E6D8 D_801B9534;
extern PW8017E6D8 D_801B9538;
extern u8 D_801B953C, D_801B953D, D_801B953E, D_801B9540, D_801B9541, D_801B9542;
extern int D_801B9544;




void func_8017F314(int a, s16 *b, M8_801312D0 *c, M8_801312D0 *d,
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

    r0_00 = &D_801B9514[0];
    if (*(s16 *)(a + 0x12) == 0) {
        D_801B9544 = 0x50000000;
        D_801B953C = 0;
        D_801B953D = 0;
        D_801B953E = 0;
        D_801B9540 = 0;
        D_801B9541 = 0;
        D_801B9542 = 0;
    }
    D_801B9534 = h[0];
    D_801B9538 = h[1];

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



 /* 0x20 bytes, align 4 */


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);

#define SHARED_FN func_8017F690
#include "../shared/ov/cls_5a24360045e6.h"
#undef SHARED_FN


   /* == the TU's own `SV3` (engine_types.h:612); renamed only because

/* Declarations conform VERBATIM to the ones already present in this TU
 * (src/ov_SC04_005/ov_SC04_005_jr_8017BEBC.c, lines 6342-6344 / 845 / 2190-2191)
 * for the already-matched sibling func_8018259C, which is the same skeleton
 * template as this function (same offsets, callees, mask constants) except
 * for the tail control flow after the second func_80133784 call. */

 /* 0x20 bytes, align 4 */


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);

s32 func_8017F81C(s32 a0, s32 a1) {
    V8_80181368_80182728_8017F81C sp10;
    V8_80181368_80182728_8017F81C sp18;
    s32 t;
    s32 r;

    sp10.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x20;
    sp10.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    r = (s16)a1;
    sp18.unk2 = sp10.unk2;
    sp18.unk0 = sp10.unk0 - ((t * r) >> 12);
    t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
    sp18.unk4 = sp10.unk4 - ((t * r) >> 12);
    if (!(func_80133784(1, &sp10, (s32)&sp18) & 0x8000)) {
        t = rsin(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        sp10.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - ((t * 8) >> 12);
        sp10.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x10;
        t = rcos(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF);
        sp10.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - ((t * 8) >> 12);
        sp18.unk0 = sp10.unk0;
        sp18.unk2 = sp10.unk2 + 0x20;
        sp18.unk4 = sp10.unk4;
        return (func_80133784(1, &sp10, (s32)&sp18) & 0x6000) == 0;
    }
    CAST_WIDTH(s32, a0, 0x4) = CAST_WIDTH(s32, a0, 0x38);
    CAST_WIDTH(s32, a0, 0xC) = *(s32 *)(a0 + 0x40);
    return 1;
}


extern s32 rsin(s32 a0);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8017F81C(s32 a0, s32 a1);
extern u8 D_801A3560[];
extern u8 D_801A3608[];
extern u8 D_801A3710[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);

void func_8017F9A4(s32 a0) {
    s32 sp10[3];
    u16 v0;
    s32 ret;
    u16 *p;
    u16 *p2;

    sp10[0] = 0;
    sp10[1] = 0;
    sp10[2] = -(rsin(((Unkstruct_801202A0 *)a0)->unkFC.s) << 7);

    v0 = (CAST_SIGN(u16, a0, 0xFC) + 0x80) & 0x7FF;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = v0;
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        guess_StartActorSequence(a0, D_801A3608);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    }

    ret = guess_TurnStepToTarget(a0, 8);
    p = (u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    *p = (u16)(*p + ret);

    p2 = (u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    v0 = *p2 & 0xFFF;
    *p2 = v0;
    ((void (*)(s32, s32))guess_SetVelocityXZFromLocal)(a0, (s32)sp10);

    func_8012CBA4(a0);

    if (func_8017F81C(a0, 0x48) != 0) {
        guess_StartActorSequence(a0, D_801A3560);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_8012B200((u8 *)a0);
    }

    if (guess_DistSqToPlayer(a0) < 0x2401) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_StartActorSequence(a0, D_801A3710);
    }
}


extern void (*D_8019AD84[])();
extern s32 func_801659CC(void);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017FABC(s32 a0) {
    D_8019AD84[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((a0 != 0) && (((Unkstruct_801202A0 *)a0)->unk70.s == 3)) && (func_801659CC() != 0)) {
        ((Unkstruct_801202A0 *)a0)->unk70.s = 0;
        guess_RequestSound(0xB6B, 0);
    }
}


extern u8 D_801A3AA0[];
extern u8 D_801A3BC0[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017FB38(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801A3AA0) {
        guess_StartActorSequence(a0, D_801A3BC0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
}


extern void func_8002AC00(s32 arg0);
extern void guess_RequestSound(s32 a0, s32 a1);

#define SHARED_FN func_8017FBA0
#include "../shared/ov/cls_7b0704d8c57d.h"
#undef SHARED_FN


extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80165988(void);

#define SHARED_FN func_8017FC04
#include "../shared/ov/cls_2a1ec7174e64.h"
#undef SHARED_FN


void func_8017FC70(s32 a0) {
    extern u8 D_8019ACB8[];
    extern u8 D_801A3560[];
    extern u8 D_8019AD2C[];
    extern u8 D_8019ACEC[];
    extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
    extern s32 func_80143970(s32 a0);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

    if (guess_InitActorModel(a0, (s32)D_8019ACB8) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        func_80143970(a0);
        guess_StartActorSequence(a0, D_801A3560);
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
        guess_ClearVelocityAndSetGravity(a0);
        if (((Unkstruct_801202A0 *)a0)->unk70.s == 3) {
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8019AD2C;
            ((Unkstruct_801202A0 *)a0)->unk76.s = 0x280;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_8019ACEC;
        }
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8012CBCC(s32 a0);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8017F690(Unkstruct_801202A0 *a0, s32 a1);

extern u8 D_801A3560[];
extern u8 D_801A3710[];
extern u8 D_801A3608[];

void func_8017FD14(s32 a0)
{
    s32 v0;
    unsigned short *p;
    s16 t;

    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        guess_StartActorSequence(a0, D_801A3560);
    }

    if (((s32 (*)(s32))func_8012CBCC)(a0) != 0) {
        func_8012B200((u8 *)a0);
    }

    v0 = guess_TurnStepToTarget(a0, 8);
    p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v0);

    p = (unsigned short *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    *p = (unsigned short)(*p & 0xFFF);

    t = ((Unkstruct_801202A0 *)a0)->unkFC.s;
    if (t != 0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = t - 1;
        return;
    }

    if (guess_DistSqToPlayer(a0) < 0x2401) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_StartActorSequence(a0, D_801A3710);
    } else {
        if (func_8017F690(a0, 0x48) != 0) {
            return;
        }
        if (0x40000 < guess_DistSqToPlayer(a0)) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_StartActorSequence(a0, D_801A3608);
    }
}


extern s16 D_80126B98;
extern s16 D_80126B9A;
extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern s16 D_80126B96;
extern u8 D_8019AD74[];
extern u8 D_8019AD7C[];
extern u8 D_801A3560[];
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);

void func_8017FE34(s32 a0) {
    s32 v1;
    s32 p;
    s16 v1b;

    v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
    if ((u32)(v1 - 0xF) < 6) {
        if (v1 == 0xF) {
            guess_RequestSound(0x7E4, 0);
        }
        if (func_8012DEB8(a0, (s32)&D_8019AD74, (s32)&D_8019AD7C) == 1) {
            (*(u16 *)&D_80126B96) = 0x4012;
            p = CAST_ALIAS(s32, a0, 0x20);
            D_80126B9A = *(u16 *)(p + 0x12);
            v1b = CAST_ALIAS(s16, a0, 0x70);
            if (v1b == 2) {
                goto case_eq2;
            }
            if (v1b >= 3) {
                goto case_ge3;
            }
            if (v1b < 0) {
                goto after_switch;
            }
            goto store_zero;
        case_ge3:
            if (v1b != 3) {
                goto after_switch;
            }
        store_zero:
            D_80126B98 = 0;
            goto after_switch;
        case_eq2:
            D_80126B98 = 1;
        }
    }
after_switch:
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        guess_StartActorSequence(a0, (void *)&D_801A3560);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        func_8012B200((u8 *)a0);
    }
}




extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

void func_8017FF48(void *a0) {
    ((Unkstruct_801202A0 *)a0)->unk76.s = 0;
    if (((Unkstruct_801202A0 *)a0)->extD.kSC02_041_80180438.unk100 == 0) {
        func_8002A04C((s32)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        ((void (*)(void *))func_8012C098)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
        guess_HideObjectModel((u8 *)a0);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH (18 ins): if((b&1) && p!=&sym) call(param,&sym); $a0 live, $a1=&sym fall out
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017FFB8(s32 arg0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern void D_801AB8A8;
    if ((((Unkstruct_801202A0 *)arg0)->unkC3 & 1) && (M2C_FIELD(arg0, void **, 0x90) != &D_801AB8A8)) {
        guess_StartActorSequence(arg0, &D_801AB8A8);
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);

void func_80180000(void *a0) {
    u16 in3[3];
    s16 out2[2];
    s32 v;

    in3[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    in3[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    in3[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    ((u32 (*)(u16 *, s16 *))guess_WorldToScreenFlag)(in3, out2);

    v = out2[0];
    if (v < 0) {
        v = -v;
    }
    if (v < 0xB5) {
        v = out2[1];
        if (v < 0) {
            v = -v;
        }
        if (v < 0xA1) {
            guess_RequestSound(0x98A, 0);
        }
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801ABD30;

void func_8018008C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_StartActorSequence(a0, &D_801ABD30);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801800CC(s32 a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern void D_801AB8A8;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    guess_StartActorSequence(a0, &D_801AB8A8);
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
    CAST_WIDTH(s16, a0, 0x5E) = 0;
    CAST_WIDTH(s16, a0, 0xDC) = 0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
}



// @class: schedule
// @unstuck(P36): none — MATCH (44 ins). Two §3-T4 branch-polarity inversions: outer if(param_2>=iVar2) makes the func_801801CC else-block fall-through; inner if(param_3>=iVar2) return 0 makes the guess_StartActorSequence body fall-through. No pins needed — natural $s1/$s0/$s2 alloc matched.
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_801801CC(s32 param_1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801ABC88;

s32 func_8018011C(s32 param_1, s32 param_2, s32 param_3) {
    s32 iVar2;
    s16 sVar1;

    iVar2 = guess_DistSqToPlayer(param_1);
    if (param_2 >= iVar2) {
        func_801801CC(param_1);
        return 1;
    }
    sVar1 = CAST_WIDTH(s16, param_1, 0xdc) + 1;
    CAST_WIDTH(s16, param_1, 0xdc) = sVar1;
    if (sVar1 < 0x79) {
        return 0;
    }
    if (param_3 >= iVar2) {
        return 0;
    }
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    guess_StartActorSequence(param_1, &D_801ABC88);
    return 1;
}



// @class: plumbing
// @unstuck(P36): none — MATCH (straightforward; callee sigs canonical from overlay)
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80142414(s32 a0, s16 a1);
extern u8 D_801ABA48;

void func_801801CC(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->unk2.s = 4;
    guess_StartActorSequence(param_1, &D_801ABA48);
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x1e;
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 1;
        ((void (*)(s32, s32))func_80142414)(param_1, -0x96);
    }
}


void func_80180228(s32 *a0) {
        *(s16 *)((s32)a0 + 0x2) = 0x5;
        *(s32 *)((s32)a0 + 0x1c) = 0x14;
    }


   /*  8 bytes, align 2 */

extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8018023C(void *a0) {

    extern void D_801AB8A8;
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 9) {
        extern u8 D_801A3DAC[];
        extern u8 D_801A3DBC[];

        func_8012D5E4((s32)a0, (s32)D_801A3DAC, (s32)(D_801A3DAC + 8), 0x10);

        if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
            u16 out[4];
            struct { s16 f0, f2, f4, f6, f8, fA, fC, fE; s32 f10; } s;
            s32 buf[8];

            func_8012EC04((s32)a0, 0, buf);
            ((void (*)(s32 *, u8 *, u16 *))guess_RotTransSVWithMatrix)(buf, D_801A3DBC, out);

            s.f6 = 0x23E;
            s.f0 = out[0];
            s.f2 = out[1];
            s.f4 = out[2];
            s.fA = 0;
            s.fC = 0x7FFF;

            s.fE = ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u;
            func_8012C51C(&s, (s32)a0);
            s.fE = ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u + 0x100;
            func_8012C51C(&s, (s32)a0);
            s.fE = ((Unkstruct_8001C9D0 *)*(s32 *)((char *)a0 + 0x20))->head.unk10.w.unk12.u - 0x100;
            func_8012C51C(&s, (s32)a0);
        }

        {
            u16 in3[3];
            s16 out2[2];
            s32 v;

            in3[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            in3[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            in3[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

            ((u32 (*)(u16 *, s16 *))guess_WorldToScreenFlag)(in3, out2);

            v = out2[0];
            if (v < 0) {
                v = -v;
            }
            if (v < 0xB5) {
                v = out2[1];
                if (v < 0) {
                    v = -v;
                }
                if (v < 0xA1) {
                    guess_RequestSound(0x98B, 0);
                }
            }
        }
    }

    if (guess_TickWaitTimer((s32)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        guess_StartActorSequence((s32)a0, &D_801AB8A8);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xAA10;
        CAST_WIDTH(s16, (char *)a0, 0x5E) = 0;
        CAST_WIDTH(s16, (char *)a0, 0xDC) = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x2D;
    }
}


extern void func_80184D20(s32 a0, u16 *a1, s16 a2);

void func_801803F0(void *a0) {
    s16 rec[3];

    if (*(u16 *)((char *)a0 + 0x5E) == 0x24) {
        rec[0] = 2;
        rec[1] = 0xF;
        rec[2] = -2;
        func_80184D20((s32)a0, (u16 *)rec, 0xD);
    }
}



/* Fresh mass-lane crack (Phase-31 wave T). No banked twin was found for this
 * skeleton (grepped D_801B9548 / D_801A3D6C / D_801A3D8C / D_801A3DC4 / the
 * jal callees across src/ -- only extern decls / INCLUDE_ASM stubs turned up,
 * all for unrelated overlay-local reuses of the same address). The dispatch
 * head (D_801A3DC4[*(u16*)(a0+2)]();) mirrors the ALREADY-BANKED
 * func_8017EC70 in THIS SAME TU (D_8018C074[*(u16*)((s32)a0+2)]();) -- same
 * idiom, used as a hint per law 1 (never copied its symbols). */

extern s32 func_8012C044(s32 a0);
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern s32 guess_AllocRenderWorkRecord(s32 a0);

void func_80180438(void *a0) {

    extern void (*D_801A3DC4[])(void);
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u16 D_801A3D6C[];
    extern u16 D_801B9548[];
    extern u8 D_801A3D8C[];
    void *s0 = a0;

    D_801A3DC4[CAST_SIGN(u16, (u8 *)s0, 0x2)]();

    if (func_8012C044((s32)s0)) {
        ((Unkstruct_801202A0 *)s0)->extD.kSC02_041_80180438.unk100 = 1;
        ((Unkstruct_801202A0 *)s0)->unk76.s = 0;
        if (((Unkstruct_801202A0 *)s0)->extD.kSC02_041_80180438.unk100 == 0) {
            func_8002A04C((s32)s0);
        }
        if (((Unkstruct_801202A0 *)s0)->unkFE.s == 0) {
            ((void (*)(void *))func_8012C098)(s0);
        } else {
            ((Unkstruct_801202A0 *)s0)->unk2.s = 6;
            guess_HideObjectModel((u8 *)s0);
            ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0;
            ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
        }
    }

    if (((Unkstruct_801202A0 *)s0)->unkFE.s != 0) {
        u16 *src = D_801A3D6C;
        s32 shift = guess_g_FrameCounter & 0xF;
        u16 *dst = &D_801B9548[shift];
        s32 i;

        for (i = 0; i < 0xF - shift; i++) {
            *dst++ = *src++;
        }
        dst = D_801B9548;
        for (i = 0; i < shift; i++) {
            *dst++ = *src++;
        }
        guess_AllocRenderWorkRecord((s32)D_801A3D8C);
    }
}



extern void (*D_801A3DE8[])(void);

void func_80180584(void *a0) {
    D_801A3DE8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void (*D_801A3DFC[])(void);

void func_801805C0(void *a0) {
    D_801A3DFC[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((RenderHead *)*(s32 *)((s32)a0 + 0xCC))->unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((RenderHead *)*(s32 *)((s32)a0 + 0xCC))->unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((RenderHead *)*(s32 *)((s32)a0 + 0xCC))->unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    }
}


extern u8 D_801A3DF0[];

void func_80180648(s32 param_1)
{
    s32 v0;
    s32 s0;
    u16 uVar1;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        v0 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(u16 *)(v0 + 0x1a) = 0x1800;
        *(u16 *)(v0 + 0x18) = 0x1800;
        s0 = (s32)guess_AllocSpriteObjectHigh();
        if (s0 == 0) {
            guess_FreeActorDuringSpawn(param_1);
        } else {
            ((Unkstruct_801202A0 *)param_1)->unkCC.val = s0;
            func_8001CB6C(s0, (s32)&D_801A3DF0, 0x2E0, 0x100);
            ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x37;
            ((Unkstruct_800B5BD8 *)s0)->head.unk10.w.unk10.u = 0x400;
            CAST_WIDTH(u32, s0, 4) |= 0x50000000;
            uVar1 = CAST_SIGN(u16, param_1, 0xFC);
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x1800;
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1800;
            CAST_WIDTH(u16, s0, 0x14) = uVar1;
            ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
            func_80143994(param_1, 0x1000);
        }
    }
}



extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

#define SHARED_FN func_80180720
#include "../shared/ov/cls_3dd0811a95cb.h"
#undef SHARED_FN


extern s32 func_8012CBF4(s32 a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80180804(s32 a0);
extern u8 D_801A3E08[];
extern s16 D_80126B96;

void func_80180778(s32 a0)
{
    s32 v1;
    s32 v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    *(u16 *)(v1 + 0x14) = *(u16 *)(v1 + 0x14) + 0x80;
    if (((s32 (*)(s32))func_8012CBF4)(a0) == 0) {
        if (func_8012D5E4(a0, (s32)D_801A3E08, (s32)(D_801A3E08 + 8), 0x10) == 0) {
            v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
            if (v0 != 0) {
                return;
            }
        }
        D_80126B96 = 0x13;
    }
    func_80180804(a0);
}



extern void guess_ZeroMemory(void *a0, s32 a1);
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    void func_80180804(s32 param_1) {
        s32 iVar1;
        iVar1 = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
        ((void (*)(s32 *, s32))guess_ZeroMemory)((s32 *)iVar1, 0x38);
        ((void (*)(s32))guess_FreeActor)(param_1);
    }




extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);

void func_8018083C(s32 a0) {
    s32 result;
    s32 threshold;

    if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
        result = guess_DistSqToPlayer(a0);
        threshold = 0x90000;
    } else {
        result = guess_DistSqToPlayer(a0);
        threshold = 0x24000;
    }
    threshold = (threshold < result);
    if (threshold) {
        return;
    }
    func_8018008C(a0);
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_801800CC(s32 arg);
    void func_801808A8(s32 arg0) {
        if (guess_TickWaitTimer(arg0)) {
            func_801800CC(arg0);
        }
    }


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8018011C(s32 a0, s32 a1, s32 a2);

void func_801808E0(s32 param_1)
{
    register s32 d __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 a1, a2;

    if (((s32 (*)(void))guess_TickWaitTimer)() == 1) {
        d = param_1;
        if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) { a1 = 0x40000; a2 = 0xC0000; }
        else                                   { a1 = 0x9000;  a2 = 0x20000; }
        func_8018011C(d, a1, a2 | 0x4000);
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected (single call-crossing local pins to $s0 naturally; lhu via unsigned short)

extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80180228(s32*);

void func_80180944(int param_1)
{
    int v;
    unsigned short *p;

    v = guess_TurnStepToTarget(param_1, 4);
    p = (unsigned short *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x12);
    *p = (unsigned short)(*p + v);
    if (guess_TickWaitTimer(param_1) != 0) {
        ((void (*)(s32))func_80180228)(param_1);
    }
}


void func_8018099C(void) {
}

extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 *func_8012E504(Unkstruct_801202A0 *a0, s32 a1);
extern u8 D_801A3CD8;
extern u8 D_801A3D0C;
extern u8 D_801ABC88;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);

void func_801809A4(s32 s0) {
    extern u8 D_801A3CD8;
    extern u8 D_801A3D0C;
    extern u8 D_801ABC88;
    s32 v0;

    if (guess_InitActorModel(s0, (s32)&D_801A3CD8) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)s0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)s0)->unkB4.s = -1;
    ((Unkstruct_801202A0 *)s0)->unkBC = (s32)&D_801A3D0C;
    ((Unkstruct_801202A0 *)s0)->unkC4 = 1;
    ((Unkstruct_801202A0 *)s0)->extE.kSC02_041_80180438.unkAE = 8;

    v0 = (s32)guess_SpawnActor(0x23F, ((Unkstruct_801202A0 *)s0)->unk70.s, s0);
    ((Unkstruct_801202A0 *)s0)->unk6C = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s0);
        return;
    }

    if (func_8012E504(s0, 0x23D) == 0) {
        ((Unkstruct_801202A0 *)s0)->unkFE.s = 1;
    }
    ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    guess_StartActorSequence(s0, &D_801ABC88);
}


extern s32 D_801A5828;
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);

void func_80180A5C(int param_1)
{
    int v0;
    int v1;
    int temp;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        ((int (*)(int, void *))guess_InitModelObject)(v0, &D_801A5828);
        temp = ((Unkstruct_801202A0 *)param_1)->unk64;
        v1 = *(unsigned short *)(temp + 0x36);
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->unkFE.s = 0x7FFF;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = v1;
    }
}



          /* 6-byte, align-2 triple of s16 */
       /* 8-byte, align-2 quad of s16 */

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);


void func_80180ACC(void *a0) {

    extern s32 D_801ABE80;
    extern s32 D_801A3DE0;
    s32 s0 = (s32)a0;
    s32 s1;
    Vec3s out;

    s1 = ((Unkstruct_801202A0 *)s0)->unk64;

    if (((Unkstruct_801202A0 *)s0)->unkFE.s == 0x7FFF) {
        ((Unkstruct_801202A0 *)s0)->unkFE.s = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u;
    }

    if (((Unkstruct_801202A0 *)s0)->unkFC.s != *(s16 *)(s1 + 0x36)) {
        guess_FreeActor((void *)s0);
        return;
    }

    *(SVECTOR *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x10) = *(SVECTOR *)(*(s32 *)(s1 + 0x20) + 0x10);

    if (*(s32 *)(s1 + 0x90) != (s32)&D_801ABE80) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)s0)->unkFE.s;
        CAST_WIDTH(s32, s0, 0x4) = *(s32 *)(s1 + 0x4);
        CAST_WIDTH(s32, s0, 0x8) = *(s32 *)(s1 + 0x8);
        CAST_WIDTH(s32, s0, 0xC) = *(s32 *)(s1 + 0xC);
    } else {
        guess_RotTransSVWithObjMatrix(s1, (s32)&D_801A3DE0, (s32)&out);
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = out.x;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = out.y;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = out.z;
    }

    *(SVECTOR *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) = *(SVECTOR *)(*(s32 *)(s1 + 0x20) + 0x18);

    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u = *(s16 *)(*(s32 *)(s1 + 0x20) + 0x2C);
    *(s32 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x4) = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x4);
}


#include "common.h"

extern s32 func_8014CB7C(void);
extern s32 func_8012BE54(s32 a0);
extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_8012D624(Unkstruct_801202A0 *a0, s32 arg1, s32 arg2);
extern int rand(void);

extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern s16 D_80126B96;
extern u8 D_801ABF64;
extern u8 D_801ABF7C;
extern u8 D_801AC734;

void func_80180C40(s32 a0) {
    s32 i;
    Unkstruct_801202A0 *e;
    s32 lim;
    s16 d;

    if (func_8014CB7C() != 0) {
        if (func_8012BE54(a0) < 0x1000) {
            lim = 0x40;
            if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
                lim = 0x80;
            }
            d = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - guess_g_PlayerPosY;
            if ((d >= 0) && (d <= lim)) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = func_8012B8A4(a0);
                ((Unkstruct_801202A0 *)a0)->unkFC.s = (rand() & 0xFF) - 0x80;
                ((Unkstruct_801202A0 *)a0)->unkFE.s = (rand() & 0xFF) - 0x80;
                ((Unkstruct_801202A0 *)a0)->extD.kSC02_041_80180ED4.unk100 = (rand() & 0xFF) - 0x80;
                guess_UpdateActorModelMatrix(a0);
                guess_SetVelocityXZFromLocal(a0, &D_801ABF64);
                *(s16 *)(a0 + 0x16) = -0x18;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3C;
                ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
                ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
                if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
                    guess_StartActorSequence(a0, &D_801ABF7C);
                    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
                    guess_RequestSound(0xB41, 0);
                } else {
                    guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p, &D_801AC734);
                    i = 0;
                    do {
                        e = guess_SpawnActor(0x244, 3, a0);
                        if (e != 0) {
                            s32 r = rand();
                            s32 b = *(u16 *)(e->unk64->unk20.p + 0x12) - 0x200;
                            ((Unkstruct_8001C9D0 *)e->unk20.val)->head.unk10.w.unk12.u = b + (r & 0x3FF);
                            e->unkFC.s = (rand() & 0xFF) - 0x80;
                            e->unkFE.s = (rand() & 0xFF) - 0x80;
                            e->extD.kSC02_041_80180ED4.unk100 = (rand() & 0xFF) - 0x80;
                            guess_UpdateActorModelMatrix(e);
                            guess_SetVelocityXZFromLocal(e, &D_801ABF64);
                            e->unk14.i.hi.s = -0x18;
                            e->unk1C.s = 0x3C;
                            guess_RequestSound(0xB42, 0);
                        }
                        i++;
                    } while (i < 3);
                }
            }
        }
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
            if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
                if (func_8012D624(a0, 0x100, 0xA) != 0) {
                    D_80126B96 = 0x4007;
                }
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 0x40;
            if (func_8012D624(a0, 0x18, 0xA) != 0) {
                D_80126B96 = 0x4007;
            }
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x40;
        }
    }
}


extern void (*D_801AC0C4[])(void *);
extern s32 func_80143C74(s32 a0, s32 a1);

void func_80180ED4(void *arg0)
{
    s16 cnt;
    s32 new;

    D_801AC0C4[CAST_SIGN(u16, (s32)arg0, 2)]((void *)arg0);

    if (((Unkstruct_801202A0 *)arg0)->extD.kSC02_041_80180ED4.unk102 == 0) {
        return;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk18.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk18.u - 0x80;

    if (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x18) < 0x100) {
        guess_FreeActor(arg0);
        return;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk1A.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)arg0 + 0x20))->head.unk18.w.unk1A.u - 0x80;
    *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) =
        *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) - 0x80;

    cnt = CAST_SIGN(u16, (s32)arg0, 0x102) - 1;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC02_041_80180ED4.unk102 = cnt;

    if (cnt == 0) {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC02_041_80180ED4.unk102 = 3;
        new = func_80143C74((s32)arg0, 0);
        if (new != 0) {
            *(s16 *)(new + 0x16) = -8;
            ((Unkstruct_801202A0 *)new)->unk8.i.hi.u = ((Unkstruct_801202A0 *)new)->unk8.i.hi.u - 0x20;
            ((Unkstruct_801202A0 *)new)->unk10.i.hi.u = (rand() & 7) - 4;
            ((Unkstruct_801202A0 *)new)->unk18.i.hi.u = (rand() & 7) - 4;
        }
    }
}


#define SHARED_FN func_80181000
#include "../shared/ov/cls_508421ee24c9.h"
#undef SHARED_FN


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern u8 D_801ABF10[];
extern u8 D_801ABF44[];
extern u8 D_801AC6B4[];
extern u8 D_801AC734;
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);

void func_8018102C(s32 a0) {

    extern u8 D_801ABF10[];
    extern u8 D_801ABF44[];
    extern u8 D_801AC6B4[];
    extern u8 D_801AC734;
    s16 v1;

    if (guess_InitActorModel(a0, (s32)D_801ABF10) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkC4 = 3;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801ABF44;
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
    guess_ClearVelocityAndSetGravity(a0);

    v1 = ((Unkstruct_801202A0 *)a0)->unk70.s;
    switch (v1) {
    case 0:
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_041_80180ED4.unkAE = -5;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0xC;
        break;
    case 1:
        ((Unkstruct_801202A0 *)a0)->extE.kSC02_041_80180ED4.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 8;
        ((void (*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)D_801AC6B4);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u | 0xC00;
        break;
    case 2:
        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x80000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        break;
    case 3:
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        ((void (*)(s32, s32))guess_InitModelObject)(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801AC734);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        break;
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);

#define SHARED_FN func_80181164
#include "../shared/ov/cls_d47f0640740a.h"
#undef SHARED_FN


extern s32 D_801ABF84;
extern s8 D_801AC084[];
extern void func_800599B8(u16 *);
extern s32 rand(void);

void func_80181284(s32 arg0)
{
    s32 timer = ((Unkstruct_801202A0 *)arg0)->unk1C.s;
    if (timer != 0) {
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = timer - 1;
    } else {
        s32 frame = (((Unkstruct_801202A0 *)arg0)->unkFC.u + 1) & 7;
        ((Unkstruct_801202A0 *)arg0)->unkFC.u = frame;
        if (frame == 0) {
            ((Unkstruct_801202A0 *)arg0)->unk1C.s = (rand() & 0x1F) + 0xA;
            ((void (*)(u16 *, s32))func_800599B8)((u16 *)D_801AC084, &D_801ABF84);
        } else {
            MoveImage(&D_801AC084[frame * 8], 0x2F0, 0x120);
        }
    }
}



extern void (*D_801ACA6C[])(void);

void func_80181324(void *a0) {
    D_801ACA6C[((Unkstruct_80126B58 *)a0)->unk2.u]();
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
extern s32 func_80181A0C(void *);

void func_80181360(void *a0) {

    extern s32 D_801AC7C4[];
    extern u8 D_801AC75C[];
    extern u8 D_801850F8[];
    s32 res1, res2, arr_elem;
    void *ptr;
    u16 idx;
    s16 val;

    res1 = guess_InitActorModel((s32)a0, (s32)D_801AC75C);
    if (res1 == 0) {
        return;
    }

    ptr = CAST_SIGN(void *, (s32)a0, 0xDC);
    idx = *(u16 *)((s32)ptr + 0xA);
    arr_elem = D_801AC7C4[idx];

    res1 = guess_TestGameFlag(arr_elem);

    if ((res1 & 0xFF) == 0) {
        res2 = func_801788B8((s32)a0, (s32)func_80181A0C);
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
        guess_StartActorSequence((s32)a0, D_801850F8);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}




#define SHARED_FN func_80181434
#include "../shared/ov/cls_58d4c216fa82.h"
#undef SHARED_FN


void func_8018145C(void) {
}


/* Declarations copied VERBATIM from src/ov_SC03_014/ov_SC03_014_jr_801848E4.c
 * (guess_TestGameFlag @ line 58/3176, guess_SetGameFlag @ line 43/3253,
 *  func_80178CBC @ line 2537).  The D_801E3* globals are not declared
 *  anywhere in the TU. */
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void func_80178CBC(Unkstruct_801202A0 *arg0, s32 arg1);

void func_80181464(void *a0) {

    extern s32 D_801AC9A8;
    extern s32 D_801AC994;
    extern s32 D_801AC990;
    extern s32 D_801ACA28;
    extern s32 D_801AC9BC;
    extern s32 D_801AC888[];
    extern s32 D_801AC90C[];
    s32 *s0;
    s32 *p;
    u16 v0;

    s0 = *(s32 **)((char *)a0 + 0xDC);
    v0 = ((Unkstruct_8017DF78 *)s0)->unk8;

    if (!(v0 & 0x8000)) {
        v0 = (guess_TestGameFlag(0x1D)) & 0xFF;

        if (v0 != 0) {
            u16 flags2;
            D_801AC9A8 = ((Unkstruct_8017DF78 *)s0)->unk4;
            flags2 = CAST_ALIAS(u16, (char *)s0, 0x8);

            if (!(flags2 & 0x4000)) {
                v0 = ((Unkstruct_8017DF78 *)s0)->unkC;
                D_801AC990 = 0;
                D_801AC994 = D_801AC90C[v0];
            } else {
                D_801AC994 = 0;
                v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
                guess_SetGameFlag(D_801AC90C[v0], 1);
                D_801AC990 = 2;
            }
        } else {
            D_801AC9A8 = ((Unkstruct_8017DF78 *)s0)->unk0;
            v0 = CAST_ALIAS(u16, (char *)s0, 0xC);
            D_801AC990 = 0;
            D_801AC994 = D_801AC888[v0];
        }

        func_80178CBC((s32)a0, (s32)&D_801AC9BC);
    } else {
        p = &D_801ACA28;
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
extern s32 func_801817B4(void);

void func_801815B0(void *arg0) {

    extern s32 D_801AC7C4[];
    extern void func_8002AC00(s32 arg0); /* not declared anywhere in the TU */
    s32 ptr;

    ptr = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;

    if (func_801789AC((s32)arg0) != 0) {
        ((void (*)(void *))func_80178D18)(arg0);

        if ((u8)guess_TestGameFlag(D_801AC7C4[((Unkstruct_8017DF78 *)ptr)->unkA]) != 0) {
            if (D_801AC7C4[((Unkstruct_8017DF78 *)ptr)->unkA] == 0x54) {
                func_80029514(0x5A);
                guess_SetGameFlag(0xEA, 1);
            }

            if ((((Unkstruct_8017DF78 *)ptr)->unk8 & 0x4000) != 0) {
                if ((u8)guess_TestGameFlag(0x1D) != 0) {
                    func_80145EE8(0);
                }
            }

            if (func_801817B4() == 1) {
                func_8002AC00(0x26);
            }

            ((Unkstruct_801202A0 *)arg0)->unk70.u &= 0x8000;
            guess_FreeActor(((Unkstruct_801202A0 *)arg0)->unkCC.val);
        }

        ((Unkstruct_801202A0 *)arg0)->unk2.u = 2;
    }
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
/* $v0 at exit: result of guess_FreeActor; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x20, ov_SC02_041 objdump */
    s32 func_801816D0(void * arg0)
    {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 2;
        ((void (*)(s32))guess_FreeActor)(((Unkstruct_801202A0 *)arg0)->unkCC.val);
    }


#define SHARED_FN func_801816FC
#include "../shared/ov/cls_adf091d1f41e.h"
#undef SHARED_FN


#define SHARED_FN func_8018170C
#include "../shared/ov/cls_18071cfc15d1.h"
#undef SHARED_FN




extern void guess_SetGameFlag(s32, s32);

void func_8018171C(void *a0) {

    extern s32 D_801AC7C4[];
    u16 idx = ((Unkstruct_8017DF78 *)*(s32 *)(a0 + 0xDC))->unkA;
    guess_SetGameFlag(D_801AC7C4[idx], 1);
}



extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void func_8014ADA8(s32 a0, s32 a1);

void func_8018175C(void * arg0) {
    s32 temp_v0;

    temp_v0 = ((Unkstruct_801202A0 *)arg0)->blkDC.f.unkDC.val;
    ((void (*)(s32 *, s32))func_8014ADA8)((s32 *)&guess_g_PlayerActor, ((Unkstruct_8017DF78 *)temp_v0)->unkC);
}


extern s16 func_80174764(void);
#define SHARED_FN func_80181790
#include "../shared/ov/cls_823efd3d5ca7.h"
#undef SHARED_FN




extern s32 guess_TestGameFlag(s32 arg);

s32 func_801817B4(void) {

    extern s32 D_801AC7C4[];
    s32 i;

    for (i = 0; i < 0x26; i++) {
        if ((u8)guess_TestGameFlag(D_801AC7C4[i]) == 0) {
            return 0;
        }
    }
    return 1;
}



extern void (*D_801ACA94[])(void);

void func_80181818(void *a0) {
    D_801ACA94[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80181854(void *a0) {

    extern u8 D_801AC790[];
    extern u8 D_801AD154[];
    extern u8 D_801ACF34[];
    s32 ptr;
    unsigned short v1;
    unsigned short v0;

    if (guess_InitActorModel((s32)a0, (s32)D_801AC790) == 0) {
        return;
    }

    ptr = ((Unkstruct_801202A0 *)a0)->unk64;
    v1 = *(unsigned short *)(ptr + 0x36);
    v0 = *(unsigned short *)((s32)a0 + 0x70);
    *(unsigned short *)((s32)a0 + 0xFC) = v1;

    if (v0 & 0x4000) {
        guess_StartActorSequence((s32)a0, D_801AD154);
        *(unsigned short *)((s32)a0 + 0x5C) = 0;
    } else {
        guess_StartActorSequence((s32)a0, D_801ACF34);
    }

    *(unsigned short *)((s32)a0 + 0x2) = 1;
}




extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801818DC(void *a0) {

    extern u8 D_801ACF44[];
    extern u8 D_801AD04C[];
    s16 mode;

    if (((Unkstruct_801202A0 *)a0)->unkFC.s != ((Unkstruct_801202A0 *)a0)->unk64->unk36.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    mode = ((Unkstruct_801202A0 *)a0)->unkFE.s;
    if (mode == 1) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801ACF44);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        guess_RequestSound(0x5BF, 0);
    } else if (mode == 2) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        guess_StartActorSequence((s32)a0, D_801AD04C);
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    }
}



/* func_8018199C — guarded state-kick: if the s16 at 0x98 is clear, set the
 * state word at 0x02 to 1, hand the entity to guess_StartActorSequence with one of two
 * script tables selected by the s16 flag at 0xFE (== 1 -> D_801AD154, else
 * D_801ACF34), then clear that flag.
 *
 * §71 sibling-first: func_8018A06C (same TU, 0x148 bytes earlier) is the same
 * two-arm `guess_StartActorSequence(entity, D_801AD154 / D_801ACF34)` selector and pins
 * the widths: `lh` at 0x98/0xFE, `sh` at 0x02.
 */

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8018199C(void *a0) {

    extern u8 D_801AD154[];
    extern u8 D_801ACF34[];
    if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 1) {
            guess_StartActorSequence((s32)a0, D_801AD154);
        } else {
            guess_StartActorSequence((s32)a0, D_801ACF34);
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
}


extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_801ACA84[];
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80172710(void);
extern void func_80178BF8();

s32 aF8018A224(void *) __asm__("func_80181A0C");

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

    RotTransSV(D_801ACA84, sv0, &flag);
    RotTransSV(D_801ACA84 + 8, sv1, &flag);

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


void func_80181B04(s32 param_1) {
    extern void (*D_801AD318[])(void);
    extern void func_80183014(s32 a0);
    extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);
    extern s32 rand(void);
    s32 v1;
    s32 v0;
    s32 rem;

    D_801AD318[CAST_SIGN(u16, param_1, 2)]();
    if (((Unkstruct_801202A0 *)param_1)->unk0 != 0) {
        func_80182B38(param_1);
        func_80182CCC(param_1);
        func_80183014(param_1);

        v1 = CAST_WIDTH(s32, param_1, 0xEC) + 1;
        v0 = CAST_WIDTH(s32, param_1, 0xF0);
        rem = v1 % v0;
        CAST_WIDTH(s32, param_1, 0xEC) = v1;
        if (rem == 0 || (rand() & 0xFFF) == 0) {
            func_8018317C(param_1);
            CAST_WIDTH(s32, param_1, 0xF0) = rand() % 32 + 0x10;
        }

        if (CAST_SIGN(s16, param_1, 0xA) >= 0x10) {
            func_80182B08(param_1);
        } else {
            if (((Unkstruct_801202A0 *)param_1)->unk70.s & 0x8000) {
                func_8012C0EC(param_1);
            }
        }
    }
}


void func_80181C40(s32 a0) {
    extern u8 D_801AD174[];
    extern u8 D_801AD290[];
    extern u8 D_801B5BC4[];
    s32 r;
    if (guess_InitActorModel(a0, (s32)D_801AD174) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_801AD290;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        guess_StartActorSequence(a0, D_801B5BC4);
        func_80143994(a0, 0x2000);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        CAST_WIDTH(s32, a0, 0xEC) = rand();
        r = rand();
        CAST_WIDTH(s32, a0, 0xF0) = (r % 32) + 0x10;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkF4 = 2;
        guess_UpdateActorModelMatrix(a0);
    }
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_80182F20(s32 a0);

void func_80181CF0(void *a0)
{
    extern u8 D_801B5BC4[];

    guess_StartActorSequence((s32)a0, D_801B5BC4);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    guess_ClearVelocityAndSetGravity((s32)a0);
    func_80182F20((s32)a0);
}


void func_80181D38(s32 a0) {
    extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
    extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
    extern s32 func_80182F20(s32 a0);
    extern s32 D_80126B68;
    extern s32 D_80126B70;
    if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
    func_8012CBA4(a0);
    if (guess_DistSqToPlayer(a0) > 0x24000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    } else if (func_80182F20(a0) != 1) {
        if (D_80126B68 != 0 || D_80126B70 != 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
        }
    }
}


extern M2C_UNK D_801B5C6C;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_80181DD4(void *arg0) {
    guess_StartActorSequence((s32)arg0, &D_801B5C6C);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 4;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x5A;
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 = 0;
}


#include "common.h"

extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern int rand(void);
extern u8 D_800D3918[];
extern SVECTOR D_801152B0;

void func_80181E18(s32 a0) {
    s16 sp10[4];
    s32 c;

    if (guess_DistSqToPlayer(a0) <= 0x24000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        return;
    }
    if (((Unkstruct_801202A0 *)a0)->unk14.val == 0) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    }
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        if (guess_TickWaitTimer(a0)) {
            s32 r;
            s32 base;
            s32 v;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            r = rand() % 0x400;
            base = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
            if (rand() & 1) {
                v = base + r;
            } else {
                v = base - r;
            }
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE4 = v;
        }
    } else {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE4, 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + d;
        if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x5A;
        }
    }

    guess_SetForwardVelocity(a0, 0xFFFC0000);
    c = ((s32 (*)(s32))func_8012CBA4)(a0);
    if ((c & 0x8000) && ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 == 0) {
        s32 t1;
        sp10[0] = CAST_WIDTH(s32, a0, 0x10) >> 8;
        sp10[2] = CAST_WIDTH(s32, a0, 0x18) >> 8;
        t1 = func_8012B70C((s16 *)D_800D3918, &D_801152B0);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE4 =
            (t1 * 2 - func_8012B70C(sp10, (s16 *)D_800D3918)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 = 0x10;
    } else if ((c & 0x2000) == 0) {
        func_8012ADE4((u8 *)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE8 - 1;
    }
}


#include "common.h"

extern M2C_UNK D_801B5D14;
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);

void func_80181FFC(void *arg0) {
    guess_StartActorSequence((s32)arg0, &D_801B5D14);
    ((Unkstruct_801202A0 *)arg0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)arg0)->unk34.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unkD0.val = 0;
    func_8012B200((u8 *)arg0);
}


#include "common.h"

/* func_80182044 — ov_SC02_041 / ov_SC02_041_jr_8017BEBC.c   MATCH (142 ins)
 *
 * §160g SIBLING-FIRST provenance (nothing derived from the .s that could be copied):
 *   - the `sp10 / sp18 / sp18 = sp10; sp18.y += K; func_80133784(1, &sp10, (s32)&sp18)`
 *     8-byte-vector block is copied VERBATIM from the banked sibling func_80189100
 *     (src/ov_SC02_027/ov_SC02_027_jr_8017D898.c:6330-6360), including the
 *     `{u16 x,y,z,w}` V8 layout (== engine_types.h:4534 V8_80189100).  align-2 + size-8
 *     is what makes gcc emit the ULW/USW block move (lwl/lwr,lwl/lwr,swl/swr,swl/swr)
 *     instead of four lhu/sh pairs, and it is what keeps the two slots at sp+0x10/sp+0x18.
 *   - the `s32 *base = &guess_g_PlayerActor;` INITIALISED LOCAL is copied from the banked
 *     func_8016F1C4 (src/ov_SC06_008/ov_SC06_008_jr_8016AB6C.c:3944).  This is the whole
 *     reason $s1 gets lui/addiu %hi/%lo(guess_g_PlayerActor) in the ENTRY block, ahead of every
 *     branch, and then serves 0x10/0x18/0x34 as base+offset: gcc-2.7.2 has no GCSE, so an
 *     address that is materialised before its first (conditional) use can only come from
 *     a declaration-with-initialiser.  Spelling the three reads as bare D_80126B68/70/8C
 *     globals would give three separate lui/lw pairs instead.
 *   - the `extern void guess_StartActorSequence(s32 a0, void *a1);` + bare-array-arg call form is the
 *     TU's own spelling (TU:4571/4585/4602/4631/4783/5041/5075/5116).
 *
 * SHAPE NOTES
 *   - `if (func_8012CBA4(a0) & 0x6000) {...} else {...}` — the 0x6000 arm FALLS THROUGH,
 *     and sched2 fills the beqz delay slot with the `li $v0,2` that the else-arm needs for
 *     its first D_8011F730 compare.  Inverting the test loses that.
 *   - the two `D_8011F730 == 2 / == 1` tests are spelled as two plain global reads; cse
 *     collapses them to ONE `lw $v1` because they sit on the same extended basic block.
 *   - `temp = *(s32*)(a0+0xD0); if (temp) { guess_StartActorSequence(a0,(void*)temp); ... }` — the
 *     value is loaded straight into $a1 and survives the beqz into the jal's argument.
 *
 * DECLARATION SURFACE (audited against the WHOLE destination TU, above AND below the
 * splice at TU:5211, plus ../shared/engine_core.h — that TU expands ZERO DEFINE_ macros,
 * so the header contributes no file-scope declaration here):
 *   guess_g_PlayerActor   TU:55  `extern s32 guess_g_PlayerActor;`                  <- AGREES verbatim
 *   D_8011F730   TU:83  `extern s32 D_8011F730;`                  <- AGREES verbatim
 *   guess_StartActorSequence TU:4571 `extern void guess_StartActorSequence(s32 a0, void *a1);` <- AGREES verbatim
 *   func_80133784 TU:599/854 `extern s32 func_80133784(s32 a0, void *a1, s32 a2);`
 *                <- CONFORMED (the natural `void *a2` here CONFLICTS with the TU's `s32`);
 *                   the disagreement is pushed to a zero-byte cast at the use site.
 *   func_8012CBA4 / func_8012A8E8 — NOT declared in the TU; the fleet-dominant spellings
 *                (1651x `extern void func_8012CBA4(s32 a0);`, 1457x
 *                `extern void func_8012A8E8(void);`) are used with use-site casts so the
 *                body stays compatible if a DEFINE_ macro or another region is ever spliced.
 *   func_80182D80 / func_80182F20 / D_801B5D9C / D_801B61D4 / D_80126B84 — declared NOWHERE
 *                in the TU or in any src/ TU, so these spellings are free.
 *   V8_80182044 — fresh typedef name; no clash in the TU, engine_types.h or engine_core.h.
 *                (It is layout-identical to engine_types.h:4534 V8_80189100, which IS visible
 *                in this TU via engine_core.h; on banking it may be replaced by that name.)
 */


extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 D_80126B84;

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012A8E8(void);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern void func_80182D80(s32 a0);
extern s32 func_80182F20(s32 a0);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);

void func_80182044(s32 a0) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 D_8011F730;

    extern u8 D_801B5D9C[];
    extern u8 D_801B61D4[];
    V8_80182044 sp10;
    V8_80182044 sp18;
    s32 *base = &guess_g_PlayerActor;
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0 && D_80126B84 < -0x94000 &&
        ((Unkstruct_801202A0 *)a0)->unk98.s != 0 && CAST_SIGN(u8 *, a0, 0x90) != D_801B61D4) {
        guess_StartActorSequence(a0, D_801B5D9C);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
    }
    func_80182D80(a0);
    if (((s32 (*)(s32))func_8012CBA4)(a0) & 0x6000) {
        if (base[4] == 0 && base[6] == 0) {
            if (func_80182F20(a0) == 0) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        } else if (CAST_SIGN(u8 *, a0, 0x90) == D_801B61D4) {
            temp = ((Unkstruct_801202A0 *)a0)->unkD0.val;
            if (temp != 0) {
                guess_StartActorSequence(a0, (void *)temp);
                ((Unkstruct_801202A0 *)a0)->unkD0.val = 0;
            }
        } else if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            ((void (*)(s32))func_8012A8E8)(a0);
        }
    } else if (D_8011F730 == 2) {
        ((Unkstruct_801202A0 *)a0)->unkD0.val = ((Unkstruct_801202A0 *)a0)->unk90;
        guess_StartActorSequence(a0, D_801B61D4);
    } else if (D_8011F730 == 1) {
        if (((Unkstruct_801202A0 *)a0)->unkD0.val == 0) {
            ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
        }
    } else if (((Unkstruct_801202A0 *)a0)->unk98.s != 0 && base[13] == 0) {
        sp10.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sp18 = sp10;
        sp18.unk2 += 0x10;
        func_80133784(1, &sp10, (s32)&sp18);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp18.unk0;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp18.unk2;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp18.unk4;
    }
}


#include "common.h"

extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u8 D_801B5FAC[];

void func_8018227C(s32 a0) {
    func_8012B200((u8 *)a0);
    guess_StartActorSequence(a0, &D_801B5FAC);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x8;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}



extern void func_80182D80(s32 a0);
extern s32 func_80029DB4(void);
extern s32 func_80029E30(void);
extern s32 func_80182BAC(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_8012CBCC(s32 a0);

void func_801822C0(s32 a0) {

    extern s32 D_8011F730;
    extern u8 D_801B61D4[];
    extern s32 D_801B5E24;
    extern s32 D_801B5E8C;
    extern s32 D_801B6074;
    extern u8 D_801AD1B8[];
    extern u8 D_801AD1D8[];

    s32 state;
    s32 g;
    s32 v0;
    s32 arg0, arg1;

    func_80182D80(a0);
    state = ((Unkstruct_801202A0 *)a0)->unk34.u;

    switch (state) {
    case 0:
        g = D_8011F730;
        if (g == 2) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
            guess_StartActorSequence(a0, D_801B61D4);
            return;
        } else if (g == 3) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
            guess_StartActorSequence(a0, &D_801B5E24);
            return;
        } else if (g == 4) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            guess_StartActorSequence(a0, &D_801B5E8C);
            return;
        }
        goto tail_short;
    case 1:
        v0 = func_80029DB4();
        func_80182BAC(a0, (s32)D_801AD1B8, 7, v0);
        arg0 = 0x1EB;
        arg1 = 0;
        break;
    case 2:
        v0 = func_80029E30();
        func_80182BAC(a0, (s32)D_801AD1D8, 6, v0);
        arg0 = 0x1EB;
        arg1 = 1;
        break;
    case 3:
        goto tail_short;
    default:
        return;
    }

    guess_SpawnActor(arg0, arg1, a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, &D_801B6074);
    }

tail_short:
    if (((s32 (*)(s32))func_8012CBCC)(a0) & 0x2000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}


#include "common.h"

extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 D_801B6394;

void func_80182444(s32 a0) {
    guess_ClearVelocityAndSetGravity(a0);
    guess_StartActorSequence(a0, &D_801B6394);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
}


extern s32 func_8012CBCC(s32 a0);
#define SHARED_FN func_80182484
#include "../shared/ov/cls_436dc9659a23.h"
#undef SHARED_FN


extern u8 D_801AD1A8[];
extern u8 D_801B628C[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);

void func_801824BC(s32 a0) {
    extern void func_8012B200(Unkstruct_801202A0 *a0);
    extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
    extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern u8 D_801AD1A8[];
    extern u8 D_801B628C[];

    s32 s0 = a0;
    s32 v0;

    func_8012B200((u8 *)a0);
    v0 = 0xD000;
    ((Unkstruct_801202A0 *)s0)->unk44.w.unk48 = v0;
    guess_SetLocalVelocity(s0, (s32)&D_801AD1A8);
    guess_StartActorSequence(s0, &D_801B628C);
    ((Unkstruct_801202A0 *)s0)->unk2.s = 0xC;
}


extern s32 func_8012CBCC(s32 a0);

void func_80182514(void *a0)
{
    s32 v1;
    s32 v0;

    v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
    v0 = 0xA;
    if (v1 == v0) {
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0;
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
    } else {
        v0 = 0x12;
        if (v1 == v0) {
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x18000;
        }
    }

    if (((((s32 (*)(s32))func_8012CBCC)((s32)a0)) & 0x2000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8018257C(void *arg0) {

    extern s32 D_801B5E24;
    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801B5E24);
    ((Unkstruct_8018257C *)arg0)->unk2.s = 0xe;
}


extern s32 func_80029DB4(void);
extern s32 func_80182BAC(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_80182F20(s32 a0);

void func_801825B4(s32 p)
{
    extern s32 D_8011F730;
    extern u8 D_801AD1B8[];
    extern u8 D_801B5BC4[];

    func_80182BAC(p, (s32)D_801AD1B8, 7, func_80029DB4());
    if (((Unkstruct_801202A0 *)p)->unk94.s < 9) {
        guess_SpawnActor(0x1EB, 0, p);
    }
    if (D_8011F730 == 3) {
        ((Unkstruct_801202A0 *)p)->unk2.s = 0xD;
        return;
    }
    if (((Unkstruct_801202A0 *)p)->unk72 & 0x4000) {
        guess_StartActorSequence(p, D_801B5BC4);
        ((Unkstruct_801202A0 *)p)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(p);
        func_80182F20(p);
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8018266C(void *arg0) {

    extern s32 D_801B5E8C;
    ((void (*)(void *, void *))guess_StartActorSequence)(arg0, &D_801B5E8C);
    ((Unkstruct_8018266C *)arg0)->unk2.s = 0x10;
}


#include "common.h"

extern s32 func_80029E30(void);
extern s32 func_80182BAC(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_80182F20(s32 a0);

void func_801826A4(void *a0) {

    extern s32 D_8011F730;
    extern u8 D_801AD1D8[];
    extern u8 D_801B5BC4[];

    s32 val;

    func_80182BAC((s32)a0, (s32)D_801AD1D8, 6, func_80029E30());
    val = ((Unkstruct_801202A0 *)a0)->unk94.s;
    if ((u32)(val - 4) < 10) {
        guess_SpawnActor(0x1EB, 1, (s32)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        if (D_8011F730 != 4) {
            guess_StartActorSequence((s32)a0, D_801B5BC4);
            ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
            guess_ClearVelocityAndSetGravity((s32)a0);
            func_80182F20((s32)a0);
        }
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern short D_801B5F44;
    void func_80182758(void * arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 18;
        ((void (*)(s32, s32))guess_StartActorSequence)((int)arg0, (int)&D_801B5F44);
    }


/*
 * func_80182784 -- ov_SC02_041 / ov_SC02_041_jr_8017BEBC.c   MATCH (124 ins)
 * Family reach x4 (zero-crack sibling family exemplar).
 *
 * WHAT IT DOES
 *   Entity per-frame step for state 6 (spawn/attach of a sub-object):
 *   (1) state == 6 -> rotate the local offset (0,0,0x20) by the entity's object matrix
 *       (obj+0x34), fetch bone/joint 7's matrix via func_8012EC04, project it through
 *       guess_RotTransSVWithMatrix with the shared D_800D3918 offset vector, then build a 0x14-byte
 *       spawn record {pos.xyz, id=0x1FA, 0, 0, 0x7FFF, gfxid=obj->0x12, 0} and hand it to
 *       func_8012C51C; on success cache the child at +0xCC, swap the object's anim
 *       (func_8001C924 D_801AF8D0), push the entity to script D_801AD280 and set flag 1.
 *   (2) once flags 1|2 are both set and func_80013350(entity+4, child+4) < 0x1801
 *       (distance gate), free the child, restore anim D_801AF898, push script D_801B5F44,
 *       state = 7, clear the child ptr and flags 0|1.
 *   (3) if the current script IS D_801B5F44 and entity flag 0x4000 at +0x72 is set,
 *       push script D_801B5BC4, sub-state = 2, guess_ClearVelocityAndSetGravity + func_80182F20.
 *
 * SIBLING-FIRST provenance (STEP 0 / cookbook 160g -- all of it from the DESTINATION TU):
 *   - the 0x14-byte spawn record IS `struct S80190C84` (engine_types.h:1337), lifted from
 *     the TU's own banked func_80184D20 (TU:5537-5566), which builds the same record
 *     (f6 = id, f8 = fA = 0, fC = 0x7FFF, fE = gfx, f10 = 0) and calls func_8012C51C(&sp, a0).
 *   - `s32 buf[8]` + `func_8012EC04(p, n, buf)` + `guess_RotTransSVWithMatrix(buf, <vec>, out)` is the
 *     TU's banked func_80184C60 (TU:6372-6383) verbatim, including the cast-call spelling
 *     that keeps the TU's `(s32,s32,s32)` prototype for guess_RotTransSVWithMatrix.
 *   - `ApplyMatrixSV((void *)(*(s32 *)(a0 + 0x20) + 0x34), v, v)` is engine_core.h
 *     DEFINE_func_80168070() (engine_core.h:21265) verbatim.
 *   - the `&D_801B5F44` script-pointer compare uses the TU's own `extern short D_801B5F44;`
 *     (TU:5537) -- taking its address, NOT re-spelling it as an array.
 *
 * IDIOMS THAT ARE LOAD-BEARING (byte-measured this session)
 *   1. The 0xE0 flag gate MUST be three NESTED ifs, not `(f&1) && (f&2) && ...`.
 *      The C front end's fold_truthop rewrites the `&&` of two bit tests on the same
 *      operand into `(f & 3) == 3` -- one `andi 3` + `bne v0,v1` instead of the target's
 *      `andi 1 / beqz / andi 2 / beqz`.  Nesting is not an && expression, so fold never
 *      sees it; cse still collapses the two `lw 0xE0` into one, which is what the target
 *      does.  (-2 ins / 52 diffs in v1.)  NEW LAW candidate -- see notes.
 *   2. `sv[1] = 0; sv[0] = 0; sv[2] = 0x20;` -- the 1-before-0 order is real source order,
 *      not scheduling; 0,1,2 emits `sh 0x50` before `sh 0x52`.
 *   3. `u16 out[4]` / `u16 sv[4]` (NOT s16): the target loads every component with `lhu`.
 *      s16 arrays give `lh` on all five reads.  Same for `*(u16 *)(obj + 0x12)`.
 *   4. Local declaration order struct -> buf -> out -> sv reproduces the frame exactly
 *      (0x10 / 0x28 / 0x48 / 0x50).  The 4-byte hole at sp+0x24 is not a missing local:
 *      assign_stack_local gives every BLKmode local BIGGEST_ALIGNMENT (8) on MIPS, so the
 *      0x14-byte struct rounds 0x24 -> 0x28 for buf.
 *   5. `temp = func_8012C51C(...); *(s32*)(a0+0xCC) = temp; if (temp != 0)` -- the store
 *      lands in the beqz delay slot (cookbook 162: non-void return visible in delay slots).
 *
 * DECLARATION SURFACE (audited against the WHOLE destination TU; it expands ZERO DEFINE_
 * macros, so engine_core.h contributes no file-scope declaration):
 *   ApplyMatrixSV  TU:170   `extern void ApplyMatrixSV(void*,void*,void*);`   <- AGREES verbatim
 *   guess_RotTransSVWithMatrix  TU:330   `extern void guess_RotTransSVWithMatrix(s32,s32,s32);`         <- AGREES verbatim
 *   func_8012EC04  TU:6369  `extern void func_8012EC04(s32,s32,s32*);`        <- AGREES verbatim
 *   func_8012C51C  TU:6410  `extern s32 func_8012C51C(void*,s32);`            <- AGREES verbatim
 *   guess_FreeActor  TU:5092  `extern void guess_FreeActor(void *a0);`            <- AGREES verbatim
 *   guess_StartActorSequence  TU:4738  `extern void guess_StartActorSequence(s32 a0, void *a1);`    <- AGREES verbatim
 *   func_80182F20  TU:5438  `extern s32 func_80182F20(s32 a0);`               <- AGREES verbatim
 *   D_800D3918     TU:634   `extern u8 D_800D3918[];`                         <- AGREES verbatim
 *   D_801B5F44     TU:5537  `extern short D_801B5F44;`                        <- AGREES verbatim
 *   guess_ClearVelocityAndSetGravity  not in the TU; fleet-dominant spelling (1576x) used verbatim.
 *   func_8001C924  not in the TU; fleet-dominant spelling (70x) used verbatim.
 *   func_80013350  not in the TU.  The fleet-dominant spelling is `extern void
 *                  func_80013350(s32, void*);` (1379x) but this call site NEEDS the s32
 *                  return (`slti $v0,$v0,0x1801`), so `extern s32 func_80013350(s32 a0,
 *                  void *a1);` is used.  No conflict in THIS TU -- but if a later splice
 *                  ever drops a `void` spelling into it, keep this one and cast at the
 *                  use site.
 *   D_801AF8D0 / D_801AD280 / D_801AF898 / D_801B5BC4 -- declared NOWHERE in the TU
 *                  (D_801B5BC4 exists only in ov_SC05_001, a different overlay), so the
 *                  block-scope spellings here are free.
 *   St_80182784 -- fresh typedef name, zero hits across src/ and include/.  It is
 *                  layout-identical to `struct S80190C84` (engine_types.h:1337), which IS
 *                  visible in the TU via ../shared/engine_core.h; on banking it SHOULD be
 *                  replaced by `struct S80190C84 s;` and the typedef dropped (byte-neutral
 *                  -- the local tag exists only so the standalone match_one compile works,
 *                  since engine_core.h is not on its -I path).
 */

#include "common.h"

/* Layout-identical to `struct S80190C84` (src/shared/engine_types.h:1337), which IS
 * visible in the destination TU via ../shared/engine_core.h; a fresh tag is used here
 * only so the standalone match_one compile (no engine_core.h on its -I path) works. */

extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_80013350(VECTOR *a0, HiLo32 *a1);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern s32 func_80182F20(s32 a0);
extern u8 D_800D3918[];
extern short D_801B5F44;

void func_80182784(s32 a0) {

    extern u8 D_801AF8D0[];
    extern u8 D_801AD280[];
    extern u8 D_801AF898[];
    extern u8 D_801B5BC4[];
    struct S8012C658 s;
    s32 buf[8];
    u16 out[4];
    u16 sv[4];
    s32 temp;

    if (((Unkstruct_801202A0 *)a0)->unk94.s == 6) {
        sv[1] = 0;
        sv[0] = 0;
        sv[2] = 0x20;
        ApplyMatrixSV((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34), sv, sv);
        func_8012EC04(a0, 7, buf);
        ((void (*)(s32 *, u8 *, u16 *))guess_RotTransSVWithMatrix)(buf, D_800D3918, out);
        s.unk0.s = out[0] + sv[0];
        s.unk2.s = out[1];
        s.unk4.s = out[2] + sv[2];
        s.unk6.s = 0x1FA;
        s.unk8.s = 0;
        s.unkA.s = 0;
        s.unkC.s = 0x7FFF;
        s.unkE.s = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
        s.unk10 = 0;
        temp = func_8012C51C(&s, a0);
        ((Unkstruct_801202A0 *)a0)->unkCC.val = temp;
        if (temp != 0) {
            func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_801AF8D0);
            guess_StartActorSequence(a0, D_801AD280);
            ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s |= 1;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 1) {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 2) {
            if (func_80013350(a0 + 4, (void *)(((Unkstruct_801202A0 *)a0)->unkCC.val + 4)) < 0x1801) {
                guess_FreeActor(CAST_SIGN(void *, a0, 0xCC));
                func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_801AF898);
                guess_StartActorSequence(a0, &D_801B5F44);
                ((Unkstruct_801202A0 *)a0)->unk94.s = 7;
                ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s &= ~3;
            }
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk90 == (s32)&D_801B5F44 && (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000)) {
        guess_StartActorSequence(a0, D_801B5BC4);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80182F20(a0);
    }
}


void func_80182974(s32 a0) {
    extern short D_801B64FC;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x14;
    guess_StartActorSequence(a0, &D_801B64FC);
    guess_ClearVelocityAndSetGravity(a0);
}


extern s32 D_801B5BC4;
extern s32 func_80182F20(s32 a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);

void func_801829B4(s32 a0) {
    func_8012CBCC(a0);
    if (((Unkstruct_801202A0 *)a0)->unk72 & 0x4000) {
        guess_StartActorSequence(a0, ((u8 *)&D_801B5BC4));
        ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
        guess_ClearVelocityAndSetGravity(a0);
        func_80182F20(a0);
    }
}


extern void func_80182A54(s32 arg0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern M2C_UNK D_801B5BC4;

void func_80182A18(void *arg0) {
    func_80182A54((s32)arg0);
    ((void (*)(s32 *, s32 *))guess_StartActorSequence)((s32)arg0, &D_801B5BC4);
    ((Unkstruct_801202A0 *)arg0)->unk98.s = 0;
}


extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80182B38(s32 a0);
extern u8 D_801AF898[];

void func_80182A54(s32 a0) {
    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 1) {
        func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, D_801AF898);
        if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
            guess_FreeActor((void *)((Unkstruct_801202A0 *)a0)->unkCC.val);
            ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
        }
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s &= ~3;
    }
    func_80182B38(a0);
}


void func_80182AD4(s32 arg0) {
    u16 temp;

    if (((Unkstruct_801202A0 *)arg0)->unkC4 & 4) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x13;
    } else {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
    }
    temp = *(u16 *)((s32)((Unkstruct_801202A0 *)arg0)->unk78 + 2);
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_041_80181B04.unkE0.s = 0;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.s = temp;
}


extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

#define SHARED_FN func_80182B08
#include "../shared/ov/cls_8c68163eff80.h"
#undef SHARED_FN


extern void func_80183D78(s32 a0, void *a1, s32 a2);
extern void func_80183FE0(s32 a0, s32 a1, s32 a2);
extern u8 D_801AD1B8[];
extern u8 D_801AD1D8[];

void func_80182B38(s32 a0) {
    s32 t = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkF4;
    if (t != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80181B04.unkF4 = t - 1;
        return;
    }
    if ((CAST_SIGN(u32, a0, 0xE0) & 1) == 0) {
        func_80183D78(a0, (void *)D_801AD1B8, 7);
    }
    func_80183FE0(a0, (s32)D_801AD1D8, 6);
}



/* Local twin used as the shape reference: func_801862F0 (this very TU, already MATCHED,
 * lines 6969-6988): same guess_g_PlayerModelPtr/D_80126B90/guess_g_BoxHitNormalX globals, same
 * guess_RotTransSVWithMatrix / func_80135888 / guess_SetPlayerHit call chain. */


extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

s32 func_80182BAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    extern s32 *D_80126B90;
    s32 buf1[8];
    SVec_801861D0_80182BAC vecA;
    SVec_801861D0_80182BAC vecB;
    SVec_801861D0_80182BAC vecC;

    func_8012EC04(arg0, arg2, buf1);
    guess_RotTransSVWithMatrix((s32)buf1, arg1, (s32)&vecA);
    guess_RotTransSVWithMatrix((s32)buf1, arg1 + 8, (s32)&vecB);
    guess_RotTransSVWithMatrix((s32)buf1, arg1 + 0x10, (s32)&vecC);
    CAST_WIDTH(SVec_801861D0_80182BAC, arg0, 0xFC) = vecC;
    CAST_WIDTH(SVec_801861D0_80182BAC, arg0, 0x104) = vecB;
    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&vecA, (s32)&vecB) != 0) {
        guess_SetPlayerHit(1, 1, 0, arg3, (s32)&vecB, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


#include "common.h"

extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern u8 D_801AD36C[];
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);

s32 func_80182CCC(s32 arg0) {
    s32 buf1[2];
    s32 buf2[2];

    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)D_801AD36C, (s32)buf1);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)guess_g_PlayerModelPtr + 0x34, (s32)(D_801AD36C + 8), (s32)buf2);
    if (func_80135888(((Unkstruct_801202A0 *)arg0)->unk20.p, ((Unkstruct_801202A0 *)arg0)->unk58.s, (s32)buf1, (s32)buf2) != 0) {
        guess_SetPlayerHit(1, 0x18, *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12), 0x18, (s32)buf2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


/* func_80182D80 -- ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c
 * Family reach x4 (zero-crack exemplar): func_80182D80 (ov_SC02_041) plus siblings in
 * ov_SC04_002 / ov_SC04_005 / ov_SC04_007 (all `*_jr_8017BEBC`, all still INCLUDE_ASM).
 *
 * STEP 0 / cookbook 160g -- all of this is derived from the DESTINATION TU itself:
 *   - `s32 *base = &guess_g_PlayerActor;` computed unconditionally in the entry block, ahead of
 *     every branch -- the SAME idiom documented at TU:5624-5630 (func_80182044) and
 *     TU:5665-5690, where guess_g_PlayerActor's own fields are read at 0x10/0x18/0x20/0x34 via
 *     `base[N]` index arithmetic (N*4 == the byte offset) rather than bare globals.
 *     Confirmed here: base[4] (== +0x10) is the SAME memory as the bare global
 *     `D_80126B68` used at the top of this very function -- the `addiu $a1,$s3,0x10`
 *     relocation (base-relative) is what forces the `base[4]`-style spelling instead of
 *     `&D_80126B68` (a bare symbol reference would emit its own lui/addiu pair, not an
 *     offset off $s3).
 *   - the `t1 = func_8012B70C(D_800D3918, &v); result = (t1*2 - func_8012B70C(&v2,
 *     D_800D3918)) & 0xFFF;` shape is the TU's own idiom at TU:5593-5598
 *     (func_80181E18), reused verbatim (both callee orderings match: first call is
 *     (D_800D3918, X), second is (Y, D_800D3918), and D_800D3918's address is CSE'd into
 *     one saved register across both calls, exactly like the exemplar).
 *   - `RotMatrixZYX((s32)&rot, (s32)&m); ApplyMatrixLV((s32)&m, (s32)&v, a2);` is the
 *     TU's own idiom at TU:3412-3413 (func_8017D7C0): RotMatrixZYX(SVECTOR*, MATRIX*)
 *     builds a rotation matrix from an angle triple; ApplyMatrixLV(MATRIX*, Vec32*,
 *     Vec32*) applies it.  Local SV_/MTX_/V32_ typedefs copied from that function
 *     (TU:3333-3335) since engine_core.h's real SVECTOR/MATRIX/Vec32 are not visible to
 *     match_one's standalone -Iinclude-only compile.
 *   - `func_801726B8(s32 *a0)` is TU:2224's own agreed extern; DEFINE_func_801726B8()
 *     (engine_core.h) shows it as `return *(s32*)(a0+0x1F4) & 0x100;` -- a flag test.
 *
 * DECLARATION SURFACE (audited against the whole destination TU):
 *   guess_g_PlayerActor    TU:55   `extern s32 guess_g_PlayerActor;`                    <- AGREES verbatim
 *   D_800D3918    TU:634  `extern u8 D_800D3918[];`                   <- AGREES verbatim
 *   guess_g_PlayerPosX    TU:1790 `extern u16 guess_g_PlayerPosX;`                    <- AGREES verbatim
 *   guess_g_PlayerPosZ    TU:1792 `extern u16 guess_g_PlayerPosZ;`                    <- AGREES verbatim
 *   VectorNormalSS TU:1848 `extern s32 VectorNormalSS(void *a0, void *a1);` <- AGREES verbatim
 *   func_8012B70C  TU:5546 `extern s32 func_8012B70C(s16 *a0, s16 *a1);` <- AGREES verbatim
 *   guess_IsR1Held  TU:381  `extern s32 guess_IsR1Held(s32 a0);`         <- AGREES verbatim
 *   RotMatrixZYX  TU:2643/3362 `extern void RotMatrixZYX(s32 a0, s32 a1);` <- AGREES verbatim
 *   ApplyMatrixLV  TU:242/3363 `extern void ApplyMatrixLV(s32 a0, s32 a1, s32 a2);` <- AGREES verbatim
 *   func_801726B8  TU:2224 `extern s32 func_801726B8(s32 *a0);`        <- AGREES verbatim
 *   D_80126B68 / D_80126B70 -- not declared anywhere else in the TU; used here as bare
 *     s32 globals (the entry-block gate reads) AND, via `base[4]`/`base[6]`, as offsets
 *     off the same guess_g_PlayerActor struct (see above) -- both spellings needed, no conflict.
 *
 * This host TU is inside the destination TU itself (jr_8017BEBC), where
 * `extern void func_80182D80(s32 a0);` is already forward-declared (TU:5672) and called
 * (TU:5690) by the already-matched func_80182044 -- confirming the agreed signature.
 */

   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 D_80126B68;
extern s32 D_80126B70;
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u8 D_800D3918[];

extern s32 VectorNormalSS(void *a0, void *a1);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern s32 guess_IsR1Held(Unkstruct_80126B58 *a0);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32 func_801726B8(Unkstruct_80126B58 *a0);

void func_80182D80(s32 a0) {
    s32 *base = &guess_g_PlayerActor;
    s32 s1;
    SV_80182D80 v1;   /* also reused below as the angle-delta ("delta") vector */
    SV_80182D80 v2;
    V32_80182D80 ref;
    MTX_80182D80 m;

    if (D_80126B68 != 0 || D_80126B70 != 0) {
        s32 t1;

        v1.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - guess_g_PlayerPosX;
        v1.vy = 0;
        v1.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - guess_g_PlayerPosZ;
        VectorNormalSS(&v1, &v1);

        v2.vy = 0;
        v2.vx = D_80126B68 >> 8;
        v2.vz = D_80126B70 >> 8;

        t1 = func_8012B70C((s16 *)D_800D3918, (s16 *)&v1);
        s1 = (t1 * 2 - func_8012B70C((s16 *)&v2, (s16 *)D_800D3918)) & 0xFFF;
    } else {
        s1 = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
    }

    if (guess_IsR1Held((s32)base) != 0) {
        v1.vz = 0;
        v1.vx = 0;
        v1.vy = s1;

        ref.b = 0;
        ref.a = 0;
        ref.c = (s32)0xFFFC0000;

        RotMatrixZYX((s32)&v1, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)&ref, a0 + 0x10);
    } else {
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = s1;

        v1.vz = 0;
        v1.vx = 0;
        v1.vy = s1 - *(u16 *)(base[8] + 0x12);

        RotMatrixZYX((s32)&v1, (s32)&m);
        ApplyMatrixLV((s32)&m, (s32)(base + 4), a0 + 0x10);
    }

    if (func_801726B8(base)) {
        ((Unkstruct_801202A0 *)a0)->unk14.val = 0x100000;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk14.val = base[13];
    }
}


extern s32 D_8011F730;
extern s32 D_801B5E24;
extern s32 D_801B5E8C;
extern short D_801B5F44;
extern u8 D_801B5FAC[];
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);

s32 func_80182F20(a0)
s32 a0;
{
    extern s32 D_8011F730;
    extern u8 D_801B5FAC[];
    extern s32 D_801B5E24;
    extern s32 D_801B5E8C;
    extern short D_801B5F44;

    s32 ret;

    ret = 1;
    switch (D_8011F730) {
    case 1:
        func_8012B200((u8 *)a0);
        guess_StartActorSequence(a0, &D_801B5FAC);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 8;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        break;
    case 2:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xB;
        break;
    case 3:
        guess_StartActorSequence(a0, &D_801B5E24);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xE;
        break;
    case 4:
        guess_StartActorSequence(a0, &D_801B5E8C);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x10;
        break;
    case 5:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
        guess_StartActorSequence(a0, &D_801B5F44);
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}


extern s32  func_8012BC60(void *a0, void *a1);
extern s32  func_8012B6D4(s16 *a0, s16 *a1);
extern void func_8012B0B4(unsigned int *p, int a1, int a2);
extern s32  func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);

void func_80183014(s32 a0) {
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    u8 *p;
    s16 *self4;
    unsigned int *sc;
    s32 i;
    s32 ang;
    s16 v10[4];  /* sp+0x10 */
    s16 v18[4];  /* sp+0x18 */
    s32 sp20[2]; /* sp+0x20 — func_8012B0B4 output */

    i = 0;
    p = guess_g_ObjectTable;
    self4 = (s16 *)(a0 + 4);
    sc = (unsigned int *)sp20;
    do {
        switch (((Unkstruct_801202A0 *)p)->unk0) {
        case 0x1DC:
            if ((u8 *)a0 != p) {
                if (func_8012BC60((void *)self4, (void *)(p + 4)) < 0x900) {
                    ang = func_8012B6D4(self4, (s16 *)(p + 4));
                    func_8012B0B4(sc, ang, 0x31);
                    v18[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
                    v18[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
                    v18[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
                    v18[0] += sp20[0];
                    v18[2] += sp20[0] >> 16;
                    v10[0] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
                    v10[1] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
                    v10[2] = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
                    if ((func_8012CEB0(v10, v18, 0) & 0x2000) != 0) {
                        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v18[0];
                        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v18[1];
                        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = v18[2];
                        return;
                    }
                    func_8012ADE4((u8 *)a0);
                    return;
                }
            }
            break;
        }
        i++;
        p += 0x10C;
    } while (i < 0x60);
}


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
   /* == the TU's own `SV3` (engine_types.h:612); renamed only because

extern s32 func_80132EF4(void *a0, s32 a1);
extern s32 rand(void);
/* func_801832F8 is the NEXT stub in this same TU (INCLUDE_ASM at the line below
 * func_8018317C's).  Its own .s takes TWO args ($a0 = entity-owner, $a1 = id):
 * do NOT adopt the 1-arg `void f(void*)` spelling that the *unrelated* overlay
 * ov_SC03_001 uses for its own different function at the same address. */
extern s32 func_801832F8(s32 a0, u16 a1);

/* Spawn a 0x4F entity for `a0`, then jitter its three s16 fields at +0x6/+0xA/+0xE
 * by a random amount (mod 28 / 32 / 28, sign picked by a second rand()), flip the
 * substruct at *(s32*)(entity+0x20) fields 0x18/0x1A/0x1C to +/-0x2000, and notify. */
s32 func_8018317C(s32 a0) {
    s32 s2;

    s2 = (s32)func_80132EF4(a0, 0x4F);
    if (s2 == 0) {
        return 0;
    }

    *(s16 *)(s2 + 0xA) = *(u16 *)(s2 + 0xA) - 0x28;

    /* NOTE (this is the whole match, do not "tidy" it): each block MUST own its
     * own r/val/base locals.  With one shared `r` across all three blocks, the
     * /32 block's remainder pseudo conflicts with the rand()-result pseudo, so
     * global.c's expand_preferences() cannot merge their preferences (it needs
     * a non-conflicting REG_DEAD copy).  The result pseudo then has NO hard-reg
     * preference of its own, prune_preferences() puts $v1 into its
     * regs_someone_prefers set, and find_reg's pass 0 skips $v1 and lands the
     * value in $a0 instead of the target's $v1 (4 wrong instructions). */
    {
        s32 r, val, base;
        r = rand() % 28;
        base = *(s16 *)(s2 + 0x6);
        val = (rand() & 1) ? (base + r) : (base - r);
        *(s16 *)(s2 + 0x6) = val;
    }
    {
        s32 r, val, base;
        r = rand() % 32;
        base = *(s16 *)(s2 + 0xA);
        val = (rand() & 1) ? (base + r) : (base - r);
        *(s16 *)(s2 + 0xA) = val;
    }
    {
        s32 r, val, base;
        r = rand() % 28;
        base = *(s16 *)(s2 + 0xE);
        val = (rand() & 1) ? (base + r) : (base - r);
        *(s16 *)(s2 + 0xE) = val;
    }

    {
        s32 v0, v1;

        if (rand() & 1) {
            v1 = *(s32 *)(s2 + 0x20);
            v0 = -0x2000;
            CAST_WIDTH(s16, v1, 0x1C) = v0;
        } else {
            v1 = *(s32 *)(s2 + 0x20);
            v0 = 0x2000;
            CAST_WIDTH(s16, v1, 0x1C) = v0;
        }
        ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = v0;
        do { ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u = v0; } while (0);
    }

    /* Zero-byte scheduling fence (§190-C).  Without it BOTH sched1 and sched2
     * independently hoist the call's `move $a0,$s3` + `li $a1,0x7F3` above the
     * two trailing `sh` stores (they feed the jal, so they carry the higher
     * INSN_PRIORITY), and reorg then fills the delay slot with `sh 0x18`
     * instead of the target's `addiu $a1`.  -fno-schedule-insns{,2} alone does
     * not reproduce the target order -- only both together do, hence a real
     * barrier rather than a statement reorder. */
    ((s32 (*)())func_801832F8)(a0, 0x7F3);
    return s2;
}








extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_800132BC(s32 a0, s32 a1);
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

s32 func_801832F8(s32 a0, u16 a1) {
    s16 sp10[4];
    s16 sp18[4];
    s16 sp20[4];
    s16 sp28[4];
    s16 pan;
    s16 vol;
    s32 v;
    s32 d;
    u16 *p;

    p = (u16 *)&guess_g_PlayerActor;
    pan = 7;
    vol = 0x7F;
    sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    ((void (*)(s16 *, s16 *))guess_WorldToScreenFlag)(sp10, sp18);
    v = sp18[0];
    do { sp18[2] = 0; } while (0);  // !FAKE: do-while — sched1 LOOP-note barrier keeps the sh after the lh so no mem-unit stall pulls vol=0x7F past the jal (sched.c:2058-2074, schedule_select :2616) (P36 S104 d4)
    if (v < 0) v = -v;
    if (v >= 0xA0) return 0;

    if (sp18[1] >= 0 ? sp18[1] >= 0x78 : -sp18[1] >= 0x78) return 0;

    pan += sp18[0] / 20;
    if (pan < 0) pan = 0;
    else if (pan >= 0x10) pan = 0xF;

    sp20[0] = p[3];
    sp20[1] = p[5];
    sp20[2] = p[7];
    ((void (*)(s16 *, s16 *))guess_WorldToScreenFlag)(sp20, sp28);
    sp28[2] = 0;

    d = ((s32 (*)(s16 *, s16 *))func_800132BC)(sp18, sp28) - 0x100;
    if (d > 0) {
        vol -= (d * 127) / 25600;
        if (vol < 0) vol = 0;
    }
    guess_RequestSound(a1, (u16)(vol | ((pan << 8) | 0x3000)));
    return 1;
}



extern void (*D_801AD37C[])(void);

void func_801834B4(void *a0) {
    D_801AD37C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




#define SHARED_FN func_801834F0
#include "../shared/ov/cls_79ccbb764b07.h"
#undef SHARED_FN


/* guess_NextStep_4: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_4 */
void guess_NextStep_4(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s += 1;
    }


#include "common.h"

/* func_80183560 — ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c (132 ins).
 *
 * Family of 4 (zero-crack exemplar): func_80183560 (ov_SC02_041) / func_80186B84 (ov_SC04_002) /
 * func_80185F54 (ov_SC04_005) / func_801825C0 (ov_SC04_007) — all four `asm/.../jr_8017BEBC`,
 * all 141-line .s, all still INCLUDE_ASM.
 *
 * Per-frame step of an entity's ground marker.  a0+0x64 is the owner entity; the two SVECTORs at
 * +0xFC and +0x104 are copied from it (vx,vy,vz only — the +0x102/+0x10A pad words are NOT copied,
 * which is why this is six scalar assignments and not two struct copies).  The marker's own two
 * SVECTORs at +0xEC and +0xF4 are then set to the midpoints of (+0xFC,+0xDC) and (+0x104,+0xE4);
 * +0xEC -= +0xF4 turns the first into the edge vector, VectorNormalSS normalises it in place, and
 * the result is divided by the speed taken from the 2-entry s16 table D_801AD38C (0x0074/0x003C,
 * asm/ov_SC02_041/data/tail.data.s:46622) indexed by the low nibble of the u16 at +0x70, then added
 * back onto +0xF4 to give the advanced position.  +0x1C = 0x10 is the colour/intensity that
 * func_801837B0 (same TU, already matched) reads, and the u16 at +0x2 is the state counter.
 *
 * DECLARATION SURFACE (whole-TU grep of ov_SC02_041_jr_8017BEBC.c, §161c):
 *   * VectorNormalSS — TU line 1848 `extern s32 VectorNormalSS(void *a0, void *a1);`.  The decl
 *     below is CHARACTER-IDENTICAL, so it is a legal repeat, not a conflict.
 *   * D_801AD38C — not declared anywhere in ov_SC02_041; the TU's nearest neighbour is
 *     `extern void (*D_801AD37C[])(void);` at line 5604, a DIFFERENT symbol (the func_801834B4
 *     dispatch table).  `extern s16 D_801AD38C[]` is new and conflict-free.  It must stay `s16`:
 *     the target reads it with `lh`, and an `s16` LOCAL would instead give lhu+sll+sra (see below).
 *   * func_80183560 itself has no prototype anywhere in the overlay — only the INCLUDE_ASM at
 *     line 5618 that this definition replaces.
 *
 * CODEGEN NOTES (what the .s pins — every one of these was byte-measured):
 *   * `d` MUST be s32, not s16.  An `s16 d` is HImode: gcc loads the table entry with the movhi
 *     pattern (`lhu`) and then sign-extends at the division with `sll 16; sra 16` — two extra
 *     instructions and 134 ins total.  An s32 local makes the load a plain
 *     `(sign_extend:SI (mem:HI ...))` = the target's single `lh`.
 *   * The owner pointer is re-read from a0+0x64 for EVERY one of the six copies (six `lw`s in the
 *     target).  Caching it in a local collapses them to one load.
 *   * The reads are all `s16`: the `sra $v0,$v0,1` in the averaging block needs the signed sum, and
 *     the `lhu`s elsewhere are combine's own force_to_mode rewrite of a dead-high-half sign_extend
 *     — do NOT chase them with `u16` casts in the source.
 *   * >>> THE WHOLE FUNCTION TURNS ON `(*(s16 *)(a0 + 0x2))++;` <<<  Spelled `+= 1` instead, the
 *     draft is 132/132 instructions with the SAME multiset but 25 mismatched: the three div
 *     quotients come out $a0/$a1/$a2 instead of $a1/$a2/$a3 and the tail block schedules
 *     add/store/add/store instead of add,add,add,store,store,store.  `x += 1` on a memory lvalue
 *     expands to one read-modify-write chain; postincrement expands via an explicit temp
 *     (`t = *p; *p = t + 1;`), which is one more RTL insn on that chain.  That extra insn changes
 *     the dependence depth the pre-RA scheduler ranks by, so the 0x2 load is hoisted above the
 *     `0x1C = 0x10` store, its value and the 0x10 constant become simultaneously live, and the
 *     resulting pressure pushes the whole tail onto the target's registers.  `(*p)++` and
 *     `t = *p + 1; *p = t;` both match; `+= 1`, `*p = *p + 1` and `t = *p; *p = t + 1;` do not.
 */

extern s32 VectorNormalSS(void *a0, void *a1);
extern s16 D_801AD38C[];

void func_80183560(s32 a0) {
    s16 *v;
    s32 d;

    ((Unkstruct_80183560 *)a0)->unkFC.s  = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->unkFC.s;
    ((Unkstruct_80183560 *)a0)->unkFE.s  = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->unkFE.s;
    ((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk100 = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk100;
    ((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk104 = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk104;
    ((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk106 = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk106;
    ((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk108 = ((Unkstruct_80183560_2 *)*(s32 *)(a0 + 0x64))->extD.kSC02_041_801834B4.unk108;

    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = (((Unkstruct_80183560 *)a0)->unkFC.s  + ((Unkstruct_80183560 *)a0)->blkDC.f.unkDC.i.lo.s) >> 1;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = (((Unkstruct_80183560 *)a0)->unkFE.s  + ((Unkstruct_80183560 *)a0)->blkDC.f.unkDC.i.hi.s) >> 1;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = (((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk100 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE0) >> 1;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4 = (((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk104 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE4) >> 1;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6 = (((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk106 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE6) >> 1;
    ((Unkstruct_80183560 *)a0)->unkF8.i.lo = (((Unkstruct_80183560 *)a0)->extD.kSC02_041_801834B4.unk108 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkE8) >> 1;

    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC - ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE - ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 - ((Unkstruct_80183560 *)a0)->unkF8.i.lo;

    v = (s16 *)(a0 + 0xEC);
    VectorNormalSS(v, v);

    d = D_801AD38C[((Unkstruct_80183560 *)a0)->unk70.u & 0xF];

    ((Unkstruct_80183560 *)a0)->unk1C.s = 0x10;
    (((Unkstruct_80183560 *)a0)->unk2.s)++;

    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF4 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEC / d;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE = ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF6 + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkEE / d;
    ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 = ((Unkstruct_80183560 *)a0)->unkF8.i.lo + ((Unkstruct_80183560 *)a0)->blkDC.f.extC.kSC02_041_801834B4.unkF0 / d;
}


extern void func_801837B0(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
void func_80183770(s32 a0) {
    func_801837B0(a0);
    if (guess_TickWaitTimer(a0)) {
        ((void (*)(s32))guess_FreeActor)(a0);
    }
}


/* func_801837B0 — ov_SC02_041, TU ov_SC02_041_jr_8017BEBC.c.
 *
 * Family of 4 (824 templatable ins): func_801837B0 / func_80186DD4 (ov_SC04_002) /
 * func_801861A4 (ov_SC04_005) / func_80182810 (ov_SC04_007).
 *
 * Draws the two triangles of an entity's ground marker: builds a 4-vertex gouraud packet on
 * the stack (verts 0x10, colours 0x30, code 0x40), whose colour ramp is derived from the s32
 * at a0+0x1C (*15, then >>1 for the second component, then -0x10 clamped-at-0 for the far
 * pair).  Bit 0 of the u16 at a0+0x70 picks which channel carries the bright value.  Then the
 * camera matrix cached at guess_g_RenderWork+0x18 is loaded and two rtpt+rtps+avsz4 groups run over a
 * sliding window of the SVECTORs at a0+0xDC..0x104 (stride 8), queueing the packet through
 * func_80017714 whenever the GTE flag masked with ~0x1000 is clear.
 *
 * DECLARATION SURFACE (whole-TU one-pass grep, D2):
 *   * guess_g_RenderWork   — TU line 53   `extern u8 guess_g_RenderWork[];`      (identical extern repeated, legal)
 *   * func_80017714— TU line 4324 `extern void func_80017714(void *);` (identical extern repeated)
 *   * func_801837B0— TU line 5235 `extern void func_801837B0(s32 a0);` — the definition below
 *     uses that exact prototype, so no SELF-axis rename is needed.
 *   * every type tag and every gte_ macro carries the _801837B0 suffix: this TU already defines
 *     gte_ldv0 twice (lines 2687 and 4332, different bodies) and gte_SetRotMatrix at 5033, all
 *     ABOVE the splice point at 5246, so unsuffixed names would collide/redefine.
 *
 * CODEGEN NOTES (what the .s pins):
 *   * ONE aggregate `pkt` holds verts + colours + code.  The code word MUST live inside the
 *     object handed to func_80017714 or gcc dead-stores it (a separate `s32 tag` local is
 *     eliminated and the frame comes out 8 short: 0x80 instead of 0x88).
 *   * `c` is s16 but `d` is s32 — that asymmetry IS in the target: after the -0x10 the `c < 0`
 *     test needs `sll $v1,$v1,16; bgez` (HImode) while the `d < 0` test is a bare `bgez $a3`
 *     (an `sra` by 17 already leaves 18 sign bits, so no re-extension is emitted).
 *   * `p`/`q` are a SECOND pair of s16 locals holding the value actually stored.  They produce
 *     the `addu $a1,$v1,$zero` / `addu $a2,$a3,$zero` copies in the head and after each -0x10,
 *     and they occupy $a1/$a2 — which is what pushes the guess_g_RenderWork base out to $t0 and the
 *     reload register out to $t1, exactly as the target has them.  `q` must be s16, not s32: an
 *     s32 `q` is copy-propagated into `d` and the three `addu $a2,...` copies vanish.
 *   * The colour writes are CHAINED assignments; gcc expands `A = B = C = D = q` innermost-first,
 *     so the store order is D,C,B,A and exactly one QImode conversion temp is materialised per
 *     chain ($a0 for the first, $v0 reused for the rest).
 *   * The -0x10 on the second channel goes through a BLOCK-SCOPED `s32 e`, not `d -= 0x10`.
 *     Two separate effects, both required:
 *       - splitting `d` into `d` + `e` cuts REG_N_REFS(d) from 10 to 4, which drops d below p
 *         and q in global.c's allocno priority.  With `d -= 0x10` the ranking is d,c,p,q and the
 *         three registers come out permuted ($a1/$a2/$a3 = d/p/q instead of p/q/d) — §137.
 *       - scoping `e` INSIDE each arm (one pseudo per arm instead of one shared) is what fixes
 *         the last residual: a function-scope `e` leaves `addiu $a3,$a3,-0x10` scheduled one slot
 *         too early, ahead of the `addu $v0,$a2,$zero` chain temp.  That reorder was INVARIANT
 *         under every legal statement permutation (8 tried), i.e. it was never a source-order
 *         problem — it is the allocno/live-range split.
 */

extern Unkstruct_8012956C guess_g_RenderWork[]; // Names ledger: config/names.tsv guess_g_RenderWork
extern void func_80017714(void *);

   /* 8 bytes */
        /* 4 bytes */

          /* 0x38 */










void func_801837B0(s32 a0)
{
    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */   /* 0x10 */
    s32 flag1;          /* 0x48 */
    s32 flag2;          /* 0x4C */
    s32 otz;            /* 0x50 */
    u8 *base;
    s32 *m;
    s16 c, p, q;
    s32 d;

    c = ((Unkstruct_801202A0 *)a0)->unk1C.s * 15;
    base = ((u8 *)guess_g_RenderWork);
    p = c;
    d = c >> 1;
    q = d;

    if ((CAST_SIGN(u16, a0, 0x70) & 1) == 0) {
        pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = p;
        pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = q;
        c -= 0x10;
        p = c;
        {
            s32 e;          /* block-scoped: one pseudo per arm (§136/L1) */
            e = d - 0x10;
            q = e;
            if (c < 0) {
                p = 0;
            }
            if (e < 0) {
                q = 0;
            }
        }
        pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = p;
        pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = q;
    } else {
        pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[1].r = p;
        pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].g = pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b = q;
        c -= 0x10;
        p = c;
        {
            s32 e;          /* block-scoped: one pseudo per arm (§136/L1) */
            e = d - 0x10;
            q = e;
            if (c < 0) {
                p = 0;
            }
            if (e < 0) {
                q = 0;
            }
        }
        pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[3].r = p;
        pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[2].b = pkt.unk20.v1.unk0[3].b = q;
    }

    pkt.flags.u = 0x50000000;

    m = (s32 *)(base + 0x18);
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);

    gte_ldv3((SV_801837B0 *)(a0 + 0xFC), (SV_801837B0 *)(a0 + 0x104),
                      (SV_801837B0 *)(a0 + 0xEC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_801837B0 *)(a0 + 0xF4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if ((flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }

    gte_ldv3((SV_801837B0 *)(a0 + 0xEC), (SV_801837B0 *)(a0 + 0xF4),
                      (SV_801837B0 *)(a0 + 0xDC));
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(&pkt.unk0.v0.v[0], &pkt.unk0.v0.v[1], &pkt.unk0.v0.v[2]);
    gte_ldv0((SV_801837B0 *)(a0 + 0xE4));
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(&pkt.unk0.v0.v[3]);
    gte_avsz4();
    gte_stotz(&otz);
    if ((flag1 & 0xFFFFEFFF) == 0) {
        pkt.unk0.v0.v[0].vz = (s16)otz;
        func_80017714(&pkt.unk0.v0.v[0]);
    }
}


extern void (*D_801AD390[])(void);
extern u8 D_801AD1B8[];
extern void func_80183D78(s32 a0, void *a1, s32 a2);

void func_80183AE8(void *a0) {
    D_801AD390[(u16)((DVECTOR *)a0)->vy]();
    if ((u16)((DVECTOR *)a0)->vx != 0) {
        func_80183D78((s32)a0, (void *)&D_801AD1B8, 0);
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void D_801AF904;

void func_80183B50(s32 *s0)
{
    s32 iVar2;
    s32 *v1;
    u16 uVar1;
    u16 uVar2;

    iVar2 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)s0)->unk20.p = iVar2;

    if (iVar2 == 0) {
        guess_FreeActorDuringSpawn(s0);
    }
    else {
        guess_InitModelObject(iVar2, &D_801AF904);
        v1 = CAST_SIGN(s32 *, (u8 *)s0, 0x20);
        uVar1 = CAST_SIGN(u16, (u8 *)s0, 0xFC);
        *(u16 *)((u8 *)v1 + 0x12) = uVar1;
        guess_UpdateActorModelMatrix(s0);

        uVar2 = CAST_SIGN(u16, (u8 *)s0, 0x2);
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8 = 0xFFE00000;
        uVar2 = uVar2 + 1;
        ((Unkstruct_801202A0 *)s0)->unk2.s = uVar2;
    }
}









extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBCC(s32);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);

extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
extern u8 D_801AD1B8[];

void func_80183BC8(s32 a0)
{
    s16 sp10[4];
    s32 v0;

    if ((((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 2) == 0) {
        if (func_8012BDBC(((Unkstruct_801202A0 *)a0)->unk64, 0x200) == 0) {
            goto skip_update;
        }
        v0 = func_8012B6D4((s16 *)((s32)((Unkstruct_801202A0 *)a0)->unk64 + 4), &aD80126B5C_s);
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), v0, 1);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        }
    } else {
        sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        sp10[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        v0 = func_8012B70C((s16 *)(a0 + 0x88), sp10);
        {
            s32 r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), v0, 4);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
        }
    }

skip_update:
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8);

    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8 + 0x18000;
    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        v0 = ((s32 (*)(s32))func_8012CBCC)(a0);
        if (v0 != 0) {
            if ((((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC02_041_80181B04.unkE0.s & 2) == 0) {
                ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_041_80183AE8.unkE8 = 0;
                ((Unkstruct_801202A0 *)a0)->unk64->blkDC.f.extC.kSC02_041_80181B04.unkE0.s |= 2;
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            }
        } else {
            s32 obj2 = ((Unkstruct_801202A0 *)a0)->unk64;
            s32 flags2 = *(s32 *)(obj2 + 0xE0);
            if ((flags2 & 2) == 0 && ((Unkstruct_801202A0 *)a0)->unk1C.s == 0x15) {
                *(s32 *)(obj2 + 0xE0) = flags2 | 2;
            }
        }
    } else {
        guess_ApplyAccelAndVelocity(a0);
    }

    func_8012D5E4(a0, (s32)D_801AD1B8, (s32)D_801AD1B8 + 8, 0xA);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
}


/* func_80183D78 @ ov_SC02_041 (subseg ov_SC02_041_jr_8017BEBC) — MATCH (154 ins).
 *
 * GATE: .venv/bin/python tools/match_one.py func_80183D78 \
 *         --c .run/wave-s41/ov_SC02_041/func_80183D78.c \
 *         --asm-subdir asm/ov_SC02_041/nonmatchings/ov_SC02_041_jr_8017BEBC
 *
 * TU-INTEGRATION VERIFIED (not just an iso-MATCH): the body below, minus the four
 * typedefs, was spliced over the INCLUDE_ASM at
 * src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c:5587 and the whole TU compiled with the
 * real triple. Result: the SAME 4 cc1 diagnostics as the unmodified TU (zero new),
 * and cc1's emitted instruction stream for this function is IDENTICAL to the
 * standalone compile (only $L local-label numbers renumber). Splice recipe:
 * drop the `#include "common.h"` and the four typedefs, keep everything from
 * `extern u16 guess_g_FrameCounter;` down.
 *
 * NOTE: .run/ghidra_c/func_80183D78.c is a decompile of a DIFFERENT function
 * (overlay VA collision — this VA is live in 4 overlays). Discarded; worked from
 * the .s, seeded off the matched in-TU neighbour func_801837B0 (line 5484).
 *
 * WHAT THE .s SAYS — the two non-obvious levers:
 *
 * (1) THE COLOUR SELECT IS AN if/else, NOT A TERNARY. The target reads
 *       bnez $v0,.L / li $v0,0x58 [ds] / li $v0,0x48 / sb $v0,0x56($sp)
 *     — one tail-merged `sb` AFTER the join — and then RELOADS the byte with
 *       lbu $v1,0x56($sp) / srl $v1,2 / sb 0x55 / sb 0x54.
 *     Written as `pkt.rgb[1].b = (guess_g_FrameCounter & 1) ? 0x58 : 0x48;` the draft was
 *     LENGTH-DRIFT -1 with inverted branch polarity: cse kept the constant live in
 *     a register across the join, so `>>2` folded to `srl $v1,$a0,2` with NO reload,
 *     and the arms laid out mirrored (beqz + 0x48 in the delay slot).
 *     Storing INSIDE both arms fixes BOTH residuals at once: cross-jump tail-merges
 *     the two identical `sb`s into the single post-join store (cookbook §5a), which
 *     both flips the polarity to `bnez`+0x58 and kills the register equivalence, so
 *     the later `pkt.rgb[1].b >> 2` becomes a genuine `lbu` round-trip. One edit,
 *     124 mismatches -> 0. This is the §3-T4 branch-polarity lever and the §5a
 *     cross-jump lever being the SAME lever.
 *
 * (2) lbu + sll 24 + sra 24 (NOT `lb`) == `(s8)*p++` off a `u8 *`. The data really
 *     is signed (D_801AD1F8 = F4 00 F8 F8 ... = -12,0,-8,-8,... an octagon ring),
 *     but declaring the array `s8` would emit a single `lb`. The u8 array + cast at
 *     the use is what survives combine as the three-instruction form.
 *
 * (3) The pointer walk is 5x `*p++` then `*p--` for the sixth field, net +4 per
 *     iteration over a 6-byte window: consecutive iterations overlap, so v[3] of
 *     iteration k is v[0] of iteration k+1 (a quad strip round the ring). The `p--`
 *     is a real source-level post-decrement — a `p += 4` would collapse the five
 *     `addiu $s0,$s0,1`s into one.
 *
 * (4) Chained assignment order is load-bearing throughout: `a.r = a.g = a.b = 0`
 *     stores b,g,r (rightmost first), which is exactly the descending offset order
 *     the target shows for rgb[0]/rgb[2]/rgb[3] and for v[1].vx/vy/vz. Same idiom
 *     the matched neighbour func_801837B0 uses.
 *
 * (5) Frame: `MATRIX m;` declared BEFORE `Src_80016C28 pkt;` puts m at sp+0x10 and
 *     pkt at sp+0x30 (gcc-2.7.2 assigns locals ascending in declaration order —
 *     same as func_801837B0's pkt@0x10 / flag1@0x48 / flag2@0x4C / otz@0x50).
 *
 * Signature: 3 params, forwarded untouched to func_8018428C(a0,a1,a2,&m) — both
 * callers in this TU (func_80182B38 @0x80182B7C, func_80183AE8 @0x80183B34) set
 * $a0=actor, $a1=&D_801AD1B8, $a2=const, and func_8018428C's own .s consumes
 * $a1/$a2/$a3.
 */
#include "common.h"

/* --- types: ALREADY PRESENT in src/shared/engine_types.h (pulled into the real TU
 * via engine_core.h). Delete these four typedefs when banking into
 * src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c — they exist verbatim at
 * engine_types.h:1168 (MATRIX), :1726 (CV_801837B0), :3787..:3793 (SV/PKT).
 * The immediate neighbour func_801837B0 (line 5484, MATCHed) uses PKT_801837B0
 * with the identical v[4]/rgb[4]/code layout and the same `pkt.code = 0x50000000`. */






void func_80183D78(s32 a0, void *a1, s32 a2)
{
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8 D_801AD1F8[];
    extern u8 D_801AD20C[];
    extern void guess_AddPolyG4(void *a0, void *a1);   /* canon, TU line 1761 */
    extern void func_8018428C(s32 a0, Rec_801AD1B8 *a1, s32 a2, MATRIX *a3);
    MATRIX m;               /* sp+0x10 */
    Src_80016C28 pkt;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */       /* sp+0x30 */
    u8 *p;
    s32 i;

    func_8018428C(a0, a1, a2, &m);

    if (guess_g_FrameCounter & 1) {
        pkt.unk20.v1.unk0[1].b = 0x58;
    } else {
        pkt.unk20.v1.unk0[1].b = 0x48;
    }

    p = D_801AD1F8;
    pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[0].b = 0;
    pkt.unk20.v1.unk0[2].r = pkt.unk20.v1.unk0[2].g = pkt.unk20.v1.unk0[2].b = 0;
    pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[3].b = 0;
    pkt.flags.u = 0x50000000;
    pkt.unk0.v0.v[0].vz = pkt.unk0.v0.v[2].vz = pkt.unk0.v0.v[3].vz = 0;
    pkt.unk0.v0.v[1].vx = pkt.unk0.v0.v[1].vy = pkt.unk0.v0.v[1].vz = 0;
    pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[1].g = pkt.unk20.v1.unk0[1].b >> 2;

    for (i = 0; i < 4; i++) {
        pkt.unk0.v0.v[0].vx = (s8)*p++;
        pkt.unk0.v0.v[0].vy = (s8)*p++;
        pkt.unk0.v0.v[2].vx = (s8)*p++;
        pkt.unk0.v0.v[2].vy = (s8)*p++;
        pkt.unk0.v0.v[3].vx = (s8)*p++;
        pkt.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&pkt.unk0.v0.v[0], &m);
    }

    p = D_801AD20C;
    pkt.unk0.v0.v[1].vz = -0x12;
    pkt.unk0.v0.v[0].vy = pkt.unk0.v0.v[2].vy = pkt.unk0.v0.v[3].vy = 0;
    pkt.unk0.v0.v[1].vx = pkt.unk0.v0.v[1].vy = 0;
    pkt.unk20.v1.unk0[1].b <<= 1;
    pkt.unk20.v1.unk0[1].r = pkt.unk20.v1.unk0[1].g <<= 1;

    for (i = 0; i < 4; i++) {
        pkt.unk0.v0.v[0].vx = (s8)*p++;
        pkt.unk0.v0.v[0].vz = (s8)*p++;
        pkt.unk0.v0.v[2].vx = (s8)*p++;
        pkt.unk0.v0.v[2].vz = (s8)*p++;
        pkt.unk0.v0.v[3].vx = (s8)*p++;
        pkt.unk0.v0.v[3].vz = (s8)*p--;
        if (i == 2) {
            pkt.unk20.v1.unk0[3].b = pkt.unk20.v1.unk0[1].b;
            pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[1].r;
        } else if (i == 3) {
            pkt.unk20.v1.unk0[3].r = pkt.unk20.v1.unk0[3].g = pkt.unk20.v1.unk0[3].b = 0;
            pkt.unk20.v1.unk0[0].b = pkt.unk20.v1.unk0[1].b;
            pkt.unk20.v1.unk0[0].r = pkt.unk20.v1.unk0[0].g = pkt.unk20.v1.unk0[1].r;
        }
        guess_AddPolyG4(&pkt.unk0.v0.v[0], &m);
    }
}


#include "common.h"

/* func_80183FE0 (ov_SC02_041_jr_8017BEBC, 171 ins) — byte-matched.
 *
 * Builds a GTE 4-vertex/4-colour packet on the stack and pushes it three times
 * through guess_AddPolyG4 (the shared "transform + link prim" helper, see the
 * sibling func_80182BDC in ov_SC03_099_jr_8017BEBC.c, which uses the identical
 * 0x00 verts / 0x20 colours / 0x30 code layout).
 *
 * Layout notes that had to be right for the frame to come out as 0x78:
 *   - mtx[0x20] is declared FIRST so it takes the low local slot (sp+0x10) and
 *     the packet takes sp+0x30 (MIPS frame grows UP; slots go in decl order).
 *   - locals total 0x54 -> MIPS_STACK_ALIGN 0x58, +0x10 outgoing args +12 saved
 *     regs = 0x74 -> 0x78.
 *
 * Two idioms this needed (both byte-verified here):
 *   1. The colour/vertex zero-fills are CHAINED assignments; `a = b = c = 0`
 *      emits the stores RIGHT-TO-LEFT, which is what produces the descending
 *      0x52/0x51/0x50 and 0x4C/0x44/0x34 store orders.
 *   2. The brightness must be stored into the packet IN EACH ARM (cross-jump
 *      then merges the three `sb`s into one at the join). Hoisting it into an
 *      `s32 br` local instead lets cse/combine forward the stored value into
 *      the `>> 2`, which DELETES the `lbu 0x54(sp)` reload (-1 instruction).
 *   3. The inner test is written `!(flags & 2) -> 0x80` so gcc's
 *      jump-if-false lands `bnez` (with 0xC0 stolen into the delay slot from
 *      the branch target), not `beqz` with 0x80.
 */

void func_80183FE0(s32 a0, s32 a1, s32 a2)
{

         /* 0x34 */

    extern void func_8018428C(s32 a0, Rec_801AD1B8 *a1, s32 a2, void *a3);
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8 D_80187EB4[];
    extern u8 D_80187EC8[];

    u8 mtx[0x20];
    Prim_80183FE0 p;
    u8 *q;
    s32 i;

    func_8018428C(a0, a1, a2, mtx);

    p.unk0.v0.v[0].vz = p.unk0.v0.v[2].vz = p.unk0.v0.v[3].vz = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = p.unk0.v0.v[1].vz = 0;
    if (guess_g_FrameCounter & 1) {
        p.unk20.v1.unk0[1].r = 0xA0;
    } else if (!(guess_g_FrameCounter & 2)) {
        p.unk20.v1.unk0[1].r = 0x80;
    } else {
        p.unk20.v1.unk0[1].r = 0xC0;
    }
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = 0;
    p.unk20.v1.unk0[2].r = p.unk20.v1.unk0[2].g = p.unk20.v1.unk0[2].b = 0;
    p.unk20.v1.unk0[3].r = p.unk20.v1.unk0[3].g = p.unk20.v1.unk0[3].b = 0;
    p.flags.u = 0x50000000;
    p.unk20.v1.unk0[1].g = p.unk20.v1.unk0[1].b = p.unk20.v1.unk0[1].r >> 2;

    q = D_80187EB4;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = (s8)*q++;
        p.unk0.v0.v[0].vy = (s8)*q++;
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vy = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vy = (s8)*q--;
        guess_AddPolyG4(&p, mtx);
    }

    p.unk0.v0.v[0].vy = p.unk0.v0.v[2].vy = p.unk0.v0.v[3].vy = 0;
    p.unk0.v0.v[1].vx = p.unk0.v0.v[1].vy = 0;
    p.unk0.v0.v[1].vz = -0x20;
    q = D_80187EC8;
    for (i = 0; i < 4; i++) {
        p.unk0.v0.v[0].vx = (s8)*q++;
        p.unk0.v0.v[0].vz = (s8)*q++;
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vz = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vz = (s8)*q--;
        guess_AddPolyG4(&p, mtx);
        if (i == 1) {
            p.unk0.v0.v[1].vz = 0x20;
            q += 2;
        }
    }
    q += 2;

    p.unk0.v0.v[0].vx = 0;
    p.unk0.v0.v[0].vz = -0x20;
    p.unk20.v1.unk0[0].r = p.unk20.v1.unk0[1].r;
    p.unk20.v1.unk0[0].g = p.unk20.v1.unk0[0].b = p.unk20.v1.unk0[1].g;
    for (i = 0; i < 2; i++) {
        p.unk0.v0.v[2].vx = (s8)*q++;
        p.unk0.v0.v[2].vz = (s8)*q++;
        p.unk0.v0.v[3].vx = (s8)*q++;
        p.unk0.v0.v[3].vz = (s8)*q++;
        guess_AddPolyG4(&p, mtx);
    }
}


   /*  8 bytes, align 2 */

/* func_8018428C (ov_SC04_002, ov_SC04_002_jr_8017BEBC, 83 ins)
 *
 * Sibling family (skeleton group, remapped mechanically once this banks):
 *   ov_SC02_041:func_8018428C, ov_SC04_005:func_80186C80, ov_SC04_007:func_801832EC
 *
 * Two conflicting local extern decls exist for this function in the TU
 * (func_8018739C uses `void *a1, MATRIX *a3`; func_80187604 uses `s32 a1,
 * void *a3`) -- neither is dereferenced structurally inside this function's
 * own body (a3 is only ever forwarded as an opaque pointer argument), so the
 * definition-side signature below (s32 a1, void *a3) is chosen freely and is
 * compatible with both call sites' own local prototypes.
 */
#define SHARED_FN func_8018428C
#include "../shared/ov/cls_0b7436384c65.h"
#undef SHARED_FN


#include "common.h"


extern u8 *D_800A5E60;
extern u8 D_800A6610[];
extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex








void func_801843D8(void *a0)
{
    u8 *pkt;
    s32 flag1, flag2, otz;

    pkt = D_800A5E60;
    D_800A5E60 = pkt + 0x24;

    *(u32 *)(pkt + 4) = CAST_ALIAS(u32, (u8 *)a0, 0x20);
    *(u32 *)(pkt + 0xC) = ((Unkstruct_801843D8 *)a0)->unk20.v0.unk24.v0.rgb1.u;
    *(u32 *)(pkt + 0x14) = ((Unkstruct_801843D8 *)a0)->unk20.v0.unk28.v0.rgb2.u;
    *(u32 *)(pkt + 0x1C) = ((Unkstruct_801843D8 *)a0)->unk20.v0.unk2C.v0.rgb3.u;
    pkt[3] = 8;
    pkt[7] = 0x3A;

    gte_ldv3(a0, (u8 *)a0 + 0x8, (u8 *)a0 + 0x10);
    gte_rtpt();
    gte_stflg(&flag1);
    gte_stsxy3(pkt + 8, pkt + 0x10, pkt + 0x18);

    gte_ldv0((u8 *)a0 + 0x18);
    gte_rtps();
    gte_stflg(&flag2);
    flag1 = flag1 | flag2;
    gte_stsxy(pkt + 0x20);
    gte_avsz4();
    gte_stotz(&otz);

    if ((flag1 & 0xFFFFEFFF) == 0) {
        u8 *pkt2;
        u32 *otp;
        s32 idx;
        u8 *ot;

        ot = &D_800A6610[(aD800B9A02) << 14];
        idx = otz + 1;
        if (idx >= 0x1000) idx = 0xFFF;
        otp = (u32 *)((idx << 2) + (u32)ot);

        ((PTag_801843D8 *)pkt)->b.addr = ((PTag_801843D8 *)otp)->b.addr;
        ((PTag_801843D8 *)otp)->b.addr = (u32)pkt;

        pkt2 = D_800A5E60;
        D_800A5E60 = pkt2 + 8;
        pkt2[3] = 1;
        *(u32 *)(pkt2 + 4) = 0xE100002A;

        ((PTag_801843D8 *)pkt2)->b.addr = ((PTag_801843D8 *)otp)->b.addr;
        ((PTag_801843D8 *)otp)->b.addr = (u32)pkt2;
    }
}



extern void (*D_801AD3D4[])(void);

void func_801845B4(void *a0) {
    D_801AD3D4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);

void func_801845F0(s32 param_1)
{

    extern u8 D_801AD398[];
    extern u8 D_801AD3A4[];
    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk20.u = (u32)&D_801AD398;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.u |= 0x50000000;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x5b;

    guess_StartPairSequence(CAST_SIGN(u32, param_1, 0x20), param_1 + 0x24, (s32)&D_801AD3A4);

    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
#define SHARED_FN func_8018466C
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN



extern void (*D_801B65F0[])(void);

void func_801846AC(void *a0) {
    D_801B65F0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 func_80184C08(Unkstruct_801202A0 *arg0);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern void func_80184C60(Unkstruct_801202A0 *arg0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801846E8(s32 a0) {
    extern u8 D_801B65A4[];
    extern u8 D_801B65B0[];
    s32 s0;
    u16 t;
    u16 u;
    u16 v;

    s0 = func_80184C08(a0);
    if ((s0 == 1) || (s0 = ((s32 (*)(void))guess_AllocSpriteObjectHigh)(), s0 == 0)) {
        ((void (*)(s32))guess_FreeActorDuringSpawn)(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
        func_8001CC3C(s0, (s32)D_801B65A4, 0x214, 0x168);
        CAST_WIDTH(s32, s0, 0x4) = 0x50000000;
        ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x24;
        guess_StartPairSequence(s0, a0 + 0xDC, (s32)D_801B65B0);
        func_80184C60(a0);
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
extern void func_80184C60(Unkstruct_801202A0 *arg0);
extern void func_80184CDC(void *arg0);

void func_801847E4(s32 arg0) {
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
            func_80184C60(arg0);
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
    func_80184CDC((void *)arg0);
}




extern s32 rand(void);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void func_80184C60(Unkstruct_801202A0 *arg0);
extern void func_80184CDC(void *arg0);

void func_80184A74(s32 arg0) {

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
        func_80184C60(arg0);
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
    func_80184CDC((void *)arg0);
}



/* func_80184C08 — "is another entity of type 0x35C sharing my 0x64 owner?"
 *
 * Walks the 0x60-entry entity table at guess_g_ObjectTable (stride 0x10C) with an int
 * counter (the target keeps the count in $a2 and `slti ...,0x60`, so it is a
 * counted loop, NOT the guess_g_BoxHitCenterX pointer-bound idiom the sibling walkers
 * use).  Returns 1 for the first entry whose u16 kind == 0x35C, whose word at
 * 0x64 equals the caller's word at 0x64, and which is not the caller itself.
 */
#define SHARED_FN func_80184C08
#include "../shared/ov/cls_4523b23ef61f.h"
#undef SHARED_FN



extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);

#define SHARED_FN func_80184C60
#include "../shared/ov/cls_587b84554397.h"
#undef SHARED_FN



/* func_80184CDC — guard-then-free tail (cookbook §71 sibling shape:
 * src/ov_SC02_011/ov_SC02_011_jr_8017AE2C.c func_80144458 tail, and
 * src/ov_SC03_099/ov_SC03_099_jr_80140608.c:2432 guess_ZeroMemory(x, 0x38)). */

extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

#define SHARED_FN func_80184CDC
#include "../shared/multi/cls_0f2ecbb48e58.h"
#undef SHARED_FN



/* Sibling shape: DEFINE_func_80143BDC() in src/shared/engine_core.h (cookbook §71) */

extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);


#define SHARED_FN func_80184D20
#include "../shared/ov/cls_921bf6d0d74b.h"
#undef SHARED_FN





