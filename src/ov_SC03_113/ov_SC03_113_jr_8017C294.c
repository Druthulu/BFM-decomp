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
extern u8 D_80185310;
extern u8 D_80185280;
extern u8 D_8018525C;
extern u8 D_80185238;
extern u8 D_801852EC;
extern u8 D_801852C8;
extern u8 D_801852A4;
extern u8 D_80185214;
extern void func_80145934(void);
extern u8 D_801853A0;
extern u8 D_8018537C;
extern u8 D_80185358;
extern u8 D_80185334;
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
extern unsigned char D_80184798[];
extern unsigned char D_801847C8[];
extern unsigned char D_80184818[];
extern unsigned char D_80184848[];
extern unsigned char D_80184878[];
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
extern void (*D_801848C8[])(void *);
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
extern s32 D_80184990[];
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
extern u8 D_80184A18[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80184A20;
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
extern int D_801A4838;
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
extern s32 D_801A483C;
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
extern s32 D_80184A50;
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
extern void (*D_80184AF8[])(void);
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
extern void (*D_80184B1C[])(void);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80184B0C;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80184B30[])(void);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80184B3C[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80184B4C[])(void);
extern void func_80152698(Unkstruct_80126B58 *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_80184B64[])(void);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80184B54;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_80184B78[])(void);
extern void func_80152B6C(void *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_80184B94[])(void);
extern void func_80152D24(Unkstruct_80126B58 *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_80184B84;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_80184BA8[])(void);
extern void func_80153060(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80184BBC[])(void);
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
extern s32 D_80184BD0;
extern void (*D_80184BF8[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_80184BD8;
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
extern int (*D_80184C44[])(void);
extern s32 func_80155458(s32 param_1);
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_80184C48[])(void);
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
extern unsigned short D_801850AC[];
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
extern void func_80157544(Unkstruct_80126B58 *a0);
extern void (*D_801850BC[])(void);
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
extern int D_801A4870;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_801850E4[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_801850C4;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_801850D4;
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
extern void func_80157DC4(Unkstruct_80126B58 *a0);
extern void func_80157FC4(Unkstruct_80126B58 *a0);
extern void func_80157D74(u16 *a0);
extern void (*D_80185124[])(void);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_8018512C[])(void);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_801850F8;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80185138[])(void);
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
extern u8 D_80185108;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801A4878;
extern s32 D_801A4884;
extern s32 D_801A4888;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80185174[])(s32 *);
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
extern s32 D_80185148[];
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
extern s32 D_801A4880;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_801853C4[])(void);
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
extern char D_801851E4[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_80185468[])(void);
extern void func_80159A20(void *a0);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_801855BC[])(void);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_801853D8;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(Unkstruct_80126B58 *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_801855C4[])(void);
extern void func_8015A2A0(s32 a0);
extern int D_801853E8;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(s32 a0, s32 a1);
extern M2C_UNK D_80185408;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(Unkstruct_80126B58 *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_801855CC[])(void);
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
extern void (*D_801855F4[])(void);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);
extern s32 func_8015C128(s32 param_1);
extern void func_8015C6A4(void);
extern void func_8015C788(s32 a0);
extern void func_8015C6AC(s32 *a0);
extern void func_8015C714(void *a0);
extern void guess_EnterState9(s32 *a0);
extern void (*D_80185600[])(void);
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
extern void (*D_80185474[])(void *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void func_8015D104(void *arg0);
extern s32 D_801856A4;
extern void func_8015D380(Unkstruct_80126B58 *a0);
extern unsigned char D_80184788[];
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
extern unsigned char D_801856B8[];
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
extern s8 D_801856F4[];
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
extern u16 D_8018573C;
extern u16 D_8018573E;
extern u16 D_80185740;
extern s32 D_80185744;
extern void func_80013E94(void *a0, void *a1);
extern void func_8015E4B0(Unkstruct_80126B58 *param_1);
extern void func_8013C9C4(void *a0);
extern s32 D_8018574C;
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
extern int D_80185458;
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
extern unsigned int D_801857D0[];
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
extern void func_80160EA4(Unkstruct_80126B58 *a0);
extern void func_80160E70(s32 *a0);
extern void (*D_80185880[])(void);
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
extern u16 D_801858B0[];
extern void func_80161C98(int param_1, u32 param_2);
extern void func_80161E08(s32);
extern s32 func_80162438(s32);
extern s32 D_800AE6A8;
extern void func_800D1734(void *);
extern s32 D_80185914;
extern void func_80161D88(void);
extern void func_80161E08(s32 param_1);
extern int func_800291DC(int);
extern s16 func_800D0E30(void *a0);
extern int guess_GetTimeUntilGameVar08(void);
extern s32 func_800D0D7C(s32, s32);
extern int D_801A4890[];
extern void func_8016216C(void);
extern u8 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 func_801621CC(s32 arg0);
extern void func_801622C4(void);
extern void (*D_80185938[])(void);
extern void func_80162330(Dst *a0);
extern void func_8014706C(Unkstruct_80126B58 *arg0);
extern s32 func_8016236C(Dst *a0);
extern void func_800D0C48(s32 a0);
extern s32 func_801623B8(s32 *a0);
extern s32 func_800167F0(s32 a0);
extern s32 func_80162414(void);
extern s32 func_80162438(s32 _unused0);
extern int guess_GetTimeUntilGameVar12(void);
extern void func_80162714(void);
extern int D_801A48E8[];
extern void func_80162760(void);
extern void func_801627C0(void);
extern void (*D_80185980[])(void);
extern void func_80162834(void *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);
extern u8 D_800B5CB8;
extern s32 D_80185970;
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
extern char D_801A40CC[8];
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5);
extern s32 func_80157158(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern s32 func_80163664(s32 a0, u16 a1, u16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u16 a10, s32 a11, s32 a12);
extern void func_801636D0(s32 a0, s32 a1);
extern s32 func_8016380C(Ent_80164930_80164930 *a0, s32 a1);
extern void *memcpy(void *dst, void *src, s32 n);
extern s32 func_801638A0(u8 *a0, s32 a1);
extern s32 func_80163950(Ent_80164930_80164930 *a0);
extern void (*D_80185988[])(void);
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
extern void (*D_801859DC[])(void);
extern void func_80164744(s32 param_1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void func_80164930(Ent_80164930_80164930 *a);
extern u16 D_800DF2E0;
extern s32 D_801859A4;
extern s16 D_801859D8;
extern s16 D_801859D6;
extern s16 D_801859D4;
extern void func_801647A4(int param_1);
extern void func_80164ACC(s32 a0);
extern void func_80164864(Ent_80164930_80164930 *a0);
extern void func_80164930(Ent_80164930_80164930 *param_1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern void func_80164ACC(s32 a0);
extern void (*D_801859E8[])(void);
extern void func_80164BA0(void *a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_FreeObjectAndSubObject(void);
extern u8 D_801A4948;
extern u8 D_801A4949;
extern u8 D_801A494A;
extern u8 D_801A494B;
extern u8 D_801A494C;
extern u8 D_801A494D;
extern u8 D_801A494E;
extern u8 D_801A494F;
extern void func_80164BDC(s32 param_1);
extern s32 func_80164E40(void);
extern void func_80164CD4(Ent_80164930_80164930 *a0);
extern void func_80164D4C(Ent_80164930_80164930 *arg0);
extern void (*D_801859F8[])(void);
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
extern s32 D_801A4988;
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
extern void (*D_80185A3C[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);
extern void func_801654A8(Unkstruct_80126B58 *arg0);
extern void func_80165B28(void *a0);
extern void func_801655E4(void *a0);
extern u8 D_80185AB8[];
extern s32 D_80185AD8[];
extern u8 D_80185B54[];
extern u8 func_801656D0(void *a0, s32 a1);
extern u8 D_80185B74[];
extern u8 D_80185B94[];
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
extern void (*D_80185C30[])(void);
extern void func_80165B08(void);
extern void func_80165B10(void);
extern void func_80165B18(void);
extern void func_80165B20(void);
extern void (*D_80185CAC[])(void);
extern void func_80165BB4(Unkstruct_80126B58 *a0);
extern void func_80165B6C(Unkstruct_80126B58 *a0);
extern void func_80165C58(s32 arg0);
extern void func_80165BFC(Unkstruct_80126B58 *a0);
extern void func_80165C78(void);
extern M2C_UNK D_801A40DC;
extern void func_80165E2C(u16 *arg0);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void func_80167DBC(s32 a0, s32 a1, s32 a2);
extern void func_80167AE0(s32 a0, s32 a1, s32 a2);
extern void func_80165E90(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
extern void (*D_80185CB8[])(void);
extern void func_80166018(void *a0);
extern void func_80166054(Unkstruct_8011D030 *arg0);
extern void func_801661CC(Unkstruct_8011D030 *param_1);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_8016629C(Unkstruct_80126B58 *a0);
extern void func_801662F4(Ent_80164930_80164930 *a0);
extern void func_8016634C(Ent_80164930_80164930 *a0);
extern void func_801663A4(Unkstruct_80126B58 *a0);
extern void (*D_80185CC0[])(void);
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
extern void (*D_80185D88[])(void);
extern void func_80166618(void *a0);
extern void (*D_80185D98[])(void);
extern void func_80166654(void *a0);
extern s32 func_80166690(s32 param_1, s32 param_2);
extern s32 func_80166994(Unkstruct_8011D030 *param_1, int param_2, int param_3, int param_4);
extern void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4);
extern s32 func_80167540(Unkstruct_8011D030 *arg0);
extern void (*D_80185DA8[])(void);
extern void func_801678B4(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);
extern void func_801678F0(Unkstruct_8011D030 *a0);
extern void (*D_80185DB4[])(void);
extern void func_80167A9C(Unkstruct_80126B58 *a0);
extern void func_80167AD8(void);
extern void func_80167AE0(s32 param_1, s32 param_2, s32 param_3);
extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u8   D_80185D14[];
extern u8   D_80185D28[];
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
extern void (*D_80185DCC[])(void);
extern void func_80168744(void *a0);
extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168780(Unkstruct_8011D030 *a0);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void func_801687CC(Unkstruct_8011D030 *param_1);
extern void func_80168828(Unkstruct_8011D030 *param_1);
extern void (*D_80185DD4[])(void);
extern void func_801689D8(void *a0);
extern void func_80168A14(Unkstruct_8011D030 *a0);
extern void func_80168A88(void);
extern void (*D_80185DDC[])(void);
extern void func_80168AA8(void *a0);
extern void func_80168AE4(Unkstruct_8011D030 *a0);
extern void func_800D2318(Unkstruct_8011D030 *p);
extern void func_80168BDC(Unkstruct_8011D030 *param_1, s32 param_2, s32 param_3, s32 param_4);
extern void (*D_80185DE4[])(void);
extern void func_80168D58(void *a0);
extern void func_80168D94(int a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void func_80168EC4(Unkstruct_8011D030 *a0);
extern void func_80168F40(Unkstruct_8011D030 *arg0);
extern void (*D_80185DEC[])(void);
extern void func_8016901C(void *a0);
extern void func_80169058(s32 a0);
extern void func_80169228(Unkstruct_8011D030 *arg0);
extern void func_801691B8(Unkstruct_8011D030 *a0);
extern void (*D_80185DF4[])(void);
extern void func_801693CC(Unkstruct_80126B58 *a0);
extern void func_80169584(Unkstruct_8011D030 *param_1);
extern void func_80169408(s32 a0);
extern void func_8016951C(Unkstruct_8011D030 *param_1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_801696D8(s32 a0, s32 a1);
extern void (*D_80185DFC[])(void);
extern void func_80169830(Unkstruct_80126B58 *a0);
extern void func_8016986C(s32 a0);
extern void func_80169A4C(void *a0, void *a1);
extern void func_801699D0(Unkstruct_8011D030 *arg0);
extern void (*D_80185EB0[])(void);
extern void func_80169B80(void *a0);
extern void func_80169E44(Unkstruct_8011D030 *a0);
extern void (*D_80185EB8[])(void);
extern void func_80169F00(void *a0);
extern char D_80185E68[];
extern char D_80185E28[];
extern void func_80169F3C(int param_1);
extern void guess_StepPairSequenceAndFree(Unkstruct_8011D030 *a0);
extern void (*D_80185EF0[])(void);
extern void func_8016A020(void *a0);
extern void func_8016A05C(Unkstruct_8011D030 *a0);
extern void func_8016A290(Unkstruct_8011D030 *a, void *b, void *c);
extern void func_8016A08C(Unkstruct_8011D030 *param_1);
extern void func_8016A1CC(Unkstruct_8011D030 *param_1);
extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
extern void (*D_80185EFC[])(void);
extern void func_8016A700(Unkstruct_80126B58 *a0);
extern s32 func_8016A73C(Unkstruct_8011D030 *arg0);
extern void func_8016A8FC(Unkstruct_8011D030 *a0);
extern void func_8016A890(Unkstruct_8011D030 *arg0);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern void (*D_80185F44[])(void);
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
extern void (*D_80185FC0[])(void);
extern void func_8016B4BC(void *a0);
extern int func_8016B9F8(int);
extern int func_8016B834(int, int);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern int D_801A4CA8;
extern void func_8016B4F8(int param_1);
extern s32 func_8016B9F8(s32 param_1);
extern void func_8016B6BC(s32, s32, s32, s32);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s16 D_80185FB4[];
extern void func_8016B5C0(s32 param_1);
extern void guess_InitObjectKind6(Unkstruct_800B5BD8 *a0, s32 a1);
extern int *D_80185FF8[];
extern unsigned short D_80186000[];
extern unsigned short D_80186008[];
extern unsigned char D_801A4CB0[];
extern int func_8016B834(int param_1, int param_2);
extern void func_8016B964(Unkstruct_8011D030 *a0, Unkstruct_800B5BD8 *a1);
extern void func_8016B91C(Unkstruct_8011D030 *arg0);
extern s32 D_801A4CA8;
extern s32 func_8016BA68(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8016BADC(void *a0, s32 a1, s32 a2);
extern void (*D_80186010[])(void);
extern void func_8016BBA4(Unkstruct_80126B58 *a0);
extern s32 func_8016BBE0(s32 param_1);
extern void func_8016BFA8(s32 a0, s32 a1, s32 a2, s32 a3);
extern M2C_UNK D_801A4DE4;
extern M2C_UNK D_801A4DE8;
extern void func_8016BCC0(void *arg0);
extern s32 func_8016BD78(s32 param_1);
extern s32 func_8016BEA0(s32 param_1);
extern void func_8016BF34(Unkstruct_8011D030 *a0);
extern void func_8016BFD0(s32 a0, s32 a1, s32 a2, s32 a3, void *a4);
extern s32 D_801A4D70;
extern void (*D_80186040[])(void);
extern void func_8016C14C(Unkstruct_80126B58 *a0);
extern s32 guess_FadeOutColorPair(s32 a0, u16 *a1, u16 *a2, Poly12Obj *a3);
extern u8 D_801A4DEC[];
extern u8 D_801A4DF4[];
extern u8 D_801A4DA4[];
extern void func_8016C2C4(s32 param);
extern s32 func_8016C49C(s32 param_1_arg);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_8016C74C(Unkstruct_8011D030 *a0, SVECTOR *a1, s32 a2, s32 a3, s32 a4);
extern short func_8016CF04(Unkstruct_8011D030 *a0, s32 a1);
extern void func_8016C83C(Unkstruct_8011D030 *a0);
extern void (*D_80186048[])(void);
extern void func_8016CB84(Unkstruct_80126B58 *a0);
extern short func_8016CF04(Unkstruct_8011D030 *param_1, s32 param_2);
extern void (*D_80186064[])(void);
extern void func_8016D19C(Unkstruct_80126B58 *a0);
extern void (*D_8018606C[])(void);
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
extern void (*D_801860D4[])(int);
extern void func_8016DA30(int param_1);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 D_80186078;
extern u8 D_80186084;
extern void func_8016DA7C(s32 param_1);
extern void func_8016DB34(Unkstruct_8011D030 *param_1);
extern void (*D_80186108[])(void);
extern void func_8016DEA4(Unkstruct_80126B58 *a0);
extern void guess_StepPairSequenceAndFree_2(Unkstruct_8011D030 *a0);
extern void (*D_80186110[])(void);
extern void func_8016DF20(void *a0);
extern void func_8016E3CC(Unkstruct_8011D030 *a0);
extern void func_8016E1CC(Unkstruct_8011D030 *a0);
extern void func_8016E26C(Unkstruct_8011D030 *a0);
extern void func_8016E2E8(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *a0, void *a1);
extern void func_8016E358(Unkstruct_8011D030 *a0);
extern void func_8016E460(Unkstruct_8011D030 *arg0, void *arg1);
extern void (*D_80186164[])(void);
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
extern u16 D_80186198[];
extern void func_8016EC0C(s32 a0, s32 a1);
extern void func_8016EAC0(struct Entry_8016E95C *param_1);
extern u8 D_80186188[];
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
extern s32 D_801861B4;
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
extern void (*D_8018622C[])(void);
extern void func_8016F6E0(void *a0);
extern s32 func_80171990(Unkstruct_80126B58 *a0);
extern void func_8016F764(Unkstruct_80126B58 *a0);
extern void func_8016F71C(Unkstruct_80126B58 *a0);
extern void (*D_80186234[])(void);
extern void func_8016F798(void *a0);
extern void func_8016F804(Unkstruct_80126B58 *a0);
extern void func_8016F7D4(u8 *a0);
extern void func_80171928(Unkstruct_80126B58 *a0);
extern void (*D_8018623C[])(void);
extern void func_8016F834(void *a0);
extern void func_8016F8AC(u8 *a0);
extern void func_8016F870(u8 *a0);
extern void func_80172358(Unkstruct_80126B58 *a0, SVECTOR *a1);
extern void (*D_80186244[])(void);
extern void func_8016F8E4(void *a0);
extern void func_8016F95C(void *a0);
extern void func_8016F920(u8 *a0);
extern s32 func_80171CC4(void *a0, void *a1);
extern s32 func_80171D1C(void *a0, void *a1, s32 a2);
extern u16 D_8011F73E;
extern void (*D_8018624C[])(void);
extern void func_8016F9C4(void *a0);
extern void func_80171B44(Unkstruct_80126B58 *a0);
extern void func_8016FA44(s32 a0);
extern void func_8016FA00(s32 a0);
extern s32 func_80171C64(Unkstruct_80126B58 *a0, s32 a1);
extern void (*D_80186254[])(void);
extern void func_8016FA84(void *a0);
extern void func_8016FB10(void *a0);
extern void func_8016FAC0(Unkstruct_80126B58 *a0);
extern void func_8016FB50(Unkstruct_80126B58 *a0);
extern void (*D_80186260[])(void);
extern void func_8016FB7C(void *a0);
extern void func_8016FC24(s32 a0);
extern void func_8016FBB8(Unkstruct_80126B58 *a0);
extern s32 func_80171B4C(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016FC24(s32 a0);
extern void func_8016FC64(Unkstruct_80126B58 *a0);
extern void (*D_8018626C[])(void);
extern void func_8016FC90(void *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FCCC(u8 *a0);
extern s32 func_80172658(Unkstruct_80126B58 *a0);
extern void func_8016FD08(Unkstruct_80126B58 *s0);
extern void func_8016FD7C(s32 *a0);
extern void (*D_80186278[])(void);
extern void func_8016FDB4(void *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern void func_8016FDF0(u8 *a0);
extern void func_8016FE2C(Unkstruct_80126B58 *a0);
extern s32 func_8016FE78(Unkstruct_80126B58 *a0);
extern s32 func_80172664(Unkstruct_80126B58 *a0);
extern void func_8016FED0(Unkstruct_80126B58 *a0);
extern void (*D_80186288[])(void);
extern void func_8016FF30(void *a0);
extern void func_8016FFA8(Unkstruct_80126B58 *a0);
extern void func_8016FF6C(u8 *a0);
extern void (*D_80186298[])(void);
extern void func_8016FFDC(void *a0);
extern void func_80170068(Unkstruct_80126B58 *a0);
extern void func_80170018(Unkstruct_80126B58 *a0);
extern void func_801700B8(Unkstruct_80126B58 *a0);
extern void func_80170100(Unkstruct_80126B58 *a0);
extern void (*D_801862A0[])(void);
extern void func_80170150(void *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void func_8017018C(u8 *a0);
extern void func_801701C8(Unkstruct_80126B58 *a0);
extern void (*D_801862A8[])(void);
extern void func_80170240(void *a0);
extern void func_801702B8(s32 a0);
extern void func_8017027C(u8 *a0);
extern s16 func_80171AB0(Unkstruct_80126B58 *param_1, void * _arg1);
extern void (*D_801862B0[])(void);
extern void func_801702FC(void *a0);
extern void func_80170374(u8 *a0);
extern void func_80170338(u8 *a0);
extern Unkstruct_801202A0 *func_8014C168(s32 *a0, s32 a1);
extern void func_80170374(u8 * a0);
extern void (*D_801862B8[])(void);
extern void func_801703E0(void *a0);
extern void func_8017044C(u8 *a0);
extern void func_8017041C(u8 *a0);
extern void func_8017044C(u8 * a0);
extern void (*D_801862C0[])(void);
extern void func_801704B0(void *a0);
extern void func_8017051C(Unkstruct_80126B58 *a0);
extern void func_801704EC(u8 *a0);
extern void (*D_801862C8[])(void);
extern void func_80170548(void *a0);
extern void func_801705C0(u8 *a0);
extern void func_80170584(u8 *a0);
extern void func_801705C0(u8 * a0);
extern void (*D_801862D0[])(void);
extern void func_801705F8(void *a0);
extern void func_80170670(void *a0);
extern void func_80170634(u8 *a0);
extern void func_8012A568(void (*a0)(void));
extern void (*D_801862D8[])(void);
extern void func_801706AC(void *a0);
extern void func_80170718(void *a0);
extern void func_801706E8(u8 *a0);
extern void func_80129FF4(void);
extern void (*D_801862E0[])(void);
extern void func_80170748(void *a0);
extern void func_801707D4(void *a0);
extern void func_80170784(u8 *a0);
extern s32 func_80174ED4(void);
extern void (*D_801862E8[])(void);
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
extern void (*D_801862F0[])(void);
extern void func_80170B14(int a0);
extern void func_80170B90(Unkstruct_80126B58 *a0);
extern void (*D_801862F8[])(void);
extern void func_80170BD8(void *a0);
extern void func_80170C44(u8 *a0);
extern void func_80170C14(u8 *a0);
extern void (*D_80186300[])(void);
extern void func_80170C74(void *a0);
extern s32 func_8017197C(u8 *a0);
extern void func_80170CF0(Unkstruct_80126B58 *a0);
extern void func_80170CB0(u8 *a0);
extern void (*D_80186308[])(void);
extern void func_80170D68(void *a0);
extern void func_80170DE0(u8 *a0);
extern void func_80170DA4(u8 *a0);
extern s32 D_8011F73C;
extern s32 D_8011F740;
extern void func_801718AC(void *a0);
extern void func_80170DE0(u8 * _arg0);
extern void (*D_80186310[])(void);
extern void func_80170E34(void *a0);
extern void func_80170EAC(u8 *a0);
extern void func_80170E70(u8 *a0);
extern int func_800D0F8C(int a0);
extern void func_80170EAC(u8 * _arg0);
extern void (*D_80186318[])(void);
extern void func_80170EFC(void *a0);
extern void func_80170F74(void *a0);
extern void func_80170F38(u8 *a0);
extern void (*D_80186320[])(void);
extern void func_80170FB0(void *a0);
extern void func_80171028(void *a0);
extern void func_80170FEC(u8 *a0);
extern void (*D_80186328[])(void);
extern void func_80171064(void *a0);
extern void func_801710DC(u8 *a0);
extern void func_801710A0(u8 *a0);
extern u16 D_8011F73A;
extern void func_801710DC(u8 * arg0);
extern void (*D_80186330[])(void);
extern void func_80171120(void *a0);
extern void func_8017118C(u8 *a0);
extern void func_8017115C(u8 *a0);
extern void func_80142454(s32 a0);
extern void func_8017118C(u8 * a0);
extern void (*D_80186338[])(void);
extern void func_801711C0(void *a0);
extern void func_80171238(void);
extern void func_801711FC(u8 *param_1);
extern void (*D_80186340[])(void);
extern void func_80171260(void *a0);
extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80171384(void *a0);
extern void (*D_80186348[])(void);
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
extern void (*D_8018638C[])(void);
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
extern M2C_UNK D_80186350;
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
extern void (*D_801863BC[])(void);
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
extern void (*D_801863F8[])(void);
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
extern void guess_SetMainCameraDefaults(void);
extern s32 func_801749C8(Unkstruct_80126948 *param_1);
extern s32 func_801749A8(s32 a0);
extern void func_80174BBC(Unkstruct_80126948 *a0);
extern void func_8012A0E0(void);
extern void func_80174BF4(void *a0);
extern void (*D_80186450[])();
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
extern void (*D_80186460[])(void*);
extern s32 func_80175268(s32);
extern void func_80175184(Unkstruct_80126B58 *arg0);
extern s32 func_80175218(void *a0);
extern void func_801751D8(void *a0);
extern void (*D_80186468[])(s32);
extern s32 func_80175218(void * param_1);
extern void func_801752BC(Unkstruct_80126B58 *a0);
extern Unkstruct_8011F7A8 guess_g_HudState; // Names ledger: config/names.tsv guess_g_HudState
extern u8 D_8011F7A9;
extern u8 D_8011F7AD;
extern u8 D_8011F7AE;
extern void func_80175414(s32 _arg0);
extern void func_80175494(void);
extern void (*D_801865D0[])();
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
extern void (*D_801865DC[])();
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
extern M2C_UNK D_801A4324;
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
extern s16 D_801A5C78;
extern int func_80178970(void);
extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern void func_80178B70(s32 param_1, s32 param_2);
extern void func_80178BB8(s32 a0, s32 a1);
extern void func_80178BF8();
extern s32 D_801A5528;
extern short D_801A5CEC;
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
extern s32 D_801A5954;
extern void func_8017A094(s32 arg0);
extern void func_8017A0C4(s32 arg0);
extern void func_8017A0F4(void);
extern void func_8017A11C(void);
extern s32 D_801A597C;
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
extern s16 D_801A5938;
extern s32 func_8017A3B0(void);
extern short D_801A5974;
extern short D_801A5970;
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
extern s16 D_801A593C;
extern u16 D_801A59BC;
extern u16 D_801A59BE;
extern u16 D_801A59C0;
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
extern s16 D_801A59B4;
extern s16 D_801A59B6;
extern s16 D_801A59B8;
extern s16 D_801A59AC;
extern s16 D_801A59AE;
extern s16 D_801A59B0;
extern void func_8017B7A8(void *arg0);
extern s16 D_801A59CC;
extern s16 D_801A59CE;
extern s16 D_801A59D0;
extern s16 D_801A59D4;
extern s16 D_801A59D6;
extern s16 D_801A59D8;
extern void func_8017B824(void);
extern void func_8017B880(void);
extern s32 func_8017B8E8(s32 src);
extern short D_801A59C4;
extern short D_801A59C6;
extern short D_801A59C8;
extern void func_8017B940(void *arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void RotTransSV(void *a0, void *a1, void *a2);
extern SV4 D_801A595C;
extern SV4 D_801A5964;
extern void func_8017BA3C(s32 param_1, s32 param_2);
extern void func_8017BB34(s32 param_1, s32 param_2);
extern void (*D_801A5984[10])(int);
extern void func_8017BC38(int param_1);
extern void func_8017B0E4(int, int);
extern void func_8017BCA0(int param_1);
extern void guess_BlendToPresetCamera(void);
extern void func_8017BCF4(int param_1);
extern void (*D_801A5980)(void);
extern void func_8017BD50(int param_1);
extern void (*D_801867B8[])(void);
extern void func_8017BE60(void *a0);
extern void func_8017BE9C(void);
extern void func_8017BEA4(void);
extern void func_8017BEAC(void);
extern void func_8017BEB4(void);
extern void (*D_801867DC[])(void);
extern void func_8017BEBC(Unkstruct_80126B58 *a0);
extern void func_8017C0BC(Unkstruct_8011D030 *p);
extern void (*D_801867E4[])(void);
extern void func_8017C150(Unkstruct_80126B58 *a0);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void func_8001CF30(void *a0);
extern u8 D_801867D0;
extern void func_8017C18C(s32 a0);
extern void func_8017C230(Unkstruct_8011D030 *a0);

/* func_8017C294 — ov_SC01_000_after — TMD-style model renderer (952 ins, jr-function).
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
















#include "../shared/ov/func_8017C294__t67f11bf2.h"



void func_8017D174(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{

    extern s32 func_800491EC(void);
    extern void func_800547D8(s32, MATRIX2 *);
    extern void func_80052E38(MATRIX2 *);
    extern u8 *D_800A5E60;
    extern u8 D_800A6610[];
    extern u16 D_801867EC[];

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
    Prim_8017D174 *prim;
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
    nparts = ((Unkstruct_8017D174 *)arg1)->unk8;
    vtx = *(u8 **)(arg1 + 0x10);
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
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #2 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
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
        __asm__ ("" : "=r"(wz) : "0"(wz));   /* zero-byte re-tie #1 — see (2) in the header */  // !FAKE: launder — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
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
            __asm__ volatile ("");   /* Deliberately in THIS block, not the loop head. */  // !FAKE: barrier — NEEDED DIFFERS (P36 rung B tus9) wall:greg-priority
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
                    prim = (Prim_8017D174 *)part->unk10.v0.prim;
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
                        vv[0].vy += D_801867EC[(vv[0].vz + ang) & 0x1FF] + D_801867EC[(vv[0].vx + half) & 0x1FF];
                        vv[1].vy += D_801867EC[(vv[1].vz + ang) & 0x1FF] + D_801867EC[(vv[1].vx + half) & 0x1FF];
                        vv[2].vy += D_801867EC[(vv[2].vz + ang) & 0x1FF] + D_801867EC[(vv[2].vx + half) & 0x1FF];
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
                                    vv[3].vy += D_801867EC[(vv[3].vz + ang) & 0x1FF] + D_801867EC[(vv[3].vx + half) & 0x1FF];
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


extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_GetStoryProgress(void);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32  func_80143970(s32 a0);

/* --- overlay-local data; none of these are declared anywhere in the TU. --- */

void func_8017DDD8(void *a0) {

    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern s16 D_801A59E0;
    extern u8  D_80186EB0[];
    extern u8  D_80186D84[];
    extern u8  D_80186BEC[];
    extern u8  D_80186DB8[];
    extern s32 D_801A59E4;
    extern s32 D_801A59E8;
    /* §17 base-pointer cache: the guess_g_PlayerRecord base is read ONCE at +0x1A but the original
       still pinned it in callee-saved $s1 across the first call -- that only happens when
       the base is a pointer LOCAL, not a direct guess_g_PlayerRecord[0x1A] (which folds %lo per use). */
    u8 *p = &guess_g_PlayerRecord;
    s32 t;

    if ((u8)guess_TestGameFlag(D_80186EB0[((Unkstruct_801202A0 *)a0)->unk70.s]) != 0 ||
        (((Unkstruct_801202A0 *)a0)->unk70.s == 4 && (u32)guess_GetStoryProgress() < 0xC8)) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    t = *(u16 *)(p + 0x1A);
    if (t < 0x12C || t > 0x527) {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (((s32 (*)(s32, s32))guess_InitActorModel)((s32)a0, (s32)D_80186D84) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u |= 0x10;
        ((void (*)(s32, void *))guess_StartActorSequence)((s32)a0, D_80186BEC);
        ((Unkstruct_8001C9D0 *)*(s32 *)((s32)a0 + 0x20))->head.unk2C.u |= 0x10;
        *(s32 *)&D_801A59E0 = CAST_SIGN(s16, (s32)a0, 0x88) << 16;
        D_801A59E4 = CAST_SIGN(s16, (s32)a0, 0x8A) << 16;
        D_801A59E8 = CAST_SIGN(s16, (s32)a0, 0x8C) << 16;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x10;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, (s32)a0, 0x2) + 1;
    } else {
        if (((Unkstruct_801202A0 *)a0)->unk20.p != 0) {
            return;
        }
        if (((s32 (*)(s32, s32))guess_InitActorModel)((s32)a0, (s32)D_80186DB8) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)a0)->extE.kSC03_002_8017CF30.unkAE = -4;
        ((Unkstruct_801202A0 *)a0)->unkCC.val = func_80143970((s32)a0);
        ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_8017E728(Unkstruct_801202A0 *a0, s16 a1, s16 a2);
extern void func_8017E79C(s16 *a0);
extern s32 func_8012BB3C(HiLo32 *arg0, HiLo32 *arg1, u32 arg2, s32 arg3);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);

/*
 * §136 note (the lever that closed this one): the copy-loop counter and the 8/2
 * selector passed as func_8012BB3C's 4th argument are ONE `short` local, not two.
 *   - As two locals, combine's set_nonzero_bits_and_sign_copies sees the selector
 *     pseudo set only to 8 and 2, proves num_sign_bit_copies >= 17, and DELETES the
 *     `sll/sra 16` argument sign-extension  =>  LENGTH-DRIFT -2.
 *   - Sharing the pseudo with the loop's `i = i + 1` makes the union of sets
 *     unprovable, so the extension survives -- and the merged (longer) live range is
 *     what takes $a3 while the two loop-invariant base addresses take $a1/$a2.
 */
void func_8017DF74(s32 a0) {

    extern void (*D_80186C74[])(void);
    extern s16 D_801A59E0;
    extern s32 D_801A59EC;
    extern s32 D_801A59F4;
    s32 v0;
    s32 v1;

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    v1 = -1;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 == v1) {
        s32 t;
        s16 i;
        s32 ret;
        s32 ang;

        ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void *)&D_80186C74);

        t = CAST_SIGN(u16, a0, 0x10A) + 1;
        ((Unkstruct_801202A0 *)a0)->unk10A.s = t;

        if ((t & 3) != 0) {
            if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                s32 r = rand();
                s32 x;
                s32 y;

                x = CAST_SIGN(s16, a0, 0x88) - 0x200;
                x += (r & 0x7F) << 3;
                D_801A59EC = x << 16;

                y = CAST_SIGN(s16, a0, 0x8C) - 0x200;
                y += (u32)(r & 0x7F00) >> 5;
                D_801A59F4 = y << 16;
            } else {
                func_8017E79C((s16 *)a0);
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0xC00;
            }
        } else {
            for (i = 0; i < 2; i++) {
                ((s32 *)&D_801A59EC)[i] = ((s32 *)&D_801A59E0)[i];
            }
        }

        i = 8;
        if (CAST_SIGN(s16, a0, 0x108) >= 0xD) {
            i = 2;
        }

        ret = func_8012BB3C(a0 + 4, (s32)&D_801A59EC,
                            *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), i);
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + ret;

        ang = -3 - CAST_SIGN(u16, a0, 0x104);
        func_8017E728(a0, ang, 0x50);

        if (((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 != 0) {
            guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
        }

        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = CAST_SIGN(u16, a0, 2) + 1;
    } else {
        s16 d = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102;

        if (d != 0) {
            s32 r2 = guess_TurnStepToTarget(a0, d);

            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r2;
        }
    }
}


extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern s32 func_8012BB3C(HiLo32 *arg0, HiLo32 *arg1, u32 arg2, s32 arg3);
extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 guess_GetPlayerControlScript(void);
extern void func_80178B70(s32 param_1, s32 param_2);
extern void func_8017E878(s32 a0);
extern void func_8017E728(Unkstruct_801202A0 *a0, s16 a1, s16 a2);
extern void func_8017E79C(s16 *a0);

void func_8017E178(s32 a0) {

    extern u8 D_80186BEC[];
    extern s32 D_801A59EC;
    extern s32  D_80186E54;
    /* §135-6 dead locals: the target frame is 0x50 = args(0x20, guess_SpawnSmallObject takes 7)
       + var(0x20) + gp(0x10).  Only 0x10 of that 0x20 is claimed by real spills, so the
       original carried 16 bytes of locals it no longer uses.  Without this the frame
       lands at 0x40 and every sp-relative immediate drifts by the same constant. */
    s32 dead[4];
    u16 flags;
    s32 v;
    s32 s0;
    s32 ret;
    s16 spd;
    s32 m;
    s32 raw;

    s0 = a0;
    ret = 0;
    /* §21 zero-byte re-tie.  The target reads the RAW return register for the first test
       (`andi $v0,$v0,0x6000`) while the saved copy lives in $s1 -- i.e. gcc-2.7.2 kept TWO
       pseudos: a local one that dies at the `andi` and a global one that survives the calls.
       Every source form of `flags = call(); if (flags & ...)` collapses them (cse canon_reg
       substitutes one for the other, so the surviving allocno is the GLOBAL and the `andi`
       reads $s1).  Re-tying the *global* after the copy makes the pair opaque to cse; `raw`
       stays local and takes $v0, which also flips the $v0/$v1 pair on the following
       compare constant.  8 no-barrier variants tested (temp var, `register` pin on either
       side, inverted test, subtract-form compare): all land on the identical 3-insn
       permutation. */
    raw = ((s32 (*)(s32))func_8012CBA4)(a0);
    flags = raw;

    /* `m` blocks fold_truthop from merging the two bitfield tests below into a single
       `andi $v1,$s1,0xe000` -- the target keeps `& 0x8000` and `& 0x6000` separate. */
    if ((raw & 0x6000) != 0x2000) {
        func_8012ADE4((u8 *)s0);
        func_8017E878(s0);
        if (((Unkstruct_801202A0 *)s0)->unk1C.s >= 9) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = ((Unkstruct_801202A0 *)s0)->unk1C.s - 8;
        }
    }

    m = flags & 0x8000;
    if (m != 0 || (flags & 0x6000) != 0x2000) {
        if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106 = 0x111;
        }
        if (((Unkstruct_801202A0 *)s0)->unk1C.s >= 5) {
            ((Unkstruct_801202A0 *)s0)->unk1C.s = ((Unkstruct_801202A0 *)s0)->unk1C.s - 4;
        }
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk108 = ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk108 + 1;
    } else {
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106 = 0;
    }

    v = ((Unkstruct_801202A0 *)s0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v;
    if (v != 0) {
        if ((v & 3) == 0) {
            if (func_8012BC60((void *)(s0 + 4), (void *)&D_801A59EC) < 0x900) {
                ((Unkstruct_801202A0 *)s0)->unk1C.s = 1;
            }
        }
        /* The func_8017E728 call is written in BOTH arms on purpose: gcc-2.7.2's sched1
           interleaves the $a0/$a2 arg setup into each arm's load-delay slots, and only
           then does cross-jumping merge the common tail (it stops at the differing `sh`).
           A single call after the if/else leaves those slots as nops (+2 ins, -1 length)
           and forces the arm pointer into $a0, wrecking the whole block's allocation.
           `ang0`/`ang1` are per-arm locals (§136 L1): one shared local becomes a GLOBAL
           allocno (2 deaths) and loses $a1.  Both must be s32 -- writing the expression
           inline lets convert_to_integer narrow it to UNSIGNED HImode (the u16 operand),
           which emits `ori $a1,$zero,0xfffd` instead of `addiu $a1,$zero,-0x3` + sll/sra. */
        if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106 == 0) {
            s32 r = func_8012BB3C(s0 + 4, (s32)&D_801A59EC,
                                  *(s16 *)(((Unkstruct_801202A0 *)s0)->unk20.p + 0x12), 8);
            s32 p = ((Unkstruct_801202A0 *)s0)->unk20.p;
            s32 ang0;
            ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)p)->head.unk10.w.unk12.u + r;
            ang0 = -3 - CAST_SIGN(u16, s0, 0x104);
            func_8017E728(s0, ang0, 0);
        } else {
            s32 q = ((Unkstruct_801202A0 *)s0)->unk20.p;
            s32 ang1;
            ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u + ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk106;
            ang1 = -3 - CAST_SIGN(u16, s0, 0x104);
            func_8017E728(s0, ang1, 0);
        }
        if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 != 0) {
            if ((u32)((Unkstruct_801202A0 *)s0)->unk94.s < 0xB) {
                ((Unkstruct_801202A0 *)s0)->unk94.s = ((Unkstruct_801202A0 *)s0)->unk94.s + 1;
            }
            if ((((Unkstruct_801202A0 *)s0)->unk1C.s & 7) == 0) {
                ret = 1;
            }
        }
    } else {
        s16 t;

        ((void (*)(u8 *))func_8012B200)((u8 *)s0);
        ((void (*)(s32, void *))guess_StartActorSequence)(s0, D_80186BEC);
        ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x14 - (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 << 1);
        if (((s32 (*)(s32))func_8012BD14)(s0) <= 0x23FFF) {
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk102 = 0xA - CAST_SIGN(u16, s0, 0x104);
        } else {
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk102 = 0;
        }
        t = ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104;
        if (t != 0) {
            t = t - 4;
            ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 = t;
            if (t < 0) {
                ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 = 0;
            }
        }
        ((Unkstruct_801202A0 *)s0)->unk2.s = 1;
    }

    if (((Unkstruct_801202A0 *)s0)->unkFC.s != 0) {
        if (guess_GetPlayerControlScript() != 0) {
            /* §17/idiom-7: 0x801891F4 is INTERIOR to D_801891D8 and has no symbol, but the
               target does NOT build it with its own %hi/%lo -- it derives it from the
               D_80186E54 base already in $a2 (`addiu $a1,$a2,-0x1C`).  Caching the base in
               a POINTER LOCAL reproduces that; `(s32)&D_80186E54 - 0x1C` folds into a
               second lui/addiu pair and splits the store into lui+sw($at). */
            s32 *tbl = &D_80186E54;

            ((Unkstruct_801202A0 *)s0)->unk10A.s = 0;
            *tbl = ((Unkstruct_801202A0 *)s0)->unk88.u | (CAST_SIGN(s16, s0, 0x8C) << 16);
            func_80178B70(s0, (s32)tbl - 0x1C);
            ((Unkstruct_801202A0 *)s0)->unk98.s = 0;
            ((Unkstruct_801202A0 *)s0)->unk1C.s = 0x14;
            ((void (*)(u8 *))func_8012B200)((u8 *)s0);
            ((Unkstruct_801202A0 *)s0)->unk2.s = 3;
        }
        return;
    }

    if (CAST_WIDTH(u16, s0, 0x5E) != 0) {
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)s0)->unk20.p)->head.unk10.w.unk12.u = ((Unkstruct_801202A0 *)s0)->unk5C.h.unk62;
        func_8017E728(s0, -0xF, 0);
        func_8017E79C((s16 *)s0);
        CAST_WIDTH(s16, s0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 = 0xA;
        ret = 1;
    } else {
        s32 d = ((s32 (*)(s32))func_8012BD14)(s0);

        if (d <= 0xFFFF) {
            spd = 0;
            if (d >= 0x4000) {
                spd = (func_8012BDBC(s0, 0x500) != 0) << 2;
            } else if (d >= 0x1000) {
                if (func_8012BDBC(s0, 0x680) != 0) {
                    spd = 7;
                }
            } else {
                spd = 9;
            }
            if (spd != 0) {
                func_8017E79C((s16 *)s0);
                if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 == 0) {
                    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)s0)->unk20.p)->head.unk10.w.unk12.u = func_8012B864(s0) - 0x800;
                    ret = 1;
                }
                ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk104 = spd;
                func_8017E728(s0, -7 - spd, 0);
            }
        }
    }

    /* Same §21 re-tie as the prologue, mirrored: the target evaluates the flag through a
       LOCAL copy (`addu $v0,$s2,$zero`, which reorg then duplicates into the two branch
       delay slots) rather than testing $s2 directly.  A plain `fire = ret` is copy-
       propagated away; re-tying the global keeps the pair distinct.  Without it the three
       copies vanish and everything from .L8017CD18 on drifts by 2 instructions. */
    {
        s32 fire = ret;
        ret = 0;
        if (fire != 0) {
            guess_SpawnSmallObject(2, (void *)s0, 0, 0, 0, 2, 0);
        }
    }
}


extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern int func_80178970(void);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);


void func_8017E56C(s32 a0) {

    extern u8 D_80186BEC[];
    s32 v1;
    s32 v0;
    s32 p;

    func_80178970();

    if (CAST_SIGN(s16, a0, 0x108) < 0x10) {
        if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0) {
            v1 = ((s32 (*)(s32))func_8012CBA4)(a0);
        } else {
            v1 = ((s32 (*)(s32))func_8012CBF4)(a0);
        }
        if ((v1 & 0x8000) != 0) {
            ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 + 1;
        }
        if ((v1 & 0x2000) != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
        } else {
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 0;
        }
    } else {
        guess_ApplyAccelAndVelocity(a0);
    }

    if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 7) == 0) {
        guess_SpawnSmallObject(2, (void *)a0, 0, 0, 0, 2, 0);
    }
    if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 0xF) == 0) {
        guess_RequestSound(0x828, 0);
    }

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;
    if (v0 != -1) {
        if (func_8012E778(a0, 0x8000A8) != 0) {
            return;
        }
    }

    ((Unkstruct_801202A0 *)a0)->unk10A.s = 1;
    ((void (*)(u8 *))func_8012B200)((u8 *)a0);
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_80186BEC);

    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk104 = 0;
    ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk102 = 0xA;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    *(s32 *)(p + 4) |= 0x80000000;

    func_801439C0(((Unkstruct_801202A0 *)a0)->unkCC.val);

    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x14;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
}



extern void (*D_80186EC0[])(void);

#define SHARED_FN func_8017E6EC
#include "../shared/ov/cls_b468f61d9b35.h"
#undef SHARED_FN




/* func_8017E728 -- ov_SC03_002 / ov_SC03_002_jr_8017AE2C
 *
 * func_8012B0B4 (the polar->cartesian helper) is NOT declared anywhere in this TU
 * (grep of the WHOLE file: 0 hits for "8012B0B4", including below the splice point),
 * so the project-canonical engine-core prototype is used VERBATIM and no conflict
 * is possible.  It writes ONE packed u32 (lo half = x, hi half = z) through param_1.
 *
 * Three non-obvious shape choices, all byte-forced:
 *
 *  1. `u32 buf[4]` (16 bytes of locals) -- NOT the 8-byte scratch the sibling
 *     func_8012B0B4 callers use.  frame = args(0x10) + var(0x10) + gp(0xC) = 0x2C
 *     -> rounded 0x30, putting $s0/$s1/$ra at 0x20/0x24/0x28 exactly as the target.
 *     An 8-byte buffer gives 0x28 (§135-6, the dead-locals/frame-padding lever).
 *
 *  2. The two reads of buf must be TWO DISTINCT memory refs (`*(s16*)buf` and
 *     `*(s32*)buf`) AND the store to a0+0x10 must sit BETWEEN the SImode load and
 *     its `>> 16` in SOURCE order.  gcc-2.7.2's combine narrows `(mem:SI >> 16)`
 *     into a sign-extending `lh` at +2 (that is §135-11 / T5 seen from the other
 *     side); can_combine_p refuses to sink the load across the intervening store,
 *     which is what keeps the target's `lw 0x10($sp)` + `sra 16`.  Every ordering
 *     that puts the two shifts adjacent to their loads collapses to 28 ins.
 *
 *  3. The `$2` pin on `hi`.  Post-sched1 the block is
 *        lh(lo) lw(hi) sll(lo) sw(0x10) sra(hi) sll(hi) sw(0x18)
 *     so local-alloc's qty densities (local-alloc.c:1579 qty_compare,
 *     floor_log2(refs)*refs/(death-birth)) are lo = 2*4/5 = 16000 vs
 *     hi = 2*6/9 = 13333 -> lo allocates FIRST and takes $v0, the mirror image of
 *     the target.  sched1 normalises every statement permutation to the same
 *     stream, so the §136 local-variable lever is inert here (8 no-pin variants
 *     tested -- decl order, scope, split temps, s16/u16 lo, `* 0x1000`, an early
 *     `t = a2`: all land on the identical 7-insn $v0<->$v1 permutation).  Pinning
 *     the SImode load to $v0 short-circuits the density contest (RC-3): its init
 *     is `pinned = expr`, so it computes directly into the hard reg with NO extra
 *     move, $v0 is live across lo's whole range so lo is pushed to $v1, and the
 *     shift results are born after $v0 dies and reclaim it.
 */

extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);

#define SHARED_FN func_8017E728
#include "../shared/ov/cls_4771362e4429.h"
#undef SHARED_FN


extern s32 func_8012B6D4(s16 *a0, s16 *a1);

void func_8017E79C(s16 *a0) {

    extern u8 D_80126B5C; extern s16 aD80126B5C_s __asm__("D_80126B5C");
    extern s16 D_801A59E0;
    extern s32 D_801A59EC;
    extern s32 D_801A59F4;
    extern u8 D_80186DEC[];
    extern s16 D_80186E0C[];
    extern s16 D_80186E0E[];
    /* The target frame is 0x28 with only $s0/$s1/$ra saved at 0x18/0x1C/0x20, i.e. 8 bytes
       of locals sit below the register save area and are never touched. The original source
       declared a local it no longer uses; the same fossil is visible in the neighbours
       (func_8017C594 carries 16 such bytes). gcc-2.7.2 still reserves the slot. */
    s32 sp10[2];
    s32 a, b, t, r, off, x, y;

    a = (func_8012B6D4(&aD80126B5C_s, &D_801A59E0) >> 7) & 0x18;
    b = func_8012B6D4(a0 + 2, &D_801A59E0);
    t = a | ((b >> 9) & 7);
    off = D_80186DEC[t] << 2;
    r = rand();

    /* The struct reads are plain INDIRECT_REFs, not ARRAY_REFs: an `a0[0x46]` here sets
       MEM_IN_STRUCT_P, which lets gcc-2.7.2's true_dependence() drop the dependence against
       the constant-address store and hoist the second `lh` above `sw D_801A59EC`. */
    x = CAST_SIGN(s16, (s32)a0, 0x88) + *(s16 *)((u8 *)D_80186E0C + off) - 0x100;
    x += (r & 0x7F) << 2;
    D_801A59EC = x << 16;

    y = CAST_SIGN(s16, (s32)a0, 0x8C) + *(s16 *)((u8 *)D_80186E0E + off) - 0x100;
    y += (unsigned)(r & 0x7F00) >> 6;
    D_801A59F4 = y << 16;
}




/* func_8017E878 -- ov_SC02_011 / ov_SC02_011_jr_8017AE2C   [target: 133 ins]
 *
 * Structural twin of func_8017D0BC (ov_SC03_002/ov_SC03_002_jr_8017AE2C.c),
 * banked [MATCH, 133 ins] this session -- same jr_8017AE2C shared layout,
 * identical struct-offset chain (a0+0x6/0xA/0xE/0x10/0x12/0x16/0x18/0x1A) and
 * identical call sequence (func_80133784 -> ratan2 x2 -> angle-wrap ->
 * RotMatrixY -> ApplyMatrixSV -> func_8012CEB0). Reused verbatim per §136c
 * sibling-first (declaration + expression forms are already byte-proven for
 * this exact body).
 *
 * §136 L1/RC-5 note carried from the twin: `ang` (second ratan2 result) is a
 * GLOBAL allocno spanning the +/-0x480 arms, while the `ang - base` compare
 * temp is a LOCAL allocno in the same block; unpinned gcc hands the local
 * temp $v0 and pushes `ang` to $v1 (REGALLOC-PERM). Pinning `ang` to $v0
 * fixes the swap, and reusing the now-dead `ang` as the a0[0x6] scratch
 * (instead of a fresh local) avoids stealing back the $v0 slot.
 */


void func_8017E878(s32 a0) {
    extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
    extern s32  ratan2(s32 a0, s32 a1);
    extern SVECTOR D_801152B0;
    extern s16  D_801152B4;
    extern s32  func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
    extern s32  func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
    extern void RotMatrixY(s32 a0, void *a1);
    extern Mtx8_8017DE10_8017E878 D_800AE620;

    u8 in[8];
    u8 out[8];
    Mtx8_8017DE10_8017E878 m;
    s32 base;
    s32 ang;
    s16 arg;
    s32 d;

    ((Unkstruct_8017E878_2 *)in)->vx = *(u16 *)(a0 + 0x6) + *(u16 *)(a0 + 0x12);
    ((Unkstruct_8017E878_2 *)in)->vy = *(u16 *)(a0 + 0xA) + 8;
    ((Unkstruct_8017E878_2 *)in)->vz = *(u16 *)(a0 + 0xE) + *(u16 *)(a0 + 0x1A);
    ((Unkstruct_8017E878 *)out)->vx = *(u16 *)(a0 + 0x6);
    ((Unkstruct_8017E878 *)out)->vy = *(u16 *)(a0 + 0xA) + 8;
    ((Unkstruct_8017E878 *)out)->vz = *(u16 *)(a0 + 0xE);
    if ((func_80133784(1, &in[0], (s32)&out[0]) & 0xC000) != 0) {
        base = ratan2(D_801152B0.vx, D_801152B4) & 0xFFF;
        ang = ratan2(*(s32 *)(a0 + 0x10), *(s32 *)(a0 + 0x18)) & 0xFFF;
        d = ang - base;
        d <<= 16;
        if (d < 0) {
            ang += 0x480;
        } else {
            ang -= 0x480;
        }
        arg = base - ang;
        ang = *(u16 *)(a0 + 0x6);
        ((Unkstruct_8017E878_2 *)in)->vx = ang;
        ((Unkstruct_8017E878_2 *)in)->vy = *(u16 *)(a0 + 0xA);
        ((Unkstruct_8017E878_2 *)in)->vz = *(u16 *)(a0 + 0xE);
        m = D_800AE620;
        RotMatrixY(arg, &m);
        ((Unkstruct_8017E878 *)out)->vx = *(u16 *)(a0 + 0x12);
        ((Unkstruct_8017E878 *)out)->vy = *(u16 *)(a0 + 0x16);
        ((Unkstruct_8017E878 *)out)->vz = *(u16 *)(a0 + 0x1A);
        ApplyMatrixSV(&m, &out[0], &out[0]);
        ((Unkstruct_8017E878 *)out)->vx = *(u16 *)(a0 + 0x6) + ((s16)CAST_SIGN(u16, out, 0) >> 1);
        ((Unkstruct_8017E878 *)out)->vy = *(u16 *)(a0 + 0xA) + ((s16)CAST_SIGN(u16, out, 2) >> 1);
        d = (s16)CAST_SIGN(u16, out, 4) >> 1;
        ((Unkstruct_8017E878 *)out)->vz = *(u16 *)(a0 + 0xE) + d;
        if ((func_8012CEB0(&in[0], &out[0], 0) & 0x2000) != 0) {
            *(s16 *)(a0 + 0x6) = CAST_SIGN(u16, out, 0);
            *(s16 *)(a0 + 0xA) = CAST_SIGN(u16, out, 2);
            *(s16 *)(a0 + 0xE) = CAST_SIGN(u16, out, 4);
        }
    }
}



extern int func_80178970(void);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_8017EA8C(s32 a0) {

    extern u8 D_80186CDC[];
    Unkstruct_801202A0 *p;
    u16 v;
    s32 sp10[3];

    func_80178970();

    v = CAST_WIDTH(u16, a0, 0x5E);
    if ((v == 0x9) | (v == 0x11)) {
        p = guess_SpawnActor(0x30, 2, a0);
        if (p == 0) {
            return;
        }
        p->unk8.i.hi.u -= 0x20;
        p->unk14.i.hi.u -= 0x10;
        guess_RequestSound(0x829, 0);

        CAST_WIDTH(s16, a0, 0x5E) = 0;
        ((void (*)(s32, void *))guess_StartActorSequence)(a0, D_80186CDC);

        sp10[0] = 0;
        sp10[1] = 0xFFF20000;
        sp10[2] = 0x70000;
        guess_SetLocalVelocity(a0, (s32)sp10);

        ((Unkstruct_801202A0 *)a0)->unk44.w.unk48 = 0x10000;
        ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_002_8017CF30.unk108 = 0;
        ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
    }
}




extern int func_80178970(void);
extern s32 func_8012CBCC(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_8017EB60(s32 a0) {

    extern void (*D_80186C74[])(void);
    s32 v0, v1;
    s32 stack[3];

    func_80178970();

    v0 = ((Unkstruct_801202A0 *)a0)->unk1C.s;
    v1 = -1;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = v0;

    if (v0 != v1) {
        v0 = func_8012CBCC(a0);
        if ((v0 & 0x2000) == 0) {
            return;
        }
    }

    guess_SpawnSmallObject(2, (void*)a0, 0, 0, 0, 0, 0);
    ((void (*)(s32, void *))guess_StartActorSequence)(a0, (void*)&D_80186C74);

    v1 = ((Unkstruct_801202A0 *)a0)->unk20.p;
    v0 = ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u;
    v0 = v0 + 0xB00;
    ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = v0;

    stack[0] = 0;
    stack[1] = 0;
    stack[2] = 0xFFF40000;

    guess_UpdateActorModelMatrix(a0);
    guess_SetLocalVelocity(a0, (s32)stack);

    ((Unkstruct_801202A0 *)a0)->unkFE.s = 1;
    ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x40;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
}



extern int func_80178970(void);
extern void func_80178D18(void);
extern void guess_SetGameFlag(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8017EC30(s32 a0)
{

    extern u8 D_80186EB0[];
    if (func_80178970() == 0) return;

    ((void (*)(s32))func_80178D18)(a0);

    guess_SetGameFlag((s32)D_80186EB0[((Unkstruct_801202A0 *)a0)->unk70.s], 1);
    ((void (*)(s32))guess_FreeActor)(a0);
}



extern s32 func_80178B18(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_8017EC88(s32 a0)
{

    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
    extern s32 D_80186E90;
    s32 s0 = a0;
    u8 *v1 = &guess_g_PlayerRecord;
    s32 v0;

    if (((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk100 != 0) {
        goto L_8017D524;
    }

    if (CAST_WIDTH(u16, (u8 *)s0, 0x5E) == 0) {
        goto L_8017D524;
    }

    func_80178B18(s0, (s32)&D_80186E90);
    ((Unkstruct_801202A0 *)s0)->extD.kSC03_002_8017CF30.unk100 = 1;
    ((Unkstruct_801202A0 *)s0)->unk2.s = 8;
    return;

L_8017D524:
    v0 = (s32)*(u16 *)((u8 *)v1 + 0x1A);
    v0 = v0 - 0x12C;

    if (((u16)v0) < 0x3FC) {
        goto L_8017D57C;
    }

    if (func_8012E778(s0, 0x9000B8) != 0) {
        goto L_8017D57C;
    }

    if (guess_SpawnActor(0x1F8, ((Unkstruct_801202A0 *)s0)->unk70.s, s0) == 0) {
        return;
    }

    func_801439C0(((Unkstruct_801202A0 *)s0)->unkCC.val);
    ((void (*)(s32))guess_FreeActor)(s0);

L_8017D57C:
    if (CAST_WIDTH(u16, (u8 *)s0, 0x5E) == 0) {
        return;
    }

    v0 = ((Unkstruct_801202A0 *)s0)->unk1C.s;
    v0 = v0 + 1;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0;

    if (v0 < 0x10) {
        return;
    }

    CAST_WIDTH(u16, (u8 *)s0, 0x5E) = 0;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = 0;
}



extern int func_80178970(void);
extern void func_80178D18(void);

#define SHARED_FN func_8017ED80
#include "../shared/ov/cls_cfafd7008ad5.h"
#undef SHARED_FN



extern void (*D_80186F5C[])(void);

void func_8017EDC0(void *a0) {
    D_80186F5C[((Dst *)a0)->unk15]();
}




extern void func_8017F02C(void);
extern void func_800167B8(s32 a0);

s32 func_8017EDFC(s32 a0) {
    func_8017F02C();
    func_800167B8(0);
    ((Unkstruct_8017CA8C *)a0)->unk15 += 1;
    return 0;
}



extern s32 func_800167F0(s32 a0);

#define SHARED_FN func_8017EE40
#include "../shared/multi/cls_511a8b68802b.h"
#undef SHARED_FN



extern void (*D_80186F64[])(void);

void func_8017EE64(void *a0) {
    D_80186F64[((Dst *)a0)->unk15]();
}




extern void func_8017F054(void);

s32 func_8017EEA0(s32 a0) {
    func_8017F054();
    ((Unkstruct_8017CB30 *)a0)->unk28 = 10;
    ((Unkstruct_8017CB30 *)a0)->unk15 += 1;
    return 0;
}



extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D0C48(s32 a0);
extern void func_800D1E28(void);

#define SHARED_FN func_8017EEE0
#include "../shared/multi/cls_b4142e5af3b1.h"
#undef SHARED_FN


extern s32 func_800D1EBC(void);
#define SHARED_FN func_8017EF5C
#include "../shared/multi/cls_37f67f3adb2e.h"
#undef SHARED_FN



extern void (*D_80186F70[])(void);

void func_8017EF7C(void *a0) {
    D_80186F70[((Dst *)a0)->unk15]();
}




extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_8001BFD0(void);
extern void func_800D1E28(void);

#define SHARED_FN func_8017EFB8
#include "../shared/ov/cls_46004117858e.h"
#undef SHARED_FN


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017F02C(void) {

    extern s32 D_80186F7C(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186F7C, 0x1000000);
}


extern void guess_ReturnPlayerToStandingState(s32 a0, s32 a1, s32 a2);
void func_8017F054(void) {

    extern s32 D_80186F88(void *a0);
    ((void (*)(void *, s32))guess_ReturnPlayerToStandingState)((void *)D_80186F88, 0x1000000);
}




extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8017F120(void *a0);

void func_8017F07C(void) {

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
    D_80126954 = 0x190;
    D_80126950 = 0x190;
    D_8012695C = 0x3E8;
    guess_g_MainCameraPitchTarget = 0xE3;
    guess_g_MainCameraYawTarget = 0x800;
    guess_g_MainCameraRollTarget = 0;
    guess_g_MainCameraRefOffsetTargetX = 0;
    guess_g_MainCameraRefOffsetTargetY = -0x20;
    guess_g_MainCameraRefOffsetTargetZ = 0;
    guess_SetMainCameraHandler((s32)func_8017F120, 0);
    func_8012A094((s32)((u8 *)guess_g_MainCamera));
    func_8017F120((void *)((u8 *)guess_g_MainCamera));
}



extern void (*D_80186F9C[])(void);

void func_8017F120(void *a0) {
    D_80186F9C[((Unkstruct_80126948 *)a0)->unk4]();
}



/* 8 bytes, align 2 -> lwl/lwr/swl/swr copy (cookbook §48-C2) */

extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void func_8017F1FC(Unkstruct_80126948 *param_1, s16 *param_2);

void func_8017F15C(s32 a0) {

    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    extern s16 D_80186FA0[];
    extern Blk8_80126940_8017F15C guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
    Blk8_80126940_8017F15C sp10;
    u8 t;

    if (guess_GetPadPressed(&guess_g_PlayerActor) & 3) {
        t = (((Unkstruct_80126948 *)a0)->unk5 + 1) & 1;
        ((Unkstruct_80126948 *)a0)->unk5 = t;
        ((Unkstruct_80126948 *)a0)->unk14.v0.unk14 = D_80186FA0[t];
    }
    sp10 = guess_g_CameraFollowPos;
    func_8017F1FC(a0, &sp10.vx);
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

#define SHARED_FN func_8017F1FC
#include "../shared/ov/cls_001ead61eeb5.h"
#undef SHARED_FN


void func_8017F394(void *a0) {
    extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
    extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
    extern void func_8017F4DC(s32 a0);
    extern u16 D_80187164[];
    extern u8 D_8018715C[];
    extern u16 D_8018716C[];

    s32 s0 = (s32)a0;
    s32 a1;
    register s32 v0 __asm__("$2");  // !FAKE: pin $2 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-copy-merge
    s32 v1;
    s32 at;
    s32 a0r;
    s32 pad[4];

    a1 = CAST_SIGN(u32, s0, 0x20);

    v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    v0 = v0 * 2;
    at = (s32)D_80187164 + v0;
    v0 = *(u16 *)at;
    v1 = CAST_WIDTH(u16, a1, 0x30);
    v1 = v1 + v0;
    CAST_WIDTH(u16, a1, 0x30) = v1;
    if ((s32)(v0 << 16) < 0) {
        v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
        v1 = (s16)v1;
        v0 = v0 * 2;
        at = (s32)D_8018715C + v0;
        v0 = *(s16 *)at;
        a0r = v0;
        v0 = v0 - 0x30;
        if (v0 >= v1) {
            CAST_WIDTH(u16, a1, 0x30) = a0r;
        }
    } else {
        v1 = (s16)v1;
        v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
        v0 = v0 * 2;
        at = (s32)D_8018715C + v0;
        v0 = *(s16 *)at;
        a0r = v0;
        v0 = v0 + 0x30;
        v1 = v1 < v0;
        if (v1 != 0) {
            goto JOIN;
        }
        CAST_WIDTH(u16, a1, 0x30) = a0r;
    }
JOIN:
    if (!guess_TickWaitTimer((s32)s0)) {
        goto K;
    }
    v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    v0 = v0 * 2;
    at = (s32)D_8018716C + v0;
    v0 = *(u16 *)at;
    ((Unkstruct_801202A0 *)s0)->unk1C.s = v0;
    guess_SpawnActorNoArg(0x1A4, (s32)s0);

K:
    v0 = ((Unkstruct_801202A0 *)s0)->unk70.s;
    if (v0 == 0) {
        func_8017F4DC((s32)s0);
    }
}



extern void (*D_80187174[])(void);

void func_8017F4A0(void *a0) {
    D_80187174[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern u16 D_80187180[];
extern s16 D_80187184[];
extern u16 D_80187188[];
extern s16 D_8018718C[];
extern s16 D_80187154[];
extern void guess_RequestSound(s32 a0, s32 a1);

/* Three levers, all byte-proven on this body:
 *
 * 1. `ang`/`camAng` are s16 with BOTH promoted (int compare) and HImode
 *    (s16 arithmetic) uses -> combine rewrites the HImode load as a single
 *    `lh` into an SImode pseudo plus `(set (reg:HI) (subreg (reg:SI)))`, which
 *    is the `addu $a0,$v0,$zero` / `addu $a2,$t0,$zero` copy pair the target
 *    carries (cookbook 172a/172, "lh = promotion"). The same rewrite is what
 *    orphans the reload slots that make the frame -0x28 instead of -0x18: an
 *    s32 spelling here compiles to the right instructions with the WRONG frame.
 *
 * 2. `best > ad` and `ang > camAng` are written with the operands in THAT
 *    order (not `ad < best` / `camAng < ang`). gcc canonicalises `b > a` into
 *    the same `slt`, but the operand EVALUATION order survives (cookbook
 *    172b-2): it decides which of the two extends / which of the two `lh`s is
 *    emitted first, and here it is the whole difference between the target
 *    schedule and a +1-instruction one with a stalled load.
 *
 * 3. `snd` is pinned to $a1. Unpinned it lands in $t2, which pushes byteoff
 *    onto $a1 and cascades every later allocation down one register (near 31).
 *
 * The tail call really does pass ONE argument -- the target sets only $a0=4
 * before the second `jal guess_RequestSound` -- so it is made through a cast, the
 * same idiom this TU already uses, to stay compatible with the file-scope
 * two-parameter prototype.
 */
void func_8017F4DC(s32 arg0) {
    u8 *p;
    u8 *cam;
    u8 *found;
    s32 i;
    s16 best;
    s16 d;
    s16 ad;
    u16 *tbl1;
    s16 *tbl2;
    s32 snd;
    s16 st;
    s32 idx;
    s16 dist;
    s16 t;
    s16 ang;
    s16 camAng;
    s16 diff;
    s32 total;

    p = guess_g_ObjectTable;
    found = 0;
    cam = (u8 *)&guess_g_PlayerActor;
    best = 0x7FFF;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x1A3) {
            d = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - CAST_SIGN(u16, cam, 6);
            ad = d;
            if (d < 0) {
                ad = -d;
            }
            if (best > ad) {
                best = ad;
                found = p;
            }
        }
        p += 0x10C;
    }
    if (*(s16 *)(arg0 + 0xFE) != 0) {
        snd = 0xBAA;
        tbl1 = D_80187188;
        tbl2 = D_8018718C;
    } else {
        snd = 0x704;
        tbl1 = D_80187180;
        tbl2 = D_80187184;
    }
    if (found != 0) {
        st = CAST_SIGN(u16, found, 0x70);
        idx = st >> 1;
        t = tbl1[idx] - CAST_SIGN(u16, cam, 6);
        dist = t;
        if (t < 0) {
            dist = -t;
        }
        t = dist - 0x80;
        dist = t;
        diff = 0;
        if (t < 0) {
            dist = 0;
        }
        camAng = ((Unkstruct_80126B58 *)cam)->unk8.i.hi.s;
        ang = tbl2[idx];

        if (ang > camAng) {
            diff = ang - camAng;
        } else {
            ang = ang + *(u16 *)&D_80187154[st];
            if (ang < camAng) {
                diff = camAng - ang;
            }
        }
        total = dist + diff;
        if (total < 0x200) {
            guess_RequestSound(snd, ((0x7F - (total >> 2)) | 0x1000) & 0xFFFF);
            *(s16 *)(arg0 + 0x84) = 1;
            return;
        }
    }
    if (*(s16 *)(arg0 + 0x84) != 0) {
        ((void (*)(s32 arg0, s32 arg1))guess_RequestSound)(4, snd);
        *(s16 *)(arg0 + 0x84) = 0;
    }
}


extern s32 guess_TestGameFlag(s32 arg);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern s16 D_80187154[];
extern u16 D_80187164[];
extern u16 D_8018716C[];
extern s16 D_80187190[];

void func_8017F6CC(void *a0)
{
    s16 i;
    Unkstruct_801202A0 *p;

    if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0 && (u8)guess_TestGameFlag(0xBA) == 0) {
        i = D_80187190[((Unkstruct_801202A0 *)a0)->unk70.s];
        while (i < D_80187154[((Unkstruct_801202A0 *)a0)->unk70.s]) {
            p = guess_SpawnActorNoArg(0x1A4, (s32)a0);
            if (p != 0) {
                if (*(s16 *)(D_80187164 + ((Unkstruct_801202A0 *)a0)->unk70.s) < 0) {
                    p->unk8.i.hi.u = p->unk8.i.hi.u - i;
                } else {
                    p->unk8.i.hi.u = p->unk8.i.hi.u + i;
                }
            }
            i += 0x100;
        }
    } else {
        i = 0;
        while (i < D_80187154[((Unkstruct_801202A0 *)a0)->unk70.s]) {
            p = guess_SpawnActorNoArg(0x1A4, (s32)a0);
            if (p != 0) {
                if (*(s16 *)(D_80187164 + ((Unkstruct_801202A0 *)a0)->unk70.s) < 0) {
                    p->unk8.i.hi.u = p->unk8.i.hi.u - i;
                } else {
                    p->unk8.i.hi.u = p->unk8.i.hi.u + i;
                }
            }
            i += 0x180;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s = D_8018716C[((Unkstruct_801202A0 *)a0)->unk70.s];
    }
}



extern void (*D_801871A8[])(void);

#define SHARED_FN func_8017F8C8
#include "../shared/ov/cls_dbe9560cdbda.h"
#undef SHARED_FN


extern u8 D_80186FA4[];
extern u8 D_8018715C[];
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_8017F6CC(void *a0);
extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);

void func_8017F904(void *a0) {
    Unkstruct_800B5BD8 *iVar;
    u16 tbl;

    ((Unkstruct_801202A0 *)a0)->unkFE.s = CAST_SIGN(u16, (s32)a0, 0x70) & 0x8000;
    ((Unkstruct_801202A0 *)a0)->unk70.s = CAST_SIGN(u16, (s32)a0, 0x70) & 3;
    iVar = guess_AllocSpriteObjectHigh();
    if (iVar == 0) {
        guess_FreeActorDuringSpawn(a0);
    } else {
        ((Unkstruct_801202A0 *)a0)->unk20.s = iVar;
        func_8001CB6C((u8 *)iVar, (s32)&D_80186FA4, 0x300, 0x100);
        iVar->head.unk24.b.unk27.u = 100;
        tbl = *(u16 *)(D_8018715C + (((Unkstruct_801202A0 *)a0)->unk70.s) * 2);
        iVar->unk32.s = -0x20;
        iVar->head.unk2C.u = 0x8004;
        CAST_WIDTH(u16, (u8 *)iVar, 0x30) = tbl;
        func_8017F6CC(a0);
        if (((Unkstruct_801202A0 *)a0)->unkFE.s != 0 && (u8)guess_TestGameFlag(0xBA) == 0) {
            func_8012AD44((s32 *)a0, 2);
        } else {
            func_8012AD50(a0);
        }
    }
}


void func_8017F9F4(void) {
}

extern s32 D_8019CB18;
extern s32 guess_TestGameFlag(s32 arg);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern s32 guess_AllocModelObject(void);
extern u8 D_80187198[];
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);

void func_8017F9FC(a0)
void *a0;
{
    s32 v0;
    s32 p;
    u16 u;

    do { ((Unkstruct_801202A0 *)a0)->unk20.p = v0 = guess_AllocModelObject(); } while (0);

    if (v0 == 0) {
        guess_FreeActorDuringSpawn(a0);
        return;
    }

    func_8001C810(v0, (s32)&D_8019CB18);

    ((Unkstruct_801202A0 *)a0)->unk58.s = (s32)D_80187198 | 0x40000000;
    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0x4400;
    ((Unkstruct_801202A0 *)a0)->unk75 = 0x8;

    u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    p = ((Unkstruct_801202A0 *)a0)->unk20.p;
    ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = u - 0x18;
    *(s32 *)(p + 4) |= 0x8040;

    if (((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unkFE.s != 0) {
        if ((guess_TestGameFlag(0xBA) & 0xFF) == 0) {
            func_8012AD44((s32 *)a0, 2);
            return;
        }
    }

    func_8012AD50(a0);
}


extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_8012E014(Unkstruct_801202A0 *a0);
extern u16 D_80187164[];
extern s16 D_80187154[];

void func_8017FAD4(void *a0)
{
    s32 t;
    s32 sum;
    s16 diff;

    t = D_80187164[((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s];
    sum = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + t;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sum;
    diff = sum - ((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk8.i.hi.u;
    if (diff < 0) {
        diff = -diff;
    }
    if (diff >= D_80187154[((Unkstruct_801202A0 *)*(s32 *)((s32)a0 + 0x64))->unk70.s]) {
        guess_FreeActor(a0);
    } else if (((Unkstruct_801202A0 *)a0)->unk74 != 0) {
        func_8012E014((s32)a0);
    }
}


void func_8017FB88(void) {
}

#define SHARED_FN func_8017FB90
#include "../shared/ov/cls_92b955ce5d93.h"
#undef SHARED_FN




void func_8017FB98(void)
{
    extern s32 D_801A5C64;
    extern s32 D_801A5C80;
    extern s16 D_801994F4;
    extern s32 D_801A59F8;
    extern void func_8013C0F8(ModelBlob_8013C0F8 *param_1);

    switch (D_801A5C64) {
    case 0:
        func_8013C0F8((s32)&D_801994F4);
        D_801A59F8 = 0;
        D_801A5C64 = D_801A5C64 + 1;
        break;
    case 1:
        func_8017D174((s32)&D_801A5C80, (s32)&D_801994F4, D_801A59F8, 0);
        D_801A59F8 = D_801A59F8 + 0x14;
        break;
    }
}



extern void func_80180910(void *a0);

void func_8017FC3C(void *a0) {

    extern void (*D_8019CB9C[])(void);
    D_8019CB9C[((Unkstruct_801202A0 *)a0)->unk2.u]();
    if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
        ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 = ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 + 1;
        if ((((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC06_014_8017E220.unkE8 & 0xF) == 0) {
            func_80180910(a0);
        }
    }
}



extern s32 rand(void);
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);


void func_8017FCB8(void *arg0) {

    extern s32 D_8019CB30;
    extern s32 D_8019CB74;
    extern s32 D_8019F08C;
    s32 t;

    if (guess_InitActorModel(arg0, &D_8019CB30)) {
        ((Unkstruct_801202A0 *)arg0)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)arg0)->unkB4.s = -1;
        CAST_SIGN(s32 *, (char *)arg0, 0xBC) = &D_8019CB74;
        CAST_SIGN(u32, (char *)arg0, 0xC4) |= 1;
        ((Unkstruct_801202A0 *)arg0)->blkDC.f.extC.kSC02_035_80183258.unkE4 = -((rand() % 8 + 0xC) << 16);
        guess_StartActorSequence(arg0, &D_8019F08C);
        func_80143994(arg0, 0x1000);
        t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
        if (t != 0) {
            t = 3;
        } else {
            t = 1;
        }
        ((Unkstruct_801202A0 *)arg0)->unk2.s = t;
    }
}



extern s32 rand(void);
extern void func_8012B200(Unkstruct_801202A0 *a0);

void func_8017FD78(void *a0) {
    s16 r;
    s16 t;

    r = rand();
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, (s32)a0, 0xFC);
    t = r;
    func_8012B200(a0);
    if (CAST_SIGN(u16, (s32)a0, 0x70) & 1) {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 1800) + 0xE10;
    } else {
        ((Unkstruct_801202A0 *)a0)->unk1C.s = (s16)(r % 60) + 0x78;
    }
    ((Unkstruct_801202A0 *)a0)->unkFE.s = t % 32 + 0xA;
    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
}



extern Rot1CDC func_8018084C(s32 a1, s32 a2);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBF4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_801808F8(void);
extern s32 rand(void);

void func_8017FEA0(s32 a0) {
    s32 sp10[2];
    s32 t;
    s32 r;

    ((void (*)(s32 *, s32, s32))func_8018084C)(sp10, a0, a0 + 0x102);
    t = sp10[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if ((CAST_SIGN(u16, a0, 0x70) & 2) == 0) {
        if (guess_TickWaitTimer(a0)) {
            if (((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE0 == 0) {
                if (((s32 (*)(s32))func_801808F8)(a0)) {
                    if (CAST_SIGN(u16, a0, 0x70) & 1) {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x708 + 0xE10;
                    } else {
                        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 0x3C + 0x78;
                    }
                } else {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                }
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            }
        }
    }
}




extern s32 rand(void);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);

void func_80180010(s32 a0) {
    u8 auStack_18[8];
    s32 tmp;
    s32 base;
    s32 off;
    s32 val;

    func_8012B200((void *)a0);
    ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
    ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
    func_8012B0B4((unsigned int *)auStack_18, rand() % 0x1000,
                  rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
    tmp = *(s32 *)auStack_18;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + tmp;
    ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (tmp >> 16);
    if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
        off = rand() % 256;
        base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (rand() & 1) {
            val = base + off;
        } else {
            val = base - off;
        }
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
    } else {
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
    }
    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
}



extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CBF4(s32 a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern s32 rand(void);

void func_801801A4(s32 a0) {

    extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
    s32 sp10[6];
    u8 sp28[8];
    s16 q;
    s32 t;
    s32 r;

    *(s16 *)((s32)sp10 + 0x2) = CAST_SIGN(u16, a0, 0x102);
    *(s16 *)((s32)sp10 + 0xA) = CAST_SIGN(u16, a0, 0x106);
    q = CAST_SIGN(u16, a0, 0x104);
    *(s16 *)((s32)sp10 + 0x6) = q;
    if ((CAST_SIGN(u16, a0, 0x70) & 0x20) == 0) {
        *(s16 *)((s32)sp10 + 0x6) = q + guess_g_PlayerPosY;
    } else {
        *(s16 *)((s32)sp10 + 0x6) = q + ((Unkstruct_801202A0 *)a0)->unk8A.u;
    }

    func_8012B77C((s32)sp28, a0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    r = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12), t >> 16,
                      ((Unkstruct_801202A0 *)a0)->unkFE.s);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + r;
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4);
    func_8012CBF4(a0);
    if (guess_TickWaitTimer(a0)) {
        s32 base;
        s32 off;
        s32 val;

        ((Unkstruct_801202A0 *)a0)->unk1C.s = rand() % 128 + 0x80;
        ((Unkstruct_801202A0 *)a0)->unkFE.s = rand() % 32 + 10;
        func_8012B0B4((unsigned int *)sp28, rand() % 0x1000,
                      rand() % ((Unkstruct_801202A0 *)a0)->blkDC.f.unkDC.val);
        t = *(s32 *)sp28;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk102 = ((Unkstruct_801202A0 *)a0)->unk88.u + t;
        ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk106 = ((Unkstruct_801202A0 *)a0)->unk8C.u + (t >> 16);
        if (CAST_SIGN(u16, a0, 0x70) & 0x20) {
            off = rand() % 256;
            base = ((Unkstruct_801202A0 *)a0)->unkFC.s;
            if (rand() & 1) {
                val = base + off;
            } else {
                val = base - off;
            }
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = val;
        } else {
            ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk104 = CAST_SIGN(u16, a0, 0xFC) - rand() % 256;
        }
    }
}



extern s32 rand(void);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
/* Declarations conformed VERBATIM to the TU's existing ones
 * (ov_SC02_035_jr_8017BEBC.c:5139 and :5117) — type disagreements are
 * pushed to casts at the use sites below. Zero codegen change. */
extern Rot1CDC func_8018084C(s32 a1, s32 a2);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);

void func_801803F8(s32 a0) {
    s16 sp10[4];
    s32 sp18[2];
    s16 r;
    s32 t;
    s32 u;

    r = rand();
    func_8012B0B4((unsigned int *)sp18, (s16)(r % 4095), (s16)(r % 128) + 0xC0);

    t = sp18[0];
    sp10[1] = -0x30;
    sp10[0] = t;
    sp10[2] = t >> 16;
    ((void (*)(s32 *, s32, s32))func_8018084C)(sp18, a0, (s32)sp10);

    u = sp18[0];
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
    ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
    func_8012B200((void *)a0);
    guess_UpdateActorModelMatrix(a0);
    guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFFE0000);
    ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
    ((Unkstruct_801202A0 *)a0)->unk34.u = 0;
}



extern Rot1CDC func_8018084C(s32 a1, s32 a2);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32 a0);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_RequestSound(s32 a0, s32 a1);
extern s32 func_80180820(s32 a0);
extern s32 rand(void);

void func_80180504(s32 a0) {

    extern u8 D_8019CB6C[];
    s32 sp10[2];
    s32 t;
    s32 u;

    switch (((Unkstruct_801202A0 *)a0)->unk34.u) {
    case 0:
        if (((s32 (*)(s32))func_8012CBF4)(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        } else if (((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100 < CAST_SIGN(s16, a0, 0xA)) {
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)a0)->extD.kSC02_035_80183258.unk100;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x1E;
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = 0;
            ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
        }
        break;
    case 1:
        t = guess_TurnStepToTarget(a0, 6);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + t;
        if (guess_TickWaitTimer(a0)) {
            if (rand() & 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
            } else {
                ((Unkstruct_801202A0 *)a0)->unk34.u = ((Unkstruct_801202A0 *)a0)->unk34.u + 1;
                func_8012B200((void *)a0);
                ((Unkstruct_801202A0 *)a0)->unk1C.s = 0x20;
                guess_RequestSound(0x6FF, 0);
            }
        }
        break;
    case 2:
        ((void (*)(s32 *, s32, s32))func_8018084C)(sp10, a0, (s32)D_8019CB6C);
        u = sp10[0];
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk10.u = u;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u = u >> 16;
        guess_SetForwardVelocity(a0, ((Unkstruct_801202A0 *)a0)->blkDC.f.extC.kSC02_035_80183258.unkE4 + 0xFFF80000);
        func_8012CBF4(a0);
        if (func_80180820(a0) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        } else if (guess_TickWaitTimer(a0)) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        }
        break;
    default:
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        break;
    }
}



extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);

void func_801806A0(void *arg0) {

    extern s32 D_8019F08C;
    if (guess_TickWaitTimer((s32)arg0)) {
        if (!func_8012E778((s32)arg0, 0xA000C8)) {
            {
                s32 t;
                t = CAST_SIGN(u16, (char *)arg0, 0x70) & 0x10;
                ((Unkstruct_801202A0 *)arg0)->unk2.s = (t == 0) ? 1 : 3;
            }
            ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u =
                *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
            ((Unkstruct_801202A0 *)arg0)->unk76.s =
                *(u16 *)(((Unkstruct_801202A0 *)arg0)->unk78);
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk18.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk18.w.unk1A.u =
                *(s16 *)(((Unkstruct_801202A0 *)arg0)->unk20.p + 0x1C) = 0x1000;
            ((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk2C.u &= 0x10;
            guess_ShowObjectModel((s32)arg0);
            guess_StartActorSequence(arg0, &D_8019F08C);
        }
    }
}


extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);


extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);

void func_8018075C(void *arg0) {
    func_8002A04C((s32)arg0);

    if ((((Unkstruct_801202A0 *)arg0)->unk70.s & 0x8000) != 0) {
        s32 v1 = ((Unkstruct_801202A0 *)arg0)->unk20.p;
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 0x7;
        ((Unkstruct_801202A0 *)arg0)->unkC1.s = 0;
        ((Unkstruct_801202A0 *)arg0)->unk1C.s = 0x40;
        CAST_WIDTH(s16, (char *)arg0, 0x5E) = 0;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk12.u = 0;
        ((Unkstruct_8001C9D0 *)v1)->head.unk10.w.unk10.u = 0;
        guess_HideObjectModel((u8 *)arg0);
        ((Unkstruct_801202A0 *)arg0)->unk4.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk88.u;
        ((Unkstruct_801202A0 *)arg0)->unk8.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8A.u;
        ((Unkstruct_801202A0 *)arg0)->unkC.i.hi.u = ((Unkstruct_801202A0 *)arg0)->unk8C.u;
    } else {
        guess_FreeActor(arg0);
    }
}



extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
    extern s32 D_8019F08C;
    void func_801807E8(void *arg0) {
        ((Unkstruct_801202A0 *)arg0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)arg0)->unk5C.h.unk5C.u = *(u16 *)((u8 *)((Unkstruct_801202A0 *)arg0)->unk78 + 0x2);
        guess_StartActorSequence(arg0, &D_8019F08C);
    }



extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
    extern u8 D_8019CBBC[];
    s32 func_80180820(s32 arg0) {
        return ((s32 (*)(s32, void *, void *, s32))func_8012D5E4)(arg0, &D_8019CBBC[0], &D_8019CBBC[8], 5) != 0;
    }




/* func_8018084C — MATCH (43 ins). Family of 10 / 430 templatable ins.
 * Keys:
 * (1) `la $v1,D_80126CBA` + `lh 0($v1)` + `addiu $a0,$v1,-6` is ONE POINTER LOCAL
 *     (`s16 *q = &D_80126CBA;` then `q - 3`), NOT two externs. A plain `D_80126CBA`
 *     read folds %lo into the load (`lui %hi / lh %lo(sym)($r)`) and `&D_80126CB4`
 *     would emit its own second lui — 2 extra ins. The full-address materialisation
 *     is the tell that the C bound the address to a variable.
 * (2) `s32 sp10[4]; s32 sp20;` in THAT declaration order => sp+0x10 / sp+0x20; the
 *     3 halfword fields are written `*(s16 *)((s32)sp10 + 0x2/0x6/0xA)` — same form
 *     as the matched siblings (src/ov_SC03_099/ov_SC03_099_jr_8017BEBC.c:4779).
 * (3) The TU declares `extern void func_8018084C(s32 *, s32, s32);` at file scope
 *     3x (:5197 :5285 :5319), so an `s32 *` return is a HARD cc1 `conflicting types`
 *     error. The trailing `addu $v0,$s0,$zero` therefore comes from a $2-pinned temp.
 * (4) The pin is load-bearing twice: pinning the POST-CALL temp to $v0 is what stops
 *     sched2 hoisting the return copy into the load-delay slot (unpinned => `lw $v1 /
 *     move $v0,$s0 / sw $v1,0($v0)`, 42 ins, LENGTH-DRIFT -1). Tried and rejected:
 *     `s32 sp20[2]`, `a0[0] =`, a named s32 temp, a cast-return — all identical DIFF.
 * (5) `rv = (s32)a0;` alone is DELETED by flow ($2 is dead at the end of a void fn).
 *     The empty volatile asm keeps it live and emits zero bytes (#APP/#NO_APP only).
 * Verified: spliced into the real TU, cc1 emits the identical instruction stream and
 * exactly the same 10 diagnostics as the unmodified TU (zero new). */
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);

Rot1CDC func_8018084C(s32 a1, s32 a2) {

    extern s16 D_80126CBA;
    s32 sp10[4];
    s16 *q;
    u16 *p;
    s16 t;

    q = &D_80126CBA;
    if (*q == 0) {
        p = (u16 *)(q - 3);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 0;
    } else {
        p = (u16 *)(a1 + 0x88);
        ((Unkstruct_801202A0 *)a1)->blkDC.f.extC.kSC02_035_80183258.unkE0 = 1;
    }
    *(s16 *)((s32)sp10 + 0x2) = p[0] + ((SVECTOR *)a2)->vx;
    t = p[1] + CAST_SIGN(u16, a2, 2);
    *(s16 *)((s32)sp10 + 0x6) = t;
    ((Unkstruct_801202A0 *)a1)->extD.kSC02_035_80183258.unk100 = t;
    *(s16 *)((s32)sp10 + 0xA) = p[2] + CAST_SIGN(u16, a2, 4);
    return ((Rot1CDC (*)(s32, s32))func_8012B77C)(a1 + 4, (s32)sp10);
}



extern u8 D_80078EC1;
    s32 func_801808F8(void) {
        return (D_80078EC1 ^ 0x15) == 0;
    }



extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern void guess_RequestSound(s32 a0, s32 a1);

/* The `register ... __asm__("$4")` pin on the FIRST call argument is load-bearing.
 * The target sets $a0 = 0x6FE in the ENTRY block (dbr steals it into the `bnez`
 * delay slot -- sched.md D1 backward fill), but a plain `s32 id = 0x6FE;` local is
 * rematerialised at the use site (single-set constant pseudo -> REG_EQUIV), so the
 * `li` sinks past the label into the join block and dbr fills the slot with the
 * if-body's `lui` instead (SHIFT-DRIFT/+1). Pinning the local to $a0 makes the `li`
 * a hard-reg set that stays where it is written, and the call's arg move degenerates
 * to a deleted `(set (reg 4) (reg 4))`. */
#define SHARED_FN func_80180910
#include "../shared/ov/cls_e050f0dc9442.h"
#undef SHARED_FN


extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern s32 guess_AllocModelObject(void);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 rand(void);


void func_8018097C(void *a0v)
{

    extern u8 D_8019F1EC[];
    extern u8 D_801A061C[];
    extern u8 D_8019F2C0[];
    extern u8 D_8019F28C[];
    extern u8 D_801A5A00[];
    extern u8 D_8019F220[];
    extern u8 D_8019F22C[];
    extern u8 D_8019F234[];
    extern u8 D_8019F244[];
    extern u16 D_8019F248;
    extern u8 D_8019F24C[];
    extern u8 D_8019F258[];
    extern u8 D_8019F260[];
    extern u8 D_8019F284[];
    extern u16 D_8019F288;
    extern u8 D_8019F270[];
    extern u8 D_8019F27C[];
    extern u8 D_801A5A41;
    extern u8 D_801A5A42;
    extern u8 D_801A5A44;
    s32 e;
    s32 r;
    s32 o;
    s32 cc;
    s32 sv;
    u8 *p;
    u8 *q;

    e = (s32)a0v;

    switch (((Unkstruct_801202A0 *)e)->unk70.s) {
    case 0:
        if (((s32 (*)(s32, s32))guess_InitActorModel)(e, (s32)D_8019F1EC) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_8019F2C0;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A061C);
        ((Unkstruct_801202A0 *)e)->unk2.s = 1;
        ((Unkstruct_801202A0 *)e)->unk34.u = 1;
        guess_ClearVelocityAndSetGravity(e);
        guess_SetVelocityXZFromLocal(e, (s32)D_8019F28C);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801A5A00 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
        o = (s32)guess_SpawnActor(0x1EA, 1, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 1:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F220);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F22C);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F234 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F244;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F248;
        cc = ((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 2, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F24C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F258);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F260 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F284;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F288;
        return;

    case 7:
        if (((s32 (*)(s32, s32))guess_InitActorModel)(e, (s32)D_8019F1EC) == 0) {
            return;
        }
        p = &D_801A5A41;
        q = p - 1;
        D_801A5A42 = 0xFF;
        *q = 0xFF;
        *p = 0;
        D_801A5A42 = 0;
        D_801A5A44 = 0;
        guess_BuildCircle12Points(q, 0x20);
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_8019F2C0;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A061C);
        ((Unkstruct_801202A0 *)e)->unk2.s = 8;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xB;
        guess_ClearVelocityAndSetGravity(e);
        sv = ((Unkstruct_801202A0 *)e)->unkFC.s;
        ((Unkstruct_801202A0 *)e)->unkFC.s = 0;
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801A5A00 + sv * 8);
        o = (s32)guess_SpawnActor(0x1EA, 8, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        return;

    case 8:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F220);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F22C);
        CAST_ALIAS(s16, e, 0x2) = 2;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F234 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F244;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F248;
        cc = ((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 9, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F24C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F258);
        CAST_ALIAS(s16, e, 0x2) = 0xF;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F260 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F284;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F288;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 14:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F270);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F27C);
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xC;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk10.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unk20.p + 0x10);
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u =
            *(u16 *)(((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unk20.p + 0x12);
        ((Unkstruct_801202A0 *)e)->unk14.val = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10)) << 9;
        {
            s32 t1 = rsin(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x10) = -((t1 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        {
            s32 t2 = rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x12));
            CAST_WIDTH(s32, e, 0x18) = -((t2 * rcos(*(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x10))) >> 3);
        }
        CAST_WIDTH(s32, e, 0x10) = (CAST_WIDTH(s32, e, 0x10) * 2) / 3;
        ((Unkstruct_801202A0 *)e)->unk1C.s = 0x12C;
        ((Unkstruct_801202A0 *)e)->unk14.val = (((Unkstruct_801202A0 *)e)->unk14.val * 2) / 3;
        CAST_WIDTH(s32, e, 0x18) = (CAST_WIDTH(s32, e, 0x18) * 2) / 3;
        return;

    case 15:
        if (((s32 (*)(s32, s32))guess_InitActorModel)(e, (s32)D_8019F1EC) == 0) {
            return;
        }
        ((Unkstruct_801202A0 *)e)->unkC0.u = 1;
        ((Unkstruct_801202A0 *)e)->unkB4.s = -1;
        ((Unkstruct_801202A0 *)e)->unkBC = (s32)D_8019F2C0;
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_801A061C);
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xD;
        ((Unkstruct_801202A0 *)e)->unk34.u = 0xD;
        guess_ClearVelocityAndSetGravity(e);
        ((Unkstruct_801202A0 *)e)->unkCC.val = (s32)(D_801A5A00 + ((Unkstruct_801202A0 *)e)->unkFC.s * 8);
        o = (s32)guess_SpawnActor(0x1EA, 0x11, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->unkFC.s = 0xA;
        return;

    case 16:
    case 24:
        ((Unkstruct_801202A0 *)e)->unk2.s = 0xE;
        ((Unkstruct_801202A0 *)e)->unk1C.s = 6;
        return;

    case 17:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F220);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F22C);
        CAST_ALIAS(s16, e, 0x2) = 0x11;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F234 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F244;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F248;
        cc = ((Unkstruct_801202A0 *)*(s32 *)(e + 0x64))->unkCC.val;
        ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u = ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk2C.u | 0x80;
        *(s32 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x80) = cc;
        ((Unkstruct_801202A0 *)e)->unkCC.val = cc;
        o = (s32)guess_SpawnActor(0x1EA, 0x12, e);
        if (o != 0) {
            ((Unkstruct_801202A0 *)o)->unkFE.s = ((Unkstruct_801202A0 *)e)->unk36.u;
            ((Unkstruct_801202A0 *)e)->unk6C = o;
        }
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
        r = guess_AllocModelObject();
        ((Unkstruct_801202A0 *)e)->unk20.p = r;
        if (r == 0) {
            guess_FreeActorDuringSpawn((void *)e);
            return;
        }
        guess_InitModelObjectKind3(r, (s32)D_8019F24C);
        ((void (*)(s32, void *))guess_StartActorSequence)(e, D_8019F258);
        CAST_ALIAS(s16, e, 0x2) = 0x10;
        CAST_ALIAS(s16, e, 0x5C) = 0x810;
        CAST_ALIAS(s32, e, 0x58) = (s32)D_8019F260 | 0x40000000 | 0x20000000;
        CAST_ALIAS(s32, e, 0xD0) = (s32)D_8019F284;
        ((Unkstruct_801202A0 *)e)->unkC.i.hi.u = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + D_8019F288;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk106 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk100 = (rand() & 0x1F) + 0x20;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk102 = rand() & 0xFFF;
        ((Unkstruct_801202A0 *)e)->extD.kSC03_107_80180428.unk104 = rand() & 0xFFF;
        return;

    case 25:
        ((Unkstruct_801202A0 *)e)->unk2.s = 0x13;
        return;
    }
}


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);

void func_80181128(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if (((Unkstruct_801202A0 *)a0)->unk64->unk36.s != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 1 || ((Unkstruct_801202A0 *)a0)->unk70.s == 8) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    if (((Unkstruct_801202A0 *)a0)->unk64->unk70.s < 8) {
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk108 = (((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk108 + 0x40) & 0xFFF;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u & 0xFFF;
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) =
            *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) & 0xFFF;

        flag = *(s16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x12) -
               *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12);
        if (flag > 0x800) {
            flag = flag - 0x1000;
        }
        if (flag < -0x800) {
            flag = flag + 0x1000;
        }
        if (flag > 0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u - 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else if (flag < -0x200) {
            s32 t = ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + 0x200;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t + flag;
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u + (flag / 16);
        }

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u +
            (rsin(CAST_SIGN(s16, a0, 0x108)) >> 6);

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        out[1] = out[1] - 0x40;

        pos[0] = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        pos[1] = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u + 0x10;
        pos[2] = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        flag = func_8012CEB0(out, pos, 1);
        if (flag & 0x1000) {
            return;
        }
        if (flag != 0) {
            s32 d;
            s32 t = pos[1] - 0x10;
            d = CAST_SIGN(s16, a0, 0xA) - t;
            if (d < 5) {
                return;
            }
            if (d > 0x40) {
                d = 0x40;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + (d << 4);

            RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
            gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

            p = CAST_SIGN(s16 *, a0, 0xD0);
            sv[0] = 0;
            sv[1] = 0;
            sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
            RotTransSV(sv, out, &flag);

            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
        } else {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x80;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u & 0xFFF;
            if ((u32)(((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u - 0x801) < 0x3FF) {
                ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0xC00;
            }
        }
    } else {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 6;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk104 = ang2;
        *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) = rcos(ang2) >> 6;

        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u =
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u + 0xC00;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}



extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_8012CC40(s32 arg0, s32 arg1);   /* fleet-canonical: void; $v0 used -> cast at call site */

void func_80181730(s32 a0)
{
    extern u8 D_8019F28C[];
    extern s32 D_8019F2A8;

    s16 pos1[4];
    s16 pos2[4];
    s32 s1;

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u += guess_TurnStepToTarget(a0, 0x10);
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u &= 0xFFF;
    guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);

    {
        s16 *p1 = pos1;
        s16 *p2 = pos2;
        s32 x, y, z;

        x = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        p2[0] = x;
        p1[0] = x;
        y = CAST_ALIAS(u16, a0, 0xA);
        p2[1] = y;
        p1[1] = y;
        z = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        p2[1] = y + 0x40;
        p2[2] = z;
        p1[2] = z;
        s1 = func_8012CEB0(p1, p2, 1);
    }

    if (s1 & 0x6000) {
        if (!(s1 & 0x1000)) {
            s1 = guess_DistSqToPlayer(a0);
            if (s1 < 0x4001) {
                if (func_8012BDBC(a0, 0x200) == 1) {
                    ((Unkstruct_801202A0 *)a0)->unk2.s = 4;
                    ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
                    ((Unkstruct_801202A0 *)a0)->extD.kSC03_107_80180428.unk100 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
                }
            }
        }
    }
    if (s1 > 0x40000) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_8019F2A8) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    }
}


#include "common.h"

void func_80181864(s32 e) {
    extern void guess_FreeActor(Unkstruct_801202A0 *a0);
    extern s32 func_8012CC64(s32 a0, void *a1);
    extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
    extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
    extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
    extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
    extern s32 rand(void);
    extern s32 D_8019F2A8;
    extern s32 D_8019F28C;

    s32 p;
    s32 n;
    s32 dir;

    if (--((Unkstruct_801202A0 *)e)->unkFC.s == 0) {
        n = 0;
        p = e;
        do {
            p = (s32)((Unkstruct_801202A0 *)p)->unk6C;
            n++;
        } while (p != 0);
        if (n < 7) {
            p = e;
            while (p != 0) {
                s32 next = (s32)((Unkstruct_801202A0 *)p)->unk6C;
                guess_FreeActor((void *)p);
                p = next;
            }
            return;
        }
    }

    {
        s32 f;

        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) += 0x40;
        *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) &= 0xFFF;
        f = func_8012CC64(e, &D_8019F2A8);

        if (f & 0x1000) {
            ((Unkstruct_801202A0 *)e)->unk2.s = 0x12;
            return;
        }

        n = 0;
        if (f & 0xC000) {
            s16 p1[3];
            s16 p2[3];

            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x - 0x20;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u + 0x20;
                p1[2] = z;
                q[0] = x + 0x20;
                q[1] = y;
                q[2] = z;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = -(rand() & 3) - 4;
                    n = 1;
                } else {
                    q[0] = p1[0] + 0x40;
                    q[1] = p1[1];
                    q[2] = p1[2];
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk10.i.hi.u = (rand() & 3) + 4;
                        n = 2;
                    }
                }
            }
            {
                s16 *q = p2;
                s32 x;
                s32 y;
                s32 z;

                x = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                p1[0] = x;
                y = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u + 0x10;
                p1[1] = y;
                z = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                p1[2] = z;
                q[0] = x;
                q[1] = y;
                q[2] = z + 0x40;

                if (func_80133784(1, p1, (s32)q) != 0) {
                    ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = -(rand() & 3) - 4;
                    n += 4;
                } else {
                    q[0] = p1[0];
                    q[1] = p1[1];
                    q[2] = p1[2] + 0x40;
                    if (func_80133784(1, q, (s32)p1) != 0) {
                        ((Unkstruct_801202A0 *)e)->unk18.i.hi.u = (rand() & 3) + 4;
                        n += 8;
                    }
                }
            }

            switch (n - 1) {
            case 0:
                dir = 0x800;
                break;
            case 1:
                dir = 0;
                break;
            case 3:
                dir = 0x400;
                break;
            case 4:
                dir = 0x600;
                break;
            case 5:
                dir = 0x200;
                break;
            case 7:
                dir = 0xC00;
                break;
            case 8:
                dir = 0xA00;
                break;
            case 9:
                dir = 0xE00;
                break;
            }
            ((Unkstruct_8001C9D0 *)*(s32 *)(e + 0x20))->head.unk10.w.unk12.u = dir;
        } else if (f & 0x2000) {
            func_8012E688(e, 0x833, 0);
            if ((rand() & 0xF) == 0) {
                s32 t1;
                s32 t2;
                s32 t3;

                *(s16 *)(((Unkstruct_801202A0 *)e)->unk20.p + 0x14) = 0;
                t1 = ((Unkstruct_801202A0 *)e)->unk4.i.hi.u;
                t2 = ((Unkstruct_801202A0 *)e)->unk8.i.hi.u;
                t3 = ((Unkstruct_801202A0 *)e)->unkC.i.hi.u;
                ((Unkstruct_801202A0 *)e)->unk2.s = 1;
                ((Unkstruct_801202A0 *)e)->unk34.u = 1;
                ((Unkstruct_801202A0 *)e)->unk70.s = 0;
                ((Unkstruct_801202A0 *)e)->unk88.u = t1;
                ((Unkstruct_801202A0 *)e)->unk8A.u = t2;
                ((Unkstruct_801202A0 *)e)->unk8C.u = t3;
                guess_ClearVelocityAndSetGravity(e);
                guess_SetVelocityXZFromLocal(e, (s32)&D_8019F28C);
                p = (s32)((Unkstruct_801202A0 *)e)->unk6C;
                if (p != 0) {
                    do {
                        ((Unkstruct_801202A0 *)p)->unk2.s = 2;
                        ((Unkstruct_801202A0 *)p)->unk70.s -= 0x10;
                        *(s16 *)(((Unkstruct_801202A0 *)p)->unk20.p + 0x14) = 0;
                        p = (s32)((Unkstruct_801202A0 *)p)->unk6C;
                    } while (p != 0);
                }
                ((Unkstruct_801202A0 *)e)->unkFC.s = 0;
            } else {
                *(s16 *)(e + 0x16) = -(rand() & 3) - 8;
            }
        }
    }

    if (CAST_SIGN(s16, e, 0xA) >= 0x65) {
        guess_FreeActor((void *)e);
    }
}


extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);

void func_80181C24(s32 a0)
{
    u16 out[4];      /* sp+0x10 */
    s16 sv[4];       /* sp+0x18 */
    s16 pos[4];      /* sp+0x20 */
    s32 flag;        /* sp+0x28 */
    s16 *p;

    if (((Unkstruct_801202A0 *)a0)->unk64->unk36.s != ((Unkstruct_801202A0 *)a0)->unkFE.s) {
        ((void (*)(void))guess_FreeActor)();
        return;
    }

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0x11) {
        s32 ang;
        s32 t;
        ang = (CAST_SIGN(u16, a0, 0xFC) + 0x40) & 0xFFF;
        p = CAST_SIGN(s16 *, a0, 0xCC);
        ((Unkstruct_801202A0 *)a0)->unkFC.s = ang;
        t = (rsin(ang) >> 6) + 0xBF;
        p[2] = t;
        p[1] = t;
        p[0] = t;
    }

    if (*(u32 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 4) & 0x80000000) {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) |= 0x80000000;
    } else {
        *(u32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 4) &= ~0x80000000;
    }

    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk18.w.unk18.u =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x18);

    *(u16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x14) =
        *(u16 *)(((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x14);

    {
        s32 ang;
        s32 ang2;

        ang = (CAST_SIGN(u16, a0, 0x102) + CAST_SIGN(u16, a0, 0x106)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk102 = ang;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = rcos(ang) >> 3;

        ang2 = (CAST_SIGN(u16, a0, 0x104) + CAST_SIGN(u16, a0, 0x100)) & 0xFFF;
        ((Unkstruct_801202A0 *)a0)->extD.kSC03_113_80181E68.unk104 = ang2;
        ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = rcos(ang2) >> 3;

        RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
        gte_SetRotMatrix((s32 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x34));
        gte_SetTransMatrix((s32 *)((s32)((Unkstruct_801202A0 *)a0)->unk64->unk20.p + 0x34));

        p = CAST_SIGN(s16 *, a0, 0xD0);
        sv[0] = 0;
        sv[1] = 0;
        sv[2] = (p[2] * *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x18)) >> 12;
        RotTransSV(sv, out, &flag);

        ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = out[0];
        ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = out[1];
        ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = out[2];
    }
}


extern void (*D_8019F2F0[])(void);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);

    void func_80181E68(void *a0) {
        D_8019F2F0[CAST_SIGN(u16, a0, 2)]();
        if (((Unkstruct_801202A0 *)a0)->unk0 != 0) {
            if ((((Unkstruct_801202A0 *)a0)->unk70.s) == 0 || (((Unkstruct_801202A0 *)a0)->unk70.s) == 7) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            if ((((Unkstruct_801202A0 *)a0)->unk70.s) == 0xF) {
                RotMatrixZYX(((Unkstruct_801202A0 *)a0)->unk20.p + 0x10, ((Unkstruct_801202A0 *)a0)->unk20.p + 0x34);
            }
            func_8012B260((u8 *)a0);
        }
    }



extern u8 *func_8012913C(s32 a0);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern void func_801292C8(Unkstruct_8011DB30 *a0);


void func_80181F18(s32 a0) {
    u32 v0;
    u8 *s1;

    v0 = *(u16 *)(a0 + 0x10A) + 1;
    *(u16 *)(a0 + 0x10A) = v0;

    if ((v0 & 7) == 0) {
        s1 = func_8012913C(0x7B);
        if (s1 != 0) {
            SVECTOR p1;
            SVECTOR q;

            v0 = *(u16 *)(a0 + 0x10A);
            CAST_WIDTH(s32, s1, 0x2C) = (v0 & 0x18) >> 3;

            p1.vx = *(u16 *)(a0 + 0x6);
            p1.vy = *(u16 *)(a0 + 0xA);
            p1.vz = *(u16 *)(a0 + 0xE);
            q.vx = p1.vx;
            q.vy = p1.vy + 0x80;
            q.vz = p1.vz;

            func_80133784(1, &p1, (s32)&q);

            if (LOBU(q.pad)) {
                ((Unkstruct_8011DB30 *)s1)->unk4.i.hi.u = *(u16 *)(a0 + 0x6);
                ((Unkstruct_8011DB30 *)s1)->unk8.i.hi.u = q.vy;
                ((Unkstruct_8011DB30 *)s1)->unkC.i.hi.u = *(u16 *)(a0 + 0xE);
            } else {
                func_801292C8(s1);
            }
        }
    }
}



extern void (*D_8019F340[])(void);

void func_80181FFC(void *a0) {
    D_8019F340[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern u8 *func_8012913C(s32 a0);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);

void func_80182038(void *a0)
{
    extern u8 D_801A5A40[];
    u8 pad[16];
    u8 *v1;

    v1 = func_8012913C(0x7C);
    if (v1 != 0) {
        ((Unkstruct_8011DB30 *)v1)->unk4.i.hi.u = *(u16 *)((s32)a0 + 6);
        ((Unkstruct_8011DB30 *)v1)->unk8.i.hi.u = *(u16 *)((s32)a0 + 0xA);
        ((Unkstruct_8011DB30 *)v1)->unkC.i.hi.u = *(u16 *)((s32)a0 + 0xE);
        func_8001CD50(((Unkstruct_8011DB30 *)v1)->unk20.val, (s32)D_801A5A40);
    }
}


extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern s32 func_8012B77C(Rot1CDC *out, HiLo32 *from, HiLo32 *to);
extern void (*D_8019F348[1])(s32);

void func_8018209C(s32 arg0)
{
    s32 sp10[4];
    s32 sp28[2];
    Unkstruct_80126948 *p;
    s32 t;

    p = guess_g_ActiveCamera;
    *(s16 *)((s32)sp10 + 0x2) = p->unk5C;
    *(s16 *)((s32)sp10 + 0x6) = CAST_ALIAS(s32, (u8 *)p, 0x60);
    *(s16 *)((s32)sp10 + 0xA) = CAST_ALIAS(s32, (u8 *)p, 0x64);
    func_8012B77C((s32)sp28, arg0 + 4, (s32)sp10);
    t = *(s32 *)sp28;
    *(s16 *)(*(s32 *)(arg0 + 0x20) + 0x10) = t;
    *(s16 *)(*(s32 *)(arg0 + 0x20) + 0x12) = t >> 16;
    D_8019F348[*(u16 *)((s32)arg0 + 0x2)](arg0);
}



extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);

void func_80182130(s32 a0)
{
    extern u8 D_8019F28C[];
    u16 out[4];
    u16 pos[4];
    u16 t0, t1, t2;

    ((Unkstruct_801202A0 *)a0)->unk5C.h.unk5C.u = 0xA810;
    ((Unkstruct_801202A0 *)a0)->unk2.s = ((Unkstruct_801202A0 *)a0)->unk34.u;

    t0 = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
    pos[0] = t0;
    out[0] = t0;
    t1 = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
    pos[1] = t1;
    out[1] = t1 - 0x18;
    t2 = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
    pos[2] = t2;
    out[2] = t2;
    func_8012CEB0(out, pos, 1);

    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = pos[1] - 0x10;

    if (((Unkstruct_801202A0 *)a0)->unk70.s == 0xF) {
        s32 c;

        c = ((Unkstruct_801202A0 *)a0)->unk20.p;
        *(u16 *)(c + 0x14) = 0;

        ((Unkstruct_801202A0 *)a0)->unk2.s = 1;
        ((Unkstruct_801202A0 *)a0)->unk34.u = 1;
        ((Unkstruct_801202A0 *)a0)->unk70.s = 0;
        ((Unkstruct_801202A0 *)a0)->unk88.u = ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8A.u = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u;
        ((Unkstruct_801202A0 *)a0)->unk8C.u = ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u;
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);

        {
            s32 n = (s32)((Unkstruct_801202A0 *)a0)->unk6C;
            while (n != 0) {
                *(u16 *)(n + 0x2) = 2;
                *(u16 *)(n + 0x70) = *(u16 *)(n + 0x70) - 0x10;
                *(u16 *)(*(s32 *)(n + 0x20) + 0x14) = 0;
                n = *(s32 *)(n + 0x6C);
            }
        }
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0;
    } else {
        guess_ClearVelocityAndSetGravity(a0);
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);
    }
}


extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
#define SHARED_FN func_80182258
#include "../shared/ov/cls_1437b04571a0.h"
#undef SHARED_FN


extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
    extern void func_8002AC00(s32 arg0);
#define SHARED_FN func_80182288
#include "../shared/ov/cls_394a2665a0bb.h"
#undef SHARED_FN


void func_801822B4(void) {
}


void func_801822BC(s32 a0)
{
    extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
    extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
    extern s32  guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
    extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
    extern s32  func_8012BD3C(s32 a0, s32 a1, s32 a2);
    extern s32 func_8012CC40(s32 arg0, s32 arg1);
    extern s32  func_8012C0EC(Unkstruct_801202A0 *a0);
    extern u8   D_8019F28C[];
    extern s32  D_8019F2A8;

    s32 anim = a0 + 0x88;

    if (((s32 (*)(s32, u16 *))guess_DistSqXZToPoint)(a0, (u16 *)anim) >= 0x4000) {
        s32 d = guess_GetAngleStepToward(*(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12),
                              guess_YawToPoint((void *)(a0 + 4), (void *)anim), 0x10);
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u + d;
        ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u =
            ((Unkstruct_8001C9D0 *)((Unkstruct_801202A0 *)a0)->unk20.p)->head.unk10.w.unk12.u & 0xFFF;
        guess_SetVelocityXZFromLocal(a0, (s32)D_8019F28C);
    } else {
        if (func_8012BD3C(a0, 0x200, 0x40000) == 1) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 3;
        }
    }

    if ((((s32 (*)(s32, s32))func_8012CC40)(a0, (s32)&D_8019F2A8) & 0x1000) != 0) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0x12;
    } else {
        func_8012C0EC(a0);
    }
}


extern s32 rsin(s32 a0);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);

#define SHARED_FN func_801823A8
#include "../shared/ov/cls_648a1a392d3c.h"
#undef SHARED_FN


extern s32 D_8019F298;
extern s32 D_8019F2A0;
extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);

    void func_80182428(s32 a0)
    {
        s32 val;
        ((Unkstruct_801202A0 *)a0)->unk8.val += 0x100000;
        val = rsin(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unk4.val -= val << 8;
        val = rcos(((RenderHead *)*(s32*)(a0 + 0x20))->unk10.w.unk12.s);
        ((Unkstruct_801202A0 *)a0)->unkC.val -= val << 8;
        if (--((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 6;
            func_8012D5E4(a0, (s32)&D_8019F298, (s32)&D_8019F2A0, 0xF);
            ((Unkstruct_801202A0 *)a0)->unkFE.s = 8;
        }
    }



extern s32 rsin(s32 a0);
extern s32 rcos(s32 a0);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);

void func_801824DC(s32 a0)
{
    ((Unkstruct_801202A0 *)a0)->unk8.val -= 0x80000;
    ((Unkstruct_801202A0 *)a0)->unk4.val += rsin(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;
    ((Unkstruct_801202A0 *)a0)->unkC.val += rcos(((RenderHead *)*(s32 *)(a0 + 0x20))->unk10.w.unk12.s) << 7;

    if (--((Unkstruct_801202A0 *)a0)->unkFE.s == 0) {
        if (guess_DistSqToPlayer(a0) < 0x4001) {
            if (func_8012BDBC(a0, 0x200) == 1) {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 5;
                ((Unkstruct_801202A0 *)a0)->unkFE.s = 4;
                ((void (*)(s32, s32, s32))func_8012E688)(a0, 0x98F, 0);
            } else {
                ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
            }
        } else {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 7;
        }
    }
}


extern s32 rsin(s32 a0);

#define SHARED_FN func_801825BC
#include "../shared/ov/cls_44425dd55bc2.h"
#undef SHARED_FN


    extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
    void func_80182624(s32 a0) {
        s16 v = ((Unkstruct_801202A0 *)a0)->unkFC.s;
        if (v != 0) {
            ((Unkstruct_801202A0 *)a0)->unkFC.s = v - 1;
        } else if (guess_DistSqToPlayer(a0) <= 0xFFFFF) {
            ((Unkstruct_801202A0 *)a0)->unk2.s = 0x9;
        }
    }


void func_80182684(s32 a0) {
    extern u8 D_80126B5C;
    u8 sp28[8];
    s32 t;
    s16 w;

    func_8012B77C((s32)sp28, a0 + 4, (s32)&D_80126B5C);
    t = *(s32 *)sp28;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk12.u = t >> 16;
    ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = t;
    w = ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u - 8;
    ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = w;
    if ((CAST_SIGN(s16, a0, 0x8A) - (s16)w) >= 0x81) {
        ((Unkstruct_801202A0 *)a0)->unk2.s = 0xA;
        ((Unkstruct_801202A0 *)a0)->unkFC.s = 0xC;
    }
    func_80181F18(a0);
}


void func_80182714(s32 param_1) {
    extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
    extern void guess_RequestSound(s32 a0, s32 a1);
    extern void func_80181F18(s32 a0);

    if (--((Unkstruct_801202A0 *)param_1)->unkFC.s == 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 0xB;
    }
    if (((Unkstruct_801202A0 *)param_1)->unkFC.s == 6) {
        guess_SpawnActor(0x1EA, 0xE, param_1);
        guess_RequestSound(0xC5D, 0);
    }
    func_80181F18(param_1);
}


void func_80182788(s32 param_1) {
    s16 w;

    w = ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u + 8;
    ((Unkstruct_801202A0 *)param_1)->unk8.i.hi.u = w;
    if ((CAST_SIGN(s16, param_1, 0x8A) - (s16)w) <= 0) {
        ((Unkstruct_801202A0 *)param_1)->unk2.s = 8;
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = 0x1E;
    }
    func_80181F18(param_1);
}


extern s32 D_8019F2B0;
extern s32 D_8019F2B8;
extern s32 func_8012CBF4(s32);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern void func_80182038(void *a0);

void func_801827D8(s32 param_1) {
    s32 v0;

    v0 = ((s32 (*)(void))func_8012CBF4)();
    if (v0 != 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = func_8012D5E4(param_1, (s32)&D_8019F2B0, (s32)&D_8019F2B8, 0xF);
    if (v0 == 1) {
        ((void (*)(s32))guess_FreeActor)(param_1);
        return;
    }

    v0 = ((Unkstruct_801202A0 *)param_1)->unk1C.s;
    v0 = v0 - 1;
    ((Unkstruct_801202A0 *)param_1)->unk1C.s = v0;
    if (v0 == 0) {
        ((void (*)(s32))guess_FreeActor)(param_1);
    } else {
        func_80182038(param_1);
    }
}


extern s32 func_8012BE54(s32 a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 rand(void);

#define SHARED_FN func_80182858
#include "../shared/ov/cls_656f07eb4060.h"
#undef SHARED_FN



extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_80181128(int a0);

void func_801828F8(int a0)
{
    short cnt;
    Unkstruct_801202A0 *v1;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 2;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 7) {
        v1 = guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            *(unsigned short *)((u8 *)v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 1) << 9;
        }
    }

    cnt = ((Unkstruct_801202A0 *)a0)->unk70.s;
    if (cnt >= 8) {
        if (cnt < 14) {
            v1 = guess_SpawnActor(0x1EA, cnt, a0);
            if (v1 != 0) {
                *(unsigned short *)((u8 *)v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            }
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_80181128(a0);
}




extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);

void func_801829C8(int a0)
{
    short cnt;
    int v1;

    ((Unkstruct_801202A0 *)a0)->unk2.s = 0x11;
    cnt = *(unsigned short *)(a0 + 0x70) + 1;
    *(unsigned short *)(a0 + 0x70) = cnt;

    if (cnt < 0x17) {
        v1 = (s32)guess_SpawnActor(0x1EA, cnt, a0);
        if (v1 != 0) {
            *(unsigned short *)(v1 + 0xFE) = *(unsigned short *)(a0 + 0x36);
            ((Unkstruct_801202A0 *)a0)->unk6C = v1;
            *(unsigned short *)(v1 + 0x108) = (*(unsigned short *)(a0 + 0x70) - 0x11) << 9;
        }
    }

    *(unsigned short *)(a0 + 0x70) = *(unsigned short *)(a0 + 0x70) - 1;
    func_80181C24(a0);
}



















extern void guess_FreeActor(Unkstruct_801202A0 *a0);
#define SHARED_FN func_80182A5C
#include "../shared/ov/cls_7b85d2ef8e31.h"
#undef SHARED_FN




extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s32 rand(void);

void func_80182A98(void *a0)
{

    extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
    u8 *p;
    s32 cnt;
    s32 i;
    s16 st;
    s32 q;
    s16 t;

    p = guess_g_ObjectTable;
    cnt = 0;
    for (i = 0; i < 0x60; i++) {
        if (((Unkstruct_801202A0 *)p)->unk0 == 0x1EA) {
            st = ((Unkstruct_801202A0 *)p)->unk70.s;
            if (st == 0 || st == 7 || st == 0xF) {
                cnt++;
            }
        }
        p += 0x10C;
    }

    if (cnt < 2) {
        p = (u8 *)guess_SpawnActor(0x1EA, 0, (s32)a0);
        if (p != 0) {
            t = rand() & 0xFFF;
            q = ((Unkstruct_801202A0 *)p)->unk20.p;
            ((Unkstruct_8001C9D0 *)q)->head.unk10.w.unk12.u = t;
            {
                s32 rr = rand() & 0x7F;
                s32 xx = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u - 0x40;
                ((Unkstruct_801202A0 *)p)->unk4.i.hi.u = xx + rr;
            }
            {
                s32 rr = rand() & 0x7F;
                s32 xx = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u - 0x40;
                ((Unkstruct_801202A0 *)p)->unkC.i.hi.u = xx + rr;
            }
        }
    }
}



extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);

void func_80182B80(void *a0)
{

    extern u8 D_801A5A80[];
    s32 s1;
    u8 *p;

    s1 = ((Unkstruct_8011DB30 *)a0)->unk20.val;
    p = D_801A5A80 + ((Unkstruct_8011DB30 *)a0)->unk2C.val.s * 0x40;
    func_8001CD50(s1, (s32)p);
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1E.s = 0xCCC;
    ((Unkstruct_800B5BD8 *)s1)->head.unk10.w.unk10.s = 0x400;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk1A.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk18.w.unk18.s = 0;
    ((Unkstruct_800B5BD8 *)s1)->head.unk4.s = ((Unkstruct_800B5BD8 *)s1)->head.unk4.s | 0x50000000;
    guess_BuildCircle12Points(p, 0x80);
    p[2] = 0xFF;
    p[1] = 0xFF;
    p[0] = 0xFF;
    p[5] = 0x40;
    p[4] = 0x40;
    p[6] = 0x80;
    ((Unkstruct_8011DB30 *)a0)->unk1C.s = 0x10;
    ((Unkstruct_8011DB30 *)a0)->unk2.u = ((Unkstruct_8011DB30 *)a0)->unk2.u + 1;
}




/* Declaration reconciliation with src/ov_SC03_118/ov_SC03_118_jr_8017FB84.c:
 *  - D_801A5A80: the TU already declares it at line 4526 as `extern u8 D_801A5A80[];`
 *    (used by the banked func_801885D0 just above the splice point). The draft had
 *    `extern s32 D_801A5A80[]` -> "conflicting types". Lever (A): conform the decl
 *    VERBATIM and keep the disagreement at the use site, which already casts the
 *    decayed pointer to s32. Zero bytes change.
 *  - func_801292C8: not declared anywhere in this TU, but src/shared/engine_core.h
 *    declares it as `extern void func_801292C8(u8 *a0);` inside four DEFINE_ macros
 *    (6304/8491/13623/13794). None of those macros is expanded in this TU today, but
 *    conforming to that shape now makes the splice conflict-proof if one ever is.
 *    $a0 already holds the incoming pointer, so passing it costs no instruction
 *    (jal + nop delay slot, exactly as in the target).
 */

extern void func_801292C8(Unkstruct_8011DB30 *a0);

void func_80182C44(void *a0) {

    extern u8 D_801A5A80[];
    s32 v0;
    s32 v1;
    s32 a1;
    s32 a2;
    u8 *v1ptr;

    v0 = *(s32 *)((s32)a0 + 0x1C);
    do { v1 = *(s32 *)((s32)a0 + 0x2C); } while (0);
    a1 = v0 - 1;
    /* §21 zero-byte re-tie barrier: without it gcc's scheduler hoists the 0x2C load
     * (and its sll) ahead of the 0x1C load + addiu pair -- the 4-slot SCHEDULE-REORDER
     * residual. Folding the shift into the address expression fixes the order but then
     * swaps $v0/$v1 across the sll/lui pair (REGALLOC-PERM). The re-tie keeps the
     * in-place `v1 <<= 6` form (so the shift stays in $v1) AND anchors it after the
     * two loads. Emits no code. */
    v1 = v1 << 6;
    a2 = (s32)D_801A5A80 + v1;
    v1ptr = *(u8 **)((s32)a0 + 0x20);

    *(s32 *)((s32)a0 + 0x1C) = a1;

    if (!(a1 == -1)) {
        v0 = 0x10 - a1;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk1A.u = v0 << 8;
        ((Unkstruct_800B5BD8 *)v1ptr)->head.unk18.w.unk18.u = v0 << 8;

        v1 = *(s32 *)((s32)a0 + 0x1C);
        v0 = (v1 << 8) - v1;
        if (v0 < 0) {
            v0 = v0 + 0xF;
        }
        v0 = (u32)v0 >> 4;

        *(u8 *)(a2 + 0x2) = v0;
        *(u8 *)(a2 + 0x1) = v0;
        *(u8 *)(a2 + 0x0) = v0;

        v0 = *(s32 *)((s32)a0 + 0x1C) << 2;
        *(u8 *)(a2 + 0x5) = v0;
        *(u8 *)(a2 + 0x4) = v0;

        *(u8 *)(a2 + 0x6) = *(s32 *)((s32)a0 + 0x1C) << 3;
    } else {
        func_801292C8((u8 *)a0);
    }
}


#define SHARED_FN func_80182CF8
#include "../shared/ov/cls_326f37d3013a.h"
#undef SHARED_FN


void func_80182D38(void *a0) {
    s32 v0;
    s32 s0;

    v0 = *(s32 *)((s32)a0 + 0x2C);
    s0 = *(s32 *)((s32)a0 + 0x20);
    v0 = v0 - 0x80;
    *(s32 *)((s32)a0 + 0x2C) = v0;
    if (v0 <= 0) {
        func_801292C8((u8 *)a0);
    } else {
        v0 = rsin(v0);
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk1A.u = v0;
        ((Unkstruct_800B5BD8 *)s0)->head.unk18.w.unk18.u = v0;
    }
}





