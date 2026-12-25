#include "common.h"
#include "../shared/engine_prelude.h"

extern void func_80128288(void);
extern void func_80128158(void);
extern void func_801285E4(void);
extern void func_80128178(void);
extern void func_80128678(void);
extern void func_80128198(void);
extern void func_80128714(void);
extern void func_801281B8(void);
extern void func_8013E67C(void);
extern void func_801281D8(void);
extern void func_8013E558(void);
extern void func_801281F8(void);
extern s32 func_80128218(void);
extern void func_80128A28(void);
extern void func_80128228(void);
extern void func_80128AF4(void);
extern void func_80128248(void);
extern void func_801282EC(void);
extern void func_80128268(void);
extern void func_80011B7C(int);
extern void func_801282CC(void);
extern void func_8001C0C8(void);
extern void func_80015310(void);
extern void func_80129258(void);
extern void func_801378F0(void);
extern void func_80010E14(void);
extern s16 currentLocationId;
extern s32 guess_GetStoryProgress(void);
extern s32 func_800CF854(s32);
extern int func_80128998(int arg0);
extern s32 func_801289F0(void);
extern s32 func_801288E8(s32);
extern s32 func_80128940(s32);
extern s32 guess_TestGameFlag(s32);
extern s32 func_801288B0(void);
extern void func_80011C10(void);
extern void func_8012832C(void);
extern void func_80129220(void);
extern void func_80011E24(void);
extern void func_80128C14(void);
extern void func_8002AEF8(void);
extern void func_800CFBBC(void);
extern void SsUtReverbOff(void);
extern void func_8013C98C(void);
extern void func_80129C40(s32 a0);
extern void func_800D0630(void);
extern void func_80145CEC(void);
extern void func_80144B9C(void);
extern u8 D_800B9A17;
extern u8 D_800B9A10;
extern void func_80128420(void);
extern s32 func_800D0588(void);
extern void func_801284B8(void);
extern void func_80175308(void);
extern void func_8016E8F0(void);
extern void func_80175494(void);
extern u8 D_800B9A64;
extern void func_801284F0(void);
extern void func_80146074(void);
extern void func_8012853C(void);
extern void func_80178608(void);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80011A3C(void);
extern short currentLocationId;
extern short D_800B99F2;
extern void func_80128564(void);
extern u8 D_800B9A11;
extern void func_801285D4(void);
extern s32 func_800D18DC(void);
extern void func_8014607C(void);
extern void func_801287B8(void);
extern void func_80029444(void);
extern void func_800D1754(void);
extern s32 func_8014ED28(Unkstruct_80126B58 *_arg0);
extern s32 guess_RequestResourceLoad(s32 a0, s32 a1, void *a2, s32 a3, s32 sp10);
extern int func_801288E8(int arg0);
extern int func_80128940(int arg0);
extern void func_80010AE0(s32 a0);
extern s32 func_80018450(RenderHead *a0, s32 a1);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_80128D60(s32 a0, PairSeqCur_80128D60 *a1, s32 *a2);
extern s32 func_80128DB4(s32 a0, PairSeqCur_80128D60 *a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, PairSeqEnt_80128EA8 *a2);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_80128FAC(u16 *arg0);
extern s16 D_8011DB2C;
extern s16 D_8011DB30;
extern void func_80129010(void);
extern u8 *func_8012913C(s32 a0);
extern u8 * func_801290DC(s32 a0, SVECTOR *a1);
extern s32 func_8001D074(s32 a, s32 b);
extern u8 *func_801291C0(void);
extern void func_8001CC3C(Unkstruct_800B5BD8 *a0, void *a1, s32 a2, s32 a3);
extern u8 * func_8012913C(s32 arg0);
extern void guess_ZeroMemory(void *a0, s32 a1);
extern u8 * func_801291C0(void);
extern void func_80129248(s16 a0);
extern void func_801292C8(Unkstruct_8011DB30 *a0);
extern void func_8012927C(void);
extern void guess_AddVelocityToPos(S800D22E4 *a0);
extern void func_80129350(Unkstruct_8011DB30 *a0, S800D22E4 *a1);
extern void func_80129374(Unkstruct_801202A0 *a0, Unkstruct_801202A0 *a1);
extern s16 D_800B9AAE[];
extern s16 D_800B9AB0[];
extern s16 D_800B9AB4[];
extern s16 D_800B9AB8[];
extern s16 D_800B9ABA[];
extern void func_80129398(void);
extern s16 D_80114EE0;
extern void func_80129428(void);
extern void func_8012943C(void);
extern s32 D_8005128C;
extern u8 guess_g_BackgroundLayers; // Names ledger: config/names.tsv guess_g_BackgroundLayers
extern void func_801298F4(void *arg0);
extern void func_801299C8(s32 a, s32 b, s32 c);
extern void func_8012944C(void);
extern unsigned short D_800B99F0;
extern BigCopy D_80126DB8;
extern BigCopy D_80114EE8;
extern s32 D_80126E60[];
extern s8 D_801150D6;
extern s8 D_801152C0;
extern u8 D_80127504;
extern void func_800144D4(void);
extern void func_80129C40(s32 _arg0);
extern void func_8012A328(void);
extern void GsSetProjection(s32);
extern s32 func_80012F74(s32, s32, s32, s32);  /* canonical s32 (engine_core); (s16)-cast the return for the sll/sra */
extern void GsSetRefView2L(void *);
extern s8 D_801150D6;            /* canonical (engine_core macro): s8 — access via *(u8*)& for lbu */
extern s32 D_80126F04[];
extern s32 D_80126FA8[];
extern BigCopy D_80126DB8;/* canonical (engine_core macro): struct BigCopy — (s32*)& at use */
extern MATRIX GsWSMATRIX[];
extern void guess_UpdateCamera(void);
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_80129FF4(void);
extern s32 func_8012A048(Unkstruct_80126948 *a0, s32 a1, u8 a2);
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern s16 D_80126942;
extern s16 D_80126944;
extern void *memcpy(void *, const void *, unsigned int);
extern void func_8012A094(Unkstruct_80126948 *a0);
extern void func_8012A100(s8 a0);
extern void func_8012A0E0(void);
extern s32 D_80120204;
extern s32 D_80120200;
extern s32 D_8012020C;
extern s32 D_80120208;
extern SVECTOR D_80120218;
extern SVECTOR D_80120210;
extern s16 D_8012021A;
extern s16 D_80120212;
extern s16 D_8012021C;
extern s16 D_80120214;
extern s16 D_80120226;
extern s16 D_80120220;
extern s16 D_80120228;
extern s16 D_80120222;
extern s16 D_8012022A;
extern s16 D_80120224;
extern s32 D_80120294;
extern s16 D_80120298;
extern s16 D_8012029A;
extern void func_8012A110(void);
extern void func_8012A2F4(void);
extern s16 D_80127080;
extern s16 D_801152C2;
extern void func_8012A304(s32 a0, s32 a1);
extern void func_8012A464(void);
extern void guess_BlendToPresetCamera(void);
extern void func_8012A598(void *a0);
extern void func_8012A568(void (*a0)(void));
extern void func_8012A62C(s32);
extern void func_8012A5F8(void (*a0)(void), s32 a1);
extern void func_8012A62C(s32 a0);
extern void func_8012A7D4(SVECTOR *arg0, SVECTOR *arg1);
extern s32 func_8012A6D0(void *a0, void *a1);
extern s16 func_8012A68C(void);
extern s32 func_80047D3C(s32 a0);
extern s32 ratan2(s32 a0, s32 a1);
extern s32 func_8012A6D0(void* a0, void* a1);
extern s16 func_8012A79C(s16 *a0, s16 *a1);
extern s16 func_8012A758(void);
extern void func_8012A7D4(SVECTOR *arg0, SVECTOR *arg1);
extern void func_8012AAAC(Unkstruct_801202A0 *arg0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern int func_8012ACE0(Unkstruct_801202A0 *a0);
extern void func_8012A860(Unkstruct_801202A0 *a0, int a1);
extern void guess_StartActorSequence_2(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012A8E8(void);
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern void func_8012A988(Unkstruct_801202A0 *a0);
extern void func_8012A908(void);
extern s32 func_8012ACE0(Unkstruct_801202A0 *a0);
extern void func_8012ACA0(void *arg0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8012AD64(Unkstruct_801202A0 *p, s16 v);
extern void func_8012AD6C(Unkstruct_801202A0 *a0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80013478(s32 a0, s32 a1);
extern s32 func_8012AE00(Unkstruct_801202A0 *a0);
extern s32 func_8012AF0C(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80134510(SVECTOR *arg);
extern s32 guess_SnapActorToGround(Unkstruct_801202A0 *a0);
extern int rcos(int a0);
extern int rsin(int a0);
extern void func_8012B0B4(unsigned int *param_1, int param_2, int param_3);
extern VECTOR *ApplyMatrixLV(s32 a0, s32 a1, s32 a2);
extern void guess_SetLocalVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetForwardVelocity(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetVelocityXZFromLocal(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012B200(Unkstruct_801202A0 *a0);
extern void func_8012B21C(Unkstruct_801202A0 *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void func_8012B260(Unkstruct_801202A0 *a0);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void RotMatrixYXZ(void *m, void *p);
extern void func_8012B370(Unkstruct_801202A0 *a0);
extern void func_8004978C(s16 *a0, void *a1);
extern void func_8012B414(Unkstruct_801202A0 *a0);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern s32 ratan2(s32 x, s32 y);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s16 D_80126CB8;
extern s16 D_80126CB4;
extern s32 func_8012B864(Unkstruct_801202A0 *a0);
extern s32 func_8012B8A4(Unkstruct_801202A0 *a0);
extern s32 guess_TurnStepToTarget(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8012BA10(Unkstruct_801202A0 *arg0, s32 arg1);
extern s32 func_8012BB3C(HiLo32 *arg0, HiLo32 *arg1, u32 arg2, s32 arg3);
extern void Square0(s32 *a0, s32 *a1);
extern s32 func_8012BC60(VECTOR *a0, VECTOR *a1);
extern s16 D_80126CBA;
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern s32 func_80013350(VECTOR *a0, HiLo32 *a1);
extern s32 func_8012BD14(Unkstruct_801202A0 *a0);
extern s32 func_8012BDBC(s32 a0, s32 a1);
extern s32 func_8012BD3C(s32 a0, s32 a1, s32 a2);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 func_8012BE54(s32 a0);
extern s32 func_800132BC(s32 a0, s32 a1);
extern s32 guess_DistSqXZToPoint(Unkstruct_801202A0 *arg0, SVECTOR *arg1);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 func_8012BF10(Unkstruct_801202A0 *a0, s32 a1);
extern void guess_SetWaitTimer(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012BF54(Unkstruct_801202A0 *a0);
extern void func_8012BF68(Unkstruct_801202A0 *a0);
extern s16 D_80126CB0;
extern s32 func_8012BF7C(s16 *a0);
extern s16 D_80126CAC;
extern short D_80126CAE;
extern int func_8012BFA8(short *a0);
extern s32 D_801274E0;
extern s32 func_8012C044(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void *func_8001CFDC(s32 a, s32 b);
extern s32 guess_AllocModelObject(void);
extern u8 D_800B3DF0[];
extern s32 func_8012C1DC(Unkstruct_801202A0 *a0);
extern SVECTOR guess_g_BoxHitCenterX; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern u16 * func_8012C284(u16 *a0);
extern u8 D_80120194[];
extern s32 func_8012C2D0(void);
extern s32 func_8012C31C(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u8 D_80078EAE;
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern s32 func_8012C438(Unkstruct_801202A0 *a0, Unkstruct_80186C30 *a1);
extern s32 func_8012C890(s32 a0, Unkstruct_801202A0 *a1, Unkstruct_801202A0 *a2);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern void func_8012C724(struct S8012C658 *a0, s32 a1);
extern s32 func_8012C750(struct S8012C658 *a0);
extern s32 func_8012C820(struct S8012C658 *a0);
extern u16 D_801274E4[];
extern s32 func_8012CB64(SVECTOR *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 func_8012CC88(Unkstruct_801202A0 *a0, s32 a1, SVECTOR *a2);
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern s32 func_8012CBF4(s32 a0);
extern s32 func_8012CC1C(s32 arg0, s32 arg1);
extern s32 func_8012CC40(s32 arg0, s32 arg1);
extern s32 func_8012CC64(s32 a0, s32 a1);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
extern s32 func_8012CE2C(Unkstruct_801202A0 *a0);
extern s32 func_8012CEB0(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern void func_8012CFA8(s32 arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void func_8012D3B4(s32 arg0, s32 arg1, s32 arg2);
extern void func_8012D098(Unkstruct_801202A0 *param_1, Unkstruct_80135EB0 *param_2);
extern void func_8012D098(Unkstruct_801202A0 *param_1, Unkstruct_80135EB0 *param_2);
extern void func_8012D38C(int a0);
extern void func_8012D3AC(void);
extern s32 AddPrim(s32, void *);
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern void SetLineF2(void *);
extern s32 func_80010A08(s32);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern s16 guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_8012D4B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8012D5DC(void);
extern s16 D_80126B98;
extern s32 func_8012DEB8(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern s32 func_8012D5E4(Unkstruct_801202A0 *a0, s32 a1, s32 a2, s32 a3);
extern int func_8012D664(int arg0, int arg1, int arg2);
extern s32 func_8012D624(Unkstruct_801202A0 *a0, s32 arg1, s32 arg2);
extern s32 func_8012D714(Unkstruct_801202A0 *param_1, u32 param_2);
extern void guess_SetPlayerHit(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern void func_8014C978(void);
extern s32 func_8012DB84(void);
extern s32 func_8012DE2C(s32 a0);
extern s32 func_8012DDA4(void);
extern s32 func_8012DBD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_8012DF34(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern s16 D_80126B9A;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern void func_8012DFBC(void);
extern void func_8012DFCC(void);
extern void func_8012E014(Unkstruct_801202A0 *a0);
extern void func_8012E138(Unkstruct_801202A0 *model);
extern s32 func_8012DFD4(u8 *a0);
extern s32 func_8012E27C(void);
extern void func_8012E284(void);
extern u16 GetTPage(s32, s32, s32, s32);
extern s32 func_8005A600(s32, s32, s32, s32, s32);
extern void func_8012E28C(s32 arg0, s32 arg1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void func_8012E32C(void);
extern s32 func_8012E470(Unkstruct_801202A0 *a0);
extern void func_8012E4C8(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *func_8012E504(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012E544(s32 a0);
extern s32 func_8012E57C(s32 a0, s32 a1);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_8012E5CC(s32 param_1, u16 param_2, u16 param_3);
extern void func_8012E688(s32 param_1, u16 param_2, u16 param_3);
extern s32 func_8012E778(Unkstruct_801202A0 *param_1, int param_2);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_8012E8C4(Unkstruct_801202A0 *a0);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, SVECTOR *a1);
extern void func_8012EA90(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, MATRIX *param_3);
extern s32 func_8002A4FC(s32 a0);
extern s32 func_8012EECC(s32 a0);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern s32 func_8012EF34(s32 a0, Vec3s *a1);
extern s32 func_8012EF70(s32 a0, Vec3s *a1);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern void func_8012F0BC(s32 *a0, s32 *a1, s32 *a2);
extern void RotTransSV(s32 a0, s32 a1, void *a2);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_8012F1A4(s32 *a0, s32 a1, s32 *a2);
extern void func_8012F2E8(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s16 D_80126CB6;
extern void func_8012F374(Unkstruct_801202A0 *a0, s32 a1);
extern void *memcpy(void *, const void *, u32);
extern u8 D_80126C38;
extern u8 D_80126C40;
extern u16 D_80126B94;
extern u16 D_80126B96;
extern void guess_SetPlayerHit(s32 param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6);
extern void func_80131B14(u8 *a0v);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *a0);
extern void func_8012F5F4(Unkstruct_801202A0 *arg0);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern void func_8012F68C(Unkstruct_801202A0 *arg0);
extern void func_8012F75C(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012F7B4(Unkstruct_801202A0 *a0);
extern void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *a0);
extern void func_8012F828(int param_1);
extern void func_80131340(Unkstruct_801202A0 *a0);
extern void func_8012F87C(Unkstruct_801202A0 *a0);
extern void func_8012F8C8(int param_1);
extern void func_8012F91C(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *a0);
extern void func_8012F968(Unkstruct_801202A0 *param_1);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8012FB54(s32 a0);
extern void func_8012FC30(Unkstruct_801202A0 *a0);
extern void func_8012FCA4(int a0);
extern void func_80131B14(u8 *a0v);
extern void func_8012FCC4(int param_1);
extern void func_8012FDA8(Unkstruct_801202A0 *param_1);
extern void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c);
extern void func_8012FE70(Unkstruct_801202A0 *a0);
extern void func_8012FF00(Unkstruct_801202A0 *a0);
extern void func_8012FF4C(Unkstruct_801202A0 *a0);
extern void func_80130D48(Unkstruct_801202A0 *a0);
extern void func_8012FF98(Unkstruct_801202A0 *a0);
extern s32 guess_PlayActorSound(Unkstruct_801202A0 *a0);
extern void func_8013001C(void *a0);
extern void func_80130088(void *a0);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_801300F4(Unkstruct_801202A0 *a0);
extern void func_801301E8(Unkstruct_801202A0 *a0);
extern void func_80130278(Unkstruct_801202A0 *arg0);
extern void func_80130314(Unkstruct_801202A0 *a0);
extern void func_80130360(Unkstruct_801202A0 *a0);
extern void func_8012E364(s32 arg0_);
extern void func_801303A0(Unkstruct_801202A0 *a0);
extern void func_801303EC(Unkstruct_801202A0 *a0);
extern void func_80143CD4(Unkstruct_801202A0 *a0);
extern void func_800CB0E8(s32 a0);
extern void func_80130438(Unkstruct_801202A0 *a0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern int guess_HandleActorEventDefault(int, int);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 guess_CallActorEventHandler(Unkstruct_801202A0 *a0);
extern void func_80130514(Unkstruct_801202A0 *param_1);
extern void func_801305CC(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32);
extern s32 guess_HandleActorEventDefault(s32 a0, s32 a1);
extern void func_80130650(Unkstruct_801202A0 *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80130740(void *a0, u16 *a1);
extern void func_801312D0(s32 a0, void *a1);
extern void func_801307B0(Unkstruct_801202A0 *a0);
extern void func_80130858(s32 a0);
extern void func_80130898(Unkstruct_801202A0 *a0);
extern void func_801308DC(Unkstruct_801202A0 *a0);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_80130974(Unkstruct_801202A0 *param_1);
extern void func_80130A18(Unkstruct_801202A0 *a0);
extern void func_80130AC4(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80130AF0(Unkstruct_801202A0 *param_1);
extern void func_80130D0C(Unkstruct_801202A0 *a0);
extern void func_80131170(Unkstruct_801202A0 *p, s32 b, s32 c);
extern void func_801312D0(s32 param_1, void *param_2);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 D_801F4D80;
extern s32 D_801F4D84;
extern s32 func_8002A04C(Unkstruct_801202A0 *a0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern s32 guess_LookupIdValue(s32 *a0, s32 a1);
extern int guess_HandleActorEventDefault(int a0, int a1);
extern void func_80131E38(Unkstruct_801202A0 *a0);
extern void func_80131E7C(Unkstruct_801202A0 *a0);
extern void func_80131EE4(void);
extern void func_80131EEC(Unkstruct_80126B58 *a0);
extern void func_80131F28(Unkstruct_80126B58 *a0);
extern void func_80131F64(void *a0);
extern void func_80131FA0(void *a0);
extern void func_80131FDC(void *a0);
extern void func_801320D0(void);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern void func_801320D8(int param_1);
extern void func_80132144(int param_1);
extern void func_801321B0(int param_1);
extern void func_8013221C(int param_1);
extern void *func_8005C324(int dst, int src, int n) __asm__("memcpy"); /* Phase-24: 0x8005C324 is named memcpy for overlays (whale needs it); keep the non-builtin C name here (else built-in codegen), emit via asm-label */
extern void func_801325B8(int a0, int a1, int a2, int a3, int a4);
extern void func_80132288(AnimPlayer_80132288 *param_1, AnimStep_80132288 *param_2, int param_3);
extern void func_801325B8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_8013240C(AnimPlayer_80132288 *a0);
extern void func_8013277C(void);
extern void func_80020F34(s32 a0, s32 a1);
extern void GsGetLw(s32 a0, s32 a1);
extern void func_80132784(s32 a0, s32 a1, u32 a2);
extern s32 VectorNormalSS(void *a0, void *a1);
extern void func_80132DC4(Unkstruct_801202A0 *a0, Vec3s *a1, s32 a2);
extern s32 func_80132E6C(s16 *a0);
extern void func_80132EC4(M8_801312D0 *a0, s16 a1);
extern Unkstruct_8011DB30 *func_80132EF4(void *a0, s32 a1);
extern void func_801330E0(void * param_1, s16 * param_2, s32 param_3);
extern void func_80133060(HiLo32 *a0, s32 *a1, s32 a2);
extern void func_8013339C(short *param_1, short *param_2);
extern s32 func_8013361C(Unkstruct_80135EB0 *a0, Unkstruct_80135EB0 *a1, SVECTOR *a2, SVECTOR *a3);
extern void guess_RelocateHeaderOffsets(Map_80133AB0 *a0);
extern void func_801336E8(void *a0, int a1, int a2);
extern void guess_RelocateHeaderOffsets(Map_80133AB0 *);
extern void func_8013373C(s16 arg0);
extern s32 func_80133784(s32 arg0, SVECTOR *arg1, SVECTOR *arg2);
extern s32 func_80133CD4(int arg0, s16 * cmd, s16 * base, s32 * arr);
extern s32 guess_Vec3sDotAdd(Vec3s *a0, Vec3s *a1, s32 a2);
extern s32 guess_PlaneDistBelowLimit(s16 *a0, Vec3s *a1, s32 a2, s16 *a3);
extern s32 func_801343C4(s32 angle, s32 p1, s32 p2);
extern s32 func_801345F8(s32 arg);
extern s32 guess_Vec3sDotAdd_2(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern int func_80134A74(int param_1, s16 param_2, s16 param_3, int param_4);
extern s32 func_80134C20(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 guess_Vec3sDotAdd_3(SVECTOR *a0, SVECTOR *a1, s32 a2);
extern int func_80134A74(int, s16, s16, int);
extern int func_80135168(u16 arg0, u16 *p1, u16 *p2);
extern s16 func_80135480(void *param_1, s32 param_2, s16 *param_3, s16 *param_4);
extern s32 func_80136334(void *arg0, s32 arg1, s32 arg2);
extern s32 func_801365B8(void *arg0, s32 arg1, s32 arg2);
extern s32 func_80136824(s32 arg0, s32 arg1, s32 arg2);
extern void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_80136C3C(void);
extern void func_80136C1C(void);
extern void func_80136C44(void);
extern void func_80136C4C(void);
extern void func_80136C54(void);
extern void func_80136D00(void);
extern void SetLineG2(void *);
extern void func_80136D08(s32 arg0, s32 arg1);
extern s16 D_80126CC4;
extern M2C_UNK func_800153CC(M2C_UNK, u16, M2C_UNK, M2C_UNK, s32, s32);
extern void func_80136DFC(void);
extern void func_80136EC4(void);
extern short guess_g_DoubleBufferIndex; // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern u8 guess_g_OrderingTables[]; // Names ledger: config/names.tsv guess_g_OrderingTables
extern void GsSortLine(void *a0, void *a1, s32 a2);
extern void func_80136ECC(s16 a0, s16 a1, s16 a2, s16 a3, u8 r, u8 g, u8 b);
extern void func_80137030(s16 a0, s16 a1);
extern void ApplyMatrixSV(void *m, Svec_801372B0 *in, Svec_801372B0 *out);
extern void aGsSortLine(GsLINE *p, void *ot, s32 z) __asm__("GsSortLine");
extern void aF80137030(s32 x, s32 y) __asm__("func_80137030");
extern void func_80137178(s32 x, s32 y);
extern u16 aD800B9A02 __asm__("guess_g_DoubleBufferIndex"); // Names ledger: config/names.tsv guess_g_DoubleBufferIndex
extern void func_801372B0(void);
extern s32 guess_OpenTextWindowWithFlags(s32 a0, s32 a1, s32 a2);
extern void func_801375EC(s32 a0, s16 a1);
extern s32 func_801399A8(void);
extern void func_801377B4(s32 a0, s32 a1, s32 a2);
extern s32 guess_OpenTextWindow(s32 a0);
extern s32 guess_OpenTextWindowCenteredAt(int a0, int a1);
extern void func_801376C8(int a0);
extern struct S8013A0A4 *D_80127524;
extern struct S8013A0A4 *D_80127528;
extern void func_80137840(s32 a0);
extern void func_80139634(struct S8013A0A4 *a0);
extern void func_80139DC8(void);
extern s16 D_8012752E;
extern void func_801379D8(void);
extern void func_801379EC(void);
extern void func_80138BE0(struct S8013A0A4 *a0);
extern void func_80137BD8(struct S8013A0A4 *a0);
extern void func_8013A380(void);
extern void func_801379FC(void);
extern void func_80138BE0(struct S8013A0A4 *p);
extern void func_80137B80(void);
extern void func_801392FC(struct S8013A0A4 *arg0, s32 arg1, u8 *arg2);
extern void func_801397B0(s32 a0);
extern void func_80137DD4(struct S8013A0A4 *ent, CVECTOR *arg, GsOT *work);
extern void func_80139680(struct S8013A0A4 *arg0, u8 * arg1);
extern u16 D_800B99D8;
extern int func_80137D08(int arg0, int arg1, short arg2);
extern void func_80137FD8(struct S8013A0A4 *a0, CVECTOR *a1, POLY_G4 *a2, s32 a3);
extern void func_80137DD4(struct S8013A0A4 *ent, CVECTOR *arg, GsOT *work);
extern void func_801387B8(struct S8013A0A4 *arg0);
extern void func_80138948(struct S8013A0A4 *a0);
extern s16 func_80138DB8(void *a0, u8 a1, s32 a2);
extern void func_80138B88(struct S8013A0A4 *a0);
extern void func_8013895C(struct S8013A0A4 *a0);
extern s16 D_80127540[4];
extern s32 func_80139D04(s32 a0, s32 a1);
extern s32 func_80138DE0(struct S8013A0A4 *arg0, u8 arg1, s32 arg2);
extern void func_80139B18(struct S8013A0A4 *a0);
extern void func_80138AB4(struct S8013A0A4 *a0, s32 arg1);
extern void func_80138C30(struct S8013A0A4 *a0);
extern void func_8013A9F8(Cursor_8013A9B4 *a0, s32 a1);
extern void func_80138D58(struct S8013A0A4 *a0, u16 a1);
extern s32 func_80014E80(s32 a0, s32 a1);
extern s32 func_8013914C(struct S8013A0A4 *a0, DVECTOR *a1);
extern void func_800599B8(u16 *);
extern u16 D_80127C0C[];
extern s32 guess_g_GlyphUploadsLeft[]; // Names ledger: config/names.tsv guess_g_GlyphUploadsLeft
extern s32 func_80138ED0(struct S8013A0A4 *param_1, u32 param_2, u8 *param_3);
extern s32 func_80139220(struct S8013A0A4 *a0);
extern void func_801391F0(struct S8013A0A4 *a0, s32 arg1);
extern void func_801392C8(struct S8013A0A4 *a0);
extern void func_801395D4(struct S8013A0A4 *a0);
extern u16 GetTPage(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_80052460(s32 a0, s32 a1, s32 a2);
extern void func_801392FC(struct S8013A0A4 *arg0, s32 arg1, u8 *arg2);
extern void func_80059888(void *a0, s32 a1, s32 a2, s32 a3);
extern void func_80139634(struct S8013A0A4 *a0);
extern void func_80139680(struct S8013A0A4 *arg0, u8 * arg1);
extern void func_8001931C(void);
extern s16 D_8012752C;
extern void func_80139788(s32 arg0);
extern void GsSortSprite(void *a0, u8 *a1, s32 a2);
extern void func_801397B0(s32 arg0);
extern void func_8013A8B0(Cursor_8013A9B4 *a0);
extern void guess_CloseTextWindow(struct S8013A0A4 *arg0);
extern u16 D_80126A08;
extern s16 D_801269F4[][0x26];
extern struct S8013A0A4 guess_g_TextBoxes[]; // Names ledger: config/names.tsv guess_g_TextBoxes
extern s32 *D_80126A30;
extern void guess_CloseTextWindow0(void);
extern s32 D_80126A3C;
extern s32 guess_GetTextWindowResult(struct S8013A0A4 *a0);
extern s32 D_80127520;
extern void func_80139A34(s32 a0);
extern u8 *D_80127530[4];
extern void func_80139A44(u8 *a0, u16 a1);
extern void func_80139A68(s32 a0, u16 a1);
extern void func_80139A8C(struct S8013A0A4 *a0);
extern void func_80139C7C(struct S8013A0A4 *a0);
extern s16 D_8012811A;
extern void func_80139DEC(void);
extern void func_80139DF4(struct S8013A0A4 *a0);
extern void func_80139E84(s32 a0);
extern void func_80139F0C(s32 a0);
extern void func_80139FBC(struct S8013A0A4 *a0);
extern s32 func_8001B22C(void);
extern void func_80139FE8(struct S8013A0A4 *a0);
extern void func_8013A0A4(struct S8013A0A4 *a0);
extern void func_8013A164(struct S8013A0A4 *a0);
extern void func_8013A1E8(s32 a0);
extern void func_8013A250(struct S8013A0A4 *a0);
extern void func_8013A2BC(struct S8013A0A4 *a0);
extern void func_8013A378(void);
extern struct S8013A4C4 D_8011DA80[2];
extern void func_8013A530(Cursor_8013A9B4 *param_1);
extern void func_8013A448(Cursor_8013A9B4 *a0);
extern void func_8013A4C4(struct S8013A4C4 *a0);
extern void func_80015D4C(s32 a0, s32 a1, s32 a2, s32 a3, u8 arg4, u8 arg5, u8 arg6, u16 arg7, u16 arg8);
extern void func_80015F04(s32 a0, s32 a1, s32 a2, s32 a3, u8 arg4, u8 arg5, u8 arg6, u16 arg7, u16 arg8);
extern void func_8013AA24(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1);
extern void func_8013A530(Cursor_8013A9B4 *param_1);
extern void func_8013A860(void);
extern s32 func_8013A8BC(void);
extern void func_8013A9B4(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1);
extern s32 func_8013A8FC(struct S8013A0A4 *arg0);
extern void func_8013AD38(DVECTOR *a0, s32 a1, DVECTOR *a2, s8 *a3);
extern void func_8013B204(struct S8013A0A4 *a0, Cursor_8013A9B4 *a1);
extern void func_8013AF20(P_TAG *param_1, u16 *param_2, u16 *param_3, u8 *param_4);
extern void func_8013B274(P_TAG *a0, s32 a1, DVECTOR *a2);
extern s32 func_8013AB54(s32 a0, s32 a1, RECT *a2, s32 a3);
extern void func_8013AF20(P_TAG *param_1, u16 *param_2, u16 *param_3, u8 *param_4);
extern void func_8013CA14(void);
extern void func_8013CABC(void);
extern void func_8013CAE8(void);
extern void func_8013CB20(void);
extern void func_8013CB5C(void);
extern void func_8013CF68(void);
extern void func_8013D9B0(int param_1);
extern void func_8013D064(void);
extern s32 func_8013D13C(void);
extern void func_8013D164(void);
extern void func_8013D178(void);
extern void func_8013D330(void);
extern void func_8013D53C(void *arg0v);
extern void func_8013DD68(void);
extern void func_8013D8FC(void);
extern void func_8013CF68(void);
extern void func_8013D3D4(int param_1, int param_2);
extern void func_8013DBE4(int param_1);
extern s32 func_8013E054(void);
extern int SquareRoot12(int a0);
extern int func_8013E064(s16 *a0, s16 *a1);
extern int func_8013E0FC(s16 *a0, s16 *a1);
extern int func_8013E194(s16 *a0, s16 *a1);
extern void Square12(s32 *a0, s32 *a1);
extern s32 func_8013E22C(VecA *a0, Vec3s *a1);
extern s32 func_8013E298(s16 *a0);
extern int func_8013E2C4(short *a0);
extern void *D_801274CC;
extern s32 func_8013E410(void);
extern s32 func_8013E448(s32 a0);
extern void func_8013E370(void);
extern s32 (*D_801274D0)(s32);
extern s32 D_801274D8;
extern s32 D_801274DC;
extern s32 func_8013E448(s32 param_1);
extern void func_800D24A0(s32 a0);
extern void func_80141788(void);
extern void *D_8011DB24;
extern s32 func_800D0EC4(void);
extern void func_80141874(void);
extern u8 D_800B9A15;
extern unsigned char guess_g_ActiveMenu; // Names ledger: config/names.tsv guess_g_ActiveMenu
extern u16 guess_g_OpenMenuId; // Names ledger: config/names.tsv guess_g_OpenMenuId
extern unsigned short guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern void func_8013E588(void * _arg0);
extern void func_801754A8(void);
extern s32 func_80014ED4(s32);
extern s32 func_80015018(s32);
extern void func_800190AC(void);
extern void func_80141C04(void);
extern void func_8013E5E8(void);
extern void func_8013E83C(void);
extern void func_8013E6AC(void);
extern void func_800D24A0(s32 arg);
extern void func_8013E814(void);
extern void func_8013E83C(void);
extern void func_8013E958(void);
extern s32 func_80141C50(void);
extern void func_8013F244(void);
extern void func_8013FAF8(s16 a0, s16 a1);
extern void func_8013E958(void);
extern s32 guess_g_MenuPacketBases[]; // Names ledger: config/names.tsv guess_g_MenuPacketBases
extern s32 guess_g_MenuPacketPtr; // Names ledger: config/names.tsv guess_g_MenuPacketPtr
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u16 guess_g_MenuPadPressed; // Names ledger: config/names.tsv guess_g_MenuPadPressed
extern s32 guess_g_MenuHelpText; // Names ledger: config/names.tsv guess_g_MenuHelpText
extern s16 D_8011514C;
extern void func_8013EA54(void);
extern s32 func_8013F350(void);   /* §30#2 widened: def returns live $v0; callers discard */
extern s16 guess_GetMenuPanelCursorIndex(s16 a0);
extern s32 func_8014032C(s32 a0, s32 a1);
extern unsigned char *guess_GetStoryGoalText(void);
extern void func_8013EB7C(void);
extern s32 func_8013F350(void); /* §30#2 widened (discarding caller) */
extern u16 guess_g_MenuStep; // Names ledger: config/names.tsv guess_g_MenuStep
extern void func_8013ED6C(void);
extern s32 func_8013EE10(void);
extern void func_8013F138(void);
extern void func_800D2624(void);
extern unsigned short D_80115114;
extern unsigned short guess_g_MenuTransitionTimer; // Names ledger: config/names.tsv guess_g_MenuTransitionTimer
extern void func_8013F1BC(void);
extern void func_80141C0C(s32);
extern u16 guess_g_MenuPadHeld; // Names ledger: config/names.tsv guess_g_MenuPadHeld
extern u16 D_80115120;
extern u16 guess_g_MenuPadRepeatTimer; // Names ledger: config/names.tsv guess_g_MenuPadRepeatTimer
extern s16 guess_g_MenuCategory; // Names ledger: config/names.tsv guess_g_MenuCategory
extern s16 guess_g_MenuExitRequest; // Names ledger: config/names.tsv guess_g_MenuExitRequest
extern u16 guess_g_MenuSwapSlot; // Names ledger: config/names.tsv guess_g_MenuSwapSlot
extern u8  guess_g_MenuPanelScrollTops[]; // Names ledger: config/names.tsv guess_g_MenuPanelScrollTops
extern s16 D_8011514E;
extern u8  D_80115152;
extern u8 guess_g_MenuPanelSizes[];   /* macro-canonical (§8e) */ // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern u8 D_8011515C;     /* macro-canonical (§8e) */
extern u8  D_8018B4A8[];
extern u8  D_8018B4C0[];
extern u16 D_8018B3C4[];
extern s32 guess_TestGameFlag(s32 arg);
extern s32 guess_GetGameVarByte(s32 arg);
extern void func_8014AA04(s32 a0);
extern void guess_SwapGameVarSlots(s32 a0, s32 a1);
extern void func_80141C0C(s32 a0);
extern s32 func_80140608(s32 a0);
extern void func_801407F4(void);
extern s32 func_801416D4(s16);  /* macro-canonical (§8e) */
extern s32 func_8013F350(void);
extern void  func_80140E6C(void);
extern void  func_80140F00(void);
extern Sp_80175DA8 *func_80140958(Sp_80175DA8 *ot, int i, int n);
extern int   func_80141100(int);
extern s16   guess_GetMenuPanelCursorIndex(s16);
extern s32   func_8013FFD8(s16, s32, s32 *);
extern s32 guess_SjisToGlyphCodes(void *a0, void *a1);
extern u32 *func_800D2650(Unkstruct_8017DD28 *, void *, s32, s32, s32, s32);
extern u8 *func_800D27DC(s32, POLY_FT4 *, void *, s32, s32);
extern u32 *func_800D29F8(s32, s32, void *, s32, s32);
extern void func_8013FAF8(s16 arg0, s16 arg1);
extern u8 guess_g_MenuPanelCursors[]; // Names ledger: config/names.tsv guess_g_MenuPanelCursors
extern u8 D_80062BDC;
extern s32 func_80028D58(void);
extern void func_80028D78(s32 a0);
extern void guess_StartPadVibration(void *a0);
extern s32 func_80028DE0(void);
extern void func_80028E00(s32 a0);
extern u8 func_80028FBC(void);
extern void func_80028FDC(s32 a0);
extern u8 func_80029000(void);
extern void func_80029020(s32 a0);
extern u8 func_80028D9C(void);
extern void func_80028DBC(s32 a0);
extern Sp_80175DA8 *func_80140D68(Sp_80175DA8 *out, Prim4 * src, int idx, s32 dx, int ofs);
extern Sp_80175DA8 *func_80140958(Sp_80175DA8 *ot, int i, int n);
extern Sp_80175DA8 *func_80140D68(Sp_80175DA8 *out, Prim4 * src, int idx, s32 dx, int ofs);
extern int guess_IntToBcd_2(int, int);
extern void guess_BcdToDigitCodes(int, int, void *, int);
extern int func_80029FE4(void);
extern s32 func_8002AAB4(void);
extern char *strcpy(char *, const char *);
extern int func_8002A26C(void);
extern int func_8002A2B0(void);
extern int func_8002A4B8(void);
extern int func_8002A998(void);
extern int func_8002A9DC(void);
extern int func_8002A728(void);
extern int func_8002A76C(void);
extern int func_80029FD4(void);
extern s32 func_8002A1B4(void);
extern s32 func_8002A28C(void);
extern s32 func_8002A27C(void);
extern s32 func_8002A400(void);
extern s32 func_8002A4D8(void);
extern s32 func_8002A4C8(void);
extern s32 func_8002A8E0(void);
extern s32 func_8002A9B8(void);
extern s32 func_8002A9A8(void);
extern s32 func_8002A670(void);
extern s32 func_8002A748(void);
extern s32 func_8002A738(void);
extern Blk16_8018A8B8 *guess_DrawGaugeBar(int, int, int, int, int, int);
extern int func_80141100(int param_1);
extern void func_800291A0(s32, s32);
extern s32 func_800291DC(s32);
extern void func_800291C8(s32, s32);
extern void guess_SwapGameVarSlots(s32 param_1, s32 param_2);
extern u8 D_80115149[];
extern u8 guess_g_MenuPanelSizes[]; // Names ledger: config/names.tsv guess_g_MenuPanelSizes
extern u8 D_8011514D;
extern u8 D_8011515C;
extern s32 func_800D11F0(s32 a0);
extern s32 func_800D1658(s32 a0);
extern s32 func_801416D4(s16 param_1);
extern void func_8001903C(void);
extern void func_801417C4(void);
extern u8 D_800B9A16;
extern u16 D_80115114;
extern void func_801417F8(void);
extern u16 guess_g_MenuPanel; // Names ledger: config/names.tsv guess_g_MenuPanel
extern u16 guess_g_MenuSwapSlot;   /* §17a-1: canonical width (jr_8013F350 TUs decl u16); byte-neutral here (only use is store-0) */ // Names ledger: config/names.tsv guess_g_MenuSwapSlot
extern s32  guess_TestGameFlag(s32 a0);
extern void func_801418F8(void);
extern void func_80141A60(void);
extern void func_8013FAF8(s16, s16);
extern u16 guess_g_MenuFrameCounter; // Names ledger: config/names.tsv guess_g_MenuFrameCounter
extern void func_80141B90(void);
extern void func_80141C0C(s32 param_1);
extern s32 func_80015144(void);
extern unsigned char D_80112C04[];
extern unsigned char D_80112C50[];
extern unsigned char D_80112C9C[];
extern unsigned char D_80112CE8[];
extern unsigned char D_80112D38[];
extern unsigned char D_80112D78[];
extern unsigned char D_80112DBC[];
extern unsigned char D_80112DF4[];
extern unsigned char D_80112E14[];
extern unsigned char D_80112E40[];
extern unsigned char D_80112E6C[];
extern unsigned char D_80112EBC[];
extern unsigned char D_80112F0C[];
extern unsigned char D_80112F48[];
extern unsigned char D_80112F9C[];
extern unsigned char D_80112FDC[];
extern unsigned char D_8011302C[];
extern unsigned char D_80113074[];
extern unsigned char D_801130B8[];
extern unsigned char D_801130E8[];
extern unsigned char D_80113138[];
extern unsigned char D_8011317C[];
extern unsigned char D_801131A8[];
extern unsigned char D_801131E8[];
extern unsigned char D_80113214[];
extern unsigned char D_80113254[];
extern unsigned char D_80113278[];
extern unsigned char D_801132B8[];
extern unsigned char D_801132E4[];
extern unsigned char D_80113324[];
extern unsigned char D_80113360[];
extern unsigned char D_801133A4[];
extern unsigned char D_801133F4[];
extern unsigned char D_80113440[];
extern unsigned char D_80113474[];
extern unsigned char D_801134B0[];
extern unsigned char D_801134FC[];
extern unsigned char D_80113530[];
extern unsigned char D_80113554[];
extern unsigned char D_801135A8[];
extern unsigned char D_80113600[];
extern unsigned char D_80113650[];
extern unsigned char D_80113694[];
extern unsigned char D_801136DC[];
extern unsigned char D_80113724[];
extern unsigned char D_80113744[];
extern unsigned char D_80113770[];
extern unsigned char D_80113794[];
extern unsigned char D_801137D8[];
extern unsigned char D_8011381C[];
extern unsigned char D_8011383C[];
extern unsigned char D_8011386C[];
extern unsigned char D_801138A4[];
extern unsigned char D_801138D0[];
extern unsigned char D_80113900[];
extern unsigned char D_80113944[];
extern unsigned char D_80113964[];
extern unsigned char D_8011399C[];
extern unsigned char D_801139E8[];
extern unsigned char D_80113A28[];
extern unsigned char D_80113A50[];
extern unsigned char D_80113A84[];
extern unsigned char D_80113AB0[];
extern unsigned char D_80113AE0[];
extern unsigned char D_80113B34[];
extern unsigned char D_80113B68[];
extern unsigned char D_80113BA4[];
extern unsigned char D_80113BC0[];
extern unsigned char D_80113BF0[];
extern unsigned char D_80113C20[];
extern unsigned char D_80113C3C[];
extern unsigned char D_80113C7C[];
extern unsigned char * guess_GetStoryGoalText(void);
extern void func_80142414(s32 a0, s16 a1);
extern void func_80142454(s32 a0);
extern void func_801424E4(short *param_1);
extern void func_801425CC(void *a0);
extern void guess_InitModelObjectKind3(Unkstruct_8001C9D0 *a0, s32 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_80142608(s32 param_1);
extern void func_801426D4(Unkstruct_801202A0 *a0);
extern void func_80142740(int param_1);
extern void func_80142778(Unkstruct_801202A0 *a1);
extern void func_801427DC(void);
extern void func_801427E4(void);
extern void func_801427EC(int param_1);
extern s32 func_80142DB8(Unkstruct_801202A0 *a0);
extern s32 func_8012C0EC(Unkstruct_801202A0 *a0);
extern void func_80142BB4(s32 *a0, s32 a1, s32 a2);
extern void func_80142C9C(Unkstruct_801202A0 *arg0);
extern void func_80142838(Unkstruct_801202A0 *a0);
extern s32 func_80142D38(s32 *a0);
extern void func_801428CC(s32 *a0);
extern void func_8014292C(int param_1);
extern void func_80142978(int param_1);
extern void func_801429C4(int param_1);
extern void func_80142A80(void);
extern void func_80142A10(int param_1);
extern void func_80142C84(Unkstruct_801202A0 *a0);
extern s32 func_80143994(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80142B2C(Unkstruct_801202A0 *arg0);
extern s32 func_801439C0(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern void func_80142BB4(s32 *param_1, s32 param_2, s32 param_3);
extern void func_80142C7C(void);
extern void func_80142C9C(Unkstruct_801202A0 *arg0);
extern void func_80142B2C(Unkstruct_801202A0 *arg0);
extern void func_80142DC4(int param_1);
extern void func_80142E38(int param_1);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern void func_80142EC0(s32 param_1);
extern void func_80142F68(Unkstruct_801202A0 *a0);
extern void func_80142FFC(s32 *a0);
extern void func_8014305C(int param_1);
extern void func_801430F4(Unkstruct_801202A0 *a0);
extern void func_80143188(s32 *a0);
extern void func_8001CA88(int, void *);
extern void guess_BuildCircle12Points(void *, unsigned short);
extern void func_801431E8(s32 param_1);
extern void func_801432FC(Unkstruct_801202A0 *a0);
extern void func_80143390(s32 *a0);
extern void func_80143458(s32 param_1);
extern s32 guess_StepPairSequence(RenderHead *param_1, PairSeqCur_80128D60 *param_2);
extern void func_801433F0(Unkstruct_8011DB30 *a0);
extern void func_80143458(s32 param_1);
extern void func_8014358C(s32 param_1);
extern void func_8014350C(Unkstruct_8011DB30 *a0);
extern void func_8014358C(s32 param_1);
extern s32 rand(void);
extern void func_80143640(u16 *a0, Unkstruct_801343C4 *a1, SVECTOR *a2, s32 a3);
extern void func_801437D8(u16 *a0, Unkstruct_801343C4 *a1, SVECTOR *a2, s32 a3);
extern s32 func_80143970(s32 a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
extern void func_801439FC(Unkstruct_801202A0 *a0);
extern void func_80143B30(void *a0);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern Unkstruct_801202A0 *func_80143BDC(u16 *a0);
extern void func_80143C38(void *a0);
extern s32 func_80143C74(s32 a0, s32 a1);
extern void func_80143C98(void *a0);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
extern void func_80143D28(s32 param_1);
extern void func_80143E68(void *a0);
extern void func_80143EA4(void);
extern void func_80143EAC(void);
extern void func_80143EB4(void);
extern s32 rsin(s32 a0);
extern void func_80143EBC(Unkstruct_801202A0 *a0);
extern void func_80144054(Unkstruct_80126B58 *a0);
extern s32 rcos(s32 a0);
extern void func_80144090(Unkstruct_801202A0 *param_1);
extern void func_801442F8(int param_1);
extern void func_8001CB6C(Unkstruct_800B5BD8 *a0, s32 a1, s32 a2, s32 a3);
extern void func_80144364(int param_1);
extern void func_80144458(void *arg0);
extern u8 D_800D387C[];
extern u8 D_800D3888[];
extern void func_80144558(Unkstruct_801202A0 *param_1);
extern void func_8014462C(Unkstruct_801202A0 *a0);
extern void func_801446A4(int param_1);
extern void func_8014477C(void *param_1);
extern void func_80144880(s32 param_1);
extern void func_80144988(Unkstruct_801202A0 *a0);
extern void func_801449C8(Unkstruct_80126B58 *a0);
extern s32 func_80144A04(Unkstruct_801202A0 *a0);
extern void func_80144A2C(void *a0);
extern void func_80144A68(Unkstruct_801202A0 *a0);
extern void func_80144A90(void);
extern void func_80144A98(Unkstruct_801202A0 *a0);
extern void func_80144AEC(Unkstruct_801202A0 *a0);
extern int func_80013294(void *a0, void *a1);
extern unsigned short guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern unsigned short guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern unsigned short guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern int func_80144B14(Unkstruct_801202A0 *param_s0);

/* func_801457A4 (@0x801457A4) is an -O0 function; its definition lives in ov_SC07_006_o0d.c (the -O0
 * whale object). Mirrors ov_SC01_077 (rollout_o0, generalizing §116/T85). */
void func_801458E0(void) {
}

#include "../shared/ov/func_801458E8.h"



// @class: schedule
// @unstuck(P36): none — MATCH (else-if >= ladder + §5a cross-jump barrier in the first D_8018C944 block defeats the tail-merge of the two identical D_8018C944 loads; barrier emits zero bytes, load-bearing)

extern s32 guess_GetStoryProgress(void);
extern void func_800D185C(Blob36 *a0);
extern void func_80145B24(void);


void func_80145934(void) {

    extern u8 D_8018C944;
    extern u8 D_8018C8B4;
    extern u8 D_8018C890;
    extern u8 D_8018C86C;
    extern u8 D_8018C920;
    extern u8 D_8018C8FC;
    extern u8 D_8018C8D8;
    extern u8 D_8018C848;
    /* §5a cross-jump alias (replaces the memory barrier that used to sit in the >=0x6A4 arm).
     * Both the >=0x6A4 and the >=0x384 arm take the address of D_8018C944, so their blocks are the
     * identical pair `la a0,D_8018C944 / j <call>` and jump2's cross-jumper merges them (jump.c:1969).
     * find_cross_jump compares the two SYMBOL_REFs with rtx_renumbered_equal_p, which tests the name
     * STRING POINTERS (jump.c:2440 `case SYMBOL_REF: return XSTR (x, 0) == XSTR (y, 0);`), so a second
     * declaration of the same symbol under its own asm label gives the first arm a distinct string and
     * the two blocks stay separate.  Same bytes, same R_MIPS_HI16/LO16 D_8018C944 relocations. */
    extern u8 aD8018C944 __asm__("D_8018C944");
    s32 v;
    void *p;

    v = guess_GetStoryProgress();
    if (v >= 0x6A4) {
        p = &aD8018C944;
    } else if (v >= 0x5DC) {
        p = &D_8018C8B4;
    } else if (v >= 0x578) {
        p = &D_8018C890;
    } else if (v >= 0x514) {
        p = &D_8018C86C;
    } else if (v >= 0x384) {
        p = &D_8018C944;
    } else if (v >= 0x258) {
        p = &D_8018C920;
    } else if (v >= 0xC8) {
        p = &D_8018C8FC;
    } else if (v >= 0xA) {
        p = &D_8018C8D8;
    } else {
        p = &D_8018C848;
    }
    ((void (*)(void *))func_800D185C)(p);
    func_80145B24();
}



// @class: schedule
// @unstuck(P36): none — MATCH (else-if >= ladder + §5a cross-jump barrier in the first D_8018C9D4 block defeats the tail-merge of the two identical D_8018C9D4 loads; barrier emits zero bytes, load-bearing)

extern s32 guess_GetStoryProgress(void);
extern void func_800D185C(Blob36 *a0);
extern void func_80145B24(void);


void func_80145A2C(void) {

    extern u8 D_8018C9D4;
    extern u8 D_8018C8B4;
    extern u8 D_8018C890;
    extern u8 D_8018C86C;
    extern u8 D_8018C9B0;
    extern u8 D_8018C98C;
    extern u8 D_8018C968;
    extern u8 D_8018C848;
    /* §5a cross-jump alias (replaces the memory barrier that used to sit in the >=0x6A4 arm).
     * Both the >=0x6A4 and the >=0x384 arm take the address of D_8018C9D4, so their blocks are the
     * identical pair `la a0,D_8018C9D4 / j <call>` and jump2's cross-jumper merges them (jump.c:1969).
     * find_cross_jump compares the two SYMBOL_REFs with rtx_renumbered_equal_p, which tests the name
     * STRING POINTERS (jump.c:2440 `case SYMBOL_REF: return XSTR (x, 0) == XSTR (y, 0);`), so a second
     * declaration of the same symbol under its own asm label gives the first arm a distinct string and
     * the two blocks stay separate.  Same bytes, same R_MIPS_HI16/LO16 D_8018C9D4 relocations. */
    extern u8 aD8018C944 __asm__("D_8018C9D4");
    s32 v;
    void *p;

    v = guess_GetStoryProgress();
    if (v >= 0x6A4) {
        p = &aD8018C944;
    } else if (v >= 0x5DC) {
        p = &D_8018C8B4;
    } else if (v >= 0x578) {
        p = &D_8018C890;
    } else if (v >= 0x514) {
        p = &D_8018C86C;
    } else if (v >= 0x384) {
        p = &D_8018C9D4;
    } else if (v >= 0x258) {
        p = &D_8018C9B0;
    } else if (v >= 0xC8) {
        p = &D_8018C98C;
    } else if (v >= 0xA) {
        p = &D_8018C968;
    } else {
        p = &D_8018C848;
    }
    ((void (*)(void *))func_800D185C)(p);
    func_80145B24();
}


#include "../shared/ov/func_80145B24.h"


#include "../shared/ov/func_80145BF8.h"


#include "../shared/ov/func_80145C54.h"




void func_80145CEC(void) {
    extern void func_8001C320(Unkstruct_8001C9D0 *a0, s32 a1);
    extern s32 guess_GetStoryProgress(void);
    extern void func_801552F4(Unkstruct_80126B58 *a0);
    extern void guess_ClearHideRequest221(Unkstruct_80126B58 *a0);
    extern void guess_ClearHideRequest220(Unkstruct_80126B58 *a0);
    extern void guess_ClearHideRequest222(Unkstruct_80126B58 *a0);
    extern void func_80149210(Unkstruct_80126B58 *a0, s32 a1);
    extern void func_8014BE9C(void);
    extern void func_8016533C(void);
    extern void func_801627C0(void);
    extern void func_80162AF4(void);
    extern void func_80165C78(void);
    extern u8 * func_801468C8(s32 arg0, u8 arg1);
    extern void func_80145EE8(s32 param_1);
    extern void func_8014C968(void);
    extern void func_8014C6D0(void);
    extern void func_80165938(void);
    extern void func_80153C8C(void);
    extern void func_800290BC(void);
    extern s32 guess_g_PlayerModelObject; // Names ledger: config/names.tsv guess_g_PlayerModelObject
    extern s32 guess_g_PlayerTmdList; // Names ledger: config/names.tsv guess_g_PlayerTmdList
    extern s32 D_801152C8;
    extern s32 D_8018BDBC;
    extern Unkstruct_8001C9D0 *guess_g_PlayerModelPtr[1]; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
    extern s32 * D_800AF7C8;
    extern s32 * D_80126B90;
    extern s16 D_80126BB8;
    extern s16 D_80126BBA;
    extern s16 D_80126BBC;
    extern s16 D_80126BC0;
    extern s16 D_80126BC2;
    extern s16 D_80126BC4;
    extern s16 D_80126BC8;
    extern s16 D_80126BCA;
    extern s16 D_80126BCC;
    extern s16 D_80126D10;
    extern s16 D_80126D12;
    extern s16 D_80126C4E;
    extern s16 currentLocationId;
    extern s32 D_8011F9C4;
    extern s32 D_8012707C;
    extern s32 D_8011DB10;
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor

    unsigned int uVar1;
    s32 pad[2];
    (void)&pad;

    guess_ZeroMemory(&guess_g_PlayerActor, 0x254);
    guess_g_PlayerModelPtr[0] = (Unkstruct_8001C9D0 *)&guess_g_PlayerModelObject;
    D_800AF7C8 = (s32 *)&D_801152C8;
    func_8001C320(&guess_g_PlayerModelObject, &guess_g_PlayerTmdList);
    *(s32 *)((s32)guess_g_PlayerModelPtr[0] + 0x28) = 0x7fff7fff;
    D_80126B90 = (s32 *)&D_8018BDBC;
    *(u16 *)((s32)guess_g_PlayerModelPtr[0] + 0x18) = 0x1000;
    D_80126BC8 = 0x1000;
    D_80126BC0 = 0x1000;
    D_80126BB8 = 0x1000;
    *(u16 *)((s32)guess_g_PlayerModelPtr[0] + 0x1a) = 0x1000;
    D_80126BCA = 0x1000;
    D_80126BC2 = 0x1000;
    D_80126BBA = 0x1000;
    *(u16 *)((s32)guess_g_PlayerModelPtr[0] + 0x1c) = 0x1000;
    D_80126BCC = 0x1000;
    D_80126BC4 = 0x1000;
    D_80126BBC = 0x1000;
    D_80126D12 = 0x1000;
    D_80126D10 = 0x1000;
    D_80126C4E = 0x1000;
    func_801552F4(&guess_g_PlayerActor);
    guess_ClearHideRequest221(&guess_g_PlayerActor);
    guess_ClearHideRequest220(&guess_g_PlayerActor);
    guess_ClearHideRequest222(&guess_g_PlayerActor);
    guess_g_PlayerModelPtr[0]->head.unk2C.u = guess_g_PlayerModelPtr[0]->head.unk2C.u | 0x50;
    func_80149210(&guess_g_PlayerActor, 8);
    func_8014BE9C();
    func_8016533C();
    func_801627C0();
    func_80162AF4();
    func_80165C78();
    func_801468C8(&guess_g_PlayerActor, 1);
    if (currentLocationId != 0x30a2 && currentLocationId != 0x30a5) {
        func_80145EE8(0);
    }
    func_8014C968();
    func_8014C6D0();
    D_8011F9C4 = 0;
    func_80165938();
    func_80153C8C();
    D_8012707C = 0;
    D_8011DB10 = 0;
    uVar1 = ((int (*)())guess_GetStoryProgress)();
    if (uVar1 >= 10) {
        func_800290BC();
    }
}




// @class: schedule
// @unstuck(P36): branch layout — 3-way dispatch on param_1; trying switch form

extern s32 guess_TestGameFlag(s32 arg);
extern void guess_MoveImageList(s32 a0);


void func_80145EE8(s32 param_1)
{

    extern unsigned char D_8018BDCC[];
    extern unsigned char D_8018BDFC[];
    extern unsigned char D_8018BE4C[];
    extern unsigned char D_8018BE7C[];
    extern unsigned char D_8018BEAC[];
    switch (param_1) {
    case 0:
        if (((unsigned char (*)(int))guess_TestGameFlag)(0x1F) != 0) {
            ((void (*)(void *))guess_MoveImageList)(D_8018BDCC);
        }
        if (((unsigned char (*)(int))guess_TestGameFlag)(0x21) != 0) {
            ((void (*)(void *))guess_MoveImageList)(D_8018BDFC);
        }
        if (((unsigned char (*)(int))guess_TestGameFlag)(0x1E) != 0) {
            ((void (*)(void *))guess_MoveImageList)(D_8018BE4C);
        }
        if (((unsigned char (*)(int))guess_TestGameFlag)(0x1D) != 0) {
            ((void (*)(void *))guess_MoveImageList)(D_8018BE7C);
        }
        if (((unsigned char (*)(int))guess_TestGameFlag)(0x20) == 0) {
            return;
        }
        ((void (*)(void *))guess_MoveImageList)(D_8018BEAC);
        break;
    case 1:
        ((void (*)(void *))guess_MoveImageList)(D_8018BDCC);
        ((void (*)(void *))guess_MoveImageList)(D_8018BDFC);
        ((void (*)(void *))guess_MoveImageList)(D_8018BE4C);
        ((void (*)(void *))guess_MoveImageList)(D_8018BE7C);
        ((void (*)(void *))guess_MoveImageList)(D_8018BEAC);
        break;
    }
}


#include "../shared/ov/func_80146014.h"


void func_80146074(void) {
}


extern s32 func_80146128(void);
extern void func_80146360(void);
extern void func_801463A0(void);

#define SHARED_FN func_8014607C
#define SHARED_SLOT D_801F4EE8
#include "../shared/ov/func_8014607C.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_80146128.h"



// @class: struct
// @unstuck(P36): none — MATCH (fnptr-table idiom: D_8018BEFC[u8 idx](&arg))

void func_80146360(void)
{

    extern void (*D_8018BEFC[])(void *);
    extern u8 D_80126BA4;
    extern Unkstruct_80126B58 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
    D_8018BEFC[D_80126BA4](&guess_g_PlayerActor);
}


// @class: struct
// @unstuck(P36): none — MATCH (101 ins); also byte-verified spliced into the real ov_SC07_006 TU
/* func_801463A0 — ov_SC07_006 / ov_SC07_006_jr_80140608 (cross-overlay family reach 138).
 *
 * Byte-verified twice: `match_one` in isolation AND spliced into a scratch copy of
 * src/ov_SC07_006/ov_SC07_006_jr_80140608.c compiled whole (§42a: iso-MATCH != TU bank).
 *
 * Keys:
 *  - guess_g_PlayerModelPtr is `s32 *`, read ONCE before the five calls -> it lives in $s0 across them;
 *    &guess_g_PlayerActor is CSE'd into $s1 for all eight `addu $a0,$s1,$zero` call arguments.
 *  - The 8-byte BE0->BE8 copy is a STRUCT ASSIGN of an align-1 blob (cookbook §48-C2) ->
 *    emit_block_move force_regs both bases (`la $a1` / `la $a0`) + lwl/lwr + swl/swr.
 *    NOT `memcpy(...)`: the real TU declares `extern void *memcpy(...)`, which disables the
 *    builtin TU-wide and would lower this copy to a `jal memcpy` CALL (§42a T1 drift class).
 *  - NEW IDIOM (this was the whole residual, -1 instruction): the halfword store at the SAME
 *    address as the block-copy SOURCE must not be spelled with the same C declaration. If it is,
 *    cse substitutes the block move's already-loaded base register for the store's constant
 *    address (`sh $v1,0($a3)` instead of `lui $at,%hi; sh %lo($at)`) — one instruction short, and
 *    the extended live range of that base also pushes the block move off $a1/$a0 onto $a3/$a1.
 *    Splitting the two views into two DECLS (here: the TU's `u8 D_80126BE0[]` for the copy, an
 *    `__asm__("D_80126BE0")`-labelled `u16` for the store) gives cse two non-identical SYMBOL_REFs
 *    (rtx_equal_p compares XSTR pointers), so the direct `lui %hi / sh %lo($at)` macro survives.
 *    The emitted relocation is still against D_80126BE0 — no new undefined symbol.
 *  - The three halfword stores must precede the D_80126B9C read-modify-write so its `sw` schedules last.
 *  - Callee decls mirror the real TU's environment (the engine_core DEFINE_func_* signatures and
 *    `u8 D_80126BE0[]` from DEFINE_func_80146128) so the def splices in with no conflicting types.
 */
#include "common.h"

   /* size 8, align 1 -> unaligned block move */

#include "../shared/ov/func_801463A0.h"


#include "../shared/ov/func_80146534.h"


#include "../shared/ov/func_80146554.h"


#include "../shared/ov/func_80146578.h"


#include "../shared/ov/func_8014659C.h"


#include "../shared/ov/func_801465C0.h"


#include "../shared/ov/func_801465E4.h"


#include "../shared/ov/func_80146608.h"


#include "../shared/ov/func_801466B4.h"


#include "../shared/ov/func_801466F0.h"

// @class: regalloc-order
// @unstuck(P36): none — MATCH
#include "common.h"

#include "../shared/ov/func_80146750.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_8014680C.h"


#include "../shared/ov/func_801468C8.h"


#include "../shared/ov/func_80146924.h"


#include "../shared/ov/func_80146994.h"


#include "../shared/ov/func_801469C8.h"


extern s32 func_80146AFC(D_87298 *arg0);
Unkstruct_8011D030 *aF80146A6C(s16 a0, s32 a1, s16 a2, s16 a3, u16 a4, s32 a5, s32 a6) __asm__("guess_SpawnSmallObject");
#include "../shared/ov/func_80146A6C.h"


#include "../shared/ov/func_80146AB4.h"


extern s32 func_80146B9C(D_87298 *arg0);

/* func_80146AFC — ASCENDING twin of the byte-proven DEFINE_func_80146B9C()
 * in src/shared/engine_core.h (cookbook §71: find the already-matched sibling first).
 * Same 0x58-stride slot table (base guess_g_SmallObjectPool), same 7-store copy body in the same
 * order, same $a2/$a1 giv pair. 80146B9C walks DOWN; this one walks UP, so the guard
 * is `p < end`, end = p + 0xA50 (30 slots x 0x58).
 *
 * DECAY ROOT CAUSE (this redraft): the stored backlog draft had been rewritten to
 * `void func_80146AFC(...)`, which drops BOTH `return 0` paths' `addu $v0,$zero,$zero`
 * and the hit path's `j .L80146B94` => LENGTH-DRIFT -2 (38 vs 40) plus $v0/$v1 regalloc
 * drift on the final lw/sw pair. Restoring the s32 return type (the fleet spelling the
 * banked sibling func_80146B9C already uses) restores MATCH at 40/40.
 *
 * RECONCILE (2026-08-01) — the whole-binary gate failed with
 *   ov_SC01_077_after.c:592: conflicting types for `guess_g_SmallObjectPool' (previous decl :564)
 * TWO file-scope collisions were present; both are fixed HERE, with NO edit to
 * src/shared/engine_core.h and NO change to the generated code (re-verified MATCH
 * after each step):
 *
 *   1. guess_g_SmallObjectPool (the reported one). DEFINE_func_801469C8() emits
 *      `extern s32 guess_g_SmallObjectPool;` at FILE scope (engine_core.h:10811, above the
 *      `s32 func_801469C8(...) {` line), and this TU expands that macro at :564 —

    extern s32 guess_g_SmallObjectPool;
 *      i.e. before the splice point :570. The draft's `extern u16` therefore
 *      redeclared it incompatibly at :592. Conformed to the TU's `extern s32`.
 *      Codegen-neutral: the sole use is `(u8 *)&guess_g_SmallObjectPool`, an address-of, so the
 *      declared object type never reaches a load/store width (cookbook §20).
 *
 *   2. func_80146AFC ITSELF (latent, would have surfaced next). DEFINE_func_8014C010()
 *      (:13510) and DEFINE_func_8014AD30() (:13524) each emit a file-scope
 *      `extern void func_80146AFC(void *a0);`, and this TU expands them at :1386 and
 *      :1541 — after the splice — so an `s32 func_80146AFC` definition collides on the
 *      RETURN axis. Fixed with the §37/§124 ASM-LABEL ALIAS: the C identifier is
 *      aF80146AFC, the emitted label is func_80146AFC, so the canonical void decl and
 *      this s32 definition never share a namespace. Callers discard the result, so the
 *      void-typed call sites stay codegen-identical.
 *
 * Both were reproduced and then cleared against the real cpp+cc1-2.7.2 pair using a
 * synthetic copy of this TU's declaration environment (.run/uc2/_recon_probe_80146AFC.c):
 * the pre-reconcile spelling emits exactly the gate's error pair; the spelling below
 * compiles clean.
 *
 * ORACLE: tools/match_one.py func_80146AFC --c .run/uc2/func_80146AFC.c
 *         --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077_after  -> MATCH (40 ins)
 */



#include "../shared/ov/func_80146AFC.h"


#include "../shared/ov/func_80146B9C.h"


#include "../shared/ov/func_80146C3C.h"


#include "../shared/ov/func_80146C98.h"


#include "../shared/ov/func_80146CA0.h"


#include "../shared/ov/func_80146CB4.h"


#include "../shared/ov/func_80146CC8.h"


#include "../shared/ov/func_80146D30.h"


#include "../shared/ov/func_80146D80.h"


#include "../shared/ov/func_80146D90.h"


#include "../shared/ov/func_80146DB8.h"


#include "../shared/ov/func_80146DE8.h"


#include "../shared/ov/func_80146DF8.h"


#define SHARED_FN guess_SetWaitTimer_2
#include "../shared/ov/cls_b039ed440779.h"
#undef SHARED_FN


#include "../shared/ov/func_80146E98.h"


#include "../shared/ov/func_80146EC0.h"


extern s16 func_8012A68C(void);
extern s16 func_8012A758(void);
extern void func_8004978C(s16 *a0, void *a1);
extern void ApplyMatrixSV(void*, Svec_801372B0*, Svec_801372B0*);
void func_80146F58(s32 a0, s32 a1) {
    s16 vec[3];
    u8 mat[0x20];
    vec[0] = func_8012A68C();
    vec[1] = func_8012A758();
    vec[2] = 0;
    func_8004978C(vec, mat);
    ((void (*)(void *, void *, void *))ApplyMatrixSV)(mat, (void *)a0, (void *)a1);
}


#include "../shared/ov/func_80146FC4.h"


#include "../shared/ov/func_8014704C.h"


#include "../shared/ov/func_80147054.h"


#include "../shared/ov/func_80147060.h"


#include "../shared/ov/func_8014706C.h"


#include "../shared/ov/func_80147078.h"


#include "../shared/ov/func_80147084.h"


#include "../shared/ov/func_8014708C.h"


#include "../shared/ov/func_80147098.h"


#include "../shared/ov/func_801470A0.h"


#include "../shared/ov/func_801470AC.h"


#include "../shared/ov/func_801470B4.h"


#include "../shared/ov/func_801470C0.h"


#include "../shared/ov/func_80147118.h"


#include "../shared/ov/func_80147264.h"


#include "../shared/ov/func_80147290.h"


#include "../shared/ov/func_801472B4.h"


#include "../shared/ov/func_801472C8.h"


#include "../shared/ov/func_801472DC.h"


#include "../shared/ov/func_801472F0.h"


/* de-macroized: per-overlay-local decl for func_80147364 (byte-true sig); do NOT re-macroize */
    extern void func_80147364(u16 param_1, u16 param_2);
#include "../shared/ov/func_80147300.h"


/* de-macroized: per-overlay-local decl for func_80147364 (byte-true sig); do NOT re-macroize */
    extern void func_80147364(u16 param_1, u16 param_2);
    extern void *D_8012707C;
#include "../shared/ov/func_80147324.h"


// @class: struct
// @unstuck(P36): none — MATCH
#include "common.h"

#include "../shared/ov/func_80147364.h"


#include "../shared/ov/func_801473DC.h"


#include "../shared/ov/func_801473EC.h"


#include "../shared/ov/func_80147460.h"


#include "../shared/ov/func_80147478.h"


#include "../shared/ov/func_801474D8.h"


#include "../shared/ov/func_801474EC.h"


#include "../shared/ov/func_80147514.h"


#include "../shared/ov/func_80147628.h"


#include "../shared/ov/func_80147718.h"


#include "../shared/ov/func_80147788.h"


#include "../shared/ov/func_801477A8.h"


#include "../shared/ov/func_801477C8.h"


#include "../shared/ov/func_801477E8.h"


#include "../shared/ov/func_80147814.h"


#include "../shared/ov/func_80147860.h"


#include "../shared/ov/func_801478B8.h"


#include "../shared/ov/func_80147928.h"


#include "../shared/ov/func_80147948.h"


#include "../shared/ov/func_8014799C.h"


#include "../shared/ov/func_801479BC.h"


#include "../shared/ov/func_80147A10.h"


#include "../shared/ov/func_80147A30.h"


#include "../shared/ov/func_80147A84.h"


#include "../shared/ov/func_80147AAC.h"


#include "../shared/ov/func_80147AD4.h"


#include "../shared/ov/func_80147B18.h"


#include "../shared/ov/func_80147B5C.h"


#include "../shared/ov/func_80147C30.h"


#include "../shared/ov/func_80147CC8.h"


#include "../shared/ov/func_80147D38.h"


#include "../shared/ov/func_80147DC0.h"


#include "../shared/ov/func_80147E44.h"


#include "../shared/ov/func_80147F50.h"


#include "../shared/ov/func_80147F78.h"


#include "../shared/ov/func_80148038.h"


#include "../shared/ov/func_80148094.h"


// @class: schedule
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_801483E8.h"


#include "../shared/ov/func_801484B0.h"


#include "../shared/ov/func_801484E8.h"


#include "../shared/ov/func_80148534.h"


#include "../shared/ov/func_8014856C.h"


#include "../shared/ov/func_801485B8.h"


#include "../shared/ov/func_80148634.h"


#include "../shared/ov/func_80148648.h"


#include "../shared/ov/func_801487F4.h"


#include "../shared/ov/func_80148800.h"


#include "../shared/ov/func_8014880C.h"


#include "../shared/ov/func_80148818.h"


#include "../shared/ov/func_80148824.h"


#include "../shared/ov/func_801488A8.h"


#include "../shared/ov/func_8014891C.h"


#include "../shared/ov/func_80148980.h"


#include "../shared/ov/func_801489E8.h"


#include "../shared/ov/func_80148A48.h"


#include "../shared/ov/func_80148AAC.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (71 ins). switch binary-tree; s1 angle = pin-source-of-copy ($5 temp + retie); 2nd-block double-load + 0x80-clobber via $v1/$v0/$a0 pins + lazy hi-pin reusing dead c80 reg

extern s32 ratan2(s32 a0, s32 a1);

int func_80148AFC(void *a0) {

    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s32 (*D_8018BF04[])(void *, s32);
    s32 p = (s32)a0;
    s32 iVar5 = ((Unkstruct_80126B58 *)p)->unk20.val;
    s32 tmp = (ratan2(guess_g_ActiveCamera->unk3C.w.unk44 - guess_g_ActiveCamera->unk3C.w.unk50,
                      guess_g_ActiveCamera->unk3C.w.unk48 - guess_g_ActiveCamera->unk3C.w.unk3C) - 0x400) & 0xFFF;
    s32 ang = tmp;

    switch (((Unkstruct_80126B58 *)p)->unkA9) {
    case 0x41:
        return D_8018BF04[((Unkstruct_80126B58 *)p)->unkAA.u >> 12](a0, tmp) & 0xFF;
    case 0x53:
    case 0x73:
        if ((((Unkstruct_80126B58 *)p)->unkAE & 0xFF) == 0x80 && (((Unkstruct_80126B58 *)p)->unkAE >> 8) == 0x80) {
            return 0;
        }
        tmp = ratan2((((Unkstruct_80126B58 *)p)->unkAE & 0xFF) - 0x80, 0x80 - (((Unkstruct_80126B58 *)p)->unkAE >> 8));
        *(u16 *)(iVar5 + 0x12) = (ang + tmp) & 0xFFF;
        return 1;
    }
}


#define SHARED_FN func_80148C18
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN


#include "../shared/ov/func_80148C20.h"


#include "../shared/ov/func_80148C34.h"


#include "../shared/ov/func_80148C4C.h"


#include "../shared/ov/func_80148C64.h"


#define SHARED_FN func_80148C7C
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN


#include "../shared/ov/func_80148C84.h"


#include "../shared/ov/func_80148C9C.h"


#include "../shared/ov/func_80148CB4.h"


#include "../shared/ov/func_80148CCC.h"


#define SHARED_FN func_80148CE4
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN


#define SHARED_FN func_80148CEC
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN


#include "../shared/ov/func_80148CF4.h"


#include "../shared/ov/func_80148D0C.h"


#include "../shared/ov/func_80148D24.h"


#define SHARED_FN func_80148D3C
#include "../shared/multi/cls_af99c5b3dbef.h"
#undef SHARED_FN



// @class: schedule
// @unstuck(P36): none — MATCH (68 ins)
extern s32 ratan2(s32 a0, s32 a1);

s32 func_80148D44(void) {

    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern u8 D_80126C01;
    extern u16 D_80126C02;
    extern u16 guess_g_PadLeftStick; // Names ledger: config/names.tsv guess_g_PadLeftStick
    extern s16 (*D_8018BF44[])(s32);
    Unkstruct_80126948 *p = guess_g_ActiveCamera;
    s32 tmp = (ratan2(p->unk3C.w.unk44 - p->unk3C.w.unk50,
                      p->unk3C.w.unk48 - p->unk3C.w.unk3C) - 0x400) & 0xFFF;
    s32 ang = tmp;

    switch (D_80126C01) {
    case 0x41:
        return D_8018BF44[D_80126C02 >> 12](tmp);
    case 0x53:
    case 0x73:
        if ((guess_g_PadLeftStick & 0xFF) == 0x80 && (guess_g_PadLeftStick >> 8) == 0x80) {
            return -1;
        }
        tmp = ratan2((guess_g_PadLeftStick & 0xFF) - 0x80, 0x80 - (guess_g_PadLeftStick >> 8));
        return (ang + tmp) & 0xFFF;
    }
}



extern s32 ratan2(s32, s32);
/* derived from asm: lui/addu/lw %lo(D_8018BF84) indexed by (u16>>12)*4, then jalr, the handler taking the angle in $a0 as its first argument (P36 S103 agent c12: the missing copy was that argument);
 * the result is sign-extended from 16 bits => the table's functions return s16. */

s32 func_80148E54(s32 arg0) {

    extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
    extern s16 (*D_8018BF84[])(s32);
    s32 tmp = (ratan2(guess_g_ActiveCamera->unk3C.w.unk44 - guess_g_ActiveCamera->unk3C.w.unk50,
                      guess_g_ActiveCamera->unk3C.w.unk48 - guess_g_ActiveCamera->unk3C.w.unk3C) - 0x400) & 0xFFF;
    s32 ang = tmp;

    switch (*(u8 *)(arg0 + 0xA9)) {
    case 0x41:
        return D_8018BF84[*(u16 *)(arg0 + 0xAA) >> 12](tmp);
    case 0x53:
    case 0x73:
        if ((*(u16 *)(arg0 + 0xAE) & 0xFF) == 0x80 && (*(u16 *)(arg0 + 0xAE) >> 8) == 0x80) {
            return -1;
        }
        tmp = ratan2((*(u16 *)(arg0 + 0xAE) & 0xFF) - 0x80,
                             0x80 - (*(u16 *)(arg0 + 0xAE) >> 8));
        return (ang + tmp) & 0xFFF;
    }
}


#define SHARED_FN func_80148F60
#include "../shared/ov/cls_6ff945fc330f.h"
#undef SHARED_FN


#include "../shared/ov/func_80148F68.h"


#include "../shared/ov/func_80148F74.h"


#include "../shared/ov/func_80148F80.h"


#include "../shared/ov/func_80148F8C.h"


#define SHARED_FN func_80148F98
#include "../shared/ov/cls_6ff945fc330f.h"
#undef SHARED_FN


#include "../shared/ov/func_80148FA0.h"


#include "../shared/ov/func_80148FAC.h"


#include "../shared/ov/func_80148FB8.h"


#include "../shared/ov/func_80148FC4.h"


#define SHARED_FN func_80148FD0
#include "../shared/ov/cls_6ff945fc330f.h"
#undef SHARED_FN


#define SHARED_FN func_80148FD8
#include "../shared/ov/cls_6ff945fc330f.h"
#undef SHARED_FN


#include "../shared/ov/func_80148FE0.h"


#include "../shared/ov/func_80148FEC.h"


#include "../shared/ov/func_80148FF8.h"


#define SHARED_FN func_80149004
#include "../shared/ov/cls_6ff945fc330f.h"
#undef SHARED_FN


#include "../shared/ov/func_8014900C.h"


#include "../shared/ov/func_80149020.h"


#include "../shared/ov/func_80149034.h"


#include "../shared/ov/func_80149048.h"


#include "../shared/ov/func_8014905C.h"


#include "../shared/ov/func_80149078.h"


#include "../shared/ov/func_801490E0.h"


#include "../shared/ov/func_801490E8.h"


#include "../shared/ov/func_801490F0.h"


#include "../shared/ov/func_801490F8.h"


#include "../shared/ov/func_80149184.h"


#include "../shared/ov/func_801491C4.h"


#include "../shared/ov/func_80149204.h"


#include "../shared/ov/func_80149210.h"


#include "../shared/ov/func_80149228.h"


#include "../shared/ov/func_80149284.h"


#include "../shared/ov/func_80149290.h"


extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
#include "../shared/ov/func_80149350.h"


extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_80015954(SVECTOR *a0, s32 a1);
#include "../shared/ov/func_80149374.h"


extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern void func_80015954(SVECTOR *a0, s32 a1);
#include "../shared/ov/func_801493D0.h"


extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
#include "../shared/ov/func_8014942C.h"


extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
#include "../shared/ov/func_80149450.h"


extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
#include "../shared/ov/func_801494CC.h"


extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_8012EF70(s32 a0, Vec3s *a1);
#include "../shared/ov/func_80149544.h"


extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
#include "../shared/ov/func_80149584.h"



/* func_801495C4  (ov_SC01_077, 34 ins) — clone of the banked sibling func_8014964C.
 *
 * REGISTER-PIN-FREE byte-match (close=0). The sibling's engine_core.h macro pins
 * `register s32 p2 __asm__("$16")` to force a1->$s0; that pin is REMOVED here — once
 * the &buf CSE-hoist is broken, natural density allocation puts a1 in $s0 by itself
 * (a1: 7 refs / 21 insns crosses 2 calls; &buf pseudo out-densities it otherwise).
 *
 * Wall (pure-C, zero-asm): gcc-2.7.2 CSE commons the two identical stack-address
 * computations `&buf` (sp+0x20, passed to both calls) into ONE call-crossing pseudo,
 * which then wins $s0 over a1 (RC-2/K2 density) and spills a1 to $s1 (frame 0x30->0x38).
 * v1 (buf declared first, buf@sp+0x10) rematerializes &buf and matches everything but
 * the in/buf slot offsets; but correct slots REQUIRE `in,result,buf` decl order, which
 * puts buf@sp+0x20 and triggers the hoist. Every zero-asm CSE-break tried (2 pointer
 * vars, single ptr 2-set, struct, (char*)result+8, buf[z-z], a1&0, volatile ptr) is
 * folded/re-commoned by gcc. The two `m1/m2` reg-tie barriers below make the two &buf
 * opaque so each is materialized fresh (as the target does); `pin`/`mtx` barriers fix
 * the call-1 arg-materialization schedule order. These are __asm__ value-barriers, NOT
 * `register __asm__("$N")` pins.
 */
#include "../shared/ov/func_801495C4.h"



/* func_8014964C  (ov_SC01_077, 34 ins) — clone of the banked sibling func_8014964C.
 *
 * REGISTER-PIN-FREE byte-match (close=0). The sibling's engine_core.h macro pins
 * `register s32 p2 __asm__("$16")` to force a1->$s0; that pin is REMOVED here — once
 * the &buf CSE-hoist is broken, natural density allocation puts a1 in $s0 by itself
 * (a1: 7 refs / 21 insns crosses 2 calls; &buf pseudo out-densities it otherwise).
 *
 * Wall (pure-C, zero-asm): gcc-2.7.2 CSE commons the two identical stack-address
 * computations `&buf` (sp+0x20, passed to both calls) into ONE call-crossing pseudo,
 * which then wins $s0 over a1 (RC-2/K2 density) and spills a1 to $s1 (frame 0x30->0x38).
 * v1 (buf declared first, buf@sp+0x10) rematerializes &buf and matches everything but
 * the in/buf slot offsets; but correct slots REQUIRE `in,result,buf` decl order, which
 * puts buf@sp+0x20 and triggers the hoist. Every zero-asm CSE-break tried (2 pointer
 * vars, single ptr 2-set, struct, (char*)result+8, buf[z-z], a1&0, volatile ptr) is
 * folded/re-commoned by gcc. The two `m1/m2` reg-tie barriers below make the two &buf
 * opaque so each is materialized fresh (as the target does); `pin`/`mtx` barriers fix
 * the call-1 arg-materialization schedule order. These are __asm__ value-barriers, NOT
 * `register __asm__("$N")` pins.
 */
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);

#include "../shared/ov/func_8014964C.h"


#include "../shared/ov/func_801496D4.h"


#include "../shared/ov/func_80149704.h"


#include "../shared/ov/func_80149724.h"


#include "../shared/ov/func_80149744.h"


#include "../shared/ov/func_80149788.h"


#include "../shared/ov/func_801497A8.h"

#include "../shared/ov/func_80149864.h"


#include "../shared/ov/func_80149884.h"


#include "../shared/ov/func_801498C0.h"


/* de-macroized: per-overlay-local decl for func_80146750 (byte-true sig); do NOT re-macroize */
    extern s32 guess_IsSquarePressed(Unkstruct_80126B58 *a0);
    extern s32 guess_IsTrianglePressed(Unkstruct_80126B58 *arg0);
    extern u16 *func_80146750(D_87298 *);
#include "../shared/ov/func_801498E0.h"


extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);
extern void func_8012E5CC(s32 param_1, u16 param_2, u16 param_3);
extern void guess_RequestSound(s32 a0, s32 a1);
extern void func_80147364(u16 param_1, u16 param_2);
extern void func_800CCF28(Unkstruct_80126B58 *a0);
extern u16 *func_80146750(D_87298 *param_1);
extern s16 currentLocationId;
#include "../shared/ov/func_80149954.h"


#include "../shared/ov/func_80149A64.h"


#include "../shared/ov/func_80149AA8.h"


#include "../shared/ov/func_80149AD4.h"


#include "../shared/ov/func_80149B14.h"


#include "../shared/ov/func_80149B54.h"


#include "../shared/ov/func_80149BAC.h"


#include "../shared/ov/func_80149BEC.h"


#include "../shared/ov/func_80149C08.h"


#include "../shared/ov/func_80149C94.h"


#include "../shared/ov/func_80149CB4.h"


#include "../shared/ov/func_80149CD4.h"


#include "../shared/ov/func_80149D10.h"


#include "../shared/ov/func_80149D9C.h"


extern s32 func_80149F2C(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1);
#include "../shared/ov/func_80149DD8.h"


#include "../shared/ov/func_80149E94.h"


extern s32 func_80144A04(Unkstruct_801202A0 *a0);
extern void func_801599A4(Unkstruct_80126B58 *a0);
extern void func_80159B3C(void *a0);
extern void func_8016EDEC(s32 _arg0, s32 _arg1, s32 _arg2);
#include "../shared/ov/func_80149F2C.h"


void func_80149FA8(void) {
}


// @class: regalloc-order
// @unstuck(P36): none — MATCH (38 ins)
extern s16 currentLocationId;

s32 func_80149FB0(s32 a0) {

    extern s32 D_8018BFC4[];
    extern Unkstruct_80078E78 guess_g_PlayerRecord; // Names ledger: config/names.tsv guess_g_PlayerRecord
    s32 *p = &D_8018BFC4[0];
    s32 v = *p;
    u8 *q = &guess_g_PlayerRecord;
    s32 loc;

    if (v != 0) {
        loc = currentLocationId;
        p = p + 1;
        do {
            if (loc == v) {
                goto ret0;
            }
            v = *p;
            p = p + 1;
        } while (v != 0);
    }

    if ((((Unkstruct_80149FB0_2 *)a0)->unk44.u & 0x400) != 0) {
        return 0;
    }
    if (((Unkstruct_80149FB0_2 *)a0)->unk1C8.s != 0) {
        return 0;
    }
    if ((((Unkstruct_80149FB0_2 *)a0)->unkAC.u & 0x100) == 0) {
    ret0:
        return 0;
    }
    v = q[0x48];
    q[0x48] = v ^ 0x80;
    return 1;
}


// @class: struct
// @unstuck(P36): none — MATCH (exact sibling ov_SC07_010_jr_80140608.c: Loc struct layout + s0 asm barrier)



extern u8 func_8014BEF8(void);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135260(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3);
extern void func_8014A1B0(Unkstruct_80126B58 *a0, s32 a1);

#include "../shared/ov/func_8014A048.h"


#include "../shared/ov/func_8014A1B0.h"


#include "../shared/ov/func_8014A218.h"


#include "../shared/ov/func_8014A238.h"


#include "../shared/ov/func_8014A2E4.h"


#include "../shared/ov/func_8014A380.h"


#include "../shared/ov/func_8014A3E0.h"


#include "../shared/ov/func_8014A454.h"


#include "../shared/ov/func_8014A4B4.h"


#include "../shared/ov/func_8014A4FC.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "../shared/ov/func_8014A51C.h"


#include "../shared/ov/func_8014A59C.h"


#include "../shared/ov/func_8014A638.h"


#include "../shared/ov/func_8014A674.h"


#include "../shared/ov/func_8014A680.h"


#include "../shared/ov/func_8014A69C.h"


#include "../shared/ov/func_8014A6A8.h"


#include "../shared/ov/func_8014A6C4.h"


#include "../shared/ov/func_8014A71C.h"










#include "../shared/ov/func_8014A738.h"


#include "../shared/ov/func_8014A830.h"


#include "../shared/ov/func_8014A850.h"


#include "../shared/ov/func_8014AA04.h"


#include "../shared/ov/func_8014AA28.h"


#include "../shared/ov/func_8014AB5C.h"


#include "../shared/ov/func_8014AB7C.h"


#include "../shared/ov/func_8014ABF0.h"


#include "../shared/ov/func_8014AC10.h"


#include "../shared/ov/func_8014ACC0.h"


#include "../shared/ov/func_8014ACE8.h"


#include "../shared/ov/func_8014AD30.h"


#include "../shared/ov/func_8014AD7C.h"


#include "../shared/ov/func_8014ADA8.h"


#include "../shared/ov/func_8014ADE0.h"

#include "../shared/ov/func_8014B00C.h"


#include "../shared/ov/func_8014B034.h"


#include "../shared/ov/func_8014B084.h"


#include "../shared/ov/func_8014B12C.h"


#include "../shared/ov/func_8014B154.h"


#include "../shared/ov/func_8014B160.h"


#include "../shared/ov/func_8014B190.h"


#include "../shared/ov/func_8014B2A8.h"


#include "../shared/ov/func_8014B2D0.h"


#include "../shared/ov/func_8014B2F8.h"


#include "../shared/ov/func_8014B310.h"


#include "../shared/ov/func_8014B33C.h"


#include "../shared/ov/func_8014B350.h"


#include "../shared/ov/func_8014B4C4.h"


#include "../shared/ov/func_8014B4D4.h"


#include "../shared/ov/func_8014B504.h"


#include "../shared/ov/func_8014B598.h"


#include "../shared/ov/func_8014B5B0.h"


#include "../shared/ov/func_8014B5B8.h"


#include "../shared/ov/func_8014B5C4.h"


#include "../shared/ov/func_8014B5D0.h"


#include "../shared/ov/func_8014B5D8.h"


#include "../shared/ov/func_8014B6F0.h"


#include "../shared/ov/func_8014B768.h"


#include "../shared/ov/func_8014B7A4.h"


#include "../shared/ov/func_8014B944.h"


#include "../shared/ov/func_8014BB0C.h"


#include "../shared/ov/func_8014BB24.h"


#include "../shared/ov/func_8014BC0C.h"


#include "../shared/ov/func_8014BC44.h"


#include "../shared/ov/func_8014BC80.h"


#include "../shared/ov/func_8014BCC0.h"


#include "../shared/ov/func_8014BCEC.h"


#include "../shared/ov/func_8014BD24.h"


#include "../shared/ov/func_8014BD60.h"


#include "../shared/ov/func_8014BD98.h"


#include "../shared/ov/func_8014BDC8.h"


void func_8014BDE0(void) {
}

#include "../shared/ov/func_8014BDE8.h"


#include "../shared/ov/func_8014BE78.h"


#include "../shared/ov/func_8014BE9C.h"


#include "../shared/ov/func_8014BEC0.h"


#include "../shared/ov/func_8014BEF8.h"


#include "../shared/ov/func_8014BF18.h"


#include "../shared/ov/func_8014BF48.h"


#include "../shared/ov/func_8014BF6C.h"


#include "../shared/ov/func_8014BF8C.h"


#include "../shared/ov/func_8014BFB0.h"


#include "../shared/ov/func_8014BFD4.h"


#include "../shared/ov/func_8014BFF4.h"


#include "../shared/ov/func_8014C010.h"


#include "../shared/ov/func_8014C050.h"


#include "../shared/ov/func_8014C088.h"


#include "../shared/ov/func_8014C0C8.h"


#include "../shared/ov/func_8014C118.h"


#include "../shared/ov/func_8014C168.h"


extern void func_8014C1C8(Unkstruct_80126B58 *a0, s32 a1, Vec3s *a2);
extern s16 (*D_8018C04C[])();

void func_8014C1A0(Unkstruct_80126B58 *arg0, s32 arg1) {
    func_8014C1C8(arg0, arg1, D_8018C04C);
}


#include "../shared/ov/func_8014C1C8.h"


#include "../shared/ov/func_8014C278.h"


#include "../shared/ov/func_8014C2B0.h"


#include "../shared/ov/func_8014C308.h"


#include "../shared/ov/func_8014C3A4.h"


#include "../shared/ov/func_8014C3D0.h"


#include "../shared/ov/func_8014C43C.h"



/* §37/§73/§124 asm-label alias: the fleet canon declares this `extern void` (engine_core.h, inside 8
 * DEFINE_func_* macros); the byte-true body must return s32.  Aliasing the C name sidesteps the
 * RETURN-axis conflict with no header edit.  This line MUST travel with the body. */
s32 aF8014C4AC(Unkstruct_801202A0 *a0, s32 a1, s32 a2, Unkstruct_801343C4 *a3, s32 a4) __asm__("guess_PostActorEvent");

#include "../shared/ov/func_8014C4AC.h"


#include "../shared/ov/func_8014C568.h"

#include "../shared/ov/func_8014C59C.h"



extern s32 func_8014C5FC(Unkstruct_80126B58 *a0, Unkstruct_801202A0 *a1, SVECTOR *a2);

s16 func_8014C5D0(s32 a0, s32 a1) {

    extern u8 D_8018C054;
    return func_8014C5FC(a0, a1, &D_8018C054);
}


#include "../shared/ov/func_8014C5FC.h"


#include "../shared/ov/func_8014C6AC.h"


#include "../shared/ov/func_8014C6C0.h"


#include "../shared/ov/func_8014C6D0.h"


#include "../shared/ov/func_8014C6E0.h"


// @class: schedule
// @unstuck(P36): none — MATCH (match_one 91/91)
//
// Levers used (all byte-gated on ov_SC07_006):
//  1. §struct  8-byte alignment-1 struct copy `*(M8_8014C6F4*)(a+0x164) = *(M8_8014C6F4*)(p+0x10)`
//     -> the lwl/lwr,lwl/lwr,swl/swr,swl/swr block (engine_types.h M8_xxx convention).
//  2. §17 base-pointer cache: `u8 *p = guess_g_PlayerRecord;` (NOT a direct guess_g_PlayerRecord[0x49]) so gcc pins
//     the base into callee-saved $s1 and hoists the la into the prologue (live across the jal).
//  3. §17 register pins: the search result `e` MUST be $v0 and the limit `lim` $v1, else
//     local-alloc swaps the loop IV/limit pair ($v1<->$a0) and coalesces `e` into the IV.
//  4. DELAY-SLOT lever (new): writing the compare constant as its own pre-loop statement
//     (`want = 0x22;`) instead of the literal `0x22` inside the loop test. With the literal,
//     loop.c hoists the `li $a1,0x22` into the loop PREHEADER (after the duplicated entry test),
//     so reorg.c's guard branch has nothing local to take and instead COPIES the branch-target
//     insn (`addu $v0,$zero,$zero`) into its delay slot and redirects past it — a +1 shift that
//     also lets the loop-back branch steal the same insn (nop -> move). Materialising the
//     constant in the block BEFORE the entry test makes fill_simple_delay_slots take it from
//     the preceding insns, reproducing `beqz $v0,.L8014C7F4 / addiu $a1,$zero,0x22` and leaving
//     the loop-back delay slot a nop. `want` needs no pin — gcc lands it in $a1 on its own.


#include "../shared/ov/func_8014C6F4.h"


#include "../shared/ov/func_8014C860.h"


#include "../shared/ov/func_8014C88C.h"


#include "../shared/ov/func_8014C8C8.h"


#include "../shared/ov/func_8014C8F0.h"


#include "../shared/ov/func_8014C918.h"


#include "../shared/ov/func_8014C968.h"


#include "../shared/ov/func_8014C978.h"


#include "../shared/ov/func_8014C98C.h"


#include "../shared/ov/func_8014C99C.h"


#include "../shared/ov/func_8014CA00.h"


/* de-macroized: per-overlay-local decl for func_80147364 (byte-true sig); do NOT re-macroize */
    extern u16 func_8014CA70(Unkstruct_801202A0 *a0, s32 a1);
    extern void func_80147364(u16 param_1, u16 param_2);
    extern void *D_8012707C;
#include "../shared/ov/func_8014CA14.h"


#include "../shared/ov/func_8014CA70.h"


/* de-macroized: per-overlay-local decl for func_80147364 (byte-true sig); do NOT re-macroize */
    extern u16 func_8014CAE4(Unkstruct_801202A0 *a0, s32 a1);
    extern void func_80147364(u16 param_1, u16 param_2);
    extern void *D_8012707C;
#include "../shared/ov/func_8014CA88.h"


#include "../shared/ov/func_8014CAE4.h"


#include "../shared/ov/func_8014CAFC.h"


#include "../shared/ov/func_8014CB0C.h"


#include "../shared/ov/func_8014CB1C.h"


#include "../shared/ov/func_8014CB2C.h"


#include "../shared/ov/func_8014CB58.h"


#include "../shared/ov/func_8014CB68.h"


#include "../shared/ov/func_8014CB7C.h"


#include "../shared/ov/func_8014CB8C.h"


#include "../shared/ov/func_8014CB9C.h"


#include "../shared/ov/func_8014CBD8.h"


#include "../shared/ov/func_8014CBE8.h"


#include "../shared/ov/func_8014CBF8.h"


#include "../shared/ov/func_8014CC28.h"



extern s32 func_8014CD0C(u8 *a0);

#define SHARED_FN func_8014CCB4
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014CCB4.h"
#undef SHARED_SLOT
#undef SHARED_FN


/* de-macroized: per-overlay-local decl for func_8014CF04 (byte-true sig); do NOT re-macroize */
    extern s32 func_8014CF04(s32, void*, void*);
    extern int func_8014CD80(Unkstruct_80126B58 *param_1, unsigned short *param_2, unsigned short *param_3);
    s32 func_8014CD0C(u8 *a0) {
        s32 r;
        u16 sp10[3];
        u16 sp18[3];
        u16 b;
        u16 c;
        u16 d;
        b = *(u16 *)(a0 + 0x6);
        sp18[0] = b;
        sp10[0] = b;
        c = *(u16 *)(a0 + 0xA);
        sp10[1] = c - 3;
        d = *(u16 *)(a0 + 0xE);
        sp18[1] = c + 5;
        sp18[2] = d;
        sp10[2] = d;
        if (*(s32 *)(a0 + 0x174) == 0) {
            r = func_8014CF04((s32)a0, sp10, sp18);
        } else {
            r = func_8014CD80((s32)a0, sp10, sp18);
        }
        return r;
    }  /* dedup: shared engine-core @0x8014cd0c (src/shared) */


// @class: regalloc-order
// @stuck: none — MATCH (97 ins). Levers: (1) goto-into-if to place the early-return
//   CE00 block between the CDEC block and the main body; (2) swap if/else so the
//   &8!=0 (80135A4C) path is fall-through; (3) reorder tail so the cleanup(cec4) is
//   fall-through and the return-1 block (ced0) is the forward bnez target;
//   (4) pin iVar3 to $3 (v1) so call-returns move to v1 and store-temp stays v0;
//   (5) split store-temp (uVar1->v0) from tail-temp (uVar2->v1).

#include "../shared/ov/func_8014CD80.h"


// @class: plumbing
// @stuck: none — MATCH (82/82 ins, relocation-masked) both standalone AND spliced into the real
//   TU; the ONLY blocker to banking is the §63 header decl in src/shared/engine_core.h:8965
//   (inside DEFINE_func_8014CD0C, used by ov_SC07_006_jr_80140608.c itself) —
//   `extern void func_8014CF04(s32,void*,void*);` must become `extern s32 ...`.
//   `tools/fix_header_decl.py --fn func_8014CF04 --draft <this> --check` reports exactly 1 SAFE
//   rewrite. Verified: with that one-line header fix the FULL spliced TU cc1-compiles rc=0 and
//   maspsx+as -> objdump gives 0 masked mismatches vs the target .s (probe: .run/_cf04_probe).
//
// Two-IV actor-table scan over guess_g_ObjectTable[96] (stride 0x10C, end = base + 0x6480 = guess_g_BoxHitCenterX).
// Three codegen levers, all required:
//  1) far-field pointer q PINNED to $s1 ($17) — the target's second induction variable is the
//     combine_givs representative at base+0x75; pinning it stops loop.c splitting the 0x74/0x75
//     cluster into extra spurious IVs (§30/§17 IV-COMBINE, inverted: here the target WANTS the
//     2nd IV, so nail it to one hard reg instead of collapsing it).
//  2) loop bound written as (guess_g_ObjectTable + 0x6480) — ONE symbol+addend, so the entry guard reuses
//     the base already live in $s0 -> `addiu $v0,$s0,0x6480` + `sltu` (matches 8014CF2C/CF30).
//     Writing the distinct symbol guess_g_BoxHitCenterX forces a lui/addiu pair at the guard (+1 insn);
//     the LATCH still rematerializes %hi/%lo of the end address (8014D010/D014), which is what
//     gcc does with the folded form anyway (masked).
//  3) explicit `if (guard) { q = ...; do {} while (...); }` — the pinned q-init emits at its
//     lexical point, so putting it INSIDE the guard defers it to the preheader (past the guard
//     branch), reproducing the target's `sw $s1` in the guard's delay slot + `addiu $s1,$s0,0x75`.
//
// Signature note (§58b / §63): the def sig is byte-TRUTH. Params are kept EXACTLY as the
// engine_core.h caller decl (`s32, void*, void*`) so the required header rewrite is the minimal,
// fix_header_decl-SAFE return-type-only edit (void -> s32); param_3 is cast to u16* at each use.
// No fleet TU carries both DEFINE_func_8014CD0C() and the 5 stray `extern void func_8014CF04(s32 param_1, void *param_2, void *param_3);`
// K&R decls, so the header rewrite has no collateral conflict (checked).

extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_8014C918(Unkstruct_80126B58 *a0, s32 a1);

s32 func_8014CF04(s32 param_1, void *param_2, void *param_3) {
    register u8 *q __asm__("$17");  // !FAKE: pin $17 — NEEDED DIFFERS (P36 rung B tus2) wall:reload-reg-choice
    u16 *p;
    s32 r;

    p = (u16 *)guess_g_ObjectTable;
    if (p < (u16 *)(guess_g_ObjectTable + 0x60)) {
        q = (u8 *)guess_g_ObjectTable + 0x75;
        do {
            if (*p != 0
                && (*(u16 *)(q - 0x19) & 0x400)
                && *(s32 *)(q - 0x1D) != 0
                && p != *(u16 **)(param_1 + 0x178)
                && p != *(u16 **)(param_1 + 0x174)
                && *(s16 *)(q - 0x6B) >= *(s16 *)(param_1 + 0xA)
                && func_80135A4C(*(s32 *)(q - 0x55), *(s32 *)(q - 0x1D), param_2, param_3) != 0) {
                *(u16 **)(param_1 + 0x174) = p;
                q[-1] = 1;
                *(u16 *)(param_1 + 6) = ((u16 *)param_3)[0];
                *(u16 *)(param_1 + 0xA) = ((u16 *)param_3)[1];
                *(u16 *)(param_1 + 0xE) = ((u16 *)param_3)[2];
                r = func_8014C918(param_1, q[0]);
                *(u16 *)(param_1 + 0x16E) = r & 0xFF;
                return 1;
            }
            p += 0x86;
            q += 0x10C;
        } while (p < (u16 *)(guess_g_ObjectTable + 0x60));
    }
    return 0;
}



extern s32 func_8014D0A4(Unkstruct_80126B58 *);

#define SHARED_FN func_8014D04C
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014D04C.h"
#undef SHARED_SLOT
#undef SHARED_FN


/* de-macroized: per-overlay-local decl for func_8014D12C (byte-true sig); do NOT re-macroize */
    extern s32 func_8014D2A0(Unkstruct_80126B58 *a0, void *a1, void *a2);
    extern s32 func_8014D12C(Unkstruct_80126B58 *, void*, void*);
#include "../shared/ov/func_8014D0A4.h"


// @class: plumbing
// @unstuck(P36): none — MATCH (93/93). BANK NOTE: the in-TU DEFINE_func_8014D0A4() macro
//   (engine_core.h:9511, instantiated at ov_SC07_006_jr_80140608.c:3607) forward-declares
//   `extern s32 func_8014D12C(s32 a0, void *a1, void *a2);` — a `void` return conflicts with
//   this def, which MUST return s32 (the target sets $v0 = 0/1: addu v0,zero,zero x2 +
//   addiu v0,zero,1). Params are already canonical (s32, void*, void*), so the only edit
//   needed is that one extern's return type: `void` -> `s32` (byte-neutral: the caller
//   discards $v0). Do NOT let sig_unify force a `void` def-sig — that loses 3 instructions.
#include "common.h"

#include "../shared/ov/func_8014D12C.h"


#include "../shared/ov/func_8014D2A0.h"



extern s32 func_8014D438(Unkstruct_80126B58 *);

#define SHARED_FN func_8014D3E0
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014D3E0.h"
#undef SHARED_SLOT
#undef SHARED_FN


/* de-macroized: per-overlay-local decl for func_8014D610 (byte-true sig); do NOT re-macroize */
    extern s32 func_8014D610(Unkstruct_80126B58 *, s32, u16*);
    extern s32 func_8014D4C0(Unkstruct_80126B58 *a0, Unkstruct_80126B58 *a1, Vec3s *a2);
#include "../shared/ov/func_8014D438.h"


// @class: schedule
// @unstuck(P36): none — MATCH (goto forces the &&-body out of line; the success path as the
//         if(call!=0){...} THEN-block makes ret0 the inline fall-through; psVar3-first compare)
// Bankable variant: uses the CANONICAL func_80135A4C decl (engine_core.h:11555) verbatim and
// casts the ARGUMENTS at the call site — no redeclaration, no function-pointer cast.
//
// SESSION-19: the §30#2 return widen (extern void -> extern s32, fleet-wide) cleared the RETURN
// half of the self-decl conflict; the PARAMETER half remained — the fleet canon is
// `extern s32 func_8014D4C0(s32 a0, void *a1, void *a2);` (engine_core.h:9530, inside
// DEFINE_func_8014D438) while the byte-true shape wants u16* element access.  Defining the
// params as the canonical `void *` and casting AT EACH USE is compile-time-only and keeps the
// definition compatible with the macro's decl — the same move §17a-1 makes at a call site,
// applied to the def's own signature (cf. func_80174CB0, SESSION-18).
#include "common.h"

#include "../shared/ov/func_8014D4C0.h"


// @class: other
// @unstuck(P36): first draft — untested

#include "common.h"

#include "../shared/ov/func_8014D610.h"



extern s32 func_8014D790(Unkstruct_80126B58 *);

#define SHARED_FN func_8014D738
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014D738.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014D790.h"


extern void func_8012AAAC(Unkstruct_801202A0 *arg0);

// @class: schedule
// @unstuck(P36): none — MATCH (304/304), symcheck SYMS-OK 12/12, and the whole-TU cc1 stage now compiles CLEAN
//
// ══════════════════════════════════════════════════════════════════════════════
// SESSION-22 RE-DERIVATION + THE ROOT-CAUSE FIX FOR THE "ASSEMBLER-STAGE" FAILURE
// ══════════════════════════════════════════════════════════════════════════════
// The SESSION-21 draft did reach match_one MATCH (re-verified this session, 304/304)
// and symcheck SYMS-OK — but the whole-binary build died with an opaque `Error 33`
// that was logged as "an ASSEMBLER-stage failure I did not finish diagnosing".
//
// IT IS NOT AN ASSEMBLER FAILURE. Stage-by-stage isolation of the real pipeline
// (cpp | cc1 | maspsx | as) over a scratch copy of src/ov_SC01_077/ov_SC01_077_after.c
// with this function spliced in place of its INCLUDE_ASM gives:
//     cpp    rc=0
//     cc1    rc=33   <-- ".../tu.c:1901: conflicting types for `Ent'"
//                        "src/shared/engine_types.h:434: previous declaration of `Ent'"
//     maspsx rc=0
//     as     rc=0    (only benign "used $at without .set noat" warnings)
// `33` is CC1's exit code, surfaced by the recipe's `set -o pipefail` (Makefile:560).
// Because `as` is the LAST stage in that pipe, make attributes the failure to the
// assembler — the same misread that made func_8012AAAC's "opaque Error 33" look
// assembler-shaped until it was isolated stage by stage.
//
// ROOT CAUSE: the draft declared `typedef struct Ent { ... } Ent;` at FILE scope.
// `Ent` is already a shared engine type (src/shared/engine_types.h:434,
//   typedef struct { u16 guard; u16 pad; u16 field; u8 rest[14]; } Ent;
// a 20-byte struct), pulled into every overlay TU through
// src/ov_SC01_077/../shared/engine_core.h. gcc-2.7.2 rejects the redefinition
// outright (an ERROR, not the "type mismatch with previous external decl"
// WARNING that the rest of this TU is full of), so cc1 aborts.
//
// THE FIX, and why this shape: all three helper types are now declared at BLOCK
// scope inside func_8014D820 itself. That is strictly better than renaming to
// `Ent_8014D820` at file scope, because this function is an h_seq family EXEMPLAR
// with 138 members: a file-scope type name has to stay unique against 138 distinct
// overlay TUs *and* against whatever engine_types.h grows next, while a block-scope
// typedef can never collide with anything, in any TU, ever. It also matches the
// fleet convention — src/shared/engine_core.h contains ZERO `typedef struct`
// (all 0 of them); every DEFINE_ macro body uses engine_types.h types or local ones.
// Typedefs emit no code and create no allocno, so the move is byte-neutral:
// re-verified MATCH (304 ins) after the change, and the local DECLARATION ORDER
// below is untouched (§76 — declaration order is the dominant regalloc lever here).
//
// ══════════════════════════════════════════════════════════════════════════════
// THE BODY (SESSION-21 derivation, each lever re-verified this session)
// ══════════════════════════════════════════════════════════════════════════════
// func_8014D820 (304 ins, ov_SC01_077, h_seq family exemplar, 138 members).
// The whole residual off the SESSION-18 close=9 seed was a sched1 PERMUTATION
// inside ONE basic block (idx 79..101, the pos/desc set-up between the `slti 0x400`
// guard and the `currentLocationId` test): identical multiset of insns, identical
// register assignment, wrong positions. §66d-5 exactly — classed WIDTH [structural]
// at every waypoint and not structural at all.
//
// The lever (reusable): that block is 12 statements over a small dependency poset
// (load x0/y0/z0 -> add -> store pos.* / desc.*), so source ORDER is the only
// control and the space of linear extensions is enumerable. A dependency-respecting
// sweep found MATCH at
//   x0; pos.x; y0; pos.y; z0; tx; pos.z; tz; desc.x; desc.z; ty; desc.y
// i.e. all three loads and both pos stores first, then the two adds, then the desc
// stores, with the y accumulator (`ty`) computed LAST. No pin, no barrier, no
// permuter run. Eleven hand attempts on this window (SESSION-18) were inert or
// worse — hand-reading a 12-statement schedule permutation is the wrong tool;
// brute-forcing the linear extensions is the right one.
//
// Load-bearing levers (each re-verified by removal this session):
//   * the `a0v` launder (`__asm__("" : "=r"(a0v) : "0"(a0))`) — drop => 9 mismatched
//   * the `a2` $7 pin                                         — drop => 5
//   * the `a2x -> a2` launder (vs a plain copy)               — drop => 1
//   * `new_var3` (the s16 stash of dx feeding ratan2)         — drop => 2
//   * `new_var2` (the desc.y + 0x10 accumulator)              — drop => 2
// The `a2` pin's live range ENDS before the first `jal` (last use is
// `desc.z = a2[2] - a1[2]`), so it is §42e-CORRECTION / §74-safe to propagate.
//
// SYMBOLS (§58 rule 1/2): all five data externs use the canonical splat spelling and
// the engine_core.h type — `u8 guess_g_ObjectTable[]`, `u8 guess_g_BoxHitNormalX[]`, `s16 guess_g_BoxHitNormalZ`,
// `u8 D_8018C05C[]`, `s16 currentLocationId`. symcheck: SYMS-OK, 12 symbols agree.
//
// The one deliberate divergence (§27 step 2 / rule 3): func_80135A4C's canonical
// extern is 4-arg but this call site sets only $a0-$a2, so the canonical decl is
// kept verbatim (it is also the TU's own spelling at ov_SC01_077_after.c:1651/1709)
// and the ARITY is cast at the call site.
//
// BANKING NOTE for the orchestrator (carried forward from SESSION-18, still true):
// 1 `self_decl_hdr` axis remains — DEFINE_func_8014D790's body declares
// func_8014D820, so that macro in engine_core.h needs the §85 return-axis widen
// (already applied). With the `Ent` collision gone the TU's cc1 stage is clean.










extern s16 currentLocationId;
extern Unkstruct_801202A0 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern s32 ratan2(s32 a0, s32 a1);
extern s32 func_80135A4C(s32 a0, s32 a1, Vec3s *a2, Vec3s *a3);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void func_800139C8(s32 a0, void *a1, void *a2);
extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 func_8014DCE0(Unkstruct_801202A0 *arg0, s32 arg1, s32 arg2);
extern s32 func_80133784(s32 a0, SVECTOR *a1, SVECTOR *a2);
s32 func_8014D820(s32 a0, u16 *a1, u16 *a2x)
{

    extern u8 D_8018C05C[];
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
  /* BLOCK-SCOPE types — see the header note. `Ent` at file scope collides with
     src/shared/engine_types.h:434 and kills the TU's cc1 stage (exit 33). */
  int new_var2;
  s16 new_var3;
u16 *a2;
  V4 out[3];
  V4 pos;
  Desc desc;
  Unkstruct_801202A0 *ent;
  Unkstruct_801202A0 *p;
  s32 dx;
  s32 dz;
  s32 ex;
  s32 ez;
  s32 r1;
  s32 r2;
  s32 r3;
  s32 ang;
  s32 x0;
  s32 y0;
  s32 z0;
  s32 tx;
  s32 tz;
  s32 ty;
  s32 r;
  s32 t;
  s32 u;
  s32 a0v;
a2 = a2x;
  t = a2[0];
  u = a1[0];
  dx = t - u;
a0v = a0;
  new_var3 = (s16) dx;
  t = a2[2];
  u = a1[2];
  dz = t - u;
  if (((s16) (dx | dz)) == 0)
  {
    goto fail;
  }
  desc.x = dx;
  desc.y = a2[1] - a1[1];
  desc.z = a2[2] - a1[2];
  ent = *((Unkstruct_801202A0 **) (a0v + 0x170));
  if (ent->unk0 == 0)
  {
    goto fail;
  }
  if ((ent->unk5C.h.unk5C.u & 0x1000) == 0)
  {
    goto fail;
  }
  if (ent->unk58.s == 0)
  {
    goto fail;
  }
  if (((s32 (*)(s32 a0, s32 a1, s32 *a2, s32 a3))func_80135A4C)(ent->unk20.val, ent->unk58.s, (s32) a1, a2x) == 0)
  {
    goto fail;
  }
  ex = ent->unk4.i.hi.u - (*((u16 *) (a0v + 6)));
  ez = ent->unkC.i.hi.u - (*((u16 *) (a0v + 0xE)));
  r1 = (s16) ratan2((s16) dz, new_var3);
  r2 = (s16) ratan2((s16) ez, (s16) ex);
  r3 = (s16) func_80012A60(r1, r2);
  if (0x400 <= r3)
  {
    goto fail;
  }
  desc.f20 = 0;
  desc.f1C = 0;
  desc.f18 = 0;
  x0 = ent->unk4.i.hi.u;
  pos.unk0 = x0;
  y0 = ent->unk8.i.hi.u;
  pos.unk2 = y0;
  z0 = ent->unkC.i.hi.u;
  tx = x0 + desc.x;
  pos.unk4 = z0;
  tz = z0 + desc.z;
  desc.x = tx;
  desc.z = tz;
  ty = (y0 + desc.y) + 8;
  desc.y = ty;
  if (currentLocationId != 0x3008)
  {
    for (p = guess_g_ObjectTable; p < guess_g_ObjectTable + 0x60; p++)
    {
      if (p == ent)
      {
        continue;
      }
      if (p->unk0 == 0)
      {
        continue;
      }
      if (p->unk5C.h.unk5C.u == 0)
      {
        continue;
      }
      if (p->unk58.s == 0)
      {
        continue;
      }
      func_80135888(p->unk20.val, p->unk58.s, (s32) (&pos), (s32) (&desc));
    }

  }
  else
  {
    ang = ratan2(((s16) x0) - ((s16) tx), ((s16) z0) - ((s16) tz)) & 0xFFF;
    func_800139C8(ang, D_8018C05C, &out[0]);
    func_800139C8((s16) (ang - 0x155), D_8018C05C, &out[1]);
    func_800139C8((s16) (ang + 0x155), D_8018C05C, &out[2]);
    out[0].unk0 += pos.unk0;
    out[0].unk2 = pos.unk2;
    out[0].unk4 += pos.unk4;
    out[1].unk0 += pos.unk0;
    out[1].unk2 = pos.unk2;
    out[1].unk4 += pos.unk4;
    out[2].unk0 += pos.unk0;
    out[2].unk2 = pos.unk2;
    out[2].unk4 += pos.unk4;
    for (p = guess_g_ObjectTable; p < guess_g_ObjectTable + 0x60; p++)
    {
      if (p == ent)
      {
        continue;
      }
      if (p->unk0 == 0)
      {
        continue;
      }
      if (p->unk5C.h.unk5C.u == 0)
      {
        continue;
      }
      if (p->unk58.s == 0)
      {
        continue;
      }
      if (func_8014DCE0((s32) p, (s32) (&pos), (s32) (&out[0])) != 0)
      {
        __builtin_memcpy((void *) ((s32) (&desc)), (void *) ((s32) (&pos)), 8);
      }
    }

  }
  r = func_80133784(0, &pos, (s32) (&desc));
  if ((r == 0) || ((r == 0x2000) && ((((u16)guess_g_BoxHitNormalX.vx) | ((u16) guess_g_BoxHitNormalZ)) == 0)))
  {
    ent->unk4.i.hi.u = desc.x - desc.f18;
    ent->unk8.i.hi.u = desc.y;
    ent->unkC.i.hi.u = desc.z - desc.f20;
    desc.x -= pos.unk0;
    desc.y -= pos.unk2;
    desc.z -= pos.unk4;
    *((u16 *) (a0v + 6)) = a1[0] + desc.x;
    new_var2 = desc.y;
    new_var2 = new_var2 + 0x10;
    *((u16 *) (a0v + 0xA)) = a1[1] + new_var2;
    *((u16 *) (a0v + 0xE)) = a1[2] + desc.z;
  }
  else
  {
    *((u16 *) (a0v + 6)) = a1[0];
    *((u16 *) (a0v + 0xA)) = a1[1] + 0x10;
    *((u16 *) (a0v + 0xE)) = a1[2];
  }
  return 1;
  fail:
  *((s32 *) (a0v + 0x170)) = 0;

  return 0;
}


#include "../shared/ov/func_8014DCE0.h"


#include "../shared/ov/func_8014DD8C.h"



extern s32 func_8014DF94(Unkstruct_80126B58 *);

#define SHARED_FN func_8014DF3C
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014DF3C.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014DF94.h"


#include "../shared/ov/func_8014E048.h"


#include "../shared/ov/func_8014E284.h"


extern s32 func_8014E48C(Unkstruct_80126B58 *);

#define SHARED_FN func_8014E434
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014E434.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014E48C.h"


#include "../shared/ov/func_8014E514.h"


//      — the guard makes $v1, CSE turns the in-body `e = p + 0x6480` into a copy of it, and
//      regalloc does not coalesce (gcc-2.7.2 has no coalescing, regalloc.md K8). The back edge
//      then uses the register ($s5), NOT a rematerialised %hi/%lo(guess_g_BoxHitCenterX) as in
//      func_8014CF04 — so do NOT reuse that sibling's absolute-bound half here.
//
//  (2) TWO INDUCTION VARIABLES, secondary base +0xE. `q = p + 0xE` carries every access except
//      the two that use the entry pointer itself (`*(u16 *)p` and `*(u8 **)(a0+0x17C) = p`):
//      offsets -0x8 / 0x0 / 0x12 / 0x4A / 0x4E off q  ==  0x6 / 0xE / 0x20 / 0x58 / 0x5C off p.
//      A single-pointer spelling is NOT equivalent: gcc emits ONE base and the function comes
//      out 56 ins (verified). The negative displacement is the tell that the second pointer is
//      in the source, not a compiler-made giv.
//
//  (3) REGISTER PINS ($16/$17) — the one non-obvious lever, and it is a genuine density
//      knife-edge (regalloc.md K2 / §RC-15). Unpinned, the .lreg reads
//        p:  9 refs / 24 insns -> floor_log2(9)*9/24 = 1.125
//        q:  8 refs / 22 insns -> floor_log2(8)*8/22 = 1.091
//      so p wins $s0 by ~3% and the whole function comes out with p/q SWAPPED (17 mismatches,
//      every one of them a bare $s0<->$s1 rename). The target wants q in $s0. Decl-order swap
//      does nothing (ties are not what decides it — p genuinely out-scores q). Rather than
//      hunt a +1-ref anchor (§RC-11 `#APP` would sit next to three delay slots that maspsx
//      fills: the `beqz $a1` slot, the `jal` slot and the `bnez` slot), pin both:
//        register u8 *p __asm__("$17");  register u8 *q __asm__("$16");
//      Both are callee-saved, so the live-across-`jal` range is §42e/§74-safe by construction
//      (the ov_SC03_099 func_8014D820 caveat only applies to caller-saved pins). Everything
//      else falls out naturally: a0->$s2, a1->$s3, a2->$s4, e->$s5.
//
//  (4) `t = *(s32 *)(q + 0x4A)` is loaded ONCE and reused as arg1 of func_80135888 — that is
//      why `lw $a1, 0x4A($s0)` sits at the zero-test rather than at the call.
//
// The func_80135888 decl below is byte-compatible with the one this TU already carries at
// ov_SC01_077_after.c:2303, so it is not a second conflict axis.

extern s32 func_80135888(s32 a0, s32 a1, s32 a2, s32 a3);

/* §37/§124 asm-label alias: the fleet canon declares this `extern void` (engine_core.h:13392,
 * inside DEFINE_func_8014E48C()); the byte-true body must return s32. Aliasing the C name
 * sidesteps the RETURN-axis conflict with no header edit. This line MUST travel with the body. */
extern s32 func_8014E5B4(Unkstruct_80126B58 *a0, void *a1, void *a2);

#include "../shared/ov/func_8014E5B4.h"



extern s32 func_8014E6F8(Unkstruct_80126B58*);

#define SHARED_FN func_8014E6A0
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014E6A0.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014E6F8.h"


#include "../shared/ov/func_8014E790.h"


#include "../shared/ov/func_8014E83C.h"



extern s32 func_8014E98C(Unkstruct_80126B58 *a0);

#define SHARED_FN func_8014E934
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014E934.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014E98C.h"


#include "../shared/ov/func_8014EA4C.h"



extern s32 func_8014ED80(SubED80*);

#define SHARED_FN func_8014ED28
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014ED28.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014ED80.h"


#include "../shared/ov/func_8014EE14.h"



extern s32 func_8014F24C(Unkstruct_80126B58*);

#define SHARED_FN func_8014F1F4
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014F1F4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014F24C.h"


#include "../shared/ov/func_8014F2E0.h"


// @class: def-side return-type wall (cookbook §30 #2)
// @unstuck(P36): none — MATCH (32 ins) standalone; banks after the §30#2 widen described below.
//
// SHAPE (read straight off the asm):
//   guard  : `lw $v0,0x44($a0)` & 0x40000 -> bnez to the epilogue.
//   compare: three s16 pairs (6 vs 0x88, 0xA vs 0x8A, 0xE vs 0x8C) -> all equal ? F468 : F6F4.
//   Neither call passes an argument (no `move $a0,..`, and $a0 is already live) -> both are ().
//
// THE DELAY SLOT IS THE WHOLE STORY:  `bnez $v0, .L8014F458` is followed by
// `addu $v0, $zero, $zero`.  That is dbr's eager-steal (§31 D3) of the *return-value set* from
// the `return 0;` block, which cc1 then merges into the shared epilogue ($L2/$L5 collapse).
// A `void` definition DCEs that set (nothing keeps $v0 live at a void epilogue) and the slot
// becomes a `nop` -> 31/32.  Verified exhaustively (see the agent report): pinning
// `register s32 rv __asm__("$2")` and storing 0 is deleted as dead; keeping it alive with a
// zero-byte `__asm__ __volatile__("" : : "r"(rv))` DOES put `move $v0,$zero` in the delay slot
// but leaves an active insn in the $L2 block, so the func_8014F6F4 arm can no longer fall
// through to the epilogue and pays `j $L1` + nop -> 34 ins.  `register volatile` gets a stack
// slot (frame 0x20).  There is no void-typed C form that emits this byte sequence.
//
// => the byte-true def-sig is `s32 func_8014F3E8(s32)`.  The fleet canon is
//    `extern void func_8014F3E8(s32 a0);` -- 15 DEFINE_func_* macros in src/shared/engine_core.h
//    (lines 4120, 7733, 7747, 7774, 7788, 7815, 7829, 7856, 7883, 7910, 8215, 19216, 20926,
//    21103, 25586).  Eleven DISCARD the return (`func_8014F3E8(a0);`); four already read $v0
//    through the §17a-1 return-cast `((s32 (*)(s32))func_8014F3E8)(..)` -- engine_core.h:25593
//    even documents it ("canonical func_8014F3E8 is void, but its $v0 is tested here").  So the
//    cookbook §30 #2 escape applies verbatim.
//
//    BANKING RECIPE (mechanical, byte-neutral -- decls emit no code, every call site either
//    discards the return or already goes through a fn-ptr cast):
//        sed -E -i 's/extern void (func_8014F3E8)/extern s32 \1/g' \
//            src/shared/engine_core.h src/*/*.c
//    Scope, measured: 15 lines in engine_core.h + 3349 in src/*/*.c
//    (3197 `(s32 a0)` + 140 `(s32)` + 12 K&R `()`).  ALL THREE spellings must move together --
//    widening only engine_core.h leaves each overlay's §8b carried decl layer at `void` and the
//    conflict simply reappears per-overlay (reproduced: ov_SC01_000_jr_80154C24.c:736 vs 1265).
//    The K&R `()` form is compatible with an `s32` param (default-promotion-safe).
//    Then fleet re-gate (`make check-all`).
//
//    BYTE-PROVEN IN SCRATCH (no src/ file touched; shadow copies under .run/drafts-s18b2/):
//      * target TU (src/ov_SC07_006/ov_SC07_006_jr_80140608.c, INCLUDE_ASM removed, this file
//        spliced in): real header -> `cc1 rc=33, conflicting types for func_8014F3E8`;
//        widened header -> cc1 rc=0, no hard diagnostics, func_8014F3E8 = 32/32 ins, 0 diffs.
//      * byte-neutrality: same TU un-spliced, and ov_SC01_000_jr_80154C24.c +
//        ov_SC01_000_jr_8015C32C.c (both instantiate the return-casting macros
//        DEFINE_func_80157580 / DEFINE_func_801612B8; the other two are DEFINE_func_80155D70 and
//        DEFINE_func_80151AE4) -- `.text` cmp identical before/after.
//
// Callee decls are the TU/fleet canon VERBATIM:
//   func_8014F468 is DEFINED in this same TU as `void func_8014F468(void)` (an inline-asm
//   $sp-switch trampoline whose real result is left in $v0) -> keep `extern void ...(void)`
//   and recover the value with the §17a-1 return-cast at the CALL SITE.
//   func_8014F6F4 is fleet-canonical `extern int func_8014F6F4(void);` (e.g.
//   src/ov_SC07_006/ov_SC07_006_jr_80159C84.c:622) and is INCLUDE_ASM in this TU, so no conflict.
#include "common.h"

#include "../shared/ov/func_8014F3E8.h"



extern s32 func_8014F4C0(Unkstruct_80126B58 *arg0);

#define SHARED_FN func_8014F468
#define SHARED_SLOT D_801F4EF4
#include "../shared/ov/func_8014F468.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014F4C0.h"



extern int func_8014F74C(Unkstruct_80126B58 *arg0);

#define SHARED_FN func_8014F6F4
#define SHARED_SLOT D_801F4EF4
#include "../shared/ov/func_8014F6F4.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014F74C.h"



// @class: other
// @unstuck(P36): none — MATCH (full inline-asm $sp-switch trampoline w/ 0x40000 guard, jal func_8014FA70, stash D_801F4EF4; maspsx auto-fills jal delay slot)

extern s32 func_8014FA70(Unkstruct_80126B58 *a0);

#define SHARED_FN func_8014FA04
#define SHARED_SLOT D_801F4EF4
#include "../shared/ov/func_8014FA04.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014FA70.h"



extern s32 func_8014FC18(Unkstruct_80126B58 *self);

#define SHARED_FN func_8014FBC0
#define SHARED_SLOT D_801F4EF4
#include "../shared/ov/func_8014FBC0.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014FC18.h"



extern int func_8014FD54(int);

#define SHARED_FN func_8014FCFC
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_8014FCFC.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_8014FD54.h"


#include "../shared/ov/func_8014FDF4.h"


// @class: regalloc-order
// @unstuck(P36): none — MATCH

#include "common.h"

#include "../shared/ov/func_8014FE60.h"


#include "../shared/ov/func_8014FFDC.h"

#include "../shared/ov/func_80150150.h"


#include "../shared/ov/func_80150170.h"

#include "../shared/ov/func_801502EC.h"

#include "../shared/ov/func_80150460.h"



extern s32 func_801504D8(u16*);

#define SHARED_FN func_80150480
#define SHARED_SLOT D_801F4EF0
#include "../shared/ov/func_80150480.h"
#undef SHARED_SLOT
#undef SHARED_FN


#include "../shared/ov/func_801504D8.h"


#include "../shared/ov/func_80150528.h"


extern void func_801506A4(s32 arg0, s32 arg1);
#include "../shared/ov/func_801505FC.h"


extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_SpawnSmallObjectType1DAbove(Unkstruct_80126B58 *a0, s32 a1, s32 a2);
extern void func_8014ADA8(s32 a0, s32 a1);
extern void func_8014BB24(s32 a0, s32 a1, s32 a2);



void func_801506A4(s32 arg0, s32 arg1) {

    extern u16 aD80078EB4 __asm__("g_PlayerHp");
    extern void func_80150820(s32, s32);
    extern void func_8015086C(int);
    extern unsigned short D_8018C06C[];
    extern unsigned short D_8018C074[];
    extern unsigned short D_8018C07C[];

    int mode;

    mode = ((Unkstruct_801202A0 *)arg1)->unk0;
    ((Unkstruct_801202A0 *)arg1)->unk5C.h.unk5C.u |= 1;
    switch (mode) {
    case 0x31:
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x452);
        ((void(*)(int, unsigned))func_8014ADA8)(((int)arg0), D_8018C06C[((Unkstruct_801202A0 *)arg1)->unk70.s]);
        ((void(*)(int, int, unsigned))guess_SpawnSmallObjectType1DAbove)(((int)arg0), 3, D_8018C06C[((Unkstruct_801202A0 *)arg1)->unk70.s]);
        break;
    case 0x32:
        if ((*(unsigned short*)&aD80078EB4) != 0) {
            ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x452);
            ((void(*)(int, unsigned, int))func_8014BB24)(((int)arg0), D_8018C074[((Unkstruct_801202A0 *)arg1)->unk70.s], 1);
            ((void(*)(int, int, unsigned))guess_SpawnSmallObjectType1DAbove)(((int)arg0), 2, D_8018C074[((Unkstruct_801202A0 *)arg1)->unk70.s]);
        }
        break;
    case 0x33:
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x452);
        ((void (*)(int, unsigned))func_80150820)(((int)arg0), D_8018C07C[((Unkstruct_801202A0 *)arg1)->unk70.s]);
        break;
    case 0xC5:
    case 0x27B:
        ((void(*)(int))guess_PlaySoundUnlessSkipped)(0x452);
        func_8015086C(((int)arg0));
        break;
    }
}


#include "../shared/ov/func_80150820.h"


#include "../shared/ov/func_8015086C.h"


#include "../shared/ov/func_801508B4.h"


extern s32 func_8015094C(s32 a0);
#include "../shared/ov/func_801508F8.h"



extern s32 func_80021174(s32 a0, s32 a1);

s32 func_8015094C(s32 param_1) {

    extern S16 D_801F4500;
    extern s32 D_8018C084;
    extern s32 guess_g_MainCameraRefPointX; // Names ledger: config/names.tsv guess_g_MainCameraRefPointX
    extern s32 guess_g_MainCameraRefPointY; // Names ledger: config/names.tsv guess_g_MainCameraRefPointY
    extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
    struct { s32 x, mid, y; s32 _pad[9]; } arg;   /* 0x30 @ 0x10 */
    S16 local;                                     /* 0x10 @ 0x40 */
    s32 pad1[4];                                    /* 0x10 @ 0x50 */
    u8 *cam = ((u8 *)guess_g_MainCamera);
    s32 ret;

    local = D_801F4500;
    arg.x = *(short *)(param_1 + 6);
    arg.mid = guess_g_MainCameraRefPointY;
    arg.y = *(short *)(param_1 + 0xe);
    ret = func_80021174(D_8018C084, (s32)&arg);
    if (ret == 0) {
        {
            short cur = *(short *)(param_1 + 6);
            s32 diff = guess_g_MainCameraRefPointX - cur;
            s32 av = (diff < 0) ? -diff : diff;
            if (av >= 5) {
                *(short *)(param_1 + 6) = (diff >= 0) ? cur + 4 : cur - 4;
            }
        }
        {
            short cur = *(short *)(param_1 + 0xe);
            s32 diff = ((Unkstruct_80126948 *)cam)->unk3C.w.unk50 - cur;
            s32 av = (diff < 0) ? -diff : diff;
            if (av >= 5) {
                *(short *)(param_1 + 0xe) = (diff >= 0) ? cur + 4 : cur - 4;
            }
        }
        (void)&pad1;
        return 1;
    }
    return 0;
}



extern s32 func_8014FA70(Unkstruct_80126B58 *a0);
extern void guess_CopyVec3HighHalves(HiLo32 *a0, SVECTOR *a1);

#define SHARED_FN func_80150A70
#define SHARED_SLOT D_801F4EF4
#include "../shared/ov/func_80150A70.h"
#undef SHARED_SLOT
#undef SHARED_FN



// @class: regalloc-order
// @unstuck(P36): none — MATCH (fn-ptr table; split idx-1 into a $v0-pinned temp to stop (idx-1)*4 strength-reducing into a -4 load offset AND land the subtract in $v0)


void func_80150B28(int param_1) {

    extern s32 guess_g_CurrentEvent; // Names ledger: config/names.tsv guess_g_CurrentEvent
    extern void (*D_8018C088[])(void);
    u32 idx;
    u32 sub;

    if ((guess_g_CurrentEvent & 0x80FFFFFF) == 0) {
        idx = ((Unkstruct_80126B58 *)param_1)->unk16C;
        if (idx != 0 && idx < 0x26) {
            sub = idx - 1;
            D_8018C088[sub]();
        }
    }
    ((Unkstruct_80126B58 *)param_1)->unk16C = 0;
}


void func_80150B9C(void) {
}

#include "../shared/ov/func_80150BA4.h"


#include "../shared/ov/func_80150BC8.h"


#include "../shared/ov/func_80150C48.h"


#include "../shared/ov/func_80150CA0.h"


#include "../shared/ov/func_80150CC4.h"


#include "../shared/ov/func_80150CE4.h"


#include "../shared/ov/func_80150D04.h"


#include "../shared/ov/func_80150D24.h"


#include "../shared/ov/func_80150D44.h"


#include "../shared/ov/func_80150D64.h"


#include "../shared/ov/func_80150D84.h"


#include "../shared/ov/func_80150DA4.h"


#include "../shared/ov/func_80150DC4.h"


#include "../shared/ov/func_80150DE4.h"


#include "../shared/ov/func_80150E04.h"


#include "../shared/ov/func_80150E24.h"


#include "../shared/ov/func_80150E44.h"


#include "../shared/ov/func_80150E64.h"


#include "../shared/ov/func_80150E84.h"


#include "../shared/ov/func_80150EA4.h"


#include "../shared/ov/func_80150EC4.h"


void func_80150F78(void) {
}

#include "../shared/ov/func_80150F80.h"


#include "../shared/ov/func_80150FB4.h"


#include "../shared/ov/func_80150FD8.h"


#include "../shared/ov/func_80151014.h"


#include "../shared/ov/func_80151038.h"


#include "../shared/ov/func_80151070.h"


#include "../shared/ov/func_80151094.h"


void func_801510B8(void) {
}

void func_801510C0(void) {
}

#include "../shared/ov/func_801510C8.h"


#include "../shared/ov/func_801510EC.h"


#include "../shared/ov/func_80151110.h"


void func_80151130(void) {
}

#include "../shared/ov/func_80151138.h"


#include "../shared/ov/func_8015115C.h"


#include "../shared/ov/func_80151164.h"


#include "../shared/ov/func_80151184.h"


#include "../shared/ov/func_801511A8.h"


#include "../shared/ov/func_801511C4.h"


#include "../shared/ov/func_801511E0.h"


#include "../shared/ov/func_80151204.h"


#include "../shared/ov/func_80151238.h"


#include "../shared/ov/func_8015126C.h"



/* func_80151664 — INTEGRATE lane.
 * Fleet canon (src/shared/engine_core.h:2924, inside DEFINE_func_8015410C()) declares
 *   extern void func_80151664(void);
 * so a `void func_80151664(s32 a0)` definition is `conflicting types` in every TU that
 * expands that macro (ov_SC01_077_after.c:3910 does).  Cookbook §73 PARAMS axis / §42:
 * keep the canonical (void) signature and read the incoming argument through a $a0 pin.
 * The decl below is reproduced verbatim so this file compiles the real conflict. */
extern void func_80151664(s32 a0v);

extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_801553C0(Unkstruct_80126B58 *a0);
extern void guess_ClearHideRequest222(Unkstruct_80126B58 *a0);
extern void func_801472B4(Unkstruct_80126B58 *a0);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80153C18(void);  /* fleet canon: K&R empty prototype (engine_core.h:75, :1682 defines it (void));
                                 * a prototyped (s32) decl is `conflicting types` in this TU. Arg still
                                 * passes in $a0 under default promotions -> codegen unchanged. */

#include "../shared/ov/func_80151664.h"


#include "../shared/ov/func_801516F0.h"


#include "../shared/ov/func_8015173C.h"


#include "../shared/ov/func_80151780.h"


void func_80151878(void) {
}

#include "../shared/ov/func_80151880.h"


#include "../shared/ov/func_801518D8.h"


extern void func_80151944(void *a0);
#include "../shared/ov/func_80151924.h"




void func_80151944(void *a0) {

    extern void (*D_8018C11C[])(void);
    D_8018C11C[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80151980.h"


#include "../shared/ov/func_801519C8.h"


#include "../shared/ov/func_80151AE4.h"


#include "../shared/ov/func_80151B98.h"

#include "../shared/ov/func_80151C54.h"



#define SHARED_FN func_80151D24
#include "../shared/ov/cls_eadd6f03ad52.h"
#undef SHARED_FN


#include "../shared/ov/func_80151D60.h"


#include "../shared/ov/func_80151DB0.h"


#include "../shared/ov/func_80151E78.h"


#include "../shared/ov/func_80151ECC.h"


#include "../shared/ov/func_80151F38.h"


#include "../shared/ov/func_80151FB4.h"




void func_80152058(void *a0) {

    extern void (*D_8018C150[])(void);
    D_8018C150[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_801520DC(s32 a0);
#include "../shared/ov/func_80152094.h"



extern void guess_StartPadVibration(void *a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void guess_NextStep(void *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern s32 func_801472C8(Unkstruct_80126B58 *a0);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);

void func_801520DC(s32 arg0)
{

    extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
    extern M2C_UNK D_8018C140;
    guess_StartPadVibration(&guess_g_RumblePatternFade);
    func_80151204(arg0, ((Unkstruct_80126B58 *)arg0)->unkF2.s);
    func_80149020(arg0);
    func_801472C8(arg0);
    ((Unkstruct_80126B58 *)arg0)->unkDE.s = 0x10;
    guess_SetMoveVector(arg0, &D_8018C140);
    guess_SetVertSpeed(arg0, 0x40000);
    guess_ClearStoodOnActor(arg0);
    guess_ClearTiltVectors(arg0);
    guess_SpawnSmallObject(0x10, arg0, ((Unkstruct_80126B58 *)arg0)->unk4.i.hi.s, ((Unkstruct_80126B58 *)arg0)->unk8.i.hi.s, (s32) ((Unkstruct_80126B58 *)arg0)->unkC.i.hi.s, 0, 0);
    guess_PlaySoundUnlessSkipped(0x441);
    guess_NextStep(arg0);
}


#include "../shared/ov/func_80152194.h"


#include "../shared/ov/func_8015220C.h"


#include "../shared/ov/func_80152254.h"


#include "../shared/ov/func_801522CC.h"




void func_80152370(void *a0) {

    extern void (*D_8018C164[])(void);
    D_8018C164[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_801523F4(s32 a0);
#include "../shared/ov/func_801523AC.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (67 ins)

extern void guess_SetWaitTimer_2(void *a0, s32 a1);
extern void guess_StartPadVibration(void *a0);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern s32 func_80012A60(s32 a0, s32 a1);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_SetTexAnim(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void func_8001382C(s32 a0, void *a1, void *a2);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_NextStep(void *a0);


void func_801523F4(s32 arg0)
{

    extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
    extern M2C_UNK D_800D5880;
    extern s32 D_800D58AC;
    extern u8 D_8018C170[];
    s32 pad[4];
    s32 buf[4];
    s32 s0a;                    /* $s0 = buf */
    s32 s2a = (s32)&D_8018C170; /* $s2 = &D_8018C170 */

    ((void (*)(s32, s32))guess_SetWaitTimer_2)(arg0, 0);
    guess_StartPadVibration(&guess_g_RumblePatternFade);
    ((void (*)(s32, s32))func_80151204)(arg0, ((Unkstruct_80126B58 *)arg0)->unkF2.s);
    if ((s16)func_80012A60((s32)((Unkstruct_80126B58 *)arg0)->unk20.m->head.unk10.w.unk12.s,
                           (s32)((Unkstruct_80126B58 *)arg0)->unkF4.s) >= 0x401) {
        ((void (*)(s32, s32))guess_SetAnimScript)(arg0, (s32)&D_800D5880);
    } else {
        ((void (*)(s32, s32))guess_SetAnimScript)(arg0, (s32)&D_800D58AC);
    }
    guess_SetTexAnim(arg0, 0x16);
    ((void (*)(s32))func_80149020)(arg0);
    s0a = (s32)buf;
    ((void (*)(s32, s32, s32))func_8001382C)((CAST_SIGN(u16, arg0, 0xF4) - ((Unkstruct_8001C9D0 *)*(s32 *)(arg0 + 0x20))->head.unk10.w.unk12.u) & 0xFFF,
                  s2a, s0a);
    ((void (*)(s32, s32))guess_SetMoveVector)(arg0, s0a);
    ((void (*)(s32, s32))guess_SetVertSpeed)(arg0, *(s32 *)(s2a + 0xC));
    guess_PlaySoundUnlessSkipped(0x451);
    ((void (*)(s32))guess_NextStep)(arg0);
    (void)pad;
}


#include "../shared/ov/func_80152500.h"


#include "../shared/ov/func_801525F4.h"




void func_80152698(void *a0) {

    extern void (*D_8018C180[])(void);
    D_8018C180[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_801526D4.h"


#include "../shared/ov/func_80152714.h"


#include "../shared/ov/func_80152790.h"




void func_8015282C(void *a0) {

    extern void (*D_8018C198[])(void);
    D_8018C198[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_801528B0(s32 a0);
#include "../shared/ov/func_80152868.h"



extern void guess_StartPadVibration(void *a0);
extern void guess_NextStep(void *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);

void func_801528B0(s32 arg0)
{

    extern u8 guess_g_RumblePatternFade[]; // Names ledger: config/names.tsv guess_g_RumblePatternFade
    extern M2C_UNK D_800D5880;
    extern M2C_UNK D_8018C188;
    guess_StartPadVibration(&guess_g_RumblePatternFade);
    func_80151204(arg0, ((Unkstruct_80126B58 *)arg0)->unkF2.s);
    func_80149020(arg0);
    guess_SetAnimScript(arg0, &D_800D5880);
    guess_PlaySoundUnlessSkipped(0x451);
    ((Unkstruct_80126B58 *)arg0)->unkDE.s = 0x10;
    guess_SetMoveVector(arg0, &D_8018C188);
    guess_SetVertSpeed(arg0, 0xFFF00000);
    guess_ClearStoodOnActor(arg0);
    guess_ClearTiltVectors(arg0);
    guess_NextStep(arg0);
}


#include "../shared/ov/func_8015294C.h"


#include "../shared/ov/func_80152A08.h"


#include "../shared/ov/func_80152A50.h"


#include "../shared/ov/func_80152AC8.h"




void func_80152B6C(void *a0) {

    extern void (*D_8018C1AC[])(void);
    D_8018C1AC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_80152BA8.h"


#include "../shared/ov/func_80152BF0.h"


#include "../shared/ov/func_80152C40.h"


#include "../shared/ov/func_80152C80.h"




void func_80152D24(void *a0) {

    extern void (*D_8018C1C8[])(void);
    D_8018C1C8[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


extern void func_80152DA8(s32 a0);
#include "../shared/ov/func_80152D60.h"



extern void guess_StartPadVibration(void *a0);
extern void guess_NextStep(void *a0);
extern void guess_SetMoveVector(Unkstruct_80126B58 *a0, s32 *a1);
extern void guess_PlaySoundUnlessSkipped(s32 a0);
extern void guess_ClearTiltVectors(Unkstruct_80126B58 *a0);
extern void guess_SetVertSpeed(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_ClearStoodOnActor(Unkstruct_80126B58 *a0);
extern int func_80151204(Unkstruct_80126B58 *a0, int a1);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);

void func_80152DA8(s32 arg0)
{

    extern s32 D_80062C14;
    extern M2C_UNK D_800D5880;
    extern M2C_UNK D_8018C1B8;
    guess_StartPadVibration(&D_80062C14);
    func_80151204(arg0, ((Unkstruct_80126B58 *)arg0)->unkF2.s);
    func_80149020(arg0);
    guess_SetAnimScript(arg0, &D_800D5880);
    guess_PlaySoundUnlessSkipped(0x451);
    ((Unkstruct_80126B58 *)arg0)->unkDE.s = 0x10;
    ((Unkstruct_80126B58 *)arg0)->unkDF = 8;
    guess_SetMoveVector(arg0, &D_8018C1B8);
    guess_SetVertSpeed(arg0, 0xFFE40000);
    guess_ClearStoodOnActor(arg0);
    guess_ClearTiltVectors(arg0);
    guess_NextStep(arg0);
}


#include "../shared/ov/func_80152E4C.h"


#include "../shared/ov/func_80152EFC.h"


#include "../shared/ov/func_80152F44.h"


#include "../shared/ov/func_80152FBC.h"




void func_80153060(void *a0) {

    extern void (*D_8018C1DC[])(void);
    D_8018C1DC[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_8015309C.h"


#include "../shared/ov/func_801530E4.h"


#include "../shared/ov/func_80153150.h"


#include "../shared/ov/func_801531BC.h"


#include "../shared/ov/func_80153204.h"


#include "../shared/ov/func_8015327C.h"




void func_80153320(void *a0) {

    extern void (*D_8018C1F0[])(void);
    D_8018C1F0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}


#include "../shared/ov/func_8015335C.h"


#include "../shared/ov/func_801533A4.h"


#include "../shared/ov/func_80153410.h"


#include "../shared/ov/func_80153490.h"


#include "../shared/ov/func_801534D8.h"


#include "../shared/ov/func_80153550.h"


#include "../shared/ov/func_801535F4.h"


#include "../shared/ov/func_8015369C.h"


#include "../shared/ov/func_801536DC.h"


#include "../shared/ov/func_80153800.h"


#include "../shared/ov/func_80153978.h"


#include "../shared/ov/func_801539F8.h"


#include "../shared/ov/func_80153B58.h"


#include "../shared/ov/func_80153BD8.h"


#include "../shared/ov/func_80153BF0.h"


#include "../shared/ov/func_80153C18.h"


#include "../shared/ov/func_80153C30.h"


#include "../shared/ov/func_80153C44.h"


#include "../shared/ov/func_80153C74.h"


#include "../shared/ov/func_80153C8C.h"


#include "../shared/ov/func_80153C9C.h"


#include "../shared/ov/func_80153CBC.h"



// @class: struct
// @unstuck(P36): none — MATCH (expected); dispatch-table %lo-fold via extern fn-ptr array, s0 holds param across both calls
extern void guess_StartPadVibration(void *a0);

void func_80153CCC(DVECTOR *a0) {

    extern s32 D_8018C204;
    extern void (*D_8018C22C[])(void *a0);
    extern s16 D_8011DB0C;
    extern u16 D_8011F748;
    ((s32 (*)(s32))guess_StartPadVibration)((s32)&D_8018C204);
    D_8018C22C[(u16)a0->vy](a0);
    D_8011DB0C = 0;
    D_8011F748 = 0;
}


extern void func_80153D7C(s32 a0);
#include "../shared/ov/func_80153D34.h"



// @class: regalloc-order
// @unstuck(P36): none — MATCH (33/33)

extern void guess_PlaySoundUnlessSkipped(s32 arg0);
extern void guess_SetAnimScript(Unkstruct_80126B58 *a0, s32 a1);
extern void func_80149020(Unkstruct_80126B58 *a0);
extern void guess_NextStep(void *a0);
extern s16 currentLocationId;

void func_80153D7C(s32 param_1)
{

    extern u8 D_8018C20C;
    guess_PlaySoundUnlessSkipped(0x451);
    guess_SetAnimScript((s32 *)param_1, (s32)&D_8018C20C);
    func_80149020((s32 *)param_1);
    CAST_ALIAS(u16, param_1, 0x244) = CAST_SIGN(u16, param_1, 6);
    ((Unkstruct_80126B58 *)param_1)->unk246.u = CAST_SIGN(u16, param_1, 10);
    CAST_ALIAS(u16, param_1, 0x248) = CAST_SIGN(u16, param_1, 0xe);
    if (currentLocationId == 0x3075) ((Unkstruct_80126B58 *)param_1)->unkDE.s = 0x14;
    else ((Unkstruct_80126B58 *)param_1)->unkDE.s = 10;
    ((Unkstruct_80126B58 *)param_1)->unkDF = 0;
    guess_NextStep((void *)param_1);
}


#include "../shared/ov/func_80153E00.h"


#include "../shared/ov/func_8015410C.h"


#include "../shared/ov/func_80154134.h"


#include "../shared/ov/func_80154150.h"


#include "../shared/ov/func_80154190.h"


#include "../shared/ov/func_801541D8.h"


#include "../shared/ov/func_80154218.h"


#include "../shared/ov/func_80154274.h"


#include "../shared/ov/func_801542A4.h"


#include "../shared/ov/func_801542DC.h"


#include "../shared/ov/func_8015430C.h"


#include "../shared/ov/func_80154358.h"


#include "../shared/ov/func_80154418.h"

