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
extern u8 D_80188D20;
extern u8 D_80188C90;
extern u8 D_80188C6C;
extern u8 D_80188C48;
extern u8 D_80188CFC;
extern u8 D_80188CD8;
extern u8 D_80188CB4;
extern u8 D_80188C24;
extern void func_80145934(void);
extern u8 D_80188DB0;
extern u8 D_80188D8C;
extern u8 D_80188D68;
extern u8 D_80188D44;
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
extern unsigned char D_801881A8[];
extern unsigned char D_801881D8[];
extern unsigned char D_80188228[];
extern unsigned char D_80188258[];
extern unsigned char D_80188288[];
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
extern void (*D_801882D8[])(void *);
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
extern s32 D_801883A0[];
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
extern u8 D_80188428[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80188430;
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
extern int D_8019A548;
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
extern s32 D_8019A54C;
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
extern s32 D_80188460;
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
extern void (*D_80188508[])(void);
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
extern void (*D_8018852C[])(void);
extern void func_80152058(Unkstruct_80126B58 *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_8018851C;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80188540[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_8018854C[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_8018855C[])(void);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80188574[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80188564;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80188588[])(void);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_801885A4[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80188594;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_801885B8[])(void);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_801885CC[])(void);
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
extern s32 D_801885E0;
extern void (*D_80188608[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_801885E8;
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
extern int (*D_80188654[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_80188658[])(void);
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
extern unsigned short D_80188ABC[];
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
extern void (*D_80188ACC[])(void);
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
extern int D_8019A580;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80188AF4[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80188AD4;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80188AE4;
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
extern void (*D_80188B34[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80188B3C[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80188B08;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80188B48[])(void);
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
extern u8 D_80188B18;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_8019A588;
extern s32 D_8019A594;
extern s32 D_8019A598;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80188B84[])(s32 *);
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
extern s32 D_80188B58[];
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
extern s32 D_8019A590;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80188DD4[])(void);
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
extern char D_80188BF4[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80188E78[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80188FCC[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_80188DE8;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80188FD4[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_80188DF8;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80188E18;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80188FDC[])(void);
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
extern void (*D_80189004[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80189010[])(void);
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
extern void (*D_80188E84[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_801890B4;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80188198[];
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
extern unsigned char D_801890C8[];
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
extern s8 D_80189104[];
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
extern u16 D_8018914C;
extern u16 D_8018914E;
extern u16 D_80189150;
extern s32 D_80189154;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018915C;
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
extern int D_80188E68;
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
extern unsigned int D_801891E0[];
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
extern void (*D_80189290[])(void);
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
extern u16 D_801892C0[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80189324;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_8019A5A0[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80189348[])(void);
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
extern int D_8019A5F8[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80189390[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80189380;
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
extern char D_80199D08[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80189398[])(void);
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
extern void (*D_801893EC[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_801893B4;
extern s16 D_801893E8;
extern s16 D_801893E6;
extern s16 D_801893E4;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_801893F8[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_8019A658;
extern u8 D_8019A659;
extern u8 D_8019A65A;
extern u8 D_8019A65B;
extern u8 D_8019A65C;
extern u8 D_8019A65D;
extern u8 D_8019A65E;
extern u8 D_8019A65F;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_80189408[])(void);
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
extern s32 D_8019A698;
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
extern void (*D_8018944C[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_801894C8[];
extern s32 D_801894E8[];
extern u8 D_80189564[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80189584[];
extern u8 D_801895A4[];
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
extern void (*D_80189640[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_801896BC[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_80199D18;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_801896C8[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_801896D0[])(void);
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
extern void (*D_80189798[])(void);
extern void func_80166618(void *a0);
extern void (*D_801897A8[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_801897B8[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_801897C4[])(void);
extern void func_80167A9C(void *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80189724[];
extern u8   D_80189738[];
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
extern void (*D_801897DC[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_801897E4[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_801897EC[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_801897F4[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_801897FC[])(void);
extern void func_8016901C(Unkstruct_80126B58 *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80189804[])(void);
extern void func_801693CC(void *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_8018980C[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_801898C0[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_801898C8[])(void);
extern void func_80169F00(void *a0);
extern char D_80189878[];
extern char D_80189838[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80189900[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_8018990C[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80189954[])(void);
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
extern void (*D_801899D0[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_8019A9B8;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_801899C4[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80189A08[];
extern unsigned short D_80189A10[];
extern unsigned short D_80189A18[];
extern unsigned char D_8019A9C0[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_8019A9B8;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80189A20[])(void);
extern void func_8016BBA4(void *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_8019AAF4;
extern M2C_UNK D_8019AAF8;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_8019AA80;
extern void (*D_80189A50[])(void);
extern void func_8016C14C(void *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_8019AAFC[];
extern u8 D_8019AB04[];
extern u8 D_8019AAB4[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80189A58[])(void);
extern void func_8016CB84(void *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80189A74[])(void);
extern void func_8016D19C(void *a0);
extern void (*D_80189A7C[])(void);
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
extern void (*D_80189AE4[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80189A88;
extern u8 D_80189A94;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80189B18[])(void);
extern void func_8016DEA4(void *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80189B20[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80189B74[])(void);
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
extern u16 D_80189BA8[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80189B98[];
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
extern s32 D_80189BC4;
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
extern void (*D_80189C3C[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80189C44[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_80189C4C[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80189C54[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_80189C5C[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80189C64[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80189C70[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_80189C7C[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80189C88[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80189C98[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80189CA8[])(void);
extern void func_8016FFDC(Unkstruct_80126B58 *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_80189CB0[])(void);
extern void func_80170150(Unkstruct_80126B58 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_80189CB8[])(void);
extern void func_80170240(Unkstruct_80126B58 *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_80189CC0[])(void);
extern void func_801702FC(Unkstruct_80126B58 *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_80189CC8[])(void);
extern void func_801703E0(Unkstruct_80126B58 *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_80189CD0[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_80189CD8[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_80189CE0[])(void);
extern void func_801705F8(Unkstruct_80126B58 *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_80189CE8[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_80189CF0[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_80189CF8[])(void);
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
extern void (*D_80189D00[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_80189D08[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80189D10[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80189D18[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80189D20[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80189D28[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80189D30[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80189D38[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80189D40[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80189D48[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80189D50[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80189D58[])(void);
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
extern void (*D_80189D9C[])(void);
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
extern M2C_UNK D_80189D60;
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
extern void (*D_80189DCC[])(void);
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
extern void (*D_80189E08[])(void);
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
extern void (*D_80189E60[])();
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
extern void (*D_80189E70[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80189E78[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_80189FE0[])();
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
extern void (*D_80189FEC[])();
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
extern M2C_UNK D_80199F60;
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
extern s16 D_801A0060;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_8019B238;
extern short D_801A00D4;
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
extern s32 D_8019B664;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_8019B68C;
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
extern s16 D_8019B648;
extern s32 func_8017A3B0(void);
extern short D_8019B684;
extern short D_8019B680;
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
extern s16 D_8019B64C;
extern u16 D_8019B6CC;
extern u16 D_8019B6CE;
extern u16 D_8019B6D0;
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
extern s16 D_8019B6C4;
extern s16 D_8019B6C6;
extern s16 D_8019B6C8;
extern s16 D_8019B6BC;
extern s16 D_8019B6BE;
extern s16 D_8019B6C0;
extern void func_8017B7A8(void *arg0);
extern s16 D_8019B6DC;
extern s16 D_8019B6DE;
extern s16 D_8019B6E0;
extern s16 D_8019B6E4;
extern s16 D_8019B6E6;
extern s16 D_8019B6E8;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_8019B6D4;
extern short D_8019B6D6;
extern short D_8019B6D8;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_8019B66C;
extern SV4 D_8019B674;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_8019B694[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_8019B690)(void);
extern void func_8017BD50(int param_1);
extern void (*D_8018A1C8[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void func_8017BF34(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8017BF08(void *a0, void *a1, s32 a2, s32 a3);
extern void (*D_8018A228[])(void);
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


extern s32 D_8019B7B8;

void func_8017D7B0(void) {
    s32 i = 0x29C8;
    do {
        *(s16 *)((s32)&D_8019B7B8 + i) = 0;
        i -= 0x38;
    } while (i >= 0);
}


extern s32 func_8017D8D8(void);
extern void func_8017D920(u16 * param_1, u16 * param_2, u16 * param_3, u8 * param_4, int param_5);

s32 func_8017D7D4(s32 a0, s32 a1, s32 a2, s8 a3) {
    s32 handle;
    *(s16 *)(a0 + 6) = 0;
    handle = func_8017D8D8();
    if (handle != 0) {
        func_8017D920(handle, a0, a1, a2, a3);
    }
    return handle;
}


s32 func_8017D858(s32 a0, s32 a1, s32 a2, s8 a3) {
    s32 handle;
    handle = func_8017D8D8();
    if (handle != 0) {
        func_8017D920(handle, a0, a1, a2, a3);
    }
    return handle;
}


extern s32 D_8019B7B8;
s32 func_8017D8D8(void) {
    s32 i;
    u8 *p;
    s32 j;
    for (i = 0, p = ((u8 *)&D_8019B7B8), j = 0; i < 0xC0; p += 0x38, i++, j += 0x38) {
        if (((u8 *)&D_8019B7B8)[j] == 0) return (s32)p;
    }
    return 0;
}


/* §324/§99 — the TU already declares `extern void func_8017D920();` (no prototype).
 * A prototyped definition whose 5th param is `u8` is NOT compatible with it (u8 is
 * changed by the default argument promotions) => `conflicting types`. The K&R
 * definition carries no prototype, is compatible, and is byte-neutral: the narrow
 * param still emits `lbu 0x10($sp)`. */
void func_8017D920(param_1, param_2, param_3, param_4, param_5)
u16 *param_1;
u16 *param_2;
u16 *param_3;
u8 *param_4;
u8 param_5;
{
    u16 w;
    s8 d = param_5;

    *param_1 = param_4[3] * 0x100 + 1;
    param_1[2] = param_2[0];
    param_1[3] = param_2[1];
    param_1[4] = param_2[2];
    w = param_2[3];
    param_1[5] = w;
    if (param_3 != NULL) {
        param_1[5] = w & 0xEFFF;
        param_1[6] = param_3[0];
        param_1[7] = param_3[1];
        param_1[8] = param_3[2];
    } else {
        param_1[5] = w | 0x1000;
    }
    param_1[0x12] = param_4[0] * 0x100;
    param_1[0x13] = param_4[1] * 0x100;
    param_1[0x14] = param_4[2] * 0x100;
    if (d < 0) {
        d = -d;
        param_1[0x17] = 0;
        param_1[0x16] = 0;
        param_1[0x15] = 0;
    } else {
        param_1[0x15] = param_1[0x12] / d;
        param_1[0x16] = param_1[0x13] / d;
        param_1[0x17] = param_1[0x14] / d;
        if (param_1[0x15] == 0) {
            param_1[0x15] = 1;
        }
        if (param_1[0x16] == 0) {
            param_1[0x16] = 1;
        }
        if (param_1[0x17] == 0) {
            param_1[0x17] = 1;
        }
    }
    param_1[1] = d;
    *(u32 *)&param_1[0x1A] = 0;
    *(u32 *)&param_1[0x18] = 0;
}


extern void func_8017E5D4(s32);
extern void func_8017DC80(void);


extern Unkstruct_8017E37C A_B8[0xC0] __asm__("D_8019B7B8");
extern Unkstruct_8017E37C A_BA[0xC0] __asm__("D_8019B7BA");
extern Unkstruct_8017E37C A_DC[0xC0] __asm__("D_8019B7DC");
extern Unkstruct_8017E37C A_E0[0xC0] __asm__("D_8019B7E0");
extern Unkstruct_8017E37C A_E2[0xC0] __asm__("D_8019B7E2");
extern Unkstruct_8017E37C A_E4[0xC0] __asm__("D_8019B7E4");
extern Unkstruct_8017E37C A_E6[0xC0] __asm__("D_8019B7E6");

void func_8017DAEC(void)
{
    s32 i;
    Unkstruct_8017E37C *e;
    s16 t;
    s16 d;
    s32 st;

    for (i = 0; i < 0xC0; i++) {
        st = A_B8[i].unk0.v1.unk0;
        if (st < 2) {
            continue;
        }
        t = A_BA[i].unk0.v2.unk0;
        if (t == 0) {
            continue;
        }
        d = t - 1;
        e = &A_B8[i];
        e->unk2 = d;
        if (A_BA[i].unk0.v2.unk0 == 0) {
            ((void (*)(void *))func_8017E5D4)(e);
            continue;
        }
        if (A_DC[i].unk0.v0.unk0 < A_E2[i].unk0.v0.unk0) {
            A_DC[i].unk0.v0.unk0 = 0;
        } else {
            A_DC[i].unk0.v0.unk0 = A_DC[i].unk0.v0.unk0 - A_E2[i].unk0.v0.unk0;
        }
        if (A_DC[i].unk2 < A_E4[i].unk0.v0.unk0) {
            A_DC[i].unk2 = 0;
        } else {
            A_DC[i].unk2 = A_DC[i].unk2 - A_E4[i].unk0.v0.unk0;
        }
        if (A_E0[i].unk0.v0.unk0 < A_E6[i].unk0.v0.unk0) {
            A_E0[i].unk0.v0.unk0 = 0;
        } else {
            A_E0[i].unk0.v0.unk0 = A_E0[i].unk0.v0.unk0 - A_E6[i].unk0.v0.unk0;
        }
    }
    func_8017DC80();
}


/* func_8017DC80 — VERBATIM-ASM BANK (cookbook §265).
 * Target .s carries the splat tag "Handwritten function" (line 1): interleaved
 * callee-save/base materialisation prologue, hand-placed GTE hazard nops, fall-through
 * loop head — no -O2 C schedule reaches it (~20 C drafts plateaued at LENGTH-DRIFT/-33).
 * Recovered semantics (for the eventual real decomp): walks the 0xC0-record table at
 * D_8019B7B8 (stride 0x38); records with low byte < 2 project v3(vb, r+0xC, va)+v0(r+0x1C),
 * clamp OTZ by the mode word at c-0x1F (0xC000 subtract-clamp / 0x4000 add), skip if
 * flag&~0x1000 or otz>=0x1000, fill a POLY_G4 (0x24) or POLY_F3-ish (0x14) from c[-4..0]
 * and tex-page p+0x25/27/29, setcode by n<4, addPrim into OT bucket
 * D_800A6610[guess_g_DoubleBufferIndex<<14] + n*4, and chain a DR_TPAGE ((n<<5)&0x9FF)|0xE1000000 when
 * n<4.  Immediates are DECIMAL throughout (maspsx rejects hex in __asm__ strings, §265). */

/* func_8017DC80 — the D_8019B7B8 record table's POLY_G4 / LINE_G2 emitter.
 * ov_SC07_002, TU ov_SC07_002_jr_8017C8D0.  346 instructions.  MATCH (P32 T5x, fable).
 *
 * WHAT IT IS.  Ordinary gcc-2.7.2 -O2 C over the PsyQ inline_c.h GTE macros (the
 * splat "Handwritten function" banner is wrong).  It walks the 0xC0-entry
 * 0x38-stride table at D_8019B7B8; for every record whose low byte is >= 2 it
 *   - RTPTs v3(rec+4, rec+0xC, rec+0x14) + RTPS(rec+0x1C) into a POLY_G4 (0x24),
 *     or RTPTs v3(rec+4, rec+0x14, rec+0x14) into a LINE_G2 (0x14) when the s16
 *     at rec+0x0A (v0.pad, "mode") has bit 0x1000 set,
 *   - biases the OTZ by mode&0xFFF (0xC000 = subtract with clamp-to-0, else add),
 *   - drops it when flag&~0x1000 or otz >= 0x1000,
 *   - fills xy from the stack sxy words and rgb from rec[0x25], rec[0x27],
 *     rec[0x29] (or, when rec+0x34 links a record, that record's colours),
 *   - addPrim()s it into OT bucket D_800A6610[guess_g_DoubleBufferIndex << 14] + otz*4 and
 *     chains a DR_TPAGE ((n<<5)&0x9FF)|0xE1000000 in front of it when n < 4.
 *
 * LEVERS INHERITED FROM THE T3 OPUS DRAFT (closeness 84 -> 46, see §500-C/D2):
 *  1. The GTE macros must be REAL macros (this TU's house block, suffixed _2).
 *  2. §30 /s lattice: plain-scalar sxy frame words, COMPONENT_REF packet stores.
 *  3. The derived pointers c/va/vb exist as pinned variables (plain r+k makes
 *     loop.c synthesise a fifth induction variable).
 *  4. The zero-byte `__asm__("" : "=r"(n), "=r"(otz) : "0"(n), "1"(otz))` launder
 *     retires cse1's cross-call unification of the OT index / n<4 test; its two
 *     copies carry identical `#line 900 "p.c"` so jump.c can cross-jump the
 *     POLY/LINE tails (ASM_OPERANDS rtx_equal_p compares file+line) — LOAD-BEARING.
 *
 * THE THREE MECHANISMS THAT CLOSED THE LAST 46 ROWS (each read from the -dS/-dR/
 * .combine/.greg dumps and the compiler source, not guessed):
 *
 *  A. FRAME 0x70 = TWO combine USE-ORPHANS (§172 producer 2), NOT reload pressure
 *     of a live value.  The record's mode halfword is an s16 READ FROM MEMORY at
 *     each use (`*(s16 *)(c - 0x1F) & 0xC000`, and `... & 0xFFF` in each clamp
 *     arm) — there is no `mode` variable.  mips.md:2340 extendhisi2 force_not_mem's
 *     the HImode load and promotes through `temp = m<<16; p = temp>>16`; the arm's
 *     `& 0xFFF` is C-shortened to an HImode AND `(and (subreg:SI m) 4095)`, so m has
 *     a second use; combine's 3-way merge makes the `lh` (added_sets_1,
 *     combine.c:1664 keeps m alive) and the ashift `temp` loses its setter —
 *     distribute_notes (combine.c ~10835) walks back to the `bnez flag` jump and
 *     emits `(insn (use (reg temp)))`; reload's alter_reg gives that never-referenced
 *     pseudo an 8-byte slot (align -1) — one per clamp block = +16 bytes at
 *     sp+0x38/0x40 that no instruction touches.  The same spelling re-materialises
 *     the HI value as the target's `addu $v1,$v0,$zero` copy instead of an `lhu`.
 *     (An `s16 mode` VARIABLE gives the frame but an `lhu` re-load: 34; an `s32 mode`
 *     variable gives frame 0x60 and no orphan: 46/54.)
 *
 *  B. THE DR_TPAGE BLOCK: ONE SCRATCH VARIABLE carries BOTH the len byte (1) and
 *     the tpage word.  sched.c's backward list scheduler prefers a ready memory
 *     insn at equal priority (schedule_select/potential_hazard), so a `sb` whose
 *     only successor is the tag load is picked right after it — the target instead
 *     places the whole tpage chain first.  With `tp = 1; q[3] = tp; ... tp = (n<<5
 *     & 0x9FF) | 0xE1000000; *(u32*)(q+4) = tp;` the `sb` reads the pseudo the
 *     `or` later sets: an ANTI-dependence keeps the `sb` unready until the chain
 *     is placed, `tp` is 2-set (no birthing boost, sched.c adjust_priority), and
 *     both values trivially share `$v1`.  `n` must be UNPINNED here: a hard-register
 *     `n` dying at `sll n,5` hands `$s0` to the tpage temp through local-alloc's
 *     dying-input suggestion (combine_regs); an unpinned `n` is a global allocno
 *     that local-alloc never ties, and global.c gives it `$s0` by itself.
 *     (Same idiom, banked: src/800.c:3826-3832.)
 *
 *  C. `la $a0, guess_g_CameraWsMatrix` FIRST IN THE PROLOGUE: sched2 is a backward list
 *     scheduler (sched.c schedule_block: each pick is linked BEFORE the previous
 *     one; rank_for_schedule ties -> the highest LUID is picked first), so the body
 *     insn with the LOWEST LUID lands first.  The address must therefore be
 *     materialised by the FIRST statement (`arg = &guess_g_CameraWsMatrix;`) — but combine
 *     substitutes cse's REG_EQUAL constant into the call-site copy and deletes the
 *     first set (measured: identical bytes to the plain call).  The zero-byte
 *     `__asm__("" : "=r"(arg) : "0"(arg))` blocks that substitution; the call's
 *     argument copy becomes a no-op and is deleted.
 *
 * DECLARATIONS: every symbol is spelled from this target's own relocation lines
 * and matches the TU (D_8019B7B8 file-scope at L3176, guess_g_DoubleBufferIndex at L2468); the
 * block-scoped externs copy func_80185434's/func_80183FE0's spellings in this
 * same file, so nothing leaks into the rest of the TU.
 */











extern s32 D_8019B7B8;

/* The primitive laid out as a real struct: the COMPONENT_REF stores carry
 * MEM_IN_STRUCT_P (`/s`) at a VARYING address, the sxy/flag frame slots are plain
 * non-`/s` scalars at a FIXED address, and sched.c's `/s` drop clause (§30 lattice)
 * therefore lets each `lw` rise past the previous group's `sh`.  LINE_G2 is the
 * first 0x14 bytes of the same layout. */

void func_8017DC80(void)
{
    extern void func_80052E38(void *);
    extern s32 func_80010A08(s32);
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern u8 D_800A6610[];
    extern short guess_g_DoubleBufferIndex; extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex

    long flag;      /* sp+0x10 */
    long sxy0;      /* sp+0x14 */
    long sxy1;      /* sp+0x18 */
    long sxy2;      /* sp+0x1C */
    long flag2;     /* sp+0x20 */
    long sxy3;      /* sp+0x24 */
    long otzr;      /* sp+0x28 */
    s32 i;

    u8 *r;
    u8 *arg;
    register u8 *c  __asm__("$18");  // !FAKE: pin $18 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    u8 *va;
    register u8 *vb __asm__("$22");  // !FAKE: pin $22 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    u32 ot;
    s32 n;
    register u32 otz __asm__("$17");  // !FAKE: pin $17 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    u32 mlo;   /* 0x00FFFFFF — P_TAG addr mask  */
    register u32 mhi __asm__("$23");  // !FAKE: pin $23 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref

    u32 *otp;
    POLY_G4 *poly;
    register u8 *q __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    register u32 qt __asm__("$5");  // !FAKE: pin $5 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:greg-copy-pref
    u32 ov;
    u32 tp;
    u32 w;
    s32 lo;

    s32 adj;
    s32 t;
    u32 cc;

    arg = &guess_g_CameraWsMatrix;
    __asm__("" : "=r"(arg) : "0"(arg));  // !FAKE: launder — NEEDED DIFFERS (P36 rung B t8_tus2) wall:jump2-crossjump
    r  = (u8 *)&D_8019B7B8;
    mlo = 0xFFFFFF;
    mhi = 0xFF000000;
    c  = r + 0x29;
    va = r + 0x14;
    vb = r + 4;
    ot = (u32)&D_800A6610[(aD800B9A02) << 14];
    func_80052E38(arg);

    for (i = 0; i < 0xC0; i++) {
        w = *(u16 *)r;
        lo = w & 0xFF;
        if (lo >= 2) {
            n = w >> 8;
            if ((*(u16 *)(c - 0x1F) & 0x1000) == 0) {
                poly = (POLY_G4 *)func_80010A08(0x24);
                setlen(poly, 8);          /* setlen(poly, 8)   */
                poly->code = 0x38;      /* setcode POLY_G4   */
                gte_ldv3(vb, r + 0xC, va);
                gte_rtpt();
                gte_stflg(&flag);
                gte_stsxy3(&sxy0, &sxy1, &sxy2);
                gte_ldv0(r + 0x1C);
                gte_rtps();
                gte_stflg(&flag2);
                flag = flag | flag2;
                gte_stsxy(&sxy3);
                gte_avsz4();
                gte_stotz(&otzr);
                if ((flag & 0xFFFFEFFF) == 0) {
                    otz = otzr;
                    adj = *(s16 *)(c - 0x1F) & 0xC000;
                    if (adj != 0) {
                        if (adj == 0xC000) {
                            otz -= *(s16 *)(c - 0x1F) & 0xFFF;
                            if ((s32)otz < 0) {
                                otz = 0;
                            }
                        } else {
                            otz += *(s16 *)(c - 0x1F) & 0xFFF;
                        }
                    }
                    if (otz < 0x1000) {
                        poly->x0 = sxy0;
                        poly->y0 = sxy0 >> 16;
                        poly->x1 = sxy1;
                        poly->y1 = sxy1 >> 16;
                        poly->x2 = sxy2;
                        poly->y2 = sxy2 >> 16;
                        poly->x3 = sxy3;
                        poly->y3 = sxy3 >> 16;
                        if (CAST_MISALIGNED(u32, c, 0xB) != 0) {
                            cc = c[-4];
                            poly->r1 = cc;
                            poly->r0 = cc;
                            cc = c[-2];
                            poly->g1 = cc;
                            poly->g0 = cc;
                            cc = c[0];
                            poly->b1 = cc;
                            poly->b0 = cc;
                            cc = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk24.b.hi;
                            poly->r3 = cc;
                            poly->r2 = cc;
                            cc = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk26.b.hi;
                            poly->g3 = cc;
                            poly->g2 = cc;
                            cc = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk28.b.hi;
                            poly->b3 = cc;
                            poly->b2 = cc;
                        } else {
                            cc = c[-4];
                            poly->r3 = cc;
                            poly->r2 = cc;
                            poly->r1 = cc;
                            poly->r0 = cc;
                            cc = c[-2];
                            poly->g3 = cc;
                            poly->g2 = cc;
                            poly->g1 = cc;
                            poly->g0 = cc;
                            cc = c[0];
                            poly->b3 = cc;
                            poly->b2 = cc;
                            poly->b1 = cc;
                            poly->b0 = cc;
                        }
                        if (n < 4) {
                            poly->code |= 2;
                        }
                        otp = (u32 *)(otz << 2);
                        otp = (u32 *)((u32)otp + ot);
                        *(u32 *)poly = (*(u32 *)poly & mhi) | (*otp & mlo);
                        ov = *otp;
                        *otp = (ov & mhi) | ((u32)poly & mlo);
#line 900 "p.c"
                        __asm__ ("" : "=r"(n), "=r"(otz) : "0"(n), "1"(otz));  // !FAKE: launder — REFUSED launder with 2 outputs (P36 rung B t8_tus2) wall:jump2-crossjump
#line 901 "p.c"
                        if (n < 4) {
                            q = (u8 *)func_80010A08(8);
                            tp = 1;
                            q[3] = tp;
                            qt = *(u32 *)q;
                            tp = ((n << 5) & 0x9FF) | 0xE1000000;
                            *(u32 *)(q + 4) = tp;
                            otp = (u32 *)(otz << 2);
                            otp = (u32 *)((u32)otp + ot);
                            *(u32 *)q = (qt & mhi) | (*otp & mlo);
                            *otp = (*otp & mhi) | ((u32)q & mlo);
                        }
                    }
                }
            } else {
                poly = (POLY_G4 *)func_80010A08(0x14);
                setlen(poly, 4);          /* setlen(poly, 4)   */
                poly->code = 0x50;      /* setcode LINE_G2   */
                gte_ldv3(vb, va, va);
                gte_rtpt();
                gte_stsxy0(&sxy0);
                gte_stsxy1(&sxy1);
                gte_stflg(&flag);
                gte_stszotz(&otzr);
                if ((flag & 0xFFFFEFFF) == 0) {
                    otz = otzr;
                    adj = *(s16 *)(c - 0x1F) & 0xC000;
                    if (adj != 0) {
                        if (adj == 0xC000) {
                            otz -= *(s16 *)(c - 0x1F) & 0xFFF;
                            if ((s32)otz < 0) {
                                otz = 0;
                            }
                        } else {
                            otz += *(s16 *)(c - 0x1F) & 0xFFF;
                        }
                    }
                    if (otz < 0x1000) {
                        poly->x0 = sxy0;
                        poly->y0 = sxy0 >> 16;
                        poly->x1 = sxy1;
                        poly->y1 = sxy1 >> 16;
                        if (CAST_MISALIGNED(u32, c, 0xB) != 0) {
                            poly->r0 = c[-4];
                            poly->g0 = c[-2];
                            poly->b0 = c[0];
                            poly->r1 = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk24.b.hi;
                            poly->g1 = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk26.b.hi;
                            poly->b1 = ((Unkstruct_8017E37C *)*(u32 *)(c + 0xB))->unk28.b.hi;
                        } else {
                            cc = c[-4];
                            poly->r1 = cc;
                            poly->r0 = cc;
                            cc = c[-2];
                            poly->g1 = cc;
                            poly->g0 = cc;
                            cc = c[0];
                            poly->b1 = cc;
                            poly->b0 = cc;
                        }
                        if (n < 4) {
                            poly->code |= 2;
                        }
                        otp = (u32 *)(otz << 2);
                        otp = (u32 *)((u32)otp + ot);
                        *(u32 *)poly = (*(u32 *)poly & mhi) | (*otp & mlo);
                        ov = *otp;
                        *otp = (ov & mhi) | ((u32)poly & mlo);
#line 900 "p.c"
                        __asm__ ("" : "=r"(n), "=r"(otz) : "0"(n), "1"(otz));  // !FAKE: launder — REFUSED launder with 2 outputs (P36 rung B t8_tus2) wall:jump2-crossjump
#line 901 "p.c"
                        if (n < 4) {
                            q = (u8 *)func_80010A08(8);
                            tp = 1;
                            q[3] = tp;
                            qt = *(u32 *)q;
                            tp = ((n << 5) & 0x9FF) | 0xE1000000;
                            *(u32 *)(q + 4) = tp;
                            otp = (u32 *)(otz << 2);
                            otp = (u32 *)((u32)otp + ot);
                            *(u32 *)q = (qt & mhi) | (*otp & mlo);
                            *otp = (*otp & mhi) | ((u32)q & mlo);
                        }
                    }
                }
            }
        }
        c  += 0x38;
        va += 0x38;
        vb += 0x38;
        r  += 0x38;
    }
}
#line 3360 "src/ov_SC07_002/ov_SC07_002_jr_8017C8D0.c"



extern s32 D_8019B7B8;
extern void func_8017E37C(u8*, u8*, u8*, u8*);

void func_8017E1E8(s32 arg0, s32 arg1, s32 arg2)
{
    register s32 off __asm__("$4");  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:cse-const-fold
    s32 cnt;
    s32 ent = arg0;
    s32 p1 = arg1;
    s32 p2 = arg2;
    s32 slot;
    s32 cur;

    if (((Unkstruct_8017E37C *)ent)->unk0.v1.unk0 == 1) {
        cnt = 0;
        off = 0;
        do {
            cur = off + 0;
            if (*(u8 *)((s32)&D_8019B7B8 + cur) == 0) {
                slot = (s32)&D_8019B7B8 + off;
                goto found;
            }
            cnt = cnt + 1;
            off = cur + 0x38;
        } while (cnt < 0xC0);
        slot = 0;
    found:
        if (slot != 0) {
            ((void (*)(s32, s32, s32, s32))func_8017E37C)(slot, ent, p1, p2);
            ((Unkstruct_8017E37C *)ent)->unk4 = *(u16 *)p1;
            ((Unkstruct_8017E37C *)ent)->unk6 = *(u16 *)(p1 + 2);
            ((Unkstruct_8017E37C *)ent)->unk8 = *(u16 *)(p1 + 4);
            if ((((Unkstruct_8017E37C *)ent)->unkA & 0x1000) == 0 && p2 != 0) {
                ((Unkstruct_8017E37C *)ent)->unkC = *(u16 *)p2;
                ((Unkstruct_8017E37C *)ent)->unkE = *(u16 *)(p2 + 2);
                ((Unkstruct_8017E37C *)ent)->unk10 = *(u16 *)(p2 + 4);
            }
            ((Unkstruct_8017E37C *)ent)->unk34.s = slot;
        } else {
            if (((Unkstruct_8017E37C *)ent)->unk34.s != 0) {
                ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unk4 = *(u16 *)p1;
                ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unk6 = *(u16 *)(p1 + 2);
                ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unk8 = *(u16 *)(p1 + 4);
                if ((((Unkstruct_8017E37C *)ent)->unkA & 0x1000) == 0 && p2 != 0) {
                    ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unkC = *(u16 *)p2;
                    ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unkE = *(u16 *)(p2 + 2);
                    ((Unkstruct_8017E37C *)*(s32 *)(ent + 0x34))->unk10 = *(u16 *)(p2 + 4);
                }
            }
        }
    }
}


void func_8017E37C(u8 *dst, u8 *src1, u8 *src2, u8 *src3)
{
    u16 w;

    w = ((Unkstruct_8017E37C *)src1)->unk0.v0.unk0;
    ((Unkstruct_8017E37C *)dst)->unk0.v0.unk0 = (w & 0xFF00) + 2;
    w = ((Unkstruct_8017E37C *)src1)->unk2;
    ((Unkstruct_8017E37C *)dst)->unk2 = w;
    w = *(u16 *)(src2 + 0);
    ((Unkstruct_8017E37C *)dst)->unk4 = w;
    w = *(u16 *)(src2 + 2);
    ((Unkstruct_8017E37C *)dst)->unk6 = w;
    w = *(u16 *)(src2 + 4);
    ((Unkstruct_8017E37C *)dst)->unk8 = w;
    w = ((Unkstruct_8017E37C *)src1)->unkA;
    ((Unkstruct_8017E37C *)dst)->unkA = w;
    if (!(((Unkstruct_8017E37C *)src1)->unkA & 0x1000) && src3 != NULL) {
        w = *(u16 *)(src3 + 0);
        ((Unkstruct_8017E37C *)dst)->unkC = w;
        w = *(u16 *)(src3 + 2);
        ((Unkstruct_8017E37C *)dst)->unkE = w;
        w = *(u16 *)(src3 + 4);
        ((Unkstruct_8017E37C *)dst)->unk10 = w;
    }
    w = ((Unkstruct_8017E37C *)src1)->unk4;
    ((Unkstruct_8017E37C *)dst)->unk14 = w;
    w = ((Unkstruct_8017E37C *)src1)->unk6;
    ((Unkstruct_8017E37C *)dst)->unk16 = w;
    w = ((Unkstruct_8017E37C *)src1)->unk8;
    ((Unkstruct_8017E37C *)dst)->unk18 = w;
    w = ((Unkstruct_8017E37C *)src1)->unkA;
    ((Unkstruct_8017E37C *)dst)->unk1A = w;
    if (!(((Unkstruct_8017E37C *)src1)->unkA & 0x1000)) {
        w = ((Unkstruct_8017E37C *)src1)->unkC;
        ((Unkstruct_8017E37C *)dst)->unk1C = w;
        w = ((Unkstruct_8017E37C *)src1)->unkE;
        ((Unkstruct_8017E37C *)dst)->unk1E = w;
        w = ((Unkstruct_8017E37C *)src1)->unk10;
        ((Unkstruct_8017E37C *)dst)->unk20 = w;
    }
    w = ((Unkstruct_8017E37C *)src1)->unk24.u;
    ((Unkstruct_8017E37C *)dst)->unk24.u = w;
    w = ((Unkstruct_8017E37C *)src1)->unk26.u;
    ((Unkstruct_8017E37C *)dst)->unk26.u = w;
    w = ((Unkstruct_8017E37C *)src1)->unk28.u;
    ((Unkstruct_8017E37C *)dst)->unk28.u = w;
    w = ((Unkstruct_8017E37C *)src1)->unk2A;
    ((Unkstruct_8017E37C *)dst)->unk2A = w;
    w = ((Unkstruct_8017E37C *)src1)->unk2C;
    ((Unkstruct_8017E37C *)dst)->unk2C = w;
    w = ((Unkstruct_8017E37C *)src1)->unk2E;
    ((Unkstruct_8017E37C *)dst)->unk2E = w;
    ((Unkstruct_8017E37C *)dst)->unk34.u = ((Unkstruct_8017E37C *)src1)->unk34.u;
    ((Unkstruct_8017E37C *)dst)->unk30.u = (u32)src1;
    *(u32 *)(((Unkstruct_8017E37C *)dst)->unk34.u + 0x30) = (u32)dst;
}



extern void func_8004978C(s16 *a0, void *a1);
extern void func_80048D9C(void *a0, void *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);

void func_8017E4D8(void *arg, void *b, void *c, void *d, void *e) {
    s16 sv[4][4];
    MTX_8017E4D8 mat;
    s16 out[4];

    func_8004978C((s16 *)((s32)arg + 0x10), &mat);
    sv[0][0] = ((RenderHead *)arg)->unk18.w.unk18.u;
    sv[0][1] = 0;
    sv[0][2] = 0;
    sv[0][3] = 0;
    sv[1][0] = ((RenderHead *)arg)->unk18.w.unk1A.u;
    sv[1][1] = 0;
    sv[1][2] = 0;
    sv[1][3] = 0;
    sv[2][0] = ((RenderHead *)arg)->unk18.w.unk1C.u;
    func_80048D9C(&mat, sv);
    mat.t[0] = ((RenderHead *)arg)->unk8.w.unk8.s;
    mat.t[1] = ((RenderHead *)arg)->unk8.w.unkA.s;
    mat.t[2] = ((RenderHead *)arg)->unk8.w.unkC.s;
    SetRotMatrix(&mat);
    SetTransMatrix(&mat);
    RotTransSV(b, d, out);
    RotTransSV(c, e, out);
}


void func_8017E5D4(s32 param_1)
{
    ((Unkstruct_8017E37C *)param_1)->unk0.v0.unk0 = 0;
    if (((Unkstruct_8017E37C *)param_1)->unk34.s != 0) {
        *(s32 *)(((Unkstruct_8017E37C *)param_1)->unk34.s + 0x30) = 0;
    }
    if (((Unkstruct_8017E37C *)param_1)->unk30.s != 0) {
        *(s32 *)(((Unkstruct_8017E37C *)param_1)->unk30.s + 0x34) = 0;
    }
}



extern void (*D_8018A230[])(void);

void func_8017E604(void *a0) {
    D_8018A230[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern s32 rand(void);

 /* 0x1C */

 /* 0x1D0 */


void func_8017E640(s32 param_1)
{

    extern GroupRec_801EB5C8_8017E640 D_8019E1B8[8];
    s32 i, j;
    GroupRec_801EB5C8_8017E640 *grp;
    SubRec_801EB5C8_8017E640 *sub;

    for (i = 0; i < 8; i++) {
        grp = &D_8019E1B8[i];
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

    ((Unkstruct_8017E640 *)param_1)->unk2.u = ((Unkstruct_8017E640 *)param_1)->unk2.u + 1;
}


#include "common.h"

/* func_8017E7E8 (ov_SC07_002, 101 ins) -- MATCH, relocation-masked (tools/match_one.py).
 *
 * Per-frame tick of the 8 x 16 particle-group table at D_8019E1B8 (8 groups of 0x1D0,
 * each = a 0x10 header + 16 subs of 0x1C).  For every group: if header.g0 == 0 bump
 * header.gC by 0x10000; then run each sub's 3-state machine (0 = integrate, 1 = fade,
 * 2 = dead, counted); then call func_8017E97C(arg0, group).  When all 8*16 = 0x80 subs
 * have reached state 2 the whole effect is torn down via guess_FreeSmallObject(arg0).
 *
 * TWIN (§193-A): this is a line-for-line relative of the already-banked
 *   src/ov_SC03_028/ov_SC03_028_jr_8017DF98.c:func_8017F278 (also 101 ins).  Same guards,
 *   same switch, same tail.  Per law 2 only the SHAPE was carried across -- every symbol
 *   here was re-read off THIS .s's own relocation lines: D_8019E1B8 (not D_801EB5C8),
 *   func_8017E97C (not func_8017F40C), guess_FreeSmallObject (shared).
 *
 * The two register pins are the twin's and they are load-bearing (§17-family):
 *   - `base` pinned to $5/$a1 because $a1 is ALSO the second argument of the inner call:
 *     the group pointer is already sitting in $a1 when `jal func_8017E97C` fires, so the
 *     delay slot only has to reload $a0 (`addu $a0,$s3,$zero`).  Without the pin gcc
 *     schedules a `move $a1,...` into that slot and the tail drifts.
 *   - `sym` pinned to $2/$v0 so the %hi/%lo pair materialises into $v0 and the induction
 *     variable add lands as `addu $a1,$s1,$v0` (gcc strength-reduces i*0x1D0 into $s1).
 *
 * BANKING NOTES (§376/§378) -- the declarations, not the body, are what a gate rejects:
 *   - The two typedefs above are the standard strip-on-bank copy: the destination TU
 *     src/ov_SC07_002/ov_SC07_002_jr_8017C8D0.c ALREADY defines both at file scope
 *     (:3838 SubRec..., :3847 GroupRec...), just above func_8017E640, which declares
 *     D_8019E1B8 block-scope with exactly the spelling used here (:3861).  Drop the
 *     typedefs when inserting; keep the block-scope `extern GroupRec_...[8]` verbatim.
 *   - func_8017E97C is DEFINED later in the same TU (:3907) as `void (s32, s32)`, so the
 *     block-scope extern here is that prototype verbatim -- it cannot conflict and
 *     sig_unify has nothing to widen.  The call passes ONE argument through a cast,
 *     which is this TU's house style for exactly this situation (see func_80186494 at
 *     :8997 doing `((void (*)(void *))guess_FreeSmallObject)(s0)`), and is why $a1 is left alone.
 *   - guess_FreeSmallObject is already declared at file scope twice (:1683 `()`, :1701 `(void)`);
 *     the `(void)` form repeated here is the card's authoritative `tu=('void', ())` row
 *     and is a compatible redeclaration, so it may be kept or dropped on bank.
 */

 /* 0x1C */

 /* 0x1D0 */

extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_8017E7E8(void *arg0) {
    extern GroupRec_801EB5C8_8017E640 D_8019E1B8[8];
    extern void func_8017E97C(s32 a0, s32 a1);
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
        base = (s32)((u8 *)D_8019E1B8 + i * 0x1D0);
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
        func_8017E97C((s32)arg0, base);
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




void func_8017E97C(s32 a0, s32 a1) {

    extern SVECTOR_8017F40C_8017E97C D_8018A238[4];
    S16F18 prim;
    s32 tail[1]; /* T21.c18: frame tail of the 0x40 request (never touched) */
    u8 matBuf[0x20];
    SVECTOR_8017F40C_8017E97C vecB;
    SVECTOR_8017F40C_8017E97C angBuf;
    SVECTOR_8017F40C_8017E97C sinOut;
    SVECTOR_8017F40C_8017E97C sv1, sv2, sv3, sv4;
    u32 mask;
    s32 rowPtr;
    SVECTOR_8017F40C_8017E97C *ap;
    void *mp;
    SVECTOR_8017F40C_8017E97C *dv;

    guess_CopyVec3HighHalves(a0 + 4, (s32 *)&vecB);
    angBuf.vx = 0;
    angBuf.vy = 0;
    angBuf.vz = ((Unkstruct_8017E97C_2 *)a1)->unkC.v1.unk2;
    func_800139C8((s32) ((Unkstruct_8017E97C_2 *)a1)->g2.s, &angBuf, &angBuf);
    mask = ((u32(*)(void *, void *))guess_WorldToScreenFlag)(&vecB, &vecB);
    if ((mask & 0xffffefff) == 0) {
        S16F18 *pp = &prim;
        s32 off;
        s32 cnt;
        cnt = 0;
        ap = &angBuf;
        mp = matBuf;
        dv = D_8018A238;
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
                u32 c = ((Unkstruct_8017E97C *)rowPtr)->f18.u;
                pp->unk30.v0.rgbc = c | ((c << 0x10) | (c << 8));
            }
            angBuf.vx = angBuf.vy = angBuf.vz = ((Unkstruct_8017E97C *)rowPtr)->f4;
            func_80017DC4(ap, mp);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017E97C *)rowPtr)->fA;
            func_80017E30(ap, mp);
            ApplyMatrixSV(mp, &dv[0], &sv1);
            ApplyMatrixSV(mp, &dv[1], &sv2);
            ApplyMatrixSV(mp, &dv[2], &sv3);
            ApplyMatrixSV(mp, &dv[3], &sv4);
            angBuf.vx = 0;
            angBuf.vy = 0;
            angBuf.vz = ((Unkstruct_8017E97C *)rowPtr)->unk14.v1.unk2;
            func_800139C8((s32) ((Unkstruct_8017E97C *)rowPtr)->f8.s, ap, &sinOut);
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


extern s32 guess_GetStoryProgress(void);
extern void func_8002931C(s32 a0);
extern u8 *D_801274C8;
extern void *D_801274CC;
extern s32 D_8011DB10;
extern u8 D_8018A728[];
extern u8 D_8018A7C8[];
extern u8 D_8018A7DC[];
extern u8 D_8018A87C[];
extern u8 D_801A64DC[];

void func_8017EC34(void) {
    s32 t;

    t = guess_GetStoryProgress();
    ((void (*)(s32))func_8002931C)(0x4740000);
    if (t < 0x640) {
        D_801274C8 = D_8018A728;
        D_801274CC = D_8018A7C8;
    } else {
        D_801274C8 = D_8018A7DC;
        D_801274CC = D_8018A87C;
    }
    D_8011DB10 = (s32)D_801A64DC;
}



extern void (*D_8018A2A8[])(void);

void func_8017ECC0(void *a0) {
    D_8018A2A8[((Dst *)a0)->unk15]();
}




extern void func_8017EFB4(void);
extern void func_800167B8(s32 a0);

s32 func_8017ECFC(s32 a0) {
    func_8017EFB4();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017ED40
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_8018A2B0[])(void);

void func_8017ED64(void *a0) {
    D_8018A2B0[((Dst *)a0)->unk15]();
}




extern void func_8017EFDC(void);

s32 func_8017EDA0(s32 a0) {
    func_8017EFDC();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017EDE0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017EE5C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_8018A2BC[])(void);

void func_8017EE7C(void *a0) {
    D_8018A2BC[((Dst *)a0)->unk15]();
}




extern void func_8017EFAC(void);

s32 func_8017EEB8(s32 a0) {
    func_8017EFAC();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}






extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_80016940(s32 a0);

s32 func_8017EEF8(void *a0) {
    s32 v0;
    s32 v1 = -1;
    v0 = ((Unkstruct_8017CEBC *)a0)->unk28;
    v0 += -1;
    ((Unkstruct_8017CEBC *)a0)->unk28 = v0;
    if (v0 == v1) {
        guess_RequestSound(0x1C, 0);
        func_8001BFD0();
        guess_RequestSound(0x1D, 0);
        func_800D0C48(1);
        func_80016940(4);
        ((Unkstruct_8017CEBC *)a0)->unk15 = ((Unkstruct_8017CEBC *)a0)->unk15 + 1;
    }
    return 0;
}


extern s32 func_80016978(s32 arg);
extern void func_80029240(void);

s32 func_8017EF74(void) {
    if ((func_80016978(4) & 0xFFFF) == 0) {
        return 0;
    }
    func_80029240();
    return 1;
}


void func_8017EFAC(void) {
}

extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
extern s32 D_8018A2C8;

void func_8017EFB4(void) {
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018A2C8, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
    extern s32 D_8018A2CC;
    void func_8017EFDC(void) {
        ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)(&D_8018A2CC, 0x1000000);
    }


extern s32 guess_GetStoryProgress(void);
extern void func_8017F048(void);
extern void func_8017F0E8(void);

void func_8017F004(void)
{
    s32 v0;

    v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017F048();
    } else {
        func_8017F0E8();
    }
}


extern void func_801817E0(s32 a0);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017FB48(void *a0);
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017F048(void) {
    func_801817E0(0);
    D_80126954 = 0x190;
    D_8012695C = 0x320;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48(((u8 *)guess_g_MainCamera));
}


extern void func_801817E0(s32 a0);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017FB48(void *a0);
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera

void func_8017F0E8(void) {
    func_801817E0(0);
    D_80126954 = 0x190;
    D_8012695C = 0x190;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -1;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48(((u8 *)guess_g_MainCamera));
}


extern s32 guess_GetStoryProgress(void);
extern void func_8017F1C8(void);
extern void func_8017F250(void);

void func_8017F184(void)
{
    s32 v0;

    v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017F1C8();
    } else {
        func_8017F250();
    }
}


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern s32 D_80126954;
extern s32 D_8012695C;
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A62C(s32 a0);
extern void func_8017FB48(void *a0);
extern void func_801817E0(s32 a0);

#define SHARED_FN func_8017F1C8
#include "../shared/ov/cls_aadc35528708.h"
#undef SHARED_FN


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern s32 D_80126954;
extern s32 D_8012695C;
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A62C(s32 a0);
extern void func_8017FB48(void *a0);
extern void func_801817E0(s32 a0);

#define SHARED_FN func_8017F250
#include "../shared/ov/cls_aadc35528708.h"
#undef SHARED_FN


extern s32 guess_GetStoryProgress(void);
extern void func_8017F31C(void);
extern void func_8017F39C(void);

void func_8017F2D8(void)
{
    s32 v0;

    v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017F31C();
    } else {
        func_8017F39C();
    }
}


extern void func_801817E0(s32 a0);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8017FB48(void *a0);
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F31C
#include "../shared/ov/cls_a8301c51ddee.h"
#undef SHARED_FN


extern void func_801817E0(s32 a0);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8017FB48(void *a0);
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F39C
#include "../shared/ov/cls_5e83aa285f98.h"
#undef SHARED_FN


extern s32 guess_GetStoryProgress(void);
extern void func_8017F45C(void);
extern void func_8017F4DC(void);

void func_8017F418(void)
{
    s32 v0;

    v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017F45C();
    } else {
        func_8017F4DC();
    }
}


extern void func_801817E0(s32 a0);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8017FB48(void *a0);
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F45C
#include "../shared/ov/cls_a8301c51ddee.h"
#undef SHARED_FN


extern void func_801817E0(s32 a0);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8017FB48(void *a0);
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

#define SHARED_FN func_8017F4DC
#include "../shared/ov/cls_5e83aa285f98.h"
#undef SHARED_FN


extern s32 D_8019F038;
    void func_8017F558(void) {
        D_8019F038 += 1;
    }


extern s32 D_8019F038;

void func_8017F578(void) {
    extern s32 guess_GetStoryProgress(void);
    extern void func_8017F5C4(void);
    extern void func_8017F680(void);
    s32 v0;

    v0 = guess_GetStoryProgress();
    D_8019F038 = 0;
    if (v0 < 0x640) {
        func_8017F5C4();
    } else {
        func_8017F680();
    }
}


extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017FB48(void *a0);
extern void func_801817E0(s32 a0);

void func_8017F5C4(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    extern s16 D_801269E8;
    func_801817E0(0);
    D_80126954 = 0x12C;
    D_8012695C = 0x2BC;
    guess_g_MainCameraPitchTarget = 0x38;
    guess_g_MainCameraYawTarget = 0x638;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x80;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017FB48, 2);
    D_801269E8 = 0;
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48((void *)((u8 *)guess_g_MainCamera));
}


extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017FB48(void *a0);
extern void func_801817E0(s32 a0);

void func_8017F680(void) {
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
    func_801817E0(0);
    D_80126954 = 0xC8;
    D_8012695C = 0x300;
    guess_g_MainCameraPitchTarget = 0x100;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    ((void (*)(void *, s32))guess_SetMainCameraHandler)((void *)func_8017FB48, 2);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48((void *)((u8 *)guess_g_MainCamera));
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017FB48((void *)((u8 *)guess_g_MainCamera));
}


extern void func_8017F750(void);
    void func_8017F730(void) {
        func_8017F750();
    }


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern s32 D_80126954;
extern s32 D_8012695C;
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A62C(s32 a0);
extern void func_8017FB48(void *a0);
extern void func_801817E0(s32 a0);

void func_8017F750() {
    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x180;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 3);
    func_8012A62C(0x1E);
}


extern void func_8017F7F8(void);
void func_8017F7D8(void) {
    func_8017F7F8();
}


extern void func_801817E0(s32 a0);
extern void func_8017FB48(void *a0);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A62C(s32 a0);
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F7F8(void) {
    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x180;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 4);
    func_8012A62C(0x1E);
}


extern void func_8017F8A0(void);
void func_8017F880(void) {
    func_8017F8A0();
}


extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ
extern s32 D_80126954;
extern s32 D_8012695C;
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A62C(s32 a0);
extern void func_8017FB48(void *a0);
extern void func_801817E0(s32 a0);

void func_8017F8A0() {
    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x180;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 5);
    func_8012A62C(0x1E);
}


extern void func_8017F948(void);
void func_8017F928(void) {
    func_8017F948();
}


extern void func_801817E0(s32 a0);
extern void func_8017FB48(void *a0);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A62C(s32 a0);
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

void func_8017F948(void) {
    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = 0;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 6);
    func_8012A62C(0x1E);
}


extern void func_8017F9EC(void);
void func_8017F9CC(void) {
    func_8017F9EC();
}


void func_8017F9EC(void) {
    extern void func_801817E0(s32);
    extern void func_8017FB48(void *a0);
    extern void guess_SetMainCameraHandler(s32, s32);
    extern void func_8012A62C(s32);
    extern s32 D_80126954;
    extern s32 D_8012695C;
    extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
    extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
    extern s16 guess_g_MainCameraRollTarget; // Names ledger: config/names.tsv guess_g_MainCameraRollTarget
    extern s16 guess_g_MainCameraRefOffsetTargetX; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetX
    extern s16 guess_g_MainCameraRefOffsetTargetY; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetY
    extern s16 guess_g_MainCameraRefOffsetTargetZ; // Names ledger: config/names.tsv guess_g_MainCameraRefOffsetTargetZ

    func_801817E0(2);
    D_80126954 = 0x12C;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0x200;
    guess_g_MainCameraYawTarget = 0;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x180;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 7);
    func_8012A62C(0x1E);
}


extern s32 func_8017FA94(void);
    s32 func_8017FA74(void) {
        return func_8017FA94();
    }


extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126954;
extern s32 D_8012695C;
extern s16 guess_g_MainCameraPitchTarget; // Names ledger: config/names.tsv guess_g_MainCameraPitchTarget
extern s16 guess_g_MainCameraYawTarget; // Names ledger: config/names.tsv guess_g_MainCameraYawTarget
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

extern void func_801817E0(s32 a0);
extern s32 func_8012E544(s32 a0);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern void func_8012A62C(s32 a0);
extern void func_8017FB48(void *a0);

/* $v0 at exit: result of func_8012A62C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA0, ov_SC07_002 objdump */
s32 func_8017FA94(void)
{
    u8 *s0;
    s32 ret;

    func_801817E0(2);
    D_80126954 = 0x190;
    D_8012695C = 0x190;
    guess_g_MainCameraPitchTarget = 0x11C;
    ret = func_8012E544(0x306);
    s0 = ((u8 *)guess_g_MainCamera);
    if (ret != 0) {
        guess_g_MainCameraYawTarget = func_8014C59C(&guess_g_PlayerActor, ret);
    } else {
        guess_g_MainCameraYawTarget = 0;
    }
    ((Unkstruct_80126948 *)s0)->unk24.s = 0;
    ((Unkstruct_80126948 *)s0)->unk2E = 0;
    ((Unkstruct_80126948 *)s0)->unk30 = -1;
    ((Unkstruct_80126948 *)s0)->unk32 = 0;
    guess_SetMainCameraHandler((s32)func_8017FB48, 8);
    func_8012A62C(0x1E);
}



extern void (*D_8018A2F8[])(void);

void func_8017FB48(void *a0) {
    D_8018A2F8[((Unkstruct_80126948 *)a0)->unk4]();
}


#include "common.h"

extern s32 guess_GetStoryProgress(void);
extern void func_8017FBD0(s32 a0);
extern void func_8017FCA8(s32 a0);

void func_8017FB84(s32 a0) {
    s32 v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017FBD0(a0);
    } else {
        func_8017FCA8(a0);
    }
}


void func_8017FBD0(s32 s0) {
    extern SVfbd0 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;
    s32 ang;

    base = guess_g_CameraFollowPos;
    ret = func_8012E544(0x322);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = guess_g_CameraFollowPos;
    }
    ang = ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff;
    if (base.vy > -0x200) {
        base.vy = -0x200;
    }
    func_80181394(s0, &base, ang);
}


void func_8017FCA8(s32 a0)
{
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 func_80013294(void *a0, void *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    PosFCA8 cur;
    PosFCA8 target;
    s32 ret;
    s32 dist;
    s16 clamped;
    s16 va;
    s16 vb;

    cur = *(PosFCA8 *) guess_g_CameraFollowPos;
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *) &target);
        if (cur.vy > -0x200) {
            cur.vy = -0x200;
        }
        guess_CopyVec3HighHalves(ret + 4, (s32 *) &target);
        target.vy = cur.vy;
        dist = func_80013294(&cur, &target) - 0x100;
        clamped = dist;
        if (clamped < 0) {
            clamped = 0;
        }
        if (clamped > 0x300) {
            clamped = 0x300;
        }
        va = ((clamped * 512) / 0x300) + 0x38;
        *(s16 *) (a0 + 0x20) = va;
        vb = ((clamped * 111) / 0x300) - 0x70;
        *(s16 *) (a0 + 0x30) = vb;
        ret = ((clamped * 800) / 0x300) + 0x190;
        *(s32 *) (a0 + 0x14) = (s16) ret;
    } else {
        target = *(PosFCA8 *) guess_g_CameraFollowPos;
    }

    func_80181394(a0, &cur, ratan2(cur.vx - target.vx, cur.vz - target.vz) & 0xfff);
}


extern s32 guess_GetStoryProgress(void);
extern void func_8017FEC4(s32 a0);
extern void func_8017FF84(s32 s1);

void func_8017FE78(s32 a0) {
    s32 v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_8017FEC4(a0);
    } else {
        func_8017FF84(a0);
    }
}


void func_8017FEC4(s32 s0) {
    extern SVfec4 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    SVfec4 base;
    SVfec4 target;
    s32 ret;

    base = guess_g_CameraFollowPos;
    ret = func_8012E544(0x322);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = guess_g_CameraFollowPos;
    }
    func_80181394(s0, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}


void func_8017FF84(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    SVff84 base;
    SVff84 target;
    s32 ret;

    base = (*(SVff84 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVff84 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}



extern s32 guess_GetStoryProgress(void);
extern void func_80180090(s32 a0);
extern void func_80180248(s32 a0);

void func_80180044(s32 a0) {
    s32 v0 = guess_GetStoryProgress();
    if (v0 < 0x640) {
        func_80180090(a0);
    } else {
        func_80180248(a0);
    }
}


void func_80180090(s32 a0)
{
    extern SV180090 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern s32 rsin(s32 a0);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    SV180090 base;
    SV180090 target;
    s32 ret;
    s16 clamped;

    base = guess_g_CameraFollowPos;
    ret = func_8012E544(0x322);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = guess_g_CameraFollowPos;
    }
    ratan2(base.vx - target.vx, base.vz - target.vz);

    clamped = rsin(((*(s16 *)(a0 + 0x1a) - 0x638) * 2048) / 910) * 341 / 4096 - 0x71;
    if (clamped < 0) {
        clamped = 0;
    }
    *(s16 *)(a0 + 0x20) = 0x38 - clamped;

    clamped = rsin(((*(s16 *)(a0 + 0x1a) - 0x638) * 2048) / 910) * 288 / 4096 - 0x40;
    if (clamped < 0) {
        clamped = 0;
    }
    target.vy -= clamped;
    *(s16 *)(a0 + 0x22) = (*(u16 *)(a0 + 0x1a) += 4);

    func_80181394(a0, &target, 0);
}


void func_80180248(s32 s0)
{
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern void func_801804D4(void*, s32);
    extern void func_801808E0(s32 a0, s32 a1);
    extern s32 func_8018059C(s32 a0);
    extern void func_80186758(void);
    extern void func_8018672C(void*);
    extern void func_801A2330(void);
    extern void func_80180F7C(s32 a0, void *a1);
    extern s32 D_8019F038;
    extern s32 D_8019F03C;

    SVfbd0 pos;
    s32 ret;

    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&pos);
    } else {
        pos = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    switch (D_8019F038) {
    case 0:
    case 9:
        break;
    case 1:
        D_8019F03C = 0x1E;
        D_8019F038 = D_8019F038 + 1;
        break;
    case 2:
        D_8019F03C = D_8019F03C - 1;
        if (D_8019F03C == -1) {
            ((void (*)(s32, s32))func_801804D4)(s0, 0);
            ((void (*)(s32, s32))func_801804D4)(s0, 1);
            func_801808E0(s0, 3);
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 3:
        func_801808E0(s0, 3);
        if (func_8018059C(s0) != 0) {
            D_8019F03C = 0xA;
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 4:
        D_8019F03C = D_8019F03C - 1;
        if (D_8019F03C == -1) {
            ((void (*)(s32, s32))func_801804D4)(s0, 2);
            ((void (*)(s32, s32))func_801804D4)(s0, 3);
            func_801808E0(s0, 3);
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 5:
        func_801808E0(s0, 3);
        if (func_8018059C(s0) != 0) {
            D_8019F03C = 0xA;
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 6:
        D_8019F03C = D_8019F03C - 1;
        if (D_8019F03C == -1) {
            ((void (*)(s32, s32))func_801804D4)(s0, 4);
            ((void (*)(s32, s32))func_801804D4)(s0, 5);
            func_801808E0(s0, 3);
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 7:
        func_801808E0(s0, 3);
        if (func_8018059C(s0) != 0) {
            ((void (*)(s32))func_8018672C)(0xA);
            D_8019F03C = 0x5A;
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    case 8:
        D_8019F03C = D_8019F03C - 1;
        if (D_8019F03C == -1) {
            func_80186758();
            func_801A2330();
            D_8019F038 = D_8019F038 + 1;
        }
        break;
    }
    func_80180F7C(s0, &pos);
}



extern s16 D_8019F048;
extern s16 D_8019F04A;
extern s16 D_8019F04C;
extern s16 D_8019F054;
extern s16 D_8019F056;
extern s16 D_8019F058;
extern s32 D_8019F03C;
extern s32 D_8019F05C;
extern s32 *D_8019F040;
extern s32 D_8018A31C[];
extern s32 func_8018059C(s32 arg0);

void func_801804D4(void *a0, s32 a1) {
    extern Unkstruct_801343C4 aD_8019F04C __asm__("D_8019F04C"); /* 8-byte copy unit held by the global (T18.c20) */
    D_8019F048 = *(s32 *)((s32)a0 + 8);
    D_8019F04A = *(s32 *)((s32)a0 + 0x10);
    aD_8019F04C = *(Unkstruct_801343C4 *)(void *)((s32)a0 + 0x18);
    D_8019F054 = *(u16 *)((s32)a0 + 0x28);
    D_8019F056 = *(u16 *)((s32)a0 + 0x2A);
    D_8019F03C = 0;
    D_8019F05C = 0;
    D_8019F058 = *(u16 *)((s32)a0 + 0x2C);
    D_8019F040 = (s32 *)((u8 *)D_8018A31C + a1 * 0x18);
    if (*D_8019F040 == 1) {
        func_8018059C((s32)a0);
    }
}


extern s32 *D_8019F040;
extern s32 D_8019F03C;
extern s16 D_8019F048;
extern s16 D_8019F04A;
extern s16 D_8019F04C;
extern s16 D_8019F04E;
extern s16 D_8019F050;
extern s16 D_8019F054;
extern s16 D_8019F056;
extern s16 D_8019F058;

s32 func_8018059C(s32 arg0) {
    s16 *ptr;
    s32 step;
    s32 div;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 q3;
    s32 q4;
    s32 q5;
    s32 q6;
    s32 q7;
    s32 q8;
    s32 frame_pad[12];

    ptr = (s16 *)D_8019F040;
    step = D_8019F03C + 1;
    div = *(s32 *)ptr;
    v1 = D_8019F048 + ((ptr[2] - D_8019F048) * step / div);
    *(s32 *)(arg0 + 0xc) = v1;
    *(s32 *)(arg0 + 8) = v1;
    v2 = D_8019F04A + ((ptr[3] - D_8019F04A) * step / div);
    *(s32 *)(arg0 + 0x14) = v2;
    *(s32 *)(arg0 + 0x10) = v2;
    q3 = (ptr[4] - D_8019F04C) * step / div;
    v3 = D_8019F04C + q3;
    *(s16 *)(arg0 + 0x20) = v3;
    *(s16 *)(arg0 + 0x18) = v3;
    q4 = (ptr[5] - D_8019F04E) * step / div;
    v4 = D_8019F04E + q4;
    *(s16 *)(arg0 + 0x22) = v4;
    *(s16 *)(arg0 + 0x1a) = v4;
    q5 = (ptr[6] - D_8019F050) * step / div;
    v5 = D_8019F050 + q5;
    *(s16 *)(arg0 + 0x24) = v5;
    *(s16 *)(arg0 + 0x1c) = v5;
    q6 = (ptr[8] - D_8019F054) * step / div;
    v6 = D_8019F054 + q6;
    *(s16 *)(arg0 + 0x2e) = v6;
    *(s16 *)(arg0 + 0x28) = v6;
    q7 = (ptr[9] - D_8019F056) * step / div;
    v7 = D_8019F056 + q7;
    *(s16 *)(arg0 + 0x30) = v7;
    *(s16 *)(arg0 + 0x2a) = v7;
    q8 = (ptr[10] - D_8019F058) * step / div;
    v8 = D_8019F058 + q8;
    D_8019F03C = step;
    *(s16 *)(arg0 + 0x32) = v8;
    *(s16 *)(arg0 + 0x2c) = v8;
    if (step == *(s32 *)ptr) {
        D_8019F03C = div;
        return 1;
    }
    return 0;
}


extern s32 D_8019F05C;
extern void func_80016224(s32 a0, s32 a1);

void func_801808E0(s32 param_1, s32 param_2)
{
    if (D_8019F05C < param_2) {
        func_80016224(0xFF, 0);
        D_8019F05C = D_8019F05C + 1;
    }
}


extern s32 func_8018094C(s32 s1);
    void func_8018092C(void) {
        KR_AS(s32, func_8018094C)();
    }



/* $v0 at exit: result of func_80181394; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA8, ov_SC07_002 objdump */
s32 func_8018094C(s32 s1)
{
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}


extern s32 func_80180A2C(s32 s1);
    void func_80180A0C(void) {
        KR_AS(s32, func_80180A2C)();
    }


/* $v0 at exit: result of func_80181394; no byte-neutral return: `return 0;` moved `move v0,zero` at +0xA8, ov_SC07_002 objdump */
s32 func_80180A2C(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}


extern void func_80180B0C(s32 s1);
void func_80180AEC(void) {
    KR_AS(void, func_80180B0C)();
}


void func_80180B0C(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}


extern void func_80180BEC(s32 s1);
void func_80180BCC(s32 a0) {
    func_80180BEC(a0);
}


/* func_80180BEC (ov_SC07_002, TU src/ov_SC07_002/ov_SC07_002_jr_8017C8D0.c)
 *
 * INTEGRATION LEVER — cookbook index line 15 ("conflicting types on YOUR OWN
 * function's definition, where the fleet canon is (void)") -> §73 PARAMS axis
 * + §42 lever 6 (register-arg capture, byte-proven on func_80168828).
 *
 * The previous attempt drafted this as `void func_80180BEC(s32 s1)`. That is
 * iso-MATCH but the whole-binary gate REFUSED it: the destination TU already
 * carries `extern void func_80180BEC(void);` (its caller stub func_80180BCC,
 * line ~5109) BEFORE the splice point, and in gcc-2.7.2 a (void) prototype vs
 * a one-param definition is a HARD ERROR, not a warning:
 *     tu.c:5115: conflicting types for `func_80180BEC'
 *     tu.c:5109: previous declaration of `func_80180BEC'
 *   -> cc1 exit 33 (measured here on a scratch copy of the real TU).
 * sweep_parallel's phase A runs with GATE_NO_ARITY=1, so the arity pre-pass
 * that would relax that decl does not run for it -- the draft must not need it.
 *
 * FIX (draft-side, T0, no fleet edit): keep the canonical (void) signature and
 * read the incoming $a0 through a pinned register variable, copied at once into
 * a normal pseudo so it gets a callee-saved home (target: `addu $s1,$a0,$zero`).
 *
 * VERIFIED: match_one MATCH (48/48), AND a real-TU compile of the spliced
 * ov_SC07_002_jr_8017C8D0.c is cc1 rc=0 with 0 masked diffs for this function.
 */
void func_80180BEC(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}


extern void func_80180CCC(s32 s1);
void func_80180CAC(void) {
    KR_AS(void, func_80180CCC)();
}


#include "common.h"

void func_80180CCC(s32 s1) {
    extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    extern s32 func_8012E544(s32 a0);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 ratan2(s32 dx, s32 dy);
    extern void func_80181394(s32 a0, s16 *param_2, s32 a2);

    SVfbd0 base;
    SVfbd0 target;
    s32 ret;

    base = (*(SVfbd0 *)guess_g_CameraFollowPos);
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *)&target);
    } else {
        target = (*(SVfbd0 *)guess_g_CameraFollowPos);
    }
    func_80181394(s1, &base, ratan2(base.vx - target.vx, base.vz - target.vz) & 0xfff);
}


extern s32 func_80180DAC(s32 a0);
    void func_80180D8C(void) {
        KR_AS(s32, func_80180DAC)();
    }



extern s16 guess_g_CameraFollowPos[4]; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern void func_80180F7C(s32 a0, void *a1);

/* $v0 at exit: result of func_80180F7C; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1B0, ov_SC07_002 objdump */
s32 func_80180DAC(s32 a0)
{
    Pos cur;
    Pos target;
    s32 ret;
    s32 dist;
    s16 clamped;
    s16 ang;
    s32 sc;

    cur = *(Pos *) guess_g_CameraFollowPos;
    ret = func_8012E544(0x306);
    if (ret != 0) {
        guess_CopyVec3HighHalves(ret + 4, (s32 *) &target);
        if (cur.vy > -0x200) {
            cur.vy = -0x200;
        }
        guess_CopyVec3HighHalves(ret + 4, (s32 *) &target);
        target.vy = cur.vy;
        dist = func_80013294(&cur, &target) - 0x80;
        clamped = dist;
        if (clamped < 0) {
            clamped = 0;
        }
        if (clamped > 0x380) {
            clamped = 0x380;
        }
        sc = ((clamped * 1000) / 896) + 0x190;
        ang = ((clamped * 111) / 896) - 0x70;
        *(s32 *) (a0 + 0x14) = (s16) sc;
        *(s16 *) (a0 + 0x30) = ang;
    } else {
        target = *(Pos *) guess_g_CameraFollowPos;
    }

    cur.vx = (cur.vx + target.vx) / 2;
    cur.vz = (cur.vz + target.vz) / 2;
    func_80180F7C(a0, &cur);
}


/* func_80180F7C (ov_SC07_002, 262 ins) — the §250/§195-H address-materialisation
 * card.  Family template: func_8017F048 (ov_SC04_005) / func_801EDEE8 (md_SC05_027)
 * are byte-identical tails (MATRIX + SVECTOR in/out, m1.t[2] written BEFORE
 * svec_in.vx/vy so the two `sh zero` land in t[2]'s load-delay gap).
 *
 * The two non-obvious levers on this card:
 *  1. D_8019F064 and D_8019F060 are reached through the TU's `extern u8 D[];`
 *     array spelling + a `(s16 *)` cast, which force_regs the address into ONE
 *     held base (`lui`/`addiu` pair, then `lh 0($reg)`) — §250 row 1 / §195-H
 *     BOUND 3.  D_8019F062 is a plain `extern s16` scalar, so it re-emits its own
 *     `lui`/`lh %lo` per use (9 of them).  Getting either one backwards costs
 *     instructions in both directions.
 *  2. `p60` must be ASSIGNED AFTER the guarded-decrement `if`, not at its
 *     declaration: the `la $s1` pair is what fills the load-delay gap of the
 *     switch's own `lhu %lo(D_8019F066)`.  Initialising p60 at the top hoists the
 *     pair above the `beqz` and leaves a `nop` there — LENGTH-DRIFT/+1.
 *
 * §252 guarded pre-decrement: `beqz` first with a `move` in its delay slot and a
 * `sll 16` (not `andi 0xffff`) test => separate s16 temp, `t = D - 1; D = t; if (t == 0)`.
 */

   /* 0x20: m@0, pad@0x12, t@0x14 */

void func_80180F7C(s32 a0, void *a1)
{
    extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
    extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
    extern s32  func_800130D0(s32 a0, s32 a1, s32 a2);
    extern s32  func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
    extern s32  func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
    extern void func_801817E0(s32 a0);
    extern u8   D_8019F060[];
    extern s16  D_8019F062;
    extern u8   D_8019F064[];
    extern u16  D_8019F066;

    MTX_80180F7C m1;
    SV_80180F7C svec_in;
    SV_80180F7C svec_out;
    s16 *param_2 = (s16 *)a1;
    s16 *p60;
    s16 t;

    if (*(s16 *)D_8019F064 != 0) {
        t = *(s16 *)D_8019F064 - 1;
        *(s16 *)D_8019F064 = t;
        if (t == 0) {
            func_801817E0((D_8019F066 >> 4) & 0xF);
        }
    }

    p60 = (s16 *)D_8019F060;

    switch (D_8019F066 & 0xF) {
    case 0:
        *(s32 *)(a0 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60);
        *(s32 *)(a0 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60);
        *(s16 *)(a0 + 0x18) = func_80012ABC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)*p60);
        *(s16 *)(a0 + 0x1A) = func_80012ABC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)*p60);
        *(s16 *)(a0 + 0x1C) = func_80012ABC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)*p60);
        *(s16 *)(a0 + 0x28) = guess_EaseToward((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)D_8019F062);
        *(s16 *)(a0 + 0x2A) = guess_EaseToward((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)D_8019F062);
        *(s16 *)(a0 + 0x2C) = guess_EaseToward((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)D_8019F062);
        break;
    case 1:
        *(s32 *)(a0 + 0x8)  = (s16)func_80012F74((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60, 1);
        *(s32 *)(a0 + 0x10) = (s16)func_80012F74((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60, 1);
        *(s16 *)(a0 + 0x18) = func_80012DBC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1A) = func_80012DBC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1C) = func_80012DBC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x28) = func_80012F74((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)*p60, 1);
        *(s16 *)(a0 + 0x2A) = func_80012F74((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)*p60, 1);
        *(s16 *)(a0 + 0x2C) = func_80012F74((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)*p60, 1);
        break;
    case 2:
        *(s32 *)(a0 + 0x8)  = (s16)func_800130D0((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60);
        *(s32 *)(a0 + 0x10) = (s16)func_800130D0((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60);
        *(s16 *)(a0 + 0x18) = func_80012DBC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1A) = func_80012DBC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1C) = func_80012DBC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x28) = func_800130D0((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)*p60);
        *(s16 *)(a0 + 0x2A) = func_800130D0((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)*p60);
        *(s16 *)(a0 + 0x2C) = func_800130D0((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)*p60);
        break;
    }

    *(s32 *)(a0 + 0x48) = (s32)*(s16 *)(a0 + 0x28) + (s32)param_2[0];
    *(s32 *)(a0 + 0x4C) = (s32)*(s16 *)(a0 + 0x2A) + (s32)param_2[1];
    *(s32 *)(a0 + 0x50) = (s32)*(s16 *)(a0 + 0x2C) + (s32)param_2[2];
    RotMatrixZYX(a0 + 0x18, (s32)&m1);

    m1.t[0] = *(s16 *)(a0 + 0x28) + param_2[0];
    m1.t[1] = *(s16 *)(a0 + 0x2A) + param_2[1];
    m1.t[2] = *(s16 *)(a0 + 0x2C) + param_2[2];
    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(a0 + 0x10);
    ((void (*)(s32, s32, s32))guess_RotTransSVWithMatrix)((s32)&m1, (s32)&svec_in, (s32)&svec_out);

    *(s32 *)(a0 + 0x3C) = (s32)svec_out.vx;
    *(s32 *)(a0 + 0x40) = (s32)svec_out.vy;
    *(s32 *)(a0 + 0x44) = (s32)svec_out.vz;
}


/* func_80181394 (ov_SC07_002, 275 ins) — the §250/§195-H address-materialisation
 * card again.  Head + switch are structurally IDENTICAL to the banked neighbour
 * func_80180F7C in this same TU (same `extern u8 D[];` + `(s16 *)` cast for
 * D_8019F060/D_8019F064, same plain `extern s16 D_8019F062` scalar, same §252
 * guarded pre-decrement, same "assign p60 AFTER the if" lever).  Only the tail
 * differs: func_80185848 + ApplyMatrixSV, and the results are `<< 16 >> 19`.
 */

   /* 0x20 */

void func_80181394(s32 a0, s16 *param_2, s32 a2)
{
    extern s32  func_80012ABC(s32 a0, s32 a1, s32 a2);
    extern s32  guess_EaseToward(s32 a0, s32 a1, s32 a2);
    extern s32  func_800130D0(s32 a0, s32 a1, s32 a2);
    extern s32  func_80012DBC(s32 a0, s32 a1, s32 a2, s32 a3);
    extern s32  func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
    extern void func_801817E0(s32 a0);
    extern void func_80185848(u16 *a0, s16 *a1);
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern u8   D_8019F060[];
    extern s16  D_8019F062;
    extern u8   D_8019F064[];
    extern u16  D_8019F066;

    MTX_80181394 m1;            /* sp+0x10 */
    SV_80181394  svec_in;       /* sp+0x30 */
    UV_80181394  svec_out;      /* sp+0x38 */
    UV_80181394  rot;           /* sp+0x40 */
    s16 *p60;
    s16 t;

    if (*(s16 *)D_8019F064 != 0) {
        t = *(s16 *)D_8019F064 - 1;
        *(s16 *)D_8019F064 = t;
        if (t == 0) {
            func_801817E0((D_8019F066 >> 4) & 0xF);
        }
    }

    p60 = (s16 *)D_8019F060;

    switch (D_8019F066 & 0xF) {
    case 0:
        *(s32 *)(a0 + 0x8)  = (s16)guess_EaseToward((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60);
        *(s32 *)(a0 + 0x10) = (s16)guess_EaseToward((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60);
        *(s16 *)(a0 + 0x18) = func_80012ABC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)*p60);
        *(s16 *)(a0 + 0x1A) = func_80012ABC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)*p60);
        *(s16 *)(a0 + 0x1C) = func_80012ABC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)*p60);
        *(s16 *)(a0 + 0x28) = guess_EaseToward((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)D_8019F062);
        *(s16 *)(a0 + 0x2A) = guess_EaseToward((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)D_8019F062);
        *(s16 *)(a0 + 0x2C) = guess_EaseToward((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)D_8019F062);
        break;
    case 1:
        *(s32 *)(a0 + 0x8)  = (s16)func_80012F74((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60, 1);
        *(s32 *)(a0 + 0x10) = (s16)func_80012F74((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60, 1);
        *(s16 *)(a0 + 0x18) = func_80012DBC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1A) = func_80012DBC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1C) = func_80012DBC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x28) = func_80012F74((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)*p60, 1);
        *(s16 *)(a0 + 0x2A) = func_80012F74((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)*p60, 1);
        *(s16 *)(a0 + 0x2C) = func_80012F74((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)*p60, 1);
        break;
    case 2:
        *(s32 *)(a0 + 0x8)  = (s16)func_800130D0((s32)*(s16 *)(a0 + 0x8),  (s32)*(s16 *)(a0 + 0xC),  (s32)*p60);
        *(s32 *)(a0 + 0x10) = (s16)func_800130D0((s32)*(s16 *)(a0 + 0x10), (s32)*(s16 *)(a0 + 0x14), (s32)*p60);
        *(s16 *)(a0 + 0x18) = func_80012DBC((s32)*(s16 *)(a0 + 0x18), (s32)*(s16 *)(a0 + 0x20), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1A) = func_80012DBC((s32)*(s16 *)(a0 + 0x1A), (s32)*(s16 *)(a0 + 0x22), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x1C) = func_80012DBC((s32)*(s16 *)(a0 + 0x1C), (s32)*(s16 *)(a0 + 0x24), (s32)D_8019F062, 1);
        *(s16 *)(a0 + 0x28) = func_800130D0((s32)*(s16 *)(a0 + 0x28), (s32)*(s16 *)(a0 + 0x2E), (s32)*p60);
        *(s16 *)(a0 + 0x2A) = func_800130D0((s32)*(s16 *)(a0 + 0x2A), (s32)*(s16 *)(a0 + 0x30), (s32)*p60);
        *(s16 *)(a0 + 0x2C) = func_800130D0((s32)*(s16 *)(a0 + 0x2C), (s32)*(s16 *)(a0 + 0x32), (s32)*p60);
        break;
    }

    *(s32 *)(a0 + 0x48) = (s32)*(s16 *)(a0 + 0x28) + (s32)param_2[0];
    *(s32 *)(a0 + 0x4C) = (s32)*(s16 *)(a0 + 0x2A) + (s32)param_2[1];
    *(s32 *)(a0 + 0x50) = (s32)*(s16 *)(a0 + 0x2C) + (s32)param_2[2];

    rot.unk0.v1.unk0 = *(u16 *)(a0 + 0x18);
    rot.unk0.v1.unk2 = *(u16 *)(a0 + 0x1A) + a2;
    rot.unk0.v1.unk4 = *(u16 *)(a0 + 0x1C);
    func_80185848((u16 *)&rot, (s16 *)&m1);

    svec_in.vx = 0;
    svec_in.vy = 0;
    svec_in.vz = *(s32 *)(a0 + 0x10);
    ApplyMatrixSV(&m1, &svec_in, &svec_out);

    *(s32 *)(a0 + 0x3C) = ((svec_out.unk0.v1.unk0 << 16) >> 19) + *(s16 *)(a0 + 0x28) + param_2[0];
    *(s32 *)(a0 + 0x40) = ((svec_out.unk0.v1.unk2 << 16) >> 19) + *(s16 *)(a0 + 0x2A) + param_2[1];
    *(s32 *)(a0 + 0x44) = ((svec_out.unk0.v1.unk4 << 16) >> 19) + *(s16 *)(a0 + 0x2C) + param_2[2];
}



extern Unkstruct_801343C4 D_8018A2E0[];
extern u8 D_8019F060[];
extern Unkstruct_801343C4 aD_8019F060 __asm__("D_8019F060"); /* 8-byte copy unit (T18.c20); file scope: verbatim_check reads a block-scope label as an asm body (T18) */

void func_801817E0(s32 arg0)
{
    aD_8019F060 = D_8018A2E0[arg0];
}


s32 func_80181834(s32 arg0) {
    return -(arg0 < 0x640) & 0x98;
}


void func_80181844(void) {
}

extern u8 D_8019FF68;
extern u8 D_8019FF89;
extern u8 D_8019FF8C;
extern u8 D_801A0044;
extern s32 D_801A0048;
extern u8 D_801A0062;
extern u8 D_801A00D6;

s32 func_8018184C(s32 arg0) {
    s32 var_a1;
    u8 temp;

    var_a1 = 0;
    switch (arg0) {
    case 1:
        D_801A00D6 = 0x10;
        D_801A0044 = 0x10;
        D_8019FF89 = 0x10;
        break;
    case 7:
        D_801A00D6 = 0x10;
        D_801A0044 = 4;
        D_8019FF89 = 2;
        break;
    case 8:
        D_801A00D6 = 2;
        D_801A0044 = 0xA;
        D_8019FF89 = 0x10;
        break;
    case 9:
        D_801A00D6 = 8;
        D_801A0044 = 7;
        D_8019FF89 = 7;
        break;
    }

    temp = D_801A0062;
    if (temp != D_801A00D6) {
        temp = (temp < D_801A00D6) ? temp + 1 : temp - 1;
        D_801A0062 = temp;
        var_a1 = 1;
    }

    temp = D_8019FF8C;
    if (temp != D_801A0044) {
        temp = (temp < D_801A0044) ? temp + 1 : temp - 1;
        D_8019FF8C = temp;
        var_a1 = 1;
    }

    temp = D_8019FF68;
    if (temp != D_8019FF89) {
        temp = (temp < D_8019FF89) ? temp + 1 : temp - 1;
        D_8019FF68 = temp;
        var_a1 = 1;
    }

    if (var_a1 != 0) {
        D_801A0048 = 1;
    } else {
        D_801A0048 = 0;
    }
    return var_a1;
}


void func_801819C4(void) {
}



extern s32 guess_RequestResourceLoad(u32, u32, void *, u32, u32);

void func_801819CC(void) {

    extern u8 D_800AF568[];
    guess_RequestResourceLoad(0, 0, D_800AF568, 0, 0);
}


extern s16 D_8019F070;
    void func_80181A00(void) {
        D_8019F070 = 0x1;
    }


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80181F98(s32*, s32*);
extern void func_80181BD8(void);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_80181C80(a0);

extern u16 D_8019FF8A;
extern s16 D_8019F070;

extern s32 D_8018A3AC[];
extern void (*D_8018A3D4[])(void);
extern u8 D_80196C04[];
extern s32 D_80196BEC[];

extern DVECTOR D_8018A3C0[];
extern DVECTOR D_8018A3C2[];

extern Unkstruct_80180CD4 D_8019F074[];
extern Unkstruct_80180CD4 D_8019F078[];

void func_80181A14(int param_1)
{
    s32 v0;
    u16 v1;

    v0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
    if (v0 == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }

    if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
        D_8019FF8A = 0;
        D_8019F070 = 0;
    }

    v1 = CAST_SIGN(u16, param_1, 0x70);
    if ((v1 & 0x100) == 0) {
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, D_8018A3AC[(s16)v1]);
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x28) = 0xB000D0;
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (s32)D_8018A3D4 | 0x40000000;
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.u = 0xC800;
        ((Unkstruct_801202A0 *)param_1)->unk75 = 0;
        ((void (*)(s32, s32))func_80181F98)(param_1, (s32)D_80196C04 + (((Unkstruct_801202A0 *)param_1)->unk70.s) * 12);

        ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u + (u16)D_8018A3C0[((Unkstruct_801202A0 *)param_1)->unk70.s].vx;
        ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u + (u16)D_8018A3C2[((Unkstruct_801202A0 *)param_1)->unk70.s].vx;

        if (((Unkstruct_801202A0 *)param_1)->unk70.s == 0) {
            s32 bi, bj;
            for (bi = 0, bj = 0; bi < 0x14; bi += 4, bj += 8) {
                *(s32 *)((u8 *)D_8019F078 + bj) = 0;
                *(s32 *)((u8 *)D_8019F074 + bj) = *(s32 *)((u8 *)D_80196BEC + bi);
            }
        }

        KR_AS(void, func_80181BD8)(param_1);
        guess_SpawnActor(0x4A, ((Unkstruct_801202A0 *)param_1)->unk70.s, param_1);
    } else {
        v1 = v1 & 0xFF;
        ((Unkstruct_801202A0 *)param_1)->unk70.s = v1;
        guess_InitModelObject(((Unkstruct_801202A0 *)param_1)->unk20.p, (s32)&D_8019F074[v1]);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u | 0x10;
        ((void (*)(s32))func_80181C80)(param_1);
    }
}


















extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void func_80181BD8(void)
{
  int new_var;
  ((void (*)(s32, s32)) func_8012AD44)(new_var, 1);
  new_var = 0x10000;
}

extern s32 func_80128940(s32 _arg0);
void func_80181BF8(void) {
    KR_AS(s32, func_80128940)();
}


extern s32 func_8012C2D0(void);
extern s32 func_8012C890(s32 a0, Unkstruct_801202A0 *a1, Unkstruct_801202A0 *a2);

void func_80181C18(s32 arg0) {
    struct {
        s16 a[8];
        s32 b;
        s32 c;
    } work;

    work.a[3] = 0x306;
    work.a[2] = 0;
    work.a[1] = 0;
    work.a[0] = 0;
    work.a[5] = 0;
    work.a[4] = 0;
    work.b = 0;
    work.a[7] = 0;
    work.a[6] = 0x7FFF;
    {
        s32 ret;
        ret = func_8012C2D0();
        if (ret != 0) {
            func_8012C890((s32)&work, ret, arg0);
        }
    }
}


extern u16 D_8018A3E4[];
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80181C80(a0)
s32 a0;
{
    ((Unkstruct_801202A0 *)a0)->unk1C.s = D_8018A3E4[((Unkstruct_801202A0 *)a0)->unk70.s];
    ((void (*)(void *, s32))func_8012AD44)((void *)a0, 2);
}


extern void func_80182940(s32 a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
void func_80181CBC(s32 a0) {
    func_80182940(a0);
    ((void (*)(s32, s32))func_8012AD44)(a0, 0x3);
}


#include "common.h"

extern s32 rsin(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_801829F0(s32 *a0);

void func_80181CF0(void *a0)
{
    s32 s0 = (s32)a0;
    s32 v;
    s32 p;
    s32 q;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk100 = CAST_SIGN(u16, s0, 0x100) + 0x40;
        if (0x80 < ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 - 0x10;
        }
        if (0x300 < *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18)) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u =
                *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) - 0x40;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
            *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) =
                ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        }
        if (0x1800 < ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk100) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk100 = CAST_SIGN(u16, s0, 0x100) + 0x80;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 - 4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u =
            *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) - 0x10;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kcls_25e5e01a3229.unkE0 > 0) {
            break;
        }
        guess_FreeActor((void *)s0);
        return;
    }
    v = CAST_SIGN(u16, s0, 0x104) + 0x30;
    ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk104 = v;
    v = rsin((s16)v);
    ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk102 = v >> 4;
    func_801829F0((s32 *)s0);
    p = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u + CAST_SIGN(u16, s0, 0x106);
    q = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(q + 0x14) = *(u16 *)(q + 0x14) + ((Unkstruct_801202A0 *)s0)->extD.kcls_25e5e01a3229.unk108;
}



extern void (*D_8018A428[])(void);

#define SHARED_FN func_80181E9C
#include "../shared/ov/cls_25e5e01a3229.h"
#undef SHARED_FN


extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern s32 D_81196E5C;

void func_80181ED8(s32 a0) {
    s32 s0;
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk20.s = (s32)&D_81196E5C;
    *(s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x24) = 0;
    for (s1 = 0; s1 < 5; s1++) {
        s0 = (s32)guess_SpawnActor(0x4B, s1 + 0x100, a0);
        if (s0 != 0) {
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = 0;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = 0;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = 0;
            func_80132784(s0, a0, (u16)s1);
            ((Unkstruct_801202A0 *)s0)->unk4.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk48;
            ((Unkstruct_801202A0 *)s0)->unk8.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk4C;
            ((Unkstruct_801202A0 *)s0)->unkC.i.hi.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->unk34.f.unk50;
            ((Unkstruct_801202A0 *)s0)->unk64 = 0;
        }
    }
}


void func_80181F98(s32 *a0, s32 *a1) {
    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = ((Rec_80166690_80166690 *)a1)->h[0];
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Rec_80166690_80166690 *)a1)->h[1];
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = ((Rec_80166690_80166690 *)a1)->h[2];
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk10.u = ((Rec_80166690_80166690 *)a1)->h[3];
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk12.u = ((Rec_80166690_80166690 *)a1)->h[4];
    ((RenderHead *)*(s32 *)((s32)a0 + 0x20))->unk10.w.unk14.u = ((Rec_80166690_80166690 *)a1)->h[5];
}


extern u16 D_8018A438[];
extern void func_80182464(void *a0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80181FE8(void *arg0) {
    ((Unkstruct_801202A0 *)arg0)->unk1C.s = D_8018A438[((Unkstruct_801202A0 *)arg0)->unk70.s];
    func_80182464(arg0);
    ((void (*)(void *, s32))func_8012AD44)((void *)arg0, 2);
}


extern void func_80182940(s32 arg0);
    extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
    void func_80182038(s32 param_1) {
        func_80182940(param_1);
        ((void (*)(s32, s32))func_8012AD44)(param_1, 3);
    }


void func_8018206C(void *a0)
{
    s32 s0 = (s32)a0;
    s32 v;
    s32 p;
    s32 q;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk100.s = CAST_SIGN(u16, s0, 0x100) + 0x40;
        if (0x80 < ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 - 0x10;
        }
        if (0x400 < *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18)) {
            *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) -= 0x80;
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
            *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        }
        if (0x1800 < ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk100.s) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk100.s = CAST_SIGN(u16, s0, 0x100) + 0x80;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 - 4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u = *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) - 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) = ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_80182228.unkE0 > 0) {
            break;
        }
        guess_ZeroMemory(CAST_SIGN(void *, s0, 0xD0), 0x84);
        guess_FreeActor((void *)s0);
        return;
    }
    v = CAST_SIGN(u16, s0, 0x104) + 0x30;
    ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk104.s = v;
    v = rsin((s16)v);
    ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk102.s = v >> 4;
    func_801829F0((void *)s0);
    p = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u + CAST_SIGN(u16, s0, 0x106);
    q = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(q + 0x14) = *(u16 *)(q + 0x14) + ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_80182228.unk108;
    func_8018247C((void *)s0);
}


extern void (*D_8018A444[])(void);

void func_80182228(void *a0) {
    D_8018A444[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


void func_80182264(void *a0)
{
    *(u16 *)((s32)a0 + 0xE4) = 0;
    *(u16 *)((s32)a0 + 0xE6) = 0;
}


void func_80182270(void *a0) {
    s16 rect[4];
    u16 t1;
    u16 t2;

    t1 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4 = t1 + 1;
    if ((s16)(t1 + 1) >= 0x30) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4 = 0;
    }
    if (CAST_SIGN(s16, (s32)a0, 0xE4) != 0) {
        rect[0] = CAST_SIGN(s16, (s32)a0, 0xE4) + 0x340;
        rect[1] = 0;
        rect[2] = 0x30 - ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4;
        rect[3] = 0x80;
        MoveImage(rect, 0x340, 0x80);
        rect[0] = 0x340;
        rect[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE4;
        MoveImage(rect, 0x370 - CAST_SIGN(s16, (s32)a0, 0xE4), 0x80);
    } else {
        rect[0] = 0x340;
        rect[2] = 0x30;
        rect[1] = 0;
        rect[3] = 0x80;
        MoveImage(rect, 0x340, 0x80);
    }

    t2 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6 = t2 - 1;
    if ((s16)(t2 - 1) < 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6 = t2 + 0xF;
    }
    if (CAST_SIGN(s16, (s32)a0, 0xE6) != 0) {
        rect[0] = CAST_SIGN(s16, (s32)a0, 0xE6) + 0x2F0;
        rect[1] = 0x100;
        rect[2] = 0x10 - ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6;
        rect[3] = 0x40;
        MoveImage(rect, 0x2F0, 0x140);
        rect[0] = 0x2F0;
        rect[2] = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE6;
        MoveImage(rect, 0x300 - CAST_SIGN(s16, (s32)a0, 0xE6), 0x140);
    } else {
        rect[0] = 0x2F0;
        rect[1] = 0x100;
        rect[2] = 0x10;
        rect[3] = 0x40;
        MoveImage(rect, 0x2F0, 0x140);
    }
}


void func_8018241C(void *a0) {
    s16 v = (s16)(((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE8 + 0x30);
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE8 = v;
    ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u = rsin(v) >> 8;
}


void func_80182464(void *a0) {
        s32 v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        s32 v1 = ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u;
        ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u = 0;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = v0 + v1;
    }


void func_8018247C(s32 a0)
{
    s32 a1;
    u16 v0;
    u16 v1;
    a1 = ((Unkstruct_801202A0 *)a0)->unkD0.val;
    if (a1 != 0) {
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unk8.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        v0 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        v1 = ((Unkstruct_801202A0 *)a0)->unk50.w.unk52.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkA.u = v0 + v1;
        ((Unkstruct_8001C9D0 *)a1)->head.unk8.w.unkC.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk10.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk10.w.unk10.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk12.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk10.w.unk12.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk10.w.unk14.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk10.w.unk14.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk18.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk18.w.unk18.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1A.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk18.w.unk1A.u;
        ((Unkstruct_8001C9D0 *)a1)->head.unk18.w.unk1C.u = ((RenderHead *)((Unkstruct_801202A0 *)a0)->unk20.p)->unk18.w.unk1C.u;
    }
}


extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern s32 rand(void);

void func_80182538(s32 param_1)
{
    Unkstruct_8011DB30 *p;
    s32 r;
    s32 t;
    s32 f;

    p = func_80132EF4(param_1, 0x72);
    if (p != 0) {
        r = 0x30;
        t = p->unk4.i.hi.u - r + rand() % 96;
        f = p->unk8.i.hi.u;
        p->unk4.i.hi.u = t;
        p->unk8.i.hi.u = *(u16 *)(param_1 + 0x52) + (f + 0x80);
        r = 0x30;
        t = p->unkC.i.hi.u - r + rand() % 96;
        p->unkC.i.hi.u = t;
    }
}


extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern u16 D_8018A464[];

void func_8018260C(s32 a0) {
    ((Unkstruct_801202A0 *)a0)->unk1C.s = D_8018A464[((Unkstruct_801202A0 *)a0)->unk70.s];
    ((void (*)(void *, s32))func_8012AD44)((void *)a0, 2);
}


extern void func_80182940(s32 arg0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_80182648(void *arg0) {
    func_80182940((s32)arg0);
    ((s32 (*)(s32, s32))func_8012AD44)((s32)arg0, 0x3);
}


#include "common.h"

extern s32 rsin(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_801829F0(s32 *a0);

void func_8018267C(void *a0)
{
    s32 s0 = (s32)a0;
    s32 v;
    s32 p;
    s32 q;

    switch (((Unkstruct_801202A0 *)s0)->unk34.u) {
    case 0:
        ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk100 = CAST_SIGN(u16, s0, 0x100) + 0x40;
        if (0x80 < ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0) {
            ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 - 0x10;
        }
        if (0x1800 < ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk100) {
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
        }
        break;
    case 1:
        ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk100 = CAST_SIGN(u16, s0, 0x100) + 0x80;
        ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 = ((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 - 4;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u =
            *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x18) - 0x40;
        ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk1A.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        *(u16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x1C) =
            ((Unkstruct_8001C9D0 *)*(s32 *)(s0 + 0x20))->head.unk18.w.unk18.u;
        if (((Unkstruct_801202A0 *)s0)->blkDC.f.extC.kSC07_002_801827DC.unkE0 > 0) {
            break;
        }
        guess_FreeActor((void *)s0);
        return;
    }
    v = CAST_SIGN(u16, s0, 0x104) + 0x30;
    ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk104 = v;
    v = rsin((s16)v);
    ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk102 = v >> 4;
    func_801829F0((s32 *)s0);
    p = ((Unkstruct_801202A0 *)s0)->unk20.p;
    ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk10.u + CAST_SIGN(u16, s0, 0x106);
    q = ((Unkstruct_801202A0 *)s0)->unk20.p;
    *(u16 *)(q + 0x14) = *(u16 *)(q + 0x14) + ((Unkstruct_801202A0 *)s0)->extD.kSC07_002_801827DC.unk108;
}



extern void (*D_8018A484[])(void);

void func_801827DC(void *a0) {
    D_8018A484[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



void func_80182818(void *a0)
{
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern void SetRotMatrix(void *a0);
    extern void SetTransMatrix(void *a0);
    extern void RotTransSV(void *a0, void *a1, void *a2);

    SVECTOR sv;
    u8 buf[36];

    sv.vx = 0;
    sv.vy = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE4;
    sv.vz = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE6;

    RotMatrixZYX((s32)&sv, (s32)buf);

    ((MATRIX *)buf)->t[0] = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk4.i.hi.s;
    ((MATRIX *)buf)->t[1] = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk8.i.hi.s + ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk50.w.unk52.s;
    ((MATRIX *)buf)->t[2] = ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkC.i.hi.s;

    SetRotMatrix(buf);
    SetTransMatrix(buf);

    sv.vy = 0;
    sv.vx = 0;
    sv.vz = 0xA0;

    RotTransSV(&sv, &sv, buf + 0x20);

    ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sv.vx;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sv.vy;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sv.vz;
}


void func_801828FC(void) {
}


extern void (*D_8018A4A0[])(void);

void func_80182904(void *a0) {
    D_8018A4A0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 func_80182AD4(s32 a0);
extern s32 func_8012B6D4(s32 a0, s32 a1);
extern s32 func_8012BC60(s32 a0, s32 a1);
extern s32 rand(void);
extern s32 rsin(s32 a0);
extern s32 func_80047D3C(s32 a0);

void func_80182940(s32 param_1)
{
    s32 v0;
    s32 s1;
    s32 s0;
    s32 t;

    v0 = func_80182AD4(param_1);
    ((Unkstruct_801202A0 *)param_1)->unkCC.val = v0;
    if (v0 == 0) {
        return;
    }
    s1 = v0 + 4;
    s0 = param_1 + 4;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk100.u = func_8012B6D4(s1, s0);
    t = rand() & 0xFFF;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk104.u = t;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk102.s = rsin(t) >> 4;
    ((Unkstruct_801202A0 *)param_1)->blkDC.f.extC.kSC07_002_80182228.unkE0 = func_80047D3C(func_8012BC60(s1, s0));
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = -(rand() & 0x1F);
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk106 = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80182228.unk108 = rand() & 0xF0;
}


void func_801829F0(s32* a0)
{
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern void SetRotMatrix(void *a0);
    extern void SetTransMatrix(void *a0);
    extern void RotTransSV(void *a0, void *a1, void *a2);


    u8 buf[32];
    Vec3s sv;
    s32 out[2];
    s32 p;

    p = ((Unkstruct_801202A0 *)a0)->unkCC.val;
    if (p != 0) {
        sv.x = 0;
        sv.y = ((Unkstruct_801202A0 *)a0)->extD.kSC07_002_80182228.unk100.u;
        sv.z = ((Unkstruct_801202A0 *)a0)->extD.kSC07_002_80182228.unk102.u;

        RotMatrixZYX((s32)&sv, (s32)buf);

        ((MATRIX *)buf)->t[0] = ((Unkstruct_801202A0 *)p)->unk4.i.hi.s;
        ((MATRIX *)buf)->t[1] = ((Unkstruct_801202A0 *)p)->unk8.i.hi.s;
        ((MATRIX *)buf)->t[2] = ((Unkstruct_801202A0 *)p)->unkC.i.hi.s;

        sv.x = 0;
        sv.y = ((Unkstruct_801202A0 *)a0)->unkFE.u;
        sv.z = -((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_80182228.unkE0;

        SetRotMatrix(buf);
        SetTransMatrix(buf);

        RotTransSV(&sv, &sv, out);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi = sv.x;
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi = sv.y;
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi = sv.z;
    }
}


extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable

s32 func_80182AD4(s32 a0) {
    s32 i;
    u8 *v1;

    v1 = guess_g_ObjectTable;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)v1)->unk0 == 0x306) {
            return (s32) v1;
        }
        v1 += 0x10C;
    }
    return 0;
}


#include "common.h"

/* func_80182B10 — ov_SC07_002 state tick on the 0x34 halfword state field.
 *
 * §199-G LEVER (the whole function): the 2-arm dispatch looks like a `switch`
 * but is NOT one.  A 2-case switch never splits (`balance_case_nodes`' gate is
 * `if (i > 2)`), so its list stays flat with case 0 at the ROOT and it emits
 * `beqz→arm0 ; li 1 ; beq→arm1 ; j default`.  The target instead leads with a
 * POSITIVE `beq $v1,1 →arm1`, then a `slti $v1,2 / beqz →default` RANGE test,
 * then `bnez →default` and FALLS INTO arm 0 — three tests for two values, and
 * no `j default` fall-out.  That is §199-G's nested-inverted spelling
 * `if (x != A) { ...inner... } else { bodyA }`, whose header is all-positive up
 * front with the LAST test inverted; the extra `slti` is the redundant `x < 2`
 * the source spends before re-testing `x == 0`.  Writing it as a bare switch
 * costs 4 mismatches at idx 5-8 (verified).
 *
 * §263 / the delay-slot tell: `jal func_80178B18` has a bare `nop` in its slot
 * — no `move $a0,$s0`.  Passing `s0` there emits that move (idx 24 residual);
 * passing the PARAMETER `arg0` keeps a second pseudo live in its incoming $a0
 * from entry to the call (no intervening call), so reload deletes the no-op
 * copy.  A `register __asm__("$16")` pin on s0 is the WRONG fix here: it forces
 * gcc to park the parameter in $a1 first (`move $a1,$a0 ; move $s0,$a1`), +1 ins.
 *
 * func_80178970 / func_80178D18 carry `(void)` prototypes at TU L2538/L2546 but
 * are called with the entity pointer, so they go through this TU's established
 * function-pointer-cast idiom (cf. func_80182C68 L6135, func_80182DF0 L6192)
 * rather than a conflicting redeclaration.
 *
 * Whole-TU compile verified: spliced over the INCLUDE_ASM the emitted asm is
 * instruction-identical to the standalone MATCH (local label numbers only).
 */

extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern int func_80178970(void);
extern void func_80178D18(void);
extern u8 D_8018A418;
extern void func_80016450(s32 a0, s32 a1);
extern void func_80184C70(void);
extern void func_80181C18(s32 arg0);
extern void func_80181ED8(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern u16 D_8019FF8A;
extern s16 D_8019F070;

void func_80182B10(s32 arg0) {
    s32 s0 = arg0;
    s32 x = ((Unkstruct_801202A0 *)s0)->unk34.u;

    if (x != 1) {
        if (x < 2) {
            if (x == 0) {
                if (((Unkstruct_801202A0 *)s0)->unk70.s == 0 && D_8019F070 != 0) {
                    func_80178B18(arg0, (s32)&D_8018A418);
                    *(s16 *)(s0 + 0xF6) = 0xFF;
                    func_80016450(0xFF, 1);
                    func_80184C70();
                    ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
                }
            }
        }
    } else {
        if (((s32 (*)(s32))func_80178970)(s0) != 0) {
            ((void (*)(s32))func_80178D18)(s0);
            ((Unkstruct_801202A0 *)s0)->unk34.u = ((Unkstruct_801202A0 *)s0)->unk34.u + 1;
            func_80181C18(s0);
        }
        func_80016450(*(u8 *)(s0 + 0xF6), 1);
    }
    if (D_8019FF8A & 0x4000) {
        func_80181ED8(s0);
        guess_FreeActor((void *)s0);
    }
}


void func_80182C18(s32 arg0) {
    s32 s0 = arg0;
    extern s32 rand(void);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);

    *(s16 *)(s0 + 0x52) = (rand() & 3) * 2 - 3;
    if (guess_TickWaitTimer(s0) != 0) {
        func_80181CBC(s0);
    }
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_80182264(void *a0);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 D_80197494;
extern s32 D_80197B04;

void func_80182C68(s32 a0)
{
    s32 s0;
    s32 s1;
    s32 v0;
    s32 a02;
    a02 = a0;

    s1 = a02;
    s0 = guess_AllocModelObject();
    ((Unkstruct_801202A0 *)s1)->unk20.p = s0;
    if (s0 == 0) {
        ((void (*)(void *))guess_FreeActorDuringSpawn)(s1);
    } else {
        guess_InitModelObject(s0, (s32)&D_80197494);
        *(u16 *)(s0 + 0x1c) = 0x3000;
        *(u16 *)(s0 + 0x1a) = 0x3000;
        *(u16 *)(s0 + 0x18) = 0x3000;
        *(u16 *)(s0 + 0x2c) = *(u16 *)(s0 + 0x2c) | 0x10;
        CAST_ALIAS(s16, s1, 0xa) = -0x340;
        if (((Unkstruct_801202A0 *)s1)->unk70.s == 0) {
            func_80182264(s1);
        }
        s0 = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)s1)->unkD0.val = s0;
        if (s0 != 0) {
            guess_InitModelObject(s0, (s32)&D_80197B04);
            *(u16 *)(s0 + 0x2c) = *(u16 *)(s0 + 0x2c) | 0x10;
            v0 = ((Unkstruct_8001C9D0 *)*(s32 *)(s1 + 0x20))->head.unk18.w.unk18.u;
            *(u16 *)(s0 + 0x1c) = v0;
            *(u16 *)(s0 + 0x1a) = v0;
            *(u16 *)(s0 + 0x18) = v0;
        }
        func_8012AD50(s1);
    }
}


extern void func_8018247C(s32 a0);
extern void func_80182270(void *a0);
extern void func_8018241C(void *a0);
extern void func_80182538(s32 param_1);
extern void func_80181FE8(void *a0);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u16 D_8019FF8A;

void func_80182D50(void *a0) {
    u8 *p = *(u8 **)((s32)a0 + 0x20);
    *(u16 *)(p + 0x12) = *(u16 *)(p + 0x12) - 0x20;
    KR_AS(void, func_8018247C)();
    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0) {
        func_80182270(a0);
    }
    func_8018241C(a0);
    if ((guess_g_FrameCounter & 3) == 0) {
        func_80182538(a0);
    }
    if (D_8019FF8A & 0x4000) {
        func_80181FE8(a0);
    }
}


extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_80182038(s32 param_1);
extern void func_8018247C(s32 a0);

void func_80182DF0(s32 arg0) {

    *(s16 *)(arg0 + 0x52) = (rand() & 3) * 2 - 3;
    if (guess_TickWaitTimer(arg0) != 0) {
        func_80182038(arg0);
    }
    ((void (*)(s32))func_8018247C)(arg0);
}


extern s32 D_80197C64;
extern u8 D_8018A454[];
extern u8 D_8018A45C[];

void func_80182E48(int param_1)
{
  int v0;
  short sVar1;
  int idx;

  v0 = guess_AllocModelObject();
  ((Unkstruct_801202A0 *)param_1)->unk20.p = v0;
  if (v0 == 0) {
    guess_FreeActorDuringSpawn(param_1);
  } else {
    guess_InitModelObject(v0, &D_80197C64);
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u =
         ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk2C.u | 0x10;
    idx = ((short)CAST_SIGN(u16, param_1, 0x70) % 3) * 0x10000 >> 0xf;
    sVar1 = *(u16 *)(D_8018A454 + idx);
    *(short *)(param_1 + 0xe6) = sVar1;
    CAST_WIDTH(short, param_1, 0xe4) = sVar1 + ((Unkstruct_801202A0 *)*(int *)(param_1 + 0x64))->unk70.s * 0x300;
    CAST_WIDTH(u16, param_1, 0xe8) = *(u16 *)(D_8018A45C + idx);
    func_8012AD50(param_1);
  }
}


void func_80182F2C(void *a0)
{
    extern u16 D_8019FF8A;
    s32 q;
    u16 g;

    func_80182818(a0);
    q = ((Unkstruct_801202A0 *)a0)->unk20.val;
    *(u16 *)(q + 0x12) = *(u16 *)(q + 0x12) + 0x80;
    g = D_8019FF8A;
    ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE4 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE4 + ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC07_002_801827DC.unkE8;
    if (g & 0x4000) {
        func_8018260C((s32)a0);
    }
}


void func_80182F94(s32 arg0) {
    s32 s0 = arg0;
    extern s32 rand(void);
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern void func_80182648(void *a0);

    *(s16 *)(s0 + 0x52) = (rand() & 3) * 2 - 3;
    if (guess_TickWaitTimer(s0) != 0) {
        func_80182648((void *)s0);
    }
}


void func_80182FE4(s32 param_1) {
    extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
    extern s32 rand(void);
    extern void (*D_8018A494[])(void);
    s32 q;
    s32 t;

    func_8001CC3C(((Unkstruct_8011DB30 *)param_1)->unk20.val, (s32)D_8018A494, 0x240, 0xE0);

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.s = ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk4.s | 0x58000000;

    t = (rand() & 0x3F0) + 0x600;
    q = ((Unkstruct_8011DB30 *)param_1)->unk20.val;
    ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk1A.u = t;
    ((Unkstruct_800B5BD8 *)q)->head.unk18.w.unk18.u = t;

    ((Unkstruct_800B5BD8 *)*(s32 *)(param_1 + 0x20))->head.unk24.b.unk27.u = 0x79;

    ((Unkstruct_8011DB30 *)param_1)->unk14.val.s = 0x80000;
    ((Unkstruct_8011DB30 *)param_1)->unk1C.s = 0xC;
    ((Unkstruct_8011DB30 *)param_1)->unk2.u = ((Unkstruct_8011DB30 *)param_1)->unk2.u + 1;
}


extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void guess_AddVelocityToPos(S800D22E4 *a0);

void func_80183078(int param_1)
{
    if (((Unkstruct_8011DB30 *)param_1)->unk1C.s != 0) {
        ((Unkstruct_8011DB30 *)param_1)->unk1C.s = ((Unkstruct_8011DB30 *)param_1)->unk1C.s - 1;
        guess_AddVelocityToPos((S800D22E4 *)param_1);
        CAST_WIDTH(short, ((Unkstruct_8011DB30 *)param_1)->unk20.val, 0x14) = CAST_WIDTH(short, ((Unkstruct_8011DB30 *)param_1)->unk20.val, 0x14) + 0x40;
    } else {
        func_801292C8((u8 *)param_1);
    }
}


extern Blk38 D_8018A4F0;

void func_801830D8(s32 *a0)
{
    extern u8 D_8019F0F0[];
    extern s16 D_8019FD68;
    extern s32 guess_GetStoryProgress(void);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);

    struct {
        u16 f0;  /* 0x10 */
        s16 f2;  /* 0x12 */
        u16 f4;  /* 0x14 */
        u16 f6;  /* 0x16 */
        u16 f8;  /* 0x18 */
        u16 fA;  /* 0x1A */
        u16 fC;  /* 0x1C */
        u16 fE;  /* 0x1E */
        s32 f10; /* 0x20 */
    } sub;

    s16 i;

    for (i = 0; i < 0x39; i++) {
        *(Blk38 *)(D_8019F0F0 + i * 0x38) = D_8018A4F0;
    }

    sub.f6 = 0x352;
    D_8019FD68 = 0;
    sub.f8 = 0xFFFF;
    sub.fA = 0;
    sub.fC = 0;
    if ((u32)guess_GetStoryProgress() < 0x640) {
        sub.fE = 0;
        guess_RequestSound(0xBA7, 0);
    } else {
        sub.fE = 1;
    }
    sub.f10 = 0;
    sub.f0 = *(u16 *)((s32)a0 + 6);
    sub.f2 = -0x208;
    sub.f4 = *(u16 *)((s32)a0 + 0xE);
    func_8012C51C(&sub, (s32)a0);
}


extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_8001D0E8(Unkstruct_8001C9D0 *a0, s32 a1, s32 a2);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern void GsMapModelingData(u32 *p);
extern s16 D_8019FD68;
extern u8 D_8019F0F0[];
extern s32 D_8019F0E0[];
extern u32 *D_80197DCC;
extern s32 D_80186B14;
extern void (*D_8018A4B4)(void *);

void func_801831FC(s32 param_1)
{
    /* the 0x10..0x20 sub-block handed to func_8012C51C — same spelling as func_801830D8 */
    struct {
        u16 f0;  /* 0x10 */
        s16 f2;  /* 0x12 */
        u16 f4;  /* 0x14 */
        u16 f6;  /* 0x16 */
        u16 f8;  /* 0x18 */
        u16 fA;  /* 0x1A */
        u16 fC;  /* 0x1C */
        u16 fE;  /* 0x1E */
        s32 f10; /* 0x20 */
    } sub;
    s16 i;      /* ONE pseudo: the loop counter AND the 0x200/0x600 value -> $s0 in both arms */
    s16 *pp;
    u32 **pd;   /* &D_80197DCC held in a call-saved reg across GsMapModelingData */
    s32 o;
    s32 t;

    if (((Unkstruct_801202A0 *)param_1)->unk70.s < 0) {
        sub.f6 = 0x352;
        sub.fA = 0;
        sub.fC = 0;
        sub.f10 = ((Unkstruct_801202A0 *)param_1)->unkFC.s;
        sub.f0 = ((Unkstruct_801202A0 *)param_1)->unk4.i.hi.u;
        sub.f2 = -0x208;
        sub.f4 = ((Unkstruct_801202A0 *)param_1)->unkC.i.hi.u;
        for (i = 0; i < 0x13; i++) {
            sub.f8 = i;
            sub.fE = D_8019FD68++;
            func_8012C51C(&sub, param_1);
        }
        if (((Unkstruct_801202A0 *)param_1)->unk10A.s == 0) {
            pd = &D_80197DCC;
            GsMapModelingData(*pd);
            func_80132288(D_8019F0E0, (s32 *)&D_8018A4B4, (s32)*pd);
        }
        pp = (s16 *)(param_1 + 0xF0);
        /* both stores duplicated in each arm: cross-jump merges only the last 3 ins */
        if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
            pp[((Unkstruct_801202A0 *)param_1)->unk10A.s * 2 + 1] = 0x38;
            pp[((Unkstruct_801202A0 *)param_1)->unk10A.s * 2] = 0x600;
        } else {
            pp[((Unkstruct_801202A0 *)param_1)->unk10A.s * 2 + 1] = 0x38;
            pp[((Unkstruct_801202A0 *)param_1)->unk10A.s * 2] = 0x200;
        }
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 1;
    } else {
        o = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)param_1)->unk20.p = o;
        if (o == 0) {
            guess_FreeActorDuringSpawn(param_1);
            return;
        }
        guess_InitModelObject(o, (s32)&D_80197DCC);
        func_8001D0E8(((Unkstruct_801202A0 *)param_1)->unk20.p, 0x7FFF, 0x7FFF);
        guess_StartActorSequence(param_1, &D_80186B14);
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0xA0;
        *(s32 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x80) =
            (s32)&D_8019F0F0[((Unkstruct_801202A0 *)param_1)->unkFC.s * 0x38];
        i = 0x200;
        if (((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val == 0) {
            i = 0x600;
        }
        t = ((Unkstruct_801202A0 *)param_1)->unk20.p;
        *(s16 *)(t + 0x1C) = i;
        *(s16 *)(t + 0x18) = i;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk18.w.unk1A.u = 0;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)param_1)->unk70.s * 0xE3;
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk2C.u |= 0x10;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 8;
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 2;
    }
}


#include "common.h"

/* func_80183458 -- 3-slot particle/spark spawner with a 0x70-frame countdown
 * (297 ins, ov_SC07_002, match_one MATCH closeness 0, S71b).  The same-address
 * function banked in ov_SC02_031 is a DIFFERENT body (0x401-guard switch) -- ignore it.
 *
 * Source-form facts the bytes pin down (all measured, each one a real residual):
 *  - if (cnt < 0x70) { body } else { guess_FreeActor } : the kill call sits after the
 *    loop's `j` at the tail, so it is the ELSE arm, not an early return.
 *  - `*(s16*)(a0+0x10A) += 1` spelled as a narrow RMW: the `addu $v1,$v0` copy before
 *    `slti` is the HImode-plus tell (an s32 temp loses the copy).
 *  - the 24 palette stores are three CHAINED assignments (one per value): that is what
 *    keeps t, t+0x40, t+0x20 live in three regs and sinks the D_80197DCC load chain below
 *    the `t` arithmetic (the `nop` before the first sb).  Separate statements schedule
 *    the load chain first and recompute each offset at first use (-1 ins).
 *  - tp = &tm[i + 1]; ap = (u16 *)&tm[i]; as POINTER VARIABLES: the +2 stays in the index
 *    (`addiu $v1,$v0,2; addu $a0,$s6,$v1`) instead of folding into the load offset, and
 *    ap survives the arm join + the rand() call in $s1 (cross-jumped `sh` in the delay slot).
 *  - s16 x, z (and s16 dx, dz): the raw u16+u16 sum is sign-extended for the mult while
 *    the untruncated value is COPIED into $s1/$s3 for the later `sh`.  Fresh names for
 *    every later quantity (c, dx, dz) -- reusing t/x/z lengthened pseudos and swapped
 *    $s1/$s2/$s3 and turned dx into `sra $s2`.
 *  - store order == source order for the matrix init (descending chains) and for the
 *    n[]<<k blocks (0x10, 0x18, then the constants): the n[2] read must precede the
 *    constant stores because sp-based loads and pointer stores are assumed to alias.
 *  - frame 0x70 with v/n/m = 48 bytes of aggregates: the missing 16 bytes are dead temps
 *    gcc already allocates for this body -- a pad[4] OVERSHOOTS to 0x80 (cookbook S226-1).
 */
extern void func_801831FC(s32 param_1);
extern void func_8013C9C4(void *a0);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80047D3C(s32 a0);
extern s32 rand(void);
extern void RotMatrixY(s32 a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern s32 VectorNormalSS(void *a0, void *a1);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern u16 D_80126B94;
extern u16 D_80126B96;
extern s16 D_80126B98;
extern s16 D_80126B9A;
extern u32 *D_80197DCC;
extern s32 D_8019F0E0[];
extern s32 D_8018A4DC;

void func_80183458(s32 a0) {
    u16 v[4];   /* sp+0x10: SVECTOR, transformed offset */
    u16 n[4];   /* sp+0x18: SVECTOR, normalised copy */
    s16 m[16];  /* sp+0x20: MATRIX */
    s32 cnt;
    s32 t;
    u8 *row;
    s16 *tm;
    s16 *tp;
    u16 *ap;
    s16 i;
    s16 r;
    u16 ang;
    s16 x;
    s16 z;
    s16 dx;
    s16 dz;
    Unkstruct_8011DB30 *p;
    Unkstruct_801202A0 *q;
    s32 d;
    s32 e;
    s32 c;
    s32 v1;

    cnt = ((Unkstruct_801202A0 *)a0)->unk1C.s + 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = cnt;
    if (cnt < 0x70) {
        if (cnt == 0x1C || cnt == 0x38) {
            if (((Unkstruct_801202A0 *)a0)->unk10A.s < 2) {
                ((Unkstruct_801202A0 *)a0)->unk10A.s += 1;
                func_801831FC(a0);
                func_8013C9C4(&D_8018A4DC);
                if (((Unkstruct_801202A0 *)a0)->unkFC.s == 0) {
                    CAST_SIGN(u16, a0, 0x10A) += 1;
                    guess_RequestSound(0xBA8, 0);
                } else {
                    guess_RequestSound(0xBD0, 0);
                }
            }
        }
        func_8013240C((s32)D_8019F0E0);
        t = 0x38 - ((((Unkstruct_801202A0 *)a0)->unk1C.s & 7) << 3);
        row = (u8 *)D_80197DCC[7];
        row[0x4] = row[0x8] = row[0x24] = row[0x2C] = row[0x84] = row[0x8C] = t + 0x40;
        row[0xC] = row[0x10] = row[0x28] = row[0x30] = row[0x44] = row[0x48] = row[0x64] = row[0x6C] = row[0x88] = row[0x90] = row[0xA4] = row[0xAC] = t + 0x20;
        row[0x4C] = row[0x50] = row[0x68] = row[0x70] = row[0xA8] = row[0xB0] = t;
        tm = (s16 *)(a0 + 0xF0);
        i = 0;
        do {
            tp = &tm[i + 1];
            ap = (u16 *)&tm[i];
            if (*tp != 0) {
                *tp -= 1;
                if (*tp >= 0x30) {
                    *ap += 0x20;
                } else {
                    *ap += 0x80;
                }
                r = rand();
                ang = *ap;
                m[4] = 0x1000;
                v[0] = 0x9C;
                m[1] = m[2] = m[3] = m[5] = m[6] = m[7] = 0;
                v[1] = 0;
                v[2] = 0x372;
                m[0] = m[8] = ang;
                RotMatrixY(r & 0xFFF, m);
                ApplyMatrixSV(m, v, v);
                x = v[0] + ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                z = v[2] + ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                if (x * x + z * z <= 0xE0FFF) {
                    VectorNormalSS(v, n);
                    p = func_80132EF4(a0, 0x22);
                    if (p != 0) {
                        v1 = p->unk20.val;
                        p->unk8.i.hi.s = -0x220;
                        p->unk4.i.hi.s = x;
                        p->unkC.i.hi.s = z;
                        *(s16 *)(v1 + 0x1C) = 0x5000;
                        *(s16 *)(v1 + 0x1A) = 0x5000;
                        *(s16 *)(v1 + 0x18) = 0x5000;
                        p->unk10.val.s = (s16)n[0] << 7;
                        p->unk18.val.s = (s16)n[2] << 7;
                        p->unk14.val.s = -0x70000;
                    }
                    q = guess_SpawnActor(0x376, 1, a0);
                    if (q != 0) {
                        q->unk4.i.hi.s = x;
                        q->unk8.i.hi.s = -0x202;
                        q->unkC.i.hi.s = z;
                        guess_UpdateActorModelMatrix(q);
                        v1 = q->unk20.val;
                        c = (r >> 4) + 0xC00;
                        *(s16 *)(v1 + 0x1C) = c;
                        *(s16 *)(v1 + 0x1A) = c;
                        *(s16 *)(v1 + 0x18) = c;
                        q->unk10.val = (s16)n[0] << 8;
                        q->unk18.val = (s16)n[2] << 8;
                        q->unk44.w.unk48 = -0x20000;
                        q->unk1C.s = 0xF;
                    }
                }
                d = (s16)v[0] * (s16)v[0] + (s16)v[2] * (s16)v[2];
                dx = guess_g_PlayerPosX - ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
                dz = guess_g_PlayerPosZ - ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
                e = dx * dx + dz * dz;
                if (e < d) {
                    d = func_80047D3C(d);
                    e = func_80047D3C(e);
                    if (d - 0x60 < e && (s16)guess_g_PlayerPosY >= -0x23F) {
                        D_80126B96 = 0x401B;
                        D_80126B94 |= 1;
                        D_80126B9A = func_8012B864(a0);
                        D_80126B98 = 0x64;
                    }
                }
            }
            i += 2;
        } while (i < 6);
    } else {
        guess_FreeActor((void *)a0);
    }
}


extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_80047D3C(s32 a0);
extern u8 D_8019F0F0[];

void func_801838FC(void *a0) {
    u16 m[3];
    void *v1p;
    s32 v1;
    s32 t0;
    s32 sum;
    s32 dist;
    s32 col;
    u8 *row;

    (((Unkstruct_801202A0 *)a0)->unk1C.s)--;
    v1p = CAST_SIGN(void *, (s32)a0, 0x20);
    *(u16 *)((s32)v1p + 0x18) = *(u16 *)((s32)v1p + 0x1C) =
        *(u16 *)((s32)v1p + 0x1C) + 0x80;
    if (CAST_SIGN(s16, (s32)a0, 0x108) == 0) {
        m[0] = 0x9C;
        m[1] = 0;
        m[2] = 0x372;
        ApplyMatrixSV((void *)(CAST_SIGN(void *, (s32)a0, 0x20) + 0x34), m, m);
        m[0] = m[0] + ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        t0 = (s16)m[0] * (s16)m[0];
        m[2] = m[2] + ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        sum = t0 + (s16)m[2] * (s16)m[2];
        if (0xD23FF < sum) {
            dist = func_80047D3C(sum) - 0x3A0;
            if (dist >= 0x80) {
                goto kill;
            }
            col = 0xFF - dist * 2;
            v1 = ((Unkstruct_801202A0 *)a0)->unkFC.s;
            row = &D_8019F0F0[v1 * 0x38];
            *(u16 *)(row + 0x34) = col;
            *(u16 *)(row + 0x32) = col;
            *(u16 *)(row + 0x30) = col;
        }
    }
    if (((Unkstruct_801202A0 *)a0)->unk1C.s == 0) {
kill:
        guess_FreeActor(a0);
    }
}


extern void (*D_8018A528[])(void);

void func_80183A34(void *a0) {
    D_8018A528[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern void (*D_8018A53C[])(void);

void func_80183A70(void *a0) {
    D_8018A53C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 rand(void);
extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_80183AAC(s32 param_1) {
    s32 unused[2]; /* dead -- frame padding */
    s16 raw;
    s32 r;
    s32 obj;
    s32 sgn;
    s32 v;
    s16 *p;
    s32 q;
    s32 w;

    obj = guess_AllocModelObject();
    if (obj == 0) {
        guess_FreeActorDuringSpawn(param_1);
        return;
    }
    ((Unkstruct_801202A0 *)param_1)->unk20.p = obj;
    guess_InitModelObject(obj, 0);

    raw = rand();
    r = raw;
    *(u16 *)(obj + 0x2C) = *(u16 *)(obj + 0x2C) | 0x10;
    v = r % 384 + 0x400;
    *(s16 *)(obj + 0x1C) = v;
    *(s16 *)(obj + 0x1A) = v;
    *(s16 *)(obj + 0x18) = v;
    sgn = -1;
    if (raw & 1) {
        sgn = 1;
    }
    *(s16 *)(obj + 0x10) = sgn * (r % 128) - 0x300;
    *(s16 *)(obj + 0x12) = rand() % 4096;
    ((Unkstruct_801202A0 *)param_1)->unk44.w.unk48 = 0xC000;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u - 0x19;
    guess_UpdateActorModelMatrix(param_1);
    guess_SetForwardVelocity(param_1, -0x80000 - ((r % 8) << 16));
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x3C;
    ((Unkstruct_801202A0 *)param_1)->unkFE.s = rand() & 0xF0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80183A70.unk100 = rand() & 0x1F0;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80183A70.unk102 = rand() & 0x30;

    p = (s16 *)(param_1 + 0xDC);

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[2] = w;

    p += 4;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[2] = w;

    p += 4;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q - 0x18;
    } else {
        w = q - 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[2] = w;

    p += 4;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[0] = w;
    p[1] = 0;

    q = rand() % 12;
    if ((rand() & 1) == 0) {
        w = -q + 0x18;
    } else {
        w = q + 0x18;
    }
    p[2] = w;

    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80183A70.unk104.s = (rand() % 4) * 0x20;
    ((Unkstruct_801202A0 *)param_1)->extD.kSC07_002_80183A70.unk106.s = (rand() % 8) * 0x20;
    ((Unkstruct_801202A0 *)param_1)->unk2.s = CAST_SIGN(u16, param_1, 2) + 1;
}









extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_80183FE0(Unkstruct_801202A0 *p);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80183F28(s32 param_1)
{
    s32 iVar1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk10.u + CAST_SIGN(u16, param_1, 0xFE);
    ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(param_1 + 0x20))->head.unk10.w.unk12.u + CAST_SIGN(u16, param_1, 0x100);
    *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)param_1)->unk20.p + 0x14) + CAST_SIGN(u16, param_1, 0x102);

    iVar1 = guess_TickWaitTimer(param_1);
    if (iVar1 != 0) {
        goto LAB_80183FAC;
    }
    if (((Unkstruct_801202A0 *)param_1)->unk70.s != 0) {
        goto LAB_80183FBC;
    }
    iVar1 = func_8012CBF4(param_1);
    if (iVar1 == 0) {
        goto LAB_80183FC4;
    }
LAB_80183FAC:
    guess_FreeActor((void *)param_1);
    return;
LAB_80183FBC:
    guess_ApplyAccelAndVelocity(param_1);
LAB_80183FC4:
    func_80183FE0(param_1);
}



/* Billboard POLY_FT4 emitter: rotates the entity matrix (obj->0x20 + 0x34) through the
 * camera matrix guess_g_CameraWsMatrix into a stack MATRIX, projects the four corners, and links the
 * 0x28-byte primitive into OT bucket D_800A6610[guess_g_DoubleBufferIndex << 14]. */
#define SHARED_FN func_80183FE0
#include "../shared/ov/cls_d109ee79f546.h"
#undef SHARED_FN


extern u16 D_8018A4CC[];

void func_8018439C(s32 param_1)
{
    s32 t;
    s32 p;
    s16 h;

    t = ((Unkstruct_801202A0 *)param_1)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = t;
    ((RenderHead *)*(s32 *)(param_1 + 0x20))->unk18.w.unk1A.u = D_8018A4CC[7 - t];
    p = ((Unkstruct_801202A0 *)param_1)->unk20.val;
    h = ((RenderHead *)p)->unk18.w.unk1C.u + 0x20;
    ((RenderHead *)p)->unk18.w.unk1C.u = h;
    ((RenderHead *)p)->unk18.w.unk18.u = h;
    if (((Unkstruct_801202A0 *)param_1)->unk1C.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.u = ((Unkstruct_801202A0 *)param_1)->unk2.u + 1;
        ((Unkstruct_801202A0 *)param_1)->unk1C.s = 0x30;
    }
}


extern s32 D_8019F0EC;
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80184410(s32 arg0)
{
    (*(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x12)) += 0x94;
    if ((D_8019F0EC & 0x4000) && (((Unkstruct_801202A0 *)arg0)->unk64 != 0))
        guess_FreeActor(arg0);
}


extern void (*D_8018A544[])(void);

#define SHARED_FN func_80184470
#include "../shared/ov/cls_de01b18bfc6c.h"
#undef SHARED_FN



extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
#define SHARED_FN func_801844AC
#include "../shared/ov/cls_65c892e09b07.h"
#undef SHARED_FN


extern s16 D_800B9AB8[];
extern s16 D_800B9ABA[];
extern s32 guess_GetStoryProgress(void);
extern s16 func_8012A758(void);
extern s16 func_8012A68C(void);

void func_801844D8(void)
{
    s32 iVar1;
    s16 sVar2;
    s16 sVar3;
    s16 tmp;

    iVar1 = guess_GetStoryProgress();
    sVar2 = func_8012A758();
    sVar3 = func_8012A68C();
    if (iVar1 < 0x640) {
        D_800B9AB8[0] = (sVar2 * 0x140) / 0x1000;
        tmp = ((sVar3 * -15) << 4) / 682;
        if (tmp < 0) {
            tmp = 0;
        }
        D_800B9ABA[0] = tmp;
    }
}


void func_80184594(void) {

    extern s16 D_8019FE84;
    s16 *p = &D_8019FE84;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0xe);
        i--;
    } while (i >= 0);
}



/* func_801845B8 — cookbook §71 (sibling-first).
 * func_80184658 is ALREADY MATCHED in the same TU
 * (src/ov_SC03_014/ov_SC03_014_jr_8017EB7C.c L4221) as a 3-arg
 * `void func_80184658(s32, s32, s32)`, so the untouched $a3 at the first
 * jal is just the incoming arg3 living on, not a 4th argument.
 * func_80184774 (asm, same TU) reads its 2nd arg as lhu+0 / lhu+2 / lh+4 /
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


extern void func_80184658(s32 arg0, s32 arg1, s32 arg2);
extern void func_80184774(s32 arg0, Rec_8018A6A4_801845B8 *arg1, s32 arg2, s32 arg3);

void func_801845B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Rec_8018A6A4_801845B8 sp10;
    s32 i;
    s32 ang;

    func_80184658(arg0, 0x1000, 0);
    sp10.vx = *(u16 *)(arg3 + 0x0);
    sp10.vz = *(u16 *)(arg3 + 0x2);
    sp10.pad = 1;
    for (i = 0, ang = 0; i < 16; i++) {
        sp10.vy = ang;
        func_80184774(i, &sp10, arg1, arg2);
        ang += 0x100;
    }
}



    extern s16 D_8019FE7E;
    extern s16 D_8019FE80;
    extern s16 D_8019FE82;
    void func_80184658(s32 arg0, s32 arg1, s32 arg2) {
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s16 D_8019FE7C;
        D_8019FE7C = ((DVECTOR *)arg0)->vx;
        D_8019FE7E = CAST_ALIAS(u16, (s32)arg0, 0x2);
        D_8019FE80 = arg1;
        D_8019FE82 = arg2;
    }




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80184688(s32 a0) {

    extern s16 D_8019FE7C;
    extern s16 D_8019FE7E;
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

    D_8019FE7C = sxy[0];
    D_8019FE7E = sxy[1];
}


extern s16 D_8019FE82;
    void func_80184700(s32 arg0) {
        *(s16 *)((s32)&D_8019FE82 + 0x0) += arg0;
    }




extern s32 func_80184848(void);
extern void func_80184774();

void func_8018471C(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_80184848();
    if (v0 >= 0) {
        func_80184774(v0, (void *)a0, a1, a2);
    }
}



/* func_80184774 — SPLICE RECONCILE (bytes unchanged from the s6h draft).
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
 * (2) func_80184774 itself — the TU prototypes it at L3570 as
 *     `extern void func_80184774(s32, Rec_8018A6A4 *, s32, s32);` (used by the
 *     matched caller func_8018A6A4 at L3583).  Rec_8018A6A4 is a TU-local
 *     typedef I cannot restate (C89 forbids the redefinition), and the last two
 *     args are really pointers, so defining the name directly is "conflicting
 *     types".  Fix = §37/§124 ASM-LABEL ALIAS: define aF8018A860 with an
 *     __asm__("func_80184774") label.  Emits the identical symbol, leaves the
 *     TU's declaration untouched, zero blast radius, zero byte change.
 *
 * (3) D_8019FE84 / rand — declared VERBATIM as the TU already has them
 *     (D_8019FE84: TU L3637 + L3671; rand: TU L951), so both are exact
 *     re-declarations and merge silently.
 */
extern s32 rand(void);      /* TU L951, verbatim */

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3) __asm__("func_80184774");

void aF8018A860(s32 a0, s16 *a1, u8 *a2, u8 *a3)
{

    extern s16 D_8019FE84;      /* TU L3637 / L3671, verbatim */
   /* align 1 — §48-C2 */
    s16 *s1;
    u16 temp_u16;
    s16 temp_s16;
    s32 temp_s32, v0;

    s1 = (s16 *)((a0 * 14) + (s32)&D_8019FE84);

    ((Unkstruct_80184774 *)s1)->unk0 = ((SVECTOR *)a1)->vx;

    *(B4_80184774 *)((u8 *)s1 + 6) = *(B4_80184774 *)a2;
    ((Unkstruct_80184774 *)s1)->unk9 = 0;

    *(B4_80184774 *)((u8 *)s1 + 10) = *(B4_80184774 *)a3;
    ((Unkstruct_80184774 *)s1)->unkD = 0;

    v0 = rand() & 0x3f;
    temp_u16 = ((SVECTOR *)a1)->vy;
    ((Unkstruct_80184774 *)s1)->unk2.u = temp_u16 + v0 - 0x20;

    v0 = rand() & 0x7f0;
    temp_s16 = ((SVECTOR *)a1)->vz;
    temp_s32 = temp_s16 * (v0 + 0xc00);
    v0 = (s32)(temp_s32 >> 12);
    ((Unkstruct_80184774 *)s1)->unk4.u = (s16)v0;

    v0 = ((SVECTOR *)a1)->pad;
    if (v0 != 0) {
        u16 v1 = ((Unkstruct_80184774 *)s1)->unk4.u;
        ((Unkstruct_80184774 *)s1)->unk9 = 1;
        ((Unkstruct_80184774 *)s1)->unk4.u = 0;
        ((Unkstruct_80184774 *)s1)->unkD = (u8)v1;
    }
}




s32 func_80184848(void) {

    extern s16 D_8019FE84;
    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_8019FE84 + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0xE;
    }
    return -1;
}





void func_80184884(s32 a0, s32 a1) {

    extern s16 D_8019FE84;
    s16 *s1;
    u16 val;

    if (a0 >= 0x10) return;

    s1 = (s16 *)((a0 * 14) + (s32)&D_8019FE84);
    val = ((Unkstruct_80181970 *)s1)->unk0;

    if (val == 0) return;

    if (a1 == 0) {
        ((Unkstruct_80181970 *)s1)->unk0 = 0;
    } else {
        ((Unkstruct_80181970 *)s1)->unk9 = 2;
    }
}



/* func_801848D0 — 16-entry table walk, stride 0xE, over D_8019FE84.
 * §71 sibling: func_8018A680 (same TU, L4199) already matched the
 * `extern s16 D_8019FE84; s16 *p = &D_8019FE84; p = (s16*)((s32)p+0xe)`
 * shape over the very same array — copy that walker verbatim.
 *
 * Two induction registers in the target ($s1 = base+0, $s0 = base+4) are NOT
 * two source pointers: $s1 is the user pointer (the biv, used for the +0
 * accesses) and $s0 is loop.c's single COMBINED address giv for the
 * {+4, +9, +13} group (offsets 0/5/9 off $s0). Declaring a second pointer
 * splits that group and costs a third register (iter 1: 53 mismatches).
 */

extern void func_801849AC(s32 arg0);

void func_801848D0(void) {

    extern s16 D_8019FE84;
    s16 *p = &D_8019FE84;
    s32 i = 0;
    s16 t;

    do {
        if (((Unkstruct_80181970 *)p)->unk0 != 0) {
            func_801849AC(i);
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



/* func_801849AC — draws one entry of the 16-slot D_8019FE84 particle table:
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
 * LEVERS (each byte-checked against asm/.../func_801849AC.s)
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
 *      instead of EA,E4,E6.  `lh $a0,D_8019FE82` is a single-set SET(REG,…) —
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
 * DECLARATIONS: ApplyMatrixSV, guess_g_DoubleBufferIndex and D_8019FE7C/E6/EA/EC are declared
 * VERBATIM as the TU already has them at file scope (L163, L2460/2462,
 * L3689/3705/3706, L3726, L3879), so they merge silently.  D_800AE620,
 * D_800A5E60, D_800A651C, guess_g_OrderingTables, D_8019FE80, RotMatrixZ, func_8004901C and
 * func_80016638 have NO file-scope declaration anywhere in the TU and none in
 * include/ (checked in one pass, D2), so each is block-scoped here to keep the
 * blast radius on the rest of the TU at zero (§103/T51).  Verified by splicing
 * this body over the INCLUDE_ASM at TU L3917 and compiling the whole TU: same
 * 7 stderr lines as the untouched TU, and func_801849AC is byte-identical.
 */

void func_801849AC(s32 arg0)
{
   /* 32 bytes, align 4 */

    extern Blk32_8018AA98_801849AC D_800AE620;
    extern s32 D_800A5E60;
    extern s32 D_800A651C;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern s16 D_8019FE7C;
    extern s16 D_8019FE7E;
    extern s16 D_8019FE80;
    extern s16 D_8019FE84;
    extern void RotMatrixZ(s32 a0, void *a1);
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern void func_8004901C(void *a0, void *a1);
    extern void func_80016638(void *a0, s32 a1, s32 a2);

    Blk32_8018AA98_801849AC m;                    /* sp+0x10 */
    s16 sv[4];                           /* sp+0x30 */
    s16 out[4];                          /* sp+0x38 */
    s32 v[2];                            /* sp+0x40 — 3rd word lives in the temp area */
    void *mp;
    u8 *p;
    u8 *ent;
    s32 ot;
    u16 bx;
    u16 by;
    register s32 ang __asm__("$4");      /* §17 pin — see residual (a) */  // !FAKE: pin $4 — NEEDED DIFFERS (P37 S+A t17_ov_S1) wall:combine-copy-merge
    volatile u16 *bidx;
    s32 t;
    u32 pv;

    m = D_800AE620;
    mp = &m;

    ent = (u8 *)((arg0 * 14) + (s32)&D_8019FE84);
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

    ang = D_8019FE82;
    bx = (u16)D_8019FE7C;
    by = (u16)D_8019FE7E;
    RotMatrixZ(ang, mp);

    ((Unkstruct_801849AC_2 *)v)->vz = D_8019FE80;
    v[1] = ((Unkstruct_801849AC_2 *)v)->vz;
    v[0] = v[1];
    func_8004901C(mp, v);

    t = ((Unkstruct_801849AC *)ent)->unk0;
    sv[2] = 0;
    sv[1] = 0;
    sv[0] = t;
    *(s16 *)(p + 8) = bx;
    *(s16 *)(p + 0xA) = by;

    RotMatrixZ(((Unkstruct_801849AC *)ent)->unk2.s - (((s32)((Unkstruct_801849AC *)ent)->unk4.u << 16) >> 17), mp);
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
    *(u32 *)p = pv |
                (CAST_NONSTRUCT(u32, CAST_ALIAS(s32, (u8 *)&D_800A651C,
                                   (*bidx * 20)), 0x40) & 0xFFFFFF);
    ot = CAST_ALIAS(s32, (u8 *)&D_800A651C, (*bidx * 20));
    ((PrimTag *)(ot + 0x40))->w = (((PrimTag *)(ot + 0x40))->w & 0xFF000000) | ((u32)p & 0xFFFFFF);
    func_80016638(&guess_g_OrderingTables[*bidx * 20], 0x10, 1);
}


void func_80184C70(void) {

    extern s16 D_8019FD7C;
    s16 *p = &D_8019FD7C;
    s32 i = 0xF;
    do {
        *p = 0;
        p = (s16 *)((s32)p + 0x10);
        i--;
    } while (i >= 0);
}




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_80184CBC(s32 a0);

void func_80184C94(s32 a0) {
    s32 pv[2];
    guess_CopyVec3HighHalves(a0, pv);
    func_80184CBC((s32)pv);
}



/* func_80184CBC — §71 sibling of func_8018A774 / func_8018AF0C (same TU): the
 * RotTransPers wrapper family.  Here the SVECTOR comes in as the parameter
 * instead of being produced by guess_CopyVec3HighHalves, so pv[0..1] is free and carries
 * the 4-byte word copied out of D_8019A3A8 instead.
 *
 * Frame proof (0x38 = 0x10 outgoing + 0x18 var + 0x10 saved s0/s1/ra):
 *   sp+0x10  u16 sxy[4]  (8 bytes)  -> RotTransPers a1, func_80184D44 arg0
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
 * SetTransMatrix / RotTransPers at file scope L3484-3486; func_80184D44 from its
 * own definition at L3612).  guess_g_CameraWsMatrix is block-scoped `extern u8` exactly as
 * the two matched siblings do it.  D_8019A3A8 appears nowhere else in the TU.
 */

extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_80184D44(void *arg0, void *arg1, s32 arg2, s32 arg3);

void func_80184CBC(s32 a0) {
    extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
    extern V4_80184CBC D_8019A3A8;
    u16 sxy[4];
    s32 pv[4];

    *(V4_80184CBC *)pv = D_8019A3A8;
    SetRotMatrix(&guess_g_CameraWsMatrix);
    SetTransMatrix(&guess_g_CameraWsMatrix);
    RotTransPers(a0, (s32)sxy, &pv[2], &pv[3]);
    func_80184D44(sxy, pv, 0x10, 0x18);
}



extern void func_80184DB0(void *a0, void *a1, s16 a2);
extern void func_80184EE4(s32 a0, s16 a1, u16 a2);

void func_80184D44(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    /* The target frame is 0x30: 0x10 outgoing-arg area + 0x10 var_size +
     * 0x10 saved regs (s0/s1/s2/ra at 0x20..0x2C).  gcc-2.7.2 allocates a
     * declared aggregate even when it is never referenced, so this 16-byte
     * local reproduces the original's var_size exactly. */
    s32 unused[4];
    s32 i;
    s32 j;

    func_80184DB0(arg0, arg1, arg2);
    for (i = 0, j = 0; i < 0x10; i++, j += 0x100) {
        func_80184EE4(i, j, arg3);
    }
}





void func_80184DB0(void *a0, void *a1, s16 a2) {

    extern s16 D_8019FD70;
    extern s16 D_8019FD72;
    extern u8 D_8019FD78;
    extern u8 D_8019FD79;
    extern u8 D_8019FD7A;
    extern u32 D_8019FD74;
    if (a0 != NULL) {
        D_8019FD70 = ((DVECTOR *)a0)->vx;
        D_8019FD72 = CAST_ALIAS(u16, (s32)a0, 2);
    } else {
        D_8019FD70 = 0;
        D_8019FD72 = 0;
    }

    D_8019FD78 = ((CVECTOR *)a1)->r;
    D_8019FD79 = ((CVECTOR *)a1)->g;
    D_8019FD7A = ((CVECTOR *)a1)->b;
    D_8019FD74 = (u32)a2 << 16;
}




extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);

void func_80184E20(s32 a0) {

    extern s16 D_8019FD70;
    extern s16 D_8019FD72;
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

    D_8019FD70 = sxy[0];
    D_8019FD72 = sxy[1];
}




extern s32 func_80185000(void);
extern void func_80184EE4(s32 a0, s16 a1, u16 a2);

void func_80184E98(s32 a0, s32 a1) {
    s32 result = func_80185000();
    if (result >= 0) {
        s16 ext_a0 = (s16)a0;
        func_80184EE4(result, ext_a0, (u16)a1);
    }
}



/* func_80184EE4 — particle/ripple spawner for slot `a0` of the 16-entry,
 * 0x10-byte-stride table at D_8019FD7C.
 *
 * Declaration notes (the TU already carries all of these — nothing is invented):
 *   - rand / rcos / rsin : verbatim re-declarations of the
 *     TU's own file-scope prototypes (L951, L2197, L2198) -> merge silently.
 *   - D_8019FD7C : block-scope `extern s16` exactly as func_8018AD5C (L3869)
 *     and func_8018B0EC (L3982) declare it.
 *   - D_8019FD76 : its own dlabel in asm/ov_SC03_014/data/tail19.data.s:5868;
 *     undeclared anywhere in the TU, so a block-scope extern is conflict-free.
 *     It is declared as an ARRAY on purpose: the ARRAY_REF sets MEM_IN_STRUCT_P,
 *     which restores the true_dependence() edge against the in-struct `p->f2`
 *     store and stops sched2 from hoisting the load above it (cookbook §135/2).
 *   - The TU's own prototype for this function is
 *       extern void func_80184EE4(s32 a0, s16 a1, u16 a2);   (L3929)
 *     but the body byte-proves the params are plain s32 (no `sll/sra` on $a1 and
 *     a single `andi` at the use, not the promoted-var `move`+`andi` pair). So the
 *     definition uses the §37/§124 ASM-LABEL ALIAS — exactly what this same TU
 *     already does for `aF8018A860` — leaving the TU's declaration untouched.
 */

extern s32 rand(void);
extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void aF8018AFD0(s32 a0, s32 a1, s32 a2) __asm__("func_80184EE4");

void aF8018AFD0(s32 a0, s32 a1, s32 a2)
{

    extern s16 D_8019FD7C;
    extern s16 D_8019FD76[];

    s32 unused[4];      /* dead locals — reproduces var_size 0x10 (frame 0x38) */
    P_80184EE4 *p;
    u16 rad;
    s32 m;
    s32 ang;
    s32 t8;
    s16 tC;

    p = (P_80184EE4 *)((s32)&D_8019FD7C + (a0 << 4));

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
    p->f4.s = (s32)D_8019FD76[0] * 64;
}




s32 func_80185000(void) {

    extern s16 D_8019FD7C;
    s32 i = 0;
    s32 offset = 0;

    while (i < 0x10) {
        u16 val = *(u16*)((u8*)&D_8019FD7C + offset);
        if (val == 0) {
            return i;
        }
        i++;
        offset += 0x10;
    }
    return -1;
}




/* func_8018503C — the 16-slot particle/effect stepper over D_8019FD7C[16]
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
 * D_8019FD7C uses the TU's existing block-scope `extern s16` spelling
 * (func_8018AD5C L3869, func_8018B0EC L3982).
 */

extern s32 rcos(s32 a0);
extern s32 rsin(s32 a0);

void func_8018503C(void) {

    extern s16 D_8019FD76;
    extern s16 D_8019FD7C;
    extern void func_80185150(s32);

    s16 *p;
    s32 i;
    s16 ang;
    s32 vx;
    s32 vz;

    ang = D_8019FD76;
    p = &D_8019FD7C;

    for (i = 0; i < 0x10; i++, p = (s16 *)((s32)p + 0x10)) {
        if (((P *)p)->f0.u != 0) {
            if ((ang > 0 && ((P *)p)->f2 > 0x4000) ||
                (ang < 0 && ((P *)p)->f2 <= 0)) {
                *p = 0;
            } else {
                func_80185150(i);
                vx = rcos(((P *)p)->f6) * ang * 0x10;
                vz = rsin(((P *)p)->f6) * ang * 0x10;
                ((P *)p)->f8 += vx;
                ((P *)p)->fC += vz;
                CAST_SIGN(u16, (s32)p, 2) += ((P *)p)->f4.u;
            }
        }
    }
}



/* func_80185150 — spawns one 0x14-byte GPU packet from D_800A5E60, rotates /
 * scales a matrix copy of D_800AE620 by the D_8019FD7C[a0] record, projects the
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


/* 0x10-byte-stride record table at D_8019FD7C (same table as func_8018AD5C) */

      /* the 0x20-byte matrix */
  /* == engine_types.h OtBlk */
          /* the guess_g_DoubleBufferIndex buffer index */
 /* libgpu P_TAG */

void func_80185150(s32 a0) {

    extern s16 D_8019FD70;
    extern s16 D_8019FD72;
    extern u8 D_8019FD78;
    extern u8 D_8019FD79;
    extern u8 D_8019FD7A;

    extern s16 D_8019FD7C;
    extern u8 *D_800A5E60;
    extern MATRIX D_800AE620;
    extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
    extern GsOT aOrderingTables[] __asm__("guess_g_OrderingTables");

    s32 m[8];       /* sp+0x10 */
    u8 sv[8];       /* sp+0x30 */
    u16 out[4];     /* sp+0x38 */
    s32 scale[4];   /* sp+0x40 */

    u8 *q;
    Rec_8018B23C_80185150 *p;
    s32 x;
    s32 y;

    q = D_800A5E60;

    *(Mat32_8018B23C_80185150 *)m = D_800AE620;

    D_800A5E60 = q + 0x14;
    ((Unkstruct_80185150 *)q)->unk0.v0.unk3 = 4;
    ((Unkstruct_80185150 *)q)->unk4.v0.unk7 = 0x22;
    ((Unkstruct_80185150 *)q)->unk4.v0.unk4 = D_8019FD78;
    ((Unkstruct_80185150 *)q)->unk4.v0.unk5 = D_8019FD79;
    ((Unkstruct_80185150 *)q)->unk4.v0.unk6 = D_8019FD7A;

    p = (Rec_8018B23C_80185150 *)((s32)&D_8019FD7C + (a0 << 4));
    x = p->f8.i.hi + (u16)D_8019FD70;
    y = p->fC.i.hi + (u16)D_8019FD72;
    RotMatrixZ(p->f6, m);

    scale[0] = ((Unkstruct_80185150_3 *)p)->f2;
    scale[1] = ((Unkstruct_80185150_3 *)p)->f2;
    scale[2] = ((Unkstruct_80185150_3 *)p)->f2;
    func_8004901C(m, scale);

    CAST_ALIAS(s16, sv, 4) = 0;
    CAST_ALIAS(s16, sv, 2) = 0;
    ((Unkstruct_80185150_2 *)sv)->vx = p->f0;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_80185150 *)q)->unk8 = x + ((s16)out[0] >> 1) * 3;
    ((Unkstruct_80185150 *)q)->unkA = y + ((s16)out[1] >> 1) * 3;
    ((Unkstruct_80185150 *)q)->unkC = x - ((s16)out[0] >> 1);
    ((Unkstruct_80185150 *)q)->unkE = y - ((s16)out[1] >> 1);
    x = x + out[0];
    ((Unkstruct_80185150 *)q)->unk10 = x;
    y = y + out[1];
    ((Unkstruct_80185150 *)q)->unk12 = y;

    if (p->f0 & 1) {
        RotMatrixZ(0x400, m);
    } else {
        RotMatrixZ(-0x400, m);
    }

    ((Unkstruct_80185150_2 *)sv)->vx = 2;
    ApplyMatrixSV(m, sv, out);

    ((Unkstruct_80185150 *)q)->unk10 = CAST_SIGN(u16, q, 0x10) + out[0];
    ((Unkstruct_80185150 *)q)->unk12 = CAST_SIGN(u16, q, 0x12) + out[1];

    {
        Bidx_8018B23C_80185150 *bp = (Bidx_8018B23C_80185150 *)&guess_g_DoubleBufferIndex;

        /* addPrim(&D_800A651C[bp->h].a[0x10], q) */
        ((PTag_8018B23C_80185150 *)q)->b.addr =
            ((PTag_8018B23C_80185150 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr;
        ((PTag_8018B23C_80185150 *)(((s32)aOrderingTables[bp->h].unk4.v0.org) + 0x40))->b.addr = (u32)q;
        func_80016638(&guess_g_OrderingTables[bp->h * 20], 0x10, 1);
    }
}



/* func_80185434 (ov_SC03_117, ov_SC03_117_jr_8017BEBC) — MATCH (148 ins)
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
 * LEVERS (each byte-checked against asm/.../func_80185434.s)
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

void func_80185434(s16 *arg0)
{
    extern u8 D_800A6610[];
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern s32 func_80010A08(s32);
    extern void func_80017E8C(MATRIX *);
    extern s32 RotTransPers4(void *, void *, void *, void *,
                             s32 *, s32 *, s32 *, s32 *, s32 *, s32 *);

    SV_1A30_80185434 v[4];        /* sp+0x28 */
    MTX_1A30_80185434 mtx;        /* sp+0x48 */
    s32 opz;             /* sp+0x68 */
    s32 flag;            /* sp+0x6C */

    u32 *ot;
    u32 *otp;
    u8 *poly;
    u8 *q;
    void *mp;
    u16 len;
    u32 otz;
    register u32 qt __asm__("$4");   /* §17 pin — kills the birthing boost AND  // !FAKE: pin $4 — NEEDED DIFFERS (P36 rung B tus10) wall:sched1-order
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
    LOWU(((Unkstruct_80185434 *)poly)->r0) = *(u32 *)(arg0 + 8);
    LOWU(((Unkstruct_80185434 *)poly)->r1) = *(u32 *)(arg0 + 8);
    LOWU(((Unkstruct_80185434 *)poly)->r2) = CAST_MISALIGNED(u32, arg0, 0xA);
    LOWU(((Unkstruct_80185434 *)poly)->r3) = CAST_MISALIGNED(u32, arg0, 0xA);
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
    ((Unkstruct_80185434 *)poly)->tag = (((Unkstruct_80185434 *)poly)->tag & 0xFF000000) | (*otp & 0xFFFFFF);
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



/* func_80185684 — tiny matrix wrapper.
 * 0x20-byte local scratch matrix at sp+0x10 (frame 0x40 = 0x10 outgoing args
 * + 0x20 matrix + 0x10 for $s0/$s1/$s2/$ra).
 *   func_80013F3C(&m);            identity/init
 *   func_801856E8((s16)a0, &m);   rotate by a *sign-extended halfword* angle
 *   ApplyMatrixSV(&m, a1, a2);
 * The `sll/sra 16` pair lands AFTER the first call (a0 lives in $s0 across it),
 * which is the cast-at-use-site form: an s32 parameter narrowed at the call.
 */

extern void func_80013F3C(s32 a0);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_801856E8(s32 param_1, s32 *param_2);

void func_80185684(s32 a0, void *a1, void *a2) {
    s32 m[8];

    ((void (*)(void *))func_80013F3C)((void *)m);
    ((void (*)(s32, void *))func_801856E8)((s16)a0, (void *)m);
    ApplyMatrixSV((void *)m, a1, a2);
}



void func_801856E8(s32 param_1, s32 *param_2)
{
    s32 s0;
    s32 s1;
    s32 cos_val;
    s16 sin_val;
    s32 v1;
    s16 matrix_stack[16];

    s1 = (s32)param_2;
    s0 = param_1 & 0xFFF;

    cos_val = func_80185AE8(s0);
    sin_val = func_80185A2C(s0);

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



void func_80185848(u16 *r, s16 *m) {
    s16 cx;
    s16 sx;
    s16 cy;
    s16 sy;
    s16 cz;
    s16 sz;
    s32 sxsy;
    s32 cxcz;
    s32 cxsz;

    cx = func_80185AE8(r[0] & 0xFFF);
    sx = func_80185A2C(r[0] & 0xFFF);
    cy = func_80185AE8(r[1] & 0xFFF);
    sy = func_80185A2C(r[1] & 0xFFF);
    cz = func_80185AE8(r[2] & 0xFFF);
    sz = func_80185A2C(r[2] & 0xFFF);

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



/* func_80185A2C — quadrant-folded sine lookup over a 0x400-entry u16 table.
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
 * Q2's base is D_80196F84 == D_80197F84 - 0x1000: gcc folded the `- 0x800`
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


s16 func_80185A2C(u32 a0)
{

    extern u16 D_80197F84[];
    if (a0 < 0x400) {
        return D_80197F84[a0];
    }
    if (a0 - 0x400 < 0x400) {
        return D_80197F84[0x7FF - a0];
    }
    if (a0 - 0x800 < 0x400) {
        return -D_80197F84[a0 - 0x800];
    }
    if (a0 - 0xC00 < 0x400) {
        return -D_80197F84[0xFFF - a0];
    }
}



/* func_80185AE8 — quarter-table cosine lookup (sibling of func_8018B950, the sine).
 *
 * The four `lui/addu/l[h|hu] %lo(...)` bases in the target are all the SAME 0x400-entry
 * signed s16 quarter table at ((s16 *)D_80197F84); gcc folds the per-quadrant constant index
 * offset into the symbol:
 *   ((s16 *)D_80197F84)[a - 0x400]  ->  base ((s16 *)D_80197F84)-0x800 = D_80197784, index a*2
 *   ((s16 *)D_80197F84)[a - 0xC00]  ->  base ((s16 *)D_80197F84)-0x1800 = D_80196784, index a*2
 * so no extra externs are needed for D_80197784 / D_80196784.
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


s32 func_80185AE8(u32 a0v)
{

    extern u16 D_80197F84[];
    if (a0v < 0x400) {
        return ((s16 *)D_80197F84)[0x3FF - a0v];
    }
    if (a0v - 0x400 < 0x400) {
        return (s16)-((s16 *)D_80197F84)[a0v - 0x400];
    }
    if (a0v - 0x800 < 0x400) {
        return (s16)-((s16 *)D_80197F84)[0xBFF - a0v];
    }
    if (a0v - 0xC00 < 0x400) {
        return ((s16 *)D_80197F84)[a0v - 0xC00];
    }
    /* no trailing `return 0`: gcc's end-of-function (use $v0) keeps the return
     * register live over the epilogue, so dbr cannot steal `sll $v0,$a0,1` into
     * the beqz delay slot, and the 0 the caller sees is the sltiu result. */
}



extern void (*D_801987F8[])(void);

void func_80185B94(void *a0) {
    D_801987F8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern s32 func_80185C00(s32 a0);
extern void guess_NextStep(void *a0);

void func_80185BD0(s32 arg0) {
    func_80185C00(arg0);
    ((void (*)(s32))guess_NextStep)(arg0);
}


/* $v0 at exit: result of guess_NextStep; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x88, ov_SC07_002 objdump */
s32 func_80185C00(s32 a0)
{
    extern s32 D_80062C14;
    extern s32 D_80198784;
    extern s32 D_80198808;
    s32 *s0 = (s32 *)a0;
    s32 buf[4];

    guess_StartPadVibration(&D_80062C14);
    func_801511E0((int)s0);
    guess_SetAnimScript(s0, (s32)&D_80198784);
    guess_SetWaitTimer_2(s0, 0x20);
    func_8001382C(*(s16 *)((s32)s0 + 0x42), (void *)&D_80198808, (void *)buf);
    guess_SetMoveVector(s0, buf);
    guess_SetVertSpeed(s0, 0xFFF00000);
    func_80149020(s0);
    guess_PlaySoundUnlessSkipped(0x451);
    guess_NextStep(s0);
}


extern void guess_NextStep(void *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80147F50(s32 arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);

void func_80185C9C(s32 param_1) {
    s32 pad[8];

    func_80149020((s32 *)param_1);
    func_80147F50(param_1);
    guess_ApplyVelocity((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x18000);
    guess_ApplyVertSpeed(param_1);

    if (!(guess_g_FrameCounter & 1)) {
        guess_SpawnSmallObjectType2(param_1, 2);
    }

    if (func_801535F4((void *)param_1) == 4 || guess_TickWaitTimer_2(param_1) != 0) {
        guess_SetVertSpeed((s32 *)param_1, 0x40000);
        guess_NextStep((void *)param_1);
    }
}


extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern void func_8015BF48(s32 *a0);
extern void func_80165718(Unkstruct_80126B58 *a0);
extern void func_80185E48(s32 a0);

void func_80185D40(s32 param_1)
{
    s32 v1;
    s32 one;
    s32 pad[8]; 

    func_80149020((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x18000);
    guess_ApplyVertSpeed(param_1);

    if (((Unkstruct_80126B58 *)param_1)->unk234.val == 0) {
        if (((Unkstruct_80126B58 *)param_1)->unk34 >= 0) {
            if (((Unkstruct_80126B58 *)param_1)->unkB8.u & 0x8000) {
                ((Unkstruct_80126B58 *)param_1)->unkB8.u = ((Unkstruct_80126B58 *)param_1)->unkBA;
            }
        }
    }

    v1 = func_801535F4((void *)param_1);
    one = 1;
    if (v1 == one) goto case1;
    if (v1 < 2) return;
    if (v1 == 2) goto case2;
    return;
case1:
    func_80185E48(param_1);
    func_80159B3C((void *)param_1);
    goto join;
case2:
    func_80185E48(param_1);
    func_8015BF48((s32 *)param_1);
join:
    (s32)guess_SpawnSmallObject(2, (void *)param_1, 0, 0, 0, one, 0);
    func_80165718(param_1);
}


extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80151664(s32 a0v);

void func_80185E48(s32 a0)
{
    s32 s0 = a0;
    s32 v0;
    func_8014BC44(s0, ((Unkstruct_80126B58 *)s0)->unkF2.s);
    v0 = ((Unkstruct_80126B58 *)s0)->unk20.val;
    *(s16 *)(v0 + 0x10) = 0;
    ((Unkstruct_80126B58 *)s0)->unkA8.u = 0x20;
    ((void (*)(s32))func_80151664)(s0);
}


extern void guess_StartPadVibration(void *a0);
extern u8 D_80198818[];
extern void (*D_80198988[])(void *);
extern s16 D_8011DB0C;

void func_80185E90(s32 param_1)
{
    if (*(u16 *)((s32)param_1 + 2) < 3) {
        guess_StartPadVibration(D_80198818);
    }

    D_80198988[*(u16 *)((s32)param_1 + 2)](param_1);
    D_8011DB0C = 0;
}


extern s32 func_8014E934(Unkstruct_80126B58 *a0);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern void func_80185F4C(s32 a0);
extern void guess_NextStep(void *a0);
void func_80185F04(s32 a0) {
    func_8014E934(a0);
    func_8014CC28(a0);
    func_8014F3E8(a0);
    func_80185F4C(a0);
    guess_NextStep((void *)a0);
}


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
extern void (*D_80198864)(void);

void func_80185F4C(s32 a0)
{
    s32 *s0 = (s32 *)a0;

    guess_PlaySoundUnlessSkipped(0x451);
    guess_SetAnimScript(s0, (s32)&D_80198864);
    func_80149020(s0);
    *(u16 *)((s32)s0 + 0x244) = ((Unkstruct_80126B58 *)s0)->unk4.i.hi.u;
    *(u16 *)((s32)s0 + 0x246) = ((Unkstruct_80126B58 *)s0)->unk8.i.hi.u;
    *(u16 *)((s32)s0 + 0x248) = ((Unkstruct_80126B58 *)s0)->unkC.i.hi.u;
    guess_NextStep(s0);
}


extern s16 D_8011DB1A;
extern s16 D_8011DB18;
extern s16 D_8011DB0C;
extern u16 D_8011DB0C_r __asm__("D_8011DB0C");
extern s32 func_80029D3C(s32 n);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern void func_8014BC44(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801542A4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern u8 D_801988FC[];
extern u8 D_801989A0[];

void func_80185FB0(s32 param_1) {
    s32 s0;
    s32 sp10[4];

    func_80149020((s32 *)param_1);
    if (D_8011DB0C_r == 0) {
        return;
    }
    s0 = func_80029D3C(D_8011DB1A);
    func_8014BC44(param_1, s0);
    func_80151204(param_1, s0);
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk10.s = 0xC00;
    func_801542A4((s32 *)param_1, (s32)&D_801988FC);
    func_8001382C(D_8011DB18, (void *)&D_801989A0, (void *)sp10);
    guess_SetMoveVector((s32 *)param_1, sp10);
    guess_SetVertSpeed((s32 *)param_1, 0x100000);
    D_8011DB0C = 0;
    ((Unkstruct_80126B58 *)param_1)->unkDE.s = 3;
    guess_SetWaitTimer_2((s32 *)param_1, 0x20);
    guess_NextStep((void *)param_1);
}


void func_80186090(s32 param_1)
{
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern void *D_80198854[];
    extern s32 D_80198934;
    s32 var_v1;

    func_80149020((s32 *)param_1);
    func_80147F50(param_1);
    guess_ApplyVelocity((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x40000);
    guess_ApplyVertSpeed(param_1);
    if (!(guess_g_FrameCounter & 1)) {
        guess_SpawnSmallObjectType2(param_1, 2);
    }
    var_v1 = func_801535F4((void *)param_1);
    switch (var_v1) {
    case 1:
        if (CAST_SIGN(u8, param_1, 0xDE) != 0) {
            func_801863B0(param_1);
            guess_PlaySoundUnlessSkipped(0xC72);
            func_8013C9C4(D_80198854[CAST_SIGN(u8, param_1, 0xDE)]);
            func_801542A4((s32 *)param_1, (s32)&D_80198934);
            ((Unkstruct_80126B58 *)param_1)->unk34 = -(((Unkstruct_80126B58 *)param_1)->unk34 * 3 / 4);
            ((Unkstruct_80126B58 *)param_1)->unkDE.s = CAST_SIGN(u8, param_1, 0xDE) - 1;
        } else {
            guess_SetWaitTimer_2((s32 *)param_1, 0x10);
            guess_NextStep((void *)param_1);
            return;
        }
        break;
    case 4:
        guess_SetVertSpeed((s32 *)param_1, 0xC0000);
        guess_SetStep((s32 *)param_1, 5);
        return;
    default:
        break;
    }
    if (guess_TickWaitTimer_2(param_1) != 0) {
        guess_SetVertSpeed((s32 *)param_1, 0xC0000);
        guess_SetStep((s32 *)param_1, 5);
    }
}


extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_80147F50(s32 a0);
extern void guess_ApplyVelocity(s32 *a0);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void func_8018637C(s32 param_1);
extern void func_80159B3C(void *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80165718(Unkstruct_80126B58 *a0);

void func_801861EC(s32 param_1) {
    func_80149020((s32 *)param_1);
    func_80147F50(param_1);
    guess_ApplyVelocity((s32 *)param_1);
    if (!(guess_g_FrameCounter & 1)) {
        guess_SpawnSmallObjectType2(param_1, 2);
    }
    func_801535F4((void *)param_1);
    if (guess_TickWaitTimer_2(param_1) == 0) {
        return;
    }
    func_8018637C(param_1);
    func_80159B3C((void *)param_1);
    guess_SpawnSmallObject(2, (void *)param_1, 0, 0, 0, 1, 0);
    func_80165718(param_1);
}


extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter

void func_80186298(s32 param_1)
{
    s32 v1;
    s32 one;

    func_80149020((s32 *)param_1);
    guess_AddVertSpeed(param_1, 0x40000);
    guess_ApplyVertSpeed(param_1);

    if ((guess_g_FrameCounter & 1) == 0) {
        guess_SpawnSmallObjectType2(param_1, 2);
    }

    v1 = func_801535F4((void *)param_1);
    one = 1;
    if (v1 == one) goto case1;
    if (v1 < 2) return;
    if (v1 == 2) goto case2;
    return;
case1:
    func_8018637C(param_1);
    func_80159B3C((void *)param_1);
    goto join;
case2:
    func_8018637C(param_1);
    func_8015BF48((s32 *)param_1);
join:
    (s32)guess_SpawnSmallObject(2, (void *)param_1, 0, 0, 0, one, 0);
    func_80165718(param_1);
}


extern s32 D_80127518;
extern void func_80151664(s32 a0v);

void func_8018637C(s32 param_1) {
    D_80127518 = 0;
    ((Unkstruct_80126B58 *)param_1)->unk20.m->head.unk10.w.unk10.u = 0;
    ((Unkstruct_80126B58 *)param_1)->unkA8.u = 0x20;
    func_80151664(param_1);
}


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);

void func_801863B0(s32 param_1) {

    extern u8 *func_8012913C(s32 a0);
    extern void func_800159E4(VECTOR *a0, VECTOR *a1);

    u8 *s0;
    s32 i;
    s32 v1;

    for (i = 0; i < 0x1000; i += 0x100) {
        s0 = func_8012913C(0x22);
        if (s0 != 0) {
            func_800159E4(param_1 + 4, (s32)s0 + 4);
            *(s32 *)(s0 + 0x10) = rcos(i) * 0x140;
            *(s32 *)(s0 + 0x18) = rsin(i) * 0x140;
            *(s16 *)(s0 + 0x34) = 0x3000;
            v1 = *(s32 *)(s0 + 0x20);
            ((Unkstruct_800B5BD8 *)v1)->head.unk2C.u = 0xc002;
        }
    }
}



extern void (*D_80198BA0[])(void);

void func_80186458(void *a0) {
    D_80198BA0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




extern void *guess_AllocSpriteObject(void);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

extern void func_8001CBDC(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);



void func_80186494(void *a0) {

    extern s16 D_80198A2C[][2];
    extern u8 D_80198A58[];
    extern CVECTOR D_80198A64[];
    extern u8 D_80198A90[];
    extern CVECTOR D_80198AC8;
    extern CVECTOR D_80198AF0;
    extern CVECTOR D_80198AF4;
    extern CVECTOR D_80198B24;
    extern CVECTOR D_80198B28;
    extern CVECTOR D_80198B58;
    extern CVECTOR D_80198B5C;
    extern CVECTOR D_80198B8C;
    extern CVECTOR D_80198B90;
    void *s0;
    void *s1;

    s1 = ((void *(*)(void))guess_AllocSpriteObject)();
    if (s1 != 0) {
        s32 idx;
        u8 uVar1;

        *(s32 *)((s32)a0 + 0x20) = (s32)s1;
        idx = *(s32 *)((s32)a0 + 0x2C);
        func_8001CBDC((s32)s1, (s32)D_80198A90, D_80198A2C[idx][0], D_80198A2C[idx][1]);
        uVar1 = D_80198A58[*(s32 *)((s32)a0 + 0x2C)];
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
           neighbouring symbol (idiom 7): `&D_80198B8C + 4 == &D_80198B90`, a
           CSE-distinct rtx, so the next copy still recomputes its source
           address. Both spellings relocate to 0x80196E94. */
#define COND (*(s32 *)((s32)a0 + 0x2C) > 0)
        *(CVECTOR *)((s32)&D_80198B8C + 4) = D_80198A64[*(s32 *)((s32)a0 + 0x2C)];
        if (COND) { D_80198B8C = D_80198B90; } else { D_80198B8C = D_80198B90; }
        if (COND) { D_80198B5C = D_80198B8C; } else { D_80198B5C = D_80198B8C; }
        if (COND) { D_80198B58 = D_80198B5C; } else { D_80198B58 = D_80198B5C; }
        if (COND) { D_80198B28 = D_80198B58; } else { D_80198B28 = D_80198B58; }
        if (COND) { D_80198B24 = D_80198B28; } else { D_80198B24 = D_80198B28; }
        if (COND) { D_80198AF4 = D_80198B24; } else { D_80198AF4 = D_80198B24; }
#undef COND
        D_80198AF0 = D_80198AF4;
        D_80198AC8 = D_80198AF0;

        *(s16 *)((s32)a0 + 0x2) = *(s16 *)((s32)a0 + 0x2) + 1;
    } else {
        ((void (*)(void *))guess_FreeSmallObject)(a0);
    }
}


extern void func_801866D4(void);
    void func_80186694(void) {
        func_801866D4();
    }


extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
#define SHARED_FN func_801866B4
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN



extern void func_80017254(void *a0);
extern void func_800176F0(void *a0);

void func_801866D4(void)
{

    extern u8 D_80198AA8[];
    extern u8 D_80198AD0[];
    u8 *p;
    s32 i;

    func_80017254(D_80198AA8);
    i = 0;
    p = D_80198AD0;
    do {
        func_800176F0(p);
        i++;
        p += 0x34;
    } while (i < 4);
}




extern Unkstruct_8011D030 *guess_SpawnSmallObjectAtOrigin(s32 a0, void *a1, s32 a2, s32 a3);
    void func_8018672C(void *arg0) {
        ((void (*)(s32, s32, s32, s32))guess_SpawnSmallObjectAtOrigin)(0x28, 0, arg0, 0);
    }



extern Unkstruct_8011D030 *func_8014C050(void *a0, s32 a1);

#define SHARED_FN func_80186758
#include "../shared/ov/cls_5cdf578fa304.h"
#undef SHARED_FN





