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
extern u8 D_801873D0;
extern u8 D_80187340;
extern u8 D_8018731C;
extern u8 D_801872F8;
extern u8 D_801873AC;
extern u8 D_80187388;
extern u8 D_80187364;
extern u8 D_801872D4;
extern void func_80145934(void);
extern u8 D_80187460;
extern u8 D_8018743C;
extern u8 D_80187418;
extern u8 D_801873F4;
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
extern unsigned char D_80186858[];
extern unsigned char D_80186888[];
extern unsigned char D_801868D8[];
extern unsigned char D_80186908[];
extern unsigned char D_80186938[];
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
extern void (*D_80186988[])(void *);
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
extern s32 D_80186A50[];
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
extern u8 D_80186AD8[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80186AE0;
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
/* canonical TU type (engine_core) — read via *(u16*) cast */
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
extern int D_8019E488;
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
extern s32 D_801152BC;
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern s32 func_8014FA70(Unkstruct_80126B58 *a0);
extern s32 D_8019E48C;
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
extern s32 D_80186B10;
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
extern void (*D_80186BB8[])(void);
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
extern void (*D_80186BDC[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80186BCC;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80186BF0[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80186BFC[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80186C0C[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80186C24[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80186C14;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80186C38[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80186C54[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80186C44;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80186C68[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80186C7C[])(void);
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
extern s32 D_80186C90;
extern void (*D_80186CB8[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80186C98;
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
extern int (*D_80186D04[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_80186D08[])(void);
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
extern unsigned short D_8018716C[];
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
extern void (*D_8018717C[])(void);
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
extern int D_8019E4C0;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_801871A4[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80187184;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80187194;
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
extern void (*D_801871E4[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_801871EC[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_801871B8;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_801871F8[])(void);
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
extern u8 D_801871C8;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_8019E4C8;
extern s32 D_8019E4D4;
extern s32 D_8019E4D8;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80187234[])(s32 *);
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
extern s32 D_80187208[];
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
extern s32 D_8019E4D0;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80187484[])(void);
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
extern char D_801872A4[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80187528[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018767C[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80187498;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(Unkstruct_80126B58 *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80187684[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_801874A8;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_801874C8;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018768C[])(void);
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
extern void (*D_801876B4[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_801876C0[])(void);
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
extern void (*D_80187534[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80187764;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80186848[];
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
extern unsigned char D_80187778[];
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
extern s8 D_801877B4[];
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
extern u16 D_801877FC;
extern u16 D_801877FE;
extern u16 D_80187800;
extern s32 D_80187804;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018780C;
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
extern int D_80187518;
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
extern unsigned int D_80187890[];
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
extern void func_80160EA4(void *a0);
extern void func_80160E70(s32 *a0);
extern void (*D_80187940[])(void);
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
extern u16 D_80187970[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_801879D4;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_8019E4E0[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_801879F8[])(void);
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
extern int D_8019E538[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80187A40[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80187A30;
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
extern char D_8019DC10[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80187A48[])(void);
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
extern void (*D_80187A9C[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80187A64;
extern s16 D_80187A98;
extern s16 D_80187A96;
extern s16 D_80187A94;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_80187AA8[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_8019E598;
extern u8 D_8019E599;
extern u8 D_8019E59A;
extern u8 D_8019E59B;
extern u8 D_8019E59C;
extern u8 D_8019E59D;
extern u8 D_8019E59E;
extern u8 D_8019E59F;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80187AB8[])(void);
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
extern s32 D_8019E5D8;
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
extern void (*D_80187AFC[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80187B78[];
extern s32 D_80187B98[];
extern u8 D_80187C14[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80187C34[];
extern u8 D_80187C54[];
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
extern void (*D_80187CF0[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80187D6C[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_8019DC20;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80187D78[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80187D80[])(void);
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
extern void (*D_80187E48[])(void);
extern void func_80166618(void *a0);
extern void (*D_80187E58[])(void);
extern void func_80166654(Unkstruct_80126B58 *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80187E68[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80187E74[])(void);
extern void func_80167A9C(Unkstruct_80126B58 *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80187DD4[];
extern u8   D_80187DE8[];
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
extern void (*D_80187E8C[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80187E94[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80187E9C[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80187EA4[])(void);
extern void func_80168D58(Unkstruct_80126B58 *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80187EAC[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80187EB4[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80187EBC[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80187F70[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80187F78[])(void);
extern void func_80169F00(void *a0);
extern char D_80187F28[];
extern char D_80187EE8[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80187FB0[])(void);
extern void func_8016A020(Unkstruct_80126B58 *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80187FBC[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80188004[])(void);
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
extern void (*D_80188080[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_8019E8F8;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80188074[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_801880B8[];
extern unsigned short D_801880C0[];
extern unsigned short D_801880C8[];
extern unsigned char D_8019E900[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_8019E8F8;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_801880D0[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_8019EA34;
extern M2C_UNK D_8019EA38;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_8019E9C0;
extern void (*D_80188100[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_8019EA3C[];
extern u8 D_8019EA44[];
extern u8 D_8019E9F4[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80188108[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80188124[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_8018812C[])(void);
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
extern void (*D_80188194[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80188138;
extern u8 D_80188144;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_801881C8[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_801881D0[])(void);
extern void func_8016DF20(Unkstruct_80126B58 *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80188224[])(void);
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
extern u16 D_80188258[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80188248[];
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
extern s32 D_80188274;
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
extern void (*D_801882EC[])(void);
extern void func_8016F6E0(Unkstruct_80126B58 *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_801882F4[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_801882FC[])(void);
extern void func_8016F834(Unkstruct_80126B58 *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80188304[])(void);
extern void func_8016F8E4(Unkstruct_80126B58 *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018830C[])(void);
extern void func_8016F9C4(Unkstruct_80126B58 *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80188314[])(void);
extern void func_8016FA84(Unkstruct_80126B58 *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80188320[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018832C[])(void);
extern void func_8016FC90(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80188338[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80188348[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80188358[])(void);
extern void func_8016FFDC(Unkstruct_80126B58 *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80188360[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80188368[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80188370[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80188378[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80188380[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80188388[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80188390[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80188398[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_801883A0[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_801883A8[])(void);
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
extern void (*D_801883B0[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_801883B8[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_801883C0[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_801883C8[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_801883D0[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_801883D8[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_801883E0[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_801883E8[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_801883F0[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_801883F8[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80188400[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80188408[])(void);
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
extern void (*D_8018844C[])(void);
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
extern M2C_UNK D_80188410;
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
extern void (*D_8018847C[])(void);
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
extern void (*D_801884B8[])(void);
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
extern void (*D_80188510[])();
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
extern void (*D_80188520[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80188528[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_80188690[])();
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
extern void (*D_8018869C[])();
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
extern M2C_UNK D_8019DE68;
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
extern s16 D_801A01F8;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_8019F178;
extern short D_801A026C;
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
extern s32 D_8019F5A4;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_8019F5CC;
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
extern s16 D_8019F588;
extern s32 func_8017A3B0(void);
extern short D_8019F5C4;
extern short D_8019F5C0;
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
extern s16 D_8019F58C;
extern u16 D_8019F60C;
extern u16 D_8019F60E;
extern u16 D_8019F610;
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
extern s16 D_8019F604;
extern s16 D_8019F606;
extern s16 D_8019F608;
extern s16 D_8019F5FC;
extern s16 D_8019F5FE;
extern s16 D_8019F600;
extern void func_8017B7A8(void *arg0);
extern s16 D_8019F61C;
extern s16 D_8019F61E;
extern s16 D_8019F620;
extern s16 D_8019F624;
extern s16 D_8019F626;
extern s16 D_8019F628;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_8019F614;
extern short D_8019F616;
extern short D_8019F618;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_8019F5AC;
extern SV4 D_8019F5B4;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_8019F5D4[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_8019F5D0)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80188878[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void func_8017BF34(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8017BF08(void *a0, void *a1, s32 a2, s32 a3);
extern void (*D_801888D8[])(void);
extern void func_8017C114(void *a0);

/* func_8017C8D0 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017C8D0__t67f11bf2.h"


extern void func_8002931C(s32 a0);
    void func_8017D7B0(void) {
        ((void (*)(s32))func_8002931C)(0x1A40000);
    }



extern void (*D_80188930[])(void);

void func_8017D7D0(void *a0) {
    D_80188930[((Dst *)a0)->unk15]();
}




extern void func_8017DB0C(void);
extern void func_800167B8(s32 a0);

s32 func_8017D80C(s32 a0) {
    func_8017DB0C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017D850
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_80188938[])(void);

void func_8017D874(void *a0) {
    D_80188938[((Dst *)a0)->unk15]();
}




extern void func_80182BCC(void);
extern void func_800167B8(s32 a0);

s32 func_8017D8B0(s32 a0) {
    func_80182BCC();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern void (*D_80188940[])(void);

void func_8017D8F4(void *a0) {
    D_80188940[((Dst *)a0)->unk15]();
}




extern void func_8017DB34(void);

s32 func_8017D930(s32 a0) {
    func_8017DB34();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017D970
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017D9EC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_8018894C[])(void);

void func_8017DA0C(void *a0) {
    D_8018894C[((Dst *)a0)->unk15]();
}




extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800167B8(s32 a0);

#define SHARED_FN func_8017DA48
#include "../shared/ov/cls_158fa6122e85.h"
#undef SHARED_FN


#include "common.h"

extern s32 func_800167F0(s32 a0);
extern void func_8002931C(s32 a0);
extern void func_80029514(s32 a0);
extern void func_8002AED0(void);

s32 func_8017DAC4(void) {
    s32 result = func_800167F0(4);
    if ((result & 0xFFFF) == 0) {
        return 0;
    }
    ((void (*)(s32))func_8002931C)(0x3930000);
    func_80029514(0x578);
    func_8002AED0();
    return 1;
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017DB0C(void) {

    extern s32 D_80188958(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188958, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017DB34(void) {

    extern s32 D_80188964(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80188964, 0x1000000);
}


void func_8017DB5C(void) {
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
    extern void func_8012A094(Unkstruct_80126948 *a0);
    extern void func_8017DBF8(void *a0);
    D_80126954 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x1C7;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017DBF8, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017DBF8(((u8 *)guess_g_MainCamera));
}



extern void (*D_80188970[])(void);

void func_8017DBF8(void *a0) {
    D_80188970[((Unkstruct_80126948 *)a0)->unk4]();
}



extern s32 func_8012E544(s32 a0);
extern void func_8017DD14(Unkstruct_80126948 *param_1, s16 *param_2);
extern Blk8_80126940_8017DC34 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos

void func_8017DC34(s32 a0) {
    Blk8_80126940_8017DC34 sp10;
    s32 lim;
    s32 r;

    sp10 = guess_g_CameraFollowPos;
    sp10.vy = -0x280;
    if (sp10.vx < -0x80) {
        sp10.vx = -0x80;
    }
    if (sp10.vx >= 0x81) {
        sp10.vx = 0x80;
    }
    r = func_8012E544(0x2D8);
    lim = -0x110;
    if (r != 0 && ((Unkstruct_801202A0 *)r)->blkDC.f.unkDC.val == 1) {
        lim = 0x160;
    }
    if (sp10.vz < lim) {
        sp10.vz = lim;
    }
    if (sp10.vz >= 0x241) {
        sp10.vz = 0x240;
    }
    func_8017DD14(a0, &sp10.vx);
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

#define SHARED_FN func_8017DD14
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


















s32 func_8017DEAC(s32 arg0)
{
  s32 ret;
 ret = 0x6E; if (0x578 > arg0) { ret = 0x8B;
  }
  else
  {
  }
  return ret;
}


extern s32 func_8012DFD4(void *a0);

void func_8017DEC4(void *a0) {

    extern void (*D_801889F4[])(void);
    D_801889F4[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        func_8012DFD4(a0);
    }
}


s32 func_8017DF24(s32 arg0)
{
    extern s32 D_80126B60;
    extern s32 rcos(s32 a0);
    u16 v1 = *(u16 *)(arg0 + 0x34);
    s32 v0;

    switch (v1) {
    case 0:
        v0 = *(u16 *)(arg0 + 0xFC) + 0x40;
        *(u16 *)(arg0 + 0xFC) = v0;
        if ((s16)(u16)v0 >= 0x400) {
            *(u16 *)(arg0 + 0x34) = *(u16 *)(arg0 + 0x34) + 1;
        }
        v0 = rcos(*(s16 *)(arg0 + 0xFC));
        *(s32 *)(arg0 + 8) = *(s32 *)(arg0 + 8) - ((0x1000 - v0) << 7);
        break;
    case 1:
        if (D_80126B60 != *(s32 *)(arg0 + 0xDC)) {
            *(u16 *)(arg0 + 0xA) = *(u16 *)(arg0 + 0xA) - 8;
        }
        break;
    }
    *(s32 *)(arg0 + 0xDC) = D_80126B60;
    return 0;
}


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_8017DFFC(void *a0) {
    extern u8 D_801889AC[];
    extern void (*D_801889EC[])(void);

    if (guess_InitActorModel((s32)a0, (s32)D_801889AC) != 0) {
        func_8001D0E8(((Unkstruct_801202A0 *)a0)->unk20.p, 0xC8, 0x168);
        ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)a0)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_016_8017DEC4.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0;
        guess_StartActorSequence((s32 *)a0, (s32)D_801889EC);
    }
}


extern void (*D_80188974)(void);

void func_8017E074(s32 a0)
{
    s32 v0;
    v0 = func_8012BE54(a0);
    if (v0 < 0x6401) {
        v0 = func_80181B50();
        if (v0 == 1) {
            func_80178B18(a0, (s32)&D_80188974);
            *(s16 *)(a0 + 2) = 2;
        }
    }
}



extern int func_80178970(void);
extern void func_80178D18(void);

#define SHARED_FN func_8017E0D4
#include "../shared/ov/cls_af195cefe97a.h"
#undef SHARED_FN


extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8017F5B4(s32 a0, s32 a1);
extern s32 D_801947F4;
extern u8 D_80188A04[];
extern s16 D_80188A12;
extern u16 D_80188A06;

void func_8017E114(s32 arg0)
{
    s32 v0;
    func_8017EEFC(arg0, 3, (s32)D_80188A04, &D_801947F4);
    CAST_ALIAS(s32, arg0, 0x1C) = D_80188A12;
    v0 = D_80188A06;
    ((Unkstruct_801202A0 *)arg0)->unk8.i.lo = 0;
    ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.s = v0;
    guess_RequestSound(0x97D, 0);
    guess_RequestSound(0xA90, 0);
    func_8017F5B4(arg0, arg0);
}


extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801947F4;
extern s16 D_80188A14;

void func_8017E190(s32 arg0)
{
    func_8017EEFC(arg0, 4, 0, &D_801947F4);
    *(s32 *)(arg0 + 0x1C) = D_80188A14;
}


#include "common.h"

extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8017EEB4(s32 arg0);
extern s32 D_801963EC;
extern s16 D_80188A16;
extern s16 D_8019F6FC;
extern s32 D_8019F700;
extern s16 D_8019F704;

void func_8017E1D8(s32 arg0)
{
    s16 ret;
    s32 v1;

    func_8017EEFC(arg0, 5, 0, &D_801963EC);
    CAST_ALIAS(s16, arg0, 0x34) = 0;
    D_8019F6FC = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = D_80188A16;
    ret = func_8017EEB4(arg0);
    D_8019F704 = ret;
    v1 = (ret == 0) ? 1 : -1;
    D_8019F700 = v1;
    guess_RequestSound(0x97E, 0);
    guess_RequestSound(0xA92, 0);
    ((Unkstruct_801202A0 *)arg0)->unk84.s = 0;
}


extern s16 D_8019F6FC;
extern s32 D_8019F700;
extern s16 D_8019F702;
extern s16 D_8019F704;
extern s16 D_80188A22[];
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8017EEB4(s32 arg0);
extern void func_8017E4AC(s32 a0);

void func_8017E26C(s32 arg0) {
    s32 pad[2];
    s32 s0;
    s32 *ptr;
    s32 s1;
    s32 v0;
    s32 v1;
    s32 a0;
    s32 a1;

    s0 = arg0;
    ptr = &guess_g_PlayerActor;

    v0 = CAST_SIGN(u16, s0, 0x84);
    ((Unkstruct_801202A0 *)s0)->unk84.s = v0 + 1;
    if ((s16)(v0 + 1) == 0x1E) {
        guess_RequestSound(0x97F, 0);
    }

    v1 = ((Unkstruct_801202A0 *)s0)->unk34.u;
    switch (v1) {
    case 0:
        v0 = *(u16 *)&D_8019F6FC + 1;
        D_8019F6FC = v0;
        if ((s16)v0 < D_80188A22[0]) {
            break;
        }
        ((Unkstruct_801202A0 *)s0)->unk34.u = 1;
        D_8019F6FC = 0x10;
        break;
    case 1:
        s1 = func_8017EEB4(s0);
        a0 = func_80013328(s0 + 4, (s32)(ptr + 1));
        if (a0 < 0) {
            a0 = 0x80;
            v1 = 0x60000;
        } else if (a0 >= 0x181) {
            a0 = 0x180;
            v1 = 0x60000;
        } else {
            v1 = 0x60000;
        }
        v1 = v1 / a0;
        a1 = v1 * 1303;
        a0 = a1 / 16;
        if (s1 != 0) {
            a0 = -a0;
        }
        v0 = D_8019F704;
        if (s1 == v0) {
            v1 = D_8019F700;
            D_8019F6FC = 4;
            v0 = v1 + a0;
            D_8019F700 = v0;
            if (s1 == 0) {
                if (a1 < v0) {
                    D_8019F700 = a1;
                }
            } else {
                v1 = -a1;
                if (v0 < v1) {
                    D_8019F700 = v1;
                }
            }
        } else {
            v0 = *(u16 *)&D_8019F6FC - 1;
            D_8019F6FC = v0;
            if ((s16)v0 <= 0) {
                D_8019F704 = (s16)s1;
            }
        }
        a0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        v1 = D_8019F702;
        v0 = *(u16 *)(a0 + 0x12);
        *(u16 *)(a0 + 0x12) = v0 + v1;
        break;
    }

    if (guess_TickWaitTimer(s0)) {
        func_8017E4AC(s0);
    }
}


#include "common.h"

extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 D_801963EC;
extern s16 D_80188A18;

void func_8017E4AC(s32 a0)
{
    func_8017EEFC(a0, 6, 0, &D_801963EC);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = D_80188A18;
    guess_RequestSound(4, 0x97E);
}


#include "common.h"

extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u8 D_80195E24;
extern s16 D_8019F708;
extern s16 D_8019F710;
extern u16 D_80188A1A;

void func_8017E4FC(s32 arg0)
{
    func_8017EEFC(arg0, 7, 0, &D_80195E24);
    D_8019F708 = 0;
    D_8019F710 = D_80188A1A;
    guess_RequestSound(0xA97, 0);
}


#include "common.h"

/* callees, spelled per card decl_prior */
extern void func_8012E9C0(s32 a0);                                  /* def=('void',('s32',)) n=1250 */
extern void func_8002A520(Unkstruct_801202A0 *a0);                                 /* fleet ('void',('void*',)) n=144 */
extern void func_8002A790(void *a0);                                 /* fleet ('void',('void*',)) n=144 */
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);                                   /* TU spelling (law 2) */
extern void func_8017EBB8(void *a0);                                 /* def=('void',('void*',)) */
extern void func_8017F13C(void *a0);                                 /* defined later in TU: void func_8017F13C(void *a0) */
extern void guess_RequestSound(s32 a0, s32 a1);                           /* TU spelling (law 2) */
extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);   /* TU spelling (law 2) */
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);                           /* fleet ('s32',('s32','s32')) n=1704 */

/* globals (overlay-local; no TU decl found, typed by observed load/store width) */
extern s16 D_8019F720;
extern s16 D_8019F718;
extern u8  D_80196974;
extern s16 D_80188A1C;
extern s16 D_8019F70C;

void func_8017E54C(s32 a0)
{
    s32 dmg;
    s32 flag;

    func_8012E9C0(a0);

    dmg = ((s32)((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.s * (s32)*(s16 *)((u8 *)((Unkstruct_801202A0 *)a0)->unk78 + 0x30)) >> 12;
    if (dmg <= 0) {
        dmg = 1;
    }

    ((Unkstruct_801202A0 *)a0)->unk76.s = CAST_SIGN(u16, a0, 0x76) - dmg;

    if (((Unkstruct_801202A0 *)a0)->extF.kSC06_016_8017EC50.unkC8 != 0) {
        func_8002A520((void *)a0);
    }
    if (((Unkstruct_801202A0 *)a0)->extF.kSC06_016_8017EC50.unkC9 != 0) {
        func_8002A790((void *)a0);
    }

    if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
        /* short / "died" path */
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk62 + 0x800) & 0xFFF;
        guess_UpdateActorModelMatrix(a0);
        func_8017EBB8((void *)a0);
    } else {
        /* long / "still alive" path */
        if (D_8019F720 == 0) {
            D_8019F720 = 0xF;
            guess_RequestSound(0xA95, 0);
        }

        if ((CAST_SIGN(u16, a0, 0x2) & 0xFFFF) != 8) {
            D_8019F718 = CAST_SIGN(u16, a0, 0x2);
        }

        func_8017EEFC(a0, 8, 0, (s32)&D_80196974);

        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 0xFFFE;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)a0)->unk5C.h.unk62 + 0x800) & 0xFFF;
        guess_SpawnActorType1C(a0, 0);

        ((Unkstruct_801202A0 *)a0)->unkC1.s = 1;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_80188A1C;
        flag = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.b;

        if (flag != 0 && (flag < 5 || flag == 8)) {
            D_8019F70C += 1;
        } else {
            D_8019F70C += 4;
        }

        if (D_8019F70C >= 4) {
            func_8017F13C((void *)a0);
        }
    }
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8017EB8C(void *arg0);
extern void func_8017E7D0(s32 a0);
extern s16 D_8019F720;
extern s16 D_8019F70C;
extern s16 D_8019F718;
extern u8 D_80195E24;

void func_8017E710(s32 a0)
{
    s32 iVar2;
    s32 bVar1;

    if (D_8019F720 != 0) {
        D_8019F720 = D_8019F720 - 1;
    }
    iVar2 = guess_TickWaitTimer(a0);
    if (iVar2 != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        bVar1 = D_8019F70C < 4;
        CAST_WIDTH(u16, a0, 0x5E) = 0;
        if (!bVar1) {
            func_8017E7D0(a0);
        } else {
            if (D_8019F718 == 7) {
                func_8017EEFC(a0, 7, 0, (s32)&D_80195E24);
                guess_RequestSound(0xA97, 0);
            } else {
                func_8017EB8C((void *)a0);
            }
        }
    }
}


extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_80195614;
extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern u16 D_80188A2A[];
extern s32 D_80188A34;
extern s16 D_8019F70C;

void func_8017E7D0(s32 a0)
{
    s32 p;
    s32 ret;

    func_8017EEFC(a0, 9, 0, &D_80195614);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)D_80188A2A[0];
    ret = func_8012B8A4((s16 *)a0);
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ret;
    guess_UpdateActorModelMatrix(a0);
    func_8012B200((u8 *)a0);
    guess_SetLocalVelocity(a0, (s32)&D_80188A2A[3]);

    D_8019F70C = 0;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = -D_80188A34 / ((s16)D_80188A2A[0] / 2);
}


extern s16 D_8019F708;
extern s16 D_8019F70C;
extern s32 D_80194FFC[];
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_8017E8A8(s32 a0) {
    D_8019F70C = 0;
    D_8019F708 = D_8019F708 + 1;
    func_8017EEFC(a0, 10, 0, (s32)&D_80194FFC);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
    guess_SpawnActorNoArg(0x2FD, a0);
}


extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_80195614;
extern void func_8017ECE0(s32 a0);
extern void func_8017EDA0(s32 arg0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017E910(s32 arg0) {
    func_8017EEFC(arg0, 0xB, 0, &D_80195614);
    *(s32 *)(arg0 + 0x1C) = 0x10;
    func_8017ECE0(arg0);
    func_8017EDA0(arg0);
    guess_RequestSound(0x981, 0);
}


extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s16 D_8019F708;
extern s16 D_80188A22[];
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

void func_8017E96C(s32 arg0) {
    s32 v0;

    func_8017EEFC(arg0, 0xC, 0, 0);
    v0 = D_80188A22[D_8019F708];
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = v0;
    guess_HideObjectModel((u8 *)arg0);
}


#include "common.h"

extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_80195614;
extern s16 D_8019F708;
extern s16 D_8019F7B0;
extern u8 D_80188B74[];
extern s16 D_80188B94[];
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8017ECE0(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 rand(void);

void func_8017E9CC(s32 arg0) {
    s32 v0;

    func_8017EEFC(arg0, 0xD, 0, &D_80195614);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x11;

    if (D_8019F708 == 1) {
        extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
        extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

        v0 = ((s16)guess_g_PlayerPosX < 1) ? 2 : 0;
        if ((s16)guess_g_PlayerPosZ < 0x218) {
            v0 = v0 + 1;
        }
        D_8019F7B0 = (s16)v0;
        guess_SetObjectPosAndYaw(arg0, (s32)(D_80188B74 + (v0 << 3)));
    } else {
        v0 = D_8019F7B0 * 3 + rand() % 3;
        v0 = D_80188B94[v0];
        guess_SetObjectPosAndYaw(arg0, (s32)(D_80188B74 + (v0 << 3)));
    }
    guess_UpdateActorModelMatrix(arg0);
    func_8017ECE0(arg0);
    guess_RequestSound(0xA94, 0);
}


extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 D_80194FFC[];
extern s16 D_8019F708;

void func_8017EAE4(s32 arg0) {
    s32 r;
    func_8017EEFC(arg0, 0xE, 0, (s32)D_80194FFC);
    r = D_8019F708;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x18;
    guess_SpawnActor(0x2FF, r - 1, arg0);
}


extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_80193CE4;
extern s16 D_8019F708;
extern s16 D_8019F714;
extern u16 D_80188A2A[];

void func_8017EB3C(s32 a0) {
    func_8017EEFC(a0, 0xF, 0, &D_80193CE4);
    D_8019F714 = D_80188A2A[D_8019F708];
}


extern void func_8017EEFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_80193CE4;

void func_8017EB8C(void *arg0) {
    func_8017EEFC((s32)arg0, 0xF, 0, &D_80193CE4);
}


extern u8 D_80196974;
extern s32 D_80188BFC;

void func_8017EBB8(void *a0)
{
    s32 s0 = (s32)a0;
    s32 v0 = 0x800;
    func_8002A04C(s0);
    func_8017EEFC(s0, 0x10, 0, (s32)&D_80196974);
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk34.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.s = 0;
    ((Unkstruct_801202A0 *)s0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk76.s = 0;
    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.s = v0;
    guess_RequestSound(0xA96, 0);
    func_80029514(0x578);
    func_800D0C48(1);
    func_80178BF8();
    func_801746A4();
    func_80178CBC(s0, (s32)&D_80188BFC);
}


extern void (*D_80188CF4[])(void);
extern void func_8017EE78(void);
extern s16 D_8019F720;

void func_8017EC50(void *a0) {
    D_80188CF4[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        if (((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val == 1) {
            func_8017EE78();
            if (D_8019F720 != 0) {
                D_8019F720 = D_8019F720 - 1;
            }
        }
    }
}


void func_8017ECE0(s32 arg0) {
    s32 sp1C;
    s32 i;
    s32 var_s0;
    s32 a;
    s32 b;
    s32 tmp;

    for (i = 0; i < 8; i++) {
        sp1C = func_80132EF4(arg0, 0x22);
        if (sp1C == 0) {
            break;
        }
        tmp = ((Unkstruct_8011DB30 *)sp1C)->unk20.val;
        if (tmp != 0) {
            ((Unkstruct_800B5BD8 *)tmp)->head.unk2C.u = 0xC040;
        }
        var_s0 = i * 0x200;
        a = rsin(var_s0);
        b = rcos(var_s0);
        ((Unkstruct_8011DB30 *)sp1C)->unk34.i.lo.u = 0x2001;
        ((Unkstruct_8011DB30 *)sp1C)->unk14.val.s = -0x80000;
        CAST_WIDTH(s32, sp1C, 4) += a * 0x200;
        CAST_WIDTH(s32, sp1C, 0xC) += b * 0x200;
    }
}


void func_8017EDA0(s32 arg0) {
    s32 sp1C;
    s32 i;
    s32 var_s0;
    s32 a;
    s32 b;
    s32 tmp;

    for (i = 0; i < 0x20; i++) {
        sp1C = func_80132EF4(arg0, 0x22);
        if (sp1C == 0) {
            break;
        }
        tmp = ((Unkstruct_8011DB30 *)sp1C)->unk20.val;
        if (tmp != 0) {
            ((Unkstruct_800B5BD8 *)tmp)->head.unk2C.u = 0xC040;
        }
        var_s0 = i * 0x80;
        a = rsin(var_s0);
        b = rcos(var_s0);
        ((Unkstruct_8011DB30 *)sp1C)->unk34.i.lo.u = 0x2002;
        CAST_WIDTH(s32, sp1C, 0x10) = a * 112;
        CAST_WIDTH(s32, sp1C, 0x18) = b * 112;
        CAST_WIDTH(s32, sp1C, 4) += a * 256;
        CAST_WIDTH(s32, sp1C, 0xC) += b * 256;
    }
}


extern s32 D_80126D50;
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

void func_8017EE78(void) {
    if (D_80126D50 == 0 && (s16)guess_g_PlayerPosZ < 0x80) {
        guess_g_PlayerPosZ = 0x80;
    }
}


#include "common.h"

extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);

s32 func_8017EEB4(s32 arg0)
{
    s32 dist;
    s32 val;
    s16 delta;

    dist = func_8012B8A4((s16 *)arg0);
    val = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    delta = CAST_SIGN(s16, val, 0x12);
    return ((dist - delta) & 0xFFF) >= 0x800;
}


extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_8017F124(void *a0);
extern void func_8017F13C(void *a0);
extern u8 D_80188D38[];

void func_8017EEFC(s32 param_1, s32 param_2, s32 param_3, s32 param_4) {
    s32 s0 = param_1;
    s32 s2 = param_2;
    s32 s1 = param_4;
    s32 v1;

    ((Unkstruct_801202A0 *)s0)->unk2.s = s2;
    if (param_3 != 0) {
        guess_SetObjectPosAndYaw(param_1, param_3);
    }
    if (s1 != 0) {
        guess_StartActorSequence((s32 *)s0, s1);
    }
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.p;
    CAST_WIDTH(u16, v1, 0x1C) = 0x1000;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = 0x1000;
    ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk18.u = 0x1000;
    guess_ShowObjectModel((u8 *)s0);
    if (D_80188D38[s2] != 0) {
        func_8017F124((void *)s0);
    } else {
        func_8017F13C((void *)s0);
    }
}


#include "common.h"

/* decl_prior: no "tu" row for either callee -> fleet-dominant spelling,
 * which is also the spelling used by the sibling TUs of this overlay
 * (ov_SC06_016_jr_80135A4C.c:424-425). */
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
/* decl_prior: tu row -> authoritative spelling for this TU
 * (ov_SC06_016_jr_8017C8D0.c:906). */
extern s32 guess_AllocRenderWorkRecord(s32 a0);

/* No TU declarations exist for these globals; rawest form per law 4.
 *   D_8019F8BC : 5 * 16 u16 RGB555 entries (0x50 halfwords) -- the live CLUT
 *   D_80188DEC : 5 pointers to 16-entry u16 source palettes
 *   D_80188E00 : the word immediately after that pointer table (0x14 bytes) */
extern u16 D_8019F8BC[];
extern u16 *D_80188DEC[];
extern s32 D_80188E00;

void func_8017EFBC(u8 *a0, s32 a1) {
    if (a1 <= 0) {
        guess_HideObjectModel(a0);
    } else if (a1 >= 0x1000) {
        /* Block-scoped locals: the two arms hold DISTINCT pseudos in the
         * target (arm1 runs on $a3/$a2/$a1/$a0/$v1, arm2 on $t2/$t1/$a3/$a2),
         * which a single function-scope set can never produce. */
        s32 i, j;
        u16 *dst;
        u16 *src;
        u16 *p;
        u16 **table;
        guess_ShowObjectModel(a0);
        /* i FIRST in the comma-expr: the target's outer preheader emits
         * `addu $t0,$zero,$zero` above the two la pairs (190-A strata). */
        for (i = 0, dst = D_8019F8BC, table = D_80188DEC; i < 5; i++) {
            for (j = 0, p = dst, src = *table; j < 0x10; j++) {
                *p = *src;
                src++;
                p++;
            }
            dst += 0x10;
            table++;
        }
    } else {
        /* Register pins: arm2's six loop pseudos all tie on
         * global.c:allocno_compare priority, and the surviving order is
         * strictly "reverse emission", which cannot produce the target's
         * j=$a1 / p=$a3 / src=$a2 with j emitted first. Pin them. */
        s32 i;      /* $t0 */
        s32 j;      /* $a1 */
        register u16 *dst __asm__("$10");  /* $t2 */  // !FAKE: pin $10 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
        register u16 *src __asm__("$6");   /* $a2 */  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
        register u16 *p __asm__("$7");     /* $a3 */  // !FAKE: pin $7 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
        register u16 **table __asm__("$9");/* $t1 */  // !FAKE: pin $9 — NEEDED DIFFERS (P36 rung B tus10) wall:greg-priority
        guess_ShowObjectModel(a0);
        for (i = 0, dst = D_8019F8BC, table = D_80188DEC; i < 5; i++) {
            for (j = 0, p = dst, src = *table; j < 0x10; j++) {
                u16 pix = *src;
                u32 r, g, b;

                r = pix & 0x1F;
                g = (pix >> 5) & 0x1F;
                b = (pix >> 10) & 0x1F;
                src++;

                /* The <<5 / <<10 must ride INSIDE each channel statement:
                 * folding them into the final or-tree lets local_alloc
                 * coalesce g's srl into g's own register (srl $v1,$v1,7)
                 * instead of the target's srl $v0,$v1,7 ; andi $v1,$v0. */
                r = ((r * a1) >> 12) & 0x1F;
                g = (((g * a1) >> 12) & 0x1F) << 5;
                b = (((b * a1) >> 12) & 0x1F) << 10;
                *p = b | g | r;
                p++;
            }
            dst += 0x10;
            table++;
        }
    }
    guess_AllocRenderWorkRecord((s32)&D_80188E00);
}


void func_8017F124(void *a0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_016_8017EC50.unkAE = 0x6000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x8800;
    }


void func_8017F13C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->extE.kSC06_016_8017EC50.unkAE = -1;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x8800;
    }


#include "common.h"

/* func_8017F154 -- fresh crack, structurally identical to the banked twin
 * ov_SC04_011:func_80188094 (skeleton similarity 1.0).  Symbol map:
 *   D_800AE620 -> D_800AE620   (the 0x20-byte MATRIX template, shared)
 *   D_801ED9A0 -> D_8019E290   D_801ED994 -> D_8019E28C   D_801ED9A4 -> D_8019E294
 *   D_801EFE60 -> D_8019F95C   D_801EFE64 -> D_8019F960   D_801EFEA4 -> D_8019F9A0
 *   func_8018E6EC -> func_80184438   func_8018E82C -> func_80184578
 *
 * Callee decls copied VERBATIM from the destination TU
 * (src/ov_SC06_016/ov_SC06_016_jr_8017C8D0.c):
 *   guess_InitObjectKind6  L1816     guess_BuildCircle12Points  L1565     rand           L956
 *   RotMatrixZ     L4930     ApplyMatrixSV  L169      func_80184578  L4651
 *   func_80184438  definition L4579 (void (void))
 * Every DATA symbol is reached through an __asm__ label ALIAS so this
 * function's private struct types can never collide with the TU's own
 * file-scope/block-scope spellings (D_800AE620 already has two mutually
 * incompatible block-scope decls at L4490 and L4952).  Same assembler
 * symbol, zero declaration surface. */
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void RotMatrixZ(s32 a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80184438(void);
extern void func_80184578(void *a0, void *a1, s16 a2);
extern s32 rand(void);

void func_8017F154(s32 arg0) {
                    /* align 1 -> ulw/usw (lwl/lwr) */
      /* 0x20, align 4 */
         /* 8, align 2 */

    extern M32_8017F154 D_800AE620;
    extern CVECTOR D_8019E28C;
    extern CVECTOR D_8019E290;
    extern CVECTOR D_8019E294;
    extern u8 D_8019F95C[];
    extern CVECTOR D_8019F960;
    extern CVECTOR D_8019F9A0;

    M32_8017F154 m;     /* sp+0x10 */
    SV_8017F154 sv;     /* sp+0x30 */
    CVECTOR blk;    /* sp+0x38 */
    s32 f;

    m = D_800AE620;
    blk = D_8019E290;
    f = ((Unkstruct_8011DB30 *)arg0)->unk2C.i.lo.u & 1;
    guess_InitObjectKind6(((Unkstruct_8011DB30 *)arg0)->unk20.val, &D_8019F95C[f << 6]);
    ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk4.u |= 0x50000000;
    ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk2C.u = 0xC040;
    if (f == 0) {
        guess_BuildCircle12Points(&D_8019F95C[0], 0x80);
        *(CVECTOR *)&D_8019F95C[0] = D_8019E28C;
        D_8019F960 = D_8019E28C;
        func_80184438();
        func_80184578((void *)0, &blk, -8);
    } else {
        guess_BuildCircle12Points(&D_8019F95C[0x40], 0x10);
        *(CVECTOR *)&D_8019F95C[0x40] = D_8019E294;
        D_8019F9A0 = D_8019E28C;
        RotMatrixZ(rand() & 0xFFF, &m);
        sv.unk0.v1.unk0 = 0xC0;
        sv.unk0.v1.unk4 = 0;
        sv.unk0.v1.unk2 = 0;
        ApplyMatrixSV(&m, &sv, &sv);
        ((Unkstruct_8011DB30 *)arg0)->unk4.i.hi.u += sv.unk0.v1.unk0;
        ((Unkstruct_8011DB30 *)arg0)->unk8.i.hi.u += sv.unk0.v1.unk2;
        ((Unkstruct_8011DB30 *)arg0)->unkC.i.hi.u += sv.unk0.v1.unk4;
        ((Unkstruct_8011DB30 *)arg0)->unk10.val.s = -((s32)(s16)sv.unk0.v1.unk0 << 12);
        ((Unkstruct_8011DB30 *)arg0)->unk14.val.s = -((s32)(s16)sv.unk0.v1.unk2 << 12);
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk18.s = 0;
        ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk18.w.unk1A.s = 0;
        ((Unkstruct_8011DB30 *)arg0)->unk1C.s = 0xC;
    }
    ((Unkstruct_8011DB30 *)arg0)->unk2.u += 1;
}


#include "common.h"

extern void func_8017F5FC(s32 param_1);
extern void func_801845E8(s32 a0);
extern void func_80184660(s32 a0, s32 a1);
extern void func_80184804(void);
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern s32 rand(void);

void func_8017F3B8(s32 a0)
{
    s32 sub = ((Unkstruct_8011DB30 *)a0)->unk30.val.s;

    if ((((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u & 1) == 0) {
        s32 v1 = *(u16 *)(sub + 0x2);

        if (v1 == 3) {
            func_8017F5FC(a0);
            func_801845E8(a0 + 4);
            v1 = *(u16 *)(sub + 0x2);
        }
        if (v1 != 4) {
            extern u8 D_8019F95C;
            extern u8 D_8019F95D;
            extern u8 D_8019F95E;
            u8 *p = &D_8019F95E;
            s32 c = *p;
            s32 cc = c & 0xFF;

            if (cc < 0xFF) {
                s32 n = cc + 5;
                u8 w = n;
                if (n >= 0x100) {
                    w = 0xFF;
                }
                D_8019F95C = w;
                *p = c + 1;
                D_8019F95D = D_8019F95D + 2;
            }
            if (*(u16 *)(sub + 0x2) == 3) {
                s16 out[4];
                u8 *r;

                ((Unkstruct_8011DB30 *)a0)->unk1C.s = ((Unkstruct_8011DB30 *)a0)->unk1C.s + 1;
                if ((((Unkstruct_8011DB30 *)a0)->unk1C.s & 1) == 0) {
                    out[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
                    out[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
                    out[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
                    r = func_801290DC(0x62, (u8 *)out);
                    if (r != 0) {
                        *(s16 *)(r + 0x2C) = 1;
                    }
                } else {
                    func_80184660(rand() & 0xFF0, 0x40);
                }
            }
            func_80184804();
            return;
        }
    } else {
        s16 h = *(s16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x18);
        s32 t;

        if (h < 0x1000) {
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = h + 0x400;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u + 0x400;
        }
        guess_AddVelocityToPos((Unkstruct_801202A0 *)a0);
        t = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
        if (t != 0) {
            ((Unkstruct_8011DB30 *)a0)->unk1C.s = t - 1;
            return;
        }
    }
    ((Unkstruct_8011DB30 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
}



extern void (*D_80188E60[])(void);

void func_8017F578(void *a0) {
    D_80188E60[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8017F5B4(int a0, int a1)
{
    int v0;
    v0 = func_80132EF4(a0, 0x62);
    if (v0 != 0) {
        CAST_WIDTH(int, v0, 0x34) = a0;
        ((Unkstruct_8011DB30 *)v0)->unk30.val.s = a1;
    }
}



extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_8017F5FC(s32 param_1)
{
    s16 v[4];
    u16 out[4];
    s32 p = CAST_WIDTH(s32, param_1, 0x34);

    v[0] = 0;
    v[1] = -0x40;
    v[2] = -0x28;
    SetRotMatrix((void *)(*(s32 *)(p + 0x20) + 0x34));
    SetTransMatrix((void *)(*(s32 *)(p + 0x20) + 0x34));
    RotTransSV(v, v, out);
    ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u = v[0];
    ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u = v[1];
    ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u = v[2];
}


void func_8017F68C(void *arg0) {
}

#include "common.h"

extern void *D_8019F9FC;
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u8 D_80188FAC[];
extern s32 guess_AllocRenderWorkRecord(s32 a0);

/* 8-byte, 2-aligned vector: alignment < 4 is what makes gcc emit the
   lwl/lwr + swl/swr unaligned block move for the 0x8 and 0x18 copies. */

void func_8017F694(s32 arg0) {

    if (D_8019F9FC != NULL) {
        if (*(u32 *)(*(s32 *)(arg0 + 0x20) + 0x4) & 0x80000000) {
            CAST_WIDTH(s32, (u8 *)D_8019F9FC, 0x4) |= 0x80000000;
        } else {
            u8 *ptr2 = (u8 *)D_8019F9FC;
            CAST_WIDTH(s32, ptr2, 0x4) &= 0x7FFFFFFF;
            ((Unkstruct_8001C9D0 *)ptr2)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_8001C9D0 *)ptr2)->head.unk10.w.unk12.u = *(u16 *)(*(s32 *)(arg0 + 0x20) + 0x12);
            CAST_WIDTH(s16, ptr2, 0x14) = 0;
            CAST_WIDTH(SVECTOR, ptr2, 0x8) = *(SVECTOR *)(*(s32 *)(arg0 + 0x20) + 0x8);
            CAST_WIDTH(SVECTOR, ptr2, 0x18) = *(SVECTOR *)(*(s32 *)(arg0 + 0x20) + 0x18);
            guess_AllocRenderWorkRecord((s32)(D_80188FAC + ((guess_g_FrameCounter & 7) << 5)));
        }
    }
}


extern void *D_8019F6F8;
extern u16 D_8019F9DC[];
extern s16 D_8019FB60;
extern u16 D_80188E6C[];
extern s32 D_80188E8C[];
extern s16 D_80188A18;
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void func_8017F694(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern s32 func_80180BF0(void*);
extern void func_801807C4(void *a0);
extern void func_801803FC(void);
extern void func_801800E0(void *a0);
extern void func_8018048C(void *a0);

void func_8017F784(s32 param_1)
{
    s32 var;
    s32 k;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0: {
        u16 *src;
        u16 *dst;
        s32 i;
        s32 fc;
        if (CAST_SIGN(u16, (char *)D_8019F6F8, 2) != 5) {
            return;
        }
        if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = 0;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = 0;
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = 0;
        }
        guess_ShowObjectModel((u8 *)param_1);
        src = D_80188E6C;
        i = 0;
        dst = D_8019F9DC;
        fc = CAST_SIGN(u16, param_1, 0xFC);
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0;
        ((Unkstruct_801202A0 *)param_1)->unk34.u = 1;
        D_8019FB60 = 1;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = (fc - 1) & 0xF;
        for (; i < 0x10; i++) {
            *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.s) & 0xF];
        }
        guess_AllocRenderWorkRecord((s32)D_80188E8C);
        CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
        CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
        func_8012B370(param_1);
        func_8017F694(param_1);
        func_8018048C((void *)param_1);
        break;
    }
    case 1: {
        u16 *src;
        u16 *dst;
        s32 i;
        var = (((Unkstruct_801202A0 *)param_1)->unk1C.s + 1) << 10;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = var;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = var;
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = var;
        }
        guess_ShowObjectModel((u8 *)param_1);
        if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 4) {
            do { ((Unkstruct_801202A0 *)param_1)->unk34.u = 2; } while (0);  // !FAKE: do-while
            k = 0x1000;
            if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = k;
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = k;
                *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = k;
            }
            guess_ShowObjectModel((u8 *)param_1);
        }
        src = D_80188E6C;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = (CAST_SIGN(u16, param_1, 0xFC) - 1) & 0xF;
        for (i = 0, dst = D_8019F9DC; i < 0x10; i++) {
            *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.s) & 0xF];
        }
        guess_AllocRenderWorkRecord((s32)D_80188E8C);
        CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
        CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
        func_8012B370(param_1);
        func_8017F694(param_1);
        func_8018048C((void *)param_1);
        break;
    }
    case 2: {
        u16 *src;
        u16 *dst;
        s32 i;
        guess_ShowObjectModel((u8 *)param_1);
        ((void (*)(void *))func_80180BF0)((void *)param_1);
        if (CAST_SIGN(u16, (char *)D_8019F6F8, 2) == 6) {
            do {  // !FAKE: do-while
            CAST_ALIAS(u16, param_1, 0x34) = 3;
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = D_80188A18;
            } while (0);
            k = 0x1000;
            if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = k;
                ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = k;
                *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = k;
            }
            guess_ShowObjectModel((u8 *)param_1);
            src = D_80188E6C;
            ((Unkstruct_801202A0 *)param_1)->unkFC.s = (CAST_SIGN(u16, param_1, 0xFC) - 1) & 0xF;
            for (i = 0, dst = D_8019F9DC; i < 0x10; i++) {
                *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.s) & 0xF];
            }
            guess_AllocRenderWorkRecord((s32)D_80188E8C);
            CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
            CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
            CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
            func_8012B370(param_1);
            func_8017F694(param_1);
            func_801807C4((void *)param_1);
            func_801803FC();
            return;
        }
        src = D_80188E6C;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = (CAST_SIGN(u16, param_1, 0xFC) - 1) & 0xF;
        for (i = 0, dst = D_8019F9DC; i < 0x10; i++) {
            *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.s) & 0xF];
        }
        guess_AllocRenderWorkRecord((s32)D_80188E8C);
        CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
        CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
        func_8012B370(param_1);
        func_8017F694(param_1);
        func_801800E0((void *)param_1);
        func_8018048C((void *)param_1);
        break;
    }
    case 3: {
        u16 *src;
        u16 *dst;
        s32 i;
        s32 k3;
        var = ((((Unkstruct_801202A0 *)param_1)->unk1C.s - 5) << 12) / (D_80188A18 - 5);
        if (var < 0x100) {
            var = 0x100;
        }
        k3 = 0x1000;
        if (((Unkstruct_801202A0 *)param_1)->unk20.p != 0) {
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk18.u = var;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk18.w.unk1A.u = var;
            *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x1C) = k3;
        }
        if (guess_TickWaitTimer(param_1) != 0) {
            guess_HideObjectModel((u8 *)param_1);
            ((Unkstruct_801202A0 *)param_1)->unk34.u = 0;
        }
        src = D_80188E6C;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = (CAST_SIGN(u16, param_1, 0xFC) - 1) & 0xF;
        for (i = 0, dst = D_8019F9DC; i < 0x10; i++) {
            *dst++ = src[(i + ((Unkstruct_801202A0 *)param_1)->unkFC.s) & 0xF];
        }
        guess_AllocRenderWorkRecord((s32)D_80188E8C);
        CAST_WIDTH(s32, param_1, 4) = ((Unkstruct_801202A0 *)param_1)->unk64->unk4.val;
        CAST_WIDTH(s32, param_1, 8) = ((Unkstruct_801202A0 *)param_1)->unk64->unk8.val - 0x300000;
        CAST_WIDTH(s32, param_1, 0xC) = ((Unkstruct_801202A0 *)param_1)->unk64->unkC.val;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)param_1)->unk20.p)->head.unk10.w.unk12.u = *(u16 *)(((Unkstruct_801202A0 *)((Unkstruct_801202A0 *)param_1)->unk64)->unk20.p + 0x12);
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) += 0x78;
        func_8012B370(param_1);
        func_8017F694(param_1);
        func_801807C4((void *)param_1);
        return;
    }
    default:
        return;
    }
}



extern void (*D_801890AC[])(void);

void func_8017FE54(void *a0) {
    D_801890AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_8017FE90 -- ov_SC06_016 (split ov_SC06_016_jr_8017C8D0), 148 ins.
 *
 * Line-for-line relative of the banked ov_SC04_011:func_80187B40 (skeleton 0.95).
 * Same shape: memset-ish + two align-1 4-byte block copies, a goto-loop that
 * allocates 4 objects into a void* table, then two more single-object blocks,
 * then a small epilogue of calls/stores.
 *
 * Declarations copied VERBATIM from the destination TU
 * (src/ov_SC06_016/ov_SC06_016_jr_8017C8D0.c); this function's INCLUDE_ASM sits
 * at L3576, i.e. AFTER both of these file-scope declarations:
 *   L1565  extern void guess_BuildCircle12Points(void *, unsigned short);
 *   L1816  extern void guess_InitObjectKind6(int, void *);
 * func_801800E0 / func_801806FC are only INCLUDE_ASM'd (L3579/L3587) with no
 * declaration, so they take the fleet-modal spelling ('void', ('void*',)).
 * guess_AllocSpriteObjectHigh is absent from the TU; it must return a value here, so it takes
 * the value-returning fleet rival ('s32', ()) -- the same spelling the banked
 * twin ov_SC04_011:func_80187B40 uses.
 */

   /* 4 bytes, align 1 -> lwl/lwr + swl/swr copy */

extern void guess_BuildCircle12Points(void *, unsigned short);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void func_801800E0(void *a0);
extern void func_801806FC(void *a0);

extern u8 D_8019FA10[];
extern u8 D_8019FA14[];
extern u8 D_8019FA50[];
extern u8 D_8019FA54[];
extern u8 D_8019FA94[];
extern void *D_8019FA00[4];
extern void *D_8019FAD0;
extern void *D_8019FAD4;
extern s16 D_8019FB60;
extern u16 D_8019FB64;

extern Blk4_8017FE90 D_8019E288;
extern u8 D_8019E28C[];
extern Blk4_8017FE90 D_8019E29C;

void func_8017FE90(void *a0)
{
    s32 obj;
    s32 i;
    s32 sz;
    void **pp;
    u8 *p;

    guess_BuildCircle12Points(D_8019FA10, 0xA0);
    *(Blk4_8017FE90 *)D_8019FA10 = D_8019E288;
    *(Blk4_8017FE90 *)D_8019FA14 = *(Blk4_8017FE90 *)D_8019E28C;

    /* §179-F5 inverted (see the twin's note): this must NOT be a real for/while
     * loop -- loop.c would hoist the one-use HImode constant 0xC060 out of the
     * body, but the target keeps `ori $v0,$zero,0xC060` INSIDE the loop while
     * 0x1000 sits hoisted in $s3.  Only a goto loop (no loop notes at all)
     * reaches that combination. */
    i = 0;
    sz = 0x1000;
    pp = D_8019FA00;
loop:
    obj = (s32)guess_AllocSpriteObjectHigh();
    *pp = (void *)obj;
    if (obj != 0) {
        guess_InitObjectKind6(obj, D_8019FA10);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = sz;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = sz;
        ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC060;
        CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;
    }
    i++;
    pp++;
    if (i < 4) {
        goto loop;
    }

    guess_BuildCircle12Points(D_8019FA50, 0xE0);
    *(Blk4_8017FE90 *)D_8019FA50 = D_8019E29C;
    *(Blk4_8017FE90 *)D_8019FA54 = *(Blk4_8017FE90 *)D_8019E28C;
    obj = (s32)guess_AllocSpriteObjectHigh();
    D_8019FAD0 = (void *)obj;
    if (obj != 0) {
        guess_InitObjectKind6(obj, D_8019FA50);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC060;
        CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;
    }

    p = &D_8019FA50[0x40];
    guess_BuildCircle12Points(p, 0xC0);
    *(Blk4_8017FE90 *)&D_8019FA50[0x40] = D_8019E29C;
    *(Blk4_8017FE90 *)D_8019FA94 = *(Blk4_8017FE90 *)D_8019E28C;
    obj = (s32)guess_AllocSpriteObjectHigh();
    D_8019FAD4 = (void *)obj;
    if (obj != 0) {
        guess_InitObjectKind6(obj, p);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC060;
        CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;
    }

    func_801806FC((void *)0);
    func_801806FC((void *)1);
    D_8019FB60 = 0;
    D_8019FB64 = 0;
    func_801800E0(a0);
}



#include "common.h"

/* func_801800E0 — ov_SC06_016 (split ov_SC06_016_jr_8017C8D0), 183 ins.
 *
 * Line-for-line relative of the banked twin ov_SC04_011:func_80187D68 (187 ins,
 * sim 0.9315).  Deltas vs the twin:
 *   - the four "part" pointers live in the GLOBAL array D_8019FA00[4] here
 *     (the twin used D_801EFD70[4]) and the two tail pointers are the GLOBALS
 *     D_8019FAD0 / D_8019FAD4 rather than a0->0xD0 / a0->0xD4;
 *   - loop 2's angle step is -0xA0 (twin: -0xC0);
 *   - loop 2 has NO `if (hit) { if (p->0xC < out.vz) ... }` inner block, so the
 *     p->0x4 RMW may sit between the 0xA and 0xC stores (see below);
 *   - the tail helper is func_801803BC(p, &out) — this overlay's 0x801803BC is
 *     the 2-arg store helper (asm/.../func_801803BC.s), i.e. the twin's
 *     func_80188054, NOT the 1-arg free-helper that other overlays host at the
 *     same address.  Declared 2-arg here for that reason.
 *
 * TWO byte-load-bearing levers found here (both measured):
 *  A. LOOP-2 STORE ORDER: source order must be p->0x8, p->0xA, p->0xC, then the
 *     p->0x4 &= 0x7FFFFFFF RMW.  Writing the RMW third (the order the emitted
 *     code appears to have) lets sched1 hoist the whole lw/and/sw group above
 *     the 0xA store and strands `lhu 0x14(sp)` next to its own `sh` -> a load-use
 *     nop, 184 ins / 109 mismatches.  With the RMW LAST, sched2 pulls the vz load
 *     into the lw's delay slot and the block matches exactly.  (§190-B: compile
 *     the plain natural order; the interleave is sched's, not the source's.)
 *  B. THREE SEPARATE `b` LOCALS for the three vx/vy/vz rescale blocks.  One
 *     reused `b` is one pseudo, so local_alloc gives all three blocks the same
 *     register ($a2, forced by the D_8019FAD0 lui/lw that lands in block 3) ->
 *     6 mismatches.  Three disjoint pseudos let local_alloc reuse $a0 for the
 *     first two and only block 3 pays $a2 — which is what the target has.
 *     (§178: the residual was a live-range question, not intrinsic regalloc.)
 *
 * Twin's byte-load-bearing lever, kept: loop 1 uses `(i + 1)` in the body with
 * `i++` in the for-increment.  CSE merges them into `s0 = s1 + 1` / `s1 = s0`,
 * so loop.c's basic_induction_var never recognises i as a biv and does NOT
 * strength-reduce -(i<<7) (target keeps the explicit sll/negu).  Loop 2 keeps
 * the ordinary biv shape, so its D_8019FA00 walk IS reduced onto $s2, and `ang`
 * must stay an explicit variable there.
 */

   /* 8 bytes, align 2 -> lwl/lwr copy */
             /* 4 bytes, align 1 -> lwl/lwr copy */

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 func_80135004(s32 a0, Unkstruct_801343C4 *a1, SVECTOR *a2);
extern void func_801803BC(short *a0, short *a1);
extern void *D_8019FA00[4];
extern void *D_8019FAD0;
extern void *D_8019FAD4;
extern u8 D_8019FA50[];
extern u8 D_8019FA52;
extern u8 D_8019E2A0[];
extern u8 D_8019E2A4[];

void func_801800E0(void *a0)
{
    SV_801800E0 sv0;
    SV_801800E0 sv1;
    SV_801800E0 out;
    s32 flag;
    s32 i;
    s32 hit;
    s32 ang;
    void *p;
    s32 b;
    s32 b2;
    s32 b3;

    SetRotMatrix((void *)(*(s32 *)((s32)a0 + 0x20) + 0x54));
    SetTransMatrix((void *)(*(s32 *)((s32)a0 + 0x20) + 0x54));

    sv1.vx = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x68);
    sv1.vy = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x6C);
    sv1.vz = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x70);

    for (i = 0; i < 7; i++) {
        sv0.vy = 0;
        sv0.vx = 0;
        sv0.vz = -((i + 1) << 7);
        RotTransSV(&sv0, &out, &flag);
        hit = func_80135004(1, &sv1, (s32)&out);
        if (hit != 0) {
            break;
        }
        sv1 = out;
    }

    for (i = 0, ang = -0x40; i < 4; i++) {
        p = D_8019FA00[i];
        if (p != NULL) {
            sv0.vx = 0;
            sv0.vy = 0;
            sv0.vz = ang;
            RotTransSV(&sv0, &sv0, &flag);
            *(s16 *)((s32)p + 0x8) = sv0.vx;
            *(s16 *)((s32)p + 0xA) = sv0.vy;
            *(s16 *)((s32)p + 0xC) = sv0.vz;
            *(s32 *)((s32)p + 0x4) = *(s32 *)((s32)p + 0x4) & 0x7FFFFFFF;
        }
        ang -= 0xA0;
    }

    if (hit == 0) {
        p = D_8019FAD0;
        if (p != NULL) {
            *(s32 *)((s32)p + 0x4) = *(s32 *)((s32)p + 0x4) | 0x80000000;
        }
        p = D_8019FAD4;
        if (p != NULL) {
            *(s32 *)((s32)p + 0x4) = *(s32 *)((s32)p + 0x4) | 0x80000000;
        }
    } else {
        b = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x68);
        out.vx = ((((s32)out.vx - b) * 20) >> 4) + b;
        b2 = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x6C);
        out.vy = ((((s32)out.vy - b2) * 20) >> 4) + b2;
        b3 = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x70);
        out.vz = ((((s32)out.vz - b3) * 20) >> 4) + b3;

        func_801803BC(D_8019FAD0, &out);
        func_801803BC(D_8019FAD4, &out);

        if (D_8019FA52 == 0xB0) {
            *(Blk4_801800E0 *)D_8019FA50 = *(Blk4_801800E0 *)D_8019E2A0;
        } else {
            *(Blk4_801800E0 *)D_8019FA50 = *(Blk4_801800E0 *)D_8019E2A4;
        }
    }
}




#define SHARED_FN func_801803BC
#include "../shared/ov/cls_5c960b67c15d.h"
#undef SHARED_FN


#include "common.h"

/* func_801803FC — set bit31 of ->0x04 on the four part pointers (global array
 * D_8019FA00[4]) and on the two tail pointers D_8019FAD0/D_8019FAD4.
 * The 0x80000000 invariant is hoisted into a register before the loop ($a2);
 * the two straight-line tails each rematerialize their own lui, which the
 * scheduler parks in the beqz delay slot. */

extern void *D_8019FA00[4];
extern void *D_8019FAD0;
extern void *D_8019FAD4;

void func_801803FC(void)
{
    s32 i;
    void *p;

    for (i = 0; i < 4; i++) {
        p = D_8019FA00[i];
        if (p != NULL) {
            ((Unkstruct_800B5BD8 *)p)->head.unk4.s = ((Unkstruct_800B5BD8 *)p)->head.unk4.s | 0x80000000;
        }
    }

    p = D_8019FAD0;
    if (p != NULL) {
        ((Unkstruct_800B5BD8 *)p)->head.unk4.s = ((Unkstruct_800B5BD8 *)p)->head.unk4.s | 0x80000000;
    }

    p = D_8019FAD4;
    if (p != NULL) {
        ((Unkstruct_800B5BD8 *)p)->head.unk4.s = ((Unkstruct_800B5BD8 *)p)->head.unk4.s | 0x80000000;
    }
}


#include "common.h"

/* §160a: the lwl/lwr + swl/swr pairs are emit_block_move on struct types whose
 * TYPE_ALIGN is 1 byte (all-char members) — 4 bytes and 8 bytes here. */

/* §30 / §162q1: every store through these pointers must be a COMPONENT_REF so
 * it carries MEM_IN_STRUCT_P at a varying address — that is what lets sched1
 * drop the dependence against the FIXED-address D_8019FB6x halfwords and hoist
 * their loads above the pointer stores (sched.c true/output_dependence). */

extern void *D_8019FB58;    /* object A */
extern void *D_8019FB5C;    /* object B */
extern s16   D_8019FB60;    /* state  */
extern u16   D_8019FB64;    /* tick   */
extern u8    D_8019FAD8[];  /* two 0x40-stride records */
extern u8    D_8019E28C[];  /* 4-byte template header  */

extern void guess_BuildCircle12Points(void *, unsigned short);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);

void func_8018048C(void *a0) {
    Unkstruct_800B5BD8 *a = (Unkstruct_800B5BD8 *)D_8019FB58;
    Unkstruct_800B5BD8 *b = (Unkstruct_800B5BD8 *)D_8019FB5C;
    void *ent = a0;
    u8 *p = D_8019FAD8;
    u8 *q = p + 0x40;
    s32 n;
    s32 m;
    s32 c;
    Blk8_80133CD4 out;
    s16 sv[3];

    if (a == NULL) {
        return;
    }
    if (b == NULL) {
        return;
    }

    switch (D_8019FB60) {
    case 0:
        a->head.unk4.s |= 0x80000000;
        b->head.unk4.s |= 0x80000000;
        break;

    case 1:
        a->head.unk4.s &= 0x7FFFFFFF;
        b->head.unk4.s &= 0x7FFFFFFF;
        D_8019FB64 = 0;
        D_8019FB60 = 2;
        /* fallthrough */

    case 2:
        a->head.unk18.w.unk1E.s = 0xC00;
        b->head.unk18.w.unk1E.s = 0x1400;

        n = D_8019FB64 + 1;
        D_8019FB64 = n;
        m = (n << 6) & 0xFFC0;
        guess_BuildCircle12Points(p, m);
        guess_BuildCircle12Points(q, m);

        c = ((s16)D_8019FB64 << 5) - 0x21;
        if (c > 0x100) {
            c = 0xFF;
        }
        c = 0xFF - c;

        *(struct packed_word *)p = *(struct packed_word *)D_8019E28C;
        p[4] = c;
        p[5] = c;
        p[6] = c / 2;

        *(struct packed_word *)q = *(struct packed_word *)D_8019E28C;
        q[4] = c;
        q[5] = c;
        q[6] = c / 2;

        sv[0] = 0;
        sv[1] = -0x20;
        sv[2] = -0x80;
        guess_RotTransSVWithObjMatrix((s32)ent, (s32)sv, (s32)&out);

        a->head.unk8.sv = out;
        b->head.unk8.sv = a->head.unk8.sv;

        a->head.unk10.w.unk12.s = *(u16 *)(*(s32 *)((u8 *)ent + 0x20) + 0x12);
        b->head.unk10.w.unk12.s = *(u16 *)(*(s32 *)((u8 *)ent + 0x20) + 0x12);

        if ((s16)D_8019FB64 >= 9) {
            D_8019FB60 = 0;
        }
        break;
    }
}



extern void guess_BuildCircle12Points(void *, unsigned short);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern u8 D_8019FAD8[];
extern u8 D_8019E28C[];
extern void *D_8019FB58;

void func_801806FC(void *a0)
{
    s32 *s2 = (s32 *)a0;
    s32 *s1 = (s32 *)((s32)s2 << 6);
    u8 *s0 = (u8 *)D_8019FAD8;
    s32 *s3 = (s32 *)((s32)s0 + (s32)s1);
    s32 *obj;

    guess_BuildCircle12Points(s3, 0);
    *(Blk4_fc *)s3 = *(Blk4_fc *)D_8019E28C;

    s0 += 4;
    s1 = (s32 *)((s32)s1 + (s32)s0);
    *(Blk4_fc *)s1 = *(Blk4_fc *)D_8019E28C;

    obj = (s32 *)guess_AllocSpriteObjectHigh();
    s0 = (u8 *)obj;
    s2 = (s32 *)((s32)s2 << 2);
    (&D_8019FB58)[(s32)s2 >> 2] = (void *)obj;

    if (obj != 0) {
        func_8001CD50((s32)obj, (s32)s3);
        CAST_WIDTH(s32, (s32)obj, 4) |= 0xD0000000;
    }
}



void func_801807C4(void *a0)
{
    SVECTOR sv1;
    SVECTOR sv2;
    SVECTOR out1;
    SVECTOR out2;
    s32 i;
    s32 j;

    i = 0;
    do {
        sv1.vz = 0x40 - (i << 7);
        j = i + 1;
        sv1.vx = 0;
        sv1.vy = 0;
        sv2.vx = 0;
        sv2.vy = 0;
        sv2.vz = 0x40 - (j << 7);
        guess_RotTransSVWithObjMatrix((s32)a0, (s32)&sv1, (s32)&out1);
        guess_RotTransSVWithObjMatrix((s32)a0, (s32)&sv2, (s32)&out2);
        func_80180894((s32)&out1, (s32)&out2, *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18), i);
        i = j;
    } while (i < 5);
}


#include "common.h"

/* §37/§124 asm-label alias: the TU (and the fleet canon) declares this
 * `extern void func_8012EF70(s32 a0, s32 a1);`, but the byte-true body returns a
 * value that this function tests.  Aliasing the C name sidesteps the return-axis
 * conflict with no header edit and no codegen change. */
extern s32 aF8012EF70(s32 a0, void *a1) __asm__("func_8012EF70");

   /* 4 bytes -> lwl/lwr + swl/swr copy */
   /* stride 0x14 */

extern s32 func_80010A08(s32 a0);
extern s32 AddPrim(s32 a0, void *a1);
extern void func_8012E28C(s32 a0, s32 a1);
extern Blk4_8017FE90 D_8019E288;
extern u8 D_8019E28C[];
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

void func_80180894(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    SVec_80180894 unused0;   /* dead 8-byte slots the retail frame still reserves */
    SVec_80180894 unused1;
    SVec_80180894 r1;
    SVec_80180894 r2;
    DVec_80180894 xy[6];
    u8 *p;
    s32 dx, dy;
    s32 z;

    if ((aF8012EF70(arg0, &r1) & ~0x1000) == 0 &&
        (aF8012EF70(arg1, &r2) & ~0x1000) == 0) {
        dy = ((r2.vy - r1.vy) * arg2) >> 12;
        dx = ((r2.vx - r1.vx) * arg2) >> 12;
        z = r1.vz;

        xy[0].vx = r1.vx;
        xy[0].vy = r1.vy;
        xy[1].vx = r2.vx;
        xy[1].vy = r2.vy;
        xy[2].vx = r1.vx + dy;
        xy[2].vy = r1.vy - dx;
        xy[3].vx = r2.vx + dy;
        xy[3].vy = r2.vy - dx;
        xy[4].vx = r1.vx - dy;
        xy[4].vy = r1.vy + dx;
        xy[5].vx = r2.vx - dy;
        xy[5].vy = r2.vy + dx;

        p = (u8 *)func_80010A08(0x24);
        if (arg3 == 0) {
            *(Blk4_8017FE90 *)(p + 4) = *(Blk4_8017FE90 *)D_8019E28C;
        } else {
            *(Blk4_8017FE90 *)(p + 4) = D_8019E288;
        }
        *(Blk4_8017FE90 *)(p + 0xC) = D_8019E288;
        *(Blk4_8017FE90 *)(p + 0x14) = *(Blk4_8017FE90 *)D_8019E28C;
        *(Blk4_8017FE90 *)(p + 0x1C) = *(Blk4_8017FE90 *)D_8019E28C;
        *(DVec_80180894 *)(p + 8) = xy[0];
        *(DVec_80180894 *)(p + 0x10) = xy[1];
        *(DVec_80180894 *)(p + 0x18) = xy[2];
        *(DVec_80180894 *)(p + 0x20) = xy[3];
        p[7] = 0x3A;
        *(u32 *)p = 0x8000000;
        AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + (z << 2), p);
        func_8012E28C(z, 1);

        p = (u8 *)func_80010A08(0x24);
        if (arg3 == 0) {
            *(Blk4_8017FE90 *)(p + 4) = *(Blk4_8017FE90 *)D_8019E28C;
        } else {
            *(Blk4_8017FE90 *)(p + 4) = D_8019E288;
        }
        *(Blk4_8017FE90 *)(p + 0xC) = D_8019E288;
        *(Blk4_8017FE90 *)(p + 0x14) = *(Blk4_8017FE90 *)D_8019E28C;
        *(Blk4_8017FE90 *)(p + 0x1C) = *(Blk4_8017FE90 *)D_8019E28C;
        *(DVec_80180894 *)(p + 8) = xy[0];
        *(DVec_80180894 *)(p + 0x10) = xy[1];
        *(DVec_80180894 *)(p + 0x18) = xy[4];
        *(DVec_80180894 *)(p + 0x20) = xy[5];
        p[7] = 0x3A;
        *(u32 *)p = 0x8000000;
        AddPrim(((s32)aOrderingTables[(u16)guess_g_DoubleBufferIndex].unk4.v0.org) + (z << 2), p);
        func_8012E28C(z, 1);
    }
}


#include "common.h"

/* Twin of func_8018778C (ov_SC04_011) / calls func_80180D24 (== func_80187940 twin,
 * already MATCHED in this TU at line ~3620).  Simpler variant: self-position read is a
 * direct 3-field lhu (not the 0x64/0x20/0x48 triple-indirect chain), and only ONE z-band
 * (v10.z=-0x280, v18.z=0 fixed) with 3 inner y-values, not the twin's 6-call/2-band form. */


extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern s32 func_80180D24(s32 arg0, s32 arg1, s32 arg2, s16 arg3);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

s32 func_80180BF0(void *a0)
{
    Vec4S16_80180BF0 v10;
    Vec4S16_80180BF0 v18;
    s32 i;
    s32 ret;
    s16 ang;

    v10.vx = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s;
    v10.vy = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s;
    v10.vz = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s;
    v18.vx = guess_g_PlayerPosX;
    v18.vy = guess_g_PlayerPosY;
    v18.vz = guess_g_PlayerPosZ;

    ang = func_8012B70C((s16 *)&v10, (s16 *)&v18) & 0xFFF;

    v10.vz = -0x280;
    v18.vz = 0;

    for (i = 0; i < 3; i++) {
        s16 x = (i * 0x2C) - 0x2C;
        v18.vx = x;
        v10.vx = x;

        v18.vy = -0x2C;
        v10.vy = -0x2C;
        if ((ret = func_80180D24((s32)a0, (s32)&v10, (s32)&v18, ang)) != 0) {
            return ret;
        }

        v18.vy = 0;
        v10.vy = 0;
        if ((ret = func_80180D24((s32)a0, (s32)&v10, (s32)&v18, ang)) != 0) {
            return ret;
        }

        v18.vy = 0x2C;
        v10.vy = 0x2C;
        if ((ret = func_80180D24((s32)a0, (s32)&v10, (s32)&v18, ang)) != 0) {
            return ret;
        }
    }
}



/* func_80180D24 — ov_SC04_011 (split ov_SC04_011_jr_8017D494), 49 ins, MATCH.
 *
 * Two byte-load-bearing levers (both cookbook-indexed):
 *   1. PARAM WIDTH (§43/§3-T3): arg3 must be a PROTOTYPED `s16`.  An `s32` param with an
 *      explicit `(s16)` cast at the use site gives the same sll/sra but LOSES the
 *      `addu $s1,$s2,$zero` copy that the target fills the func_80135888 delay slot with
 *      (48 ins vs 49).  The declared-narrow param makes gcc keep the incoming SImode arg
 *      ($s2, sign-extended at the int use) AND a separate HImode variable pseudo ($s1,
 *      stored with `sh`) — two live pseudos, hence the copy.
 *   2. RET-0 PLACEMENT (§3-T4 / the shared-ret0 note): `if (c != 0) { body; return 1; }
 *      return 0;` puts the return-0 block FIRST (bnez-to-body + `j` epilogue with
 *      `move v0,zero` in the delay slot).  The early-return form `if (c == 0) return 0;
 *      body; return 1;` is NOT equivalent here — gcc sinks the ret-0 block to the tail and
 *      emits `beqz` instead.  Byte-measured: `== 0` early-return = 13 mismatches, `!= 0`
 *      with a trailing `return 0` = MATCH.  (`goto ret0;` + trailing `ret0: return 0;`
 *      also matches.)
 */

   /* 8-byte out-param scratch */

extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);   /* TU-canonical decl; called through a cast (fleet house style) */
extern void guess_SetPlayerHit(s32 param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6);
extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_80180D24(s32 arg0, s32 arg1, s32 arg2, s16 arg3)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 *D_80126B90;
    extern s16  D_80126B9A;
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    Pt_80187940_80180D24 a;
    Pt_80187940_80180D24 b;

    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x54, arg1, &a);
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.val + 0x54, arg2, &b);

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&a, (s32)&b) != 0) {
        guess_SetPlayerHit(1, 0x4201, arg3, 0x5a, &b, &guess_g_BoxHitNormalX);
        D_80126B9A = arg3;
        return 1;
    }
    return 0;
}



extern void (*D_801890B4[])(void);

void func_80180DE8(void *a0) {
    D_801890B4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_80180E24 -- ov_SC06_016 entity tick (destination TU:
 * src/ov_SC06_016/ov_SC06_016_jr_8017C8D0.c)
 *
 * One-time init when the state word at +0x02 is still 0: install a handler
 * table into the display record at +0x20, stamp a byte tag, blank the two
 * u16 colour words, run the two engine setup calls, clear the timer at +0x1C.
 * Then bump the timer; bail out through func_801292C8 if it ran out (>= 0x16)
 * or if the owner's angle at +0x36 no longer equals ours at +0x30; otherwise
 * ramp the two colour words and push the transform through guess_RotTransSVWithObjMatrix.
 *
 * S54 wave-X second pass.  The first pass left a 3-instruction residual in
 * the PROLOGUE callee-saved store order (mine s0,ra,s2 vs target ra,s2,s0)
 * and filed it SCHEDULE-REORDER/permuter.  It is not a permuter residual --
 * it is a CONTROL-FLOW fact, readable straight out of sched2's own trace:
 *
 *   sched2 schedules each block BACKWARD, and schedule_select (sched.c:2615)
 *   breaks every priority tie inside one priority group by potential_hazard,
 *   which ALWAYS prefers a memory insn over an ALU insn.  So while
 *   `addiu $s0,$s1,0x24` sits in the entry block it is an ALU insn competing
 *   with the four `sw` saves, loses every tie, and drags `sw $s0` (its
 *   anti-dependence partner) up with it -- which is exactly the 3-insn
 *   residual.  No statement permutation can fix that: sched1 normalises all
 *   six orderings of the three init statements to one RTL chain (verified --
 *   all six compile byte-identically).
 *
 *   The target's entry block simply does not contain that addiu.  With
 *   `s0 = s1 + 0x24` written INSIDE the guard, the entry block is stores +
 *   loads + branch only, every tie is store-vs-store, and the saves come out
 *   in LUID order -- ra(0x24), s2(0x20), s0(0x18) -- i.e. the target.  The
 *   addiu then reappears in the branch delay slot because reorg steals it
 *   out of the guard body (an owned fall-through thread whose $s0 is dead on
 *   the taken path).  A delay-slot insn is NOT proof its statement precedes
 *   the branch: for a REGISTER write into an owned thread, reorg may hoist it
 *   across the branch.  (§194-M states the converse for a STORE, which reorg
 *   can never move -- registers are not stores.)
 *
 * Also dropped from the first pass: the three `register __asm__` pins.  Once
 * the addiu is inside the guard, natural allocation already yields
 * $s1 = the a0 copy, $s2 = the +0x2C load, $s0 = the +0x24 offshoot.
 */

/* Copied verbatim from the destination TU (law 2):
 *   L1680 extern void guess_StartPairSequence(s32 a0, s32 a1, s32 a2);
 *   L1684 extern s32  guess_StepPairSequence(s32 param_1, PairSeqCur_80128D60 *param_2);
 *   L2648 extern void guess_RotTransSVWithObjMatrix(s32 a0, s32 a1, s32 a2);        */
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);

/* Not declared anywhere in the destination TU; fleet-modal spelling
 * (decl_prior n=1565, 1590 occurrences in src/). */
extern void func_801292C8(Unkstruct_8011DB30 *a0);

/* Address-taken only (lui/addiu, never dereferenced here), so the raw word
 * form + &-at-the-use-site is the law-4 spelling; `extern s32 D_x;` is also
 * this TU's dominant convention (120 occurrences). */
extern s32 D_801890BC;
extern s32 D_801890C8;
extern s32 D_801890D0;

void func_80180E24(void *a0)
{
    void *s1;
    void *s2;
    void *s0;
    s32 t;
    s32 v0;
    s32 *p;
    s16 out[4];

    s1 = a0;
    s2 = CAST_WIDTH(void *, (u8 *)s1, 0x2C);          /* +0x2C: owner record */
    v0 = CAST_SIGN(u16, (u8 *)s1, 0x2);             /* +0x02: state word   */

    if (v0 == 0) {
        s0 = (u8 *)s1 + 0x24;                  /* +0x24: 4-word scratch */
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk20.s = (s32)&D_801890BC;
        ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk24.b.unk27.u = 0x43;

        /* one shared base for the 0x1A/0x18 pair (§193-E: naming it collapses
         * the two CSE intervals into the single `lw $v1,0x20($s1)` reload) */
        p = CAST_SIGN(s32 *, (u8 *)s1, 0x20);
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0x2800;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0x2800;

        guess_StartPairSequence(((Unkstruct_8011DB30 *)s1)->unk20.val, (s32)s0, (s32)&D_801890C8);

        ((Unkstruct_8011DB30 *)s1)->unk2.s = CAST_SIGN(u16, (u8 *)s1, 0x2) + 1;
        guess_StepPairSequence(((Unkstruct_8011DB30 *)s1)->unk20.val, (s32 *)s0);
        ((Unkstruct_8011DB30 *)s1)->unk1C.s = 0;         /* +0x1C: frame timer */
    }

    t = ((Unkstruct_8011DB30 *)s1)->unk1C.s + 1;
    ((Unkstruct_8011DB30 *)s1)->unk1C.s = t;

    /* duplicated call+return in both arms; cross_jump merges the scheduled
     * common SUFFIX into the target's one shared block (§193-C / law 22) */
    if (t >= 0x16) {
        func_801292C8((u8 *)s1);
        return;
    }
    if (CAST_SIGN(s16, (u8 *)s2, 0x36) != CAST_WIDTH(s16, (u8 *)s1, 0x30)) {
        func_801292C8((u8 *)s1);
        return;
    }

    if (t < 4) {
        v0 = (t * 5) << 9;                     /* 0xA00 per frame ramp */
        p = CAST_SIGN(s32 *, (u8 *)s1, 0x20);
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v0;
    } else {
        p = CAST_SIGN(s32 *, (u8 *)s1, 0x20);
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = 0x2800;
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = 0x2800;
    }

    guess_RotTransSVWithObjMatrix((s32)s2, (s32)&D_801890D0, (s32)out);
    ((Unkstruct_8011DB30 *)s1)->unk4.i.hi.u = out[0];
    ((Unkstruct_8011DB30 *)s1)->unk8.i.hi.u = out[1];
    ((Unkstruct_8011DB30 *)s1)->unkC.i.hi.u = out[2];

    ((Unkstruct_800B5BD8 *)*(s32 *)((u8 *)s1 + 0x20))->head.unk2C.u = 0xC040;
}


extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80180F68(s32 a0)
{
    {
        s32 *p;
        register s32 two __asm__("$3");  // !FAKE: pin $3 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order

        p = (s32 *)(CAST_SIGN(u32, (u8 *)a0, 0x20));
        two = 2;
        ((Unkstruct_801202A0 *)a0)->unk2.s = two;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        *(s16 *)((u8 *)p + 0x14) = 0;
        *(s16 *)((u8 *)p + 0x12) = 0;
        *(s16 *)((u8 *)p + 0x10) = 0;
    }
    guess_UpdateActorModelMatrix(a0);
    func_8012B200((u8 *)a0);

    {
        s32 v;

        v = CAST_SIGN(s16, (u8 *)a0, 6);
        if (v < 0) {
            v = ((Unkstruct_801202A0 *)a0)->unk70.s;
            if (v != 0) {
                v = 0x40000;
            } else {
                v = 0x30000;
            }
        } else {
            v = ((Unkstruct_801202A0 *)a0)->unk70.s;
            if (v != 0) {
                v = -0x40000;
            } else {
                v = -0x30000;
            }
        }
        CAST_WIDTH(s32, (u8 *)a0, 0x10) = v;
        __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
    }

    ((Unkstruct_801202A0 *)a0)->unk14.val = 0x200000;
    CAST_WIDTH(s32, (u8 *)a0, 0x18) = 0;
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x20000;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
    guess_RequestSound(0x980, 0);
}



extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80181018(s32 arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        guess_SpawnActor(0x303, i, arg0);
    }
}



extern void (*D_801890E4[])(void);

void func_80181068(void *a0) {
    D_801890E4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_801810A4 -- ov_SC06_016 state-machine dispatcher (108 ins, byte-exact).
 *
 * Four residual classes were cracked here, all of them sched1 placement, not regalloc (S54 law 7 /
 * cookbook §178).  The decisive fact: cross_jump runs AFTER reload+sched2, and `find_cross_jump`
 * demands a >=2-insn match when merging two jumps to the SAME label (jump.c:1978/1993, minimum=2)
 * but only 1 insn when merging against the code before the label.  The target's shared
 * `sh $v0,0x18($v1)` at .L8018121C is therefore NOT a cross_jump merge: it is a genuine merge block
 * fed by ONE tail statement, so the pointer and the value are real cross-block pseudos (`p`, `v`).
 *
 * Given that, every remaining diff was a sched1 hoist of `p = *(s32 *)(a0 + 0x20)` to the TOP of its
 * arm, where it overlapped a still-live pseudo and so lost $v1 in global_alloc (global.c find_reg:
 * a conflicting already-allocated hard reg is simply skipped, and $a0 is the next free one).
 * -fno-schedule-insns2 exposes the pre-regalloc order and proves it; a bare
 * __asm__ __volatile__("") placed AFTER the statement that must stay above it (S54 law 28 / §194-A)
 * fixes each arm at zero bytes.  Four fences, one per hoist site.
 */

extern u8 D_801890F0[];
extern u8 D_801890FC[];
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_80129350(Unkstruct_8011DB30 *a0, S800D22E4 *a1);

void func_801810A4(s32 a0) {
    s32 obj = CAST_WIDTH(s32, a0, 0x2C);
    s32 n;
    s32 v;
    s32 p;

    switch (CAST_SIGN(u16, a0, 2)) {
    case 0: {
        /* The state bump is split from its store so ONLY the `addiu $v0,$v0,1` sits above the
         * fence.  That makes it the first insn of this block, which is what reorg's
         * fill_slots_from_thread steals into the `beqz $v1` delay slot -- leaving
         * `addiu $s0,$s1,0x24` as the block's first in-order insn, exactly like the target.
         * Fencing the whole `*(u16*)(a0+2) += 1` statement drags the `sh` up with it and loses. */
        u16 st = CAST_SIGN(u16, a0, 2) + 1;      /* shares the switch's own lhu via cse */
        ((Unkstruct_8011DB30 *)a0)->unk2.s = st;              /* obj->state */
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32) D_801890F0;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk24.b.unk27.u = 0x44;
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0xC00;
        guess_StartPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, a0 + 0x24, (s32) D_801890FC);
        guess_StepPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, (s32 *)(a0 + 0x24));
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0;
    }
        /* fallthrough */
    case 1:
        if (*(s16 *)(obj + 0x36) != CAST_WIDTH(s16, a0, 0x30)) {
            func_801292C8((u8 *)a0);
            return;
        }
        n = ((Unkstruct_8011DB30 *)a0)->unk1C.s + 1;
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = n;
        if (n < 8) {
            /* `v = n*3` above the fence, `*128` below it, reproduces the target's
             * sll / addu / lw / sll order.  Keeping the whole `n*3*128` above the fence puts the
             * lw one slot too late; omitting the fence lets sched1 hoist the lw above the `addu`,
             * where n ($v1) is still live -- that conflict is what costs p its $v1. */
            v = n * 3;
            p = ((Unkstruct_8011DB30 *)a0)->unk20.val;        /* obj->model */
            v = v * 128;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        } else if (n < 0x16) {
            v = 0xC00;
            p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
            ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk1A.u = v;
        } else if (*(s32 *)(obj + 0x1C) == 0) {
            /* Raw (unnamed) pointer for the 0x1A store, so the sh kills the cse and `p` costs its
             * own second `lw $v1,0x20($s1)` -- the target shows exactly two here (§193-E).  The
             * fence stops sched1 lifting that second load above the sh, where it would overlap the
             * first load's pseudo. */
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0x600;
            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
            p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
            v = 0x1200;
        } else if (*(s32 *)(obj + 0x1C) < 0x11) {
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0xC00;
            /* Two fences: the first keeps the whole obj->0x1C multiply above `p`'s load (it must
             * not overlap the obj->0x1C pseudo, which also wants $v1), the second keeps the
             * `+ 0x600` below it -- target order is sll / lw / addiu. */
            v = *(s32 *)(obj + 0x1C) * 3 * 32;
            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
            p = ((Unkstruct_8011DB30 *)a0)->unk20.val;
            __asm__ __volatile__("");  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-order
            v = v + 0x600;
        } else {
            /* This arm writes its own 0x18 store and skips the shared tail; in the target it lands
             * on the opposite register pair (`sh $v1,0x18($v0)`), which is precisely why
             * cross_jump could not fold it into .L8018121C. */
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0xC00;
            ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0xC00;
            goto call;
        }
        ((Unkstruct_800B5BD8 *)p)->head.unk18.w.unk18.u = v;             /* the .L8018121C merge block */
    call:
        func_80129350(a0, obj);
        ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk2C.u = 0xC040;
        break;
    }
}



extern void (*D_80189104[])(void);

#define SHARED_FN func_80181254
#include "../shared/ov/cls_166634f54fe8.h"
#undef SHARED_FN


#include "common.h"

/* shared/engine_types.h: typedef struct { u16 x, y, z, w; } Pt_80187940_80180D24; */


/* decl_prior: rival signature (s32 return) is required — the result feeds slti.
 * Matches precedent in src/ov_SC02_027/ov_SC02_027_jr_8017D898.c ("ret = func_8012BD14(a0)"). */
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
/* decl_prior fleet-dominant, n=1348 */
extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
/* not yet declared in this TU; fleet-dominant elsewhere (e.g. ov_MAIN_012, ov_SC01_000) */
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);

/* TU already declares these identically (func_80180D24 block, this file) */
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX

void func_80181290(void *a0)
{
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 *D_80126B90;
    extern u16  guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16  guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    extern s16  D_80126B9A;
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    Pt_80187940_80180D24 localA;
    Pt_80187940_80180D24 localB;
    s32 dist;
    s32 outVal;

    if (func_8012BD14((s32)a0) >= 0x57E5) {
        return;
    }

    dist = func_8012B8A4((s16 *)a0);

    localA.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    localA.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    localA.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    localB.unk0 = guess_g_PlayerPosX;
    localB.unk2 = guess_g_PlayerPosY;
    localB.unk4 = guess_g_PlayerPosZ;
    localB.unk2 -= 0x40;

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&localA, (s32)&localB) != 0) {
        guess_SetPlayerHit(1, 0x4201, dist, 0x5A, &localB, &guess_g_BoxHitNormalX);
        D_80126B9A = dist;
        func_8012B0B4((unsigned int *)&outVal, dist, 0x9E);
        guess_g_PlayerPosX = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u - (u16)outVal;
        guess_g_PlayerPosZ = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u - (s16)(outVal >> 16);
    }
}


extern void *D_801937DC;
extern s16 D_8019FD70[];
extern s32 D_8019FEF8;
extern u8 D_8019FB68[];


void func_801813B0(s32 param_1) {
    u8 *dst;
    u8 *src;
    s16 *idx;
    s32 i;
    s32 v;

    dst = D_8019FB68;
    D_8019FEF8 = 0;
    src = *(u8 **)((u8 *)D_801937DC + 0xC);
    idx = D_8019FD70;

    for (i = 0; i < 65; i++) {
        *(Unkstruct_8013B83C *)(dst + i * 8) = *(Unkstruct_8013B83C *)(src + i * 8);
        v = *(s16 *)((u8 *)src + i * 8 + 2);
        v = (s16)v;
        v = (s16)v;
        v = (s16)v;
        v = (s16)v;
        v = (s16)v;
        v = (s16)v;
        if (v == -150) {
            idx[i] = 4;
        } else if (v == -139) {
            idx[i] = 3;
        } else if (v == -106) {
            idx[i] = 2;
        } else if (v == -57) {
            idx[i] = 1;
        } else {
            idx[i] = 0;
        }
    }
}


#include "common.h"

/* Per-overlay globals (raw word forms, wave law 4) */
extern s32 D_8019FEF8;   /* rolling phase counter, wraps in [0, 0x600) */
extern s32 D_8018910C;   /* current colour/brightness word */
extern void *D_801937DC; /* -> header: +0x1C prim list, +0x20 prim count */
extern s16 D_8019FD70[]; /* 65 s16 palette-slot indices */
extern s32 D_8019FDF4[]; /* 65 s32 resolved colours */

/* NOTE: this overlay's func_801816DC is NOT the fleet-modal `s32 f(void)`
 * one-liner; here it is a 2-arg colour ramp helper (see its own .s). */
extern s32 func_801816DC(s32 arg0, s32 arg1);

void func_80181478(void *arg0) {
    s32 buf[8];
    u8 *ptr;
    u8 *p;
    s32 n;
    s32 i;

    ptr = (u8 *)D_801937DC;
    D_8019FEF8 -= 199;
    p = *(u8 **)(ptr + 0x1C);
    n = *(s32 *)(ptr + 0x20);
    if (D_8019FEF8 >= 0x600) {
        D_8019FEF8 -= 0x600;
    }
    if (D_8019FEF8 < 0) {
        D_8019FEF8 += 0x600;
    }

    if (((Unkstruct_801202A0 *)arg0)->unk64->unk2.u == 6) {
        D_8018910C -= 0x100;
    } else {
        D_8018910C = 0x1000;
    }

    buf[2] = func_801816DC(D_8019FEF8, D_8018910C);
    buf[3] = func_801816DC(D_8019FEF8 + 0x133, D_8018910C);
    buf[4] = func_801816DC(D_8019FEF8 + 0x266, D_8018910C);
    buf[5] = func_801816DC(D_8019FEF8 + 0x399, D_8018910C);
    buf[6] = func_801816DC(D_8019FEF8 + 0x4CC, D_8018910C);

    for (i = 0; i < 65; i++) {
        D_8019FDF4[i] = buf[D_8019FD70[i] + 2];
    }

    for (i = 0; i < n; i++) {
        if ((p[3] & 0xFD) == 0x30) {
            /* 3-vertex record, stride 0x1C */
            *(s32 *)(p + 4) = D_8019FDF4[*(u16 *)(p + 0x12)] | 0x32000000;
            *(s32 *)(p + 8) = D_8019FDF4[*(u16 *)(p + 0x16)];
            *(s32 *)(p + 0xC) = D_8019FDF4[*(u16 *)(p + 0x1A)];
            p += 0x1C;
        } else {
            /* 4-vertex record, stride 0x24 */
            *(s32 *)(p + 4) = D_8019FDF4[*(u16 *)(p + 0x16)] | 0x3A000000;
            *(s32 *)(p + 8) = D_8019FDF4[*(u16 *)(p + 0x1A)];
            *(s32 *)(p + 0xC) = D_8019FDF4[*(u16 *)(p + 0x1E)];
            *(s32 *)(p + 0x10) = D_8019FDF4[*(u16 *)(p + 0x22)];
            p += 0x24;
        }
    }
}
