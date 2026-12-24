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
extern s32 func_80128998(void);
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
extern void guess_UpdateCamera(void);
extern void func_8017849C(void);
extern void func_8014FDF4(Unkstruct_80126B58 *a0);
extern s32 func_801505FC(s32 a0);
extern s32 func_801508B4(s32);
extern void func_80165E90(void);
extern void func_801627E8(void);
extern void func_80162B1C(void);
extern void func_80165CA0(void);
extern void func_80129010(void);
extern void func_8013CA14(void);
extern void func_800190AC(void);
extern void func_8012956C(void);
extern void func_8016E95C(void);
extern void func_801754A8(void);
extern void func_8013BC7C(void *arg0);
extern void func_8013BCDC(void);
extern void func_801379FC(void);
extern void func_8001212C(void);
extern s32 guess_RequestResourceLoad(s32 a0, s32 a1, void *a2, s32 a3, s32 sp10);
extern int func_801288E8(int arg0);
extern int func_80128940(int arg0);
extern void func_80010AE0(s32 a0);
extern Unkstruct_80180CD4 cdFileLocTable[];
extern s32 guess_RequestResourceLoad(s32 a0, s32 a1, void *a2, s32 a3, s32 a4);
extern s32 func_80128C98(s32 arg0);
extern s32 func_80128CFC(s32 arg0);
extern s32 func_80018450(s32 a0, s32 a1);
extern s32 guess_AllocRenderWorkRecord(s32 a0);
extern void func_80128D60(s32 a0, PairSeqCur_80128D60 *a1, s32 *a2);
extern s32 func_80128DB4(s32 a0, PairSeqCur_80128D60 *a1);
extern void guess_StartPairSequence(RenderHead *a0, PairSeqCur_80128D60 *a1, s32 a2);
extern s32 guess_StepPairSequence(RenderHead *param_1, s32 *param_2);
extern void func_80128FAC(u16 *arg0);
extern s16 D_8011DB2C;
extern s16 D_8011DB30;
extern s32 D_80126AEC;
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
extern s16 guess_g_BackgroundLayerPriority[]; // Names ledger: config/names.tsv guess_g_BackgroundLayerPriority
extern s16 D_800B9AAE[];
extern s16 D_800B9AB0[];
extern s16 D_800B9AB2[];
extern s16 D_800B9AB4[];
extern s16 D_800B9AB6[];
extern s16 D_800B9AB8[];
extern s16 D_800B9ABA[];
extern void func_80129398(void);
extern s16 D_80114EE0;
extern void func_80129428(void);
extern void func_8012943C(void);
extern s32 D_8005128C;
extern u8 guess_g_BackgroundLayers; // Names ledger: config/names.tsv guess_g_BackgroundLayers
extern void func_801298F4(void *arg0);
extern void func_801299C8(int arg0, int arg1, u8 * arg2);
extern void func_8012944C(void);
extern void func_80015B6C(s32, s16, s32, s16, s32, s32, s32, s32, s32, s32);
extern void GsSortBg(s32 *, void *, u16, s32 *);
extern void GsSortFastBg(s32 *, void *, u16, s32 *);
extern unsigned short D_800B99F0;
extern BigCopy D_80126DB8;
extern Unkstruct_80126948 guess_g_MainCamera[]; // Names ledger: config/names.tsv guess_g_MainCamera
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
extern Unkstruct_80126948 guess_g_MainCamera[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_MainCamera
extern s32 D_80126FA8[];
extern BigCopy D_80126DB8;/* canonical (engine_core macro): struct BigCopy — (s32*)& at use */
extern Unkstruct_8012956C guess_g_RenderWork[];          /* canonical (sibling): u8[] — cast (s32*) at use */ // Names ledger: config/names.tsv guess_g_RenderWork
extern MATRIX GsWSMATRIX[];
extern Unkstruct_80126948 *guess_g_ActiveCamera;           /* canonical (10 siblings): scalar s32 — store (s32)ptr */ // Names ledger: config/names.tsv guess_g_ActiveCamera
extern void guess_SetMainCameraHandler(s32 a, s32 b);
extern void func_80129FF4(void);
extern s32 func_8012A048(void *a0, s32 a1, u8 a2);
extern void guess_SetMainCameraHandler(s32 a0, s32 a1);
extern u16 guess_g_PlayerPosX; // Names ledger: config/names.tsv guess_g_PlayerPosX
extern u16 guess_g_PlayerPosY; // Names ledger: config/names.tsv guess_g_PlayerPosY
extern u16 guess_g_PlayerPosZ; // Names ledger: config/names.tsv guess_g_PlayerPosZ
extern s16 guess_g_CameraFollowPos; // Names ledger: config/names.tsv guess_g_CameraFollowPos
extern s16 D_80126942;
extern s16 D_80126944;
extern void *memcpy(void *, const void *, unsigned int);
extern void func_8012A094(s32 a0);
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
extern void func_8012A1BC(void);
extern void func_8012A2F4(void);
extern s16 D_80127080;
extern s16 D_801152C2;
extern void func_8012A304(s32 a0, s32 a1);
extern s32 func_80012F74(s32, s32, s32, s32);
extern Unkstruct_80126948 *guess_g_ActiveCamera; // Names ledger: config/names.tsv guess_g_ActiveCamera
extern void func_8012A418(void);
extern MATRIX guess_g_StoredViewPointX; // Names ledger: config/names.tsv guess_g_StoredViewPointX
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
extern void func_8012AAAC(void *arg0);
extern void guess_StartActorSequence(Unkstruct_801202A0 *a0, void * a1);
extern int func_8012ACE0(void *a0);
extern void func_8012A860(Unkstruct_801202A0 *a0, int a1);
extern void guess_StartActorSequence_2(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012A8E8(void);
extern u8 guess_g_ObjectTable[]; // Names ledger: config/names.tsv guess_g_ObjectTable
extern u16 D_801270C0;
extern void func_8012A988(Unkstruct_801202A0 *a0);
extern void func_8012A908(void);
extern s32 func_8012ACE0(void *a0);
extern void func_8012ACA0(void *arg0);
extern void func_8012AD44(Unkstruct_801202A0 *a0, s16 a1);
extern s32 func_8012AD50(Unkstruct_801202A0 *arg0);
extern void func_8012AD64(Unkstruct_801202A0 *p, s16 v);
extern void func_8012AD6C(Unkstruct_801202A0 *a0);
extern void guess_ApplyAccelAndVelocity(Unkstruct_801202A0 *a0);
extern void func_8012ADE4(Unkstruct_801202A0 *a0);
extern s32 *guess_g_PlayerModelPtr; // Names ledger: config/names.tsv guess_g_PlayerModelPtr
extern s32 *D_80126B90;
extern s32 guess_g_PlayerActor; // Names ledger: config/names.tsv guess_g_PlayerActor
extern s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 func_80013478(s32 a0, s32 a1);
extern s32 func_8012AE00(Unkstruct_801202A0 *a0);
extern s32 func_8012AF0C(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_80134510(s32 arg);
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
extern Mat32 D_800AE620;
extern void RotMatrixX(int r, void *m);
extern void RotMatrixY(int r, void *m);
extern void RotMatrixZ(int r, void *m);
extern s32 func_8012B4B8(int param_1);
extern s32 guess_GetAngleStepToward(s32 a0, s32 a1, s32 a2);
extern s32 func_8012B6D4(s16 *a0, s16 *a1);
extern s32 func_8012B70C(s16 *a0, s16 *a1);
extern s32 ratan2(s32 x, s32 y);
extern s32 guess_YawToPoint(HiLo32 *a0, SVECTOR *a1);
extern s32 rcos(s32 a0); /* rsin-like: angle (0..0xFFF) -> 1.12 fixed */
extern s32 rsin(s32 a0); /* rcos-like: angle (0..0xFFF) -> 1.12 fixed */
extern s32 func_8012B77C(s32 out, HiLo32 *from, HiLo32 *to);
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
extern s32 func_80013350(s32 a0, void *a1);
extern u8 D_80126B5C;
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
extern s32 D_801274D4;
extern s32 D_801274E0;
extern s32 func_8012C044(s32 a0);
extern void guess_FreeActor(Unkstruct_801202A0 *a0);
extern s32 func_8012C098(Unkstruct_801202A0 *param_1);
extern s32 func_8012C0EC(s32 a0);
extern Unkstruct_800B5BD8 *guess_AllocSpriteObjectHigh(void);
extern void *func_8001CFDC(s32 a, s32 b);
extern s32 guess_AllocModelObject(void);
extern u8 D_800B3DF0[];
extern s32 func_8012C1DC(Unkstruct_801202A0 *a0);
extern u8 guess_g_BoxHitCenterX[]; // Names ledger: config/names.tsv guess_g_BoxHitCenterX
extern u16 * func_8012C284(u16 *a0);
extern u8 D_80120194[];
extern s32 func_8012C2D0(void);
extern s32 func_8012C31C(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);
extern u8 D_80078EAE;
extern s32 guess_InitActorModel(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8001C810(Unkstruct_8001C9D0 *a0, s32 *a1);
extern s32 func_8012C438(Unkstruct_801202A0 *a0, s32 a1);
extern s32 func_8012C890(s32 a0, s32 a1, Unkstruct_801202A0 *a2);
extern s32 func_8012C51C(void *a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 * guess_SpawnActorNoArg(s32 a0, Unkstruct_801202A0 *a1);
extern Unkstruct_801202A0 *guess_SpawnActor(s32 arg0, s32 arg1, Unkstruct_801202A0 *arg2);
extern void func_8012C724(s32 a0, s32 a1);
extern s32 func_8012C750(s32 a0);
extern s32 func_8012C820(struct S8012C658 *a0);
extern u16 D_801274E4[];
extern s32 func_8012CB64(SVECTOR *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 func_8012CC88(Unkstruct_801202A0 *a0, s32 a1, SVECTOR *a2);
extern u8 D_800D3918[];
extern s32 func_8012CBA4(Unkstruct_801202A0 *a0);
extern s32 func_8012CBCC(s32 a0);
extern s32 func_8012CBF4(s32 a0);
extern s32 func_8012CC1C(s32 arg0, s32 arg1);
extern s32 func_8012CC40(s32 arg0, s32 arg1);
extern s32 func_8012CC64(s32 a0, s32 a1);
extern s32 func_8012CEB0(s32 a0, s32 a1, s32 a2);
extern s32 func_8012CC88(Unkstruct_801202A0 *a0, s32 a1, SVECTOR *a2);
extern s32 func_80133784(s32 a0, void *a1, s32 a2);
extern s32 func_8012CE2C(Unkstruct_801202A0 *a0);
extern void func_8012CFA8(s32 arg0);
extern void guess_RotTransSVWithObjMatrix(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern void func_8012D3B4(s32 arg0, s32 arg1, s32 arg2);
extern void func_8012D098(u16 *param_1, Unkstruct_80135EB0 *param_2);
extern void func_8012D098(u16 *param_1, Unkstruct_80135EB0 *param_2);
extern void func_8012D38C(int a0);
extern void func_8012D3AC(void);
extern s32 AddPrim(s32, void *);
extern s32 RotTransPers(s32, s32, s32 *, s32 *);
extern void SetLineF2(void *);
extern s32 func_80010A08(s32);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern s32 D_800A651C;
extern u8 guess_g_CameraWsMatrix; // Names ledger: config/names.tsv guess_g_CameraWsMatrix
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
extern s32 func_8012DDA4(void);
extern s32 func_8012DF34(Unkstruct_801202A0 *a0, s32 a1, s32 a2);
extern s16 D_80126B9A;
extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
extern void func_8012DFBC(void);
extern void func_8012DFCC(void);
extern void func_8012E014(Unkstruct_801202A0 *a0);
extern void func_8012E138(Unkstruct_801202A0 *model);
extern s32 func_8012DFD4(u8 *a0);
extern void func_8012F0BC(s32 *a0, s32 *a1, s32 *a2);
extern void func_8012F1A4(s32 *a0, s32 a1, s32 *a2);
extern void func_8012E014(Unkstruct_801202A0 *a0);
extern void func_8012F038(MATRIX *param_1, short *param_2, short *param_3);
extern MATRIX *RotMatrixZYX(s32 a0, s32 a1);
extern void guess_RotTransSVWithMatrix(s32 a0, s32 a1, s32 a2);
extern s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_8012E138(Unkstruct_801202A0 *model);
extern s32 func_8012E27C(void);
extern void func_8012E284(void);
extern u16 GetTPage(s32, s32, s32, s32);
extern s32 func_8005A600(s32, s32, s32, s32, s32);
extern void func_8012E28C(s32 arg0, s32 arg1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern void func_8012E32C(void);
extern void func_8012E364(s32 arg0_);
extern s32 func_8012E470(Unkstruct_801202A0 *a0);
extern void func_8012E4C8(Unkstruct_801202A0 *a0);
extern Unkstruct_801202A0 *func_8012E504(s32 a0, s32 a1);
extern s32 func_8012E544(s32 a0);
extern s32 func_8012E57C(s32 a0, s32 a1);
extern s32 RotTransPers(s32 a0, s32 a1, s32 *a2, s32 *a3);
extern void func_8012E5CC(s32 param_1, u16 param_2, u16 param_3);
extern void func_8012E688(Unkstruct_801202A0 *param_1, u16 param_2, u16 param_3);
extern void guess_ShowObjectModel(Unkstruct_801202A0 *a0);
extern void guess_HideObjectModel(Unkstruct_801202A0 *a0);
extern void func_8012E8C4(Unkstruct_801202A0 *a0);
extern void guess_SetObjectPosAndYaw(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);
extern void guess_StartPadVibration(void *);
extern void func_8012E9C0(int param_1);
extern void func_8012EA90(Unkstruct_801202A0 *param_1, s32 param_2, s32 *param_3);
extern void func_8012EC04(Unkstruct_801202A0 *param_1, s32 param_2, s32 *param_3);
extern s32 func_8002A4FC(s32 a0);
extern s32 func_8012EECC(s32 a0);
extern s32 guess_WorldToScreenFlag(void *param_1, void *param_2);
extern s32 func_8012EF34(s32 a0, Vec3s *a1);
extern s32 func_8012EF70(s32 a0, Vec3s *a1);
extern void ApplyTransposeMatrixLV(void *a0, void *a1, void *a2);
extern void RotTransSV(s32 a0, s32 a1, void *a2);
extern void guess_CopyVec3HighHalves(s32 *a0, SVECTOR *a1);
extern void func_80015954(SVECTOR *a0, s32 a1);
extern void func_8012F274(Unkstruct_801202A0 *a0, s32 a1);
extern void func_8012F2E8(Unkstruct_801202A0 *a0, SVECTOR *a1, s32 a2);
extern s16 D_80126CB6;
extern void func_8012F374(Unkstruct_801202A0 *a0, s32 a1);
extern void SetRotMatrix(void *a0);
extern void SetTransMatrix(void *a0);
extern s32 RotTransPers(s32, s32, s32*, s32*);
extern s32 * guess_WorldToScreen(s32 *param_1, s32 param_2);
extern s32 * func_8012F49C(s32 *param_1, Unkstruct_801202A0 *param_2, s32 param_3);
extern void *memcpy(void *, const void *, u32);
extern u8 D_80126C38;
extern u8 D_80126C40;
extern u16 D_80126B94;
extern u16 D_80126B96;
extern void guess_SetPlayerHit(s32 param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6);
extern void func_80131B14(u8 *a0v);
extern void func_80131E00(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(int);
extern void func_8012F5F4(Unkstruct_801202A0 *arg0);
extern void func_80131C78(Unkstruct_801202A0 *a0);
extern void func_8012F68C(Unkstruct_801202A0 *arg0);
extern void func_8012F75C(Unkstruct_801202A0 *a0);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern void func_8012F7B4(Unkstruct_801202A0 *a0);
extern void func_80131170(s32 p, s32 b, s32 c);
extern s32 guess_CallActorEventHandler(int);
extern void func_8012F828(int param_1);
extern void func_80131340(s32 a0);
extern void func_8012F87C(s32 a0);
extern void func_8012F8C8(int param_1);
extern void func_8012F91C(s32 a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern s32 guess_CallActorEventHandler(int);
extern void func_8012F968(Unkstruct_801202A0 *param_1);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern Unkstruct_801202A0 *guess_SpawnActorType1C(Unkstruct_801202A0 *arg0, s32 arg1);
extern void func_8012FB54(s32 a0);
extern void func_8012FC30(Unkstruct_801202A0 *a0);
extern void func_8012FCA4(int a0);
extern void func_80131B14(u8 *a0v);
extern void func_8012FCC4(int param_1);
extern void func_8012FDA8(int param_1);
extern void func_80131170(s32 p, s32 b, s32 c);
extern void func_8012FE70(s32 a0);
extern void func_8012FF00(s32 a0);
extern void func_8012FF4C(Unkstruct_801202A0 *a0);
extern void func_80130D48(s32 a0);
extern void func_8012FF98(Unkstruct_801202A0 *a0);
extern s32 guess_PlayActorSound(Unkstruct_801202A0 *a0);
extern void func_8013001C(void *a0);
extern void func_80130088(void *a0);
extern s32 guess_DistSqToPlayer(Unkstruct_801202A0 *a0);
extern void func_801300F4(s32 a0);
extern void func_801301E8(Unkstruct_801202A0 *a0);
extern void func_80130278(s32 arg0);
extern void func_80130314(s32 a0);
extern void func_80130360(Unkstruct_801202A0 *a0);
extern void func_8012E364(s32 arg0_);
extern void func_801303A0(Unkstruct_801202A0 *a0);
extern void func_801303EC(Unkstruct_801202A0 *a0);
extern void func_80143CD4(Unkstruct_801202A0 *a0);
extern void func_800CB0E8(s32 a0);
extern void func_80130438(s32 a0);
extern void func_801319E0(Unkstruct_801202A0 *arg0);
extern int guess_HandleActorEventDefault(int, int);
extern s32 guess_TickWaitTimer(Unkstruct_801202A0 *a0);
extern s32 guess_CallActorEventHandler(int);
extern void func_80130514(int param_1);
extern void func_801305CC(Unkstruct_801202A0 *a0);
extern s32 func_8012CBF4(s32);
extern s32 guess_HandleActorEventDefault(s32 a0, s32 a1);
extern void func_80130650(s32 a0);
extern Unkstruct_8011D030 *guess_SpawnSmallObject(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern void func_80130740(void *a0, u16 *a1);
extern void func_801312D0(s32 a0, void *a1);
extern void func_801307B0(s32 a0);
extern void func_80130858(s32 a0);
extern void func_80130898(Unkstruct_801202A0 *a0);
extern void func_801308DC(Unkstruct_801202A0 *a0);
extern void func_80166244(Unkstruct_801202A0 *arg0);
extern void func_80130974(int param_1);
extern void func_80130A18(Unkstruct_801202A0 *a0);
extern void func_80130AC4(Unkstruct_801202A0 *a0);
extern s32 guess_StartActorSequenceById(Unkstruct_801202A0 *a0, s32 a1);
extern void func_80130AF0(int param_1);
extern s32 func_8012CBCC(s32);
extern void func_80131E00(Unkstruct_801202A0*, s32);
extern void func_80130C08(Unkstruct_801202A0 *arg0);
extern void func_80131170(s32 p, s32 b, s32 c);
extern void func_801312D0(s32 param_1, void *param_2);




// @class: plumbing
// @unstuck(P36): none — MATCH (424/424). Verified TWICE: match_one 424/424 standalone AND 424/424
//   relocation-masked through the REAL src/ov_SC01_077/ov_SC01_077_jr_8012ACE0.c at the
//   func_80131340 slot (L1635) with every DEFINE_ macro expanded (cpp -> cc1 -> maspsx
//   --expand-div -> as, exit 0, zero `conflicting types`).
//
// ---------------------------------------------------------------------------------------
// THE TWO LEVERS THAT CRACKED IT (both byte-proven; do not "clean up"):
//
// (1) `case 0: case 1:` SHARE one block. jtbl_801D8144 (read from the sibling overlay data,
//     asm/ov_SC03_099/data/tail2.data.s @801BCE68) is
//       [0]=0x80131440 [1]=0x80131440 [2]=0x80131634 [3]=0x8013174C [4]=0x801318F4
//     — two entries point at the SAME block. That is the ONLY reason the shared block
//     re-tests `*(u8*)(a0+0xC2) == 0` to gate its vector-init half (gcc-2.7.2 has no VRP,
//     so the switch value is not propagated into the case body).
//
// (2) CROSS-JUMP POLARITY (§5a, the 4-instruction shortfall). The `lh 0x76` / E00-vs-C78
//     if-else appears TWICE (case 3's tail @801318DC and case 4 @80131944). Both arms must
//     be written `if (x <= 0) E00(a0,6); else C78(a0);` — the SAME polarity in BOTH sites.
//     Writing case 3 as the "natural" `if (x > 0) C78 else E00` compiles 4 ins SHORT: gcc
//     merges case 3's ENTIRE tail into case 4's (`j` straight to the shared `lh`).
//     Why (ground-truthed against tools/reference/gcc-2.7.2/jump.c):
//       - jump.c:1969 `find_cross_jump(insn, target, 2, ...)` pairs each `j Lend` with every
//         OTHER jump to Lend (the jump_chain) and merges BACKWARD while
//         `rtx_renumbered_equal_p` holds. The forward walk hits the LOWER address first, so
//         case 3 is always e1 (deleted/redirected) and case 4 is e2 (kept) — hence the
//         surviving .L80131954/.L80131964 bodies physically live in case 4.
//       - With the matching polarity, case 3's FIRST `j` is the E00 body -> it merges into
//         .L80131954, leaving `bgtz -> Lelse; j .L80131954; Lelse:`. Lelse now sits directly
//         after the `j`, so jump.c's conditional-jump-around-an-unconditional-jump transform
//         fires and INVERTS it to `blez -> .L80131954`; the C78 body then merges into
//         .L80131964, giving exactly `blez .L80131954 / j .L80131964`. The two sites are now
//         textually different (blez+j vs bgtz+fallthru), so find_cross_jump stops at the
//         branch and both `lh` blocks survive. That asymmetric-looking output is EMITTED BY
//         symmetric source — the inversion is what creates the asymmetry.
//       - With the opposite polarity in case 3, the C78 body merges FIRST, the inversion
//         fires the other way, and case 3 becomes byte-identical to case 4 -> fully merged.
//     NOTE: the §5a volatile-asm barrier is the WRONG tool here — it would also un-merge the
//     .L80131954/.L80131964 call bodies (+8 ins). The fix is polarity, not a barrier.
//
// OTHER BYTE-PROVEN KEYS:
//   - Two SEPARATE locals for the two guess_LookupIdValue results. Reusing one `temp` lets gcc
//     coalesce it into $a1 for the second call and emits an extra `move a1,v0` up at the
//     FIRST call site (+1 ins, whole-function cascade).
//   - The /3 store block: `*(s32*)(a0+0x14) = (-D_8019A734)/3;` must come FIRST (before the
//     0x1C/0xC2 stores). Written after them, gcc will not hoist the D_8019A734 load above
//     `sw zero,0x1C($s0)` and the mult-latency slots fill differently (9 ins reordered).
//   - sp10/18/20/28 are four 8-byte, 2-byte-aligned vectors. `sp28 = sp20` is a DEAD
//     aggregate copy that gcc-2.7.2 KEEPS (no aggregate DSE) — it is load-bearing, not dead
//     code. align(2) < 4 is what makes the copies lwl/lwr + swl/swr (cf. the TU's own `M8`
//     align-1 idiom at L1614, used by func_801312D0 directly above this slot).
//   - Every vector field read is `lhu` -> the fields are u16. Contrast `lh 0xA($s0)`,
//     `lh 0x76($s0)`, `lh 0x12($v0)`, which are genuinely signed (s16 casts).
//   - `((void(*)(s32))func_801319E0)(a0)` gets a NOP delay slot, not `addu $a0,$s0,$zero`: cse-2.7.2 deletes
//     the redundant arg copy because $a0 still holds the param at the first call. Declaring
//     it 0-arg to "explain" the nop would be wrong (canonical is 1-arg) — just call it.
//   - `*(s32*)(a0+0x10) = *(s32*)(a0+0x10) * 15 / 16;` -> (x<<4)-x then the bgez/+0xF/sra-4
//     signed-div-by-16 fixup. `>>4` would drop the fixup.
//   - guess_HandleActorEventDefault is 2-arg here — (a0, D_8019A730); a1 is reloaded from the global before
//     all 5 of its call sites (the value is NOT cached in a callee reg: gcc-2.7.2's cse is
//     extended-basic-block-local, so each join point reloads).
//
// DECL RECONCILE (§17a-1) — the TU declares these at FILE scope BEFORE this slot (L1635),
// so they are HARD `conflicting types` if redeclared differently. Sigs below are byte-copies
// of the canonical set; where the canonical return is `void` but the asm USES $v0, the read
// is done with a call-site cast (the codebase's own idiom, engine_core.h L17026) — which is
// codegen-neutral:
//   - func_8012CBF4 / func_8012CBA4 / func_8012CC64: canonical `void`, $v0 used -> cast.
//   - func_80131E00: canonical takes `struct S80131E00 *` -> declared K&R no-proto here
//     (compatible with the prototyped decl at L1250; params are promotion-safe: ptr + s32),
//     matching the TU's own precedent `extern void guess_CallActorEventHandler();` at L1189.
//   - guess_ClearVelocityAndSetGravity / func_8012CC64 / func_8012CEB0 / func_8012DBD0 / func_8012CBF4 are
//     DEFINE_-instantiated ABOVE this slot — the decls here are exact-identical
//     redeclarations (legal C), not new sigs.
//   - guess_LookupIdValue is declared 2-arg `(int,int)`, mirroring func_801312D0's already-matched
//     block-scope decl at L1619 (the engine_core canonical 1-arg form is the stale one).



void func_80131340(s32 a0)
{
    extern s32 guess_LookupIdValue(s32 *a0, s32 a1);
    extern s32 D_8019A730;
    extern s32 D_8019A734;
    extern V8_80131340 D_80182960;


    /* 8-byte, align-2 vector: align < 4 is what makes the assignments unaligned
     * (lwl/lwr + swl/swr) block moves. Block-scope so the body stays self-contained
     * for the dedup_propagate lift (§28-#1) and cannot collide with the TU's `M8`. */
    /* BLOCK-scope, mirroring the already-matched func_801312D0's decl at TU L1619: the
     * later DEFINE_func_80131AC8() (TU L1964, AFTER this slot) redeclares guess_LookupIdValue
     * with the stale 1-arg engine_core canonical. A file-scope `extern int
     * guess_LookupIdValue(int,int);` here is a HARD `conflicting types` against it (cc1 rc=33,
     * measured); block-scope goes out of scope before that macro and compiles clean. */

    V8_80131340 sp10;
    V8_80131340 sp18;
    V8_80131340 sp20;
    V8_80131340 sp28;
    s32 temp;
    s32 var_a1;

    if (CAST_SIGN(s16, a0, 0xA) >= 0x10) {
        ((void(*)(s32))func_801319E0)(a0);
        return;
    }

    temp = guess_LookupIdValue(((Unkstruct_801202A0 *)a0)->unkBC, 0x2E);
    if (temp != 0) {
        sp10.unk0.v1.unk4 = 0;
        sp10.unk0.v1.unk0 = 0;
        sp10.unk0.v1.unk2 = temp;
    } else {
        sp10 = D_80182960;
    }

    if (CAST_WIDTH(s32, a0, 0x10) != 0 || CAST_WIDTH(s32, a0, 0x18) != 0) {
        var_a1 = guess_LookupIdValue(((Unkstruct_801202A0 *)a0)->unkBC, 0x19);
        if (var_a1 == 0) {
            var_a1 = 0x50;
        }
        func_8012DBD0(a0, var_a1,
                      *(s16 *)(((Unkstruct_801202A0 *)a0)->unk20.p + 0x12) + 0x800, 0x1D);
    }

    switch (((Unkstruct_801202A0 *)a0)->unkC2.u) {
    case 0:
    case 1:
        if (((Unkstruct_801202A0 *)a0)->unkC4 & 4) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x3D) {
            ((void(*)())func_80131E00)(a0, 0xD);
            return;
        }
        if (((Unkstruct_801202A0 *)a0)->unkC2.u == 0) {
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 1;
            sp18.unk0.v1.unk0 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u;
            sp18.unk0.v1.unk2 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u;
            sp18.unk0.v1.unk4 = ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u;
            sp20 = sp18;
            sp20.unk0.v1.unk0 += sp10.unk0.v1.unk0;
            sp20.unk0.v1.unk2 += sp10.unk0.v1.unk2;
            sp20.unk0.v1.unk4 += sp10.unk0.v1.unk4;
            sp28 = sp20; /* load-bearing dead aggregate copy — gcc-2.7.2 has no aggregate DSE */
            func_8012CEB0((s32)&sp18, (s32)&sp20, 1);
            sp20.unk0.v1.unk0 -= sp10.unk0.v1.unk0;
            sp20.unk0.v1.unk2 -= sp10.unk0.v1.unk2;
            sp20.unk0.v1.unk4 -= sp10.unk0.v1.unk4;
            ((Unkstruct_801202A0 *)a0)->unk38.h.unk3A.u = sp20.unk0.v1.unk0;
            ((Unkstruct_801202A0 *)a0)->unk38.h.unk3E.u = sp20.unk0.v1.unk2;
            ((Unkstruct_801202A0 *)a0)->unk38.h.unk42.u = sp20.unk0.v1.unk4;
            ((Unkstruct_801202A0 *)a0)->unk4.i.hi.u = sp20.unk0.v1.unk0;
            ((Unkstruct_801202A0 *)a0)->unk8.i.hi.u = sp20.unk0.v1.unk2;
            ((Unkstruct_801202A0 *)a0)->unkC.i.hi.u = sp20.unk0.v1.unk4;
        }
        D_8019A730 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&sp10);
        if (D_8019A730 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (D_8019A730 & 0x4000) {
            guess_ClearVelocityAndSetGravity(a0);
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 4;
        } else if (D_8019A730 & 0x2000) {
            if (((int(*)(int, int))guess_HandleActorEventDefault)(a0, D_8019A730) == 1) {
                return;
            }
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 2;
            guess_SpawnActorType1C(a0, 1);
            ((Unkstruct_801202A0 *)a0)->unk14.val = 0xFFF30000;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
        } else if (D_8019A730 & 0x8000) {
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 2;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        break;

    case 2:
        if (((Unkstruct_801202A0 *)a0)->unkC4 & 4) {
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u -= 0x100;
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x3D) {
            ((void(*)())func_80131E00)(a0, 0xD);
            return;
        }
        D_8019A734 = ((Unkstruct_801202A0 *)a0)->unk14.val;
        D_8019A730 = ((s32 (*)(s32, s32))func_8012CC64)(a0, (s32)&sp10);
        if (D_8019A730 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (D_8019A730 & 0x4000) {
            guess_ClearVelocityAndSetGravity(a0);
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 4;
        } else if (D_8019A730 & 0x2000) {
            if (((int(*)(int, int))guess_HandleActorEventDefault)(a0, D_8019A730) == 1) {
                return;
            }
            guess_SpawnActorType1C(a0, 1);
            /* MUST precede the 0x1C/0xC2 stores — see the header note on the /3 block. */
            ((Unkstruct_801202A0 *)a0)->unk14.val = (-D_8019A734) / 3;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 3;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
        } else if (D_8019A730 & 0x8000) {
            ((Unkstruct_801202A0 *)a0)->unkC2.u = 3;
            ((Unkstruct_801202A0 *)a0)->unk1C.s = 0;
            ((Unkstruct_8001C9D0 *)*(s32 *)(a0 + 0x20))->head.unk10.w.unk10.u = 0;
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        break;

    case 3:
        CAST_WIDTH(s32, a0, 0x10) = CAST_WIDTH(s32, a0, 0x10) * 15 / 16;
        CAST_WIDTH(s32, a0, 0x18) = CAST_WIDTH(s32, a0, 0x18) * 15 / 16;
        if (((Unkstruct_801202A0 *)a0)->unkC3 & 1) {
            D_8019A730 = ((s32 (*)(s32))func_8012CBA4)(a0);
            if (D_8019A730 & 0x8000) {
                CAST_WIDTH(s32, a0, 0x18) = 0;
                CAST_WIDTH(s32, a0, 0x10) = 0;
            }
            if (((int(*)(int, int))guess_HandleActorEventDefault)(a0, D_8019A730) == 1) {
                return;
            }
            if (!(D_8019A730 & 0x6000)) {
                ((void(*)())func_80131E00)(a0, 0xD);
                return;
            }
        } else {
            D_8019A730 = ((s32 (*)(s32))func_8012CBF4)(a0);
            if (D_8019A730 & 0x8000) {
                CAST_WIDTH(s32, a0, 0x18) = 0;
                CAST_WIDTH(s32, a0, 0x10) = 0;
            }
            if (D_8019A730 & 0x4000) {
                guess_ClearVelocityAndSetGravity(a0);
                ((Unkstruct_801202A0 *)a0)->unkC2.u = 4;
                break;
            } else if (D_8019A730 & 0x2000) {
                if (((int(*)(int, int))guess_HandleActorEventDefault)(a0, D_8019A730) == 1) {
                    return;
                }
                ((Unkstruct_801202A0 *)a0)->unkC3 |= 1;
            } else if (D_8019A730 & 0x8000) {
                CAST_WIDTH(s32, a0, 0x18) = 0;
                CAST_WIDTH(s32, a0, 0x10) = 0;
            }
        }
        if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 3) {
            guess_SpawnActorType1C(a0, 1);
        }
        ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
        if (((Unkstruct_801202A0 *)a0)->unk1C.s < 0x11) {
            break;
        }
        if (!(D_8019A730 & 0x6000)) {
            ((void(*)())func_80131E00)(a0, 0xD);
            return;
        }
        /* polarity MUST match case 4's — see the cross-jump note in the header. */
        if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
            ((void(*)())func_80131E00)(a0, 6);
        } else {
            func_80131C78(a0);
        }
        break;

    case 4:
        D_8019A730 = ((s32 (*)(s32))func_8012CBA4)(a0);
        if (D_8019A730 & 0x8000) {
            CAST_WIDTH(s32, a0, 0x18) = 0;
            CAST_WIDTH(s32, a0, 0x10) = 0;
        }
        if (D_8019A730 & 0x2000) {
            if (((int(*)(int, int))guess_HandleActorEventDefault)(a0, D_8019A730) == 1) {
                return;
            }
            if (((Unkstruct_801202A0 *)a0)->unk76.s <= 0) {
                ((void(*)())func_80131E00)(a0, 6);
            } else {
                func_80131C78(a0);
            }
        } else {
            if ((((Unkstruct_801202A0 *)a0)->unk1C.s & 3) == 3) {
                guess_SpawnActorType1C(a0, 1);
            }
            ((Unkstruct_801202A0 *)a0)->unk1C.s += 1;
            if (((Unkstruct_801202A0 *)a0)->unk1C.s >= 0x3D) {
                ((void(*)())func_80131E00)(a0, 0xD);
                return;
            }
        }
        break;
    }

    KR_AS(s32, guess_CallActorEventHandler)(a0, 0x2F);
}

#include "../shared/ov/func_801319E0.h"




/* guess_StartActorSequenceById — MATCH (37/37).
 * Keys:
 *  - guess_LookupIdValue is the TU's 2-arg canonical `(int,int)` and the SECOND arg is the
 *    incoming `a1` (kind). $a1 already holds it, so the call costs no arg-setup insn --
 *    but the extra arg ref is what breaks the sched2 prologue save-order tie so
 *    `sw $s0` schedules before `sw $ra` (cookbook §52a RC-3 / sched.md S7). Without it
 *    the pair comes out ra-then-s0 (2 mismatches); the `const`-load form of RC-3 fixes
 *    the tie but OVER-frees (the `lw $a0` hoists above both saves, 3 mismatches).
 *  - Declaration is BLOCK-SCOPE on purpose, mirroring func_801312D0 (TU L1619) and
 *    func_80131340 (TU L1822): the later DEFINE_func_80131AC8() re-declares
 *    guess_LookupIdValue with the stale 1-arg engine_core canonical, so a file-scope 2-arg
 *    decl here is a hard `conflicting types` (cc1 rc=33).
 *  - guess_StartActorSequence is the TU's file-scope canonical (L280) `(s32, void *)`; `p` rides in
 *    $a1 from the return of guess_LookupIdValue, so no move is emitted.
 */
#include "../shared/ov/func_80131A34.h"


#include "../shared/ov/func_80131AC8.h"


extern void guess_StartPadVibration(void *a0);
extern void guess_ClearVelocityAndSetGravity(Unkstruct_801202A0 *a0);
extern void guess_UpdateActorModelMatrix(Unkstruct_801202A0 *a0);
extern void func_8016AA50(Unkstruct_801202A0 *param_1, s32 param_2);
extern s32 guess_RespawnSmallObjectType1E(Unkstruct_801202A0 *a0);

// @class: regalloc-order
// @unstuck(P36): none — MATCH (89 ins). Reconcile: TU canonical decl is `void func_80131B14(void)`
//   (ov_SC01_077_a.c L1676/L1756; callers cast to (void(*)(int)) when passing p), so the def MUST be
//   (void) or cc1 hard-errors `conflicting types` (exit 33). §42c lever #6: capture incoming $a0 into a
//   NORMAL pseudo (`register u8 *a0v __asm__("$4"); u8 *p = a0v;`) so p gets a callee-saved home ($s0).
//   guess_UpdateActorModelMatrix/guess_ClearVelocityAndSetGravity are file-scope DEFINE'd here (split L740/L744) as void(s32) — do NOT redeclare;
//   the (void(*)(void*)) cast on the bare name is byte-neutral. Body keys: e(0x5E) as s32 not u8 (kills the
//   compare-time andi 0xff); f76 dual-width via per-access casts (lhu in the decrement, lh in the <=0 compare);
//   the p->f20 reload split into TWO separate temps so the 2nd load takes $v0 not $v1.

void func_80131B14(u8 *a0v) {
    u8 *p = a0v;
    extern void func_8002A520(void *);
    extern void func_8002A790(void *);
    extern u8 D_80182968;

    s32 e = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5E.b;

    if (((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s != 0) {
        if (e == 0x1D) {
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk82 = 0;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7C = ((Unkstruct_801202A0 *)p)->unk4.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk7E = ((Unkstruct_801202A0 *)p)->unk8.i.hi.u;
            ((Unkstruct_801202A0 *)p)->unk7C.w.unk80 = ((Unkstruct_801202A0 *)p)->unkC.i.hi.u;
        }
        {
            s32 dec;
            s32 q = (s32)((Unkstruct_801202A0 *)p)->unk78;
            if (q != 0) {
                dec = ((s32)((Unkstruct_801202A0 *)p)->unk5C.h.unk60.s * (s32)*(s16 *)(q + 0x30)) >> 12;
                if (dec <= 0) dec = 1;
            }
            ((Unkstruct_801202A0 *)p)->unk76.s = CAST_SIGN(u16, p, 0x76) - dec;
        }
        ((void (*)(void *))func_8016AA50)(p);
        if (CAST_SIGN(u16, p, 0x82) & 1) {
            ((void (*)(void *))guess_RespawnSmallObjectType1E)(p);
            ((void(*)(void *))guess_StartPadVibration)(&D_80182968);
        }
    }

    ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u & 0xFFFE;

    if (e != 0x1D) {
        if (((Unkstruct_801202A0 *)p)->extF.kMAIN_012_80131B14.unkC8) func_8002A520(p);
        if (((Unkstruct_801202A0 *)p)->extF.kMAIN_012_80131B14.unkC9) func_8002A790(p);
    }

    if (((Unkstruct_801202A0 *)p)->unk76.s <= 0) ((Unkstruct_801202A0 *)p)->unk5C.h.unk5C.u = 0;

    {
        s32 r = ((Unkstruct_801202A0 *)p)->unk20.p;
        ((Unkstruct_8001C9D0 *)r)->head.unk10.w.unk12.u = (((Unkstruct_801202A0 *)p)->unk5C.h.unk62 + 0x800) & 0xFFF;
        {
            s32 r2 = ((Unkstruct_801202A0 *)p)->unk20.p;
            CAST_WIDTH(s16, r2, 0x14) = 0;
            ((Unkstruct_8001C9D0 *)r2)->head.unk10.w.unk10.u = 0;
        }
    }

    ((void (*)(void *))guess_UpdateActorModelMatrix)(p);
    ((void (*)(void *))guess_ClearVelocityAndSetGravity)(p);
}


#include "../shared/ov/func_80131C78.h"



/* guess_CallActorEventHandler — RECONCILE (§37/§124 asm-label alias)
 *
 * Declaration-environment conflict, NOT a body problem:
 *   The TU's DEFINE_func_80131C78() expansion (jr_8012ACE0.c L2232) and the later
 *   DEFINE_func_80131D68() expansion (L2250) each emit the canonical
 *       extern void guess_CallActorEventHandler(int a0, int a1);
 *   (src/shared/engine_core.h, e.g. L1961/L4131). The byte-correct body is
 *   `s32 f(int)` — it disagrees on BOTH the return axis (s32 vs void) and the
 *   arity axis (1 vs 2), so it collides with the macro-emitted declaration on
 *   either side of the slot. Escape 1 (conform + cast at use) cannot apply: the
 *   conflict is on the DEFINED symbol itself.
 *
 * Fix: define under the C name aF80131CA8 with __asm__("guess_CallActorEventHandler") so the
 * C-level name never meets the canonical declaration, while the emitted symbol
 * is unchanged. Codegen-neutral — match_one still prints MATCH (19/19).
 * This declaration MUST travel with the body.
 *
 * guess_LookupIdValue is declared here 1-arg s32, matching the engine_core canonical
 * at engine_core.h L6563; it does not collide anywhere in this TU (verified by
 * a full preprocess+cc1 of the spliced TU: diagnostic-free apart from
 * pre-existing warnings).
 */
extern s32 guess_LookupIdValue(s32 *a0, s32 a1);


#include "../shared/ov/func_80131CA8.h"




/* guess_LookupIdValue — table lookup: walk (key, value) pairs; key 0xD chains to the
 * next table via value; key == wanted returns value; key 0 terminates.
 *
 * The __asm__ inside the body is a matching pin, not logic. It does two things
 * gcc-2.7.2 -O2 needs in order to reproduce the target's preheader exactly:
 *   1. "0"(0xD) forces the 0xD compare constant to be materialised HERE
 *      (`addiu $v1,$zero,0xD`) instead of being loop-hoisted, which places it
 *      AFTER the preheader load and drops the load-delay nop at the loop head.
 *   2. the "memory" clobber stops CSE folding the preheader re-read of a0[0]
 *      into the guard's read (that CSE costs the second `lw $v0,0x0($a0)`).
 * The asm body is empty, so it emits no instruction of its own.
 *
 * RECONCILE (§37/§124 asm-label alias) — the gate error was
 *   jr_8012ACE0.c:2248 conflicting types for guess_LookupIdValue || :2164 previous declaration
 * :2164 is `DEFINE_func_80131AC8()`, whose expansion (src/shared/engine_core.h:6563)
 * carries the STALE 1-arg engine-core canonical `extern s32 guess_LookupIdValue(s32 a0);`.
 * That prototype is wrong for this function (the TU's own call sites at L1780/L1903/
 * L2147 all declare and call the real 2-arg form `int guess_LookupIdValue(int, int)`), but
 * it is file-visible before the splice point, so a file-scope definition with the true
 * signature is a hard `conflicting types` (arity AND param type). Conforming the
 * definition to the 1-arg prototype is impossible without changing codegen, and the
 * §42 `register s32 a1 __asm__("$5")` route would still leave the param-type mismatch
 * on a0 (s32 vs s32*). So the definition is given a different C identifier and pinned
 * to the real symbol with an asm label: no declaration ever collides, the emitted
 * label is still `guess_LookupIdValue`, and the callers' `jal guess_LookupIdValue` binds to it.
 * Zero header edits; body byte-identical (match_one: MATCH, 29 ins).
 */
#include "../shared/ov/func_80131CF4.h"


#include "../shared/ov/func_80131D68.h"





void func_80131E00(Unkstruct_801202A0 *a0, s32 a1) {

    extern void (*D_80182978[])(Unkstruct_801202A0 *a0);
    a0->extE.kSC01_000_80131E00.unkB0 = a1;
    D_80182978[a1](a0);
}


#include "../shared/ov/func_80131E38.h"


#include "../shared/ov/func_80131E7C.h"


void func_80131EE4(void) {
}



void func_80131EEC(void *a0) {

    extern void (*D_801829D0[])(void);
    D_801829D0[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80131F28(void *a0) {

    extern void (*D_80182A18[])(void);
    D_80182A18[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80131F64(void *a0) {

    extern void (*D_80182A20[])(void);
    D_80182A20[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80131FA0(void *a0) {

    extern void (*D_80182A28[])(void);
    D_80182A28[((Unkstruct_80126B58 *)a0)->unk2.u]();
}




void func_80131FDC(void *a0) {

    extern void (*D_80182A30[])(void);
    D_80182A30[((Unkstruct_80126B58 *)a0)->unk2.u]();
}



extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

/* §37 asm-label aliases: D_801829D0 is declared in this TU as `void (*[])(void)`
 * (func_80131EEC's dispatch table) — a conflicting type. The 20-byte-stride view
 * below is this function's own. D_801829D4 == D_801829D0 + 4 is a SEPARATE
 * per-overlay symbol and is referenced BY NAME, never as base+literal (§84). */

void func_80132018(int param_1)
{

    extern int tbl_D_80187044[][5] __asm__("D_801829D0");
    extern int tbl_D_80187048[][5] __asm__("D_801829D4");
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801202A0 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801202A0 *)param_1)->unk5C.h.unk5C.s = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
        ((Unkstruct_801202A0 *)param_1)->unk58.s = (int)&tbl_D_80187048[*(unsigned short *)(param_1 + 0x70) & 0xfff];
        ((Unkstruct_801202A0 *)param_1)->blkDC.f.unkDC.val = tbl_D_80187044[*(unsigned short *)(param_1 + 0x70) & 0xfff][0];
        ((Unkstruct_801202A0 *)param_1)->unkFC.s = (*(unsigned short *)(param_1 + 0x70) >> 12) << 9;
    }
}


void func_801320D0(void) {
}


// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801320D8(int param_1)
{

    extern int D_801829D8;
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801320D8_2 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801320D8_2 *)param_1)->unk58.s = (int)&D_801829D8;
        ((Unkstruct_801320D8_2 *)param_1)->unk5C.h.unk5C.s = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_80132144(int param_1)
{

    extern int D_801829E8;
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801320D8_2 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801320D8_2 *)param_1)->unk58.s = (int)&D_801829E8;
        ((Unkstruct_801320D8_2 *)param_1)->unk5C.h.unk5C.s = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_801321B0(int param_1)
{

    extern int D_801829F8;
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801320D8_2 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801320D8_2 *)param_1)->unk58.s = (int)&D_801829F8;
        ((Unkstruct_801320D8_2 *)param_1)->unk5C.h.unk5C.s = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}



// @class: plumbing
// @unstuck(P36): none — MATCH expected; simple if/else, param saved in $s0 across call

extern s32 guess_AllocModelObject(void);
extern void guess_FreeActorDuringSpawn(Unkstruct_801202A0 *a0);
extern void guess_InitModelObject(Unkstruct_8001C9D0 *a0, s32 a1);

void func_8013221C(int param_1)
{

    extern int D_80182A08;
    int v0;

    v0 = ((int (*)(void))guess_AllocModelObject)();
    ((Unkstruct_801320D8_2 *)param_1)->unk20.val = v0;
    if (v0 == 0) {
        ((void (*)(int))guess_FreeActorDuringSpawn)(param_1);
    } else {
        guess_InitModelObject(v0, 0);
        ((Unkstruct_801320D8_2 *)param_1)->unk58.s = (int)&D_80182A08;
        ((Unkstruct_801320D8_2 *)param_1)->unk5C.h.unk5C.s = 0x80;
        *(unsigned short *)(param_1 + 2) += 1;
    }
}


#include "../shared/ov/func_80132288.h"


#include "../shared/ov/func_8013240C.h"


#include "../shared/ov/func_801325B8.h"


void func_8013277C(void) {
}

#include "../shared/ov/func_80132784.h"


#include "../shared/ov/func_80132DC4.h"


#include "../shared/ov/func_80132E6C.h"


#include "../shared/ov/func_80132EC4.h"


#include "../shared/ov/func_80132EF4.h"



/* func_80132F40 — ov_SC01_077 (jr_8012ACE0 region), 72 ins, -O2.  *** MATCH ***
 *
 * Verified:
 *   python3 tools/match_one.py func_80132F40 --c .run/near6/wave23/func_80132F40.c \
 *       --asm-subdir asm/ov_SC01_077/nonmatchings/ov_SC01_077_jr_8012ACE0
 *   -> MATCH (72 ins)
 *
 * ---------------------------------------------------------------------------
 * WHAT THE WAVE-22 SEED GOT WRONG (the 6-mismatch plateau, and why s32 "cost 3")
 * ---------------------------------------------------------------------------
 * The seed's note blamed the `addiu $s3,$sp,0x10` hoist on a *whole-function CSE
 * fork keyed on s16-vs-s32 w/h*, and concluded the s32 world was unreachable.
 * Both halves of that are wrong, and the real mechanism is a reusable idiom.
 *
 * The hoisted register is the block-move source-address pseudo (reg 83 =
 * `(plus fp 16)`, created by expand for `v[1] = v[0]`).  Whether it survives is
 * decided by ONE thing: does CSE's *extended basic block* still contain it when
 * CSE reaches the two `&v[0]` call arguments?
 *
 *   cse.c:cse_end_of_basic_block scans `while (p && GET_CODE (p) != CODE_LABEL)`.
 *   It can walk PAST a conditional jump only via
 *     - follow_jumps  : target label preceded by a BARRIER, LABEL_NUSES == 1, or
 *     - skip_blocks   : "branch around a block", no labels inside  (-O2 sets both)
 *   and it BREAKS EARLY on
 *     `if (! after_loop && NOTE_LINE_NUMBER (p) == NOTE_INSN_LOOP_END) break;`
 *
 * With s16 w the min block stayed a *diamond* (jump.c's `if(..) x=a; else x=b;`
 * -> `x=b; if(..) x=a;` at jump.c:699 is blocked when the moved insn carries a
 * REG_EQUAL note — the sign_extend note from the sll/sra pair).  The diamond's
 * BARRIER + join label ended CSE's block before the calls, so `&v[0]` was
 * recomputed at each site.  With s32 w the diamond was flattened in jump1, and
 * skip_blocks then walked CSE straight through to both call sites -> reg 83 was
 * substituted, went live across a call, and took a 5th callee-saved register.
 * So the fork was never about the *type* — it was about the CFG shape at CSE.
 *
 * ---------------------------------------------------------------------------
 * THE NEW LEVER  (cookbook candidate: "zero-instruction CSE path cut")
 * ---------------------------------------------------------------------------
 * `do { } while (0);` emits NOTE_INSN_LOOP_BEG/CONT/END and ZERO instructions.
 * A NOTE_INSN_LOOP_END is exactly what cse1 (after_loop == 0) breaks its
 * extended basic block on.  Dropping one between the struct copy and the call
 * sites cuts the path, kills the hoist, and costs nothing:  73 ins -> 70 ins.
 * (Measured: without it this same file is 75 ins / 58 mismatched.)
 * It is *not* an ordering/pressure hack — 1..8 empty `__asm__ __volatile__("")`
 * barriers, which lengthen live ranges but emit no LOOP notes, changed the hoist
 * by exactly nothing, which refutes the global.c allocno-priority explanation.
 *
 * ---------------------------------------------------------------------------
 * THE MIN BLOCK (idx 37..44)
 * ---------------------------------------------------------------------------
 *      lh   $v1,8($v0)      w        (both loads are SImode sign_extend -> `lh`)
 *      lh   $v0,0xA($v0)    h        (reuses the dying pointer's $v0)
 *      nop                           (load-delay; nothing schedulable)
 *      addu $a0,$v0,$zero   hh = h   (a REAL source-level carrier)
 *      slt  $v0,$v0,$v1     c = h<w  (reuses $v0 because hh now carries h)
 *      beqz $v0,.L80132FF4
 *       addu $s2,$v1,$zero  m = w    (else-arm, moved by jump.c:699 in jump2)
 *      addu $s2,$a0,$zero   m = hh
 *
 * Three locals legitimately share $v0 back-to-back — p dies at h's load, h dies
 * at the slt (hh carries its value), c is born there.  That chain is what makes
 * `slt $v0,$v0,$v1` possible and is why the carrier is mandatory: with h and c
 * on $2 but NO carrier, gcc emits `addu $s2,$v0,$zero` after the slt has already
 * clobbered $v0 — silently wrong code.  Do not remove `hh`.
 *
 * The carrier must be a *pinned* hard register: as a plain pseudo, cse2 (which
 * runs with after_loop == 1 and therefore ignores the LOOP_END) canonicalises it
 * back to h via canon_reg and flow deletes the copy (measured: 71 ins).
 *
 * Ablations (each measured with match_one):
 *   drop the do{}while(0) -> 75 ins / 58     drop `p`  pin -> 71 ins / 40
 *   drop `h`  pin         -> 71 ins / 33     drop `c`  pin -> 70 ins / 36
 *   drop `hh` pin         -> 71 ins / 32     drop `q`  pin -> 72 ins / 12
 *   adding a `w`->$3 pin or an `m`->$18 pin -> still MATCH (so both are omitted)
 *
 * Canonical decls (wave22_targets.json sig_hints) verbatim; D_80126BE0 is
 * declared exactly as the 20+ sibling TUs already declare it.
 */
#include "../shared/ov/func_80132F40.h"


#include "../shared/ov/func_80133060.h"



#include "../shared/ov/func_801330E0.h"



/* 32-byte opaque block: drives gcc's movstrsi block-move (4x lw / 4x sw, cookbook
 * struct-fold) instead of 8 serial lw/sw pairs. Locally named (engine_types.h's
 * identical `Blk32` is an anonymous-tag typedef -> a same-name redefinition here
 * is a C89 error in the real TU). */


#include "../shared/ov/func_80133298.h"


#include "../shared/ov/func_8013339C.h"


#include "../shared/ov/func_8013361C.h"



// @class: plumbing
// @unstuck(P36): none — MATCH

extern void guess_RelocateHeaderOffsets(s32 a0);

void func_801336E8(void *a0, int a1, int a2) {

    extern s32 D_8019A778;
    extern s32 D_8019A77C[];
    extern int D_8019A780;
    if (a0 != 0) {
        (*(void * *)&D_8019A778) = a0;
        ((void (*)(void))guess_RelocateHeaderOffsets)();
    }
    (*(int *)&D_8019A77C) = a1;
    D_8019A780 = a2;
}


extern s32 D_8019A77C[];
void guess_RelocateHeaderOffsets(s32 a0);

void func_8013373C(int a0)
{
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §103); the whole-binary byte-gate is the arbiter. */
    extern s32 D_8019A778;
    s32 iVar1;

    a0 = (int)a0 << 16;
    a0 = (int)a0 >> 14;
    iVar1 = *(s32 *)((int)D_8019A77C + a0);
    if (iVar1 != 0) {
        D_8019A778 = iVar1;
        guess_RelocateHeaderOffsets(iVar1);
    }
}





s32 func_80133784(s32 arg0, void *arg1, s32 arg2) {

    extern s32 D_8019A778;
    extern s32 func_80047D3C(s32);
    extern s32 func_80133AB0(s16, s16, s16, s32);
    extern SVECTOR * D_80182A38;
    extern SVECTOR * D_80182A3C;
    extern s16 D_8019A784;
    extern u16 D_8019A788;

    s32 flags;
    s16 same;
    s16 tries;
    s32 hits;
    s16 mode = arg0;
    s32 r;

    flags = 0;
    tries = 0;
    hits = 0;
    same = 0;
    D_80182A38->pad = -0x7FFF;
    D_80182A3C->pad = 0x7FFF;
    D_80182A38->vx = ((SVECTOR *)arg1)->vx;
    D_80182A38->vz = ((SVECTOR *)arg1)->vz;
    D_80182A3C->vx = ((SVECTOR *)arg2)->vx;
    D_80182A3C->vz = ((SVECTOR *)arg2)->vz;
    D_8019A788 = 0;
    D_8019A784 = 0;

    if (mode == 0) {
        s16 dx = ((SVECTOR *)arg2)->vx - ((SVECTOR *)arg1)->vx;
        s16 dy = ((SVECTOR *)arg2)->vy - ((SVECTOR *)arg1)->vy;
        s16 dz = ((SVECTOR *)arg2)->vz - ((SVECTOR *)arg1)->vz;
        if (dx == 0 && dy == 0) {
            same = (dz == 0);
        }
        D_80182A38->vy = ((SVECTOR *)arg1)->vy - 4;
        r = func_80047D3C(dx * dx + dz * dz);
        if (r < 3) {
            r = 4;
        } else if (r < 5) {
            r += 1;
        }
        D_80182A3C->vy = ((SVECTOR *)arg2)->vy + r + 1;
    } else {
        D_80182A38->vy = ((SVECTOR *)arg1)->vy;
        if (mode == 2) {
            D_80182A3C->vx = D_80182A38->vx;
            D_80182A3C->vy = D_80182A38->vy + 6;
            same = 1;
            D_80182A3C->vz = D_80182A38->vz;
        } else {
            D_80182A3C->vy = ((SVECTOR *)arg2)->vy;
        }
    }

    while (1) {
        r = func_80133AB0(mode, D_80182A38->vx, D_80182A38->vz, D_8019A778);
        if (r == 0) break;
        hits |= r;
        if (same) break;
        if (tries++ >= 5) {
            D_80182A3C->vx = D_80182A38->vx;
            D_80182A3C->vy = D_80182A38->vy;
            flags = 0x2000;
            D_80182A3C->vz = D_80182A38->vz;
            goto store_out;
        }
    }

    if ((s16)hits != 0 || D_8019A784 != 0) {
        s16 t = D_80182A38->pad;
        if (t >= -0xBCB) {
            if (t < -0x578) {
                flags |= 0x4000;
            } else {
                flags |= 0x8000;
            }
        }
        if (D_80182A3C->pad < -0xBCB) {
            flags |= 0x2000;
        }
    store_out:
        ((SVECTOR *)arg2)->vx = D_80182A3C->vx;
        ((SVECTOR *)arg2)->vy = D_80182A3C->vy;
        ((SVECTOR *)arg2)->vz = D_80182A3C->vz;
        ((SVECTOR *)arg2)->pad = D_8019A788;
        return flags & 0xFFFF;
    }
    ((SVECTOR *)arg2)->pad = D_8019A788;
    return 0;
}




s32 func_80133AB0(s16 flag, s16 x, s16 y, s32 arg3)
{
    extern u8 D_80182A3C;
    extern u8 D_80182A38;
    extern u8 D_80182A44;
    extern u16 D_8019A788;
    extern s16 D_8019A784;
    extern s32 func_80133CD4(int arg0, s16 * cmd, s16 * base, s32 * arr);

    Map_80133AB0 *map = (Map_80133AB0 *)arg3;
    u16 *pA = (*(u16 * *)&D_80182A3C);
    u16 *pB = (*(u16 * *)&D_80182A38);
    u16 *pC = (*(u16 * *)&D_80182A44);
    u32 X, Y, cell;
    u16 Xc, Yc;
    u16 k, off;
    u16 cnt;
    u16 *cp, *lst;
    u8 *s0;
    u16 raw;
    u32 hib;
    u16 harg;
    s32 ret;
    void *p0C, *p10;
    u8 *p14, *p18, *p1C;
    u16 *cells;

    pC[0] = pA[0] - pB[0];
    pC[1] = pA[1] - pB[1];
    pC[2] = pA[2] - pB[2];

    X = ((((u16)x + 0x8000) >> 7) & 0x1ff) - map->ox;
    Xc = X;
    if (!((X & 0xffff) < map->w))
        return 0;
    Y = ((((u16)y + 0x8000) >> 7) & 0x1ff) - map->oy;
    Yc = Y;
    if (!((Y & 0xffff) < map->h))
        return 0;

    cell = Yc * map->w + Xc;
    cells = map->cells;
    p14 = map->p14;
    p0C = map->p0C;
    p10 = map->p10;
    p18 = map->p18;
    p1C = map->p1C;
    k = cell * 2;
    cp = (u16 *)(k * 2 + (u32)cells);
    off = cp[0];
    cnt = cp[1];
    lst = (u16 *)(p14 + off);

    while (cnt-- != 0) {
        raw = *lst;
        hib = raw & 0x8000;
        harg = hib;
        if (hib == 0) {
            s0 = p18 + raw * 18;
        } else {
            s0 = p1C + (raw & 0x7fff) * 22;
        }
        ret = (s16)func_80133CD4((s16)(harg | flag), s0, p10, p0C);
        if (ret != 0) {
            if (ret > 0)
                D_8019A788 = *(u16 *)s0;
            return 1;
        }
        lst++;
        if (D_8019A784 != 0) {
            D_8019A788 = *(u16 *)s0;
            return 0;
        }
    }
    return 0;
}



s32 func_80133CD4(arg0, cmd, base, arr)
    s16 arg0;
    s16 *cmd;
    s16 *base;
    s32 *arr;
{

    extern u16 *D_80182A3C;
    extern u16 *D_80182A38;
    extern s16 *D_80182A44;
    extern s16 *D_80182A40;
    extern s32 *D_80182A4C;
    extern s32 *D_80182A50;
    extern u16 D_8019A788;
    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s16 guess_g_BoxHitNormalY; // Names ledger: config/names.tsv guess_g_BoxHitNormalY
    extern s16 guess_g_BoxHitNormalZ; // Names ledger: config/names.tsv guess_g_BoxHitNormalZ
    extern u16 D_801152AE;
    extern u8  D_801152B0;
    extern s32 guess_Vec3sDotAdd(Vec3s *a0, Vec3s *a1, s32 a2);
    extern s32 guess_PlaneDistBelowLimit(s16 *a0, Vec3s *a1, s32 a2, s16 *a3);

    s16 *s3 = &((ElemK *)base)[cmd[1]].vx;
    s32 s6 = arr[cmd[2]];
    s32 s0var, s1var;
    s32 s2a;
    s16 y;

    if (guess_Vec3sDotAdd(s3, D_80182A3C, s6) >= 0)
        return 0;

    s1var = guess_Vec3sDotAdd(s3, D_80182A38, s6);
    if (s1var < 0)
        return 0;

    s0var = guess_Vec3sDotAdd(s3, D_80182A44, 0);
    {
        u16 *pac = D_80182A38;
        s16 *pb8 = D_80182A44;
        s16 *pb4 = D_80182A40;
        s32 neg = -s1var;
        pb4[0] = pac[0] + neg * pb8[0] / s0var;
        pb4[1] = pac[1] + neg * pb8[1] / s0var;
        pb4[2] = pac[2] + neg * pb8[2] / s0var;
        if (guess_PlaneDistBelowLimit(&((ElemK *)base)[cmd[3]].vx, pb4, arr[cmd[4]], s3))
            return 0;
    }
    if (guess_PlaneDistBelowLimit(&((ElemK *)base)[cmd[5]].vx, D_80182A40, arr[cmd[6]], s3))
        return 0;
    if (guess_PlaneDistBelowLimit(&((ElemK *)base)[cmd[7]].vx, D_80182A40, arr[cmd[8]], s3))
        return 0;
    if (arg0 < 0) {
        if (guess_PlaneDistBelowLimit(&((ElemK *)base)[cmd[9]].vx, D_80182A40, arr[cmd[10]], s3))
            return 0;
    }
    if (arg0 & 0x10) {
        if (*(u16 *)cmd & 0x100)
            return 0;
    }
    if (*(u16 *)cmd & 0x200) {
        D_8019A788 = *(u16 *)cmd;
        return 0;
    }

    {
        s32 ret = guess_Vec3sDotAdd(s3, D_80182A3C, s6);
        s32 *pc0;
        s32 *pc4;
        u16 *pb0;
        s32 t, o2;
        s32 q3v;

        {
            s32 *pw = D_80182A4C;
            ((VECTOR *)pw)->vx = s3[0];
            pw[1] = s3[1];
            pw[2] = s3[2];
        }
        s1var = -ret;

        gte_lwc2x3_sqr_e416(D_80182A4C);
        gte_stlvnl(D_80182A50);

        pc0 = D_80182A4C;
        pc4 = D_80182A50;
        s0var = pc4[0] + pc4[1] + pc4[2];
        pb0 = D_80182A3C;
        pb0[0] += s1var * pc0[0] / s0var;
        pb0[1] += s1var * pc0[1] / s0var;
        q3v = s1var * pc0[2] / s0var;

        {
            s32 h;
            h = ((s16 *)pb0)[0];
            s1var = h << 16;
            __asm__("lh %0, 2(%2)" : "=r"(h) : "0"(h), "r"(pb0) : "memory");  // !FAKE: instruction lh — NEEDED DIFFERS (P36 rung B t8_tus2) wall:cse-value-forward
            s0var = h << 16;
        }
        pb0[2] += q3v;
        s2a = (s16)pb0[2] << 16;

        t = pc0[0] << 4;
        pc0[0] = t;
        if (t < 0) s1var |= 0xFFFF;
        t = pc0[1] << 4;
        pc0[1] = t;
        if (t < 0) s0var |= 0xFFFF;
        o2 = pc0[2];
        t = o2 << 4;
        pc0[2] = t;
        if (t < 0) s2a |= 0xFFFF;
        s2a += o2 << 5;
        s1var += pc0[0] << 1;
        s0var += pc0[1] << 1;

        do {
            s32 *pl = D_80182A4C;
            u16 *pb;
            s1var += pl[0];
            s0var += pl[1];
            s2a += pl[2];
            pb = D_80182A3C;
            pb[0] = s1var >> 16;
            pb[1] = s0var >> 16;
            pb[2] = s2a >> 16;
            ret = guess_Vec3sDotAdd(s3, pb, s6);
        } while (ret < ((s3[1] < -0xE00) ? 0x1800 : 0x2F00));
    }

    y = s3[1];
    if (y >= -0xBCB) {
        D_80182A38[3] = y;
        {
            *(Blk8_80133CD4 *)&D_801152B0 = *(Blk8_80133CD4 *)s3;
        }
        if (*(u8 *)cmd != 0)
            goto ret1;
        return -1;
    }
    {
        u16 *s3u = (u16 *)s3;
        u16 *bp = D_80182A3C;
        u16 w;
        guess_g_BoxHitNormalX.vx = s3u[0];
        w = s3u[1];
        bp[3] = w;
        guess_g_BoxHitNormalX.vy = w;
        guess_g_BoxHitNormalX.vz = s3u[2];
        guess_g_BoxHitNormalX.pad = s3u[3];
    }
ret1:
    return 1;
}


#include "../shared/ov/func_80134310.h"


#include "../shared/ov/func_8013435C.h"



// @class: schedule
// @unstuck(P36): none — MATCH (83 ins, relocation-masked)



s32 func_801343C4(s32 angle, s32 p1, s32 p2)
{

    extern s32 D_8019A778;
    extern s32 func_80133AB0(s16, s16, s16, s32);
    extern s16 * D_80182A38;
    extern s16 * D_80182A3C;
    extern u16 D_8019A788;
    extern u16 D_8019A784;

    s16 *pac;
    s16 *pb0;
    s16 *pacs, *pb0s;
    u16 *pb0u;
    int a1v, a2v, d94, b0;
    int sangle = ((s16)angle);

    pac = D_80182A38;
    d94 = D_8019A778;
    pb0 = D_80182A3C;
    pac[0] = ((u16 *)p1)[0];
    pac[1] = ((u16 *)p1)[1];
    pac[2] = ((u16 *)p1)[2];
    pb0[0] = ((SVECTOR *)p2)->vx;
    pb0[1] = ((SVECTOR *)p2)->vy;
    pb0[2] = ((SVECTOR *)p2)->vz;

    a1v = pac[0]; a2v = pac[2];
    D_8019A788 = 0;
    D_8019A784 = 0;
    if (func_80133AB0(sangle, a1v, a2v, d94)) {
    setdst:
        pb0u = (u16 *)D_80182A3C;
        ((SVECTOR *)p2)->vx = pb0u[0];
        ((SVECTOR *)p2)->vy = pb0u[1];
        ((SVECTOR *)p2)->vz = pb0u[2];
        ((SVECTOR *)p2)->pad = D_8019A788;
        return 1;
    }

    pacs = D_80182A38;
    pb0s = D_80182A3C;
    b0 = pb0s[0];
    if ((pacs[0] & 0xFF80) == (b0 & 0xFF80) &&
        (pacs[2] & 0xFF80) == (pb0s[2] & 0xFF80)) {
        return 0;
    }
    if (func_80133AB0(sangle, b0, pb0s[2], D_8019A778)) {
        goto setdst;
    }
    return 0;
}




// @class: schedule


s32 func_80134510(s32 param) {
    extern s32 func_801345F8(s32);
    extern Foo_80134510 * D_80182A38;
    extern Foo_80134510 * D_80182A3C;
    extern Foo_80134510 * D_80182A40;
    extern s32 D_8019A778;
    extern u16 D_8019A788;

    s32 ret = 0;
    Foo_80134510 *b0 = D_80182A3C;
    Foo_80134510 *ac = D_80182A38;
    u16 t0 = (u16)((Foo_80134510 *)param)->vx;
    u16 t2, t4;

    ((Foo_80134510 *)param)->pad = 0;
    ac->vx = t0;
    b0->vx = t0;
    t2 = (u16)((Foo_80134510 *)param)->vy;
    ac->vy = t2 - 4;
    b0->vy = t2 + 0x2FC;
    t4 = (u16)((Foo_80134510 *)param)->vz;
    ac->vz = t4;
    b0->vz = t4;

    if (func_801345F8(D_8019A778) != 0) {
        s16 x;
        ((Foo_80134510 *)param)->vy = D_80182A40->vy - 2;
        x = D_80182A38->pad;
        if (x >= -3019) {
            if (x < -1400) {
                ret = 0x4000;
            } else {
                ret = 0x8000;
            }
        } else {
            ret = 0x2000;
        }
        D_80182A38->pad = D_8019A788;
    }
    return ret;
}



// @class: regalloc-order
// @unstuck(P36): 26-mismatch near-miss (structure fully matches: while-loop test-first via j-to-bottom-test, s0=puVar7/s1=cnt/s2=scan/s3=iVar8/s4=iVar9/s5=uVar3/s6=uVar10, a1=param/a0=cc/a3=0x8000 pinned, both range-persist copies present, mult+GPU-index+call all byte-correct). Residual = 4 instances of ONE gcc-2.7.2 regalloc/copy-prop tie-break: target computes a preserved-then-masked value in $v0 and reads $v0 for the mask (`subu $v0; addu $persist,$v0; andi $v0,$v0`), gcc here reads the persist reg (`andi $v0,$t0`). (1) range-check-1 andi reads $t0 not $v0; (2) range-check-2 andi reads $a0 not $v0; (3) `hi=uVar1&0x8000` folds into $a0 — target computes in $v0 + copies to $a0 in the branch-delay (same-block copy, gcc coalesces mine); (4) loop-test `cnt&0xffff` folds to direct `andi $v0,$s1` — target copies `addu $v0,$s1` first. Splitting the value into compare-temp + persist-var produces the copy but gcc forward-propagates the copy DEST into the mask; persist-after-compare kills the copy; explicit `register __asm__` pins fold the whole expr chain into the pinned reg; `=r/0` barriers force bad materialization. Also minor: while-loop header-copy adds a `beqz s1` entry guard vs target `j`, and a2/a3 call-arg setup order. Permuter can't run (register __asm__ pins rejected by pycparser). Genuinely compiler-internal — hand-finish or accept as ceiling.


s32 func_801345F8(s32 arg)
{
    extern int func_801347A0(short, u16 *, int, int);
    extern u16 * D_80182A38;
    extern u16 D_8019A788;

    u16 *cc = D_80182A38;
    u16 *param_1 = ((u16 *)arg);
    u32 c1, c2, cnt, v14;
    u16 uVar6, uVar2, rem;
    u16 *ptmp, *puVar4, *puVar7, uVar1, harg;
    int hi, iVar9, iVar8, uVar3, uVar10, tbl;

    c1 = ((int)(cc[0] + 0x8000) >> 7 & 0x1ff) - (u32)param_1[0];
    uVar6 = c1;
    if ((c1 & 0xffff) < (u32)param_1[2]) {
        c2 = ((int)(cc[2] + 0x8000) >> 7 & 0x1ff) - (u32)param_1[1];
        uVar2 = c2;
        if ((c2 & 0xffff) < (u32)param_1[3])
            goto do_mult;
        return 0;
      found:
        D_8019A788 = *puVar7;
        return 1;
      do_mult:
        tbl = *(int *)(param_1 + 4);
        uVar10 = *(int *)(param_1 + 6);
        uVar3 = *(int *)(param_1 + 8);
        iVar9 = *(int *)(param_1 + 0xc);
        iVar8 = *(int *)(param_1 + 0xe);
        ptmp = (u16 *)((((u32)(u16)uVar2 * (u32)param_1[2] + (u32)(u16)uVar6) * 2 & 0xffff) * 2 + tbl);
        cnt = (u32)ptmp[1];
        v14 = *(int *)(param_1 + 10);
        puVar4 = (u16 *)(v14 + (u32)*ptmp + cnt * 2) - 1;
        for (;;) {
            rem = cnt--;
            if (rem == 0)
                break;
            uVar1 = *puVar4;
            hi = uVar1 & 0x8000;
            harg = hi;
            if (hi == 0)
                puVar7 = (u16 *)(iVar9 + (u32)uVar1 * 0x12);
            else
                puVar7 = (u16 *)(iVar8 + (uVar1 & 0x7fff) * 0x16);
            if (func_801347A0((short)harg, puVar7, uVar3, uVar10) != 0)
                goto found;
            puVar4 = puVar4 - 1;
        }
    }
    return 0;
}








s32 func_801347A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s32 guess_Vec3sDotAdd_2(SVECTOR *a0, SVECTOR *a1, s32 a2);
    extern s16 * D_80182A3C;
    extern SVec * D_80182A38;
    extern SVec * D_80182A40;

    Elem *pElem;
    s32 val;
    s32 iv;
    s32 q;
    s32 dvsr;

    pElem = &((Elem *)arg2)[((S0 *)arg1)->f2];
    val = ((s32 *)arg3)[((S0 *)arg1)->f4];
    if (guess_Vec3sDotAdd_2((s32)pElem, (s32)D_80182A3C, val) >= 0) {
        return 0;
    }
    iv = guess_Vec3sDotAdd_2((s32)pElem, (s32)D_80182A38, val);
    if (iv < 0) {
        return 0;
    }
    iv = -iv;
    dvsr = pElem->vy * 48;
    q = (iv * 48) / dvsr;
    D_80182A40->vx = D_80182A38->vx;
    D_80182A40->vy = D_80182A38->vy + q;
    D_80182A40->vz = D_80182A38->vz;
    if (guess_Vec3sDotAdd_2((s32)&((Elem *)arg2)[((S0 *)arg1)->f6], (s32)D_80182A40, ((s32 *)arg3)[((S0 *)arg1)->f8]) < -0x2F00) {
        return 0;
    }
    if (guess_Vec3sDotAdd_2((s32)&((Elem *)arg2)[((S0 *)arg1)->fa], (s32)D_80182A40, ((s32 *)arg3)[((S0 *)arg1)->fc]) < -0x2F00) {
        return 0;
    }
    if (guess_Vec3sDotAdd_2((s32)&((Elem *)arg2)[((S0 *)arg1)->fe], (s32)D_80182A40, ((s32 *)arg3)[((S0 *)arg1)->f10]) < -0x2F00) {
        return 0;
    }
    if ((s16)arg0) {
        if (guess_Vec3sDotAdd_2((s32)&((Elem *)arg2)[((S0 *)arg1)->f12], (s32)D_80182A40, ((s32 *)arg3)[((S0 *)arg1)->f14]) < -0x2F00) {
            return 0;
        }
    }
    if ((((S0 *)arg1)->f0.u & 0x300) != 0) {
        return 0;
    }
    D_80182A40->vx = D_80182A38->vx;
    D_80182A40->vz = D_80182A38->vz;
    guess_g_BoxHitNormalX = *pElem;
    D_80182A38->pad = pElem->vy;
    return 1;
}


#include "../shared/ov/func_80134A28.h"



int func_80134A74(int param_1, s16 param_2, s16 param_3, int param_4)
{
    extern u16 D_8019A788;
    extern s32 func_80134C20(s32, s32, s32, s32);

    Map_80133AB0 *map = (Map_80133AB0 *)param_4;
    u32 X, Y;
    u16 Xc, Yc;
    u16 k, off, cnt;
    u16 *cp, *lst;
    u16 raw;
    u32 hib;
    u16 harg;
    u8 *s0;
    void *p0C, *p10;
    u8 *p14, *p18, *p1C;

    X = ((((u16)param_2 + 0x8000) >> 7) & 0x1ff) - map->ox;
    Xc = X;
    if ((u16)X >= map->w)
        return 0;
    Y = ((((u16)param_3 + 0x8000) >> 7) & 0x1ff) - map->oy;
    Yc = Y;
    if ((u16)Y >= map->h)
        return 0;

    p0C = map->p0C;
    p10 = map->p10;
    p18 = map->p18;
    p1C = map->p1C;
    k = (Yc * map->w + Xc) * 2;
    cp = (u16 *)(k * 2 + (u32)map->cells);
    p14 = map->p14;
    off = cp[0];
    cnt = cp[1];
    lst = (u16 *)(p14 + off) + cnt - 1;

    while (cnt-- != 0) {
        raw = *lst;
        hib = raw & 0x8000;
        harg = hib;
        if (hib == 0) {
            s0 = p18 + raw * 18;
            lst--;
        } else {
            s0 = p1C + (raw & 0x7fff) * 22;
            lst--;
        }
        if (func_80134C20((s16)(harg | param_1), (s32)s0, (s32)p10, (s32)p0C) != 0) {
            D_8019A788 = *(u16 *)s0;
            return 1;
        }
    }
    return 0;
}



// @class: regalloc-order
// @try: variant B — direct pins m=$s5($21), c=$s6($22)


s32 func_80134C20(s16 arg0, s32 arg1, s32 arg2, s32 arg3) {

    extern SVECTOR guess_g_BoxHitNormalX; // Names ledger: config/names.tsv guess_g_BoxHitNormalX
    extern s32 guess_Vec3sDotAdd_3(SVECTOR *a0, SVECTOR *a1, s32 a2);
    extern void * D_80182A38;
    extern void * D_80182A3C;
    extern void * D_80182A40;
    extern void * D_80182A44;
    extern u16 D_8019A788;

    s32 temp_a3;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    u16 temp_a1;
    s32 temp_s4;

    temp_s4 = arg2 + (((Unkstruct_80134C20_2 *)arg1)->f2 * 8);
    temp_s1 = *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->f4 * 4));
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(temp_s4, (s32) D_80182A3C, temp_s1) >= 0) {
        return var_v0;
    }
    temp_v0 = guess_Vec3sDotAdd_3(temp_s4, (s32) D_80182A38, temp_s1);
    if (temp_v0 < 0) {
        goto block_13;
    }
    temp_v0_2 = guess_Vec3sDotAdd_3(temp_s4, (s32) D_80182A44, 0);
    temp_a3 = -temp_v0;
    {
        u16 *pB4 = (u16 *)D_80182A40;
        u16 *pAC = (u16 *)D_80182A38;
        s16 *pB8 = (s16 *)D_80182A44;
        pB4[0] = pAC[0] + (temp_a3 * pB8[0]) / temp_v0_2;
        pB4[1] = pAC[1] + (temp_a3 * pB8[1]) / temp_v0_2;
        pB4[2] = pAC[2] + (temp_a3 * pB8[2]) / temp_v0_2;
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(arg2 + (((Unkstruct_80134C20_2 *)arg1)->f6 * 8), (s32) pB4, *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->f8 * 4))) < -0x2F00) {
            return var_v0;
        }
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(arg2 + (((Unkstruct_80134C20_2 *)arg1)->fa * 8), (s32) D_80182A40, *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->fc * 4))) < -0x2F00) {
        return var_v0;
    }
    var_v0 = 0;
    if (guess_Vec3sDotAdd_3(arg2 + (((Unkstruct_80134C20_2 *)arg1)->fe * 8), (s32) D_80182A40, *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->f10 * 4))) < -0x2F00) {
        return var_v0;
    }
    if ((arg0 << 16) < 0) {
        var_v0 = 0;
        if (guess_Vec3sDotAdd_3(arg2 + (((Unkstruct_80134C20_2 *)arg1)->f12 * 8), (s32) D_80182A40, *(s32 *)(arg3 + (((Unkstruct_80134C20_2 *)arg1)->f14 * 4))) < -0x2F00) {
            return var_v0;
        }
    }
    if ((arg0) & 1) {
        if (!(((Unkstruct_80134C20_2 *)arg1)->f0.u & 0x300)) {
            goto block_14;
        }
        return 0;
    }
    temp_a1 = ((Unkstruct_80134C20_2 *)arg1)->f0.u;
    if (!(temp_a1 & 0x200)) {
        goto block_14;
    }
    D_8019A788 = temp_a1;
block_13:
    return 0;
block_14:
    __builtin_memcpy(&guess_g_BoxHitNormalX, (void *)temp_s4, 8);
    VectorNormalSS(D_80182A44, D_80182A44);
    {
        u16 *pB8 = (u16 *)D_80182A44;
        u16 *pB4b = (u16 *)D_80182A40;
        pB4b[0] = pB4b[0] - ((pB8[0] << 0x10) >> 0x1B);
        var_v0 = 1;
        pB4b[1] = pB4b[1] - ((pB8[1] << 0x10) >> 0x1B);
        pB4b[2] = pB4b[2] - ((pB8[2] << 0x10) >> 0x1B);
    }
    return var_v0;
}


#include "../shared/ov/func_80134FB8.h"



// @class: plumbing
// @stuck: MATCH (89 ins). To BANK: retype aD80182A3C_80135004 + aD80182A38_80135004 (u8 -> s16*) in sibling func_80135168's externs (src/ov_SC01_077/ov_SC01_077_a.c ~L1879); they hold pointers double-referenced across a call, so only a 4-byte/pointer decl folds %lo (u8 &-cast CSE's the address into a saved reg). Retype is byte-NEUTRAL for the sibling (verified: identical objdump bytes u8 vs s16*).




s32 func_80135004(s32 arg0, s32 p1, s32 p2)
{

    extern s32 D_8019A778;
    extern int func_80134A74(int, s16, s16, int);
    extern s16 * D_80182A3C;
    extern s16 * D_80182A38;
    extern u8 D_80182A44;
    extern s16 *D_80182A40;
    extern u16 D_8019A788;

    register s16 *pb0 __asm__("$9");   /* aD80182A3C_80135004 -> $t1 */  // !FAKE: pin $9 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    register s16 *pac __asm__("$6");   /* aD80182A38_80135004 -> $a2 */  // !FAKE: pin $6 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    register s16 *pb8 __asm__("$8");   /* D_80182A44 -> $t0 */  // !FAKE: pin $8 — NEEDED DIFFERS (P36 rung B t8_tus2) wall:lreg-priority
    u16 *pb4;
    u16 a, b;
    int id;
    int a1v, a2v, d94;

    pb0 = D_80182A3C;
    __asm__ __volatile__("" : : "r"(pb0));  // !FAKE: keepalive — NEEDED DIFFERS (P36 rung B t8_tus2) wall:sched1-birth-boost

    a = ((SVECTOR *)p2)->vx; pac = D_80182A38; pb0[0] = a; b = ((u16 *)p1)[0]; pb8 = (*(s16 * *)&D_80182A44); pac[0] = b; pb8[0] = a - b;
    a = ((SVECTOR *)p2)->vy; pb0[1] = a; b = ((u16 *)p1)[1]; pac[1] = b; pb8[1] = a - b;
    a = ((SVECTOR *)p2)->vz; pb0[2] = a; b = ((u16 *)p1)[2]; pac[2] = b; pb8[2] = a - b;

    id = ((int)arg0) & 0xFFFF;
    a1v = pac[0]; a2v = pac[2]; d94 = D_8019A778;
    D_8019A788 = 0;

    if (func_80134A74(id, a1v, a2v, d94)) {
    found:
        pb4 = (*(u16 * *)&D_80182A40);
        ((SVECTOR *)p2)->vx = pb4[0];
        ((SVECTOR *)p2)->vy = pb4[1];
        ((SVECTOR *)p2)->vz = pb4[2];
        ((SVECTOR *)p2)->pad = D_8019A788;
        return 1;
    }
    {
        u16 *qb;   /* aD80182A38_80135004 -> $a0 (reloaded) */
        int qa0;   /* aD80182A3C_80135004[0], kept in $a1 for the 2nd-call arg */
        u16 *qa;   /* aD80182A3C_80135004 -> $a2 (reloaded) */
        qb = (u16 *)D_80182A38;
        qa = (u16 *)D_80182A3C;
        qa0 = qa[0];
        if (((qb[0] & 0xFF80) == (qa0 & 0xFF80)) &&
            ((qb[2] & 0xFF80) == (qa[2] & 0xFF80)))
            return 0;
        if (func_80134A74(id, (s16)qa0, (s16)qa[2], D_8019A778))
            goto found;
        return 0;
    }
}




// @class: schedule
// @unstuck(P36): none — MATCH (62 ins, relocation-masked)



extern int func_80134A74(int, s16, s16, int);

int func_80135168(u16 arg0, u16 *p1, u16 *p2)
{
    extern s16 *D_80182A40;
    extern int D_8019A778;
    extern u16 D_8019A788;
    /* [T51] scoped in from file scope: a file-scope decl of these symbols constrains every
       LATER function in this TU, which blocks a byte-true decl of a different type.
       Declaration-only move (cookbook §100); the whole-binary byte-gate is the arbiter. */
    extern u8 D_80182A38;
    extern u8 D_80182A3C;
    extern u8 D_80182A44;
    s16 *pb0;
    s16 *pac;
    s16 *pb8;
    u16 *pb4;
    u16 ax, bx, ay, by, az, bz;
    int a1v, a2v, d94;

    pb0 = (*(s16 * *)&D_80182A3C);

    ax = p2[0]; pac = (*(s16 * *)&D_80182A38); pb0[0] = ax; bx = p1[0]; pb8 = (*(s16 * *)&D_80182A44); pac[0] = bx; pb8[0] = ax - bx;
    ay = p2[1]; pb0[1] = ay; by = p1[1]; pac[1] = by; pb8[1] = ay - by;
    az = p2[2]; pb0[2] = az; bz = p1[2]; pac[2] = bz; pb8[2] = az - bz;

    a1v = pac[0]; a2v = pac[2]; d94 = D_8019A778;
    ((H16 *)&D_8019A788)->h = 0;
    if (func_80134A74(arg0, a1v, a2v, d94)) {
        pb4 = (*(u16 * *)&D_80182A40);
        p2[0] = pb4[0];
        p2[1] = pb4[1];
        p2[2] = pb4[2];
        p2[3] = D_8019A788;
        return 1;
    }
    return 0;
}




/* func_80135260 — "is <target> reachable/hittable" gate (136 ins, ov_SC01_077 jr_8012ACE0).
 *
 * Sibling of the already-banked func_80135D20 (src/ov_SC03_099/ov_SC03_099_jr_80135D20.c L659+):
 * same func_80135480 switch (jtbl_801D8158, cases 0..4, default falls through with p/flag/q
 * UNINITIALISED — reproduced by leaving the switch without a default), same peeled-probe +
 * rotated list loop, different `elsepath`.
 *
 * Load-bearing details (all byte-proven by ablation against match_one):
 *  - func_80135480 is DEFINED later in this same TU (L3261) returning s16. Calling it through an
 *    `s32 (*)(...)` cast is REQUIRED: the target does NOT re-extend the callee result before the
 *    switch (`addu $v1,$v0,$zero` only); a plain s16-returning call costs an extra `sll/sra 16`.
 *    The cast is call-site-local, so func_80135480's own definition is untouched (no //@EDIT).
 *  - D_80182A38 / D_80182A3C / D_80182A44 MUST be declared as 4-byte POINTERS
 *    (`extern u16 *D_801870Bx;`), not the canonical `extern u8` + `(*(u16**)&sym)` cast. With the
 *    u8 form gcc CSEs `&sym` into two callee-saved regs ($s1/$s5), which costs a 7th saved
 *    register ($s6 for arg3) and 3 extra instructions. This is exactly the retype already
 *    documented in this TU's @stuck note at L3127. The decls are BLOCK-SCOPE-compatible with the
 *    TU's other `extern u8 D_80182A38;` bodies (the TU already mixes both forms: L2461 vs L2587).
 *  - `u8 dead[56];` is a DEAD local that only sets the frame: without it the frame is 0x30, the
 *    target's is 0x68 (gcc-2.7.2 assign_stack_local runs at expand time, so an unreferenced
 *    aggregate still owns its slot). Body bytes are already exact at 136/136 without it — the 16
 *    residual diffs are purely the sp/save-slot immediates.
 *  - explicit goto layout (loop / hit / body / elsepath) reproduces the target's block ORDER: the
 *    `hit` block sits physically between the loop test and the loop body, and its leading
 *    `move a0,flag` gets copied into all four branch delay slots.
 *  - the two D_801870xx compare fields are read `lhu` -> u16; the func_80134A74 args are `(s16)`
 *    casts of those u16 lvalues (combine folds the fresh ones into `lh`, and sll/sra the one that
 *    is still live in $a1 from the 0xFF80 compare).
 *  - func_80135D20's §5a cross-jump barrier is NOT needed here (ablated: MATCH either way).
 */

s32 func_80135260(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    extern s16 func_80135480(void*, s32, s16*, s16*);
    extern s32 func_80135EB0(void *arg0, s32 arg1_);
    extern void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3);
    extern u16 * D_80182A38;
    extern u16 * D_80182A3C;
    extern u16 * D_80182A44;
    extern s32 D_8019A78C;
    extern s32 D_8019A7AC;

    /* BLOCK scope on purpose: this TU already declares D_80182A38/B0/B8 as `extern u8` inside
     * other function bodies (L2461-2463) and as `extern u16 *` inside others (L2587-2589).
     * A FILE-scope pointer decl here would make those inner `extern u8` decls conflicting-types.
     * The same reason keeps D_8019A78C/D_8019A7AC local (cf. the TU's own L3268-3270). */

    u8 dead[56];
    s32 *p;
    s32 flag;
    s32 q;
    u16 *pa;
    u16 *pb;
    u16 *pc;
    u16 *pd;
    u16 *pe;
    u16 t;

    switch (((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)((void *)arg0, arg1, ((s16 *)arg2), ((s16 *)arg3))) {
    case 0:
        return 0;
    case 1:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 0;
        break;
    case 2:
        q = arg0 + 0x34;
        p = (s32 *)((arg1 & 0xFFFFFFF) | 0x80000000);
        flag = 1;
        break;
    case 3:
        q = arg0 + 0x34;
        p = &D_8019A7AC;
        flag = 0;
        break;
    case 4:
        q = (s32)&D_8019A78C;
        p = &D_8019A7AC;
        flag = 1;
        break;
    }
    if (arg1 >= 0) {
        goto elsepath;
    }
    if (func_80135EB0(p, 0) != 0) {
        goto hit;
    }
    p = (s32 *)*p;
    if (p == 0) {
        return 0;
    }
loop:
    if (func_80135EB0(p, 0) == 0) {
        goto body;
    }
hit:
    func_80136A94(flag, arg0, (s32)((s16 *)arg3), q);
    return 1;
body:
    p = (s32 *)*p;
    if (p != 0) {
        goto loop;
    }
    return 0;
elsepath:
    pa = D_80182A3C;
    pb = D_80182A38;
    pc = D_80182A44;
    pc[0] = pa[0] - pb[0];
    pc[1] = pa[1] - pb[1];
    pc[2] = pa[2] - pb[2];
    if (func_80134A74(0, (s16)pb[0], (s16)pb[2], (int)p) != 0) {
        goto hit;
    }
    pd = D_80182A38;
    pe = D_80182A3C;
    t = pe[0];
    if (((pd[0] & 0xFF80) == (t & 0xFF80)) && ((pd[2] & 0xFF80) == (pe[2] & 0xFF80))) {
        return 0;
    }
    if (func_80134A74(0, (s16)t, (s16)pe[2], (int)p) != 0) {
        goto hit;
    }
    return 0;
}



/* func_80135480 — cull + coordinate-transform emitter (258 ins, ov_SC01_077 split _a, ×134 family).
 *
 * NOT a §43 s16-param giant. Params are (void*, s32, s16*, s16*); the sole `sll/sra 16` is the s16
 * RETURN narrowing on $s3 (result), not an in-place arg-reg narrow. So §43's K&R-s16-param map does
 * not apply here — no //@EDIT, no ec_edit. func_80135480 has NO ambient prototype/caller anywhere in
 * src/include, so the s16 return type is free (no void->s32 flip, no engine_core.h edit).
 *
 * THE CRACK (residual class = §31 regalloc/schedule, RC-4/RC-2 in gcc-2.7.2-map/regalloc.md):
 * the two output buffers D_80182A38 / D_80182A3C are written through a pointer in each of the two
 * return tails (mode!=0 and mode==0). A single function-scope `s16 *tmp` reused across both tails is a
 * GLOBAL allocno (used in 2 blocks, dies 4x) -> forced onto one hard reg ($a1), which is WRONG and also
 * perturbs the switch's first-`beq` delay-slot fill (extra nop). The target instead allocates each
 * store-group's pointer as a LOCAL-ALLOC pseudo (set once, used 3x, dies once, single block) that picks
 * the lowest-free scratch over its OWN window:
 *     mode!=0 tail:  p_AC -> $v1,  p_B0 -> $v1 (reused, $v0 = the load temp)
 *     mode==0 tail:  p_AC -> $v1,  p_B0 -> $a0 (the sub-scratch occupies $v1, so $v1 is unavailable)
 * Reproduced by giving each of the four store-groups its OWN block-scoped pointer. With the tail
 * allocation correct, the whole schedule (incl. the beq delay slot) re-derives to byte-identical.
 * No register pins (§17 caveat: don't pin $v1 — the target reuses it for the cull; a pin cascades
 * per RC-5). NOTE: the block-scope `s16 *p` intentionally shadows the function-scope `s32 p` (the
 * case-0x20000000 pointer base); scopes never overlap — legal and byte-verified.
 *
 * Zero file-scope footprint (block-scoped typedefs + externs; D_80182A38/B0 read via the ambient
 * `extern u8` + `*(s16**)&` §30 anon-cast, matching neighbor func_80135168) -> ×134-clean for
 * family_sweep --edit-remap with no cc1 crash.
 *
 * VERIFIED: tools/rtu_match.py func_80135480 --split ov_SC01_077_a  ->  MATCH (258 ins), 3x stable.
 */
s16 func_80135480(void *param_1, s32 param_2, s16 *param_3, s16 *param_4)
{
    /* [T48] moved from FILE scope into the two consumers: a file-scope decl of these symbols
       forces every LATER function in this TU to agree with it, which blocks a byte-true
       pointer-typed decl in func_80135260. Declaration-only move; R22 is the arbiter. */
    extern u8 D_80182A3C;
    extern u8 D_80182A38;
    extern s16 *D_801870B4;
    extern u8 D_801870B8;
        extern void func_80048EAC(void *m0, void *m1);
    extern void SetRotMatrix(void *m);
    extern void ApplyTransposeMatrixLV(void *m, void *in, void *out);
    extern void ApplyRotMatrixLV(void *in, void *out);
    extern void ApplyRotMatrix(void *in, void *out);
    extern s32 D_8019A78C, D_8019A790, D_8019A794, D_8019A798;
    extern s16 D_8019A79C;
    extern s32 D_8019A7AC;
    extern s16 D_8019A7B0, D_8019A7B2, D_8019A7B4, D_8019A7B6, D_8019A7B8, D_8019A7BA;

    Blk16_956C in0, in1, rotout;
    Mat32 mat2;
    Vec16 vecin;
    s32 result;
    s32 mode;
    s32 q1, q2;
    s32 p;
    s32 t18, t1A, t1C;
    s32 *m;

    in0.a = param_3[0] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk48;
    in0.c = param_3[2] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk50;
    if ((param_2 & 0x10000000) == 0) {
        if (in0.a * in0.a + in0.c * in0.c > 0x40000) {
            return 0;
        }
    }
    mode = param_2 & 0x60000000;
    if (mode != 0) {
        result = 1;
        if (param_2 >= 0) {
            mode &= 0x40000000;
        }
        in0.b = param_3[1] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk4C;
        in1.a = param_4[0] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk48;
        in1.b = param_4[1] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk4C;
        in1.c = param_4[2] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk50;
        switch (mode) {
        case 0x60000000:
            m = &D_8019A78C;
            *m = 0x1000000 / ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk18.s;
            q1 = 0x1000000 / ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk1A.s;
            q2 = 0x1000000 / ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk1C.s;
            D_8019A790 = 0;
            D_8019A798 = 0;
            D_8019A794 = q1;
            D_8019A79C = q2;
            func_80048EAC((void *)((s32)param_1 + 0x34), m);
            ApplyTransposeMatrixLV(m, &in0, &in0);
            ApplyRotMatrixLV(&in1, &in1);
            result = 2;
            /* fallthrough */
        case 0x20000000:
            p = (param_2 & 0xFFFFFFF) | 0x80000000;
            t18 = ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk18.s;
            t1A = ((Unkstruct_80135480_4 *)param_1)->head.unk18.w.unk1A.s;
            t1C = CAST_SIGN(u16, (s32)param_1, 0x1C);
            mat2.w4 = 0;
            mat2.wC = 0;
            mat2.w0 = t18;
            mat2.w8 = t1A;
            mat2.h10 = t1C;
            SetRotMatrix(&mat2);
            vecin.vx = ((Unkstruct_80135480_7 *)p)->unk4.u;
            vecin.vy = ((Unkstruct_80135480_7 *)p)->unk8.u;
            vecin.vz = ((Unkstruct_80135480_7 *)p)->unkC.u;
            ApplyRotMatrix(&vecin, &rotout);
            D_8019A7B0 = rotout.a;
            D_8019A7B4 = rotout.b;
            D_8019A7B8 = rotout.c;
            vecin.vx = CAST_ALIAS(u16, p, 6);
            vecin.vy = ((Unkstruct_80135480_7 *)p)->unkA.u;
            vecin.vz = ((Unkstruct_80135480_7 *)p)->unkE.u;
            ApplyRotMatrix(&vecin, &rotout);
            D_8019A7AC = 0;
            D_8019A7B2 = rotout.a;
            D_8019A7B6 = rotout.b;
            D_8019A7BA = rotout.c;
            result += 2;
            break;
        case 0x40000000:
            ApplyTransposeMatrixLV((void *)((s32)param_1 + 0x34), &in0, &in0);
            ApplyRotMatrixLV(&in1, &in1);
            result = 2;
            break;
        }
        {
            s16 *p = *(s16 **)&D_80182A38;
            p[0] = in0.a;
            p[1] = in0.b;
            p[2] = in0.c;
        }
        {
            s16 *p = *(s16 **)&D_80182A3C;
            p[0] = in1.a;
            p[1] = in1.b;
            p[2] = in1.c;
        }
        return result;
    }
    {
        s16 *p = *(s16 **)&D_80182A38;
        p[0] = in0.a;
        p[1] = (u16)param_3[1] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk4C;
        p[2] = in0.c;
    }
    {
        s16 *p = *(s16 **)&D_80182A3C;
        p[0] = ((u16 *)param_4)[0] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk48;
        p[1] = ((u16 *)param_4)[1] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk4C;
        p[2] = ((u16 *)param_4)[2] - ((Unkstruct_80135480_4 *)param_1)->unk34.f.unk50;
    }
    return 1;
}





extern s16 func_80135480(void*, s32, s16*, s16*);
extern s32 func_80135EB0(void *arg0, s32 arg1_);
extern int func_80134A74(int, s16, s16, int);
extern void func_80136A94(s32 a0, s32 a1, s32 a2, s32 a3);

extern u8 D_80182A38;
extern u8 D_80182A3C;
extern u8 D_80182A44;
extern s32 D_8019A78C;
extern s32 D_8019A7AC;

s32 func_80135888(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 pad_[8];
    s32 sp;
    s32 p1;
    s32 mode;
    s32 p0;
    s32 base;
    s32 p3;

    p0 = arg0;
    p1 = arg1;
    p3 = arg3;

    switch (((s32 (*)(void *, s32, s16 *, s16 *))func_80135480)((void *)arg0, arg1, (s16 *)arg2, (s16 *)arg3)) {
    case 0:
        return 0;
    case 1:
        base = p0 + 0x34;
        sp = (p1 & 0xFFFFFFF) | 0x80000000;
        mode = 0;
        break;
    case 2:
        base = p0 + 0x34;
        sp = (p1 & 0xFFFFFFF) | 0x80000000;
        mode = 1;
        break;
    case 3:
        base = p0 + 0x34;
        sp = (s32)&D_8019A7AC;
        mode = 0;
        break;
    case 4:
        base = (s32)&D_8019A78C;
        sp = (s32)&D_8019A7AC;
        mode = 1;
        break;
    }

    if (p1 < 0) {
        if (func_80135EB0(sp, 0) != 0) {
            goto hit;
        }
        sp = *(s32 *)sp;
        if (sp == 0) {
            return 0;
        }
        do {
            if (func_80135EB0(sp, 0) != 0) {
hit:
                func_80136A94(mode, p0, p3, base);
                return 1;
            }
            sp = *(s32 *)sp;
        } while (sp != 0);
        return 0;
    }
    {
        u16 *pb = (*(u16 * *)&D_80182A3C);
        u16 *pa = (*(u16 * *)&D_80182A38);
        s16 *pc = (*(s16 * *)&D_80182A44);
        pc[0] = pb[0] - pa[0];
        pc[1] = pb[1] - pa[1];
        pc[2] = pb[2] - pa[2];
        if (func_80134A74(0, (s16)pa[0], (s16)pa[2], sp) == 0) {
            return 0;
        }
    }
    goto hit;
}
