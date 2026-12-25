#include "common.h"
#include "../shared/engine_prelude.h"

/* ==== Phase-17 canonical-sig layer (tools/derive_canonical_sigs.py) ===================
 * ONE byte-neutral canonical signature per undeclared-stub conflict callee, so the parallel
 * hand-matching wave declares each shared callee consistently and the one-big-TU build stops
 * failing on `conflicting types` (hand-matching-process.md §7c). Form: s32 return (void->s32
 * byte-neutral, §3a-1) + s32 params (matched bodies cast int->ptr), arity from Ghidra-C + asm
 * read-before-write $a0-$a3 (agree on all 14 cached; 6 stubs call-site-validated). LOCAL to
 * this TU on purpose (reach-1 names like func_801809BC differ across overlays, so NOT in the
 * shared engine_core.h). Whole-binary harvest_verify byte-gate remains the sole arbiter (G3/P9). */
extern void func_8016EC0C(s32 a0, s32 a1);                /* match-first, arity 2 */
extern s32 func_8012B4B8(int param_1);                        /* match-first, arity 1 */
extern void func_801670E4(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3); /* derive-decl, arity 4 */
extern void func_80169A4C(void *a0, void *a1);                /* match-first, arity 2 */
extern void func_8016A8FC(Unkstruct_8011D030 *a0);                        /* match-first, arity 1 */
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);                /* match-first, arity 2 */
extern s32 func_8015E1B8(Unkstruct_80126B58 *a0);                        /* match-first, arity 1 */
extern s32 func_8015EE08(Unkstruct_80126B58 *a0);                        /* match-first, arity 1 */
extern s32 func_8015F7D4(s32 a0);                        /* match-first, arity 1 */
extern s32 func_80160B34(Unkstruct_80126B58 *a0);                        /* match-first, arity 1 */
extern void func_80165140(s32 a0);                        /* match-first, arity 1 */
extern void func_80161CD0(int param_1, unsigned int param_2);                /* match-first, arity 2 */
extern s32 func_80175268(s32 a0);                        /* match-first, arity 1 */
extern s32 func_8017EC7C(s32 a0);                        /* match-first, arity 1 */
extern s32 func_801809BC(s32 a0, s32 a1);                /* match-first, arity 2 */
extern s32 func_8012DE2C(s32 a0);                        /* derive-decl, arity 1 */
extern s32 func_8012DDA4(void);                          /* derive-decl, arity 0 */
extern s32 func_801759D8(void);                          /* derive-decl, arity 0 */
extern void func_80175820(void);                          /* derive-decl, arity 0 */
extern void func_801758FC(void);                          /* derive-decl, arity 0 */
/* ==== end canonical-sig layer ==================================================== */


extern void func_801458E0(void);
extern s32 D_800AE6AC;
extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s16 D_800B9A0A;
extern u8 D_80078E50;
extern void func_800D185C(Blob36 *a0);
extern void func_801458E8(void);
extern s32 guess_GetStoryProgress(void);
extern void func_80145B24(void);
extern u8 D_80189054;
extern u8 D_80188FC4;
extern u8 D_80188FA0;
extern u8 D_80188F7C;
extern u8 D_80189030;
extern u8 D_8018900C;
extern u8 D_80188FE8;
extern u8 D_80188F58;
extern void func_80145934(void);
extern u8 D_801890E4;
extern u8 D_801890C0;
extern u8 D_8018909C;
extern u8 D_80189078;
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
extern unsigned char D_801884DC[];
extern unsigned char D_8018850C[];
extern unsigned char D_8018855C[];
extern unsigned char D_8018858C[];
extern unsigned char D_801885BC[];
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
extern void (*D_8018860C[])(void *);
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
extern void func_80147364(u16 param_1, u16 param_2);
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
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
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
extern u8 D_80126C01;
extern u16 D_80126C02;
extern u16 guess_g_PadLeftStick; // Names ledger: config/names.tsv guess_g_PadLeftStick
extern s32 D_80188654[];
extern s32 func_80148D44(void);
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
extern void func_80147364(u16 param_1, u16 param_2);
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
extern s32 D_801886D4[];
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
extern u8 D_8018875C[];
extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern s32 func_80013328(s32 a0, s32 a1);
extern s32 func_8014C59C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
extern s32 func_8014C308(Unkstruct_80126B58 *arg0, Unkstruct_801202A0 *arg1, s32 arg2, s32 arg3);
extern s32 func_8014C43C(void *a0, s32 a1, s32 a2, s32 a3, s16 a5);
extern s32 func_8014C3A4(Unkstruct_80126B58 *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C3D0(void *a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014C43C(void * a0, s32 a1, s32 a2, s32 a3, s16 a4);
extern s32 ratan2(s32 dx, s32 dy);
extern u8 D_80188764;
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
extern struct Packed8 D_80126C98;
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
s32 func_80135888(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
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
extern int D_801D9618;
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
extern int func_8014F74C(Unkstruct_80126B58 *arg0);
extern s32 func_8014FA70(Unkstruct_80126B58 *a0);
extern s32 D_801D961C;
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern int func_8014FBC0(void);
extern s32 func_8014FC18(Unkstruct_80126B58 *self);
extern int func_8014FD54(int param_1);
extern s32 func_8014FCFC(void);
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
extern s32 D_80188794;
extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 func_80021174(s32 a0, s32 a1);
extern s32 func_8015094C(s32 param_1);
extern void (*D_80188798[])(void);
extern void func_80150B28(int param_1);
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
extern void (*D_8018883C[])(void *);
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
extern void (*D_80188860[])(void *);
extern void func_80152058(void *a0);
extern void func_801520DC(s32 a0);
extern void func_80152094(s32 a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
extern M2C_UNK D_80188850;
extern void func_801520DC(s32 arg0);
extern void func_801470B4(Unkstruct_80126B58 *arg0);
extern void func_8015369C(Unkstruct_80126B58 *a0);
extern void func_80152194(s32 *a0);
extern s32 func_801536DC(s32 a0);
extern void guess_EaseToSavedPosThenNextStep(Unkstruct_80126B58 *a0);
extern s32 func_80153800(s32 a0);
extern void func_801522CC(Unkstruct_80126B58 *a0);
extern void func_80152254(Unkstruct_80126B58 *a0);
extern void (*D_80188874[])(void *);
extern void func_80152370(void *a0);
extern void func_801523F4(s32 a0);
extern void func_801523AC(s32 a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern u8 D_80188880[];
extern void func_801523F4(s32 arg0);
extern void func_801525F4(Unkstruct_80126B58 *);
extern s32 func_801535F4(Unkstruct_80126B58 *arg0);
extern void func_8015BF48(s32 *a0);
extern void func_80152500(Unkstruct_80126B58 *param_1);
extern void func_801525F4(Unkstruct_80126B58 *a0);
extern void (*D_80188890[])(void *);
extern void func_80152698(void *a0);
extern void func_80152714(Unkstruct_80126B58 *a0);
extern void func_801526D4(s32 a0);
extern void func_80152790(s32 a0);
extern void (*D_801888A8[])(void *);
extern void func_8015282C(void *a0);
extern void func_801528B0(s32 a0);
extern void func_80152868(s32 a0);
extern M2C_UNK D_80188898;
extern void func_801528B0(s32 arg0);
extern void func_8015294C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_2(Unkstruct_80126B58 *a0);
extern void func_80152AC8(s32 a0);
extern void func_80152A50(Unkstruct_80126B58 *a0);
extern void (*D_801888BC[])(void *);
extern void func_80152B6C(Unkstruct_80126B58 *a0);
extern void func_80152BF0(Unkstruct_80126B58 *a0);
extern void func_80152BA8(s32 a0);
extern void func_80152C80(s32 *a0);
extern void func_80152C40(s32 *a0);
extern void (*D_801888D8[])(void *);
extern void func_80152D24(void *a0);
extern void func_80152DA8(s32 a0);
extern void func_80152D60(s32 a0);
extern M2C_UNK D_801888C8;
extern void func_80152DA8(s32 arg0);
extern void func_80152E4C(s32 a0);
extern void guess_EaseToSavedPosThenNextStep_3(Unkstruct_80126B58 *a0);
extern void func_80152FBC(s32 a0);
extern void func_80152F44(Unkstruct_80126B58 *a0);
extern void (*D_801888EC[])(void *);
extern void func_80153060(void *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_8015309C(s32 a0);
extern void func_80155440(Unkstruct_80126B58 *a0);
extern void func_801530E4(Unkstruct_80126B58 *arg0);
extern void func_80153150(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_4(Unkstruct_80126B58 *a0);
extern void func_8015327C(s32 a0);
extern void func_80153204(Unkstruct_80126B58 *a0);
extern void (*D_80188900[])(void *);
extern void func_80153320(void *a0);
extern void func_801533A4(s32 a0);
extern void func_8015335C(s32 a0);
extern void func_80153410(Unkstruct_80126B58 *a0);
extern void guess_EaseToSavedPosThenNextStep_5(Unkstruct_80126B58 *a0);
extern void func_80153550(s32 a0);
extern void func_801534D8(Unkstruct_80126B58 *a0);
s32 func_8014ED28(Unkstruct_80126B58 *a0);
void guess_ClearMoveVector(void *a0);
s32 func_8014CC28(Unkstruct_80126B58 *a0);
s32 func_8014FA04(Unkstruct_80126B58 *a0);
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
extern s32 D_80188914;
extern void (*D_8018893C[])(void *a0);
extern void func_80153CCC(DVECTOR *a0);
extern void func_80153D7C(s32 a0);
extern void func_80153D34(s32 a0);
extern u8 D_8018891C;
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
void func_80154C24(Unkstruct_80126B58 *a0, s32 *a1, s32 *a2);
void func_80154F9C(Unkstruct_80126B58 *a0);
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
extern int (*D_80188988[])(void);
extern s32 func_80155458(s32 param_1);
s32 func_800D02D0(u8);                              /* extern */
extern s32 func_801659DC(u8 *a0);
extern s32 func_801554B8(Unkstruct_80126B58 *arg0);
extern void func_801555F4(Unkstruct_80126B58 *a0);
extern void func_80155518(s32 *a0);
extern void func_80155580(Unkstruct_80126B58 *a0);
extern void (*D_8018898C[])(void *);
extern s32 func_80161104(void);
extern void func_801555F4(Unkstruct_80126B58 *);
extern void func_801555BC(void *a0);
extern s32 func_80155800(Unkstruct_80126B58 *arg0);
extern int func_80155A44(int param_1);
extern s32 func_80161208(void *a0);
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
void func_80155E30(Unkstruct_80126B58 *a0);
extern void func_80155E30(Unkstruct_80126B58 *a0);
extern void func_80155EA4(Unkstruct_80126B58 *arg0);
extern void func_80155F58(void);
extern s32 func_80155F80(Unkstruct_80126B58 *a0);
extern s32 func_80155F60(void);
extern s32 func_80155F80(Unkstruct_80126B58 *a0);
extern int func_80155FB0(int arg, int a1);
extern int func_80155FD4(Unkstruct_80126B58 *arg, int a1);
extern void func_80156044(int param_1, int param_2);
extern S801563EC *func_801563EC(u16 idx);
extern s32 func_80029B4C(s32 a0, s32 a1);
extern s32 func_80029BC8(s32 a0, s32 a1);
extern s32 func_80029C44(s32 a0, s32 a1);
extern s32 func_8015640C(s32 a0, s32 a1);
extern s32 rand(void);
extern u32 func_8015616C(s32 param_1, u16 param_2);
extern u16 guess_RollActorEventValue(u16 param_1);
extern S801563EC * func_801563EC(u16 idx);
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
extern void func_80013E94(void *a0, void *a1);
extern void func_80156A1C(s32 a0, s32 a1);
extern Unkstruct_8013B83C D_80128120[];
extern Unkstruct_8013B83C D_80128138[];
extern SVECTOR D_80126AF0[];
extern u8 D_80126730[];
extern void func_80156848(s32 param_1, Rec14_80156044 *param_2, s32 arg2);
extern unsigned char D_8011520C[];
extern unsigned short D_80188DF0[];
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
extern void (*D_80188E00[])(void *);
extern s32 func_8014CC28(Unkstruct_80126B58 *a0);      /* defined  */
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);      /* declared */
extern void func_8015BDD0(Unkstruct_80126B58 *a0);     /* defined  */
extern void func_801575E4(Unkstruct_80126B58 *a0);    /* defined  */
extern void func_80157580(s32 arg0);
extern u8 D_800D4F14[];
extern void func_801599A4(Unkstruct_80126B58 *a0);   /* canonical: void(*)(void *) */
extern void func_80159B3C(void *a0);   /* canonical: void(*)(void *) */
extern s32 func_80161208(void *a0);        /* canonical: s32(*)(void) — call-site cast to pass arg0 */
extern void func_801576A8(Unkstruct_80126B58 *arg0);
extern s32 func_8015773C(Unkstruct_80126B58 *arg0);
extern s32 func_8015771C(u8 *a0);
extern s32 func_8015773C(Unkstruct_80126B58 *arg0);
extern int D_801D9650;
extern void func_801578C0(s32 a0);
extern void func_80157788(int param_1);
extern void func_801577C8(s32 arg0);
extern void (*D_80188E28[])(void);
extern void func_80157808(void *param_1);
extern void func_80157880(s32 a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);
extern u8 D_800D5128;
extern u8 D_80188E08;
extern void func_801578C0(s32 param_1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_ClearMoveVector(void *);
extern s32 func_80161450(void *a0);
extern void func_80157A8C(Unkstruct_80126B58 *);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern unsigned char D_800D5178;
extern unsigned char D_80188E18;
extern void func_8015795C(int param_1);
extern void func_80161D20(int param_1, u32 param_2);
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
extern void (*D_80188E68[])(void *);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern void func_80157E00(void *a0);
extern void func_80157E38(Unkstruct_80126B58 *a0);
extern s32 func_80157F64(s32 *a0);
extern SVECTOR *func_80156600(void* _arg0);
extern void func_80157EA4(Unkstruct_80126B58 *a0);
extern void (*D_80188E70[])(void *);
extern void func_80158038(void *);
extern void func_80158000(void *a0);
extern s32 D_800D51E0;
extern s32 D_80188E3C;
extern void func_80158038(void * param);
extern u8 D_800D524C[];
extern s32 func_80161418(void *a0);
extern void func_801580B4(Unkstruct_80126B58 *a0);
extern void func_801581AC(Unkstruct_80126B58 *a0);
extern void (*D_80188E7C[])(void *);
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
extern u8 D_80188E4C;
extern u8 D_800D533C;
extern void func_80158434(s32 param_1);
extern void func_80158548(Unkstruct_80126B58 *param_1);
extern void func_801585EC(Unkstruct_80126B58 *a0);
extern void func_80158794(void);
extern s32 D_801D9658;
extern s32 D_801D9664;
extern s32 D_801D9668;
extern void func_80158880(s32 *param);
extern void func_8015879C(s32 param_1);
extern void func_80158814(void *arg0);
extern void (*D_80188EB8[])(s32 *);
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
extern s32 D_80188E8C[];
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
extern s32 D_801D9660;
extern void func_8015934C(void *arg0);
extern void func_801593E4(Unkstruct_80126B58 *a0);
extern void (*D_80189108[])(void *);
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
extern char D_80188F28[];
extern s32 func_801596F0(s32 param_1);
extern s32 func_80159874(void);
extern void func_800167B8(s32 a0);
extern s32 func_8015987C(Dst *a0);
extern int func_800167F0(int arg);
extern int func_801598BC(void);
extern void func_80159968(void *a0);
extern void func_801598E0(Unkstruct_80126B58 *a0);
extern void (*D_801891AC[])(void *);
extern void (*D_801891B8[])(void *);
extern void func_80159A20(unsigned char *param_1);
extern void func_801599E0(Unkstruct_80126B58 *a0);
extern void func_80159A18(void);
extern void func_80159BE4(Unkstruct_80126B58 *);
extern void func_80159B08(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void * a0);
extern void (*D_80189300[])(void *);
extern void func_80159BAC(s32 a0);
extern s32 func_80172590(Unkstruct_80126B58 *a0);
extern unsigned char D_8018911C;
extern void func_80159BE4(Unkstruct_80126B58 *arg0);
extern void func_8015A1C8(s32 a0);
extern void func_8015A2D8(Unkstruct_80126B58 *);
extern void func_8015A1FC(s32 *a0);
extern void func_8015A264(void *a0);
extern void func_8015A230(s32 *a0);
extern void (*D_80189308[])(void *);
extern void func_8015A2A0(s32 a0);
extern int D_8018912C;
extern s32 func_80172608(Unkstruct_80126B58 *a0);
extern void func_8015A2D8(Unkstruct_80126B58 *param_1);
extern u8 D_800D48DC;
extern s32 func_8015AB7C(Unkstruct_80126B58 *a0);
extern s32 D_8011F9C4;
extern s32 func_8015ABD4(void *a0, s32 a1, s32 a2);
extern void func_80161CD0(int param_1, unsigned int param_2);
extern M2C_UNK D_8018914C;
extern void func_8015AC48(s32 arg0);
extern void func_8015AC90(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *a0);
extern void func_8015ACC4(s32 *arg0);
extern void func_8015AD3C(void *a0);
extern void func_8015AD08(void *arg0);
extern void (*D_80189310[])(void *);
extern void func_8015ADB0(Unkstruct_80126B58 *);
extern void func_8015AD78(s32 a0);
extern void func_8015ADB0(Unkstruct_80126B58 *arg0);
extern s32 func_80161A60(Unkstruct_80126B58 *a0);
extern s32 func_801619A4(Unkstruct_80126B58 *a0);
extern s32 func_80149C08(Unkstruct_80126B58 *arg0);
extern int func_8015B6F4(Unkstruct_80126B58 *param_1);
extern s32 func_8015B7B4(s32 a0);
extern void func_8015B8F8(Unkstruct_80126B58 *a0);
extern void func_800CCCC0(Unkstruct_80126B58 *a0);
extern s32 func_8015B858(Unkstruct_80126B58 *a0);
extern s32 func_800CF8B4(void);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern s32 func_80172644(Unkstruct_80126B58 *a0);
extern void func_800CCB78(s32 a0);
extern s32 func_80161488(Unkstruct_80126B58 *a0);
extern void func_8015CC40(s32 *a0);
extern void func_8015CF8C(s32 *a0);
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
extern u8 D_800D4BE0[];
extern s32 D_800D4E94;
extern s32 D_800D4ED4;
extern u8 D_800D4F8C[];
extern s32 D_800D4A9C;
extern s32 D_800D4B48;
extern s32 func_8015AE2C(s32 arg0);
extern int func_8015B6F4(Unkstruct_80126B58 *param_1);
extern int func_8014A51C(int param_1);
extern void func_8015BD8C(Unkstruct_80126B58 *a0);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_8015BE38(Unkstruct_80126B58 *a0);
extern void (*D_8018932C[])(void);
extern s32 func_8015BE74(void);
extern void func_80161124(void *a0);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern s32 func_8015BEC4(void);
extern s32 func_8015B950(s32 arg0);
extern s32 func_8015BEE4(void);
extern void func_8015BF04(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015BFF4(void *a0);
extern void func_8015BF7C(s32 *a0);
extern void func_8015C030(Unkstruct_80126B58 *a0, Vec3s *a1);
extern void func_8015BFB0(s32 *a0, s32 a1);
extern void (*D_80189338[])(void *);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015C08C(s32 a0);


extern void (*D_801891B8[])(void *);
extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter

extern s32 func_80149FB0(s32 a0);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpState(void);
extern s32 func_801619A4(Unkstruct_80126B58 *a0);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern void guess_StartSquareAction(Unkstruct_80126B58 *);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void guess_StartTriangleAction(Unkstruct_80126B58 *);
extern s32 func_801498E0(s32*);
extern s32 func_80149954(Unkstruct_80126B58 *);
extern s32 guess_IsSquareOrTrianglePressed(s32*);
extern void func_800CCCC0(Unkstruct_80126B58 *a0);
extern int func_80148AFC(void *a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32*);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 func_8014D738(void);
extern s32 func_8014CC28(Unkstruct_80126B58 *);
extern s32 func_8014F3E8(Unkstruct_80126B58 *param_1);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_80159BE4(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void guess_EnterState9(s32*);

void func_8015C32C(s32 arg0) {
    s32 iVar2;
    u32 uVar4;
    s32 vin[4];
    s32 vout[4];

    func_80149FB0(arg0);
    if (((s32 (*)(s32))guess_IsConfirmPressed)(arg0) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterJumpState)(arg0);
        return;
    }
    switch (((s32 (*)(s32))func_801619A4)(arg0)) {
    case 0:
    case 1:
    case 6:
        if (((s32 (*)(s32))guess_IsSquarePressed)(arg0) != 0) {
            D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))guess_StartSquareAction)(arg0);
            return;
        }
        if (((s32 (*)(s32))guess_IsTrianglePressed)(arg0) != 0) {
            D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            ((void (*)(s32))guess_StartTriangleAction)(arg0);
            return;
        }
        break;
    case 3:
        ((void (*)(s32))func_801498E0)(arg0);
        break;
    case 4:
        ((void (*)(s32))func_80149954)(arg0);
        break;
    case 5:
        if (((s32 (*)(s32))guess_IsSquareOrTrianglePressed)(arg0) != 0) {
            D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            func_800CCCC0(arg0);
            return;
        }
    }
    if ((func_80148AFC((void *)arg0) & 0xff) != 0) {
        vin[0] = 0;
        vin[1] = 0;
        vin[2] = -0x4000;
        func_8001382C((s32)((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk10.w.unk12.s, vin, vout);
        ((Unkstruct_80126B58 *)arg0)->unk234.val += vout[0];
        ((Unkstruct_80126B58 *)arg0)->unk238.val += vout[1];
        ((Unkstruct_80126B58 *)arg0)->unk23C += vout[2];
    }
    func_8001382C((s16)-((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u, (void *)(arg0 + 0x234), vout);
    guess_SetMoveVector((s32 *)arg0, vout);
    guess_SetVelocityFromMoveVector(arg0);
    ((void (*)(s32))guess_ApplyVelocity)(arg0);
    if ((guess_g_FrameCounter & 3) == 0) {
        guess_SpawnSmallObjectType2(arg0, 1);
        guess_PlaySoundUnlessSkipped(0x65f);
    }
    if (((s32 (*)(s32))func_8014D738)(arg0) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((void (*)(s32))guess_EnterState9)(arg0);
        return;
    }
    iVar2 = ((s32 (*)(s32))func_8014CC28)(arg0);
    uVar4 = ((u32 (*)(s32))func_8014F3E8)(arg0);
    if (uVar4 != 0) {
        if ((uVar4 & 0x4000) == 0) {
            if (guess_TickWaitTimer_2(arg0) != 0) {
                D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
                guess_SetState((s32 *)arg0, 0);
                func_80159BE4(arg0);
            }
        } else {
            guess_SetState((s32 *)arg0, 4);
            func_8015C0C4(arg0);
        }
    } else {
        if (iVar2 == 0) {
            D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
            guess_SetState((s32 *)arg0, 3);
            ((void (*)(s32))func_8015BE94)(arg0);
        }
    }
}


#include "../shared/ov/func_8015C6A4.h"

#include "../shared/ov/func_8015C6AC.h"

extern void func_8015C714(void *a0);
#include "../shared/ov/func_8015C6E0.h"

extern void (*D_80189344[])(void *);

void func_8015C714(void *a0)
{
    D_80189344[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_8015C750.h"

#include "../shared/ov/func_8015C788.h"

// @class: struct
// @unstuck(P36): none — MATCH (match_one 88/88); fn-ptr-array dispatch, top-level if/else needed branch-polarity invert (small block falls through, big block at L854)

extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern s32 func_80161240(void *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_EnterJumpState(void);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80148AAC(Unkstruct_80126B58 *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_NextStep(void *a0);
extern void func_80161C24(Unkstruct_80126B58 *, s32);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);

extern void (*D_801891B8[])(void*);
extern int D_8018915C;

void func_8015C7E4(u16 *param_1)
{
    s32 iVar1;
    u32 uVar2;

    iVar1 = ((s32 (*)(u16 *))func_80161B18)(param_1);
    if ((iVar1 == 0) && (iVar1 = ((s32 (*)(u16 *))func_80161B84)(param_1), iVar1 == 0)) {
        iVar1 = ((s32 (*)(u16 *))guess_IsConfirmPressed)(param_1);
        if (iVar1 != 0) {
            ((void (**)(u16*))D_801891B8)[*param_1](param_1);
            ((void (*)(u16 *))guess_EnterJumpState)(param_1);
        } else {
            uVar2 = ((s32 (*)(u16 *))guess_GetPadHeld)(param_1);
            if (((uVar2 & 0x80) == 0) && (iVar1 = ((s32 (*)(u16 *))guess_IsDirectionHeld)(param_1), iVar1 == 0)) {
                ((void (**)(u16*))D_801891B8)[*param_1](param_1);
                ((void (*)(u16 *, s32))guess_SetState)(param_1, 0);
                ((void (*)(u16 *))func_80159B70)(param_1);
            } else {
                iVar1 = ((s32 (*)(u16 *))func_80161240)(param_1);
                if (iVar1 == 0) {
                    iVar1 = ((s32 (*)(u16 *))guess_TickWaitTimer_2)(param_1);
                    if (iVar1 != 0) {
                        ((void (*)(u16 *))func_80148AAC)(param_1);
                        ((void (*)(u16 *, void *))guess_SetMoveVector)(param_1, &D_8018915C);
                        ((void (*)(u16 *, s32))guess_SetWaitTimer_2)(param_1, 0x14);
                        ((void (*)(u16 *))guess_NextStep)(param_1);
                    }
                    if ((param_1[0x5c] & 0x2000) != 0) {
                        ((void (*)(u16 *, s32))func_80161C24)(param_1, param_1[0xb7]);
                        ((void (*)(u16 *, s32))guess_SpawnSmallObjectType2)(param_1, 2);
                    }
                }
            }
        }
    }
    return;
}


// @class: struct
// @unstuck(P36): none — dispatch + control flow on a single callee-saved param; expect MATCH

extern s32 func_80149FB0(s32 a0);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_8014D738(void);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161240(void *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern void guess_NextStep(void *a0);
extern void func_80161C24(Unkstruct_80126B58 *, s32);

extern void (*D_801891B8[])();

void func_8015C944(int param_1) {
    func_80149FB0(param_1);
    guess_AddMoveVectorThenSetVelocity(param_1, 0, 0, 0);
    ((void (*)(int))guess_ApplyVelocity)(param_1);
    ((void (*)(int))func_8014D738)(param_1);
    if (((Unkstruct_80126B58 *)param_1)->unk170 == 0) {
        (*D_801891B8[*(unsigned short *)param_1])(param_1);
        ((void (*)(int, int))guess_SetState)(param_1, 0);
        ((void (*)(int))func_80159B70)(param_1);
    } else {
        if (((int (*)(int))func_80161240)(param_1) == 0) {
            if (guess_TickWaitTimer_2(param_1) != 0) {
                ((void (*)(int))guess_NextStep)(param_1);
            }
            if ((*(unsigned short *)(param_1 + 0xb8) & 0x2000) != 0) {
                func_80161C24(param_1, *(unsigned short *)(param_1 + 0x16e));
            }
        }
    }
}

// @class: schedule
// @unstuck(P36): none — MATCH (goto forces the func_80161240 block to the function tail; bnez-to-end layout vs early-return fall-through)


extern s32 func_80149FB0(s32 a0);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern s32 func_80148AAC(Unkstruct_80126B58 *a0);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_8014D738(void);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_SetStep(void *a0, s16 a1);
extern s32 func_80161240(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpState(void);

extern void (*D_801891B8[])(void*);
extern int D_8018915C;

void func_8015CA28(u16 *param_1) {
    ((void (*)(void))func_80149FB0)();
    if (((int (*)(u16 *))func_80161B18)(param_1) != 0) return;
    if (((int (*)(u16 *))func_80161B84)(param_1) != 0) return;
    if (((int (*)(u16 *))guess_IsConfirmPressed)(param_1) != 0) {
        ((void (**)(u16*))D_801891B8)[*param_1](param_1);
        ((void (*)(u16 *))guess_EnterJumpState)(param_1);
        return;
    }
    if ((((u32 (*)(u16 *))guess_GetPadHeld)(param_1) & 0x80) != 0 || ((int (*)(u16 *))guess_IsDirectionHeld)(param_1) != 0) {
        if ((((int (*)(u16 *))func_80148AAC)(param_1) & 0xff) != 0) {
            ((void (*)(u16 *, int, int, int))guess_AddMoveVectorThenSetVelocity)(param_1, 0, 0, 0);
            ((void (*)(u16 *))guess_ApplyVelocity)(param_1);
        }
        if (((int (*)(u16 *))func_8014D738)(param_1) != 0) {
            ((void (*)(u16 *, void *))guess_SetMoveVector)(param_1, &D_8018915C);
            ((void (*)(u16 *, int))guess_SetWaitTimer_2)(param_1, 0x14);
            ((void (*)(u16 *, int))guess_SetStep)(param_1, 2);
        }
        if (*(int *)(param_1 + 0xb8) != 0)
            goto do161240;
    }
    ((void (**)(u16*))D_801891B8)[*param_1](param_1);
    ((void (*)(u16 *, int))guess_SetState)(param_1, 0);
    ((void (*)(u16 *))func_80159B70)(param_1);
    return;
do161240:
    ((void (*)(u16 *))func_80161240)(param_1);
}


#include "../shared/ov/func_8015CB94.h"

#include "../shared/ov/func_8015CBCC.h"

#include "../shared/ov/func_8015CBD4.h"

#include "../shared/ov/func_8015CBDC.h"

#include "../shared/ov/func_8015CBE4.h"

#include "../shared/ov/func_8015CBEC.h"

#include "../shared/ov/func_8015CBF4.h"

#include "../shared/ov/func_8015CBFC.h"

#include "../shared/ov/func_8015CC04.h"

#include "common.h"

void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
s32 func_8015CCD0();

#include "../shared/ov/func_8015CC0C.h"

#include "../shared/ov/func_8015CC40.h"

extern void (*D_80189354[])(void);

#define SHARED_FN func_8015CC74
#include "../shared/ov/cls_0616036ab4a7.h"
#undef SHARED_FN

#include "../shared/ov/func_8015CCB0.h"

#include "common.h"

#include "../shared/ov/func_8015CCD0.h"

extern void guess_ClearMoveVector(void *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern s32 func_8014891C(Unkstruct_80126B58 *a0);
extern s32 guess_IsDownHeld(Unkstruct_80126B58 *a0);
extern s32 func_801489E8(Unkstruct_80126B58 *a0);
extern s32 func_80148A48(Unkstruct_80126B58 *a0);
extern int func_80148AFC(void *a0);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpStateAndLaunch(void);
extern s32 func_80149FB0(s32 a0);
extern s32 func_8014E434(void);
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_801725E0(Unkstruct_80126B58 *a0);





/* $v0 at exit: result of guess_ClearMoveVector or result of guess_SetMoveVector or result of func_80159B70 or result of func_801725E0; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x1E4, ov_SC01_077 objdump */
s32 func_8015CD20(s32 arg0) {
    extern u8 D_8018916C;
    extern u8 D_8018935C;
    extern u8 D_8018936C;

    s32 temp_v0;
    s32 var_v0;
    Unkstruct_8001C9D0 *sp;

    ((void(*)())func_80149FB0)();
    if (((s32(*)(Unkstruct_80126B58 *))guess_IsConfirmPressed)(((Unkstruct_80126B58 *)arg0)) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](((Unkstruct_80126B58 *)arg0));
        ((Unkstruct_80126B58 *)arg0)->unk1BC.s = 0xA;
        ((s32(*)(Unkstruct_80126B58 *))guess_EnterJumpStateAndLaunch)(((Unkstruct_80126B58 *)arg0));
        if (((s32(*)(Unkstruct_80126B58 *))func_80148AFC)(((Unkstruct_80126B58 *)arg0)) & 0xFF) {
            ((void(*)(Unkstruct_80126B58 *, u8 *))guess_SetMoveVector)(((Unkstruct_80126B58 *)arg0), &D_8018916C);
        } else {
            ((void(*)(Unkstruct_80126B58 *))guess_ClearMoveVector)(((Unkstruct_80126B58 *)arg0));
        }
        return;
    }
    temp_v0 = ((Unkstruct_80126B58 *)arg0)->unk234.val;
    if (temp_v0 == 0) {
        if (((s32(*)(Unkstruct_80126B58 *))guess_IsDownHeld)(((Unkstruct_80126B58 *)arg0)) != 0) {
            ((void(*)(Unkstruct_80126B58 *, u8 *))guess_SetMoveVector)(((Unkstruct_80126B58 *)arg0), &D_8018935C);
            ((void(*)(Unkstruct_80126B58 *))guess_SetVelocityFromMoveVector)(((Unkstruct_80126B58 *)arg0));
            ((void(*)(Unkstruct_80126B58 *))guess_ApplyVelocity)(((Unkstruct_80126B58 *)arg0));
            ((void(*)(Unkstruct_80126B58 *, s32))guess_SetAnim)(((Unkstruct_80126B58 *)arg0), 0x15);
            sp = ((Unkstruct_80126B58 *)arg0)->unk20.m;
            var_v0 = sp->head.unk10.w.unk12.u - 0xAA;
            goto block_13;
        }
        if (((s32(*)(Unkstruct_80126B58 *))func_8014891C)(((Unkstruct_80126B58 *)arg0)) != 0) {
            ((void(*)(Unkstruct_80126B58 *, u8 *))guess_SetMoveVector)(((Unkstruct_80126B58 *)arg0), &D_8018936C);
            ((void(*)(Unkstruct_80126B58 *))guess_SetVelocityFromMoveVector)(((Unkstruct_80126B58 *)arg0));
            ((void(*)(Unkstruct_80126B58 *))guess_ApplyVelocity)(((Unkstruct_80126B58 *)arg0));
            ((void(*)(Unkstruct_80126B58 *, s32))guess_SetAnim)(((Unkstruct_80126B58 *)arg0), 0x14);
            ((Unkstruct_80126B58 *)arg0)->unkB8.s = 1;
        }
        if (((s32(*)(Unkstruct_80126B58 *))func_801489E8)(((Unkstruct_80126B58 *)arg0)) != 0) {
            sp = ((Unkstruct_80126B58 *)arg0)->unk20.m;
            var_v0 = sp->head.unk10.w.unk12.u + 0x71;
            goto block_13;
        }
        if (((s32(*)(Unkstruct_80126B58 *))func_80148A48)(((Unkstruct_80126B58 *)arg0)) != 0) {
            sp = ((Unkstruct_80126B58 *)arg0)->unk20.m;
            var_v0 = sp->head.unk10.w.unk12.u - 0x71;
block_13:
            sp->head.unk10.w.unk12.u = var_v0 & 0xFFF;
        }
    } else {
        ((Unkstruct_80126B58 *)arg0)->unk234.val = temp_v0 - 1;
    }
    ((void(*)(Unkstruct_80126B58 *))func_8014FA04)(((Unkstruct_80126B58 *)arg0));
    if (((s32(*)(Unkstruct_80126B58 *))func_8014E434)(((Unkstruct_80126B58 *)arg0)) == 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](((Unkstruct_80126B58 *)arg0));
        ((void(*)(Unkstruct_80126B58 *, s32))guess_SetState)(((Unkstruct_80126B58 *)arg0), 0);
        ((void(*)(Unkstruct_80126B58 *))func_80159B70)(((Unkstruct_80126B58 *)arg0));
    } else {
        ((void(*)(Unkstruct_80126B58 *))func_801725E0)(((Unkstruct_80126B58 *)arg0));
    }
}


#include "../shared/ov/func_8015CF24.h"

#include "common.h"

void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
#include "../shared/ov/func_8015CF58.h"

#include "../shared/ov/func_8015CF8C.h"

// @class: struct
// @unstuck(P36): none — MATCH expected (lhu @0x2 → fn-ptr array dispatch; proven idiom func_80163A58)
#include "common.h"

extern void (*D_8018938C[])(void);

#define SHARED_FN func_8015CFC0
#include "../shared/ov/cls_1b32ccbffaaa.h"
#undef SHARED_FN

#include "../shared/ov/func_8015CFFC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (uVar1 pinned $s3, uVar5 pinned $s1; param_1->s2, iVar4->s0 fall out)


void func_8015D01C(int param_1)
{
    extern s32 func_801725F4(Unkstruct_80126B58 *a0);
    extern int D_800D550C;
    short new_var2;
    unsigned short new_var;
    extern int D_8018937C;
    short sVar2;
    int iVar4;
    unsigned short uVar1;
    unsigned short uVar5;
    short sVar3;
    ((void (*)(int, void *)) guess_SetAnimScript)(param_1, &D_800D550C);
    *((short *) ((*((int *) (param_1 + 0x20))) + 0x10)) = 0;
    iVar4 = *((short *) ((*((int *) (param_1 + 0x20))) + 0x12));
    uVar1 = *((unsigned short *) ((*((int *) ((*((int *) (param_1 + 0x180))) + 0x20))) + 0x12));
    uVar5 = (uVar1 + 0x800) & 0xfff;
    new_var = uVar5;
    new_var2 = new_var;
    sVar2 = func_80012A60(iVar4, (short) uVar1);
    sVar3 = func_80012A60(iVar4, new_var2);
    if (sVar2 < sVar3)
    {
        *((short *) ((*((int *) (param_1 + 0x20))) + 0x12)) = uVar1;
    }
    else
    {
        *((unsigned short *) ((*((int *) (param_1 + 0x20))) + 0x12)) = new_var;
    }
    *((int *) (param_1 + 0x38)) = ((int) (&D_8018937C)) | 0x40000000;
    ((void (*)(int)) func_801725F4)(param_1);
    ((void (*)(int)) guess_NextStep)(param_1);
}


// @class: struct
// @unstuck(P36): none — MATCH (pending gate)

extern s32 func_80149FB0(s32 a0);
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern s32 func_8014E6A0(void);
extern void (*D_801891B8[])(void *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);

void func_8015D104(void *arg0) {
    ((void (*)(void))func_80149FB0)();
    ((void (*)(void *))func_8014FA04)(arg0);
    if (((s32 (*)(void *))func_8014E6A0)(arg0) == 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
    } else {
        ((void (*)(void *))func_801725F4)(arg0);
        ((Unkstruct_80126B58 *)arg0)->unk234.val = 0xFF1D0000;
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk10.w.unk10.u = 0x600;
        ((Unkstruct_80126B58 *)arg0)->unk244.u = ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk10.w.unk10.u;
        guess_NextStep(arg0);
    }
}

// @class: other
// @unstuck(P36): none — MATCH (114/114 ins, symcheck 19/19 SYMS-OK)
//
// Family exemplar (h_seq family, 138 members). Four non-obvious levers, all pin-free — keep them
// when mechanically remapping this template to the sibling overlays:
//
//  L1 (the +8 frame)     an 8-byte local that is never referenced (`dummy[2]`). gcc-2.7.2 allocates
//                        a stack slot for a local ARRAY even when it is entirely dead, so the frame
//                        is 0x38 (saves at 0x28/0x2C/0x30), not 0x30. Without it every prologue /
//                        epilogue word is off by 8. Do NOT "clean this up".
//
//  L2 (the $s0 copy)     `keep = sum;` must sit AFTER the `sh` store, not before it. Written before
//                        the store, gcc coalesces the two pseudos and emits `addu $s0,$v1,$v0`
//                        directly (113 ins). Written after, the short-lived add result stays in $v1
//                        and the cross-block copy `addu $s0,$v1,$zero` survives (114 ins).
//
//  L3 (srl, not sra)     `(x & 0xFFF) / 512` compiles to bgez + addiu 0x1FF + **sra** (the signed
//                        pow2-div correction). The target has **srl**, so the shift is UNSIGNED
//                        while the guard is SIGNED: spell the division out longhand as an unsigned
//                        `t` with an explicit `if ((s32)t < 0) t += 0x1FF;`. Writing `(u32)x / 512`
//                        instead loses the branch entirely and combine folds it to `srl 6 / andi`.
//                        The `p = &D_801893E0` assignment inside that block is a SCHEDULING lever:
//                        it puts the `la` before the `srl`/`sll` pair, which is what fixes the
//                        $v0/$v1 assignment in the whole tail.
//
//  L4 (the la CSE)       the store target must go through a POINTER local (`p = &D_801893E0; *p = …`)
//                        so the symbol address lands in a general register once and 0x801893D8 can
//                        be reached as `p - 2`. Assigning the global directly (`D_801893E0 = …`)
//                        emits `(mem (symbol_ref))` and a second independent `la`, and 0x801893D8 is
//                        NOT a splat label in this overlay so it cannot be named directly (§58-2).
//
// Branch polarity: the abs-difference is `if (cur - prev >= 0) d = cur - prev; else d = prev - cur;`
// — the >= form gives `bltz` + the `j` over the else, and both arms genuinely recompute the
// subtraction (no CSE across the compare).
#include "common.h"

extern s32 func_80149FB0(s32);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpStateAndLaunch(void);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_8014FA04(Unkstruct_80126B58 *);
extern s32 func_8014E6A0(void);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *);
extern void func_8015D380(Unkstruct_80126B58 *);
extern s32 func_801725F4(Unkstruct_80126B58 *a0);

extern void (*D_801891B8[])(void*);
extern s32 D_80189398;
extern s32 D_8018939C;
extern s32 D_801893E0;
extern s32 D_800D4C14;

void func_8015D1B8(s32 *a0)
{
    s32 sum;
    s32 keep;
    s32 obj;
    s16 cur;
    s16 prev;
    s16 d;
    s32 off;
    s32 *p;
    s32 dummy[2]; /* L1: dead, but its stack slot is what makes the frame 0x38 */

    ((void (*)(void))func_80149FB0)();
    obj = ((Unkstruct_80126B58 *)a0)->unk20.val;
    sum = ((Unkstruct_8001C9D0 *)obj)->head.unk10.w.unk10.u + *(u16 *)((u8 *)a0 + 0x236);
    ((Unkstruct_8001C9D0 *)obj)->head.unk10.w.unk10.u = sum & 0xFFF;
    keep = sum; /* L2: AFTER the store — this is what keeps the $s0 copy alive */

    cur = ((Unkstruct_80126B58 *)a0)->unk20.m->head.unk10.w.unk10.s;
    prev = CAST_SIGN(s16, (u8 *)a0, 0x244);
    if (cur - prev >= 0) {
        d = cur - prev;
    } else {
        d = prev - cur;
    }
    if (d > 0x800) {
        guess_PlaySoundUnlessSkipped(0x5E9);
    }
    ((Unkstruct_80126B58 *)a0)->unk244.u = ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)a0 + 0x20))->head.unk10.w.unk10.u;

    if (guess_GetPadPressed(a0) & 0x40) {
        ((void (**)(s32*))D_801891B8)[((Unkstruct_80126B58 *)a0)->unk0](a0);
        ((void (*)(s32 *))guess_EnterJumpStateAndLaunch)(a0);
        guess_SetAnimScript(a0, (s32)&D_800D4C14);
        guess_SetWaitTimer_2(a0, 0x10);
        {
            u32 t = keep & 0xFFF; /* L3: unsigned value, signed guard -> bgez + srl */
            if ((s32)t < 0) {
                t += 0x1FF;
            }
            p = &D_801893E0; /* L4 + scheduling: the `la` must precede the srl/sll pair */
            off = (t >> 9) * 8;
        }
        *p = *(s32 *)((u8 *)&D_80189398 + off);
        ((void (*)(s32 *, s32))guess_SetMoveVector)(a0, (s32)(p - 2)); /* 0x801893D8 == &D_801893E0[-2] (no label there) */
        guess_SetVertSpeed(a0, *(s32 *)((u8 *)&D_8018939C + off));
        guess_PlaySoundUnlessSkipped(0x5EA);
    } else {
        ((void (*)(s32 *))func_8014FA04)(a0);
        if (((s32 (*)(s32 *))func_8014E6A0)(a0) == 0) {
            ((void (**)(s32*))D_801891B8)[((Unkstruct_80126B58 *)a0)->unk0](a0);
            guess_SetState(a0, 0);
            ((void (*)(s32 *))func_80159B70)(a0);
        } else {
            ((void (*)(s32 *))func_8015D380)(a0);
            func_801725F4(a0);
        }
    }
}


// @class: regalloc-order
// @unstuck(P36): pinning a0->$s1 and buffer-ptr->$s0; body copy already matches
extern void func_80013F3C(s32 a0);
extern void func_80012558(s32 a0, s32 a1);
extern void func_800126C4(s32 a0, s32 a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void *memcpy(void *dst, const void *src, u32 n);

extern s32 D_801893E8;

void func_8015D380(Unkstruct_80126B58 *a0) {
    s16 out[4];
    s32 buf[8];
    Unkstruct_80126B58 *s1 = a0;
    s32 *s0 = buf;
    ((void (*)(void *))func_80013F3C)((void *)s0);
    ((void (*)(void *, s32))func_80012558)((void *)s0, s1->unk20.m->head.unk10.w.unk12.s);
    ((void (*)(void *, s32))func_800126C4)((void *)s0, s1->unk20.m->head.unk10.w.unk10.s);
    ApplyMatrixSV((void *)s0, (void *)&D_801893E8, (void *)out);
    memcpy((void *)((s32)s1 + 0x138), (void *)out, 8);
}

// @class: plumbing
// @unstuck(P36): none — MATCH

extern unsigned char D_801884CC[];

extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);

void func_8015D414(int param_1)
{
    *(unsigned char *)(param_1 + 0x1bd) = 8;
    *(unsigned char **)(param_1 + 0x38) = D_801884CC;
    ((Unkstruct_80126B58 *)param_1)->unk138 = 0;
    ((Unkstruct_80126B58 *)param_1)->unk13A = 0;
    ((Unkstruct_80126B58 *)param_1)->unk13C = 0;
    ((Unkstruct_80126B58 *)param_1)->unk13E = 0;
    ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s = ((Unkstruct_80126B58 *)param_1)->unk8.i.hi.s + 0x48;
    ((Unkstruct_8001C9D0 *)*(int *)(param_1 + 0x20))->head.unk10.w.unk10.u = 0;
    ((void (*)(void))func_801553C0)();
    guess_SetTexAnim(param_1, 0x11);
}

#include "../shared/ov/func_8015D480.h"

#include "../shared/ov/func_8015D4B4.h"

extern s32 (*D_801893F0[])();

s32 func_8015D4E8(s16 *a0) {
    return D_801893F0[(u16)a0[1]]();
}

#define SHARED_FN func_8015D524
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

#include "../shared/ov/func_8015D544.h"

#include "../shared/ov/func_8015D57C.h"

// @class: loose-typing
// @unstuck(P36): none — MATCH (field 0xb8 compared as u16 == 0x8000, not s16 == -0x8000)

extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, int);
extern s32 func_80161208(void *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *, int);
extern void guess_NextStep(void *a0);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

extern unsigned char D_801893FC[];

void func_8015D5E8(int param_1)
{
    int iVar1;
    int iVar2;

    if (((int (*)(void))func_80161B18)() != 0)
        return;
    if (((int (*)(int))func_80161B84)(param_1) != 0)
        return;
    if ((*(unsigned short *)(param_1 + 0xb8) & 0x4000) != 0)
        guess_SetTexAnim(param_1, 0x17);
    if (((int (*)(int))func_80161208)(param_1) != 0)
        return;
    if (*(unsigned short *)(param_1 + 0xb8) == 0x8000) {
        ((Unkstruct_80126B58 *)param_1)->unk234.val = ((Unkstruct_80126B58 *)param_1)->unk234.val + -3;
        guess_SetAnim(param_1, 0x1a);
        ((void (*)(int))guess_NextStep)(param_1);
    } else {
        iVar1 = (s32)((Unkstruct_80126B58 *)param_1)->unk178;
        if (iVar1 != 0) {
            iVar2 = ((Unkstruct_80126B58 *)param_1)->unk234.val;
            ((Unkstruct_80126B58 *)param_1)->unk234.val = iVar2 + 1;
            *(short *)(iVar1 + 6) =
                (short)((signed char)D_801893FC[iVar2] +
                        *(unsigned short *)(*(int *)(iVar1 + 0x78) + 0xc));
            iVar2 = ((Unkstruct_80126B58 *)param_1)->unk234.val;
            ((Unkstruct_80126B58 *)param_1)->unk234.val = iVar2 + 1;
            *(short *)(iVar1 + 10) =
                (short)((signed char)D_801893FC[iVar2] +
                        *(unsigned short *)(*(int *)(iVar1 + 0x78) + 0xe));
            iVar2 = ((Unkstruct_80126B58 *)param_1)->unk234.val;
            ((Unkstruct_80126B58 *)param_1)->unk234.val = iVar2 + 1;
            *(short *)(iVar1 + 0xe) =
                (short)((signed char)D_801893FC[iVar2] +
                        *(unsigned short *)(*(int *)(iVar1 + 0x78) + 0x10));
            guess_TransformPosByObjMatrix(param_1, iVar1 + 4);
        }
    }
}

#include "common.h"

extern int func_80148AFC(void*);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern u8 func_8014BEF8(void);
extern s32 func_80165624(void *);
extern s32 guess_IsDirectionHeld(Unkstruct_80126B58 *a0);
extern s32 func_8014D738(void);
extern s32 func_80161208(void *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *, s32);
extern void func_8015DAC4(Unkstruct_80126B58 *a0);
extern void func_8015DE24(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnimAndReleaseGrab(s32);
extern void func_8015F948(s32*);
extern void func_800CAF14(void *);
extern void guess_SetAnim(Unkstruct_80126B58 *, s32);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32*);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *);
extern void func_8015C714(void *);
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);

extern void (*D_801891B8[])(void *);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 D_801893FC[];

void func_8015D738(void *arg0) {

    extern u8 D_8018917C[];
    extern u8 D_8018918C[];
    u8 *p = &guess_g_PlayerRecord;
    s32 s1;
    ((void (*)(void))func_80148AFC)();
    if (func_80161B18(arg0) != 0) return;
    if (func_80161B84(arg0) != 0) return;
    do {
        s1 = (s32)((Unkstruct_80126B58 *)arg0)->unk178;
    } while (0);
    if (s1 != 0 && *(u16 *)s1 == 0x360) goto block_808;
    s1 = (s32)((Unkstruct_80126B58 *)arg0)->unk178;
    if (s1 == 0 || *(u16 *)s1 == 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s32))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_GetPadPressed)(arg0) & 0x80) {
    block_808:
        ((void (*)(void *, s32))guess_SetTexAnim)(arg0, 0x11);
        ((void (*)(void *))func_8015DAC4)(arg0);
        return;
    }
    if ((((s32 (*)(void *))guess_GetPadPressed)(arg0) & 0x10) && ((s32 (*)(void *))func_8014BEF8)(arg0) != 0) {
        ((void (*)(void *, s32))guess_SetTexAnim)(arg0, 0x11);
        ((void (*)(void *))func_8015DE24)(arg0);
        return;
    }
    if ((((s32 (*)(void *))guess_GetPadPressed)(arg0) & 0x20) && p[0x49] == 0xA) {
        if (((s32 (*)(void *))func_80165624)(arg0) != 0) {
            ((void (*)(void *))guess_SetTexAnimAndReleaseGrab)(arg0);
            ((void (*)(void *))func_8015F948)(arg0);
            return;
        }
        ((void (*)(void *, s32))guess_SetTexAnim)(arg0, 0x11);
        func_800CAF14(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_IsDirectionHeld)(arg0) != 0 && *(u16 *)(((Unkstruct_80126B58 *)arg0)->unk178) != 0x82) {
        ((void (*)(void *, s32))guess_SetAnim)(arg0, 0x1B);
        ((void (*)(void *, void *))guess_SetMoveVector)(arg0, &D_8018917C);
    } else {
        ((void (*)(void *, s32))guess_SetAnim)(arg0, 0x1A);
        ((void (*)(void *, void *))guess_SetMoveVector)(arg0, &D_8018918C);
    }
    ((void (*)(void *))guess_SetVelocityFromMoveVector)(arg0);
    ((void (*)(void *))guess_ApplyVelocity)(arg0);
    s1 = (s32)((Unkstruct_80126B58 *)arg0)->unk178;
    *(s16 *)(s1 + 6) = (s16)((s8)D_801893FC[((Unkstruct_80126B58 *)arg0)->unk234.val] + *(u16 *)(*(s32 *)(s1 + 0x78) + 0xc));
    *(s16 *)(s1 + 0xa) = (s16)((s8)D_801893FC[((Unkstruct_80126B58 *)arg0)->unk234.val + 1] + *(u16 *)(*(s32 *)(s1 + 0x78) + 0xe));
    *(s16 *)(s1 + 0xe) = (s16)((s8)D_801893FC[((Unkstruct_80126B58 *)arg0)->unk234.val + 2] + *(u16 *)(*(s32 *)(s1 + 0x78) + 0x10));
    ((void (*)(void *, void *))guess_TransformPosByObjMatrix)(arg0, (void *)(s1 + 4));
    *(s16 *)(*(s32 *)(s1 + 0x20) + 0x12) = (((Unkstruct_8001C9D0 *)*(s32 *)((char *)arg0 + 0x20))->head.unk10.w.unk12.u + 0x800) & 0xFFF;
    if (((s32 (*)(void *))func_8014D738)(arg0) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s32))guess_SetState)(arg0, 9);
        func_8015C714(arg0);
        return;
    }
    if (func_80161208(arg0) != 0) return;
    ((void (*)(void *))guess_SaveGroundedPos)(arg0);
}


#include "../shared/ov/func_8015DA5C.h"

#include "../shared/ov/func_8015DA90.h"

#include "../shared/ov/func_8015DAC4.h"



void func_8015DAF8(Unkstruct_80126B58 *a0) {

    extern void (*D_80189430[])(void);
    D_80189430[a0->unk2.u]();
}


#include "../shared/ov/func_8015DB34.h"

extern void func_8015DCB8(Unkstruct_80126B58 *a0);
#include "../shared/ov/func_8015DB6C.h"

// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

extern void (*D_801891B8[])(void *);
extern int func_8015DD74(Unkstruct_80126B58 *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_8015DCB8(Unkstruct_80126B58 *a0);

void func_8015DBD4(void *arg0) {
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x4000) {
        ((void (*)(void))func_8015DD74)();
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
    } else {
        if (((Unkstruct_80126B58 *)arg0)->unk178 != 0) {
            ((void (*)(void *))func_8015DCB8)(arg0);
        }
        ((s32 (*)(void *))func_80161208)(arg0);
    }
}

#include "../shared/ov/func_8015DC84.h"

// @class: other
// @unstuck(P36): none — MATCH (proxy gate)

extern s8 D_80189438[];
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

#define SHARED_FN func_8015DCB8
#include "../shared/ov/cls_690f61c182a9.h"
#undef SHARED_FN

extern void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
s32 func_80029AAC();
#include "../shared/ov/func_8015DD74.h"

#include "../shared/ov/func_8015DDF0.h"

#include "../shared/ov/func_8015DE24.h"

// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr array %lo-fold dispatch via halfword index)
extern void (*D_80189450[])(void);

void func_8015DE58(Unkstruct_80126B58 *param_1)
{
    D_80189450[param_1->unk2.u]();
}

#include "../shared/ov/func_8015DE94.h"

#include "../shared/ov/func_8015DECC.h"


// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015F89C/func_8015F9A4 in same overlay)

extern void (*D_801891B8[])(void *);
extern int func_8015E0D4(Unkstruct_80126B58 *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_8015E018(Unkstruct_80126B58 *a0);

void func_8015DF34(void *arg0) {
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x4000) {
        ((void (*)(void))func_8015E0D4)();
    }
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u == 0x8000) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
    } else {
        if (((Unkstruct_80126B58 *)arg0)->unk178 != 0) {
            ((void (*)(void *))func_8015E018)(arg0);
        }
        ((s32 (*)(void *))func_80161208)(arg0);
    }
}


#include "../shared/ov/func_8015DFE4.h"


// @class: other
// @unstuck(P36): none — MATCH (proxy gate)

extern s8 D_80189438[];
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);

#define SHARED_FN func_8015E018
#include "../shared/ov/cls_690f61c182a9.h"
#undef SHARED_FN


void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1);
void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
s32 func_80029AAC(void);
s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, Unkstruct_801343C4 *a3, s32 a4);

#include "../shared/ov/func_8015E0D4.h"

#include "../shared/ov/func_8015E150.h"

#include "../shared/ov/func_8015E184.h"

// @class: struct
// @unstuck(P36): none — MATCH (function-pointer table dispatch via u16 index at offset 2)

extern void (*D_80189470[])(void);

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC01_077 objdump */
s32 func_8015E1B8(Unkstruct_80126B58 *param_1)
{
    D_80189470[param_1->unk2.u]();
}

#include "../shared/ov/func_8015E1F4.h"

#include "../shared/ov/func_8015E22C.h"

extern void func_8015E4B0(Unkstruct_80126B58 *a0);
#include "../shared/ov/func_8015E288.h"

// @class: struct
// @unstuck(P36): none — MATCH (pending whole-binary gate); fn-ptr table folds %lo via extern array, 0x234 single word store


extern void func_8015E40C(Unkstruct_80126B58 *a0);
extern s32 func_80161B18(Unkstruct_80126B58 *a0);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_8015E5B0(Unkstruct_80126B58 *self);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159BE4(Unkstruct_80126B58 *arg0);

extern void (*D_801891B8[])(void*);

void func_8015E344(u16 *param_1)
{
    ((s32 (*)(void))func_8015E40C)();
    if (((s32 (*)(u16 *))func_80161B18)(param_1) == 0 &&
        ((s32 (*)(u16 *))func_80161B84)(param_1) == 0 &&
        ((s32 (*)(u16 *))func_80161208)(param_1) == 0) {
        if ((param_1[0x5c] & 0x4000) != 0) {
            ((void (*)(u16 *))func_8015E5B0)(param_1);
            ((Unkstruct_80126B58 *)param_1)->unk234.val = 1;
        }
        if ((param_1[0x5c] & 0x8000) != 0) {
            ((void (**)(u16*))D_801891B8)[param_1[0]](param_1);
            ((s32 (*)(u16 *, s32))guess_SetState)(param_1, 0);
            ((s32 (*)(u16 *))func_80159BE4)(param_1);
        }
    }
}


#include "../shared/ov/func_8015E40C.h"

// @class: struct
// @unstuck(P36): none — MATCH (pending whole-binary gate); s16 v[3] array forces all 3 locals addressable (reload-from-stack), u16* psVar1 → lhu null/flag check

extern u16 D_80189480;
extern u16 D_80189482;
extern u16 D_80189484;
extern s32 D_80189488;

extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_80013E94(void *a0, void *a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

void func_8015E4B0(Unkstruct_80126B58 *param_1)
{
    u16 *psVar1;
    s16 v[3];
    s32 local_10;

    psVar1 = ((u16 *)param_1->unk18C);
    if ((psVar1 != (u16 *)0) && (*psVar1 != 0)) {
        v[0] = D_80189480 + ((Elem52_801B5094 *)*(s32 *)(psVar1 + 0x3c))->unkC;
        v[1] = D_80189482 + ((Elem52_801B5094 *)*(s32 *)(psVar1 + 0x3c))->unkE * 2;
        v[2] = D_80189484 + ((Elem52_801B5094 *)*(s32 *)(psVar1 + 0x3c))->unk10;
        ((s32 (*)(void *, s16 *, s16 *))guess_ObjRotTransSV)(param_1, &v[0], &v[0]);
        ((s32 (*)(s32 *, s32 *))func_80013E94)(&D_80189488, &local_10);
        ((s32 (*)(s32, void *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x1f, param_1, v[0], v[1], v[2], local_10, 0);
    }
    return;
}

extern void func_8013C9C4(void *a0);
extern s32 D_80189490;

void func_8015E588(void) {
    func_8013C9C4(&D_80189490);
}

#include "../shared/ov/func_8015E5B0.h"

// @class: struct
// @unstuck(P36): none — MATCH (clean -O2 reconstruction; table-of-fnptr indexed by param_1[0])


extern s32 func_80161208(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159BE4(Unkstruct_80126B58 *arg0);

/* function-pointer dispatch table */
extern void (*D_801891B8[])(void*);

void func_8015E698(u16 *param_1)
{
    if (KR_AS(s32, func_80161208)() == 0 && (param_1[0x5c] & 0x8000) != 0) {
        ((void (**)(u16*))D_801891B8)[param_1[0]](param_1);
        ((void (*)(u16 *, s32))guess_SetState)(param_1, 0);
        ((void (*)(u16 *))func_80159BE4)(param_1);
    }
}


#include "../shared/ov/func_8015E714.h"

#include "../shared/ov/func_8015E84C.h"

#include "../shared/ov/func_8015E880.h"

#include "../shared/ov/func_8015E8B4.h"

// @class: struct
// @unstuck(P36): none — MATCH (function-pointer table dispatch, %lo-folded indexed load)

extern void (*D_801894A4[])(void);

void func_8015E8E8(s32 * param_1)
{
    D_801894A4[*(u16 *)((char *)param_1 + 2)]();
}

#include "../shared/ov/func_8015E924.h"

#include "../shared/ov/func_8015E95C.h"

#include "../shared/ov/func_8015E9B8.h"

#include "common.h"

extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80149D10(Unkstruct_80126B58 *a0);
extern void func_80175150(void *a0);
extern void guess_ReturnPlayerToStandingState(s32 _arg0, s32 _arg1, s32 _arg2);
extern s32 guess_IsChargedSquarePressed(Unkstruct_80126B58*);
extern void guess_StartChargedSquareAction(void);
extern s32 func_80161B84(Unkstruct_80126B58 *a0);
extern s32 func_8014A4B4(Unkstruct_80126B58 *a0);
extern void func_8014A4FC(void);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern void guess_StartSquareAction(Unkstruct_80126B58 *);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void guess_StartTriangleAction(Unkstruct_80126B58 *);
extern s32 func_800CF8B4(void);
extern s32 guess_GetCameraYaw(void *);
extern s32 func_80148E54(void *a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32*);
extern void guess_SetAnim(Unkstruct_80126B58 *, s32);
extern s32 func_8014D738(void);
extern void func_8015C714(void *a0);
extern s32 func_80161208(void *a0);  /* canonical no-proto (§17a-1) */
extern void guess_SaveGroundedPos(Unkstruct_80126B58 *self);

extern void (*D_801891B8[])(void *);
extern s16 guess_g_CameraRelativeYaw; extern u16 aCameraRelativeYaw_u __asm__("guess_g_CameraRelativeYaw"); // Names ledger: config/names.tsv guess_g_CameraRelativeYaw

void func_8015EA3C(void *arg0) {
    s32 invec[4];
    s32 outbuf[4];
    s32 temp;
    s32 r;

    if (!(((s32 (*)(void))guess_GetPadHeld)() & 8)) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
        return;
    }
    r = ((s32 (*)(void *))func_80149D10)(arg0);
    if (r == 1) goto Lcase1;
    if (r < 2) goto Ldefault;
    if (r == 2) goto Lcase2;
    goto Ldefault;
Lcase1:
    D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
    func_80175150(arg0);
    return;
Lcase2:
    KR_AS(void, guess_ReturnPlayerToStandingState)(((Unkstruct_80126B58 *)arg0)->unk21C, 0x01000000);
    return;
Ldefault:
    if (((s32 (*)(void *))guess_IsChargedSquarePressed)(arg0) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *))guess_StartChargedSquareAction)(arg0);
        return;
    }
    if (func_80161B84(arg0) != 0) {
        return;
    }
    if (func_8014A4B4(arg0) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *))func_8014A4FC)(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_IsSquarePressed)(arg0) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *))guess_StartSquareAction)(arg0);
        return;
    }
    if (((s32 (*)(void *))guess_IsTrianglePressed)(arg0) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *))guess_StartTriangleAction)(arg0);
        return;
    }
    if (func_800CF8B4() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk10.w.unk12.u =
            ((aCameraRelativeYaw_u) + ((s32 (*)(void *))guess_GetCameraYaw)(arg0)) & 0xFFF;
    }
    temp = func_80148E54(arg0);
    if ((s16)temp >= 0) {
        s32 d = temp - ((Unkstruct_8001C9D0 *)*(s32 *)((u8 *)arg0 + 0x20))->head.unk10.w.unk12.u;
        invec[0] = 0;
        invec[1] = 0;
        invec[2] = 0xFFFC0000;
        func_8001382C((s16)d, invec, outbuf);
        ((void (*)(void *, void *))guess_SetMoveVector)(arg0, outbuf);
        ((void (*)(void *))guess_SetVelocityFromMoveVector)(arg0);
        ((void (*)(void *))guess_ApplyVelocity)(arg0);
        ((void (*)(void *, s32))guess_SetAnim)(arg0, 0x1E);
    } else {
        ((void (*)(void *, s32))guess_SetAnim)(arg0, 0x1D);
    }
    if (((s32 (*)(void *))func_8014D738)(arg0) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 9);
        func_8015C714(arg0);
        return;
    }
    if (((s32 (*)(s32))func_80161208)(arg0) == 0) {  /* §17a-1 */
        ((void (*)(void *))guess_SaveGroundedPos)(arg0);
    }
}


#include "../shared/ov/func_8015ED6C.h"

#include "../shared/ov/func_8015EDA0.h"

#include "../shared/ov/func_8015EDD4.h"

// @class: struct
// @unstuck(P36): none — MATCH (function-pointer table dispatch, %lo folds via array index)

extern void (*D_801894AC[])(void);

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC01_077 objdump */
s32 func_8015EE08(Unkstruct_80126B58 *a0) {
    D_801894AC[a0->unk2.u]();
}

#include "../shared/ov/func_8015EE44.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (straight STUB call sequence; param saved to $s0 across calls)

extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);

extern int D_800D4C48;
extern int D_8018919C;

void func_8015EE7C(s32 param_1)
{
    ((int (*)(void))guess_ClearStoodOnActor)();
    ((int (*)(int))guess_ClearTiltVectors)(param_1);
    ((int (*)(int, void *))guess_SetAnimScript)(param_1, &D_800D4C48);
    ((int (*)(int, void *))guess_SetMoveVector)(param_1, &D_8018919C);
    ((int (*)(int, int))guess_SetVertSpeed)(param_1, 0xFFF40000);
    ((int (*)(int))guess_NextStep)(param_1);
}

// @class: struct
// @unstuck(P36): none — MATCH (indexed fn-ptr table call + 0x8000 flag dispatch; mirrors sibling func_8015F9A4)
#include "common.h"

extern void (*D_801891B8[])(void *);

extern void guess_AddVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_ApplyVertSpeed(Unkstruct_80126B58 *a0);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ApplyVelocity(s32 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161418(void *a0);
extern s32 func_801725A4(Unkstruct_80126B58 *a0);

void func_8015EEE0(void *arg0)
{
    ((void (*)(void *, s32))guess_AddVertSpeed)(arg0, 0x10000);
    ((void (*)(void *))guess_ApplyVertSpeed)(arg0);
    ((void (*)(void *, s32, s32, s32))guess_AddMoveVectorThenSetVelocity)(arg0, 0, 0, 0x1000);
    ((void (*)(void *))guess_ApplyVelocity)(arg0);
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s32))guess_SetState)(arg0, 0);
        func_80159B70(arg0);
    } else {
        if (((s32 (*)(void *))func_80161418)(arg0) == 0) {
            ((void (*)(void *))func_801725A4)(arg0);
        }
    }
}

#include "../shared/ov/func_8015EF9C.h"

#include "../shared/ov/func_8015EFA4.h"

#include "../shared/ov/func_8015EFD8.h"

extern void (*D_801894B4[])(void);
void func_8015F00C(s32 * param_1)
{
  void (*new_var)(void);
  u16 *new_var2;
  new_var2 = param_1;
  new_var2 = new_var2 + 1;
  new_var = D_801894B4[*new_var2];
  new_var();
}

#include "../shared/ov/func_8015F048.h"

#include "../shared/ov/func_8015F080.h"

// @class: struct
// @unstuck(P36): none — MATCH (clean reconstruction; flag u16 -> andi 0xffff cmp; if/else with &0x4000 block; func-ptr table %lo-fold; tail func_80161208/func_80155FF8 per sibling func_80155E30)
#include "common.h"

extern void (*D_801891B8[])();
extern s32 D_80062BE8;

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_8014AB5C(void);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern void guess_StartPadVibration(void *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 func_80161208(void *a0);  /* canonical no-proto (§17a-1) */
extern int func_80155FF8(Unkstruct_80126B58 *arg, int a1);

void func_8015F118(void *a0) {
    u16 flag;

    ((Unkstruct_80126B58 *)a0)->unk44.u = CAST_SIGN(s32, (u8 *)a0, 0x44) | 2;
    flag = ((Unkstruct_80126B58 *)a0)->unkB8.u;
    if (flag == 0x8000) {
        (*D_801891B8[((Unkstruct_80126B58 *)a0)->unk0])(a0);
        ((void (*)(void *, s32))guess_SetState)(a0, 0);
        func_80159B70(a0);
    } else {
        if (flag & 0x4000) {
            ((void (*)(s32))func_8014AB5C)(0x19);
            ((void (*)(s32))func_8014AB5C)(0x1D);
            guess_SpawnObject(0x19, (s32)a0, 0, 0, 0, 0, 0, 1);
            guess_SpawnObject(0x19, (s32)a0, 0, 0, 0, 1, 0, 1);
            guess_SpawnObject(0x1D, (s32)a0, 0, 0, 0, 0, 0, 1);
            guess_StartPadVibration(&D_80062BE8);
            guess_PlaySoundUnlessSkipped(0x9DA);
        }
        if (((s32 (*)(s32 *))func_80161208)(a0) == 0) {
            func_80155FF8((int)a0, ((Unkstruct_80126B58 *)a0)->unk1AA);
        }
    }
}

#include "../shared/ov/func_8015F260.h"

#include "../shared/ov/func_8015F2BC.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8015F324(s32 *a0);

#include "../shared/ov/func_8015F2F0.h"

// @class: struct
// @unstuck(P36): none — MATCH (fn-ptr table dispatch, precedent func_80131EEC byte-identical)
#include "common.h"

extern void (*D_801894BC[])(void);

void func_8015F324(s32 * a0)
{
    D_801894BC[((Unkstruct_8015CC74 *)a0)->unk2.u]();
}

#include "../shared/ov/func_8015F360.h"

#include "../shared/ov/func_8015F380.h"

#include "common.h"

extern void (*D_801891B8[])(void *);

extern s32 func_80149884(void);
extern s32 guess_IsConfirmPressed(Unkstruct_80126B58 *a0);
extern void guess_EnterJumpStateAndLaunch(void);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern s32 guess_IsDownHeld(Unkstruct_80126B58 *a0);
extern s32 func_8014F1F4(void);
extern s32 func_8014FCFC(void);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern void guess_SetVelocityFromMoveVector(Unkstruct_80126B58 *arg0);
extern void guess_ApplyVelocity(s32*);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetWaitTimer_2(void *, s32);
extern s32 func_8014ED28(Unkstruct_80126B58 *a0);
extern s32 func_8014FA04(Unkstruct_80126B58 *a0);
extern s32 func_801725B8(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_StartPadVibration(void*);
extern void guess_GetPlayerFramePointsA(s32, s32);
extern void guess_GetPlayerFramePointsB(s32, s32);

void func_8015F448(s32 arg0) {

    extern u8 guess_g_RumblePatternShort; // Names ledger: config/names.tsv guess_g_RumblePatternShort
    extern s32 D_801894C4;
    extern s32 D_801894D4;
    extern s32 D_801894E4;
    s32 sp20[2];
    s32 sp28[2];

    if (((((Unkstruct_80126B58 *)arg0)->unk44.u & 0x100) && (func_80149884() != 0)) ||
        (((s32 (*)(s32))guess_IsConfirmPressed)(arg0) != 0)) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((Unkstruct_80126B58 *)arg0)->unk1BE = 0xA;
        ((void (*)(s32))guess_EnterJumpStateAndLaunch)(arg0);
        ((void (*)(s32, s32))guess_SetVertSpeed)(arg0, 0);
        return;
    }

    if (((Unkstruct_80126B58 *)arg0)->unk244.b.hi == 0) {
        if (((Unkstruct_80126B58 *)arg0)->unk244.b.lo == 0) {
            if (((s32 (*)(s32))guess_GetPadPressed)(arg0) & 0x10) {
                ((Unkstruct_80126B58 *)arg0)->unk244.b.lo = 1;
                ((Unkstruct_80126B58 *)arg0)->unk244.b.hi = 1;
            }
        } else if (((s32 (*)(s32))guess_GetPadPressed)(arg0) & 0x80) {
            ((Unkstruct_80126B58 *)arg0)->unk244.b.lo = 0;
            ((Unkstruct_80126B58 *)arg0)->unk244.b.hi = 1;
        }
    }

    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x3000) {
        if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x2000) {
            ((void (*)(void *, void *))guess_GetPlayerFramePointsA)(sp20, sp28);
            guess_PlaySoundUnlessSkipped(0x56D);
        } else {
            ((void (*)(void *, void *))guess_GetPlayerFramePointsB)(sp20, sp28);
            guess_PlaySoundUnlessSkipped(0x56E);
        }
        ((void (*)(s32 *))guess_StartPadVibration)(&guess_g_RumblePatternShort);
        ((void (*)(s32, s32, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x25, arg0, ((Unkstruct_80126B58 *)arg0)->unk4.i.hi.s,
                      (s16)(((Unkstruct_80126B58 *)arg0)->unk8.i.hi.u - 0x14),
                      ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s, 0, 0);
        ((void (*)(s32, s32, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x25, arg0, ((Unkstruct_80126B58 *)arg0)->unk4.i.hi.s,
                      (s16)(((Unkstruct_80126B58 *)arg0)->unk8.i.hi.u - 0x14),
                      ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s, 1, 0);
    }

    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
        if (((Unkstruct_80126B58 *)arg0)->unk244.b.hi != 0) {
            ((Unkstruct_80126B58 *)arg0)->unk244.b.hi = 0;
            ((Unkstruct_80126B58 *)arg0)->unkB8.u = ((Unkstruct_80126B58 *)arg0)->unkBA;
            if (((s32 (*)(s32))guess_IsDownHeld)(arg0) != 0) {
                ((void (*)(s32, s32 *))guess_SetMoveVector)(arg0, &D_801894C4);
            } else {
                ((void (*)(s32, s32 *))guess_SetMoveVector)(arg0, &D_801894D4);
            }
        }
    } else {
        ((Unkstruct_80126B58 *)arg0)->unk246.u = CAST_SIGN(u16, arg0, 6);
        ((Unkstruct_80126B58 *)arg0)->unk248.u = ((Unkstruct_80126B58 *)arg0)->unk8.i.hi.u;
        ((Unkstruct_80126B58 *)arg0)->unk24A.u = CAST_SIGN(u16, arg0, 0xE);
        guess_SetVelocityFromMoveVector(arg0);
        ((void (*)(s32))guess_ApplyVelocity)(arg0);
        if (((s32 (*)(s32))func_8014F1F4)(arg0) != 0) {
            ((Unkstruct_80126B58 *)arg0)->unk4.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk246.u;
            ((Unkstruct_80126B58 *)arg0)->unk8.i.hi.u = ((Unkstruct_80126B58 *)arg0)->unk248.u;
            ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s = ((Unkstruct_80126B58 *)arg0)->unk24A.u;
        }
    }

    if (((s32 (*)(s32))func_8014FCFC)(arg0) == 0) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0]((void *)arg0);
        ((Unkstruct_80126B58 *)arg0)->unk1BE = 0xA;
        ((void (*)(s32))guess_EnterJumpStateAndLaunch)(arg0);
        ((void (*)(s32, s32))guess_SetVertSpeed)(arg0, 0xFFE80000);
        ((void (*)(s32, s32 *))guess_SetMoveVector)(arg0, &D_801894E4);
        ((void (*)(s32, s32))guess_SetWaitTimer_2)(arg0, 0x10);
        return;
    }

    func_8014ED28(arg0);
    func_8014FA04(arg0);
    ((void (*)(s32))func_801725B8)(arg0);
}


extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);

#include "../shared/ov/func_8015F738.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8015F848(s32 *a0);

#include "../shared/ov/func_8015F76C.h"

#include "../shared/ov/func_8015F7A0.h"

// @class: struct
// @unstuck(P36): function-pointer-table dispatch; index is u16 at param+2, table base %lo-folds into the lw
#include "common.h"

extern void (*D_801894F4[])(void);

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC01_077 objdump */
s32 func_8015F7D4(s32 param_1)
{
    D_801894F4[*(u16 *)(param_1 + 2)]();
}

#include "../shared/ov/func_8015F810.h"

#include "../shared/ov/func_8015F848.h"

extern void (*D_801891B8[])(void *);
extern s32 guess_SpawnObject(s32 a0, void *a1, s32 a2, s32 a3, s32 sp5, s32 sp6, s32 sp7, s32 sp8);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *);
extern s32 func_80161208(void *a0);

void func_8015F89C(void *arg0) {
    u16 flags = ((Unkstruct_80126B58 *)arg0)->unkB8.u;
    if (!(flags & 0x4000)) {
        if (flags & 0x8000) {
            D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
            guess_SetState(arg0, 0);
            func_80159B70(arg0);
            return;
        }
    } else {
        guess_SpawnObject(1, arg0, 0, -0x1E, 0, 0, 0, 0);
    }
    ((s32 (*)(void *))func_80161208)(arg0);
}

#include "common.h"

void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_80161104(void);
void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
void guess_SetStep(void *a0, s16 a1);

#include "../shared/ov/func_8015F948.h"

extern void (*D_801891B8[])(void *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);

void func_8015F9A4(void *arg0) {
    if (((Unkstruct_80126B58 *)arg0)->unkB8.u & 0x8000) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        guess_SetState(arg0, 0);
        func_80159B70(arg0);
    } else {
        ((s32 (*)(void *))func_80161208)(arg0);
    }
}

#define SHARED_FN func_8015FA24
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8015FBE0(s32 *a0);

#include "../shared/ov/func_8015FA44.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8015FAAC(s32 *a0);

#include "../shared/ov/func_8015FA78.h"



void func_8015FAAC(s32 *a0) {

    extern void (*D_80189500[])(void);
    D_80189500[CAST_SIGN(u16, (s32)a0, 0x2)]();
}


// @class: struct
// @unstuck(P36): none — MATCH expected (call-crossing s0=param_1; D_801891B8 fn-ptr dispatch; 0x184 |= 0x80000000)
#include "common.h"

extern s32 func_801612B8(void *a0, s32 a1);
extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void (*D_801891B8[])(void *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern s32 func_8015BE94(Unkstruct_80126B58 *a0);
extern void func_8015C0C4(Unkstruct_80126B58 *a0);
extern void func_8015FBE0(s32 *a0);

void func_8015FAE8(void *arg0) {
    s32 v;

    v = func_801612B8(arg0, 0);
    if (v == 0 || v == 0x8000) {
        ((void (*)(void *))func_8016007C)(arg0);
        ((Unkstruct_80126B58 *)arg0)->unk184.u |= 0x80000000;
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 3);
        ((void (*)(void *))func_8015BE94)(arg0);
    } else if ((v & 0x4000) != 0) {
        ((void (*)(void *))func_8016007C)(arg0);
        ((Unkstruct_80126B58 *)arg0)->unk184.u |= 0x80000000;
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
        ((void (*)(void *, s16))guess_SetState)(arg0, 4);
        ((void (*)(void *))func_8015C0C4)(arg0);
    } else {
        ((void (*)(void *))func_8015FBE0)(arg0);
    }
}

// @class: schedule
// @unstuck(P36): none — MATCH (58/58).
// Two levers:
//  (1) fn-ptr-table dispatch takes NO argument: ((void (**)())D_801891B8)[*(u16 *)param_1]()
//      (target's jalr delay slot is a nop and no $a0 is staged for it).
// Signature is s32* (NOT u16*) to agree with the TU's carried decl `extern void
// func_8015FBE0(s32 *a0);`, and guess_SpawnSmallObject uses the TU's canonical `s32 (s32, void*, x5)`
// spelling — both were real rtu_match conflicts that match_one is blind to. rtu_match: MATCH.
//  (2) reorg.c `stop_search_p` — a zero-byte `__asm__ __volatile__("")` at the HEAD of the else
//      arm stops fill_eager_delay_slots from stealing that arm's leading `addu $a0,$s0,$zero`
//      into the `bgez` delay slot. Without it gcc predicts the bgez taken (mostly_true_jump:
//      GE vs const0 => 1), steals the move, and the target's `nop` slot + the else arm's leading
//      `addu $a0,$s0,$zero` both vanish (57 ins, off-by-one drift for the whole tail).

#include "common.h"

extern void (*D_801891B8[])(void *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32, void*, s32, s32, s32, s32, s32);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void func_801553A8(Unkstruct_80126B58 *a0);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);

extern u8 D_80078EC1;
extern u16 D_801270C0;
extern u8 D_800B9A17;

void func_8015FBE0(s32 *param_1)
{

    extern u8 D_800B9A17;
    if (param_1[0x61] < 0) {
        ((void (**)(s32 *))D_801891B8)[*(u16 *)param_1](param_1);
        ((void (*)(s32 *, s16))guess_SetState)(param_1, 0);
        ((void (*)(s32 *))func_80159B70)(param_1);
    } else {
        D_80078EC1 = 0;
        ((void (*)(s32 *, s32))guess_SetAnim)(param_1, 0x20);
        ((void (*)(s32 *, s32))guess_SetTexAnim)(param_1, 0x18);
        ((void (*)(s32, s32 *, s32, s32, s32, s32, s32))guess_SpawnSmallObject)(0x16, param_1, 0, 0, 0, 0, 0);
        guess_PlaySoundUnlessSkipped(0x44F);
        ((void (*)(s32 *))func_801553A8)(param_1);
        ((void (*)(s32 *))func_801553C0)(param_1);
        D_801270C0 = 2;
        D_800B9A17 = 0;
        ((void (*)(s32 *))guess_NextStep)(param_1);
    }
}


// @class: struct
// @unstuck(P36): none — MATCH (indexed fn-ptr table call + byte-offset struct stores; mirrors sibling func_801599A4 idiom)

extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern void (*D_801891B8[])(void *);

extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void func_8014BFF4(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);

void func_8015FCC8(void *param_1) {
    if ((guess_g_CurrentEvent & 0x80FFFFFF) != 0) {
        ((void (*)(void))func_8016007C)();
        D_801891B8[((Unkstruct_80126B58 *)param_1)->unk0](param_1);
        ((void (*)(void *, s32))guess_SetState)(param_1, 0);
        func_80159B70(param_1);
    } else {
        ((Unkstruct_80126B58 *)param_1)->unk197 = 0;
        ((Unkstruct_80126B58 *)param_1)->unkBE = 0;
        ((Unkstruct_80126B58 *)param_1)->unkBF = 0;
        ((Unkstruct_80126B58 *)param_1)->unk1A0 = (u8)((Unkstruct_80126B58 *)param_1)->unk184.s;
        ((s32 (*)(void *, s32))func_8014BFF4)(param_1, 1);
        guess_NextStep(param_1);
    }
}

// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple 3-call sequence with global table index

extern unsigned int D_80189514[];

extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern s32 guess_OpenTextWindow(s32 a0);
extern void guess_NextStep(void *a0);

void func_8015FD74(int param_1)
{
    ((int (*)(int))guess_PlaySoundUnlessSkipped)(0x18);
    ((Unkstruct_80126B58 *)param_1)->unk198 = guess_OpenTextWindow(D_80189514[*(unsigned char *)(param_1 + 0x1a0)]);
    ((int (*)(int))guess_NextStep)(param_1);
}

#include "../shared/ov/func_8015FDCC.h"

// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr-table dispatch + ushort struct fields)


extern void (*D_801891B8[])(void*);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern s32 func_80161208(void *a0);

void func_8015FE70(u16 *param_1)
{
    if ((param_1[0x5c] & 0x8000) != 0) {
        if (param_1[0x5d] == 0) {
            ((void (**)())D_801891B8)[param_1[0]]();
            ((void (*)(u16 *, s16))guess_SetState)(param_1, 0);
            ((void (*)(u16 *))func_80159B70)(param_1);
            return;
        }
        param_1[0x5c] = param_1[0x5d];
    }
    if ((param_1[0x5c] & 0x4000) != 0) {
        ((void (*)(u16 *, s16))guess_SetTexAnim)(param_1, 0x11);
    }
    ((void (*)(u16 *))func_80161208)(param_1);
}


// @class: struct
// @unstuck(P36): none — MATCH (75 ins). Key: share func_8016004C via if/else join (do NOT duplicate it in the v2<0 arm — that emits an extra move a0,s0 + shifts the tail schedule); reload 0x1A0 byte after the inner if for the two global stores + func_80165670
#include "common.h"

extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern void (*D_801891B8[])(void *);
extern u8 D_80078EC1;
extern u8 D_80078EC2;
extern u16 D_801270C0;

extern void func_8016007C(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern u8 func_801656E8(void *a0, s32 a1);
extern void func_80150820(s32 a0, s32 a1);
extern void func_8014BFF4(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80165670(s32 a0, s32 a1);
extern void func_80165840(void);
extern void func_801658DC(void);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_8016004C(Unkstruct_80126B58 *a0);

void func_8015FF20(void *param_1) {
    s32 v2;
    u8 cur;

    if ((guess_g_CurrentEvent & 0x80FFFFFF) != 0) {
        ((void (*)(void))func_8016007C)();
        D_801891B8[((Unkstruct_80126B58 *)param_1)->unk0](param_1);
        ((void (*)(void *, s16))guess_SetState)(param_1, 0);
        func_80159B70(param_1);
        return;
    }

    v2 = ((Unkstruct_80126B58 *)param_1)->unk184.s;
    if (v2 < 0) {
        func_80150820((s32)param_1, func_801656E8((s32)param_1, v2 & 0xFF) & 0xFF);
    } else {
        if (((Unkstruct_80126B58 *)param_1)->unk1A0 != ((Unkstruct_80126B58 *)param_1)->unk196) {
            ((Unkstruct_80126B58 *)param_1)->unk1A0 = (u8)v2;
            ((Unkstruct_80126B58 *)param_1)->unk197 = 0;
            ((Unkstruct_80126B58 *)param_1)->unkBE = 0;
            ((Unkstruct_80126B58 *)param_1)->unkBF = 0;
            func_8014BFF4((s32)param_1, 1);
        }

        cur = ((Unkstruct_80126B58 *)param_1)->unk1A0;
        D_80078EC1 = cur;
        D_80078EC2 = cur;
        func_80165670((s32)param_1, cur);
        ((void (*)(void *))func_80165840)(param_1);
        ((void (*)(void *))func_801658DC)(param_1);
        guess_SetTexAnim((s32)param_1, 0x11);
        D_801270C0 = 1;
    }

    ((void (*)(void *))func_8016004C)(param_1);
}

#include "../shared/ov/func_8016004C.h"

#include "../shared/ov/func_8016007C.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_801601AC(s32 *a0);

#include "../shared/ov/func_801600D0.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80160138(s32 *a0);

#include "../shared/ov/func_80160104.h"

// @class: struct
// @unstuck(P36): none — MATCH (established fnptr-table dispatch idiom: D_XXXX[*(u16*)(a0+2)](a0))

extern void (*D_80189590[])(void *);

void func_80160138(s32 * a0)
{
    D_80189590[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_80160174.h"

#include "../shared/ov/func_801601AC.h"

/* func_801601E4 — if *(u16*)(a0+0xB8) == 0x8000 run the 3-call setup sequence,
 * else dispatch func_80161208 (canonically (void); a0 passed via ptr-cast). */

#include "../shared/ov/func_801601E4.h"

/* func_80160244 — twin of func_801601E4 with constants 0x23/0x1B.
 * if *(u16*)(a0+0xB8) == 0x8000 run the 3-call setup, else dispatch func_80161208. */

#include "../shared/ov/func_80160244.h"

// @class: struct
// @unstuck(P36): none — MATCH (template = matched twin func_801601E4; lhu+0x8000 == compare, fnptr-table dispatch ((void (**)())D_801891B8)[*(u16*)a0]() no-arg, then 3-call setup in target order; func_80161208 in else)

#include "common.h"

extern void (*D_801891B8[])(void*);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);

void func_801602A4(s32 *a0) {
    if (((Unkstruct_80126B58 *)a0)->unkB8.u == 0x8000) {
        ((void (**)())D_801891B8)[((Unkstruct_80126B58 *)a0)->unk0]();
        guess_SetTexAnim((s32)a0, 0x11);
        ((void (*)(s32, s32))guess_SetState)((s32)a0, 0);
        func_80159B70(a0);
    } else {
        ((s32 (*)(s32 *))func_80161208)(a0);
    }
}


#include "../shared/ov/func_8016032C.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80160410(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_80160334.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8016039C(s32 *a0);

#include "../shared/ov/func_80160368.h"



#define SHARED_FN func_8016039C
#include "../shared/ov/cls_d677baccd25c.h"
#undef SHARED_FN


#include "../shared/ov/func_801603D8.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80160410.h"






/* data */
extern u8  D_80078EC0;
extern u8  D_80078EBF;
extern s16 guess_g_CameraRelativeYaw; // Names ledger: config/names.tsv guess_g_CameraRelativeYaw
extern void (*D_801891B8[])(void *);

/* callees (engine_core.h canonical sigs) */
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_80149034(Unkstruct_80126B58 *a0);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
extern void guess_StartTriangleAction(Unkstruct_80126B58 *a0);
extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
extern void guess_StartSquareAction(Unkstruct_80126B58 *a0);
extern s32 guess_TickWaitTimer_2(void *a0);
extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void func_8015E9B8(s32 *a0);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32  func_800CF8B4(void);
extern s32  guess_GetCameraYaw(void *a0);
extern void guess_AddMoveVectorThenSetVelocity(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_ApplyVelocity(s32 *a0);
extern s32 func_8014D738(void);
extern void func_8015C714(void *a0);
extern s32  func_80161208(void *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8015F00C(s32 *a0);

void func_80160534(u8 *p) {
    func_80149020((s32 *)p);
    func_80149034((s32 *)p);
    if ((D_80078EC0 & 0x7F) != 0 && (guess_GetPadPressed((s32 *)p) & 0x90) != 0) {
        if (D_80078EBF == 0x80) {
            D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
            guess_SetState((s32 *)p, 0x13);
            func_8015F00C((s32 *)p);
            return;
        }
        if (guess_IsTrianglePressed((s32 *)p) != 0) {
            D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
            guess_StartTriangleAction((s32 *)p);
            return;
        }
    }
    if (guess_IsSquarePressed((s32 *)p) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
        guess_StartSquareAction((s32 *)p);
        return;
    }
    if (guess_TickWaitTimer_2((s32)p) != 0) {
        if ((guess_GetPadHeld((s32 *)p) & 8) != 0) {
            D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
            guess_SetState((s32 *)p, 0x11);
            func_8015E9B8((s32 *)p);
        } else {
            D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
            guess_SetState((s32 *)p, 0);
            func_80159B70(p);
        }
        return;
    }
    if (func_800CF8B4() != 0) {
        ((Unkstruct_8001C9D0 *)*(s32 *)(p + 0x20))->head.unk10.w.unk12.u =
            ((aCameraRelativeYaw_u) + guess_GetCameraYaw((s32)p)) & 0xFFF;
    }
    guess_AddMoveVectorThenSetVelocity((s32)p, ((Unkstruct_80126B58 *)p)->unk234.val, ((Unkstruct_80126B58 *)p)->unk238.val,
                  ((Unkstruct_80126B58 *)p)->unk23C);
    guess_ApplyVelocity((s32 *)p);
    if (((s32 (*)(s32 *))func_8014D738)((s32 *)p) != 0) {
        D_801891B8[((Unkstruct_80126B58 *)p)->unk0](p);
        guess_SetState((s32 *)p, 9);
        func_8015C714(p);
    } else {
        ((s32 (*)(void *))func_80161208)(p);
    }
}


#include "../shared/ov/func_801607B8.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_801608C0(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_801607E4.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_8016084C(s32 *a0);

#include "../shared/ov/func_80160818.h"

extern void (*D_801895A8[])(void *);

void func_8016084C(s32 * a0)
{
    D_801895A8[((Unkstruct_80126B58 *)a0)->unk2.u](a0);
}

#include "../shared/ov/func_80160888.h"

#include "../shared/ov/func_801608C0.h"

// @class: struct
// @unstuck(P36): none — MATCH (function-pointer table folds %lo via extern array indexed by halfword)


extern void (*D_801891B8[])(void*);

extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);
extern void func_80160A74(s32 *a0);
extern void guess_SetAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_NextStep(void *a0);

void func_80160920(unsigned short *param_1)
{
    if ((((int (*)(void))guess_GetPadHeld)() & 8) == 0) {
        ((code *)D_801891B8)[*param_1](param_1);
        ((void (*)(unsigned short *))func_80160A74)(param_1);
    } else {
        if (((int (*)(unsigned short *))func_80161208)(param_1) == 0 && param_1[0x5c] == 0x8000) {
            ((void (*)(unsigned short *, int))guess_SetAnim)(param_1, 0x25);
            ((void (*)(unsigned short *))guess_NextStep)(param_1);
        }
    }
    return;
}


// @class: struct
// @unstuck(P36): none — MATCH (pending byte-gate); function-pointer table %lo-fold via extern array


extern u16 guess_GetPadHeld(Unkstruct_80126B58 *a0);
extern void func_80160A74(s32 *a0);
extern s32 func_80161208(void *a0);

/* function-pointer dispatch table; indexed by *param_1 (×4 = ptr size) */
extern void (*D_801891B8[])(void*);

void func_801609B8(u16 *param_1) {
    if ((((u32 (*)(void))guess_GetPadHeld)() & 8) == 0) {
        ((void (**)(u16*))D_801891B8)[*param_1](param_1);
        ((void (*)(u16 *))func_80160A74)(param_1);
    } else {
        ((void (*)(u16 *))func_80161208)(param_1);
    }
}


#include "../shared/ov/func_80160A28.h"

#include "../shared/ov/func_80160A74.h"

extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80160BB4(Unkstruct_80126B58 *a0);

#include "../shared/ov/func_80160ACC.h"

#include "../shared/ov/func_80160B00.h"

extern void (*D_801895B4[])(void);

/* $v0 at exit: result of an indirect call; no byte-neutral return: `return 0;` moved `move v0,zero` at +0x30, ov_SC01_077 objdump */
s32 func_80160B34(Unkstruct_80126B58 *a0)
{
    D_801895B4[a0->unk2.u]();
}

#include "../shared/ov/func_80160B70.h"

#include "../shared/ov/func_80160BB4.h"

#include "../shared/ov/func_80160C28.h"

#include "../shared/ov/func_80160CB4.h"

// @class: struct
// @unstuck(P36): none — MATCH (mirrors byte-matched func_8015DBD4 in same overlay; dispatch via D_801891B8 + guess_SetState/func_80159B70 tail, func_80161208 else)

extern void (*D_801891B8[])(void *);
extern u16 guess_GetPadPressed(Unkstruct_80126B58 *a0);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);
extern s32 func_80161208(void *a0);

void func_80160D10(void *arg0) {
    if (((Unkstruct_80126B58 *)arg0)->unk44.u & 0x10) {
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
    } else {
        if (((Unkstruct_80126B58 *)arg0)->unk1AC.s == 0) {
            if ((((s32 (*)(void *))guess_GetPadPressed)(arg0) & 0xF0) == 0) {
                goto dd0;
            }
        } else {
            s32 t = ((Unkstruct_80126B58 *)arg0)->unk1AC.s - 0xAAA8;
            ((Unkstruct_80126B58 *)arg0)->unk1AC.s = t;
            if (t >= 0) {
                goto dd0;
            }
        }
        D_801891B8[((Unkstruct_80126B58 *)arg0)->unk0](arg0);
    }
    ((void (*)(void *, s16))guess_SetState)(arg0, 0);
    func_80159B70(arg0);
    return;
dd0:
    ((s32 (*)(void *))func_80161208)(arg0);
}

#include "../shared/ov/func_80160DEC.h"

#include "../shared/ov/func_80160E3C.h"

#include "../shared/ov/func_80160E70.h"

// @class: struct
// @unstuck(P36): none — MATCH (array-of-funcptr %lo-fold; index = lhu at +2 << 2)

extern FuncPtr D_801895C4[];

void func_80160EA4(int param_1)
{
    D_801895C4[*(unsigned short *)(param_1 + 2)]();
}

#include "../shared/ov/func_80160EE0.h"

#include "../shared/ov/func_80160F00.h"

#include "../shared/ov/func_80160F70.h"

#include "../shared/ov/func_80160FE0.h"

// @class: struct
// @unstuck(P36): none — MATCH

extern void func_80149020(Unkstruct_80126B58 *a0);
extern void (*D_801891B8[])(void *);
extern void guess_SetState(Unkstruct_80126B58 *a0, s16 a1);
extern void func_80159B70(Unkstruct_80126B58 *a0);

void func_80161034(void *a0)
{
    func_80149020(a0);
    D_801891B8[((Unkstruct_80126B58 *)a0)->unk0](a0);
    guess_SetState(a0, 0);
    func_80159B70(a0);
}

#include "../shared/ov/func_80161094.h"

#include "../shared/ov/func_801610FC.h"

#include "../shared/ov/func_80161104.h"

#include "../shared/ov/func_80161124.h"

extern s32 func_801612B8(void *a0, s32 a1);
extern s32 func_8016130C(void *a0, s32 a1);
s32 aF80161208(void *a0) __asm__("func_80161208");
#include "../shared/ov/func_80161208.h"


#include "../shared/ov/func_80161240.h"

#include "../shared/ov/func_80161278.h"

#include "common.h"

#include "../shared/ov/func_801612B8.h"

#include "common.h"

extern void func_801599A4(Unkstruct_80126B58 *);
extern void func_8015BDD0(Unkstruct_80126B58 *a0);
extern void func_8015BF48(s32*);

/* REDRAFT (decay axis: RETURN TYPE). The stored draft had been flipped to
 * `void` to fit the fleet header decl in src/shared/engine_core.h, while the
 * body still `return 1; / return 0;`. gcc-2.7.2 silently drops the $v0 sets in
 * that situation, costing the three `addiu $v0, $zero, 1` / `addu $v0,$zero,$zero`
 * instructions the ASM plainly has. Restored to s32 (§109/§85 — the single call
 * site `func_8016130C(a0, func_801612B8(a0, 1));` discards the result, so the
 * void->s32 widen is caller-neutral and must be fixed on the HEADER side). */

/* RECONCILE (§37/§124 asm-label alias — zero header touch).
 * Gate error: jr_8015C32C.c:3501 conflicting types for `func_8016130C'
 *             :3479 previous declaration.
 * TU line 3479 is `DEFINE_func_80161240()`, whose expansion (engine_core.h:3781)
 * declares `extern void func_8016130C(void *a0, s32 a1);` — a RETURN-TYPE
 * disagreement with this draft's required `s32`.  The third line the gate quoted
 * (:5228 "location of previous definition") is unrelated noise: it is the
 * pre-existing `#define SHB(x)` redefinition *warning* between TU lines 5227 and
 * 5538, present with or without this draft.
 * Fix: the C identifier becomes aF8016130C, so it never collides with the
 * canonical `void func_8016130C` declaration, while the GNU asm label makes the
 * EMITTED symbol `func_8016130C`.  The macro's caller func_80161240 keeps calling
 * the `extern void` spelling and is byte-unaffected (it discards the return).
 * Codegen for this function is untouched — match_one still MATCH.
 * (Alternative, house style, NOT taken here per the no-header-edit rule: widen
 * src/shared/engine_core.h:3781 to `extern s32 func_8016130C(void *a0, s32 a1);`
 * and rename back to the plain name — byte-identical either way.) */


#include "../shared/ov/func_8016130C.h"



// @class: schedule
// @unstuck(P36): none — MATCH


#include "../shared/ov/func_80161374.h"


#include "../shared/ov/func_80161418.h"

#include "../shared/ov/func_80161450.h"

#include "../shared/ov/func_80161488.h"

#include "../shared/ov/func_801614E4.h"

#include "../shared/ov/func_8016151C.h"

#include "../shared/ov/func_80161554.h"

#include "../shared/ov/func_8016158C.h"

#include "../shared/ov/func_801615C4.h"



// @class: other
// @unstuck(P36): first draft — plain if-chain over the flag bits
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern void func_8015BF48(s32 *a0);
extern void func_8015F2F0(s32 *a0);
extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern void func_80161D20(int param_1, u32 param_2);
extern s32 func_8014A6C4(Unkstruct_80126B58 *a0);
extern s32 ratan2(s32 a0, s32 a1);

#include "../shared/ov/func_8016163C.h"



extern void guess_SpawnSmallObjectType2(void *a0, s32 a1);
extern void func_80161D20(int param_1, u32 param_2);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_8015BF48(s32 *a0);
extern s32 func_8014A6C4(Unkstruct_80126B58 *a0);
extern void func_8015F2F0(s32*);
extern s32 ratan2(s32 x, s32 y);

#include "../shared/ov/func_80161774.h"



// @class: schedule
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80161888.h"


// @class: sibling-copy (§71) + asm-label alias on the DEFINITION (§37 / §73 return-axis dodge)
// @unstuck(P36): none — match_one MATCH (24 ins) AND rtu_match MATCH (24 ins), real TU, zero fleet edits.
//
// DERIVATION (§71 sibling-first, iteration 1):
//   func_80161888 @ src/ov_SC01_077/ov_SC01_077_jr_8015C32C.c:3640 is an already-MATCHED sibling
//   with the identical flag-dispatch skeleton (1 / 0x4000 / 0x2000 -> 1 / 2 / 4, else 0); this
//   target is that function minus the func_80161D20 consumer call.  Body copied verbatim, call
//   dropped.  int/unsigned int spelling kept from the sibling.  MATCH first try.
//
// WHY THE ASM-LABEL ALIAS (this is the only non-obvious part):
//   The fleet canon declares this function inside a shared macro —
//     src/shared/engine_core.h:3567, DEFINE_func_8016151C():
//       extern void func_8016191C(void *a0, s32 a1);
//   but the byte-true body RETURNS s32 ($v0 = 1/2/4/0), so a plain `int func_8016191C(...)`
//   definition dies with `conflicting types for 'func_8016191C'` in the real TU (rtu CC1 FAIL).
//   That is §73's RETURN axis; a `void` def would DCE the $v0 constants outright.
//   §73's prescribed fix is the fleet widen `extern void`->`extern s32` (T2 / R22) — exactly the
//   edit already applied to the three banked siblings in this same macro block
//   (engine_core.h:3546 func_8016163C -> s32, :3553 func_80161774 -> s32, :3560 func_80161888 -> int).
//   The alias reaches the same place at T0 (draft-only, no tracked file touched): the C identifier
//   is aF8016191C so no decl conflicts, while the emitted SYMBOL is func_8016191C.  The macro's
//   caller func_8016151C keeps calling the `extern void` spelling and is byte-unaffected (it
//   discards the return).  Verified by rtu_match, which extracts by symbol name.
//
//   IF the orchestrator prefers house style over zero-touch: widen engine_core.h:3567 to
//     extern s32 func_8016191C(void *a0, s32 a1);
//   (batch it with any other pending §73 widens, one R22) and then the alias line can be deleted
//   and the definition renamed back to `int func_8016191C(int, unsigned int)`.  Byte-identical
//   either way — confirmed: the same body under the plain name is match_one MATCH in isolation.

#include "../shared/ov/func_8016191C.h"


#include "../shared/ov/func_8016197C.h"

#include "../shared/ov/func_801619A4.h"

#include "../shared/ov/func_801619D0.h"

#include "../shared/ov/func_80161A00.h"

#include "../shared/ov/func_80161A30.h"

#include "../shared/ov/func_80161A60.h"

#include "../shared/ov/func_80161A90.h"


#include "../shared/ov/func_80161B18.h"

#include "../shared/ov/func_80161B84.h"

#include "common.h"

#include "../shared/ov/func_80161BE0.h"

extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern unsigned short D_801895D4[];
extern unsigned short D_801895D6[];

/* RECONCILE (§17a-1/§20): the TU already declares
 *   extern void func_80161C24(s32, s32);   (jr_8015C32C.c:1474 / :1417)
 * so the definition must use (int, int); the unsigned semantics of param_2
 * are restored by a cast at each use (codegen-neutral: sltiu + index math). */
void func_80161C24(Unkstruct_80126B58 *param_1, int param_2)
{
    typedef unsigned char u8;

    if ((unsigned int)param_2 < 8) {
        if (param_1->unkDA != 0) {
            guess_PlaySoundUnlessSkipped(D_801895D4[(unsigned int)param_2 * 2]);
            param_1->unkDA = 0;
        } else {
            guess_PlaySoundUnlessSkipped(D_801895D6[(unsigned int)param_2 * 2]);
            param_1->unkDA = 1;
        }
    }
}


// @class: struct
// @unstuck(P36): none — MATCH (indexed-global %lo-fold via extern u16 array, §18)

extern u16 D_801895F4[];
extern void guess_PlaySoundUnlessSkipped(s32 arg0);

void func_80161C98(int param_1, u32 param_2)
{
    if (param_2 < 8) {
        guess_PlaySoundUnlessSkipped(D_801895F4[param_2]);
    }
    return;
}

// @class: plumbing
// @unstuck(P36): none — MATCH (20 ins)
// DECAY AXIS: return type. The stored draft declared `s32 func_80161CD0(...)` with no
// return statement. That kept $v0 live-out at the epilogue, so gcc-2.7.2's delayed-branch
// pass refused to speculatively fill the second `beqz $v0` delay slot from the fall-through
// with `sll $v0, $s0, 1` — costing one extra nop (21 vs 20 ins) and shifting both branch
// displacements. Declaring the function `void` makes $v0 dead at the return and the fill
// happens. Same return-type axis as the wave, opposite direction (s32 -> void).
// param_2 must be UNSIGNED: the guard assembles as `sltiu $v0, $s0, 0x8`.
//
// RECONCILE (§37/§124 asm-label alias) — the ONLY change vs the uc2 draft; the body is
// byte-identical and untouched.
//   The real TU src/ov_SC01_077/ov_SC01_077_jr_8015C32C.c already carries the m2c canonical
//   declaration
//       :23   extern s32 func_80161CD0(s32 a0, s32 a1);   /* match-first, arity 2 */
//       :1207 extern s32 func_80161CD0(s32 a0, s32 a1);
//   so a plain `void func_80161CD0(int, unsigned int)` definition dies with
//       conflicting types for `func_80161CD0' / previous declaration ... (rtu_match CC1 FAIL).
//   This is the RETURN axis (s32 vs void) plus the param-2 signedness axis, and BOTH spellings
//   are load-bearing for the 20-instruction codegen — conforming the definition to the
//   declaration (escape #1) would perturb bytes, so it is not available here.
//   The alias fixes it at T0: the C identifier is aF80161CD0 (no declaration to collide with)
//   while the EMITTED SYMBOL is func_80161CD0. In-TU callers keep using the `extern s32`
//   spelling and are byte-unaffected (they discard the return). Zero tracked files touched;
//   no header edit is even possible/needed — grep shows func_80161CD0 has NO declaration in
//   include/ or src/shared/, the conflict is purely TU-local m2c boilerplate.
//   Exactly the pattern already banked at src/ov_SC03_099/ov_SC03_099_jr_8015C32C.c:3503
//   for the sibling func_8016191C.
//
//   NOTE on the third gate diagnostic (`:5223 note: location of previous definition`): that is
//   a RED HERRING, unrelated to this function. It is the pre-existing CPP note paired with
//   `:5533 warning: "SHB" redefined` — the TU defines the SHB scheduling-barrier macro twice
//   (post-splice :5222 with __volatile__, :5533 without). It is a warning, present with or
//   without this draft, and it does not fail cc1.

extern int func_800CF8B4(void);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern unsigned short D_80189604;


void func_80161CD0(int param_1, unsigned int param_2)
{
    if (param_2 < 8) {
        if (func_800CF8B4() != 0) {
            guess_PlaySoundUnlessSkipped((&D_80189604)[param_2]);
        }
    }
}



// @class: struct
// @unstuck(P36): none — MATCH (indexed-global %lo-fold via extern u16 array, §18)

extern void guess_PlaySoundUnlessSkipped(s32 arg0);

void func_80161D20(int param_1, u32 param_2)
{

    extern u16 D_80189614[];
    if (param_2 < 8) {
        guess_PlaySoundUnlessSkipped(D_80189614[param_2]);
    }
    return;
}


#include "../shared/ov/func_80161D58.h"

// @class: other
// @unstuck(P36): none — MATCH (short-circuit && chain; reused 0x80FFFFFF mask const, andi-0xFF on callee ret)

extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
extern s32 D_800AE6A8;
extern s32 guess_TestGameFlag(s32 arg);
extern void guess_SetGameFlag(s32, s32);
extern void func_800D1734(void *);
extern s32 D_80189658;

void func_80161D88(void) {
    if ((guess_g_CurrentEvent & 0x80FFFFFF) == 0 && (D_800AE6A8 & 0x80FFFFFF) == 0 &&
        (guess_TestGameFlag(0x141) & 0xFF) != 0) {
        guess_SetGameFlag(0x141, 0);
        guess_SetGameFlag(0x95, 1);
        func_800D1734(&D_80189658);
    }
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (175 ins, relocation-masked). Giant, 3 similar guarded blocks. base=&guess_g_RenderWork
//   hoisted to $s2 (referenced only to build the 3 stored pointers base+0x65A8/0x65E0/0x6618 -> $s1);
//   guard reads (guess_g_TargetTimeLabel1/C10/C48) + the "=1" + coord stores use direct symbols. Coord idiom:
//   -(s32)(u16)guess_g_ScreenWidth/2 + K (negu;srl31;addu;sra1). a2=func_800291DC(8) survives in $s3 for the
//   final (a2&0x7FFF)==(s16)guess_g_ClockMinute test. KEY RESIDUAL (cracked): target computes each pointer into
//   scratch $v0 then `addu $s1,$v0` (dead-intermediate copy) and stores $s1 — natural C ALWAYS coalesces
//   that copy into a direct `addiu $s1,$s2,off` (172 ins, 3 short). Forcing the un-coalesced copy needs
//   an explicit `move` inline-asm (an empty "=r"/"0" re-tie is only a barrier, won't emit the copy).
#include "common.h"







void func_80161E08(s32 param_1) {
    extern s32 guess_SjisToGlyphCodes(void *a0, void *a1);
    extern void func_8001CE28(Unkstruct_800B5BD8 *a0, void *a1);
    extern void func_800242D0(s32 a0, void *a1, s32 a2);
    extern void func_8001CE68(Unkstruct_800B5BD8 *a0, void *a1);
    extern int guess_GetTimeUntilGameVar08(void);
    extern void func_801622C4(void);
    extern u16 guess_g_ScreenWidth; // Names ledger: config/names.tsv guess_g_ScreenWidth
    extern u16 guess_g_ScreenHeight; // Names ledger: config/names.tsv guess_g_ScreenHeight
    extern s16 guess_g_ClockMinute; // Names ledger: config/names.tsv guess_g_ClockMinute
    extern u16 guess_g_TargetTimeLabel1; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1
    extern s16 D_800B5C04;
    extern u8 D_800B5BFF;
    extern s16 guess_g_TargetTimeLabel1X; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1X
    extern s16 guess_g_TargetTimeLabel1Y; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1Y
    extern u16 guess_g_TargetTimeLabel2; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2
    extern s16 D_800B5C3C;
    extern u8 D_800B5C37;
    extern s16 guess_g_TargetTimeLabel2X; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2X
    extern s16 guess_g_TargetTimeLabel2Y; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2Y
    extern u16 guess_g_TargetTimeDigits; // Names ledger: config/names.tsv guess_g_TargetTimeDigits
    extern s16 D_800B5C74;
    extern s16 guess_g_TargetTimeDigitsX; // Names ledger: config/names.tsv guess_g_TargetTimeDigitsX
    extern s16 guess_g_TargetTimeDigitsY; // Names ledger: config/names.tsv guess_g_TargetTimeDigitsY
    extern u8 * D_801D9670[];
    extern u8 D_80189624[];
    extern u8 D_80189644[];
    extern u8 D_801D967C[];
    extern u8 D_801D96A4[];
    extern u8 D_801D96BC[];

    u8 *base = &(guess_g_RenderWork->unk0);
    u8 *p;
    s32 a2;

    if (*((u16 *)param_1) != 0x1A &&
        currentLocationId != 0x3012 &&
        currentLocationId != 0x3054 &&
        currentLocationId != 0x3079 &&
        currentLocationId != 0x3096 &&
        ((a2 = func_800291DC(8)) & 0x8000) != 0) {

        if (guess_g_TargetTimeLabel1 == 0) {
            p = D_801D9670[0] = base + 0x65A8;
            guess_SjisToGlyphCodes(&D_80189624, &D_801D967C);
            func_8001CE28(p, &D_801D967C);
            D_800B5C04 = 1;
            D_800B5BFF = 1;
            guess_g_TargetTimeLabel1X = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel1Y = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x28;
        }

        if (guess_g_TargetTimeLabel2 == 0) {
            p = D_801D9670[1] = base + 0x65E0;
            guess_SjisToGlyphCodes(&D_80189644, &D_801D96A4);
            func_8001CE28(p, &D_801D96A4);
            D_800B5C3C = 1;
            D_800B5C37 = 1;
            guess_g_TargetTimeLabel2X = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel2Y = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x30;
        }

        if (guess_g_TargetTimeDigits == 0) {
            p = D_801D9670[2] = base + 0x6618;
            func_800242D0((s16)guess_GetTimeUntilGameVar08(), &D_801D96BC, 0x84);
            func_8001CE68(p, &D_801D96BC);
            D_800B5C74 = 1;
            guess_g_TargetTimeDigitsX = -(s32)(u16)guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeDigitsY = -(s32)(u16)guess_g_ScreenHeight / 2 + 0x10;
        }

        func_800242D0((s16)guess_GetTimeUntilGameVar08(), &D_801D96BC, 0x84);
        if ((a2 & 0x7FFF) == (s32)guess_g_ClockMinute) {
            func_801622C4();
        }
    }
}


#include "../shared/ov/func_801620C4.h"

#include "../shared/ov/func_80162120.h"

// @class: schedule
// @unstuck(P36): none — MATCH (do-while scan over 3-entry global; increments placed AFTER the call so p++ schedules between load and jal, i++ into the delay slot)

extern void func_800291C8(s32, s32);
extern void guess_ZeroMemory(void *a0, s32 a1);

extern int D_801D9670[];

void func_8016216C(void)
{
    int *p;
    int i;

    func_800291C8(8, 0);
    i = 0;
    p = D_801D9670;
    do {
        int v = *p;
        ((void (*)(int, int))guess_ZeroMemory)(v, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (62 ins, relocation-masked)
#include "common.h"

extern s32 func_800291DC(s32);
extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 guess_g_ClockMinute; extern s16 aClockMinute_s __asm__("guess_g_ClockMinute"); // Names ledger: config/names.tsv guess_g_ClockMinute
extern u8 D_80078EB1;
extern s32 D_80189658;

s32 func_801621CC(s32 arg0) {
    s32 s0 = arg0;       /* $s0: arg0, crosses the call */
    u8 *s1 = &guess_g_PlayerRecord; /* $s1: base, hoisted for the loop */
    s32 i;
    u32 a2;
    s32 d;                                       /* $a0: natural alloc; load via $v0 temp */
    s32 v, last, hi, lo;
    char pad[8];                                 /* phantom 8B local -> frame 0x28 (vars=8) */

    a2 = func_800291DC(8);
    if ((a2 & 0x8000) == 0) {
        return 0;
    }
    a2 &= 0x7FFF;
    if (((a2 >> 8) == D_80078EB1) && ((a2 & 0xFF) <= (u32)guess_g_ClockMinute)) {
        return (s32)&D_80189658;
    }
    d = s1[0x39] - 1;
    i = 0;
    if (s0 <= 0) {
        return 0;
    }
    hi = (a2 >> 8) & 0xFF;
    last = s0 - 1;
    lo = a2 & 0xFF;
    do {
        if ((s8)d < 0) {
            d = 0x17;
        }
        v = (s8)d;
        if (hi == v) {
            if (i != last) {
                return (s32)&D_80189658;
            }
            i++;
            if ((u32)s1[0x38] < (u32)lo) {
                return (s32)&D_80189658;
            }
            goto bot;
        }
        i++;
    bot:
        do { d--; } while (0);
    } while (i < s0);
    return 0;
}

// @class: schedule
// @unstuck(P36): none — MATCH
extern void guess_SetGameFlag(s32, s32);
extern void func_800291C8(s32, s32);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern int D_801D9670[];

void func_801622C4(void)
{
    int *p;
    int i;

    ((int (*)(int, int))guess_SetGameFlag)(0x141, 1);
    ((int (*)(int, int))func_800291C8)(8, 0);
    i = 0;
    p = &D_801D9670;
    do {
        ((int (*)(int, int))guess_ZeroMemory)(*p, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}

extern void (*D_8018967C[])(void);

void func_80162330(void *a0) {
    D_8018967C[((Dst *)a0)->unk15]();
}

#include "../shared/ov/func_8016236C.h"

#include "../shared/ov/func_801623B8.h"

#define SHARED_FN func_80162414
#include "../shared/multi/cls_25c5aa9bdbfa.h"
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH (160 ins, relocation-masked). Keys: (1) base=&guess_g_RenderWork hoisted, pinned $s2;
//   uVar2 UNPINNED (a $s3 pin forced the final `uVar2 & 0x7FFF` in-place+early, breaking the lh delay
//   slot). (2) item pinned $s1, dest INLINED (D_801D96Dx in both call args) so it lands $s0 AFTER a0.
//   (3) base assigned BEFORE the func_800291DC call so the return-copy `addu $s3,$v0` schedules after
//   the base lui/addiu. (4) THE MOVE: each block's `addu $s1,$v0,$zero` = compute `base+off` into a
//   $v0-PINNED temp `t`, then `item = t`. Two distinct hard regs ($v0 vs $s1) can't coalesce, forcing
//   the exact `addiu $v0,$s2,off ; addu $s1,$v0` pair the target emits (plain `item=base+off` coalesces
//   into one `addiu $s1` — 3 ins short). (5) store D_801D96C8[i] via `extern int D_801D96C8[]` (folds
//   %lo, consistent with func_80162760). Coord = (s16)(-D_800AF7Bx / 2 + K) (negu; srl 31; addu; sra 1).

#include "common.h"








/* $v0 at exit: result of func_80162760 or andi $v0, $s3, 0x8000 at ov_SC01_077:0x80162464 or andi $v0, $s3, 0x7FFF at ov_SC01_077:0x80162684; no caller reads $v0 (census unused); void failed to compile: void value not ignored as it ought to be */
s32 func_80162438(s32 _unused0) {
    extern s32 guess_SjisToGlyphCodes(void *, void *);
    extern void func_8001CE28(Unkstruct_800B5BD8 *, void *);
    extern void func_8001CE68(Unkstruct_800B5BD8 *, void *);
    extern void func_800242D0(s32, void *, s32);
    extern s32 guess_GetTimeUntilGameVar12(void);
    extern void func_80162760(void);
    extern u8 D_80189688[];
    extern s32 D_801896A0;
    extern u8 D_801D96D4[];
    extern u8 D_801D96FC[];
    extern u8 D_801D9718[];
    extern int D_801D96C8[];
    extern u16 guess_g_TargetTimeLabel1; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1
    extern u16 guess_g_TargetTimeLabel2; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2
    extern u16 guess_g_TargetTimeDigits; // Names ledger: config/names.tsv guess_g_TargetTimeDigits
    extern u16 guess_g_ScreenWidth; // Names ledger: config/names.tsv guess_g_ScreenWidth
    extern u16 guess_g_ScreenHeight; // Names ledger: config/names.tsv guess_g_ScreenHeight
    extern s16 guess_g_TargetTimeLabel1X; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1X
    extern s16 guess_g_TargetTimeLabel1Y; // Names ledger: config/names.tsv guess_g_TargetTimeLabel1Y
    extern s16 D_800B5C04;
    extern u8 D_800B5BFF;
    extern s16 guess_g_TargetTimeLabel2X; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2X
    extern s16 guess_g_TargetTimeLabel2Y; // Names ledger: config/names.tsv guess_g_TargetTimeLabel2Y
    extern s16 D_800B5C3C;
    extern u8 D_800B5C37;
    extern s16 guess_g_TargetTimeDigitsX; // Names ledger: config/names.tsv guess_g_TargetTimeDigitsX
    extern s16 guess_g_TargetTimeDigitsY; // Names ledger: config/names.tsv guess_g_TargetTimeDigitsY
    extern s16 D_800B5C74;

    u32 uVar2;
    u8 *base;
    u8 *item;

    base = &(guess_g_RenderWork->unk0);
    uVar2 = func_800291DC(0x12);
    if ((uVar2 & 0x8000) != 0) {
        if (guess_g_TargetTimeLabel1 == 0) {
            D_801D96C8[0] = (s32)(base + 0x65A8);
            item = base + 0x65A8;
            guess_SjisToGlyphCodes(D_80189688, D_801D96D4);
            func_8001CE28(item, D_801D96D4);
            D_800B5C04 = 1;
            D_800B5BFF = 1;
            guess_g_TargetTimeLabel1X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel1Y = -guess_g_ScreenHeight / 2 + 0x28;
        }
        if (guess_g_TargetTimeLabel2 == 0) {
            D_801D96C8[1] = (s32)(base + 0x65E0);
            item = base + 0x65E0;
            guess_SjisToGlyphCodes(((u8 *)&D_801896A0), D_801D96FC);
            func_8001CE28(item, D_801D96FC);
            D_800B5C3C = 1;
            D_800B5C37 = 1;
            guess_g_TargetTimeLabel2X = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeLabel2Y = -guess_g_ScreenHeight / 2 + 0x30;
        }
        if (guess_g_TargetTimeDigits == 0) {
            D_801D96C8[2] = (s32)(base + 0x6618);
            item = base + 0x6618;
            func_800242D0((s16)guess_GetTimeUntilGameVar12(), D_801D9718, 0x84);
            func_8001CE68(item, D_801D9718);
            D_800B5C74 = 1;
            guess_g_TargetTimeDigitsX = -guess_g_ScreenWidth / 2 + 0xD0;
            guess_g_TargetTimeDigitsY = -guess_g_ScreenHeight / 2 + 0x10;
        }
        func_800242D0((s16)guess_GetTimeUntilGameVar12(), D_801D9718, 0x84);
        if ((uVar2 & 0x7FFF) == (s32)(aClockMinute_s)) {
            func_80162760();
        }
    }
}


#include "../shared/ov/func_801626B8.h"

#include "../shared/ov/func_80162714.h"

// @class: schedule
// @unstuck(P36): none — MATCH (24 ins). do-while; load+call first, then p++ and i++ AFTER the call so gcc schedules p++/arg ahead of jal and i++ into the delay slot.

extern void func_800291C8(s32, s32);
extern void guess_ZeroMemory(void *a0, s32 a1);

extern int D_801D96C8[];

void func_80162760(void)
{
    int *p;
    int i;

    func_800291C8(0x12, 0);
    i = 0;
    p = D_801D96C8;
    do {
        int v = *p;
        ((void (*)(int, int))guess_ZeroMemory)(v, 0x38);
        p = p + 1;
        i = i + 1;
    } while (i < 3);
}

#include "../shared/ov/func_801627C0.h"

// @class: struct
// @stuck: none — MATCH (19 ins, relocation-masked)
//
// Tiny dispatcher: byte count at D_8011F750 (offset 0 of a 0x58-byte ctl struct;
// cf. func_801627C0 which calls guess_ZeroMemory(&D_8011F750, 0x58)). If nonzero,
// call D_801896C0[count - 1]() through a word-stride fn-pointer table.
//
// Two idioms combined to match gcc-2.7.2 -O2:
//  1. The target MATERIALIZES &D_8011F750 (lui;addiu %lo) into $a0 before the lbu
//     instead of folding %lo into the load. A direct global byte read always
//     %lo-folds (lui;lbu %lo), so force the full-address materialization with the
//     §21 re-tie barrier __asm__ __volatile__("":"=r"(p):"0"(p)) and pin the
//     pointer to $a0 with register __asm__("$4") to get the exact register.
//  2. Writing `idx = idx - 1;` as its OWN statement (not inline D_801896C0[count-1])
//     keeps the array index/decrement separate so %lo(D_801896C0) folds into the
//     dispatch load (lw %lo(...)($at)) — the inline form instead constant-folds the
//     -1*4 into a -4 load offset and drops the %lo fold (1 ins short, schedule off).

extern s32 D_8011F750;               /* canonical: engine_core.h `extern s32 D_8011F750;` (read here as a byte) */
extern void (*D_801896C0[])(void);   /* word-stride table of dispatch fn pointers */

void func_801627E8(void)
{
    u8 *p = (u8 *)&D_8011F750;
    s32 idx;

    idx = *p;
    if (idx != 0) {
        idx = idx - 1;
        ((void (*)(u8 *))D_801896C0[idx])(p);
    }
}

extern void (*D_801896C4[])(void);

void func_80162834(void *a0) {
    D_801896C4[((Unkstruct_80162870 *)a0)->unk1]();
}

// @class: plumbing
// @unstuck(P36): none — MATCH (stub: alloc + global init + two calls; $s0 holds param_1 across calls)

extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80162968(Unkstruct_80162870 *param_1);
extern s32 func_80162ACC(u8 *a0);

extern u8 D_800B5CB8;
extern s32 D_801896B4;
extern s32 D_800B5CBC;
extern u8 D_800B5CDF;
extern s32 D_800B5CEC;

void func_80162870(s32 param_1) {
    ((Unkstruct_80162870 *)param_1)->unk8.val = (s32)&D_800B5CB8;
    func_8001CB6C(&D_800B5CB8, (s32)&D_801896B4, 0x250, 0x1A0);
    D_800B5CEC = param_1 + 0xC;
    D_800B5CDF = 0x14;
    D_800B5CBC |= 0x60000000;
    func_80162968(param_1);
    func_80162ACC((u8 *)param_1);
}

#include "../shared/ov/func_801628F4.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (pin p/iVar4/iVar3/iVar5 to $s2/$s1/$s0/$s3; div result in a fresh non-pinned local, NOT reused $s0)

#include "common.h"

#include "../shared/ov/func_80162968.h"

#include "../shared/ov/func_80162AC0.h"

#include "../shared/ov/func_80162ACC.h"

#include "../shared/ov/func_80162AE0.h"

#include "../shared/ov/func_80162AF4.h"

#include "../shared/ov/func_80162B1C.h"

#include "../shared/ov/func_80162CC4.h"

extern void guess_ZeroMemory(void *a0, s32 a1);
#include "../shared/ov/func_80162CCC.h"


#include "../shared/ov/func_80162D28.h"

#include "../shared/ov/func_80162D88.h"

#include "../shared/ov/func_80162DE8.h"

#include "../shared/ov/func_80162E48.h"

#include "../shared/ov/func_80162EA8.h"

#include "../shared/ov/func_80162F08.h"

#include "../shared/ov/func_80162F60.h"

#include "../shared/ov/func_80162F80.h"

#include "../shared/ov/func_80162FA0.h"

#include "../shared/ov/func_80162FC0.h"

#include "../shared/ov/func_80162FF4.h"

#include "../shared/ov/func_801630C4.h"

#include "../shared/ov/func_80163194.h"

#include "../shared/ov/func_80163234.h"

#include "../shared/ov/func_8016325C.h"

#include "../shared/ov/func_801632E0.h"

#include "../shared/ov/func_801632F0.h"

#include "../shared/ov/func_80163328.h"

#include "../shared/ov/func_801633A8.h"

// @class: struct
// @unstuck(P36): none — MATCH (21 ins, relocation-masked)


s32 func_80163408(Ent_80164930_80164930 *param_1, s32 param_2, s32 param_3, s32 param_4) {
    extern s32 func_8016345C(Ent_80164930_80164930 *a0, u16 a1, s32 a2, u16 a3, s32 a4);
    extern unsigned char D_801D8BB0[8];

    unsigned char sp18[8];
    memcpy(sp18, D_801D8BB0, 8);
    return func_8016345C(param_1, ((int)param_2), ((int)param_3), ((int)param_4), sp18);
}


#include "../shared/ov/func_8016345C.h"

// @class: struct
// @unstuck(P36): none — MATCH (unaligned 8-byte memcpy from global into stack buffer, then forward to callee)

extern char D_801D8BB0[8];

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void func_80163534(Ent_80164930_80164930 *a0, s32 a1, s32 a2, s32 a3, s32 a4, u16 * a5);

void func_801634D8(s32 param_1, u16 param_2, u16 param_3, s32 param_4, u16 param_5)
{
    char buf[8];

    memcpy(buf, D_801D8BB0, 8);
    ((void (*)(s32, u16, u16, s32, u16, s32))func_80163534)(param_1, param_2, param_3, param_4, param_5, (s32)buf);
}

/* canonical (sig_hints) — return type widened s32 so the `sw $v0` after the jal has a
   source; the hint's `void` cannot express the store. */
#include "../shared/ov/func_80163534.h"


#include "../shared/ov/func_80163664.h"

#include "../shared/ov/func_801636D0.h"

// @class: table-scan
// @unstuck(P36): none — MATCH (42 ins), match_one AND rtu_match (real TU).
//
// Scans the 0x60-entry actor table at guess_g_ObjectTable (stride 0x10C) for a live entry
// (`[0] != 0`) whose flag word at +0x5C has bit 0x100 set, then range-tests it against
// the caller's actor via func_8014C278(self, ent, 0x40). First hit -> func_801506A4 with
// the caller's sub-object at +0x4C, return 1; no hit -> return 0.
//
// Levers (all first-shot, cookbook §31 map + the sibling idiom bank):
//   - counter/pointer SPLIT loop, exactly DEFINE_func_8014C168's shape: a separate
//     `u32 i` bounded `i < 0x60` (UNSIGNED -> `sltiu $v0,$s1,0x60`; an `s32` counter
//     would emit `slt`) with the cursor advanced independently. The pointer-compare
//     form used by the neighbouring DEFINE_func_80163950
//     (`for (p = guess_g_ObjectTable; p < guess_g_ObjectTable + 0x6480; p += 0x10C)`) emits an `sltu`
//     against a materialised end pointer and can NOT produce this function's bytes.
//   - `u16 *p` so `*p` / `p[0x2E]` are `lhu` at +0x0 / +0x5C; cursor bumped through a
//     `u8 *` cast to keep the 0x10C byte stride.
//   - `*(s32 *)(a0 + 0x4C)` hoisted ABOVE the loop -> the $s3 live range and the
//     `lw $s3,0x4C($s2)` placed after the `sw $s3` in the prologue schedule.
//   - short-circuit `&&` chain (not nested ifs) -> the three `beqz`s share the single
//     .L801637D8 continue target, and gcc fills their delay slots with the $a0/$a1/$a2
//     argument setup for the two calls.
//
// BANKING BLOCKER (def-side, NOT a byte issue) — cookbook §63 / tools/fix_header_decl.py.
// engine_core.h forward-declares this fn with a caller-derived `void` return in two shared
// caller macros, so splicing the byte-true `s32` def into any overlay TU throws
// `conflicting types for func_80163764`:
//     src/shared/engine_core.h:9322   (DEFINE_func_801642AC, file-scope)
//     src/shared/engine_core.h:23646  (DEFINE_func_80163C2C,  block-scope)
// Fix (both classified SAFE, byte-neutral — neither caller reads $v0):
//     .venv/bin/python tools/fix_header_decl.py --fn func_80163764 \
//         --draft .run/drafts-p30w1/func_80163764.c --apply
// VERIFIED: with those two decls widened `void`->`s32` in a private header copy,
// rtu_match on ov_SC01_077_jr_8015C32C returns MATCH (42 ins). Fleet-shared edit -> R22.
//
// Externs are BLOCK-scope on purpose so the body lifts as one self-contained unit into a
// shared DEFINE_func_80163764() for the x138 propagation (§32 "recover_giant" rule:
// file-scope externs are excluded from the lifted body -> false "not self-contained" skip).

#include "common.h"

#include "../shared/ov/func_80163764.h"


#include "../shared/ov/func_8016380C.h"

#include "../shared/ov/func_801638A0.h"

#include "../shared/ov/func_80163950.h"

extern void (*D_801896CC[])(void);

void func_80163A58(void *a0) {
    D_801896CC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

// @class: struct
// @unstuck(P36): none — MATCH (102 ins). Key: 32-byte copy 0x34..0x50 = two 16-byte struct
//   assignments (Blk16{u32 a,b,c,d}) → gcc's a0-a3 4-reg block copy, also fixing the
//   v1/v0 load order + load-delay nop. func_8014659C cast to (s32(*)(void)) for its used $v0.
#include "common.h"

extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void guess_TransformPosByObjMatrix(Unkstruct_80126B58 *arg0, HiLo32 *arg1);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80146DE8(void *a0, s32 a1, s32 a2, s32 a3);
extern void guess_NextStep(void *a0);

extern s32 D_800DE5A0;
extern s32 D_800636C8;

/* Blk16 lifted to src/shared/engine_types.h (Phase 22). */

#include "../shared/ov/func_80163A94.h"

#include "../shared/ov/func_80163C2C.h"

/* func_80163EC8 (234 ins, ov_SC01_077 / ov_SC01_077_after, x134) — MATCH via rtu_match.
 *
 * Actor "afterimage/trail" update: reads the actor's sub-struct at param_1+0x4C (psVar6) and
 * the render node at param_1+0x20 (iVar8), ticks func_80162D88, then either RESETS the trail
 * (id mismatch / no owner) or advances it (matched) and re-solves the wobble via func_80012F74.
 *
 * NOT the K&R s16-param class (§43) — single pointer param; raw-offset-cast house style.
 *
 * CRACK — the reset tail is written DUPLICATED INLINE in BOTH predecessors (==0 path and the
 * cond-mismatch path), NOT as one shared `goto` block. gcc-2.7.2 jump.c CROSS-JUMPS the two
 * copies into one tail, and that is what produces the target's exact dbr delay-slot schedule:
 *   - a0=param_1 (call1 arg) HOISTED into the cond1 `bnez` delay slot (serves both paths),
 *   - the `& ~0x20` mask const (`addiu $v1,-0x21`) RE-MATERIALISED per-predecessor in the
 *     `j`/`beq` delay slots (it shares $v1 with cond2's `lh`, so it can't be held), and
 *   - the reset body scheduled `sh; sh; and` (mask consumer last).
 * A single shared `goto`-tail instead leaves the mask inline (+1 insn) or fills the bnez slot
 * with the mask + an extra a0 (dbr D1/D2 wall). The duplicated-tail + cross-jump is the lever.
 *
 * Other levers:
 *  - Blk8 struct-assign for the D_801D8BB8 8-byte copy => lwl/lwr/swl/swr (real-TU-safe; a
 *    memcpy() would lower to `jal memcpy` in-TU, §42a).
 *  - guess_ObjRotTransSV cast to 3-arg (its in-TU DEFINE is 1-arg), like sibling func_80166994.
 *  - func_801656D0 kept u8 (its in-TU def) => the +uVar3 use emits the byte zero-extend `andi`.
 *  - if/else polarity matched to the target fall-through (§3): `>=` forms, not `<`.
 *  - ONE register pin: uVar5 -> $v0 (natural return-value reg; the reused v0 temp). PIN FLAGGED
 *    for the x134 sweep — a single benign $v0 pin on a clean structural family (low SIGABRT risk
 *    vs the §42e pin-heavy families), but --edit-remap should byte-gate each sibling.
 *
 * No //@EDIT (void return, no self canon-sig in the split) and no ec_edit (no global type flip);
 * fully block-scoped externs => zero file-scope footprint for the x134 remap.
 */
#include "common.h"

void func_80163EC8(s32 param_1)
{
    extern Blk8 D_801D8BB8;
    extern u16 guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
    extern u8 func_801656D0(void *a0, s32 a1);
    extern s32 func_80012F74(s32 a0, s32 a1, s32 a2, s32 a3);
    extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
    extern s32 guess_PostActorEvent(Unkstruct_801202A0 *a0, s32 a1, s32 a2, Unkstruct_801343C4 *a3, s32 a4);
    Blk8 in;
    u16 out[4];
    s16 buf[4];
    s32 psVar6;
    s32 iVar8;
    s32 iVar7;
    s32 uVar5;
    u16 uVar4;
    u8 uVar3;
    in = D_801D8BB8;
    psVar6 = *((s32 *) (param_1 + 0x4c));
    iVar8 = *((s32 *) (param_1 + 0x20));
    func_80162D88((s32 *) param_1);
    if ((*((s32 *) (psVar6 + 0x184))) == 0)
    {
        *((s16 *) (psVar6 + 0x18a)) = 0;
        *((s16 *) (psVar6 + 0x188)) = 0;
        *((s32 *) (psVar6 + 0x44)) = (*((s32 *) (psVar6 + 0x44))) & (~0x20);
        guess_NextStep((void *) param_1);
        guess_NextStep((void *) param_1);
        return;
    }
    if ((*((s16 *) ((*((s32 *) (psVar6 + 0x184))) + 0x36))) == (*((u16 *) (psVar6 + 0x194))))
    {
        goto LAB_matched;
    }
    *((s32 *) (psVar6 + 0x184)) = 0;
    *((s16 *) (psVar6 + 0x18a)) = 0;
    *((s16 *) (psVar6 + 0x188)) = 0;
    *((s32 *) (psVar6 + 0x44)) = (*((s32 *) (psVar6 + 0x44))) & (~0x20);
    guess_NextStep((void *) param_1);
    guess_NextStep((void *) param_1);
    return;
    LAB_matched:
    *((s16 *) (psVar6 + 0x18a)) = (*((u16 *) (psVar6 + 0x18a))) + 1;

    if ((guess_g_FrameCounter & 3) == 0)
    {
        if ((*((s16 *) (psVar6 + 0x188))) >= (*((u8 *) (param_1 + 0x67))))
        {
            *((s16 *) (psVar6 + 0x188)) = (*((s16 *) (psVar6 + 0x188))) - (*((u8 *) (param_1 + 0x67)));
        }
        else
        {
            *((s16 *) (psVar6 + 0x188)) = 0;
        }
        if ((*((s16 *) (psVar6 + 0x188))) < 0)
        {
            *((s16 *) (psVar6 + 0x188)) = 0;
        }
    }
    *((s16 *) (param_1 + 0x66)) = (*((u16 *) (param_1 + 0x66))) + 0x40;
    uVar5 = guess_GetPadPressed((s32 *) psVar6);
    if ((uVar5 & 0x80) != 0)
    {
        *((s16 *) (param_1 + 0x66)) = 0;
        uVar3 = func_801656D0(psVar6, func_8014CA00(*((s32 *) (psVar6 + 0x184))) & 0xff);
        *((s16 *) (psVar6 + 0x188)) = (*((u16 *) (psVar6 + 0x188))) + uVar3;
        *((s16 *) (iVar8 + 0x1a)) = 0x4000;
        *((s16 *) (iVar8 + 0x18)) = 0x4000;
        *((s32 *) (iVar8 + 0x48)) = *((s16 *) (param_1 + 0x58));
        *((s32 *) (iVar8 + 0x4c)) = *((s16 *) (param_1 + 0x5a));
        *((s32 *) (iVar8 + 0x50)) = *((s16 *) (param_1 + 0x5c));
        ((void (*)(s32, s32, s32)) guess_ObjRotTransSV)(param_1, (s32) (&in), (s32) out);
        *((s16 *) (param_1 + 0x6)) = out[0];
        *((s16 *) (param_1 + 0xa)) = out[1];
        *((s16 *) (param_1 + 0xe)) = out[2];
    }
    if (0x80 < (*((s16 *) (psVar6 + 0x188))))
    {
        *((s16 *) (psVar6 + 0x188)) = 0x80;
    }
    if ((*((s16 *) (psVar6 + 0x188))) >= 0x80)
    {
        iVar7 = *((s32 *) (psVar6 + 0x184));
        if (iVar7 != 0)
        {
            guess_CopyVec3HighHalves(iVar7 + 4, (s32 *) buf);
            buf[3] = 0;
            uVar4 = guess_RollActorEventValue(0xe);
            guess_PostActorEvent(iVar7, 0xe, uVar4, buf, *((s16 *) (iVar8 + 0x12)));
            guess_SpawnSmallObjectAtOrigin(0x33, param_1, 0, iVar7);
        }
    }
    else
    {
        if (((*((s16 *) (psVar6 + 0x18a))) < 0x80) && ((*((u16 *) psVar6)) != 0x19))
        {
            goto LAB_end;
        }
        iVar7 = *((s32 *) (psVar6 + 0x184));
        if (iVar7 != 0)
        {
            guess_CopyVec3HighHalves(iVar7 + 4, (s32 *) buf);
            buf[3] = 0;
            uVar4 = guess_RollActorEventValue(0x21);
            guess_PostActorEvent(iVar7, 0x21, uVar4, buf, *((s16 *) (iVar8 + 0x12)));
            if (((*((s32 *) (iVar7 + 0xb4))) & 0x40000) != 0)
            {
                func_8014AD30(param_1, (u16 *) buf, 0, *((s16 *) (iVar7 + 0x60)));
            }
        }
    }
    uVar5 = func_8014CA00(iVar7);
    *((s32 *) (psVar6 + 0x184)) = uVar5;
    if (0x1e < ((u32) uVar5))
    {
        *((s32 *) (psVar6 + 0x184)) = 0;
    }
    guess_SetWaitTimer_2((s32 *) param_1, 0x20);
    *((s32 *) (psVar6 + 0x44)) = (*((s32 *) (psVar6 + 0x44))) & (~0x20);
    guess_PlaySoundUnlessSkipped(0x449);
    guess_NextStep((void *) param_1);
    guess_NextStep((void *) param_1);
    LAB_end:
    uVar4 = func_80012F74(*((s16 *) (iVar8 + 0x1a)), 0x1800, 3, 1);

    *((s16 *) (iVar8 + 0x1a)) = uVar4;
    *((s16 *) (iVar8 + 0x18)) = uVar4;
    uVar4 = func_80012F74(*((s16 *) (param_1 + 0x6)), *((s16 *) (param_1 + 0x58)), 8, 1);
    *((s16 *) (param_1 + 0x6)) = uVar4;
    uVar4 = func_80012F74(*((s16 *) (param_1 + 0xa)), *((s16 *) (param_1 + 0x5a)), 8, 1);
    *((s16 *) (param_1 + 0xa)) = uVar4;
    uVar4 = func_80012F74(*((s16 *) (param_1 + 0xe)), *((s16 *) (param_1 + 0x5c)), 8, 1);
    *((s16 *) (param_1 + 0xe)) = uVar4;
}


#include "../shared/ov/func_80164270.h"

#include "../shared/ov/func_801642AC.h"

// @class: schedule
// @unstuck(P36): none — MATCH (match_one 57/57). Levers: decl-order regalloc (s1=a0, s0=*(s1+0x4c) like sibling func_801642AC) + branch-polarity invert on the A||B||C guard (THEN-block placed last, 17->4) + cached v44=*(s0+0x44) reused for &0x400 test and |0x10 + volatile barrier on s0 to anchor sh 0x188 before $a0 materialization (4->0).

#include "../shared/ov/func_8016432C.h"

#include "../shared/ov/func_80164410.h"

#include "../shared/ov/func_80164418.h"


#include "common.h"

#include "../shared/ov/func_80164530.h"

// @class: struct
// @unstuck(P36): none — MATCH expected (fn-ptr table dispatch via u16 idx, $s0 holds *(s32*)(p+0x20) across the call)

extern void (*D_80189720[])(void);
extern void func_80162D28(Ent_80164930_80164930 *a0);

void func_80164744(s32 param_1)
{
    s32 iVar1;

    iVar1 = ((Ent_80164930_80164930 *)param_1)->unk20.val;
    D_80189720[((Ent_80164930_80164930 *)param_1)->unk2.u]();
    if (iVar1 != 0) {
        ((void (*)(s32))func_80162D28)(param_1);
    }
}

// @class: other
// @unstuck(P36): none — MATCH (relocation-masked); key was `if (iVar1 != 0) { big } else { func_80164930 }` (non-zero case first → beqz, not bnez)

extern Unkstruct_8001C9D0 *func_8014659C(void);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern void func_80164A74(s32 *a0);
extern void guess_NextStep(void *a0);
extern void func_80164930(Ent_80164930_80164930 *a);

extern u16 D_800DF2E0;
extern s32 D_801896E8;
extern u16 D_8018971C;
extern s16 D_8018971A;
extern s16 D_80189718;

void func_801647A4(int param_1) {
    s32 iVar1;

    iVar1 = ((s32 (*)(void))func_8014659C)();
    ((Ent_80164930_80164930 *)param_1)->unk20.val = iVar1;
    if (iVar1 != 0) {
        ((void (*)(s32, void *))func_8001C810)(iVar1, &D_800DF2E0);
        *(s32 **)(iVar1 + 0x80) = &D_801896E8;
        ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u = ((Unkstruct_8001C9D0 *)iVar1)->head.unk4.u | 0x50000000;
        CAST_ALIAS(u16, iVar1, 0x2c) = ((Unkstruct_8001C9D0 *)iVar1)->head.unk2C.u | 0xb0;
        D_8018971C = 0x80;
        D_8018971A = 0x80;
        D_80189718 = 0x80;
        CAST_ALIAS(u16, iVar1, 0x1a) = 0;
        ((Ent_80164930_80164930 *)param_1)->unk60.u = 0;
        ((Ent_80164930_80164930 *)param_1)->unk62.u = 0x200;
        ((s32 (*)(s32))func_80164A74)(param_1);
        ((void (*)(s32))guess_NextStep)(param_1);
    } else {
        func_80164930(param_1);
    }
}

#include "../shared/ov/func_80164864.h"

// @class: regalloc-order — wave-3 real-TU crack (§42a); cracked at Max.
// Fix: D_8018971C read needs direct-addressed `lhu` (u16). Cannot use `*(u16*)&D_8018971C`
// (forces &sym into a held reg -> drift) NOR a block-scoped `extern u16` (conflicting-types
// ERROR vs the ambient s16, cc1 exit 33). Solution: flip the file-scope decl (5802) to u16 —
// byte-neutral to the only other user (func_801647A4 store-only) — and reference directly.


void func_80164930(Ent_80164930_80164930 *param_1) {
    RenderHead *iVar3 = param_1->unk20.h;
    if (param_1->f50.val == 0) {
        short sVar1 = iVar3->unk18.w.unk1C.u + 0x100;
        short nv;
        CAST_ALIAS(short, (u8 *)iVar3, 0x1c) = sVar1;
        CAST_ALIAS(short, (u8 *)iVar3, 0x18) = sVar1;
        CAST_ALIAS(short, (u8 *)iVar3, 0x12) = iVar3->unk10.w.unk12.u + 0x71;
        nv = D_8018971C - 8;
        D_8018971C = nv;
        D_8018971A = nv;
        D_80189718 = nv;
        if (nv < -0x80) {
            int i, lim;
            Ent_80164930 *p;
            for (i = 0, lim = 0x19, p = ((Ent_80164930 *)&D_8011F9D0); i < 0x14; i++) {
                if (p->f0 == lim && p->f50.val != 0) {
                    ((void(*)(Ent_80164930 *))guess_ClearObjectAndSubObject)(p);
                }
                p++;
            }
            ((void(*)(Ent_80164930_80164930 *))guess_ClearObjectAndSubObject)(param_1);
        } else {
            ((void(*)(void *))func_80164ACC)(param_1);
        }
    } else {
        short sVar1 = iVar3->unk18.w.unk1C.u + 0x40;
        u16 uVar2;
        iVar3->unk18.w.unk1C.u = sVar1;
        iVar3->unk18.w.unk18.s = sVar1;
        uVar2 = iVar3->unk18.w.unk1A.u - 0x200;
        iVar3->unk18.w.unk1A.u = uVar2;
        if ((int)((unsigned)uVar2 << 0x10) < 0) {
            iVar3->unk18.w.unk1A.u = 0;
        }
        iVar3->unk10.w.unk12.s = iVar3->unk10.w.unk12.u - 0x71;
    }
}

#include "../shared/ov/func_80164A74.h"

#include "../shared/ov/func_80164ACC.h"

extern void (*D_8018972C[])(void);

#define SHARED_FN func_80164BA0
#include "../shared/ov/cls_11e740c8435b.h"
#undef SHARED_FN

// @class: regalloc-order
// @unstuck(P36): none — MATCH (pins $16/$17/$18 + branch restructure + base-relative store of D_801D9728 via $s2)
#include "common.h"

extern s32 func_80146578(void);
extern void func_8001CD50(Unkstruct_800B5BD8 *a0, s32 a1);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_80164DD0(Ent_80164930_80164930 *a0);
extern void guess_NextStep(void *a0);
extern void guess_FreeObjectAndSubObject(void);

extern u8 D_801D9728;
extern u8 D_801D9729;
extern u8 D_801D972A;
extern u8 D_801D972B;
extern u8 D_801D972C;
extern u8 D_801D972D;
extern u8 D_801D972E;
extern u8 D_801D972F;

void func_80164BDC(s32 param_1)
{
    s32 p1;
    s32 iVar1;  /* $s0 */
    s32 base;  /* $s2 */

    iVar1 = ((s32 (*)(void))func_80146578)();
    base = (s32)&D_801D9728;
    *(s32 *)(param_1 + 0x20) = iVar1;
    if (iVar1 != 0) {
        func_8001CD50(iVar1, base);
        ((void (*)(s32, s32))guess_BuildCircle12Points)(base, 0x60);
        CAST_ALIAS(u32, iVar1, 4) = ((Unkstruct_800B5BD8 *)iVar1)->head.unk4.u | 0x50000000;
        D_801D9729 = 0xf0;
        *(u8 *)base = 0xf0;
        D_801D972A = 0xc0;
        D_801D972E = 0;
        D_801D972D = 0;
        D_801D972C = 0;
        D_801D972F = 0;
        D_801D972B = 0;
        CAST_ALIAS(s16, iVar1, 0x1e) = 0xccc;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk10.w.unk10.s = 0x400;
        *(s16 *)(param_1 + 0x60) = 0x700;
        *(s16 *)(param_1 + 0x62) = -0x60;
        func_80164DD0(param_1);
        ((void (*)(s32))guess_NextStep)(param_1);
    } else {
        ((void (*)(s32))guess_FreeObjectAndSubObject)(param_1);
    }
}

#include "../shared/ov/func_80164CD4.h"

#include "../shared/ov/func_80164D4C.h"

#include "../shared/ov/func_80164DB0.h"

#include "../shared/ov/func_80164DD0.h"




extern u8 D_801D9728;
extern u8 D_801D9729;
extern u8 D_801D972A;

s32 func_80164E40(void) {
    u8 *p = &D_801D9728;
    if (*p != 0) {
        *p -= 0x10;
    }
    if (D_801D9729 != 0) {
        D_801D9729 -= 0x10;
    }
    if (D_801D972A != 0) {
        D_801D972A -= 0x10;
    }
    return *(s32 *)p == 0;
}


extern s32 (*D_8018973C[])();

s32 func_80164EA4(s16 *a0) {
    return D_8018973C[(u16)a0[1]]();
}

// @class: struct
// @unstuck(P36): none — MATCH

  /* stride 0x10 */
extern Blk16_956C D_801D9774[];

extern void func_80165124(Ent_80164930_80164930 *a0);
extern void guess_NextStep(void *a0);

void func_80164EE0(int param_1)
{
    int i;

    for (i = 7; i >= 0; i--) {
        D_801D9774[i].a = 0;
    }
    ((Ent_80164930_80164930 *)param_1)->unk24.h.unk2E = 0x4000;
    ((Ent_80164930_80164930 *)param_1)->unk24.h.unk2C = 0x4000;
    ((Ent_80164930_80164930 *)param_1)->unk60.s = 0;
    ((Ent_80164930_80164930 *)param_1)->unk62.s = 0;
    ((void (*)(int))func_80165124)(param_1);
    ((Ent_80164930_80164930 *)param_1)->unk66.s = 0;
    ((void (*)(int))guess_NextStep)(param_1);
}

extern void func_80165140(s32 a0);
#include "../shared/ov/func_80164F44.h"

#include "../shared/ov/func_80165024.h"

#include "../shared/ov/func_80165064.h"

#include "../shared/ov/func_801650C4.h"

#include "../shared/ov/func_80165124.h"

// @class: struct
// @unstuck(P36): none — MATCH (30 ins)
//
// Unaligned slot-fill: loop over 8 slots (0x10 stride) of a global table,
// fill the first free one (field @0xC == 0). Two unaligned block copies from
// param_1 (packed struct assigns -> lwl/lwr/swl/swr). Key: recompute
// p = &D_801D9768[i] each iteration (NOT p++) so gcc reduces base+i*0x10 into
// a SINGLE pointer IV with immediate offsets 0/8/0xC. Hand-incrementing p makes
// combine_givs split the field offsets into a second pointer IV (+2 ins).




void func_80165140(s32 param_1) {
    extern Slot D_801D9768[8];

    int i;
    Slot *p;
    for (i = 0; i < 8; i++) {
        p = &D_801D9768[i];
        if (p->used == 0) {
            p->used = 8;
            p->a = *(Unkstruct_8013B83C *)(((u8 *)param_1) + 0x2c);
            p->b = *(CVECTOR *)(((u8 *)param_1) + 0x50);
            return;
        }
    }
}


// @class: schedule
// @unstuck(P36): none — MATCH (pins $s2/$s1/$s0 + zero-code barrier hoists $a0 copy into beqz delay slot)

extern void func_80165240(void *param_1, void *param_2, void *param_3);
extern s32 D_801D9768;

void func_801651B8(void * param_1)
{
    Slot_80165140 *tbl = (Slot_80165140 *)&D_801D9768;
    Slot_80165140 *p;
    int i;

    func_80165240(param_1, (u8 *)param_1 + 0x2c, (u8 *)param_1 + 0x50);
    for (i = 0; i < 8; i++) {
        p = &tbl[i];
        if (p->used != 0) {
            func_80165240(param_1, p, &p->b);
            p->used--;
        }
    }
}







extern void func_80017DC4(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern void func_80016ED4(void *a0);

extern u8  D_80189750[];
extern u32 D_80189770, D_80189774, D_80189778, D_8018977C;


void func_80165240(void *param_1, void *param_2, void *param_3)
{
    u8 prim[0x40];   /* $sp+0x10 .. 0x50 */
    u8 mat[0x20];    /* $sp+0x50 .. 0x70 */
    u8 *p = prim;

    func_80017DC4(param_2, mat);
    ApplyMatrixSV(mat, &D_80189750[0x00], p);
    ApplyMatrixSV(mat, &D_80189750[0x08], prim + 0x08);
    ApplyMatrixSV(mat, &D_80189750[0x10], prim + 0x10);
    ApplyMatrixSV(mat, &D_80189750[0x18], prim + 0x18);

    ((Unkstruct_80165240_3 *)prim)->v[0].vz = 3;
    prim[0x38] = 0x2c;
    ((Unkstruct_80165240_3 *)prim)->unk20.v1.unk0 = D_80189778;
    ((Unkstruct_80165240_3 *)prim)->unk20.v1.unk4 = D_80189770;
    ((Unkstruct_80165240_3 *)prim)->unk20.v1.unk8 = D_8018977C;
    ((Unkstruct_80165240_3 *)prim)->unk20.v1.unkC = D_80189774;
    *(CVECTOR *)(prim + 0x30) = *(CVECTOR *)param_3;
    ((Unkstruct_80165240_3 *)prim)->attr = 0x50000000;

    func_80016ED4(p);
}


#include "../shared/ov/func_8016533C.h"

#include "../shared/ov/func_80165374.h"

#include "../shared/ov/func_801653B8.h"

#include "../shared/ov/func_801653F4.h"

// @class: struct
// @unstuck(P36): none — MATCH (54 ins)

extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
extern u8 D_80078EC1;
extern void (*D_80189780[])(void);
extern u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1);
extern void func_800CAE0C(s32 a0);

void func_801654A8(Unkstruct_80126B58 *arg0)
{
    u8 *s1 = &guess_g_PlayerRecord;

    if (arg0->unk0 == 0x16) {
        return;
    }
    if (arg0->unk0 != 0x1A) {
        if ((arg0->unk1F8.s & 0x80FFFFFF) == 0) {
            if (func_80165658(arg0, D_80078EC1) & 0x80) {
                ((void (*)(s32))D_80189780[D_80078EC1 & 0x7F])(arg0);
            }
        }
    }
    if (arg0->unk0 == 0x16) {
        return;
    }
    if (arg0->unk0 == 0x1A) {
        return;
    }
    if (s1[0x49] == 0x19) {
        func_800CAE0C(arg0);
    }
}

// @class: struct
// @unstuck(P36): none — MATCH (function-pointer-array dispatch; & 0x80 branch + & 0x7f index fold)

extern u8 D_80078EC5;
extern u8 D_80078EC1;
extern void (*D_80189780[])(void);
extern void func_80165B28(void *a0);

void func_80165580(s32 _arg0)
{
    if (D_80078EC5 & 0x80) {
        ((void (*)(void))func_80165B28)();
    } else {
        D_80189780[D_80078EC1 & 0x7F]();
    }
}

#include "../shared/ov/func_801655E4.h"

#include "../shared/ov/func_80165624.h"

extern u8 D_801897FC[];

u8 func_80165658(Unkstruct_80126B58 *a0, s32 a1) {
    return D_801897FC[a1 & 0x7F];
}

extern s32 D_8018981C[];
extern s32 D_80078EC8;

void func_80165670(s32 a0, s32 a1) {
    D_80078EC8 = D_8018981C[a1 & 0x7F];
}

#include "../shared/ov/func_80165694.h"

extern u8 D_80189898[];

u8 func_801656D0(void *a0, s32 a1) {
    return D_80189898[a1 & 0x7F];
}

extern u8 D_801898B8[];

u8 func_801656E8(void *a0, s32 a1) {
    return D_801898B8[a1 & 0x7F];
}

extern u8 D_801898D8[];

u8 func_80165700(Unkstruct_80126B58 *a0, s32 a1) {
    return D_801898D8[a1 & 0x7F];
}

#include "../shared/ov/func_80165718.h"

#include "../shared/ov/func_80165770.h"

#include "../shared/ov/func_801657A0.h"

#include "../shared/ov/func_801657D8.h"

#include "../shared/ov/func_80165840.h"

#include "../shared/ov/func_80165874.h"

#include "../shared/ov/func_801658DC.h"

#include "../shared/ov/func_801658EC.h"

#include "../shared/ov/func_80165900.h"

#include "../shared/ov/func_80165910.h"

#include "../shared/ov/func_80165938.h"

#include "../shared/ov/func_80165958.h"

#include "../shared/ov/func_80165978.h"

#include "../shared/ov/func_80165988.h"

#include "../shared/ov/func_801659A8.h"

#include "../shared/ov/func_801659B8.h"

#include "../shared/ov/func_801659CC.h"

extern s32 (*D_801898F8[])();

s32 func_801659DC(u8 *a0) {
    return D_801898F8[a0[0x1A0]]();
}

#include "../shared/ov/func_80165A18.h"

#include "../shared/ov/func_80165A20.h"

// @class: plumbing
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_80165A50.h"

#include "../shared/ov/func_80165A78.h"

extern u8 D_80078EC1;
extern void (*D_80189974[])(void);

void func_80165AC8(void) {
    D_80189974[D_80078EC1 & 0x7F]();
}

#include "../shared/ov/func_80165B08.h"

#include "../shared/ov/func_80165B10.h"

#include "../shared/ov/func_80165B18.h"

#include "../shared/ov/func_80165B20.h"

extern void (*D_801899F0[])(void);

void func_80165B28(void *a0) {
    ((Unkstruct_80126B58 *)a0)->unk44.u |= 8;
    D_801899F0[((Unkstruct_80126B58 *)a0)->unk197]();
}

#include "../shared/ov/func_80165B6C.h"

#include "../shared/ov/func_80165BB4.h"

extern s32 func_80161208(void *a0);
extern void func_80165C58(s32 arg0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);

#include "../shared/ov/func_80165BFC.h"

#define SHARED_FN func_80165C58
#include "../shared/multi/cls_a2d5f76b80ac.h"
#undef SHARED_FN

#include "../shared/ov/func_80165C78.h"

// @class: schedule
// @unstuck(P36): none — MATCH
extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
extern s32 D_80126728;
#include "../shared/ov/func_80165CA0.h"

M2C_UNK func_8001534C(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_801D8BC0;

void func_80165E2C(u16 *arg0) {
    func_8001534C(0, &D_801D8BC0, 0x80, 0x80, 0, 0);
    func_800153CC(1, *arg0, 0xA8, 0x80, 0x40, 0);
}

extern void func_80165FA4(Unkstruct_80126B58 *arg0, s32 arg1, s32 arg2);
#include "../shared/ov/func_80165E90.h"

#include "common.h"

#include "../shared/ov/func_80165FA4.h"

extern s32 (*D_801899FC[])();

s32 func_80166018(s16 *a0) {
    return D_801899FC[(u16)a0[1]]();
}

#include "../shared/ov/func_80166054.h"

#include "../shared/ov/func_801661CC.h"

#include "../shared/ov/func_80166244.h"

#include "../shared/ov/func_8016629C.h"

#include "../shared/ov/func_801662F4.h"

#include "../shared/ov/func_8016634C.h"

#include "../shared/ov/func_801663A4.h"

extern s32 (*D_80189A04[])();

s32 func_801663FC(s16 *a0) {
    return D_80189A04[(u16)a0[1]]();
}

#include "../shared/ov/func_80166438.h"

#include "../shared/ov/func_801665B4.h"

extern s32 (*D_80189ACC[])();

s32 func_80166618(s16 *a0) {
    return D_80189ACC[(u16)a0[1]]();
}

extern s32 (*D_80189ADC[])();

s32 func_80166654(s16 *a0) {
    return D_80189ADC[(u16)a0[1]]();
}

#include "common.h"

   /* 12-byte sub-table record (stride 0xC) */


extern void guess_AddPolyG4(void *a0, void *a1);
extern Blk20 D_800AE620;
extern u8 D_801D97E8[];

s32 func_80166690(s32 param_1, s32 param_2)
{
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern Blk20 D_800AE620;
    extern u8 D_801D97E8[];

    Src_80016C28 c;
    Blk20 blk;
    Rec_80166690_80166690 *sub;
    Rec_80166690_80166690 *pv;
    u8 *rec;
    int i6;
    int lt2;
    int p2;
    short sVar7, sVar8, sVar9;
    short sVar3;
    int w;
    u8 t;
    short sVar10;

    blk = D_800AE620;
    i6 = (short)param_1;
    c.flags.s = 0x50000000;
    rec = &D_801D97E8[i6 * 0xC4];
    sVar10 = 0;
    if (rec[0] == 0) {
        return 0;
    }
    sub = (Rec_80166690_80166690 *)(rec + 4);
    sVar9 = rec[1];
    sVar8 = rec[3];
    sVar7 = sVar8 >> 1;
    sVar3 = rec[2];
    sVar3 = sVar3 - 1;
    if (sVar3 != -1) {
        lt2 = i6 < 2;
        p2 = (short)param_2;
        do {
            pv = &sub[sVar9];
            c.unk0.v1.unk0.v0.v0.vx = pv->h[0];
            c.unk0.v1.unk0.v0.v0.vy = pv->h[1];
            c.unk0.v1.unk0.v0.v0.vz = pv->h[2];
            c.unk0.v1.unk0.v0.v1.vx = pv->h[3];
            c.unk0.v1.unk0.v0.v1.vy = pv->h[4];
            c.unk0.v1.unk0.v0.v1.vz = pv->h[5];
            sVar10 = sVar10 + 1;

            if (lt2) {
                if (p2 == 0) {
                    t = sVar8;
                    c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t;
                    t = sVar7;
                } else {
                    w = (sVar8 >> 1) + (sVar8 >> 3);
                    sVar7 = w;
                    c.unk20.v2.unk0.v0.c1.b = w; c.unk20.v2.unk0.v0.c0.b = w;
                    t = sVar8;
                }
                c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t; c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
            } else {
                t = sVar8;
                c.unk20.v2.unk0.v0.c1.r = t; c.unk20.v2.unk0.v0.c0.r = t;
                t = sVar7;
                c.unk20.v2.unk0.v0.c1.b = t; c.unk20.v2.unk0.v0.c0.b = t; c.unk20.v2.unk0.v0.c1.g = t; c.unk20.v2.unk0.v0.c0.g = t;
            }

            sVar9 = sVar9 - 1;
            if (sVar9 < 0) {
                sVar9 = 0xF;
            }
            pv = &sub[sVar9];
            c.unk0.v1.unk0.v0.v2.vx = pv->h[0];
            c.unk0.v1.unk0.v0.v2.vy = pv->h[1];
            c.unk0.v1.unk0.v0.v2.vz = pv->h[2];
            c.unk0.v1.unk0.v0.v3.vx = pv->h[3];
            c.unk0.v1.unk0.v0.v3.vy = pv->h[4];
            sVar8 = sVar8 - 0x10;
            sVar7 = sVar7 - 0x10;
            c.unk0.v1.unk0.v0.v3.vz = pv->h[5];
            if (sVar7 < 0) {
                sVar7 = 0;
            }

            if (lt2) {
                if (p2 == 0) {
                    t = sVar8;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = sVar7;
                } else {
                    t = sVar7;
                    c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t;
                    t = sVar8;
                }
                c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t; c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
            } else {
                t = sVar8;
                c.unk20.v2.unk0.v0.c3.r = t; c.unk20.v2.unk0.v0.c2.r = t;
                t = sVar7;
                c.unk20.v2.unk0.v0.c3.b = t; c.unk20.v2.unk0.v0.c2.b = t; c.unk20.v2.unk0.v0.c3.g = t; c.unk20.v2.unk0.v0.c2.g = t;
            }

            guess_AddPolyG4(&c, &blk);
            sVar3 = sVar3 - 1;
        } while (sVar3 != -1);
    }
    return sVar10;
}

/* func_80166994 — trail/afterimage ring recorder (0xC4-stride Trail records at D_801D97E8).
 * param_2: 0=init, 1=advance(record), 2=fadeout; param_3: trail index (s16); param_4: divisor (s16).
 *
 * K&R definition: true s16 params => callee-side lazy per-use narrow/extend with raw pseudos
 * (s3/t0/s4 hold raw a1/a2/a3; first-use extension allocates IN PLACE into the arg reg), while
 * the promoted K&R type (int x4) stays compatible with the canon-sig s32 prototype in the TU.
 * Returns s32 (v0=1 when the fadeout completes, else 0) => the //@EDIT above flips the split's
 * canon-sig prototype return type, AND engine_core.h needs the once-global ec_edit (all 5 sites,
 * byte-neutral: every caller discards the result):
 *   ec_edit old: "extern void func_80166994(s32 a0, s32 a1, s32 a2, s32 a3); \"
 *   ec_edit new: "extern s32 func_80166994(s32 a0, s32 a1, s32 a2, s32 a3); \"
 * Without the ec_edit, cc1 hard-errors (conflicting types vs the void decls in DEFINE_ macros).
 *
 * Fully block-scoped (typedefs + externs inside the body) so the crack propagates ×134 via
 * family_remap with zero file-scope footprint. No register pins.
 */
s32 func_80166994(param_1, param_2, param_3, param_4)
    Unkstruct_8011D030 *param_1;
    s16 param_2;
    s16 param_3;
    s16 param_4;
{
    extern u8 D_801D97E8[];
    extern void RotTransSV(void *a0, void *a1, void *a2);
    extern s32 VectorNormalSS(void *a0, void *a1);

    Trail *p = &((Trail *)D_801D97E8)[param_3];
    s32 uVar6 = param_1->unk34.val;
    s16 v10[4];
    s16 v18[4];
    s16 v20[4];
    s16 v28[4];
    s16 out[4];
    s32 c;

    switch (param_2) {
    case 0:
        p->flag = 1;
        p->count = 0;
        p->idx = 0;
        p->timer = 0xf4;
        break;
    case 1:
        v20[0] = p->e[p->idx].unk0.v0.unk0;
        v20[1] = p->e[p->idx].unk0.v0.unk2;
        v20[2] = p->e[p->idx].unk0.v0.unk4;
        v28[0] = p->e[p->idx].unk0.v0.unk6;
        v28[1] = p->e[p->idx].unk0.v0.unk8;
        v28[2] = p->e[p->idx].unk0.v0.unkA;
        c = p->idx;
        p->idx = c + 1;
        if ((u8)(c + 1) > 0xf) {
            p->idx = 0;
        }
        if (p->count < 0xf) {
            p->count = p->count + 1;
        }
        break;
    case 2: {
        u8 bVar3 = p->timer - 0x10;
        p->timer = bVar3;
        if (bVar3 < 0x10) {
            p->flag = 0;
            return 1;
        }
        {
            u8 bVar1 = p->count;
            if (bVar1 >= 2 && (bVar3 >> 4) < bVar1) {
                p->count = bVar1 - 1;
            }
        }
        return 0;
    }
    }

    if (param_3 < 2) {
        guess_GetPlayerFramePointsA((s32)v10, (s32)v18);
    } else {
        guess_GetPlayerFramePointsB((s32)v10, (s32)v18);
    }
    func_80165FA4(uVar6, (s32)v10, (s32)v18);
    ((void (*)(s32, s32, s32))guess_ObjRotTransSV)(uVar6, (s32)v10, (s32)v10);
    RotTransSV(v18, v18, out);

    if (param_2 != 0) {
        v20[0] = (v10[0] + v20[0]) >> 1;
        v20[1] = (v10[1] + v20[1]) >> 1;
        v20[2] = (v10[2] + v20[2]) >> 1;
        v28[0] = (v18[0] + v28[0]) >> 1;
        v28[1] = (v18[1] + v28[1]) >> 1;
        v28[2] = (v18[2] + v28[2]) >> 1;
        v20[0] = v20[0] - v28[0];
        v20[1] = v20[1] - v28[1];
        v20[2] = v20[2] - v28[2];
        VectorNormalSS(v20, v20);
        v20[0] = v28[0] + v20[0] / param_4;
        v20[1] = v28[1] + v20[1] / param_4;
        v20[2] = v28[2] + v20[2] / param_4;
        p->e[p->idx].unk0.v0.unk0 = v20[0];
        p->e[p->idx].unk0.v0.unk2 = v20[1];
        p->e[p->idx].unk0.v0.unk4 = v20[2];
        p->e[p->idx].unk0.v0.unk6 = v28[0];
        p->e[p->idx].unk0.v0.unk8 = v28[1];
        p->e[p->idx].unk0.v0.unkA = v28[2];
        c = p->idx;
        p->idx = c + 1;
        if ((u8)(c + 1) > 0xf) {
            p->idx = 0;
        }
        if (p->count < 0xf) {
            p->count = p->count + 1;
        }
    }

    p->e[p->idx].unk0.v0.unk0 = v10[0];
    p->e[p->idx].unk0.v0.unk2 = v10[1];
    p->e[p->idx].unk0.v0.unk4 = v10[2];
    p->e[p->idx].unk0.v0.unk6 = v18[0];
    p->e[p->idx].unk0.v0.unk8 = v18[1];
    p->e[p->idx].unk0.v0.unkA = v18[2];
    return 0;
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (69 ins). Pins $s4/$s1 for param_2/param_3 + a1/a2-pinned temps
//   with non-volatile SHB barriers force the sign-ext move-form; short iVar2 (unpinned)
//   gives the temp-form counter increment that fills the skip-branch delay slots;
//   loop-invariant eq=(p2==p3) hoisted; SHB(p2) after the move serializes param_2 before
//   param_3's sign-ext (last ordering swap); param_1/param_4 left natural (arg-order saves).


void func_80166F58(s32 param_1, s32 param_2, s32 param_3, s32 param_4)
{
    extern s32 guess_g_SmallObjectPool; // Names ledger: config/names.tsv guess_g_SmallObjectPool
    extern unsigned char D_801D97E8[];

    int t2;
    int t3;
    int p2;
    int p3;

    unsigned short *puVar1;
    short iVar2;
    int eq;

    iVar2 = 0;
    puVar1 = ((unsigned short *)&guess_g_SmallObjectPool);
    t2 = (short)param_2;
    p2 = (short)t2;
    t3 = (short)param_3;
    p3 = (short)t3;
    eq = (t2 == t3);
    do {
        if ((puVar1 != ((unsigned short *)param_1)) &&
            ((unsigned int)*puVar1 == p2 || (unsigned int)*puVar1 == p3) &&
            (!eq ||
             *(int *)(puVar1 + 0x16) == *(int *)(((unsigned short *)param_1) + 0x16))) {
            ((void(*)(unsigned short *))guess_FreeSmallObject)(puVar1);
        }
        iVar2 = iVar2 + 1;
        puVar1 = puVar1 + 0x2c;
    } while (iVar2 < 0x1e);
    ((void(*)(void *, int))guess_ZeroMemory)(&D_801D97E8[((short)param_4) * 0xc4], 0xc4);
}


#include "../shared/ov/func_8016706C.h"


// @class: schedule
// @crack (P36 S103, agent c14 — the @stuck note that stood here was refuted on bytes): CLOSED lever-free. The `la $s2`/`i=0`
// placement is sched1's source-order tie-break (rank_for_schedule, sched.c:2385, INSN_LUID last) — the ~40 permutations
// never moved the loop init to just before its `do`; `&f.cx` passed at each call (no pointer local, so cse cannot make
// it a callee-saved pseudo, cse.c:6776-6803 / invalidate_for_call :1725); block 2 as plain single-use temps (a reused
// temp dies twice and is refused by local-alloc.c:472). Full reading: .run/P36/agents/ov_SC04_011__func_801670E4/mechanism.md




extern void guess_ObjRotTransSV(Unkstruct_80126B58 *arg0);
extern void func_800D20C0(Pos800D20C0 *arg0, SVECTOR_800 *arg1, s16 arg2);
extern void func_80017E68(void *a0, void *a1);
extern void func_800D23D0(void *a0);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void guess_AddPolyG4(void *a0, void *a1);
extern void func_80017DC4(void *a0, void *a1);
extern void func_80048EAC(void *a0, void *a1);


void func_801670E4(Unkstruct_8011D030 *arg0, s32 arg1, s32 arg2, s32 arg3) {

    extern u8  D_80189A20[];
    extern u8  D_80189A0C[];
    extern u8  D_80189A34[];
    extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
    extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
    extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
    extern u16 D_80126CE0;
    SVECTOR pos;
    SVECTOR rot;
    VECTOR dv;
    Src_80016C28 req;
    MATRIX m1;
    MATRIX m2;
    u8 *p;   /* $s2 */
    s32 ent;   /* $s3 */
    s16 i;
    s32 d;
    s32 node;
    u16 c;
    u8 cv;
    u8 cv2;

    ent = (s32)arg0;
    node = ((Unkstruct_8011D030 *)ent)->unk34.val;
    req.unk0.v0.v[1].vz = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    req.unk0.v0.v[3].vz = 0;
    req.unk0.v0.v[2].vz = 0;
    req.unk0.v0.v[0].vz = 0;
    req.unk20.v1.unk0[1].b = 0x70;
    cv = ((Unkstruct_8011D030 *)ent)->unk10.i.hi.b;
    pos.vx = arg1;
    pos.vy = arg2;
    req.unk20.v1.unk0[0].b = 0;
    req.unk20.v1.unk0[0].g = 0;
    req.unk20.v1.unk0[0].r = 0;
    req.unk20.v1.unk0[2].b = 0;
    req.unk20.v1.unk0[2].g = 0;
    req.unk20.v1.unk0[2].r = 0;
    req.unk20.v1.unk0[3].b = 0;
    req.unk20.v1.unk0[3].g = 0;
    req.unk20.v1.unk0[3].r = 0;
    req.flags.u = 0x50000000;
    pos.vz = arg3;
    req.unk20.v1.unk0[1].g = cv;
    req.unk20.v1.unk0[1].r = cv;
    ((void (*)(s32, void *, void *))guess_ObjRotTransSV)(node, &pos, &pos);

    c = pos.vx;
    ((Unkstruct_8011D030 *)ent)->unk4.i.hi.s = c;
    ((Unkstruct_8011D030 *)ent)->unk38.f.unk4C = (s16)c;
    c = pos.vy;
    ((Unkstruct_8011D030 *)ent)->unk8.i.hi.s = c;
    ((Unkstruct_8011D030 *)ent)->unk38.f.unk50 = (s16)c;
    c = pos.vz;
    ((Unkstruct_8011D030 *)ent)->unkC.i.hi.s = c;
    ((Unkstruct_8011D030 *)ent)->unk38.f.unk54 = (s16)c;
    func_800D20C0(&pos, &rot, 7);
    func_80017E68(&pos, &m1);
    func_800D23D0(&rot);
    RotMatrixYXZ(&rot, &m1);
    p = D_80189A20;
    i = 0;

    do {
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vy = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vy = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&req, &m1);
    } while ((i = i + 1) < 4);

    p = D_80189A0C;
    i = 0;
    req.unk0.v0.v[3].vy = 0;
    req.unk0.v0.v[2].vy = 0;
    req.unk0.v0.v[0].vy = 0;
    req.unk20.v1.unk0[1].g = 0xA0;
    req.unk20.v1.unk0[1].b = 0x10;
    req.unk20.v1.unk0[1].r = 0x10;
    dv.vx = guess_g_MainCameraAppliedViewPointX - (s16)pos.vx;
    dv.vy = guess_g_MainCameraAppliedViewPointY - (s16)pos.vy;
    dv.vz = guess_g_MainCameraAppliedViewPointZ - (s16)pos.vz;

    do {
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vz = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vz = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vz = (s8)*p--;
        guess_AddPolyG4(&req, (void *)(ent + 0x38));
    } while ((i = i + 1) < 4);

    if (((Unkstruct_8011D030 *)ent)->unk30.val.s > 0) {
        d = rot.vx >> 6;
        pos.vx += d;
        pos.vy += d;
        pos.vz += d;
        func_80017E68(&pos, &m1);
        pos.vx = pos.vy = pos.vz = ((u32)((Unkstruct_8011D030 *)ent)->unk30.val.s >> 1) + D_80126CE0 * 0x20;
        func_80017DC4(&pos, &m2);
        func_80048EAC(&m2, &m1);
        req.unk0.v0.v[3].vz = 0;
        req.unk0.v0.v[2].vz = 0;
        req.unk0.v0.v[0].vz = 0;
        cv2 = ((Unkstruct_8011D030 *)ent)->unk10.i.hi.b;
        req.unk20.v1.unk0[1].b = 0x20;
        req.unk20.v1.unk0[1].r = 0x20;
        req.unk20.v1.unk0[3].b = 0;
        req.unk20.v1.unk0[3].r = 0;
        req.unk20.v1.unk0[2].b = 0;
        req.unk20.v1.unk0[2].r = 0;
        req.unk20.v1.unk0[0].b = 0;
        req.unk20.v1.unk0[0].r = 0;
        req.unk20.v1.unk0[3].g = 0;
        req.unk20.v1.unk0[2].g = 0;
        req.unk20.v1.unk0[0].g = 0;
        req.unk20.v1.unk0[1].g = cv2 + 0x60;
        p = D_80189A34;
        i = 0;
        do {
            req.unk0.v0.v[0].vx = (s8)*p++;
            req.unk0.v0.v[0].vy = (s8)*p++;
            req.unk0.v0.v[2].vx = (s8)*p++;
            req.unk0.v0.v[2].vy = (s8)*p++;
            req.unk0.v0.v[3].vx = (s8)*p++;
            req.unk0.v0.v[3].vy = (s8)*p--;
            guess_AddPolyG4(&req, &m1);
        } while ((i = i + 1) < 8);
    }
}



 /* 0x20 bytes */






#include "../shared/ov/func_80167540.h"


// @class: regalloc-order (walker-family sibling, ov_SC01_077, 104 ins)
// @unstuck(P36): none — PIN-FREE MATCH (close=0, match_one byte-exact, reloc-masked)
// The historic seed forced iVar2 into $v0 with `register s32 iVar2 __asm__("$2")`.
// That pin is SUPERFLUOUS. Two source-shape levers reproduce the exact allocation
// with NO register pins (so it survives the x134 cc1 sweep, cf. cookbook §42e):
//   L1 (control-flow / merge-label shape): the early-`goto` structure with a FRESH
//       *(param_1+0x1c) deref at LAB_801677b0 (rather than reusing a reload var) is
//       what lands iVar2 in $v0. A "v0 = *(a0+0x1c); ...; v0 = *(a0+0x1c)" reload-var
//       shape (the old backlog draft) mis-allocates iVar2 to $a0.
//   L2 (batched struct copy = §52 lever-2 spirit "let the compiler mint the access"):
//       the 8-word block copy MUST be two `Blk16` (4x u32) struct assignments, not 8
//       individual `*(s32*)... = *(s32*)...;` statements. The struct assign makes gcc
//       batch load-4 ($v1,$a1,$a2,$a3) / store-4; individual copies emit lw/sw/lw/sw
//       one word at a time (longer AND wrong regs).
#include "common.h"

#include "../shared/ov/func_80167714.h"


extern s32 (*D_80189AEC[])();

s32 func_801678B4(s16 *a0) {
    return D_80189AEC[(u16)a0[1]]();
}

#include "common.h"

#include "../shared/ov/func_801678F0.h"

extern s32 (*D_80189AF8[])();

s32 func_80167A9C(s16 *a0) {
    return D_80189AF8[(u16)a0[1]]();
}

#include "../shared/ov/func_80167AD8.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH expected; mirrors already-matched sibling func_8016A290 (same 3-loop tail), swapping the inline matrix-setup for a guess_SetSegmentMatrixFacingCamera call + constant color block.

#include "common.h"





void func_80167AE0(s32 param_1, s32 param_2, s32 param_3) {
    extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
    extern void guess_AddPolyG4(void *a0, void *a1);
    extern u8 D_80189C04;
    extern u8 D_80189C18[];

    MATRIX m;
    Src_80016C28 req;
    u8 *p;
    u16 i;
    u16 t;
    s32 flags;

    guess_SetSegmentMatrixFacingCamera(param_1, ((s16 *)param_2), ((s16 *)param_3), &m);

    req.unk0.v0.v[3].vz = 0;
    req.unk0.v0.v[2].vz = 0;
    req.unk0.v0.v[0].vz = 0;
    req.unk0.v0.v[1].vz = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    flags = guess_g_FrameCounter;
    if (flags & 1) {
        req.unk20.v1.unk0[1].r = 0xa0;
    } else if (flags & 2) {
        req.unk20.v1.unk0[1].r = 0xc0;
    } else {
        req.unk20.v1.unk0[1].r = 0x80;
    }

    p = ((u8 *)&D_80189C04);
    req.unk20.v1.unk0[0].b = 0;
    req.unk20.v1.unk0[0].g = 0;
    req.unk20.v1.unk0[0].r = 0;
    req.unk20.v1.unk0[2].b = 0;
    req.unk20.v1.unk0[2].g = 0;
    req.unk20.v1.unk0[2].r = 0;
    req.unk20.v1.unk0[3].b = 0;
    req.unk20.v1.unk0[3].g = 0;
    req.unk20.v1.unk0[3].r = 0;
    req.flags.u = 0x50000000;
    req.unk20.v1.unk0[1].b = req.unk20.v1.unk0[1].r >> 2;
    req.unk20.v1.unk0[1].g = req.unk20.v1.unk0[1].r >> 2;
    i = 0;
L1:
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vy = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vy = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&req, &m);
        t = i + 1;
        i = t + 0;
        if ((s16)t < 4) goto L1;

    req.unk0.v0.v[3].vy = 0;
    req.unk0.v0.v[2].vy = 0;
    req.unk0.v0.v[0].vy = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    req.unk0.v0.v[1].vz = -0x20;
    p = D_80189C18;
    i = 0;
L2:
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vz = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vz = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vz = (s8)*p--;
        guess_AddPolyG4(&req, &m);
        if ((s16)i == 1) {
            req.unk0.v0.v[1].vz = 0x20;
            p += 2;
        }
        t = i + 1;
        i = t + 0;
        if ((s16)t < 4) goto L2;

    p += 2;
    req.unk0.v0.v[0].vx = 0;
    req.unk0.v0.v[0].vz = -0x20;
    req.unk20.v1.unk0[0].r = req.unk20.v1.unk0[1].r;
    req.unk20.v1.unk0[0].b = req.unk20.v1.unk0[1].g;
    req.unk20.v1.unk0[0].g = req.unk20.v1.unk0[1].g;
    i = 0;
L3:
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vz = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vz = (s8)*p++;
        guess_AddPolyG4(&req, &m);
        t = i + 1;
        i = t + 0;
        if ((s16)t < 2) goto L3;
}


// @class: schedule
// @unstuck(P36): none — MATCH. The between-loops f1/f2 store-swap (0x55/0x56) is fixed by writing f2's assign first, then the chained `buf[0x44] = buf[0x45] = buf[0x45] << 1;` — the chain keeps f1's read first (read order fixed by -0x12 in $v0) while emitting f2's store (0x56) ahead of the f1/f0 pair (0x55,0x54). 173/173.

extern void guess_SetSegmentMatrixFacingCamera(Unkstruct_80126B58 *param_1, s16 *param_2, s16 *param_3, void *param_4);
extern u16  guess_g_FrameCounter; // Names ledger: config/names.tsv guess_g_FrameCounter
extern u8   D_80189A58[];
extern u8   D_80189A6C[];

void func_80167DBC(s32 arg0, s32 arg1, s32 arg2) {
    u8 buf[0x54];
    u8 *p;
    s16 i;

    guess_SetSegmentMatrixFacingCamera(arg0, ((s16 *)arg1), ((s16 *)arg2), buf);

    ((Unkstruct_80167DBC *)buf)->unk3C = 0;
    ((Unkstruct_80167DBC *)buf)->unk34 = 0;
    ((Unkstruct_80167DBC *)buf)->unk24 = 0;
    ((Unkstruct_80167DBC *)buf)->unk2C = 0;
    ((Unkstruct_80167DBC *)buf)->unk2A = 0;
    ((Unkstruct_80167DBC *)buf)->unk28 = 0;
    if (guess_g_FrameCounter & 1) {
        buf[0x46] = 0x58;
    } else {
        buf[0x46] = 0x48;
    }
    buf[0x45] = buf[0x46] >> 2;
    buf[0x44] = buf[0x45];
    if (((u8 (*)(s32))guess_TestGameFlag)(0x81) != 0) {
        buf[0x45] = buf[0x45] << 2;
        buf[0x46] = buf[0x46] >> 1;
    }

    p = D_80189A58;
    buf[0x42] = 0;
    buf[0x41] = 0;
    buf[0x40] = 0;
    buf[0x4A] = 0;
    buf[0x49] = 0;
    buf[0x48] = 0;
    buf[0x4E] = 0;
    buf[0x4D] = 0;
    buf[0x4C] = 0;
    ((Unkstruct_80167DBC *)buf)->unk50 = 0x50000000;

    for (i = 0; i < 4; i++) {
        ((Unkstruct_80167DBC *)buf)->unk20 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk22 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk30 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk32 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk38 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk3A = (s8)*p--;
        guess_AddPolyG4(buf + 0x20, buf);
    }

    p = D_80189A6C;
    ((Unkstruct_80167DBC *)buf)->unk2C = -0x12;
    ((Unkstruct_80167DBC *)buf)->unk3A = 0;
    ((Unkstruct_80167DBC *)buf)->unk32 = 0;
    ((Unkstruct_80167DBC *)buf)->unk22 = 0;
    ((Unkstruct_80167DBC *)buf)->unk2A = 0;
    ((Unkstruct_80167DBC *)buf)->unk28 = 0;
    buf[0x46] = buf[0x46] << 1;
    buf[0x44] = buf[0x45] = buf[0x45] << 1;

    for (i = 0; i < 4; i++) {
        ((Unkstruct_80167DBC *)buf)->unk20 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk24 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk30 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk34 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk38 = (s8)*p++;
        ((Unkstruct_80167DBC *)buf)->unk3C = (s8)*p--;
        if (i == 2) {
            buf[0x4E] = buf[0x46];
            buf[0x4D] = buf[0x44];
            buf[0x4C] = buf[0x4D];
        } else if (i == 3) {
            buf[0x4E] = 0;
            buf[0x4D] = 0;
            buf[0x4C] = buf[0x4D];
            buf[0x42] = buf[0x46];
            buf[0x41] = buf[0x44];
            buf[0x40] = buf[0x44];
        }
        guess_AddPolyG4(buf + 0x20, buf);
    }
}


// @class: struct
// @unstuck(P36): none — MATCH (99 ins, relocation-masked); array-decay (§18) kept mid/dir/pos stack-resident

#include "../shared/ov/func_80168070.h"

// @class: schedule
// @unstuck(P36): none — MATCH (40 ins). Sibling func_80168430 template + leading guess_TestGameFlag(0x81)&0xFF
//   sh@0x28 and (p+0x2c)&1 captured in a temp (stored AND passed as 4th arg, no reload). Key sched:
//   the mask/store of p+0x2c must come AFTER the D_80189A81[iVar3]->p+0x1c store (matches target
//   delaying andi $a3 + sw to 0x2C past the lbu); 3 reads of p+0x2c stay un-CSE'd via the temp.
#include "common.h"

extern s32 guess_TestGameFlag(s32 arg);
extern void func_80166F58(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 D_80189AB0[];
extern u8 D_80189A80[];
extern u8 D_80189A81[];

void func_801681FC(s32 param_1) {
    s32 iVar3;
    s32 a3;

    ((Unkstruct_801681FC_3 *)param_1)->unk24.w.unk28.s = guess_TestGameFlag(0x81) & 0xFF;
    ((Unkstruct_801681FC_3 *)param_1)->unk30.val.s = D_80189AB0[((Unkstruct_801681FC_3 *)param_1)->unk2C.val.s];
    iVar3 = (((Unkstruct_801681FC_3 *)param_1)->unk2C.val.s << 0x11) >> 0x10;
    ((Unkstruct_801681FC_3 *)param_1)->unk24.w.unk2A.s = D_80189A80[iVar3];
    ((Unkstruct_801681FC_3 *)param_1)->unk1C.s = D_80189A81[iVar3];
    a3 = ((Unkstruct_801681FC_3 *)param_1)->unk2C.val.s & 1;
    ((Unkstruct_801681FC_3 *)param_1)->unk2C.val.s = a3;
    func_80166F58(param_1, 4, 4, a3);
    ((Unkstruct_801681FC_3 *)param_1)->unk2.s = ((Unkstruct_801681FC_3 *)param_1)->unk2.s + 1;
}

#include "../shared/ov/func_8016829C.h"

#include "../shared/ov/func_80168328.h"

#include "common.h"

s32 func_80166994(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
s32 func_80166690(s32 a0, s32 a1);
#include "../shared/ov/func_801683D8.h"

// @class: schedule
// @unstuck(P36): none — MATCH (33 ins). Emit D_80189ABC[*(int*)(p+0x2c)] store BEFORE iVar1; the
//   *(p+0x30) store between the two reads of p+0x2c blocks gcc-2.7.2 CSE -> it RELOADS (2nd lw).
//   Single call-crossing param naturally lands in $s0 (no pin needed).
#include "common.h"

extern u8 D_80189ABC[];
extern u8 D_80189A94[];
extern u8 D_80189A95[];
extern void func_80166F58(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_80168430(s32 param_1) {
    s32 iVar1;

    ((Unkstruct_80168430_3 *)param_1)->unk30.val.s = D_80189ABC[((Unkstruct_80168430_3 *)param_1)->unk2C.val.s];
    iVar1 = (((Unkstruct_80168430_3 *)param_1)->unk2C.val.s << 0x11) >> 0x10;
    ((Unkstruct_80168430_3 *)param_1)->unk24.w.unk2A.s = D_80189A94[iVar1];
    ((Unkstruct_80168430_3 *)param_1)->unk1C.s = D_80189A95[iVar1];
    func_80166F58(param_1, 5, 0x3B, 2);
    ((Unkstruct_80168430_3 *)param_1)->unk2.s = ((Unkstruct_80168430_3 *)param_1)->unk2.s + 1;
}

#include "../shared/ov/func_801684B4.h"

#include "../shared/ov/func_80168540.h"

extern s32 func_80166994(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
#include "../shared/ov/func_801685EC.h"

#define SHARED_FN func_80168640
#include "../shared/multi/cls_8c0cd28d1158.h"
#undef SHARED_FN

#include "../shared/ov/func_80168664.h"

extern s32 (*D_80189B10[])();

s32 func_80168744(s16 *a0) {
    return D_80189B10[(u16)a0[1]]();
}

#include "../shared/ov/func_80168780.h"

// @class: plumbing
// @stuck: none — MATCH (simple if/else dispatch; reload of +0x1c after call)

extern void func_80168828(Unkstruct_8011D030 *param_1);
#include "../shared/ov/func_801687CC.h"

// @class: decl-conflict (reconcile) — MATCH (108 ins), real-TU verified via rtu_match
// @crack: The wave-2 "8-residual SCHEDULE" note was a STALE-OBJECT / isolation phantom (§42b):
//   in the real TU the draft NOCOMPILEs — DEFINE_func_801687CC() (split line ~6757) expands
//   `extern void func_80168828(void);` right before the def, so `void func_80168828(s32 param_1)`
//   is a HARD `conflicting types` error (cc1 exit 33). RECONCILE-FIRST fix (sweep-safe, lives
//   entirely in the def — no //@EDIT, no macro edit): declare the fn `(void)` and capture a0 via
//     register s32 a0v __asm__("$4");  s32 param_1 = a0v;
//   The register-var binds incoming $a0; copying it into a NORMAL pseudo (live across the calls)
//   makes gcc allocate param_1 to a callee-saved reg, emitting the target's `addu $s1,$a0,$zero`
//   at idx2. NOTE: a DIRECT `register s32 param_1 __asm__("$4")` FAILS (param_1 stays in the
//   call-clobbered $a0 → 100-off). With this reconcile, gcc's natural schedule places the CSE'd
//   `li $v1,0x40` at idx15 with ZERO extra levers — the §42a lever-4 consumer-block reorder was
//   never needed. The $v1 pin (register c40 __asm__("$3")) is still load-bearing (else 0x40 folds
//   to a $v0 immediate). 134-overlay family exemplar: only D_80189B00 differs -> banks x134.
#include "common.h"



void func_80168828(Unkstruct_8011D030 *param_1)
{
    extern void func_80017DC4(void *a0, void *a1);
    extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
    extern void func_800173BC(void *a0, void *a1);
    extern u16 D_80189B00[];


    Src_800173DC thing;
    s16 matA[16];
    s16 matB[16];
    s16 svec[4];
    u16 *p;
    short i;

    thing.unk0.v2.unk4 = 2;
    thing.unk0.v2.unkC = 0x24;
    thing.unk0.v2.unk14 = 0x28;
    thing.unk0.v2.unk8 = -3;
    thing.unk0.v2.unk10 = 3;
    thing.unk0.v2.unk2 = 0;
    thing.unk0.v2.unk0 = 0;
    thing.unk0.v2.unk12 = 0;
    thing.unk0.v2.unkA = 0;
    thing.unk18.v1.unk0 = 0x40;
    thing.unk18.v1.unk1 = 0x40;
    thing.unk20.v1.unk2 = 0x40;
    thing.unk18.v1.unk2 = 0x10;
    thing.unk1C.v1.unk2 = 0x40;
    thing.unk20.v1.unk0 = 0xff;
    thing.unk1C.v1.unk0 = 0xff;
    thing.unk20.v1.unk1 = 0xc0;
    thing.unk1C.v1.unk1 = 0xc0;
    thing.attr = 0x50000000;

    svec[0] = param_1->unk4.i.hi.u;
    svec[1] = param_1->unk8.i.hi.u;
    svec[2] = param_1->unkC.i.hi.u;
    func_80017E68(svec, matA);

    svec[0] = svec[1] = svec[2] = (param_1->unk1C.s << 11) + 0x1000;
    ((void (*)(void *, void *))func_80017DC4)(svec, matA);

    svec[0] = param_1->unk10.i.hi.u;
    svec[1] = param_1->unk14.i.hi.u;
    svec[2] = param_1->unk18.i.hi.u;
    RotMatrixYXZ(svec, matB);

    func_80048EAC(matA, matB);

    svec[1] = 0;
    p = D_80189B00;
    for (i = 0; i < 4; i++) {
        svec[0] = *p++;
        svec[2] = *p++;
        ((void (*)(void *, void *))RotMatrixZYX)(svec, matA);
        func_80048EAC(matB, matA);
        func_800173BC(&thing, matA);
    }
}

extern s32 (*D_80189B18[])();

s32 func_801689D8(s16 *a0) {
    return D_80189B18[(u16)a0[1]]();
}

#include "../shared/ov/func_80168A14.h"

#define SHARED_FN func_80168A88
#include "../shared/ov/cls_e5d62a31b595.h"
#undef SHARED_FN

extern s32 (*D_80189B20[])();

s32 func_80168AA8(s16 *a0) {
    return D_80189B20[(u16)a0[1]]();
}

extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
#include "../shared/ov/func_80168AE4.h"

extern void func_80168BDC(Unkstruct_8011D030 *a0, s32 a1, s32 a2, s32 a3);
/* Conform to the TU's canonical decl (jr_8015C32C.c:5546 `extern void guess_FreeSmallObject(void);`)
 * and cast at the use site — same escape the TU already uses at :6388. Codegen-neutral. */
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

#include "../shared/ov/func_80168B70.h"


// @class: schedule
// @unstuck(P36): none — MATCH (95 ins, relocation-masked)
//   No prologue pins needed: gcc naturally allocates param_1->$s0/param_2->$s4/param_3->$s3/
//   param_4->$s2 and emits the arg-copies in parameter order. The loop-bottom is the only quirk:
//   the target splits the counter increment into a temp ($v0 = i+1) reused in BOTH the beqz delay
//   slot and the r!=0 path end, with i ($s1) committed once at the merge AND the loop test reading
//   the TEMP ($v0), not $s1. Reproduced by pinning the increment temp to $v0 ($2) + a zero-code
//   __asm__ barrier ('""' : "=r"(i) : "0"(i)) on i=tmp that blocks gcc CSE-ing i==tmp so the
//   (short)tmp test reads $v0 (sll $v0,$v0) instead of $s1 (sll $v0,$s1). Without the barrier: 1-off.
#include "../shared/ov/func_80168BDC.h"

extern s32 (*D_80189B28[])();

s32 func_80168D58(s16 *a0) {
    return D_80189B28[(u16)a0[1]]();
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (pins $2/$3/$4/$5 + 0xC00 opaque-asm barrier + mem barrier for store-before-addr schedule)
#include "../shared/ov/func_80168D94.h"

extern void func_80168F40(Unkstruct_8011D030 *arg0);
#include "../shared/ov/func_80168EC4.h"

#include "common.h"

extern void func_80016A5C(void *arg0, void *arg1);
extern Blk20 D_800AE620;

/* First stack record: sp+0x10 .. sp+0x28 (struct-relative offsets). Mixed widths;
 * offsets 0x06/0x0E/0x13/0x17 are never written (alignment gaps). */

/* Second stack record at sp+0x30. 40 bytes reserved (the frame is 0x60); only the
 * leading 8 words (0x30..0x4C) are populated from D_800AE620 via the Bv view. */

#include "../shared/ov/func_80168F40.h"

extern DispatchFn D_80189B30[];

s32 func_8016901C(void *a0) {
    return D_80189B30[*(u16 *)((s32)a0 + 2)]();
}

// @class: schedule
// @unstuck(P36): none — MATCH (88 ins). $v0/$v1 pins fix the rand-block regalloc; one asm barrier
//         forces addiu (not ori) on the +0xC00 no-bit-overlap add; explicit end-block temps
//         (c=*(s1+2), z=(u16)v10[2]) fix load-order/lhu; a 2nd zero-code asm barrier on v1,v0
//         anchors the v10[0]/v10[1] stores BEFORE the RotMatrixYXZ arg-address setup.

#include "../shared/ov/func_80169058.h"

#include "../shared/ov/func_801691B8.h"

// @class: struct
// @unstuck(P36): none — MATCH (105 ins). Modeled on matched sibling DEFINE_func_80169A4C (engine_core.h):
//   buf[0x60]@sp+0x10, p=buf+0x38(->$s0), arg0 captured via register $4 (->$s1). Color if/else on
//   field_2c&2 via two chained-assign RGB groups per branch (rightmost-lvalue stores first). KEY
//   LEVER: in the ELSE, compute `col = -0x40-(idx<<4)` BEFORE the 0x20 stores (store order A/B/C
//   unchanged) — this stops gcc hoisting the else's 0x20 into the bnez delay slot, so the shared
//   -0x40 fills it in $v0 (reusing the dead field_2c reg) and the else regs (0x20->$v1,idx->$a0)
//   fall out correct. p pinned to $s0 so arg0 gets $s1; rot value uses a fresh temp `v` (not
//   `base +=`) so it lands in $v0 like the target.
#include "common.h"

#include "../shared/ov/func_80169228.h"


extern void (*D_80189B38[])(void);

void func_801693CC(void *a0) {
    D_80189B38[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

// @class: regalloc-order
// @unstuck(P36): none — MATCH (proxy); s2/s1/s0 pins + array-decay reproduce the call-crossing regalloc

#include "../shared/ov/func_80169408.h"

// @class: plumbing
// @unstuck(P36): none — MATCH (clean structural reconstruction; store-in-delay-slot is the unconditional pre-branch store)

#include "../shared/ov/func_8016951C.h"

// @class: schedule
// @unstuck(P36): none — MATCH (s0 pin for param_1+0x38 across calls + memory barrier after the two post-merge sb stores to keep them before the $a0 materialization)

#include "../shared/ov/func_80169584.h"

#include "../shared/ov/func_801696D8.h"

extern void (*D_80189B40[])(void);

void func_80169830(void *a0) {
    D_80189B40[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

#include "../shared/ov/func_8016986C.h"

#include "common.h"

#include "../shared/ov/func_801699D0.h"

#include "../shared/ov/func_80169A4C.h"

extern void (*D_80189BF4[])(void);

#define SHARED_FN func_80169B80
#include "../shared/ov/cls_3c2a1a07a93b.h"
#undef SHARED_FN

#include "common.h"

extern s32 guess_g_MainCameraAppliedViewPointX; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointX
extern s32 guess_g_MainCameraAppliedViewPointY; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointY
extern s32 guess_g_MainCameraAppliedViewPointZ; // Names ledger: config/names.tsv guess_g_MainCameraAppliedViewPointZ
extern u16 D_80189B48[];
extern u8 D_80189BB8[];
extern u8 D_80189BE8[];
extern u8 D_801DA9C8[];

extern void func_800D2318(Unkstruct_8011D030 *p);
extern void RotMatrixYXZ(void *a0, void *a1);
extern void ApplyMatrixSV(void *a0, void *a1, void *a2);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern Unkstruct_800B5BD8 *func_800D222C(void *a0, void *a1, s32 a2);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern s32 ratan2(s32 a0, s32 a1);
extern void func_80048D9C(void *a0, void *a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

void func_80169BBC(s32 arg0) {
    u16 rot[4];
    s16 vec[4];
    s32 pos[4];
    s16 mtx[16];
    Unkstruct_8011D030 *p1;
    s32 s2;

    KR_AS(void, func_800D2318)();
    rot[0] = *(u16 *)(arg0 + 0x12);
    rot[1] = *(u16 *)(arg0 + 0x16);
    rot[2] = 0;
    RotMatrixYXZ(rot, mtx);
    vec[0] = 0;
    vec[1] = -2;
    vec[2] = -0x14;
    ApplyMatrixSV(mtx, vec, vec);
    *(u16 *)(arg0 + 6) = *(u16 *)(arg0 + 6) + (u16)vec[0];
    *(u16 *)(arg0 + 0xA) = *(u16 *)(arg0 + 0xA) + (u16)vec[1];
    *(u16 *)(arg0 + 0xE) = *(u16 *)(arg0 + 0xE) + (u16)vec[2];
    p1 = guess_SpawnSmallObject(9, (void *)arg0, *(s16 *)(arg0 + 6), *(s16 *)(arg0 + 0xA),
                       *(s16 *)(arg0 + 0xE), 0, 0);
    if (p1 != 0) {
        p1->unk10.i.hi.u = rot[0];
        p1->unk14.i.hi.u = rot[1];
        p1->unk18.i.hi.u = rot[2];
    }
    guess_SpawnSmallObject(0xC, (void *)arg0, *(s16 *)(arg0 + 6), *(s16 *)(arg0 + 0xA),
                  *(s16 *)(arg0 + 0xE), 0, 0);
    s2 = func_800D222C((void *)arg0, D_80189BE8, 0x17);
    if (s2 != 0) {
        *(s32 *)(arg0 + 0x20) = s2;
        rot[0] = rot[0] + D_80189B48[*(s32 *)(arg0 + 0x30)];
        rot[1] = rot[1] - 0x400;
        RotMatrixYXZ(rot, mtx);
        pos[0] = guess_g_MainCameraAppliedViewPointX - *(s16 *)(arg0 + 6);
        pos[1] = guess_g_MainCameraAppliedViewPointY - *(s16 *)(arg0 + 0xA);
        pos[2] = guess_g_MainCameraAppliedViewPointZ - *(s16 *)(arg0 + 0xE);
        ApplyTransposeMatrixLV(mtx, pos, pos);
        rot[2] = -ratan2(pos[0], pos[1]);
        vec[0] = 0x400;
        vec[1] = -0x400;
        vec[2] = 0;
        RotMatrixYXZ(vec, mtx);
        ((Unkstruct_80126B58 *)s2)->unk34 = (s32)D_801DA9C8;
        RotMatrixYXZ(rot, D_801DA9C8);
        func_80048D9C(D_801DA9C8, mtx);
        CAST_WIDTH(u16, s2, 0x18) = 0x5000;
        *(u16 *)(s2 + 0x1A) = 0x2000;
        CAST_WIDTH(s32, s2, 4) = CAST_WIDTH(s32, s2, 4) | 0xC000140;
        guess_StartPairSequence(s2, arg0 + 0x24, (s32)D_80189BB8);
        *(u16 *)(arg0 + 2) = *(u16 *)(arg0 + 2) + 1;
    } else {
        ((void (*)(s32))guess_FreeSmallObject)(arg0);
    }
}


#include "../shared/ov/func_80169E44.h"

extern void (*D_80189BFC[])(void);

#define SHARED_FN func_80169F00
#include "../shared/ov/cls_ffbd9dcce083.h"
#undef SHARED_FN

// @class: plumbing
// @unstuck(P36): none — MATCH (expected; simple straight-line + single branch, one call-crossing local in $s0)

extern void func_800D1FC8(s32 a0, s32 a1);
extern Unkstruct_800B5BD8 *func_800D21C4(void *a0, void *a1, s32 a2);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_FreeSmallObject(Unkstruct_8011D030 *a0);

extern char D_80189BAC[];
extern char D_80189B6C[];

void func_80169F3C(int param_1)
{
    int iVar1;

    ((int (*)(int, int))func_800D1FC8)(param_1, 6);
    iVar1 = func_800D21C4(param_1, D_80189BAC, 0x16);
    if (iVar1 != 0) {
        *(int *)(param_1 + 0x20) = iVar1;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk18.w.unk1A.u = 0x2000;
        CAST_WIDTH(short, iVar1, 0x18) = 0x2000;
        CAST_WIDTH(char, iVar1, 0x26) = 0x60;
        ((Unkstruct_800B5BD8 *)iVar1)->head.unk24.b.unk25.u = 0x60;
        CAST_WIDTH(char, iVar1, 0x24) = 0x60;
        *(unsigned int *)(iVar1 + 4) = *(unsigned int *)(iVar1 + 4) | 0x50000000;
        ((void (*)(int, int, void *))guess_StartPairSequence)(iVar1, param_1 + 0x24, D_80189B6C);
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    } else {
        ((void (*)(int))guess_FreeSmallObject)(param_1);
    }
}

#define SHARED_FN guess_StepPairSequenceAndFree
#include "../shared/multi/cls_5d5ada925fc2.h"
#undef SHARED_FN

extern void (*D_80189C34[])(void);

#define SHARED_FN func_8016A020
#include "../shared/ov/cls_0b5d16eb2553.h"
#undef SHARED_FN

#include "../shared/ov/func_8016A05C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH

extern void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3);
#include "../shared/ov/func_8016A08C.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (iVar1 pinned to $v0 via register __asm__("$2") so the global value
//         is reused in $v0 for the subtraction chain instead of cc1 spilling iVar1 to $v1)
#include "../shared/ov/func_8016A1CC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH (284 ins). Loop-counter biv update: pinned $v0 temp + $0-add opaque copy (i = t + zr) forces the target's 2-insn `addiu v0,s1,1; addu s1,v0,zero` and keeps CSE from rewriting the (s16)t test to read s1.

#include "common.h"





void func_8016A290(Unkstruct_8011D030 *param_1, void *param_2, void *param_3) {
    extern u8 D_80189C04;
    extern u8 D_80189C18[];

    SVECTOR center;
    SVECTOR diff;
    VECTOR pos;
    MATRIX mtx;
    s32 rest[8]; /* frame slot only */
    Src_80016C28 req;
    u8 *p;
    u16 i;
    u16 t;
    s32 flags;
    Unkstruct_80126B58 *iVar3;

    iVar3 = param_1->unk34.pl;

    center.vx = (*((s16 *)param_2) + *((s16 *)param_3)) >> 1;
    center.vy = (((s16 *)param_2)[1] + ((s16 *)param_3)[1]) >> 1;
    center.vz = (((s16 *)param_2)[2] + ((s16 *)param_3)[2]) >> 1;
    ((void(*)(void *, void *, void *))guess_ObjRotTransSV)(iVar3, &center, &center);

    CAST_ALIAS(u16, (u8 *)param_1, 0x6) = *(u16 *)&center.vx;
    CAST_ALIAS(u16, (u8 *)param_1, 0xA) = *(u16 *)&center.vy;
    param_1->unkC.i.hi.u = *(u16 *)&center.vz;
    func_800D20C0(&center, &diff, 8);
    func_80017E68(&center, &mtx);

    diff.vx = *(u16 *)((s16 *)param_3) - *(u16 *)((s16 *)param_2);
    diff.vy = CAST_MISALIGNED(u16, ((s16 *)param_3), 1) - CAST_MISALIGNED(u16, ((s16 *)param_2), 1);
    diff.vz = *(u16 *)(((s16 *)param_3) + 2) - *(u16 *)(((s16 *)param_2) + 2);
    ((void(*)(s32, void *, void *))ApplyMatrixSV)(iVar3->unk20.val + 0x34, &diff, &diff);
    func_800D23D0(&diff);
    RotMatrixYXZ(&diff, &mtx);

    pos.vx = guess_g_MainCameraAppliedViewPointX - center.vx;
    pos.vy = guess_g_MainCameraAppliedViewPointY - center.vy;
    pos.vz = guess_g_MainCameraAppliedViewPointZ - center.vz;
    ApplyTransposeMatrixLV(&mtx, &pos, &pos);
    diff.vz = -ratan2(pos.vx, pos.vy);
    RotMatrixYXZ(&diff, &mtx);

    req.unk0.v0.v[3].vz = 0;
    req.unk0.v0.v[2].vz = 0;
    req.unk0.v0.v[0].vz = 0;
    req.unk0.v0.v[1].vz = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    flags = guess_g_FrameCounter;
    if (flags & 1) {
        req.unk20.v1.unk0[1].r = param_1->unk30.val.s + 0x20;
    } else if (flags & 2) {
        req.unk20.v1.unk0[1].r = param_1->unk30.val.s + 0x40;
    } else {
        req.unk20.v1.unk0[1].r = param_1->unk30.val.s;
    }

    p = ((u8 *)&D_80189C04);
    req.unk20.v1.unk0[0].b = 0;
    req.unk20.v1.unk0[0].g = 0;
    req.unk20.v1.unk0[0].r = 0;
    req.unk20.v1.unk0[2].b = 0;
    req.unk20.v1.unk0[2].g = 0;
    req.unk20.v1.unk0[2].r = 0;
    req.unk20.v1.unk0[3].b = 0;
    req.unk20.v1.unk0[3].g = 0;
    req.unk20.v1.unk0[3].r = 0;
    req.flags.u = 0x50000000;
    req.unk20.v1.unk0[1].b = req.unk20.v1.unk0[1].r >> 3;
    req.unk20.v1.unk0[1].g = req.unk20.v1.unk0[1].r >> 3;
    i = 0;
L1:
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vy = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vy = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vy = (s8)*p--;
        guess_AddPolyG4(&req, &mtx);
        t = i + 1;
        i = t + 0;
        if ((s16)t < 4) goto L1;

    req.unk0.v0.v[3].vy = 0;
    req.unk0.v0.v[2].vy = 0;
    req.unk0.v0.v[0].vy = 0;
    req.unk0.v0.v[1].vy = 0;
    req.unk0.v0.v[1].vx = 0;
    req.unk0.v0.v[1].vz = -0x20;
    p = D_80189C18;
    i = 0;
L2:
        req.unk0.v0.v[0].vx = (s8)*p++;
        req.unk0.v0.v[0].vz = (s8)*p++;
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vz = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vz = (s8)*p--;
        guess_AddPolyG4(&req, &mtx);
        if ((s16)i == 1) {
            req.unk0.v0.v[1].vz = 0x20;
            p += 2;
        }
        t = i + 1;
        i = t + 0;
        if ((s16)t < 4) goto L2;

    p += 2;
    req.unk0.v0.v[0].vx = 0;
    req.unk0.v0.v[0].vz = -0x20;
    req.unk20.v1.unk0[0].r = req.unk20.v1.unk0[1].r;
    req.unk20.v1.unk0[0].b = req.unk20.v1.unk0[1].g;
    req.unk20.v1.unk0[0].g = req.unk20.v1.unk0[1].g;
    i = 0;
L3:
        req.unk0.v0.v[2].vx = (s8)*p++;
        req.unk0.v0.v[2].vz = (s8)*p++;
        req.unk0.v0.v[3].vx = (s8)*p++;
        req.unk0.v0.v[3].vz = (s8)*p++;
        guess_AddPolyG4(&req, &mtx);
        t = i + 1;
        i = t + 0;
        if ((s16)t < 2) goto L3;
}


extern void (*D_80189C40[])(void);

void func_8016A700(void *a0) {
    D_80189C40[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

// Seed for func_8016A73C (ov_SC01_077 exemplar). Overlay-local struct guessed.





#include "../shared/ov/func_8016A73C.h"


extern void func_8016A8FC(Unkstruct_8011D030 *a0);
#include "../shared/ov/func_8016A890.h"

// @class: struct
// @unstuck(P36): none — expect MATCH (single-call leaf, stack-struct prim build + averaging writeback)

#include "../shared/ov/func_8016A8FC.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH
#include "common.h"

#include "../shared/ov/func_8016AA50.h"

extern void (*D_80189C88[])(void);

void func_8016AB30(void *a0) {
    D_80189C88[((Unkstruct_80126B58 *)a0)->unk2.u]();
}

