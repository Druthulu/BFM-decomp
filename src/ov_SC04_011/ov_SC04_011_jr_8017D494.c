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
extern u8 D_80192964;
extern u8 D_801928D4;
extern u8 D_801928B0;
extern u8 D_8019288C;
extern u8 D_80192940;
extern u8 D_8019291C;
extern u8 D_801928F8;
extern u8 D_80192868;
extern void func_80145934(void);
extern u8 D_801929F4;
extern u8 D_801929D0;
extern u8 D_801929AC;
extern u8 D_80192988;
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
extern unsigned char D_80191DEC[];
extern unsigned char D_80191E1C[];
extern unsigned char D_80191E6C[];
extern unsigned char D_80191E9C[];
extern unsigned char D_80191ECC[];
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
extern void (*D_80191F1C[])(void *);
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
extern s32 D_80191FE4[];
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
extern u8 D_8019206C[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80192074;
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
extern int D_801EDB58;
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
extern s32 D_801EDB5C;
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
extern s32 D_801920A4;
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
extern void (*D_8019214C[])(void);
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
extern void (*D_80192170[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80192160;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80192184[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80192190[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_801921A0[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_801921B8[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_801921A8;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_801921CC[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_801921E8[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_801921D8;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_801921FC[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80192210[])(void);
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
extern s32 D_80192224;
extern void (*D_8019224C[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8019222C;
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
extern int (*D_80192298[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_8019229C[])(void);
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
extern unsigned short D_80192700[];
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
extern void (*D_80192710[])(void);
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
extern int D_801EDB90;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80192738[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80192718;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80192728;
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
extern void (*D_80192778[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80192780[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8019274C;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8019278C[])(void);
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
extern u8 D_8019275C;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801EDB98;
extern s32 D_801EDBA4;
extern s32 D_801EDBA8;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_801927C8[])(s32 *);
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
extern s32 D_8019279C[];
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
extern s32 D_801EDBA0;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80192A18[])(void);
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
extern char D_80192838[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80192ABC[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80192C10[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80192A2C;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80192C18[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80192A3C;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80192A5C;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80192C20[])(void);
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
extern void (*D_80192C48[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80192C54[])(void);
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
extern void (*D_80192AC8[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_80192CF8;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80191DDC[];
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
extern unsigned char D_80192D0C[];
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
extern s8 D_80192D48[];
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
extern u16 D_80192D90;
extern u16 D_80192D92;
extern u16 D_80192D94;
extern s32 D_80192D98;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_80192DA0;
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
extern int D_80192AAC;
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
extern unsigned int D_80192E24[];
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
extern void (*D_80192ED4[])(void);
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
extern u16 D_80192F04[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80192F68;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801EDBB0[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80192F8C[])(void);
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
extern int D_801EDC08[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80192FD4[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80192FC4;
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
extern char D_801ED2A8[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80192FDC[])(void);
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
extern void (*D_80193030[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_80192FF8;
extern s16 D_8019302C;
extern s16 D_8019302A;
extern s16 D_80193028;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8019303C[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801EDC68;
extern u8 D_801EDC69;
extern u8 D_801EDC6A;
extern u8 D_801EDC6B;
extern u8 D_801EDC6C;
extern u8 D_801EDC6D;
extern u8 D_801EDC6E;
extern u8 D_801EDC6F;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8019304C[])(void);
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
extern s32 D_801EDCA8;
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
extern void (*D_80193090[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8019310C[];
extern s32 D_8019312C[];
extern u8 D_801931A8[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_801931C8[];
extern u8 D_801931E8[];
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
extern void (*D_80193284[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80193300[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801ED2B8;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8019330C[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80193314[])(void);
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
extern void (*D_801933DC[])(void);
extern void func_80166618(void *a0);
extern void (*D_801933EC[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_801933FC[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80193408[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80193368[];
extern u8   D_8019337C[];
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
extern void (*D_80193420[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80193428[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80193430[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80193438[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80193440[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80193448[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80193450[])(void);
extern void func_80169830(void *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80193504[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8019350C[])(void);
extern void func_80169F00(void *a0);
extern char D_801934BC[];
extern char D_8019347C[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80193544[])(void);
extern void func_8016A020(Unkstruct_80126B58 *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80193550[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80193598[])(void);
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
extern void (*D_80193614[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801EDFC8;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80193608[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8019364C[];
extern unsigned short D_80193654[];
extern unsigned short D_8019365C[];
extern unsigned char D_801EDFD0[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801EDFC8;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80193664[])(void);
extern void func_8016BBA4(Unkstruct_80126B58 *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801EE104;
extern M2C_UNK D_801EE108;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801EE090;
extern void (*D_80193694[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801EE10C[];
extern u8 D_801EE114[];
extern u8 D_801EE0C4[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8019369C[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_801936B8[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_801936C0[])(void);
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
extern void (*D_80193728[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_801936CC;
extern u8 D_801936D8;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8019375C[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80193764[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_801937B8[])(void);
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
extern u16 D_801937EC[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_801937DC[];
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
extern s32 D_80193808;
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
extern void (*D_80193880[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80193888[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80193890[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80193898[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_801938A0[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_801938A8[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_801938B4[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_801938C0[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_801938CC[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_801938DC[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_801938EC[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_801938F4[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_801938FC[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80193904[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8019390C[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80193914[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8019391C[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80193924[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8019392C[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80193934[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8019393C[])(void);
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
extern void (*D_80193944[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8019394C[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80193954[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8019395C[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80193964[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8019396C[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80193974[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8019397C[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80193984[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8019398C[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80193994[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8019399C[])(void);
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
extern void (*D_801939E0[])(void);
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
extern M2C_UNK D_801939A4;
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
extern void (*D_80193A10[])(void);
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
extern void (*D_80193A4C[])(void);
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
extern void (*D_80193AA4[])();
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
extern void (*D_80193AB4[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80193ABC[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_80193C24[])();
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
extern void (*D_80193C30[])();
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
extern M2C_UNK D_801ED500;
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
extern s16 D_801F1638;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801EE848;
extern short D_801F16AC;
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
extern s32 D_801EEC74;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801EEC9C;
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
extern s16 D_801EEC58;
extern s32 func_8017A3B0(void);
extern short D_801EEC94;
extern short D_801EEC90;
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
extern s16 D_801EEC5C;
extern u16 D_801EECDC;
extern u16 D_801EECDE;
extern u16 D_801EECE0;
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
extern s16 D_801EECD4;
extern s16 D_801EECD6;
extern s16 D_801EECD8;
extern s16 D_801EECCC;
extern s16 D_801EECCE;
extern s16 D_801EECD0;
extern void func_8017B7A8(void *arg0);
extern s16 D_801EECEC;
extern s16 D_801EECEE;
extern s16 D_801EECF0;
extern s16 D_801EECF4;
extern s16 D_801EECF6;
extern s16 D_801EECF8;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801EECE4;
extern short D_801EECE6;
extern short D_801EECE8;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801EEC7C;
extern SV4 D_801EEC84;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801EECA4[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801EECA0)(void);
extern void func_8017BD50(int param_1);
extern void (*D_80193E0C[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_80193E44[])(void);
extern void func_8017BEF8(void *a0);
extern void (*D_80193E58[])(void);
extern void func_8017C524(void *a0);
extern void (*D_80193E6C[])(void);
extern void func_8017C7C4(void *a0);
extern void func_8017CAF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8017CAA4(s32 arg0, s32 arg1, s16 arg2);
extern void func_8017CACC(void *a0, void *a1, s32 a2, s32 a3);
extern void (*D_80193EC8[])(void);
extern void func_8017CCD8(void *a0);

/* func_8017D494 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















void func_8017D494(s32 arg0)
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
    Prim_SC04_011_8017D494 *prim;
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

    lim = func_800491EC() + ((Unkstruct_8017D494 *)arg0)->unk64;
    func_800547D8(arg0 + 0x10, &mtx);
    func_80052E38(&mtx);

    pkt = D_800A5E60;
    part = *(Part **)(arg0 + 0xC);
    nparts = ((Unkstruct_8017D494 *)arg0)->unk8->unk8;
    vtx = ((Unkstruct_8017D494 *)arg0)->unk8->unk10;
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
                    prim = (Prim_SC04_011_8017D494 *)part->unk10.v0.prim;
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



extern void (*D_80193ED0[])(void);

void func_8017E374(void *a0) {
    D_80193ED0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 rand(void);

 /* 0x1C */

 /* 0x1D0 */


void func_8017E3B0(s32 param_1)
{

    extern GroupRec_801EB5C8_8017E3B0 D_801EEDC8[8];
    s32 i, j;
    GroupRec_801EB5C8_8017E3B0 *grp;
    SubRec_801EB5C8_8017E3B0 *sub;

    for (i = 0; i < 8; i++) {
        grp = &D_801EEDC8[i];
        grp->g0.u = 0;
        grp->g2.u = i << 9;
        grp->unkC.v0.gC = (rand() & 0xF) << 16;
        grp->g4 = ((rand() & 0xF) << 15) + 0x10000;
        grp->g8 = ((rand() & 0xF) << 12) + 0x8000;

        for (j = 0; j < 16; j++) {
            sub = &grp->subs[j];
            sub->f0 = 0;
            sub->f2 = (rand() & 3) + 4;
            sub->f8.u = (j << 8) + (rand() & 0xF) * 56;
            sub->fA = (rand() & 0xF) << 8;
            sub->unk14.v0.f14 = (rand() & 0xF) << 13;
            sub->fC = ((rand() & 0xF) << 14) + 0x10000;
            sub->f10 = ((rand() & 0xF) << 12) + 0x8000;
            sub->f4 = 0x200;
            sub->f6 = (rand() & 0xF) << 4;
            sub->f18.s = ((rand() & 3) << 5) + 0x40;
        }
    }

    *(u16 *)(param_1 + 2) = *(u16 *)(param_1 + 2) + 1;
}


/* func_8017E558 — particle-group tick for the D_801EEDC8 (0x1D0 stride) table.
 * Shape lifted from the banked twin ov_SC03_028:func_8017F278 (§193-A); every symbol and
 * literal re-read from THIS target's own .s (law 1/2): D_801EEDC8 (not D_801EB5C8) and
 * func_8017E6EC (not func_8017F40C).
 *
 * Levers:
 *  - the %hi/%lo of D_801EEDC8 is RE-MATERIALISED inside the outer loop and lands in $v0, with
 *    the group base in $a1: the `register ... __asm__("$2")` / `__asm__("$5")` pin pair (§17a-1,
 *    the twin's own note) is what forces that allocation instead of a hoisted loop-invariant.
 *  - byte-typed base so the block-scope `extern u8 D_801EEDC8[]` costs no typedef here: the TU's
 *    own decl (GroupRec_801EB5C8_8017E3B0, block-scope in func_8017E3B0) stays untouched and this
 *    file still compiles standalone under match_one, which the previous attempt did not.
 *  - func_8017E6EC is defined LATER in this TU with (s32,s32); the no-prototype forward decl is
 *    required so the 1-argument call site here does not become a 2-argument call (§263).
 */
extern void func_8017E6EC(s32 a0, s32 a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_8017E558(void *arg0) {
    extern u8 D_801EEDC8[];
    s32 cnt2;
    s32 i;
    s32 j;
    s32 base;
    s32 p;
    s32 vel;
    s32 pos;
    u16 life;
    s32 f18;

    cnt2 = 0;
    for (i = 0; i < 8; i++) {
        base = (s32)&D_801EEDC8[i * 0x1D0];
        if (((GroupRec_801EB5C8 *)base)->g0.s == 0) {
            ((GroupRec_801EB5C8 *)base)->unkC.v0.gC = ((GroupRec_801EB5C8 *)base)->unkC.v0.gC + 0x10000;
        }
        for (j = 0; j < 16; j++) {
            p = base + 0x10 + j * 0x1C;
            switch (*(s16 *)(p)) {
            case 0:
                vel = ((SubRec_801EB5C8_8017D7EC *)p)->fC + ((SubRec_801EB5C8_8017D7EC *)p)->f10;
                pos = ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14;
                life = ((SubRec_801EB5C8_8017D7EC *)p)->f2 - 1;
                pos = pos + vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->unk14.v0.f14 = pos;
                ((SubRec_801EB5C8_8017D7EC *)p)->fC = vel;
                ((SubRec_801EB5C8_8017D7EC *)p)->f2 = life;
                if ((s16)life == -1) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + ((SubRec_801EB5C8_8017D7EC *)p)->f6;
                ((SubRec_801EB5C8_8017D7EC *)p)->fA = ((SubRec_801EB5C8_8017D7EC *)p)->fA + 0x10;
                break;
            case 1:
                ((SubRec_801EB5C8_8017D7EC *)p)->f4 = ((SubRec_801EB5C8_8017D7EC *)p)->f4 + 0x80;
                f18 = ((SubRec_801EB5C8_8017D7EC *)p)->f18.s - 8;
                ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = f18;
                if (f18 < 0) {
                    ((SubRec_801EB5C8_8017D7EC *)p)->f18.s = 0;
                    ((SubRec_801EB5C8_8017D7EC *)p)->f0 = ((SubRec_801EB5C8_8017D7EC *)p)->f0 + 1;
                }
                break;
            case 2:
                cnt2 = cnt2 + 1;
                break;
            }
        }
        func_8017E6EC(arg0, base);
    }
    if (cnt2 == 0x80) {
        ((void (*)(u8 *))guess_FreeSmallObject)(arg0);
    }
}



extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E30(void *a0, void *a1);
extern void func_80016ED4(void *a0);




void func_8017E6EC(s32 a0, s32 a1) {

    extern SVECTOR_8017F40C_8017E6EC D_80193ED8[4];
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    u8 matBuf[0x20];
    SVECTOR_8017F40C_8017E6EC vecB;
    SVECTOR_8017F40C_8017E6EC angBuf;
    SVECTOR_8017F40C_8017E6EC sinOut;
    SVECTOR_8017F40C_8017E6EC sv1, sv2, sv3, sv4;
    u32 mask;
    s32 rowPtr;
    SVECTOR_8017F40C_8017E6EC *ap;
    void *mp;
    SVECTOR_8017F40C_8017E6EC *dv;

    guess_CopyVec3HighHalves(a0 + 4, (s32 *)&vecB);
    angBuf.vx = 0;
    angBuf.vy = 0;
    angBuf.vz = ((Unkstruct_8017E6EC_5 *)a1)->unkC.v1.unk2;
    func_800139C8((s32) ((Unkstruct_8017E6EC_5 *)a1)->g2.s, &angBuf, &angBuf);
    mask = ((u32(*)(void *, void *))guess_WorldToScreenFlag)(&vecB, &vecB);
    if ((mask & 0xffffefff) == 0) {
        S16F18 *pp = &prim;
        s32 off;
        s32 cnt;
        cnt = 0;
        ap = &angBuf;
        mp = matBuf;
        dv = D_80193ED8;
        off = 0x10;
        pp->v[0].vz = 3;
        pp->clut = 0x12;
        pp->attr = 0x50000000;
        pp->unk20.v2.u0 = 0x870;
        pp->unk20.v2.v0 = 0x1a8;
        pp->unk20.v2.u1 = 0x88f;
        pp->unk20.v2.v1 = 0x1a8;
        pp->unk20.v2.u2 = 0x870;
        pp->unk20.v2.v2 = 0x1c7;
        pp->unk20.v2.u3 = 0x88f;
        pp->unk20.v2.v3 = 0x1c7;
        vecB.vx = vecB.vx + angBuf.vx;
        vecB.vy = vecB.vy + angBuf.vy;
        vecB.vz = vecB.vz + angBuf.vz;
        do {
            rowPtr = a1 + off;
            {
                u32 c = ((Unkstruct_8017E6EC_3 *)rowPtr)->f18.u;
                pp->unk30.v0.rgbc = c | ((c << 0x10) | (c << 8));
            }
            angBuf.vx = angBuf.vy = angBuf.vz = ((Unkstruct_8017E6EC_3 *)rowPtr)->f4;
            func_80017DC4(ap, mp);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017E6EC_3 *)rowPtr)->fA;
            func_80017E30(ap, mp);
            ApplyMatrixSV(mp, &dv[0], &sv1);
            ApplyMatrixSV(mp, &dv[1], &sv2);
            ApplyMatrixSV(mp, &dv[2], &sv3);
            ApplyMatrixSV(mp, &dv[3], &sv4);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017E6EC_3 *)rowPtr)->unk14.v1.unk2;
            func_800139C8((s32) ((Unkstruct_8017E6EC_3 *)rowPtr)->f8.s, ap, &sinOut);
            sinOut.vx = sinOut.vx + vecB.vx;
            sinOut.vz = sinOut.vz + vecB.vy;
            pp->v[0].vx = sinOut.vx + sv1.vx;
            pp->v[0].vy = sinOut.vz + sv1.vy;
            pp->v[1].vx = sinOut.vx + sv2.vx;
            pp->v[1].vy = sinOut.vz + sv2.vy;
            pp->v[2].vx = sinOut.vx + sv3.vx;
            off = off + 0x1c;
            pp->v[2].vy = sinOut.vz + sv3.vy;
            cnt = cnt + 1;
            pp->v[3].vx = sinOut.vx + sv4.vx;
            pp->v[3].vy = sinOut.vz + sv4.vy;
            func_80016ED4(pp);
        } while (cnt < 0x10);
    }
}



extern void guess_StartPadVibration(void *a0);

void func_8017E9A4(void *a0) {

    extern u8 D_80193EF8;
    extern void (*D_80193F1C[])(void *);
    guess_StartPadVibration(&D_80193EF8);
    D_80193F1C[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}


extern s32 func_8014E934(Unkstruct_80126B58 *a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern void func_8017EA44(s32 a0);
extern void guess_NextStep(void *a0);
void func_8017E9FC(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_8017EA44(a0);
    guess_NextStep((void *)a0);
}


extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern int func_801511E0(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern void guess_NextStep(void *a0);
extern s32 D_80193F00;

void func_8017EA44(s32 a0)
{
    s32 s0 = a0;
    s32 a2, a3;
    s32 temp;

    func_80149020((s32 *)s0);
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(s0);
    guess_SetAnimScript((s32 *)s0, (s32)&D_80193F00);
    guess_ClearStoodOnActor((void *)s0);
    guess_ClearTiltVectors((s32 *)s0);

    a2 = 0;
    a3 = 0;
    temp = (CAST_WIDTH(u16, s0, 0xF4) + 0x800) & 0xFFF;
    ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = temp;
    *(u16 *)(s0 + 0x244) = temp;
    func_80146DE8((s32 *)s0, a2, a3, 0x100000);

    guess_SetVertSpeed((s32 *)s0, 0xFFF40000);

    *(u8 *)(s0 + 0xDF) = 0;
    *(u8 *)(s0 + 0xDE) = 0x5A;
    guess_PlaySoundUnlessSkipped(0x7EB);

    ((void (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x3F, (void *)s0, a2, a3, 0, 0, 0);
    guess_NextStep((void *)s0);
}


void func_8017EB10(s32 *a0)
{
    s32 ret;
    u8 temp;
    func_80149020(a0);
    if (((Unkstruct_80126B58 *)a0)->unkDF == 0) {
        guess_SetVelocityFromMoveVector((s32)a0);
        guess_ApplyVelocity(a0);
        guess_AddVertSpeed((s32)a0, 0x18000);
        guess_ApplyVertSpeed((s32)a0);
    }
    ret = func_801535F4(a0);
    if (ret != 0)
        if (ret >= 0)
            if (ret < 3) {
                if (((Unkstruct_80126B58 *)a0)->unk34 > 0) {
                    if (((Unkstruct_80126B58 *)a0)->unkDF == 0) {
                        ((Unkstruct_80126B58 *)a0)->unkDF = 1;
                        guess_ClearMoveVector((s32)a0);
                    }
                }
            }
    temp = CAST_SIGN(u8, (char *)a0, 0xDE);
    ((Unkstruct_80126B58 *)a0)->unkDE.s = temp + 0xFF;
    if (temp == 0) {
        func_8017EBE8((s32)a0);
        func_80159B3C(a0);
        func_80165718((s32)a0);
    }
}


extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern void guess_StartPadVibration(void *a0);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80151664(s32 a0v);

#define SHARED_FN func_8017EBE8
#include "../shared/ov/cls_1bdf698eb0a9.h"
#undef SHARED_FN



extern void guess_StartPadVibration(void *a0);

void func_8017EC38(void *a0) {

    extern u8 D_80193F28;
    extern void (*D_80193F4C[])(void *);
    guess_StartPadVibration(&D_80193F28);
    D_80193F4C[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}


extern s32 func_8014E934(Unkstruct_80126B58 *a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern void func_8017ECD8(s32 a0);
extern void guess_NextStep(void *a0);
void func_8017EC90(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_8017ECD8(a0);
    guess_NextStep((void *)a0);
}


#include "common.h"

extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern int func_801511E0(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern s32 func_80172630(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
extern s32 D_80193F30;

void func_8017ECD8(s32 a0)
{
    s32 s0 = a0;
    s32 a2, a3;

    func_80149020((s32 *)s0);
    guess_PlaySoundUnlessSkipped(0x451);
    func_801511E0(s0);
    guess_SetAnimScript((s32 *)s0, (s32)&D_80193F30);
    ((Unkstruct_80126B58 *)s0)->unkDE.s = 0x5A;
    guess_PlaySoundUnlessSkipped(0x7EB);

    a2 = 0;
    a3 = 0;
    ((void (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x3F, (void *)s0, a2, a3, 0, 0, 0);
    func_80172630((u8 *)s0);
    guess_NextStep((void *)s0);
}


extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_8017EDC4(s32 a0);
extern void func_80159B3C(void *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
extern s32 func_80172630(Unkstruct_80126B58 *a0);

void func_8017ED60(s32 *a0)
{
    u8 temp;
    func_80149020(a0);
    temp = CAST_SIGN(u8, (char *)a0, 0xDE);
    ((Unkstruct_80126B58 *)a0)->unkDE.s = temp + 0xFF;
    if (temp == 0) {
        func_8017EDC4((s32)a0);
        func_80159B3C(a0);
        func_80165718((s32)a0);
    } else {
        func_80172630((u8 *)a0);
    }
}


extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern void guess_StartPadVibration(void *a0);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80151664(s32 a0v);

#define SHARED_FN func_8017EDC4
#include "../shared/ov/cls_1bdf698eb0a9.h"
#undef SHARED_FN



extern void (*D_80193F84[])(void);

void func_8017EE14(void *a0) {
    D_80193F84[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void func_8017F2A8(Unkstruct_80126B58 *a0);
extern void func_8017F2C4(s32 *a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern s32 D_80193F58;

void func_8017EE50(s32 a0) {
    s32 a1;
    s32 pad[12];

    a1 = func_800D21C4(a0, (s32)&D_80193F58, 0x2B);
    ((Unkstruct_80126B58 *)a0)->unk20.val = a1;

    if (a1 != 0) {
        *(s16 *)(a1 + 0x28) = 0x224;
        *(s16 *)(a1 + 0x2A) = 0x1A8;
        *(s16 *)(a1 + 0x1A) = 0x3000;
        *(s16 *)(a1 + 0x18) = 0x3000;
        *(s16 *)(a1 + 0x14) = -0x400;

        *(s32 *)(a1 + 0x04) |= 0x48000000;
        *(u16 *)(a1 + 0x2C) = 0xC080;

        func_8017F2A8((s32 *)a0);
        func_8017F2C4((s32 *)a0);

        ((Unkstruct_80126B58 *)a0)->unk2C.val = 0;
        ((Unkstruct_80126B58 *)a0)->unk30 = 0;

        guess_SetWaitTimer_2((s32 *)a0, 0x5A);

        ((Unkstruct_80126B58 *)a0)->unk2.u += 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(a0);
    }
}



extern void func_8017F2C4(s32 *a0);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8017F8D0(s32 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 func_8017F8E0(void *a0);
extern void func_8014ABF0(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);


void func_8017EF0C(s32 param_1) {

    extern void *D_80193F94[];
    extern s32 D_80193F7C[2];
    s32 iVar1;
    s32 iVar3;
    void *puVar2;

    iVar3 = ((Unkstruct_80126B58 *)param_1)->unk20.val;
    func_8017F2C4((s32 *)param_1);
    if (((Unkstruct_80126B58 *)param_1)->unk30 == 0) {
        puVar2 = D_80193F94[((Unkstruct_80126B58 *)param_1)->unk2C.val];
        if (D_80193F94[((Unkstruct_80126B58 *)param_1)->unk2C.val] == 0) {
            ((Unkstruct_80126B58 *)param_1)->unk30 = 0x20;
            ((Unkstruct_80126B58 *)param_1)->unk2C.val = 0;
            puVar2 = D_80193F94[0];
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
        func_8017F8D0(D_80193F7C);
        guess_PlaySoundUnlessSkipped(0x7F4);
        CAST_WIDTH(u32, iVar3, 4) = CAST_WIDTH(u32, iVar3, 4) | 0x80000000;
    }
    iVar1 = guess_TickWaitTimer_2(param_1);
    if ((iVar1 != 0) && (iVar1 = func_8017F8E0((void *)D_80193F7C), iVar1 != 0)) {
        ((void (*)(s32))func_8014ABF0)(0x40);
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


#define SHARED_FN func_8017F2A8
#include "../shared/ov/cls_8db295f44749.h"
#undef SHARED_FN


#include "common.h"

extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

#define SHARED_FN func_8017F2C4
#include "../shared/ov/cls_269c4441a0c2.h"
#undef SHARED_FN


extern void (*D_80193FBC[])(void);

#define SHARED_FN func_8017F304
#include "../shared/ov/cls_3e01aa9f4bd7.h"
#undef SHARED_FN



/* Host TU (src/ov_SC02_041/ov_SC02_041_jr_8017BEBC.c) already has these three via
 * ../shared/engine_core.h -> engine_types.h as SVECTOR (:997), MATRIX (:1168) and
 * Vec32 (:1098) -- byte-identical layouts. Renamed here only because match_one
 * compiles standalone with -Iinclude (engine_core.h is not on that path); on bank,
 * drop these three typedefs and use the TU's own names. */
   /*  8 bytes, align 2 */
 /* 0x20 bytes, align 4 */
  /* 16 bytes, align 4 */

/* ov_SC02_041 func_8017F340 -- 181 ins, zero-crack family exemplar (reach x4:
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


void func_8017F340(s32 param_1) {

    extern SV_8017D7C0_8017F340 D_80193FC8[]; /* stride 8, align 2 -> lwl/lwr + swl/swr copy */
    extern V32_8017D7C0_8017F340 D_80193FF8;   /* 16 bytes, align 4 -> plain lw/sw copy      */
    extern u16     D_80194008[]; /* stride 2 scale table                       */
    s16 buf[4];
    SV_8017D7C0_8017F340 rot;
    MTX_8017D7C0_8017F340 m;
    V32_8017D7C0_8017F340 vel;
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

        sc = D_80194008[((Unkstruct_80126B58 *)param_1)->unk30];
        *(u16 *)(p + 0x18) = *(u16 *)(p + 0x1a) = *(u16 *)(p + 0x1c) = sc;

        vel = D_80193FF8;
        rot = D_80193FC8[((Unkstruct_80126B58 *)param_1)->unk2C.val];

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


#include "common.h"

extern void func_8017F6D8(s32 arg0);
extern void func_8017F85C(s32*);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);

void func_8017F614(s32 param_1) {
    func_8017F6D8(param_1);
    ((void (*)(s32))func_8017F85C)(param_1);
    if (guess_TickWaitTimer_2(param_1) != 0) {
        ((Unkstruct_80126B58 *)param_1)->unk10.val = ((Unkstruct_80126B58 *)param_1)->unk10.val >> 2;
        ((Unkstruct_80126B58 *)param_1)->unk14 = ((Unkstruct_80126B58 *)param_1)->unk14 >> 2;
        ((Unkstruct_80126B58 *)param_1)->unk18.val = ((Unkstruct_80126B58 *)param_1)->unk18.val >> 2;
        guess_SetWaitTimer_2((s32 *)param_1, 0x40);
        ((Unkstruct_80126B58 *)param_1)->unk2.u += 1;
    }
}


extern s32 guess_TickWaitTimer_2(void *a0);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_8017F6D8(s32 arg0);
extern void func_8017F85C(s32*);

void func_8017F690(param_1)
s32 param_1;
{
    func_8017F6D8(param_1);
    func_8017F85C(param_1);
    if (guess_TickWaitTimer_2(param_1) != 0) {
        ((void (*)(s32))guess_FreeSmallObject)(param_1);
    }
}


extern void func_8017F700(s32 arg0, s32 arg1);
extern s32 D_80193F64;

void func_8017F6D8(s32 arg0) {
    func_8017F700(arg0, &D_80193F64);
}



extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017DF8(s16 *a0, void *a1);
extern void func_80017E68(void *a0, void *a1);
extern void func_80017168(void *a0, void *a1);

void func_8017F700(s32 a0, s32 a1)
{
    s32 p;
    MTX_8017F700 mtx;
    s16 buf[4];

    p = CAST_WIDTH(s32, a0, 0x20);
    *(s32 *)(a1 + 0x1c) = 0x50000000;

    func_80017DC4((void *)(p + 0x18), &mtx);
    func_80017DF8((s16 *)(p + 0x10), &mtx);
    guess_CopyVec3HighHalves(a0 + 4, (s32 *)buf);
    func_80017E68((void *)buf, &mtx);
    func_80017168((void *)a1, &mtx);

    mtx.t[0] += ((Unkstruct_80126948 *)a0)->unk38.s;
    mtx.t[1] += ((Unkstruct_80126948 *)a0)->unk3A;
    mtx.t[2] += CAST_WIDTH(s16, a0, 0x3c);
    func_80017168((void *)a1, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += *(s16 *)(a0 + 0x3e);
    mtx.t[1] += CAST_WIDTH(s16, a0, 0x40);
    mtx.t[2] += *(s16 *)(a0 + 0x42);
    func_80017168((void *)a1, &mtx);
    func_80017E68((void *)buf, &mtx);

    mtx.t[0] += CAST_WIDTH(s16, a0, 0x44);
    mtx.t[1] += *(s16 *)(a0 + 0x46);
    mtx.t[2] += CAST_WIDTH(s16, a0, 0x48);
    func_80017168((void *)a1, &mtx);
}


void func_8017F85C(s32 *a0) {
    s32 *p;

    a0[1] += a0[4];
    a0[2] += a0[5];
    a0[3] += a0[6];
    p = (s32 *)a0[8];
    ((RenderHead *)p)->unk10.w.unk10.u += (u16)a0[0x13];
    ((RenderHead *)p)->unk10.w.unk12.u += (u16)a0[0x14];
    ((RenderHead *)p)->unk10.w.unk14.u += (u16)a0[0x15];
}


#define SHARED_FN func_8017F8D0
#include "../shared/ov/cls_4d7603de60f8.h"
#undef SHARED_FN


#include "common.h"

extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter

s32 func_8017F8E0(void *a0) {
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



extern void (*D_8019429C[])(void);

void func_8017F96C(void *a0) {
    D_8019429C[((Dst *)a0)->unk15]();
}


extern s32 D_8011F9C4;
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8017FCDC(void);
extern void func_800167B8(s32 a0);

s32 func_8017F9A8(void *a0)
{
    D_8011F9C4 = 1;
    guess_RequestSound(6, 0);
    func_8017FCDC();
    func_800167B8(0);
    ((Dst *)a0)->unk15 = ((Dst *)a0)->unk15 + 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017FA08
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_801942A4[])(void);

void func_8017FA2C(void *a0) {
    D_801942A4[((Dst *)a0)->unk15]();
}




extern void func_8017FD04(void);

s32 func_8017FA68(s32 a0) {
    func_8017FD04();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017FAA8
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017FB24
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_801942B0[])(void);

void func_8017FB44(void *a0) {
    D_801942B0[((Dst *)a0)->unk15]();
}




















extern void func_8017FE44(void);
s32 func_8017FB80(s32 arg0)
{
  s32 temp_v0;
 do { func_8017FE44(); temp_v0 = (*((u8 *) (arg0 + 0x15))) + 1; *((u8 *) (arg0 + 0x15)) = temp_v0; } while (temp_v0 = 0);
  return temp_v0;
}


#define SHARED_FN func_8017FBBC
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN


extern void func_8001BFD0(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017FBC4
#include "../shared/ov/cls_30e9e720d3d3.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017FC2C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_801942C8[])(void);

void func_8017FC4C(void *a0) {
    D_801942C8[((Unkstruct_80126B58 *)a0)->unk216]();
}


extern s32 func_80171990(Unkstruct_80126B58 *a0);
#define SHARED_FN func_8017FC88
#include "../shared/ov/cls_d9a936e7adc7.h"
#undef SHARED_FN


extern void func_80171928(Unkstruct_80126B58 *a0);
/* $v0 at exit: result of func_80171928 or slti $v0, $v0, -0x7A2 at ov_SC04_011:0x8017FCB8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x28, ov_SC04_011 objdump */
    s32 func_8017FCA8(s32 arg0) {
        if (*(s16 *)(arg0 + 0xa) >= -0x7a2) {
            ((void (*)(void))func_80171928)();
        }
    }


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern char D_801942C0[];

void func_8017FCDC(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_801942C0, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017FD04(void) {

    extern s32 D_801942D0(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_801942D0, 0x1000000);
}



extern void (*D_801942E4[])(void);

void func_8017FD2C(void *a0) {
    D_801942E4[((Unkstruct_80126B58 *)a0)->unk216]();
}


#include "common.h"

extern void func_80175454(void);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8017FDF0(void *a0);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable

void func_8017FD68(void *a0) {
    s32 i;
    u8 *ptr;

    func_80175454();
    func_80171990((u8 *)a0);

    for (i = 0; i < 0x60; i++) {
        ptr = guess_g_ObjectTable + i;
        if (((Unkstruct_80126B58 *)ptr)->unk0 == 0x3AF) {
            func_8012AD50(ptr);
        }
    }

    func_8017FDF0(a0);
}


extern s32 func_8012E544(s32 a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern u8 guess_g_EventSubStep; // Names ledger: config/names.tsv guess_g_EventSubStep

void func_8017FDF0(void *a0) {
    if (func_8012E544(0x3AF) == 0) {
        guess_g_EventSubStep = guess_g_EventSubStep + 1;
        func_80171928(a0);
    }
}


extern s32 D_801942DC;
extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);

void func_8017FE44(void) {
    ((void (*)(s32, s32))guess_ReturnPlayerToStandingState)((s32)&D_801942DC, 0x1000000);
}




extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_80180050(void *a0);

void func_8017FE6C(void) {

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
    D_8012695C = 0x384;
    guess_g_MainCameraPitchTarget = 0x2aa;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80180050, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_80180050(((u8 *)guess_g_MainCamera));
}


#include "common.h"

extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern void func_80180050(void *a0);
extern void guess_SetMainCameraHandler(s32 a, s32 b);

void func_8017FF04(void) {
    D_80126954 = 0x12C;
    D_8012695C = 0x2EE;
    guess_g_MainCameraPitchTarget = 0x155;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x96;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_80180050, 1);
}


#include "common.h"

extern s32 D_80126E60[];
extern s32 D_80126E6C;
extern s32 D_80126E74;
extern s16 D_80126E80;
extern s16 D_80126E82;
extern s16 D_80126E84;
extern s16 D_80126E8E;
extern s16 D_80126E90;
extern s16 D_80126E92;
extern s16 D_80126F00;

extern s32 func_8012A048(Unkstruct_80126948 *a0, s32 a1, u8 a2);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_80180050(void *a0);
extern void func_8012A100(s8 a0);

void func_8017FF80(void) {
    extern s32 D_80126E6C;
    extern s32 D_80126E74;
    extern s16 D_80126E80;
    extern s16 D_80126E82;
    extern s16 D_80126E84;
    extern s16 D_80126E8E;
    extern s16 D_80126E90;
    extern s16 D_80126E92;
    extern s16 D_80126F00;

    s32 *s0 = (s32 *)D_80126E60;

    D_80126E6C = 0x190;
    D_80126E74 = 0x258;
    D_80126E80 = -0xE3;
    D_80126E82 = 0x400;
    {
        s32 temp_func = (s32)func_80180050;
        s32 temp_v0 = 0x20;
        D_80126E84 = 0;
        D_80126E8E = 0;
        D_80126E90 = temp_v0;
        D_80126E92 = 0;

        func_8012A048(s0, temp_func, 0x2);
        func_8012A094((s32)s0);
        func_80180050(s0);
        func_8012A100(0x1);
    }

    D_80126F00 = 0;
}



extern void func_8012A100(s8 a0);
#define SHARED_FN func_80180030
#include "../shared/ov/cls_9f500f2060d7.h"
#undef SHARED_FN



extern void (*D_8019433C[])(void);

void func_80180050(void *a0) {
    D_8019433C[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

/* 8-byte block, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2, matches
 * the Blk8_80126940_* family in shared/engine_types.h) */

extern Blk8_80126940_8018008C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern Blk8_80126940_8018008C D_801274E8;

extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_80180050(void *a0);
extern void func_80180570(s32 a0);
extern void func_801803D8(s32 param_1, s16 *param_2);

extern u8 D_80194328[];
extern u8 D_80194314[];
extern u8 D_801942EC[];
extern u8 D_80194300[];

void func_8018008C(s32 a0) {
    s32 s0 = a0;
    Blk8_80126940_8018008C local = guess_g_CameraFollowPos;

    if (local.vz >= 0x1501) {
        D_801274E8 = local;
        D_80126954 = 0x12C;
        D_8012695C = 0x2EE;
        guess_g_MainCameraPitchTarget = 0x155;
        guess_g_MainCameraYawTarget = 0x800;
        guess_g_MainCameraRollTarget = 0;
        guess_g_MainCameraRefOffsetTargetX = 0;
        guess_g_MainCameraRefOffsetTargetY = -0x96;
        guess_g_MainCameraRefOffsetTargetZ = 0;
        guess_SetMainCameraHandler((s32)func_80180050, 1);
    } else {
        s32 msg;
        if (local.vz >= 0x901) {
            msg = (s32)&D_80194328;
        } else {
            if (local.vx >= 0x441) {
                msg = (s32)&D_80194314;
            } else {
                if (local.vz >= 0x341) {
                    msg = (s32)&D_80194300;
                } else {
                    msg = (s32)&D_801942EC;
                }
            }
        }
        func_80180570(msg);
    }

    if (local.vy >= -0x67F) {
        local.vy = -0x680;
    }
    func_801803D8(s0, &local.vx);
}


extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    void func_80180200(void) {
        guess_g_ActiveCamera->unk14.v0.unk14 = 0x2EE;
    }



extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    void func_80180214(void) {
        guess_g_ActiveCamera->unk14.v0.unk14 = 0x4B0;
    }


#include "common.h"



extern Blk8_80126940_8018008C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern Blk8_80126940_8018008C D_801274E8;
extern s32 guess_EaseToward(s32 a0, s32 a1, s32 a2);
extern void func_801803D8(s32 param_1, s16 *param_2);

void func_80180228(s32 a0) {
    Blk8_80126940_8018008C local = guess_g_CameraFollowPos;

    if (local.vx < 0x340) {
        local.vx = 0x340;
    }
    if (local.vx >= 0x6C1) {
        local.vx = 0x6C0;
    }
    if (local.vz < 0x1580) {
        local.vz = 0x1580;
    }
    if (local.vz >= 0x1801) {
        local.vz = 0x1800;
    }

    if (D_801274E8.vy != -0x782) {
        D_801274E8.vy = guess_EaseToward(D_801274E8.vy, -0x782, 0x10);
    }

    local.vy = D_801274E8.vy;
    func_801803D8(a0, &local.vx);
}


void func_80180320(s32 param_1) {
    s16 sVar1;
    s16 local[4];

    switch (*(s16 *)(param_1 + 0xA0)) {
    case 0:
        sVar1 = *(s16 *)(param_1 + 0x22) + 2;
        *(s16 *)(param_1 + 0x22) = sVar1;
        *(s16 *)(param_1 + 0x1A) = sVar1;
        if (0x800 < sVar1) {
            *(s16 *)(param_1 + 0xA0) = 1;
        }
        break;
    case 1:
        sVar1 = *(s16 *)(param_1 + 0x22) - 2;
        *(s16 *)(param_1 + 0x22) = sVar1;
        *(s16 *)(param_1 + 0x1A) = sVar1;
        if (sVar1 < 0x400) {
            *(s16 *)(param_1 + 0xA0) = 0;
        }
        break;
    }
    func_80186EFC((s32)local);
    func_801803D8(param_1, local);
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

void func_801803D8(s32 param_1, s16 *param_2) {
    MATRIX m1;
    SVECTOR svec_in;
    SVECTOR svec_out;

    *(s32 *)(param_1 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x8),  (s32)*(s16 *)(param_1 + 0xC),  10);
    *(s32 *)(param_1 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(param_1 + 0x10), (s32)*(s16 *)(param_1 + 0x14), 10);
    *(s16 *)(param_1 + 0x18) = func_80012ABC((s32)*(s16 *)(param_1 + 0x18), (s32)*(s16 *)(param_1 + 0x20), 10);
    *(s16 *)(param_1 + 0x1A) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1A), (s32)*(s16 *)(param_1 + 0x22), 10);
    *(s16 *)(param_1 + 0x1C) = func_80012ABC((s32)*(s16 *)(param_1 + 0x1C), (s32)*(s16 *)(param_1 + 0x24), 10);
    *(s16 *)(param_1 + 0x28) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x28), (s32)*(s16 *)(param_1 + 0x2E), 0x10);
    *(s16 *)(param_1 + 0x2A) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2A), (s32)*(s16 *)(param_1 + 0x30), 0x10);
    *(s16 *)(param_1 + 0x2C) = guess_EaseToward((s32)*(s16 *)(param_1 + 0x2C), (s32)*(s16 *)(param_1 + 0x32), 0x10);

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


void func_80180570(s32 arg0) {

    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    D_80126954 = ((Unkstruct_80180570 *)arg0)->unk0;
    D_8012695C = CAST_ALIAS(s16, (s32)arg0, 0x2);
    guess_g_MainCameraPitchTarget = CAST_ALIAS(u16, (s32)arg0, 0x4);
    guess_g_MainCameraYawTarget = CAST_ALIAS(u16, (s32)arg0, 0x6);
    guess_g_MainCameraRollTarget = CAST_ALIAS(u16, (s32)arg0, 0x8);
    guess_g_MainCameraRefOffsetTargetX = CAST_ALIAS(u16, (s32)arg0, 0xC);
    guess_g_MainCameraRefOffsetTargetY = CAST_ALIAS(u16, (s32)arg0, 0xE);
    guess_g_MainCameraRefOffsetTargetZ = CAST_ALIAS(u16, (s32)arg0, 0x10);
}


















extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void func_801805D8(void)
{
  int new_var;
  ((void (*)(s32, s32)) func_8012AD44)(new_var, 1);
  new_var = 0x100000;
}

extern void func_8018637C(s32 arg0, s32 arg1);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern s32 D_801DEC6C;
    void func_801805F8(s32 param_1) {
        func_8018637C(param_1, &D_801DEC6C);
        ((void (*)(s32, s32))func_8012AD44)(param_1, 2);
    }



extern void guess_RequestSound(s32 arg0, s32 arg1);
    void func_80180634(void *arg0) {
        *(s32 *)((char *)arg0 + 0x1c) = 0x40;
        guess_RequestSound(0x7F2, 0);
    }


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8013C9C4(void *a0);

s32 func_80180660(void *param)
{
    extern u8 D_80190B88[];
    void *s0 = param;

    if (((s32 (*)(s32))guess_TickWaitTimer)((s32)s0) != 0) {
        return 1;
    }
    if ((*(s32 *)((char *)s0 + 0x1C) & 0xF) != 0) {
        return 0;
    }
    func_8013C9C4(D_80190B88);
    return 0;
}


void func_801806B8(void *arg0)
{
    extern u16 D_801EFD40;
    extern u8 D_80194460[];
    extern void func_8018332C(s32 a0, s32 a1);
    extern s32 D_801EFCA0;
    extern void func_8018A47C(void *a0);
    s32 v;

    D_801EFD40 = (D_801EFD40 | 0x20) & 0xFFF7;
    func_8018332C((s32)arg0, (s32)&D_80194460);
    v = D_801EFCA0;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x20;
    func_8018A47C((void *)v);
}


extern s32 func_801833D4(int a0, int a1);
extern s32 func_80183A28(u8 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
void func_80180714(u8 *a0) {
    func_801833D4((int)a0, -64);
    func_80183A28(a0);
    guess_TickWaitTimer(a0);
}


extern s32 func_80183A28(u8 *a0);
extern s32 func_801833D4(int a0, int a1);

s32 func_80180750(u8 *a0) {
    if (((s32 (*)(int, int))func_801833D4)((int)a0, -0x40) != 0) {
        return 1;
    }
    func_80183A28(a0);
    return 0;
}


#include "common.h"

extern void func_801837C4(s32, s32);
extern void func_80183BAC(u8*);

void func_80180790(s32 self) {
    ((void (*)(s32))func_801837C4)(self);
    ((void (*)(s32))func_80183BAC)(self);
    *(u16 *)(self + 0x100) = 0;
    *(s32 *)(self + 0x1C) = 0x70;
}


extern u16 D_801EFD20;
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern void func_80183880(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80185960(s32 target, u16 *cur, s32 step);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

s32 func_801807CC(void *param)
{
    s32 obj;
    s16 x;
    s16 y;
    void *self;

    self = param;
    obj = aFC4C[D_801EFD20];
    x = ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk12.u & 0xFFF;
    if (x >= 0x800) {
        x |= 0xF000;
    }
    func_80183880((s32)self);
    y = ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk12.u & 0xFFF;
    if (y >= 0x800) {
        y |= 0xF000;
    }
    if ((x < -0x200 && -0x201 < y) || (-0x200 < x && y < -0x1FF)) {
        guess_RequestSound(0x9C3, 0);
    }
    func_80185960(0, (u16 *)(((Unkstruct_801202A0 *)obj)->unk20.p + 0x14), 0xFFC0);
    if (((s32 (*)(s32))guess_TickWaitTimer)((s32)self) != 0) {
        return !((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk14.s;
    }
    return 0;
}


void func_801808EC(void *arg0)
{
    extern u8 D_80194468[];
    extern void func_8018332C(s32 a0, s32 a1);
    extern void guess_RequestSound(s32 a0, s32 a1);

    func_8018332C((s32)arg0, (s32)&D_80194468);
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x10;
    guess_RequestSound(0x9C3, 0);
}


extern s32 func_801833D4(int a0, int a1);
extern s32 func_80183A28(u8 *a0);

s32 func_80180930(u8 *a0) {
    if (((s32 (*)(int, int))func_801833D4)((int)a0, 0x20) != 0) {
        return 1;
    }
    func_80183A28(a0);
    return 0;
}


extern u16 D_801EFD40;
extern void func_801863D4(void *a0);
extern void func_8018637C(s32 a0, s32 a1);
extern s32 D_801DECA4;

void func_80180970(void *a0)
{
    void *s0 = a0;

    D_801EFD40 &= 0xFFFB;
    func_801863D4(s0);
    {
        void *t;
        t = s0;
        ((Unkstruct_801202A0 *)t)->unk4.i.hi.s = -0x40;
        ((Unkstruct_801202A0 *)t)->unkC.i.hi.s = 0x40;
        ((Unkstruct_801202A0 *)t)->unk8.i.hi.s = -0x200;
        func_8018637C((s32)t, (s32)&D_801DECA4);
    }
}


s32 func_801809D4(s32 *a0) {
    return *(s16 *)((s32)a0 + 0x98) == 0;
}


extern void func_8018FC58(void *a0);

void func_801809E0(s32 arg0) {
    s32 s0;

    s0 = arg0;
    func_8017FF80();
    func_8018FC58((void *)3);
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0xC0;
    ((Unkstruct_801202A0 *)s0)->unk84.s = 0x28;
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80180030(void);
extern void func_8018FC84(void);

s32 func_80180A20(s32 *param_1) {
    s16 v;
    s32 r;

    v = ((Unkstruct_801202A0 *)param_1)->unk84.u - 1;
    ((Unkstruct_801202A0 *)param_1)->unk84.u = v;
    if (v == 0x14) {
        guess_RequestSound(0x9C2, 0);
    }
    if (CAST_SIGN(s16, (s32)param_1, 0x84) == 0) {
        guess_RequestSound(0x9C4, 0);
        ((Unkstruct_801202A0 *)param_1)->unk84.u = 0x28;
    }
    r = ((s32 (*)(s32))guess_TickWaitTimer)((s32)param_1);
    if (r != 0) {
        func_80180030();
        func_8018FC84();
    }
    return r;
}



void func_80180AB4(Unkstruct_801202A0 *arg0) {
    extern u8 D_80194470[];
    extern void func_8018332C(s32 a0, s32 a1);
    extern void func_80183BAC(u8 *a0);
    extern u16 D_801EFD40;
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

    arg0->blkDC.f.extC.kSC04_011_801832DC.unkF4.s = 0;
    func_8018332C((s32)arg0, (s32)&D_80194470);
    func_80183BAC((u8 *)arg0);
    arg0->blkDC.f.extC.kSC04_011_801832DC.unkE0 = 0x10;
    arg0->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = 0;
    D_801EFD40 |= 0x200;
    func_8012AD44((s32 *)arg0, 3);
    arg0->unk34.u = 3;
}


/* func_80180B24 — S71a_1 fable. Body = .run/pool_1/opus (standalone MATCH 215/215);
 * integration fix: guess_g_PlayerActor spelled through the TU's house __asm__ alias (the TU also
 * declares it `u8 []` at block scope in func_80184978, so a file-scope `s32` decl conflicts). */
extern u16 D_801EFD20;
extern u16 D_801EFD40;
extern s32 aB58_80180B24[1] __asm__("guess_g_PlayerActor"); // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u8 D_80194470[];
extern void func_80183880(s32 a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80183564(s32 a0, s16 *a1);
extern s32 func_801833D4(int a0, int a1);
extern s32 func_80183A28(u8 *a0);
extern void func_80180E80(u8 *self);
extern void func_80183BAC(u8 *a0);
extern void func_801837C4(s32, s32);

void func_80180B24(s32 s0)
{
    /* BLOCK scope on purpose (house style, TU l.5019/5156): the TU defines
     * `void func_80183BD0(s32 a0)` at ~l.7238 and its earlier block-scope `(u8 *a0)` externs
     * sit in limbo; a FILE-scope decl here would let gcc-2.7.2's pushdecl merge that
     * prototype into the global (different_binding_level) and the definition then errors
     * `conflicting types for func_80183BD0` -- measured on a spliced-TU cc1 run. */
    extern void func_80183BD0(s32 a0);
    Unkstruct_801202A0 *p;
    s32 a;
    s32 s1;
    s32 s3;
    s16 x;
    s16 y;
    s16 buf[3];

    p = (Unkstruct_801202A0 *)s0;
    s3 = (s32)&aB58_80180B24[0];
    if (((Unkstruct_801202A0 *)s0)->unk34.u == 4) {
        s1 = aFC4C[D_801EFD20];
        x = *(u16 *)(*(s32 *)(s1 + 0x20) + 0x12) & 0xFFF;
        if (x >= 0x800) {
            x |= 0xF000;
        }
        func_80183880((s32)s0);
        y = *(u16 *)(*(s32 *)(s1 + 0x20) + 0x12) & 0xFFF;
        if (y >= 0x800) {
            y |= 0xF000;
        }
        if ((x < -0x200 && -0x201 < y) || (-0x200 < x && y < -0x1FF)) {
            guess_RequestSound(0x9C3, 0);
        }
        if (((s32 (*)(u8 *))guess_TickWaitTimer)((u8 *)s0) != 0) {
            buf[0] = *(u16 *)(s3 + 6);
            buf[1] = *(u16 *)(s3 + 0xA) - 0x50;
            buf[2] = *(u16 *)(s3 + 0xE);
            func_80183BD0((u8 *)s0);
            func_80183564((s32)s0, buf);
            CAST_WIDTH(u16, s0, 0xE0) = 0x10;
            ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
        }
        return;
    }
    if (((s32 (*)(int, int))func_801833D4)((int)s0, 0) != 0) {
        switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
        case 0:
            /* Post-increments on the u16 fields: the add's destination is a SUBREG of the
             * field's HImode value, so sched1's birthing_insn_p (sched.c:2477-2490) gives the
             * adds no LAUNCH_PRIORITY boost and the target's load*3 / add*3 / store*3 order
             * falls out (was two zero-byte asm re-ties). */
            p->blkDC.f.extC.kSC04_011_801832DC.unkF4.u++;
            p->blkDC.f.extC.kSC04_011_801832DC.unkF2.u++;
            p->unk34.u++;
            guess_RequestSound(0x992, 0);
            break;
        case 1:
            /* struct-member spelling (MEM_IN_STRUCT_P) on the s0 fields defeats the false
             * alias against the D_801EFD40 store; unk34++ as a post-increment (no asm). */
            D_801EFD40 = D_801EFD40 & 0xFFFE;
            a = p->blkDC.f.extC.kSC04_011_801832DC.unkF4.u + 1;
            p->blkDC.f.extC.kSC04_011_801832DC.unkF4.u = a + (p->blkDC.f.extC.kSC04_011_801832DC.unkF2.u & 1);
            p->unk34.u++;
            break;
        case 2:
            if (((Unkstruct_801202A0 *)s0)->unk76.s == 0) {
                func_80180E80((u8 *)s0);
                return;
            }
            CAST_WIDTH(u16, s0, 0xF4) = 0;
            func_80183BAC((u8 *)s0);
            ((Unkstruct_801202A0 *)s0)->unk34.u = 3;
            break;
        case 3:
            ((void (*)(s32))func_801837C4)(s0);
            func_80183BAC((u8 *)s0);
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x80;
            ((Unkstruct_801202A0 *)s0)->extD.kSC04_011_801832DC.unk100 = 0;
            ((Unkstruct_801202A0 *)s0)->unk34.u = 4;
            return;
        }
        func_80183564((s32)s0, (s16 *)(D_80194470 + (CAST_WIDTH(s16, s0, 0xF4) * 8)));
        CAST_WIDTH(u16, s0, 0xE0) = 0x10;
    } else {
        /* store 0xE0 in BOTH arms: cross_jump merges the sh at the join, and the s16 local
         * yields the un-coalesced addu $v1,$v0,$zero that stops reorg stealing the decrement. */
        s16 v0 = CAST_WIDTH(s16, s0, 0xE0);
        if (v0 != 0) {
            CAST_WIDTH(s16, s0, 0xE0) = v0 - 1;
        } else {
            func_80183A28((u8 *)s0);
            CAST_WIDTH(s16, s0, 0xE0) = 0x10;
        }
        if (((Unkstruct_801202A0 *)s0)->unk34.u == 0) {
            u16 flag = D_801EFD40;
            if (!(flag & 1)) {
                s1 = aFC4C[D_801EFD20];
                if ((u16)(((CAST_SIGN(u16, s0, 0x106) & 0xFFF) -
                           (*(u16 *)(*(s32 *)(s1 + 0x20) + 0x12) & 0xFFF)) - 0x180) >= 0xD01) {
                    D_801EFD40 = flag | 1;
                    guess_RequestSound(0x7E3, 0);
                }
            }
        }
    }
}


extern void func_80183564(s32 a0, s16 *a1);
extern void func_80186710(void);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern u16 D_801EFD20;
extern u16 D_801EFD40;
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u8 D_80194490[];

void func_80180E80(u8 *self) {
    s32 obj;
    s32 vp1;
    s32 vp2;

    obj = aFC4C[D_801EFD20];
    vp1 = *(s32 *)(obj + 0x20);
    *(s16 *)(obj + 6) = 0x640;
    *(s16 *)(obj + 0xA) = -0x980;
    *(s16 *)(obj + 0xE) = 0x240;
    *(s16 *)(vp1 + 0x12) = 0x600;
    vp2 = *(s32 *)(obj + 0x20);
    *(s16 *)(vp2 + 0x10) = 0;
    ((Unkstruct_801202A0 *)self)->unkFE.s = 0;
    func_80186710();
    CAST_WIDTH(s16, self, 0xF4) = 0;
    ((Unkstruct_801202A0 *)self)->blkDC.f.extC.kSC04_011_801832DC.unkF2.u = 0;
    func_80183564((s32)self, (s16 *)D_80194490);
    D_801EFD40 = D_801EFD40 & 0xFDFF;
    func_8012AD44((s32 *)self, 4);
}


extern s32 func_801833D4(int a0, int a1);
extern s32 func_80183A28(u8 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80183564(s32 a0, s16 *a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void func_801837C4(s32, s32);
extern void func_80183BAC(u8*);
extern void func_801861D4(s32 a0);
extern void func_8018A018(s32 a0);
extern void func_80183880(s32 a0);
extern void func_80185960(s32 target, u16 *cur, s32 step);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80189D38(void*);
extern void func_801811D0(s32 *a0);
extern void func_8013C9C4(void *a0);
extern u16 D_801EFD20;
extern s32 D_801EFCA4;
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern s32 D_801EFCE8[];
extern u8 D_80194490[];
extern u8 D_80194470[];
extern u8 D_80190B88[];

void func_80180F30(s32 s2)
{
    s32 v0;
    s32 v1;
    s32 s1;
    s32 *s0;

    if ((((Unkstruct_801202A0 *)s2)->unk34.u < 4)) {
        if (((s32 (*)(int, int))func_801833D4)(s2, 0x30) != 0) {
            switch (((Unkstruct_801202A0 *)s2)->unk34.u) {
            case 0:
                ((Unkstruct_801202A0 *)s2)->unk84.s = 0;
                /* fallthrough */
            case 1:
                v1 = CAST_WIDTH(u16, s2, 0xF4) + 1;
                CAST_WIDTH(u16, s2, 0xF4) = v1;
                func_80183564(s2, (s16 *)(D_80194490 + (((v1 << 16) >> 13))));
                ((Unkstruct_801202A0 *)s2)->unk34.u = ((Unkstruct_801202A0 *)s2)->unk34.u + 1;
                break;
            case 2:
                func_8018A018(D_801EFCA4);
                ((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC04_011_801832DC.unkF2.u = 0x20;
                func_80183564(s2, (s16 *)D_80194470);
                ((Unkstruct_801202A0 *)s2)->unk34.u = ((Unkstruct_801202A0 *)s2)->unk34.u + 1;
                guess_SpawnActorNoArg(0x3D8, s2);
                break;
            case 3:
                ((void (*)(s32))func_801837C4)(s2);
                ((void (*)(s32))func_80183BAC)(s2);
                ((Unkstruct_801202A0 *)s2)->extD.kSC04_011_801832DC.unk100 = 0;
                ((Unkstruct_801202A0 *)s2)->unk1C.s = 8;
                ((Unkstruct_801202A0 *)s2)->unk34.u = ((Unkstruct_801202A0 *)s2)->unk34.u + 1;
                func_801861D4(s2);
                break;
            }
        } else {
            func_80183A28((u8 *)s2);
            if (((Unkstruct_801202A0 *)s2)->unk34.u == 1) {
                v0 = CAST_SIGN(u16, s2, 0x84) + 1;
                ((Unkstruct_801202A0 *)s2)->unk84.s = v0;
                if (((v0 << 16) >> 16) == 0x50) {
                    guess_RequestSound(0x992, 0);
                }
            }
        }
    } else {
        func_80183880(s2);
        func_80185960(0, (u16 *)(*(s32 *)(aFC4C[D_801EFD20] + 0x20) + 0x14), 0x40);
        switch (((Unkstruct_801202A0 *)s2)->unk34.u) {
        case 4:
            if (((s32 (*)(u8 *))guess_TickWaitTimer)((u8 *)s2) != 0) {
                ((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC04_011_801832DC.unkF2.u = 0xC0;
                s1 = 0x10;
                s0 = D_801EFCE8;
                do {
                    ((void (*)(s32))func_80189D38)(*s0++);
                    s1++;
                } while (s1 < 0x14);
                ((Unkstruct_801202A0 *)s2)->unk34.u = 5;
            }
            break;
        case 5:
            if (CAST_SIGN(s16, s2, 0xF2) == 0) {
                func_801811D0((s32 *)s2);
            }
            break;
        }
    }
    if (CAST_SIGN(s16, s2, 0xF2) != 0) {
        if ((((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC04_011_801832DC.unkF2.u & 0xF) == 0) {
            func_8013C9C4(D_80190B88);
        }
        ((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC04_011_801832DC.unkF2.u = ((Unkstruct_801202A0 *)s2)->blkDC.f.extC.kSC04_011_801832DC.unkF2.u - 1;
    }
}


void func_801811D0(s32 *arg0) {
    extern s16 D_801944A8[];
    extern void func_8018332C(s32 a0, s32 a1);
    extern void func_80183BD0(s32 a0);
    extern void func_80186BD8(void);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

    CAST_WIDTH(s16, (s32)arg0, 0xF4) = 0;
    func_8018332C((s32)arg0, (s32)&D_801944A8);
    func_80183BD0((u8 *)arg0);
    ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC04_011_801832DC.unkF2.u = 0;
    func_80186BD8();
    func_8012AD44(arg0, 5);
}


#include "common.h"

/* §183: this TU declares guess_g_PlayerActor at BLOCK scope with other shapes (u8[] in func_80184978,
   u16 in func_80187068). A FILE-scope decl here turns those into hard errors, so reach the
   symbol through an __asm__ label alias (the TU's own idiom, func_80188094 L6390). */
extern s32 aB58_80181220[1] __asm__("guess_g_PlayerActor"); // Names ledger: config/names.tsv guess_g_PlayerActor
extern s16 D_801944A8[][4];

/* §183 SIGNATURE-cast-at-call: the TU declares `extern void func_801833D4(int, int);`
   (L4269/L4328) and recovers the s32 result with a call-site function-pointer cast
   (its own idiom at L4362). Same here. */
extern s32 func_801833D4(int a0, int a1);
extern s32 func_80183A28(u8 *a0);
extern void func_80181390(s32 a0);
extern void func_80183564(s32 a0, s16 *a1);
extern void guess_RequestSound(s32 arg0, s32 arg1);

void func_80181220(s32 a0) {
    s32 s0;
    u8 *s1;
    s32 v0;
    u16 state;
    s16 t;
    s16 buf[3];

    s0 = a0;
    s1 = (u8 *)&aB58_80181220[0];

    v0 = ((s32 (*)(int, int))func_801833D4)((int)s0, 0);
    if (v0 != 0) {
        state = ((Unkstruct_801202A0 *)s0)->unk34.u;
        switch (state) {
        case 0:
        case 2:
            if (CAST_SIGN(s16, s0, 0xF2) != 0) {
                func_80181390(s0);
            } else {
                buf[0] = *(u16 *)(s1 + 0x6);
                buf[1] = *(u16 *)(s1 + 0xA) - 0x50;
                buf[2] = *(u16 *)(s1 + 0xE);
                func_80183564(s0, buf);
                ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            }
            break;
        case 1:
        case 3: {
            u16 idx = (u16)((CAST_WIDTH(u16, s0, 0xF4) + 1) & 1);
            CAST_WIDTH(u16, s0, 0xF4) = idx;
            func_80183564(s0, D_801944A8[idx]);
            ((Unkstruct_801202A0 *)s0)->unk34.u = (u16)((((Unkstruct_801202A0 *)s0)->unk34.u + 1) & 3);
            guess_RequestSound(0x992, 0);
            break;
        }
        default:
            break;
        }
    } else {
        func_80183A28((u8 *)s0);
    }

    t = CAST_SIGN(s16, s0, 0xF2);
    if (t == 0) {
        if (*(s16 *)(s1 + 0xE) >= 0xA01) {
            if (*(s16 *)(s1 + 0xA) >= -0x73F) {
                ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_011_801832DC.unkF2.u = t + 1;
            }
        }
    }
}


void func_80181390(s32 a0) {
    extern u8 D_801944B8[];
    extern void func_8018332C(s32 a0, s32 a1);
    extern void func_80186BD8(void);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

    s16 buf[3];

    CAST_WIDTH(s16, a0, 0xF4) = 0;
    buf[0] = 0x500;
    buf[1] = -0xE00;
    buf[2] = *(u16 *)D_801944B8 + 0x200;
    func_8018332C(a0, (s32)buf);
    func_80186BD8();
    func_8012AD44((s32 *)a0, 6);
    ((Unkstruct_801202A0 *)a0)->unk34.u = 3;
}


void func_801813FC(s32 s0)
{
    u16 t;
    s16 tc;
    s32 a0;
    s32 v7;
    s32 vcmp;
    s32 vs1e;
    s16 buf[7];
    u8 *s1;

    extern u16 D_801EFD20;
    extern u16 D_801EFD40;
    extern s32 D_801EFD18;
    extern s32 aFC4C[] __asm__("D_801EFC4C");
    extern s32 aB58_801813FC[1] __asm__("guess_g_PlayerActor"); // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 aB62_801813FC __asm__("guess_g_PlayerPosY"); // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u8 D_801944B8[];
    extern u8 D_801944C8[];
    extern u8 D_80190B88[];
    extern s32 func_801833D4(int a0, int a1);
    extern s32 func_80183A28(u8*);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s32 func_8012BE54(s32 a0);
    extern void func_80186B08(s32 a0);
    extern void func_8013C9C4(void *a0);
    extern void func_80183564(s32 a0, s16 *a1);
    extern void func_80185FAC(void);
    extern s32 func_80188E00(s32 a0, void *a1);
    extern s32 func_801439C0(Unkstruct_801202A0 *a0);
    extern void func_801837C4(s32, s32);
    extern void func_80183BAC(u8*);
    extern void func_80183880(s32 a0);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_80183BD0(s32 a0);

    s1 = (u8 *)aB58_801813FC;

    if (((Unkstruct_801202A0 *)s0)->unk34.u != 7) {
        if (((s32 (*)(int, int))func_801833D4)(s0, 0) != 0) {
            switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
            case 0:
                func_80186B08(s0);
                func_8013C9C4(D_80190B88);
                buf[0] = 0x500;
                buf[1] = -0xB00;
                buf[2] = *(u16 *)(D_801944B8 + ((CAST_WIDTH(s16, s0, 0xF4) << 16) >> 15)) - 0x100;
                func_80183564(s0, buf);
                v7 = 1;
                t = D_801EFD20;
                ((Unkstruct_801202A0 *)s0)->unk34.u = v7;
                if (((s32 (*)(s32))func_8012BE54)(aFC4C[t]) <= 0x23FFF) {
                    guess_RequestSound(0x992, 0);
                }
                break;
            case 1:
                CAST_WIDTH(u16, s0, 0xF4) = CAST_WIDTH(u16, s0, 0xF4) + 1;
                if ((s16)CAST_WIDTH(u16, s0, 0xF4) >= 8) {
                    func_80185FAC();
                    v7 = 6;
                    t = D_801EFD40;
                    ((Unkstruct_801202A0 *)s0)->unk34.u = v7;
                    D_801EFD40 = t | 8;
                } else {
                    buf[0] = 0x500;
                    buf[1] = -0xB00;
                    a0 = *(u16 *)(D_801944B8 + ((CAST_WIDTH(s16, s0, 0xF4) << 16) >> 15));
                    buf[2] = a0 + 0x580;
                    vs1e = *(s16 *)(s1 + 0xE);
                    vcmp = *(s16 *)(D_801944B8 + ((CAST_WIDTH(s16, s0, 0xF4) << 16) >> 15)) + 0xE0;
                    if (vs1e > vcmp) {
                        buf[2] = a0 + 0x280;
                    }
                    func_80183564(s0, buf);
                    ((Unkstruct_801202A0 *)s0)->unk34.u = 2;
                }
                break;
            case 2:
                buf[0] = 0x600;
                buf[1] = -0xB00;
                buf[2] = *(u16 *)(D_801944B8 + ((CAST_WIDTH(s16, s0, 0xF4) << 16) >> 15)) + 0x180;
                func_80183564(s0, buf);
                ((Unkstruct_801202A0 *)s0)->unk34.u = 3;
                break;
            case 3:
                buf[0] = 0x500;
                buf[1] = -0x700;
                buf[2] = *(u16 *)(D_801944B8 + ((CAST_WIDTH(s16, s0, 0xF4) << 16) >> 15));
                D_801EFD18 = func_80188E00(aFC4C[D_801EFD20], buf);
                func_80183564(s0, buf);
                ((Unkstruct_801202A0 *)s0)->unk84.s = 0;
                ((Unkstruct_801202A0 *)s0)->unk34.u = 4;
                break;
            case 4:
                func_80186B08(s0);
                func_8013C9C4(D_80190B88);
                if (D_801EFD18 != 0) {
                    func_801439C0(D_801EFD18);
                    D_801EFD18 = 0;
                }
                func_80183564(s0, (s16 *)D_801944C8);
                ((Unkstruct_801202A0 *)s0)->unk34.u = 5;
                break;
            case 5:
                ((void (*)(s32))func_801837C4)(s0);
                func_80183BAC((u8 *)s0);
                ((Unkstruct_801202A0 *)s0)->extD.kSC04_011_801832DC.unk100 = 0;
                tc = CAST_WIDTH(u16, s0, 0xF4) + 1;
                CAST_WIDTH(u16, s0, 0xF4) = tc;
                vs1e = *(s16 *)(s1 + 0xE);
                vcmp = *(s16 *)(D_801944B8 + ((tc << 16) >> 15)) + 0xC0;
                if (vs1e > vcmp) {
                    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x18;
                } else {
                    ((Unkstruct_801202A0 *)s0)->unk1C.s = (tc == 7) ? 0x18 : 0x90;
                }
                ((Unkstruct_801202A0 *)s0)->unk34.u = 7;
                break;
            case 6:
                break;
            }
        } else {
            ((void (*)(u8 *))func_80183A28)((u8 *)s0);
            if (((Unkstruct_801202A0 *)s0)->unk34.u == 4 && ((Unkstruct_801202A0 *)s0)->unk84.s == 0) {
                if (((s32 (*)(s32))func_8012BE54)(aFC4C[D_801EFD20]) <= 0x23FFF &&
                    aB62_801813FC - *(s16 *)(aFC4C[D_801EFD20] + 0xA) < 0x180) {
                    guess_RequestSound(0x992, 0);
                    ((Unkstruct_801202A0 *)s0)->unk84.s = 1;
                }
            }
        }
    } else {
        func_80183880(s0);
        if (((s32 (*)(u8 *))guess_TickWaitTimer)((u8 *)s0) != 0) {
            buf[0] = 0x500;
            buf[1] = -0x700;
            buf[2] = *(u16 *)(D_801944B8 + ((CAST_WIDTH(s16, s0, 0xF4) << 16) >> 15));
            func_80183BD0((u8 *)s0);
            func_80183564(s0, buf);
            ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
        }
    }
}


#include "common.h"

extern void func_80183564(s32 a0, s16 *a1);
extern void func_80183BD0(s32 a0);
extern void func_80186710(void);
extern void func_80186BD8(void);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 func_80188E00(s32 a0, void *a1);

extern u16 D_801EFD20;
extern u16 D_801EFD40;
extern s32 D_801EFD18;
/* §183: the TU spells D_801EFC4C as a scalar elsewhere; reach the array view
   through an __asm__ label alias -- the TU's own established idiom. */
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u8 D_801944D0[];

void func_80181868(u8 *self) {
    s32 obj;
    s32 vp;

    obj = aFC4C[D_801EFD20];
    if (!(D_801EFD40 & 0x400)) {
        D_801EFD18 = func_80188E00(obj, D_801944D0);
    }
    vp = *(s32 *)(obj + 0x20);
    *(s16 *)(obj + 6) = 0x500;
    *(s16 *)(obj + 0xA) = -0xD88;
    *(s16 *)(obj + 0xE) = 0x1980;
    *(s16 *)(vp + 0x12) = 0;
    vp = *(s32 *)(obj + 0x20);
    *(s16 *)(vp + 0x10) = 0x380;
    ((Unkstruct_801202A0 *)self)->unkFE.s = 0x380;
    func_80186710();
    func_80183BD0(self);
    D_801EFD40 = D_801EFD40 & 0xFFF7;
    func_80183564((s32)self, (s16 *)D_801944D0);
    func_80186BD8();
    func_8012AD44((s32 *)self, 7);
}


#include "common.h"

/* Declarations copied VERBATIM from the destination TU
 * (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c) — see wave law 2.
 *   line 4269: extern void func_801833D4(int a0, int a1);
 *   line 4270: extern s32  func_80183A28(u8 *a0);
 *   line 1304: extern void func_8013C9C4(void *a0);
 *   line 4505: extern u16  D_801EFD40;
 * func_801833D4's s32 result is recovered with a call-site cast (§37 lever)
 * so the TU's `void` spelling is preserved byte-neutrally. */
extern s32 func_801833D4(int a0, int a1);
extern s32 func_80183A28(u8 *a0);
extern void func_8013C9C4(void *a0);
extern u16 D_801EFD40;

/* Not declared anywhere in the destination TU — typed by access width. */
extern u16 D_801EFD20;
extern s32 D_801EFD14;
extern s32 D_801EFD18;
extern u8 D_801944D8[];
extern u8 D_80190B88[];
extern u8 D_801DF06C[];
extern u8 D_80194C14[];

/* Unprototyped arg lists: composite-type compatible with any prototyped
 * spelling another draft in this TU may add (law 4, function flavour). */
extern void func_80189188(void *a0);
extern void func_80189270(s32 arg0);
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern void func_80183564(s32 a0, s16 *a1);
extern void func_80186300(s32 a0, void *a1, s32 a2);
extern void func_80184CCC(s32 a0, s32 a1);
extern void func_80184DB8(s32 a0);
extern s32 func_80184F4C(void);
extern void func_80181B30(Unkstruct_801202A0 *a0);
extern void func_80184840(void);

void func_80181948(s32 a0) {
    s32 pad[2];
    u16 g = D_801EFD20;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
    case 1:
        if (((s32 (*)(int, int))func_801833D4)((int)a0, 0) != 0) {
            switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
            case 0:
                if ((D_801EFD40 & 0x400) == 0) {
                    func_80189188(D_801EFD14);
                    func_80189270(D_801EFD14);
                    D_801EFD40 |= 0x400;
                    if (D_801EFD18 != 0) {
                        func_801439C0(D_801EFD18);
                        D_801EFD18 = 0;
                    }
                } else {
                    func_80189270(D_801EFD14);
                }
                CAST_WIDTH(u16, a0, 0xF4) = 0;
                func_80183564(a0, D_801944D8);
                func_8013C9C4(D_80190B88);
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                return;
            case 1:
                ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
                ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0;
                ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0;
                func_80186300(a0, D_801DF06C, 0);
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                return;
            }
        } else {
            func_80183A28((u8 *)a0);
        }
        return;
    case 2:
        if (((Unkstruct_801202A0 *)a0)->unk98.s != 0) {
            return;
        }
        D_801EFD20 = 0xD;
        D_801EFD40 &= 0xFFDF;
        func_80184CCC(a0, D_80194C14);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        return;
    case 3:
        func_80184DB8(g);
        if (func_80184F4C() != 0) {
            func_80181B30(a0);
            func_80184840();
        }
        return;
    }
}


#include "common.h"

/* func_80181B30 — cutscene teardown for this SC04 entity: close the two HUD
 * gauges (func_80185B04 / func_80185C04), tear down the dialogue box, clear the
 * hit-flash timer at 0xF2, recompute the 0x1C field as 6 * the s16 at 0xF6 plus
 * 0x10, and hand the entity to the state dispatcher with mode 8.
 *
 * §103 / wave law 2 — EVERY callee declaration below is deliberately BLOCK-SCOPE,
 * and that is the whole fix for the previous attempt on this function.
 * The previous draft's BODY was already byte-correct (match_one MATCH, 28/28);
 * it declared its callees at FILE scope and the whole-binary gate rejected it,
 * cause undetermined.  Reproduced here against the pinned cc1 by splicing the
 * draft over this TU's INCLUDE_ASM stub — cc1 exits 33 with four HARD errors:
 *     :5353: conflicting types for `func_80185B04'
 *     :5354: conflicting types for `func_80185C04'
 *     :8038: conflicting types for `func_80185B04'
 *     :8083: conflicting types for `func_80185C04'
 * This TU declares both gauge calls as (s32, s32) inside OTHER function bodies
 * (L5327/L5328 and L5643/L5644) and DEFINES both as (u16, u16) later in the same
 * file (L8011 / L8056).  A file-scope extern of either spelling at this insertion
 * point collides with the other; only a block-scope one is invisible to both.
 * func_8012AD44 (file scope, L4510/L5131) and func_80186BD8 (file scope, L5130)
 * ARE already visible here — the declarations below repeat those two spellings
 * verbatim, and (s32, s32) for the gauges is the spelling the TU's own neighbour
 * func_80181BA0 uses at L5643/L5644.
 *
 * Verified before submitting: with this text spliced over the stub the whole TU
 * compiles with ZERO new cc1 diagnostics vs. the unspliced baseline, and every
 * other function in the file emits byte-identical assembly (the only delta is
 * assembler-local $L renumbering, which is byte-neutral).
 *
 * Struct members, not raw casts, on purpose: the target loads 0xF6 BEFORE storing
 * to 0xF2.  Only COMPONENT_REFs of distinct members let sched.c prove the two
 * MEMs do not alias and hoist the `lh` above the `sh`; the `*(s16 *)(a0 + off)`
 * spelling keeps them dependent and emits the store first. */

void func_80181B30(Unkstruct_801202A0 *a0) {
    extern void func_80183CF4(void *);
    extern void func_80185B04(s32, s32);
    extern void func_80185C04(s32, s32);
    extern void func_80186BD8(void);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

    func_80183CF4((void *)a0);
    func_80185B04(1, 0x20);
    func_80185C04(3, 0x30);
    func_80186BD8();
    a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = 0;
    a0->unk1C.s = a0->blkDC.f.extC.kSC04_011_801832DC.unkF6.s * 6 + 0x10;
    func_8012AD44((s32 *)a0, 8);
}


#include "common.h"

/* [T51] every symbol below is scoped INTO the function body: this TU already carries
   file-scope decls of some of these names with other shapes (cookbook §103 / wave law 2).
   The three names that ARE already visible at file scope before this function
   (guess_TickWaitTimer, func_8013C9C4, guess_RequestSound) are spelled exactly as the TU spells them. */

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8013C9C4(void *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

/* Real struct types: the entity's members MUST be COMPONENT_REFs so MEM_IN_STRUCT_P is set.
   sched.c true_dependence drops the edge between a (IN_STRUCT && varying) member MEM and the
   (!IN_STRUCT && !varying) SYMBOL_REF global D_801EFD40 -- that is what lets the target hoist
   every `lhu D_801EFD40` above the entity stores (cookbook line 14831). */


void func_80181BA0(Unkstruct_801202A0 *a0) {
    extern u16 D_801EFD20;
    extern u16 D_801EFD40;
    /* §183: the TU spells D_801EFC4C as a file-scope SCALAR; reach the array view through an
       __asm__ label ALIAS (the TU's own idiom, func_80188094 L6390). */
    extern s32 aFC4C[] __asm__("D_801EFC4C");
    extern u8 D_801DF1D4[];
    extern u8 D_80194C14[];
    extern u8 D_80190B88[];

    extern void func_80183C74(s32, s32);
    extern void func_80183D00(s32);
    extern void func_80185B5C(u16);
    extern void func_80185C5C(u16);
    extern void func_80184DB8(s32 a0);
    extern s16 func_80185A30(s32);
    extern void func_80186300(s32 a0, void *a1, s32 a2);
    extern void func_80186BF8(void);
    extern void func_8018AA70(s32);
    /* §183 SIGNATURE-cast-at-call: TU declares (s32, s32); adopt it and cast at the call. */
    extern void func_80184CCC(s32 a0, s32 a1);
    extern void func_80183CF4(void *);
    extern void func_80185B04(s32, s32);
    extern void func_80185C04(s32, s32);
    extern void func_80185214(s32);
    extern s32 func_80184F4C(void);
    extern void func_80186BD8(void);
    extern void func_80181EA0(s32);
    extern s32 func_80184884(void);
    extern void func_801826E4(s32);

    RenderHead *p;
    s32 pad[2];

    switch (a0->unk34.u) {
    case 0:
        func_80183C74(aFC4C[D_801EFD20], (0x18 - a0->blkDC.f.extC.kSC04_011_801832DC.unkF6.s * 4) & 0xFFFC);
        func_80183D00((s32)a0);
        func_80185B5C(1);
        func_80185C5C(3);
        func_80184DB8(D_801EFD20);
        func_80185A30(0);
        if (((s32 (*)(s32))guess_TickWaitTimer)((s32)a0) != 0) {
            p = a0->unk20.h;
            a0->unk4.i.hi.s = 0x508;
            a0->unk8.i.hi.s = -0x76C;
            a0->unkC.i.hi.s = 0x18CD;
            func_80186300((s32)a0, D_801DF1D4, p->unk10.w.unk12.s);
            func_80186BF8();
            a0->unk34.u = a0->unk34.u + 1;
            D_801EFD40 |= 0x800;
        }
        break;
    case 1:
        if (a0->unk98.s == 0) {
            u16 f;
            u16 t;
            a0->unk1C.s = a0->blkDC.f.extC.kSC04_011_801832DC.unkF6.s * 8;
            f = D_801EFD40;
            t = a0->unk34.u + 1;
            a0->unk34.u = t;
            D_801EFD40 = f & 0xF7FF;
        } else {
            if (a0->unk94.s == 0x28) {
                a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = 0x20;
            }
            if (a0->unk94.s == 0x24) {
                guess_RequestSound(0x889, 0);
            }
            if (a0->unk94.s >= 0x24 && a0->unk94.s <= 0x29) {
                func_8018AA70(aFC4C[0]);
            }
        }
        break;
    case 2:
        if (((s32 (*)(s32))guess_TickWaitTimer)((s32)a0) != 0) {
            u16 t;
            D_801EFD40 |= 0x20;
            func_80184CCC((s32)a0, (s32)D_80194C14);
            func_80183CF4((void *)a0);
            func_80185B04(1, 0x20);
            func_80185C04(3, 0x30);
            func_80185214(a0->unk20.h->unk10.w.unk12.s);
            t = a0->unk34.u + 1;
            D_801EFD40 |= 2;
            a0->unk34.u = t;
        }
        break;
    case 3:
        func_80184DB8(D_801EFD20);
        if (func_80184F4C() != 0) {
            D_801EFD40 &= 0xFFDD;
            func_80186BD8();
            func_80181EA0((s32)a0);
        }
        break;
    }

    if (a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.s > 0) {
        if ((a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.s & 0xF) == 0) {
            func_8013C9C4(D_80190B88);
        }
        *(u16 *)&a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = *(u16 *)&a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.s - 1;
    }
    if ((s16)func_80184884() == 0) {
        func_801826E4((s32)a0);
    }
}


#include "common.h"

/* Entity view for this target only.  The TU already DEFINES `struct Ent_80181BA0`
   at file scope (L5279/L5284) — redefining that tag in a spliced draft is a
   gcc-2.7.2/C89 "redefinition of `struct ...'" plumbing error, which is what sank
   the previous attempt (match_one MATCH, whole-binary gate reject).  A private tag
   carries the same MEM_IN_STRUCT_P property with no collision.

   The members MUST be COMPONENT_REFs: sched.c true_dependence drops the edge
   between an (IN_STRUCT && varying) member MEM and the (!IN_STRUCT && !varying)
   SYMBOL_REF global D_801EFD40, and that is what hoists `lhu D_801EFD40` above
   `sh $v1, 0xF2($a0)` (this TU's own note @L5275, cookbook line 14831). */

/* Parameter is s32: the TU declares `extern void func_80181EA0(s32);` inside
   func_80181BA0 (L5332) and calls it as `func_80181EA0((s32)a0)` (L5398). */
void func_80181EA0(s32 a0) {
    /* §T6-3/§2329 self-contained lift unit — every extern spelled exactly as the
       destination TU spells it: func_8012AD44 L4510/L4745, D_801EFD40 L5300,
       func_80184CCC L5203 (unprototyped, §183 cast-at-call), D_80194C3C L5652.
       D_801F161E is undeclared in the TU — typed by access width (sh -> u16). */
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern void func_80184CCC(s32 a0, s32 a1);
    extern u16 D_801EFD40;
    extern u16 D_801F161E;
    extern u8 D_80194C3C[];

    Unkstruct_801202A0 *e = (Unkstruct_801202A0 *)a0;

    func_80184CCC((s32)a0, (s32)D_80194C3C);

    e->unk1C.s = 0x18;
    e->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = 5;
    D_801F161E = 0;
    D_801EFD40 = (D_801EFD40 & 0xFFFE) | 2;

    func_8012AD44((s32 *)a0, 9);
}


#include "common.h"

/* Private, single-member view used ONLY for the 0xF2 access in case 3: the member must be
   a COMPONENT_REF so sched.c true_dependence drops the edge against the (!IN_STRUCT,
   !varying) SYMBOL_REF global D_801EFD40 -- that is what hoists `lh 0xF2($s0)` ABOVE
   `sh %lo(D_801EFD40)` (this TU's own note @L5275, cookbook line 14831).  Every OTHER
   entity access stays a raw cast, because cases 0/1 need the OPPOSITE: the D_801EFD40
   load must stay BELOW `sw 0x1C($s0)`. */

void func_80181F0C(s32 a0) {
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern void func_80184CCC(s32 a0, s32 a1);
    extern void func_80183DF8(void);
    extern void func_80183C74(s32, u16);
    extern void func_80183D00(s32);
    extern void func_80184DB8(s32 a0);
    extern s16 func_80185A30(s32);
    extern void func_80185B04(u16, u16);
    extern void func_80185C04(u16, u16);
    extern void func_8018214C(s32, s32);
    extern u16 D_801EFD20;
    extern u16 D_801EFD40;
    extern u16 D_801F161E;
    extern u8 D_80194C14[];
    extern u8 D_80194C64[];
    extern u8 D_80194C8C[];
    extern s32 aFC4C[] __asm__("D_801EFC4C");
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    /* Hoisted base pointer -- this is what puts the lui/addiu %hi/%lo(guess_g_PlayerActor) pair in a
       callee-saved reg at function ENTRY, above the switch (the TU's own idiom: func_80185A30
       L8144 `p58 = (s16 *)aB58;`, func_80184978 L7428 `outp = &guess_g_PlayerActor;`). */
    s16 *p58 = (s16 *)&guess_g_PlayerActor;
    u16 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))guess_TickWaitTimer)(a0) != 0) {
            func_80184CCC(a0, (s32)D_80194C64);
            t = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
            D_801EFD40 = D_801EFD40 & 0xFFFD;
            ((Unkstruct_801202A0 *)a0)->unk34.u = t;
        }
        break;
    case 1:
        if (((s32 (*)(s32))guess_TickWaitTimer)(a0) != 0) {
            func_80184CCC(a0, (s32)D_80194C8C);
            t = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 3;
            D_801EFD40 = D_801EFD40 | 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = t;
        }
        break;
    case 2:
        if (((s32 (*)(s32))guess_TickWaitTimer)(a0) != 0) {
            func_80183DF8();
            t = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = (*(s16 *)(a0 + 0xF6) - 1) * 2 + 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = t;
        }
        break;
    case 3:
        if (((s32 (*)(s32))guess_TickWaitTimer)(a0) != 0) {
            Unkstruct_801202A0 *e = (Unkstruct_801202A0 *)a0;
            D_801EFD40 = D_801EFD40 & 0xFFFE;
            if (e->blkDC.f.extC.kSC04_011_801832DC.unkF2.s != 0) {
                e->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = e->blkDC.f.extC.kSC04_011_801832DC.unkF2.s - 1;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 3;
                ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
            } else {
                u16 n = ((Unkstruct_801202A0 *)a0)->unk34.u;
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
                ((Unkstruct_801202A0 *)a0)->unk34.u = n + 1;
            }
        }
        break;
    case 4:
        if (((s32 (*)(s32))guess_TickWaitTimer)(a0) != 0) {
            if (D_801F161E < 2) {
                func_8018214C(a0, p58[3] >= 0x509);
                return;
            }
            func_80184CCC(a0, (s32)D_80194C14);
            ((void (*)(s32, s32))func_80185B04)(1, 0x20);
            ((void (*)(s32, s32))func_80185C04)(3, 0x30);
            func_8012AD44((s32 *)a0, 8);
        }
        break;
    }

    ((void (*)(s32, s32))func_80183C74)(aFC4C[D_801EFD20], 8);
    func_80183D00(a0);
    func_80184DB8(D_801EFD20);
    ((void (*)(s32))func_80185A30)(0);
}


#include "common.h"

void func_8018214C(s32 a0, s32 a1) {
    /* §T6-3/§2329: ALL externs block-scope, types verbatim - self-contained lift unit.
       Legal vs TU decls above (L4593/L4595/L4779/L4788, identical types) and below
       (func_80132EC4 L5378, Rec801944E8/D_801944E8 L5118, compatible layouts). */
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern u16 D_801EFD40;
    extern u8 D_80194C14[];
    extern void func_80184CCC(s32 a0, s32 a1);
    extern void func_80132EC4(M8_801312D0 *a0, s16 a1);
    extern struct { s32 f0; s32 f1; s32 f2; } D_801944E8[];

    s32 s0 = a0;
    s32 v1;

    if (a1 < 0) {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_011_801832DC.unkE2 = (rand() & 1);
    } else {
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_011_801832DC.unkE2 = (a1 & 1);
    }

    func_80132EC4(D_801944E8[((s32)(((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_011_801832DC.unkE2))].f0, 0x2);

    D_801EFD40 |= 0x20;
    func_80184CCC((s32)s0, (s32)D_80194C14);
    func_8012AD44((s32 *)s0, 0xA);
}


#include "common.h"

extern s32 D_801EFC48;
/* §183: the TU declares D_801EFC4C at BLOCK scope as `s32[]` further down; a FILE-scope
   scalar decl here turns those into hard errors. Reach it through the batch-wide
   __asm__ label alias instead (the TU's own idiom, func_80188094 L6390). */
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u16 D_801EFD20;

extern VECTOR D_801944E8[];

extern void func_80185960(s32 target, u16 *cur, s32 step);
extern s32 func_80184F4C(void);
/* §183 SIGNATURE-cast-at-call: batch-wide spelling is (s32, void *, s32). */
extern void func_80186300(s32 a0, void *a1, s32 a2);
extern s32 func_80188560(s32 a0, s32 a1);
extern void func_80185F1C(void);
extern void func_80185214(s32 a0);
extern void func_80184DB8(s32 a0);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_801873D8(s32 a0);
extern void func_80185D04(s32 a0);
extern void func_801823C0(void *a0);
/* §183 SIGNATURE-cast-at-call: the TU DEFINES `s32 func_80184978(s32, s32, s32)` (L5102);
   adopt that prototype and cast the buffers at the call. */
extern s32 func_80184978(s32 a0, s32 a1, s32 a2);

void func_801821E4(void *a0)
{
    u16 state;
    s16 v0;
    s32 v1;
    u16 buf1[3];
    u16 buf2[3];

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    if (state == 0) {
        goto L80182214;
    }
    if (state == 1) {
        goto L801822F0;
    }
    goto L8018237C;

L80182214:
    func_80185960(0, (u16 *)((char *)(CAST_SIGN(void *, (char *)a0, 0x20)) + 0x12), 0x40);
    if (CAST_NONSTRUCT(s16, (char *)(*(void **)((char *)a0 + 0x20)), 0x12) != 0) {
        goto L801822C4;
    }
    if (func_80184F4C() == 0) {
        goto L801822C4;
    }
    {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0x508;
        CAST_ALIAS(s16, (char *)a0, 0xA) = -0x76C;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0x18CD;
        func_80186300((s32)a0, (void *)D_801944E8[*(s16 *)((char *)a0 + 0xE2)].vx,
                       CAST_NONSTRUCT(s16, (char *)(*(void **)((char *)a0 + 0x20)), 0x12));
        func_80188560(aFC4C[0], D_801EFC48);
        func_80185F1C();
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        goto L80182378;
    }

L801822C4:
    func_80185214(CAST_NONSTRUCT(s16, (char *)(*(void **)((char *)a0 + 0x20)), 0x12));
    func_80184DB8(D_801EFD20);
    goto L8018237C;

L801822F0:
    v0 = ((Unkstruct_801202A0 *)a0)->unk98.s;
    if (v0 == 0) {
        goto L80182370;
    }
    if (v0 != state) {
        goto L8018237C;
    }
    v1 = ((Unkstruct_801202A0 *)a0)->unk94.s;
    if (v1 == 0x29) {
        ((Unkstruct_801202A0 *)a0)->unkD0.val = (s32)guess_SpawnActorNoArg(0x2B6, aFC4C[0]);
        guess_RequestSound(0x88B, 0);
        goto L8018237C;
    }
    goto L80182340;

L80182340:
    if (v1 != 0x75) {
        goto L8018237C;
    }
    {
        s32 d0 = ((Unkstruct_801202A0 *)a0)->unkD0.val;

        if (d0 == 0) {
            goto L80182380;
        }
        func_801873D8(d0);
        func_80185D04(1);
        goto L8018237C;
    }

L80182370:
    func_801823C0(a0);
    goto L80182378;

L80182378:
L8018237C:
L80182380:
    buf2[1] = 0x20;
    buf1[1] = 0x20;
    buf2[0] = 0;
    buf1[0] = 0;
    buf1[2] = 0;
    buf2[2] = 0x100;
    func_80184978(aFC4C[0], (s32)buf1, (s32)buf2);
}


#include "common.h"

void func_801823C0(void *a0)
{
    extern void func_8018637C(s32 arg0, s32 arg1);
    extern void func_80186BF8(void);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern struct { s32 f0; s32 f1; s32 f2; } D_801944EC[];

    s32 s0 = (s32)a0;

    func_8018637C((s32)a0, D_801944EC[*(s16 *)(s0 + 0xE2)].f0);
    func_80186BF8();
    func_8012AD44((s32 *)s0, 0xB);
}


#include "common.h"

/* func_80182420 — 3-state entity state machine (switch on the u16 at 0x34).
 *
 * Field layout: offsets 0x1C/0x34/0x94/0x98/0xF2/0xF6 agree with this TU's own
 * `struct Ent_80181BA0` (L5265); 0x72 and 0xE2 come from this target's own loads.
 * A fresh tag name is used because Ent_80181BA0 lacks those two members. */

void func_80182420(Unkstruct_801202A0 *a0)
{
    /* Every decl below is the destination TU's own spelling (wave law 2):
     *   L4510 extern void func_8012AD44(s32 *a0, s16 a1);
     *   L4518 extern void func_8018637C(s32 arg0, s32 arg1);
     *   L5181 extern void func_80184CCC();          (def (s32,s32) @L7184)
     *   L5182 extern void func_80184DB8(s32 a0);
     *   L5183 extern s32  func_80184F4C();          (block (void) @L5313)
     *   L5113 extern void func_80186BD8(void);
     *   L5309 extern void func_80183CF4(void *);    (def @L6455)
     *   L5310 extern void func_80185B04(s32, s32);  (§183 call-site cast form)
     *   L5311 extern void func_80185C04(s32, s32);
     *   L5316 extern s32  func_80184884(void);      (def @L6967)
     *   L6951 extern s32  D_801EFC4C;               (scalar spelling)
     *   L4606 extern u16  D_801EFD20;
     *   L5172 extern u8   D_80194C14[];
     * func_80182630 (INCLUDE_ASM @L5578) and D_80194C3C are undeclared in the
     * TU — typed by this target's access width / argument use. */
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern void func_8018637C(s32 arg0, s32 arg1);
    extern void func_80184CCC(s32 a0, s32 a1);
    extern void func_80184DB8(s32 a0);
    extern s32 func_80184F4C(void);
    extern void func_80186BD8(void);
    extern void func_80183CF4(void *a0);
    extern void func_80185B04(s32, s32);
    extern void func_80185C04(s32, s32);
    extern s32 func_80184884(void);
    extern void func_80182630(s32 a0);
    extern void func_8018BD18(s32 a0);

    extern s32 D_801EFC4C;
    extern u16 D_801EFD20;
    extern u8 D_80194C14[];
    extern u8 D_80194C3C[];
    /* Stride-0xC record table — the TU spells the sibling table the same way
     * at L5566 (`struct { s32 f0; s32 f1; s32 f2; } D_801944EC[]`).  The
     * target's own relocation names D_801944F0, so that is what is spelled
     * here; it carries its own dlabel in asm/ov_SC04_011/data/tail.data.s. */
    extern struct { s32 f0; s32 f1; s32 f2; } D_801944F0[];

    s16 lim;
    s16 cnt;

    switch (a0->unk34.u) {
    case 0:
        /* §162: this arm's `func_80182630` tail is 2 insns over the cross-jump
         * floor, so gcc merges it with case 1's copy — write both longhand. */
        if ((s16)func_80184884() == 0) {
            func_80182630((s32)a0);
            break;
        }
        if (a0->unk98.s != 0) {
            break;
        }
        func_8018637C((s32)a0, D_801944F0[a0->blkDC.f.extC.kSC04_011_801832DC.unkE2].f0);
        a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.u = 0;
        a0->unk34.u = a0->unk34.u + 1;
        break;
    case 1:
        if ((s16)func_80184884() == 0) {
            func_80182630((s32)a0);
            break;
        }
        if ((a0->unk72 & 0x400) && a0->unk94.s == 0) {
            /* The counter store must be SEQUENCED BEFORE the clamp `if`: it is
             * what fills the `bgtz` delay slot.  With the clamp first the slot
             * goes empty and the delay-slot pass duplicates the join block's
             * `sll $v0,$a0,16` instead — +2 instructions. */
            lim = a0->blkDC.f.extC.kSC04_011_801832DC.unkF6.s - 1;
            cnt = a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.u + 1;
            a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.u = cnt;
            if (lim <= 0) {
                lim = 1;
            }
            if (cnt == lim) {
                func_80186BD8();
                func_80184CCC((s32)a0, (s32)D_80194C3C);
                a0->unk34.u = a0->unk34.u + 1;
                break;
            }
        }
        if (a0->unk94.s == 0xC) {
            func_8018BD18(D_801EFC4C);
        }
        break;
    case 2:
        func_80184DB8(D_801EFD20);
        if (func_80184F4C() != 0) {
            func_80184CCC((s32)a0, (s32)D_80194C14);
            func_80183CF4((void *)a0);
            func_80185B04(1, 0x20);
            func_80185C04(3, 0x30);
            func_80186BD8();
            a0->blkDC.f.extC.kSC04_011_801832DC.unkF2.u = 0;
            a0->unk1C.s = a0->blkDC.f.extC.kSC04_011_801832DC.unkF6.s * 6 + 0x10;
            func_8012AD44((s32 *)a0, 8);
        }
        break;
    }
}


void func_80182630(s32 param_1)
{
    extern s32 rand(void);
    extern void func_8018637C(s32 arg0, s32 arg1);
    extern s32 func_8018B948(void);
    extern void func_8018B9D4(void *a0, void *a1);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern s32 D_801EFC54;
    extern void *D_80194500[];

    s32 v1;
    s32 *pp;
    s32 obj;

    v1 = *(u16 *)(param_1 + 0xE2) | (rand() & 2);
    *(u16 *)(param_1 + 0xE2) = v1;
    func_8018637C(param_1, (s32)D_80194500[(short)v1 * 3]);
    pp = &D_801EFC54;
    obj = KR_AS(s32, func_8018B948)(*pp);
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = obj;
    if (obj != 0) {
        func_8018B9D4(*pp, obj);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1400;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1400;
    }
    func_8012AD44((s32 *)param_1, 0xC);
}


extern s32 rand(void);
extern void func_80186300(s32 a0, void *a1, s32 a2);
extern s32 func_8018B948(void);
extern void func_8018B9D4(void *a0, void *a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 D_801EFC54;
extern void *D_80194500[];

void func_801826E4(s32 param_1)
{
    s32 v1;
    s32 v0;
    s32 *pp;
    s32 obj;

    v1 = ((Unkstruct_801202A0 *)param_1)->unk20.p;
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = 0x508;
    CAST_ALIAS(s16, param_1, 0xA) = -0x76C;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = 0x18CD;
    *(u16 *)(param_1 + 0xE2) = 0;
    v0 = *(u16 *)(v1 + 0x12);
    if ((v0 & 0xFFF) < 0x800) {
        *(u16 *)(param_1 + 0xE2) = 1;
    }
    *(u16 *)(param_1 + 0xE2) = *(u16 *)(param_1 + 0xE2) | (rand() & 2);
    func_80186300(param_1, D_80194500[(short)*(u16 *)(param_1 + 0xE2) * 3], 0);
    pp = &D_801EFC54;
    obj = KR_AS(s32, func_8018B948)(*pp);
    ((Unkstruct_801202A0 *)param_1)->unkD0.val = obj;
    if (obj != 0) {
        func_8018B9D4(*pp, obj);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1400;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1400;
    }
    func_8012AD44((s32 *)param_1, 0xC);
}


void func_801827DC(s32 param_1)
{
    extern void func_80186C1C(void);
    extern void func_80183F10(void);
    extern void func_8018BA9C(void);
    extern void func_80183EA8(void);
    extern void func_8018BAC4(void);
    extern void func_80182D34(s32 a0);
    extern void func_8018AC00(void *a0);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_8013C9C4(void *a0);
    extern void func_8018637C(s32 arg0, s32 arg1);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern void func_8018B9D4(void *a0, void *a1);
    extern void func_80182AF8(s32 a0);
    /* §183: the TU spells D_80194500 as a flat void*[] elsewhere; reach the
       row-of-3 view through an __asm__ label alias -- the TU's own idiom. */
    extern void *a4500[][3] __asm__("D_80194500");
    extern s32 aFC4C[] __asm__("D_801EFC4C");
    extern s32 D_801EFC54;
    extern s32 D_801EFC5C;
    extern s32 D_801EFC60;
    extern s32 D_801EFC64[];
    extern s32 D_801EFC68;
    extern s32 D_801EFD28;
    extern u16 D_801EFD40;
    extern u8 D_80190B88[];
    s32 r;
    s32 obj;
    u16 t;
    u16 f;

    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
    case 1:
        if (((Unkstruct_801202A0 *)param_1)->unk98.s == 0) {
            func_8018637C(param_1, (s32)a4500[((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC04_011_801832DC.unkE2][((Unkstruct_801202A0 *)param_1)->unk34.u + 1]);
            goto incr;
        }
        goto draw;
    case 2:
        if (((Unkstruct_801202A0 *)param_1)->unk94.s != 0xB) {
            goto draw;
        }
        func_80186C1C();
        ((Unkstruct_801202A0 *)param_1)->unk76.s = 0x64;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x80;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = 1;
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC04_011_801832DC.unkE2 = (s16)CAST_SIGN(u16, param_1, 0xE2) >> 1;
        func_8013C9C4(D_80190B88);
        func_8018AC00((void *)aFC4C[0]);
        func_8018AC00((void *)D_801EFC54);
        func_8018AC00((void *)D_801EFC5C);
        func_8018AC00((void *)D_801EFC60);
        func_8018AC00((void *)D_801EFC64[0]);
        func_8018AC00((void *)D_801EFC68);
        guess_RequestSound(0x907, 0);
incr:
        ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
draw:
        func_8018B9D4(D_801EFC54, ((Unkstruct_801202A0 *)param_1)->unkD0.val);
        return;
    case 3:
        if (((Unkstruct_801202A0 *)param_1)->unk76.s == 0) {
            t = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC04_011_801832DC.unkF6.u - 1;
            ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC04_011_801832DC.unkF6.u = t;
            *(s16 *)&D_801EFD28 = (s16)t * 100;
            func_80183F10();
            obj = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
            if (obj != 0) {
                ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x800;
                ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x800;
            }
            func_8018BA9C();
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
            if (CAST_SIGN(s16, param_1, 0xF6) == 0) {
                f = D_801EFD40;
                ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
                D_801EFD40 = f | 0x100;
                return;
            }
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
            return;
        }
        r = ((s32 (*)(s32))guess_TickWaitTimer)((s32)param_1);
        if (r == 0) {
            if (((((Unkstruct_801202A0 *)param_1)->unk1C.s & 0xF) == 0) && (((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC04_011_801832DC.unkF2.s != 0)) {
                ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC04_011_801832DC.unkF2.s - 1;
                func_8013C9C4(D_80190B88);
            }
            func_8018B9D4(D_801EFC54, ((Unkstruct_801202A0 *)param_1)->unkD0.val);
            if ((((Unkstruct_801202A0 *)param_1)->unk1C.s & 1) != 0) {
                return;
            }
            func_80183EA8();
            return;
        }
        goto L_af8;
    case 4:
        r = ((s32 (*)(s32))guess_TickWaitTimer)((s32)param_1);
        if (r != 0) {
            if (CAST_SIGN(s16, param_1, 0xF6) == 0) {
                func_80182D34(param_1);
                return;
            }
L_af8:
            func_80182AF8(param_1);
            return;
        }
        obj = ((Unkstruct_801202A0 *)param_1)->unkD0.val;
        if (obj != 0) {
            t = ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u + 0x600;
            ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = t;
            ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = t;
        }
        func_8018BAC4();
        return;
    default:
        return;
    }
}


void func_80182AF8(s32 a0) {
    extern void func_80186EBC(void *a0);
    extern void func_80184840(void);
    extern void func_80186BD8(void);
    extern void func_8018637C(s32 a0, s32 a1);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern s32 D_80194530[];

    s32 s0 = a0;
    s32 idx;

    func_80186EBC(a0);
    func_80184840();
    func_80186BD8();
    idx = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_011_801832DC.unkE2;
    func_8018637C(s0, D_80194530[idx]);
    func_8012AD44((s32 *)s0, 0xD);
}


void func_80182B5C(void *arg0) {
    extern u8 D_80194538[];
    extern void func_8018332C(s32 a0, s32 a1);
    extern void func_80186908(void);
    extern u16 D_801EFD40;
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

    CAST_WIDTH(s16, (s32)arg0, 0xF4) = 0;
    func_8018332C((s32)arg0, (s32)&D_80194538);
    func_80186908();
    D_801EFD40 |= 0x20;
    func_8012AD44((s32 *)arg0, 0xE);
}


#include "common.h"

/* TU (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c) already declares func_801833D4 as
   `extern void func_801833D4(int a0, int a1);` at file scope -- but this call site needs the
   return value. Match the existing decl exactly, then use the file's own established cast-call
   idiom (see func_801805D8 / func_801805F8 in the same TU) to call it as if it returned s32. */
extern s32 func_801833D4(int a0, int a1);
extern s32 func_80183A28(u8 *a0);
/* §183 SIGNATURE-cast-at-call: batch-wide spelling is (s32, s16 *). */
extern void func_80183564(s32 a0, s16 *a1);
extern void func_80183BD0(s32 a0);
extern void func_80186710(void);
extern void func_80186BD8(void);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 func_80188E00(s32 a0, void *a1);

extern u16 D_801EFD20;
extern u16 D_801EFD40;
extern s32 D_801EFD18;
/* §183: the TU spells these symbols differently at file scope, so reach them through
   __asm__ label ALIASES -- the TU's own established idiom (func_80188094, L6390):
   same assembler symbol, private type, zero declaration surface. */
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u8 D_801944D0[];
extern u8 D_80194538[];

void func_80182BBC(u8 *self) {
    int state = ((Unkstruct_801202A0 *)self)->unk34.u;
    s32 pad[2];
    (void)pad;

    if (state < 0) {
        goto L_end;
    }
    if (state < 2) {
        goto L_BF8;
    }
    if (state == 2) {
        goto L_C44;
    }
    goto L_end;

L_BF8:
    if (((s32 (*)(int, int))func_801833D4)((int)self, 0) == 0) {
        goto L_D14;
    } else {
        s32 f = CAST_WIDTH(u16, self, 0xF4);
        s32 off;
        u8 *addr;
        f = f + 1;
        off = (s16)f * 8;
        addr = D_80194538 + off;
        CAST_WIDTH(u16, self, 0xF4) = f;
        func_80183564((s32)self, (s16 *)addr);
        ((Unkstruct_801202A0 *)self)->unk34.u = ((Unkstruct_801202A0 *)self)->unk34.u + 1;
        goto L_end;
    }

L_C44:
    if (((s32 (*)(int, int))func_801833D4)((int)self, 0) == 0) {
        goto L_D14;
    } else {
        s32 obj;
        s32 vp;

        obj = aFC4C[D_801EFD20];
        if (!(D_801EFD40 & 0x400)) {
            D_801EFD18 = func_80188E00(obj, D_801944D0);
        }
        vp = *(s32 *)(obj + 0x20);
        *(s16 *)(obj + 6) = 0x500;
        *(s16 *)(obj + 0xA) = -0xD88;
        *(s16 *)(obj + 0xE) = 0x1980;
        *(s16 *)(vp + 0x12) = 0;
        vp = *(s32 *)(obj + 0x20);
        *(s16 *)(vp + 0x10) = 0x380;
        ((Unkstruct_801202A0 *)self)->unkFE.s = 0x380;
        func_80186710();
        func_80183BD0(self);
        D_801EFD40 = D_801EFD40 & 0xFFF7;
        func_80183564((s32)self, (s16 *)D_801944D0);
        func_80186BD8();
        func_8012AD44((s32 *)self, 7);
        goto L_end;
    }

L_D14:
    func_80183A28(self);

L_end:
    return;
}


#include "common.h"

extern void func_80132EC4(M8_801312D0 *a0, s16 a1);
extern void func_8018637C(s32 arg0, s32 arg1);
extern void func_80186EBC(void *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void func_800D0C48(s32 a0);
extern void func_8002AC00(s32 arg0);

extern s32 D_80194554;
extern s32 D_80194550;

void func_80182D34(s32 a0) {
    s32 s0 = a0;
    s32 v0;
    s32 v1;

    /* Load index from structure at offset 0xE2 */
    v1 = (s32)(*(s16 *)(s0 + 0xE2));

    /* Compute offset: v1 * 12 */
    v0 = v1 << 1;
    v0 = v0 + v1;
    v0 = v0 << 2;

    /* Load from D_80194554 + offset and call func_80132EC4 */
    func_80132EC4(*(s32 *)((s32)&D_80194554 + v0), 0x2);

    /* Reload index */
    v1 = (s32)(*(s16 *)(s0 + 0xE2));

    /* Compute offset again */
    v0 = v1 << 1;
    v0 = v0 + v1;
    v0 = v0 << 2;

    /* Load from D_80194550 + offset and call func_8018637C */
    func_8018637C(s0, *(s32 *)((s32)&D_80194550 + v0));

    /* Call remaining functions */
    func_80186EBC(s0);
    func_8012AD44((s32 *)s0, 0xF);
    func_800D0C48(1);
    func_8002AC00(0x18);
}


#include "common.h"

extern void func_8018637C(s32 arg0, s32 arg1);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern int func_80178970(void);
extern s32 rsin(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern void func_8018B5E4(s32 a0);
extern void func_8018B1B4(s32 arg0);
extern void func_8018B744(s32 *a0);
extern void func_8018B2F8(s32 *a0, s32 a1);
extern void func_80185D04(s32 a0);
extern void func_80186D58(s32 a0);
extern s32 func_80186DCC(s32 a0);
extern s32 D_80194554;
extern s32 D_80194558;
extern s8 D_801945A4;
extern s32 D_801EFD18;

void func_80182DCC(s32 a0) {
    /* §183: the TU spells D_801EFC4C as a file-scope `s32[]` rename (aFC4C) and as a
     * block-scope scalar elsewhere; keep the scalar spelling LOCAL so it cannot collide
     * with the later block-scope `extern s32 D_801EFC4C[];` in this same TU. */
    extern s32 D_801EFC4C;
    s32 v0;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((Unkstruct_801202A0 *)a0)->unk98.s != 0) {
            break;
        }
        v0 = (s32)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkE2) * 12;
        func_8018637C(a0, *(s32 *)((s32)&D_80194554 + v0));
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = 0;
        func_80178B18(a0, (s32)&D_801945A4);
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        break;
    case 1:
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = CAST_SIGN(u16, a0, 0x6) + (rsin(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkF2.s) >> 9);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkF2.s = CAST_SIGN(u16, a0, 0xF2) + 0x400;
        if (((Unkstruct_801202A0 *)a0)->unk98.s != 0) {
            break;
        }
        v0 = (s32)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkE2) * 12;
        func_8018637C(a0, *(s32 *)((s32)&D_80194558 + v0));
        ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        func_8018B5E4((s32)&D_801EFC4C);
        break;
    case 2:
        if (((Unkstruct_801202A0 *)a0)->unk98.s == 0) {
            func_80185D04(0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        func_8018B744(&D_801EFC4C);
        break;
    case 3:
        if (((s32 (*)(s32))guess_TickWaitTimer)(a0) != 0) {
            func_8018B1B4((s32)&D_801EFC4C);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x38;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        func_8018B744(&D_801EFC4C);
        break;
    case 4:
        func_8018B2F8(&D_801EFC4C, 0);
        func_8018B744(&D_801EFC4C);
        if (((s32 (*)(s32))guess_TickWaitTimer)(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 5:
        if (((Unkstruct_801202A0 *)a0)->unk10A.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 6:
        func_80186D58(a0);
        if (func_80186DCC(a0) != 0) {
            if (D_801EFD18 != 0) {
                func_801439C0(D_801EFD18);
                D_801EFD18 = 0;
            }
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 7:
        break;
    }
    ((void (*)(s32))func_80178970)(a0);
}


#define SHARED_FN func_80183008
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN


s32 func_80183010(s32 *a0) {
        return *(s16 *)((s32)a0 + 0x10A);
    }





extern void func_80186C40(void);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8018301C(s32 *a0)
{
    KR_AS(void, func_80186C40)(a0);
    *(u16 *)((s32)a0 + 0xF2) = 0x20;
    guess_RequestSound(0x8C2, 0);
}


#include "common.h"

/* §183: the TU declares D_801EFC4C at BLOCK scope as `s32[]` further down; a FILE-scope
   scalar decl here turns those into hard errors. Reach it through the batch-wide
   __asm__ label alias instead (the TU's own idiom, func_80188094 L6390). */
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern s32 D_801EFD14;
extern s32 D_801EFD18;

/* §183 SIGNATURE-cast-at-call: the TU DEFINES `void func_8018B2F8(s32 *, s32)` (L7882). */
extern void func_8018B2F8(s32 *a0, s32 a1);
extern void func_8018B830(s32 *a0);
extern void func_80016450(s32 a0, s32 a1);
extern void func_80189410(void *a0);
extern void func_8018B8C0(void *a0);
extern s32  func_80143970(s32 a0);
extern void func_8017CC2C(void);

s32 func_80183058(s32 *a0) {
    s32 s1 = (s32)a0;
    void *s0;
    s32 v0;
    s16 x;
    s32 v1;

    s0 = (void *)aFC4C;
    func_8018B2F8((s32 *)s0, 1);
    func_8018B830(s0);

    x = *(s16 *)(s1 + 0xF2);
    if (x < 0x60) {
        *(s16 *)(s1 + 0xF2) = x + 1;
    } else {
        *(s16 *)(s1 + 0xF2) = x + 8;
    }

    v0 = *(s16 *)(s1 + 0xF2);
    if (v0 >= 0x100) {
        v0 = 0xFF;
        *(s16 *)(s1 + 0xF2) = v0;
    }

    func_80016450(*(u8 *)(s1 + 0xF2), 1);

    v1 = *(s16 *)(s1 + 0xF2);
    if (v1 != 0xFF) {
        goto ret0;
    }
    if (D_801EFD14 != 0) {
        ((void (*)(void *))func_80189410)((void *)D_801EFD14);  /* the callee is func_80189410(void *a0), defined in this TU */
        D_801EFD14 = 0;
    }
    func_8018B8C0((void *)aFC4C);
    D_801EFD18 = func_80143970(s1);
    func_8017CC2C();
    return 1;

ret0:
    return 0;
}



void func_8018314C(s32 *a0) {
        *(s32 *)((s32)a0 + 0x1C) = 16;
        *(s16 *)((s32)a0 + 0x84) = 0;
    }


#include "common.h"

/* Declarations copied from the destination TU
 * (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c):
 *   func_80016450   : src/800.c:2073 canonical form `void func_80016450(s32 a0, s32 a1);`
 *   guess_FreeActor   : this TU, line 5179 `extern void guess_FreeActor(void *a0);`
 *   func_8001AAA0   : this TU, line 2582 declares `extern int ((int (*)(int))func_8001AAA0)(void);`
 *                      (no-arg) at file scope; our call passes an arg, so we
 *                      shadow it with a block-scope extern matching the call
 *                      shape used elsewhere in the codebase
 *                      (ov_SC03_099_jr_801588CC.c:1086 `extern int ((int (*)(int))func_8001AAA0)(int);`).
 *   func_8018BC08   : defined later in this same TU (still an INCLUDE_ASM stub
 *                      there); not declared anywhere earlier in the TU, and the
 *                      call site here passes/uses nothing, so a fresh
 *                      void(void) extern is added.
 *   func_80186CD8   : this TU, line 4963 `void func_80186CD8(s32 a0)`.
 *   D_801EFD1C      : not declared anywhere in this TU; used purely as a
 *                      pointer handed straight to guess_FreeActor(void *a0) and
 *                      cleared afterward, so declared as the raw pointer type.
 *
 * Struct field types on the a0 entity, cross-checked against sibling
 * functions already decompiled in this TU:
 *   +0x1C  s32  (func_8018314C: `*(s32 *)((s32)a0 + 0x1C) = 16;`)
 *   +0x84  s16  (func_8018314C: `*(s16 *)((s32)a0 + 0x84) = 0;`;
 *                func_80183010: `return *(s16 *)((s32)a0 + 0x10A);` confirms
 *                the s16 convention for this struct's short fields)
 *   +0xF2  s16  (line 4752 of this TU: `*(u16 *)(obj + 0xF2)` used in an
 *                addition — 16-bit field; the leading `lbu` here comes from
 *                an explicit narrow-cast read of its low byte, matching the
 *                existing in-TU idiom `func_80016450(*(u8 *)&D_801ED9E4, 0);`)
 *   +0x10A u16  (cleared to 0, matches func_80183010's s16 read of the same
 *                offset)
 */

extern void func_80016450(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8018BC08(void);
extern void func_80186CD8(s32 a0);
extern void *D_801EFD1C;

s32 func_8018315C(s32 *a0) {
    s32 s0;
    s32 v0;
    s16 x;
    s16 y;
    extern s32 func_8001AAA0(s32 arg0);

    s0 = (s32)a0;

    func_80016450(*(u8 *)(s0 + 0xF2), 1);

    v0 = *(s32 *)(s0 + 0x1C);
    if (v0 != 0) {
        v0 -= 1;
        *(s32 *)(s0 + 0x1C) = v0;
        if (v0 != 0) {
            goto ret0;
        }

        func_8018BC08();

        if (D_801EFD1C != 0) {
            guess_FreeActor(D_801EFD1C);
            D_801EFD1C = 0;
        }

        func_80186CD8(s0);

        v0 = *(s32 *)(s0 + 0x1C);
        /* unconditional — this store shares the delay slot of the branch
         * that tests the reloaded 0x1C counter below */
        *(u16 *)(s0 + 0x10A) = 0;
        if (v0 != 0) {
            goto ret0;
        }
    }

    v0 = *(s16 *)(s0 + 0x84);
    if (v0 == 0) {
        if (((int (*)(int))func_8001AAA0)(0x68) != 0) {
            v0 = 1;
            *(s16 *)(s0 + 0x84) = v0;
        }
    }

    x = *(s16 *)(s0 + 0xF2);
    if (x != 0) {
        y = x - 2;
        *(s16 *)(s0 + 0xF2) = y;
        if (y < 0) {
            *(s16 *)(s0 + 0xF2) = 0;
        }
        v0 = *(s16 *)(s0 + 0xF2);
        if (v0 != 0) {
            goto ret0;
        }
    }

    v0 = *(s16 *)(s0 + 0x84);
    if (v0 != 0) {
        v0 = 1;
        goto ret;
    }
ret0:
    v0 = 0;
ret:
    return v0;
}


extern s16 func_80174774(void);
extern void func_80186EBC(void *a0);

s32 func_80183258(s32 a0) {
    s32 v0;

    if (((s32 (*)(void))func_80174774)() != 0) {
        v0 = ((Unkstruct_801202A0 *)a0)->unk20.val;
        *(s32 *)(v0 + 4) |= 0x80000000;
        func_80186EBC(a0);
        return 1;
    }

    return 0;
}


extern void func_800D1724(s32 a0);
extern s32 D_80194270;

void func_801832B4(void) {
    ((void (*)(void *))func_800D1724)(&D_80194270);
}



// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table %lo-fold via extern array of code ptrs)

extern code_fn D_8019466C[];

extern void func_80183E20(void *a0);

void func_801832DC(int param_1)
{
    D_8019466C[*(unsigned short *)(param_1 + 2)]();
    ((void (*)(int))func_80183E20)(param_1);
    return;
}


#include "common.h"

extern u16 D_801EFD40;
/* §183: the TU declares D_801EFC4C at BLOCK scope as `s32[]` further down; a FILE-scope
   scalar decl here turns those into hard errors. Reach it through the batch-wide
   __asm__ label alias instead (the TU's own idiom, func_80188094 L6390). */
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u16 D_801EFD20;

extern void func_801863D4(void *a0);
extern void func_801863B4(s32 a0);
extern void func_80184ABC(s32 a0);
/* §183 SIGNATURE-cast-at-call: batch-wide spelling is (s32, s16 *). */
extern void func_80183564(s32 a0, s16 *a1);

void func_8018332C(s32 a0, s32 a1) {
    s32 v0;
    s32 s1;
    s32 s2;

    v0 = D_801EFD40;
    s1 = aFC4C[0];
    s2 = a1;

    D_801EFD20 = 0;
    v0 = v0 | 0x4;
    D_801EFD40 = (u16)v0;

    if (v0 & 0x10) {
        KR_AS(void, func_801863D4)();
        func_801863B4(a0);
    }

    func_80184ABC(D_801EFD20);
    func_80183564(a0, (s16 *)s2);

    v0 = *(s32 *)(s1 + 0x20);
    v0 = *(u16 *)(v0 + 0x10);

    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk102 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (u16)v0;
}


#include "common.h"

extern u16 D_801EFD20;
extern u16 D_801EFD40;
/* §183: the TU spells these symbols differently at file scope, so reach them through
   __asm__ label ALIASES -- the TU's own established idiom (func_80188094, L6390):
   same assembler symbol, private type, zero declaration surface. */
extern s32 aFC4C[] __asm__("D_801EFC4C");

extern void func_801852BC(s32 a0);
extern void func_801853D0(s32 a0);
extern void func_80185648(u32 a0);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern void func_80183BF0(s32 a0);
/* §183 SIGNATURE-cast-at-call: the TU DEFINES `s32 func_801836D4(void *, void *)` (L4677). */
extern s32 func_801836D4(void *a0, void *a1);
extern void func_80185960(s32 target, u16 *cur, s32 step);

/* NOTE (band verify): the destination TU (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c:4201)
   already has "extern void func_801833D4(int a0, int a1);" for this address, used only from
   func_80180714() where the return value is discarded. That decl's "void" return conflicts
   with this function's real behavior -- every path (including both early-exits) funnels into
   a shared epilogue that copies $s4 (0 or 1) into $v0 right before the jr $ra, so the true
   return type is s32. Flagging for the TU-side fix; this draft uses the byte-correct s32. */
s32 impl_801833D4(s32 a0, s32 a1) __asm__("func_801833D4");

s32 impl_801833D4(s32 a0, s32 a1)
{
    /* $a1 is call-saved across func_801852BC/func_801853D0/func_80185648 until its one use
       far below; gcc puts its param->hardreg move in the branch's delay slot rather than up
       front. The copy is a STATEMENT after the first load, not the declaration's initialiser:
       an initialiser sits right after the parameter copy, cse retargets that copy
       (cse.c:7454-7480) and sched1 never moves it (sched.c:3188-3205); after a real insn,
       combine folds the parameter copy into it and it is scheduled like any other insn
       (P36 S104 e11, the $19 pin removed). */
    s32 r1;
    u16 s0;
    s32 obj;
    s32 s4;
    /* v[2..4] is a 3-word (vel-like x/y/z) struct passed by address to ApplyMatrixLV; the
       real local apparently has 2 leading words of other data ahead of it in the frame (its
       address-taken struct forces gcc to reserve stack starting 2 words earlier than our x
       field) -- v[0]/v[1] are unused padding needed only to reproduce the frame layout. */
    s32 v[5];

    s0 = D_801EFD20;
    s4 = 0;
    r1 = a1;
    obj = aFC4C[s0];

    if (D_801EFD40 & 0x4) {
        func_801852BC(s0);
        func_801853D0(s0);
        func_80185648(s0);

        v[3] = 0;
        v[2] = 0;
        if (D_801EFD40 & 0x20) {
            v[4] = 0xFFD80000;
        } else {
            v[4] = 0xFFEC0000;
        }

        ApplyMatrixLV(((Unkstruct_801202A0 *)obj)->unk20.val + 0x34, (s32)&v[2], (s32)&v[2]);

        ((Unkstruct_801202A0 *)obj)->unk4.val += v[2];
        ((Unkstruct_801202A0 *)obj)->unk8.val += v[3];
        ((Unkstruct_801202A0 *)obj)->unkC.val += v[4];

        ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk14.u =
            ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk14.u + r1;
        func_80183BF0(a0);

        ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk10.u =
            CAST_NONSTRUCT(u16, a0, 0xFE) + CAST_NONSTRUCT(u16, a0, 0x102);

        if (func_801836D4((void *)a0, (void *)obj) != 0) {
            s4 = 1;
        } else {
            if (D_801EFD40 & 0x20) {
                s0 = 0x40;
            } else {
                s0 = 0x20;
            }
            func_80185960(CAST_NONSTRUCT(s16, a0, 0x106), (u16 *)(((Unkstruct_801202A0 *)obj)->unk20.val + 0x12), s0);
            func_80185960(CAST_NONSTRUCT(s16, a0, 0x100), (u16 *)(a0 + 0xFE), s0);
        }
    }

    return s4;
}


void func_80183564(s32 a0, s16 *a1)
{
    extern s32 func_80183A28(u8 *a0);
    extern void func_801835B0(s32 a0);

    CAST_WIDTH(u16, a0, 0xE4) = *(u16 *)(a1 + 0);
    *(u16 *)(a0 + 0xE6) = CAST_MISALIGNED(u16, a1, 1);
    CAST_WIDTH(u16, a0, 0xE8) = *(u16 *)(a1 + 2);
    func_80183A28((u8 *)a0);
    func_801835B0(a0);
}


/* func_801835B0 — pick the dominant axis of (self - target) into self->0xE2.
 *
 * §333: the target's frame is 0x18 with NO saved register and NO stack traffic —
 *       that is 24 bytes of DECLARED-but-unreferenced aggregate (gcc-2.7.2 slots
 *       every aggregate local in declaration order whether it is used or not).
 * §194-K: the zero-byte re-tie inside each negative arm gives `u` a second SET so
 *       cse cannot fold `(neg (subreg:SI (reg:HI u)))` back onto the pre-copy
 *       SImode load (cse.c's paradoxical-SUBREG case). Without it the three
 *       `negu $aN,$v1` read `$v0` instead — the whole 3-instruction residual.
 * §183: the TU spells D_801EFC4C as a scalar; reach the array view through an
 *       __asm__-labelled alias so no declaration conflicts.
 */
extern u16 D_801EFD20;
extern s32 aFC4C[] __asm__("D_801EFC4C");

void func_801835B0(s32 a0)
{
    s32 obj;
    s16 *p;
    s16 x;
    s16 y;
    s16 z;
    s16 m;
    s16 c;

    obj = aFC4C[D_801EFD20];
    p = (s16 *)(a0 + 0xEC);
    if ((a0 + 0xE4) != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEC = CAST_WIDTH(u16, a0, 0xE4) - *(u16 *)(obj + 6);
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEE = *(u16 *)(a0 + 0xE6) - *(u16 *)(obj + 0xA);
        CAST_WIDTH(u16, a0, 0xF0) = CAST_WIDTH(u16, a0, 0xE8) - *(u16 *)(obj + 0xE);
    } else {
        CAST_WIDTH(u16, a0, 0xF0) = 0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEE = 0;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEC = 0;
    }
    *(u16 *)(a0 + 0xEA) = 0x1E0;

    x = p[0];
    if (x < 0) {
        m = -x;
    } else {
        m = x;
    }
    *(u16 *)(a0 + 0xE2) = 0;

    y = p[1];
    if (y < 0) {
        c = -y;
    } else {
        c = y;
    }
    if (m < c) {
        m = c;
        *(u16 *)(a0 + 0xE2) = 1;
    }

    z = p[2];
    if (z < 0) {
        c = -z;
    } else {
        c = z;
    }
    if (m < c) {
        *(u16 *)(a0 + 0xE2) = 2;
    }
}


#include "common.h"

/* func_801836D4 — ov_SC04_011 (second-pass repair, MATCH 60/60)
 *
 * Residual cracked (was WIDTH/hardreg-pin-defeats-sign-extend, 10/60):
 *   1) lhu-vs-lh: the "target" field must be read into an *SImode* local
 *      (s32 tw = *(s16*)...) so RTL gets (sign_extend:SI (mem:HI)) -> `lh`.
 *      Declaring it s16 makes it an HImode pseudo, whose movhi load is `lhu`.
 *      The HImode-ness the xor needs is then re-introduced by an explicit
 *      (s16) copy, NOT by the load's type.
 *   2) the missing `addu $a1,$v0,$zero`: it is the SI->HI truncating copy
 *      tw -> t16.  Unpinned, local-alloc coalesces the two pseudos and the
 *      copy vanishes; pinning tw to $2 and t16 to $5 forces it to survive.
 *   3) `xor` destination: with t16 dead after the xor, gcc reuses $a1 for the
 *      result.  A third pin (xr on $2) puts it back in $v0.
 * `xr` must stay s16 so fold narrows (diff ^ t16) to an HImode xor — that is
 * what keeps the raw `xor` + `sll 16` pair instead of an sll/sra sign-extend
 * of diff.
 */
s32 func_801836D4(void *a0, void *a1) {
    s16 buf[16];                        /* dead-store scratch: forces frame 0x28 */
    s16 diff;
    s16 v1;
    s16 t16;
    s16 xr;

    if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEA != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEA = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEA - 1;
    }

    v1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkE2;
    switch (v1) {
    case 0: {
        s32 tw;

        diff = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkE4 - ((Unkstruct_801202A0 *)a1)->unk4.i.hi.u;
        buf[0] = diff;
        tw = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEC;
        t16 = tw;
        if (tw == 0) {
            return 1;
        }
        break;
    }
    case 1: {
        s32 tw;

        diff = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkE6 - ((Unkstruct_801202A0 *)a1)->unk8.i.hi.u;
        buf[1] = diff;
        tw = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEE;
        t16 = tw;
        if (tw == 0) {
            return 1;
        }
        break;
    }
    case 2: {
        s32 tw;

        diff = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkE8 - ((Unkstruct_801202A0 *)a1)->unkC.i.hi.u;
        buf[2] = diff;
        tw = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkF0;
        t16 = tw;
        if (tw == 0) {
            return 1;
        }
        break;
    }
    default:
        goto default_case;
    }

    if (diff == 0) goto ret1;
    xr = diff ^ t16;
    if (xr >= 0) goto default_case;
ret1:
    return 1;

default_case:
    return ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkEA == 0;
}


void func_801837C4(s32 a0, s32 a1) {
    extern u16 D_801EFD40;
    extern s32 aFC4C[] __asm__("D_801EFC4C");
    extern u16 D_801EFD20;
    extern void func_801863D4(void *a0);
    extern void func_801863B4(s32 a0);
    extern void func_80184ABC(s32 a0);
    s32 v0;
    s32 s1;

    v0 = D_801EFD40;
    s1 = aFC4C[0];
    D_801EFD20 = 0;
    v0 |= 0x4;
    D_801EFD40 = (u16)v0;

    if (v0 & 0x10) {
        KR_AS(void, func_801863D4)();
        func_801863B4(a0);
    }

    func_80184ABC(D_801EFD20);

    v0 = *(u16 *)(*(s32 *)(s1 + 0x20) + 0x10);
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801837C4.unk102 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801837C4.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = (u16)v0;

    v0 = *(u16 *)(*(s32 *)(s1 + 0x20) + 0x12);
    *(u16 *)(*(s32 *)(s1 + 0x20) + 0x12) = v0 & 0xFFF;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801837C4.unk106 = *(u16 *)(*(s32 *)(s1 + 0x20) + 0x12);
}


void func_80183880(s32 a0)
{
    extern u16 D_801EFD20;
    extern u16 D_801EFD40;
    extern s32 D_801EFC4C[];
    extern void func_801852BC(s32);
    extern void func_801853D0(s32);
    extern void func_80185648(u32 a0);
    extern VECTOR *ApplyMatrixLV(s32, s32, s32);
    extern void func_80183BF0(s32);
    extern void func_80185960(s32, u16 *, s32);

    u16 idx;
    s32 obj;
    s32 v[3];
    s32 step;
    s32 sub;

    idx = D_801EFD20;
    obj = D_801EFC4C[idx];

    if (D_801EFD40 & 4) {
        func_801852BC(idx);
        func_801853D0(idx);
        func_80185648(idx);

        v[1] = 0;
        v[0] = 0;
        if (D_801EFD40 & 0x20) {
            v[2] = 0xFFD80000;
        } else {
            v[2] = 0xFFEC0000;
        }

        ApplyMatrixLV(*(s32 *)(obj + 0x20) + 0x34, (s32)&v[0], (s32)&v[0]);

        *(s32 *)(obj + 0x4) += v[0];
        *(s32 *)(obj + 0x8) += v[1];
        *(s32 *)(obj + 0xC) += v[2];

        func_80183BF0(a0);

        *(u16 *)(*(s32 *)(obj + 0x20) + 0x10) =
            CAST_SIGN(u16, a0, 0xFE) + CAST_SIGN(u16, a0, 0x102);

        func_80185960(((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk100, (u16 *)(a0 + 0xFE), 0x20);

        if (D_801EFD40 & 0x20) {
            step = 0x40;
        } else {
            step = 0x20;
        }

        sub = *(s32 *)(obj + 0x20);

        if (*(s16 *)(sub + 0x12) < ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk106 + 0x1000) {
            *(s16 *)(sub + 0x12) += step;
            if (!(*(s16 *)(*(s32 *)(obj + 0x20) + 0x12) < ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk106 + 0x1000)) {
                *(s16 *)(*(s32 *)(obj + 0x20) + 0x12) = ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk106 + 0x2000;
            }
        } else {
            *(s16 *)(sub + 0x12) -= step;
            if (!(((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk106 + 0x1000 < *(s16 *)(*(s32 *)(obj + 0x20) + 0x12))) {
                *(s16 *)(*(s32 *)(obj + 0x20) + 0x12) = ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk106;
            }
        }
    }
}


#include "common.h"

/* Host TU (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c) already has this layout
 * via ../shared/engine_core.h -> engine_types.h as MATRIX (:1168) -- byte
 * identical. Renamed here only because match_one compiles standalone with
 * -Iinclude (engine_core.h is not on that path); on bank, drop this typedef
 * and use the TU's own MATRIX name. */
 /* 0x20 bytes, align 4 */

extern u16 D_801EFD20;
/* §183: the TU spells these symbols differently at file scope, so reach them through
   __asm__ label ALIASES -- the TU's own established idiom (func_80188094, L6390):
   same assembler symbol, private type, zero declaration surface. */
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern Mtx32_80183A28 aAE620_80183A28[1] __asm__("D_800AE620");
extern void RotMatrixZ(s32 a0, void *a1);
extern void RotMatrixY(s32 a0, void *a1);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern s32 ratan2(s32 a0, s32 a1);

/* $v0 at exit: andi $v0, $v0, 0xFFF at ov_SC04_011:0x80183B84; no byte-neutral return: `return 0;` moved `andi v1,v0,0xfff` at +0xE4, ov_SC04_011 objdump */
s32 func_80183A28(u8 *a0) {
    Mtx32_80183A28 m;
    s16 out[4];
    void *mp;
    s32 obj;
    s32 sub;
    s32 v0;

    m = aAE620_80183A28[0];
    obj = aFC4C[D_801EFD20];
    m.t[0] = *(s16 *)(obj + 6);
    m.t[1] = *(s16 *)(obj + 0xA);
    m.t[2] = *(s16 *)(obj + 0xE);
    sub = *(s32 *)(obj + 0x20);
    mp = &m;

    RotMatrixZ(*(s16 *)(sub + 0x14), mp);
    func_8012F038((int)mp, (short *)(a0 + 0xE4), out);
    v0 = ratan2(out[2], out[0]);
    v0 = (-v0 - 0x400) & 0xFFF;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk106 = v0;

    m = aAE620_80183A28[0];
    RotMatrixY(((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk106, mp);
    func_8012F038((int)mp, out, out);
    v0 = ratan2(out[2], out[1]);
    v0 = (v0 + 0x400) & 0xFFF;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk100 = v0;
}


extern u16 D_801EFD40;

void func_80183BAC(u8 *a0) {
    u16 v = D_801EFD40;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk104 = -0x20;
    D_801EFD40 = v | 0x40;
}


extern u16 D_801EFD40;

void func_80183BD0(s32 a0) {
    u16 f;

    f = D_801EFD40;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk104 = 0;
    D_801EFD40 = f & 0xFFBF;
}


extern u16 D_801EFD40;
extern void func_80185960(s32 target, u16 *cur, s32 step);

/* NOTE (band verify): the destination TU (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c) has two
   pre-existing "extern s32 func_80183BF0(s32 a0);" decls for this address (file-scope L6237,
   and function-scope L6444 inside func_80183880), both used only as a discarded-value statement
   "func_80183BF0(a0);". That decl's `s32` return conflicts with the real behavior: no path here
   ever sets $v0 before the shared jr $ra, and -- per cookbook §162f1 -- a non-void return type
   marks $v0 live-out and BLOCKS reorg from filling the second clamp-if's branch delay slot with
   the `-0x20` constant (costs +1 insn, verified: s32 draft compiles to 34 ins vs the target's 33).
   The TU's own extern-s32 decl of THIS function is what conflicts (self_decl_tu), so per
   blast-radius law the fix stays in this draft: following the file's own established idiom for
   the mirror case (see impl_801833D4 above in this same TU, same trick, opposite direction), this
   draft defines the body under a distinct C identifier `impl_80183BF0` and binds it to the real
   assembler symbol via __asm__(). The TU's `func_80183BF0` identifier is therefore never given a
   body under that exact name in this file, so its pre-existing (wrong) s32 prototype never
   collides with our void definition -- and the emitted code is still the byte-identical 33-insn
   function (gcc: "conflicting types for 'func_80183BF0'" is what a literal `void func_80183BF0`
   definition would hit here). */
void impl_80183BF0(s32 a0) __asm__("func_80183BF0");

void impl_80183BF0(s32 a0)
{
    s16 sVar1;

    if (D_801EFD40 & 0x40) {
        sVar1 = ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk102 + ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk104;
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk102 = sVar1;
        if (sVar1 < -0x17F) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk104 = 0x20;
        }
        if (((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk102 >= 0x180) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk104 = -0x20;
        }
    } else {
        func_80185960(0, (u16 *)(a0 + 0x102), 0x20);
    }
}


extern void func_80185960(s32 target, u16 *cur, s32 step);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
extern s32 D_801EFC48;

void func_80183C74(s32 a0, u16 a1)
{
    s32 id;
    s32 v;

    v = func_8012B6D4((s16 *)(a0 + 4), &aD80126B5C_s);
    id = v & 0xFFF;
    if (id < 0x800) {
        id = (id < 0x221) ? id : 0x220;
    } else {
        if (id < 0xDE0) id = 0xDE0;
    }
    func_80185960(id, (u16 *)(((Unkstruct_801202A0 *)D_801EFC48)->unk20.p + 0x12), a1);
}


void func_80183CF4(void *a0) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801832DC.unk108 = 0;
        *(s16 *)((s32)a0 + 0xE2) = 0;
    }


void func_80183D00(s32 param_1)
{
    s32 obj;
    s16 v;
    u16 arr[5];
    u16 *p;
    s32 i;

    obj = ((Unkstruct_801202A0 *)param_1)->unkCC.val;
    v = *(u16 *)(param_1 + 0xE2) + 0x20;
    *(s16 *)(param_1 + 0xE2) = v;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC04_011_801832DC.unk108 = rsin(v) >> 3;
    arr[4] = 0;
    i = 1;
    arr[3] = (CAST_SIGN(s16, param_1, 0x108) / 4) * 3;
    p = &arr[1];
    arr[2] = -(((s16)((Unkstruct_801202A0 *)param_1)->extD.kSC04_011_801832DC.unk108) >> 1);
    arr[1] = ((Unkstruct_801202A0 *)param_1)->extD.kSC04_011_801832DC.unk108;
    do {
        func_80185A18(*(u8 *)(obj + i * 8 + 6),
                      (s16)(*(u16 *)(obj + i * 8 + 2) + ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + *p));
        p++;
        if (*(s16 *)(obj + i * 8 + 6) & 0x8000) {
            return;
        }
        i++;
    } while (i < 5);
}


extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s32 aFC4C[] __asm__("D_801EFC4C");

void func_80183DF8(void) {
    guess_SpawnActorNoArg(0x2A9, aFC4C[0]);
}


/* §183/§200 DEF+DATA asm-label aliases: the TU prototypes this fn `extern s32
   func_80183E20(s32);` (L5706) and declares D_801EFD24 `extern s32` (L7727);
   both spellings conflict with the byte-true body (void(void*), u16 counter),
   so bind private identifiers to the same symbols -- zero declaration surface. */
void func_80183E20(void *a0)
{
    extern u16 D_801EFD40;
    extern u16 D_801EFD24;
    u16 flags;
    u16 cnt;
    s32 v0;
    s32 v1;
    flags = D_801EFD40;
    if (flags & 0x80) {
        v0 = ((Unkstruct_801202A0 *)a0)->unk76.u;
        v1 = ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.u;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk60.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk76.u = v0 - v1;
        D_801EFD40 = flags & 0xFF7F;
        if (((s16 *)a0)[0x3B] < 0) {
            ((Unkstruct_801202A0 *)a0)->unk76.u = 0;
        }
    }
    cnt = D_801EFD24;
    if (cnt != 0) {
        cnt = cnt - 1;
        D_801EFD24 = cnt;
        if (cnt == 0) {
            func_80186AB8();
        }
    }
}


extern s32 rand(void);
extern s32 D_801EFC54;
extern void func_8018B0B0(void *a0, void *a1, void *a2, u32 a3);

void func_80183EA8(void) {
    s16 svec[4];
    s32 obj;

    obj = D_801EFC54;
    svec[0] = (rand() & 0x3F) - 0x20;
    svec[1] = 0x80;
    svec[2] = (rand() & 0x3F) - 0x20;
    func_8018B0B0((void *)obj, svec, (void *)0, 8);
}


#include "common.h"


extern s32 D_801EFC54;
/* §183: the TU spells these symbols differently at file scope, so reach them through
   __asm__ label ALIASES -- the TU's own established idiom (func_80188094, L6390):
   same assembler symbol, private type, zero declaration surface. */
extern MATRIX aAE620_80183F10[1] __asm__("D_800AE620");
extern void RotMatrixY(s32 a0, void *a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
/* §183 SIGNATURE-cast-at-call: the TU DEFINES
   `void func_8018B0B0(void *, void *, void *, u32)` (L7630); adopt it and cast. */
extern void func_8018B0B0(void *a0, void *a1, void *a2, u32 a3);

void func_80183F10(void)
{
    s16 svec[4];
    MATRIX m;
    s32 vecB[4];
    s32 out[4];
    void *mp;
    void *op;
    void *mp2;
    void *op2;
    s32 obj;
    s32 i;
    s32 ang;

    i = 0;
    mp = &m;
    op = out;
    obj = D_801EFC54;

    svec[1] = 0x80;
    vecB[1] = 0xE0000;
    svec[0] = 0;
    svec[2] = 0;
    vecB[0] = 0;
    vecB[2] = 0xFFF20000;

    for (; i < 8; i++) {
        m = aAE620_80183F10[0];
        RotMatrixY(i << 9, mp);
        ApplyMatrixLV((s32)mp, (s32)vecB, (s32)op);
        do { func_8018B0B0((void *)obj, svec, op, 0x10); } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    }

    mp2 = mp;
    i = 0;
    op2 = op;
    ang = 0x100;
    vecB[1] = 0x80000;
    vecB[0] = 0;
    vecB[2] = 0xFFEE0000;
    for (; i < 8; i++) {
        m = aAE620_80183F10[0];
        RotMatrixY(ang, mp2);
        ApplyMatrixLV((s32)mp2, (s32)vecB, (s32)op2);
        func_8018B0B0((void *)obj, svec, op2, 0x10);
        ang += 0x200;
    }
}


extern void func_80175454(void);
void func_801840B8(void) {
    func_80175454();
}


extern void func_80175414(s32 _arg0);
    void func_801840D8(void) {
        ((void (*)(void))func_80175414)();
    }


#include "common.h"

extern void *D_801DEC8C;

extern s32 D_80194754[];
extern u8 D_8019470C[];
extern u8 D_80194724[];
extern u8 D_801946AC[];
extern u8 D_80194348[];
extern u8 D_801947A8[];
extern u8 D_801947C0[];

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C1E4(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80184414(void *a0);
extern void func_80185D9C(void *a0);

void func_801840F8(void *a0) {
    void *ent = a0;
    u16 n;
    s32 tbl;
    s16 *dst;
    s32 obj;

    n = CAST_SIGN(u16, (s32)ent, 0x70);
    tbl = (s32)D_801DEC8C;
    dst = (s16 *)((s32)ent + 0x104);

    obj = guess_AllocModelObject();
    ((Unkstruct_80126B58 *)ent)->unk20.val = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn(ent);
        return;
    }

    guess_InitModelObject(obj, D_80194754[n]);
    ((Unkstruct_80126B58 *)ent)->unk102.u = D_8019470C[n];

    if (D_80194724[n] != 0 && CAST_WIDTH(s32, (s32)ent, 0x64) != 0) {
        s32 row;

        func_8001C1E4(CAST_SIGN(void *, (s32)ent, 0x20),
                      ((Unkstruct_80126B58 *)CAST_WIDTH(s32, (s32)ent, 0x64))->unk20.val);
        ((Unkstruct_80126B58 *)ent)->unk86 |= 8;

        row = n * 12 + tbl;
        ((Unkstruct_80126B58 *)ent)->unk4.i.hi.s = *(u16 *)(row + 0) - *(u16 *)(row - 0xC);
        ((Unkstruct_80126B58 *)ent)->unk8.i.hi.s = *(u16 *)(row + 2) - *(u16 *)(row - 0xA);
        ((Unkstruct_80126B58 *)ent)->unkC.i.hi.s = *(u16 *)(row + 4) - *(u16 *)(row - 8);
        ((Unkstruct_80126B58 *)ent)->unk20.m->head.unk10.w.unk10.u =
            *(u16 *)(row + 6) - *(u16 *)(row - 6);
        ((Unkstruct_80126B58 *)ent)->unk20.m->head.unk10.w.unk12.u =
            *(u16 *)(row + 8) - *(u16 *)(row - 4);
        ((Unkstruct_80126B58 *)ent)->unk20.m->head.unk10.w.unk14.u =
            *(u16 *)(row + 0xA) - *(u16 *)(row - 2);
    } else {
        u16 m = n + 1;

        if (D_80194724[m] != 0) {
            m = n + 2;
        }
        if (m < 0x15) {
            s32 ra = m * 12 + tbl;
            s32 rb = n * 12 + tbl;

            dst[0] = *(u16 *)(ra + 0) - *(u16 *)(rb + 0);
            dst[1] = *(u16 *)(ra + 2) - *(u16 *)(rb + 2);
            dst[2] = *(u16 *)(ra + 4) - *(u16 *)(rb + 4);
        }

        ((Unkstruct_80126B58 *)ent)->unk4.i.hi.s = 0;
        ((Unkstruct_80126B58 *)ent)->unk8.i.hi.s = 0;
        ((Unkstruct_80126B58 *)ent)->unkC.i.hi.s = 0;
        ((Unkstruct_80126B58 *)ent)->unk58 =
            (s32)&D_801946AC[CAST_SIGN(s16, (s32)ent, 0x102) * 16] | 0x40000000;
    }

    func_80184414(ent);
    ((Unkstruct_80126B58 *)ent)->unk20.m->head.unk2C.u |= 0x80;
    ((Unkstruct_80126B58 *)ent)->unk20.m->unk80.sv = (SVECTOR *)D_80194348;
    *(u8 *)((s32)ent + 0x75) = 0x15;

    switch (n) {
    case 0:
        CAST_WIDTH(u8, (s32)ent, 0xC0) = 1;
        CAST_WIDTH(s32, (s32)ent, 0xBC) = (s32)D_801947A8;
        CAST_WIDTH(u16, (s32)ent, 0x5C) = 0x8000;
        ((Unkstruct_80126B58 *)ent)->unkB4.val = 0;
        *(u8 *)((s32)ent + 0xC1) = 0;
        CAST_ALIAS(s16, (s32)ent, 0xAE) = -5;
        *(s32 *)((s32)ent + 0xC4) |= 2;
        break;
    case 2:
        CAST_WIDTH(u8, (s32)ent, 0xC0) = 1;
        CAST_WIDTH(s32, (s32)ent, 0xBC) = (s32)D_801947C0;
        CAST_WIDTH(u16, (s32)ent, 0x5C) = 0x8000;
        ((Unkstruct_80126B58 *)ent)->unkB4.val = 0;
        *(u8 *)((s32)ent + 0xC1) = 0;
        *(s32 *)((s32)ent + 0xC4) |= 2;
        ((Unkstruct_80126B58 *)ent)->unk20.m->head.unk2C.u |= 0x10;
        CAST_ALIAS(s16, (s32)ent, 0xAE) = -1;
        break;
    default:
        CAST_ALIAS(s16, (s32)ent, 0xAE) = -1;
        CAST_WIDTH(u16, (s32)ent, 0x5C) = 0xC000;
        break;
    }

    func_80185D9C(ent);
}


#include "common.h"

extern void func_80185FF4(void *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80184414(void *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
        func_80185FF4(a0);
    }
    func_8012AD44((s32 *)a0, 1);
}


#include "common.h"

extern void *D_801947D8[];
extern u16 D_801EFD40;

void func_8018445C(s32 a0) {
    s32 *s0 = (s32 *)a0;
    s32 v0_idx;

    // Load u16 from offset 0x2, multiply by 4 for array index
    v0_idx = ((Unkstruct_801202A0 *)s0)->unk2.u;
    ((void (*)(void))D_801947D8[v0_idx])();

    // Check if D_801EFD40 bit 0x8 is set - if yes, jump to set_bit
    if ((D_801EFD40 & 0x8) != 0) {
        goto set_bit;
    }

    // Check if *(u16*)(s0+0x86) bit 0x10 is set
    if ((((Unkstruct_801202A0 *)s0)->unk86.u & 0x10) == 0) {
        goto clear_bit;
    }

set_bit:
    {
        s32 *v0 = *(s32 **)((u8 *)s0 + 0x20);
        s32 v1 = ((Unkstruct_8001C9D0 *)v0)->head.unk4.s;
        v1 |= 0x80000000;
        ((Unkstruct_8001C9D0 *)v0)->head.unk4.s = v1;
    }
    return;

clear_bit:
    {
        s32 *a0 = *(s32 **)((u8 *)s0 + 0x20);
        s32 v0 = ((Unkstruct_8001C9D0 *)a0)->head.unk4.s;
        s32 v1 = 0x7FFFFFFF;
        v0 &= v1;
        ((Unkstruct_8001C9D0 *)a0)->head.unk4.s = v0;
    }
}


extern s32 D_801EFC54;
extern void func_80186940(void *a0, s32 a1, s32 a2);

void func_80184504(void *arg0)
{
    s32 tbl;
    s16 diff;

    tbl = D_801EFC54;
    *(u8 *)((s32)arg0 + 0xC1) = 1;
    *(s32 *)((s32)arg0 + 0x1C) = 4;
    *(u16 *)((s32)arg0 + 0x5C) &= ~1;
    diff = *(s16 *)((s32)arg0 + 0x76);
    if (diff != 0) {
        diff = diff - *(u16 *)((s32)arg0 + 0x60);
        *(s16 *)((s32)arg0 + 0x76) = diff;
        if (diff < 0) {
            *(s16 *)((s32)arg0 + 0x76) = 0;
        }
        ((Unkstruct_8001C9D0 *)*(s32 *)(tbl + 0x20))->head.unk18.w.unk18.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(tbl + 0x20))->head.unk18.w.unk1A.u =
        *(s16 *)(((Unkstruct_801202A0 *)tbl)->unk20.val + 0x1C) =
            0x1000 - (0x240 - *(s16 *)((s32)arg0 + 0x76)) * 3;
    }
    func_80186940(arg0, *(s16 *)((s32)arg0 + 0x60), 1);
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80185DDC(void *a0);
extern void func_80186020(void *a0);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void func_8018489C(s32 arg0, s32 arg1, s32 arg2);

extern s32 D_801EFC48;
extern u16 D_801EFD40;

void func_801845A8(void *a0)
{
    s32 v0;
    s32 p;

    if (((s32 (*)(s32))guess_TickWaitTimer)((s32)a0) != 0) {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
    }

    func_80185DDC(a0);

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 1) {
        func_80186020(a0);
    }

    if (!(((Unkstruct_801202A0 *)a0)->unk86.u & 0x10)) {
        if (!(D_801EFD40 & 0x4)) {
            v0 = D_801EFC48;
            p = ((Unkstruct_801202A0 *)a0)->unk20.p;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
            *(s16 *)(p + 0x14) = 0;
            *(s16 *)(p + 0x12) = 0;
            *(s16 *)(p + 0x10) = 0;
            func_80132784((s32)a0, v0, CAST_SIGN(u16, (s32)a0, 0x70));
        }

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0 || ((Unkstruct_801202A0 *)a0)->unk70.s == 2) {
            if (D_801EFD40 & 0x1000) {
                func_8018489C(a0, 0x30, -0x20);
                func_8018489C(a0, 0x30, 0x20);
            } else {
                func_8018489C(a0, 0x30, 0);
            }
        } else {
            func_8018489C(a0, 0x24, 0);
        }
    }
}


extern void func_80186940(void *a0, s32 a1, s32 a2);
extern void func_8016B3F4(void *a0);
extern void func_80186BD8(void);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_801846C0(void *arg0)
{
    ((Unkstruct_801202A0 *)arg0)->unkC1.u = 1;
    ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u &= ~1;
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = 8;
    func_80186940(arg0, 100, 1);
    func_8016B3F4((s32)arg0);
    func_80186BD8();
    guess_RequestSound(0xB36, 0);
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80185DDC(void*);
extern void func_80186020(void*);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void func_8018489C(s32 arg0, s32 arg1, s32 arg2);

void func_80184728(void *a0) {

    extern u16 D_801EFD40;
    extern s32 D_801EFC48;
    void *s0;
    void *ptr;
    s32 ret;
    s16 v1;
    u16 v0;

    ret = ((s32 (*)(s32))guess_TickWaitTimer)((s32)a0);
    s0 = a0;
    if (ret != 0) {
        ((Unkstruct_801202A0 *)s0)->unkC1.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5E.s = 0;
    }

    ((void (*)(s32))func_80185DDC)((s32)s0);

    v1 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    if (v1 == 1) {
        ((void (*)(s32))func_80186020)((s32)s0);
    }

    v0 = ((Unkstruct_801202A0 *)s0)->unk86.u;
    if (!(v0 & 0x10)) {
        if (!(D_801EFD40 & 0x4)) {
            s32 tmp = D_801EFC48;
            ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
            CAST_ALIAS(s16, (s32)s0, 0xE) = 0;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = 0;
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = 0;
            ((RenderHead *)ptr)->unk10.w.unk14.s = 0;
            ((RenderHead *)ptr)->unk10.w.unk12.s = 0;
            ((RenderHead *)ptr)->unk10.w.unk10.s = 0;
            func_80132784((s32)s0, tmp, CAST_SIGN(u16, (s32)s0, 0x70));
        }

        v1 = ((Unkstruct_801202A0 *)s0)->unk70.s;
        if (v1 == 0 || v1 == 2) {
            if (D_801EFD40 & 0x1000) {
                ((void (*)(s32, s32, s32))func_8018489C)((s32)s0, 0x30, -0x20);
                ((void (*)(s32, s32, s32))func_8018489C)((s32)s0, 0x30, 0x20);
            } else {
                ((void (*)(s32, s32, s32))func_8018489C)((s32)s0, 0x30, 0);
            }
        } else {
            ((void (*)(s32, s32, s32))func_8018489C)((s32)s0, 0x24, 0);
        }
    }
}


void func_80184840(void) {
    extern s32 D_801EFC48;
    extern s32 D_801EFC4C;
    extern s32 D_801EFC54;
    s32 p;
    s32 obj;

    p = D_801EFC4C;
    *(s16 *)(p + 0x76) = 0x240;
    CAST_ALIAS(s16, D_801EFC48, 0x76) = 0x1000;
    p = D_801EFC54;
    obj = *(s32 *)(p + 0x20);
    *(s16 *)(obj + 0x1C) = 0x1000;
    *(s16 *)(obj + 0x1A) = 0x1000;
    *(s16 *)(obj + 0x18) = 0x1000;
}


s32 func_80184884(void) {
    extern s32 D_801EFC4C;
    return ((Unkstruct_801202A0 *)D_801EFC4C)->unk76.s;
}


/* func_8018489C — ov_SC04_011 (split ov_SC04_011_jr_8017D494), 55 ins, match_one MATCH.
 *
 * Guarded "nudge the entity three ways" helper: under the D_801EFD24 / D_801EFD40&0x100
 * gate it fills two 3-halfword stack vectors from the 16-byte D_801946AC record selected by
 * *(s16 *)(arg0+0x102), then calls func_80184978 with dx = -arg1, then 0, then +arg1,
 * stopping at the first call that returns non-zero.
 *
 * THE TWO LEVERS (both zero-byte; the naive body is `near 4`, OPCODE-MIXED):
 *
 *  1. `-arg1` READS THE INCOMING $a1, NOT THE $s2 PARAMETER COPY (`negu $a3,$a1`).  Spelling
 *     it `-arg1` negates the parameter pseudo, which lives across the three calls and is
 *     therefore in $s2 -> `negu $a3,$s2`, and with no register WAR edge the negu is free to
 *     float: gcc's birthing boost (sched.c adjust_priority/birthing_insn_p) sinks it to just
 *     above its two `sh` consumers, 11 slots too late.  Reading the raw argument register
 *     through an uninitialised `register s32 a1v __asm__("$5")` gives BOTH halves at once —
 *     the right source register AND a REG_DEP_ANTI against `addiu $a1,$sp,0x10`, which is
 *     what pins the negu to the head of the block (where dbr then steals it into the
 *     `bnez ...,0x100` delay slot).
 *
 *  2. THE SYMBOL BASE MUST BE A MULTI-SET REGISTER, ELSE ITS BIRTHING BOOST OUTRANKS THE
 *     CALL'S ARGUMENT SETUP.  `p = D_801946AC + idx*16;` puts the `la` in a single-set pseudo,
 *     so at sched1 it carries priority 0x7f000001 and is picked before the (priority-1)
 *     `addiu $a1,$sp,0x10`; sched1's output order IS sched2's LUID, so at sched2 the `la`
 *     keeps winning the tie and lands BELOW the arg setup — target has it above.  Binding the
 *     base to $v0 with `register u8 *base __asm__("$2")` kills the boost for free, because
 *     reg_n_sets[$v0] already counts the three `jal` return values (>1 => birthing_insn_p
 *     returns 0) — and $v0 is exactly the register the target materialises the symbol in.
 *     (A plain multi-set `p = D_801946AC; p += idx*16;` also kills the boost and fixes the
 *     schedule, but then `p` owns the symbol's register too: REGALLOC-PERM $v0<->$v1, near 5.)
 *
 * §183 DATA asm-label alias: this TU declares D_801EFD24 `extern s32` at file scope (L9135)
 * while the byte-true body reads it with `lhu`; bind a private identifier to the symbol, the
 * TU's own idiom for this exact global (aF80183E20, L7272).
 */

extern s32 func_80184978(s32 a0, s32 a1, s32 a2);

void func_8018489C(s32 arg0, s32 arg1, s32 arg2)
{
    extern u16 D_801EFD24;

    s16 y = arg1;
    s16 z = arg2;
    s16 n;
    s16 sp10[3];
    s16 sp18[3];
    u8 *p;

    if (D_801EFD24 == 0 && !(D_801EFD40 & 0x100)) {
        n = -y;
        p = D_801946AC + ((Unkstruct_801202A0 *)arg0)->extD.kSC04_011_8018445C.unk102 * 16;
        sp10[2] = *(u16 *)(p + 12);
        sp18[2] = *(u16 *)(p + 14);
        sp18[1] = z;
        sp10[1] = z;
        sp18[0] = n;
        sp10[0] = n;
        if (func_80184978(arg0, (s32)sp10, (s32)sp18) == 0) {
            sp18[0] = 0;
            sp10[0] = 0;
            if (func_80184978(arg0, (s32)sp10, (s32)sp18) == 0) {
                sp18[0] = y;
                sp10[0] = y;
                func_80184978(arg0, (s32)sp10, (s32)sp18);
            }
        }
    }
}


#include "common.h"

/* func_80184978 — ov_SC04_011 (split ov_SC04_011_jr_8017D494), 81 ins, MATCH.
 *
 * Second-pass repair of a NEAR(3) draft.  The first pass had the whole structure right
 * (two guess_RotTransSVWithObjMatrix out-param fills into stack Pt-structs, a func_80135888 gate, a
 * D_801EFD40 bit tree picking 0x28/0x50/0x40 for $a3, then a D_801EFD40&0x200 split with
 * two guess_SetPlayerHit calls) and had already found the `u8 *outp = guess_g_PlayerActor;` lever that
 * frees $s0 for the &guess_g_PlayerActor base.  Residual was exactly THREE target `nop`s our
 * compile filled with useful work.  Both remaining levers are sched-pass attributions, not
 * "unsteerable scheduler priority":
 *
 *   1. DEFAULT-THEN-OVERRIDE for the $a3 constant (sched.md S1 / cookbook §31 statement
 *      order = schedule).  The target's first `beqz` delay slot holds `addiu $a3,$zero,0x28`
 *      and the SECOND branch's slot is a bare `nop`.  That is the shape of
 *          code = 0x28;  if (f & 0x800) code = 0x50;  else if (f & 0x1000) code = 0x40;
 *      — the unconditional `code = 0x28` DOMINATES the branch, so dbr backward-fills the
 *      first slot with it and the `andi 0x1000` stays put (nothing left for slot 2).
 *      Writing 0x28 as the trailing `else` (the first pass's form) makes the andi the only
 *      backward candidate: it steals slot 1 and the `li 0x28` steals slot 2.  -1 nop.
 *
 *   2. THE TWO guess_SetPlayerHit CALL SETUPS = a **sched2** hoist, byte-attributed with
 *      `-fno-schedule-insns2` (sched.md S10: that one flag alone took the diff from 35 to
 *      the 4 prologue-weave insns sched2 legitimately owns, i.e. sched1 ALREADY emits the
 *      target's `li $a1 / lw / nop / lh` order).  Post-reload sched2 then hoists
 *      `lw $v0,0x20($s1)` above `li $a1,<msg>` so the constant wedges into the load-delay
 *      gap (S4: the gap exists iff an independent insn is READY at that tick).  The fix is
 *      to make the two arg constants NOT be ready there — materialise $a0/$a1 BEFORE the
 *      load with `register __asm__` pins and fence the load behind a zero-byte
 *      `__asm__ __volatile__("" ::: "memory")`.  The `li $a0,1` stays the head of the
 *      thread so dbr still steals it into the `beqz` delay slot (and still elides the copy
 *      in the other arm); `li $a1` is now above the fence, so the `lw` cannot climb past
 *      it and its delay slot stays the target's bare `nop`.  -2 nops.
 *      (Pins are safe here — the §42e "pin SIGABRTs sibling TUs" verdict was corrected to a
 *      staging/extract_unit bug; these are plain arg-register pins confined to one arm.)
 *      Byte-measured ladder: barrier alone 5 off; pin $a1 only 37 off; pins + plain
 *      volatile asm (no "memory") 5 off; pins + "memory" clobber = MATCH.
 */

extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6);
extern u16  D_801EFD40;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

s32 func_80184978(s32 arg0, s32 arg1, s32 arg2)
{
    /* [T51/§103] scoped in: func_8012B8A4 has no decl in this TU yet, and a file-scope one
       would constrain every later function here.  Type copied from the canonical form used
       by every other overlay TU (`extern s32 func_8012B8A4(s16 *a0);`). */
    extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 *D_80126B90;
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    Unkstruct_801343C4 a;
    Unkstruct_801343C4 b;
    u8 *outp;
    u16 flags;
    s32 code;
    s32 v0;

    guess_RotTransSVWithObjMatrix(arg0, arg1, &a);
    guess_RotTransSVWithObjMatrix(arg0, arg2, &b);
    /* hoisted base pointer (NOT a pre-added +0x42 one — that folds the offset into the
       LUI/ADDIU and drops the `sh 0x42($s0)` immediate); lets $s0 be reused after its last
       &b use exactly like the target. */
    outp = &guess_g_PlayerActor;

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&a, (s32)&b) != 0) {
        flags = D_801EFD40;
        code = 0x28;                       /* lever 1: default-then-override, see header */
        if (flags & 0x800) {
            code = 0x50;
        } else if (flags & 0x1000) {
            code = 0x40;
        }

        if (D_801EFD40 & 0x200) {
            register s32 m0 __asm__("$4");  /* lever 2: materialise the arg constants */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
            register s32 m1 __asm__("$5");  /* above the fence, see header */  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
            s16 fld;
            m0 = 1;
            m1 = 0x4017;
            __asm__ __volatile__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched-load-delay-fill
            fld = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
            guess_SetPlayerHit(m0, m1, fld, code, &b, &guess_g_BoxHitNormalX);
            v0 = func_8012B8A4((s16 *)arg0);
            v0 = (v0 + 0x200) & 0xFFF;
            if (v0 < 0x800) {
                ((Unkstruct_80126B58 *)outp)->unk42.s = 0x200;
            } else {
                ((Unkstruct_80126B58 *)outp)->unk42.s = 0xA00;
            }
        } else {
            register s32 m0 __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
            register s32 m1 __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-const-fold
            s16 fld;
            m0 = 1;
            m1 = 0x4013;
            __asm__ __volatile__("" ::: "memory");  // !FAKE: barrier memory — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched-load-delay-fill
            fld = *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12);
            guess_SetPlayerHit(m0, m1, fld, code, &b, &guess_g_BoxHitNormalX);
        }
        return 1;
    }
    return 0;
}


void func_80184ABC(s32 a0)
{
    extern s32 D_801EFC4C;
    extern u8 D_80194724[];
    extern void func_80184B3C(void *a0);

    s32 i;
    s32 *p;

    if ((u32)a0 < 0x14) {
        i = a0 + 1;
        if (i < 0x15) {
            s32 base;

            base = (s32)((s32 *)&D_801EFC4C);
            p = (s32 *)(base + i * 4);
            do {
                if (D_80194724[i] == 0) {
                    func_80184B3C(*p);
                }
                i++;
                p++;
            } while (i < 0x15);
        }
    }
}


void func_80184B3C(void *a0)
{
    s16 *wp = (s16 *)((s32)a0 + 0xE4);
    s32 i;

    if (((Unkstruct_801202A0 *)a0)->unk10A.b.lo != 1) {
        for (i = 0; i < 4; i++) {
            *wp++ = *(u16 *)((s32)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x10);
            *wp++ = *(u16 *)((s32)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x12);
            *wp++ = *(u16 *)((s32)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x14);
        }
        ((Unkstruct_801202A0 *)a0)->unk10A.b.hi = 0;
        ((Unkstruct_801202A0 *)a0)->unk10A.b.lo = 1;
    }
}


#include "common.h"

extern u16 D_801EFD40;
extern void func_80185960(s32 target, u16 *cur, s32 step);

void func_80184BAC(void *a0, void *a1)
{
    u8 idx;
    s16 *wp;
    u16 step;
    s32 mask;
    s16 off;
    u16 flag;

    do { idx = ((Unkstruct_801202A0 *)a0)->unk10A.b.hi; } while (0);
    flag = D_801EFD40;
    off = idx * 6 + 0xE4;
    wp = (s16 *)((s32)a0 + off);

    if (flag & 0x20) {
        step = 0x80;
        mask = 1;
    } else {
        step = 0x40;
        mask = 3;
    }

    func_80185960(wp[0], (u16 *)((s32)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x10), step);
    func_80185960(wp[1], (u16 *)((s32)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x12), step);
    func_80185960(wp[2], (u16 *)((s32)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x14), step);

    ((Unkstruct_801202A0 *)a0)->unk10A.b.hi = mask & (idx + 1);

    off = idx * 6 + 0xE4;
    wp = (s16 *)((s32)a0 + off);

    wp[0] = *(u16 *)((s32)(((Unkstruct_801202A0 *)a1)->unk20.p) + 0x10);
    wp[1] = *(u16 *)((s32)(((Unkstruct_801202A0 *)a1)->unk20.p) + 0x12);
    wp[2] = *(u16 *)((s32)(((Unkstruct_801202A0 *)a1)->unk20.p) + 0x14);
}


#include "common.h"

extern u16 D_801EFD40;
extern s16 D_801EFD30[];
extern u8 D_80194724[];
extern u16 D_801EFD3C;

extern void func_80186470(void *);
extern void func_801863B4(s32 a0);
extern void func_80185FAC(void);
extern void func_801859E4(s32, u16*);

void func_80184CCC(s32 a0, s32 a1) {
    s32 s0;
    s32 s1;
    s32 s2;
    s32 s3;

    s2 = a1;

    D_801EFD40 = D_801EFD40 | 4;

    if (D_801EFD40 & 0x10) {
        func_80186470((void *)a0);
        func_801863B4(a0);
    }

    func_80185FAC();
    s1 = 0;
    s0 = a0;
    ((Unkstruct_801202A0 *)s0)->unkCC.val = s2;
    s0 = s2 + 6;
    s3 = (s32)&D_801EFD30[0];

    while (s1 < 5) {
        s32 c = *(u8 *)s0;
        if (c < 0x15 && D_80194724[c] == 0) {
            *(u16 *)s3 = (u16)c;
            ((void (*)(s32, s32))func_801859E4)(c, s2);
            s3 += 2;
            s1++;
        }
        if (*(s16 *)s0 & 0x8000) {
            break;
        }
        s0 += 8;
        s2 += 8;
    }

    D_801EFD3C = (u16)s1;
}


#include "common.h"

extern u16 D_801EFD3C;
extern s16 D_801EFD30[];
/* §183: the TU spells these symbols differently at file scope, so reach them through
   __asm__ label ALIASES -- the TU's own established idiom (func_80188094, L6390):
   same assembler symbol, private type, zero declaration surface. */
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u16 D_801EFD40;

extern void func_801858DC(void *a0);
extern void func_80185020(s32 a0, s32 a1);
extern void func_8018681C(s32 a0, void *a1);
/* §183 SIGNATURE-cast-at-call: these three take s32 elsewhere in the batch/TU; adopt that
   prototype and cast at the call (byte-identical). */
extern void func_801852BC(s32 a0);
extern void func_801853D0(s32 a0);
extern void func_80185648(u32 a0);

/* §183 DEF-side: the TU declares `extern void func_80184DB8(s32 a0);` at file scope (L4350),
   so the definition adopts s32. */
void func_80184DB8(s32 a0) {
    s32 i;
    register s32 obj __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t3_tus1) wall:lreg-priority
    u16 buf[3];

    for (i = 0; i < D_801EFD3C; i++) {
        func_801858DC((void *)aFC4C[D_801EFD30[i]]);
    }

    for (i = 0; i < D_801EFD3C - 1; i++) {
        func_80185020(D_801EFD30[i], D_801EFD30[i + 1]);
    }

    if (D_801EFD30[i] < 0x13) {
        obj = aFC4C[D_801EFD30[i]];
        buf[0] = ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk10.u;
        buf[1] = ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk12.u;
        buf[2] = ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk14.u;
        func_8018681C(D_801EFD30[i], buf);
    }

    if (D_801EFD40 & 4) {
        func_801852BC(a0);
        func_801853D0(a0);
        func_80185648(a0);
    }
}


extern s16 D_801EFD30[];
extern u16 D_801EFD3C;
extern s32 func_80184FC4(s32 arg0);

s32 func_80184F4C(void) {
    s32 i;
    s32 ok;

    ok = 1;
    for (i = 0; i < D_801EFD3C; i++) {
        ok = ok & func_80184FC4(D_801EFD30[i]);
    }
    return ok;
}


extern s32 aFC4C[] __asm__("D_801EFC4C");

s32 func_80184FC4(s32 idx) {
    s32 obj;
    s32 sub;

    obj = aFC4C[idx];
    sub = ((Unkstruct_801202A0 *)obj)->unk20.val;
    if (((SVECTOR *)(sub + 0x10))->vx != ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC04_011_8018445C.unkE4.s ||
        ((SVECTOR *)(sub + 0x10))->vy != ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC04_011_8018445C.unkE6.s) {
        return 0;
    }
    return ((SVECTOR *)(sub + 0x10))->vz == ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC04_011_8018445C.unkE8.s;
}


#include "common.h"

void func_80185020(s32 start, s32 end)
{
    /* Block-scope decls (cookbook §103 / the TU's own [T51] convention): this TU already
       carries a file-scope `extern s32 D_801EFC4C;` further down, so a file-scope array
       decl here would conflict. func_80185B5C/func_80185C5C use exactly this spelling. */
    extern u8 D_80194724[];
    extern s32 D_801EFC4C[];
    u32 i;
    s32 n;
    s32 ep;
    s32 sp;
    s32 d;
    s32 x, y, z;
    s32 dx, dy, dz;
    s32 o;

    n = 0;
    for (i = start + 1; i < end; i++) {
        if (D_80194724[i] == 0) {
            n++;
        }
    }
    if (n == 0) {
        return;
    }

    sp = *(s32 *)(D_801EFC4C[start] + 0x20);
    ep = *(s32 *)(D_801EFC4C[end] + 0x20);

    d = (((RenderHead *)ep)->unk10.w.unk10.s - ((RenderHead *)sp)->unk10.w.unk10.s) & 0xFFF;
    if (d >= 0x800) {
        d -= 0x1000;
    }
    dx = (d << 16) / (n + 1);

    d = (((RenderHead *)ep)->unk10.w.unk12.s - ((RenderHead *)sp)->unk10.w.unk12.s) & 0xFFF;
    if (d >= 0x800) {
        d -= 0x1000;
    }
    dy = (d << 16) / (n + 1);

    d = (((RenderHead *)ep)->unk10.w.unk14.s - ((RenderHead *)sp)->unk10.w.unk14.s) & 0xFFF;
    if (d >= 0x800) {
        d -= 0x1000;
    }
    dz = (d << 16) / (n + 1);

    x = ((RenderHead *)sp)->unk10.w.unk10.s << 16;
    y = ((RenderHead *)sp)->unk10.w.unk12.s << 16;
    z = ((RenderHead *)sp)->unk10.w.unk14.s << 16;

    for (i = start + 1; i < end; i++) {
        if (D_80194724[i] == 0) {
            x += dx;
            y += dy;
            z += dz;
            o = D_801EFC4C[i];
            ((RenderHead *)*(s32 *)(o + 0x20))->unk10.w.unk10.s = x >> 16;
            ((RenderHead *)*(s32 *)(o + 0x20))->unk10.w.unk12.s = y >> 16;
            ((RenderHead *)*(s32 *)(o + 0x20))->unk10.w.unk14.s = z >> 16;
        }
    }
}


#include "common.h"

void func_80185214(s32 a0)
{
    extern s32 D_801EFC48;
    extern u8 D_80194724[];
    extern void func_80185A18(s32 idx, s32 val);
    s32 p;
    s32 i;
    s32 c;

    p = ((Unkstruct_801202A0 *)D_801EFC48)->unkCC.val;
    for (i = 0; i < 5; i++) {
        c = *(u8 *)(p + i * 8 + 6);
        if (c < 0x15 && D_80194724[c] == 0) {
            func_80185A18(c, (s16)(*(u16 *)(p + i * 8 + 2) + a0));
        }
        if (*(s16 *)(p + i * 8 + 6) & 0x8000) {
            break;
        }
    }
}


#include "common.h"

/* §183: the TU declares D_801EFC4C at file scope as a SCALAR (`extern s32 D_801EFC4C;`).
   Reach it through an __asm__ label ALIAS -- the TU's own established idiom (func_80188094,
   L6390) -- so this array view can never collide with the file's spelling. Same assembler
   symbol, zero declaration surface. */
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);


void func_801852BC(s32 id)
{
    s32 obj;
    Oct_801852BC mtx;

    obj = aFC4C[id];
    RotMatrixZYX(((Unkstruct_801202A0 *)obj)->unk20.val + 0x10, (s32)&mtx);

    mtx.t[0] = ((Unkstruct_801202A0 *)obj)->unk4.i.hi.s;
    mtx.t[1] = ((Unkstruct_801202A0 *)obj)->unk8.i.hi.s;
    mtx.t[2] = ((Unkstruct_801202A0 *)obj)->unkC.i.hi.s;

    *(Oct_801852BC *)(((Unkstruct_801202A0 *)obj)->unk20.val + 0x34) = mtx;
    *(Oct_801852BC *)(((Unkstruct_801202A0 *)obj)->unk20.val + 0x54) = mtx;

    ((Unkstruct_8001C9D0 *)*(s32 *)(obj + 0x20))->unk30 = 1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(obj + 0x20))->head.unk2C.u |= 1;
}


#include "common.h"

extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u8 D_80194724[];
extern u8 D_80194725[];

extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);








void func_801853D0(s32 id)
{
    s32 l[16];
    s32 obj;
    s32 obj2;
    s16 t;
    s32 i;

    if ((id != 0) && ((u32)id < 0x15)) {
        for (i = id - 1; i >= 0; i--) {
            if (D_80194724[i] == 0) {
                obj = aFC4C[i];
                obj2 = D_80194725[i] ? aFC4C[i + 2] : aFC4C[i + 1];

                RotMatrixZYX(((Unkstruct_801202A0 *)obj)->unk20.val + 0x10, (s32)l);
                gte_SetTransMatrix((void *)(*(s32 *)(obj2 + 0x20) + 0x34));
                gte_SetRotMatrix((void *)l);

                ((SVECTOR *)((s32)l + 0x20))->vx = -((Unkstruct_801202A0 *)obj)->extD.kSC04_011_8018445C.unk104;
                ((SVECTOR *)((s32)l + 0x20))->vy = -((Unkstruct_801202A0 *)obj)->extD.kSC04_011_8018445C.unk106;
                ((SVECTOR *)((s32)l + 0x20))->vz = -((Unkstruct_801202A0 *)obj)->extD.kSC04_011_8018445C.unk108;

                gte_ldv0((s32)l + 0x20);
                gte_rtv0tr();
                gte_stlvnl((s32)l + 0x28);
                gte_stflg((s32)l + 0x38);

                t = l[10];
                ((Unkstruct_801202A0 *)obj)->unk4.i.hi.s = t;
                l[5] = t;
                t = l[11];
                ((Unkstruct_801202A0 *)obj)->unk8.i.hi.s = t;
                l[6] = t;
                t = l[12];
                ((Unkstruct_801202A0 *)obj)->unkC.i.hi.s = t;
                l[7] = t;

                *(MATRIX *)(((Unkstruct_801202A0 *)obj)->unk20.val + 0x34) = *(MATRIX *)l;
                *(MATRIX *)(((Unkstruct_801202A0 *)obj)->unk20.val + 0x54) = *(MATRIX *)l;

                ((Unkstruct_8001C9D0 *)*(s32 *)(obj + 0x20))->unk30 = 1;
                ((Unkstruct_8001C9D0 *)*(s32 *)(obj + 0x20))->head.unk2C.u |= 1;
            }
        }
    }
}




void func_80185648(u32 a0)
{
    extern s32 aFC4C[] __asm__("D_801EFC4C");
    extern u8 D_80194724[];
    extern u8 D_80194723[];
    extern MATRIX *RotMatrixZYX(s32, s32);
    extern void func_80184BAC(void *a0, void *a1);
    extern void func_801858DC(void *);

    s32 pad[8];   /* dead 0x20 slot — reproduces the target's frame gap */
    MATRIX m;
    s32 r[3];
    s32 flag;
    s32 w0, w1, w2, sh, c;
    s32 t;
    s32 s0;
    s32 s1;
    s32 s2;
    s32 s3;
    s32 s4;
    s32 s5;
    s32 s6;

    if (a0 >= 0x14) return;
    s2 = a0 + 1;
    if (s2 >= 0x15) return;
    s5 = (s32)&aFC4C[0];
    s6 = s5 - 4;
    s4 = 1;
    t = s2 << 2;
    s3 = t + s5;

    do {
        if (D_80194724[s2] == 0) {
            s0 = *(s32 *)s3;
            sh = s2 << 2;
            if (D_80194723[s2] != 0)
                s1 = *(s32 *)(s5 + sh - 8);
            else
                s1 = *(s32 *)(sh + s6);

            {
                s32 rp = *(s32 *)(s1 + 0x20) + 0x34;
                gte_SetRotMatrix((void *)rp);
                gte_SetTransMatrix((void *)rp);
            }
            gte_ldv0((void *)(s1 + 0x104));
            gte_rtv0tr();
            gte_stlvnl(r);
            gte_stflg(&flag);

            RotMatrixZYX(((Unkstruct_801202A0 *)s0)->unk20.val + 0x10, (s32)&m);

            w0 = r[0];
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = w0;
            m.t[0] = (s16)w0;
            w1 = r[1];
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = w1;
            m.t[1] = (s16)w1;
            w2 = r[2];
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = w2;
            m.t[2] = (s16)w2;

            {
                s32 d = ((Unkstruct_801202A0 *)s0)->unk20.val;
                *(MATRIX *)(d + 0x34) = *(MATRIX *)&m;
            }
            {
                s32 d = ((Unkstruct_801202A0 *)s0)->unk20.val;
                *(MATRIX *)(d + 0x54) = *(MATRIX *)&m;
            }

            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk30 = s4;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk2C.u |= 1;

            c = ((Unkstruct_801202A0 *)s0)->unk10A.b.lo;
            if (c == s4)
                goto lbac;
            if (c == 2)
                goto ldc;
            goto linc;
        lbac:
            func_80184BAC((void *)s0, (void *)s1);
            goto linc;
        ldc:
            func_801858DC((void *)s0);
        }
    linc:
        s2++;
        s3 += 4;
    } while (s2 < 0x15);
}


#include "common.h"

extern u16 D_801EFD40;
extern void func_80185960(s32 target, u16 *cur, s32 step);

void func_801858DC(void *a0)
{
    u16 step;
    u16 flag;

    flag = D_801EFD40;
    step = 0x20;
    if (flag & 0x20) {
        step = 0x40;
    }

    func_80185960(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_8018445C.unkE4.s,
                  (u16 *)((s32)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x10), step);
    func_80185960(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_8018445C.unkE6.s,
                  (u16 *)((s32)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x12), step);
    func_80185960(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_8018445C.unkE8.s,
                  (u16 *)((s32)(((Unkstruct_801202A0 *)a0)->unk20.p) + 0x14), step);
}



void func_80185960(s32 target, u16 *cur, s32 step)
{
    s32 t;
    s32 diff;
    s32 mag;

    t = (target - *cur) & 0xFFF;
    if (t < 0x800) {
        diff = t;
    } else {
        diff = t | 0xF000;
    }
    if ((s16)diff >= 0) {
        mag = diff;
    } else {
        mag = -diff;
    }
    if ((s16)mag > (u16)step) {
        if ((s16)diff < 0) {
            *cur = *cur - step;
        } else {
            *cur = *cur + step;
        }
    } else {
        *cur = target;
    }
}


void func_801859E4(s32 idx, u16 *src) {
    extern s32 D_801EFC4C[];
    s32 obj;

    obj = D_801EFC4C[idx];
    ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC04_011_8018445C.unkE4.u = src[0];
    ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC04_011_8018445C.unkE6.u = src[1];
    ((Unkstruct_801202A0 *)obj)->blkDC.f.extC.kSC04_011_8018445C.unkE8.u = src[2];
}


void func_80185A18(s32 idx, s32 val)
{
    extern s32 D_801EFC4C[];

    *(s16 *)(D_801EFC4C[idx] + 0xE6) = val;
}


s16 func_80185A30(s32 param_1) {
    extern s32 aFC4C[] __asm__("D_801EFC4C");
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s32 func_8012BE54(s32);
    extern s32 func_8012B6D4(s16 *a0, s16 *a1);
    s32 iVar5;
    s32 iVar2;
    s32 uVar3;
    s16 *p58;
    s16 *pE4;

    iVar5 = aFC4C[param_1];
    p58 = (s16 *)&guess_g_PlayerActor;
    iVar2 = func_8012BE54(iVar5);
    pE4 = (s16 *)(iVar5 + 0xE4);
    if (iVar2 < 0x4000) {
        return *(s16 *)(iVar5 + 0xE6);
    }
    uVar3 = func_8012B6D4(iVar5 + 4, p58 + 2);
    uVar3 &= 0xFFF;
    if (uVar3 < 0x800) {
        if (uVar3 > 0x400) {
            uVar3 = 0x800 - uVar3;
        }
        if (uVar3 >= 0x301) {
            uVar3 = 0x300;
        }
    } else {
        if (uVar3 < 0xC00) {
            uVar3 = 0x17FF - uVar3;
        }
        if (uVar3 < 0xD00) {
            uVar3 = 0xD00;
        }
    }
    pE4[1] = (s16)uVar3;
    return (s16)uVar3;
}


extern s32 D_801EFC48;
extern s32 aFC4C[] __asm__("D_801EFC4C");

void func_80185B04(u16 a0, u16 a1)
{
    
    extern s32 D_801EFC48;
    extern s32 D_801EFC4C[];
    s32 obj;
    u16 t;

    obj = D_801EFC4C[*(u8 *)(a0 * 8 + ((Unkstruct_801202A0 *)D_801EFC48)->unkCC.val + 6)];
    if (obj != 0) {
        t = *(u16 *)(obj + 0xE4);
        *(u16 *)(obj + 0xEC) = 0;
        *(u16 *)(obj + 0xEE) = 0;
        *(u16 *)(obj + 0xF2) = a1;
        *(u16 *)(obj + 0xF0) = t;
    }
}


#include "common.h"

extern s32 rsin(s32 a0);

void func_80185B5C(u16 id)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 D_801EFC48;
    extern s32 D_801EFC4C[];
    s32 obj;
    s32 q;

    obj = D_801EFC4C[*(u8 *)(id * 8 + ((Unkstruct_801202A0 *)D_801EFC48)->unkCC.val + 6)];
    if (obj != 0) {
        *(u16 *)(obj + 0xEE) = *(u16 *)(obj + 0xEE) + *(u16 *)(obj + 0xF2);
        q = rsin(*(s16 *)(obj + 0xEE)) / 22;
        *(s16 *)(obj + 0xEC) = q;
        *(s16 *)(obj + 0xE4) = *(u16 *)(obj + 0xF0) + q;
    }
}


#include "common.h"

void func_80185C04(u16 a0, u16 a1)
{
    /* [T51] scoped in from file scope, mirroring func_80185B5C/func_80185C5C
       directly above/below in this TU. */
    extern s32 D_801EFC48;
    extern s32 D_801EFC4C[];
    s32 obj;
    u16 t;

    obj = D_801EFC4C[*(u8 *)(a0 * 8 + ((Unkstruct_801202A0 *)D_801EFC48)->unkCC.val + 6)];
    if (obj != 0) {
        t = *(u16 *)(obj + 0xE8);
        *(u16 *)(obj + 0xF4) = 0;
        *(u16 *)(obj + 0xF6) = 0;
        *(u16 *)(obj + 0xFA) = a1;
        *(u16 *)(obj + 0xF8) = t;
    }
}



extern s32 rsin(s32 a0);

void func_80185C5C(u16 id)
{

    extern s32 D_801EFC48;
    extern s32 D_801EFC4C[];
    s32 obj;
    s32 q;

    obj = D_801EFC4C[*(u8 *)(id * 8 + ((Unkstruct_801202A0 *)D_801EFC48)->unkCC.val + 6)];
    if (obj != 0) {
        *(u16 *)(obj + 0xF6) = *(u16 *)(obj + 0xF6) + *(u16 *)(obj + 0xFA);
        q = rsin(*(s16 *)(obj + 0xF6)) / 22;
        *(s16 *)(obj + 0xF4) = q;
        *(s16 *)(obj + 0xE8) = *(u16 *)(obj + 0xF8) + q;
    }
}


extern s32 D_801EFC64[];
void func_80185D9C(void *a0);

void func_80185D04(s32 a0)
{
    s32 i = 6;
    s32 h = 0x1000;
    s32 *p = D_801EFC64;

    for (; i < 0x15; i++, p++) {
        s32 rec = *p;
        ((RenderHead *)*(s32 *)(rec + 0x20))->unk18.w.unk18.u = h;
        ((RenderHead *)*(s32 *)(rec + 0x20))->unk18.w.unk1A.u = h;
        ((Unkstruct_801202A0 *)rec)->unk86.u &= ~1;
        if (a0 != 0) {
            func_80185D9C((void *)rec);
        }
    }
}


void func_80185D9C(void *a0)
{
    u16 n;

    n = ((Unkstruct_801202A0 *)a0)->unk70.u;
    if ((u32)(n - 6) < 13) {
        ((Unkstruct_801202A0 *)a0)->unk84.u = n * 8;
        ((Unkstruct_801202A0 *)a0)->unkFE.u = 0x30;
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_8018445C.unk100.u = 0x40;
        ((Unkstruct_801202A0 *)a0)->unk86.u |= 3;
    }
}


#include "common.h"

void func_80185DDC(void *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk86.u & 1) {
        if (((Unkstruct_801202A0 *)a0)->unk84.s != 0) {
            ((Unkstruct_801202A0 *)a0)->unk84.s -= 1;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
            if (((Unkstruct_801202A0 *)a0)->unk86.u & 2) {
                ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u += CAST_SIGN(u16, (s32)a0, 0x100);
                ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u += CAST_SIGN(u16, (s32)a0, 0x100);
                if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) >= 0x1380) {
                    ((Unkstruct_801202A0 *)a0)->unk86.u &= 0xFFFD;
                }
            } else {
                ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u -= CAST_SIGN(u16, (s32)a0, 0x100);
                ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u -= CAST_SIGN(u16, (s32)a0, 0x100);
                if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) < 0x1001) {
                    ((Unkstruct_801202A0 *)a0)->unk86.u |= 0x2;
                    ((Unkstruct_801202A0 *)a0)->unk84.s = CAST_SIGN(u16, (s32)a0, 0xFE);
                    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u &= 0xFFEF;
                }
            }
        }
    }
}


extern s32 D_801EFC64[];

void func_80185F1C(void) {
    s32 i = 6;
    s32 h = 0x1000;
    s32 c = 0xC;
    s32 w = 0x10;
    s32 x = 0x80;
    s32 *p = D_801EFC64;

    for (; i < 21; i++, p++) {
        s32 *rec = (s32 *)*p;
        *(s16 *)((s8 *)((Unkstruct_801202A0 *)rec)->unk20.p + 0x18) = h;
        *(s16 *)((s8 *)((Unkstruct_801202A0 *)rec)->unk20.p + 0x1A) = h;
        if (i < 13) {
            u16 f = ((Unkstruct_801202A0 *)rec)->unk86.u;
            ((Unkstruct_801202A0 *)rec)->unk84.s = (c - i) * 4;
            ((Unkstruct_801202A0 *)rec)->unkFE.s = w;
            ((Unkstruct_801202A0 *)rec)->extD.kSC04_011_8018445C.unk100.s = x;
            ((Unkstruct_801202A0 *)rec)->unk86.u = f | 3;
        } else {
            ((Unkstruct_801202A0 *)rec)->unk86.u &= ~1;
        }
    }
}


extern u8 D_80194724[];
extern s32 D_801EFC4C;

void func_80185FAC(void) {
    s32 i;
    for (i = 0; i < 0x15; i++) {
        if (D_80194724[i] == 0) {
            *(u8 *)(((s32 *)&D_801EFC4C)[i] + 0x10A) = 0;
        }
    }
}


#include "common.h"

void func_80185FF4(void *a0)
{
    extern u16 D_801EFD44;
    extern u16 D_801EFD48;
    extern u16 D_801EFD4C;
    s32 obj;

    obj = ((Unkstruct_801202A0 *)a0)->unk20.p;
    D_801EFD48 = 0;
    D_801EFD44 = *(u16 *)(obj + 0x10);
    D_801EFD4C = 0x60;
}


extern u16 D_801EFD40;
extern u16 D_801EFD44;
extern u16 D_801EFD48;
extern u16 D_801EFD4C;

void func_80186020(void *a0) {
    s32 p;

    if ((D_801EFD40 & 2) != 0) {
        s32 a;
        s32 b;

        a = (s16)D_801EFD48;
        if (a >= 0x120) {
            *(s16 *)&D_801EFD4C = -0x60;
        } else if (a < -0x5F) {
            *(s16 *)&D_801EFD4C = 0x60;
        }
        a = D_801EFD48;
        b = D_801EFD4C;
        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        a = a + b;
        b = D_801EFD44;
        D_801EFD48 = a;
        b = b + a;
        *(u16 *)(p + 0x10) = b;
    } else {
        u16 x;
        u16 y;

        if ((D_801EFD40 & 1) != 0) {
            x = D_801EFD48;
            if ((s16)x >= 0x120) {
                return;
            }
            y = x + 0x60;
        } else {
            x = D_801EFD48;
            if ((s16)x < -0x5F) {
                return;
            }
            y = x - 0x60;
        }
        x = D_801EFD44;
        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        D_801EFD48 = y;
        x = x + y;
        *(u16 *)(p + 0x10) = x;
    }
}


void func_80186110(s32 arg0)
{
    extern s32 D_801EFCA0;
    s32 var;

    var = (s32)guess_SpawnActorNoArg(0x214, arg0);
    if (var != 0) {
        ((Unkstruct_801202A0 *)var)->unk4.i.hi.u = 0x60;
        CAST_ALIAS(s16, var, 0xA) = -0x540;
        ((Unkstruct_801202A0 *)var)->unkC.i.hi.u = 0x900;
    }
    D_801EFCA0 = var;
}


#include "common.h"

extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 D_801EFCA4;
extern s32 D_801EFCE8[];

void func_8018615C(s32 arg0)
{
    s32 i;

    D_801EFCA4 = (s32)guess_SpawnActorNoArg(0x255, arg0);
    for (i = 0x10; i < 0x14; i++) {
        D_801EFCE8[i - 0x10] = (s32)guess_SpawnActor(0x257, i, arg0);
    }
}


#include "common.h"

extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_801861D4(s32 arg0)
{
    s32 i;
    s32 *ptr;
    extern s32 D_801EFCA8[];
    extern s32 D_801EFCF8[];
    extern s32 D_801EFD14;
    extern void *D_801EFD1C;

    i = 0;
    ptr = D_801EFCA8;
    for (; i < 0x10; i++) {
        *ptr++ = (s32)guess_SpawnActor(0x257, i, arg0);
    }
    for (i = 0; i < 7; i++) {
        D_801EFCF8[i] = (s32)guess_SpawnActor(0x258, i + 1, arg0);
    }
    D_801EFD14 = (s32)guess_SpawnActorNoArg(0x272, arg0);
    D_801EFD1C = (void *)guess_SpawnActorNoArg(0x291, arg0);
}


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_801862A4(s32 _arg0)
{
    extern s32 D_801EFC4C;
    s32 i;
    s32 v0;

    v0 = 0;
    for (i = 0; i < 0x15; i++) {
        v0 = (s32)guess_SpawnActor(0x200, i, v0);
        aFC4C[i] = v0;
    }
}


#include "common.h"

extern u16 D_801EFD40;
extern void func_80186470(void *a0);
extern void func_8018637C(s32 arg0, s32 arg1);

void func_80186300(s32 a0, void *a1, s32 a2) {
    u16 s1 = a2;

    D_801EFD40 = D_801EFD40 & 0xFFFB;
    func_80186470((void *)a0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = (u16)s1;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = 0;
    func_8018637C(a0, (s32)a1);
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern u16 D_801EFD40;

void func_8018637C(s32 arg0, s32 arg1)
{
    KR_AS(void, guess_StartActorSequence)();
    D_801EFD40 |= 0x10;
}


#include "common.h"

extern u16 D_801EFD40;

void func_801863B4(s32 a0) {
    u16 f;

    f = D_801EFD40;
    ((Unkstruct_801202A0 *)a0)->unk98.s = 0;
    D_801EFD40 = f & 0xFFEF;
}


extern u16 D_801EFD40;
extern s32 D_801EFC4C;
extern void func_80186518(void *a0, void *a1, s32 a2);
extern void func_801866C4(void *a0);

void func_801863D4(void *a0) {
    s32 i;
    s32 *p;

    i = 0;
    p = &((s32 *)&D_801EFC4C)[0];
    do {
        u16 flag;
        void *ent;

        flag = D_801EFD40;
        ent = (void *)p[0];
        flag &= 0x4;
        if (flag != 0) {
            func_80186518(a0, ent, i);
        } else {
            func_801866C4(ent);
        }
        do { *(u16 *)((u8 *)ent + 0x86) &= ~0x10; } while (0);
        i++;
        p++;
    } while (i < 0x15);
}


#include "common.h"

extern s32 D_801EFC4C;
extern u16 D_801EFD40;

extern void func_80186518(void *a0, void *a1, s32 a2);
extern void func_801866C4(void *a0);

void func_80186470(void *a0) {
    s32 s0;
    s32 *s1;

    s0 = 0;
    s1 = ((s32 *)&D_801EFC4C);
    do {
        u16 flag;
        void *a1;

        flag = D_801EFD40;
        a1 = (void *)s1[0];
        flag &= 0x4;
        if (flag != 0) {
            if (s0 < 0xE) {
                func_80186518(a0, a1, s0);
            }
        } else {
            if (s0 >= 0xE) {
                *(u16 *)((u8 *)a1 + 0x86) |= 0x10;
            } else {
                func_801866C4(a1);
            }
        }

        s0++;
        s1++;
    } while (s0 < 0x15);
}


#include "common.h"

extern void *D_801DEC8C;
extern void func_8001C1E4(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80186518(void *a0, void *a1, s32 a2) {
    void *self0;
    s32 flag;
    void *tbl;
    s32 base;
    s32 base2;

    self0 = a0;
    flag = ((Unkstruct_801202A0 *)a1)->unk86.u;
    tbl = D_801DEC8C;
    if (flag & 8) {
        base = a2 * 12 + (s32)tbl;
        ((Unkstruct_801202A0 *)a1)->unk4.i.hi.s = *(u16 *)(base + 0) - *(u16 *)(base - 0xC);
        ((Unkstruct_801202A0 *)a1)->unk8.i.hi.s = *(u16 *)(base + 2) - *(u16 *)(base - 0xA);
        ((Unkstruct_801202A0 *)a1)->unkC.i.hi.s = *(u16 *)(base + 4) - *(u16 *)(base - 8);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->head.unk10.w.unk10.u =
            *(u16 *)(base + 6) - *(u16 *)(base - 6);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(base + 8) - *(u16 *)(base - 4);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->head.unk10.w.unk14.u =
            *(u16 *)(base + 0xA) - *(u16 *)(base - 2);

        func_8001C1E4(CAST_SIGN(void *, (s32)a1, 0x20),
                      ((Unkstruct_801202A0 *)a1)->unk64->unk20.val);
    } else {
        u16 *dst;
        s32 i;

        base2 = *(s32 *)(*(s32 *)((s32)self0 + 0x20) + 0x20);
        if (base2 != 0) {
            s32 row2 = a2 * 12 + base2;
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->head.unk10.w.unk10.u = *(u16 *)(row2 + 6);
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->head.unk10.w.unk12.u =
                *(u16 *)(row2 + 8) + *(u16 *)(*(s32 *)((s32)self0 + 0x20) + 0x12);
            ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->head.unk10.w.unk14.u = *(u16 *)(row2 + 0xA);
        }

        ((Unkstruct_801202A0 *)a1)->unk4.i.hi.s = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->unk34.f.unk48;
        ((Unkstruct_801202A0 *)a1)->unk8.i.hi.s = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->unk34.f.unk4C;
        ((Unkstruct_801202A0 *)a1)->unkC.i.hi.s = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->unk34.f.unk50;

        dst = (u16 *)((s32)a1 + 0xE4);
        for (i = 0; i < 4; i++) {
            *dst = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->head.unk10.w.unk10.u;
            dst++;
            *dst = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->head.unk10.w.unk12.u;
            dst++;
            *dst = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a1 + 0x20))->head.unk10.w.unk14.u;
            dst++;
        }
    }
}


void func_801866C4(void *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk86.u & 8) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk78 = 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.s = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk12.u = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk14.u = 0;
}


#include "common.h"

extern u16 D_801EFD20;
/* §183: the TU spells D_801EFC4C as a scalar elsewhere; reach the array view
   through an __asm__ label alias -- the TU's own established idiom. */
extern s32 aFC4C[] __asm__("D_801EFC4C");
extern void func_80186798(s32 a0, void *a1);
extern void func_8018681C(s32 a0, void *a1);

void func_80186710(void) {
    u16 buf[3];
    s32 s0;
    s32 obj;

    s0 = D_801EFD20;
    obj = aFC4C[s0];
    buf[0] = ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk10.u;
    buf[1] = ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk12.u;
    buf[2] = ((RenderHead *)*(s32 *)(obj + 0x20))->unk10.w.unk14.u;
    func_80186798(s0, buf);
    func_8018681C(s0, buf);
}


#include "common.h"

void func_80186798(s32 a0, void *a1) {
    extern u8 D_80194724[];
    extern s32 aFC4C[] __asm__("D_801EFC4C");
    extern void func_801868A0(void *a0, u16 *a1);
    u32 i;

    for (i = 0; i < (u32)a0; i++) {
        if (D_80194724[i] == 0) {
            func_801868A0((void *)aFC4C[i], a1);
        }
    }
}


extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u8 D_80194724[];
extern void func_801868A0(void *a0, u16 *a1);

void func_8018681C(s32 a0, void *a1) {
    s32 i;

    for (i = a0 + 1; i < 0x15; i++) {
        if (D_80194724[i] == 0) {
            func_801868A0((void *)aFC4C[i], a1);
        }
    }
}


void func_801868A0(void *a0, u16 *a1) {
    u16 *dst;
    s32 i;

    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk10.u = a1[0];
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk12.u = a1[1];
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk14.u = a1[2];

    dst = (u16 *)((s32)a0 + 0xE4);
    for (i = 0; i < 4; i++) {
        *dst = a1[0];
        dst++;
        *dst = a1[1];
        dst++;
        *dst = a1[2];
        dst++;
    }
}


extern s32 D_801EFC4C;

void func_80186908(void) {
    s32 i;

    for (i = 0; i < 0x15; i++) {
        *(u16 *)(((s32 *)&D_801EFC4C)[i] + 0x86) &= ~0x10;
    }
}


#include "common.h"

extern u16 D_801EFD40;
extern s32 D_801EFC48;
extern s32 D_801EFD24;
extern s32 D_801EFD28;
extern s16 func_80186A20(s32 a0, s32 a1);
extern void func_80186A68(void);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80186940(void *a0, s32 a1, s32 a2) {
    s16 ret;
    s16 a2s;
    s32 msg;

    a2s = a2;
    D_801EFD40 |= 0x80;
    ret = func_80186A20(D_801EFC48, (s16)a1);
    ((Unkstruct_801202A0 *)D_801EFC48)->unk5C.h.unk60.s = CAST_SIGN(u16, D_801EFC48, 0x60) + ret;
    if (a2s != 0) {
        func_8016AA50((s32)a0, ret);
    }
    *(u16 *)&D_801EFD24 = 8;
    if (ret != 0) {
        func_80186A68();
        msg = 0xBA9;
        if (*(u16 *)&D_801EFD28 - ((Unkstruct_801202A0 *)D_801EFC48)->unk5C.h.unk60.s > 0) {
            msg = 0x906;
        }
        guess_RequestSound(msg, 0);
    }
}


s16 func_80186A20(s32 a0, s32 a1)
{
    s32 d;
    s32 t;

    d = CAST_SIGN(u16, a0, 0x76) - CAST_SIGN(u16, a0, 0x60);
    t = d - a1;
    if ((s16)d <= 0) {
        return 0;
    }
    if ((s16)t <= 0) {
        return (s16)d;
    }
    return (s16)a1;
}


extern s32 aFC4C[] __asm__("D_801EFC4C");
extern u8 D_80194350[];

void func_80186A68(void) {
    extern s32 D_801EFC4C;
    extern u8 D_80194350[];
    s32 i;
    s32 obj;
    s32 sub;

    for (i = 0; i < 0x15; i++) {
        obj = ((s32 *)&D_801EFC4C)[i];
        if (obj != 0) {
            sub = ((Unkstruct_801202A0 *)obj)->unk20.val;
            if (sub != 0) {
                ((Unkstruct_8001C9D0 *)sub)->unk80.val = (s32)D_80194350;
            }
        }
    }
}


void func_80186AB8(void) {
    extern s32 D_801EFC4C;
    extern u8 D_80194348[];
    s32 i;
    s32 obj;
    s32 sub;

    for (i = 0; i < 0x15; i++) {
        obj = ((s32 *)&D_801EFC4C)[i];
        if (obj != 0) {
            sub = ((Unkstruct_801202A0 *)obj)->unk20.val;
            if (sub != 0) {
                ((Unkstruct_8001C9D0 *)sub)->unk80.val = (s32)D_80194348;
            }
        }
    }
}


#include "common.h"

extern s32 D_801EFCF4[];
extern s32 D_801EFCA8[];
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80189D38(void *a0);

void func_80186B08(void *a0)
{
    s16 idx;

    idx = CAST_WIDTH(s16, (s32)a0, 0xF4);
    if (idx != 0 && D_801EFCF4[idx] != 0) {
        guess_FreeActor((void *)D_801EFCF4[idx]);
        D_801EFCF4[idx] = 0;
    }

    if (D_801EFCA8[(s16)(idx * 2)] != 0) {
        func_80189D38((void *)D_801EFCA8[(s16)(idx * 2)]);
        D_801EFCA8[(s16)(idx * 2)] = 0;
    }

    if (D_801EFCA8[(s16)(idx * 2 + 1)] != 0) {
        func_80189D38((void *)D_801EFCA8[(s16)(idx * 2 + 1)]);
        D_801EFCA8[(s16)(idx * 2 + 1)] = 0;
    }
}


extern s32 D_801EFC4C;
extern s32 D_801EFC54;

void func_80186BD8(void) {
    *(s16 *)(D_801EFC4C + 0xAE) = -1;
    ((Unkstruct_801202A0 *)D_801EFC54)->extE.kSC04_011_801EFC54.unkAE = -1;
}


extern s32 D_801EFC4C;
extern s32 D_801EFC54;

void func_80186BF8(void) {
    *(s16 *)(D_801EFC4C + 0xAE) = -5;
    ((Unkstruct_801202A0 *)D_801EFC54)->extE.kSC04_011_801EFC54.unkAE = -1;
}


extern s32 D_801EFC4C;
extern s32 D_801EFC54;

void func_80186C1C(void) {
    *(s16 *)(D_801EFC4C + 0xAE) = -1;
    ((Unkstruct_801202A0 *)D_801EFC54)->extE.kSC04_011_801EFC54.unkAE = -3;
}


#include "common.h"

void func_80186C40(void) {
    extern s32 aFC4C[] __asm__("D_801EFC4C");
    extern u8 D_8019473C[];
    extern void func_8018B060(s32 a0);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

    s32 ent;
    s32 i;

    for (i = 0; i < 0x15; i++) {
        ent = aFC4C[i];
        if (ent == 0) {
            continue;
        }
        *(u16 *)(ent + 0x86) |= 0x10;
        if (D_8019473C[*(s16 *)(ent + 0x70)] != 0) {
            func_8018B060(ent);
        }
        func_8012AD44((s32 *)ent, 2);
    }
}


#include "common.h"

extern void func_8001C924(Unkstruct_8001C9D0 *, void*);
extern s32 func_8018B948(void);
extern void func_8018BA44(s32 a0, s32 a1);
extern u8 D_801AA158[];
extern u8 D_80063548[];

void func_80186CD8(s32 a0)
{
    s32 s0;
    s32 v0;
    s32 v1;

    s0 = a0;

    /* Load pointer from s0 + 0x20 */
    v0 = ((Unkstruct_801202A0 *)s0)->unk20.val;

    /* Call func_8001C924 with that pointer and address of D_801AA158 */
    ((void (*)(s32, void *))func_8001C924)(v0, (void *)D_801AA158);

    /* Force addu $a0, $s0, $zero to preserve s0 in a0 for func_8018BA44 */
    asm volatile("addu $a0, $s0, $zero");  // !FAKE: instruction addu — REFUSED instruction `addu` has no C spelling in the table (P36 rung B t3_tus2) wall:no-c-spelling

    /* Load pointer from s0 + 0x20 again */
    v1 = ((Unkstruct_801202A0 *)s0)->unk20.val;

    /* Load D_80063548 and store to the structure's field at offset 0x20 */
    *(s32 *)(v1 + 0x20) = (s32)D_80063548;

    /* Set short fields in s0 */
    ((Unkstruct_801202A0 *)s0)->unk4.i.hi.s = 0x500;
    ((Unkstruct_801202A0 *)s0)->unk8.i.hi.s = -0x9C0;
    ((Unkstruct_801202A0 *)s0)->unkC.i.hi.s = 0x18A0;

    /* Clear short field at s0 + 0xF4 before calling func_8018B948 */
    ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC04_011_801832DC.unkF4.u = 0;

    /* Call func_8018B948 */
    v0 = func_8018B948();

    /* Store result to s0 + 0xD0 */
    ((Unkstruct_801202A0 *)s0)->unkD0.val = v0;

    /* If result is zero, return */
    if (v0 == 0) {
        return;
    }

    /* Otherwise, call func_8018BA44 with s0 and v0 */
    func_8018BA44(a0, v0);
}


extern void func_8018BA44(s32 a0, s32 a1);
extern s32 rsin(s32 a0);

void func_80186D58(s32 a0) {
    s16 v;

    func_8018BA44(a0, ((Unkstruct_801202A0 *)a0)->unkD0.val);
    if (((Unkstruct_801202A0 *)a0)->unk8.i.hi.s < -0x7C0) {
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s + 3;
    } else {
        v = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkF4.u + 0x40;
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC04_011_801832DC.unkF4.u = v;
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.s = rsin(v) >> 8;
    }
}


#include "common.h"

extern s32 func_80186E54(s32 arg0, s32 arg1, s32 arg2);

s32 func_80186DCC(s32 a0) {
    s16 local_10[3];  /* sp+0x10 */
    s16 local_18[3];  /* sp+0x18 */
    s32 v0;

    /* Initialize arrays in target instruction order */
    local_10[0] = -0x18;
    local_18[0] = 0x18;
    local_18[1] = 0x18;
    local_10[1] = 0x18;
    local_18[2] = -0x18;
    local_10[2] = -0x18;

    v0 = func_80186E54(a0, local_10, local_18);

    if (v0 == 0) {
        local_18[2] = 0x18;
        local_10[2] = 0x18;
        v0 = func_80186E54(a0, local_10, local_18);
        return (v0 != 0) ? 1 : 0;
    }

    return 1;
}


#include "common.h"

extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);

#define SHARED_FN func_80186E54
#include "../shared/ov/cls_528ec07e7704.h"
#undef SHARED_FN


void func_80186EBC(void *a0)
{
    extern void guess_ZeroMemory(void *a0, s32 a1);

    if (((Unkstruct_801202A0 *)a0)->unkD0.p != NULL) {
        guess_ZeroMemory(((Unkstruct_801202A0 *)a0)->unkD0.p, 0x38);
        ((Unkstruct_801202A0 *)a0)->unkD0.p = NULL;
    }
}


extern s32 D_801EFC4C;

void func_80186EFC(s32 arg0) {
    s32 base;

    base = D_801EFC4C;
    ((SVECTOR *)arg0)->vx = ((Unkstruct_8001C9D0 *)*(s32 *)(base + 0x20))->unk34.f.unk48;
    ((SVECTOR *)arg0)->vy = ((Unkstruct_8001C9D0 *)*(s32 *)(base + 0x20))->unk34.f.unk4C;
    ((SVECTOR *)arg0)->vz = ((Unkstruct_8001C9D0 *)*(s32 *)(base + 0x20))->unk34.f.unk50;
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern u16 D_801EFD40;
extern u16 D_801EFD20;
extern s32 D_801EFC48;
extern s32 D_801EFD2C;
extern s32 D_801EFD28;
extern s32 D_801DEC6C;
extern void func_80186110(s32 arg0);
extern void func_8018615C(s32 a0);
extern void func_80189A98(void);
extern void func_8018637C(s32 a0, s32 a1);
extern void func_801862A4(s32 a0);
extern void func_801805D8(void);

void func_80186F44(void *a0)
{
    void *s0 = a0;
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)s0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(s0);
        return;
    }
    func_8001C2C4(v0);
    *(s32 *)&D_801EFC48 = (s32)s0;
    D_801EFD40 = 8;
    func_80186110(s0);
    func_8018615C(s0);
    func_80189A98();
    D_801EFD20 = 0;
    func_8018637C(s0, &D_801DEC6C);
    func_801862A4(s0);
    {
        void *t;
        t = s0;
        ((Unkstruct_801202A0 *)t)->unk76.s = 0x40;
        *(s16 *)((u8 *)t + 0xF6) = 3;
    }
    (*(u16 *)&D_801EFD2C) = 0x12C;
    (*(u16 *)&D_801EFD28) = 0x12C;
    ((void (*)(s32 a0))func_801805D8)(a0);
}


extern u16 D_801EFD20;
extern u16 D_801EFD40;
extern void func_801805F8(s32 arg0);
extern void func_801852BC(s32 a0);
extern void func_801853D0(s32 a0);
extern void func_80185648(u32 a0);

void func_80187008(s32 arg0) {
    s32 g = D_801EFD20;
    func_801805F8(arg0);
    if (D_801EFD40 & 4) {
        func_801852BC(g);
        func_801853D0(g);
        func_80185648(g);
    }
}


#include "common.h"

/* TU (ov_SC04_011_jr_8017D494.c) already declares these at file scope: */
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern int func_80178970(void);
extern void func_80178D18(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_8017CACC(void *a0, void *a1, s32 a2, s32 a3);
extern void guess_RequestSound(s32 a0, s32 a1);

extern void func_80139A68(s32 a0, u16 a1);

/* not declared anywhere in this TU yet */
extern u8 D_80194378[];
extern s32 D_801EFD28;
extern s32 D_801EFD2C;
extern void func_80180AB4(Unkstruct_801202A0 *arg0);

void func_80187068(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    u16 state;

    state = ((Unkstruct_801202A0 *)a0)->unk34.u;
    switch (state) {
    case 0:
        if (*(s16 *)&guess_g_PlayerPosX < 0x201) {
            return;
        }
        if (*(s16 *)&guess_g_PlayerPosZ < 0x5F9) {
            return;
        }
        if (((u32)guess_g_PlayerActor.unk0 - 2) < 2) {
            return;
        }
        func_80139A68(4, 0);
        func_80139A68(0xC, 1);
        func_80178B18(a0, (s32)D_80194378);
        state = ((Unkstruct_801202A0 *)a0)->unk34.u;
        ((Unkstruct_801202A0 *)a0)->unk10A.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk34.u = state + 1;
        break;
    case 1:
        if (((s32 (*)(s32))func_80178970)(a0) == 0) {
            return;
        }
        ((void (*)(s32))func_80178D18)(a0);
        func_8017CACC((void *)&D_801EFD28, (void *)&D_801EFD2C, 4, 0xB4);
        func_80180AB4(a0);
        guess_RequestSound(0xB37, 0);
        break;
    }
}


#include "common.h"

extern u16 D_801EFD40;
extern u16 D_801EFD20;
extern u8 D_80194C14[];
extern u8 D_80194CB4[];
extern void func_80184CCC(s32 a0, s32 a1);
extern void func_80184DB8(s32 a0);
extern s32 func_80184F4C(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80182B5C(void *a0);

void func_80187178(void *a0)
{
    void *s0 = a0;
    u16 state;
    u16 st;
    s16 v0;

    state = ((Unkstruct_801202A0 *)s0)->unk34.u;
    switch (state) {
    case 0:
        v0 = ((Unkstruct_801202A0 *)s0)->unk98.s;
        if (v0 == 0) {
            func_80184CCC((s32)s0, (s32)D_80194C14);
            {
                u16 pinst;
                u16 flags = D_801EFD40 | 0x20;
                pinst = ((Unkstruct_801202A0 *)s0)->unk34.u;
                D_801EFD40 = flags;
                pinst = pinst + 1;
                ((Unkstruct_801202A0 *)s0)->unk34.u = pinst;
                D_801EFD40 = flags & 0xEFFF;
            }
        } else if (((Unkstruct_801202A0 *)s0)->unk94.s == 0x42) {
            D_801EFD40 |= 0x1000;
            guess_RequestSound(0x994, 0);
        }
        break;
    case 1:
        func_80184DB8(D_801EFD20);
        if (func_80184F4C() != 0) {
            func_80184CCC((s32)s0, (s32)D_80194CB4);
            ((Unkstruct_801202A0 *)s0)->unk34.u += 1;
        }
        break;
    case 2:
        func_80184DB8(D_801EFD20);
        if (func_80184F4C() != 0) {
            func_80182B5C(s0);
        }
        break;
    }
}


#include "common.h"

extern void func_80185DDC(void *a0);
extern void func_80186020(void *a0);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern void func_8018489C(s32 arg0, s32 arg1, s32 arg2);

extern u16 D_801EFD40;
extern s32 D_801EFC48;

void func_801872D0(void *a0)
{
    void *s0;
    s16 v1;
    s32 v0;
    s32 a1;
    s32 a2;

    func_80185DDC(a0);
    s0 = a0;

    v1 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    if (v1 == 1) {
        func_80186020(s0);
    }

    if ((((Unkstruct_801202A0 *)s0)->unk86.u & 0x10) != 0) {
        return;
    }

    if ((D_801EFD40 & 4) == 0) {
        a1 = D_801EFC48;
        v0 = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = 0;
        ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 0;
        *(s16 *)(v0 + 0x14) = 0;
        *(s16 *)(v0 + 0x12) = 0;
        *(s16 *)(v0 + 0x10) = 0;
        func_80132784((s32)s0, a1, CAST_SIGN(u16, (s32)s0, 0x70));
    }

    v1 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    if (v1 == 0) {
        goto shared;
    }
    if (v1 != 2) {
        goto default_case;
    }
shared:
    if (D_801EFD40 & 0x1000) {
        func_8018489C(s0, 0x30, -0x20);
        func_8018489C(s0, 0x30, 0x20);
    } else {
        func_8018489C(s0, 0x30, 0);
    }
    return;
default_case:
    func_8018489C(s0, 0x24, 0);
}


void func_801873D0(void) {
}

extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_801873D8(s32 arg0) {
    func_8012AD44((s32 *)arg0, 3);
}


#include "common.h"

extern void guess_ZeroMemory(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8012B414(Unkstruct_801202A0 *a0);
extern void func_80187D68(void *a0);

extern void *D_801EFD70[4];

void func_801873F8(void *a0)
{
    void *s2 = a0;
    void *s3;
    u16 val;
    s32 i;

    s3 = CAST_SIGN(void *, (s32)s2, 0xCC);

    if (*(s16 *)(((Unkstruct_801202A0 *)s2)->unk20.p + 0x18) != 0) {
        *(s16 *)(((Unkstruct_801202A0 *)s2)->unk20.p + 0x18) -= 0x400;
        val = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s2 + 0x20))->head.unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)s2 + 0x20))->head.unk18.w.unk1A.u = val;
        if (s3 != NULL) {
            ((Unkstruct_8001C9D0 *)s3)->head.unk18.w.unk18.u = val;
            ((Unkstruct_8001C9D0 *)s3)->head.unk18.w.unk1A.u = val;
        }
        for (i = 0; i < 4; i++) {
            register void *entry __asm__("$4") = D_801EFD70[i];  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-priority
            if (entry != NULL) {
                *(s16 *)((s32)entry + 0x18) = val;
                *(s16 *)((s32)entry + 0x1A) = val;
            }
        }

        if (*(s16 *)(((Unkstruct_801202A0 *)s2)->unk20.p + 0x18) != 0) {
            goto special;
        }
    }

    for (i = 0; i < 4; i++) {
        if (D_801EFD70[i] != NULL) {
            guess_ZeroMemory(D_801EFD70[i], 0x38);
        }
    }
    if (CAST_SIGN(void *, (s32)s2, 0xD0) != NULL) {
        guess_ZeroMemory(CAST_SIGN(void *, (s32)s2, 0xD0), 0x38);
    }
    if (CAST_SIGN(void *, (s32)s2, 0xD4) != NULL) {
        guess_ZeroMemory(CAST_SIGN(void *, (s32)s2, 0xD4), 0x38);
    }
    if (s3 != NULL) {
        guess_ZeroMemory(s3, 0x84);
    }
    guess_FreeActor(s2);
    guess_RequestSound(4, 0x88A);
    guess_RequestSound(4, 0x88B);
    return;

special:
    *(s16 *)(((Unkstruct_801202A0 *)s2)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)s2)->unk20.p + 0x14) + 0x100;
    func_8012B414((s32)s2);
    func_80187D68(s2);
}


#include "common.h"

extern void (*D_801947E4[])(void);
extern void func_80187618(s32 *a0, u16 a1, u16 a2);
extern void func_801876A0(s32 a0);
extern u8 D_801EFD50;

void func_80187574(void *param_1)
{
    D_801947E4[*(unsigned short *)((char *)param_1 + 2)]();
    func_80187618((s32 *)&D_801EFD50, 0x160, 0x18F);
    func_801876A0((s32)param_1);
}




void func_801875D8(void* a0, s32 a1, s32 a2)
{
    u16 buf[4];

    buf[2] = 0x10;
    buf[0] = a1;
    buf[1] = a2;
    buf[3] = 1;
    StoreImage((s32)&buf, (void *)a0);
}


#include "common.h"

extern void func_800599B8(u16 *, s32 *);

#define SHARED_FN func_80187618
#include "../shared/multi/cls_2cf5f2c729da.h"
#undef SHARED_FN


void func_80187698(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }


void func_801876A0(s32 a0) {
    struct { s16 x, y, w, h; } rect;
    s16 v;

    v = ((Unkstruct_801202A0 *)a0)->unkFE.s + 8;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = v;
    if (v >= 0x80) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        rect.x = 0x2B0;
        rect.y = 0x200 - ((Unkstruct_801202A0 *)a0)->unkFE.s;
        rect.w = 0x10;
        rect.h = ((Unkstruct_801202A0 *)a0)->unkFE.s;
        MoveImage(&rect, 0x2B0, 0x100);
        rect.y = 0x180;
        rect.h = 0x80 - ((Unkstruct_801202A0 *)a0)->unkFE.s;
        MoveImage(&rect, 0x2B0, ((Unkstruct_801202A0 *)a0)->unkFE.s + 0x100);
    } else {
        rect.x = 0x2B0;
        rect.y = 0x180;
        rect.w = 0x10;
        rect.h = 0x80;
        MoveImage(&rect, 0x2B0, 0x100);
    }
}


#include "common.h"


extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern s32 func_80187940(s32 arg0, s32 arg1, s32 arg2, s16 arg3);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ

/* func_8018778C — ov_SC04_011, 109 ins, MATCH.
 *
 * Residual class cracked on the 2nd pass: "header-load-chain-schedule-intrinsic" was NOT
 * intrinsic — it was two sched1 LUID/birthing-boost artifacts introduced by the draft's own
 * scaffolding (gcc-2.7.2-map/sched.md §S1 + §S2):
 *
 *  1. NO explicit `c140`/`c40` locals and NO hoisted `i = 0;` before the loop.  Writing the
 *     -0x140 / -0x40 constants INLINE in the loop body and using a plain `for (i = 0; ...)`
 *     lets loop.c hoist the constant loads into the preheader, which puts their LUIDs AFTER
 *     the call's arg setup.  Only then do `addiu $a0,$sp,0x10` / `addiu $a1,$sp,0x18` win the
 *     LUID tie-break and land early (target idx 12/14) as the fillers of the FIRST P-chain's
 *     load-delay slots — instead of sinking next to the jal.  Explicit early locals for those
 *     constants (the 1st-pass draft) forced the opposite order and cost 22 instructions.
 *     This is also what fixes the global temps' register choice ($v1/$a2/$v0, not $v1/$a1/$v0).
 *
 *  2. HEADER STATEMENT ORDER is the schedule (§S1): the three self-position reads come FIRST,
 *     in field order, and only then the three target-position globals in x,y,z order.  A 120-way
 *     sweep over every A-vs-B interleaving x every v18 field order has exactly ONE zero-diff
 *     point — this one; the next best (v18 written x,z,y) is 2 off, and ANY interleaving that
 *     puts a v18 store before v10.z is >= 20 off.
 *
 * Note the two 1st-pass levers that are NOT needed once the above is right: the loop body writes
 * v18 before v10 per call (kept), but the struct stays s16-typed (u16 would emit `ori` for
 * -0x280), and no register pins / pointer locals are involved at all — an early `s16 *p1 = &v18`
 * gets the birthing boost (REG_N_SETS==1) and sinks right back to the call.
 */
void func_8018778C(void *a0)
{
    Vec4S16_8018778C v10;
    Vec4S16_8018778C v18;
    s32 i;
    s16 ang;

    v10.vx = *(s32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x48);
    v10.vy = *(s32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x4C);
    v10.vz = *(s32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x50);
    v18.vx = guess_g_PlayerPosX;
    v18.vy = guess_g_PlayerPosY;
    v18.vz = guess_g_PlayerPosZ;

    ang = func_8012B70C((s16 *)&v10, (s16 *)&v18) & 0xFFF;

    for (i = 0; i < 3; i++) {
        s16 x = (i << 6) - 0x40;
        v18.vx = x;
        v10.vx = x;
        v10.vz = -0x140;
        v18.vz = 0;
        v18.vy = -0x40;
        v10.vy = -0x40;
        if (func_80187940((s32)a0, (s32)&v10, (s32)&v18, ang)) {
            return;
        }

        v18.vy = 0;
        v10.vy = 0;
        if (func_80187940((s32)a0, (s32)&v10, (s32)&v18, ang)) {
            return;
        }

        v18.vy = 0x40;
        v10.vy = 0x40;
        if (func_80187940((s32)a0, (s32)&v10, (s32)&v18, ang)) {
            return;
        }

        v10.vz = -0x280;
        v18.vz = -0x140;
        if (func_80187940((s32)a0, (s32)&v10, (s32)&v18, ang)) {
            return;
        }

        v18.vy = 0;
        v10.vy = 0;
        if (func_80187940((s32)a0, (s32)&v10, (s32)&v18, ang)) {
            return;
        }

        v18.vy = -0x40;
        v10.vy = -0x40;
        if (func_80187940((s32)a0, (s32)&v10, (s32)&v18, ang)) {
            return;
        }
    }
}


#include "common.h"

/* func_80187940 — ov_SC04_011 (split ov_SC04_011_jr_8017D494), 49 ins, MATCH.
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
extern s32 *D_80126B90;
extern s16  D_80126B9A;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

s32 func_80187940(s32 arg0, s32 arg1, s32 arg2, s16 arg3)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    Pt_80187940 a;
    Pt_80187940 b;

    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x54, arg1, &a);
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x54, arg2, &b);

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&a, (s32)&b) != 0) {
        guess_SetPlayerHit(1, 0x4017, arg3, 0x78, &b, &guess_g_BoxHitNormalX);
        D_80126B9A = arg3;
        return 1;
    }
    return 0;
}


#include "common.h"

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern void func_80188B78(u8 *a0);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable


void func_80187A04(void *a0)
{
    SV_80187A04 self;
    SV_80187A04 probe;
    s32 unused;
    u16 *p;
    s32 i;
    s32 dist0;
    s32 dist;
    s16 diff;

    SetRotMatrix((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x54));
    SetTransMatrix((void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x54));

    self.vx = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk54.f.unk68;
    self.vy = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->unk54.f.unk6C;
    self.vz = *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x70);

    probe.vx = 0;
    probe.vy = 0;
    probe.vz = -0x280;
    RotTransSV(&probe, &probe, &unused);

    dist0 = func_8012B70C((s16 *)&self, (s16 *)&probe);

    p = (u16 *)guess_g_ObjectTable;
    i = 0;
    do {
        if (*p == 0x2A9) {
            probe.vx = p[3];
            probe.vy = p[5];
            probe.vz = p[7];
            dist = func_8012B70C((s16 *)&self, (s16 *)&probe);
            diff = dist - dist0;
            if (diff < 0) {
                diff = -diff;
            }
            if (diff < 0x80) {
                func_80188B78((u8 *)p);
            }
        }
        i = i + 1;
        p = (u16 *)((u8 *)p + 0x10C);
    } while (i < 0x60);
}


#include "common.h"

/* §176/§181 declaration audit against the destination TU
 * (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c), where func_80187B40's INCLUDE_ASM
 * sits at L5435 -- i.e. BEFORE every declaration listed below:
 *   L5182  extern void func_80187D68(void *a0);            <- copied verbatim
 *   L5184  extern void *D_801EFD70[4];                     <- copied verbatim
 *   L5978  extern s32 guess_AllocSpriteObjectHigh(void);                 <- copied verbatim
 *   L5979  extern void guess_InitObjectKind6(s32 a0, void *a1);    <- copied verbatim
 *   L5980  extern void guess_BuildCircle12Points(void *a0, unsigned short a1);  <- copied verbatim
 *   L6200  typedef struct { u8 d[4]; } Blk4;
 *   L6205  extern Blk4 D_801ED994;                         <- SEE NOTE BELOW
 * D_801ED990 / D_801ED998 / D_801EFD80 / D_801EFD84 / D_801EFDC0 / D_801EFDC4 /
 * D_801EFE04 have no declaration anywhere in the TU, so they take the simplest
 * raw form (§181 law 4).
 *
 * THE D_801ED994 / Blk4 COLLISION (the reason the align-1 block-move types below
 * are BLOCK-scoped rather than file-scoped):
 *   The TU already owns the file-scope typedef name `Blk4` for exactly this
 *   symbol at L6200/L6205. Two anonymous struct types are never compatible in C,
 *   and re-spelling `typedef struct { u8 d[4]; } Blk4;` here is a hard error
 *   ("conflicting types for `Blk4'" -- verified against cc1 2.7.2), because this
 *   function lands at L5435, ahead of L6200.
 *   Measured with the pinned cc1: a BLOCK-scope `extern <local-type> D_801ED994;`
 *   that PRECEDES the file-scope `extern Blk4 D_801ED994;` downgrades the clash
 *   from an error to "warning: type mismatch with previous external decl", and
 *   the emitted code is unchanged (still lwl/lwr + swl/swr). File scope, or the
 *   reverse order, is a hard error. So the whole align-1 copy machinery lives
 *   inside the function body and touches nothing at file scope.
 */

extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern void func_80187D68(void *a0);

extern void *D_801EFD70[4];
extern u8 D_801EFD80[];
extern u8 D_801EFD84[];
extern u8 D_801EFDC0[];
extern u8 D_801EFDC4[];
extern u8 D_801EFE04[];

void func_80187B40(void *a0)
{
    /* align-1 4-byte RGB+code block, block-scoped -- see the header note */
    extern Blk4_80187B40 D_801ED990;
    extern Blk4_80187B40 D_801ED994;
    extern Blk4_80187B40 D_801ED998;

    void *s4 = a0;
    s32 obj;
    s32 i;
    s32 sz;
    void **pp;
    u8 *p;

    guess_BuildCircle12Points(D_801EFD80, 0xC0);
    *(Blk4_80187B40 *)D_801EFD80 = D_801ED990;
    *(Blk4_80187B40 *)D_801EFD84 = D_801ED994;

    /* §179-F5 inverted: this must NOT be a for/while loop. loop.c hoists the
     * one-use HImode constant 0xC060 out of any real loop (movhi_internal2's
     * insn condition rejects `(set (mem:HI) (const_int != 0))`, so loop.c's
     * single-use substitution path fails and it falls through to the movable
     * threshold, which a ~20-insn loop always clears). The target keeps
     * `ori $v0,$zero,0xC060` INSIDE the loop while 0x1000 sits hoisted in $s3 --
     * that combination is only reachable with NO loop notes at all, i.e. a goto
     * loop (loop.c never runs, so nothing is hoisted and nothing is strength-
     * reduced) plus 0x1000 held in a variable initialised in the preheader. */
    i = 0;
    do { sz = 0x1000; } while (0);  // !FAKE: do-while — a LOOP-note scheduling barrier (sched.c:2058-2074; P36 R7)
    pp = D_801EFD70;
loop:
    obj = (s32)guess_AllocSpriteObjectHigh();
    *pp = (void *)obj;
    if (obj != 0) {
        guess_InitObjectKind6(obj, D_801EFD80);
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

    guess_BuildCircle12Points(D_801EFDC0, 0x120);
    *(Blk4_80187B40 *)D_801EFDC0 = D_801ED998;
    *(Blk4_80187B40 *)D_801EFDC4 = D_801ED994;
    obj = (s32)guess_AllocSpriteObjectHigh();
    *(void **)((s32)s4 + 0xD0) = (void *)obj;
    if (obj != 0) {
        guess_InitObjectKind6(obj, D_801EFDC0);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC060;
        CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;
    }

    p = &D_801EFDC0[0x40];
    guess_BuildCircle12Points(p, 0x100);
    *(Blk4_80187B40 *)&D_801EFDC0[0x40] = D_801ED998;
    *(Blk4_80187B40 *)D_801EFE04 = D_801ED994;
    obj = (s32)guess_AllocSpriteObjectHigh();
    *(void **)((s32)s4 + 0xD4) = (void *)obj;
    if (obj != 0) {
        guess_InitObjectKind6(obj, p);
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1000;
        ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC060;
        CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;
    }

    func_80187D68(s4);
}


#include "common.h"

/* func_80187D68 — ov_SC04_011 (split ov_SC04_011_jr_8017D494), 187 ins.
 *
 * Declarations copied VERBATIM from the destination TU:
 *   SetRotMatrix / SetTransMatrix / RotTransSV  (file scope, L2643-2645)
 *   func_80135004                               (file scope, L980)
 *   D_801EFD70                                  (L5184, `extern void *D_801EFD70[4];`)
 *   the DEF-side signature `void func_80187D68(void *a0)` (declared at L5410).
 *
 * Two byte-load-bearing levers:
 *  1. Loop 1 uses `(i + 1)` in the body with `i++` in the for-increment.  CSE
 *     merges them into `s0 = s1 + 1` / `s1 = s0` — the biv increment now has a
 *     dest register different from its source, so loop.c's basic_induction_var
 *     never recognises i as a biv and does NOT strength-reduce -(i<<7).  Writing
 *     `i = i + 1;` at the top of a do/while instead yields a giv
 *     (`addiu s0,s0,-128`) and a 1-instruction length drift.  Loop 2 keeps the
 *     ordinary biv shape, so its D_801EFD70 walk IS reduced (s2) — which is what
 *     the target has; `ang` must stay an explicit variable there (the closed form
 *     `-0x40 - i*0xC0` makes loop.c build a +0xC0 giv and then negate, +2 ins).
 *  2. The `p->0xC` store must precede the `p->0x4` read-modify-write.  With the
 *     0x4 RMW first, nothing separates the `sh` from the guarded reload and cse
 *     folds the reload into the stored register (sll/sra sign-extend instead of
 *     `lh 0xC($s0)`); the intervening `sw 0x4($s0)` is what keeps the reload.
 */

   /* 8 bytes, align 2 -> lwl/lwr copy */
             /* 4 bytes, align 1 -> lwl/lwr copy */

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 func_80135004(s32 a0, Unkstruct_801343C4 *a1, SVECTOR *a2);
extern void func_80188054(short *a0, short *a1);
extern void *D_801EFD70[4];
extern u8 D_801EFDC0[];
extern u8 D_801ED998[];
extern u8 D_801ED99C[];

void func_80187D68(void *a0)
{
    SV_80187D68 sv0;
    SV_80187D68 sv1;
    SV_80187D68 out;
    s32 flag;
    s32 i;
    s32 hit;
    s32 ang;
    void *p;
    s32 t;
    s32 b;

    SetRotMatrix((void *)(*(s32 *)((s32)a0 + 0x20) + 0x54));
    SetTransMatrix((void *)(*(s32 *)((s32)a0 + 0x20) + 0x54));

    sv1.vx = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x68);
    sv1.vy = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x6C);
    sv1.vz = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x70);

    /* The `i + 1` at the top plus the `i++` at the bottom CSE into
       `s0 = s1 + 1` / `s1 = s0` — a two-pseudo copy chain, which stops
       loop.c's basic_induction_var from recognising i as a biv at all, so
       -(i<<7) stays an explicit sll/negu instead of a strength-reduced giv. */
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
        p = D_801EFD70[i];
        if (p != NULL) {
            sv0.vx = 0;
            sv0.vy = 0;
            sv0.vz = ang;
            RotTransSV(&sv0, &sv0, &flag);
            *(s16 *)((s32)p + 0x8) = sv0.vx;
            *(s16 *)((s32)p + 0xA) = sv0.vy;
            *(s16 *)((s32)p + 0xC) = sv0.vz;
            t = *(s32 *)((s32)p + 0x4) & 0x7FFFFFFF;
            *(s32 *)((s32)p + 0x4) = t;
            if (hit != 0) {
                if (*(s16 *)((s32)p + 0xC) < out.vz) {
                    *(s32 *)((s32)p + 0x4) = t | 0x80000000;
                }
            }
        }
        ang -= 0xC0;
    }

    if (hit == 0) {
        p = *(void **)((s32)a0 + 0xD0);
        if (p != NULL) {
            *(s32 *)((s32)p + 0x4) = *(s32 *)((s32)p + 0x4) | 0x80000000;
        }
        p = *(void **)((s32)a0 + 0xD4);
        if (p != NULL) {
            *(s32 *)((s32)p + 0x4) = *(s32 *)((s32)p + 0x4) | 0x80000000;
        }
    } else {
        b = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x68);
        out.vx = ((((s32)out.vx - b) * 20) >> 4) + b;
        b = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x6C);
        out.vy = ((((s32)out.vy - b) * 20) >> 4) + b;
        b = *(s32 *)(*(s32 *)((s32)a0 + 0x20) + 0x70);
        out.vz = ((((s32)out.vz - b) * 20) >> 4) + b;

        func_80188054(*(void **)((s32)a0 + 0xD0), &out);
        func_80188054(*(void **)((s32)a0 + 0xD4), &out);

        if (D_801EFDC0[0] == 0xFF) {
            *(Blk4_80187D68 *)D_801EFDC0 = *(Blk4_80187D68 *)D_801ED99C;
        } else {
            *(Blk4_80187D68 *)D_801EFDC0 = *(Blk4_80187D68 *)D_801ED998;
        }
    }
}


#define SHARED_FN func_80188054
#include "../shared/ov/cls_5c960b67c15d.h"
#undef SHARED_FN


#include "common.h"

/* Callee decls copied verbatim from the destination TU
 * (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c):
 *   guess_InitObjectKind6  L5979 / L1816      guess_BuildCircle12Points  L5980 / L1563
 *   func_8018E6EC  definition L7507   func_8018E82C  L7579 / definition L7601
 *   RotMatrixZ     L5535/L8130        ApplyMatrixSV  L168/L3248/L7857
 *   rand           L954/L3182/...
 * Every data symbol is reached through an __asm__ label ALIAS so that this
 * function's private types can never collide with the TU's own file-scope
 * spellings (`extern u8 D_801EFE60;` L6086, `extern Blk4 D_801ED994;` L6205,
 * and the three mutually-incompatible block-scope D_800AE620 decls at
 * L5534/L7418/L7880).  Same assembler symbol, zero declaration surface. */
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern void func_8018E6EC(void);
extern void func_8018E82C(void *a0, void *a1, s16 a2);
extern void RotMatrixZ(s32 a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 rand(void);

void func_80188094(s32 arg0) {
                    /* align 1 -> ulw/usw */
     /* 0x20, align 4 */
        /* 8, align 2 */

    extern M32_80188094 D_800AE620;
    extern B4_80188094 D_801ED994;
    extern B4_80188094 D_801ED9A0;
    extern B4_80188094 D_801ED9A4;
    extern u8 D_801EFE60[];
    extern B4_80188094 D_801EFE64;
    extern B4_80188094 D_801EFEA4;

    M32_80188094 m;     /* sp+0x10 */
    SV_80188094 sv;     /* sp+0x30 */
    B4_80188094 blk;    /* sp+0x38 */
    s32 f;

    m = D_800AE620;
    blk = D_801ED9A0;
    f = ((Unkstruct_8011DB30 *)arg0)->unk2C.i.lo.u & 1;
    guess_InitObjectKind6(((Unkstruct_8011DB30 *)arg0)->unk20.val, &D_801EFE60[f << 6]);
    ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk4.u |= 0x50000000;
    ((RenderHead *)*(s32 *)(arg0 + 0x20))->unk2C.u = 0xC040;
    if (f == 0) {
        guess_BuildCircle12Points(&D_801EFE60[0], 0x80);
        *(B4_80188094 *)&D_801EFE60[0] = D_801ED994;
        D_801EFE64 = D_801ED994;
        func_8018E6EC();
        func_8018E82C((void *)0, &blk, -8);
    } else {
        guess_BuildCircle12Points(&D_801EFE60[0x40], 0x10);
        *(B4_80188094 *)&D_801EFE60[0x40] = D_801ED9A4;
        D_801EFEA4 = D_801ED994;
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



/* All decls copied verbatim from the destination TU
 * (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c):
 *   L6082 extern void guess_AddVelocityToPos(struct vec *a0);
 *   L6084 extern void func_801885C0(s32 a0);
 *   L6086-88 extern u8 D_801EFE60/61/62;
 *   L6521 extern u8 *func_801290DC(s32 a0, u8 *a1);
 *   L7631 void func_8018E89C(s32 a0)
 *   L7657 void func_8018E914(s32 a0, s32 a1)
 *   L7784 void func_8018EAB8(void)
 *   L954  extern s32 rand(void);
 */
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801885C0(s32 a0);
extern void func_8018E89C(s32 a0);
extern void func_8018E914(s32 a0, s32 a1);
extern void func_8018EAB8(void);
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern s32 rand(void);

extern u8 D_801EFE60;
extern u8 D_801EFE61;
extern u8 D_801EFE62;

void func_801882F8(s32 a0)
{
    s16 out[4];
    s32 sub;

    sub = ((Unkstruct_8011DB30 *)a0)->unk30.val.s;
    if ((((Unkstruct_8011DB30 *)a0)->unk2C.i.lo.u & 1) == 0) {
        if (*(s32 *)(sub + 0x94) < 3) {
            return;
        }
        func_801885C0(a0);
        func_8018E89C(a0 + 4);
        if (*(s32 *)(sub + 0x94) != 0x75) {
            u8 *p = &D_801EFE62;
            s32 c = *p;
            u8 w;

            if (c < 0xFF) {
                s32 n = c + 5;
                w = n;
                if (n >= 0x100) {
                    w = 0xFF;
                }
                D_801EFE61 = w;
                *p = w;
                D_801EFE60 = D_801EFE60 + 3;
            }
            if (*(s32 *)(sub + 0x94) == 0x19) {
                ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0;
                ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk1A.u = 0;
            }
            if (*(s32 *)(sub + 0x94) == 0x29) {
                ((Unkstruct_800B5BD8 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u = 0x800;
                CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x1A) = 0x800;
                D_801EFE60 = 0xFF;
                D_801EFE61 = 0xFF;
                D_801EFE62 = 0xFF;
            }
            if (*(s32 *)(sub + 0x94) < 0x14) {
                ((Unkstruct_8011DB30 *)a0)->unk1C.s = ((Unkstruct_8011DB30 *)a0)->unk1C.s + 1;
                if ((((Unkstruct_8011DB30 *)a0)->unk1C.s & 1) == 0) {
                    u8 *r;
                    out[0] = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
                    out[1] = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
                    out[2] = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
                    r = func_801290DC(0x5C, (u8 *)out);
                    if (r != 0) {
                        ((Unkstruct_8011DB30 *)r)->unk2C.i.lo.u = 1;
                    }
                } else {
                    func_8018E914(rand() & 0xFF0, 0x40);
                }
            }
            func_8018EAB8();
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



extern void (*D_801947F4[])(void);

#define SHARED_FN func_80188524
#include "../shared/ov/cls_20796b1153e8.h"
#undef SHARED_FN


#include "common.h"

extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);

/* TU decl at L5304 says `void func_80188560(s32,s32)`; the asm copies $s0 -> $v0
 * before the epilogue, so the true return is s32 (same situation as impl_801833D4,
 * L5924). Define under the private C name with the __asm__ label -- the TU's own
 * idiom -- so nothing else in the file needs to change. */
s32 impl_80188560(s32 a0, s32 a1) __asm__("func_80188560");

s32 impl_80188560(s32 a0, s32 a1)
{
    s32 rec;

    rec = (s32)func_80132EF4(a0, 0x5C);
    if (rec != 0) {
        CAST_WIDTH(s32, (s32)rec, 0x34) = a0;
        ((Unkstruct_8011DB30 *)rec)->unk30.val.s = a1;
    }
    guess_RequestSound(0x88A, 0);
    return rec;
}


#include "common.h"

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_801885C0(s32 param_1)
{
    s16 v[4];
    u16 out[4];
    s32 p = CAST_WIDTH(s32, param_1, 0x34);

    v[0] = 0;
    v[1] = 0x40;
    v[2] = -0x28;
    SetRotMatrix((void *)(((Unkstruct_801202A0 *)p)->unk20.val + 0x34));
    SetTransMatrix((void *)(((Unkstruct_801202A0 *)p)->unk20.val + 0x34));
    RotTransSV(v, v, out);
    ((Unkstruct_8011DB30 *)param_1)->unk4.i.hi.u = v[0];
    ((Unkstruct_8011DB30 *)param_1)->unk8.i.hi.u = v[1];
    ((Unkstruct_8011DB30 *)param_1)->unkC.i.hi.u = v[2];
}


void func_80188650(void *arg0) {
    extern void func_801888B8(u8 *a0);
    extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
    extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    u16 t = guess_g_PlayerPosX;

    CAST_ALIAS(s16, (u8 *)arg0, 0x100) = -0x788;
    CAST_ALIAS(u16, (u8 *)arg0, 0xFE) = t;
    ((Unkstruct_801202A0 *)arg0)->extD.kSC04_011_80188650.unk102 = guess_g_PlayerPosZ;
    func_801888B8((u8 *)arg0);
    guess_UpdateActorModelMatrix((s32)arg0);
    guess_SetForwardVelocity((s32)arg0, (s32)0xFFD00000);
    guess_RequestSound(0x88C, 0);
    func_8012AD44((s32 *)arg0, 1);
}


#include "common.h"

extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void func_80188AC4(s32 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 D_801E8A1C;
extern s32 D_80194818;

void func_801886C4(s32 *a0) {
    s32 *s0 = a0;
    s32 value;

    func_8001C924((void *)s0[0x08], (void *)&D_801E8A1C);

    *(u16 *)((u8 *)s0[0x08] + 0x10) = 0;
    *(u16 *)((u8 *)s0[0x08] + 0x12) = 0;
    *(u16 *)((u8 *)s0[0x08] + 0x14) = 0;
    *(u16 *)((u8 *)s0[0x08] + 0x1A) = 0x800;

    value = (s32)&D_80194818 | 0x20000000;
    s0[0x16] = value;

    ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u = 0x8C00;

    func_80188AC4(s0);

    guess_RequestSound(0x8F8, 0);

    func_8012AD44(s0, 2);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80188764(s32 param_1) {
    ((Unkstruct_801202A0 *)param_1)->extE.kcls_33a5615dfde0.unkAE = -5;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x100;
    func_8012AD44((s32 *)param_1, 3);
}



extern void (*D_80194840[])(void);

#define SHARED_FN func_80188794
#include "../shared/ov/cls_33a5615dfde0.h"
#undef SHARED_FN


void func_801887D0(void *a0) {
    s32 v1;
    s16 val;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((Unkstruct_801202A0 *)a0)->unkC1.u = 1;
    val = *(u16 *)(v1 + 0x1A) - 0x200;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_80188818.unk104.u = val;
    if (val < 0x801) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_80188818.unk104.u = 0;
    }
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xFFFE;
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80188818(void *a0) {
    if (((Unkstruct_801202A0 *)a0)->extD.kSC04_011_80188818.unk104.s < *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u -= 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u -= 0x80;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) -= 0x10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
    }

    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A) <= 0) {
        guess_FreeActor(a0);
    }
}


#include "common.h"



void func_801888B8(u8 *a0)
{
    extern Mat32 D_800AE620;
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void RotMatrixY(s32 a0, void *a1);
    extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
    extern s32 ratan2(s32 a0, s32 a1);

    Mat32 m;
    s16 out[4];
    void *mp;
    u8 *ang;
    u8 *sub;
    s32 v0;

    m = D_800AE620;
    m.t0 = CAST_SIGN(s16, a0, 6);
    m.t1 = CAST_SIGN(s16, a0, 0xA);
    m.t2 = CAST_SIGN(s16, a0, 0xE);
    mp = &m;

    ang = CAST_SIGN(u8 *, a0, 0x20);
    RotMatrixZ(CAST_WIDTH(s16, ang, 0x14), mp);
    func_8012F038((int)mp, (s16 *)(a0 + 0xFE), out);
    v0 = -ratan2(out[2], out[0]);
    v0 -= 0x400;
    sub = CAST_SIGN(u8 *, a0, 0x20);
    ((Unkstruct_8001C9D0 *)sub)->head.unk10.w.unk12.u = v0 & 0xFFF;

    m = D_800AE620;

    ang = CAST_SIGN(u8 *, a0, 0x20);
    RotMatrixY(CAST_SIGN(s16, ang, 0x12), mp);
    func_8012F038((int)mp, out, out);
    v0 = ratan2(out[2], out[1]);
    v0 += 0x400;
    sub = CAST_SIGN(u8 *, a0, 0x20);
    ((Unkstruct_8001C9D0 *)sub)->head.unk10.w.unk10.u = v0 & 0xFFF;
}


/* $v0 at exit: result of func_8012DEB8 or lh $v0, 0x106($s0) at ov_SC04_011:0x80188A88 or addiu $v0, $v0, 0x1 at ov_SC04_011:0x80188AA4; no byte-neutral return: `return 0;` moved `li v0,24` at +0x48, ov_SC04_011 objdump */
s32 func_80188A30(s32 a0) {
    extern u16 D_80194814;
    extern u16 D_80194816;
    extern u16 D_801F161E;
    extern s16 D_80126B98;
    s16 in[3];
    s16 out[3];

    in[1] = 0;
    in[0] = 0;
    out[1] = 0;
    out[0] = 0;
    in[2] = D_80194814;
    out[2] = D_80194816;
    if (func_8012DEB8((s32)a0, (s32)in, (s32)out) != 0) {
        D_80126B98 = 0x18;
        if (CAST_ALIAS(s16, (s32)a0, 0x106) == 0) {
            u16 cnt = D_801F161E;
            ((Unkstruct_801202A0 *)a0)->extD.kcls_33a5615dfde0.unk106 = 1;
            D_801F161E = cnt + 1;
        }
    }
}


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern int func_8018AD3C(s16 *param_1, s32 *param_2, s32 param_3);

void func_80188AC4(s32 *param_1) {
    s16 sp10[4];
    s32 *a0;

    a0 = (s32 *)func_80132EF4((s32)param_1, 0x22);
    if (a0 != NULL) {
        *(u16 *)((s32)(((Unkstruct_8011DB30 *)a0)->unk20.val) + 0x2C) = 0xC020;
        ((Unkstruct_8011DB30 *)a0)->unk34.i.lo.u = 0x7001;
        ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u -= 0x10;
    }
    sp10[0] = *(u16 *)((s8 *)param_1 + 0x6);
    sp10[1] = *(u16 *)((s8 *)param_1 + 0xA) - 0x10;
    sp10[2] = *(u16 *)((s8 *)param_1 + 0xE);
    func_8018AD3C(sp10, 0, 8);
    func_8018AD3C(sp10, 0, 8);
    func_8018AD3C(sp10, 0, 8);
    func_8018AD3C(sp10, 0, 8);
}


#include "common.h"

/* Host TU (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c) already has these layouts
 * via ../shared/engine_core.h -> engine_types.h as Mat32, SV_8017D7C0_8017F340,
 * V32_8017D7C0_8017F340 -- byte identical. Renamed/redeclared here only because
 * match_one compiles standalone with -Iinclude (engine_core.h is not on that
 * path); on bank, drop these typedefs and use the TU's own names. */
 /* 0x20 bytes */
   /* 8 bytes, align 2 */
  /* 16 bytes, align 4 */

/* §183: the TU spells these symbols differently at file scope, so reach them through
   __asm__ label ALIASES -- the TU's own established idiom (func_80188094, L6390):
   same assembler symbol, private type, zero declaration surface. */
extern Mat32_80188B78 aAE620_80188B78[1] __asm__("D_800AE620");
extern void RotMatrixY(s32 a0, void *a1);
extern void ApplyRotMatrix(void *v0, void *v1);
extern void SetRotMatrix(void *a0);
extern int rand(void);
extern int func_8018F68C(short *pos, Blk16_956C *a1, int a2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern SV_8017D7C0_8017F340 D_80194850[];

void func_80188B78(u8 *a0)
{
    Mat32_80188B78 m;
    s32 i;
    s32 count;
    s16 v1;
    short buf[4];
    V32_8017D7C0_8017F340 rv;
    s32 vec[4];
    int p;

    m = aAE620_80188B78[0];

    v1 = CAST_SIGN(s16, *(u8 **)(a0 + 0x20), 0x1A);
    count = 9;
    if (v1 < 0x801) {
        count = 4;
    } else if (v1 < 0xC01) {
        count = 8;
    }

    RotMatrixY(rand() & 0xFF0, &m);
    SetRotMatrix(&m);

    for (i = 0; i < count; i++) {
        u16 fE;

        ApplyRotMatrix(&D_80194850[i], &rv);

        buf[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u + rv.a;
        buf[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + rv.b;
        fE = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        buf[3] = 0x10;

        vec[0] = rv.a << 15;
        vec[1] = (rv.b * 3) << 13;
        vec[3] = 0;
        vec[2] = rv.c << 15;

        buf[2] = fE + rv.c;

        p = func_8018F68C(buf, (int)vec, 0xE08060);

        if (p != 0) {
            *(u16 *)(*(s32 *)(p + 0x20) + 0x2C) = 0xC010;
            *(s16 *)(*(s32 *)(p + 0x20) + 0x18) = (short)((rand() & 0x1F0) + 0x600);
        }
    }

    guess_FreeActor(a0);
}



extern void (*D_801948D0[])(void);

void func_80188D18(void *a0) {
    D_801948D0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_80181868(u8 *self);
    s32 func_80188D54(s32 arg0) {
        return ((s32 (*)(s32))func_80181868)(*(s32 *)(arg0 + 0x64));
    }


void func_80188D78(s32 a0)
{
    s32 delta;
    s32 scaled;
    s32 quotient;
    s8 *ptr;

    delta = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.s - ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.s;
    ptr = *(s8 **)(a0 + 0xCC);
    if ((u32)delta >= 0x601) {
        ((Unkstruct_800B5BD8 *)ptr)->head.unk4.s |= 0x80000000;
    } else {
        scaled = (0x600 - delta) * 0x5000;
        quotient = scaled / 0x600;
        ((Unkstruct_800B5BD8 *)ptr)->head.unk4.s &= 0x7FFFFFFF;
        ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1C.s = quotient;
        ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk1A.s = quotient;
        ((Unkstruct_800B5BD8 *)ptr)->head.unk18.w.unk18.s = quotient;
    }
}


#include "common.h"

extern s32 func_80143970(s32 a0);

s32 func_80188E00(s32 a0, void *a1)
{
    s16 *src = (s16 *)a1;
    s32 obj;
    s8 *v1;
    s16 t0, t1, t2;

    obj = func_80143970(a0);
    if (obj != 0) {
        v1 = CAST_SIGN(s8 *, obj, 0xCC);
        ((Unkstruct_801202A0 *)obj)->unk0 = 0x278;
        t0 = *src;
        ((Unkstruct_800B5BD8 *)v1)->head.unk8.w.unk8.u = t0;
        ((Unkstruct_801202A0 *)obj)->unk4.i.hi.u = t0;
        t1 = src[1] - 0x10;
        ((Unkstruct_800B5BD8 *)v1)->head.unk8.w.unkA.u = t1;
        ((Unkstruct_801202A0 *)obj)->unk8.i.hi.u = t1;
        t2 = src[2];
        ((Unkstruct_800B5BD8 *)v1)->head.unk8.w.unkC.u = t2;
        ((Unkstruct_801202A0 *)obj)->unkC.i.hi.u = t2;
        ((Unkstruct_800B5BD8 *)v1)->head.unk10.w.unk10.u = 0x400;
        ((Unkstruct_800B5BD8 *)v1)->head.unk10.w.unk12.u = 0;
        CAST_WIDTH(s16, v1, 0x14) = 0x200;
    }
    return obj;
}


#include "common.h"

/*
 * func_80188E88 (ov_SC04_011, 160 ins) — spawn/init dispatcher keyed on ent->0x70.
 *
 * Declarations (wave law 2) — every callee/global below is copied VERBATIM from the
 * destination TU src/ov_SC04_011/ov_SC04_011_jr_8017D494.c where it already exists:
 *   guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject / guess_ClearVelocityAndSetGravity /
 *   func_8012AD50 / rand            : L5780-L5785
 *   func_8001C810                   : L1546
 *   func_8018A42C                   : L6241
 *   D_801948F0                      : L5778 / L5889
 * The rest (D_801E6094, D_801E73D4, D_801E7944/68/8C, D_801EFEE8/EC/F0/F4) have no
 * existing declaration anywhere in the TU; typed by access width / data layout.
 *
 * Two non-obvious spellings, both byte-required (cookbook §20 / §165-10):
 *  - case 1 writes D_801EFEE8 through a POINTER (`s32 *q = &D_801EFEE8; *q = ...`)
 *    while D_801EFEEC is written as a bare global. That asymmetry is what gives
 *    `sw $v0, 0x0($a1)` next to `sw $zero, %lo(D_801EFEEC)($at)`.
 *  - cases 2..7 need the two indexed stores to stay in the assembler-macro form
 *    (`sw $x, %lo(sym)($at)`) while the guess_InitModelObject argument is a SEPARATE
 *    `la`+`addu`. Spelling the argument off D_801EFEF0 lets cse common the two and
 *    costs one instruction; spelling it as `&D_801EFEF4[i*2] - 4` (same address,
 *    different RTL base) keeps the streams distinct. It is also what supplies the
 *    target's `vars= 8` frame — there is no dead local here (§83c / §162i1).
 */

extern u8 D_801E6094[];
extern s32 D_801E689C;
extern void *D_801E73D4[];
extern u8 D_801E7944[];
extern u8 D_801E7968[];
extern u8 D_801E798C[];
extern s32 D_801948F0[];
extern s32 D_801EFEE8;
extern s32 D_801EFEEC;
extern void *D_801EFEF0[];
extern s32 D_801EFEF4[];

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8018A42C(void *a0, void *a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 rand(void);

void func_80188E88(void *a0)
{
    s32 ent = (s32)a0;
    s32 v0;
    s32 p;
    s32 i;
    s32 t;
    s32 *q;

    v0 = guess_AllocModelObject();
    ((Unkstruct_80126B58 *)ent)->unk20.val = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)ent);
        return;
    }

    switch (((Unkstruct_80126B58 *)ent)->unk70) {
    case 0:
        func_8001C810(v0, (s32)D_801E6094);
        p = ((Unkstruct_80126B58 *)ent)->unk20.val;
        *(s32 *)(p + 0x4) |= 0x8040;
        p = ((Unkstruct_80126B58 *)ent)->unk20.val;
        *(u16 *)(p + 0x2C) |= 0x10;
        p = ((Unkstruct_80126B58 *)ent)->unk20.val;
        *(u16 *)(p + 0x1C) = 0x1100;
        *(u16 *)(p + 0x1A) = 0x1100;
        *(u16 *)(p + 0x18) = 0x1100;
        func_8018A42C((void *)ent, D_801E7944);
        CAST_SIGN(u16, ent, 0xA) += 1;
        goto done;
    case 1:
        q = &D_801EFEE8;
        D_801EFEEC = 0;
        *q = D_801E689C;
        guess_InitModelObject(CAST_ALIAS(s32, ent, 0x20), (s32)q);
        func_8018A42C((void *)ent, D_801E7968);
        CAST_SIGN(u16, ent, 0xA) += 1;
        goto done;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        i = ((Unkstruct_80126B58 *)ent)->unk70 - 2;
        D_801EFEF4[i * 2] = 0;
        D_801EFEF0[i * 2] = D_801E73D4[i];
        guess_InitModelObject(((Unkstruct_80126B58 *)ent)->unk20.val, (s32)&D_801EFEF4[i * 2] - 4);
        func_8018A42C((void *)ent, &D_801E798C[i * 12]);
        guess_ClearVelocityAndSetGravity(ent);
        ((Unkstruct_80126B58 *)ent)->unk10.val =
            (((Unkstruct_80126B58 *)ent)->unk4.i.hi.s - ((Unkstruct_80126B58 *)CAST_WIDTH(s32, ent, 0x64))->unk4.i.hi.s) << 13;
        t = (((Unkstruct_80126B58 *)ent)->unk8.i.hi.s - ((Unkstruct_80126B58 *)CAST_WIDTH(s32, ent, 0x64))->unk8.i.hi.s) << 15;
        ((Unkstruct_80126B58 *)ent)->unk14 = t;
        CAST_WIDTH(s32, ent, 0xE0) = t;
        ((Unkstruct_80126B58 *)ent)->unk18.val =
            (((Unkstruct_80126B58 *)ent)->unkC.i.hi.s - ((Unkstruct_80126B58 *)CAST_WIDTH(s32, ent, 0x64))->unkC.i.hi.s) << 13;
        break;
    default:
        guess_InitModelObject(((Unkstruct_80126B58 *)ent)->unk20.val, D_801948F0[CAST_SIGN(u16, ent, 0x70) & 3]);
        p = ((Unkstruct_80126B58 *)ent)->unk20.val;
        *(u16 *)(p + 0x1C) = 0x500;
        *(u16 *)(p + 0x1A) = 0x500;
        *(u16 *)(p + 0x18) = 0x500;
        p = ((Unkstruct_80126B58 *)ent)->unk20.val;
        *(u16 *)(p + 0x2C) |= 0x10;
        guess_ClearVelocityAndSetGravity(ent);
        break;
    }

    *(u16 *)(ent + 0x106) = rand() & 0xF0;
    ((Unkstruct_80126B58 *)ent)->unk108.u = rand() & 0xF0;
    ((Unkstruct_80126B58 *)ent)->unk1C = ((Unkstruct_80126B58 *)ent)->unk70;
done:
    func_8012AD50((void *)ent);
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80189108(s32 *a0) {
    a0[4] >>= 1;
    a0[5] = a0[0x38] >> 1;
    a0[6] >>= 1;
    func_8012AD44(a0, 2);
}



extern void (*D_80194904[])(void);

void func_8018914C(void *a0) {
    D_80194904[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 D_801E6898;
extern s32 D_801EFEE0[];
extern s32 D_801EFEE4;
extern u8 D_801E795C[];
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void func_8018A42C(void *a0, void *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_80189188(void *a0)
{
    s32 ent = (s32)a0;
    s32 *q;

    if (((Unkstruct_80126B58 *)ent)->unk70 != 0) {
        return;
    }

    q = &D_801EFEE0[0];
    D_801EFEE4 = 0;
    *q = D_801E6898;
    func_8001C924(CAST_SIGN(void *, ent, 0x20), (void *)q);
    func_8018A42C((void *)ent, D_801E795C);
    CAST_SIGN(u16, ent, 0xA) += 1;
    ((Unkstruct_80126B58 *)ent)->unkCC.u = (s32)guess_SpawnActor(0x272, 1, ent);
    guess_SpawnActor(0x272, 2, ent);
    guess_SpawnActor(0x272, 3, ent);
    guess_SpawnActor(0x272, 4, ent);
    guess_SpawnActor(0x272, 5, ent);
    guess_SpawnActor(0x272, 6, ent);
    guess_RequestSound(0x84C, 0);
}


#include "common.h"

extern s32 rand(void);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern u16 D_80194910[];
extern u16 D_80194912[];
extern u16 D_80194914[];

void func_80189270(s32 arg0) {
    s32 off;
    s32 i;
    Unkstruct_801202A0 *s0;
    s32 bound;
    s16 rnd[3];
    s32 v1;

    bound = 6;
    i = 0;
    off = 0;
    while (i < bound) {
        s0 = guess_SpawnActor(0x272, (rand() & 3) | 8, arg0);
        if (s0 != 0) {
            rnd[0] = *(u16 *)((u8 *)D_80194910 + off) + (rand() & 0x1F) - 0x10;
            rnd[1] = *(u16 *)((u8 *)D_80194912 + off);
            rnd[2] = *(u16 *)((u8 *)D_80194914 + off) + (rand() & 0x1F) - 0x10;
            s0->unk4.i.hi.u += (u16)rnd[0];
            s0->unk8.i.hi.u += (u16)rnd[1];
            s0->unkC.i.hi.u += (u16)rnd[2];
            CAST_WIDTH(s32, (u8 *)s0, 0x10) = rnd[0] << 13;
            v1 = 0xFFE78000 - ((rand() & 0x3F0) << 8);
            s0->unk14.val = v1;
            s0->blkDC.f.extC.kSC04_011_8018914C.unkE0 = v1;
            CAST_WIDTH(s32, (u8 *)s0, 0x18) = rnd[2] << 13;
        }
        off += 8;
        i++;
    }
    guess_RequestSound(0x946, 0);
}


/* func_801893D4 - guard on obj+0x14 sign bit, then halfword compare:
   obj+0xA >= (*(s32*)(obj+0x64))->halfword_at_0xA - 0x40 */
s32 func_801893D4(s32 obj)
{
    if (((Unkstruct_801202A0 *)obj)->unk14.val < 0)
    {
        return 0;
    }
   return CAST_SIGN(s16, obj, 0xA) >= ((Unkstruct_801202A0 *)obj)->unk64->unk8.i.hi.s - 0x40;
}


#include "common.h"

extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u8 D_801E793C[];

void func_80189410(void *a0)
{
    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        return;
    }

    func_8001C924(((Unkstruct_801202A0 *)a0)->unk20.p, (void *)&D_801E793C);

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u += 2;

    if (((Unkstruct_801202A0 *)a0)->unkCC.val != 0) {
        guess_FreeActor(CAST_SIGN(void *, (s32)a0, 0xCC));
        ((Unkstruct_801202A0 *)a0)->unkCC.val = 0;
    }
}


#include "common.h"

/* Sibling of func_80187940 (same TU, MATCHED) — same guess_RotTransSVWithMatrix / func_80135888 /
   guess_SetPlayerHit call skeleton, but here BOTH guess_RotTransSVWithMatrix inputs are locally-built
   Pt_80187940 structs (idx = arg0->0x70 into D_801948D8[]) rather than raw scalar args.
   match_one isolation has no -I to src/shared/engine_types.h (engine_core.h is not on
   that path); on bank, drop this local typedef — the destination TU already defines
   Pt_80187940 via its own `#include "../shared/engine_core.h"`. */


extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void guess_SetPlayerHit(s32 param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6);
extern s32  func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 *D_80126B90;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

s32 func_80189478(s32 arg0)
{
    extern u16 D_801948D8[];
    Pt_80187940 p1;
    Pt_80187940 p2;
    Pt_80187940 b;
    Pt_80187940 c;

    u16 v2;

    p1.unk0 = -D_801948D8[((Unkstruct_801202A0 *)arg0)->unk70.s];
    v2 = D_801948D8[((Unkstruct_801202A0 *)arg0)->unk70.s];
    p2.unk2 = 0;
    p1.unk2 = 0;
    p2.unk4 = 0;
    p1.unk4 = 0;
    p2.unk0 = v2;

    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x54, (s32)&p1, &b);
    ((void (*)(s32, s32, void *))guess_RotTransSVWithMatrix)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x54, (s32)&p2, &c);

    if (func_80135888((s32)guess_g_PlayerModelPtr, (s32)D_80126B90, (s32)&b, (s32)&c) != 0) {
        guess_SetPlayerHit(1, 1, 0, 0x10, (s32)&c, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 rand(void);

extern u16 D_801E33A0[];
extern s16 D_80194978[][4];
extern s16 D_8019497A[][4];
extern s16 D_8019497C[][4];
extern u8 D_80194960[];
extern u8 D_80194940[];

void func_80189578(void *a0)
{
    s32 v0;
    s32 v1;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801E33A0);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(v1 + 0x2C) |= 0x10;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(u16 *)(v1 + 0x1A) = 0x1400;

    if (((Unkstruct_801202A0 *)a0)->unk70.s != 0) {
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = D_80194978[((Unkstruct_801202A0 *)a0)->unk70.s - 1][0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = D_8019497A[((Unkstruct_801202A0 *)a0)->unk70.s - 1][0];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = D_8019497C[((Unkstruct_801202A0 *)a0)->unk70.s - 1][0];
    }

    ((Unkstruct_801202A0 *)a0)->unkC0.u = 1;
    ((Unkstruct_801202A0 *)a0)->unkBC = (s32)D_80194960;
    ((Unkstruct_801202A0 *)a0)->extE.kSC04_011_801896BC.unkAE = -5;
    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80194940 | 0x20000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8C00;
    ((Unkstruct_801202A0 *)a0)->unkB4.s = 0;
    ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0xC;
    ((Unkstruct_801202A0 *)a0)->unkC4 |= 2;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() & 0xF;
    func_8012AD50(a0);
}



extern void (*D_801949B0[])(void);

void func_801896BC(void *a0) {
    D_801949B0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);

void func_801896F8(s32 a0)
{
    s16 t;

    ((Unkstruct_801202A0 *)a0)->unkC1.u = 1;
    t = *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x1A) - 0x180;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t;
    if (t < 0x601) {
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801896BC.unk100 = 0x10;
    }
    ((Unkstruct_801202A0 *)a0)->extE.kSC04_011_801896BC.unkAE = -1;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u &= 0xFFFE;
    func_80132EF4(a0, 0x79);
}


#include "common.h"

extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 func_8018985C(void *a0, void *a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern unsigned char D_80194950;

void func_80189764(void *a0) {
    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A) < 0x601) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801896BC.unk100 -= 1;
        if (((Unkstruct_801202A0 *)a0)->extD.kSC04_011_801896BC.unk100 == 0) {
            func_80132EF4((s32)a0, 0x79);
        }
    }

    if (((Unkstruct_801202A0 *)a0)->unkFE.s < *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A)) {
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A) -= 0x30;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) -= 0xC;
    } else {
        ((Unkstruct_801202A0 *)a0)->unkC1.s = 0;
        CAST_WIDTH(s16, (s32)a0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)a0)->extE.kSC04_011_801896BC.unkAE = -5;
    }

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        ((s32 (*)())func_8018985C)(a0, &D_80194950);
    }

    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1A) <= 0) {
        guess_FreeActor(a0);
    }
}




extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_80017DC4(void *a0, void *a1);
extern void guess_SetPlayerHit(s32 param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6);
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

s32 func_8018985C(void *a0, void *a1)
{
    MATRIX_8018985C mtx;
    SVECTOR_8018985C sv[4];

    sv[0].vx = guess_g_PlayerPosX - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sv[0].vz = guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;

    func_80017DC4((void *)(((Unkstruct_801202A0 *)a0)->unk20.val + 0x18), &mtx);

    sv[1].vx = ((Unkstruct_8018985C *)a1)->unk4;
    sv[2].vx = ((Unkstruct_8018985C *)a1)->unk6;
    sv[1].vz = ((Unkstruct_8018985C *)a1)->unkC;
    sv[2].vz = ((Unkstruct_8018985C *)a1)->unkE;

    gte_SetRotMatrix(&mtx);
    gte_ldv0(&sv[1]);
    gte_rtv0();
    gte_stsv(&sv[1]);
    gte_SetRotMatrix(&mtx);
    gte_ldv0(&sv[2]);
    gte_rtv0();
    gte_stsv(&sv[2]);

    if (sv[0].vx > sv[1].vx && sv[0].vx < sv[2].vx &&
        sv[0].vz > sv[1].vz && sv[0].vz < sv[2].vz) {
        guess_SetPlayerHit(1, 0x4001, 0, 0x14, (s32)&sv[3], (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}



extern void (*D_801949B8[])(void);

void func_80189A24(void *a0) {
    D_801949B8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u8 D_801EFF20[];

void * func_80189A60(void)
{
    extern u8 D_801EFF20[];
    s32 a0;
    s32 v1;
    v1 = (s32)D_801EFF20;
    for (a0 = 0; a0 < 0x4; a0++, v1 += 0x40) {
        if (((Poly12Obj *)v1)->c2.cd == 0) {
            return (u8 *)v1;
        }
    }
    return 0;
}


#include "common.h"

extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern u8 D_801EFF20[];

void func_80189A98(void) {
    u8 *p;
    s32 i;

    p = D_801EFF20;
    for (i = 0; i < 4; i++) {
        guess_BuildCircle12Points(p, 0x40);
        p[0xB] = 0;
        p += 0x40;
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_8018A42C(void *a0, void *a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);


extern s32 D_801E4928[];
extern s32 D_801E57E4[];
extern Unkstruct_80180CD4 D_801F0020[];
extern Unkstruct_80180CD4 D_801F00A0[];
extern u8 D_801E5888[];
extern u8 D_801E5948[];
extern u16 D_801949DC;
extern u16 D_801949E0[];
extern u16 D_801949F0;

void func_80189AEC(void *a0) {
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s < 0x10) {
        D_801F0020[((Unkstruct_801202A0 *)a0)->unk70.s].unk0 =
            D_801E4928[((Unkstruct_801202A0 *)a0)->unk70.s];
        D_801F0020[((Unkstruct_801202A0 *)a0)->unk70.s].unk4 = 0;
        guess_InitModelObject(((Unkstruct_801202A0 *)a0)->unk20.p,
                      (s32)&D_801F0020[((Unkstruct_801202A0 *)a0)->unk70.s]);

        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x50000000;

        func_8018A42C(a0, &D_801E5888[((Unkstruct_801202A0 *)a0)->unk70.s * 12]);

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0xF) {
            s32 t0;
            s32 t1;

            t1 = D_801949F0;
            t0 = (s32)&D_801949DC;
            *(u16 *)t0 = t1;
            t0 = t0 - 0xC;
            t1 = 0x10000000;
            t0 = t0 | t1;
            t1 = 0x40000000;
            t0 = t0 | t1;
            ((Unkstruct_801202A0 *)a0)->unk58.s = t0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
            ((Unkstruct_801202A0 *)a0)->unk75 = 2;
        }
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    } else {
        s32 j = ((Unkstruct_801202A0 *)a0)->unk70.s - 0x10;

        s32 val = D_801E57E4[j];

        D_801F00A0[j].unk4 = 0;
        D_801F00A0[j].unk0 = val;
        func_8001C810(((Unkstruct_801202A0 *)a0)->unk20.p, (s32)&D_801F00A0[j]);

        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x4) |= 0x8040;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x1008;

        func_8018A42C(a0, &D_801E5948[((Unkstruct_801202A0 *)a0)->unk70.s * 12]);

        *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x28) = 0x1000180;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 >> 1;

        if (((Unkstruct_801202A0 *)a0)->unk70.s == 0x10) {
            s32 t0;
            s32 t1;

            t1 = 0x10000000;
            t0 = (s32)&D_801949E0[0];
            t0 = t0 | t1;
            t1 = 0x40000000;
            t0 = t0 | t1;
            ((Unkstruct_801202A0 *)a0)->unk58.s = t0;
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
            ((Unkstruct_801202A0 *)a0)->unk75 = 2;
        } else {
            ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0;
        }
    }

    guess_ClearVelocityAndSetGravity((s32)a0);
    func_8012AD50(a0);
}


#include "common.h"

extern void func_80189EAC(s32 arg0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern u16 D_801949DC;
extern u16 D_801949F2[];
extern u8 D_801949C0[];

void func_80189D38(void *a0)
{
    s32 mode = 2;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
        func_80189EAC(a0);
        {
            u16 t = CAST_SIGN(u16, (s32)a0, 0x70);
            if (t & 1) {
                D_801949DC = D_801949F2[(s16)t >> 1];
            }
        }
        guess_FreeActor(a0);
        guess_RequestSound(0x84C, 0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)&D_801949C0 | 0x40000000;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
        ((Unkstruct_801202A0 *)a0)->unk84.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = ((((Unkstruct_801202A0 *)a0)->unk70.s - 0x10) << 5) + 0x10;
        func_8012AD44((s32 *)a0, mode);
    }
}


#include "common.h"


extern void (*D_80194A04[])(void *);
extern Entry_D_801949C8 D_801949C8[];
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80189DFC(void *a0) {
    u16 index;
    void (*handler)(void *);
    s16 idx;
    u16 value, field_0A_val;
    s16 field_0A;

    // Call handler function from array indexed by value at +0x2
    index = CAST_SIGN(u16, a0, 0x2);
    handler = D_80194A04[index];
    handler(a0);

    // Check if value at +0x0 is zero
    if (((Unkstruct_801202A0 *)a0)->unk0 == 0) {
        return;
    }

    // Check if byte at +0x74 is non-zero
    if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        // Load s16 from +0xFE as index into D_801949C8
        idx = ((Unkstruct_801202A0 *)a0)->unkFE.s;
        value = D_801949C8[idx].value;
        field_0A_val = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        value--;
        guess_g_PlayerPosY = field_0A_val + value;
    }

    // Check if value at +0xA is >= -0x3FF
    field_0A = CAST_SIGN(s16, a0, 0xA);
    if (field_0A >= -0x3FF) {
        guess_FreeActor(a0);
    }
}


#include "common.h"

extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_80189EAC(s32 arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        guess_SpawnActor(0x276, i, arg0);
    }
}


extern void func_80189F6C(void);

void func_80189EFC(s32 arg0) {
    u16 arr[3];

    arr[0] = ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u + (rand() & 0x3F) - 0x20;
    arr[1] = ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u - 0x40;
    arr[2] = ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u + (rand() & 0xFF) - 0x80;
    KR_AS(void, func_80189F6C)(arg0, arr);
}


#include "common.h"

/* Callee decls copied verbatim from the destination TU
 * (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c):
 *   func_801290DC : L6521/L7315   rand : L954/L3182/L7316
 */
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern s32 rand(void);

void func_80189F6C(void) {
    s32 s0;

    /* TU prototype is (s32, u8*) but this site sets up only $a0=0x22 —
     * §165-15/§17a-1 call-site cast keeps the bare jal. */
    s0 = (s32)((u8 *(*)(s32))func_801290DC)(0x22);
    if (s0 == 0) {
        return;
    }
    *(u16 *)(((Unkstruct_8011DB30 *)s0)->unk20.val + 0x2C) = 0xC020;
    ((Unkstruct_8011DB30 *)s0)->unk34.val.s = 0x4001;
    ((Unkstruct_8011DB30 *)s0)->unk10.val.s = ((rand() & 0x7FF0) - 0x4000) << 4;
    ((Unkstruct_8011DB30 *)s0)->unk18.val.s = ((rand() & 0x7FF0) - 0x4000) << 4;
}



extern void (*D_80194A60[])(void);

void func_80189FDC(void *a0) {
    D_80194A60[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void func_8018A074(s32 arg0);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern void func_8018A42C(void *a0, void *a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 D_801E30C4;
extern u8 D_801E5870[];

void func_8018A018(s32 arg0)
{
    func_8018A074((s32)arg0);
    func_8001C924(CAST_SIGN(void *, (s32)arg0, 0x20), (void *)&D_801E30C4);
    func_8018A42C((void *)arg0, (void *)D_801E5870);
    ((Unkstruct_801202A0 *)arg0)->unk58.s = 0;
    guess_RequestSound(0x84C, 0);
}


extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8018A0E0(s32 arg0);

void func_8018A074(s32 arg0) {
    s32 i;
    Unkstruct_801202A0 *var;

    for (i = 0; i < 4; i++) {
        var = guess_SpawnActor(0x256, i, arg0);
        if (var != 0) {
            guess_SpawnActor(0x256, i + 4, var);
        }
    }
    func_8018A0E0(arg0);
}


#include "common.h"

void func_8018A0E0(s32 arg0)
{
    /* All declaration surface kept block-scope (house style, cf.
     * func_80188094): private types + __asm__ label aliases reach the
     * assembler symbols without touching the TU's own decls. */
  /* 0x20, align 4 */

    extern Mtx_8018A0E0 D_800AE620;
    extern u8 D_80194A68[];
    extern void RotMatrixZ(s32 a0, void *a1);
    extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
    extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);

    Mtx_8018A0E0 m;     /* sp+0x10 */
    s32 i;              /* s0 */
    Unkstruct_8011DB30 *p;

    m = D_800AE620;
    RotMatrixZ(-0x200, &m);
    for (i = 0; i < 6; i++) {
        p = func_80132EF4(arg0, 0x22);
        if (p != 0) {
            CAST_WIDTH(s32, (u8 *)p, 0x34) = 0x6002;
            ApplyMatrixLV((s32)&m, (s32)D_80194A68, (u8 *)p + 0x10);
        }
        RotMatrixZ(0x100, &m);
    }
}


#include "common.h"

/* Declarations copied VERBATIM from the destination TU
 * (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c):
 *   guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject / func_8012AD50 / rand : L5780-L5785
 *   guess_ClearVelocityAndSetGravity                                                        : L5783
 *   func_8018A42C                                                        : L6241
 *   D_801948F0                                                           : L5778
 * New (not present anywhere in the tree): D_80194A78, D_801E5810 —
 *   typed by access width (lw -> s32 table; 12-byte stride record block -> u8[],
 *   spelled like the TU's neighbouring `extern u8 D_801E57F8[];` at L6244).
 */
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_8018A42C(void *a0, void *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 rand(void);

extern s32 D_801948F0[];
extern s32 D_80194A78[];
extern u8 D_801E5810[];

void func_8018A1B4(void *a0) {
    s32 v0;
    s16 r[3];
    s32 p;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s < 4) {
        guess_InitModelObject(v0, D_80194A78[((Unkstruct_801202A0 *)a0)->unk70.s]);
        func_8018A42C(a0, (void *)&D_801E5810[((Unkstruct_801202A0 *)a0)->unk70.s * 12]);
        guess_ClearVelocityAndSetGravity((s32)a0);

        CAST_WIDTH(s32, a0, 0x10) =
            -0x60000 - ((CAST_SIGN(s16, a0, 0x6) - ((Unkstruct_801202A0 *)a0)->unk64->unk4.i.hi.s) << 13);
        ((Unkstruct_801202A0 *)a0)->unk14.val =
            ((CAST_SIGN(s16, a0, 0xA) - ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.s) << 13) - 0x180000;
        CAST_WIDTH(s32, a0, 0x18) =
            ((CAST_SIGN(s16, a0, 0xE) - ((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.s) << 13) - 0x80000;
    } else {
        guess_InitModelObject(v0, D_801948F0[((Unkstruct_801202A0 *)a0)->unk70.s & 3]);

        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p + 0x1C) = 0x300;
        *(u16 *)(p + 0x1A) = 0x300;
        *(u16 *)(p + 0x18) = 0x300;

        p = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(p + 0x2C) = *(u16 *)(p + 0x2C) | 0x10;

        r[0] = (rand() & 0x3F) - 0x20;
        r[1] = (rand() & 0x3F) - 0x20;
        r[2] = (rand() & 0x3F) - 0x20;

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk4.i.hi.u + (u16)r[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unk8.i.hi.u + (u16)r[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)a0)->unk64->unkC.i.hi.u + (u16)r[2];
        guess_ClearVelocityAndSetGravity((s32)a0);

        CAST_WIDTH(s32, a0, 0x10) = ((Unkstruct_801202A0 *)a0)->unk64->unk10.val + (r[0] << 14);
        ((Unkstruct_801202A0 *)a0)->unk14.val = ((Unkstruct_801202A0 *)a0)->unk64->unk14.val + (r[1] << 14);
        CAST_WIDTH(s32, a0, 0x18) = ((Unkstruct_801202A0 *)a0)->unk64->unk18.val + (r[2] << 14);
    }

    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_8018A3F0.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_8018A3F0.unk108 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk70.s;
    func_8012AD50(a0);
}



extern void (*D_80194A88[])(void);

void func_8018A3F0(void *a0) {
    D_80194A88[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8018A42C(void *a0, void *a1) {
    ((Unkstruct_80126B58 *)a0)->unk4.i.hi.s = *(u16 *)((s32)a1 + 0x0);
    ((Unkstruct_80126B58 *)a0)->unk8.i.hi.s = *(u16 *)((s32)a1 + 0x2);
    ((Unkstruct_80126B58 *)a0)->unkC.i.hi.s = *(u16 *)((s32)a1 + 0x4);
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.u = *(u16 *)((s32)a1 + 0x6);
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk12.u = *(u16 *)((s32)a1 + 0x8);
    ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk14.u = *(u16 *)((s32)a1 + 0xA);
}


void func_8018A47C(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 1;
    }



extern void (*D_80194A90[])(void);

void func_8018A488(void *a0) {
    D_80194A90[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


/* func_8018A4C4 — ov_SC04_011, TU src/ov_SC04_011/ov_SC04_011_jr_8017D494.c
 *
 * Spawn/init dispatcher keyed on ent->0x70: below 0x10 it reads an 8-byte record
 * out of D_80194A98 (f0/f2/f4 = s16 offsets, f6 = u16 flag word); at 0x10 and
 * above everything is randomised. Sibling shape: func_8018A8EC (same TU, L11255)
 * and func_8018A1B4 (L11083) — declarations copied VERBATIM from those blocks
 * (guess_AllocModelObject / guess_FreeActorDuringSpawn / guess_InitModelObject / guess_ClearVelocityAndSetGravity / func_8012AD50
 * / rand / D_801948F0). D_80194A98 is new: typed u8[] and indexed by byte offset,
 * the TU's own spelling for a strided record block (cf. `extern u8 D_801E5810[];`).
 *
 * TWO byte-required levers, both regalloc/schedule, neither reachable by pins:
 *
 * 1. §48-A2, THE LOCAL-ALLOC $s0 OCCUPANT — `tbl` is declared INSIDE the if-arm.
 *    That makes it a single-block, call-crossing quantity, so LOCAL-alloc parks it
 *    in $s0 before global-alloc runs. Every global allocno that is live in that
 *    block (the ent copy, the object pointer) then conflicts with $s0 and rotates
 *    onto $s1/$s2, while `s0` — dead in the if-arm — is free to share $s0 with it.
 *    That is what produces `addu $s2,$v0,$zero / addu $s0,$s2,$zero` at entry and
 *    `sll $s0,$v1,3 / addu $s0,$s0,$v0` at the table. Hoisting `tbl` to function
 *    scope (one variable for both roles) swaps $s0<->$s2 everywhere and additionally
 *    lets dbr steal the beqz delay slot. With `tbl` block-scoped the match is
 *    PIN-FREE; six pin combinations over $16/$17/$18 were tried first and every one
 *    cost 2-4 instructions (a hard-reg local cannot be the destination of a
 *    two-operand add, so `s0 += base` always buys a temp plus a `move`).
 *
 * 2. §31 STATEMENT ORDER — `ent->0x1C = (s16)ent->0x70` is written LAST, after the
 *    0x18 store, even though the target emits its `sw` BEFORE the 0x18 chain. Put it
 *    third (its emission position) and sched2 hoists the whole statement above the
 *    0x14 store and then has nothing left to fill the `lh 0x4($s0)` load delay: +1 nop.
 *    Written last, its `lh`/`sw` pair is exactly the filler for the two load delays,
 *    and the trailing 0x18 store is what cross_jump merges into the join block's
 *    `jal rand` delay slot. Do not pre-schedule for gcc.
 */


extern s32 D_801948F0[];
extern u8  D_80194A98[];

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 rand(void);

void func_8018A4C4(void *a0)
{
    s32 ent = (s32)a0;
    s32 v0;
    s32 s0;

    v0 = guess_AllocModelObject();
    s0 = v0;
    *(s32 *)(ent + 0x20) = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)ent);
        return;
    }

    if (*(s16 *)(ent + 0x70) < 0x10) {
        s32 tbl = (s32)&D_80194A98[*(s16 *)(ent + 0x70) * 8];
        u16 idx;
        u16 flags;
        u16 merged;

        idx = *(u16 *)(tbl + 0x6) & 7;
        *(u16 *)(ent + 0xFE) = idx;
        guess_InitModelObject(v0, D_801948F0[idx]);

        flags = *(u16 *)(tbl + 0x6) & 0xFFF0;
        merged = ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u | 0x10;
        CAST_WIDTH(u16, v0, 0x1C) = flags;
        ((Unkstruct_8001C9D0 *)v0)->head.unk18.w.unk1A.u = flags;
        ((Unkstruct_8001C9D0 *)v0)->head.unk18.w.unk18.u = flags;
        ((Unkstruct_8001C9D0 *)v0)->head.unk2C.u = merged;

        *(u16 *)(ent + 0x6) = *(u16 *)(*(s32 *)(ent + 0x64) + 0x6) + *(u16 *)(tbl + 0x0);
        *(u16 *)(ent + 0xA) = *(u16 *)(*(s32 *)(ent + 0x64) + 0xA) + *(u16 *)(tbl + 0x2);
        *(u16 *)(ent + 0xE) = *(u16 *)(*(s32 *)(ent + 0x64) + 0xE) + *(u16 *)(tbl + 0x4);
        guess_ClearVelocityAndSetGravity(ent);

        *(s32 *)(ent + 0x10) = *(s16 *)(tbl + 0x0) * 3 << 10;
        *(s32 *)(ent + 0x14) = (*(s16 *)(tbl + 0x2) << 12) - 0x80000;
        *(s32 *)(ent + 0x18) = *(s16 *)(tbl + 0x4) * 3 << 10;
        *(s32 *)(ent + 0x1C) = *(s16 *)(ent + 0x70);
    } else {
        u16 merged;

        guess_InitModelObject(s0, D_801948F0[rand() & 3]);

        merged = ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u | 0x10;
        CAST_WIDTH(u16, s0, 0x1C) = 0x600;
        ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk1A.u = 0x600;
        ((Unkstruct_8001C9D0 *)s0)->head.unk18.w.unk18.u = 0x600;
        ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u = merged;

        *(u16 *)(ent + 0x6) = *(u16 *)(*(s32 *)(ent + 0x64) + 0x6) + (rand() & 0x7F) - 0x40;
        *(u16 *)(ent + 0xA) = *(u16 *)(*(s32 *)(ent + 0x64) + 0xA) + (rand() & 0x7F) - 0x40;
        *(u16 *)(ent + 0xE) = *(u16 *)(*(s32 *)(ent + 0x64) + 0xE) + (rand() & 0x7F) - 0x40;
        guess_ClearVelocityAndSetGravity(ent);

        *(s32 *)(ent + 0x10) = *(s32 *)(*(s32 *)(ent + 0x64) + 0x10) * 4 / 3;
        *(s32 *)(ent + 0x14) = *(s32 *)(*(s32 *)(ent + 0x64) + 0x14) * 4 / 3;
        *(s32 *)(ent + 0x18) = *(s32 *)(*(s32 *)(ent + 0x64) + 0x18) * 4 / 3;
    }

    *(u16 *)(ent + 0x106) = rand() & 0xF0;
    *(u16 *)(ent + 0x108) = rand() & 0xF0;
    func_8012AD50((void *)ent);
}



extern void (*D_80194B18[])(void);

void func_8018A748(void *a0) {
    D_80194B18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_8018A784(s32 arg0) {
    s32 i;
    Unkstruct_801202A0 *r;

    for (i = 0; i < 0x10; i++) {
        r = guess_SpawnActor(0x215, i, arg0);
        if (r != 0) {
            guess_SpawnActor(0x215, 0x10, r);
        }
    }
}


#include "common.h"

/* @class: instruction-scheduling (SOLVED — natural statement order)
 * @lever: §31 statement-order. The first-pass draft hand-permuted the vel[]
 *   assignments (2,3,0,1) and hoisted buf[3] to try to force the schedule;
 *   that FIGHT with sched1 cost 23/65. The real source is the plain natural
 *   order vel[0..3] then buf[0..3] — gcc-2.7.2's list scheduler produces the
 *   target interleave (vel[2] chain hoisted, `addiu $a1,$sp,0x18` used as the
 *   lhu load-delay filler) all by itself. Do not pre-schedule for gcc.
 * @note: vel[2] = buf[2] << 13 emits sll16/sra3 (CSE substitutes the just-
 *   stored register value + combine folds the sign-extend into the shift),
 *   while vel[0] = buf[0] << 13 emits a real `lh` (its value died across the
 *   two intervening rand() calls). buf[1] reloads with `lhu` because its only
 *   use is truncated back to a short; buf[0] reloads with `lh` because the
 *   same load feeds the sign-sensitive << 13.
 */

extern int rand(void);
extern int func_8018F68C(short *pos, Blk16_956C *a1, int a2);

void func_8018A7E8(s32 a0)
{
    short buf[4];
    s32 vel[4];
    s32 s0;
    s32 p;

    s0 = a0;

    buf[0] = (rand() & 0x7F) - 0x40;
    buf[1] = (rand() & 0x7F) - 0x40;
    buf[2] = (rand() & 0x7F) - 0x40;

    vel[0] = buf[0] << 13;
    vel[1] = 0;
    vel[2] = buf[2] << 13;
    vel[3] = 0xC000;

    buf[0] = buf[0] + *(u16 *)(s0 + 0x6);
    buf[1] = buf[1] + *(u16 *)(s0 + 0xA);
    buf[2] = buf[2] + *(u16 *)(s0 + 0xE);
    buf[3] = 0x10;

    p = func_8018F68C(buf, (s32)vel, 0xC0C040);
    if (p != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk18.w.unk18.u = (rand() & 0x1F0) + 0x600;
        CAST_WIDTH(s32, *(s32 *)(p + 0x20), 0x4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk2C.u = 0xC030;
    }
}


#include "common.h"


extern TableRec_80194A10 D_80194A10[];
extern s32 D_801948F0[];

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 rand(void);

void func_8018A8EC(void *a0)
{
    void *ent = a0;
    s32 v0;
    s32 s2;
    TableRec_80194A10 *tbl;

    do { v0 = ((s32 (*)(void))guess_AllocModelObject)(); } while (0);
    s2 = v0;
    *(s32 *)((s32)ent + 0x20) = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(ent);
        return;
    }

    tbl = &D_80194A10[*(s16 *)((s32)ent + 0x70)];

    guess_InitModelObject(s2, D_801948F0[tbl->f6 & 3]);

    {
        u16 flags = tbl->f6 & 0xFFF0;
        u16 merged = ((Unkstruct_8001C9D0 *)s2)->head.unk2C.u | 0x10;
        CAST_WIDTH(u16, (s32)s2, 0x1C) = flags;
        ((Unkstruct_8001C9D0 *)s2)->head.unk18.w.unk1A.u = flags;
        ((Unkstruct_8001C9D0 *)s2)->head.unk18.w.unk18.u = flags;
        ((Unkstruct_8001C9D0 *)s2)->head.unk2C.u = merged;
    }

    *(u16 *)((s32)ent + 0x6) = *(u16 *)(*(s32 *)((s32)ent + 0x64) + 0x6) + (u16)tbl->f0;
    *(u16 *)((s32)ent + 0xA) = *(u16 *)(*(s32 *)((s32)ent + 0x64) + 0xA) + (u16)tbl->f2;
    *(u16 *)((s32)ent + 0xE) = *(u16 *)(*(s32 *)((s32)ent + 0x64) + 0xE) + (u16)tbl->f4;
    guess_ClearVelocityAndSetGravity((s32)ent);

    *(s32 *)((s32)ent + 0x10) = (s32)tbl->f0 << 14;
    *(s32 *)((s32)ent + 0x18) = (s32)tbl->f4 << 13;
    *(s32 *)((s32)ent + 0x14) = -(((rand() & 0xF) + 0x10) << 16);
    *(s16 *)((s32)ent + 0x106) = rand() & 0xF0;
    *(s16 *)((s32)ent + 0x108) = rand() & 0xF0;
    ((void (*)(void *))func_8012AD50)(ent);
}



extern void (*D_80194B24[])(void);

void func_8018AA34(void *a0) {
    D_80194B24[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);

void func_8018AA70(void *param_1)
{
    s16 sp10[3];

    SetRotMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34));
    SetTransMatrix((void *)(((Unkstruct_801202A0 *)param_1)->unk20.val + 0x34));

    sp10[0] = -0x28;
    sp10[1] = 0x20;
    sp10[2] = -0x50;
    func_8018AAE4(param_1, sp10);

    sp10[0] = 0x28;
    func_8018AAE4(param_1, sp10);
}


#include "common.h"

extern void RotTransSV(void *a0, void *a1, void *a2);
extern u8 *func_8012913C(s32 a0);
extern int func_8018AD3C(s16 *param_1, s32 *param_2, s32 param_3);

void *func_8018AAE4(void *a0, void *a1)
{
    s16 pos[3];
    s32 vec[3];
    s16 unused[4];
    void *ent;
    void *p1;

    RotTransSV(a1, pos, unused);
    pos[1] = -0x778;

    p1 = *(void **)((s32)a0 + 0x20);
    vec[0] = (pos[0] - *(s32 *)((s32)p1 + 0x48)) << 11;
    vec[1] = -0x30000;

    p1 = *(void **)((s32)a0 + 0x20);
    vec[2] = (pos[2] - *(s32 *)((s32)p1 + 0x50)) << 11;

    ent = func_8012913C(0x22);

    if (ent != NULL) {
        ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = (u16)pos[0];
        ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = (u16)pos[1];
        ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = (u16)pos[2];
        CAST_WIDTH(s32, (s32)ent, 0x10) = vec[0];
        ((Unkstruct_8011DB30 *)ent)->unk14.val.s = vec[1];
        CAST_WIDTH(s32, (s32)ent, 0x18) = vec[2];
        ((Unkstruct_8011DB30 *)ent)->unk34.i.lo.u = 0x6002;
        *(u16 *)((s32)(((Unkstruct_8011DB30 *)ent)->unk20.val) + 0x2C) = 0xC010;
    }

    func_8018AD3C(pos, vec, 0x20);
    func_8018AD3C(pos, vec, 0x20);
    func_8018AD3C(pos, vec, 0x20);

    return ent;
}


#include "common.h"

extern void *func_8018AC50(void *a0, void *a1);

void func_8018AC00(void *param_1)
{
    s16 sp10[3];

    sp10[0] = -0x40;
    sp10[2] = -0x50;
    func_8018AC50(param_1, sp10);

    sp10[0] = 0x40;
    func_8018AC50(param_1, sp10);
}


#include "common.h"

void *func_8018AC50(void *a0, void *a1)
{
    s32 vec[3];
    s16 pos[3];
    void *ent;
    void *p;

    p = *(void **)((s32)a0 + 0x20);
    pos[0] = *(u16 *)a1 + *(s32 *)((s32)p + 0x48);
    pos[1] = -0x778;
    p = *(void **)((s32)a0 + 0x20);
    pos[2] = *(u16 *)((s16 *)a1 + 2) + *(s32 *)((s32)p + 0x50);
    vec[0] = *(s16 *)a1 << 11;
    vec[1] = -0x30000;
    vec[2] = 0;

    ent = func_8012913C(0x22);

    if (ent != NULL) {
        ((Unkstruct_8011DB30 *)ent)->unk4.i.hi.u = (u16)pos[0];
        ((Unkstruct_8011DB30 *)ent)->unk8.i.hi.u = (u16)pos[1];
        ((Unkstruct_8011DB30 *)ent)->unkC.i.hi.u = (u16)pos[2];
        CAST_WIDTH(s32, (s32)ent, 0x10) = vec[0];
        ((Unkstruct_8011DB30 *)ent)->unk14.val.s = vec[1];
        CAST_WIDTH(s32, (s32)ent, 0x18) = vec[2];
        ((Unkstruct_8011DB30 *)ent)->unk34.i.lo.u = 0x6002;
        *(u16 *)((s32)(((Unkstruct_8011DB30 *)ent)->unk20.val) + 0x2C) = 0xC010;
    }

    func_8018AD3C(pos, vec, 0x20);
    return ent;
}


#include "common.h"

extern int rand(void);
extern int func_8018F68C(short *pos, Blk16_956C *a1, int a2);

int func_8018AD3C(s16 *param_1, s32 *param_2, s32 param_3)
{
    short buf[4];
    s32 vec[4];
    int r;
    int p;

    r = rand();
    buf[0] = (param_1[0] + (r & 0x3F)) - 0x1F;
    r = rand();
    buf[1] = (param_1[1] + (r & 0x3F)) - 0x1F;
    r = rand();
    buf[2] = (param_1[2] + (r & 0x3F)) - 0x1F;
    buf[3] = (short)param_3;

    if (param_2 != NULL) {
        vec[0] = param_2[0] * 22 / 16;
        vec[1] = param_2[1];
        vec[2] = param_2[2] * 22 / 16;
        vec[3] = 0;
        p = func_8018F68C(buf, (int)vec, 0xE08060);
    } else {
        p = func_8018F68C(buf, 0, 0xE08060);
    }

    if (p != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk2C.u = 0xC080;
        CAST_WIDTH(s32, *(s32 *)(p + 0x20), 4) |= 0x50000000;
        r = rand();
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk18.w.unk18.u = (short)((r & 0x1F0) + 0x600);
    }

    return p;
}


#include "common.h"

extern u8 D_80194B2C[];
extern s32 D_801948F0[];

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 rand(void);

void func_8018AEA8(void *a0)
{
    s32 v0;
    s32 rec;

    if ((((Unkstruct_801202A0 *)a0)->unk20.p = v0 = ((s32 (*)(void))guess_AllocModelObject)()) == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    rec = (s32)&D_80194B2C[((Unkstruct_801202A0 *)a0)->unk70.s * 8];

    guess_InitModelObject(v0, D_801948F0[*(u16 *)(rec + 0x6) & 7]);

    {
        u16 flags = *(u16 *)(rec + 0x6) & 0xFFF0;
        *(u16 *)(v0 + 0x1C) = flags;
        *(u16 *)(v0 + 0x1A) = flags;
        *(u16 *)(v0 + 0x18) = flags;
        *(u16 *)(v0 + 0x2C) |= 0x10;
    }

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = *(u16 *)(rec + 0x0)
        + *(s32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x68);
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = *(u16 *)(rec + 0x2)
        + *(s32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x6C);
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = *(u16 *)(rec + 0x4)
        + *(s32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x70);

    func_8012B21C(a0);

    CAST_WIDTH(s32, (s32)a0, 0x10) = ((*(s16 *)(rec + 0x0) + (rand() & 0x1F)) - 0x10) << 14;
    ((Unkstruct_801202A0 *)a0)->unk14.val = (*(s16 *)(rec + 0x2) - 0x48) << 14;
    CAST_WIDTH(s32, (s32)a0, 0x18) = ((rand() & 0xF) - 8) << 14;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_8018B024.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC04_011_8018B024.unk108 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = ((Unkstruct_801202A0 *)a0)->unk70.s;
    func_8012AD50(a0);
}



extern void (*D_80194B5C[])(void);

void func_8018B024(void *a0) {
    D_80194B5C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_8018B060(s32 arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        guess_SpawnActor(0x2dd, i, arg0);
    }
}


#include "common.h"

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void ApplyRotMatrixLV(void *in, void *out);
extern int func_8018F68C(short *pos, Blk16_956C *a1, int a2);
extern int rand(void);

void func_8018B0B0(void *param_1, void *param_2, void *param_3, u32 param_4)
{
    s16 buf[4];
    s32 tmp[4];
    s32 out[2];
    int p;

    SetRotMatrix((void *)(*(s32 *)((s32)param_1 + 0x20) + 0x34));
    SetTransMatrix((void *)(*(s32 *)((s32)param_1 + 0x20) + 0x34));
    RotTransSV(param_2, buf, out);

    if ((u16)param_4 > 0x40) {
        param_4 = 0x40;
    }
    buf[3] = (s16)param_4;

    if (param_3 != NULL) {
        ApplyRotMatrixLV(param_3, tmp);
        p = func_8018F68C(buf, (int)tmp, 0xC0C040);
    } else {
        p = func_8018F68C(buf, 0, 0xC0C040);
    }

    if (p != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk18.w.unk18.u = (rand() & 0x1F0) + 0x600;
        CAST_WIDTH(s32, *(s32 *)(p + 0x20), 0x4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk2C.u = 0xC040;
    }
}


#include "common.h"

/* func_8018B1B4 (ov_SC04_011, ov_SC04_011_jr_8017D494) — MATCH, 81/81 ins
 *
 * Rebuilds the 8-slot 0x20-byte primitive table at D_801F00C0 from the caller's
 * handle table (arg0).  For each slot k: idx = D_80194B6A[k] selects a handle
 * word out of arg0; on a non-null handle the three u16 offsets D_80194B64/66/68
 * are added to the three s32 fields at *(handle+0x20)+0x68/0x6C/0x70 and stored
 * as halfwords at +0x00/+0x02/+0x04; then an 8-byte unaligned copy from
 * D_80194BA4[k] lands at +0x08, two 4-byte unaligned copies of D_801ED994 at
 * +0x10 and +0x14, three zero halfwords at +0x06/+0x18/+0x1A, and the 0x50000000
 * GPU tag word at +0x1C.  Tail: D_801F01C0 = D_801F01C4 = 0.
 *
 * ── THE LEVER THAT CLOSED IT (second-pass repair; pass 1 parked at 7/81) ──
 * Pass 1 had every instruction right and only the PREHEADER ORDER wrong: it
 * emitted the counter's `move $a3,zero` immediately after $t0's `la`, while the
 * target defers it to LAST, after every hoisted invariant and every giv init:
 *
 *     target:  la $t0,D_801F00C0 | la $t2,D_801ED994 | lui $t4,0x5000 |
 *              addiu $a2,$t0,0x1C | la $t1,D_80194BA4 | addu $a3,$zero,$zero
 *     pass 1:  la $t0,...        | addu $a3,$zero,$zero | la $t2,... | ...
 *
 * That is NOT schedulable and NOT permutable, and it is not §2-T2's "reorder the
 * C statements" case.  It is a STRUCTURAL fact about where loop.c emits things:
 *   - original preheader insns (a source biv's own init) come FIRST;
 *   - `move_movables` hoists invariants with emit_insn_before(loop_start)  → next;
 *   - `strength_reduce` emits each reduced giv's init with
 *     emit_iv_add_mult(bl->initial_value, …, loop_start) (loop.c:3879) → LAST.
 * So a register whose init sits AFTER the hoisted invariants can only be a
 * REDUCED GIV, never a source-level biv.  $a3 is therefore not `i` — it is
 * `n * 8` derived from a step-1 counter biv `n` that gcc then eliminates
 * (the exit test becomes the target's `slti $v0,$a3,0x40`).
 *
 *   ⇒ the whole fix is the two lines `n = 0;` / `i = n * 8;` replacing pass 1's
 *     `i = 0;` + `i += 8;`.  7 → 0.
 *
 * ── WHY `i = n * 8;` MUST BE ITS OWN STATEMENT ──
 * Writing `n * 8` inline at the four table subscripts (the obvious spelling)
 * costs 40+ instructions: with mult_val = 8 each `&SYM + n*8` becomes a
 * worth-while address giv in its own right and gets its OWN preheader
 * `la`/`addiu` register — six hoisted table pointers instead of the target's
 * assembler-macro `lui $at,%hi(SYM); addu $at,$at,$a3; lh %lo(SYM)($at)` form.
 * Naming the product creates a DEST_REG giv (mult 8, add 0) that combine_givs
 * can express every symbol-based address off — `plus(reg $a3, SYM)` IS a legal
 * MIPS address, i.e. exactly the macro form — so the four table reads consume no
 * register at all.  (D_80194BA4 still gets its own $t1 because the lwl/lwr pair
 * needs a plain base register; that giv is recorded after $a3, and bl->giv is a
 * PREPEND list, which is why the preheader shows $t1 before $a3.)
 * Increment order at the loop tail (`t1 += 8; a3 += 8; a2 += 0x20; t0 += 0x20`)
 * falls out of §164-34 for free: `n++` is written BEFORE `out += 0x20`, so n's
 * class precedes out's in loop_iv_list.
 *
 * ── KEPT FROM PASS 1 (byte-checked, do not "simplify") ──
 *  - `out` stays a raw s32 walked with `out += 0x20` and every field addressed as
 *    `*(T *)(out + K)`.  No named "entry" pointer: the $t0/$a2 split (base for
 *    +0x00, base+0x1C with negative displacements for the rest) is combine_givs'
 *    own anchor choice, and naming the second pointer folds or triples it.
 *  - The Blk8/Blk4 byte-array structs are what emit the unaligned lwl/lwr /
 *    swl/swr copies; Blk4 is this TU's existing idiom.
 *  - `sub` is re-loaded from `*(s32 *)(handle + 0x20)` before EACH of the three
 *    field reads (the target reloads it three times).
 *
 * ── DECLARATIONS (law 2 / §181) ──
 * The destination TU declares NONE of these nine symbols before line 5961, but it
 * DOES declare, at file scope further down (L6200/L6205), `typedef struct { u8
 * d[4]; } Blk4;` and `extern Blk4 D_801ED994;`.  A file-scope duplicate of either
 * is a hard C89 ERROR ("conflicting types for `Blk4'" — verified with the pinned
 * cc1).  So every declaration here is BLOCK-scoped and the two local struct
 * typedefs carry a per-function suffix (the TU's own house style, cf.
 * Blk4_8018B948 at L5990).  Verified by splicing this body into a scratch copy of
 * the TU and compiling the whole file with the pinned cc1: exit 0, and the
 * emitted body is instruction-for-instruction identical to the standalone
 * compile (only $L label numbers differ).  Warning delta vs the untouched TU is
 * exactly +2 — the `D_801ED994` type-mismatch pair, the same benign shape the TU
 * already carries for D_801EFC4C and guess_g_PlayerActor.
 * The other in-flight card in this TU (func_8018B2F8) also block-scopes its
 * externs, so there is no file-scope collision between the two drafts.
 */

void func_8018B1B4(s32 arg0) {

    extern s16 D_80194B6A[];
    extern u16 D_80194B64[];
    extern u16 D_80194B66[];
    extern u16 D_80194B68[];
    extern u8  D_80194BA4[];
    extern Blk4_8018B1B4 D_801ED994;
    extern u8  D_801F00C0[];
    extern s16 D_801F01C0;
    extern s16 D_801F01C4;

    s32 n;
    s32 i;
    s16 idx;
    s32 handle;
    s32 sub;
    s32 out;

    out = (s32) D_801F00C0;
    n = 0;
    do {
        i = n * 8;
        idx = *(s16 *)((s32) D_80194B6A + i);
        handle = *(s32 *)((idx << 2) + arg0);
        if (handle != 0) {
            sub = ((Unkstruct_801202A0 *)handle)->unk20.val;
            ((Unkstruct_8018B1B4 *)out)->unk0 = *(u16 *)((s32) D_80194B64 + i) + ((Unkstruct_8001C9D0 *)sub)->unk54.f.unk68;
            sub = ((Unkstruct_801202A0 *)handle)->unk20.val;
            ((Unkstruct_8018B1B4 *)out)->unk2 = *(u16 *)((s32) D_80194B66 + i) + ((Unkstruct_8001C9D0 *)sub)->unk54.f.unk6C;
            sub = ((Unkstruct_801202A0 *)handle)->unk20.val;
            ((Unkstruct_8018B1B4 *)out)->unk4 = *(u16 *)((s32) D_80194B68 + i) + ((Unkstruct_8001C9D0 *)sub)->unk54.f.unk70;
            *(Unkstruct_8013B83C *)(out + 0x08) = *(Unkstruct_8013B83C *)((s32) D_80194BA4 + i);
            *(Blk4_8018B1B4 *)(out + 0x10) = D_801ED994;
            *(Blk4_8018B1B4 *)(out + 0x14) = D_801ED994;
            ((Unkstruct_8018B1B4 *)out)->unk18 = 0;
            ((Unkstruct_8018B1B4 *)out)->unk1A = 0;
            ((Unkstruct_8018B1B4 *)out)->unk6 = 0;
            ((Unkstruct_8018B1B4 *)out)->unk1C = 0x50000000;
        }
        n++;
        out += 0x20;
    } while (n < 8);
    D_801F01C0 = 0;
    D_801F01C4 = 0;
}


#include "common.h"

/* func_8018B2F8 (ov_SC04_011, ov_SC04_011_jr_8017D494) — MATCH, 122 ins
 *
 * Per-entry HUD/damage-flash ticker over the 8-slot 0x20-byte table at
 * D_801F00C0.  Head: if the D_801F01C0 slot counter is < 8 it either ticks the
 * D_801F01C4 delay down, or (delay expired) arms slot[n] (halfword at +6 = 0x240),
 * bumps the counter, reloads the delay from D_80194BAA[n] and fires SFX 0x8C1.
 * Loop: for each of the 8 slots whose arg0[D_80194B6A[k]] word is non-zero and
 * whose +6 field is armed, arg1==0 grows the two u16 sizes (+0x18/+0x1A) and the
 * three colour bytes (+0x10/+0x11/+0x12), arg1!=0 shrinks them with a clamp-at-0;
 * then func_8018F734 renders the slot.
 *
 * LEVERS (byte-checked against asm/.../func_8018B2F8.s):
 *
 *  1. THE PREHEADER-ORDER LEVER — A HIDDEN STRIDE-1 COUNTER BIV `j`, WITH THE
 *     BYTE INDEX `i = j * 8` AS A REDUCED GIV.  This is what makes the preheader
 *     emit `addiu $s0,$s2,0x10` (p) BEFORE `addu $s1,$zero,$zero` (i), which in
 *     turn decides which insn the `j` at 0x8018B358 duplicates into its delay
 *     slot.  Mechanism (loop.c, pinned 2.7.2):
 *       - `record_biv` PREPENDS its class (loop.c:4295-4297), so with source
 *         increments `j++, q += 0x20` the class list is [q, j].
 *       - `strength_reduce` walks that list (loop.c:3717) and emits each class's
 *         giv inits with `emit_iv_add_mult (..., loop_start)` (loop.c:3879) —
 *         each landing immediately BEFORE loop_start, i.e. stream order ==
 *         emission order.  Class q first ⇒ p's init; class j second ⇒ i's init.
 *       - `j` itself is then ELIMINATED (its only use is the exit test), so
 *         `j = 0` / `j++` vanish and the test becomes `slti $v0,$s1,0x40` on the
 *         reduced index giv — exactly the target's test.
 *       - Giv increments go before their own biv's increment insn, so the tail
 *         comes out `addiu $s1,$s1,8` / `addiu $s0,$s0,0x20` /
 *         `addiu $s2,$s2,0x20` — the target's order — for free.
 *     A plain `for (i = 0; i < 0x40; i += 8, q += 0x20)` makes `i` a SOURCE biv
 *     whose `i = 0` is emitted at its source position, i.e. BEFORE the giv init:
 *     the two preheader insns come out swapped (3 mismatches).  Making `p` a
 *     source biv instead (init before the loop, `p += 0x20` in the increment)
 *     costs a 6th saved register and 6 insns — all four increment-order
 *     permutations measured, all 128 ins / 116 mismatched.
 *
 *  2. D_801F00C6 is spelled as its OWN symbol (the .s's reloc name), not as
 *     D_801F00C0 + 6.  Writing it off the D_801F00C0 base lets cse fold it into
 *     the q register (addiu $v1,$s3,6) instead of the target's
 *     lui $at/addu $at,$v1/sh %lo(D_801F00C6) assembler-macro address.
 *
 *  3. `D_801F01C0++` — NOT `D_801F01C0 = n + 1`.  The self-referencing memory
 *     increment is what produces the target's two-insn `addu $a2,$v1,$zero` /
 *     `addiu $a2,$a2,1` pair (a pseudo set twice, so combine cannot fold it), and
 *     that pair is ALSO what pushes n out of $a1 into $v1 — which in turn lets
 *     sched2 hoist the D_801F01C0 load above the parameter saves (the whole
 *     prologue order) and gives the 0x38 frame.  Every other spelling collapses
 *     to one addiu, n lands in $a1, and 27 instructions drift.
 *
 *  4. `p` (the +0x10 sub-pointer) must be a GIV, i.e. assigned INSIDE the loop
 *     from the biv q — `p = q + 0x10;` as a body statement.  See lever 1.
 *
 *  5. The clamp needs TWO pseudos: `t = x - k; u = t; if (t < 0) u = 0;`.
 *     Without the $2/$3 pins gcc coalesces u into t and the target's
 *     `addu $v1,$v0,$zero` delay-slot copy degenerates to a nop (§178 — a
 *     copy-elision residual, not regalloc-perm).  `u = p[0];` reuses the RESULT
 *     variable as the load destination for the second clamp; that anti-dependence
 *     is what stops sched2 hoisting `lbu $v1,0($s0)` above the two `sb $v1`
 *     stores.
 *
 *  6. The unsigned bounds tests are cast `(u32)`: a plain `u16`/`u8` compare
 *     promotes to int and emits slti, the target has sltiu.
 *
 * DECLARATIONS (§181 / law 2): guess_RequestSound is copied verbatim from the
 * destination TU's file scope (L58) and func_8018F734 from its definition at
 * L8430.  The four data symbols shared with this binary's other wave card
 * (func_8018B1B4 — D_80194B6A / D_801F00C0 / D_801F01C0 / D_801F01C4) are
 * declared in EXACTLY that card's scalar `extern s16 X;` form so the two drafts
 * cannot collide in one TU; the address arithmetic is done at the use site with
 * `(s32)&X + off`.  D_80194BAA and D_801F00C6 are touched by no other draft, and
 * their scalar form measurably breaks the match (123 ins / 115 mismatched), so
 * they keep the array spelling.  All eight symbols and their reloc OFFSETS were
 * re-checked against the target .s after MATCH (law 1c).
 */

/* declared at file scope in the destination TU (L58) — copied verbatim */
extern void guess_RequestSound(s32 a0, s32 a1);
/* defined later in the destination TU (L8430) — signature copied verbatim */
extern void func_8018F734(s16 *arg0);

/* spelled exactly as in func_8018B1B4's draft (same TU, same symbols) */
extern s16 D_80194B6A;
extern s16 D_801F00C0;
extern s16 D_801F01C0;
extern s16 D_801F01C4;
/* touched by no other draft in this TU */
extern u16 D_80194BAA[];
extern s16 D_801F00C6[];

void func_8018B2F8(s32 *arg0, s32 arg1)
{
    u8 *p;
    u8 *q;
    s32 i;
    s32 j;
    s32 n;
    s32 r;
    s16 t;
    u16 u;

    n = D_801F01C0;
    q = (u8 *)&D_801F00C0;

    if (n < 8) {
        if (D_801F01C4 != 0) {
            D_801F01C4 = D_801F01C4 - 1;
        } else {
            r = D_80194BAA[n * 4];
            D_801F00C6[n * 0x10] = 0x240;
            D_801F01C0++;
            D_801F01C4 = r;
            guess_RequestSound(0x8C1, 0);
        }
    }

    for (j = 0; j < 8; j++, q += 0x20) {
        i = j * 8;
        p = q + 0x10;
        if (arg0[*(s16 *)((s32)&D_80194B6A + i)] != 0) {
            if (*(s16 *)(p - 0xA) != 0) {
                if (arg1 == 0) {
                    if ((u32)*(u16 *)(p + 8) < 0x18) {
                        *(u16 *)(p + 8) = *(u16 *)(p + 8) + 3;
                        *(u16 *)(p + 0xA) = *(u16 *)(p + 0xA) + 0xC;
                    }
                    if ((u32)p[2] < 0xF0) {
                        p[2] = p[2] + 0x10;
                        p[1] = p[1] + 0x10;
                        p[0] = p[0] + 0xA;
                    }
                } else {
                    if (*(u16 *)(p + 8) != 0) {
                        *(u16 *)(p + 8) = *(u16 *)(p + 8) - 6;
                        *(u16 *)(p + 0xA) = *(u16 *)(p + 0xA) - 0x18;
                    }
                    if (p[2] != 0) {
                        t = p[2] - 0x20;
                        u = t;
                        if (t < 0) {
                            u = 0;
                        }
                        p[2] = u;
                        p[1] = u;
                        u = p[0];
                        t = u - 0x14;
                        u = t;
                        if (t < 0) {
                            u = 0;
                        }
                        p[0] = u;
                    }
                }
            }
            func_8018F734((s16 *)q);
        }
    }
}


#include "common.h"


extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
/* §183: the TU spells these symbols differently at file scope, so reach them through
   __asm__ label ALIASES -- the TU's own established idiom (func_80188094, L6390):
   same assembler symbol, private type, zero declaration surface. */
extern CVECTOR aED994_8018B4E0[1] __asm__("D_801ED994");
extern CVECTOR aEFD80_8018B4E0[1] __asm__("D_801EFD80");
extern CVECTOR aEFD84_8018B4E0[1] __asm__("D_801EFD84");

s32 func_8018B4E0(s32 a0) {
    s32 s2 = a0;
    s32 s0;

    guess_BuildCircle12Points((void *)aEFD80_8018B4E0, 0x100);

    aEFD80_8018B4E0[0] = aED994_8018B4E0[0];
    aEFD84_8018B4E0[0] = aED994_8018B4E0[0];

    s0 = (s32)guess_AllocSpriteObjectHigh();
    if (s0) {
        guess_InitObjectKind6(s0, (void *)aEFD80_8018B4E0);

        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0xC00;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x1C00;
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = 0xC040;
        CAST_WIDTH(s32, s0, 0x4) |= 0x50000000;

        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unk8.u = *(s32 *)(*(s32 *)(s2 + 0x20) + 0x68);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkA.u = *(s32 *)(*(s32 *)(s2 + 0x20) + 0x6C);
        ((Unkstruct_800B5BD8 *)s0)->head.unk8.w.unkC.u = *(s32 *)(*(s32 *)(s2 + 0x20) + 0x70);
    }

    return s0;
}


#include "common.h"

/* Externs copied verbatim from the destination TU
 * (src/ov_SC04_011/ov_SC04_011_jr_8017D494.c), sibling block for
 * func_8018B948 immediately following this function's INCLUDE_ASM slot
 * (L5978-5981), which shares the exact same three callees. */
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);

/* Same align-1 4-byte block-move idiom used elsewhere in this TU for
 * D_801ED994 (func_8018C764, L6200-6217): lwl/lwr + swl/swr, not memcpy. */
/* §183: the TU spells these symbols differently at file scope, so reach them through
   __asm__ label ALIASES -- the TU's own established idiom (func_80188094, L6390):
   same assembler symbol, private type, zero declaration surface. */
extern CVECTOR aED994_8018B5E4[1] __asm__("D_801ED994");
extern CVECTOR aEFD80_8018B5E4[1] __asm__("D_801EFD80");
extern CVECTOR aEFD84_8018B5E4[1] __asm__("D_801EFD84");

/* Not present in this TU yet; typed by access width (lb -> signed byte,
 * used in bltz/bgez sign tests as the loop's negative-sentinel scan). */
extern s8 D_80194BE4[];

void func_8018B5E4(s32 a0) {
    s32 i;
    s32 s1;
    s32 obj;
    s32 tag;

    guess_BuildCircle12Points((void *)aEFD80_8018B5E4, 0xC0);
    aEFD80_8018B5E4[0] = aED994_8018B5E4[0];
    aEFD84_8018B5E4[0] = aED994_8018B5E4[0];

    i = 0;
    tag = D_80194BE4[0];
    while (tag >= 0) {
        s1 = *(s32 *)(a0 + tag * 4);
        if (s1 != 0) {
            obj = (s32)guess_AllocSpriteObjectHigh();
            if (obj != 0) {
                guess_InitObjectKind6(obj, (void *)aEFD80_8018B5E4);
                ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC040;
                CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;
                ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk18.u = 0x1000;
                ((Unkstruct_800B5BD8 *)obj)->head.unk18.w.unk1A.u = 0x1000;
                ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unk8.u = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x68);
                ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkA.u = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x6C);
                ((Unkstruct_800B5BD8 *)obj)->head.unk8.w.unkC.u = *(s32 *)(*(s32 *)(s1 + 0x20) + 0x70);
            }
            *(s32 *)(s1 + 0xCC) = obj;
        }
        i++;
        tag = D_80194BE4[i];
    }
}


extern u8 D_801EFD80[];
extern u8 D_801EFD81[];
extern s8 D_80194BE4[];

void func_8018B744(s32 *a0) {
    s32 i;
    s32 tag;
    s32 obj;
    s32 a1;
    s16 v1;

    v1 = D_801EFD80[2];
    if (v1 < 0x50) {
        tag = v1 + 3;
        v1 = tag;
        if (tag >= 0x51) {
            v1 = 0x50;
        }
        D_801EFD81[0] = v1;
        D_801EFD80[2] = v1;
        D_801EFD80[0] = D_801EFD80[0] + 2;
    }
    i = 0;
    tag = D_80194BE4[0];
    while (tag >= 0) {
        obj = a0[tag];
        if (obj != 0) {
            a1 = ((Unkstruct_801202A0 *)obj)->unkCC.val;
            if (a1 != 0) {
                ((RenderHead *)a1)->unk8.w.unk8.u = ((Unkstruct_8001C9D0 *)*(s32 *)(obj + 0x20))->unk54.f.unk68;
                ((RenderHead *)a1)->unk8.w.unkA.u = ((Unkstruct_8001C9D0 *)*(s32 *)(obj + 0x20))->unk54.f.unk6C;
                ((RenderHead *)a1)->unk8.w.unkC.u = ((Unkstruct_8001C9D0 *)*(s32 *)(obj + 0x20))->unk54.f.unk70;
            }
        }
        i++;
        tag = D_80194BE4[i];
    }
}


extern s8 D_80194BE4[];

void func_8018B830(s32 *a0) {
    s32 i;
    s32 tag;
    s32 obj;
    s32 a1;
    s16 a2;
    u16 temp;

    i = 0;
    tag = D_80194BE4[0];
    while (tag >= 0) {
        obj = a0[tag];
        if (obj != 0) {
            a1 = *(s32 *)(obj + 0xCC);
            if (a1 != 0) {
                a2 = ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.s;
                if (a2 < 0x5000) {
                    temp = ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u;
                    ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk18.s = a2 + 0x100;
                    ((Unkstruct_800B5BD8 *)a1)->head.unk18.w.unk1A.u = temp + 0x100;
                }
            }
        }
        i++;
        tag = D_80194BE4[i];
    }
}


extern void guess_ZeroMemory(void *a0, s32 a1);
extern s8 D_80194BE4[];

void func_8018B8C0(void *a0) {
    s32 s1;
    s32 i;
    s32 tag;
    s32 ptr;
    void *p;

    s1 = (s32)a0;
    i = 0;
    tag = D_80194BE4[0];
    while (tag >= 0) {
        ptr = *(s32 *)(s1 + tag * 4);
        if (ptr != 0) {
            p = *(void **)(ptr + 0xCC);
            if (p != 0) {
                guess_ZeroMemory(p, 0x38);
            }
        }
        i++;
        tag = D_80194BE4[i];
    }
}


#include "common.h"

/* Externs needed by func_8018B948 */
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern u8 D_801EFEA0[];

/* §160a: the target's tail copy is lwl/lwr + swl/swr (align-1 block move),
 * NOT a memcpy call -- and this TU declares memcpy three times with
 * conflicting signatures (L81/L1518/L1524), so naming memcpy here would
 * either hard-error or (if it slipped through) lower to `jal memcpy`,
 * which does not match the target's inline copy at all (TU note at
 * func_8018E1F0, L5311-5327). Route it through an align-1 struct assign
 * instead -- block-scoped so it cannot collide with anything file-scope. */
extern CVECTOR D_801ED9B4;

s32 func_8018B948(void) {
    s32 obj;
    u8 *ptr;

    obj = (s32)guess_AllocSpriteObjectHigh();
    if (obj) {
        ptr = D_801EFEA0;
        guess_InitObjectKind6(obj, ptr);

        ((Unkstruct_800B5BD8 *)obj)->head.unk2C.u = 0xC010;
        CAST_WIDTH(u32, obj, 0x4) |= 0x50000000;

        guess_BuildCircle12Points((void *)ptr, 0x40);

        *(CVECTOR *)ptr = D_801ED9B4;
    }

    return obj;
}


extern u16 D_80194BEC[];

void func_8018B9D4(void *a0, void *a1)
{
    s32 sp10;
    s32 sp14;
    void *s0;
    void *s1;

    s0 = a0;
    s1 = a1;
    if (s0 != 0 && s1 != 0) {
        SetRotMatrix((void *)(*(s32 *)((s32)s0 + 0x20) + 0x34));
        SetTransMatrix((void *)(*(s32 *)((s32)s0 + 0x20) + 0x34));
        RotTransSV((void *)D_80194BEC, (void *)((s32)s1 + 8), &sp10);
    }
    func_8018BB44();
}


void func_8018BA44(s32 param_1, s32 param_2) {
    ((RenderHead *)param_2)->unk8.w.unk8.u = CAST_SIGN(u16, param_1, 6) + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk50.u;
    ((RenderHead *)param_2)->unk8.w.unkA.u = CAST_SIGN(u16, param_1, 10) + CAST_SIGN(u16, param_1, 0x52);
    ((RenderHead *)param_2)->unk8.w.unkC.u = CAST_SIGN(u16, param_1, 14) + ((Unkstruct_801202A0 *)param_1)->unk50.w.unk54.u;
    func_8018BB44();
}


extern u8 D_801EFEA0[];
extern u8 D_801EFEA1;
extern u8 D_801EFEA2;

void func_8018BA9C(void) {
    D_801EFEA0[0] = 0xF0;
    D_801EFEA1 = 0xF0;
    D_801EFEA2 = 0x80;
}


extern u8 D_801EFEA0[];
extern u8 D_801EFEA1;
extern u8 D_801EFEA2;

void func_8018BAC4(void) {
    u8 *pa;
    u8 x;
    s16 t;

    pa = &D_801EFEA0[0];
    x = *pa;
    if (x != 0) {
        t = x - 0x18;
        x = t;
        if (t < 0) {
            x = 0;
        }
        *pa = x;
    }

    pa = &D_801EFEA1;
    x = *pa;
    if (x != 0) {
        t = x - 0x18;
        x = t;
        if (t < 0) {
            x = 0;
        }
        *pa = x;
    }

    pa = &D_801EFEA2;
    x = *pa;
    if (x != 0) {
        t = x - 0xD;
        x = t;
        if (t < 0) {
            x = 0;
        }
        *pa = x;
    }
}


void func_8018BB44(void) {
    extern u8 sBB44_A0 __asm__("D_801EFEA0");
    extern u8 D_801EFEA3;
    u8 *flag;

    flag = &D_801EFEA3;
    if (*flag == 0) {
        sBB44_A0 -= 3;
        D_801EFEA1 -= 5;
        D_801EFEA2 -= 7;
        if (D_801EFEA2 < 0x61) {
            *flag = 1;
        }
    } else {
        sBB44_A0 += 3;
        D_801EFEA1 += 5;
        D_801EFEA2 += 7;
        if (D_801EFEA2 >= 0xE0) {
            *flag = 0;
        }
    }
}


#include "common.h"

extern int rand(void);
extern int func_8018F68C(short *pos, Blk16_956C *a1, int a2);

void func_8018BC08(void)
{
    short buf[4];
    s32 vec[4];
    int r;
    int p;
    int i;

    for (i = 0; i < 0x20; i++) {
        r = rand();
        buf[0] = (r & 0x3F0) + 0x300;
        r = rand();
        buf[1] = (r & 0x1F0) - 0xA80;
        r = rand();
        buf[2] = (r & 0x1F0) + 0x1800;
        r = rand();
        buf[3] = (r & 0x1F) + 0x50;
        r = rand();
        vec[0] = ((r & 0xF) - 8) << 15;
        r = rand();
        vec[2] = ((r & 0xF) - 8) << 15;
        vec[1] = 0x40000;
        vec[3] = 0;

        p = func_8018F68C(buf, (int)vec, 0xC0C040);
        if (p != 0) {
            r = rand();
            ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0x20))->head.unk18.w.unk18.u = (r & 0x1F0) + 0x500;
            CAST_WIDTH(s32, *(s32 *)(p + 0x20), 4) |= 0x50000000;
            ((Unkstruct_800B5BD8 *)*(s32 *)(p + 0x20))->head.unk2C.u = 0xC040;
        }
    }
}


#include "common.h"

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern void ApplyRotMatrixLV(void *in, void *out);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);

extern u16 D_80194BF4[];
extern u16 D_80194BFC[];

void func_8018BD18(s32 a0)
{
    Unkstruct_8011DB30 *v0;
    s32 v1;
    u16 v[4];
    u16 out[4];

    if (a0 == 0) {
        return;
    }

    v0 = func_80132EF4(a0, 0x22);

    SetRotMatrix((void *)(*(s32 *)(a0 + 0x20) + 0x34));
    SetTransMatrix((void *)(*(s32 *)(a0 + 0x20) + 0x34));

    RotTransSV(&D_80194BF4, v, out);

    v0->unk4.i.hi.u = v[0];
    v0->unk8.i.hi.u = v[1];
    v0->unkC.i.hi.u = v[2];
    v1 = v0->unk20.val;
    ((Unkstruct_800B5BD8 *)v1)->head.unk2C.u = 0xC008;
    v0->unk34.i.lo.u = 0x6001;

    ApplyRotMatrixLV(&D_80194BFC, (void *)((u8 *)v0 + 0x10));

    v0->unk14.val.s += -0x40000;
}



extern void (*D_80194C0C[])(void);

void func_8018BDCC(void *a0) {
    D_80194C0C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C1E4(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_801875D8(void *a0, s32 a1, s32 a2);
extern void func_80187698(void *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

extern u8 D_801EA9FC;
extern u8 D_801EFD50;

void func_8018BE08(void *a0) {
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }
    guess_InitModelObject(v0, (s32)&D_801EA9FC);
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = 0x30;
    CAST_ALIAS(s16, (s32)a0, 0xE) = -0x28;
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = 0;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u = 0xC0;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk18.u = 0x400;
    ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u = 0x400;
    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) = 0x400;
    func_8001C1E4(CAST_SIGN(void *, (s32)a0, 0x20),
                  (s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p);
    func_801875D8(&D_801EFD50, 0x160, 0x18F);
    func_80187698(a0);
    func_8012AD50(a0);
}


#include "common.h"

extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C1E4(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001C924(Unkstruct_8001C9D0 *a0, void *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_80187B40(void *a0);

extern u8 D_801E9634;
extern u8 D_801EA2A4;

void func_8018BEEC(void *a0)
{
    s32 s0;

    guess_UpdateActorModelMatrix((s32)a0);

    if (*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) < 0x1000) {
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18) += 0x400;
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk18.w.unk1A.u += 0x400;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x1C) += 0x400;
        return;
    }

    func_8001C924(CAST_SIGN(void *, (s32)a0, 0x20), (void *)&D_801E9634);

    s0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unkCC.val = s0;
    if (s0 != 0) {
        guess_InitModelObject(s0, (s32)&D_801EA2A4);
        ((Unkstruct_8001C9D0 *)s0)->head.unk2C.u |= 0x10;
        CAST_WIDTH(s32, s0, 0x4) |= 0x50000000;
        ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unkA.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_8001C9D0 *)s0)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)s0)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk10.w.unk10.u;
        func_8001C1E4((void *)s0, (s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p);
    }

    func_80187B40(a0);
    func_8012AD50(a0);
}


extern void func_8012B414(Unkstruct_801202A0 *a0);
extern void func_80187D68(void *a0);
extern void func_8018778C(void *a0);
extern void func_80187A04(void *a0);

void func_8018C024(void *a0)
{
    s32 v1;

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s16 *)(v1 + 0x14) = *(u16 *)(v1 + 0x14) + 0x100;
    func_8012B414((int)a0);
    func_80187D68(a0);
    func_8018778C(a0);
    func_80187A04(a0);
}


#include "common.h"


extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_801885C0(s32 a0);

extern u8 D_801EFE60;
extern u8 D_801EFE61;
extern u8 D_801EFE62;

void func_8018C07C(s32 arg0) {
    s16 v;
    u8 *p;

    guess_AddVelocityToPos((Unkstruct_801202A0 *)arg0);
    v = *(s16 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x18);
    if (v >= 0x400) {
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u = v - 0x400;
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u - 0x400;
        if ((((Unkstruct_8011DB30 *)arg0)->unk2C.i.lo.u & 1) == 0) {
            p = &D_801EFE60;
            *p -= 8;
            D_801EFE61 -= 0x20;
            D_801EFE62 -= 0x30;
            func_801885C0(arg0);
        }
    } else {
        func_801292C8((u8 *)arg0);
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 D_801E81A4;
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern s32 D_80194800;
extern s32 D_80194828;
extern s32 D_80194808;
extern void func_80188650(void *a0);

/* Second-pass repair notes (SCHEDULE-REORDER, sched2 LUID tie-break).
 *   - `ent` must be a SECOND pseudo tied to $a0 (the call argument), not the $s0
 *     parameter copy: the tail's stores address off $a0 while the 0x6 store uses
 *     $s0.  `(s32)a0 + zr` with zr pinned to $0 defeats copy-propagation and emits
 *     the target's `addu $a0,$s0,$zero` for free (dropping it costs 1 ins).
 *   - The two zero-byte `__asm__ volatile("")` fences are the actual lever.  The
 *     residual was NOT reachable by statement order: gcc-2.7.2 sched2 ranks by
 *     priority, then potential-hazard, then LUID (= sched1's OUTPUT order), so no
 *     source permutation (~4000 byte-tested) could flip `lw 0xC4` vs `lhu 0x12(sp)`
 *     or sink the `ori` past the `li 1`.  Fencing the block splits it into three
 *     scheduling regions, which pins those three groups in source order.
 *   - `one` is split out of the 0xC0 store so the `li 1` and the `sb` can land 3
 *     slots apart (the fence would otherwise hold them adjacent).
 * Byte-verified MATCH (69 ins) with tools/match_one.py.
 */
void func_8018C14C(void *a0)
{
    s32 v0;
    s32 v1;
    u16 v[4];
    u16 out[4];

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)&D_801E81A4);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_8001C9D0 *)v1)->head.unk2C.u |= 0x10;

    SetRotMatrix((void *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));
    SetTransMatrix((void *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

    RotTransSV(&D_80194800, v, out);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = v[0];
    {
        register s32 zr __asm__("$0");  // !FAKE: pin $0 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
        s32 ent = (s32)a0 + zr;
        s32 v2;
        s32 t1;
        s32 one;

        do {  // !FAKE: do-while — LOOP notes split sched1 (sched.c:2058-2074) so the li 1 / ori stay below the 0xC4 load, replacing an asm barrier (P36 S104 e30 minimum-lever)
            *(s16 *)(ent + 0xA) = v[1];
            t1 = *(u32 *)(ent + 0xC4);
        } while (0);
        one = 1;
        t1 |= 2;
        v2 = v[2];
        *(u8 *)(ent + 0xC0) = one;
        *(s32 *)(ent + 0xBC) = (s32)&D_80194828;
        *(s16 *)(ent + 0xAE) = -1;
        *(u32 *)(ent + 0xC4) = t1;
        *(s32 *)(ent + 0x58) = (s32)&D_80194808 | 0x40000000;
        *(s32 *)(ent + 0xB4) = 0;
        *(u8 *)(ent + 0xC1) = 0;
        *(s16 *)(ent + 0x5C) = 0;
        *(u8 *)(ent + 0x75) = 2;
        *(s16 *)(ent + 0xE) = v2;

        func_80188650((void *)ent);
    }
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_801888B8(u8 *a0);
extern s32 func_8018AD3C(s16 *a0, s32 *a1, s32 a2);
extern void func_801886C4(s32 *a0);
extern s32 func_80188A30(s32 a0);

void func_8018C260(s32 a0) {
    s16 sp10[4];
    s32 obj;
    u16 v0;

    obj = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = *(u16 *)(obj + 0x14);
    *(u16 *)(obj + 0x14) = v0 + 0x100;

    guess_ApplyAccelAndVelocity(a0);
    func_801888B8((u8 *)a0);

    sp10[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    sp10[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    sp10[2] = CAST_SIGN(s16, a0, 0xE) + 0x20;

    func_8018AD3C(sp10, NULL, 8);
    func_8018AD3C(sp10, NULL, 8);

    if (CAST_SIGN(s16, a0, 0xA) >= -0x780) {
        func_801886C4((s32 *)a0);
    } else {
        func_80188A30(a0);
    }
}


#include "common.h"

extern s32 func_8018985C(void *a0, void *a1);
extern void func_80188764(s32 param_1);
extern s32 D_80194818;

void func_8018C310(void *a0)
{
    void *s0 = a0;
    s32 obj = *(s32 *)((s32)s0 + 0x20);

    *(u16 *)(obj + 0x1A) += 0x800;

    ((s32 (*)())func_8018985C)(a0, &D_80194818);

    if (*(s16 *)(*(s32 *)((s32)s0 + 0x20) + 0x1A) >= 0x1800) {
        func_80188764((s32)s0);
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80133298(Unkstruct_801202A0 *a0);
extern s32 func_8018985C(void *a0, void *a1);
extern s32 D_80194818;

void func_8018C378(void *arg0)
{
    if (((s32 (*)(s32))guess_TickWaitTimer)((s32)arg0) != 0) {
        guess_FreeActor(arg0);
        return;
    }
    if (((Unkstruct_801202A0 *)arg0)->unk1C.s < 0x18) {
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s & 1) {
            *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) |= 0x80000000;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 4) &= 0x7FFFFFFF;
        }
    } else {
        if (((Unkstruct_801202A0 *)arg0)->unk74) {
            func_80133298((s32 *)arg0);
            ((s32 (*)())func_8018985C)(arg0, &D_80194818);
        }
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001C2C4(Unkstruct_8001C9D0 *a0);
extern s16 D_80194898;
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8018C440(void *a0)
{
    void *s0;
    s32 v0 = guess_AllocModelObject();
    s0 = a0;

    ((Unkstruct_80126B58 *)s0)->unk20.val = v0;

    if (!v0) {
        guess_FreeActorDuringSpawn(s0);
    } else {
        func_8001C2C4(v0);
        ((Unkstruct_80126B58 *)s0)->unk58 = (s32)&D_80194898;
        CAST_WIDTH(s16, (u8 *)s0, 0x5C) = 0x800;
        ((Unkstruct_80126B58 *)s0)->unk4.i.hi.s = 0x500;
        ((Unkstruct_80126B58 *)s0)->unk8.i.hi.s = -0x780;
        ((Unkstruct_80126B58 *)s0)->unkC.i.hi.s = 0x1820;
        ((void (*)(void *))func_8012AD50)(s0);
    }
}


#include "common.h"

void func_8018C4BC(s32 arg0)
{
    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
    extern int func_80178970(void);
    extern void func_80178D18(void);
    extern s32 D_801948A8;

    u16 v1 = ((Unkstruct_801202A0 *)arg0)->unk34.u;

    switch (v1) {
    case 0:
        if ((*(s16 *)&guess_g_PlayerPosZ) < 0x14FF)
            return;
        if ((*(s16 *)&guess_g_PlayerPosY) >= -0x780)
            return;
        if ((u16)(guess_g_PlayerActor.unk0 - 2) < 2)
            return;
        func_80178B18(arg0, (s32)&D_801948A8);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        break;
    case 1:
        if (((int (*)(s32))func_80178970)(arg0) == 0)
            return;
        ((void (*)(s32))func_80178D18)(arg0);
        ((Unkstruct_801202A0 *)arg0)->unk34.u = ((Unkstruct_801202A0 *)arg0)->unk34.u + 1;
        break;
    }
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8018A7E8(s32 a0);
extern void func_80189108(s32 *a0);
extern s32 func_801893D4(s32 a0);
extern s32 func_80189478(s32 a0);

void func_8018C58C(s32 a0) {
    s32 s0;
    s32 ptr;
    s32 v0;
    s32 v1;

    s0 = a0;

    v1 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    if (v1 < 2) {
        if (v1 >= 0) {
            return;
        }
    }

    guess_ApplyAccelAndVelocity(a0);

    ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v1 = CAST_SIGN(u16, s0, 0x106);
    v0 = *(u16 *)(ptr + 0x10);
    v0 = v0 + v1;
    *(u16 *)(ptr + 0x10) = (u16)v0;

    ptr = ((Unkstruct_801202A0 *)s0)->unk20.p;
    v1 = ((Unkstruct_801202A0 *)s0)->extD.kSC04_011_8018914C.unk108;
    v0 = *(u16 *)(ptr + 0x14);
    v0 = v0 + v1;
    *(u16 *)(ptr + 0x14) = (u16)v0;

    if ((((Unkstruct_801202A0 *)s0)->unk1C.s & 3) == 0) {
        func_8018A7E8(a0);
    }

    v0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0;

    if (func_801893D4(a0) != 0) {
        func_80189108(a0);
    }

    func_80189478(a0);
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 func_80189478(s32 a0);
extern s32 func_801893D4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8018C64C(s32 param_1)
{
    switch (((Unkstruct_801202A0 *)param_1)->unk34.u) {
    case 0:
        guess_ApplyAccelAndVelocity(param_1);
        func_80189478(param_1);
        if (func_801893D4(param_1) != 0) {
            ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)param_1)->unk34.u = ((Unkstruct_801202A0 *)param_1)->unk34.u + 1;
        }
        break;
    case 1:
        if (((s32 (*)(s32))guess_TickWaitTimer)((s32)param_1) != 0) {
            guess_FreeActor((void *)param_1);
        } else if (((Unkstruct_801202A0 *)param_1)->unk1C.s & 1) {
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) |= 0x80000000;
        } else {
            *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 4) &= 0x7FFFFFFF;
        }
        break;
    }
}


extern s32 func_8018985C(void *a0, void *a1);
    extern unsigned char D_80194950;
    void func_8018C72C(void *a0) {
        if (*(unsigned char *)((char *)a0 + 0x74)) {
            ((s32 (*)())func_8018985C)(a0, &D_80194950);
        }
    }


#include "common.h"


extern void *func_80189A60(void);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern Blk4_md_SC07_003 D_801ED994;
extern Blk4_md_SC07_003 D_801ED9A8;

void func_8018C764(s32 arg0) {
    s32 s0;

    s0 = (s32) func_80189A60();
    if (s0 == 0) {
        func_801292C8((u8 *)arg0);
    }
    *(u8 *)(s0 + 0xB) = 1;
    *(Blk4_md_SC07_003 *)(s0 + 0x0) = D_801ED994;
    *(Blk4_md_SC07_003 *)(s0 + 0x4) = D_801ED9A8;
    func_8001CD50(((Unkstruct_8011DB30 *)arg0)->unk20.val, s0);
    CAST_WIDTH(s32, arg0, 0x34) = s0;
    *(u32 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x4) =
        *(u32 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x4) | 0x50000000;
    ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
    ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u =
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = 0x400;
    ((Unkstruct_8011DB30 *)arg0)->unk2.s = CAST_SIGN(u16, arg0, 0x2) + 1;
}


void func_8018C838(s32 arg0) {
    s16 v;
    u8 *p;

    p = (u8 *)CAST_WIDTH(s32, arg0, 0x34);
    ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk18.u += 0xA0;
    v = *(s16 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x18);
    if (v >= 0x1200) {
        p[0xB] = 0;
        func_801292C8((u8 *)arg0);
    } else {
        ((Unkstruct_800B5BD8 *)*(s32 *)(arg0 + 0x20))->head.unk18.w.unk1A.u = v;
        *(u16 *)(((Unkstruct_8011DB30 *)arg0)->unk20.val + 0x1E) += 0x20;
        p[5] -= 5;
        p[6] -= 8;
    }
}


void func_8018C8CC(void) {
}

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_80189EFC(s32 a0);

void func_8018C8D4(void *a0)
{
    if (((s32 (*)(s32))guess_TickWaitTimer)((s32)a0) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk84.s == 0) {
            guess_RequestSound(0x84C, 0);
            ((Unkstruct_801202A0 *)a0)->unk84.s = CAST_SIGN(u16, (s32)a0, 0x84) + 1;
        }
        guess_ApplyAccelAndVelocity((s32)a0);
        if (((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            func_80189EFC((s32)a0);
        }
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8018A42C(void *a0, void *a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern u8 D_801E29B4[];
extern u8 D_801E57F8[];
extern u8 D_80194A50[];

void func_8018C94C(void *a0) {
    s32 v0;
    s32 t0;
    s32 t1;

    do { ((Unkstruct_801202A0 *)a0)->unk20.p = v0 = guess_AllocModelObject(); } while (0);

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)D_801E29B4);
        func_8018A42C(a0, (void *)D_801E57F8);

        t0 = (s32)D_80194A50;
        t1 = 0x40000000;
        t0 = t0 | t1;
        ((Unkstruct_801202A0 *)a0)->unk58.s = t0;
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xCC00;
        ((Unkstruct_801202A0 *)a0)->unk75 = 0x2;

        t1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        t0 = *(u16 *)(t1 + 0x2C);
        t0 = t0 | 0x10;
        *(u16 *)(t1 + 0x2C) = t0;

        t1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(t1 + 0x1C) = 0x1100;
        *(u16 *)(t1 + 0x1A) = 0x1100;
        *(u16 *)(t1 + 0x18) = 0x1100;

        func_8012AD50(a0);
    }
}


void func_8018C9FC(void) {
}

#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8018A7E8(s32 a0);

void func_8018CA04(s32 arg0) {
    s32 a0;
    s32 a1;
    u16 val;

    // First update
    a0 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    *(u16 *)(a0 + 0x10) = *(u16 *)(a0 + 0x10) + (CAST_SIGN(u16, arg0, 0x106));

    // Second update
    a1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    val = ((Unkstruct_801202A0 *)arg0)->extD.kSC04_011_8018A3F0.unk108;
    *(u16 *)(a1 + 0x14) = *(u16 *)(a1 + 0x14) + val;

    guess_ApplyAccelAndVelocity(arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 0x3) == 0) {
        func_8018A7E8(arg0);
    }

    ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;

    if (CAST_SIGN(s16, arg0, 0xA) >= -0x3FF) {
        guess_FreeActor((void *)arg0);
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

extern u16 D_801E1AF4[];

void func_8018CA98(void *a0)
{
    s32 v0;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    guess_InitModelObject(v0, (s32)D_801E1AF4);
    func_8012AD50(a0);
}


#include "common.h"

extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8018A784(s32 arg0);

void func_8018CAF0(void *a0) {
    s32 s0 = (s32)a0;
    s32 mask;
    u16 v0;
    s16 h;
    s32 p;


    if ((((Unkstruct_801202A0 *)s0)->unk34.u) == 0) {
        h = ((Unkstruct_801202A0 *)s0)->unkFC.s;
        if (h != 0) {
            mask = (s32)0x80000000;
            p = ((Unkstruct_801202A0 *)s0)->unk20.p;
            ((RenderHead *)p)->unk4.s = ((RenderHead *)p)->unk4.s | mask;

            func_8018A784((void *)s0);

            v0 = ((Unkstruct_801202A0 *)s0)->unk34.u;
            v0 = v0 + 1;
            ((Unkstruct_801202A0 *)s0)->unk34.u = v0;

            guess_RequestSound(0x7E2, 0);
        }
    }
}


extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8018A7E8(s32 a0);

void func_8018CB68(s32 arg0) {
    s32 a0;
    s32 a1;
    u16 val;

    a0 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    *(u16 *)(a0 + 0x10) = *(u16 *)(a0 + 0x10) + (CAST_SIGN(u16, arg0, 0x106));

    a1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    val = ((Unkstruct_801202A0 *)arg0)->extD.kSC04_011_8018A748.unk108;
    *(u16 *)(a1 + 0x14) = *(u16 *)(a1 + 0x14) + val;

    guess_ApplyAccelAndVelocity(arg0);

    if (((Unkstruct_801202A0 *)arg0)->unk70.s < 0x10) {
        if (((Unkstruct_801202A0 *)arg0)->unk1C.s & 1) {
            func_8018A7E8(arg0);
        }

        ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;
    }

    if (CAST_SIGN(s16, arg0, 0xA) >= -0x3FF) {
        guess_FreeActor((void *)arg0);
    }
}


void func_8018CC1C(void) {
}

#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8018A7E8(s32);

void func_8018CC24(s32 arg0) {
    s32 a0;
    s32 a1;
    u16 val;

    guess_ApplyAccelAndVelocity(arg0);

    a0 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    *(u16 *)(a0 + 0x10) = *(u16 *)(a0 + 0x10) + (CAST_SIGN(u16, arg0, 0x106));

    a1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    val = ((Unkstruct_801202A0 *)arg0)->extD.kSC04_011_8018AA34.unk108;
    *(u16 *)(a1 + 0x14) = *(u16 *)(a1 + 0x14) + val;

    if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 0x3) == 0) {
        func_8018A7E8(arg0);
    }

    ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;

    if (CAST_SIGN(s16, arg0, 0xA) >= -0x3FF) {
        guess_FreeActor((void *)arg0);
    }
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8018B0B0(void *a0, void *a1, void *a2, u32 a3);


extern Blk8 D_801ED9AC[];

void func_8018CCB8(s32 arg0) {
    s32 a0;
    s32 a1;
    u16 val;
    Blk8 sp10;

    sp10 = D_801ED9AC[0];

    guess_ApplyAccelAndVelocity(arg0);

    a0 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    *(u16 *)(a0 + 0x10) = *(u16 *)(a0 + 0x10) + (CAST_SIGN(u16, arg0, 0x106));

    a1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
    val = ((Unkstruct_801202A0 *)arg0)->extD.kSC04_011_8018B024.unk108;
    *(u16 *)(a1 + 0x14) = *(u16 *)(a1 + 0x14) + val;

    if ((((Unkstruct_801202A0 *)arg0)->unk1C.s & 0x3) == 0) {
        func_8018B0B0((void *)arg0, &sp10, (void *)0, 8);
    }

    ((Unkstruct_801202A0 *)arg0)->unk1C.s = ((Unkstruct_801202A0 *)arg0)->unk1C.s + 1;

    if (CAST_SIGN(s16, arg0, 0xA) >= -0x77F) {
        guess_FreeActor((void *)arg0);
    }
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_801EC144;

void func_8018CD8C(void *a0) {
    s32 v0;
    s32 *v1, *a1;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        guess_InitModelObject(v0, (s32)&D_801EC144);
        v1 = CAST_SIGN(s32 *, (char *)a0, 0x20);
        *(s16 *)((char *)v1 + 0x12) = 0x600;
        a1 = CAST_SIGN(s32 *, (char *)a0, 0x20);
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        CAST_WIDTH(s32, (char *)a1, 0x4) |= 0x80000000;
        func_8012AD50(a0);
    }
}


#include "common.h"

extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

void func_8018CE0C(void *a0)
{
    s16 t0 = *(s16 *)&guess_g_PlayerPosX;
    s32 pad[2];

    if (!(t0 < 0x429 && *(s16 *)&guess_g_PlayerPosY < -0x6BF)) {
        guess_FreeActor(a0);
        return;
    }

    CAST_ALIAS(s16, (u8 *)a0, 0x6) = t0;
    CAST_ALIAS(s16, (u8 *)a0, 0xA) = guess_g_PlayerPosY - 0xE0;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = guess_g_PlayerPosZ;

    {
        s32 *obj0 = CAST_SIGN(s32 *, (u8 *)a0, 0x20);
        *(u16 *)((u8 *)obj0 + 0x10) = *(u16 *)((u8 *)obj0 + 0x10) - 0x40;
    }

    if (((s32 (*)(s32))guess_TickWaitTimer)((s32)a0) != 0) {
        if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
            s32 *obj1 = CAST_SIGN(s32 *, (u8 *)a0, 0x20);
            CAST_WIDTH(s32, (u8 *)obj1, 0x4) &= 0x7FFFFFFF;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0xC;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        } else {
            s32 *obj2 = CAST_SIGN(s32 *, (u8 *)a0, 0x20);
            CAST_WIDTH(s32, (u8 *)obj2, 0x4) |= 0x80000000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 4;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
        }
    }
}


extern s32 func_8018CF10(void);
    s32 func_8018CF10(void) {
        return 0x5D;
    }


/* guess_NextStep_11: advances a state machine's step counter (s16 at +0x2) by one
 * Confidence medium, xref chain: +0x2 += 1; guess_SetState writes the state at +0x0 and resets this counter to 0; state set-up handlers end with it
 * Names ledger: config/names.tsv guess_NextStep_11 */
void guess_NextStep_11(void *a0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s += 1;
    }


#include "common.h"

void func_8018CF2C(void)
{
    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 func_80047D3C(s32 a0);
    extern s32 ratan2(s32 a0, s32 a1);
    extern s16 D_800B9AB0[];
    extern s16 D_800B9AB2[];
    s32 *base;
    s32 dz;
    s32 dx;
    s32 r;
    s16 ang;

    base = (s32 *)guess_g_ActiveCamera;
    dz = (s16)(((Unkstruct_80126948 *)base)->unk3C.w.unk48 - ((Unkstruct_80126948 *)base)->unk5C);
    dx = (s16)(((Unkstruct_80126948 *)base)->unk3C.w.unk50 - ((Unkstruct_80126948 *)base)->unk64);
    r = func_80047D3C(dz * dz + dx * dx);
    ang = (((s16)ratan2(((Unkstruct_80126948 *)base)->unk3C.w.unk4C - ((Unkstruct_80126948 *)base)->unk60, (s16)r)) >> 2) + 0x58;
    D_800B9AB2[0] = ang;
    D_800B9AB0[0] = ((s16)ratan2(dz, dx)) >> 1;
}



extern void (*D_80194CDC[])(void);

void func_8018CFF4(void *a0) {
    D_80194CDC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_80194CE4[])(void);

void func_8018D030(void *a0) {
    D_80194CE4[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_8018D06C
#include "../shared/ov/cls_85117b5492a4.h"
#undef SHARED_FN


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8017267C(Unkstruct_80126B58 *a0);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *, s32);
extern s32 rand(void);

void func_8018D0A0(void *a0)
{

    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s16 v1;
    s32 v0;
    s32 s0;

    v0 = ((s32 (*)(void))guess_TickWaitTimer)();
    if (v0 == 0)
        return;

    v1 = ((Unkstruct_801202A0 *)a0)->unk70.s;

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

    func_8018D1F0(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8018D1F0(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8018D1F0(a0);
        }

        s0 = s0 + 1;
    } while (s0 < 3);
    goto end_func;

default_case:
    func_8018D1F0(a0);
    s0 = 0;
    do {
        v0 = rand() & 0x1;
        if (v0 == 0) {
            func_8018D1F0(a0);
        }

        v0 = rand() & 0x3;
        if (v0 == 0) {
            func_8018D1F0(a0);
        }

        s0 = s0 + 1;
    } while (s0 <= 0);

end_func:
    v0 = rand();
    ((void (*)(s32, s32))guess_SetWaitTimer)((s32)a0, (v0 & 0x1F) | 0x20);
}



extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s32 func_8012E544(s32 a0);
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);

void func_8018D1F0(void *a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    extern u8 D_80194CEC[];
    s32 t;
    u8 *r;
    u8 *p;
    s32 i;
    s32 o;
    s16 out[4];

    t = *(s16 *)((s32)a0 + 0x70);
    r = &D_80194CEC[t * 8];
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



extern void (*D_80194D20[])(void);

void func_8018D2DC(void *a0) {
    D_80194D20[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



/* func_8018D318 — state entry: init the sub-object at +4/+0x10, bind the
 * primitive at +0x20 to the command list D_80194D14 (0x270 / 0x100), paint
 * its RGB (0x40,0x40,0x40) + code 0x9C, OR 0xD0000000 into its tag word,
 * clear the counter at +0x2C, then seed three random fields and bump the
 * state word at +2.
 */

extern void func_800159E4(VECTOR *a0, VECTOR *a1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern int rand(void);

void func_8018D318(int param_1)
{
    extern unsigned char D_80194D14[];
    int p;
    int r1;
    int r2;

    p = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((void (*)(int, int))func_800159E4)(param_1 + 4, param_1 + 0x10);
    ((void (*)(int, int, int, int))func_8001CC3C)(p, (int)D_80194D14, 0x270, 0x100);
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


extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern s32 guess_TickWaitTimer_2(void *a0);


#define SHARED_FN func_8018D3FC
#include "../shared/ov/cls_32155fd86d69.h"
#undef SHARED_FN



/* func_8018D468 — per-frame update for the effect entity that func_8017E8CC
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

#define SHARED_FN func_8018D468
#include "../shared/ov/cls_85ad99c7456a.h"
#undef SHARED_FN


#include "common.h"

extern void (*D_80194D5C[])(void);
extern void (*D_80194D6C[])(void);

void func_8018D554(s32 a0) {
    s16 tag = ((Unkstruct_801202A0 *)a0)->unk70.s;

    switch (tag) {
        case 0: {
            u16 idx = ((Unkstruct_801202A0 *)a0)->unk2.u;
            D_80194D5C[idx]();
            break;
        }
        case 1: {
            u16 idx = ((Unkstruct_801202A0 *)a0)->unk2.u;
            D_80194D6C[idx]();
            break;
        }
    }
}


void func_8018D5D0(void) {
}

#include "common.h"

extern void guess_ZeroMemory(void *a0, s32 a1);
extern void func_8018D7C8(int param_1, int param_2);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

extern void *D_801F01C8;
extern void *D_80194D90;

void func_8018D5D8(s32 a0)
{
    void *s0;
    s32 s1;
    void *s2;
    s16 *v0_ptr;
    s32 v0;
    s32 *temp;

    s2 = (void *)a0;
    s0 = &D_801F01C8;
    guess_ZeroMemory(s0, 0x1100);

    s1 = 0;
    v0_ptr = (s16 *)((u8 *)s2 + 0xFC);
    v0 = (*v0_ptr) << 5;
    temp = (s32 *)((u8 *)s2 + 0xDC);
    *temp = v0 + (s32)&D_80194D90;

    for (s1 = 0; s1 < 0x40; s1++) {
        s32 *offset_ptr = (s32 *)((u8 *)s2 + 0xDC);
        func_8018D7C8(s0, (void *)(*offset_ptr));
        s0 = (void *)((u8 *)s0 + 0x44);
    }

    guess_SetWaitTimer((s32 *)s2, 0xA);
    func_8012AD50(s2);
}


#include "common.h"

extern u8 D_80194D4C[];
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8018D66C(s32 a0) {
    s32 s0 = a0;

    if (((s32 (*)(s32))guess_TickWaitTimer)((s32)s0) != 0) {
        guess_RequestSound(*(u16 *)(D_80194D4C + ((Unkstruct_801202A0 *)s0)->unkFC.s * 8), 0);
        func_8012AD50((void *)s0);
    }
}


extern void *D_801F01C8;

void func_8018D6C4(void *a0) {
    s32 s1, s2;
    s16 *p;
    u16 cnt;
    s16 kind;
    s32 neg1;

    s2 = 0;
    neg1 = -1;
    s1 = 0;
    do {
        p = (s16 *)(((u8 *)&D_801F01C8) + s1);
        kind = p[0];
        switch (kind) {
        case 0:
            cnt = *(u16 *)(p + 1) - 1;
            *(u16 *)(p + 1) = cnt;
            if ((s16)cnt == neg1) {
                *(u16 *)(p + 1) = 0xA;
                *(u16 *)(p + 0) = *(u16 *)(p + 0) + 1;
            }
            break;
        case 1:
            cnt = *(u16 *)(p + 1) - 1;
            *(u16 *)(p + 1) = cnt;
            if ((s16)cnt == neg1) {
                func_8018D7C8((int)p, *(s32 *)((u8 *)a0 + 0xDC));
            } else {
                func_8018DA18((s32)a0, (void *)p);
                func_8018D988((u8 *)p);
            }
            break;
        }
        s2++;
        s1 += 0x44;
    } while (s2 < 0x40);
}


#include "common.h"

extern s32 rand(void);
extern void func_800134FC(s32 a0, void *a1, void *a2);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern s32 D_80194D2C[];

void func_8018D7C8(int param_1, int param_2)
{
    s16 dx;
    s16 dz;

    ((Unkstruct_80182564 *)param_1)->unk4 = 0x100;
    ((Unkstruct_80182564 *)param_1)->unk6 = 0x100;
    ((Unkstruct_80182564 *)param_1)->unk0 = 0;
    ((Unkstruct_80182564 *)param_1)->unk2 = (rand() & 7) + 1;

    dx = rand() % CAST_SIGN(s16, param_1, 0x4);
    if (rand() & 1) {
        dx = -dx;
    }
    ((Unkstruct_80182564 *)param_1)->unk3C.s = dx;

    dz = rand() % CAST_SIGN(s16, param_1, 0x6);
    if (rand() & 1) {
        dz = -dz;
    }
    ((Unkstruct_80182564 *)param_1)->unk3E.s = dz;

    ((Unkstruct_80182564 *)param_1)->unk40 = 0;
    ((Unkstruct_80182564 *)param_1)->unkC = -CAST_SIGN(u16, param_1, 0x3E);
    ((Unkstruct_80182564 *)param_1)->unkE = (0x800 - CAST_SIGN(u16, param_1, 0x3C)) & 0xFFF;

    ((Unkstruct_80182564 *)param_1)->unk8 = D_80194D2C[rand() & 7];
    func_800134FC(((Unkstruct_80182564 *)param_1)->unkC, (void *)param_2, (void *)(param_1 + 0x1C));
    func_8001382C(((Unkstruct_80182564 *)param_1)->unkE, (void *)(param_1 + 0x1C), (void *)(param_1 + 0x1C));

    func_800134FC(((Unkstruct_80182564 *)param_1)->unkC, (void *)(param_2 + 0x10), (void *)(param_1 + 0x2C));
    func_8001382C(((Unkstruct_80182564 *)param_1)->unkE, (void *)(param_1 + 0x2C), (void *)(param_1 + 0x2C));

    ((Unkstruct_80182564 *)param_1)->unk16 = 0x1000;
    if (rand() & 1) {
        ((Unkstruct_80182564 *)param_1)->unk14 = 0x1000;
        ((Unkstruct_80182564 *)param_1)->unk18 = 0x7000;
    } else {
        ((Unkstruct_80182564 *)param_1)->unk18 = 0x2000;
        ((Unkstruct_80182564 *)param_1)->unk14 = 0x2000;
    }
}


#include "common.h"

#define SHARED_FN func_8018D988
#include "../shared/ov/cls_534c6ebf26eb.h"
#undef SHARED_FN


#include "common.h"

extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);

void func_8018DA18(s32 a0, void *a1) {
    s32 sp18[2];

    guess_CopyVec3HighHalves(a0 + 4, sp18);
    func_8018DA64((s8 *)a1 + 0x14, (s8 *)a1 + 0xC, (void *)sp18, (s8 *)a1 + 8, (s8 *)a1 + 0x3C);
}


#include "common.h"

/* Local layout typedefs for standalone match_one compilation.
 * SVECTOR: {s16 vx,vy,vz,pad;} 8 bytes, align 2.
 * MATRIX_L: {s16 m[3][3]; s32 t[3];} 0x20 bytes, align 4.
 * Prim_L:  {SVECTOR v[4]; s16 k30..k3e (8 shorts); u32 bcast; s32 tag; u8 code; u8 pad[7];} 0x40 bytes.
 * This function is a byte-identical sibling of func_80182800 (ov_SC04_000) --
 * confirmed via normalized asm diff (only the D_* data-symbol addresses and
 * instruction addresses differ).
 */

extern SVECTOR_8018DA64 D_80194DD0;
extern SVECTOR_8018DA64 D_80194DD8;
extern SVECTOR_8018DA64 D_80194DE0;
extern SVECTOR_8018DA64 D_80194DE8;

extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E30(void *a0, void *a1);
extern void func_80016EF8(void *a0, void *a1);

void func_8018DA64(void *a0, void *a1, SVECTOR_8018DA64 *a2, s32 *a3, SVECTOR_8018DA64 *a4) {
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    MATRIX_8018DA64 mtx;

    prim.attr = 0x50000000;
    prim.clut = 0x9B;

    prim.v[0] = D_80194DD0;
    prim.v[1] = D_80194DD8;
    prim.v[2] = D_80194DE0;
    prim.v[3] = D_80194DE8;

    {
        s32 rK30 = 0x010009C0;   /* $t1 */
        s32 rK34 = 0x010009DF;   /* $t0 */
        s32 rK38 = 0x011F09C0;   /* $a2 */
        s32 rK3c = 0x011F09DF;   /* $v1 */

        prim.unk30.v0.rgbc = *(u32 *)a3;

        prim.unk20.v1.unk0 = rK30;
        prim.unk20.v1.unk4 = rK34;
        prim.unk20.v1.unk8 = rK38;
        prim.unk20.v1.unkC = rK3c;
    }

    func_80017DC4(a0, &mtx);
    func_80017E30(a1, &mtx);

    mtx.t[0] = a2->vx + a4->vx;
    mtx.t[1] = a2->vy + a4->vy;
    mtx.t[2] = a2->vz + a4->vz;

    func_80016EF8(&prim, &mtx);
}


void func_8018DBE8(void) {
}

#include "common.h"

extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *a0, unsigned short a1);
extern void func_8018DFDC(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_801F12C8;
extern s32 D_801F12CC;

void func_8018DBF0(s32 a0) {
    register s32 s1 __asm__("$17") = a0;  // !FAKE: pin $17 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 s0;
    s32 s2;
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 a0r __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    register s32 a1r __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge

    v0 = (s32)guess_AllocSpriteObjectHigh();
    s2 = (s32)&D_801F12C8;
    __asm__ volatile("addu %0,%1,$0" : "=r"(s0) : "r"(v0));  // !FAKE: instruction addu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
    *(s32 *)(s1 + 0x20) = v0;

    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)s1);
    } else {
        guess_InitObjectKind6(s0, (void *)s2);

        a0r = s2;
        a1r = 0x80;
        __asm__ volatile("addiu %0,$0,3" : "=r"(v0));  // !FAKE: instruction addiu — NEEDED DIFFERS (P36 rung B t8_tus2) wall:no-c-spelling
        ((Unkstruct_800B5BD8 *)s0)->head.unk2C.u = v0;
        v0 = CAST_WIDTH(s32, s0, 4);
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0;
        v0 |= 0x50000000;
        CAST_WIDTH(s32, s0, 4) = v0;
        guess_BuildCircle12Points((void *)a0r, (unsigned short)a1r);

        D_801F12CC = 0;

        ((void (*)(void *))func_8018DFDC)((void *)s1);
        func_8012AD50((void *)s1);
    }
}


extern void func_8018DFDC(void);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8018DC9C(s32 a0) {
    u8 *s0;
    u16 val16;

    s0 = CAST_SIGN(u8 *, a0, 0x20);
    func_8018DFDC();

    val16 = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;
    val16 += 0x200;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = val16;

    if ((s16)val16 >= 0x1001) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x1000;
    }

    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;

    if (CAST_SIGN(s16, s0, 0x18) == 0x1000) {
        guess_SetWaitTimer((s32 *)a0, 0x78);
        func_8012AD50((void *)a0);
    }
}


#include "common.h"

extern u8 D_80194D50[];
extern void func_8018DFDC(void);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8018DD24(s32 a0) {
    s32 s0 = a0;

    func_8018DFDC();
    if (((s32 (*)(s32))guess_TickWaitTimer)((s32)s0) != 0) {
        guess_RequestSound(*(u16 *)(D_80194D50 + ((Unkstruct_801202A0 *)s0)->unkFC.s * 8), 0);
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

extern void func_8018DFDC(void);
extern void func_80016940(s32 a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8018DD84(s32 a0) {
    u8 *s0;
    u16 val16;

    s0 = CAST_SIGN(u8 *, a0, 0x20);
    func_8018DFDC();

    val16 = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;
    val16 += 0x200;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = val16;

    {
        s16 temp = (s16)val16;
        if (temp >= 0x7001) {
            ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0x7000;
        }
    }

    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;

    if (CAST_SIGN(s16, s0, 0x18) == 0x7000) {
        func_80016940(0x4);
        func_8012AD50((void *)a0);
    }
}


#include "common.h"

extern s32 func_80016978(s32 arg);
extern void func_8018DFDC(void);

void func_8018DE0C(s32 a0) {
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    s32 s0 = a0;
    s32 s1;
    s32 v0;

    func_8018DFDC();

    do { v0 = func_80016978(4); } while (0);
    s1 = (s32)&guess_g_PlayerActor;
    v0 &= 0xFFFF;

    if (v0 != 0) {
        v0 = func_8012E57C(0x3AF, 0);
        if (v0 != 0) {
            func_8012C098((void *)v0);
        }

        if (((Unkstruct_801202A0 *)s0)->unkFC.s == 0) {
            func_8014708C((void *)s1);
            func_801472C8((Unkstruct_80126B58 *)s1);
        } else {
            guess_ClearHideRequest221((s32 *)s1);
            func_801472B4((void *)s1);
        }

        do { func_8012AD50((void *)s0); } while (0);
    }
}


#include "common.h"

extern s32 func_80016978(s32 arg);
extern void func_8018DFDC(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8018DEB0(s32 a0) {
    s32 s0 = a0;
    s32 v0;

    func_8018DFDC();

    v0 = func_80016978(0);
    v0 &= 0xFFFF;

    if (v0 != 0) {
        func_8012AD50((void *)s0);
    }
}


#include "common.h"

extern void func_8018DFDC(void);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);

void func_8018DEF4(s32 a0) {
    u8 *s0;
    u16 val16;

    s0 = CAST_SIGN(u8 *, a0, 0x20);
    func_8018DFDC();

    val16 = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u;
    val16 -= 0x800;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = val16;

    if ((s16)val16 < 0x100) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = 0x100;
    }

    if (CAST_SIGN(s16, s0, 0x1A) == 0x100) {
        func_8012AD50((void *)a0);
    }
}


#include "common.h"

extern void func_8018DFDC(void);

void func_8018DF6C(s32 a0) {
    u8 *s0;
    u16 val16;

    s0 = CAST_SIGN(u8 *, a0, 0x20);
    func_8018DFDC();

    val16 = ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u;
    val16 -= 0x800;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = val16;

    if ((s16)val16 < 0) {
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = 0;
    }

    if (CAST_SIGN(s16, s0, 0x18) == 0) {
        func_8012C098((void *)a0);
    }
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 D_801F12C8;

void func_8018DFDC(void) {
    s32 *ptr;

    ptr = &D_801F12C8;

    if (guess_g_FrameCounter & 1) {
        *ptr = 0xE0E0E0;
    } else {
        *ptr = 0xFFFFFF;
    }
}


void func_8018E010(void) {

    extern s16 D_801F141C;
    s16 *p = &D_801F141C;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_8018E034 — cookbook §71 (sibling-first).
 * func_8018E0D4 is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_8018E0D4(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_8018E1F0 (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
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


extern void func_8018E0D4(s32 arg0, s32 arg1, s32 arg2);
extern void func_8018E1F0(s32 arg0, Rec_8018A6A4_8018E034 *arg1, s32 arg2, s32 arg3);

void func_8018E034(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_8018E034 sp10;
    s32 i;
    s32 ang;

    func_8018E0D4(arg0, 0x1000, 0);
    sp10.vx = *(u16 *)(arg3 + 0x0);
    sp10.vz = *(u16 *)(arg3 + 0x2);
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_8018E1F0(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}



    extern s16 D_801F1416;
    extern s16 D_801F1418;
    extern s16 D_801F141A;
    void func_8018E0D4(s32 arg0, s32 arg1, s32 arg2) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s16 D_801F1414;
        D_801F1414 = ((DVECTOR *)arg0)->vx;
        D_801F1416 = CAST_ALIAS(u16, (s32)arg0, 0x2);
        D_801F1418 = arg1;
        D_801F141A = arg2;
    }




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018E104(s32 a0) {

    extern s16 D_801F1414;
    extern s16 D_801F1416;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801F1414 = sxy[0];
    D_801F1416 = sxy[1];
}



extern s16 D_801F141A;
    void func_8018E17C(s32 arg0) {
        *(s16 *)((s32)&D_801F141A + 0x0) += arg0;
    }


extern s32 func_8018E2C4(void);

void func_8018E198(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_8018E2C4();
    if (v0 >= 0) {
        func_8018E1F0(v0, a0, a1, a2);
    }
}



/* func_8018E1F0 — SPLICE RECONCILE (bytes unchanged from the s6h draft).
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
 * (2) func_8018E1F0 itself — the TU prototypes it at L3570 as
 *     `extern void func_8018E1F0(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_8018E1F0") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_801F141C / rand — declared VERBATIM as the TU already has them
 *     (D_801F141C: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */
extern s32 rand(void);      /* TU L951, verbatim */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_8018E1F0");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

    extern s16 D_801F141C;      /* TU L3637 / L3671, verbatim */
   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801F141C);

    ((Unkstruct_8018E1F0 *)s1)->unk0 = (u16)((Unkstruct_8018E1F0_2 *)a1)->vx;

    *(B4_8018E1F0 *)((u8 *)s1 + 6) = *(B4_8018E1F0 *)a2;
    ((Unkstruct_8018E1F0 *)s1)->unk9 = 0;

    *(B4_8018E1F0 *)((u8 *)s1 + 10) = *(B4_8018E1F0 *)a3;
    ((Unkstruct_8018E1F0 *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = (u16)((Unkstruct_8018E1F0_2 *)a1)->vy;
    ((Unkstruct_8018E1F0 *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((Unkstruct_8018E1F0_2 *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_8018E1F0 *)s1)->unk4.u = (s16)v0;

    v0 = ((Unkstruct_8018E1F0_2 *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_8018E1F0 *)s1)->unk4.u;
        ((Unkstruct_8018E1F0 *)s1)->unk9 = 1;
        ((Unkstruct_8018E1F0 *)s1)->unk4.u = 0;
        ((Unkstruct_8018E1F0 *)s1)->unkD = (u8)v1;
    }
}




s32 func_8018E2C4(void) {

    extern s16 D_801F141C;
    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801F141C + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_8018E300(s32 a0, s32 a1) {

    extern s16 D_801F141C;
    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_801F141C);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_8018E34C — 16-entry table walk, stride 0xE, over D_801F141C.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_801F141C; s16 *p = &D_801F141C; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

extern void func_8018E428(s32 arg0);

void func_8018E34C(void) {

    extern s16 D_801F141C;
    s16 *p = &D_801F141C;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_8018E428(i);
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



/* func_8018E428 — draws one entry of the 16-slot D_801F141C particle table:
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
 * LEVERS (each byte-checked against asm/.../func_8018E428.s)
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
 *      instead of EA,E4,E6.  `lh $a0,D_801F141A` is a single-set SET(REG,…) —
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
 *           from a zero-byte dead `__asm__ __volatile__("" : "=r"(pv));` at the
 *           end of the function (sched.md S2: a plain C reassignment does not
 *           work, cse/flow removes it; reusing one local across BOTH addPrim
 *           halves does kill the boost but makes `pv` a 2-death GLOBAL allocno
 *           that loses $v1, §136).  With the boost dead, sched1 emits the
 *           target order exactly (proved with -fno-schedule-insns2).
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
 *      `pv` — 11; dropping the dead `pv` asm — 11.  Two pins are the minimum
 *      found.
 *
 * ---------------------------------------------------------------------------
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_801F1414/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_801F1418, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_8018E428 is byte-identical.
 */

void func_8018E428(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern Blk32_8018AA98_8018E428 D_800AE620;
    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern s16 D_801F1414;
    extern s16 D_801F1416;
    extern s16 D_801F1418;
    extern s16 D_801F141C;
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern void func_8004901C(void *a0, void *a1);
    extern void func_80016638(void *a0, s32 a1, s32 a2);

    Blk32_8018AA98_8018E428 m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t3_tus1) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_801F141C);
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

    ang = D_801F141A;
    bx = (u16)D_801F1414;
    by = (u16)D_801F1416;
    RotMatrixZ(ang, mp);

    ((Unkstruct_8018E428_2 *)v)->vz = D_801F1418;
    v[1] = ((Unkstruct_8018E428_2 *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_8018E428 *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_8018E428 *)ent)->unk2.s - (((s32)((Unkstruct_8018E428 *)ent)->unk4.u << 16) >> 17), mp);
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
    pv &= 0xFF000000;
    pv |= CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20)), 0x40) & 0xFFFFFF;
    *(u32 *)p = pv;
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_8018E6EC(void) {

    extern s16 D_801F1314;
    s16 *p = &D_801F1314;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8018E738(s32 a0);

void func_8018E710(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_8018E738((s32)pv);
}



/* func_8018E738 — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_801ED9B8 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_8018E7C0 arg0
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
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_8018E7C0 from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_801ED9B8 appears nowhere else in the TU.
 */

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_8018E7C0(void *arg0, void *arg1, s32 arg2, s32 arg3);

void func_8018E738(s32 a0) {
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern V4_8018E738 D_801ED9B8;
    u16 sxy[4];
    s32 pv[4];

    *(V4_8018E738 *)pv = D_801ED9B8;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_8018E7C0(sxy, pv, 0x10, 0x18);
}



extern void func_8018E82C(void *a0, void *a1, s16 a2);
extern void func_8018E960(s32 a0, s16 a1, u16 a2);

void func_8018E7C0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_8018E82C(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_8018E960(i, j, arg3);
    }
}





void func_8018E82C(void *a0, void *a1, s16 a2) {

    extern s16 D_801F1308;
    extern s16 D_801F130A;
    extern u8 D_801F1310;
    extern u8 D_801F1311;
    extern u8 D_801F1312;
    extern u32 D_801F130C;
    if (a0 != NULL) {
        D_801F1308 = ((DVECTOR *)a0)->vx;
        D_801F130A = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_801F1308 = 0;
        D_801F130A = 0;
    }

    D_801F1310 = ((CVECTOR *)a1)->r;
    D_801F1311 = ((CVECTOR *)a1)->g;
    D_801F1312 = ((CVECTOR *)a1)->b;
    D_801F130C = (u32)a2 << 16;
}




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_8018E89C(s32 a0) {

    extern s16 D_801F1308;
    extern s16 D_801F130A;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    u16 sxy[2];
    s32 pv[4];

    guess_CopyVec3HighHalves(a0, pv);
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers((s32)pv, (s32)sxy, &pv[2], &pv[3]);

    D_801F1308 = sxy[0];
    D_801F130A = sxy[1];
}




extern s32 func_8018EA7C(void);
extern void func_8018E960(s32 a0, s16 a1, u16 a2);

void func_8018E914(s32 a0, s32 a1) {
    s32 result = func_8018EA7C();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_8018E960(result, ext_a0, (u16)a1);
    }
}



/* func_8018E960 — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_801F1314.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_801F1314 : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_801F130E : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_8018E960(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

extern s32 rand(void);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_8018E960");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_801F1314;
    extern s16 D_801F130E[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_8018E960 *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_8018E960 *)((s32)&D_801F1314 + (a0 << 4));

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
    p->f4.s = (s32)D_801F130E[0] * 64;
}




s32 func_8018EA7C(void) {

    extern s16 D_801F1314;
    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_801F1314 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_8018EAB8 — the 16-slot particle/effect stepper over D_801F1314[16]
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
 * D_801F1314 uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void func_8018EAB8(void) {

    extern s16 D_801F130E;
    extern s16 D_801F1314;
    extern void func_8018EBCC(s32);

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_801F130E;
    p = &D_801F1314;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_8018EBCC(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}



/* func_8018EBCC — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_801F1314[a0] record, projects the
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


/* 0x10-byte-stride record table at D_801F1314 (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_8018EBCC(s32 a0) {

    extern s16 D_801F1308;
    extern s16 D_801F130A;
    extern u8 D_801F1310;
    extern u8 D_801F1311;
    extern u8 D_801F1312;

    extern s16 D_801F1314;
    extern u8 *D_800A5E60;
    extern MATRIX D_800AE620;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_8018EBCC *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_8018EBCC *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_8018EBCC *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_8018EBCC *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_8018EBCC *)q)->unk4.v0.unk4 = D_801F1310;
    ((Unkstruct_8018EBCC *)q)->unk4.v0.unk5 = D_801F1311;
    ((Unkstruct_8018EBCC *)q)->unk4.v0.unk6 = D_801F1312;

    p = (Rec_8018B23C_8018EBCC *)((s32)&D_801F1314 + (a0 << 4));
    x = p->f8.i.hi + (u16)D_801F1308;
    y = p->fC.i.hi + (u16)D_801F130A;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_8018EBCC_3 *)p)->f2;
    scale[1] = ((Unkstruct_8018EBCC_3 *)p)->f2;
    scale[2] = ((Unkstruct_8018EBCC_3 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_8018EBCC_2 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_8018EBCC *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_8018EBCC *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_8018EBCC *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_8018EBCC *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_8018EBCC *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_8018EBCC *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_8018EBCC_2 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_8018EBCC *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_8018EBCC *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_8018EBCC *bp = (Bidx_8018B23C_8018EBCC *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->f].a[0x10], q) */
        ((PTag_8018B23C_8018EBCC *)q)->b.addr =
            ((PTag_8018B23C_8018EBCC *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_8018EBCC *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}



extern void func_8018EFB0(void *a0);
extern void func_8018F02C(void *a0);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_8018EEB0(void *a0) {
    if (CAST_SIGN(u16, (s32)a0, 0x2) == 0) {
        func_8018EFB0(a0);
        return;
    }

    if (((Unkstruct_8011DB30 *)a0)->unk1C.s != 0) {
        ((Unkstruct_8011DB30 *)a0)->unk1C.s -= 1;
        guess_AddVelocityToPos((S800D22E4 *)a0);

        if (*(s16 *)((s32)a0 + 0x32) == 0) {
            u16 t = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u + 0x1000;
            if (t >= 0x1001) {
                func_801292C8((u8 *)a0);
                return;
            }
        }
    } else {
        func_801292C8((u8 *)a0);
        return;
    }

    ((Unkstruct_8011DB30 *)a0)->unk14.val.s += CAST_WIDTH(s32, (s32)a0, 0x34);
    *(u16 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 0x14) += CAST_WIDTH(u16, (s32)a0, 0x30);
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unk8.u = ((Unkstruct_8011DB30 *)a0)->unk4.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkA.u = ((Unkstruct_8011DB30 *)a0)->unk8.i.hi.u;
    ((Unkstruct_800B5BD8 *)*(s32 *)((s32)a0 + 0x20))->head.unk8.w.unkC.u = ((Unkstruct_8011DB30 *)a0)->unkC.i.hi.u;
    func_8018F02C((void *)((Unkstruct_8011DB30 *)a0)->unk20.val);
}


#include "common.h"

extern s32 rand(void);

#define SHARED_FN func_8018EFB0
#include "../shared/multi/cls_8a0abe57a31e.h"
#undef SHARED_FN


#define RD16(p) (((Unkstruct_8018F02C *)(p))->h)
#define RW32(p) (((PrimTag *)(p))->w)

void func_8018F02C(void *a0)
{
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern void RotMatrixZ(s32 a0, void *a1);

    u8 stk[0x60];                        /* sp+0x10 .. sp+0x6F */
    u32 flags;
    u32 idx;
    u32 ot;
    u32 t2;
    u8 *pkt;
    u8 *p1;
    u8 *p2;
    u8 *pkb;
    s32 d;
    u32 *otp;

    u8 *rotm;

    flags = ((Unkstruct_800B5BD8 *)a0)->head.unk4.u;
    rotm = &guess_g_CameraWsMatrix;

    gte_SetRotMatrix(rotm);
    gte_SetTransMatrix(rotm);
    gte_ldv0((s32)a0 + 8);
    gte_rtps();
    gte_stsxy(stk);
    gte_stflg(stk + 0x48);
    gte_stsz(stk + 0x4c);
    gte_stszotz(stk + 0x50);

    if ((((Unkstruct_8017E2EC_3 *)stk)->unk48 & 0xFFFFEFFF) == 0) {
        idx = ((Unkstruct_8017E2EC_3 *)stk)->unk50 + 1;
        ot = (u32)&D_800A6610[(aD800B9A02) << 14];
        {
            u16 flags2 = ((Unkstruct_800B5BD8 *)a0)->head.unk2C.u;
            if ((flags2 & 0xC000) != 0) {
                if ((flags2 & 0xC000) == 0xC000) {
                    idx = idx - (flags2 & 0xFFF);
                    if ((s32)idx < 0) idx = 0;
                } else {
                    idx = idx + (flags2 & 0xFFF);
                }
            }
        }

        if (idx < 0x1000) {
            d = (s32)&stk[0x08];

            ((Unkstruct_8017E2EC_3 *)stk)->unk8 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unkA = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkC = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unkE = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk10 = ((Unkstruct_800B5BD8 *)a0)->head.unk18.w.unk18.u;
            ((Unkstruct_8017E2EC_3 *)stk)->unk12 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk14 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk16 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk18 = 0x1000;
            ((Unkstruct_8017E2EC_3 *)stk)->unk24 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk20 = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk1C = 0;

            RotMatrixZ(((Unkstruct_800B5BD8 *)a0)->head.unk10.w.unk14.s, (void *)d);
            gte_SetRotMatrix((void *)d);
            gte_SetTransMatrix((void *)d);

            ((Unkstruct_8017E2EC_3 *)stk)->unk28 = 0x20;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2A = 0;
            ((Unkstruct_8017E2EC_3 *)stk)->unk2C = (s16)((Unkstruct_8017E2EC_3 *)stk)->unk4C;
            gte_ldv0(stk + 0x28);
            gte_rtps();
            gte_stsxy(stk + 0x54);

            d = (u16)((s16)(RD16(stk + 0x54)) >> 3);
            d |= (s32)((s16)(RD16(stk + 0x56)) >> 3) << 16;

            pkt = D_800A5E60;
            p1 = pkt + 0x18;
            *(u8 *)(pkt + 0x3) = 5;
            *(u8 *)(pkt + 0x7) = 0x28;
            *(u8 *)(p1 + 0x3) = 5;
            t2 = flags & 0x40000000;
            *(u8 *)(p1 + 0x7) = 0x28;
            if (t2 != 0) {
                *(u8 *)(pkt + 0x7) = *(u8 *)(pkt + 0x7) | 2;
                *(u8 *)(p1 + 0x7) = *(u8 *)(p1 + 0x7) | 2;
            }
            *(u8 *)(pkt + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(pkt + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(pkt + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;
            *(u8 *)(p1 + 0x4) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk24.u;
            *(u8 *)(p1 + 0x5) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk25.u;
            *(u8 *)(p1 + 0x6) = ((Unkstruct_800B5BD8 *)a0)->head.unk24.b.unk26;

            *(s16 *)(pkt + 0x8) = RD16(stk) + RD16(stk + 0x54);
            *(s16 *)(pkt + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x56);
            *(s16 *)(pkt + 0xc) = RD16(stk) - (d >> 16);
            *(s16 *)(pkt + 0xe) = RD16(stk + 0x02) + d;
            *(s16 *)(pkt + 0x10) = RD16(stk) + (d >> 16);
            *(s16 *)(pkt + 0x12) = RD16(stk + 0x02) - d;
            *(s16 *)(pkt + 0x14) = RD16(stk) - RD16(stk + 0x54);
            *(s16 *)(pkt + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0x8) = RD16(stk) - RD16(stk + 0x56);
            *(s16 *)(p1 + 0xa) = RD16(stk + 0x02) + RD16(stk + 0x54);
            *(s16 *)(p1 + 0xc) = RD16(stk) - d;
            *(s16 *)(p1 + 0xe) = RD16(stk + 0x02) - (d >> 16);
            *(s16 *)(p1 + 0x10) = RD16(stk) + d;
            *(s16 *)(p1 + 0x12) = RD16(stk + 0x02) + (d >> 16);
            *(s16 *)(p1 + 0x14) = RD16(stk) + RD16(stk + 0x56);
            *(s16 *)(p1 + 0x16) = RD16(stk + 0x02) - RD16(stk + 0x54);

            /* addPrim(otp, pkt); addPrim(otp, p1); */
            otp = (u32 *)((idx << 2) + ot);
            ((P_TAG *)pkt)->addr = ((P_TAG *)otp)->addr;
            ((P_TAG *)otp)->addr = (u32)pkt;
            ((P_TAG *)p1)->addr = ((P_TAG *)otp)->addr;

            pkb = D_800A5E60;
            p2 = pkb + 0x30;
            D_800A5E60 = p2;
            ((P_TAG *)otp)->addr = (u32)p1;

            if (t2 != 0) {
                D_800A5E60 = pkb + 0x38;
                *(u8 *)(p2 + 3) = 1;
                RW32(p2 + 4) = ((flags >> 23) & 0x60) | 0xE1000000;
                ((P_TAG *)p2)->addr = ((P_TAG *)otp)->addr;
                ((P_TAG *)otp)->addr = (u32)p2;
            }
        }
    }
}



// @class: loose-typing
// @unstuck(P36): none — MATCH (99 ins). short* for param_2/param_3: gcc emits lh where sign is live (<<1 for signed div), lhu where truncated to short (arith result / direct copy)

extern int rand(void);
extern int func_8018F68C(short *pos, Blk16_956C *a1, int a2);

void func_8018F4CC(unsigned short *param_1, short *param_2, short *param_3,
                   unsigned int param_4, int param_5)
{
    int r;
    int d;
    short buf[4];
    int p;

    if ((*param_1 & (short)((1 << param_4) - 1)) == 0) {
        r = rand();
        d = param_3[0] << 1;
        buf[0] = (param_2[0] + (r % d)) - param_3[0];
        r = rand();
        d = param_3[1] << 1;
        buf[1] = (param_2[1] + (r % d)) - param_3[1];
        r = rand();
        d = param_3[2] << 1;
        buf[2] = (param_2[2] + (r % d)) - param_3[2];
        buf[3] = param_3[3];
        p = func_8018F68C(buf, 0, param_5);
        if (p != 0) {
            ((RenderHead *)*(int *)(p + 0x20))->unk18.w.unk18.s = param_2[3];
        }
    }
    *param_1 = *param_1 + 1;
}


#include "common.h"

extern int func_8018F68C(short *pos, Blk16_956C *a1, int a2);

int func_8018F658(short *pos, int a1, int a2) {
    int ret;
    ret = func_8018F68C(pos, a1, a2);
    if (ret != 0) {
        ((Unkstruct_8011DB30 *)ret)->unk30.i.hi.s = 1;
    }
    return ret;
}


#include "common.h"

extern u8 * func_801290DC(s32 a0, SVECTOR *a1);

#define SHARED_FN func_8018F68C
#include "../shared/multi/cls_ac6da29da753.h"
#undef SHARED_FN



/* func_8018F734 (ov_SC03_117, ov_SC03_117_jr_8017BEBC) — MATCH (148 ins)
 *
 * Tapered-beam / laser quad renderer.  Builds a 4-vertex SVECTOR quad in local
 * space (x = 0 .. arg0->len, y = -/+ half-width, the near half-width at 0x18 and
 * the far one at 0x1A), rotates it with the caller's angle triple (0x08) through
 * RotMatrixZYX + func_80017E8C, allocates ONE 0x24-byte POLY_G4 out of
 * func_80010A08, projects the quad straight into the packet's four xy slots with
 * RotTransPers4, and links the packet into the current double-buffer OT with the
 * inline PSY-Q addPrim pair.  If arg0->flags (0x1C) has bit 30, it also emits a
 * 1-word 0xE1000200 DR_TPAGE prim carrying the semi-transparency mode
 * ((flags >> 23) & 0x60) and chains that in front of the poly.
 *
 * FRAME 0x88 = 0x28 outgoing args (RotTransPers4 takes 10) + v[4] (0x20) +
 * mtx (0x20) + opz/flag (8) + 6 saved regs (0x18).  Locals are declared in
 * increasing-address order, so v/mtx/opz/flag land at 0x28/0x48/0x68/0x6C.
 *
 * LEVERS (each byte-checked against asm/.../func_8018F734.s)
 *
 *  - `ot` is computed BEFORE the `len == 0` early return: sched1 never moves an
 *    insn across a bb boundary, and the target has the whole
 *    lui/lhu/lui/addiu/sll run plus `addu $s4,$v0,$v1` (the beqz delay slot)
 *    ahead of the branch.  Computing it after the guard costs 5 insns of drift.
 *
 *  - `(otz << 2) + (u32)ot`, NOT `ot + otz`: gcc keeps the written operand order
 *    for the `addu`, and the target is `addu $s0, $v0, $s4` (offset first).
 *    Same reason `&D_800A6610[idx << 14]` gives `addu $s4, $v0, $v1`.
 *
 *  - `mp` (a pointer local bound to &mtx) is what puts the matrix address in a
 *    callee-saved register ($s0) and turns both call-site setups into `addu
 *    $aN,$s0,$zero` moves.  Passing &mtx directly re-materialises
 *    `addiu $aN,$sp,0x48` at each site.  The mtx.t[] stores stay sp-relative
 *    because they are written through the array, not through mp.
 *
 *  - Every `*(u16 *)(arg0 + N)` / `*(u32 *)(arg0 + N)` is spelled out at each
 *    use instead of being cached in a local: the quad stores take the address of
 *    v[], and poly is a heap pointer, so gcc cannot disambiguate them from the
 *    arg0 loads and re-loads each one — which is exactly the target's two
 *    `lhu 0x18($s2)`, two `lhu 0x1A($s2)`, two `lw 0x10($s2)`, two
 *    `lw 0x14($s2)`.  `len` IS a local (one `lhu 0x6($s2)`, three uses).
 *
 *  - `u16` reads + `>> 1`: `lhu` then `srl` (combine rewrites the ashiftrt to
 *    lshiftrt because the zero_extend proves the sign bit clear), then `negu`.
 *
 *  - `otz` is u32 so the 0x1000 bound test emits `sltiu`, and the `+ 1` is a
 *    separate statement AFTER the flag test so dbr can steal it for the `bnez`
 *    delay slot (the target keeps `addu $a0,$v0,$zero` and `addiu $a0,$a0,1` as
 *    two insns; `ret + 1` in one expression folds them into one `addiu`).
 *
 *  - THE TAIL CLUSTER (the last 9 mismatches).  Two facts decide it:
 *      (a) `q[3] = 1` (byte 3) OVERLAPS the word at q[0], so sched sees a real
 *          memory dependence and the `lw 0($v0)` MUST be written after the sb —
 *          reading `*(u32 *)q` before it inverts the dep into an anti-edge and
 *          drags the load above `sb`/`lw 0x1C($s2)` (2 mismatches, var_e).
 *      (b) With the load after the sb, its dest is a single-set pseudo, so
 *          `adjust_priority`'s BIRTHING BOOST (sched.md §1.7) raises it to
 *          0x7f000001, it wins every tie the moment it is ready, and it sinks
 *          past `or`/`sw 4($v0)` (9 mismatches).  The target has it competing
 *          normally at priority 2 and winning the T-16 tie against the `ori`
 *          only on `potential_hazard` (memory beats ALU).
 *    `register u32 qt __asm__("$4")` fixes BOTH the boost and the allocation in
 *    one zero-byte edit: it is the whole residual.  (A dead
 *    `__asm__ volatile("":"=r"(qt))` boost-kill also reorders correctly but
 *    leaves the $a0/$a1 pair swapped — 5 mismatches; sharing ONE temp across
 *    both addPrim halves kills the boost too but makes it a global allocno that
 *    loses $v1 in the FIRST addPrim — 7 mismatches.  The pin alone is minimal.)
 *
 * DECLARATIONS / integration surface: `RotMatrixZYX` and `guess_g_DoubleBufferIndex` are
 * spelled VERBATIM as the destination TU already has them at file scope
 * (ov_SC03_117_jr_8017BEBC.c L2643 and L2464/L2466), so they merge silently.
 * `D_800A6610`, `func_80010A08`, `func_80017E8C` and `RotTransPers4` have NO
 * file-scope declaration anywhere in that TU, so they are block-scoped here to
 * keep the blast radius on the rest of the TU at zero.  The two local typedefs
 * do not collide with any name in the TU.
 */

   /* 0x20 bytes */

void func_8018F734(s16 *arg0)
{
    extern u8 D_800A6610[];
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern s32 func_80010A08(s32);
    extern void func_80017E8C(MATRIX *);
    extern s32 RotTransPers4(void *, void *, void *, void *,
                             s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);

    SV_1A30_8018F734 v[4];        /* sp+0x28 */
    MTX_1A30_8018F734 mtx;        /* sp+0x48 */
    s32 opz;             /* sp+0x68 */
    s32 flag;            /* sp+0x6C */

    u32 *ot;
    u32 *otp;
    u8 *poly;
    u8 *q;
    void *mp;
    u16 len;
    u32 otz;
    register u32 qt __asm__("$4");   /* §17 pin — kills the birthing boost AND  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B t3_tus1) wall:sched1-order
                                        keeps the $a0/$a1 pair in target order */

    ot = (u32 *)&D_800A6610[(aD800B9A02) << 14];
    len = CAST_MISALIGNED(u16, arg0, 3);
    if (len == 0) {
        return;
    }

    v[0].vx = 0;
    v[0].vy = -(*(u16 *)(arg0 + 0xC) >> 1);
    v[0].vz = 0;
    v[1].vx = 0;
    v[1].vy = *(u16 *)(arg0 + 0xC) >> 1;
    v[1].vz = 0;
    v[2].vx = len;
    v[2].vy = -(CAST_MISALIGNED(u16, arg0, 0xD) >> 1);
    v[2].vz = 0;
    v[3].vx = len;
    v[3].vy = CAST_MISALIGNED(u16, arg0, 0xD) >> 1;
    v[3].vz = 0;

    mp = &mtx;
    RotMatrixZYX((s32)(arg0 + 4), (s32)mp);

    mtx.t[0] = arg0[0];
    mtx.t[1] = arg0[1];
    mtx.t[2] = arg0[2];

    poly = (u8 *)func_80010A08(0x24);
    LOWU(((Unkstruct_8018F734 *)poly)->r0) = *(u32 *)(arg0 + 8);
    LOWU(((Unkstruct_8018F734 *)poly)->r1) = *(u32 *)(arg0 + 8);
    LOWU(((Unkstruct_8018F734 *)poly)->r2) = CAST_MISALIGNED(u32, arg0, 0xA);
    LOWU(((Unkstruct_8018F734 *)poly)->r3) = CAST_MISALIGNED(u32, arg0, 0xA);
    poly[3] = 8;        /* setlen(poly, 8)  */
    poly[7] = 0x38;     /* setcode POLY_G4  */

    func_80017E8C(mp);

    otz = RotTransPers4(&v[0], &v[1], &v[2], &v[3],
                        (s32 *)(poly + 0x08), (s32 *)(poly + 0x10),
                        (s32 *)(poly + 0x18), (s32 *)(poly + 0x20),
                        &opz, &flag);

    if ((flag & 0xFFFFEFFF) != 0) {
        return;
    }
    otz = otz + 1;
    if (otz >= 0x1000) {
        return;
    }

    otp = (u32 *)((otz << 2) + (u32)ot);

    /* addPrim(otp, poly) */
    ((Unkstruct_8018F734 *)poly)->tag = (((Unkstruct_8018F734 *)poly)->tag & 0xFF000000) | (*otp & 0xFFFFFF);
    *otp = (*otp & 0xFF000000) | ((u32)poly & 0xFFFFFF);

    if (CAST_MISALIGNED(u32, arg0, 0xE) & 0x40000000) {
        poly[7] |= 2;                       /* semi-transparent */
        q = (u8 *)func_80010A08(8);
        q[3] = 1;                           /* setlen(q, 1) */
        qt = *(u32 *)q;
        *(u32 *)(q + 4) = ((CAST_MISALIGNED(u32, arg0, 0xE) >> 23) & 0x60) | 0xE1000200;
        /* addPrim(otp, q) */
        *(u32 *)q = (qt & 0xFF000000) | (*otp & 0xFFFFFF);
        *otp = (*otp & 0xFF000000) | ((u32)q & 0xFFFFFF);
    }
}


extern void (*D_801EBE38[])(void);

void func_8018F984(void *a0) {
    D_801EBE38[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern void *guess_AllocSpriteObject(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

extern void func_8001CBDC(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);



void func_8018F9C0(void *a0) {

    extern s16 D_801EBCC4[][2];
    extern u8 D_801EBCF0[];
    extern CVECTOR D_801EBCFC[];
    extern u8 D_801EBD28[];
    extern CVECTOR D_801EBD60;
    extern CVECTOR D_801EBD88;
    extern CVECTOR D_801EBD8C;
    extern CVECTOR D_801EBDBC;
    extern CVECTOR D_801EBDC0;
    extern CVECTOR D_801EBDF0;
    extern CVECTOR D_801EBDF4;
    extern CVECTOR D_801EBE24;
    extern CVECTOR D_801EBE28;
    void *s0;
    void *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        *(s32 *)((s32)a0 + 0x20) = (s32)s1;
        idx = *(s32 *)((s32)a0 + 0x2C);
        func_8001CBDC((s32)s1, (s32)D_801EBD28, D_801EBCC4[idx][0], D_801EBCC4[idx][1]);
        uVar1 = D_801EBCF0[*(s32 *)((s32)a0 + 0x2C)];
        ((Unkstruct_800B5BD8 *)s1)->head.unk2C.u = 3;
        ((Unkstruct_800B5BD8 *)s1)->head.unk24.b.unk27.u = uVar1;
        *(s16 *)((s32)a0 + 0x6) = 0;
        *(s16 *)((s32)a0 + 0xA) = 0x50;

        /* The shift chain below needs a BASIC-BLOCK BOUNDARY before every copy
           except the first: gcc-2.7.2 CSE is per-extended-BB, and inside one BB
           it reuses the previous copy's DESTINATION address register as the next
           copy's SOURCE address (costing the lui/addiu pair the target emits).
           `if (c) X else X` supplies the boundary and is cross-jumped away by
           jump2 AFTER regalloc, so it costs 0 instructions (128/128).

           The FIRST copy must stay in block 1 with the `lw 0x2C` / `li 0x50`
           pair, or the index pseudo crosses a block and becomes a GLOBAL allocno
           (regalloc map K8) -- local-alloc then hands $v0 to the 0x50 constant
           and global-alloc is left with $v1 (the REGALLOC-PERM $v0<->$v1 swap).
           Both must be LOCAL qtys in the same block for the target's assignment.
           Its destination is therefore spelled as an INTERIOR ADDRESS of the
           neighbouring symbol (idiom 7): `&D_801EBE24 + 4 == &D_801EBE28`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (*(s32 *)((s32)a0 + 0x2C) > 0)
        *(CVECTOR *)((s32)&D_801EBE24 + 4) = D_801EBCFC[*(s32 *)((s32)a0 + 0x2C)];
        if (COND) { D_801EBE24 = D_801EBE28; } else { D_801EBE24 = D_801EBE28; }
        if (COND) { D_801EBDF4 = D_801EBE24; } else { D_801EBDF4 = D_801EBE24; }
        if (COND) { D_801EBDF0 = D_801EBDF4; } else { D_801EBDF0 = D_801EBDF4; }
        if (COND) { D_801EBDC0 = D_801EBDF0; } else { D_801EBDC0 = D_801EBDF0; }
        if (COND) { D_801EBDBC = D_801EBDC0; } else { D_801EBDBC = D_801EBDC0; }
        if (COND) { D_801EBD8C = D_801EBDBC; } else { D_801EBD8C = D_801EBDBC; }
#undef COND
        D_801EBD88 = D_801EBD8C;
        D_801EBD60 = D_801EBD88;

        *(s16 *)((s32)a0 + 0x2) = *(s16 *)((s32)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}


extern void func_8018FC00(void);
    void func_8018FBC0(void) {
        func_8018FC00();
    }


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#define SHARED_FN func_8018FBE0
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN



extern void func_80017254(void *a0);
extern void func_800176F0(void *a0);

void func_8018FC00(void) {

    extern u8 D_801EBD40[];
    extern u8 D_801EBD68[];
    u8 *p;
    s32 i;

    func_80017254(D_801EBD40);
    i = 0;
    p = D_801EBD68;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}


extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
    void func_8018FC58(void *a0) {
        ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x28, 0, a0, 0);
    }



extern Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1);

#define SHARED_FN func_8018FC84
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN



extern void (*D_801EBE74[])(void);

void func_8018FCC8(void *a0) {
    D_801EBE74[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
    void func_8018FD04(s32 arg0) {
        ((Unkstruct_801202A0 *)arg0)->extD.kSC04_011_8018FCC8.unk100 = 0x7D;
        ((Unkstruct_801202A0 *)arg0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unkFE.s = 0;
        ((Unkstruct_801202A0 *)arg0)->extD.kSC04_011_8018FCC8.unk102 = 0x533;
        ((void (*)(void))func_8012AD50)();
    }


extern u8 D_801EBE44[];
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_80190264(s32 a0, s32 a1);
extern void func_8018FE20(s32 a0, void *a1, void *a2, s32 a3);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);

void func_8018FD38(s32 arg0) {
    s32 s2 = arg0;
    u8 *s0;
    u8 *s1;

    func_80190264(s2, ((Unkstruct_801202A0 *)s2)->unkFE.s);
    s0 = &D_801EBE44[0];
    s1 = s0 + 8;
    func_8018FE20(s2, s0, s1, ((Unkstruct_801202A0 *)s2)->unkFC.s);
    s0 += 0x10;
    CAST_SIGN(u16, s2, 0xFE) += 0xC;
    func_80190264(s2, ((Unkstruct_801202A0 *)s2)->extD.kSC04_011_8018FCC8.unk100);
    func_8018FE20(s2, s0, s0 + 8, ((Unkstruct_801202A0 *)s2)->unkFC.s);
    CAST_SIGN(u16, s2, 0x100) += 0xC;
    func_80190264(s2, ((Unkstruct_801202A0 *)s2)->extD.kSC04_011_8018FCC8.unk102);
    func_8018FE20(s2, s1 + 0x18, s1 + 0x20, ((Unkstruct_801202A0 *)s2)->unkFC.s);
    CAST_SIGN(u16, s2, 0x102) += 0xC;

    if (*(s16 *)&guess_g_PlayerPosZ >= 0x901) {
        func_8012C098((void *)s2);
    }
}


#include "common.h"

/* func_8018FE20 (ov_SC04_011, ov_SC04_011_jr_8017D494) — 213 ins.
 *
 * Lightning/beam ribbon emitter.  Builds a local MATRIX (rotation filled by
 * func_80017D98, translation = the s16 xyz triple at arg1), takes the delta
 * arg2-arg1 as a u16 vector, then walks 15 segments: for segment i the far
 * endpoint `b` is (d*i)/16 with a sine wobble added to y
 * (rsin(i*0x1800/15 + ang) << 4) / 4096, and `a` is the previous
 * segment's endpoint.  Each segment emits ONE 0x38-byte quad prim (v[0]=v[2]=a,
 * v[1]=v[3]=b) THREE times through func_80190174 — an outer glow pair
 * (f0/f1 = 0x78D878, or 0x80E080 when guess_g_FrameCounter is odd), a middle pass whose
 * f2/f3 come from the walking table D_801F1500, and a core pass with f0/f1
 * cleared — each pass nudging a different vertex pair.  f4 = 0x50000000.
 *
 * LEVERS (each byte-checked against asm/.../func_8018FE20.s)
 *
 *  - THE FRAME IS THE PROOF OF THE TYPES.  Locals are laid out in declaration
 *    order from 0x10 (= the 16-byte outgoing-arg area), which pins every size:
 *    prim 0x10 (0x38 = SVECTOR v[4] + s32 f0..f5), mtx 0x48 (0x20), d 0x68,
 *    a 0x70, b 0x78, e[2] 0x80.  `prim.f4` at 0x30 IS the sp+0x40 store, and
 *    the DEAD `sh $a2,0x8A($sp)` is e[1].vy — gcc-2.7.2 has no DSE, so a dead
 *    store to an aggregate member survives while cse forwards the value to the
 *    register the next statement uses (hence `h`, not `e[1].vy`, feeds b.vy).
 *
 *  - `<< 4`, NOT `* 16`.  fold-const rewrites `(x * 16) / 4096` to `x / 256`.
 *    LSHIFT_EXPR is not MULT_EXPR, so the shift form survives to give the
 *    target's `sll 4` + `addiu 0xFFF` + `sra 12`.
 *
 *  - PASS `&mtx` DIRECTLY at all three sites, do NOT bind it to an `mp` local
 *    (§148-A staircase: the hoisted COPY of &mtx is the 213th instruction and
 *    the extra movable that keeps the `(s16)arg3` sign-extend inside the loop;
 *    with `mp` the extend hoists and the draft is 212 ins / closeness 163).
 *
 *  - `pp` (a pointer local bound to &prim) IS required — every prim access in
 *    the loop is `$s0`-relative in the target; `prim.f4` stays sp-relative
 *    precisely because it is written before `pp` exists.
 *
 *  - BLOCK 2's VERTEX PAIRS ARE WRITTEN LOW-INDEX-FIRST even though they ISSUE
 *    high-first (the `sw $a3,0x2C($s0)` in the middle flips the pairing).
 *
 *  - arg3 IS A `short` PARAMETER, and the definition must be K&R: the TU's
 *    file-scope `extern void func_8018FE20(s32, void*, void*, s32);` would
 *    reject a prototyped `s16`, but a K&R `short` promotes to int and is
 *    compatible.  `s32 arg3` + an explicit `(s16)` cast schedules the entry
 *    block differently (6 residual prologue mismatches).
 *
 *  - DECLARATIONS FOLLOW THE TU (the earlier draft failed to COMPILE here):
 *    func_80190174 is DEFINED later in this TU with a `Prim34_80190174 *`
 *    first param whose typedef is not visible at this slot, so it is declared
 *    with an EMPTY C89 parameter list (compatible with the later prototyped
 *    definition: pointer/int args are self-promoting).  D_801F1500 keeps the
 *    TU's `s8 []` spelling (the table-filler neighbour's block-scope extern) and is cast
 *    ONCE into an s32 walker — the address is all the codegen needs.
 *
 * SYMBOLS (law 1c — every one re-checked against this .s's own relocations):
 * func_80017D98, rsin, func_80190174, guess_g_FrameCounter, D_801F1500.
 */

        /* 8 bytes, align 2 */
     /* 0x20 */
                /* 0x38 */

extern u16  guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s8   D_801F1500[];
extern void func_80017D98(void *a0);
extern s32  rsin(s32 a0);
extern void func_80190174(Prim34_80190174 *arg0, void *arg1, s32 arg2);

extern void func_8018FE20(s32 a0, void *a1, void *a2, s32 a3);

void func_8018FE20(arg0, arg1, arg2, arg3)
    s32 arg0;
    void *arg1;
    void *arg2;
    short arg3;
{
    Src_80016C28 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x38 request (never touched) */
    MTX_8018FE20 mtx;
    SV_8018FE20 d;
    SV_8018FE20 a;
    SV_8018FE20 b;
    SV_8018FE20 e[2];
    Src_80016C28 *pp;
    s32 *tbl;
    s32 col;
    s32 i;
    s32 h;

    prim.flags.s = 0x50000000;
    func_80017D98(&mtx);
    mtx.t[0] = ((SVECTOR *)arg1)->vx;
    mtx.t[1] = ((SVECTOR *)arg1)->vy;
    mtx.t[2] = ((SVECTOR *)arg1)->vz;
    tbl = (s32 *)D_801F1500;
    d.vx = *(u16 *)((s32)arg2 + 0) - CAST_SIGN(u16, (s32)arg1, 0);
    d.vy = *(u16 *)((s32)arg2 + 2) - CAST_SIGN(u16, (s32)arg1, 2);
    col = 0x78D878;
    d.vz = *(u16 *)((s32)arg2 + 4) - CAST_SIGN(u16, (s32)arg1, 4);
    pp = &prim;
    b.vx = b.vy = b.vz = 0;
    if (guess_g_FrameCounter & 1) {
        col = 0x80E080;
    }
    i = 1;
    do {
        a = b;
        h = (rsin(i * 0x1800 / 15 + arg3) << 4) / 4096;
        e[1].vy = h;
        b.vx = d.vx * i / 16;
        b.vy = h + d.vy * i / 16;
        b.vz = d.vz * i / 16;
        pp->unk0.v0.v[0] = a;
        pp->unk0.v0.v[1] = b;
        pp->unk0.v0.v[2] = a;
        pp->unk0.v0.v[3] = b;
        pp->unk20.v0.unk20.v0.rgb0.s = pp->unk20.v0.unk24.v0.rgb1.s = col;
        pp->unk20.v0.unk28.v0.rgb2.s = pp->unk20.v0.unk2C.v0.rgb3.s = 0;
        pp->unk0.v0.v[2].vy += 0x33;
        pp->unk0.v0.v[3].vy += 0x33;
        pp->unk0.v0.v[2].vx -= 0x19;
        pp->unk0.v0.v[3].vx -= 0x19;
        func_80190174(pp, &mtx, i);
        pp->unk20.v0.unk28.v0.rgb2.s = tbl[0];
        pp->unk20.v0.unk2C.v0.rgb3.s = tbl[1];
        tbl++;
        pp->unk0.v0.v[2].vy -= 0x99;
        pp->unk0.v0.v[3].vy -= 0x99;
        pp->unk0.v0.v[2].vx += 0x4C;
        pp->unk0.v0.v[3].vx += 0x4C;
        func_80190174(pp, &mtx, i);
        pp->unk20.v0.unk20.v0.rgb0.s = pp->unk20.v0.unk24.v0.rgb1.s = 0;
        pp->unk0.v0.v[0].vy -= 0x1CC;
        pp->unk0.v0.v[1].vy -= 0x1CC;
        pp->unk0.v0.v[0].vx += 0xE6;
        pp->unk0.v0.v[1].vx += 0xE6;
        func_80190174(pp, &mtx, i);
        i++;
    } while (i < 0x10);
}


#include "common.h"

/* func_80190174 (ov_SC04_011, ov_SC04_011_jr_8017D494) — mass lane draft.
 *
 * Copies a 0x34-byte (v[4] SVECTOR quad + 5 leading s32 fields f0..f4) struct
 * from arg0 onto the stack, zeroes one field pair depending on arg2 (1 -> f0/f2,
 * 15 -> f1/f3), calls func_80017E8C(arg1), then perspective-transforms the quad
 * in place with RotTransPers4 (input AND output pointers are the same four
 * &local.v[N] addresses — the projected screen xy overwrites vx/vy in place).
 * If the returned clip flag has no bits set outside 0x1000, sets v[0].vz to
 * 0xFFD and calls func_80017714(&local).
 *
 * Modeled on func_8018F734 in this same TU (L8430) which uses the identical
 * RotTransPers4(10-arg) / func_80017E8C / mp-in-$s0 shape, and on the
 * file-scope `Prim_8016E7C8` struct (SVECTOR v[4] + s32 f0..f5) carried at the
 * top of this TU — this function's local is the first 0x34 bytes of that
 * layout (v[4] + f0..f4).
 */



          /* sizeof == 0x34 */

void func_80190174(Prim34_80190174 *arg0, void *arg1, s32 arg2)
{
    extern void func_80017E8C(MATRIX *);
    extern s32 RotTransPers4(void *, void *, void *, void *,
                              void *, void *, void *, void *,
                              s32 *, s32 *);
    extern void func_80017714(void *);

    Prim34_80190174 local;
    void *mp;
    s32 otz;
    s32 flag;

    local = *arg0;

    if (arg2 == 1) {
        local.unk20.v0.unk28.v0.rgb2.s = 0;
        local.unk20.v0.unk20.v0.rgb0.s = 0;
    } else if (arg2 == 15) {
        local.unk20.v0.unk2C.v0.rgb3.s = 0;
        local.unk20.v0.unk24.v0.rgb1.s = 0;
    }

    func_80017E8C(arg1);

    mp = &local;
    RotTransPers4(mp, &local.unk0.v0.v[1], &local.unk0.v0.v[2], &local.unk0.v0.v[3],
                  mp, &local.unk0.v0.v[1], &local.unk0.v0.v[2], &local.unk0.v0.v[3],
                  &otz, &flag);

    if ((flag & 0xFFFFEFFF) == 0) {
        local.unk0.v0.v[0].vz = 0xFFD;
        func_80017714(mp);
    }
}


/* func_80190264 (ov_SC04_011, ov_SC04_011_jr_8017D494)
 *
 * Fills a 16-entry, 4-byte-stride table at D_801F1500 from an angle:
 * per entry i the base angle is d = (i << 8) - arg1 (a s16 that is
 * re-sign-extended at every use -> the sll/sra 16 pairs), and the three
 * bytes written are
 *     +0  abs(sin(d + 0x155) / 64)      (D_801F1500)
 *     +2  abs(sin(d + 0x155) / 128)     (D_801F1502)
 *     +1  cos(d) * 63 / 4096 - 128      (D_801F1501)
 * arg0 is unused (signature fixed by the caller func_8018FD38 above).
 *
 * The abs() is written open-coded because the operand is re-evaluated in
 * every arm: gcc-2.7.2 emits three separate `jal rsin` per block
 * (test arm + both result arms) and folds the `(x >> 6) < 0` test back onto
 * the rounding-adjusted value, which is why the second `bgez` sits directly
 * after the `addiu $v0, $v0, 0x3F` with no shift in between.
 *
 * `k` is a deliberate second index pseudo: without it the D_801F1502 store
 * shares $s1 with the other two, the frame loses one saved register and the
 * function comes out 2 instructions short (the sw/lw pair) with the
 * `addu $s2, $s1, $zero` delay slot at 0x80190320 degrading to a nop.
 */

extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void func_80190264(s32 arg0, s32 arg1) {

    extern s8 D_801F1500[];
    extern s8 D_801F1501[];
    extern s8 D_801F1502[];

    s32 i;
    s32 j;
    s32 k;
    s16 d;

    i = 0;
    j = 0;
    do {
        d = (i << 8) - arg1;

        D_801F1500[j] = (rsin(d + 0x155) / 64) < 0
                            ? -(rsin(d + 0x155) / 64)
                            : (rsin(d + 0x155) / 64);

        k = j;
        D_801F1502[k] = (rsin(d + 0x155) / 128) < 0
                            ? -(rsin(d + 0x155) / 128)
                            : (rsin(d + 0x155) / 128);

        D_801F1501[j] = (rcos(d) * 63) / 4096 - 128;

        i++;
        j += 4;
    } while (i < 16);
}





