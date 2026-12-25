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
extern u8 D_8018C880;
extern u8 D_8018C7F0;
extern u8 D_8018C7CC;
extern u8 D_8018C7A8;
extern u8 D_8018C85C;
extern u8 D_8018C838;
extern u8 D_8018C814;
extern u8 D_8018C784;
extern void func_80145934(void);
extern u8 D_8018C910;
extern u8 D_8018C8EC;
extern u8 D_8018C8C8;
extern u8 D_8018C8A4;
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
extern unsigned char D_8018BD08[];
extern unsigned char D_8018BD38[];
extern unsigned char D_8018BD88[];
extern unsigned char D_8018BDB8[];
extern unsigned char D_8018BDE8[];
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
extern void (*D_8018BE38[])(void *);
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
extern s32 D_8018BF00[];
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
extern u8 D_8018BF88[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_8018BF90;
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
extern int D_801B8498;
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
extern s32 D_801B849C;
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
extern s32 D_8018BFC0;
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
extern void (*D_8018C068[])(void);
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
extern void (*D_8018C08C[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018C07C;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_8018C0A0[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018C0AC[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018C0BC[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_8018C0D4[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_8018C0C4;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_8018C0E8[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_8018C104[])(void);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_8018C0F4;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_8018C118[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_8018C12C[])(void);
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
extern s32 D_8018C140;
extern void (*D_8018C168[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018C148;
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
extern int (*D_8018C1B4[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(void *a0);
extern void (*D_8018C1B8[])(void);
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
extern unsigned short D_8018C61C[];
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
extern void (*D_8018C62C[])(void);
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
extern int D_801B84D0;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_8018C654[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_8018C634;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_8018C644;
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
extern void (*D_8018C694[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018C69C[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_8018C668;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_8018C6A8[])(void);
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
extern u8 D_8018C678;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801B84D8;
extern s32 D_801B84E4;
extern s32 D_801B84E8;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_8018C6E4[])(s32 *);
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
extern s32 D_8018C6B8[];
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
extern s32 D_801B84E0;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_8018C934[])(void);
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
extern char D_8018C754[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_8018C9D8[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_8018CB2C[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018C948;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_8018CB34[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_8018C958;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_8018C978;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_8018CB3C[])(void);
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
extern void (*D_8018CB64[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_8018CB70[])(void);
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
extern void (*D_8018C9E4[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_8018CC14;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_8018BCF8[];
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
extern unsigned char D_8018CC28[];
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
extern s8 D_8018CC64[];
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
extern u16 D_8018CCAC;
extern u16 D_8018CCAE;
extern u16 D_8018CCB0;
extern s32 D_8018CCB4;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018CCBC;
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
extern int D_8018C9C8;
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
extern unsigned int D_8018CD40[];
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
extern void (*D_8018CDF0[])(void);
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
extern u16 D_8018CE20[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_8018CE84;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801B84F0[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_8018CEA8[])(void);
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
extern int D_801B8548[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_8018CEF0[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_8018CEE0;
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
extern char D_801B7AA8[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_8018CEF8[])(void);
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
extern void (*D_8018CF4C[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_8018CF14;
extern s16 D_8018CF48;
extern s16 D_8018CF46;
extern s16 D_8018CF44;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_8018CF58[])(void);
extern void func_80164BA0(Unkstruct_80126B58 *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801B85A8;
extern u8 D_801B85A9;
extern u8 D_801B85AA;
extern u8 D_801B85AB;
extern u8 D_801B85AC;
extern u8 D_801B85AD;
extern u8 D_801B85AE;
extern u8 D_801B85AF;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_8018CF68[])(void);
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
extern s32 D_801B85E8;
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
extern void (*D_8018CFAC[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_8018D028[];
extern s32 D_8018D048[];
extern u8 D_8018D0C4[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_8018D0E4[];
extern u8 D_8018D104[];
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
extern void (*D_8018D1A0[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_8018D21C[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801B7AB8;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_8018D228[])(void);
extern void func_80166018(Unkstruct_80126B58 *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_8018D230[])(void);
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
extern void (*D_8018D2F8[])(void);
extern void func_80166618(Unkstruct_80126B58 *a0);
extern void (*D_8018D308[])(void);
extern void func_80166654(Unkstruct_80126B58 *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_8018D318[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_8018D324[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_8018D284[];
extern u8   D_8018D298[];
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
extern void (*D_8018D33C[])(void);
extern void func_80168744(Unkstruct_80126B58 *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_8018D344[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_8018D34C[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_8018D354[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_8018D35C[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_8018D364[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018D36C[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_8018D420[])(void);
extern void func_80169B80(Unkstruct_80126B58 *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_8018D428[])(void);
extern void func_80169F00(void *a0);
extern char D_8018D3D8[];
extern char D_8018D398[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_8018D460[])(void);
extern void func_8016A020(Unkstruct_80126B58 *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018D46C[])(void);
extern void func_8016A700(void *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_8018D4B4[])(void);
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
extern void (*D_8018D530[])(void);
extern void func_8016B4BC(Unkstruct_80126B58 *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801B8908;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_8018D524[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_8018D568[];
extern unsigned short D_8018D570[];
extern unsigned short D_8018D578[];
extern unsigned char D_801B8910[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801B8908;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_8018D580[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801B8A44;
extern M2C_UNK D_801B8A48;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801B89D0;
extern void (*D_8018D5B0[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801B8A4C[];
extern u8 D_801B8A54[];
extern u8 D_801B8A04[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_8018D5B8[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_8018D5D4[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_8018D5DC[])(void);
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
extern void (*D_8018D644[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_8018D5E8;
extern u8 D_8018D5F4;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_8018D678[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_8018D680[])(void);
extern void func_8016DF20(Unkstruct_80126B58 *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_8018D6D4[])(void);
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
extern u16 D_8018D708[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_8018D6F8[];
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
extern s32 D_8018D724;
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
extern void (*D_8018D79C[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_8018D7A4[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018D7AC[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_8018D7B4[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018D7BC[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_8018D7C4[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_8018D7D0[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018D7DC[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_8018D7E8[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_8018D7F8[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_8018D808[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_8018D810[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_8018D818[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_8018D820[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_8018D828[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_8018D830[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_8018D838[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_8018D840[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_8018D848[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_8018D850[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_8018D858[])(void);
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
extern void (*D_8018D860[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_8018D868[])(void);
extern void func_80170BD8(Unkstruct_80126B58 *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_8018D870[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_8018D878[])(void);
extern void func_80170D68(Unkstruct_80126B58 *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_8018D880[])(void);
extern void func_80170E34(Unkstruct_80126B58 *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_8018D888[])(void);
extern void func_80170EFC(Unkstruct_80126B58 *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_8018D890[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_8018D898[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_8018D8A0[])(void);
extern void func_80171120(Unkstruct_80126B58 *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_8018D8A8[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_8018D8B0[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_8018D8B8[])(void);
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
extern void (*D_8018D8FC[])(void);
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
extern M2C_UNK D_8018D8C0;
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
extern void (*D_8018D92C[])(void);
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
extern void (*D_8018D968[])(void);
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
extern s32 func_80174888(Unkstruct_80126B58 *a0);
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
extern void (*D_8018D9C0[])();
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
extern void (*D_8018D9D0[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_8018D9D8[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_8018DB40[])();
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
extern void (*D_8018DB4C[])();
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
extern M2C_UNK D_801B7D00;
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
extern s16 D_801BCCA8;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801B9188;
extern short D_801BCD1C;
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
extern s32 D_801B95B4;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801B95DC;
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
extern s16 D_801B9598;
extern s32 func_8017A3B0(void);
extern short D_801B95D4;
extern short D_801B95D0;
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
extern s16 D_801B959C;
extern u16 D_801B961C;
extern u16 D_801B961E;
extern u16 D_801B9620;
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
extern s16 D_801B9614;
extern s16 D_801B9616;
extern s16 D_801B9618;
extern s16 D_801B960C;
extern s16 D_801B960E;
extern s16 D_801B9610;
extern void func_8017B7A8(void *arg0);
extern s16 D_801B962C;
extern s16 D_801B962E;
extern s16 D_801B9630;
extern s16 D_801B9634;
extern s16 D_801B9636;
extern s16 D_801B9638;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801B9624;
extern short D_801B9626;
extern short D_801B9628;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801B95BC;
extern SV4 D_801B95C4;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801B95E4[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801B95E0)(void);
extern void func_8017BD50(int param_1);
extern void (*D_8018DD28[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void func_8017BF34(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8017BF08(void *a0, void *a1, s32 a2, s32 a3);
extern void (*D_8018DD88[])(void);
extern void func_8017C114(Unkstruct_80126B58 *a0);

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



extern void (*D_8018DD90[])(void);

void func_8017D7B0(void *a0) {
    D_8018DD90[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 rand(void);

 /* 0x1C */

 /* 0x1D0 */


void func_8017D7EC(s32 param_1)
{

    extern GroupRec_801EB5C8_8017D7EC D_801B9708[8];
    s32 i, j;
    GroupRec_801EB5C8_8017D7EC *grp;
    SubRec_801EB5C8_8017D7EC *sub;

    for (i = 0; i < 8; i++) {
        grp = &D_801B9708[i];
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


/* func_8017D994 (ov_SC03_105, ov_SC03_105_jr_8017C8D0.c) — the D_801B9708 particle-group tick.
 *
 * §193-A twin: ov_SC03_028:func_8017F278 (line-for-line relative, same 101 ins). Levers carried
 * over from it verbatim:
 *   - `register s32 sym __asm__("$2")` pins the %hi/%lo symbol materialisation to $v0 and keeps it
 *     INSIDE the outer loop (gcc would otherwise hoist/realloc it);
 *   - `register s32 base __asm__("$5")` pins the group pointer to $a1, which is what lets the
 *     one-argument call to func_8017DB28 (declared unprototyped, §17a-1) leave $a1 already holding
 *     the group — the callee's second parameter is supplied by that live register, not by a move.
 *   - guess_FreeSmallObject keeps the fleet-canonical no-prototype decl with the signature applied at the
 *     call site (a concrete prototype collides with engine_core.h:192 and this TU's line 1702).
 * D_801B9708 is spelled u8[] here so the draft compiles standalone; func_8017D7EC's block-scope
 * `extern GroupRec_801EB5C8_8017D7EC D_801B9708[8]` is a different block, so this is a warning
 * only (verified against cc1 2.7.2), never an error.
 */

void func_8017D994(void *arg0) {
    extern u8 D_801B9708[];
    extern void func_8017DB28(s32 a0, s32 a1);
    extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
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
        base = (s32)((u8 *)D_801B9708 + i * 0x1D0);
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
        func_8017DB28(arg0, base);
    }
    if (cnt2 == 0x80) {
        ((void (*)(void *))guess_FreeSmallObject)(arg0);
    }
}



extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80017E30(void *a0, void *a1);
extern void func_80016ED4(void *a0);




void func_8017DB28(s32 a0, s32 a1) {

    extern SVECTOR_8017F40C_8017DB28 D_8018DD98[4];
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    u8 matBuf[0x20];
    SVECTOR_8017F40C_8017DB28 vecB;
    SVECTOR_8017F40C_8017DB28 angBuf;
    SVECTOR_8017F40C_8017DB28 sinOut;
    SVECTOR_8017F40C_8017DB28 sv1, sv2, sv3, sv4;
    u32 mask;
    s32 rowPtr;
    SVECTOR_8017F40C_8017DB28 *ap;
    void *mp;
    SVECTOR_8017F40C_8017DB28 *dv;

    guess_CopyVec3HighHalves(a0 + 4, (s32 *)&vecB);
    angBuf.vx = 0;
    angBuf.vy = 0;
    angBuf.vz = ((GroupRec_801EB5C8 *)a1)->unkC.v1.unk2;
    func_800139C8((s32) ((GroupRec_801EB5C8 *)a1)->g2.s, &angBuf, &angBuf);
    mask = ((u32(*)(void *, void *))guess_WorldToScreenFlag)(&vecB, &vecB);
    if ((mask & 0xffffefff) == 0) {
        S16F18 *pp = &prim;
        s32 off;
        s32 cnt;
        cnt = 0;
        ap = &angBuf;
        mp = matBuf;
        dv = D_8018DD98;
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
                u32 c = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->f18.u;
                pp->unk30.v0.rgbc = c | ((c << 0x10) | (c << 8));
            }
            angBuf.vx = angBuf.vy = angBuf.vz = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->f4;
            func_80017DC4(ap, mp);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->fA;
            func_80017E30(ap, mp);
            ApplyMatrixSV(mp, &dv[0], &sv1);
            ApplyMatrixSV(mp, &dv[1], &sv2);
            ApplyMatrixSV(mp, &dv[2], &sv3);
            ApplyMatrixSV(mp, &dv[3], &sv4);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((SubRec_801EB5C8_8017D7EC *)rowPtr)->unk14.v1.unk2;
            func_800139C8((s32) ((SubRec_801EB5C8_8017D7EC *)rowPtr)->f8.s, ap, &sinOut);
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



extern void func_801890C8(s32);

void func_8017DDE0(void) {

    extern const void D_8018F71C;
    extern const void D_8018F7F8;
    extern u8 *D_801274C8;
    extern void *D_801274CC;
    D_801274C8 = (u8 *)&D_8018F71C;
    D_801274CC = (void *)&D_8018F7F8;
    ((int (*)(int))func_801890C8)(0);
}



extern void (*D_8018DE2C[])(void);

void func_8017DE20(void *a0) {
    D_8018DE2C[((Dst *)a0)->unk15]();
}




extern void func_8017E00C(void);
extern void func_800167B8(s32 a0);

s32 func_8017DE5C(s32 a0) {
    func_8017E00C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017DEA0
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_8018DE34[])(void);

void func_8017DEC4(void *a0) {
    D_8018DE34[((Dst *)a0)->unk15]();
}




extern void func_8017E034(void);

s32 func_8017DF00(s32 a0) {
    func_8017E034();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}


extern void func_8001BFD0(void);
extern void func_800D1E28(void);

s32 func_8017DF40(s32 a0) {
    s32 t;
    s32 r = guess_GetStoryProgress();

    t = ((Dst *)a0)->unk28 - 1;
    ((Dst *)a0)->unk28 = t;
    if (t == -1) {
        if (r == 0x258 && !(guess_TestGameFlag(0x132) & 0xFF)) {
            guess_SetGameFlag(0x132, 1);
            func_800D0C48(1);
        }
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D1E28();
        ((Dst *)a0)->unk15 += 1;
    }
    return 0;
}


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017DFEC
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017E00C(void) {

    extern s32 D_8018DE40(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018DE40, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017E034(void) {

    extern s32 D_8018DE54(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_8018DE54, 0x1000000);
}


extern s32 func_80147054(void*);
extern void func_80171928(Unkstruct_80126B58 *a0);
#define SHARED_FN func_8017E05C
#include "../shared/ov/cls_5f905bb217d2.h"
#undef SHARED_FN


void func_8017E08C(void) {
    extern s32 D_80126954;
    extern s32 D_80126950;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern s32 D_801BA588;
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern void guess_SetMainCameraHandler(s32 a, s32 b);
    extern void func_8012A094(Unkstruct_80126948 *a);
    extern void func_8017E134(void *a0);
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x320;
    guess_g_MainCameraYawTarget = 0x800;
    D_801BA588 = 0;
    guess_g_MainCameraPitchTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0xB0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017E134, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017E134(((u8 *)guess_g_MainCamera));
}



extern void (*D_8018DE58[])(void);

void func_8017E134(void *a0) {
    D_8018DE58[((Unkstruct_80126948 *)a0)->unk4]();
}


void func_8017E170(s32 a0) {

    extern s32 D_801BA588;
    D_801BA588 = a0;
}


extern s32 func_8012E544(s32);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8017E33C(Unkstruct_80126948 *, s16*);


extern SVECTOR guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern s32 D_801BA588;

void func_8017E180(s32 param_1) {
    SVECTOR arr[3];
    s32 r;
    s32 a0;
    s32 a1;
    s32 v1;
    s32 t;

    arr[0] = guess_g_CameraFollowPos;
    r = func_8012E544(0x14B);
    if (r != 0) {
        guess_CopyVec3HighHalves(r + 4, (s32*)&arr[1]);
        if (arr[1].vx < -0x200) {
            arr[1].vx = -0x200;
        }
        if (arr[1].vx > 0x200) {
            arr[1].vx = 0x200;
        }
    } else {
        arr[1] = guess_g_CameraFollowPos;
    }
    if (arr[0].vx < -0x108) {
        arr[0].vx = -0x108;
    }
    if (arr[0].vx > 0x108) {
        arr[0].vx = 0x108;
    }
    a1 = arr[0].vx;
    a0 = arr[1].vx;
    *(s16*)((s32)&arr[0] + 2) = -0x102;
    *(s16*)((s32)&arr[0] + 4) = -0x200;
    v1 = a1 - a0;
    if (v1 < 0) {
        v1 = a0 - a1;
    }
    CAST_ALIAS(s32, param_1, 0x14) = (v1 * 0x280) / 0x400 + 0x320;
    t = arr[0].vx;
    arr[0].vx = t - t * (s16)(((Unkstruct_80126948 *)param_1)->unk10.val - 0x320) / 640;
    switch (D_801BA588) {
    case 0:
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0;
        ((Unkstruct_80126948 *)param_1)->unk30 = -0xB0;
        break;
    case 1:
        ((Unkstruct_80126948 *)param_1)->unk20.s = 0xE3;
        ((Unkstruct_80126948 *)param_1)->unk30 = -0x40;
        break;
    }
    func_8017E33C(param_1, (s16*)arr);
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

#define SHARED_FN func_8017E33C
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


#include "common.h"

extern u8 *func_8012913C(s32 a0);
extern void D_8018DE68(void);

s32 func_8017E4D4(s32 arg0, s16 *arg1, s32 arg2)
{
    u8 *p;
    u8 *q;

    p = func_8012913C(0x39);
    if (p == NULL) {
        return 0;
    }
    q = CAST_SIGN(u8 *, p, 0x20);
    ((Unkstruct_800B5BD8 *)q)->head.unk2.s = 2;
    *(void (**)(void))(q + 0x20) = D_8018DE68;
    ((Unkstruct_800B5BD8 *)q)->head.unk24.b.unk27.u = 0x74;
    ((Unkstruct_800B5BD8 *)q)->head.unk28.w.unk28.s = 0x3C5;
    ((Unkstruct_800B5BD8 *)q)->head.unk28.w.unk2A.u = 0x1E0;
    CAST_WIDTH(u32, q, 0x4) |= 0xC000040;
    CAST_WIDTH(u32, q, 0x34) = *(u32 *)(arg0 + 0x20) + 0x34;
    ((Unkstruct_800B5BD8 *)q)->head.unk2E.u = arg1[0];
    CAST_WIDTH(s16, q, 0x30) = arg1[1];
    *(s16 *)(q + 0x32) = arg1[2];
    if (arg2 != 0) {
        ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.u = 0x800;
        ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk18.u = 0x800;
    } else {
        CAST_ALIAS(s16, q, 0x18) = -0x800;
        ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.u = 0x800;
    }
    CAST_WIDTH(s32, p, 0x2C) = arg0;
    return (s32)p;
}


extern u8 D_8018DE5C;
extern u8 D_8018DE80;

s32 func_8017E5C8(s32 param_1) {
    s32 s1, s0;
    s32 r, q;
    s16 sv;

    s1 = (s32)func_801290DC(0x38, (u8 *)param_1);
    if (s1 == 0) {
        return 0;
    }
    s0 = ((Unkstruct_8011DB30 *)s1)->unk20.val;
    ((Unkstruct_800B5BD8 *)s0)->head.unk20.s = (s32)&D_8018DE5C;
    ((Unkstruct_800B5BD8 *)s0)->head.unk24.b.unk27.u = 0x66;
    r = rand();
    q = r;
    if (r < 0) {
        q = r + 0xFFF;
    }
    sv = (s16)(r + (q >> 0xC) * -0x1000 + 0x800);
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = sv;
    ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = sv;
    CAST_WIDTH(s32, s0, 4) |= 0x50000000;
    guess_StartPairSequence(s0, s1 + 0x24, (s32)&D_8018DE80);
    ((Unkstruct_8011DB30 *)s1)->unk14.val.s = 0xFFF80000;
    return s1;
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(void *);

#define SHARED_FN func_8017E67C
#include "../shared/multi/cls_9d74594f1906.h"
#undef SHARED_FN


#include "common.h"

extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_8017E6C0(s32 a0) {
    s32 s1;
    s32 msk;
    s32 pad[2];
    (void)&pad;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk2C.val.s;
    if (((Unkstruct_801202A0 *)s1)->unk0 == 0) {
        ((void (*)(s32))func_801292C8)(a0);
    }
    msk = 0x80000000;
    if (*(s32 *)(((Unkstruct_801202A0 *)s1)->unk20.val + 4) < 0) {
        *(s32 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 4) |= msk;
    } else {
        *(s32 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 4) &= 0x7FFFFFFF;
    }
}



extern void (*D_8018DED0[])(void);

#define SHARED_FN func_8017E758
#include "../shared/ov/cls_4ec256f34ccf.h"
#undef SHARED_FN


void func_8017E794(void *a0) {
    extern s32 func_8017EBA8(void *a0);
    extern void (*D_8018E048[])(void *);
    if (func_8017EBA8(a0) == 0) {
        D_8018E048[((Unkstruct_801202A0 *)a0)->unk2.u](a0);
    }
}


#include "common.h"

/* func_8017E7E8 @ 0x8017E7E8  (ov_SC03_105, 143 ins)  -- MATCH
 *
 * Spawns an effect/sprite object (guess_AllocModelObject), attaches it at owner+0x20 and
 * branches on the owner's 0x70 flag word:
 *    bit 15 set   -> "dying/hit" variant (anim DF38/DFE0, state 2, 0x2000 scale)
 *    low nibble   -> "active" variant  (anim DED8/DF98, random 0..8 +8 at 0xFE,
 *                    a world-space offset vector fed through func_8012B77C)
 *    otherwise    -> "idle" variant    (anim DF38/DFE0, 0xC000 at 0x48)
 *
 * Notes for the banker:
 *  - 0x70 is read with two SEPARATE `*(s16 *)(a0+0x70)` expressions: cse turns the
 *    second into a reg-reg copy IN bb0, which is exactly the target's
 *    `lh $v0 / addu $v1,$v0,$zero / andi $v0,0x8000 / ... / andi $v0,$v1,0xF`.
 *    A single cached local loses that copy (142 ins).
 *  - sp20 must be a SCALAR s32 (its 8-byte stride is what makes the frame 0x40);
 *    `s32 sp20[3]` pushes the frame to 0x48 with the same instruction stream.
 *  - the 0x58 store must be ONE expression with explicit left-assoc parens; a
 *    3-statement local-variable version schedules the %hi/%lo pair to the top of
 *    the block and eats the load-delay nop after `lw $v1,0x20($s0)`.
 */

/* ---- callees: TU spellings where the TU already has one, fleet-modal otherwise ---- */
extern s32 guess_AllocModelObject(void);              /* TU:4202 (return taken via a cast, TU house style) */
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);          /* TU:4203 */
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);            /* TU:2535 */
extern s32  rand(void);                       /* TU:958 / TU:3187 */
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);            /* fleet modal x1069 */
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);          /* fleet modal x2791 */
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);            /* fleet modal x1749 */
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to); /* fleet modal x83+ */

/* ---- data ---- */
extern u8  D_80126B5C; extern s32 aD80126B5C_w __asm__("D_80126B5C");      /* TU:362 -- scalar u8, s32 view at the use site (camera X) */
extern s32 D_80126B64;      /* project-canonical decl (camera Z)                        */
extern u8  D_8018DED8[];
extern u8  D_8018DF38[];
extern u8  D_8018DF98[];
extern u8  D_8018DFE0[];
extern s32 D_8018E028;      /* address-only: OR'd with 0x60000000 into owner+0x58 */
extern s32 D_8018E054[];    /* 16-entry X-offset table indexed by (0x70 & 0xF)    */

void func_8017E7E8(s32 a0) {
    s32 sp10[3];   /* world-space "to" vector handed to func_8012B77C */
    s32 sp20;      /* func_8012B77C output (packed angle pair)        */
    s32 obj;
    s32 r;
    s32 v;
    s32 w;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk20.p = obj;              /* delay-slot store => dominates the test (§194-M) */
    if ((((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) == 0) {
        if (((Unkstruct_801202A0 *)a0)->unk70.s & 0xF) {
            guess_InitModelObjectKind3(obj, (s32)D_8018DED8);
            guess_StartActorSequence(a0, D_8018DF98);

            r = rand();
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
            CAST_ALIAS(s16, a0, 0xFE) = r % 9 + 8;    /* magic 0x38E38E39 => signed /9 */

            sp10[0] = aD80126B5C_w
                    + D_8018E054[CAST_SIGN(u16, a0, 0x70) & 0xF];    /* X */
            sp10[1] = 0xFEFE0000;                               /* Y (16.16)     */
            sp10[2] = D_80126B64;                               /* Z             */
            *(u16 *)((s32)sp10 + 0x6) -= 0x40;                  /* Y integer half */

            func_8012B77C((s32)&sp20, a0 + 4, (s32)sp10);

            v = sp20;
            /* the sh kills the cse of *(s32*)(a0+0x20), so it is re-loaded (§193-E) */
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = v;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = v >> 16;
            guess_UpdateActorModelMatrix(a0);
            guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        } else {
            guess_InitModelObjectKind3(obj, (s32)D_8018DF38);
            guess_StartActorSequence(a0, D_8018DFE0);
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0xC000;
            ((Unkstruct_801202A0 *)a0)->extE.kSC03_105_8017E794.unkAE = -1;
        }
        /* shared TAIL written once above the join -- cross_jump merges suffixes only
         * (law 10 / §193-C); duplicating it into both arms costs the `li 0x1800` twice */
        *(s16 *)(obj + 0x1A) = 0x1800;
        *(s16 *)(obj + 0x18) = 0x1800;
        CAST_SIGN(u16, a0, 0x2) += 1;
    } else {
        guess_InitModelObjectKind3(obj, (s32)D_8018DF38);
        guess_StartActorSequence(a0, D_8018DFE0);
        w = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
        ((Unkstruct_801202A0 *)a0)->unk2.s   = 2;
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_105_8017E794.unkAE  = -1;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_105_8017E794.unk100.s = w;
        *(s16 *)(obj + 0x1A) = 0x2000;
        *(s16 *)(obj + 0x18) = 0x2000;
    }

    *(s32 *)(obj + 0x4) |= 0x50000000;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    /* two separate `or`s: the ADDR_EXPR is not an INTEGER_CST so fold never
     * associates 0x20000000|0x40000000 into a single lui 0x6000 */
    ((Unkstruct_801202A0 *)a0)->unk58.s = ((s32)&D_8018E028 | 0x20000000) | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x8000;
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBF4(s32 a0);
extern void func_8017F140(s32 a0);
extern s32 func_8017EBF8(void *param_1, s32 param_2);

/* §224 cross-jump: the `addu $a0,$s0,$zero` sitting in BOTH the `bnez` (idx 37)
 * and the `beqz` (idx 44) delay slots is the merge signature of two DUPLICATE
 * func_8017EBF8 call sites -- cross_jump keeps only the common `jal` suffix, so
 * each arm's own `a0`/`a1` setup sinks into its own branch slot. Factoring the
 * call out behind a shared `mode` variable (the previous draft) hoists `a0=s0`
 * into the jal's own slot and loses one instruction (near-13).
 * The func_8017F140 site is the opposite case: both arms are byte-identical, so
 * it is written ONCE and reached by an explicit `goto` (§162 -- a forward branch
 * INTO a sibling arm).
 * NOTE: the shared value must stay the PARAMETER `a0`. Introducing `s32 s0 = a0;`
 * with two call sites makes local-alloc split the web and copy it into `$s1`
 * (+3 ins, frame 0x20); pinning `register __asm__("$16")` instead costs a
 * `move v1,a0`/`move s0,v1` prologue shuffle. Using the parameter directly is
 * the only spelling that keeps one $s0 web. */
void func_8017EA24(s32 a0) {
    s32 v0;
    u32 flags;
    u16 t;
    s16 d;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        guess_FreeActor((void *)a0);
        return;
    }
    if ((CAST_SIGN(u16, a0, 0x70) & 0xF) != 0) {
        v0 = guess_TickWaitTimer(a0);
        if (v0 != 0) {
            d = func_8012BA10(a0, (s32)((Unkstruct_801202A0 *)a0)->unkFE.s);
            t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + d;
            guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        }
        v0 = func_8012CBF4(a0);
        if (v0 != 0) {
            goto LAB_8017EAD8;
        }
        func_8017EBF8((void *)a0, 0x18);
        return;
    } else {
        flags = func_8012CBF4(a0);
        if ((flags & 0x2000) != 0) {
LAB_8017EAD8:
            func_8017F140(a0);
            return;
        }
        func_8017EBF8((void *)a0, 0x20);
    }
}


extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern u16 D_80126B96;
extern void (*D_8018E038[])(void);

void func_8017EB08(s32 param_1) {
    s32 sp10[2];
    s32 ang;
    s32 t;

    ang = ((Unkstruct_801202A0 *)param_1)->extD.kSC03_105_8017E794.unk100.u + 0x40;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC03_105_8017E794.unk100.u = ang;
    func_8012B0B4((unsigned int *)sp10, (s16)ang, ((Unkstruct_801202A0 *)param_1)->unkFC.s);
    t = sp10[0];
    ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.s = ((Unkstruct_801202A0 *)param_1)->unk88.u + t;
    ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.s = ((Unkstruct_801202A0 *)param_1)->unk8C.u + (t >> 16);
    if (func_8012D5E4(param_1, (s32)D_8018E038, (s32)D_8018E038 + 8, 10) == 1) {
        u16 *flagp = &D_80126B96;
        *flagp |= 0x4200;
    }
}


extern void func_8017F140(s32);

s32 func_8017EBA8(void *a0) {
    if (!(((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u & 1)) {
        return 0;
    }
    if (((Unkstruct_801202A0 *)a0)->unk5C.h.unk5E.u != 0x24) {
        ((void (*)(void))func_8017F140)();
        return 1;
    }
    return 0;
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern u16 D_80126B96;
extern void (*D_8018E038[])(void);

s32 func_8017EBF8(void *param_1, s32 param_2) {
    if (func_8012D5E4((s32)param_1, (s32)D_8018E038, (s32)D_8018E038 + 8, param_2) == 1) {
        u16 *flagp = &D_80126B96;
        *flagp |= 0x4200;
        guess_FreeActor(param_1);
        return 1;
    }
    return 0;
}



extern void (*D_8018E12C[])(void);

void func_8017EC5C(void *a0) {
    D_8018E12C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8017F0C8(s32 a0, s32 a1);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern s32  D_80126B64;
extern u8   D_8018E064[];
extern u8   D_8018E0C4[];
extern u8   D_8018E10C[];
extern u8   D_8018E11C[];

void func_8017EC98(void *a0) {
    s32 sp10[3];
    s16 sp20[3];
    s32 sp28[3];
    s32 sp38[8];
    s32 sp58;
    s32 obj;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk20.p = obj;
    guess_InitModelObjectKind3(obj, (s32)D_8018E064);
    guess_StartActorSequence((s32)a0, D_8018E0C4);

    *(s16 *)(obj + 0x18) = (((Unkstruct_801202A0 *)a0)->unkFC.s < 0) ? 0x3000 : -0x3000;
    *(s16 *)(obj + 0x1A) = ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val;
    *(s32 *)(obj + 0x4) |= 0x50000000;
    *(u16 *)(obj + 0x2C) |= 0x10;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x8000;
    ((Unkstruct_801202A0 *)a0)->extE.kSC03_105_8017EC5C.unkAE = -1;
    if (CAST_SIGN(u16, a0, 0x70) & 1) {
        func_8017F0C8((s32)a0, 0xFFF40000);
        ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
    } else {
        sp10[0] = CAST_WIDTH(s32, a0, 0x4);
        sp10[1] = 0xFEFE0000;
        sp10[2] = D_80126B64;
        func_8012B77C((s32)&sp58, (s32)(a0 + 4), (s32)sp10);

        sp20[2] = 0;
        sp28[1] = 0;
        sp28[0] = 0;
        sp28[2] = -0x8000;
        sp20[0] = sp58;
        sp20[1] = sp58 >> 16;
        RotMatrixZYX((s32)sp20, (s32)sp38);
        ApplyMatrixLV((s32)sp38, (s32)sp28, (s32)(a0 + 0x44));
    }

    if (((Unkstruct_801202A0 *)a0)->unkFC.s < 0) {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (((s32)D_8018E10C | 0x40000000) | 0x20000000);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk58.s = (((s32)D_8018E11C | 0x40000000) | 0x20000000);
    }
    CAST_SIGN(u16, a0, 0x2) += 1;
}


#include "common.h"

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern s32 func_8017F018(s32 a0);
extern void func_8017F0C8(s32 a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);


void func_8017EE34(s32 a0) {
    s32 s0 = a0;
    struct S8012C658 local;
    u16 t6, tA, tE;
    s32 fc;
    u16 cnt;
    s32 v0;
    u16 v1;

    if (((Unkstruct_801202A0 *)s0)->unk34.u == 0) {
        if ((func_8012CBF4(s0) & 0x2000) != 0) {
            func_8017F0C8(s0, 0xFFF40000);
            t6 = ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u;
            tA = ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u;
            tE = ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 4;
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_8017EC5C.unkE0 = 3;
            fc = ((Unkstruct_801202A0 *)s0)->unkFC.s;
            cnt = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            ((Unkstruct_801202A0 *)s0)->unkFE.s = t6;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_105_8017EC5C.unk100 = tA;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_105_8017EC5C.unk102 = tE;
            ((Unkstruct_801202A0 *)s0)->unk34.u = cnt;
            if (fc < 0) {
                guess_RequestSound(0xC07, 0);
            }
        }
    } else {
        if (guess_TickWaitTimer(s0) == 1) {
            v0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_8017EC5C.unkE0;
            if (v0 != 0) {
                v0 = v0 - 1;
                v1 = CAST_SIGN(u16, s0, 0xFE);
                ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_8017EC5C.unkE0 = v0;
                ((Unkstruct_801202A0 *)s0)->unk1C.s = 3;
                local.unk0.u = v1;
                local.unk2.u = CAST_SIGN(u16, s0, 0x100);
                local.unk4.u = CAST_SIGN(u16, s0, 0x102);
                local.unk6.u = 0x171;
                local.unk8.u = 1;
                local.unkA.u = 0;
                local.unkC.u = 0x7FFF;
                local.unkE.u = CAST_SIGN(u16, s0, 0xFC);
                local.unk10 = (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_8017EC5C.unkE0 << 11) + 0x1000;
                func_8012C51C(&local, s0);
            }
        }
        if ((func_8012CBA4(s0) & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)s0)->unk34.u = 0;
            ((Unkstruct_801202A0 *)s0)->unk2.s = CAST_SIGN(u16, s0, 0x2) + 1;
            return;
        }
    }
    ((s32 (*)())func_8017F018)(s0);
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8017EF94(s32 a0)
{
    s32 v1;
    u16 v0;

    if (((Unkstruct_801202A0 *)a0)->unk34.u == 0) {
        v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
        v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)v1)->head.unk18.w.unk1A.u = v0 + 0x300;
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
    } else {
        if (guess_TickWaitTimer(a0) != 0) {
            guess_FreeActor((void *)a0);
        }
    }
}


extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 D_8018E138;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX

s32 func_8017F018(s32 a0) {
    s16 out1[4];
    s16 out2[4];
    s32 iVar1;

    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_8018E138, (s32)out1);
    guess_RotTransSVWithMatrix((s32)guess_g_PlayerModelPtr + 0x34, (s32)&D_8018E138 + 8, (s32)out2);

    iVar1 = func_80135888(((Unkstruct_801202A0 *)a0)->unk20.val, ((Unkstruct_801202A0 *)a0)->unk58.s, (s32)out1, (s32)out2);

    if (iVar1 != 0) {
        guess_SetPlayerHit(1, 0x4201, 0, 0x30, (s32)out2, (s32)&guess_g_BoxHitNormalX);
        return 1;
    }
    return 0;
}


void func_8017F0C8(s32 a0, s32 a1) {
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = CAST_SIGN(u16, a0, 0xFC);
    guess_UpdateActorModelMatrix(a0);
    guess_ClearVelocityAndSetGravity(a0);
    guess_SetForwardVelocity(a0, a1);
    ((Unkstruct_801202A0 *)a0)->unk44.w.unk44 = CAST_WIDTH(s32, a0, 0x10) / 0x18;
}


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 rand(void);

void func_8017F140(s32 a0) {
    Unkstruct_8011DB30 *s1;
    s32 v0;

    s1 = func_80132EF4(a0, 0x22);
    if (s1 != 0) {
        s1->unk34.i.lo.u = ((rand() % 3 << 12) + 0x2000) | 2;
        s1->unk14.val.s = 0xFFFE0000 - ((rand() % 3) << 16);
    }
    guess_FreeActor((void *)a0);
}



extern void (*D_8018E258[])(void);

void func_8017F1F8(void *a0) {
    D_8018E258[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "common.h"

/* func_8017F234 @ 0x8017F234 (ov_SC03_105, 202 ins) -- MATCH (match_one closeness 0, 202/202).
 *
 * Spawns the effect object (guess_AllocModelObject), attaches it at owner+0x20 and branches on
 * the owner's 0x70 flag word:
 *    bit 14 (0x4000)  -> state 3, obj+0x20 = &D_8018E158[((0x70 & 0xFF0) >> 4) * 12]
 *    bit 13 (0x2000)  -> state 4 only
 *    bit 15 (0x8000)  -> the long arm: matrix from owner+0x64 (func_8012EC04/guess_RotTransSVWithMatrix
 *                        rotate the owner's 3 world coords in place), a child via
 *                        func_8017FA90, a signed +/- yaw, then four rand()-masked fields
 *    else             -> owner+0x1C = rand() % 16 and guess_HideObjectModel
 *
 * Byte-proven levers (all A/B'd with match_one):
 *  - obj MUST be pinned to $s1 (cookbook "Register-allocation ORDER" L1384): unpinned,
 *    global.c:allocno_compare gives obj $s2 and the rand temp $s1 -- 21 instructions of
 *    pure s1/s2 transposition. The pin alone takes 37 -> 20 mismatched.
 *  - the (s16) truncation of `rand() % 0x380` must go through an int temp `m` and be cast
 *    AT THE USE (`-(s16)m` / `(s16)m`). Writing `s16 q = (s16)r % 0x380` lets
 *    convert_to_integer narrow TRUNC_MOD_EXPR into HImode and the `sll/sra 16` pair
 *    vanishes (201 ins).
 *  - branch polarity is `if ((w & 1) == 0) -> negate` (the target's `bnez` sends the
 *    ODD case to the positive store); the natural `if (w & 1)` spelling emits `beqz` (§3-T4).
 *  - the rand() value needs TWO variables: `w` (short-lived, feeds the %0x380 and the
 *    parity test, stays in $v0) and the call-crossing copy `r` (becomes `addu $s2,$v0,$zero`
 *    and feeds the later `(s16)r % 4`). One variable makes cse read $s2 everywhere and the
 *    copy hoists to the top of the block: 20 mismatched.
 *
 *  - THE LAST 3 INSTRUCTIONS -- §178-A, the `$0`-ADD OPAQUE COPY. A plain `r = w;` is a
 *    (set reg reg), so cse.c:826 make_regs_eqv head-promotes the copy DESTINATION (`r`,
 *    whose live range escapes the cse block and outlives `w`'s last mention) to
 *    qty_first_reg, and canon_reg rewrites the later parity test to read the copy:
 *        idx 134 sra $v1,$v1,31 / 135 addu $s2,$v0,$zero / 136 andi $v0,$s2,1
 *    against the target's 134 addu $s2,$v0,$zero / 135 sra $v1,$v1,31 / 136 andi $v0,$v0,1.
 *    Writing the copy as `r = w + zr` with `register s32 zr __asm__("$0")` emits the same
 *    `addu $s2,$v0,$zero` but as a PLUS in RTL, which make_regs_eqv never merges -- the
 *    andi keeps reading the raw $v0 and the WAR edge that pinned the schedule disappears
 *    (3 -> 2 mismatched). The last swap is pure sched LUID tie-break (rank_for_schedule
 *    falls through to INSN_LUID): writing the copy statement BEFORE the `% 0x380` line
 *    takes 2 -> 0. Both halves are needed; either alone leaves 2-3.
 *    Everything the prior attempt refuted is still refuted (declaration order x4,
 *    `register __asm__("$2")` on w, `__asm__("$18")` on r, a named condition temp, an
 *    in-place `w &= 1`, empty-asm fences, `w % 2`, u32 w, copy-in-both-arms, sinking the
 *    copy past the join) -- the fix was never a pin, it was the RTL SHAPE of the copy.
 */
extern s32 guess_AllocModelObject(void);              /* TU:3679 house style -- return via a cast */
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);          /* TU:3680 */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);    /* TU:4375 (TU-authoritative) */
extern s32  rand(void);                       /* TU:958 / TU:3187 */
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);            /* TU:2535 */
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);    /* TU:3685 (fleet modal x1749) */
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);            /* fleet modal x329 */
extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);  /* fleet modal x300 */
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);                  /* TU:329 */
extern s32  func_8017FA90(s32 a0, s16 a1, s32 a2);                  /* defined in this TU */

extern s32 D_8018E148[];   /* 16-entry pointer table indexed by (0x70 & 0xF) */
extern u8  D_8018E158[];   /* 12-byte-stride table indexed by ((0x70 & 0xFF0) >> 4) */

/* the guess_RotTransSVWithMatrix in/out vectors are read back with `lhu`, so u16 fields (an SVECTOR's
 * s16 vx would emit `lh` and miss by 3 instructions) */

void func_8017F234(s32 a0) {
    s32 m1[8];                          /* MATRIX-sized scratch at sp+0x10 */
    UVEC_8017F234 in;                   /* sp+0x30 */
    UVEC_8017F234 out;                  /* sp+0x38 */
    s32 obj;    /* $s1 -- see the pin note above */
    s32 t;
    s32 p;
    s32 m;
    u16 w;

    obj = ((s32 (*)(void))guess_AllocModelObject)();
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(obj, D_8018E148[CAST_SIGN(u16, a0, 0x70) & 0xF]);
    ((Unkstruct_801202A0 *)a0)->unk20.p = obj;          /* delay-slot store => dominates the test (§194-M) */
    if ((CAST_SIGN(u16, a0, 0x70) & 0x4000) == 0) {
        *(s32 *)(obj + 4) |= 0x40;
        if (CAST_SIGN(u16, a0, 0x70) & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
            return;
        }
        *(u16 *)(obj + 0x2C) |= 0x10;
        t = rand() % 0x400 + 0x200;
        *(s16 *)(obj + 0x1C) = t;
        *(s16 *)(obj + 0x1A) = t;
        *(s16 *)(obj + 0x18) = t;
        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0xC000;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        if ((((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) == 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 16;
            guess_HideObjectModel((u8 *)a0);
            return;
        }
        func_8012EC04(((Unkstruct_801202A0 *)a0)->unk64, 6, (s32 *)m1);
        in.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        in.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        in.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        guess_RotTransSVWithMatrix((s32)m1, (s32)&in, (s32)&out);
        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u   = out.unk0.v1.unk0;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out.unk0.v1.unk2;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out.unk0.v1.unk4;
        p = func_8017FA90(a0, (rand() % 4 + 4) << 12, 0);
        if (p != 0) {
            ((Unkstruct_8011DB30 *)p)->unk1C.s = rand() % 5;
        }
        w = rand();
        m = (s16)w % 0x380;
        if ((w & 1) == 0) {
            *(s16 *)(obj + 0x12) = -(s16)m;
        } else {
            *(s16 *)(obj + 0x12) = (s16)m;
        }
        guess_UpdateActorModelMatrix(a0);
        guess_SetForwardVelocity(a0, 0xFFF80000 - (((s16)(w + 0) % 4) << 16));
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)a0)->unkFC.s  = rand() & 0xF0;
        ((Unkstruct_801202A0 *)a0)->unkFE.s  = rand() & 0x1F0;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_105_8017F1F8.unk100 = rand() & 0x30;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        *(s32 *)(obj + 0x20) = (s32)&D_8018E158[((CAST_SIGN(u16, a0, 0x70) & 0xFF0) >> 4) * 12];
        guess_UpdateActorModelMatrix(a0);
    }
}


#include "common.h"

extern s32  rand(void);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32  func_8012CBF4(s32 a0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8012B260(Unkstruct_801202A0 *a0);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32  rcos(s32 a0);
extern s32  func_8017FA90(s32 a0, s16 a1, s32 a2);
extern void func_8017FAE8(s32 a0);


void func_8017F55C(s32 a0) {
    s32 m1[8];
    UVEC_8017F55C in;
    UVEC_8017F55C out;
    s32 flags;
    s32 t;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (guess_TickWaitTimer(a0) != 0) {
            func_8012EC04(((Unkstruct_801202A0 *)a0)->unk64, 0, (s32 *)m1);
            in.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
            in.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
            in.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
            guess_RotTransSVWithMatrix((s32)m1, (s32)&in, (s32)&out);
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out.unk0.v1.unk0;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out.unk0.v1.unk2;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out.unk0.v1.unk4;
            func_8012B260((u8 *)a0);
            guess_ShowObjectModel((u8 *)a0);
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x80;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
        break;
    case 1:
        if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0xFC);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, a0, 0xFE);
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0x100);
        }
        flags = func_8012CBF4(a0);
        if ((flags & 0xFF) == 0x19) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
            func_8017FA90(a0, (rand() % 3 + 3) << 12, 0xFFFA0000);
            func_8017FAE8((void *)a0);
        } else if (flags & 0x2000) {
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF80000;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 4;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
        } else {
            if (guess_TickWaitTimer(a0) != 0) {
                guess_FreeActor((void *)a0);
            }
        }
        break;
    case 2:
        t = rcos((((Unkstruct_801202A0 *)a0)->unk1C.s << 7) & 0x380);
        *(s16 *)(a0 + 0x52) = -((t << 3) >> 12);
        if (guess_TickWaitTimer(a0) != 0) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x18;
            ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x2000;
            CAST_WIDTH(s32, a0, 0x10) = 0;
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0;
            CAST_WIDTH(s32, a0, 0x18) = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u += 1;
        }
        break;
    case 3:
        guess_ApplyAccelAndVelocity(a0);
        if (guess_TickWaitTimer(a0) != 0) {
            guess_FreeActor((void *)a0);
        }
        break;
    case 4:
        if (((Unkstruct_801202A0 *)a0)->unk70.s & 0x8000) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u += CAST_SIGN(u16, a0, 0xFC);
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += CAST_SIGN(u16, a0, 0xFE);
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) += CAST_SIGN(u16, a0, 0x100);
        }
        flags = func_8012CBF4(a0);
        if ((flags & 0xFF) == 0x19) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 8;
            ((Unkstruct_801202A0 *)a0)->unk34.u = 2;
            func_8017FA90(a0, (rand() % 3 + 3) << 12, 0xFFFC0000);
            func_8017FAE8((void *)a0);
        } else if (flags & 0x2000) {
            guess_FreeActor((void *)a0);
        } else {
            if (guess_TickWaitTimer(a0) != 0) {
                guess_FreeActor((void *)a0);
            }
        }
        break;
    }
}


void func_8017F864(s32 arg0) {
}

void func_8017F86C(void) {
}

extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

void func_8017F874(s32 a0) {
    s32 s0 = a0;

    if (((Unkstruct_801202A0 *)s0)->unk34.u != 0) {
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk2.u = 5;
            ((Unkstruct_801202A0 *)s0)->unk44.w.unk48 = 0x2000;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x40;
            guess_RequestSound(0x770, 0);
        }
    }
}


#include "common.h"

extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 rand(void);

/* a0-bit-3 gate: every 8th tick, spawn 2 particles (func_80132EF4(a0, 0x4D))
 * and randomise them.
 *
 * NOTE (S54 second pass, §195): oldA/oldB MUST be two distinct locals, one per
 * field, even though a single reused `old` is semantically identical.  sched.c's
 * adjust_priority() only grants the birthing-insn priority bump to an insn whose
 * destination pseudo has reg_n_sets == 1 (birthing_insn_p, sched.c:2490).  A
 * shared `old` is set twice, so the `lh` never gets bumped at sched1, is picked
 * last in that block, and lands right after the `mult` -- which gives it a LOWER
 * luid than the `sra $v1,$v0,31` at sched2 and loses the sched2 tie between them.
 * Field 0xE only survived the same bug because its block also holds field 0x6's
 * `sh`, and that second memory-unit insn makes potential_hazard() (sched.c:1344,
 * unit_n_insns) break the tie the other way.  Splitting the local restores the
 * bump and both blocks emit `sra` before `lh`, as the target does.
 */
void func_8017F8D8(s32 a0) {
    s32 i;
    Unkstruct_8011DB30 *s2;

    guess_ApplyAccelAndVelocity(a0);
    if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 7) == 0) {
        for (i = 0; i < 2; i++) {
            s2 = func_80132EF4(a0, 0x4D);
            if (s2 != 0) {
                s32 oldA;
                s32 oldB;
                s32 t;
                s32 v;
                s32 r5;
                s32 tmp;
                s32 p20;

                /* field 0x6: += rand()%96 with a random sign */
                t = rand() % 96;
                oldA = s2->unk4.i.hi.s;
                if (rand() & 1) {
                    v = oldA + t;
                } else {
                    v = oldA - t;
                }
                s2->unk4.i.hi.s = v;

                /* field 0xE: same idiom */
                t = rand() % 96;
                oldB = s2->unkC.i.hi.s;
                if (rand() & 1) {
                    v = oldB + t;
                } else {
                    v = oldB - t;
                }
                s2->unkC.i.hi.s = v;

                s2->unk8.i.hi.u = s2->unk8.i.hi.u - 0x40;
                s2->unk14.val.s = -0x60000;         /* -6.0 in 16.16 */

                /* sub-object at 0x20: fields 0x18/0x1A get (rand()%4 + 4) << 12 */
                r5 = rand();
                p20 = s2->unk20.val;
                tmp = ((r5 % 4) + 4) << 12;
                *(s16 *)(p20 + 0x1A) = tmp;
                *(s16 *)(p20 + 0x18) = tmp;

                s2->unk1C.s = rand() % 5;
            }
        }
    }
    if (guess_TickWaitTimer(a0) != 0) {
        guess_RequestSound(4, 0x770);
        guess_FreeActor((void *)a0);
    }
}


s32 func_8017FA90(s32 a0, s16 a1, s32 a2) {
    s32 v1;
    s32 v0;

    v1 = (s32)func_80132EF4(a0, 0x4D);
    if (v1 != 0) {
        ((Unkstruct_8011DB30 *)v1)->unk14.val.s = a2;
        v0 = ((Unkstruct_8011DB30 *)v1)->unk20.val;
        *(s16 *)(v0 + 0x1A) = a1;
        *(s16 *)(v0 + 0x18) = a1;
    }
    return v1;
}


#include "common.h"

extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern void guess_RequestSound(s32 a0, s32 a1);


void func_8017FAE8(s32 a0) {
    SVec_8017FAE8 pos;
    SVec_8017FAE8 out;
    register s32 base __asm__("$16");  // !FAKE: pin $16 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
    s32 q;

    pos.vx = CAST_SIGN(s16, a0, 0x6);
    pos.vy = CAST_SIGN(s16, a0, 0xA);
    pos.vz = CAST_SIGN(s16, a0, 0xE);
    ((void (*)(void *, void *))guess_WorldToScreenFlag)(&pos, &out);

    base = 0x40;

    if (out.vx < 0) {
        if (-out.vx >= 0xA1) {
            return;
        }
    } else {
        if (out.vx >= 0xA1) {
            return;
        }
    }

    if (out.vy < 0) {
        if (-out.vy >= 0x79) {
            return;
        }
    } else {
        if (out.vy >= 0x79) {
            return;
        }
    }

    q = out.vx * 63 / 160;
    {
        register s32 r __asm__("$5") = base + q;  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B tus10) wall:lreg-priority
        guess_RequestSound(0x72B, ((r | 0x2000) & 0xFFFF));
    }
}



extern void (*D_8018E270[])(void);

void func_8017FBAC(void *a0) {
    D_8018E270[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern u8 D_800D387C[];
extern u8 D_800D3888[];

void func_8017FBE8(void *arg0) {
    void *work;

    work = *(void **)((s8 *)arg0 + 0x20);
    ((Unkstruct_800B5BD8 *)work)->head.unk20.s = (u32)&D_800D387C;
    ((Unkstruct_800B5BD8 *)work)->head.unk24.b.unk27.u = 0x9C;
    CAST_WIDTH(u32, (s8 *)work, 0x4) |= 0x50000000;
    guess_StartPairSequence((s32)work, (s32)arg0 + 0x24, (s32)D_800D3888);
    *(u16 *)((s8 *)arg0 + 0x2) += 1;
    if (*(s32 *)((s8 *)arg0 + 0x1C) != 0) {
        CAST_WIDTH(u32, (s8 *)work, 0x4) |= 0x80000000;
    }
}


#include "common.h"

extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(void *);

void func_8017FC74(s32 a0) {
    s32 v0;

    v0 = ((Unkstruct_8011DB30 *)a0)->unk1C.s;
    if (v0 != 0) {
        v0 = v0 - 1;
        ((Unkstruct_8011DB30 *)a0)->unk1C.s = v0;
        if (v0 == 0) {
            *(u32 *)(((Unkstruct_8011DB30 *)a0)->unk20.val + 4) &= 0x7FFFFFFF;
        }
    } else {
        guess_AddVelocityToPos((void *)a0);
        v0 = guess_StepPairSequence(((Unkstruct_8011DB30 *)a0)->unk20.val, (s32 *)(a0 + 0x24));
        if (v0 != 0) {
            ((void (*)(s32))func_801292C8)(a0);
        }
    }
}



extern void (*D_8018E278[])(void);

#define SHARED_FN func_8017FCF0
#include "../shared/ov/cls_ea60c87e978a.h"
#undef SHARED_FN


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8017FD2C(s32 a0) {
    s32 v0;
    s32 v1;
    u16 tmp;

    v0 = ((s32 (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)a0)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(v0, 0);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s16 *)(v1 + 0x1A) = 0x1000;
    *(s16 *)(v1 + 0x18) = 0x1000;
    v1 = ((Unkstruct_801202A0 *)a0)->unk64;
    tmp = *(u16 *)(v1 + 0x36);
    ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 0x2) + 1;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = tmp;
}


#include "common.h"

extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_80134510(SVECTOR *arg);
extern s32 ratan2(s32 a0, s32 a1);
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s32 func_8017FEA8(void *a0);

void func_8017FDB8(s32 a0) {
    s32 v0 = ((Unkstruct_801202A0 *)a0)->unk64;
    s16 sp[3];

    if (*(s16 *)(v0 + 0x36) != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        guess_FreeActor((void *)a0);
        return;
    }

    sp[0] = *(u16 *)(v0 + 6);
    sp[1] = *(u16 *)(v0 + 0xA) - 0x10;
    sp[2] = *(u16 *)(v0 + 0xE);
    if (func_80134510((s32)&sp[0]) == 0) {
        return;
    }

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp[1];
    CAST_ALIAS(s16, a0, 0xE) = sp[2];

    CAST_ALIAS(s16, *(s32 *)(a0 + 0x20), 0x10) = ratan2(guess_g_BoxHitNormalZ, guess_g_BoxHitNormalY) + 0x400;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = ratan2(guess_g_BoxHitNormalX.vx, guess_g_BoxHitNormalY);
    func_8017FEA8((void *)a0);
}


extern void func_80016EF8(void *a0, void *a1);

/* $v0 at exit: result of func_80016EF8; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA0, ov_SC03_105 objdump */
s32 func_8017FEA8(void *a0)
{
    struct {
        s16 f00;
        s16 f02;
        s16 f04;
        s16 f06;
        s16 f08;
        s16 f0a;
        s16 f0c;
        s16 f0e;
        s16 f10;
        s16 f12;
        s16 f14;
        s16 f16;
        s16 f18;
        s16 f1a;
        s16 f1c;
        s16 f1e;
        s16 f20;
        s16 f22;
        s16 f24;
        s16 f26;
        s16 f28;
        s16 f2a;
        s16 f2c;
        s16 f2e;
        s32 f30;
        s32 f34;
        u8  f38;
    } prim;

    prim.f30 = 0x808080;
    prim.f34 = 0x50000000;
    prim.f38 = 0x6E;

    prim.f00 = -0x40; prim.f02 = -0x40;
    prim.f08 =  0x40; prim.f0a = -0x40;
    prim.f10 = -0x40; prim.f12 =  0x40;
    prim.f18 =  0x40; prim.f1a =  0x40;
    prim.f1c = 0;
    prim.f14 = 0;
    prim.f0c = 0;
    prim.f04 = 0;

    prim.f20 = 0xF14; prim.f22 = 0x100;
    prim.f24 = 0xF53; prim.f26 = 0x100;
    prim.f28 = 0xF14; prim.f2a = 0x13F;
    prim.f2c = 0xF53; prim.f2e = 0x13F;

    func_80016EF8(&prim, (void *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
}



extern void (*D_8018E280[])(void);

void func_8017FF54(void *a0) {
    D_8018E280[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_8017FF90(s32 arg0) {
    extern RecDA34 D_8018DE74[];
    s32 v1;

    v1 = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
    *(RecDA34 **)(v1 + 0x20) = D_8018DE74;
    ((Unkstruct_800B5BD8 *)v1)->head.unk24.b.unk27.u = 0x6D;
    ((Unkstruct_800B5BD8 *)v1)->head.unk28.w.unk28.u = 0x3CD;
    ((Unkstruct_800B5BD8 *)v1)->head.unk28.w.unk2A.u = 0x1A0;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk1A.u = 0x1800;
    ((Unkstruct_800B5BD8 *)v1)->head.unk18.w.unk18.u = 0x1800;
    ((Unkstruct_800B5BD8 *)v1)->head.unk2C.u = 0xC010;
    ((Unkstruct_8011DB30 *)arg0)->unk14.val.u = 0x80000;
    ((Unkstruct_8011DB30 *)arg0)->unk2.u = ((Unkstruct_8011DB30 *)arg0)->unk2.u + 1;
    ((Unkstruct_8011DB30 *)arg0)->unk1C.u = 0x40;
}


extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(void *);

void func_8017FFEC(s32 a0) {
    s32 s0;
    s32 t;

    s0 = a0;
    guess_AddVelocityToPos((void *)a0);
    t = *(s32 *)(s0 + 0x1C) - 1;
    *(s32 *)(s0 + 0x1C) = t;
    if (t == 0) {
        ((void (*)(s32))func_801292C8)(s0);
    }
}



#include "common.h"

extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern char D_8018D3D8[];
extern char D_8018D398[];

void func_80180030(s32 arg0)
{
    s32 temp;

    temp = ((Unkstruct_8011DB30 *)arg0)->unk20.val;
    ((Unkstruct_800B5BD8 *)temp)->head.unk20.s = (s32)D_8018D3D8;
    ((Unkstruct_800B5BD8 *)temp)->head.unk24.b.unk27.u = 0x16;
    ((Unkstruct_800B5BD8 *)temp)->head.unk18.w.unk1A.u = 0x6000;
    ((Unkstruct_800B5BD8 *)temp)->head.unk18.w.unk18.u = 0x6000;
    ((Unkstruct_800B5BD8 *)temp)->head.unk24.b.unk26 = 0x60;
    ((Unkstruct_800B5BD8 *)temp)->head.unk24.b.unk25.u = 0x60;
    ((Unkstruct_800B5BD8 *)temp)->head.unk24.b.unk24.u = 0x60;
    ((Unkstruct_800B5BD8 *)temp)->head.unk4.s |= 0x50000000;
    guess_StartPairSequence(((Unkstruct_8011DB30 *)arg0)->unk20.val, arg0 + 0x24, (s32)D_8018D398);
    ((Unkstruct_8011DB30 *)arg0)->unk2.u += 1;
}


extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
#define SHARED_FN func_801800C0
#include "../shared/ov/cls_c38bc40b159c.h"
#undef SHARED_FN


#include "common.h"

extern void (*D_8018E7E8[])(void);
extern s32 rsin(s32 a0);
extern void func_80183F84(void *a0, void *a1);
extern s16 D_8018EE04;
extern s16 D_8018EE06;
extern s16 D_8018EE08;
extern s32 D_801BA6A8;
extern s32 D_801BA6AC;

void func_80180100(void *a0)
{
    void *s0 = a0;

    D_8018E7E8[((Unkstruct_801202A0 *)s0)->unk2.u]();

    if (((Unkstruct_801202A0 *)s0)->unk0 != 0) {
        s32 v0;
        s32 v1;

        ((Unkstruct_801202A0 *)s0)->unk5C.h.unk5C.u &= 0xFFFE;
        if (((Unkstruct_801202A0 *)s0)->extE.kSC03_105_80180100.unkAC != 0) {
            ((Unkstruct_801202A0 *)s0)->extE.kSC03_105_80180100.unkAC--;
            v0 = ((Unkstruct_801202A0 *)s0)->extE.kSC03_105_80180100.unkAC;
            v0 = rsin((s16)v0 << 8);
            v1 = (v0 * 3 << 6) >> 12;
            v1 += 0x40;
            D_8018EE04 = v1;
            D_8018EE08 = -0x40;
            D_8018EE06 = -0x40;
        } else {
            D_8018EE08 = 0x80;
            D_8018EE06 = 0x80;
            D_8018EE04 = 0x80;
        }

        func_80183F84(s0, (void *)D_801BA6A8);
        func_80183F84(s0, (void *)D_801BA6AC);
    }
}


extern s32 guess_AllocModelObject(void);              /* TU:4202 house style -- return taken via a cast */
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);          /* TU:4203 */
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);     /* fleet modal x1657 */
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);    /* TU-authoritative */
extern void func_80184458(void);              /* defined later in this TU (:4915) */
extern s32 D_8018E2C8;                        /* address-only at this site; fleet modal s32 scalar */
extern s32 D_8018E610;                        /* lw-width read -> s32 */
extern u8 D_801BA6B0;                         /* TU:5613 */

void func_801801F8(s32 a0) {
    s32 obj;

    if (guess_InitActorModel(a0, (s32)&D_8018E2C8) == 0) {
        return;
    }
    obj = ((s32 (*)(void))guess_AllocModelObject)();
    /* LOAD-BEARING: store written BEFORE the test so it dominates both paths;
     * reorg sinks it into the bnez delay slot (§194-M). */
    ((Unkstruct_801202A0 *)a0)->unk20.p = obj;
    if (obj == 0) {
        guess_FreeActorDuringSpawn((void *)a0);
        return;
    }
    guess_InitModelObject(obj, 0);
    CAST_WIDTH(s32, a0, 0x4) = 0xFFF80000;
    CAST_WIDTH(s32, a0, 0x8) = 0xFE5E0000;
    CAST_WIDTH(s32, a0, 0xC) = 0xFF360000;
    /* LOAD-BEARING: +0x20 re-read FRESH (not a cached local) so cse emits the
     * separate `lw $v1,0x20($s0)` feeding the lhu/ori/sh (§172a addendum family). */
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk2C.u |= 0x10;
    CAST_ALIAS(s16, a0, 0x2) = 1;
    CAST_ALIAS(s16, a0, 0xAE) = -9;
    /* LOAD-BEARING: this sb must precede the 0xCC store in the source; sched2 then
     * hoists the D_8018E610 load pair above it and the sw rides the jal's slot (§201-C). */
    D_801BA6B0 = 0;
    ((Unkstruct_801202A0 *)a0)->unkCC.val = D_8018E610;
    func_80184458();
}


extern void func_801824CC(s32, s32, s32, s32, s32);

void func_801802B0(s32 a0) {
    func_801824CC(a0, 0x1000, 0, -0x20, 0x800000);
}


#include "common.h"

extern void func_801824CC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_8018373C(void *a0, s32 a1);
extern void func_80184604(s32 arg0);
extern s32 D_801BA5A0;
extern s32 D_801BA5A2;
extern s32 D_801BA5A4;
extern s32 D_801BCBBC;
extern s32 D_8018E610;

void func_801802E0(s32 a0) {
    s32 t;
    s32 v;

    t = ((Unkstruct_801202A0 *)a0)->unk20.val;
    ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk1A.u = 0x1800;
    ((Unkstruct_8001C9D0 *)t)->head.unk18.w.unk18.u = 0x1800;
    v = (s32)((Unkstruct_801202A0 *)a0)->unk78;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
    ((Unkstruct_801202A0 *)a0)->unk34.s = 5;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x3F;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = *(u16 *)(v + 0x2);
    func_801824CC(a0, 0x1800, 0, -0x20, 0x800000);
    *(s16 *)&D_801BA5A0 = 0;
    *(s16 *)&D_801BA5A2 = 0;
    *(s16 *)&D_801BA5A4 = 0;
    func_8018373C((void *)a0, -0x40000);
    func_80184604(0);
    ((Unkstruct_801202A0 *)a0)->unkCC.val = *(s32 *)((s32)&D_8018E610 + D_801BCBBC * 4);
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor;                        /* TU:7037 house spelling; base taken as (u8 *)& like TU:7059 */ // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 D_801BCBBC;                        /* TU:5024 */
extern u16 D_801BA59A;                        /* sh/lhu width; no prior TU decl */
extern u16 D_801BA59C;                        /* sh/lhu width; no prior TU decl */
extern s32 D_8018E610;                        /* TU:4975 */
extern s32 rcos(s32 a0);             /* TU:2206 */
extern s32 rsin(s32 a0);             /* TU:2207 */
extern s32 rand(void);                        /* TU:958 */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);             /* TU:3924 */
extern s32 func_8012CBF4(s32 a0);             /* TU:3927 */
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);            /* TU:4390 */
extern s32 func_8018233C(s32 arg0);           /* defined later in this TU (:5121) */
extern void func_80183768(void *a0, s32 a1, s32 a2);   /* defined later in this TU (:5669) */
extern s32 func_80183D38(void *a0, s16 a1, s32 a2);   /* defined later in this TU (:5930) */
extern s32 func_80183A64(s32 *a0, s32 a1, s32 a2);     /* defined later in this TU (:5775) */
extern s32 func_8018388C(void *a0, s32 a1);            /* defined later in this TU (:5714) */
extern void func_80183DA0(s32 a0);            /* defined later in this TU (:5953) */
extern void func_801824CC(s32, s32, s32, s32, s32);    /* TU:5009 spelling; K&R s16 def at :5191 */

void func_801803A0(s32 a0)
{
    s32 s0 = a0;
    s32 s3;
    u8 *b58;
    s32 v;
    u32 v1;
    /* LOAD-BEARING: ONE pointer temp per switch arm. A single temp assigned in both arms has
     * reg_n_sets==2, which kills sched1's birthing_insn_p launch boost (§350): its `lw 0x20`
     * floats to the block top, overlaps the `li $v1,0x40` range, and the allocno lands in $a0
     * (measured 9 rows). Set once each, both loads sit after the sw and colour $v1. */
    s32 pA;
    s32 pB;
    s32 i;
    s32 r;
    /* LOAD-BEARING: dead 16-byte aggregate gives the 0x40 frame (0x30 without it); gcc-2.7.2
     * allocates an aggregate local at declaration even when unreferenced (§226/§333). */
    s32 pad[4];

    v = rcos((*(s32 *)(s0 + 0xEC) << 5) & 0xFE0);
    *(u16 *)(s0 + 0x50) = ((u32)(v * 3)) >> 9;
    v = rsin((*(s32 *)(s0 + 0xEC) << 5) & 0x7E0);
    *(u16 *)(s0 + 0x52) = ((u32)(v * 3)) >> 9;

    /* LOAD-BEARING: `u8 *` base + `*(s16 *)(b58 + 6)` (the TU:7059 idiom), NOT an s16 array
     * `tbl[3]`. The ARRAY_REF is a /s MEM and true_dependence's struct-vs-fixed-scalar escape
     * lets the `lh 0x6($s1)` hoist above the `sh D_801BA59C` store; the cast INDIRECT_REF is
     * not /s, so the load stays pinned after both global stores as in the target (§351; 4 rows).
     * Keep it set ONCE — a §194-K re-tie moves the `la $s1` to the prologue top (§350). */
    b58 = (u8 *)&guess_g_PlayerActor;

    switch (*(u16 *)(s0 + 0x34)) {
    case 0:
        v1 = *(u32 *)*(s32 *)(s0 + 0xCC);
        s3 = 0x1800;
        if (v1 == -2) goto lA;
        if ((u32)v1 >= 0xFFFFFFFFu) goto lB;
        if (v1 == -3) goto lC;
        goto lD;
    lA:
        *(s32 *)(s0 + 0x1C) = 0x40;
        pA = *(s32 *)(s0 + 0x20);
        *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        *(u16 *)(pA + 0x1A) = 0x2000;
        *(u16 *)(pA + 0x18) = 0x2000;
        goto lE;
    lC:
        *(u16 *)(s0 + 0x34) = 4;
        *(s32 *)(s0 + 0x1C) = 0x3C;
        for (i = 0; i < 3; i++) {
            r = rand();
            func_80183D38((void *)s0, i + 1, 0xFFFC0000 - ((r % 5) << 16));
        }
        goto lE;
    lB:
        *(s32 *)(s0 + 0xCC) = *(s32 *)((s32)&D_8018E610 + D_801BCBBC * 4);
        return;
    lD:
        *(u16 *)(s0 + 2) = v1;
        *(s32 *)(s0 + 0xCC) = *(s32 *)(s0 + 0xCC) + 4;
        return;
    lE:
        *(s32 *)(s0 + 0xCC) = *(s32 *)(s0 + 0xCC) + 4;
        break;
    case 1:
        s3 = 0x2000;
        if (guess_TickWaitTimer(s0) != 0) {
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
            D_801BA59A = *(u16 *)(s0 + 0xA);
            D_801BA59C = *(u16 *)(s0 + 0xE);
            *(s16 *)(s0 + 0xE8) = (*(s16 *)(s0 + 6) - CAST_ALIAS(s16, b58, 6)) >> 1;
            *(s32 *)(s0 + 0x1C) = 1;
            *(u16 *)(s0 + 0xEA) = *(u16 *)(s0 + 0xA) + 0x102;
        }
        break;
    case 2:
        func_80183768((void *)s0, *(s16 *)(s0 + 0xE8), *(s16 *)(s0 + 0xEA));
        func_8012CBF4(s0);
        v = *(s32 *)(s0 + 0x1C) + 1;
        *(s32 *)(s0 + 0x1C) = v;
        s3 = 0x2000;
        if (v >= 0x41) {
            pB = *(s32 *)(s0 + 0x20);
            *(s32 *)(s0 + 0x1C) = 0x1E;
            *(u16 *)(s0 + 0x34) = 0;
            *(u16 *)(pB + 0x1A) = 0x1800;
            *(u16 *)(pB + 0x18) = 0x1800;
            *(u16 *)(s0 + 0xA) = D_801BA59A;
            *(u16 *)(s0 + 0xE) = D_801BA59C;
        }
        break;
    case 4:
        s3 = 0x1800;
        if (guess_TickWaitTimer(s0) != 0) {
            *(u16 *)(s0 + 0x34) = 0;
            *(s32 *)(s0 + 0x1C) = 0x1E;
        }
        break;
    case 5:
        guess_ApplyAccelAndVelocity(s0);
        s3 = 0x1800;
        if (guess_TickWaitTimer(s0) != 0) {
            *(s32 *)(s0 + 0x1C) = 0x1E;
            *(u16 *)(s0 + 0x34) = 0;
            *(s32 *)(s0 + 0xC) = 0xFE380000;
        }
        break;
    }

    func_80183A64((s32 *)s0, 0x1800000, 0xFE800000);
    func_8018388C((void *)s0, 0x30);
    func_8018233C(s0);
    func_80183DA0(s0);
    func_801824CC(s0, (s16)s3, 0, -0x20, 0x800000);
    *(s32 *)(s0 + 0xEC) += 1;
}


#include "common.h"

extern s32  rand(void);
extern s32  func_80013350(VECTOR *a0, HiLo32 *a1);
extern s32  func_80013478(s32 a0, s32 a1);
extern void func_800599B8(s32 a0, s32 a1);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32  func_8012CBF4(s32 a0);
extern void func_8017E170(s32 a0);
extern void func_801829CC(s32 a0);
extern void func_8018373C(void *a0, s32 a1);
extern s32  func_8018388C(void *a0, s32 a1);
extern void func_80183F0C(s32 a0);
extern void func_80184500(s32 arg0);
extern void func_80184604(s32 a0);
extern void func_801824CC(s32, s32, s32, s32, s32);

extern u16 D_8018E81C;
extern u16 D_8018E81E;
extern u16 D_8018E820;
extern u8  D_8018E7C0[];
extern u8  D_8018E7E0[];
extern s16 D_801BA590;
extern s32 D_801BA5A0;
extern s32 D_801BA5A2;
extern u8  D_801BA6B0;


void func_801806F8(s32 a0)
{
    s32 s0 = a0;
    s32 sp18[3];
    s32 sp28;
    s32 s4;
    s32 pA;
    s32 pB;
    s32 v;
    s32 dir;
    s32 t;
    u16 *q;

    s4 = 0x2000;
    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        pA = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_8001C9D0 *)pA)->head.unk18.w.unk1A.u = 0x2000;
        ((Unkstruct_8001C9D0 *)pA)->head.unk18.w.unk18.u = 0x2000;
        (CAST_ALIAS(u16, s0, 0x34))++;
        *(u16 *)((s32)sp18 + 0x2) = D_8018E81C;
        *(u16 *)((s32)sp18 + 0x6) = D_8018E81E;
        *(u16 *)((s32)sp18 + 0xA) = D_8018E820;
        func_8012B77C((s32)&sp28, s0 + 4, (s32)sp18);
        v = sp28;
        *(s16 *)&D_801BA5A0 = v;
        *(s16 *)&D_801BA5A2 = v >> 16;
        func_8018373C((void *)s0, 0xFFFC0000);
        if (rand() & 1) {
            dir = 1;
        } else {
            dir = -1;
        }
        D_801BA6B0 = 0x6C;
        D_801BA590 = dir;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = 0;
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x20;
        func_80184604(0xA);
        break;
    case 1:
        v = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 + 0x800;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = v;
        if (v > 0x10000) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = 0x10000;
        }
        func_80184500(s0);
        if (guess_TickWaitTimer(s0) == 0) {
            break;
        }
        (((Unkstruct_801202A0 *)s0)->unk34.u)++;
        /* fallthrough */
    case 2:
        func_8012CBF4(s0);
        q = &D_8018E81C;
        if (func_80013478(s0 + 4, (s32)q) < 0x101) {
            CAST_ALIAS(u16, s0, 0x6) = *q;
            CAST_ALIAS(u16, s0, 0xA) = D_8018E81E;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = D_8018E820;
            func_801829CC(s0);
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x3C;
            (((Unkstruct_801202A0 *)s0)->unk34.u)++;
            func_8017E170(1);
        }
        break;
    case 3:
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x12C;
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkE4 = 0;
            (((Unkstruct_801202A0 *)s0)->unk34.u)++;
        }
        break;
    case 4:
        pB = ((Unkstruct_801202A0 *)s0)->unk20.p;
        ((Unkstruct_8001C9D0 *)pB)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)pB)->head.unk10.w.unk12.u + D_801BA590 * 16;
        if (guess_TickWaitTimer(s0) != 0) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x3C;
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkE0 |= 1;
            (((Unkstruct_801202A0 *)s0)->unk34.u)++;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk10.w.unk12.u = 0;
        }
        break;
    case 5:
        if (guess_TickWaitTimer(s0) != 0) {
            sp18[0] = 0xFFF80000;
            sp18[1] = 0xFE5E0000;
            sp18[2] = 0xFE380000;
            func_8012B77C((s32)&sp28, s0 + 4, (s32)sp18);
            v = sp28;
            *(s16 *)&D_801BA5A0 = v;
            *(s16 *)&D_801BA5A2 = v >> 16;
            func_8018373C((void *)s0, 0xFFFC0000);
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkE0 &= ~1;
            (((Unkstruct_801202A0 *)s0)->unk34.u)++;
            func_8017E170(0);
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x20;
        }
        break;
    case 6:
        v = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 - 0x800;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = v;
        if (v < 0) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC03_105_80180100.unkF4 = 0;
        }
        func_80184500(s0);
        if (guess_TickWaitTimer(s0) == 0) {
            break;
        }
        D_801BA6B0 = 0;
        ((Unkstruct_801202A0 *)s0)->unk34.u++;
        func_800599B8((s32)D_8018E7E0, (s32)D_8018E7C0);
        /* fallthrough */
    case 7:
        func_8012CBF4(s0);
        sp18[0] = 0xFFF80000;
        sp18[1] = 0xFE5E0000;
        sp18[2] = 0xFE380000;
        if (func_80013350(s0 + 4, (s32)sp18) < 0x101) {
            func_80183F0C(s0);
            CAST_WIDTH(s32, s0, 0x4) = 0xFFF80000;
            CAST_WIDTH(s32, s0, 0x8) = 0xFE5E0000;
            CAST_WIDTH(s32, s0, 0xC) = 0xFE380000;
        }
        break;
    }

    t = s4 << 16;
    func_8018388C((void *)s0, 0x30);
    func_801824CC(s0, (u32)t >> 16, 0, -0x20, 0x400000);
}


#include "common.h"

extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern void func_8018373C(void *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80183DA0(s32 a0);
extern s32 func_8018388C(void *a0, s32 a1);
extern void func_801824CC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_80184500(s32 arg0);
extern s32 func_80013350(VECTOR *, HiLo32 *);
extern void func_80182BD8(s32 a0, void *a1, s32 a2, s32 a3);
extern void func_80183F0C(s32);
extern void func_800599B8(s32, s32);
extern u8 D_801BA6B0;
extern s32 D_801BA5A0;
extern s32 D_801BA5A2;
extern s32 D_801BCBBC;
extern u8 D_801B1D08[];
extern u8 D_8018E61C[];
extern u8 D_8018E7E0[];
extern u8 D_8018E7C0[];



/* Only the +0xE0 flag word needs a STRUCT spelling (cookbook 439 row 1): the sb to the
 * fixed-address global D_801BA6B0 must not fence the varying-address 0xE0 load, and
 * MEM_IN_STRUCT_P is what lets true_dependence declare them non-conflicting.  Written as
 * `*(s32 *)(s1 + 0xE0)` the load stays pinned BELOW the sb (4 rows off).  Every other
 * object access keeps the TU's cast house style -- measured inert, both ways. */

void func_80180ABC(s32 a0)
{
    s32 s1 = a0;
    s32 sp18[3];
    s32 sp28[2];
    struct S8012C658 local;
    u16 sc;
    s32 v;
    u16 t0;
    u16 t2;

    v = rcos((guess_g_FrameCounter << 5) & 0xFE0);
    *(u16 *)(s1 + 0x50) = ((u32)(v * 3)) >> 9;
    v = rsin((guess_g_FrameCounter << 5) & 0x7E0);
    *(u16 *)(s1 + 0x52) = ((u32)(v * 3)) >> 9;

    sc = 0x2000;
    switch (*(u16 *)(s1 + 0x34)) {
    case 0:
        /* LOAD-BEARING: 0x34 read into a temp BEFORE the D_801BA6B0 store. The cast
         * lvalue has MEM_IN_STRUCT_P clear, so true_dependence keeps the edge and the
         * lhu cannot hoist over the sb on its own (cookbook 439 alias dial). */
        t0 = *(u16 *)(s1 + 0x34);
        *(s32 *)(s1 + 0x1C) = 0x20;
        D_801BA6B0 = 0x6C;
        *(s32 *)(s1 + 0xF4) = 0;
        *(u16 *)(s1 + 0x34) = t0 + 1;
        /* fallthrough */
    case 1:
        *(s32 *)(s1 + 0xF4) = *(s32 *)(s1 + 0xF4) + 0x800;
        if (*(s32 *)(s1 + 0xF4) > 0x10000) {
            *(s32 *)(s1 + 0xF4) = 0x10000;
        }
        func_80184500(s1);
        if (guess_TickWaitTimer(s1) != 0) {
            sp18[0] = 0xFFF80000;
            sp18[1] = 0xFE5E0000;
            sp18[2] = 0xFE380000;
            func_8012B77C((s32)sp28, s1 + 4, (s32)sp18);
            *(s16 *)&D_801BA5A0 = sp28[0];
            *(s16 *)&D_801BA5A2 = sp28[0] >> 16;
            func_8018373C((void *)s1, 0xFFFC0000);
            *(u16 *)(s1 + 0x34) = *(u16 *)(s1 + 0x34) + 1;
        }
        break;
    case 2:
        func_8012CBF4(s1);
        sp18[0] = 0xFFF80000;
        sp18[1] = 0xFE5E0000;
        sp18[2] = 0xFE380000;
        if (((s32 (*)(s32, void *))func_80013350)(s1 + 4, sp18) <= 0x100) {
            guess_StartActorSequence(s1, D_801B1D08);
            /* LOAD-BEARING, the whole arm (measured over all 180 legal statement
             * permutations -- statement ORDER alone never moves it):
             *  (a) t2 and v must EACH be set TWICE inside this arm (`t2 = t2 + 1;`
             *      not `... = t2 + 1`).  A pseudo set once gets sched1's
             *      birthing_insn_p launch boost (0x7f000001 in `cc1 -dS`), and the
             *      backward scheduler then places its `lhu` right against its
             *      consumer -- 4 slots too late.  Two sets suppress the boost and
             *      the load floats to the top of the block, as in the target (§350).
             *  (b) the D_801BCBBC value REUSES the function-scope `v`, not a private
             *      temp.  That is what colours it $v0 and 0x34's temp $v1; a private
             *      temp inverts the pair (2 rows) and needs a $2/$3 register pin to
             *      undo -- the pin is measured equivalent, this is the honest spelling. */
            t2 = *(u16 *)(s1 + 0x34);
            *(s32 *)(s1 + 0x1C) = 0xA;
            v = D_801BCBBC;
            *(s32 *)(s1 + 0x4) = 0xFFF80000;
            *(s32 *)(s1 + 0x8) = 0xFE5E0000;
            *(s32 *)(s1 + 0xC) = 0xFE380000;
            t2 = t2 + 1;
            v = v + 1;
            *(s32 *)(s1 + 0xE4) = v;
            *(u16 *)(s1 + 0x34) = t2;
            func_80182BD8(s1, D_8018E61C, 4, 0);
        }
        break;
    case 3:
        func_80182BD8(s1, D_8018E61C, 4, 1);
        if (guess_TickWaitTimer(s1) != 0) {
            *(s32 *)(s1 + 0x1C) = 0x96;
            *(u16 *)(s1 + 0x34) = *(u16 *)(s1 + 0x34) + 1;
        }
        if (*(s32 *)(s1 + 0x94) == 0) {
            guess_RequestSound(0x7A7, 0);
        }
        break;
    case 4:
        func_80182BD8(s1, D_8018E61C, 4, 1);
        if (*(s32 *)(s1 + 0x1C) % 50 == 0) {
            if (*(s32 *)(s1 + 0xE4) != 0) {
                local.unk0.s = *(u16 *)(s1 + 0x6);
                local.unk2.s = *(u16 *)(s1 + 0xA);
                local.unk4.s = *(u16 *)(s1 + 0xE);
                local.unk6.s = 0x171;
                local.unk8.s = 0;
                local.unkA.s = 0;
                local.unkC.s = 0x7FFF;
                local.unkE.s = 0x400;
                local.unk10 = 0x4000;
                func_8012C51C(&local, s1);
                local.unkE.s = -0x400;
                func_8012C51C(&local, s1);
                *(s32 *)(s1 + 0xE4) = *(s32 *)(s1 + 0xE4) - 1;
            }
        }
        if (guess_TickWaitTimer(s1) != 0) {
            *(s32 *)(s1 + 0x1C) = 0x20;
            *(u16 *)(s1 + 0x34) = *(u16 *)(s1 + 0x34) + 1;
            *(s32 *)(s1 + 0xE0) = *(s32 *)(s1 + 0xE0) | 2;
        }
        if (*(s32 *)(s1 + 0x94) == 0) {
            guess_RequestSound(0x7A7, 0);
        }
        break;
    case 5:
        *(s32 *)(s1 + 0xF4) = *(s32 *)(s1 + 0xF4) - 0x800;
        if (*(s32 *)(s1 + 0xF4) < 0) {
            *(s32 *)(s1 + 0xF4) = 0;
        }
        func_80184500(s1);
        if (guess_TickWaitTimer(s1) != 0) {
            ((void (*)(void *))func_80183F0C)((void *)s1);
            D_801BA6B0 = 0;
            ((Unkstruct_801202A0 *)s1)->blkDC.f.extC.kSC03_105_80180100.unkE0 &= ~2;
            ((void (*)(void *, void *))func_800599B8)(D_8018E7E0, D_8018E7C0);
        }
        break;
    }

    func_80183DA0(s1);
    func_8018388C((void *)s1, 0x30);
    /* LOAD-BEARING: the target zero-extends with `sll 16 ; srl 16`, NOT `andi 0xffff`.
     * Every (u16)/&0xFFFF spelling collapses to a bare `move` here because combine knows
     * the pseudo holds 0x2000 (cookbook 439 row 6, measured 10 ways). Only the explicit
     * u32 shift pair survives. */
    func_801824CC(s1, ((u32)sc << 16) >> 16, 0, -0x20, 0x800000);
}


#include "common.h"

extern Unkstruct_80126B58 guess_g_PlayerActor;                        /* TU:5051 house spelling; base taken as (u8 *)& */ // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 D_801BA5A0;                        /* TU:5021 */
extern s32 D_801BA5A2;                        /* TU:5022 */
extern s32 D_801BA5A4;                        /* TU:5023 */
extern void (*D_8018E288[])(void);            /* TU:5216 */
extern void (*D_8018E298[])(void);            /* address-only, OR'd into +0x58 like D_8018E288 */
extern u8 D_8018E824[];
extern u8 D_8018E834[];

extern s32  rsin(s32 a0);            /* TU:2207 */
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);            /* TU:3924 */
extern s32  func_8012CBF4(s32 a0);            /* TU:3927 */
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);            /* TU:4390 */
extern void guess_RequestSound(s32 a0, s32 a1);    /* TU:58 */
extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);   /* fleet modal x1803 */
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);/* TU:3842 */
extern s32  func_80013350(VECTOR *a0, HiLo32 *a1);          /* TU house spelling */
extern void func_80184604(s32 arg0);          /* TU:5020 */
extern void func_8018383C(s32 a0, s32 a1);    /* defined later in this TU (:5824) */
extern s32  func_80183A64(s32 *a0, s32 a1, s32 a2);  /* defined later (:5912) */
extern void func_8018373C(void *a0, s32 a1);  /* defined later (:5795) */
extern void func_80183F0C(s32 a0);            /* TU house spelling */
extern void func_80183DA0(s32 a0);            /* defined later (:6090) */
extern void func_80182DCC(s32 *arg0);         /* fleet modal x5 */
extern s32  func_801839A4(s32 param_1, s32 param_2); /* defined later (:5891) */
extern s32  func_8018233C(s32 arg0);          /* defined later (:5258) */

void func_80180EC0(s32 a0)
{
    s32 s0 = a0;
    u8 *b58;
    s32 p1a;
    s32 p1b;
    s32 p3;
    s32 p5a;
    s32 p5b;
    s32 p6;
    s32 p8a;
    s32 p8b;
    s32 p10;
    s32 t5;
    s32 t8;
    s32 v2;
    s32 v10;
    s32 v11;
    s32 sp10[3];   /* world-space "to" vector */
    s32 sp20;      /* func_8012B77C output (packed angle pair) */

    b58 = (u8 *)&guess_g_PlayerActor;

    switch (*(u16 *)(s0 + 0x34)) {
    case 0:
        *(s32 *)(s0 + 0x1C) = 0x20;
        *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        /* fallthrough */
    case 1:
        if (guess_TickWaitTimer(s0) == 0) {
            return;
        }
        *(s16 *)&D_801BA5A0 = 0;
        *(s16 *)&D_801BA5A2 = 0;
        *(s16 *)&D_801BA5A4 = 0;
        *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        p1a = *(s32 *)(s0 + 0x20);
        *(s16 *)(p1a + 0x1A) = 0x1800;
        *(s16 *)(p1a + 0x18) = 0x1800;
        p1b = *(s32 *)(s0 + 0x20);
        *(s16 *)(p1b + 0x14) = 0;
        *(s32 *)(s0 + 0x58) = ((s32)D_8018E298 | 0x40000000) | 0x20000000;
        *(s32 *)(s0 + 0x4) = 0xFFF80000;
        *(s32 *)(s0 + 0x8) = 0xFE5E0000;
        *(s32 *)(s0 + 0xC) = CAST_WIDTH(s32, b58, 0xC);
        *(s32 *)(s0 + 0xE4) = 0;
        *(s32 *)(s0 + 0x1C) = 0x2D;
        func_80184604(2);
        break;
    case 2:
        v2 = rsin((*(s32 *)(s0 + 0xEC) << 5) & 0x7E0);
        *(u16 *)(s0 + 0x52) = ((u32)(v2 * 3)) >> 9;
        *(s32 *)(s0 + 0xEC) = *(s32 *)(s0 + 0xEC) + 1;
        *(s32 *)(s0 + 0xE4) = *(s32 *)(s0 + 0xE4) - 1;
        if (*(s32 *)(s0 + 0xE4) == -1) {
            if (*(s32 *)(s0 + 0x4) < CAST_WIDTH(s32, b58, 0x4)) {
                func_8018383C(s0, (s32)D_8018E824);
            } else {
                func_8018383C(s0, (s32)D_8018E834);
            }
            *(s32 *)(s0 + 0xE4) = 0x1E;
        }
        guess_ApplyAccelAndVelocity(s0);
        if (guess_TickWaitTimer(s0) == 0) {
            break;
        }
        if (func_80183A64((s32 *)s0, 0xC00000, 0xFF400000) != 1) {
            if (*(s16 *)(s0 + 0x6) - ((Unkstruct_80126B58 *)b58)->unk4.i.hi.s >= 0) {
                if (*(s16 *)(s0 + 0x6) - ((Unkstruct_80126B58 *)b58)->unk4.i.hi.s < 0x80) {
                    goto JOIN2;
                }
                break;
            } else {
                if (((Unkstruct_80126B58 *)b58)->unk4.i.hi.s - *(s16 *)(s0 + 0x6) >= 0x80) {
                    break;
                }
            }
        }
    JOIN2:
        if (*(s16 *)(s0 + 0x6) < ((Unkstruct_80126B58 *)b58)->unk4.i.hi.s) {
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        } else {
            *(u16 *)(s0 + 0x34) = 6;
        }
        *(s32 *)(s0 + 0x1C) = 0x10;
        break;
    case 3:
        p3 = *(s32 *)(s0 + 0x20);
        *(u16 *)(p3 + 0x14) = *(u16 *)(p3 + 0x14) - 0x18;
        if (guess_TickWaitTimer(s0) != 0) {
            *(s32 *)(s0 + 0x1C) = 0x10;
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        break;
    case 5:
        p5a = *(s32 *)(s0 + 0x20);
        /* §339: an explicit temp for the `x + 0x10` blocks fold's
         * (x + C) + m -> x + (m + C) reassociation (the addiu must land on the
         * LOADED halfword, not on the product). */
        t5 = *(u16 *)(p5a + 0x14) + 0x10;
        *(u16 *)(p5a + 0x14) = t5 + *(s32 *)(s0 + 0x1C) * 12;
        *(s32 *)(s0 + 0x1C) = *(s32 *)(s0 + 0x1C) + 1;
        p5b = *(s32 *)(s0 + 0x20);
        if (*(s16 *)(p5b + 0x14) > 0x500) {
            *(s16 *)(p5b + 0x14) = 0x500;
            *(u16 *)(s0 + 0x34) = 9;
            *(s32 *)(s0 + 0x1C) = 0x20;
        }
        break;
    case 6:
        p6 = *(s32 *)(s0 + 0x20);
        *(u16 *)(p6 + 0x14) = *(u16 *)(p6 + 0x14) + 0x18;
        if (guess_TickWaitTimer(s0) != 0) {
            *(s32 *)(s0 + 0x1C) = 0x10;
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        break;
    case 4:
    case 7:
        if (guess_TickWaitTimer(s0) != 0) {
            *(s32 *)(s0 + 0x1C) = 0;
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
            guess_RequestSound(0x725, 0);
        }
        break;
    case 8:
        p8a = *(s32 *)(s0 + 0x20);
        t8 = *(u16 *)(p8a + 0x14) - 0x10;
        *(u16 *)(p8a + 0x14) = t8 - *(s32 *)(s0 + 0x1C) * 12;
        *(s32 *)(s0 + 0x1C) = *(s32 *)(s0 + 0x1C) + 1;
        p8b = *(s32 *)(s0 + 0x20);
        if (*(s16 *)(p8b + 0x14) < -0x500) {
            *(s16 *)(p8b + 0x14) = -0x500;
            *(s32 *)(s0 + 0x1C) = 0x20;
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        break;
    case 9:
        if (guess_TickWaitTimer(s0) != 0) {
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
        }
        break;
    case 10:
        v10 = guess_GetAngleStepToward(*(s16 *)(*(s32 *)(s0 + 0x20) + 0x14), 0, 8);
        p10 = *(s32 *)(s0 + 0x20);
        *(u16 *)(p10 + 0x14) = *(u16 *)(p10 + 0x14) + v10;
        if (v10 == 0) {
            *(u16 *)(s0 + 0x34) = *(u16 *)(s0 + 0x34) + 1;
            sp10[0] = 0xFFF80000;
            sp10[1] = 0xFE5E0000;
            sp10[2] = 0xFE380000;
            func_8012B77C((s32)&sp20, s0 + 4, (s32)sp10);
            *(s16 *)&D_801BA5A0 = sp20;
            *(s16 *)&D_801BA5A2 = sp20 >> 16;
            func_8018373C((void *)s0, -0x40000);
        }
        break;
    case 11:
        v11 = rsin((*(s32 *)(s0 + 0xEC) << 5) & 0x7E0);
        *(u16 *)(s0 + 0x52) = ((u32)(v11 * 3)) >> 9;
        *(s32 *)(s0 + 0xEC) = *(s32 *)(s0 + 0xEC) + 1;
        func_8012CBF4(s0);
        sp10[0] = 0xFFF80000;
        sp10[1] = 0xFE5E0000;
        sp10[2] = 0xFE380000;
        if (func_80013350(s0 + 4, (s32)sp10) < 0x41) {
            func_80183F0C(s0);
            *(s32 *)(s0 + 0x4) = 0xFFF80000;
            *(s32 *)(s0 + 0x8) = 0xFE5E0000;
            *(s32 *)(s0 + 0xC) = 0xFE380000;
            *(s32 *)(s0 + 0x58) = ((s32)D_8018E288 | 0x40000000) | 0x20000000;
        }
        break;
    }

    func_80183DA0(s0);
    func_80182DCC((s32 *)s0);
    func_801839A4(s0, 0x30);
    func_8018233C(s0);
}

